// C / non-method helpers around 0x101030000 (15 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1010318a8..0x101031ea0 (382 insns) ----
uint64_t sub_1010318a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_1e60;
    uint64_t t_1e88;
L_1010318a8:;
    *(uint64_t *)(frame + 0x34) = 0x101e8cde8;  /* 0x1010318c0 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102083cd4)) == 0x0 ? 1 : 0);  /* 0x1010318e0 */
    *(uint64_t *)(frame + 0x24) = 0x101e8b8d0;  /* 0x1010318ec */
    *(uint64_t *)(frame + 0x20) = 0xeb;  /* 0x1010318f4 */
    *(uint64_t *)(frame + 0x14) = 0x101e8cdf8;  /* 0x101031900 */
    *(uint64_t *)(frame + 0x4) = 0x101e8b8d0;  /* 0x101031904 */
    *(uint64_t *)(frame + 0x0) = 0xed;  /* 0x10103190c */
    if (((*(uint32_t *)(0x102083cd4)) == 0x0 ) goto L_101031918;  /* 0x101031914 */
    goto L_101031e4c;  /* 0x101031914 */
    *(uint8_t *)(0x101e8b030) = 0x2f;  /* 0x101031934 */
    *(uint8_t *)(0x101e8b030 + 0x1) = 0xde & (0xa3 | ~ 0xd6);  /* 0x101031954 */
    *(uint8_t *)(0x101e8b030 + 0x2) = 0x73;  /* 0x101031964 */
    *(uint8_t *)(0x101e8b030 + 0x3) = 0x72;  /* 0x101031970 */
    *(uint8_t *)(0x101e8b030 + 0x4) = 0x2f;  /* 0x101031980 */
    *(uint8_t *)(0x101e8b030 + 0x5) = 0x2222226c;  /* 0x10103198c */
    *(uint8_t *)(0x101e8b030 + 0x6) = 0x6d;  /* 0x1010319a4 */
    *(uint8_t *)(0x101e8b030 + 0x7) = 0x6e;  /* 0x1010319bc */
    *(uint8_t *)(0x101e8b030 + 0x8) = 0x2f;  /* 0x1010319cc */
    *(uint8_t *)(0x101e8b030 + 0x9) = 0x73;  /* 0x1010319dc */
    *(uint8_t *)(0x101e8b030 + 0xa) = (0x82 | ~ 0x4) & 0x7d;  /* 0x1010319f8 */
    *(uint8_t *)(0x101e8b030 + 0xb) = 0x73;  /* 0x101031a08 */
    *(uint8_t *)(0x101e8b030 + 0xc) = (0x6f | ~ 0xe4) & 0xf4;  /* 0x101031a24 */
    *(uint8_t *)(0x101e8b030 + 0xd) = (0x36 & ~ 0x32) | 0x0 ^ 0x61;  /* 0x101031a48 */
    *(uint8_t *)(0x101e8b030 + 0xe) = 0x6d;  /* 0x101031a54 */
    *(uint8_t *)(0x101e8b030 + 0xf) = 0x2f;  /* 0x101031a64 */
    *(uint8_t *)(0x101e8b030 + 0x10) = 0x82;  /* 0x101031a7c */
    *(uint8_t *)(0x101e8b030 + 0x11) = 0x69;  /* 0x101031a8c */
    *(uint8_t *)(0x101e8b030 + 0x12) = 0x62;  /* 0x101031a9c */
    *(uint8_t *)(0x101e8b030 + 0x13) = 0x73;  /* 0x101031aa8 */
    *(uint8_t *)(0x101e8b030 + 0x14) = 0x79;  /* 0x101031ab4 */
    *(uint8_t *)(0x101e8b030 + 0x15) = 0x73;  /* 0x101031ac0 */
    *(uint8_t *)(0x101e8b030 + 0x16) = 0x74;  /* 0x101031ad0 */
    *(uint8_t *)(0x101e8b030 + 0x17) = (0x63 & ~ 0x6) | 0x4;  /* 0x101031aec */
    *(uint8_t *)(0x101e8b030 + 0x18) = 0x7d;  /* 0x101031b00 */
    *(uint8_t *)(0x101e8b030 + 0x19) = 0x5f;  /* 0x101031b0c */
    *(uint8_t *)(0x101e8b030 + 0x1a) = 0x73;  /* 0x101031b18 */
    *(uint8_t *)(0x101e8b030 + 0x1b) = 0x61;  /* 0x101031b28 */
    *(uint8_t *)(0x101e8b030 + 0x1c) = 0x6e;  /* 0x101031b38 */
    *(uint8_t *)(0x101e8b030 + 0x1d) = 0x64;  /* 0x101031b44 */
    *(uint8_t *)(0x101e8b030 + 0x1e) = 0x63;  /* 0x101031b58 */
    *(uint8_t *)(0x101e8b030 + 0x1f) = 0x9d & (0x62 | ~ 0xd);  /* 0x101031b78 */
    *(uint8_t *)(0x101e8b030 + 0x20) = 0x78;  /* 0x101031b88 */
    *(uint8_t *)(0x101e8b030 + 0x21) = 0x95;  /* 0x101031ba4 */
    *(uint8_t *)(0x101e8b030 + 0x22) = (0xb3 & ~ 0xd7) | 0x44;  /* 0x101031bc0 */
    *(uint8_t *)(0x101e8b030 + 0x23) = (0xc4 & ~ 0xbd) | 0x39;  /* 0x101031bdc */
    *(uint8_t *)(0x101e8b030 + 0x24) = 0x1 | (0x9e & ~ 0xd);  /* 0x101031bf8 */
    *(uint8_t *)(0x101e8b030 + 0x25) = 0x86 | (0x78 & ~ 0xee);  /* 0x101031c14 */
    *(uint8_t *)(0x101e8b030 + 0x26) = 0x66;  /* 0x101031c2c */
    *(uint8_t *)(0x101e8b030 + 0x27) = 0x0;  /* 0x101031c38 */
    *(uint8_t *)(0x101e8afe0) = 0x73;  /* 0x101031c58 */
    *(uint8_t *)(0x101e8afe0 + 0x1) = 0x61;  /* 0x101031c68 */
    *(uint8_t *)(0x101e8afe0 + 0x2) = (0xa9 & ~ 0xc7) | 0x46;  /* 0x101031c84 */
    *(uint8_t *)(0x101e8afe0 + 0x3) = 0x64;  /* 0x101031c94 */
    *(uint8_t *)(0x101e8afe0 + 0x4) = 0xffffffffffffffff;  /* 0x101031ca8 */
    *(uint8_t *)(0x101e8afe0 + 0x5) = 0x6f;  /* 0x101031cb8 */
    *(uint8_t *)(0x101e8afe0 + 0x6) = 0xffffff78;  /* 0x101031cc4 */
    *(uint8_t *)(0x101e8afe0 + 0x7) = 0xa0 | (0x4f & ~ 0xef);  /* 0x101031cdc */
    *(uint8_t *)(0x101e8afe0 + 0x8) = (0x3d | ~ 0xa7) & 0xe7;  /* 0x101031cf8 */
    *(uint8_t *)(0x101e8afe0 + 0x9) = 0x55555578;  /* 0x101031d04 */
    *(uint8_t *)(0x101e8afe0 + 0xa) = (0xa4 & ~ 0xdb) | 0x5b ^ 0xb;  /* 0x101031d28 */
    *(uint8_t *)(0x101e8afe0 + 0xb) = 0x65;  /* 0x101031d34 */
    *(uint8_t *)(0x101e8afe0 + 0xc) = 0x7f;  /* 0x101031d48 */
    *(uint8_t *)(0x101e8afe0 + 0xd) = 0x7b;  /* 0x101031d60 */
    *(uint8_t *)(0x101e8afe0 + 0xe) = (0xd7 & ~ 0x38) | 0x28 ^ 0x86;  /* 0x101031d84 */
    *(uint8_t *)(0x101e8afe0 + 0xf) = 0x6f;  /* 0x101031d8c */
    *(uint8_t *)(0x101e8afe0 + 0x10) = 0x7e;  /* 0x101031da4 */
    *(uint8_t *)(0x101e8afe0 + 0x11) = 0x5f;  /* 0x101031db4 */
    *(uint8_t *)(0x101e8afe0 + 0x12) = 0x63;  /* 0x101031dc4 */
    *(uint8_t *)(0x101e8afe0 + 0x13) = (0x1d | ~ 0x8d) & 0xef;  /* 0x101031ddc */
    *(uint8_t *)(0x101e8afe0 + 0x14) = 0x5555556e;  /* 0x101031de8 */
    *(uint8_t *)(0x101e8afe0 + 0x15) = (0x5a & ~ 0x29) | 0x21;  /* 0x101031dfc */
    *(uint8_t *)(0x101e8afe0 + 0x16) = (0x3d & ~ 0x48) | 0x40;  /* 0x101031e10 */
    *(uint8_t *)(0x101e8afe0 + 0x17) = 0x6d;  /* 0x101031e20 */
    *(uint8_t *)(0x101e8afe0 + 0x18) = 0x77;  /* 0x101031e38 */
    *(uint8_t *)(0x101e8afe0 + 0x19) = 0x0;  /* 0x101031e48 */
    *(uint64_t *)(0x102083cd4) = 0x1;  /* 0x101031e50 */
    uint64_t t_1e60 = (uint64_t)_dlopen(0x101e8b030, 0x6);  /* 0x101031e60 */
    *(uint64_t *)(frame + 0x10) = (t_1e60 == 0x0 ? 1 : 0);  /* 0x101031e6c */
    if ((t_1e60 == 0x0 ) goto L_101031e94;  /* 0x101031e7c */
    goto L_101031e80;  /* 0x101031e7c */
    uint64_t t_1e88 = (uint64_t)_dlsym(t_1e60, 0x101e8afe0);  /* 0x101031e88 */
    *(uint64_t *)(0x102083000 + 0xca8) = t_1e88;  /* 0x101031e90 */
    return t_1e88;  /* 0x101031e9c */
}

// ---- 0x101031ea0..0x10103698c (4795 insns) ----
uint64_t sub_101031ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc90];
    uint64_t r_4f64;
    uint64_t r_4f8c;
    uint64_t r_4fd0;
    uint64_t r_50e4;
    uint64_t r_5364;
    uint64_t r_538c;
    uint64_t r_5438;
    uint64_t r_546c;
    uint64_t r_6614;
    uint64_t r_6648;
    uint64_t r_6678;
    uint64_t t_4c58;
    uint64_t t_4c60;
    uint64_t t_4c68;
    uint64_t t_4c8c;
    uint64_t t_4d14;
    uint64_t t_4d24;
    uint64_t t_4d98;
    uint64_t t_4db8;
    uint64_t t_4de0;
    uint64_t t_4df4;
    uint64_t t_4ec4;
    uint64_t t_4f28;
    uint64_t t_4f6c;
    uint64_t t_4f78;
    uint64_t t_4f94;
    uint64_t t_4fd8;
    uint64_t t_5024;
    uint64_t t_5080;
    uint64_t t_50ec;
    uint64_t t_5108;
    uint64_t t_512c;
    uint64_t t_5154;
    uint64_t t_5218;
    uint64_t t_522c;
    uint64_t t_5278;
    uint64_t t_536c;
    uint64_t t_5378;
    uint64_t t_5394;
    uint64_t t_53dc;
    uint64_t t_5408;
    uint64_t t_5474;
    uint64_t t_5480;
    uint64_t t_54c8;
    uint64_t t_5524;
    uint64_t t_5548;
    uint64_t t_5568;
    uint64_t t_55c4;
    uint64_t t_55e4;
    uint64_t t_567c;
    uint64_t t_56a0;
    uint64_t t_56d0;
    uint64_t t_56f0;
    uint64_t t_5738;
    uint64_t t_5758;
    uint64_t t_5974;
    uint64_t t_59d8;
    uint64_t t_5a04;
    uint64_t t_5b08;
    uint64_t t_5bbc;
    uint64_t t_5c5c;
    uint64_t t_5c88;
    uint64_t t_5cf8;
    uint64_t t_5d20;
    uint64_t t_5e40;
    uint64_t t_5e68;
    uint64_t t_5f1c;
    uint64_t t_5f9c;
    uint64_t t_6034;
    uint64_t t_6054;
    uint64_t t_6080;
    uint64_t t_6084;
    uint64_t t_6094;
    uint64_t t_615c;
    uint64_t t_6168;
    uint64_t t_6188;
    uint64_t t_61d0;
    uint64_t t_62f8;
    uint64_t t_635c;
    uint64_t t_637c;
    uint64_t t_63d8;
    uint64_t t_63f8;
    uint64_t t_6570;
    uint64_t t_657c;
    uint64_t t_6680;
    uint64_t t_66a0;
    uint64_t t_6760;
    uint64_t t_68c4;
    uint64_t t_68dc;
    uint64_t t_68fc;
    uint64_t t_6908;
    uint64_t t_692c;
    uint64_t t_6940;
    uint64_t v10_5804;
    uint64_t v8_5184;
    uint64_t v8_5348;
    uint64_t v8_579c;
    uint64_t v8_57d0;
    uint64_t v8_58cc;
    uint64_t v8_5958;
    uint64_t v8_59cc;
    uint64_t v8_5a14;
    uint64_t v8_5a8c;
    uint64_t v8_5bf0;
    uint64_t v8_5c1c;
    uint64_t v8_5c98;
    uint64_t v8_5d54;
    uint64_t v8_5d80;
    uint64_t v8_5e1c;
    uint64_t v8_5f80;
    uint64_t v8_6398;
    uint64_t v8_63c0;
    uint64_t v8_65d8;
    uint64_t v8_6768;
    uint64_t v8_678c;
    uint64_t v8_6870;
    uint64_t v9_587c;
    uint64_t v9_6500;
    uint64_t v9_65b0;
L_101031ea0:;
    *(uint64_t *)(frame + 0x180) = a1;  /* 0x101031ecc */
    *(uint64_t *)(frame + 0x188) = a4;  /* 0x101031ecc */
    *(uint64_t *)(frame + 0xc70) = 0x101e8ce08;  /* 0x101031ef0 */
    *(uint64_t *)(frame + 0xc6c) = ((*(uint32_t *)(0x102083cd8)) == 0x0 ? 1 : 0);  /* 0x101031f00 */
    *(uint64_t *)(frame + 0xc60) = 0x101e8b8d0;  /* 0x101031f14 */
    *(uint64_t *)(frame + 0xc5c) = 0xef;  /* 0x101031f1c */
    *(uint64_t *)(frame + 0xc50) = 0x101e8ce18;  /* 0x101031f28 */
    *(uint64_t *)(frame + 0xc40) = 0x101e8b8d0;  /* 0x101031f2c */
    *(uint64_t *)(frame + 0xc3c) = 0x19a;  /* 0x101031f34 */
    *(uint64_t *)(frame + 0xc30) = 0x101e8ce28;  /* 0x101031f40 */
    *(uint64_t *)(frame + 0xc20) = 0x101e8b8d0;  /* 0x101031f44 */
    *(uint64_t *)(frame + 0xc1c) = 0xf4;  /* 0x101031f4c */
    *(uint64_t *)(frame + 0xc10) = 0x101e8b8d0;  /* 0x101031f50 */
    *(uint64_t *)(frame + 0xc0c) = 0x19a;  /* 0x101031f54 */
    *(uint64_t *)(frame + 0xc00) = 0x101e8ce38;  /* 0x101031f60 */
    *(uint64_t *)(frame + 0xbf0) = 0x101e8ce48;  /* 0x101031f6c */
    *(uint64_t *)(frame + 0xbe0) = 0x101e8b8d0;  /* 0x101031f70 */
    *(uint64_t *)(frame + 0xbdc) = 0x199;  /* 0x101031f78 */
    *(uint64_t *)(frame + 0xbd0) = 0x101e8ce58;  /* 0x101031f84 */
    *(uint64_t *)(frame + 0xbc0) = 0x101e8ce68;  /* 0x101031f90 */
    *(uint64_t *)(frame + 0xbb0) = 0x101e8ce78;  /* 0x101031f9c */
    *(uint64_t *)(frame + 0xba0) = 0x101e8b8d0;  /* 0x101031fa0 */
    *(uint64_t *)(frame + 0xb9c) = 0xfb;  /* 0x101031fa8 */
    *(uint64_t *)(frame + 0xb90) = 0x101e8ce88;  /* 0x101031fb4 */
    *(uint64_t *)(frame + 0xb80) = 0x101e8ce98;  /* 0x101031fc0 */
    *(uint64_t *)(frame + 0xb70) = 0x101e8cea8;  /* 0x101031fcc */
    *(uint64_t *)(frame + 0xb60) = 0x101e8b8d0;  /* 0x101031fd0 */
    *(uint64_t *)(frame + 0xb5c) = 0x197;  /* 0x101031fd8 */
    *(uint64_t *)(frame + 0xb50) = 0x101e8ceb8;  /* 0x101031fe4 */
    *(uint64_t *)(frame + 0xb40) = 0x101e8b8d0;  /* 0x101031fe8 */
    *(uint64_t *)(frame + 0xb3c) = 0x102;  /* 0x101031ff0 */
    *(uint64_t *)(frame + 0xb30) = 0x101e8cec8;  /* 0x101031ffc */
    *(uint64_t *)(frame + 0xb20) = 0x101e8ced8;  /* 0x101032008 */
    *(uint64_t *)(frame + 0xb10) = 0x101e8cee8;  /* 0x101032014 */
    *(uint64_t *)(frame + 0xb00) = 0x101e8b8d0;  /* 0x101032018 */
    *(uint64_t *)(frame + 0xafc) = 0x197;  /* 0x101032024 */
    *(uint64_t *)(frame + 0xaf0) = 0x101e8cef8;  /* 0x101032028 */
    *(uint64_t *)(frame + 0xae0) = 0x101e8b8d0;  /* 0x10103202c */
    *(uint64_t *)(frame + 0xadc) = 0x107;  /* 0x10103203c */
    *(uint64_t *)(frame + 0xad0) = 0x101e8cf08;  /* 0x101032040 */
    *(uint64_t *)(frame + 0xac0) = 0x101e8b8d0;  /* 0x101032044 */
    *(uint64_t *)(frame + 0xabc) = 0x10a;  /* 0x10103204c */
    *(uint64_t *)(frame + 0xab0) = 0x101e8b8d0;  /* 0x101032050 */
    *(uint64_t *)(frame + 0xaac) = 0x197;  /* 0x101032054 */
    *(uint64_t *)(frame + 0xaa0) = 0x101e8cf18;  /* 0x101032060 */
    *(uint64_t *)(frame + 0xa90) = 0x101e8cf28;  /* 0x10103206c */
    *(uint64_t *)(frame + 0xa80) = 0x101e8cf38;  /* 0x101032078 */
    *(uint64_t *)(frame + 0xa70) = 0x101e8cf48;  /* 0x101032084 */
    *(uint64_t *)(frame + 0xa60) = 0x101e8cf58;  /* 0x101032090 */
    *(uint64_t *)(frame + 0xa50) = 0x101e8cf68;  /* 0x10103209c */
    *(uint64_t *)(frame + 0xa40) = 0x101e8cf78;  /* 0x1010320a8 */
    *(uint64_t *)(frame + 0xa30) = 0x101e8cf88;  /* 0x1010320b4 */
    *(uint64_t *)(frame + 0xa20) = 0x101e8b8d0;  /* 0x1010320b8 */
    *(uint64_t *)(frame + 0xa1c) = 0x126;  /* 0x1010320c0 */
    *(uint64_t *)(frame + 0xa10) = 0x101e8cf98;  /* 0x1010320cc */
    *(uint64_t *)(frame + 0xa00) = 0x101e8cfa8;  /* 0x1010320d8 */
    *(uint64_t *)(frame + 0x9f0) = 0x101e8b8d0;  /* 0x1010320dc */
    *(uint64_t *)(frame + 0x9ec) = 0x116;  /* 0x1010320e4 */
    *(uint64_t *)(frame + 0x9e0) = 0x101e8cfb8;  /* 0x1010320f0 */
    *(uint64_t *)(frame + 0x9d0) = 0x101e8cfc8;  /* 0x1010320fc */
    *(uint64_t *)(frame + 0x9c0) = 0x101e8cfd8;  /* 0x101032108 */
    *(uint64_t *)(frame + 0x9b0) = 0x101e8b8d0;  /* 0x10103210c */
    *(uint64_t *)(frame + 0x9ac) = 0x127;  /* 0x101032114 */
    *(uint64_t *)(frame + 0x9a0) = 0x101e8cfe8;  /* 0x101032120 */
    *(uint64_t *)(frame + 0x990) = 0x101e8cff8;  /* 0x10103212c */
    *(uint64_t *)(frame + 0x980) = 0x101e8d008;  /* 0x101032138 */
    *(uint64_t *)(frame + 0x970) = 0x101e8d018;  /* 0x101032144 */
    *(uint64_t *)(frame + 0x960) = 0x101e8d028;  /* 0x101032150 */
    *(uint64_t *)(frame + 0x950) = 0x101e8d038;  /* 0x10103215c */
    *(uint64_t *)(frame + 0x940) = 0x101e8b8d0;  /* 0x101032160 */
    *(uint64_t *)(frame + 0x93c) = 0x124;  /* 0x101032168 */
    *(uint64_t *)(frame + 0x930) = 0x101e8b8d0;  /* 0x10103216c */
    *(uint64_t *)(frame + 0x92c) = 0x125;  /* 0x101032174 */
    *(uint64_t *)(frame + 0x920) = 0x101e8d048;  /* 0x101032180 */
    *(uint64_t *)(frame + 0x910) = 0x101e8b8d0;  /* 0x101032184 */
    *(uint64_t *)(frame + 0x90c) = 0x125;  /* 0x101032188 */
    *(uint64_t *)(frame + 0x900) = 0x101e8b8d0;  /* 0x10103218c */
    *(uint64_t *)(frame + 0x8fc) = 0x127;  /* 0x101032190 */
    *(uint64_t *)(frame + 0x8f0) = 0x101e8b8d0;  /* 0x101032194 */
    *(uint64_t *)(frame + 0x8ec) = 0x128;  /* 0x10103219c */
    *(uint64_t *)(frame + 0x8e0) = 0x101e8b8d0;  /* 0x1010321a0 */
    *(uint64_t *)(frame + 0x8dc) = 0x129;  /* 0x1010321a8 */
    *(uint64_t *)(frame + 0x8d0) = 0x101e8b8d0;  /* 0x1010321ac */
    *(uint64_t *)(frame + 0x8cc) = 0x192;  /* 0x1010321bc */
    *(uint64_t *)(frame + 0x8c0) = 0x101e8d058;  /* 0x1010321c0 */
    *(uint64_t *)(frame + 0x8b0) = 0x101e8d068;  /* 0x1010321d4 */
    *(uint64_t *)(frame + 0x8a0) = 0x101e8d078;  /* 0x1010321d8 */
    *(uint64_t *)(frame + 0x890) = 0x101e8d088;  /* 0x1010321ec */
    *(uint64_t *)(frame + 0x880) = 0x101e8d098;  /* 0x1010321f0 */
    *(uint64_t *)(frame + 0x870) = 0x101e8b8d0;  /* 0x1010321f4 */
    *(uint64_t *)(frame + 0x86c) = 0x192;  /* 0x1010321f8 */
    *(uint64_t *)(frame + 0x860) = 0x101e8d0a8;  /* 0x101032204 */
    *(uint64_t *)(frame + 0x850) = 0x101e8d0b8;  /* 0x101032210 */
    *(uint64_t *)(frame + 0x840) = 0x101e8d0c8;  /* 0x10103221c */
    *(uint64_t *)(frame + 0x830) = 0x101e8b8d0;  /* 0x101032220 */
    *(uint64_t *)(frame + 0x82c) = 0x163;  /* 0x101032228 */
    *(uint64_t *)(frame + 0x820) = 0x101e8d0d8;  /* 0x101032234 */
    *(uint64_t *)(frame + 0x810) = 0x101e8d0e8;  /* 0x101032240 */
    *(uint64_t *)(frame + 0x800) = 0x101e8d0f8;  /* 0x10103224c */
    *(uint64_t *)(frame + 0x7f0) = 0x101e8d108;  /* 0x101032258 */
    *(uint64_t *)(frame + 0x7e0) = 0x101e8d118;  /* 0x101032264 */
    *(uint64_t *)(frame + 0x7d0) = 0x101e8d128;  /* 0x101032270 */
    *(uint64_t *)(frame + 0x7c0) = 0x101e8d138;  /* 0x10103227c */
    *(uint64_t *)(frame + 0x7b0) = 0x101e8d148;  /* 0x101032288 */
    *(uint64_t *)(frame + 0x7a0) = 0x101e8d158;  /* 0x101032294 */
    *(uint64_t *)(frame + 0x790) = 0x101e8b8d0;  /* 0x101032298 */
    *(uint64_t *)(frame + 0x78c) = 0x13c;  /* 0x1010322a0 */
    *(uint64_t *)(frame + 0x780) = 0x101e8d168;  /* 0x1010322ac */
    *(uint64_t *)(frame + 0x770) = 0x101e8d178;  /* 0x1010322b8 */
    *(uint64_t *)(frame + 0x760) = 0x101e8d188;  /* 0x1010322c4 */
    *(uint64_t *)(frame + 0x750) = 0x101e8b8d0;  /* 0x1010322c8 */
    *(uint64_t *)(frame + 0x74c) = 0x140;  /* 0x1010322d0 */
    *(uint64_t *)(frame + 0x740) = 0x101e8d198;  /* 0x1010322dc */
    *(uint64_t *)(frame + 0x730) = 0x101e8d1a8;  /* 0x1010322e8 */
    *(uint64_t *)(frame + 0x720) = 0x101e8d1b8;  /* 0x1010322f4 */
    *(uint64_t *)(frame + 0x710) = 0x101e8d1c8;  /* 0x101032300 */
    *(uint64_t *)(frame + 0x700) = 0x101e8b8d0;  /* 0x101032304 */
    *(uint64_t *)(frame + 0x6fc) = 0x162;  /* 0x10103230c */
    *(uint64_t *)(frame + 0x6f0) = 0x101e8d1d8;  /* 0x101032318 */
    *(uint64_t *)(frame + 0x6e0) = 0x101e8b8d0;  /* 0x10103231c */
    *(uint64_t *)(frame + 0x6dc) = 0x162;  /* 0x101032320 */
    *(uint64_t *)(frame + 0x6d0) = 0x101e8b8d0;  /* 0x101032324 */
    *(uint64_t *)(frame + 0x6cc) = 0x148;  /* 0x10103232c */
    *(uint64_t *)(frame + 0x6c0) = 0x101e8d1e8;  /* 0x101032338 */
    *(uint64_t *)(frame + 0x6b0) = 0x101e8d1f8;  /* 0x101032344 */
    *(uint64_t *)(frame + 0x6a0) = 0x101e8d208;  /* 0x101032350 */
    *(uint64_t *)(frame + 0x690) = 0x101e8d218;  /* 0x10103235c */
    *(uint64_t *)(frame + 0x680) = 0x101e8d228;  /* 0x101032368 */
    *(uint64_t *)(frame + 0x670) = 0x101e8d238;  /* 0x101032374 */
    *(uint64_t *)(frame + 0x660) = 0x101e8d248;  /* 0x101032380 */
    *(uint64_t *)(frame + 0x650) = 0x101e8d258;  /* 0x10103238c */
    *(uint64_t *)(frame + 0x640) = 0x101e8d268;  /* 0x101032398 */
    *(uint64_t *)(frame + 0x630) = 0x101e8d278;  /* 0x1010323a4 */
    *(uint64_t *)(frame + 0x620) = 0x101e8b8d0;  /* 0x1010323a8 */
    *(uint64_t *)(frame + 0x61c) = 0x153;  /* 0x1010323b0 */
    *(uint64_t *)(frame + 0x610) = 0x101e8d288;  /* 0x1010323bc */
    *(uint64_t *)(frame + 0x600) = 0x101e8d298;  /* 0x1010323c8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101e8b8d0;  /* 0x1010323cc */
    *(uint64_t *)(frame + 0x5ec) = 0x156;  /* 0x1010323d4 */
    *(uint64_t *)(frame + 0x5e0) = 0x101e8d2a8;  /* 0x1010323e0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101e8b8d0;  /* 0x1010323e4 */
    *(uint64_t *)(frame + 0x5cc) = 0x158;  /* 0x1010323ec */
    *(uint64_t *)(frame + 0x5c0) = 0x101e8d2b8;  /* 0x1010323f8 */
    *(uint64_t *)(frame + 0x5b0) = 0x101e8d2c8;  /* 0x101032404 */
    *(uint64_t *)(frame + 0x5a0) = 0x101e8d2d8;  /* 0x101032410 */
    *(uint64_t *)(frame + 0x590) = 0x101e8d2e8;  /* 0x10103241c */
    *(uint64_t *)(frame + 0x580) = 0x101e8d2f8;  /* 0x101032428 */
    *(uint64_t *)(frame + 0x570) = 0x101e8d308;  /* 0x101032434 */
    *(uint64_t *)(frame + 0x560) = 0x101e8d318;  /* 0x101032440 */
    *(uint64_t *)(frame + 0x550) = 0x101e8b8d0;  /* 0x101032444 */
    *(uint64_t *)(frame + 0x54c) = 0x160;  /* 0x10103244c */
    *(uint64_t *)(frame + 0x540) = 0x101e8d328;  /* 0x101032458 */
    *(uint64_t *)(frame + 0x530) = 0x101e8b8d0;  /* 0x10103245c */
    *(uint64_t *)(frame + 0x52c) = 0x163;  /* 0x101032460 */
    *(uint64_t *)(frame + 0x520) = 0x101e8b8d0;  /* 0x101032464 */
    *(uint64_t *)(frame + 0x51c) = 0x163;  /* 0x101032468 */
    *(uint64_t *)(frame + 0x510) = 0x101e8b8d0;  /* 0x10103246c */
    *(uint64_t *)(frame + 0x50c) = 0x167;  /* 0x101032474 */
    *(uint64_t *)(frame + 0x500) = 0x101e8d338;  /* 0x101032480 */
    *(uint64_t *)(frame + 0x4f0) = 0x101e8d348;  /* 0x10103248c */
    *(uint64_t *)(frame + 0x4e0) = 0x101e8b8d0;  /* 0x101032490 */
    *(uint64_t *)(frame + 0x4dc) = 0x193;  /* 0x101032498 */
    *(uint64_t *)(frame + 0x4d0) = 0x101e8d358;  /* 0x1010324a4 */
    *(uint64_t *)(frame + 0x4c0) = 0x101e8d368;  /* 0x1010324b0 */
    *(uint64_t *)(frame + 0x4b0) = 0x101e8d378;  /* 0x1010324bc */
    *(uint64_t *)(frame + 0x4a0) = 0x101e8d388;  /* 0x1010324c8 */
    *(uint64_t *)(frame + 0x490) = 0x101e8d398;  /* 0x1010324d4 */
    *(uint64_t *)(frame + 0x480) = 0x101e8d3a8;  /* 0x1010324e0 */
    *(uint64_t *)(frame + 0x470) = 0x101e8d3b8;  /* 0x1010324ec */
    *(uint64_t *)(frame + 0x460) = 0x101e8d3c8;  /* 0x1010324f8 */
    *(uint64_t *)(frame + 0x450) = 0x101e8d3d8;  /* 0x101032504 */
    *(uint64_t *)(frame + 0x440) = 0x101e8d3e8;  /* 0x101032510 */
    *(uint64_t *)(frame + 0x430) = 0x101e8b8d0;  /* 0x101032514 */
    *(uint64_t *)(frame + 0x42c) = 0x17e;  /* 0x10103251c */
    *(uint64_t *)(frame + 0x420) = 0x101e8d3f8;  /* 0x101032528 */
    *(uint64_t *)(frame + 0x410) = 0x101e8d408;  /* 0x101032534 */
    *(uint64_t *)(frame + 0x400) = 0x101e8d418;  /* 0x101032540 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e8d428;  /* 0x10103254c */
    *(uint64_t *)(frame + 0x3e0) = 0x101e8b8d0;  /* 0x101032550 */
    *(uint64_t *)(frame + 0x3dc) = 0x177;  /* 0x101032558 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e8d438;  /* 0x101032564 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e8b8d0;  /* 0x101032568 */
    *(uint64_t *)(frame + 0x3bc) = 0x17e;  /* 0x10103256c */
    *(uint64_t *)(frame + 0x3b0) = 0x101e8d448;  /* 0x101032578 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e8d458;  /* 0x101032584 */
    *(uint64_t *)(frame + 0x390) = 0x101e8d468;  /* 0x101032590 */
    *(uint64_t *)(frame + 0x380) = 0x101e8d478;  /* 0x10103259c */
    *(uint64_t *)(frame + 0x370) = 0x101e8d488;  /* 0x1010325a8 */
    *(uint64_t *)(frame + 0x360) = 0x101e8b8d0;  /* 0x1010325ac */
    *(uint64_t *)(frame + 0x35c) = 0x182;  /* 0x1010325b4 */
    *(uint64_t *)(frame + 0x350) = 0x101e8d498;  /* 0x1010325c0 */
    *(uint64_t *)(frame + 0x340) = 0x101e8b8d0;  /* 0x1010325c4 */
    *(uint64_t *)(frame + 0x33c) = 0x193;  /* 0x1010325c8 */
    *(uint64_t *)(frame + 0x330) = 0x101e8d4a8;  /* 0x1010325dc */
    *(uint64_t *)(frame + 0x320) = 0x101e8d4b8;  /* 0x1010325e0 */
    *(uint64_t *)(frame + 0x310) = 0x101e8d4c8;  /* 0x1010325f4 */
    *(uint64_t *)(frame + 0x300) = 0x101e8d4d8;  /* 0x1010325f8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e8d4e8;  /* 0x10103260c */
    *(uint64_t *)(frame + 0x2e0) = 0x101e8d4f8;  /* 0x101032610 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e8d508;  /* 0x101032624 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e8d518;  /* 0x101032628 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e8d528;  /* 0x101032634 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e8b8d0;  /* 0x101032638 */
    *(uint64_t *)(frame + 0x29c) = 0x18b;  /* 0x101032640 */
    *(uint64_t *)(frame + 0x290) = 0x101e8d538;  /* 0x101032654 */
    *(uint64_t *)(frame + 0x280) = 0x101e8d548;  /* 0x101032658 */
    *(uint64_t *)(frame + 0x270) = 0x101e8b8d0;  /* 0x10103265c */
    *(uint64_t *)(frame + 0x26c) = 0x18e;  /* 0x101032664 */
    *(uint64_t *)(frame + 0x260) = 0x101e8b8d0;  /* 0x101032668 */
    *(uint64_t *)(frame + 0x25c) = 0x18f;  /* 0x101032670 */
    *(uint64_t *)(frame + 0x250) = 0x101e8d558;  /* 0x10103267c */
    *(uint64_t *)(frame + 0x240) = 0x101e8b8d0;  /* 0x101032680 */
    *(uint64_t *)(frame + 0x23c) = 0x191;  /* 0x101032688 */
    *(uint64_t *)(frame + 0x230) = 0x101e8b8d0;  /* 0x10103268c */
    *(uint64_t *)(frame + 0x22c) = 0x193;  /* 0x101032690 */
    *(uint64_t *)(frame + 0x220) = 0x101e8b8d0;  /* 0x101032694 */
    *(uint64_t *)(frame + 0x21c) = 0x197;  /* 0x101032698 */
    *(uint64_t *)(frame + 0x210) = 0x101e8b8d0;  /* 0x10103269c */
    *(uint64_t *)(frame + 0x20c) = 0x197;  /* 0x1010326a0 */
    *(uint64_t *)(frame + 0x200) = 0x101e8b8d0;  /* 0x1010326a4 */
    *(uint64_t *)(frame + 0x1fc) = 0x195;  /* 0x1010326b4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e8d568;  /* 0x1010326b8 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e8b8d0;  /* 0x1010326bc */
    *(uint64_t *)(frame + 0x1dc) = 0x197;  /* 0x1010326c0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e8b8d0;  /* 0x1010326c4 */
    *(uint64_t *)(frame + 0x1cc) = 0x198;  /* 0x1010326cc */
    *(uint64_t *)(frame + 0x1c0) = 0x101e8d578;  /* 0x1010326d8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e8b8d0;  /* 0x1010326dc */
    *(uint64_t *)(frame + 0x1ac) = 0x19a;  /* 0x1010326e0 */
    if (((*(uint32_t *)(0x102083cd8)) == 0x0 ) goto L_1010326ec;  /* 0x1010326e8 */
    goto L_101034bd0;  /* 0x1010326e8 */
    *(uint8_t *)(0x101e8b57f) = 0x44;  /* 0x101032708 */
    *(uint8_t *)(0x101e8b57f + 0x1) = (0x62 & ~ 0x37) | 0x15;  /* 0x101032724 */
    *(uint8_t *)(0x101e8b57f + 0x2) = 0x50;  /* 0x101032734 */
    *(uint8_t *)(0x101e8b57f + 0x3) = 0xffffff00;  /* 0x101032740 */
    *(uint8_t *)(0x101e8b520) = (0x70 & ~ 0xce) | 0x8e ^ 0xfa;  /* 0x101032770 */
    *(uint8_t *)(0x101e8b520 + 0x1) = 0x45;  /* 0x101032780 */
    *(uint8_t *)(0x101e8b520 + 0x2) = 0x81 | (0x3a & ~ 0x89);  /* 0x1010327a0 */
    *(uint8_t *)(0x101e8b520 + 0x3) = 0x45;  /* 0x1010327ac */
    *(uint8_t *)(0x101e8b520 + 0x4) = 0x5e;  /* 0x1010327c4 */
    *(uint8_t *)(0x101e8b520 + 0x5) = 0x5d;  /* 0x1010327d8 */
    *(uint8_t *)(0x101e8b520 + 0x6) = 0x7d;  /* 0x1010327ec */
    *(uint8_t *)(0x101e8b520 + 0x7) = 0x6b;  /* 0x101032800 */
    *(uint8_t *)(0x101e8b520 + 0x8) = (0x49 & ~ 0x73) | 0x32 ^ 0x6e;  /* 0x101032824 */
    *(uint8_t *)(0x101e8b520 + 0x9) = 0x45;  /* 0x101032834 */
    *(uint8_t *)(0x101e8b520 + 0xa) = 0x4d;  /* 0x101032840 */
    *(uint8_t *)(0x101e8b520 + 0xb) = (0x3c & ~ 0x3b) | 0x3 ^ 0x2a;  /* 0x101032860 */
    *(uint8_t *)(0x101e8b520 + 0xc) = (0x8d & ~ 0xcb) | 0x42;  /* 0x101032880 */
    *(uint8_t *)(0x101e8b520 + 0xd) = 0x42;  /* 0x10103289c */
    *(uint8_t *)(0x101e8b520 + 0xe) = 0x41;  /* 0x1010328a8 */
    *(uint8_t *)(0x101e8b520 + 0xf) = 0x67;  /* 0x1010328c4 */
    *(uint8_t *)(0x101e8b520 + 0x10) = 0x87;  /* 0x1010328dc */
    *(uint8_t *)(0x101e8b520 + 0x11) = 0xed & (0xb2 | ~ 0xe0);  /* 0x1010328fc */
    *(uint8_t *)(0x101e8b520 + 0x12) = 0x67;  /* 0x101032910 */
    *(uint8_t *)(0x101e8b520 + 0x13) = (0xde & ~ 0x8d) | 0x1;  /* 0x101032928 */
    *(uint8_t *)(0x101e8b520 + 0x14) = 0x76;  /* 0x10103293c */
    *(uint8_t *)(0x101e8b520 + 0x15) = 0x4f;  /* 0x101032948 */
    *(uint8_t *)(0x101e8b520 + 0x16) = 0x7f;  /* 0x10103295c */
    *(uint8_t *)(0x101e8b520 + 0x17) = (0x5d & ~ 0x18) | 0x0;  /* 0x101032980 */
    *(uint8_t *)(0x101e8b520 + 0x18) = 0x31;  /* 0x1010329a0 */
    *(uint8_t *)(0x101e8b05d) = 0xffffff45;  /* 0x1010329b4 */
    *(uint8_t *)(0x101e8b05d + 0x1) = 0x93;  /* 0x1010329d4 */
    *(uint8_t *)(0x101e8b05d + 0x2) = 0xdd;  /* 0x1010329f0 */
    *(uint8_t *)(0x101e8b05d + 0x3) = (0xa & ~ 0x47) | 0x45;  /* 0x101032a0c */
    *(uint8_t *)(0x101e8b05d + 0x4) = 0x1;  /* 0x101032a20 */
    *(uint8_t *)(0x101e8b320) = 0xbf & (0xd1 | ~ 0x95);  /* 0x101032a50 */
    *(uint8_t *)(0x101e8b320 + 0x1) = 0x67;  /* 0x101032a6c */
    *(uint8_t *)(0x101e8b320 + 0x2) = 0x4c;  /* 0x101032a80 */
    *(uint8_t *)(0x101e8b320 + 0x3) = 0x6f;  /* 0x101032a9c */
    *(uint8_t *)(0x101e8b320 + 0x4) = 0x54;  /* 0x101032aa8 */
    *(uint8_t *)(0x101e8b320 + 0x5) = 0x45;  /* 0x101032ab4 */
    *(uint8_t *)(0x101e8b320 + 0x6) = (0xb1 & ~ 0x9c) | 0xc;  /* 0x101032ad8 */
    *(uint64_t *)(frame + 0x19c) = a0;  /* 0x101032aec */
    *(uint8_t *)(0x101e8b320 + 0x7) = 0xef & (0x19 | ~ 0x49);  /* 0x101032b00 */
    *(uint8_t *)(0x101e8b320 + 0x8) = 0x7d;  /* 0x101032b14 */
    *(uint8_t *)(0x101e8b320 + 0x9) = (0x25 & ~ 0x77) | 0x52;  /* 0x101032b30 */
    *(uint8_t *)(0x101e8b320 + 0xa) = 0x45;  /* 0x101032b40 */
    *(uint8_t *)(0x101e8b320 + 0xb) = (0xb9 & ~ 0xf7) | 0x46;  /* 0x101032b60 */
    *(uint8_t *)(0x101e8b320 + 0xc) = 0xffffff54;  /* 0x101032b6c */
    *(uint8_t *)(0x101e8b320 + 0xd) = 0x2d;  /* 0x101032b7c */
    *(uint8_t *)(0x101e8b320 + 0xe) = (0xb0 & ~ 0xe3) | 0x43;  /* 0x101032b9c */
    *(uint8_t *)(0x101e8b320 + 0xf) = 0x82 | (0x75 & ~ 0xd3);  /* 0x101032bc4 */
    *(uint8_t *)(0x101e8b320 + 0x10) = 0xfd & (0xae | ~ 0xfd);  /* 0x101032be4 */
    *(uint8_t *)(0x101e8b320 + 0x11) = (0xeb | ~ 0x40) & 0x54;  /* 0x101032c00 */
    *(uint8_t *)(0x101e8b320 + 0x12) = (0x60 & ~ 0x9c) | 0x9c ^ 0xb9;  /* 0x101032c1c */
    *(uint8_t *)(0x101e8b320 + 0x13) = 0xe7;  /* 0x101032c34 */
    *(uint8_t *)(0x101e8b320 + 0x14) = (0xc6 & ~ 0xeb) | 0x29;  /* 0x101032c50 */
    *(uint8_t *)(0x101e8b320 + 0x15) = 0x66;  /* 0x101032c68 */
    *(uint8_t *)(0x101e8b320 + 0x16) = 0x4c;  /* 0x101032c78 */
    *(uint8_t *)(0x101e8b320 + 0x17) = (0xc2 & ~ 0x83) | 0x1;  /* 0x101032c98 */
    *(uint8_t *)(0x101e8b320 + 0x18) = 0x47;  /* 0x101032ca4 */
    *(uint8_t *)(0x101e8b320 + 0x19) = 0x0;  /* 0x101032cb0 */
    *(uint8_t *)(0x101e8b460) = 0x44;  /* 0x101032cd0 */
    *(uint8_t *)(0x101e8b460 + 0x1) = (0x8a & ~ 0xcf) | 0x45;  /* 0x101032ce4 */
    *(uint8_t *)(0x101e8b460 + 0x2) = 0x4c;  /* 0x101032cf8 */
    *(uint8_t *)(0x101e8b460 + 0x3) = 0x45;  /* 0x101032d0c */
    *(uint8_t *)(0x101e8b460 + 0x4) = (0x84 & ~ 0xd0) | 0x50;  /* 0x101032d28 */
    *(uint8_t *)(0x101e8b460 + 0x5) = 0x45;  /* 0x101032d38 */
    *(uint8_t *)(0x101e8b460 + 0x6) = 0xffffff2d;  /* 0x101032d44 */
    *(uint8_t *)(0x101e8b460 + 0x7) = 0x52;  /* 0x101032d58 */
    *(uint8_t *)(0x101e8b460 + 0x8) = 0x41;  /* 0x101032d68 */
    *(uint8_t *)(0x101e8b460 + 0x9) = 0xc | (0xb1 & ~ 0x1c);  /* 0x101032d84 */
    *(uint8_t *)(0x101e8b460 + 0xa) = (0xf2 & ~ 0xb7) | 0x5;  /* 0x101032da4 */
    *(uint8_t *)(0x101e8b460 + 0xb) = 0x4e;  /* 0x101032db0 */
    *(uint8_t *)(0x101e8b460 + 0xc) = 0x54;  /* 0x101032dc0 */
    *(uint8_t *)(0x101e8b460 + 0xd) = 0x2d;  /* 0x101032dcc */
    *(uint8_t *)(0x101e8b460 + 0xe) = 0x56;  /* 0x101032de0 */
    *(uint8_t *)(0x101e8b460 + 0xf) = (0x98 & ~ 0x42) | 0x42 ^ 0x96;  /* 0x101032e04 */
    *(uint8_t *)(0x101e8b460 + 0x10) = 0x5d;  /* 0x101032e1c */
    *(uint8_t *)(0x101e8b460 + 0x11) = (0xe8 | ~ 0x50) & 0x57;  /* 0x101032e3c */
    *(uint8_t *)(0x101e8b460 + 0x12) = 0x7f;  /* 0x101032e54 */
    *(uint8_t *)(0x101e8b460 + 0x13) = 0x14 | (0xe9 & ~ 0x55);  /* 0x101032e70 */
    *(uint8_t *)(0x101e8b460 + 0x14) = 0x7e;  /* 0x101032e88 */
    *(uint8_t *)(0x101e8b460 + 0x15) = 0xffffffffffffffe7;  /* 0x101032e9c */
    *(uint8_t *)(0x101e8b460 + 0x16) = 0x5f;  /* 0x101032eb0 */
    *(uint8_t *)(0x101e8b460 + 0x17) = (0x64 & ~ 0xcf) | 0x8b ^ 0xfffffff9;  /* 0x101032ed0 */
    *(uint8_t *)(0x101e8b460 + 0x18) = 0x1f;  /* 0x101032eec */
    *(uint8_t *)(0x101e8b420) = (0x6 & ~ 0x42) | 0x40;  /* 0x101032f14 */
    *(uint8_t *)(0x101e8b420 + 0x1) = 0x7d;  /* 0x101032f28 */
    *(uint8_t *)(0x101e8b420 + 0x2) = 0x4c;  /* 0x101032f38 */
    *(uint8_t *)(0x101e8b420 + 0x3) = 0x45;  /* 0x101032f48 */
    *(uint8_t *)(0x101e8b420 + 0x4) = 0xfb & (0x86 | ~ 0xd2);  /* 0x101032f68 */
    *(uint8_t *)(0x101e8b420 + 0x5) = 0xffffff45;  /* 0x101032f74 */
    *(uint8_t *)(0x101e8b420 + 0x6) = 0x2d;  /* 0x101032f84 */
    *(uint8_t *)(0x101e8b420 + 0x7) = 0x46;  /* 0x101032f94 */
    *(uint8_t *)(0x101e8b420 + 0x8) = 0x4c;  /* 0x101032fa4 */
    *(uint8_t *)(0x101e8b420 + 0x9) = 0x41;  /* 0x101032fb0 */
    *(uint8_t *)(0x101e8b420 + 0xa) = 0x47;  /* 0x101032fbc */
    *(uint8_t *)(0x101e8b420 + 0xb) = 0x2d;  /* 0x101032fc8 */
    *(uint8_t *)(0x101e8b420 + 0xc) = (0xa2 & ~ 0x75) | 0x55 ^ 0x98;  /* 0x101032fe0 */
    *(uint8_t *)(0x101e8b420 + 0xd) = (0x3e & ~ 0x5a) | 0x40 ^ 0x34;  /* 0x101033000 */
    *(uint8_t *)(0x101e8b420 + 0xe) = 0x45;  /* 0x10103300c */
    *(uint8_t *)(0x101e8b420 + 0xf) = 0x4e;  /* 0x10103301c */
    *(uint8_t *)(0x101e8b420 + 0x10) = (0x9e & ~ 0x9e) | 0x0;  /* 0x101033040 */
    *(uint8_t *)(0x101e8b2a0) = 0x44;  /* 0x10103305c */
    *(uint8_t *)(0x101e8b2a0 + 0x1) = (0x4d & ~ 0x8) | 0x0;  /* 0x101033074 */
    *(uint8_t *)(0x101e8b2a0 + 0x2) = 0xffffff4c;  /* 0x101033080 */
    *(uint8_t *)(0x101e8b2a0 + 0x3) = 0x45;  /* 0x10103308c */
    *(uint8_t *)(0x101e8b2a0 + 0x4) = 0x5d;  /* 0x1010330a0 */
    *(uint8_t *)(0x101e8b2a0 + 0x5) = 0x82 | (0x7c & ~ 0xc6);  /* 0x1010330bc */
    *(uint8_t *)(0x101e8b2a0 + 0x6) = 0x2d;  /* 0x1010330cc */
    *(uint8_t *)(0x101e8b2a0 + 0x7) = 0x46;  /* 0x1010330dc */
    *(uint8_t *)(0x101e8b2a0 + 0x8) = (0x62 & ~ 0x52) | 0x10 ^ 0x7c;  /* 0x1010330f8 */
    *(uint8_t *)(0x101e8b2a0 + 0x9) = 0x41;  /* 0x101033104 */
    *(uint8_t *)(0x101e8b2a0 + 0xa) = (0xd7 & ~ 0x90) | 0x0;  /* 0x101033120 */
    *(uint8_t *)(0x101e8b2a0 + 0xb) = 0x2d;  /* 0x101033130 */
    *(uint8_t *)(0x101e8b2a0 + 0xc) = 0x53;  /* 0x101033140 */
    *(uint8_t *)(0x101e8b2a0 + 0xd) = 0x54;  /* 0x10103314c */
    *(uint8_t *)(0x101e8b2a0 + 0xe) = (0xf2 & ~ 0x5) | 0x5 ^ 0xb6;  /* 0x101033168 */
    *(uint8_t *)(0x101e8b2a0 + 0xf) = 0xdddddd97;  /* 0x101033184 */
    *(uint8_t *)(0x101e8b2a0 + 0x10) = 0x38;  /* 0x101033198 */
    *(uint8_t *)(0x101e8b3a0) = 0x44;  /* 0x1010331b8 */
    *(uint8_t *)(0x101e8b3a0 + 0x1) = 0x4f;  /* 0x1010331d0 */
    *(uint8_t *)(0x101e8b3a0 + 0x2) = 0x4c;  /* 0x1010331dc */
    *(uint8_t *)(0x101e8b3a0 + 0x3) = 0xff & (0x1a | ~ 0x5f);  /* 0x1010331fc */
    *(uint8_t *)(0x101e8b3a0 + 0x4) = 0x54;  /* 0x10103320c */
    *(uint8_t *)(0x101e8b3a0 + 0x5) = 0x5f;  /* 0x101033220 */
    *(uint8_t *)(0x101e8b3a0 + 0x6) = 0x2d;  /* 0x101033230 */
    *(uint8_t *)(0x101e8b3a0 + 0x7) = 0x7f;  /* 0x101033244 */
    *(uint8_t *)(0x101e8b3a0 + 0x8) = 0x6e;  /* 0x101033258 */
    *(uint8_t *)(0x101e8b3a0 + 0x9) = 0x41;  /* 0x101033268 */
    *(uint8_t *)(0x101e8b3a0 + 0xa) = (0x96 & ~ 0x1e) | 0x8 ^ 0xffffffcf;  /* 0x10103328c */
    *(uint8_t *)(0x101e8b3a0 + 0xb) = (0xe & ~ 0x23) | 0x21;  /* 0x1010332a4 */
    *(uint8_t *)(0x101e8b3a0 + 0xc) = (0x72 & ~ 0x3d) | 0xd;  /* 0x1010332c0 */
    *(uint8_t *)(0x101e8b3a0 + 0xd) = (0x8e & ~ 0x91) | 0x11 ^ 0x48;  /* 0x1010332e4 */
    *(uint8_t *)(0x101e8b3a0 + 0xe) = 0x48;  /* 0x1010332fc */
    *(uint8_t *)(0x101e8b3a0 + 0xf) = 0x45;  /* 0x10103330c */
    *(uint8_t *)(0x101e8b3a0 + 0x10) = 0xffffff52;  /* 0x101033318 */
    *(uint8_t *)(0x101e8b3a0 + 0x11) = 0x78;  /* 0x101033334 */
    *(uint8_t *)(0x101e8b2e0) = 0xffffff44;  /* 0x101033348 */
    *(uint8_t *)(0x101e8b2e0 + 0x1) = 0x7d;  /* 0x10103335c */
    *(uint8_t *)(0x101e8b2e0 + 0x2) = (0x69 & ~ 0x25) | 0x4;  /* 0x101033370 */
    *(uint8_t *)(0x101e8b2e0 + 0x3) = 0xffffff45;  /* 0x10103337c */
    *(uint8_t *)(0x101e8b2e0 + 0x4) = 0x54;  /* 0x10103338c */
    *(uint8_t *)(0x101e8b2e0 + 0x5) = (0x45 & ~ 0x5c) | 0x18 ^ 0x5c;  /* 0x1010333b0 */
    *(uint8_t *)(0x101e8b2e0 + 0x6) = (0x41 | ~ 0x93) & 0xbf;  /* 0x1010333cc */
    *(uint8_t *)(0x101e8b2e0 + 0x7) = 0x46;  /* 0x1010333e0 */
    *(uint8_t *)(0x101e8b2e0 + 0x8) = 0x4c;  /* 0x1010333ec */
    *(uint8_t *)(0x101e8b2e0 + 0x9) = 0x41;  /* 0x1010333f8 */
    *(uint8_t *)(0x101e8b2e0 + 0xa) = (0x7e & ~ 0x39) | 0x1;  /* 0x101033410 */
    *(uint8_t *)(0x101e8b2e0 + 0xb) = 0x2d;  /* 0x101033424 */
    *(uint8_t *)(0x101e8b2e0 + 0xc) = 0x43;  /* 0x101033434 */
    *(uint8_t *)(0x101e8b2e0 + 0xd) = 0x68;  /* 0x101033448 */
    *(uint8_t *)(0x101e8b2e0 + 0xe) = 0x41;  /* 0x101033454 */
    *(uint8_t *)(0x101e8b2e0 + 0xf) = 0x4e;  /* 0x101033464 */
    *(uint8_t *)(0x101e8b2e0 + 0x10) = (0x2a & ~ 0x29) | 0x1 ^ 0x44444444;  /* 0x101033484 */
    *(uint8_t *)(0x101e8b2e0 + 0x11) = (0x72 | ~ 0xc8) & 0xcd;  /* 0x101033498 */
    *(uint8_t *)(0x101e8b2e0 + 0x12) = 0x44;  /* 0x1010334ac */
    *(uint8_t *)(0x101e8b2e0 + 0x13) = (0x73 & ~ 0x6d) | 0xc ^ 0x1e;  /* 0x1010334cc */
    *(uint8_t *)(0x101e8b220) = 0x55;  /* 0x1010334ec */
    *(uint8_t *)(0x101e8b220 + 0x1) = 0x45;  /* 0x1010334f8 */
    *(uint8_t *)(0x101e8b220 + 0x2) = 0x7d;  /* 0x101033510 */
    *(uint8_t *)(0x101e8b220 + 0x3) = 0x45;  /* 0x10103351c */
    *(uint8_t *)(0x101e8b220 + 0x4) = 0x67;  /* 0x101033534 */
    *(uint8_t *)(0x101e8b220 + 0x5) = 0x9a | (0x21 & ~ 0x9b);  /* 0x101033554 */
    *(uint8_t *)(0x101e8b220 + 0x6) = 0x2d;  /* 0x101033560 */
    *(uint8_t *)(0x101e8b220 + 0x7) = 0x50;  /* 0x10103356c */
    *(uint8_t *)(0x101e8b220 + 0x8) = 0x6d;  /* 0x101033584 */
    *(uint8_t *)(0x101e8b220 + 0x9) = 0x52;  /* 0x101033594 */
    *(uint8_t *)(0x101e8b220 + 0xa) = 0xffffffffffffffe7;  /* 0x1010335a8 */
    *(uint8_t *)(0x101e8b220 + 0xb) = 0xffffff4e;  /* 0x1010335b4 */
    *(uint8_t *)(0x101e8b220 + 0xc) = 0x7f;  /* 0x1010335cc */
    *(uint8_t *)(0x101e8b220 + 0xd) = 0x2d;  /* 0x1010335dc */
    *(uint8_t *)(0x101e8b220 + 0xe) = 0x4d;  /* 0x1010335ec */
    *(uint8_t *)(0x101e8b220 + 0xf) = 0xf4 & (0xab | ~ 0xe4);  /* 0x101033610 */
    *(uint8_t *)(0x101e8b220 + 0x10) = 0x44;  /* 0x10103361c */
    *(uint8_t *)(0x101e8b220 + 0x11) = 0x82;  /* 0x101033634 */
    *(uint8_t *)(0x101e8b220 + 0x12) = 0xff & (0x6d | ~ 0x6d);  /* 0x101033654 */
    *(uint8_t *)(0x101e8b100) = 0x44;  /* 0x101033674 */
    *(uint8_t *)(0x101e8b100 + 0x1) = 0x45;  /* 0x101033684 */
    *(uint8_t *)(0x101e8b100 + 0x2) = (0xf5 & ~ 0xb9) | 0x8;  /* 0x1010336a0 */
    *(uint8_t *)(0x101e8b100 + 0x3) = 0x45;  /* 0x1010336b0 */
    *(uint8_t *)(0x101e8b100 + 0x4) = 0x54;  /* 0x1010336bc */
    *(uint8_t *)(0x101e8b100 + 0x5) = 0x6f;  /* 0x1010336d0 */
    *(uint8_t *)(0x101e8b100 + 0x6) = 0xffffff2d;  /* 0x1010336dc */
    *(uint8_t *)(0x101e8b100 + 0x7) = 0x49;  /* 0x1010336f0 */
    *(uint8_t *)(0x101e8b100 + 0x8) = 0x6d;  /* 0x101033704 */
    *(uint8_t *)(0x101e8b100 + 0x9) = (0xb9 & ~ 0x96) | 0x6 ^ 0x62;  /* 0x101033724 */
    *(uint8_t *)(0x101e8b100 + 0xa) = 0xa | (0xb0 & ~ 0x1a);  /* 0x101033740 */
    *(uint8_t *)(0x101e8b100 + 0xb) = 0x7e;  /* 0x101033758 */
    *(uint8_t *)(0x101e8b100 + 0xc) = 0x59;  /* 0x10103376c */
    *(uint8_t *)(0x101e8b100 + 0xd) = 0x7a;  /* 0x101033780 */
    *(uint8_t *)(0x101e8b100 + 0xe) = 0x4c;  /* 0x101033790 */
    *(uint8_t *)(0x101e8b100 + 0xf) = (0x13 & ~ 0x56) | 0x44;  /* 0x1010337ac */
    *(uint8_t *)(0x101e8b100 + 0x10) = 0x0;  /* 0x1010337bc */
    *(uint8_t *)(0x101e8b560) = 0x44;  /* 0x1010337dc */
    *(uint8_t *)(0x101e8b560 + 0x1) = (0x5d & ~ 0x18) | 0x0;  /* 0x1010337f8 */
    *(uint8_t *)(0x101e8b560 + 0x2) = 0xffffffffffffffcf;  /* 0x10103380c */
    *(uint8_t *)(0x101e8b560 + 0x3) = 0x45;  /* 0x101033818 */
    *(uint8_t *)(0x101e8b560 + 0x4) = (0x3e & ~ 0x6a) | 0x40;  /* 0x101033830 */
    *(uint8_t *)(0x101e8b560 + 0x5) = 0x4d;  /* 0x101033848 */
    *(uint8_t *)(0x101e8b560 + 0x6) = 0x2222222d;  /* 0x101033854 */
    *(uint8_t *)(0x101e8b560 + 0x7) = (0x53 & ~ 0xb9) | 0xa8 ^ 0xba;  /* 0x101033874 */
    *(uint8_t *)(0x101e8b560 + 0x8) = (0x6e & ~ 0x26) | 0x0 ^ 0x9;  /* 0x10103389c */
    *(uint8_t *)(0x101e8b560 + 0x9) = 0x52;  /* 0x1010338a8 */
    *(uint8_t *)(0x101e8b560 + 0xa) = 0xffffff45;  /* 0x1010338b4 */
    *(uint8_t *)(0x101e8b560 + 0xb) = 0xffffffffffffffff;  /* 0x1010338c8 */
    *(uint8_t *)(0x101e8b560 + 0xc) = 0x54;  /* 0x1010338d8 */
    *(uint8_t *)(0x101e8b560 + 0xd) = (0x5b & ~ 0x76) | 0x24;  /* 0x1010338f0 */
    *(uint8_t *)(0x101e8b560 + 0xe) = 0x46;  /* 0x1010338fc */
    *(uint8_t *)(0x101e8b560 + 0xf) = 0xffffff4c;  /* 0x101033908 */
    /* 0x101033918: bfxil w10, w9, #0, #7 */
    *(uint8_t *)(0x101e8b560 + 0x10) = 0x80 & ~ 0x3e;  /* 0x101033920 */
    *(uint8_t *)(0x101e8b560 + 0x11) = 0xffffff47;  /* 0x10103392c */
    *(uint8_t *)(0x101e8b560 + 0x12) = 0x7d;  /* 0x101033940 */
    *(uint8_t *)(0x101e8b560 + 0x13) = (0x2c | ~ 0x81) & 0xd3;  /* 0x101033958 */
    *(uint8_t *)(0x101e8b560 + 0x14) = 0x45;  /* 0x101033964 */
    *(uint8_t *)(0x101e8b560 + 0x15) = 0x53;  /* 0x101033974 */
    *(uint8_t *)(0x101e8b560 + 0x16) = (0x2b & ~ 0x7f) | 0x54;  /* 0x10103398c */
    *(uint8_t *)(0x101e8b560 + 0x17) = 0x10 | (0xec & ~ 0x5c);  /* 0x1010339a4 */
    *(uint8_t *)(0x101e8b560 + 0x18) = 0x52;  /* 0x1010339b4 */
    *(uint8_t *)(0x101e8b560 + 0x19) = (0x2a & ~ 0x6f) | 0x45;  /* 0x1010339c8 */
    *(uint8_t *)(0x101e8b560 + 0x1a) = (0x2 & ~ 0x2) | 0x0;  /* 0x1010339e8 */
    *(uint8_t *)(0x101e8b4e0) = 0x44;  /* 0x101033a08 */
    *(uint8_t *)(0x101e8b4e0 + 0x1) = 0x45;  /* 0x101033a14 */
    *(uint8_t *)(0x101e8b4e0 + 0x2) = (0x8e & ~ 0xc2) | 0x40;  /* 0x101033a30 */
    *(uint8_t *)(0x101e8b4e0 + 0x3) = 0x45;  /* 0x101033a3c */
    *(uint8_t *)(0x101e8b4e0 + 0x4) = 0x54;  /* 0x101033a48 */
    *(uint8_t *)(0x101e8b4e0 + 0x5) = 0x45;  /* 0x101033a58 */
    *(uint8_t *)(0x101e8b4e0 + 0x6) = 0x2d;  /* 0x101033a64 */
    *(uint8_t *)(0x101e8b4e0 + 0x7) = 0x41;  /* 0x101033a70 */
    *(uint8_t *)(0x101e8b4e0 + 0x8) = 0x46;  /* 0x101033a80 */
    *(uint8_t *)(0x101e8b4e0 + 0x9) = 0x77;  /* 0x101033a94 */
    *(uint8_t *)(0x101e8b4e0 + 0xa) = 0xbf & (0x4a | ~ 0xf);  /* 0x101033ab4 */
    *(uint8_t *)(0x101e8b4e0 + 0xb) = 0x73;  /* 0x101033acc */
    *(uint8_t *)(0x101e8b4e0 + 0xc) = 0x10 | (0xea & ~ 0x38);  /* 0x101033aec */
    *(uint8_t *)(0x101e8b4e0 + 0xd) = 0x44444446;  /* 0x101033af8 */
    *(uint8_t *)(0x101e8b4e0 + 0xe) = 0x4c;  /* 0x101033b08 */
    *(uint8_t *)(0x101e8b4e0 + 0xf) = (0x23 & ~ 0x62) | 0x40;  /* 0x101033b24 */
    *(uint8_t *)(0x101e8b4e0 + 0x10) = 0x47;  /* 0x101033b34 */
    *(uint8_t *)(0x101e8b4e0 + 0x11) = 0xdf;  /* 0x101033b4c */
    *(uint8_t *)(0x101e8b1a0) = 0x74;  /* 0x101033b70 */
    *(uint8_t *)(0x101e8b1a0 + 0x1) = 0x7d;  /* 0x101033b88 */
    *(uint8_t *)(0x101e8b1a0 + 0x2) = 0x13 | (0xe4 & ~ 0x57);  /* 0x101033bac */
    *(uint8_t *)(0x101e8b1a0 + 0x3) = (0xb4 & ~ 0xf1) | 0x41;  /* 0x101033bc4 */
    *(uint8_t *)(0x101e8b1a0 + 0x4) = 0x54;  /* 0x101033bd4 */
    *(uint8_t *)(0x101e8b1a0 + 0x5) = 0xbf & (0xe8 | ~ 0xad);  /* 0x101033bf4 */
    *(uint8_t *)(0x101e8b1a0 + 0x6) = 0x2d;  /* 0x101033c00 */
    *(uint8_t *)(0x101e8b1a0 + 0x7) = 0x50;  /* 0x101033c10 */
    *(uint8_t *)(0x101e8b1a0 + 0x8) = 0x41;  /* 0x101033c20 */
    *(uint8_t *)(0x101e8b1a0 + 0x9) = 0xffffff52;  /* 0x101033c2c */
    *(uint8_t *)(0x101e8b1a0 + 0xa) = 0x3d;  /* 0x101033c48 */
    *(uint8_t *)(0x101e8b1a0 + 0xb) = 0x4e;  /* 0x101033c58 */
    *(uint8_t *)(0x101e8b1a0 + 0xc) = 0x5a;  /* 0x101033c70 */
    *(uint8_t *)(0x101e8b1a0 + 0xd) = 0x2d;  /* 0x101033c80 */
    *(uint8_t *)(0x101e8b1a0 + 0xe) = 0x50;  /* 0x101033c8c */
    *(uint8_t *)(0x101e8b1a0 + 0xf) = 0xa1;  /* 0x101033cac */
    *(uint8_t *)(0x101e8b1a0 + 0x10) = 0x5f;  /* 0x101033cc4 */
    *(uint8_t *)(0x101e8b1a0 + 0x11) = 0x57;  /* 0x101033cd8 */
    *(uint8_t *)(0x101e8b1a0 + 0x12) = 0x45;  /* 0x101033ce8 */
    *(uint8_t *)(0x101e8b1a0 + 0x13) = 0x77;  /* 0x101033d00 */
    *(uint8_t *)(0x101e8b1a0 + 0x14) = 0x54;  /* 0x101033d10 */
    *(uint8_t *)(0x101e8b1a0 + 0x15) = 0x55;  /* 0x101033d2c */
    *(uint8_t *)(0x101e8b1a0 + 0x16) = 0x44;  /* 0x101033d3c */
    *(uint8_t *)(0x101e8b1a0 + 0x17) = 0x0;  /* 0x101033d48 */
    *(uint8_t *)(0x101e8b4a0) = 0x44;  /* 0x101033d68 */
    *(uint8_t *)(0x101e8b4a0 + 0x1) = 0x45;  /* 0x101033d74 */
    *(uint8_t *)(0x101e8b4a0 + 0x2) = 0x4c;  /* 0x101033d80 */
    *(uint8_t *)(0x101e8b4a0 + 0x3) = 0x55;  /* 0x101033d9c */
    *(uint8_t *)(0x101e8b4a0 + 0x4) = 0x7d;  /* 0x101033db0 */
    *(uint8_t *)(0x101e8b4a0 + 0x5) = 0x45;  /* 0x101033dbc */
    *(uint8_t *)(0x101e8b4a0 + 0x6) = 0x2d;  /* 0x101033dd0 */
    *(uint8_t *)(0x101e8b4a0 + 0x7) = (0x6a | ~ 0xdc) & 0xdd;  /* 0x101033dec */
    *(uint8_t *)(0x101e8b4a0 + 0x8) = (0x6e & ~ 0x3a) | 0x10;  /* 0x101033e00 */
    *(uint8_t *)(0x101e8b4a0 + 0x9) = 0x45;  /* 0x101033e0c */
    *(uint8_t *)(0x101e8b4a0 + 0xa) = 0xffffff4d;  /* 0x101033e18 */
    *(uint8_t *)(0x101e8b4a0 + 0xb) = 0x2d;  /* 0x101033e28 */
    *(uint8_t *)(0x101e8b4a0 + 0xc) = 0x46;  /* 0x101033e38 */
    *(uint8_t *)(0x101e8b4a0 + 0xd) = 0xbf & (0x72 | ~ 0x3e);  /* 0x101033e58 */
    *(uint8_t *)(0x101e8b4a0 + 0xe) = 0x59;  /* 0x101033e6c */
    *(uint8_t *)(0x101e8b4a0 + 0xf) = (0xae & ~ 0xe9) | 0x41;  /* 0x101033e98 */
    *(uint8_t *)(0x101e8b4a0 + 0x10) = 0x6d;  /* 0x101033eb0 */
    *(uint8_t *)(0x101e8b4a0 + 0x11) = (0x45 & ~ 0x6) | 0x2;  /* 0x101033ecc */
    *(uint8_t *)(0x101e8b4a0 + 0x12) = (0xfa & ~ 0x17) | 0x5 ^ 0xa1;  /* 0x101033ee0 */
    *(uint8_t *)(0x101e8b4a0 + 0x13) = 0x45;  /* 0x101033ef8 */
    *(uint8_t *)(0x101e8b4a0 + 0x14) = 0x43;  /* 0x101033f18 */
    *(uint8_t *)(0x101e8b4a0 + 0x15) = 0x52;  /* 0x101033f30 */
    *(uint8_t *)(0x101e8b4a0 + 0x16) = (0x96 & ~ 0x14) | 0x0 ^ 0x82;  /* 0x101033f44 */
    *(uint8_t *)(0x101e8b0c0) = 0x5f;  /* 0x101033f58 */
    *(uint8_t *)(0x101e8b0c0 + 0x1) = 0x45;  /* 0x101033f68 */
    *(uint8_t *)(0x101e8b0c0 + 0x2) = (0x9d & ~ 0xd1) | 0x40;  /* 0x101033f90 */
    *(uint8_t *)(0x101e8b0c0 + 0x3) = (0x27 & ~ 0x62) | 0x40;  /* 0x101033fac */
    *(uint8_t *)(0x101e8b0c0 + 0x4) = 0x54;  /* 0x101033fbc */
    *(uint8_t *)(0x101e8b0c0 + 0x5) = (0x2e & ~ 0x6b) | 0x41;  /* 0x101033fc8 */
    *(uint8_t *)(0x101e8b0c0 + 0x6) = 0x2d;  /* 0x101033fd8 */
    *(uint8_t *)(0x101e8b0c0 + 0x7) = (0x56 & ~ 0x6) | 0x0;  /* 0x101033ff4 */
    *(uint8_t *)(0x101e8b0c0 + 0x8) = 0x52;  /* 0x101034000 */
    *(uint8_t *)(0x101e8b0c0 + 0x9) = 0x4f;  /* 0x10103400c */
    *(uint8_t *)(0x101e8b0c0 + 0xa) = 0x54;  /* 0x10103401c */
    /* 0x101034028: bfxil w6, w2, #0, #6 */
    *(uint8_t *)(0x101e8b0c0 + 0xb) = 0x85;  /* 0x10103402c */
    *(uint8_t *)(0x101e8b0c0 + 0xc) = (0x3b | ~ 0x87) & 0xc7;  /* 0x101034044 */
    /* 0x101034050: bfxil w2, w14, #0, #5 */
    *(uint8_t *)(0x101e8b0c0 + 0xd) = 0xe0 & ~ 0x4b;  /* 0x101034058 */
    *(uint8_t *)(0x101e8b0c0 + 0xe) = 0x98 | (0x27 & ~ 0x9d);  /* 0x101034070 */
    *(uint8_t *)(0x101e8b0c0 + 0xf) = 0x5f;  /* 0x101034088 */
    *(uint8_t *)(0x101e8b0c0 + 0x10) = 0x55;  /* 0x1010340a0 */
    *(uint8_t *)(0x101e8b360) = 0x44;  /* 0x1010340c0 */
    *(uint8_t *)(0x101e8b360 + 0x1) = (0x16 & ~ 0xb) | 0x9 ^ 0x58;  /* 0x1010340e0 */
    *(uint8_t *)(0x101e8b360 + 0x2) = 0x4c;  /* 0x1010340f4 */
    *(uint8_t *)(0x101e8b360 + 0x3) = (0x89 & ~ 0xcc) | 0x44;  /* 0x101034110 */
    /* 0x101034118: bfxil w9, w17, #0, #2 */
    *(uint8_t *)(0x101e8b360 + 0x4) = 0x55;  /* 0x101034124 */
    *(uint8_t *)(0x101e8b360 + 0x5) = 0x45;  /* 0x101034134 */
    *(uint8_t *)(0x101e8b360 + 0x6) = 0x2d;  /* 0x101034140 */
    *(uint8_t *)(0x101e8b360 + 0x7) = 0x49;  /* 0x101034150 */
    *(uint8_t *)(0x101e8b360 + 0x8) = 0x54;  /* 0x101034160 */
    *(uint8_t *)(0x101e8b360 + 0x9) = 0x75;  /* 0x101034174 */
    *(uint8_t *)(0x101e8b360 + 0xa) = 0x4d;  /* 0x101034180 */
    *(uint8_t *)(0x101e8b360 + 0xb) = 0x2d;  /* 0x10103418c */
    *(uint8_t *)(0x101e8b360 + 0xc) = 0x53;  /* 0x10103419c */
    *(uint8_t *)(0x101e8b360 + 0xd) = 0x59;  /* 0x1010341ac */
    *(uint8_t *)(0x101e8b360 + 0xe) = 0x53;  /* 0x1010341bc */
    *(uint8_t *)(0x101e8b360 + 0xf) = 0x54;  /* 0x1010341d8 */
    *(uint8_t *)(0x101e8b360 + 0x10) = 0xba;  /* 0x1010341e4 */
    *(uint8_t *)(0x101e8b360 + 0x11) = 0x22 | (0x98 & ~ 0x2a);  /* 0x1010341f8 */
    *(uint8_t *)(0x101e8b360 + 0x12) = 0x2d;  /* 0x101034204 */
    *(uint8_t *)(0x101e8b360 + 0x13) = 0x46;  /* 0x101034214 */
    *(uint8_t *)(0x101e8b360 + 0x14) = 0x4c;  /* 0x101034220 */
    *(uint8_t *)(0x101e8b360 + 0x15) = 0x65;  /* 0x101034240 */
    *(uint8_t *)(0x101e8b360 + 0x16) = 0x47;  /* 0x101034250 */
    *(uint8_t *)(0x101e8b360 + 0x17) = (0x6 & ~ 0x6) | 0x0;  /* 0x10103425c */
    *(uint8_t *)(0x101e8b082) = 0x43;  /* 0x101034278 */
    *(uint8_t *)(0x101e8b082 + 0x1) = 0x48;  /* 0x101034294 */
    *(uint8_t *)(0x101e8b082 + 0x2) = 0x49;  /* 0x1010342a4 */
    *(uint8_t *)(0x101e8b082 + 0x3) = 0x6d;  /* 0x1010342b8 */
    *(uint8_t *)(0x101e8b082 + 0x4) = (0x70 & ~ 0xaa) | 0x8a ^ 0x9e;  /* 0x1010342cc */
    *(uint8_t *)(0x101e8b082 + 0x5) = 0x0;  /* 0x1010342dc */
    /* 0x1010342f4: bfxil w10, w12, #0, #3 */
    *(uint8_t *)(0x101e8b1e0) = 0x41;  /* 0x10103430c */
    *(uint8_t *)(0x101e8b1e0 + 0x1) = 0x45;  /* 0x101034318 */
    *(uint8_t *)(0x101e8b1e0 + 0x2) = 0x80;  /* 0x10103432c */
    *(uint8_t *)(0x101e8b1e0 + 0x3) = 0xffffff45;  /* 0x101034338 */
    *(uint8_t *)(0x101e8b1e0 + 0x4) = 0x7c;  /* 0x101034350 */
    *(uint8_t *)(0x101e8b1e0 + 0x5) = 0x45;  /* 0x101034360 */
    *(uint8_t *)(0x101e8b1e0 + 0x6) = 0x2d;  /* 0x101034370 */
    *(uint8_t *)(0x101e8b1e0 + 0x7) = 0x5f;  /* 0x101034384 */
    *(uint8_t *)(0x101e8b1e0 + 0x8) = 0x41;  /* 0x101034390 */
    *(uint8_t *)(0x101e8b1e0 + 0x9) = 0x99999952;  /* 0x10103439c */
    *(uint8_t *)(0x101e8b1e0 + 0xa) = 0x45;  /* 0x1010343ac */
    *(uint8_t *)(0x101e8b1e0 + 0xb) = 0x4e;  /* 0x1010343b8 */
    /* 0x1010343c4: bfxil w14, w12, #0, #7 */
    *(uint8_t *)(0x101e8b1e0 + 0xc) = 0xd4;  /* 0x1010343c8 */
    *(uint8_t *)(0x101e8b1e0 + 0xd) = 0x2d;  /* 0x1010343d4 */
    *(uint8_t *)(0x101e8b1e0 + 0xe) = 0x49;  /* 0x1010343e0 */
    *(uint8_t *)(0x101e8b1e0 + 0xf) = 0xb0;  /* 0x1010343f8 */
    *(uint8_t *)(0x101e8b1e0 + 0x10) = 0x20 | (0x9a & ~ 0x28);  /* 0x101034410 */
    *(uint8_t *)(0x101e8b1e0 + 0x11) = 0x7d;  /* 0x101034424 */
    *(uint8_t *)(0x101e8b1e0 + 0x12) = (0x21 & ~ 0x75) | 0x54;  /* 0x101034440 */
    *(uint8_t *)(0x101e8b1e0 + 0x13) = 0x41;  /* 0x10103444c */
    *(uint8_t *)(0x101e8b1e0 + 0x14) = 0x42;  /* 0x10103445c */
    *(uint8_t *)(0x101e8b1e0 + 0x15) = 0x2c;  /* 0x101034484 */
    *(uint8_t *)(0x101e8b1e0 + 0x16) = 0x45;  /* 0x101034494 */
    *(uint8_t *)(0x101e8b1e0 + 0x17) = 0x0;  /* 0x1010344a0 */
    *(uint8_t *)(0x101e8b08f) = 0x44;  /* 0x1010344b4 */
    *(uint8_t *)(0x101e8b08f + 0x1) = 0x45;  /* 0x1010344c4 */
    *(uint8_t *)(0x101e8b08f + 0x2) = 0x3c;  /* 0x1010344e0 */
    *(uint8_t *)(0x101e8b08f + 0x3) = 0x45;  /* 0x1010344f0 */
    *(uint8_t *)(0x101e8b08f + 0x4) = 0xffffffffffffffdd;  /* 0x101034504 */
    *(uint8_t *)(0x101e8b08f + 0x5) = 0x45;  /* 0x101034524 */
    *(uint8_t *)(0x101e8b08f + 0x6) = 0xffffff00;  /* 0x10103453c */
    *(uint8_t *)(0x101e8b121) = 0x77;  /* 0x101034550 */
    *(uint8_t *)(0x101e8b121 + 0x1) = 0x43;  /* 0x101034564 */
    *(uint8_t *)(0x101e8b121 + 0x2) = 0x4c;  /* 0x101034580 */
    *(uint8_t *)(0x101e8b121 + 0x3) = 0x45;  /* 0x101034590 */
    *(uint8_t *)(0x101e8b121 + 0x4) = (0x4e & ~ 0x1a) | 0x10;  /* 0x1010345a0 */
    *(uint8_t *)(0x101e8b121 + 0x5) = 0x45;  /* 0x1010345b0 */
    *(uint8_t *)(0x101e8b121 + 0x6) = 0x2d;  /* 0x1010345bc */
    *(uint8_t *)(0x101e8b121 + 0x7) = 0x44;  /* 0x1010345c8 */
    *(uint8_t *)(0x101e8b121 + 0x8) = 0x49;  /* 0x1010345e4 */
    *(uint8_t *)(0x101e8b121 + 0x9) = 0xb5;  /* 0x1010345fc */
    *(uint8_t *)(0x101e8b121 + 0xa) = (0xc5 & ~ 0x90) | 0x10 ^ 0x78;  /* 0x101034610 */
    *(uint8_t *)(0x101e8b121 + 0xb) = 0x50;  /* 0x101034620 */
    *(uint8_t *)(0x101e8b121 + 0xc) = 0x5d;  /* 0x101034634 */
    *(uint8_t *)(0x101e8b121 + 0xd) = 0x52;  /* 0x101034644 */
    *(uint8_t *)(0x101e8b121 + 0xe) = 0x4d;  /* 0x101034650 */
    *(uint8_t *)(0x101e8b121 + 0xf) = 0x0;  /* 0x101034660 */
    *(uint8_t *)(0x101e8b077) = (0x2d | ~ 0x81) & 0xd3;  /* 0x101034688 */
    *(uint8_t *)(0x101e8b077 + 0x1) = 0x11111154;  /* 0x101034694 */
    *(uint8_t *)(0x101e8b077 + 0x2) = 0x1c | (0xe2 & ~ 0x5c);  /* 0x1010346b4 */
    *(uint8_t *)(0x101e8b077 + 0x3) = 0x64;  /* 0x1010346d0 */
    *(uint8_t *)(0x101e8b077 + 0x4) = (0xc & ~ 0xc) | 0x0;  /* 0x1010346e8 */
    *(uint8_t *)(0x101e8b3e0) = (0xbd & ~ 0xf9) | 0x40;  /* 0x101034710 */
    *(uint8_t *)(0x101e8b3e0 + 0x1) = 0xeeeeee45;  /* 0x10103471c */
    *(uint8_t *)(0x101e8b3e0 + 0x2) = 0x4e;  /* 0x101034734 */
    *(uint8_t *)(0x101e8b3e0 + 0x3) = 0x45;  /* 0x10103474c */
    *(uint8_t *)(0x101e8b3e0 + 0x4) = (0xf4 & ~ 0xa0) | 0x0;  /* 0x10103475c */
    *(uint8_t *)(0x101e8b3e0 + 0x5) = 0x5f;  /* 0x101034770 */
    *(uint8_t *)(0x101e8b3e0 + 0x6) = 0x6d;  /* 0x101034784 */
    *(uint8_t *)(0x101e8b3e0 + 0x7) = 0x22222246;  /* 0x101034790 */
    *(uint8_t *)(0x101e8b3e0 + 0x8) = 0x6f;  /* 0x1010347a8 */
    *(uint8_t *)(0x101e8b3e0 + 0x9) = 0xffffff41;  /* 0x1010347b4 */
    *(uint8_t *)(0x101e8b3e0 + 0xa) = 0xffffffffffffffef;  /* 0x1010347c8 */
    *(uint8_t *)(0x101e8b3e0 + 0xb) = 0x2d;  /* 0x1010347d8 */
    *(uint8_t *)(0x101e8b3e0 + 0xc) = 0xbb & (0x6e | ~ 0x3a);  /* 0x1010347fc */
    *(uint8_t *)(0x101e8b3e0 + 0xd) = 0x7b;  /* 0x101034814 */
    *(uint8_t *)(0x101e8b3e0 + 0xe) = (0x8d & ~ 0xa5) | 0x20 ^ 0x78;  /* 0x101034824 */
    *(uint8_t *)(0x101e8b3e0 + 0xf) = (0xae & ~ 0xeb) | 0x41;  /* 0x10103483c */
    *(uint8_t *)(0x101e8b3e0 + 0x10) = 0x0;  /* 0x101034848 */
    *(uint8_t *)(0x101e8b160) = 0x85;  /* 0x101034878 */
    *(uint8_t *)(0x101e8b160 + 0x1) = 0xffffff45;  /* 0x101034884 */
    *(uint8_t *)(0x101e8b160 + 0x2) = (0x2 & ~ 0x4e) | 0x4c;  /* 0x10103489c */
    *(uint8_t *)(0x101e8b160 + 0x3) = 0x45;  /* 0x1010348a8 */
    *(uint8_t *)(0x101e8b160 + 0x4) = 0x88888854;  /* 0x1010348b4 */
    *(uint8_t *)(0x101e8b160 + 0x5) = 0x45;  /* 0x1010348c0 */
    *(uint8_t *)(0x101e8b160 + 0x6) = 0x2d;  /* 0x1010348d8 */
    *(uint8_t *)(0x101e8b160 + 0x7) = 0x46;  /* 0x1010348e8 */
    *(uint8_t *)(0x101e8b160 + 0x8) = (0x94 & ~ 0xe3) | 0x63 ^ 0x3e;  /* 0x101034910 */
    *(uint8_t *)(0x101e8b160 + 0x9) = 0xffffffffffffffef;  /* 0x101034924 */
    *(uint8_t *)(0x101e8b160 + 0xa) = 0xa6;  /* 0x101034934 */
    *(uint8_t *)(0x101e8b160 + 0xb) = 0x2d;  /* 0x101034944 */
    *(uint8_t *)(0x101e8b160 + 0xc) = 0x50;  /* 0x101034950 */
    *(uint8_t *)(0x101e8b160 + 0xd) = 0x45;  /* 0x101034958 */
    *(uint8_t *)(0x101e8b160 + 0xe) = 0x5a;  /* 0x10103496c */
    *(uint8_t *)(0x101e8b160 + 0xf) = 0x4d;  /* 0x101034978 */
    *(uint8_t *)(0x101e8b160 + 0x10) = 0x87;  /* 0x101034998 */
    *(uint8_t *)(0x101e8b260) = 0x55;  /* 0x1010349b4 */
    *(uint8_t *)(0x101e8b260 + 0x1) = 0x55;  /* 0x1010349cc */
    *(uint8_t *)(0x101e8b260 + 0x2) = 0x4c;  /* 0x1010349dc */
    *(uint8_t *)(0x101e8b260 + 0x3) = 0xda;  /* 0x1010349fc */
    *(uint8_t *)(0x101e8b260 + 0x4) = 0x54;  /* 0x101034a08 */
    *(uint8_t *)(0x101e8b260 + 0x5) = 0x45;  /* 0x101034a14 */
    *(uint8_t *)(0x101e8b260 + 0x6) = 0x6d;  /* 0x101034a2c */
    *(uint8_t *)(0x101e8b260 + 0x7) = 0x57;  /* 0x101034a44 */
    *(uint8_t *)(0x101e8b260 + 0x8) = 0xff & (0xb0 | ~ 0xf9);  /* 0x101034a74 */
    *(uint8_t *)(0x101e8b260 + 0x9) = 0x4c;  /* 0x101034a84 */
    *(uint8_t *)(0x101e8b260 + 0xa) = 0xef;  /* 0x101034a94 */
    *(uint8_t *)(0x101e8b260 + 0xb) = (0xeb & ~ 0xc6) | 0x4;  /* 0x101034aac */
    *(uint8_t *)(0x101e8b260 + 0xc) = 0x5f;  /* 0x101034ac4 */
    *(uint8_t *)(0x101e8b260 + 0xd) = 0x4f;  /* 0x101034ad8 */
    *(uint8_t *)(0x101e8b260 + 0xe) = 0x78;  /* 0x101034aec */
    *(uint8_t *)(0x101e8b260 + 0xf) = 0x4d;  /* 0x101034b00 */
    *(uint8_t *)(0x101e8b260 + 0x10) = 0xffffff4e;  /* 0x101034b0c */
    *(uint8_t *)(0x101e8b260 + 0x11) = 0xd6;  /* 0x101034b28 */
    *(uint8_t *)(0x101e8b260 + 0x12) = 0x0;  /* 0x101034b34 */
    *(uint8_t *)(0x101e8b06a) = 0x57;  /* 0x101034b5c */
    *(uint8_t *)(0x101e8b06a + 0x1) = 0x45;  /* 0x101034b6c */
    *(uint8_t *)(0x101e8b06a + 0x2) = (0x26 & ~ 0xe6) | 0xc0 ^ 0xffffff81;  /* 0x101034b8c */
    *(uint8_t *)(0x101e8b06a + 0x3) = 0x44;  /* 0x101034b9c */
    *(uint8_t *)(0x101e8b06a + 0x4) = 0x44;  /* 0x101034ba8 */
    *(uint8_t *)(0x101e8b06a + 0x5) = 0x49;  /* 0x101034bb4 */
    *(uint8_t *)(0x101e8b06a + 0x6) = 0xffffff52;  /* 0x101034bc0 */
    *(uint8_t *)(0x101e8b06a + 0x7) = 0x0;  /* 0x101034bcc */
    *(uint64_t *)(0x102083cd8) = 0x1;  /* 0x101034bd4 */
    *(uint64_t *)(frame + 0x178) = (frame + 0x0) - 0x90 - 0x90;  /* 0x101034bec */
    *(uint64_t *)(frame + 0x170) = (frame + 0x0) - 0x90 - 0x90 - 0x90;  /* 0x101034bf8 */
    *(uint64_t *)(frame + 0x140) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90;  /* 0x101034c04 */
    *(uint64_t *)(frame + 0x160) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90;  /* 0x101034c10 */
    *(uint64_t *)(frame + 0x158) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90;  /* 0x101034c1c */
    *(uint64_t *)(frame + 0x190) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90;  /* 0x101034c28 */
    *(uint64_t *)(frame + 0x150) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10;  /* 0x101034c34 */
    *(uint64_t *)(frame + 0x148) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10;  /* 0x101034c40 */
    *(uint64_t *)(frame + 0x168) = (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10 - 0x90;  /* 0x101034c4c */
    uint64_t t_4c58 = (uint64_t)_objc_retain(0xb6);  /* 0x101034c58 */
    uint64_t t_4c60 = (uint64_t)_objc_retain(a3);  /* 0x101034c60 */
    uint64_t t_4c68 = (uint64_t)_dup(a0, 0x51, 0xa);  /* 0x101034c68 */
    *(uint64_t *)(frame + 0xc4c) = t_4c68 >> 0x1f;  /* 0x101034c70 */
    goto *(dispatch_101e8ce18[t_4c68 >> 0x1f]);  /* table 101e8ce18, 64 entries; first: 0x101034c84, 0x1010368c4, 0x101034cac, 0x1010368dc, 0x101034d44, 0x101036908 ... */  /* 0x101034c80 */
    uint64_t t_4c8c = (uint64_t)_fdopendir(t_4c68, 0x51, 0xa);  /* 0x101034c8c */
    *(uint64_t *)(frame + 0xc2c) = (t_4c8c == 0x0 ? 1 : 0);  /* 0x101034c98 */
    if ((t_4c8c == 0x0 ) goto L_1010368dc;  /* 0x101034ca8 */
    goto L_101034cac;  /* 0x101034ca8 */
    *(uint64_t *)(frame + 0x1a8) = 0;  /* 0x101034cb8 */
    *(uint64_t *)(frame + 0x100) = @selector(stringWithFileSystemRepresentation:length:);  /* 0x101034ccc */
    *(uint64_t *)(frame + 0x108) = @selector(defaultManager);  /* 0x101034ccc */
    *(uint64_t *)(frame + 0xf0) = @selector(stringByAppendingPathComponent:);  /* 0x101034cdc */
    *(uint64_t *)(frame + 0xd8) = @selector(length);  /* 0x101034cec */
    *(uint64_t *)(frame + 0xc0) = @selector(isEqualToString:);  /* 0x101034cfc */
    *(uint64_t *)(frame + 0xc8) = @selector(fileSystemRepresentation);  /* 0x101034cfc */
    *(uint64_t *)(frame + 0xb8) = @selector(stringByAppendingString:);  /* 0x101034d04 */
L_101034d14:;
    uint64_t t_4d14 = (uint64_t)___error(t_4c8c, 0x51, 0xa);  /* 0x101034d14 */
    *(uint64_t *)(t_4d14) = 0;  /* 0x101034d1c */
    uint64_t t_4d24 = (uint64_t)_readdir(t_4c8c, 0x51, 0xa);  /* 0x101034d24 */
    *(uint64_t *)(frame + 0xbfc) = (t_4d24 == 0x0 ? 1 : 0);  /* 0x101034d30 */
    if ((t_4d24 == 0x0 ) goto L_101036908;  /* 0x101034d40 */
    goto L_101034d44;  /* 0x101034d40 */
    *(uint64_t *)(frame + 0xbcc) = (t_4d24 == 0x0 ? 1 : 0);  /* 0x101034d54 */
    if ((t_4d24 == 0x0 ) goto L_101034e1c;  /* 0x101034d64 */
    goto L_101034d68;  /* 0x101034d64 */
    *(uint64_t *)(frame + 0xb8c) = ((*(uint8_t *)(t_4d24 + 0x15)) subs 0x2e == 0x0 ? 1 : 0);  /* 0x101034d70 */
    if (((*(uint8_t *)(t_4d24 + 0x15)) subs 0x2e == 0x0 ) goto L_101034e84;  /* 0x101034d84 */
    goto L_101034d88;  /* 0x101034d84 */
    uint64_t t_4d98 = (uint64_t)_fstatat(a0, t_4d24, 0xe8);  /* 0x101034d98 */
    *(uint64_t *)(frame + 0xb7c) = (t_4d98 == 0x0 ? 1 : 0);  /* 0x101034da4 */
    if ((t_4d98 == 0x0 ) goto L_101034ea0;  /* 0x101034db4 */
    goto L_101034db8;  /* 0x101034db4 */
    uint64_t t_4db8 = (uint64_t)___error(t_4d98, t_4d24, 0xe8);  /* 0x101034db8 */
    *(uint64_t *)(frame + 0xb6c) = ((*(uint32_t *)(t_4db8)) == 0x2 ? 1 : 0);  /* 0x101034dc8 */
    if (((*(uint32_t *)(t_4db8)) == 0x2 ) goto L_1010351f8;  /* 0x101034ddc */
    goto L_101034de0;  /* 0x101034ddc */
    uint64_t t_4de0 = (uint64_t)___error(t_4db8, t_4d24, 0xe8);  /* 0x101034de0 */
    uint64_t t_4df4 = sub_10102cce0(a5, 0x101e8b5d0, *(uint32_t *)(t_4de0), 0x20, 0xa4, 0x6b);  /* 0x101034df4 */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x101034e08 */
    goto L_101036948;  /* dispatch[1] */  /* 0x101034e18 */
    *(uint64_t *)(frame + 0xbbc) = ((*(uint8_t *)(t_4df4 + 0x16)) == 0x0 ? 1 : 0);  /* 0x101034e28 */
    if (((*(uint8_t *)(t_4df4 + 0x16)) == 0x0 ) goto L_101034e84;  /* 0x101034e3c */
    goto L_101034e40;  /* 0x101034e3c */
    *(uint64_t *)(frame + 0xbac) = ((*(uint8_t *)(t_4df4 + 0x16)) == 0x0 ? 1 : 0);  /* 0x101034e4c */
    if (((*(uint8_t *)(t_4df4 + 0x16)) == 0x0 ) goto L_101034e60;  /* 0x101034e5c */
    goto L_101034d68;  /* 0x101034e5c */
    *(uint64_t *)(frame + 0xb8c) = ((*(uint8_t *)(t_4df4 + 0x17)) == 0x0 ? 1 : 0);  /* 0x101034e6c */
    if (((*(uint8_t *)(t_4df4 + 0x17)) == 0x0 ) goto L_101034e84;  /* 0x101034e80 */
    goto L_101034d88;  /* 0x101034e80 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x101034e8c */
    goto L_101035214;  /* dispatch[0] */  /* 0x101034e9c */
    *(uint64_t *)(frame + 0xb4c) = (a3 == 0x0 ? 1 : 0);  /* 0x101034ea8 */
    if ((a3 == 0x0 ) goto L_101034fe4;  /* 0x101034eb8 */
    goto L_101034ebc;  /* 0x101034eb8 */
    uint64_t t_4ec4 = (uint64_t)_strcmp(t_4d24, a3);  /* 0x101034ec4 */
    /* 0x101034ed8: ccmp w10, w8, #4, eq */
    *(uint64_t *)(frame + 0xb2c) = (t_4ec4 == 0x0 ? 1 : 0);  /* 0x101034ee0 */
    if ((t_4ec4 == 0x0 ) goto L_101034ef8;  /* 0x101034ef4 */
    goto L_1010351f8;  /* 0x101034ef4 */
    *(uint64_t *)(frame + 0x12c) = (*(uint16_t *)(0xe8 + 0x4)) & 0xf000;  /* 0x101034ef8 */
    *(uint64_t *)(frame + 0xb1c) = ((*(uint16_t *)(0xe8 + 0x4)) & 0xf000 == 0x4 ? 1 : 0);  /* 0x101034f04 */
    if (((*(uint16_t *)(0xe8 + 0x4)) & 0xf000 == 0x4 ) goto L_101034f18;  /* 0x101034f14 */
    goto L_10103500c;  /* 0x101034f14 */
    uint64_t t_4f28 = (uint64_t)_openat(a0, t_4d24, 0x1100100);  /* 0x101034f28 */
    *(uint64_t *)(frame + 0xb0c) = t_4f28 >> 0x1f;  /* 0x101034f30 */
    goto *(dispatch_101e8cee8[t_4f28 >> 0x1f]);  /* table 101e8cee8, 64 entries; first: 0x101034f44, 0x101035218, 0x101034fc0, 0x101035254, 0x101035290, 0x1010352e8 ... */  /* 0x101034f40 */
    *(uint64_t *)(frame + 0x13c) = t_4f28;  /* 0x101034f44 */
    id r_4f64 = [0x4008000000000217 defaultManager:0x1100100];  /* 0x101034f64 */
    uint64_t t_4f6c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4f64);  /* 0x101034f6c */
    uint64_t t_4f78 = (uint64_t)_strlen(t_4d24);  /* 0x101034f78 */
    id r_4f8c = [t_4f6c stringWithFileSystemRepresentation:t_4d24 length:t_4f78];  /* 0x101034f8c */
    uint64_t t_4f94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4f8c);  /* 0x101034f94 */
    _objc_release(t_4f6c);  /* 0x101034fa0 */
    *(uint64_t *)(frame + 0xaec) = (t_4f94 == 0x0 ? 1 : 0);  /* 0x101034fac */
    if ((t_4f94 == 0x0 ) goto L_101035254;  /* 0x101034fbc */
    goto L_101034fc0;  /* 0x101034fbc */
    id r_4fd0 = [*(uint64_t *)(frame + 0x130) stringByAppendingPathComponent:t_4f94];  /* 0x101034fd0 */
    uint64_t t_4fd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4fd0);  /* 0x101034fd8 */
    goto L_10103525c;  /* 0x101034fe0 */
L_101034fe4:;
    *(uint64_t *)(frame + 0x12c) = (*(uint16_t *)(a5 + 0x4)) & 0xf000;  /* 0x101034fec */
    *(uint64_t *)(frame + 0xb1c) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 == 0x4 ? 1 : 0);  /* 0x101034ff8 */
    if (((*(uint16_t *)(a5 + 0x4)) & 0xf000 == 0x4 ) goto L_101034f18;  /* 0x101035008 */
    goto L_10103500c;  /* 0x101035008 */
    *(uint64_t *)(frame + 0x13c) = -1;  /* 0x101035014 */
L_101035018:;
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x101035020 */
    uint64_t t_5024 = (uint64_t)_unlinkat(a3, t_4d24, 0x0);  /* 0x101035024 */
    *(uint64_t *)(frame + 0xa9c) = (t_5024 == 0x0 ? 1 : 0);  /* 0x101035030 */
    if ((t_5024 == 0x0 ) goto L_1010351d4;  /* 0x101035040 */
    goto L_101035044;  /* 0x101035040 */
    *(uint64_t *)(frame + 0x19c) = a3;  /* 0x101035044 */
    ___error(t_5024, t_4d24, 0x0);  /* 0x10103504c */
    *(uint64_t *)(frame + 0xec) = 0;  /* 0x101035054 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x101035058 */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x10103505c */
    *(uint64_t *)(frame + 0xa8c) = ((*(uint32_t *)(0)) == 0x1 ? 1 : 0);  /* 0x10103506c */
    if (((*(uint32_t *)(0)) == 0x1 ) goto L_101035080;  /* 0x10103507c */
    goto L_101036484;  /* 0x10103507c */
    uint64_t t_5080 = sub_100eecdb4(0, t_4d24, 0x0, t_4f78, 0xa4, 0x6b);  /* 0x101035080 */
    *(uint64_t *)(frame + 0xec) = 0;  /* 0x101035084 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x101035088 */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x10103508c */
    *(uint64_t *)(frame + 0xa7c) = t_5080;  /* 0x101035090 */
    goto *(dispatch_101e8cf38[t_5080]);  /* table 101e8cf38, 64 entries; first: 0x101035650, 0x1010350a4, 0x1010350d8, 0x101035650, 0x101035124, 0x1010351a4 ... */  /* 0x1010350a0 */
    [*(uint64_t *)(frame + 0x130) length:0x0];  /* 0x1010350ac */
    *(uint64_t *)(frame + 0xec) = 0;  /* 0x1010350b0 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x1010350b4 */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x1010350b8 */
    *(uint64_t *)(frame + 0xa6c) = (0 == 0x0 ? 1 : 0);  /* 0x1010350c4 */
    if ((0 == 0x0 ) goto L_101035650;  /* 0x1010350d4 */
    goto L_1010350d8;  /* 0x1010350d4 */
    id r_50e4 = [*(uint64_t *)(frame + 0x1a0) stringByAppendingPathComponent:*(uint64_t *)(frame + 0x130)];  /* 0x1010350e4 */
    uint64_t t_50ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_50e4);  /* 0x1010350ec */
    _objc_retainAutorelease(t_50ec, @selector(stringByAppendingPathComponent:), *(uint64_t *)(frame + 0x130));  /* 0x1010350f4 */
    [0 fileSystemRepresentation:*(uint64_t *)(frame + 0x130)];  /* 0x1010350fc */
    uint64_t t_5108 = (uint64_t)_open(0, 0x1100100, *(uint64_t *)(frame + 0x130));  /* 0x101035108 */
    *(uint64_t *)(frame + 0xa5c) = t_5108 >> 0x1f;  /* 0x101035110 */
    goto *(dispatch_101e8cf58[t_5108 >> 0x1f]);  /* table 101e8cf58, 64 entries; first: 0x101035124, 0x1010351a4, 0x10103519c, 0x10103514c, 0x10103519c, 0x101035174 ... */  /* 0x101035120 */
    uint64_t t_512c = (uint64_t)_fstat(t_5108, (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90, *(uint64_t *)(frame + 0x130));  /* 0x10103512c */
    *(uint64_t *)(frame + 0xa4c) = (t_512c == 0x0 ? 1 : 0);  /* 0x101035138 */
    if ((t_512c == 0x0 ) goto L_10103514c;  /* 0x101035148 */
    goto L_10103519c;  /* 0x101035148 */
    uint64_t t_5154 = (uint64_t)_fstat(a3, (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90, *(uint64_t *)(frame + 0x130));  /* 0x101035154 */
    *(uint64_t *)(frame + 0xa3c) = (t_5154 == 0x0 ? 1 : 0);  /* 0x101035160 */
    if ((t_5154 == 0x0 ) goto L_101035174;  /* 0x101035170 */
    goto L_10103519c;  /* 0x101035170 */
    uint64_t v8_5184 = ((*(uint32_t *)(dispatch_table_101e8cf78[(t_5154 == 0x0 ? 1 : 0)])) == (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90)) ? 1 : 0);  /* 0x101035184 */
    *(uint64_t *)(frame + 0xa2c) = v8_5184;  /* 0x101035188 */
    goto *(dispatch_101e8cf88[v8_5184]);  /* table 101e8cf88, 64 entries; first: 0x10103519c, 0x101035320, 0x1010351a4, 0x101035358, 0x1010353c4, 0x1010353ec ... */  /* 0x101035198 */
    _close(t_5108);  /* 0x1010351a0 */
    _objc_release(t_50ec);  /* 0x1010351a8 */
    *(uint64_t *)(frame + 0x118) = 0;  /* 0x1010351ac */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x1010351b0 */
    *(uint64_t *)(frame + 0xec) = 0;  /* 0x1010351b4 */
    *(uint64_t *)(frame + 0x8ac) = *(uint8_t *)(a4);  /* 0x1010351c0 */
    goto *(dispatch_101e8d068[*(uint8_t *)(a4)]);  /* table 101e8d068, 64 entries; first: 0x10103566c, 0x101035694, 0x101035694, 0x101035728, 0x101035758, 0x101035a28 ... */  /* 0x1010351d0 */
    *(uint64_t *)(frame + 0x1ec) = -1;  /* 0x1010351e4 */
    goto L_101036a6c;  /* dispatch[-1] */  /* 0x1010351f4 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x101035200 */
    goto L_101035214;  /* dispatch[0] */  /* 0x101035210 */
    goto L_101034d14;  /* 0x101035214 */
L_101035218:;
    uint64_t t_5218 = (uint64_t)___error(-1, (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90, *(uint64_t *)(frame + 0x130));  /* 0x101035218 */
    uint64_t t_522c = sub_10102cce0(t_5108, 0x101e8b5f0, *(uint32_t *)(t_5218), t_4f78, 0xa4, 0x6b);  /* 0x10103522c */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x101035240 */
    goto L_101036948;  /* dispatch[1] */  /* 0x101035250 */
L_10103525c:;
    uint64_t t_5278 = sub_101031ea0(-1, 0x0, *(uint64_t *)(frame + 0x1a0), 0x0, a4, a5);  /* 0x101035278 */
    *(uint64_t *)(frame + 0xacc) = t_5278;  /* 0x10103527c */
    goto *(dispatch_101e8cf08[t_5278]);  /* table 101e8cf08, 64 entries; first: 0x101035290, 0x1010352e8, 0x101035044, 0x1010351d4, 0x101036484, 0x101035080 ... */  /* 0x10103528c */
    _close(-1);  /* 0x101035294 */
    _objc_release(0x0);  /* 0x10103529c */
    _objc_release(t_5108);  /* 0x1010352a4 */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x1010352b8 */
    goto L_101036948;  /* dispatch[1] */  /* 0x1010352e4 */
    _objc_release(0x0);  /* 0x1010352ec */
    _objc_release(a5);  /* 0x1010352f4 */
    goto L_101035018;  /* 0x10103531c */
L_101035320:;
    _close(a5);  /* 0x10103533c */
    *(uint64_t *)(frame + 0xa0c) = ((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 + 0x8)) ? 1 : 0);  /* 0x101035340 */
    uint64_t v8_5348 = dispatch_table_101e8cf98[((*(uint64_t *)(a0 + 0x8)) == (*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 + 0x8)) ? 1 : 0)];  /* 0x101035348 */
    goto *(v8_5348);  /* unresolved indirect jump */  /* 0x101035354 */
    id r_5364 = [0x4008000000000217 defaultManager:0x80];  /* 0x101035364 */
    uint64_t t_536c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5364);  /* 0x10103536c */
    uint64_t t_5378 = (uint64_t)_strlen(t_4d24);  /* 0x101035378 */
    id r_538c = [t_536c stringWithFileSystemRepresentation:t_4d24 length:t_5378];  /* 0x10103538c */
    uint64_t t_5394 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_538c);  /* 0x101035394 */
    _objc_release(t_536c);  /* 0x1010353a0 */
    *(uint64_t *)(frame + 0x9fc) = (t_5394 == 0x0 ? 1 : 0);  /* 0x1010353ac */
    if ((t_5394 == 0x0 ) goto L_1010353ec;  /* 0x1010353c0 */
    goto L_1010353c4;  /* 0x1010353c0 */
    [t_536c stringByAppendingPathComponent:t_5394];  /* 0x1010353d4 */
    uint64_t t_53dc = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1010353dc */
    *(uint64_t *)(frame + 0xd0) = t_53dc;  /* 0x1010353e4 */
    goto L_1010353f4;  /* 0x1010353e8 */
L_1010353ec:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1010353ec */
L_1010353f4:;
    *(uint64_t *)(t_536c) = 0;  /* 0x1010353fc */
    uint64_t t_5408 = sub_100ed0138(*(uint64_t *)(frame + 0x1a0), *(uint64_t *)(frame + 0x130), t_536c, t_5378, a4, a5);  /* 0x101035408 */
    *(uint64_t *)(frame + 0xec) = t_5408;  /* 0x10103540c */
    *(uint64_t *)(frame + 0x118) = *(uint64_t *)(t_536c);  /* 0x101035414 */
    _objc_retain(*(uint64_t *)(t_536c));  /* 0x101035418 */
    *(uint64_t *)(frame + 0x9dc) = t_5408;  /* 0x101035420 */
    goto *(dispatch_101e8cfb8[t_5408]);  /* table 101e8cfb8, 64 entries; first: 0x101035434, 0x10103553c, 0x101035568, 0x101035590, 0x101035b90, 0x1010355b0 ... */  /* 0x101035430 */
    id r_5438 = objc_msgSend(0, *(uint64_t *)(frame + 0x130));  /* 0x101035438 */
    *(uint64_t *)(frame + 0x98c) = (r_5438 == 0x0 ? 1 : 0);  /* 0x101035444 */
    if ((r_5438 == 0x0 ) goto L_10103560c;  /* 0x10103545c */
    goto L_101035460;  /* 0x10103545c */
    id r_546c = [*(uint64_t *)(frame + 0x1a0) stringByAppendingPathComponent:0];  /* 0x10103546c */
    uint64_t t_5474 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_546c);  /* 0x101035474 */
    *(uint64_t *)(frame + 0xa8) = t_5474;  /* 0x101035478 */
    uint64_t t_5480 = sub_10103698c(t_5474, a5, 0, t_5378, a4, a5);  /* 0x101035480 */
    _objc_release(t_5474);  /* 0x10103548c */
    *(uint64_t *)(frame + 0x97c) = t_5480;  /* 0x101035490 */
    goto *(dispatch_101e8d008[t_5480]);  /* table 101e8d008, 64 entries; first: 0x10103560c, 0x1010354ac, 0x1010354fc, 0x1010355b8, 0x1010355e4, 0x101035b50 ... */  /* 0x1010354a8 */
    *(uint64_t *)(a0) = 0;  /* 0x1010354b8 */
    uint64_t t_54c8 = sub_100ed0138(*(uint64_t *)(frame + 0x1a0), 0, a0, t_5378, a4, a5);  /* 0x1010354c8 */
    _objc_retain(*(uint64_t *)(a0));  /* 0x1010354d8 */
    *(uint64_t *)(frame + 0xec) = t_5408 | t_54c8;  /* 0x1010354e4 */
    *(uint64_t *)(frame + 0x96c) = t_54c8;  /* 0x1010354e8 */
    goto *(dispatch_101e8d018[t_54c8]);  /* table 101e8d018, 64 entries; first: 0x1010354fc, 0x1010355b8, 0x1010355e4, 0x101035b50, 0x101035b78, 0x101035b70 ... */  /* 0x1010354f8 */
    *(uint64_t *)(frame + 0x91c) = t_5408 | t_54c8;  /* 0x101035500 */
    goto *(dispatch_101e8d048[t_5408 | t_54c8]);  /* table 101e8d048, 64 entries; first: 0x101035514, 0x1010355f0, 0x101036484, 0x101035650, 0x10103566c, 0x101035694 ... */  /* 0x101035510 */
    uint64_t t_5524 = (uint64_t)_objc_retain(((*(uint64_t *)(a0)) == 0x0 ? a0 : *(uint64_t *)(a0)));  /* 0x101035524 */
    _objc_release(a0);  /* 0x10103552c */
    goto L_1010355f4;  /* 0x101035538 */
L_10103553c:;
    uint64_t t_5548 = (uint64_t)_unlinkat(((*(uint64_t *)(a0)) == 0x0 ? a0 : *(uint64_t *)(a0)), t_4d24, 0x0);  /* 0x101035548 */
    *(uint64_t *)(frame + 0x9cc) = (t_5548 == 0x0 ? 1 : 0);  /* 0x101035554 */
    if ((t_5548 == 0x0 ) goto L_101035590;  /* 0x101035564 */
    goto L_101035568;  /* 0x101035564 */
    uint64_t t_5568 = (uint64_t)___error(t_5548, t_4d24, 0x0);  /* 0x101035568 */
    *(uint64_t *)(frame + 0x99c) = ((*(uint32_t *)(t_5568)) == 0x1 ? 1 : 0);  /* 0x101035578 */
    if (((*(uint32_t *)(t_5568)) == 0x1 ) goto L_101035434;  /* 0x10103558c */
    goto L_10103560c;  /* 0x10103558c */
    *(uint64_t *)(frame + 0x9bc) = -1;  /* 0x10103559c */
    goto L_10103685c;  /* dispatch[-1] */  /* 0x1010355ac */
    _close(-1);  /* 0x1010355b0 */
    goto L_101035b90;  /* 0x1010355b4 */
L_1010355b8:;
    uint64_t t_55c4 = (uint64_t)_unlinkat(((*(uint64_t *)(a0)) == 0x0 ? a0 : *(uint64_t *)(a0)), t_4d24, 0x0);  /* 0x1010355c4 */
    *(uint64_t *)(frame + 0x95c) = (t_55c4 == 0x0 ? 1 : 0);  /* 0x1010355d0 */
    if ((t_55c4 == 0x0 ) goto L_101035b50;  /* 0x1010355e0 */
    goto L_1010355e4;  /* 0x1010355e0 */
    uint64_t t_55e4 = (uint64_t)___error(t_55c4, t_4d24, 0x0);  /* 0x1010355e4 */
    goto L_1010355f4;  /* 0x1010355ec */
L_1010355f0:;
L_1010355f4:;
    _objc_release(*(uint64_t *)(a0));  /* 0x1010355f8 */
    *(uint64_t *)(frame + 0xec) = t_5408 | t_54c8;  /* 0x10103560c */
    _objc_release(0);  /* 0x101035614 */
    _objc_release(*(uint64_t *)(frame + 0xb0));  /* 0x10103561c */
    _objc_release(0);  /* 0x101035624 */
    *(uint64_t *)(frame + 0x8bc) = 0x1;  /* 0x101035634 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x101035644 */
    goto L_101035650;  /* dispatch[1] */  /* 0x10103564c */
    *(uint64_t *)(frame + 0x8ac) = *(uint8_t *)(a4);  /* 0x101035658 */
    goto *(dispatch_101e8d068[*(uint8_t *)(a4)]);  /* table 101e8d068, 64 entries; first: 0x10103566c, 0x101035694, 0x101035694, 0x101035728, 0x101035758, 0x101035a28 ... */  /* 0x101035668 */
    *(uint8_t *)(a4) = 0x1;  /* 0x101035674 */
    uint64_t t_567c = sub_10102db88(*(uint64_t *)(frame + 0x1a0), t_4d24, 0x0, t_5378, a4, a5);  /* 0x10103567c */
    *(uint64_t *)(frame + 0x89c) = t_567c;  /* 0x101035680 */
    goto *(dispatch_101e8d078[t_567c]);  /* table 101e8d078, 64 entries; first: 0x101035694, 0x101035728, 0x101035758, 0x101035a28, 0x101035a4c, 0x101035a48 ... */  /* 0x101035690 */
    uint64_t t_56a0 = (uint64_t)_fstat(a3, (frame + 0x0) - 0x90 - 0x90, 0x0);  /* 0x1010356a0 */
    *(uint64_t *)(frame + 0x84c) = (t_56a0 == 0x0 ? 1 : 0);  /* 0x1010356ac */
    if ((t_56a0 == 0x0 ) goto L_1010356c0;  /* 0x1010356bc */
    goto L_1010356f0;  /* 0x1010356bc */
    uint64_t t_56d0 = (uint64_t)_fstatat(a3, t_4d24, (frame + 0x0) - 0x90 - 0x90 - 0x90);  /* 0x1010356d0 */
    *(uint64_t *)(frame + 0x83c) = (t_56d0 == 0x0 ? 1 : 0);  /* 0x1010356dc */
    if ((t_56d0 == 0x0 ) goto L_101035780;  /* 0x1010356ec */
    goto L_1010356f0;  /* 0x1010356ec */
    uint64_t t_56f0 = (uint64_t)___error(t_56d0, t_4d24, (frame + 0x0) - 0x90 - 0x90 - 0x90);  /* 0x1010356f0 */
    /* 0x101035700: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x10103570c */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x101035724 */
    uint64_t t_5738 = (uint64_t)_unlinkat(a3, t_4d24, 0x0);  /* 0x101035738 */
    *(uint64_t *)(frame + 0x88c) = (t_5738 == 0x0 ? 1 : 0);  /* 0x101035744 */
    if ((t_5738 == 0x0 ) goto L_101035a28;  /* 0x101035754 */
    goto L_101035758;  /* 0x101035754 */
    uint64_t t_5758 = (uint64_t)___error(t_5738, t_4d24, 0x0);  /* 0x101035758 */
    *(uint64_t *)(frame + 0x85c) = ((*(uint32_t *)(t_5758)) == 0x1 ? 1 : 0);  /* 0x10103576c */
    if (((*(uint32_t *)(t_5758)) == 0x1 ) goto L_101035694;  /* 0x10103577c */
    goto L_101036484;  /* 0x10103577c */
    *(uint64_t *)(frame + 0x81c) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90)) == (*(uint32_t *)(*(uint64_t *)(a0))) ? 1 : 0);  /* 0x101035794 */
    uint64_t v8_579c = dispatch_table_101e8d0d8[((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90)) == (*(uint32_t *)(*(uint64_t *)(a0))) ? 1 : 0)];  /* 0x10103579c */
    goto *(v8_579c);  /* unresolved indirect jump */  /* 0x1010357b0 */
    *(uint64_t *)(frame + 0x80c) = ((*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x8)) == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0);  /* 0x1010357c8 */
    uint64_t v8_57d0 = dispatch_table_101e8d0e8[((*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x8)) == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0)];  /* 0x1010357d0 */
    goto *(v8_57d0);  /* unresolved indirect jump */  /* 0x1010357d8 */
    uint64_t v10_5804 = ((*(uint32_t *)(v8_57d0 + 0x74)) & ~ (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) | ~ 0x180080 == 0x1 ? 1 : 0);  /* 0x101035804 */
    *(uint64_t *)(frame + 0x7fc) = v10_5804;  /* 0x101035808 */
    goto *(dispatch_101e8d0f8[v10_5804]);  /* table 101e8d0f8, 64 entries; first: 0x10103645c, 0x101035820, 0x10103645c, 0x101035848, 0x10103645c, 0x10103586c ... */  /* 0x10103581c */
    *(uint64_t *)(frame + 0x7ec) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfff9ffff == (*(uint32_t *)(v8_57d0 + 0x74)) ? 1 : 0);  /* 0x10103582c */
    if (((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfff9ffff == (*(uint32_t *)(v8_57d0 + 0x74)) ) goto L_101035848;  /* 0x101035844 */
    goto L_10103645c;  /* 0x101035844 */
    *(uint64_t *)(frame + 0x7dc) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) == 0x60000 ? 1 : 0);  /* 0x101035850 */
    if (((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) == 0x60000 ) goto L_10103586c;  /* 0x101035868 */
    goto L_10103645c;  /* 0x101035868 */
    uint64_t v9_587c = ((*(uint32_t *)(v8_57d0 + 0x74)) & ~ (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) ^ 0xfffffff9 == (*(uint32_t *)(v8_57d0 + 0x74)) & ~ (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) ? 1 : 0);  /* 0x10103587c */
    *(uint64_t *)(frame + 0x7cc) = v9_587c;  /* 0x101035880 */
    goto *(dispatch_101e8d128[v9_587c]);  /* table 101e8d128, 64 entries; first: 0x101035894, 0x10103645c, 0x1010358e4, 0x10103645c, 0x101035914, 0x10103645c ... */  /* 0x101035890 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74);  /* 0x10103589c */
    _geteuid(t_5758, t_4d24, 0x0);  /* 0x1010358a0 */
    *(uint64_t *)(frame + 0xa4) = (*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74));  /* 0x1010358a8 */
    /* 0x1010358b0: ccmp w0, #0, #4, ne */
    /* 0x1010358bc: ccmp w8, w0, #4, ne */
    *(uint64_t *)(frame + 0x7bc) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x1010358c4 */
    uint64_t v8_58cc = dispatch_table_101e8d138[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x1010358cc */
    goto *(v8_58cc);  /* unresolved indirect jump */  /* 0x1010358e0 */
    /* 0x1010358ec: ccmp w0, #0, #4, ne */
    /* 0x1010358f8: ccmp w8, w0, #4, ne */
    *(uint64_t *)(frame + 0x7ac) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ? 1 : 0);  /* 0x101035900 */
    if (((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ) goto L_10103645c;  /* 0x101035910 */
    goto L_101035914;  /* 0x101035910 */
    *(uint64_t *)(frame + 0x9c) = (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6;  /* 0x10103591c */
    *(uint64_t *)(frame + 0x79c) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ? 1 : 0);  /* 0x101035928 */
    if (((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ) goto L_101035a74;  /* 0x101035938 */
    goto L_10103593c;  /* 0x101035938 */
    *(uint64_t *)(frame + 0xa0) = -1;  /* 0x101035940 */
    *(uint64_t *)(frame + 0x6bc) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x101035950 */
    uint64_t v8_5958 = dispatch_table_101e8d1e8[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x101035958 */
    goto *(v8_5958);  /* unresolved indirect jump */  /* 0x101035960 */
    uint64_t t_5974 = (uint64_t)_fchflags(a3, (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 + 0x74)) & 0xfffffff9, 0x0);  /* 0x101035974 */
    *(uint64_t *)(frame + 0x6ac) = (t_5974 == 0x0 ? 1 : 0);  /* 0x101035980 */
    if ((t_5974 == 0x0 ) goto L_10103599c;  /* 0x101035998 */
    goto L_101035e68;  /* 0x101035998 */
    *(uint64_t *)(frame + 0x69c) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ? 1 : 0);  /* 0x1010359a8 */
    if (((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ) goto L_1010359bc;  /* 0x1010359b8 */
    goto L_101035bac;  /* 0x1010359b8 */
    uint64_t v8_59cc = (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) + (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) | 0xfffffff9;  /* 0x1010359cc */
    uint64_t t_59d8 = (uint64_t)_fchflags(-1, v8_59cc + 0x1, 0x0);  /* 0x1010359d8 */
    *(uint64_t *)(frame + 0x68c) = (t_59d8 == 0x0 ? 1 : 0);  /* 0x1010359e4 */
    if ((t_59d8 == 0x0 ) goto L_101035bac;  /* 0x1010359f4 */
    goto L_1010359f8;  /* 0x1010359f4 */
    uint64_t t_5a04 = (uint64_t)___error(t_59d8, v8_59cc + 0x1, 0x0);  /* 0x101035a04 */
    *(uint64_t *)(frame + 0x5ac) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x101035a0c */
    uint64_t v8_5a14 = dispatch_table_101e8d2c8[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x101035a14 */
    goto *(v8_5a14);  /* unresolved indirect jump */  /* 0x101035a24 */
    *(uint64_t *)(frame + 0x87c) = -1;  /* 0x101035a34 */
    goto L_1010363cc;  /* dispatch[-1] */  /* 0x101035a44 */
    _close(-1);  /* 0x101035a48 */
L_101035a4c:;
    _objc_release(0);  /* 0x101035a50 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x101035a60 */
    goto L_101035214;  /* dispatch[0] */  /* 0x101035a70 */
    uint64_t v8_5a8c = (*(uint16_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x4)) ^ 0xf000 | 0xfff ^ 0xffff | (*(uint16_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x4)) & 0xf000;  /* 0x101035a8c */
    *(uint64_t *)(frame + 0x77c) = (v8_5a8c < 0x4 ? 1 : 0);  /* 0x101035a9c */
    if ((v8_5a8c < 0x4 ) goto L_101035cac;  /* 0x101035aac */
    goto L_101035ab0;  /* 0x101035aac */
    *(uint64_t *)(frame + 0x76c) = (v8_5a8c == 0x4 ? 1 : 0);  /* 0x101035ab8 */
    if ((v8_5a8c == 0x4 ) goto L_101035ae8;  /* 0x101035ae4 */
    goto L_10103645c;  /* 0x101035ae4 */
    *(uint64_t *)(frame + 0x73c) = -1;  /* 0x101035af0 */
    *(uint64_t *)(frame + 0xa0) = -1;  /* 0x101035afc */
    goto L_101035f8c;  /* dispatch[-1] */  /* 0x101035b04 */
    uint64_t t_5b08 = (uint64_t)___error(0, v8_59cc + 0x1, 0x0);  /* 0x101035b08 */
    /* 0x101035b18: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x101035b24 */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x101035b4c */
    *(uint64_t *)(frame + 0x94c) = -1;  /* 0x101035b5c */
    goto L_101035bdc;  /* dispatch[-1] */  /* 0x101035b6c */
    _close(-1);  /* 0x101035b74 */
    _objc_release(*(uint64_t *)(a0));  /* 0x101035b7c */
L_101035b90:;
    _objc_release(0);  /* 0x101035b94 */
    _objc_release(*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74));  /* 0x101035b9c */
    _objc_release(0x1);  /* 0x101035ba4 */
    goto L_101035a4c;  /* 0x101035ba8 */
L_101035bac:;
    uint64_t t_5bbc = (uint64_t)_fstatat(a3, t_4d24, (frame + 0x0) - 0x90 - 0x90 - 0x90);  /* 0x101035bbc */
    *(uint64_t *)(frame + 0x67c) = (t_5bbc == 0x0 ? 1 : 0);  /* 0x101035bc8 */
    if ((t_5bbc == 0x0 ) goto L_101035bdc;  /* 0x101035bd8 */
    goto L_101035c34;  /* 0x101035bd8 */
    uint64_t v8_5bf0 = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90)) == (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90)) ? 1 : 0);  /* 0x101035bf0 */
    *(uint64_t *)(frame + 0x66c) = v8_5bf0;  /* 0x101035bf4 */
    goto *(dispatch_101e8d238[v8_5bf0]);  /* table 101e8d238, 64 entries; first: 0x101035c34, 0x101035c08, 0x101035c34, 0x1010362ec, 0x101036328, 0x1010363ac ... */  /* 0x101035c04 */
    uint64_t v8_5c1c = ((*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x8)) == (*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 + 0x8)) ? 1 : 0);  /* 0x101035c1c */
    *(uint64_t *)(frame + 0x65c) = v8_5c1c;  /* 0x101035c20 */
    goto *(dispatch_101e8d248[v8_5c1c]);  /* table 101e8d248, 64 entries; first: 0x101035c34, 0x1010362ec, 0x101036328, 0x1010363ac, 0x1010363ac, 0x101036354 ... */  /* 0x101035c30 */
    *(uint64_t *)(frame + 0x59c) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ? 1 : 0);  /* 0x101035c40 */
    if (((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ) goto L_101035c54;  /* 0x101035c50 */
    goto L_101035e08;  /* 0x101035c50 */
    uint64_t t_5c5c = (uint64_t)_fchflags(-1, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74), (frame + 0x0) - 0x90 - 0x90 - 0x90);  /* 0x101035c5c */
    *(uint64_t *)(frame + 0x58c) = (t_5c5c == 0x0 ? 1 : 0);  /* 0x101035c68 */
    if ((t_5c5c == 0x0 ) goto L_101035e08;  /* 0x101035c78 */
    goto L_101035c7c;  /* 0x101035c78 */
    uint64_t t_5c88 = (uint64_t)___error(t_5c5c, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74), (frame + 0x0) - 0x90 - 0x90 - 0x90);  /* 0x101035c88 */
    *(uint64_t *)(frame + 0x57c) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x101035c90 */
    uint64_t v8_5c98 = dispatch_table_101e8d2f8[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x101035c98 */
    goto *(v8_5c98);  /* unresolved indirect jump */  /* 0x101035ca8 */
    *(uint64_t *)(frame + 0x75c) = (v8_5c98 == 0x8 ? 1 : 0);  /* 0x101035cb4 */
    if ((v8_5c98 == 0x8 ) goto L_101035ce4;  /* 0x101035ce0 */
    goto L_10103645c;  /* 0x101035ce0 */
    uint64_t t_5cf8 = (uint64_t)_openat(a3, t_4d24, 0x1100000);  /* 0x101035cf8 */
    *(uint64_t *)(frame + 0xa0) = t_5cf8;  /* 0x101035cfc */
    *(uint64_t *)(frame + 0x73c) = t_5cf8 >> 0x1f;  /* 0x101035d04 */
    goto *(dispatch_101e8d198[t_5cf8 >> 0x1f]);  /* table 101e8d198, 64 entries; first: 0x101035d18, 0x101035b08, 0x101035d98, 0x101035d40, 0x101035d98, 0x101035d6c ... */  /* 0x101035d14 */
    uint64_t t_5d20 = (uint64_t)_fstat(t_5cf8, (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90, 0x1100000);  /* 0x101035d20 */
    *(uint64_t *)(frame + 0x72c) = (t_5d20 == 0x0 ? 1 : 0);  /* 0x101035d2c */
    if ((t_5d20 == 0x0 ) goto L_101035d40;  /* 0x101035d3c */
    goto L_101035d98;  /* 0x101035d3c */
    uint64_t v8_5d54 = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90)) == (*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90)) ? 1 : 0);  /* 0x101035d54 */
    *(uint64_t *)(frame + 0x71c) = v8_5d54;  /* 0x101035d58 */
    goto *(dispatch_101e8d1b8[v8_5d54]);  /* table 101e8d1b8, 64 entries; first: 0x101035d98, 0x101035d6c, 0x101035d98, 0x10103685c, 0x101035dbc, 0x1010362a8 ... */  /* 0x101035d68 */
    uint64_t v8_5d80 = ((*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 + 0x8)) == (*(uint64_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x8)) ? 1 : 0);  /* 0x101035d80 */
    *(uint64_t *)(frame + 0x70c) = v8_5d80;  /* 0x101035d84 */
    goto *(dispatch_101e8d1c8[v8_5d80]);  /* table 101e8d1c8, 64 entries; first: 0x101035d98, 0x10103685c, 0x101035dbc, 0x1010362a8, 0x10103599c, 0x101035964 ... */  /* 0x101035d94 */
    *(uint64_t *)(frame + 0x6ec) = (t_5cf8 == (-1) ? 1 : 0);  /* 0x101035da8 */
    if ((t_5cf8 == (-1) ) goto L_1010362a8;  /* 0x101035db8 */
    goto L_101035dbc;  /* 0x101035db8 */
    _close(t_5cf8);  /* 0x101035dc0 */
    /* 0x101035dd0: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x101035ddc */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x101035e04 */
    *(uint64_t *)(frame + 0x56c) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x101035e14 */
    uint64_t v8_5e1c = dispatch_table_101e8d308[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x101035e1c */
    goto *(v8_5e1c);  /* unresolved indirect jump */  /* 0x101035e30 */
    uint64_t t_5e40 = (uint64_t)_fchflags(a3, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 + 0x74), 0x1100000);  /* 0x101035e40 */
    *(uint64_t *)(frame + 0x55c) = (t_5e40 == 0x0 ? 1 : 0);  /* 0x101035e4c */
    if ((t_5e40 == 0x0 ) goto L_101035eac;  /* 0x101035e64 */
    goto L_101035e68;  /* 0x101035e64 */
    uint64_t t_5e68 = (uint64_t)___error(t_5e40, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 + 0x74), 0x1100000);  /* 0x101035e68 */
    /* 0x101035e7c: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x53c) = (t_5cf8 == 0x0 ? 1 : 0);  /* 0x101035e84 */
    if ((t_5cf8 == 0x0 ) goto L_10103645c;  /* 0x101035ea8 */
    goto L_101035ee4;  /* 0x101035ea8 */
    /* 0x101035eb8: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x53c) = (t_5cf8 == 0x0 ? 1 : 0);  /* 0x101035ec0 */
    if ((t_5cf8 == 0x0 ) goto L_10103645c;  /* 0x101035ee0 */
    goto L_101035ee4;  /* 0x101035ee0 */
    _close(t_5cf8);  /* 0x101035ee8 */
    /* 0x101035ef4: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x101035f00 */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x101035f10 */
    uint64_t t_5f1c = (uint64_t)_fstat(-1, *(uint64_t *)(frame + 0x120), 0x1100000);  /* 0x101035f1c */
    *(uint64_t *)(frame + 0x4bc) = (t_5f1c == 0x0 ? 1 : 0);  /* 0x101035f28 */
    if ((t_5f1c == 0x0 ) goto L_101035f3c;  /* 0x101035f38 */
    goto L_101036288;  /* 0x101035f38 */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x120))) == (*(uint32_t *)(*(uint64_t *)(a0))) ? 1 : 0);  /* 0x101035f50 */
    if (((*(uint32_t *)(*(uint64_t *)(frame + 0x120))) == (*(uint32_t *)(*(uint64_t *)(a0))) ) goto L_101035f64;  /* 0x101035f60 */
    goto L_101036288;  /* 0x101035f60 */
    *(uint64_t *)(frame + 0x49c) = ((*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0);  /* 0x101035f78 */
    uint64_t v8_5f80 = dispatch_table_101e8d388[((*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0)];  /* 0x101035f80 */
    goto *(v8_5f80);  /* unresolved indirect jump */  /* 0x101035f88 */
    uint64_t t_5f9c = (uint64_t)_fstatat(a3, t_4d24, 0x101e8b890);  /* 0x101035f9c */
    *(uint64_t *)(frame + 0x48c) = (t_5f9c == 0x0 ? 1 : 0);  /* 0x101035fa8 */
    if ((t_5f9c == 0x0 ) goto L_101035fbc;  /* 0x101035fb8 */
    goto L_101036288;  /* 0x101035fb8 */
    *(uint64_t *)(frame + 0x47c) = 0x0;  /* 0x101035fd4 */
    goto L_101036288;  /* dispatch[0] */  /* 0x101035fe4 */
    *(uint64_t *)(frame + 0x46c) = (0x20c == (*(uint32_t *)(*(uint64_t *)(a0))) ? 1 : 0);  /* 0x101035ff8 */
    if ((0x20c == (*(uint32_t *)(*(uint64_t *)(a0))) ) goto L_10103600c;  /* 0x101036008 */
    goto L_101036288;  /* 0x101036008 */
    *(uint64_t *)(frame + 0x45c) = (0x7c8 == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ? 1 : 0);  /* 0x10103601c */
    if ((0x7c8 == (*(uint64_t *)((*(uint64_t *)(a0)) + 0x8)) ) goto L_101036030;  /* 0x10103602c */
    goto L_101036288;  /* 0x10103602c */
    uint64_t t_6034 = (uint64_t)_dup(-1, t_4d24, 0x101e8b890);  /* 0x101036034 */
    *(uint64_t *)(frame + 0x44c) = t_6034 >> 0x1f;  /* 0x10103603c */
    goto *(dispatch_101e8d3d8[t_6034 >> 0x1f]);  /* table 101e8d3d8, 60 entries; first: 0x101036050, 0x101036288, 0x101036074, 0x101036280, 0x1010360bc, 0x101036188 ... */  /* 0x10103604c */
    uint64_t t_6054 = (uint64_t)_fdopendir(t_6034, t_4d24, 0x101e8b890);  /* 0x101036054 */
    *(uint64_t *)(frame + 0x43c) = (t_6054 == 0x0 ? 1 : 0);  /* 0x101036060 */
    if ((t_6054 == 0x0 ) goto L_101036280;  /* 0x101036070 */
    goto L_101036074;  /* 0x101036070 */
    uint64_t t_6080 = (uint64_t)_rewinddir(t_6054, t_4d24, 0x101e8b890);  /* 0x101036080 */
    uint64_t t_6084 = (uint64_t)___error(t_6080, t_4d24, 0x101e8b890);  /* 0x101036084 */
    *(uint64_t *)(t_6084) = 0;  /* 0x101036088 */
    uint64_t t_6094 = (uint64_t)_readdir(t_6054, t_4d24, 0x101e8b890);  /* 0x101036094 */
    *(uint64_t *)(frame + 0x41c) = (t_6094 == 0x0 ? 1 : 0);  /* 0x1010360a0 */
    if ((t_6094 == 0x0 ) goto L_101036188;  /* 0x1010360b8 */
    goto L_1010360bc;  /* 0x1010360b8 */
    *(uint64_t *)(frame + 0x40c) = (t_6094 == 0x0 ? 1 : 0);  /* 0x1010360c8 */
    if ((t_6094 == 0x0 ) goto L_1010360f8;  /* 0x1010360d8 */
    goto L_1010360dc;  /* 0x1010360d8 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint8_t *)(t_6094 + 0x15)) subs 0x2e == 0x0 ? 1 : 0);  /* 0x1010360e4 */
    if (((*(uint8_t *)(t_6094 + 0x15)) subs 0x2e == 0x0 ) goto L_10103615c;  /* 0x1010360f4 */
    goto L_101036290;  /* 0x1010360f4 */
    *(uint64_t *)(frame + 0x3fc) = ((*(uint8_t *)(t_6094 + 0x16)) == 0x0 ? 1 : 0);  /* 0x101036104 */
    if (((*(uint8_t *)(t_6094 + 0x16)) == 0x0 ) goto L_10103615c;  /* 0x101036114 */
    goto L_101036118;  /* 0x101036114 */
    *(uint64_t *)(frame + 0x3ec) = ((*(uint8_t *)(t_6094 + 0x16)) == 0x0 ? 1 : 0);  /* 0x101036128 */
    if (((*(uint8_t *)(t_6094 + 0x16)) == 0x0 ) goto L_10103613c;  /* 0x101036138 */
    goto L_1010360dc;  /* 0x101036138 */
    *(uint64_t *)(frame + 0x3cc) = ((*(uint8_t *)(t_6094 + 0x17)) == 0x0 ? 1 : 0);  /* 0x101036148 */
    if (((*(uint8_t *)(t_6094 + 0x17)) == 0x0 ) goto L_10103615c;  /* 0x101036158 */
    goto L_101036290;  /* 0x101036158 */
    uint64_t t_615c = (uint64_t)___error(t_6094, t_4d24, 0x101e8b890);  /* 0x10103615c */
    *(uint64_t *)(t_615c) = 0;  /* 0x101036160 */
    uint64_t t_6168 = (uint64_t)_readdir(t_6054, t_4d24, 0x101e8b890);  /* 0x101036168 */
    *(uint64_t *)(frame + 0x3ac) = (t_6168 == 0x0 ? 1 : 0);  /* 0x101036174 */
    if ((t_6168 == 0x0 ) goto L_101036188;  /* 0x101036184 */
    goto L_1010360bc;  /* 0x101036184 */
    uint64_t t_6188 = (uint64_t)___error(t_6168, t_4d24, 0x101e8b890);  /* 0x101036188 */
    _closedir(t_6054, t_4d24, 0x101e8b890);  /* 0x10103619c */
    *(uint64_t *)(frame + 0x39c) = ((*(uint32_t *)(t_6188)) == 0x0 ? 1 : 0);  /* 0x1010361a0 */
    if (((*(uint32_t *)(t_6188)) == 0x0 ) goto L_1010361c0;  /* 0x1010361bc */
    goto L_101036288;  /* 0x1010361bc */
    uint64_t t_61d0 = (uint64_t)_fstatat(a3, t_4d24, 0x101e8b890);  /* 0x1010361d0 */
    *(uint64_t *)(frame + 0x38c) = (t_61d0 == 0x0 ? 1 : 0);  /* 0x1010361dc */
    if ((t_61d0 == 0x0 ) goto L_1010361f0;  /* 0x1010361ec */
    goto L_101036288;  /* 0x1010361ec */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x101036208 */
    goto L_101036288;  /* dispatch[0] */  /* 0x101036218 */
    *(uint64_t *)(frame + 0x36c) = (0x20c == (*(uint32_t *)(t_6054)) ? 1 : 0);  /* 0x10103622c */
    if ((0x20c == (*(uint32_t *)(t_6054)) ) goto L_101036240;  /* 0x10103623c */
    goto L_101036288;  /* 0x10103623c */
    *(uint64_t *)(frame + 0x34c) = (0x7c8 == (*(uint64_t *)(t_6054 + 0x8)) ? 1 : 0);  /* 0x101036250 */
    if ((0x7c8 == (*(uint64_t *)(t_6054 + 0x8)) ) goto L_101036268;  /* 0x101036264 */
    goto L_1010364a0;  /* 0x101036264 */
    _close(-1);  /* 0x10103626c */
    goto L_1010366dc;  /* 0x10103627c */
L_101036280:;
    _close(0x1);  /* 0x101036284 */
L_101036288:;
    goto L_1010364a0;  /* 0x10103628c */
L_101036290:;
    _closedir(t_6054, t_4d24, 0x101e8b890);  /* 0x101036294 */
    goto L_101036288;  /* 0x1010362a4 */
L_1010362a8:;
    /* 0x1010362b4: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x1010362c0 */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x1010362e8 */
    uint64_t t_62f8 = (uint64_t)_unlinkat(a3, 0x3, 0x0);  /* 0x1010362f8 */
    ___error(t_62f8, 0x3, 0x0);  /* 0x101036300 */
    *(uint64_t *)(frame + 0x64c) = (t_62f8 == 0x0 ? 1 : 0);  /* 0x101036310 */
    if ((t_62f8 == 0x0 ) goto L_1010363ac;  /* 0x101036324 */
    goto L_101036328;  /* 0x101036324 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ? 1 : 0);  /* 0x101036338 */
    if (((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74)) & 0x6 != 0x0 ) goto L_101036354;  /* 0x101036350 */
    goto L_1010363ac;  /* 0x101036350 */
    uint64_t t_635c = (uint64_t)_fchflags(t_5cf8, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74), 0x0);  /* 0x10103635c */
    *(uint64_t *)(frame + 0x62c) = (t_635c == 0x0 ? 1 : 0);  /* 0x101036368 */
    if ((t_635c == 0x0 ) goto L_1010363ac;  /* 0x101036378 */
    goto L_10103637c;  /* 0x101036378 */
    uint64_t t_637c = (uint64_t)___error(t_635c, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 + 0x74), 0x0);  /* 0x10103637c */
    *(uint64_t *)(frame + 0x60c) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x101036390 */
    uint64_t v8_6398 = dispatch_table_101e8d288[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x101036398 */
    goto *(v8_6398);  /* unresolved indirect jump */  /* 0x1010363a8 */
    *(uint64_t *)(frame + 0x60c) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x1010363b8 */
    uint64_t v8_63c0 = dispatch_table_101e8d288[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x1010363c0 */
    goto *(v8_63c0);  /* unresolved indirect jump */  /* 0x1010363c8 */
    uint64_t t_63d8 = (uint64_t)_fchflags(a3, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 + 0x74), 0x0);  /* 0x1010363d8 */
    *(uint64_t *)(frame + 0x5fc) = (t_63d8 == 0x0 ? 1 : 0);  /* 0x1010363e4 */
    if ((t_63d8 == 0x0 ) goto L_1010367ac;  /* 0x1010363f4 */
    goto L_1010363f8;  /* 0x1010363f4 */
    uint64_t t_63f8 = (uint64_t)___error(t_63d8, *(uint32_t *)((frame + 0x0) - 0x90 - 0x90 + 0x74), 0x0);  /* 0x1010363f8 */
    /* 0x10103640c: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x5dc) = (t_5cf8 == 0x0 ? 1 : 0);  /* 0x101036414 */
    if ((t_5cf8 == 0x0 ) goto L_101036430;  /* 0x10103642c */
    goto L_1010367d4;  /* 0x10103642c */
    *(uint64_t *)(frame + 0x5bc) = (t_62f8 == 0x0 ? 1 : 0);  /* 0x101036438 */
    if ((t_62f8 == 0x0 ) goto L_101036808;  /* 0x101036458 */
    goto L_10103645c;  /* 0x101036458 */
    /* 0x101036464: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x101036470 */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x101036480 */
    *(uint64_t *)(frame + 0x32c) = ((*(uint32_t *)(t_63f8)) == 0x2 ? 1 : 0);  /* 0x10103648c */
    if (((*(uint32_t *)(t_63f8)) == 0x2 ) goto L_101036700;  /* 0x10103649c */
    goto L_1010364a0;  /* 0x10103649c */
L_1010364a0:;
    _objc_retain(0x101e8b890);  /* 0x1010364b8 */
    *(uint64_t *)(frame + 0x31c) = 0x1 csinc 0;  /* 0x1010364c4 */
    goto *(dispatch_101e8d4b8[0x1 csinc 0]);  /* table 101e8d4b8, 32 entries; first: 0x1010364dc, 0x101036694, 0x101036694, 0x101036514, 0x101036694, 0x101036544 ... */  /* 0x1010364d8 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint32_t *)(t_6054 + 0x74)) + (0x180080 | ~ (*(uint32_t *)(t_6054 + 0x74))) == 0x1 ? 1 : 0);  /* 0x1010364f8 */
    uint64_t v9_6500 = dispatch_table_101e8d4c8[((*(uint32_t *)(t_6054 + 0x74)) + (0x180080 | ~ (*(uint32_t *)(t_6054 + 0x74))) == 0x1 ? 1 : 0)];  /* 0x101036500 */
    goto *(v9_6500);  /* unresolved indirect jump */  /* 0x101036510 */
    *(uint64_t *)(frame + 0x2fc) = ((*(uint32_t *)(t_6054 + 0x74)) | ~ 0x60006 == 0x1 ? 1 : 0);  /* 0x101036528 */
    if (((*(uint32_t *)(t_6054 + 0x74)) | ~ 0x60006 == 0x1 ) goto L_101036544;  /* 0x101036540 */
    goto L_101036694;  /* 0x101036540 */
    uint64_t t_6570 = (uint64_t)_objc_retain(((*(uint16_t *)(t_6054 + 0x4)) ^ 0xf000 | 0xfff == 0xbfff ? 0x101e8b670 : 0x101e8b690));  /* 0x101036570 */
    uint64_t t_657c = (uint64_t)_fstat(a3, (frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10 - 0x90, 0x0);  /* 0x10103657c */
    *(uint64_t *)(frame + 0x2ec) = (t_657c == 0x0 ? 1 : 0);  /* 0x101036588 */
    if ((t_657c == 0x0 ) goto L_10103659c;  /* 0x101036598 */
    goto L_101036604;  /* 0x101036598 */
    uint64_t v9_65b0 = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10 - 0x90 + 0x74)) == 0x180080 ? 1 : 0);  /* 0x1010365b0 */
    *(uint64_t *)(frame + 0x2dc) = v9_65b0;  /* 0x1010365b4 */
    goto *(dispatch_101e8d4f8[v9_65b0]);  /* table 101e8d4f8, 24 entries; first: 0x1010365f8, 0x1010365d0, 0x1010365f8, 0x101036758, 0x101036604, 0x101036780 ... */  /* 0x1010365cc */
    uint64_t v8_65d8 = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10 - 0x90 + 0x74)) == 0x60006 ? 1 : 0);  /* 0x1010365d8 */
    *(uint64_t *)(frame + 0x2cc) = v8_65d8;  /* 0x1010365dc */
    goto *(dispatch_101e8d508[v8_65d8]);  /* table 101e8d508, 22 entries; first: 0x1010365f8, 0x101036758, 0x101036604, 0x101036780, 0x101036604, 0x1010365f8 ... */  /* 0x1010365f4 */
    _objc_release(((*(uint16_t *)(t_6054 + 0x4)) ^ 0xf000 | 0xfff == 0xbfff ? 0x101e8b670 : 0x101e8b690));  /* 0x1010365fc */
    id r_6614 = [0x101e8b6d0 isEqualToString:0x101e8b690];  /* 0x101036614 */
    *(uint64_t *)(frame + 0x28c) = (0x1 & r_6614) ^ 0x1 | (t_5408 | t_54c8);  /* 0x10103662c */
    goto *(dispatch_101e8d538[(0x1 & r_6614) ^ 0x1 | (t_5408 | t_54c8)]);  /* table 101e8d538, 16 entries; first: 0x101036640, 0x101036694, 0x101036668, 0x101036694, 0x1010366c8, 0x1010366c4 ... */  /* 0x10103663c */
    id r_6648 = [*(uint64_t *)(t_536c) length:0x101e8b690];  /* 0x101036648 */
    *(uint64_t *)(frame + 0x27c) = (r_6648 == 0x0 ? 1 : 0);  /* 0x101036654 */
    if ((r_6648 == 0x0 ) goto L_101036694;  /* 0x101036664 */
    goto L_101036668;  /* 0x101036664 */
    id r_6678 = [0x101e8b710 stringByAppendingString:*(uint64_t *)(t_536c)];  /* 0x101036678 */
    uint64_t t_6680 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6678);  /* 0x101036680 */
    _objc_release(0x101e8b6d0);  /* 0x10103668c */
    uint64_t t_66a0 = sub_10102cce0(*(uint64_t *)(frame + 0x110), t_6680, *(uint32_t *)(t_63f8), 0x20, a4, a5);  /* 0x1010366a0 */
    *(uint64_t *)(frame + 0x24c) = -1;  /* 0x1010366b0 */
    goto L_101036a6c;  /* dispatch[-1] */  /* 0x1010366c0 */
    _close(-1);  /* 0x1010366c4 */
    _objc_release(t_6680);  /* 0x1010366cc */
L_1010366dc:;
    _objc_release(*(uint64_t *)(t_536c));  /* 0x1010366e0 */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x1010366ec */
    goto L_101036948;  /* dispatch[1] */  /* 0x1010366fc */
    _objc_release(*(uint64_t *)(t_536c));  /* 0x101036704 */
    *(uint64_t *)(frame + 0x1ec) = -1;  /* 0x101036718 */
    goto L_101036a6c;  /* dispatch[-1] */  /* 0x101036730 */
    _close(-1);  /* 0x101036734 */
    *(uint64_t *)(frame + 0x1bc) = 0x0;  /* 0x101036744 */
    goto L_101035214;  /* dispatch[0] */  /* 0x101036754 */
    uint64_t t_6760 = (uint64_t)_geteuid(0, t_6680, *(uint32_t *)(t_63f8));  /* 0x101036760 */
    uint64_t v8_6768 = ((*(uint32_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10 - 0x90 + 0x10)) == t_6760 ? 1 : 0);  /* 0x101036768 */
    *(uint64_t *)(frame + 0x2bc) = v8_6768;  /* 0x10103676c */
    goto *(dispatch_101e8d518[v8_6768]);  /* table 101e8d518, 20 entries; first: 0x101036604, 0x101036780, 0x101036604, 0x1010365f8, 0x101036640, 0x101036694 ... */  /* 0x10103677c */
    uint64_t v8_678c = ((*(uint16_t *)((frame + 0x0) - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x90 - 0x10 - 0x10 - 0x90 + 0x4)) == 0x80 ? 1 : 0);  /* 0x10103678c */
    *(uint64_t *)(frame + 0x2ac) = v8_678c;  /* 0x101036790 */
    goto *(dispatch_101e8d528[v8_678c]);  /* table 101e8d528, 18 entries; first: 0x101036604, 0x1010365f8, 0x101036640, 0x101036694, 0x101036668, 0x101036694 ... */  /* 0x1010367a8 */
    /* 0x1010367b8: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x5dc) = (t_5cf8 == 0x0 ? 1 : 0);  /* 0x1010367c0 */
    if ((t_5cf8 == 0x0 ) goto L_101036430;  /* 0x1010367d0 */
    goto L_1010367d4;  /* 0x1010367d0 */
    _close(t_5cf8);  /* 0x1010367d8 */
    *(uint64_t *)(frame + 0x5bc) = (t_62f8 == 0x0 ? 1 : 0);  /* 0x1010367e4 */
    if ((t_62f8 == 0x0 ) goto L_101036808;  /* 0x101036804 */
    goto L_10103645c;  /* 0x101036804 */
    *(uint64_t *)(frame + 0x4fc) = (a3 == 0x0 ? 1 : 0);  /* 0x101036810 */
    if ((a3 == 0x0 ) goto L_10103687c;  /* 0x101036820 */
    goto L_101036824;  /* 0x101036820 */
    /* 0x10103682c: ccmp w24, #1, #0, eq */
    *(uint64_t *)(frame + 0x4cc) = ((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1;  /* 0x101036838 */
    goto *(dispatch_101e8d358[((*(uint16_t *)(a5 + 0x4)) & 0xf000 != 0x4 ? 1 : 0) ^ 0x1]);  /* table 101e8d358, 64 entries; first: 0x101036484, 0x101035f14, 0x101036288, 0x101035f3c, 0x101036288, 0x101035f64 ... */  /* 0x101036858 */
    *(uint64_t *)(frame + 0x6bc) = ((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0);  /* 0x101036868 */
    uint64_t v8_6870 = dispatch_table_101e8d1e8[((*(uint32_t *)(v8_57d0 + 0x74)) ^ 0xfffffff9 & (*(uint32_t *)(v8_57d0 + 0x74)) != 0x0 ? 1 : 0)];  /* 0x101036870 */
    goto *(v8_6870);  /* unresolved indirect jump */  /* 0x101036878 */
    *(uint64_t *)(frame + 0x4ec) = -1;  /* 0x101036888 */
    goto L_101036694;  /* dispatch[-1] */  /* 0x101036898 */
    _close(-1);  /* 0x1010368a0 */
    goto L_1010366dc;  /* 0x1010368c0 */
L_1010368c4:;
    uint64_t t_68c4 = (uint64_t)___error(0, t_6680, *(uint32_t *)(t_63f8));  /* 0x1010368c4 */
    goto L_1010368fc;  /* 0x1010368d8 */
L_1010368dc:;
    uint64_t t_68dc = (uint64_t)___error(*(uint32_t *)(t_63f8), 0x101e8b8b0, *(uint32_t *)(t_68c4));  /* 0x1010368dc */
    _close(0x101e8b6f0);  /* 0x1010368e8 */
L_1010368fc:;
    uint64_t t_68fc = sub_10102cce0(*(uint32_t *)(t_63f8), 0x101e8b590, *(uint32_t *)(t_68dc), 0x20, a4, a5);  /* 0x1010368fc */
    goto L_101036958;  /* 0x101036904 */
L_101036908:;
    uint64_t t_6908 = (uint64_t)___error(t_68fc, 0x101e8b590, *(uint32_t *)(t_68dc));  /* 0x101036908 */
    *(uint64_t *)(frame + 0xbec) = ((*(uint32_t *)(t_6908)) == 0x0 ? 1 : 0);  /* 0x101036918 */
    if (((*(uint32_t *)(t_6908)) == 0x0 ) goto L_101036948;  /* 0x101036928 */
    goto L_10103692c;  /* 0x101036928 */
    uint64_t t_692c = (uint64_t)___error(t_6908, 0x101e8b590, *(uint32_t *)(t_68dc));  /* 0x10103692c */
    uint64_t t_6940 = sub_10102cce0(*(uint32_t *)(t_63f8), 0x101e8b5b0, *(uint32_t *)(t_692c), 0x20, a4, a5);  /* 0x101036940 */
    _closedir(a0, 0x101e8b5b0, *(uint32_t *)(t_692c));  /* 0x10103694c */
L_101036958:;
    _objc_release(a0);  /* 0x10103695c */
    _objc_release(0x3);  /* 0x101036964 */
    return 0x0;  /* 0x101036988 */
}

// ---- 0x10103698c..0x101036a94 (66 insns) ----
uint64_t sub_10103698c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t r_69c0;
    uint64_t t_69c8;
L_10103698c:;
    *(uint64_t *)(frame + 0xc4) = 0x101e8d588;  /* 0x1010369b0 */
    _objc_retainAutorelease(a0, a1, a2);  /* 0x1010369b4 */
    id r_69c0 = [0 fileSystemRepresentation:a2];  /* 0x1010369c0 */
    uint64_t t_69c8 = (uint64_t)_lstat(r_69c0, frame + 0x2c, a2);  /* 0x1010369c8 */
    *(uint64_t *)(frame + 0xc0) = (t_69c8 == 0x0 ? 1 : 0);  /* 0x1010369e4 */
    *(uint64_t *)(frame + 0x24) = 0x101e8d598;  /* 0x1010369f0 */
    *(uint64_t *)(frame + 0x14) = 0x101e8d5a8;  /* 0x1010369fc */
    *(uint64_t *)(frame + 0x4) = 0x101e8b8d0;  /* 0x101036a08 */
    *(uint64_t *)(frame + 0x0) = 0x19e;  /* 0x101036a10 */
    if ((t_69c8 == 0x0 ) goto L_101036a1c;  /* 0x101036a18 */
    goto L_101036a84;  /* 0x101036a18 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(frame + 0x2c)) == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x101036a30 */
    if (((*(uint32_t *)(frame + 0x2c)) == (*(uint32_t *)(a1)) ) goto L_101036a44;  /* 0x101036a40 */
    goto L_101036a84;  /* 0x101036a40 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(frame + 0x34)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x101036a58 */
    if (((*(uint64_t *)(frame + 0x34)) == (*(uint64_t *)(a1 + 0x8)) ) goto L_101036a6c;  /* 0x101036a68 */
    goto L_101036a84;  /* 0x101036a68 */
    /* 0x101036a7c: ccmp w8, w9, #4, ne */
    return ((*(uint16_t *)(frame + 0x30)) & 0xf000 == 0x8 ? 1 : 0);  /* 0x101036a90 */
}

// ---- 0x101036a94..0x101036d40 (171 insns) ----
uint64_t sub_101036a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t r_6c48;
    uint64_t t_6b80;
    uint64_t t_6c00;
    uint64_t t_6c38;
    uint64_t v8_6cf8;
    uint64_t v9_6cec;
L_101036a94:;
    *(uint64_t *)(frame + 0x54) = 0x101e8dc28;  /* 0x101036abc */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x101036b14 */
    *(uint64_t *)(frame + 0x44) = 0x101e8dc38;  /* 0x101036b18 */
    *(uint64_t *)(frame + 0x34) = 0x101e8dc48;  /* 0x101036b34 */
    *(uint64_t *)(frame + 0x24) = 0x101e8dc58;  /* 0x101036b40 */
    *(uint64_t *)(frame + 0x14) = 0x101e8d8b0;  /* 0x101036b54 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x101036b58 */
    *(uint64_t *)(frame + 0x4) = 0x101e8d8b0;  /* 0x101036b5c */
    *(uint64_t *)(frame + 0x0) = 0x4;  /* 0x101036b64 */
    goto L_101036cc4;  /* dispatch[1] */  /* 0x101036b6c */
    _objc_release(a0);  /* 0x101036b78 */
    uint64_t t_6b80 = (uint64_t)__Unwind_Resume(a0, a1, a2);  /* 0x101036b80 */
    _objc_release(*(uint64_t *)(0x68bd9d7a + 0xce0));  /* 0x101036b8c */
    _objc_release(*(uint64_t *)(0x68bd9d7a + 0xce0));  /* 0x101036be0 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101036be4 */
    goto L_101036bf8;  /* dispatch[1] */  /* 0x101036bf4 */
    uint64_t t_6c00 = (uint64_t)_pthread_mutex_unlock(0x101e8d5c8, a1, a2);  /* 0x101036c00 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101036c2c;  /* 0x101036c24 */
L_101036c28:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101036c28 */
L_101036c2c:;
    goto L_1018dae94;  /* 0x101036c2c */
L_101036c30:;
    uint64_t t_6c38 = (uint64_t)_pthread_mutex_lock(0x101e8d5c8, a1, a2);  /* 0x101036c38 */
    id r_6c48 = [a0 copy:a2];  /* 0x101036c48 */
    /* 0x101036c80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x101036ca4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd4)) + 0x1));  /* unresolved indirect jump */  /* 0x101036cb8 */
    _objc_retain(a0);  /* 0x101036cc0 */
    uint64_t v9_6cec = (0xf685f73a | r_6c48) & ~ (0xf685f73a ^ r_6c48) & ~ 0x102083000 * (0x102083000 & ~ (0xf685f73a | r_6c48) & ~ (0xf685f73a ^ r_6c48));  /* 0x101036cec */
    uint64_t v8_6cf8 = (0xf685f73a | r_6c48) & ~ (0xf685f73a ^ r_6c48) | 0x102083000 madd (0xf685f73a | r_6c48) & ~ (0xf685f73a ^ r_6c48) & 0x102083000;  /* 0x101036cf8 */
    _objc_retain(a0);  /* 0x101036d28 */
    *(uint64_t *)(frame + 0xe0) = ((v8_6cf8 | 0x1) madd (v8_6cf8 & 0x1) == 0x151509df ? 1 : 0);  /* 0x101036d2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((v8_6cf8 | 0x1) madd (v8_6cf8 & 0x1) == 0x151509df ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101036d3c */
}

// ---- 0x101036d40..0x1010385f4 (1581 insns) ----
uint64_t sub_101036d40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x640];
    uint64_t r_7f4c;
    uint64_t r_8200;
    uint64_t t_7974;
    uint64_t t_79ac;
    uint64_t t_7a2c;
    uint64_t t_7b00;
    uint64_t t_7b50;
    uint64_t t_7b54;
    uint64_t t_7b60;
    uint64_t t_7c24;
    uint64_t t_7c28;
    uint64_t t_7c50;
    uint64_t t_7c58;
    uint64_t t_7c80;
    uint64_t t_7cc8;
    uint64_t t_7ccc;
    uint64_t t_7d28;
    uint64_t t_7d2c;
    uint64_t t_7d68;
    uint64_t t_7dac;
    uint64_t t_7e70;
    uint64_t t_7f08;
    uint64_t t_7f54;
    uint64_t t_8208;
    uint64_t t_8300;
    uint64_t t_8344;
    uint64_t t_83ec;
    uint64_t t_83f0;
    uint64_t t_845c;
    uint64_t t_8460;
    uint64_t t_8578;
    uint64_t t_85dc;
    uint64_t v10_82c4;
    uint64_t v11_7054;
    uint64_t v22_8554;
    uint64_t v26_8450;
    uint64_t v2_70a8;
    uint64_t v3_7648;
    uint64_t v8_7d10;
    uint64_t v8_7f28;
    uint64_t v8_7fc0;
    uint64_t v8_85e8;
    uint64_t v9_7ec8;
L_101036d40:;
    *(uint64_t *)(frame + 0x360) = 0x101e8dc68;  /* 0x101036d70 */
    *(uint64_t *)(frame + 0x35c) = ((*(uint32_t *)(0x102083cf0)) == 0x0 ? 1 : 0);  /* 0x101036d90 */
    *(uint64_t *)(frame + 0x350) = 0x101e8dc78;  /* 0x101036d9c */
    *(uint64_t *)(frame + 0x340) = 0x101e8dc88;  /* 0x101036da8 */
    *(uint64_t *)(frame + 0x330) = 0x101e8d8b0;  /* 0x101036db4 */
    *(uint64_t *)(frame + 0x32c) = 0xd;  /* 0x101036dbc */
    *(uint64_t *)(frame + 0x320) = 0x101e8dc98;  /* 0x101036dc8 */
    *(uint64_t *)(frame + 0x310) = 0x101e8dca8;  /* 0x101036dd4 */
    *(uint64_t *)(frame + 0x300) = 0x101e8d8b0;  /* 0x101036dd8 */
    *(uint64_t *)(frame + 0x2fc) = 0x37;  /* 0x101036de0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e8dcb8;  /* 0x101036dec */
    *(uint64_t *)(frame + 0x2e0) = 0x101e8dcc8;  /* 0x101036df8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e8dcd8;  /* 0x101036e04 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e8dce8;  /* 0x101036e10 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e8dcf8;  /* 0x101036e1c */
    *(uint64_t *)(frame + 0x2a0) = 0x101e8d8b0;  /* 0x101036e20 */
    *(uint64_t *)(frame + 0x29c) = 0x1a;  /* 0x101036e28 */
    *(uint64_t *)(frame + 0x290) = 0x101e8d8b0;  /* 0x101036e2c */
    *(uint64_t *)(frame + 0x28c) = 0x1a;  /* 0x101036e30 */
    *(uint64_t *)(frame + 0x280) = 0x101e8d8b0;  /* 0x101036e34 */
    *(uint64_t *)(frame + 0x270) = 0x101e8dd08;  /* 0x101036e44 */
    *(uint64_t *)(frame + 0x27c) = 0x1b;  /* 0x101036e50 */
    *(uint64_t *)(frame + 0x260) = 0x101e8dd18;  /* 0x101036e54 */
    *(uint64_t *)(frame + 0x250) = 0x101e8d8b0;  /* 0x101036e58 */
    *(uint64_t *)(frame + 0x24c) = 0x37;  /* 0x101036e5c */
    *(uint64_t *)(frame + 0x240) = 0x101e8dd28;  /* 0x101036e68 */
    *(uint64_t *)(frame + 0x230) = 0x101e8dd38;  /* 0x101036e74 */
    *(uint64_t *)(frame + 0x220) = 0x101e8dd48;  /* 0x101036e80 */
    *(uint64_t *)(frame + 0x210) = 0x101e8dd58;  /* 0x101036e8c */
    *(uint64_t *)(frame + 0x200) = 0x101e8dd68;  /* 0x101036e98 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e8dd78;  /* 0x101036ea4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e8dd88;  /* 0x101036eb0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e8dd98;  /* 0x101036ebc */
    *(uint64_t *)(frame + 0x1c0) = 0x101e8dda8;  /* 0x101036ec8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e8d8b0;  /* 0x101036ecc */
    *(uint64_t *)(frame + 0x1ac) = 0x37;  /* 0x101036ed0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e8ddb8;  /* 0x101036edc */
    *(uint64_t *)(frame + 0x190) = 0x101e8ddc8;  /* 0x101036ee8 */
    *(uint64_t *)(frame + 0x180) = 0x101e8d8b0;  /* 0x101036eec */
    *(uint64_t *)(frame + 0x17c) = 0x2c;  /* 0x101036ef4 */
    *(uint64_t *)(frame + 0x170) = 0x101e8ddd8;  /* 0x101036f00 */
    *(uint64_t *)(frame + 0x160) = 0x101e8dde8;  /* 0x101036f0c */
    *(uint64_t *)(frame + 0x150) = 0x101e8ddf8;  /* 0x101036f18 */
    *(uint64_t *)(frame + 0x140) = 0x101e8de08;  /* 0x101036f24 */
    *(uint64_t *)(frame + 0x130) = 0x101e8de18;  /* 0x101036f30 */
    *(uint64_t *)(frame + 0x120) = 0x101e8de28;  /* 0x101036f3c */
    *(uint64_t *)(frame + 0x110) = 0x101e8de38;  /* 0x101036f48 */
    *(uint64_t *)(frame + 0x100) = 0x101e8d8b0;  /* 0x101036f4c */
    *(uint64_t *)(frame + 0xfc) = 0x1b;  /* 0x101036f50 */
    *(uint64_t *)(frame + 0xf0) = 0x101e8d8b0;  /* 0x101036f54 */
    *(uint64_t *)(frame + 0xec) = 0x37;  /* 0x101036f58 */
    *(uint64_t *)(frame + 0xe0) = 0x101e8d8b0;  /* 0x101036f5c */
    *(uint64_t *)(frame + 0xdc) = 0x37;  /* 0x101036f60 */
    *(uint64_t *)(frame + 0xd0) = 0x101e8de48;  /* 0x101036f6c */
    *(uint64_t *)(frame + 0xc0) = 0x101e8de58;  /* 0x101036f78 */
    *(uint64_t *)(frame + 0xb0) = 0x101e8d8b0;  /* 0x101036f7c */
    *(uint64_t *)(frame + 0xac) = 0xb;  /* 0x101036f84 */
    *(uint64_t *)(frame + 0xa0) = 0x101e8d8b0;  /* 0x101036f88 */
    *(uint64_t *)(frame + 0x9c) = 0x13;  /* 0x101036f90 */
    *(uint64_t *)(frame + 0x90) = 0x101e8d8b0;  /* 0x101036f94 */
    *(uint64_t *)(frame + 0x8c) = 0x16;  /* 0x101036f9c */
    *(uint64_t *)(frame + 0x80) = 0x101e8d8b0;  /* 0x101036fa0 */
    *(uint64_t *)(frame + 0x7c) = 0x1d;  /* 0x101036fa8 */
    *(uint64_t *)(frame + 0x70) = 0x101e8d8b0;  /* 0x101036fac */
    *(uint64_t *)(frame + 0x6c) = 0x20;  /* 0x101036fb4 */
    *(uint64_t *)(frame + 0x60) = 0x101e8d8b0;  /* 0x101036fb8 */
    *(uint64_t *)(frame + 0x5c) = 0x24;  /* 0x101036fc0 */
    *(uint64_t *)(frame + 0x50) = 0x101e8d8b0;  /* 0x101036fc4 */
    *(uint64_t *)(frame + 0x4c) = 0x27;  /* 0x101036fcc */
    *(uint64_t *)(frame + 0x40) = 0x101e8d8b0;  /* 0x101036fd0 */
    *(uint64_t *)(frame + 0x3c) = 0x2a;  /* 0x101036fd8 */
    *(uint64_t *)(frame + 0x30) = 0x101e8d8b0;  /* 0x101036fdc */
    *(uint64_t *)(frame + 0x2c) = 0x2d;  /* 0x101036fe4 */
    *(uint64_t *)(frame + 0x20) = 0x101e8d8b0;  /* 0x101036fe8 */
    *(uint64_t *)(frame + 0x1c) = 0x30;  /* 0x101036ff0 */
    *(uint64_t *)(frame + 0x10) = 0x101e8d8b0;  /* 0x101036ff4 */
    *(uint64_t *)(frame + 0xc) = 0x38;  /* 0x101036ffc */
    if (((*(uint32_t *)(0x102083cf0)) == 0x0 ) goto L_101037008;  /* 0x101037004 */
    goto L_101037938;  /* 0x101037004 */
    uint64_t v11_7054 = (0x221412e0 & ~ 0xced3f26f) | (0xced3f26f & ~ 0x221412e0) ^ (0x221412e0 & ~ 0x4967ad9d) | (0x4967ad9d & ~ 0x221412e0) | ~ (0xced3f26f | ~ 0x4967ad9d);  /* 0x101037054 */
    /* 0x101037064: umull x11, w11, w12 */
    /* 0x101037088: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x34c) = ((v11_7054 >> 0x2) >> 0x36 + 0x61e60fdc - (v11_7054 >> 0x2) >> 0x36 & 0xfffffffc >> 0x3e == 0x58ac6d45 ? 1 : 0);  /* 0x1010370a0 */
    uint64_t v2_70a8 = dispatch_table_101e8dc78[((v11_7054 >> 0x2) >> 0x36 + 0x61e60fdc - (v11_7054 >> 0x2) >> 0x36 & 0xfffffffc >> 0x3e == 0x58ac6d45 ? 1 : 0)];  /* 0x1010370a8 */
    goto *(v2_70a8);  /* unresolved indirect jump */  /* 0x1010370f0 */
    *(uint8_t *)(0x101e8d6a0) = 0x44444445;  /* 0x1010370fc */
    *(uint8_t *)(0x101e8d6a0 + 0x1) = 0x52;  /* 0x10103710c */
    *(uint8_t *)(0x101e8d6a0 + 0x2) = 0x52;  /* 0x10103711c */
    *(uint8_t *)(0x101e8d6a0 + 0x3) = 0x4f;  /* 0x101037128 */
    *(uint8_t *)(0x101e8d6a0 + 0x4) = 0x5 | (0xba & ~ 0x17);  /* 0x101037148 */
    *(uint8_t *)(0x101e8d6a0 + 0x5) = (0x13 & ~ 0x3e) | 0x2c;  /* 0x101037164 */
    *(uint8_t *)(0x101e8d6a0 + 0x6) = 0x3f;  /* 0x101037178 */
    *(uint8_t *)(0x101e8d6a0 + 0x7) = 0x30;  /* 0x101037188 */
    *(uint8_t *)(0x101e8d6a0 + 0x8) = 0x32;  /* 0x101037198 */
    *(uint8_t *)(0x101e8d6a0 + 0x9) = (0x21 & ~ 0x1b) | 0x1a;  /* 0x1010371b4 */
    *(uint8_t *)(0x101e8d6a0 + 0xa) = 0x7c;  /* 0x1010371c8 */
    *(uint8_t *)(0x101e8d6a0 + 0xb) = 0x25;  /* 0x1010371d8 */
    *(uint8_t *)(0x101e8d6a0 + 0xc) = 0xbf & (0x41 | ~ 0x1);  /* 0x1010371f4 */
    *(uint8_t *)(0x101e8d6a0 + 0xd) = 0x23;  /* 0x10103720c */
    *(uint8_t *)(0x101e8d68a) = (0x13 & ~ 0xaa) | 0xa8 ^ 0xcccccccc;  /* 0x101037224 */
    *(uint8_t *)(0x101e8d68a + 0x1) = 0x6e;  /* 0x101037234 */
    *(uint8_t *)(0x101e8d68a + 0x2) = (0xdb | ~ 0x4f) & 0x6f;  /* 0x101037250 */
    *(uint8_t *)(0x101e8d68a + 0x3) = (0xd0 & ~ 0xbe) | 0x2e;  /* 0x10103726c */
    *(uint8_t *)(0x101e8d68a + 0x4) = 0xffffff6f;  /* 0x101037278 */
    *(uint8_t *)(0x101e8d68a + 0x5) = (0x61 & ~ 0x95) | 0x94 ^ 0xffffff83;  /* 0x101037298 */
    *(uint8_t *)(0x101e8d68a + 0x6) = (0xaf & ~ 0x76) | 0x50 ^ 0xb7;  /* 0x1010372bc */
    *(uint8_t *)(0x101e8d68a + 0x7) = 0x0;  /* 0x1010372cc */
    *(uint8_t *)(0x101e8d674) = 0x45;  /* 0x1010372dc */
    *(uint8_t *)(0x101e8d674 + 0x1) = 0x52;  /* 0x1010372e8 */
    *(uint8_t *)(0x101e8d674 + 0x2) = (0x73 & ~ 0x21) | 0x0;  /* 0x101037304 */
    *(uint8_t *)(0x101e8d674 + 0x3) = 0x4f;  /* 0x101037310 */
    *(uint8_t *)(0x101e8d674 + 0x4) = 0xad;  /* 0x10103731c */
    *(uint8_t *)(0x101e8d674 + 0x5) = 0x2d;  /* 0x10103732c */
    *(uint8_t *)(0x101e8d674 + 0x6) = (0x72 | ~ 0xbe) & 0xbf;  /* 0x101037348 */
    *(uint8_t *)(0x101e8d674 + 0x7) = 0x30;  /* 0x101037358 */
    *(uint8_t *)(0x101e8d674 + 0x8) = 0x31;  /* 0x101037368 */
    *(uint8_t *)(0x101e8d674 + 0x9) = 0xcccccc3a;  /* 0x101037374 */
    *(uint8_t *)(0x101e8d674 + 0xa) = 0x20;  /* 0x101037384 */
    *(uint8_t *)(0x101e8d674 + 0xb) = 0x25;  /* 0x101037394 */
    *(uint8_t *)(0x101e8d674 + 0xc) = (0xd3 & ~ 0xdd) | 0xc ^ 0x4e;  /* 0x1010373b4 */
    *(uint8_t *)(0x101e8d674 + 0xd) = (0xb8 | ~ 0x47) & 0x47;  /* 0x1010373d0 */
    *(uint8_t *)(0x101e8d657) = 0x45;  /* 0x1010373dc */
    *(uint8_t *)(0x101e8d657 + 0x1) = (0x14 & ~ 0x77) | 0x63 ^ 0x31;  /* 0x101037400 */
    *(uint8_t *)(0x101e8d657 + 0x2) = 0x53;  /* 0x101037414 */
    *(uint8_t *)(0x101e8d657 + 0x3) = (0xbc | ~ 0xc) & 0x4f;  /* 0x101037430 */
    *(uint8_t *)(0x101e8d657 + 0x4) = (0x20 & ~ 0x72) | 0x52;  /* 0x101037448 */
    *(uint8_t *)(0x101e8d657 + 0x5) = 0x2d;  /* 0x101037454 */
    *(uint8_t *)(0x101e8d657 + 0x6) = 0x33;  /* 0x101037464 */
    *(uint8_t *)(0x101e8d657 + 0x7) = 0x30;  /* 0x101037474 */
    *(uint8_t *)(0x101e8d657 + 0x8) = 0x3f;  /* 0x101037488 */
    *(uint8_t *)(0x101e8d657 + 0x9) = 0x20;  /* 0x101037494 */
    *(uint8_t *)(0x101e8d657 + 0xa) = (0x86 & ~ 0xf7) | 0x71 ^ 0x59;  /* 0x1010374b8 */
    *(uint8_t *)(0x101e8d657 + 0xb) = 0xff & (0x12 | ~ 0x37);  /* 0x1010374d4 */
    *(uint8_t *)(0x101e8d657 + 0xc) = 0x7d;  /* 0x1010374ec */
    *(uint8_t *)(0x101e8d657 + 0xd) = 0xffffff29;  /* 0x1010374f8 */
    *(uint8_t *)(0x101e8d657 + 0xe) = 0x0;  /* 0x101037504 */
    *(uint8_t *)(0x101e8d6a0) = 0x45;  /* 0x101037528 */
    *(uint8_t *)(0x101e8d6a0 + 0x1) = (0xed | ~ 0x40) & 0x52;  /* 0x101037544 */
    *(uint8_t *)(0x101e8d6a0 + 0x2) = 0x52;  /* 0x101037554 */
    *(uint8_t *)(0x101e8d6a0 + 0x3) = (0x6c & ~ 0x50) | 0x10 ^ 0x73;  /* 0x101037578 */
    *(uint8_t *)(0x101e8d6a0 + 0x4) = 0x52;  /* 0x10103758c */
    *(uint8_t *)(0x101e8d6a0 + 0x5) = 0x2d;  /* 0x1010375a4 */
    *(uint8_t *)(0x101e8d6a0 + 0x6) = 0x33;  /* 0x1010375c0 */
    *(uint8_t *)(0x101e8d6a0 + 0x7) = 0x30;  /* 0x1010375d4 */
    *(uint8_t *)(0x101e8d6a0 + 0x8) = 0x36;  /* 0x1010375ec */
    *(uint8_t *)(0x101e8d6a0 + 0x9) = 0x3a;  /* 0x1010375fc */
    *(uint8_t *)(0x101e8d6a0 + 0xa) = 0xa7;  /* 0x10103761c */
    *(uint8_t *)(0x101e8d6a0 + 0xb) = 0x65;  /* 0x101037630 */
    *(uint8_t *)(0x101e8d6a0 + 0xc) = 0x40;  /* 0x101037644 */
    uint64_t v3_7648 = (0x3ffff5f7 & ~ 0x39fff4f2) + 0x388a61db * 0x179bc908 + 0xe4d7154 - (0x3ffff5f7 & ~ 0x39fff4f2) + 0x388a61db * 0x179bc908 & 0xe4d7154;  /* 0x101037648 */
    *(uint8_t *)(0x101e8d6a0 + 0xd) = 0x0;  /* 0x101037660 */
    *(uint8_t *)(0x101e8d68a) = 0xffffff75;  /* 0x101037674 */
    *(uint8_t *)(0x101e8d68a + 0x1) = 0x6e;  /* 0x101037684 */
    *(uint8_t *)(0x101e8d68a + 0x2) = 0xffffff88;  /* 0x1010376a0 */
    *(uint8_t *)(0x101e8d68a + 0x3) = 0x6e;  /* 0x1010376b0 */
    *(uint8_t *)(0x101e8d68a + 0x4) = 0xffffffffffffffef;  /* 0x1010376c4 */
    *(uint8_t *)(0x101e8d68a + 0x5) = (0xe2 & ~ 0x95) | 0x15;  /* 0x1010376e0 */
    *(uint8_t *)(0x101e8d68a + 0x6) = 0x6e;  /* 0x1010376ec */
    *(uint8_t *)(0x101e8d68a + 0x7) = 0x68 | (0x97 & ~ 0x68);  /* 0x10103770c */
    *(uint8_t *)(0x101e8d674) = 0x45;  /* 0x10103771c */
    *(uint8_t *)(0x101e8d674 + 0x1) = 0x28 | (0x97 & ~ 0x3a);  /* 0x101037734 */
    *(uint8_t *)(0x101e8d674 + 0x2) = 0x52;  /* 0x101037740 */
    *(uint8_t *)(0x101e8d674 + 0x3) = 0x4f;  /* 0x10103774c */
    *(uint8_t *)(0x101e8d674 + 0x4) = 0xad;  /* 0x101037758 */
    *(uint8_t *)(0x101e8d674 + 0x5) = 0x2d;  /* 0x101037768 */
    *(uint8_t *)(0x101e8d674 + 0x6) = 0x33;  /* 0x101037778 */
    *(uint8_t *)(0x101e8d674 + 0x7) = 0x30;  /* 0x101037788 */
    *(uint8_t *)(0x101e8d674 + 0x8) = (0x85 & ~ 0xb4) | 0x30;  /* 0x1010377a4 */
    *(uint8_t *)(0x101e8d674 + 0x9) = 0xf6;  /* 0x1010377bc */
    *(uint8_t *)(0x101e8d674 + 0xa) = 0x20;  /* 0x1010377cc */
    *(uint8_t *)(0x101e8d674 + 0xb) = 0x25;  /* 0x1010377dc */
    *(uint8_t *)(0x101e8d674 + 0xc) = (0x9d & ~ 0xdd) | 0x40;  /* 0x1010377f8 */
    *(uint8_t *)(0x101e8d674 + 0xd) = 0x0;  /* 0x101037808 */
    *(uint8_t *)(0x101e8d657) = 0x45;  /* 0x101037814 */
    *(uint8_t *)(0x101e8d657 + 0x1) = 0x77;  /* 0x10103782c */
    *(uint8_t *)(0x101e8d657 + 0x2) = 0x52;  /* 0x101037838 */
    *(uint8_t *)(0x101e8d657 + 0x3) = (0x43 & ~ 0xc) | 0xc;  /* 0x101037854 */
    *(uint8_t *)(0x101e8d657 + 0x4) = 0x52;  /* 0x101037860 */
    *(uint8_t *)(0x101e8d657 + 0x5) = 0x2a;  /* 0x10103787c */
    *(uint8_t *)(0x101e8d657 + 0x6) = 0x33;  /* 0x10103788c */
    *(uint8_t *)(0x101e8d657 + 0x7) = 0xcf & (0x36 | ~ 0x6);  /* 0x1010378ac */
    *(uint8_t *)(0x101e8d657 + 0x8) = 0x33;  /* 0x1010378bc */
    *(uint8_t *)(0x101e8d657 + 0x9) = 0x20;  /* 0x1010378c8 */
    *(uint8_t *)(0x101e8d657 + 0xa) = 0xf7;  /* 0x1010378e0 */
    *(uint8_t *)(0x101e8d657 + 0xb) = 0x25;  /* 0x1010378ec */
    *(uint8_t *)(0x101e8d657 + 0xc) = 0x7d;  /* 0x101037904 */
    *(uint8_t *)(0x101e8d657 + 0xd) = 0xffffff29;  /* 0x101037910 */
    *(uint8_t *)(0x101e8d657 + 0xe) = 0x0;  /* 0x101037920 */
    *(uint64_t *)(frame + 0x33c) = (v3_7648 == 0xe9104080 ? 1 : 0);  /* 0x101037924 */
    if ((v3_7648 == 0xe9104080 ) goto L_101037508;  /* 0x101037934 */
    goto L_101037938;  /* 0x101037934 */
    *(uint64_t *)(0x102083cf0) = 0x1;  /* 0x10103793c */
    _pthread_mutex_lock(0x101e8d608, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)]);  /* 0x101037948 */
    /* 0x101037954: ldaprb w8, [x22] */
    *(uint64_t *)(frame + 0x31c) = 0x0;  /* 0x10103795c */
    goto L_10103798c;  /* dispatch[0] */  /* 0x101037970 */
    uint64_t t_7974 = sub_1013e5c7c(0, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037974 */
    *(uint64_t *)(frame + 0x30c) = t_7974;  /* 0x101037978 */
    goto *(dispatch_101e8dca8[t_7974]);  /* table 101e8dca8, 64 entries; first: 0x10103798c, 0x101037a28, 0x101037ae4, 0x101037a78, 0x101038178, 0x101038168 ... */  /* 0x101037988 */
    *(uint8_t *)(0x102083000 + 0xce8) = 0;  /* 0x101037990 */
    _objc_release(@"");  /* 0x1010379a8 */
    uint64_t t_79ac = sub_1013ff328(0, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x1010379ac */
    *(uint64_t *)(frame + 0x23c) = ((0xffffffff2fbffddc & ~ (0xffffffff2fbf3c1c & ~ 0x86e5c4)) > 0xc7f85494 ? 1 : 0);  /* 0x101037a14 */
    if (((0xffffffff2fbffddc & ~ (0xffffffff2fbf3c1c & ~ 0x86e5c4)) > 0xc7f85494 ) goto L_101038578;  /* 0x101037a24 */
    goto L_10103857c;  /* 0x101037a24 */
    /* 0x101037a28: fmov d0, #1.00000000 */
    uint64_t t_7a2c = sub_1010385f4(t_79ac, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037a2c */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x101037a44 */
    goto *(0x8008778201038510);  /* unresolved indirect jump */  /* 0x101037a54 */
    *(uint64_t *)(frame + 0x2ec) = 0x0;  /* 0x101037a64 */
    goto L_101037ae4;  /* dispatch[0] */  /* 0x101037a74 */
    *(uint64_t *)(frame + 0x2dc) = 0x0;  /* 0x101037ad0 */
    goto L_101038178;  /* dispatch[0] */  /* 0x101037ae0 */
    goto L_101037af4;  /* 0x101037ae4 */
L_101037ae8:;
    _objc_release(0x75cdc140);  /* 0x101037af0 */
L_101037af4:;
    __Unwind_Resume(t_7a2c, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)]);  /* 0x101037af8 */
    /* 0x101037afc: fmov d0, #1.00000000 */
    uint64_t t_7b00 = sub_1010385f4(0, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037b00 */
    /* 0x101037b08: stlrb w21, [x22] */
    *(uint8_t *)(0x96e56486 + 0xce8) = 0;  /* 0x101037b0c */
    _objc_release(@"");  /* 0x101037b18 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x101037b2c */
    goto *(0x8008778201038510);  /* unresolved indirect jump */  /* 0x101037b3c */
    uint64_t t_7b50 = sub_1013e2f78(0x101038ad8, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037b50 */
    uint64_t t_7b54 = sub_1013e32b4(t_7b50, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037b54 */
    uint64_t t_7b60 = sub_1013e2f78(0x0, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037b60 */
    *(uint64_t *)(frame + 0x20c) = (t_7b54 == 0x0 ? 1 : 0);  /* 0x101037b6c */
    if ((t_7b54 == 0x0 ) goto L_101037b80;  /* 0x101037b7c */
    goto L_101037dd8;  /* 0x101037b7c */
    *(uint64_t *)(frame + 0x1fc) = 0x1;  /* 0x101037bf4 */
    goto L_101037d6c;  /* dispatch[1] */  /* 0x101037c04 */
    *(uint64_t *)(frame + 0x11c) = t_7b60;  /* 0x101037c08 */
    goto *(dispatch_101e8de28[t_7b60]);  /* table 101e8de28, 56 entries; first: 0x101037c1c, 0x101037afc, 0x101037c40, 0x101037afc, 0x101038510, 0x101038504 ... */  /* 0x101037c18 */
    uint64_t t_7c24 = sub_1010385f4(t_7b60, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037c24 */
    uint64_t t_7c28 = sub_1013fd258(t_7c24, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037c28 */
    *(uint64_t *)(frame + 0x10c) = t_7c28;  /* 0x101037c2c */
    goto *(dispatch_101e8de38[t_7c28]);  /* table 101e8de38, 54 entries; first: 0x101037c40, 0x101037afc, 0x101038510, 0x101038504, 0x101038090, 0x101038504 ... */  /* 0x101037c3c */
    *(uint8_t *)(0x606311d9 + 0xce8) = 0xcccccccd;  /* 0x101037c44 */
    uint64_t t_7c50 = sub_1013eac48(t_7c28, 0x101e8d657, dispatch_table_101e8dc88[(v3_7648 == 0xe9104080 ? 1 : 0)], (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037c50 */
    uint64_t t_7c58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7c50);  /* 0x101037c58 */
    *(uint64_t *)(frame + 0x0) = t_7c58;  /* 0x101037c68 */
    [0x606311d9 stringWithFormat:0x1ceb59ccd];  /* 0x101037c78 */
    uint64_t t_7c80 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101037c80 */
    *(uint64_t *)(0x101e8d000 + 0x5c0) = t_7c80;  /* 0x101037c88 */
    _objc_release(@"");  /* 0x101037c90 */
    _objc_release(t_7c58);  /* 0x101037c98 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x101037cb0 */
    goto *(0x8008778201038510);  /* unresolved indirect jump */  /* 0x101037cc0 */
    /* ldr d0, [x27 + 0x58] (untracked base) */
    uint64_t t_7cc8 = sub_1010385f4(0, @selector(stringWithFormat:), 0x1ceb59ccd, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037cc8 */
    uint64_t t_7ccc = sub_1013febf0(t_7cc8, @selector(stringWithFormat:), 0x1ceb59ccd, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037ccc */
    uint64_t v8_7d10 = (w26 & ~ 0xdab7dab9) | (0xdab7dab9 & ~ w26) ^ (w26 & ~ 0xcccccccd) | (0xcccccccd & ~ w26) & 0x75cdcccd + (w26 & ~ 0xdab7dab9) | (0xdab7dab9 & ~ w26) ^ (w26 & ~ 0xcccccccd) | (0xcccccccd & ~ w26) | 0x75cdcccd;  /* 0x101037d10 */
    /* ldr d0, [x27 + 0x58] (untracked base) */
    uint64_t t_7d28 = sub_1010385f4(t_7ccc, @selector(stringWithFormat:), 0x1ceb59ccd, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037d28 */
    uint64_t t_7d2c = sub_1013febf0(t_7d28, @selector(stringWithFormat:), 0x1ceb59ccd, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037d2c */
    *(uint64_t *)(frame + 0x12c) = (v8_7d10 == 0x6d5a0000 ? 1 : 0);  /* 0x101037d30 */
    if ((v8_7d10 == 0x6d5a0000 ) goto L_101037cd0;  /* 0x101037d40 */
    goto L_101037c08;  /* 0x101037d40 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x101037d54 */
    goto *(0x8008778201038510);  /* unresolved indirect jump */  /* 0x101037d64 */
    uint64_t t_7d68 = sub_1013e5c7c(t_7d2c, @selector(stringWithFormat:), 0x1ceb59ccd, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037d68 */
    uint64_t t_7dac = sub_1013e5c7c(t_7d68, @selector(stringWithFormat:), 0x1ceb59ccd, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101037dac */
    *(uint64_t *)(frame + 0x1ec) = ((0xffdf383f & ~ 0xcccccccd) | ~ 0xffdffcff == 0x5bd20000 ? 1 : 0);  /* 0x101037db0 */
    if (((0xffdf383f & ~ 0xcccccccd) | ~ 0xffdffcff == 0x5bd20000 ) goto L_101037d68;  /* 0x101037dc0 */
    goto L_101037dc4;  /* 0x101037dc0 */
    *(uint64_t *)(frame + 0x1dc) = t_7dac;  /* 0x101037dc4 */
    goto *(dispatch_101e8dd88[t_7dac]);  /* table 101e8dd88, 64 entries; first: 0x101037dd8, 0x10103835c, 0x101037e84, 0x101037e44, 0x101037d44, 0x101037e84 ... */  /* 0x101037dd4 */
    /* 0x101037e18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1cc) = ((0x82080000 >> x0) == 0xc3150000 ? 1 : 0);  /* 0x101037e30 */
    if (((0x82080000 >> x0) == 0xc3150000 ) goto L_101037e44;  /* 0x101037e40 */
    goto L_101037e84;  /* 0x101037e40 */
    *(uint8_t *)(0x60630000 + 0xce8) = 0;  /* 0x101037e44 */
    *(uint64_t *)(frame + 0x0) = 0x75cd0000;  /* 0x101037e5c */
    [0x4008000000000214 stringWithFormat:x0 + 0x101e8d000];  /* 0x101037e68 */
    uint64_t t_7e70 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101037e70 */
    *(uint64_t *)(0x101e8d000 + 0x5c0) = t_7e70;  /* 0x101037e78 */
    _objc_release(@"");  /* 0x101037e80 */
    /* 0x101037ec0: eon w8, w8, w9 */
    uint64_t v9_7ec8 = (0x2b590000 & ~ 0xffedeffb) | (0xffedeffb & ~ 0x2b590000) ^ (0x2b590000 & ~ 0x7ef90000) | (0x7ef90000 & ~ 0x2b590000) | 0xe9740000;  /* 0x101037ec8 */
    *(uint8_t *)(0x60630000 + 0xce8) = 0;  /* 0x101037ee0 */
    [0x4008000000000214 stringWithFormat:x0 + 0x101e8d000];  /* 0x101037f00 */
    uint64_t t_7f08 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101037f08 */
    *(uint64_t *)(0x101e8d000 + 0x5c0) = t_7f08;  /* 0x101037f10 */
    _objc_release(@"");  /* 0x101037f18 */
    *(uint64_t *)(frame + 0x1bc) = ((0x2b590000 & ~ 0xffedeffb) | (0xffedeffb & ~ 0x2b590000) | ~ 0xe9740000 & v9_7ec8 == 0xc6fd0000 ? 1 : 0);  /* 0x101037f20 */
    uint64_t v8_7f28 = dispatch_table_101e8dda8[((0x2b590000 & ~ 0xffedeffb) | (0xffedeffb & ~ 0x2b590000) | ~ 0xe9740000 & v9_7ec8 == 0xc6fd0000 ? 1 : 0)];  /* 0x101037f28 */
    goto *(v8_7f28);  /* unresolved indirect jump */  /* 0x101037f30 */
    *(uint64_t *)(frame + 0x0) = (0x2b590000 & ~ 0xffedeffb) | (0xffedeffb & ~ 0x2b590000) ^ (0x2b590000 & ~ 0x7ef90000) | (0x7ef90000 & ~ 0x2b590000);  /* 0x101037f3c */
    id r_7f4c = [0xe9740000 stringWithFormat:x0 + 0x101e8d000];  /* 0x101037f4c */
    uint64_t t_7f54 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7f4c);  /* 0x101037f54 */
    /* 0x101037fa0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x26c) = ((0xed954f89 & ~ 0x33513838) - (0x33513838 & ~ 0xed954f89) * 0xc37d0000 ^ 0xdee20000 >> x0 > 0x4bb10000 ? 1 : 0);  /* 0x101037fb8 */
    uint64_t v8_7fc0 = dispatch_table_101e8dd08[((0xed954f89 & ~ 0x33513838) - (0x33513838 & ~ 0xed954f89) * 0xc37d0000 ^ 0xdee20000 >> x0 > 0x4bb10000 ? 1 : 0)];  /* 0x101037fc0 */
    goto *(v8_7fc0);  /* unresolved indirect jump */  /* 0x101037fc8 */
    _objc_release(@"");  /* 0x101037fd4 */
    _objc_release(0x60630000);  /* 0x101037fdc */
    _objc_release(0x75cd0000);  /* 0x101037fe4 */
    _objc_end_catch(0, @selector(stringWithFormat:), x0 + 0x101e8d000);  /* 0x101037fe8 */
    /* 0x101038030: umull x8, w8, w9 */
    _objc_release(@"");  /* 0x101038050 */
    _objc_release(0x60630000);  /* 0x101038058 */
    _objc_release(0x75cd0000);  /* 0x101038060 */
    _objc_end_catch(0, @selector(stringWithFormat:), x0 + 0x101e8d000);  /* 0x101038064 */
    *(uint64_t *)(frame + 0x25c) = ((0x6decc03b33b20000 >> x0) < 0xe79b0000 ? 1 : 0);  /* 0x10103806c */
    if (((0x6decc03b33b20000 >> x0) < 0xe79b0000 ) goto L_101037d44;  /* 0x10103807c */
    goto L_101037fec;  /* 0x10103807c */
    _objc_release(0x60630000);  /* 0x101038088 */
    goto L_1010380b8;  /* 0x10103808c */
L_101038090:;
    return 0;  /* 0x1010380b0 */
L_1010380b8:;
    _objc_release(0x75cd0000);  /* 0x1010380bc */
    _objc_end_catch(0, @selector(stringWithFormat:), x0 + 0x101e8d000);  /* 0x1010380c0 */
    goto L_101037af4;  /* 0x1010380c4 */
L_1010380c8:;
    *(uint64_t *)(frame + 0x58c) = 0;  /* 0x1010380c8 */
    goto *(dispatch_101e8dd48[0]);  /* table 101e8dd48, 64 entries; first: 0x101037b40, 0x1010380dc, 0x101037dd8, 0x101037b80, 0x101037d68, 0x101037d6c ... */  /* 0x1010380d8 */
    *(uint64_t *)(frame + 0x50c) = ((0x4f2dbe9c00000000 & ~ 0x4f2dbe9cf5ca0000) > 0xa0090000 ? 1 : 0);  /* 0x101038150 */
    if (((0x4f2dbe9c00000000 & ~ 0x4f2dbe9cf5ca0000) > 0xa0090000 ) goto L_1010382fc;  /* 0x101038164 */
    goto L_101038304;  /* 0x101038164 */
    _objc_begin_catch(0x28a70000, @selector(stringWithFormat:), x0 + 0x101e8d000);  /* 0x10103816c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101038174 */
    _objc_begin_catch(0x28a70000, @selector(stringWithFormat:), x0 + 0x101e8d000);  /* 0x1010381cc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010381d4 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x1010381e0 */
    goto L_1010381f4;  /* dispatch[0] */  /* 0x1010381f0 */
    id r_8200 = [0 reason:x0 + 0x101e8d000];  /* 0x101038200 */
    uint64_t t_8208 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8200);  /* 0x101038208 */
    /* 0x10103823c: umull x10, w10, w11 */
    /* 0x101038258: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x62c) = ((0x3c24004 >> x0) * 0x6d2c0000 >> x0 > 0xe4810000 ? 1 : 0);  /* 0x101038270 */
    if (((0x3c24004 >> x0) * 0x6d2c0000 >> x0 > 0xe4810000 ) goto L_101038284;  /* 0x101038280 */
    goto L_101038284;  /* 0x101038280 */
    uint64_t v10_82c4 = (0x2de83c7c / 0x703de18b) + 0x79ff0000 - (0x79ff0000 & (0x2de83c7c / 0x703de18b)) ^ 0xd720000 & 0xbec0000 | (0x2de83c7c / 0x703de18b) + 0x79ff0000 - (0x79ff0000 & (0x2de83c7c / 0x703de18b)) ^ 0x928d0000 & ~ 0xbec0000;  /* 0x1010382c4 */
    *(uint64_t *)(frame + 0x61c) = (v10_82c4 == 0x24c40000 ? 1 : 0);  /* 0x1010382e8 */
    if ((v10_82c4 == 0x24c40000 ) goto L_101038284;  /* 0x1010382f8 */
    goto L_101037f34;  /* 0x1010382f8 */
    uint64_t t_8300 = sub_1010385f4(t_8208, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101038300 */
    uint64_t t_8344 = sub_1010385f4(t_8300, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101038344 */
    *(uint64_t *)(frame + 0x4fc) = ((0x3cf7183e & ~ 0x3473183e) + 0 - (0x3cf7183e & ~ 0x3473183e) & 0 != 0x20fb0000 ? 1 : 0);  /* 0x101038348 */
    if (((0x3cf7183e & ~ 0x3473183e) + 0 - (0x3cf7183e & ~ 0x3473183e) & 0 != 0x20fb0000 ) goto L_10103835c;  /* 0x101038358 */
    goto L_1010382fc;  /* 0x101038358 */
    *(uint64_t *)(frame + 0x4dc) = ((0xfeff687d & ~ 0x3067687d) > 0x2a330000 ? 1 : 0);  /* 0x1010383cc */
    if (((0xfeff687d & ~ 0x3067687d) > 0x2a330000 ) goto L_1010383f4;  /* 0x1010383e0 */
    goto L_1010383e4;  /* 0x1010383e0 */
    *(uint8_t *)(t_8208 + 0xce8) = 0;  /* 0x1010383e4 */
    uint64_t t_83ec = sub_1010385f4(t_8344, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x1010383ec */
    uint64_t t_83f0 = sub_1013f1584(t_83ec, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x1010383f0 */
    uint64_t v26_8450 = ((0x8800000 | ~ (0x11e9dc2e | ~ 0xf8ead66a)) madd (0x8800000 & ~ (0x11e9dc2e | ~ 0xf8ead66a)) | 0x48510a3d * 0x87790a3d == 0x7d1a0a3d ? 1 : 0);  /* 0x101038450 */
    *(uint8_t *)(t_8208 + 0xce8) = 0;  /* 0x101038454 */
    uint64_t t_845c = sub_1010385f4(t_83f0, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x10103845c */
    uint64_t t_8460 = sub_1013f1584(t_845c, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101038460 */
    *(uint64_t *)(frame + 0x4cc) = v26_8450;  /* 0x101038464 */
    goto *(dispatch_101e8dde8[v26_8450]);  /* table 101e8dde8, 64 entries; first: 0x101038478, 0x1010383f4, 0x10103848c, 0x101037afc, 0x101037cc4, 0x101037cd0 ... */  /* 0x101038474 */
    *(uint64_t *)(frame + 0x4bc) = t_8460;  /* 0x101038478 */
    goto *(dispatch_101e8ddf8[t_8460]);  /* table 101e8ddf8, 62 entries; first: 0x10103848c, 0x101037afc, 0x101037cc4, 0x101037cd0, 0x101037c08, 0x101037cd0 ... */  /* 0x101038488 */
    *(uint64_t *)(frame + 0x4ac) = 0x1;  /* 0x1010384ec */
    goto L_101037cd0;  /* dispatch[1] */  /* 0x101038500 */
    _pthread_mutex_unlock(0x1a5bfda3d, @selector(reason), x0 + 0x101e8d000);  /* 0x10103850c */
    /* 0x101038538: umull x9, w8, w9 */
    uint64_t v22_8554 = (0xe26c0a3d == (0x38a30a3d >> 0xa3d70a3d) + (0xa24e99a9 / 0x671564b3) + 0xb7dc0a3d - t_8208 - 0xb7dc0a3d - (0x38a30a3d >> 0xa3d70a3d) ? 1 : 0);  /* 0x101038554 */
    _pthread_mutex_unlock(0x1a5bfda3d, @selector(reason), x0 + 0x101e8d000);  /* 0x101038560 */
    *(uint64_t *)(frame + 0x42c) = v22_8554;  /* 0x101038564 */
    goto *(dispatch_101e8de58[v22_8554]);  /* table 101e8de58, 50 entries; first: 0x101038090, 0x101038504, 0x101038754, 0x101038754, 0x101038790, 0x101038754 ... */  /* 0x101038574 */
    uint64_t t_8578 = sub_1013e5c7c(0, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x101038578 */
    /* 0x1010385ac: umull x8, w8, w9 */
    uint64_t t_85dc = sub_1013e5c7c(t_8578, @selector(reason), x0 + 0x101e8d000, (v3_7648 == 0xe9104080 ? 1 : 0), 0xd7, 0x36);  /* 0x1010385dc */
    *(uint64_t *)(frame + 0x59c) = ((0x43f46eff >> 0xa3d70a3d) | 0xaae40a3d madd (0x43f46eff >> 0xa3d70a3d) & 0xaae40a3d < 0x30630a3d ? 1 : 0);  /* 0x1010385e0 */
    uint64_t v8_85e8 = dispatch_table_101e8dd38[((0x43f46eff >> 0xa3d70a3d) | 0xaae40a3d madd (0x43f46eff >> 0xa3d70a3d) & 0xaae40a3d < 0x30630a3d ? 1 : 0)];  /* 0x1010385e8 */
    goto *(v8_85e8);  /* unresolved indirect jump */  /* 0x1010385f0 */
}

// ---- 0x1010385f4..0x101038ad8 (313 insns) ----
uint64_t sub_1010385f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t v10_8978;
    uint64_t v12_896c;
    uint64_t v9_8ac0;
L_1010385f4:;
    /* 0x101038618: fmov d8, d0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e8de68;  /* 0x101038628 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x101038690 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8de78;  /* 0x10103869c */
    *(uint64_t *)(frame + 0xa4) = 0x101e8de88;  /* 0x1010386a8 */
    *(uint64_t *)(frame + 0x94) = 0x101e8de98;  /* 0x1010386b4 */
    *(uint64_t *)(frame + 0x84) = 0x101e8dea8;  /* 0x1010386c0 */
    *(uint64_t *)(frame + 0x74) = 0x101e8deb8;  /* 0x1010386cc */
    *(uint64_t *)(frame + 0x64) = 0x101e8dec8;  /* 0x1010386d8 */
    *(uint64_t *)(frame + 0x54) = 0x101e8ded8;  /* 0x1010386e4 */
    *(uint64_t *)(frame + 0x44) = 0x101e8dee8;  /* 0x1010386f0 */
    *(uint64_t *)(frame + 0x34) = 0x101e8d8b0;  /* 0x1010386fc */
    *(uint64_t *)(frame + 0x30) = 0x45;  /* 0x101038704 */
    *(uint64_t *)(frame + 0x24) = 0x101e8d8b0;  /* 0x101038708 */
    *(uint64_t *)(frame + 0x20) = 0x48;  /* 0x101038710 */
    *(uint64_t *)(frame + 0x14) = 0x101e8d8b0;  /* 0x101038724 */
    *(uint64_t *)(frame + 0x10) = 0x4b;  /* 0x10103872c */
    *(uint64_t *)(frame + 0x4) = 0x101e8d8b0;  /* 0x101038730 */
    *(uint64_t *)(frame + 0x0) = 0x4e;  /* 0x101038738 */
    *(uint64_t *)(frame + 0xb0) = ((0x74389859bffffd79 & ~ 0x7438985930acc948) == 0x9190a87c ? 1 : 0);  /* 0x10103877c */
    if (((0x74389859bffffd79 & ~ 0x7438985930acc948) == 0x9190a87c ) goto L_101038754;  /* 0x10103878c */
    goto L_101038790;  /* 0x10103878c */
    _pthread_mutex_lock(0x101e8d5c8, a1, a2);  /* 0x10103879c */
    *(uint64_t *)(frame + 0xa0) = ((0x4a4f8d027dd8fdff & ~ 0x5184ddad) << 0x1 - 0x4a4f8d022c5c2052 < 0x5ee0efed ? 1 : 0);  /* 0x10103880c */
    if (((0x4a4f8d027dd8fdff & ~ 0x5184ddad) << 0x1 - 0x4a4f8d022c5c2052 < 0x5ee0efed ) goto L_101038824;  /* 0x101038820 */
    goto L_10103882c;  /* 0x101038820 */
    _objc_retainBlock(0, a1, a2);  /* 0x101038828 */
    _objc_retainBlock(0, a1, a2);  /* 0x101038878 */
    *(uint64_t *)(frame + 0x90) = ((0x34976b12 & ~ 0x237c206) + 0x81b1e80b + (0x237c206 & ~ 0x34976b12) > 0xbae71b4 ? 1 : 0);  /* 0x10103887c */
    if (((0x34976b12 & ~ 0x237c206) + 0x81b1e80b + (0x237c206 & ~ 0x34976b12) > 0xbae71b4 ) goto L_101038890;  /* 0x10103888c */
    goto L_10103882c;  /* 0x10103888c */
    _pthread_mutex_unlock(0x101e8d5c8, a1, a2);  /* 0x10103889c */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x101038904 */
    goto L_101038a74;  /* dispatch[0] */  /* 0x101038914 */
    _objc_release(0);  /* 0x101038920 */
    __Unwind_Resume(0, a1, a2);  /* 0x101038928 */
    uint64_t v12_896c = (0xc1ee2a90 & ~ 0x5cdeb70f) | ~ (0xc1ee2a90 | ~ 0x5cdeb70f) | ~ 0xfdf03c5 * (0xc1ee2a90 & ~ 0x5cdeb70f) | ~ (0xc1ee2a90 | ~ 0x5cdeb70f) & ~ 0xfdf03c5;  /* 0x10103896c */
    uint64_t v10_8978 = (0xc1ee2a90 & ~ 0x5cdeb70f) | ~ (0xc1ee2a90 | ~ 0x5cdeb70f) | 0xfdf03c5 madd (0xc1ee2a90 & ~ 0x5cdeb70f) | ~ (0xc1ee2a90 | ~ 0x5cdeb70f) & 0xfdf03c5;  /* 0x101038978 */
    *(uint64_t *)(frame + 0x50) = (v10_8978 != 0x18d52c6a ? 1 : 0);  /* 0x10103898c */
    if ((v10_8978 != 0x18d52c6a ) goto L_1010389a0;  /* 0x10103899c */
    goto L_1010389a0;  /* 0x10103899c */
    /* 0x1010389ec: fmov d0, #1.00000000 */
    /* 0x1010389f0: fcmp d8, d0 */
    /* 0x1010389f4: fcsel d0, d0, d8, gt */
    /* 0x1010389f8: fcmp d8, #0.0 */
    /* 0x1010389fc: movi d1, #0000000000000000 */
    /* 0x101038a00: fcsel d0, d1, d0, mi */
    *(uint64_t *)(frame + 0x40) = ((0xce3cfcff & ~ 0x463cbcf7) | ~ 0x6e6cac60 != 0xa005dad2 ? 1 : 0);  /* 0x101038a04 */
    if (((0xce3cfcff & ~ 0x463cbcf7) | ~ 0x6e6cac60 != 0xa005dad2 ) goto L_101038a18;  /* 0x101038a14 */
    goto L_1010389a0;  /* 0x101038a14 */
    /* indirect call through *(uint64_t *)(0 + 0x10) */  /* 0x101038a1c */
    goto L_101038a40;  /* 0x101038a20 */
L_101038a24:;
    *(uint64_t *)(frame + 0x60) = (0 == 0x0 ? 1 : 0);  /* 0x101038a2c */
    if ((0 == 0x0 ) goto L_101038a40;  /* 0x101038a3c */
    goto L_10103892c;  /* 0x101038a3c */
L_101038a40:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101038a70;  /* 0x101038a68 */
L_101038a6c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101038a6c */
L_101038a70:;
    goto L_1018dae94;  /* 0x101038a70 */
L_101038a74:;
    /* 0x101038aa0: umull x9, w9, w10 */
    uint64_t v9_8ac0 = ((0xf03657da & ~ 0x61a11c56 - 0x181cda366) | (dispatch_table_101e8dec8[(0 == 0x0 ? 1 : 0)]) >> 0x3e + 0x4ea70079 < 0x9bff9c4f ? 1 : 0);  /* 0x101038ac0 */
    *(uint64_t *)(frame + 0x1a0) = v9_8ac0;  /* 0x101038ac4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a4)) + v9_8ac0));  /* unresolved indirect jump */  /* 0x101038ad4 */
}

// ---- 0x101038ad8..0x101038c70 (102 insns) ----
uint64_t sub_101038ad8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_8bcc;
    uint64_t t_8c40;
L_101038ad8:;
    /* 0x101038af4: fmov d8, d0 */
    *(uint64_t *)(frame + 0x24) = 0x101e8def8;  /* 0x101038b10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x101038b74 */
    *(uint64_t *)(frame + 0x14) = 0x101e8df08;  /* 0x101038b84 */
    *(uint64_t *)(frame + 0x4) = 0x101e8d8b0;  /* 0x101038b90 */
    *(uint64_t *)(frame + 0x0) = 0x56;  /* 0x101038b98 */
    goto L_101038bd0;  /* dispatch[0] */  /* 0x101038ba4 */
    /* 0x101038ba8: fmov d0, #1.00000000 */
    /* 0x101038bac: fcmp d8, d0 */
    /* 0x101038bb0: fcsel d0, d0, d8, gt */
    /* 0x101038bb4: fcmp d8, #0.0 */
    /* 0x101038bb8: movi d1, #0000000000000000 */
    /* 0x101038bbc: fcsel d0, d1, d0, mi */
    /* 0x101038bc4: fmov d2, #0.75000000 */
    /* 0x101038bc8: fmadd d0, d0, d2, d1 */
    uint64_t t_8bcc = sub_1010385f4(a0, a1, a2, a3, a4, a5);  /* 0x101038bcc */
    /* 0x101038c04: umull x8, w8, w9 */
    /* 0x101038c1c: fmov d0, #1.00000000 */
    /* 0x101038c20: fcmp d8, d0 */
    /* 0x101038c24: fcsel d0, d0, d8, gt */
    /* 0x101038c28: fcmp d8, #0.0 */
    /* 0x101038c2c: movi d1, #0000000000000000 */
    /* 0x101038c30: fcsel d0, d1, d0, mi */
    /* 0x101038c38: fmov d2, #0.75000000 */
    /* 0x101038c3c: fmadd d0, d0, d2, d1 */
    uint64_t t_8c40 = sub_1010385f4(t_8bcc, a1, a2, a3, a4, a5);  /* 0x101038c40 */
    *(uint64_t *)(frame + 0x10) = ((0xffffffffc69d9a2a >> 0x9999999a) > 0x8cf4999a ? 1 : 0);  /* 0x101038c44 */
    if (((0xffffffffc69d9a2a >> 0x9999999a) > 0x8cf4999a ) goto L_101038bd0;  /* 0x101038c54 */
    goto L_101038c58;  /* 0x101038c54 */
    return t_8c40;  /* 0x101038c6c */
}

// ---- 0x101038c70..0x101038d94 (73 insns) ----
uint64_t sub_101038c70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_8ce8;
    uint64_t t_8d50;
    uint64_t v8_8d6c;
L_101038c70:;
    *(uint64_t *)(frame + 0x24) = 0x101e8df18;  /* 0x101038ca4 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101038cac */
    *(uint64_t *)(frame + 0x14) = 0x101e8df28;  /* 0x101038cbc */
    *(uint64_t *)(frame + 0x4) = 0x101e8d8b0;  /* 0x101038cc8 */
    *(uint64_t *)(frame + 0x0) = 0x59;  /* 0x101038cd0 */
    goto *(0x8008bef101038cf4);  /* unresolved indirect jump */  /* 0x101038cd8 */
    uint64_t t_8ce8 = (uint64_t)_pthread_mutex_lock(0x101e8d608, a1, a2);  /* 0x101038ce8 */
    _pthread_mutex_unlock(0x101e8d608, a1, a2);  /* 0x101038cf0 */
    uint64_t t_8d50 = (uint64_t)_pthread_mutex_lock(0x101e8d608, a1, a2);  /* 0x101038d50 */
    _pthread_mutex_unlock(0x101e8d608, a1, a2);  /* 0x101038d60 */
    *(uint64_t *)(frame + 0x10) = ((0x8b34ce1 | ~ 0xd0497fc6) * 0x113b2ae7 | 0xc1bcd1df - 0x956a8fa3 - 0xf9aa6c9f + 0x956a8fa3 == 0x67ca166b ? 1 : 0);  /* 0x101038d64 */
    uint64_t v8_8d6c = dispatch_table_101e8df28[((0x8b34ce1 | ~ 0xd0497fc6) * 0x113b2ae7 | 0xc1bcd1df - 0x956a8fa3 - 0xf9aa6c9f + 0x956a8fa3 == 0x67ca166b ? 1 : 0)];  /* 0x101038d6c */
    goto *(v8_8d6c);  /* unresolved indirect jump */  /* 0x101038d74 */
    return *(uint8_t *)(0x102083000 + 0xce8);  /* 0x101038d90 */
}

// ---- 0x101038d94..0x101039108 (221 insns) ----
uint64_t sub_101038d94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_8f88;
    uint64_t t_8fec;
    uint64_t v15_90ec;
L_101038d94:;
    *(uint64_t *)(frame + 0xa4) = 0x101e8df38;  /* 0x101038db4 */
    /* 0x101038df4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0x3e6daef6629bf38 | ~ 0xfa40db1c) >> 0x3f < 0x5ab18223 ? 1 : 0);  /* 0x101038e0c */
    *(uint64_t *)(frame + 0x94) = 0x101e8df48;  /* 0x101038e1c */
    *(uint64_t *)(frame + 0x84) = 0x101e8df58;  /* 0x101038e28 */
    *(uint64_t *)(frame + 0x74) = 0x101e8df68;  /* 0x101038e34 */
    *(uint64_t *)(frame + 0x64) = 0x101e8df78;  /* 0x101038e40 */
    *(uint64_t *)(frame + 0x54) = 0x101e8d8b0;  /* 0x101038e4c */
    *(uint64_t *)(frame + 0x50) = 0x61;  /* 0x101038e5c */
    *(uint64_t *)(frame + 0x44) = 0x101e8df88;  /* 0x101038e60 */
    *(uint64_t *)(frame + 0x34) = 0x101e8df98;  /* 0x101038e6c */
    *(uint64_t *)(frame + 0x24) = 0x101e8d8b0;  /* 0x101038e70 */
    *(uint64_t *)(frame + 0x20) = 0x5c;  /* 0x101038e78 */
    *(uint64_t *)(frame + 0x14) = 0x101e8d8b0;  /* 0x101038e8c */
    *(uint64_t *)(frame + 0x10) = 0x5f;  /* 0x101038e94 */
    *(uint64_t *)(frame + 0x4) = 0x101e8d8b0;  /* 0x101038e98 */
    *(uint64_t *)(frame + 0x0) = 0x62;  /* 0x101038ea0 */
    if (((0x3e6daef6629bf38 | ~ 0xfa40db1c) >> 0x3f < 0x5ab18223 ) goto L_101038eb8;  /* 0x101038eb0 */
    goto L_101038eb4;  /* 0x101038eb0 */
    /* 0x101038eb4: ldaprb wzr, [x11] */
    /* 0x101038ef4: ldaprb w12, [x11] */
    *(uint64_t *)(frame + 0x90) = ((0x253fd18acff79dac & ~ 0x253fd18a61a17700) != 0x896b8ce2 ? 1 : 0);  /* 0x101038ef8 */
    if (((0x253fd18acff79dac & ~ 0x253fd18a61a17700) != 0x896b8ce2 ) goto L_101038f0c;  /* 0x101038f08 */
    goto L_101038eb8;  /* 0x101038f08 */
    *(uint64_t *)(frame + 0x80) = (0x253fd18acff79dac & ~ 0x253fd18a61a17700) & 0x1;  /* 0x101038f14 */
    goto *(dispatch_101e8df58[(0x253fd18acff79dac & ~ 0x253fd18a61a17700) & 0x1]);  /* table 101e8df58, 18 entries; first: 0x101039004, 0x101038f2c, 0x101038f8c, 0x101038f88, 0x101039004, 0x101038f8c ... */  /* 0x101038f28 */
    /* 0x101038f5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x101038f74 */
    goto L_101038f8c;  /* dispatch[0] */  /* 0x101038f84 */
    uint64_t t_8f88 = sub_1013e5c7c(0x0, a1, a2, a3, a4, a5);  /* 0x101038f88 */
    /* 0x101038fa8: umull x9, w8, w9 */
    uint64_t t_8fec = sub_1013e5c7c(t_8f88, a1, a2, a3, a4, a5);  /* 0x101038fec */
    *(uint64_t *)(frame + 0x60) = ((0x1a1b242 | (0x15e5e49a5 & ~ 0x1fb1fae7)) == 0xc9b35591 ? 1 : 0);  /* 0x101038ff0 */
    if (((0x1a1b242 | (0x15e5e49a5 & ~ 0x1fb1fae7)) == 0xc9b35591 ) goto L_101038f8c;  /* 0x101039000 */
    goto L_101039004;  /* 0x101039000 */
    *(uint64_t *)(frame + 0x40) = ((0x25f6e1187ffe7cbd & ~ (0xda091ee88245c356 & ~ 0x62e660bd)) > 0x509f00a5 ? 1 : 0);  /* 0x101039088 */
    *(uint64_t *)(frame + 0x30) = ((0xffffffff60a7953a & ~ 0xa6936607) | ~ 0xffffffffe6b7f73f + 0x6e8f78cb | 0xe8e0c9e8 != 0xa80fcc72 ? 1 : 0);  /* 0x1010390e4 */
    uint64_t v15_90ec = dispatch_table_101e8df98[((0xffffffff60a7953a & ~ 0xa6936607) | ~ 0xffffffffe6b7f73f + 0x6e8f78cb | 0xe8e0c9e8 != 0xa80fcc72 ? 1 : 0)];  /* 0x1010390ec */
    goto *(v15_90ec);  /* unresolved indirect jump */  /* 0x1010390f4 */
    return t_8fec;  /* 0x101039104 */
}

// ---- 0x101039108..0x10103940c (193 insns) ----
uint64_t sub_101039108(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t r_9378;
    uint64_t r_93f4;
    uint64_t t_92b0;
    uint64_t t_9314;
    uint64_t t_9360;
    uint64_t t_936c;
    uint64_t t_93e8;
    uint64_t v10_9250;
    uint64_t v23_9304;
    uint64_t v8_9254;
    uint64_t v8_9294;
    uint64_t v8_9400;
L_101039108:;
    *(uint64_t *)(frame + 0x54) = 0x101e8dfa8;  /* 0x10103912c */
    /* 0x101039180: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x101039198 */
    *(uint64_t *)(frame + 0x44) = 0x101e8dfb8;  /* 0x1010391a8 */
    *(uint64_t *)(frame + 0x34) = 0x101e8dfc8;  /* 0x1010391c4 */
    *(uint64_t *)(frame + 0x24) = 0x101e8dfd8;  /* 0x1010391c8 */
    *(uint64_t *)(frame + 0x14) = 0x101e8d8b0;  /* 0x1010391d4 */
    *(uint64_t *)(frame + 0x10) = 0x67;  /* 0x1010391dc */
    *(uint64_t *)(frame + 0x4) = 0x101e8d8b0;  /* 0x1010391e0 */
    *(uint64_t *)(frame + 0x0) = 0x6a;  /* 0x1010391e8 */
    goto L_10103937c;  /* dispatch[0] */  /* 0x1010391f8 */
    _pthread_mutex_unlock(0x101e8d608, a1, a2);  /* 0x101039208 */
    uint64_t v10_9250 = 0x9f7f95cb & ~ (0x9b675192 & ~ 0x856caf1) | (0x856caf1 & ~ 0x9b675192) ^ (0x9b675192 & ~ 0x81827a94) | (0x81827a94 & ~ 0x9b675192);  /* 0x101039250 */
    uint64_t v8_9254 = (0x9b675192 & ~ 0x856caf1) | (0x856caf1 & ~ 0x9b675192) ^ (0x9b675192 & ~ 0x81827a94) | (0x81827a94 & ~ 0x9b675192) & ~ 0x9f7f95cb;  /* 0x101039254 */
    *(uint64_t *)(frame + 0x30) = ((v10_9250 | v8_9254) & ~ 0x7e4f92af - (0x7e4f92af & ~ (v10_9250 | v8_9254)) + 0xf8a8fe35 > 0x18c91a71 ? 1 : 0);  /* 0x10103928c */
    uint64_t v8_9294 = dispatch_table_101e8dfc8[((v10_9250 | v8_9254) & ~ 0x7e4f92af - (0x7e4f92af & ~ (v10_9250 | v8_9254)) + 0xf8a8fe35 > 0x18c91a71 ? 1 : 0)];  /* 0x101039294 */
    goto *(v8_9294);  /* unresolved indirect jump */  /* 0x1010392a4 */
    uint64_t t_92b0 = (uint64_t)_objc_retainAutoreleaseReturnValue((a0 == 0x0 ? 0x1019366a8 : a0), a1, a2);  /* 0x1010392b0 */
    _objc_release(a0);  /* 0x1010392b8 */
    /* 0x1010392e4: umull x8, w8, w9 */
    uint64_t v23_9304 = ((0x8866b9d6 / 0x4c53683) + 0x8c88eebe - (0x8c88eebe & (0x8866b9d6 / 0x4c53683)) >> 0x3f * 0x5d29498a == 0x4a5891df ? 1 : 0);  /* 0x101039304 */
    uint64_t t_9314 = (uint64_t)_objc_retainAutoreleaseReturnValue((a0 == 0x0 ? 0x1019366a8 : a0), a1, a2);  /* 0x101039314 */
    _objc_release(a0);  /* 0x10103931c */
    *(uint64_t *)(frame + 0x20) = v23_9304;  /* 0x101039320 */
    switch (v23_9304) {  /* table 0x101e8dfd8 */  /* 0x101039330 */
        case 0: goto L_101039334;
        case 1: goto L_1010392bc;
    }
    return (a0 == 0x0 ? 0x1019366a8 : a0);  /* 0x10103934c */
    _objc_release(a0);  /* 0x101039358 */
    uint64_t t_9360 = (uint64_t)__Unwind_Resume((a0 == 0x0 ? 0x1019366a8 : a0), a1, a2);  /* 0x101039360 */
    uint64_t t_936c = (uint64_t)_pthread_mutex_lock(0x101e8d608, a1, a2);  /* 0x10103936c */
    id r_9378 = objc_msgSend(*(uint64_t *)(0x8c88eebe + 0x5c0), *(uint64_t *)(0x1019366a8 + 0x638));  /* 0x101039378 */
    /* 0x1010393b0: umull x8, w8, w9 */
    uint64_t t_93e8 = (uint64_t)_pthread_mutex_lock(0x101e8d608, *(uint64_t *)(0x1019366a8 + 0x638), a2);  /* 0x1010393e8 */
    id r_93f4 = objc_msgSend(*(uint64_t *)(0x8c88eebe + 0x5c0), *(uint64_t *)(0x1019366a8 + 0x638));  /* 0x1010393f4 */
    *(uint64_t *)(frame + 0xe0) = ((a0 == 0x0 ? 0x1019366a8 : a0) + 0x5150d4df8 - (a0 == 0x0 ? 0x1019366a8 : a0) & 0x5150d4df8 == 0x3247d906 ? 1 : 0);  /* 0x1010393f8 */
    uint64_t v8_9400 = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((a0 == 0x0 ? 0x1019366a8 : a0) + 0x5150d4df8 - (a0 == 0x0 ? 0x1019366a8 : a0) & 0x5150d4df8 == 0x3247d906 ? 1 : 0));  /* 0x101039400 */
    goto *(v8_9400);  /* unresolved indirect jump */  /* 0x101039408 */
}

// ---- 0x10103940c..0x1010399a8 (359 insns) ----
uint64_t sub_10103940c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4e0];
    uint64_t t_9654;
    uint64_t t_9754;
    uint64_t v14_982c;
    uint64_t v8_9940;
    uint64_t v9_95e8;
L_10103940c:;
    *(uint64_t *)(frame + 0xc20000d8) = 0x101e8f198;  /* 0x10103943c */
    *(uint64_t *)(frame + 0xc20000d4) = ((0x364ea14d / 0x228c636a) ^ 0x3235608 - 0x8b382ecf + 0x18cdc2ab > 0xe9358006 ? 1 : 0);  /* 0x101039488 */
    *(uint64_t *)(frame + 0xc20000c8) = 0x101e8f1a8;  /* 0x101039498 */
    *(uint64_t *)(frame + 0xc20000b8) = 0x101e8f1b8;  /* 0x1010394a4 */
    *(uint64_t *)(frame + 0xc20000a8) = 0x101e8f1c8;  /* 0x1010394b0 */
    *(uint64_t *)(frame + 0xc2000098) = 0x101e8f1d8;  /* 0x1010394bc */
    *(uint64_t *)(frame + 0xc2000088) = 0x101e8f1e8;  /* 0x1010394c8 */
    *(uint64_t *)(frame + 0xc2000078) = 0x101e8f1f8;  /* 0x1010394d4 */
    *(uint64_t *)(frame + 0xc2000068) = 0x101e8e930;  /* 0x1010394e0 */
    *(uint64_t *)(frame + 0xc2000064) = 0xa;  /* 0x1010394f0 */
    *(uint64_t *)(frame + 0xc2000058) = 0x101e8f208;  /* 0x1010394f4 */
    *(uint64_t *)(frame + 0xc2000048) = 0x101e8f218;  /* 0x101039500 */
    *(uint64_t *)(frame + 0xc2000038) = 0x101e8e930;  /* 0x101039504 */
    *(uint64_t *)(frame + 0xc2000034) = 0;  /* 0x101039508 */
    *(uint64_t *)(frame + 0xc2000028) = 0x101e8e930;  /* 0x101039510 */
    *(uint64_t *)(frame + 0xc2000024) = 0x3;  /* 0x10103951c */
    *(uint64_t *)(frame + 0xc2000018) = 0x101e8e930;  /* 0x101039524 */
    *(uint64_t *)(frame + 0xc2000014) = 0x6;  /* 0x101039530 */
    *(uint64_t *)(frame + 0xc2000008) = 0x101e8e930;  /* 0x101039538 */
    *(uint64_t *)(frame + 0xc2000004) = 0xb;  /* 0x101039544 */
    if (((0x364ea14d / 0x228c636a) ^ 0x3235608 - 0x8b382ecf + 0x18cdc2ab > 0xe9358006 ) goto L_101039660;  /* 0x10103956c */
    goto L_1010396bc;  /* 0x10103956c */
    *(uint64_t *)(frame + 0xc2000084) = 0x0;  /* 0x1010395a8 */
    goto L_1010395bc;  /* dispatch[0] */  /* 0x1010395b8 */
    uint64_t v9_95e8 = (0xc084b656 & ~ 0x2b710fae) | ~ 0xebf5bffe | ~ 0xaa53db94 | ~ (0xaa53db94 | ~ (0xc084b656 & ~ 0x2b710fae) | ~ 0xebf5bffe);  /* 0x1010395e8 */
    /* 0x101039608: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000074) = ((v9_95e8 + 0x5d181d7b) >> 0x2 >> 0x3c == 0x8eacae53 ? 1 : 0);  /* 0x101039628 */
    if (((v9_95e8 + 0x5d181d7b) >> 0x2 >> 0x3c == 0x8eacae53 ) goto L_1010395bc;  /* 0x101039638 */
    goto L_10103963c;  /* 0x101039638 */
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x101039640 */
    goto L_10103985c;  /* 0x101039644 */
L_101039648:;
    uint64_t t_9654 = (uint64_t)__Block_object_dispose(x19, 0x8, a2);  /* 0x101039654 */
    __Unwind_Resume(x20, 0x8, a2);  /* 0x10103965c */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0;  /* 0x101039678 */
    *(uint64_t *)(frame + 0xc1ffffe8) = frame + 0xc1ffffe0;  /* 0x101039678 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0x20000000;  /* 0x101039680 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0;  /* 0x101039684 */
    /* 0x101039694: pacda x11, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x101039698 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x1010396a0 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x1010399a8;  /* 0x1010396b0 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019338e0;  /* 0x1010396b0 */
    *(uint64_t *)(frame + 0xc1fffff0) = frame + 0xc1ffffe0;  /* 0x1010396b4 */
    _objc_retainBlock(frame + 0xc1ffffd0, 0x8, a2);  /* 0x1010396b8 */
    /* 0x1010396e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0;  /* 0x101039714 */
    *(uint64_t *)(frame + 0xc1ffffe8) = frame + 0x0;  /* 0x101039714 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0x20000000;  /* 0x10103971c */
    *(uint64_t *)(frame + 0xc1fffff8) = 0;  /* 0x101039720 */
    /* 0x101039730: pacda x10, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x101039734 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x10103973c */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x1010399a8;  /* 0x10103974c */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019338e0;  /* 0x10103974c */
    *(uint64_t *)(frame + 0xc1fffff0) = frame + 0x0;  /* 0x101039750 */
    uint64_t t_9754 = (uint64_t)_objc_retainBlock(frame + 0x0, 0x8, a2);  /* 0x101039754 */
    *(uint64_t *)(frame + 0xc20000c4) = ((0xa516a27a32260000 >> 0xc2000000) != 0x4c370000 ? 1 : 0);  /* 0x101039764 */
    if (((0xa516a27a32260000 >> 0xc2000000) != 0x4c370000 ) goto L_101039778;  /* 0x101039774 */
    goto L_101039660;  /* 0x101039774 */
    [0x4008000000000223 isMainThread:a2];  /* 0x101039780 */
    /* 0x1010397b0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc20000b4) = ((0x122c148 >> 0xc2000000) ^ 0x27d20000 - 0x89f80000 > 0x215d0000 ? 1 : 0);  /* 0x1010397e0 */
    *(uint64_t *)(frame + 0xc20000a4) = ((0x9d810000 & ~ 0xd9af34aa) & ~ 0x5d7b0000 | ~ (0x9d810000 & ~ 0xd9af34aa) | ~ 0x5d7b0000 >= 0x75530000 ? 1 : 0);  /* 0x101039824 */
    uint64_t v14_982c = dispatch_table_101e8f1c8[((0x9d810000 & ~ 0xd9af34aa) & ~ 0x5d7b0000 | ~ (0x9d810000 & ~ 0xd9af34aa) | ~ 0x5d7b0000 >= 0x75530000 ? 1 : 0)];  /* 0x10103982c */
    goto *(v14_982c);  /* unresolved indirect jump */  /* 0x101039834 */
    *(uint64_t *)(frame + 0xc2000094) = 0;  /* 0x101039838 */
    goto *(dispatch_101e8f1d8[0]);  /* table 101e8f1d8, 64 entries; first: 0x10103984c, 0x101039570, 0x1010395bc, 0x1010395bc, 0x10103963c, 0x1010395bc ... */  /* 0x101039848 */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), t_9754, a2);  /* 0x101039858 */
L_10103985c:;
    *(uint64_t *)(frame + 0xc2000054) = ((0xebc7d35fb4dda0 | ~ 0x69d60000) + 0x61360000 < 0xbdd70000 ? 1 : 0);  /* 0x1010398dc */
    if (((0xebc7d35fb4dda0 | ~ 0x69d60000) + 0x61360000 < 0xbdd70000 ) goto L_1010398f0;  /* 0x1010398ec */
    goto L_101039904;  /* 0x1010398ec */
    _objc_release(t_9754);  /* 0x1010398f4 */
    __Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x101039900 */
    uint64_t v8_9940 = (0x541af8e5 | ~ 0x5da96997) & ~ (0x541af8e5 & ~ 0x5da96997) | ~ 0x5b1a0000 + 0x33090000 & ~ 0x15590000 << 0xc2000000 - (0x541af8e5 | ~ 0x5da96997) & ~ (0x541af8e5 & ~ 0x5da96997) | ~ 0x5b1a0000 + 0x33090000 ^ 0x15590000;  /* 0x101039940 */
    _objc_release(t_9754);  /* 0x101039960 */
    __Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x10103996c */
    *(uint64_t *)(frame + 0xc2000044) = (v8_9940 < 0xccf10000 ? 1 : 0);  /* 0x101039970 */
    if ((v8_9940 < 0xccf10000 ) goto L_101039984;  /* 0x101039980 */
    goto L_101039904;  /* 0x101039980 */
    return *(uint8_t *)((*(uint64_t *)(frame + 0x8)) + 0x18);  /* 0x1010399a4 */
}

// ---- 0x1010399a8..0x10103a0fc (469 insns) ----
uint64_t sub_1010399a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t r_9c64;
    uint64_t r_9cbc;
    uint64_t r_9cdc;
    uint64_t r_9cf0;
    uint64_t r_9d14;
    uint64_t r_9e3c;
    uint64_t r_9e54;
    uint64_t r_9ec8;
    uint64_t r_9ee0;
    uint64_t t_9c40;
    uint64_t t_9c4c;
    uint64_t t_9c6c;
    uint64_t t_9c84;
    uint64_t t_9cc4;
    uint64_t t_9cf8;
    uint64_t t_9e44;
    uint64_t t_9e7c;
    uint64_t t_9ed0;
    uint64_t t_9f08;
    uint64_t v11_a02c;
    uint64_t v12_9b4c;
    uint64_t v12_9b90;
    uint64_t v15_a06c;
    uint64_t v22_a0dc;
    uint64_t v8_9e08;
    uint64_t v9_9a14;
    uint64_t v9_9f60;
L_1010399a8:;
    *(uint64_t *)(frame + 0x134) = 0x101e8f228;  /* 0x1010399dc */
    uint64_t v9_9a14 = (0x2c207d0c / 0xe4723327) * 0x44a075d4 + (0x2c207d0c / 0xe4723327) * 0x44a075d4 ^ 0x8911b334 - (0x2c207d0c / 0xe4723327) * 0x44a075d4 & ~ 0x8911b334;  /* 0x101039a14 */
    *(uint64_t *)(frame + 0x130) = ((v9_9a14 | ~ 0xc81b52cb) & (0xc81b52cb | ~ v9_9a14) < 0xc41af0cf ? 1 : 0);  /* 0x101039a40 */
    *(uint64_t *)(frame + 0x124) = 0x101e8f238;  /* 0x101039a4c */
    *(uint64_t *)(frame + 0x114) = 0x101e8f248;  /* 0x101039a58 */
    *(uint64_t *)(frame + 0x104) = 0x101e8f258;  /* 0x101039a64 */
    *(uint64_t *)(frame + 0xf4) = 0x101e8f268;  /* 0x101039a70 */
    *(uint64_t *)(frame + 0xe4) = 0x101e8e930;  /* 0x101039a7c */
    *(uint64_t *)(frame + 0xe0) = 0x1d;  /* 0x101039a84 */
    *(uint64_t *)(frame + 0xd4) = 0x101e8f278;  /* 0x101039a90 */
    *(uint64_t *)(frame + 0xc4) = 0x101e8f288;  /* 0x101039a9c */
    *(uint64_t *)(frame + 0xb4) = 0x101e8f298;  /* 0x101039aa8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8e930;  /* 0x101039aac */
    *(uint64_t *)(frame + 0xa0) = 0x1a;  /* 0x101039ab4 */
    *(uint64_t *)(frame + 0x94) = 0x101e8f2a8;  /* 0x101039ac0 */
    *(uint64_t *)(frame + 0x84) = 0x101e8f2b8;  /* 0x101039acc */
    *(uint64_t *)(frame + 0x74) = 0x101e8e930;  /* 0x101039ad0 */
    *(uint64_t *)(frame + 0x70) = 0x1d;  /* 0x101039ad4 */
    *(uint64_t *)(frame + 0x64) = 0x101e8f2c8;  /* 0x101039ae8 */
    *(uint64_t *)(frame + 0x54) = 0x101e8f2d8;  /* 0x101039aec */
    *(uint64_t *)(frame + 0x44) = 0x101e8e930;  /* 0x101039af0 */
    *(uint64_t *)(frame + 0x40) = 0x11;  /* 0x101039af8 */
    *(uint64_t *)(frame + 0x34) = 0x101e8e930;  /* 0x101039afc */
    *(uint64_t *)(frame + 0x30) = 0x14;  /* 0x101039b04 */
    *(uint64_t *)(frame + 0x24) = 0x101e8e930;  /* 0x101039b10 */
    *(uint64_t *)(frame + 0x20) = 0x18;  /* 0x101039b18 */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x101039b1c */
    *(uint64_t *)(frame + 0x10) = 0x1b;  /* 0x101039b24 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x101039b28 */
    *(uint64_t *)(frame + 0x0) = 0x1e;  /* 0x101039b30 */
    if (((v9_9a14 | ~ 0xc81b52cb) & (0xc81b52cb | ~ v9_9a14) < 0xc41af0cf ) goto L_101039f40;  /* 0x101039b38 */
    goto L_101039f40;  /* 0x101039b38 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x101039b48 */
    uint64_t v12_9b4c = *(uint32_t *)((dispatch_table_101e8f228[((v9_9a14 | ~ 0xc81b52cb) & (0xc81b52cb | ~ v9_9a14) < 0xc41af0cf ? 1 : 0)]) + 0x588);  /* 0x101039b4c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x101039b84 */
    *(uint64_t *)(frame + 0xf0) = ((v12_9b4c ^ (*(uint32_t *)(0x1b + 0x58c))) | 0x1e ^ 0xb1b89de5 | 0x18680f0f < 0x1b1280e7 ? 1 : 0);  /* 0x101039b88 */
    uint64_t v12_9b90 = dispatch_table_101e8f268[((v12_9b4c ^ (*(uint32_t *)(0x1b + 0x58c))) | 0x1e ^ 0xb1b89de5 | 0x18680f0f < 0x1b1280e7 ? 1 : 0)];  /* 0x101039b90 */
    goto *(v12_9b90);  /* unresolved indirect jump */  /* 0x101039b98 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x101039ba4 */
    goto L_101039bb8;  /* dispatch[0] */  /* 0x101039bb4 */
    *(uint64_t *)(frame + 0x100) = 0;  /* 0x101039bc8 */
    goto *(0x8008d48a01039be4);  /* unresolved indirect jump */  /* 0x101039be0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = 0x1;  /* 0x101039c20 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x101039c24 */
    goto L_101039fac;  /* dispatch[0] */  /* 0x101039c34 */
    uint64_t t_9c40 = (uint64_t)_objc_alloc_init([AppDelegate class], a1, a2);  /* 0x101039c40 */
    uint64_t t_9c4c = sub_10100cc50(0x1, a1, a2, a3, a4, a5);  /* 0x101039c4c */
    id r_9c64 = objc_msgSend(0x400800000000023b, x21);  /* 0x101039c64 */
    uint64_t t_9c6c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9c64);  /* 0x101039c6c */
    [t_9c6c delegate:a2];  /* 0x101039c7c */
    uint64_t t_9c84 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101039c84 */
    *(uint64_t *)(0x102083000 + 0xd08) = t_9c84;  /* 0x101039c90 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x101039c98 */
    _objc_release(t_9c6c);  /* 0x101039ca0 */
    _objc_storeStrong(0x102083d00, t_9c40);  /* 0x101039cb0 */
    id r_9cbc = objc_msgSend(0x400800000000023b, x21);  /* 0x101039cbc */
    uint64_t t_9cc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9cbc);  /* 0x101039cc4 */
    id r_9cdc = objc_msgSend(t_9cc4, t_9c6c);  /* 0x101039cdc */
    _objc_release(t_9cc4);  /* 0x101039ce4 */
    id r_9cf0 = objc_msgSend(0x400800000000023b, x21);  /* 0x101039cf0 */
    uint64_t t_9cf8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9cf0);  /* 0x101039cf8 */
    id r_9d14 = [t_9c40 application:t_9cf8 didFinishLaunchingWithOptions:0x0];  /* 0x101039d14 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = r_9d14;  /* 0x101039d20 */
    _objc_release(t_9cf8);  /* 0x101039d28 */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18);  /* 0x101039d38 */
    goto *(dispatch_101e8f278[*(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)]);  /* table 101e8f278, 64 entries; first: 0x101039d4c, 0x101039db4, 0x101039e80, 0x101039e30, 0x101039db4, 0x101039e30 ... */  /* 0x101039d48 */
    *(uint64_t *)(frame + 0xc0) = ((0xa246008a & ~ 0x7679e749) << 0x1 - 0xd43fe7c3 == 0xc17affe1 ? 1 : 0);  /* 0x101039da0 */
    if (((0xa246008a & ~ 0x7679e749) << 0x1 - 0xd43fe7c3 == 0xc17affe1 ) goto L_101039e30;  /* 0x101039db0 */
    goto L_101039e80;  /* 0x101039db0 */
    uint64_t v8_9e08 = (0x4445f632 / 0x56a2e70a) & ~ 0xc3493566 | ~ 0x6d05f239 & 0x2480ed00 | (0x4445f632 / 0x56a2e70a) & ~ 0xc3493566 | ~ 0x6d05f239 & ~ 0x2480ed00;  /* 0x101039e08 */
    *(uint64_t *)(frame + 0x90) = (v8_9e08 != 0xf1dd6840 ? 1 : 0);  /* 0x101039e1c */
    if ((v8_9e08 != 0xf1dd6840 ) goto L_10103a094;  /* 0x101039e2c */
    goto L_10103a08c;  /* 0x101039e2c */
    id r_9e3c = objc_msgSend(0x400800000000023b, 0x3f5d87f6);  /* 0x101039e3c */
    uint64_t t_9e44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9e3c);  /* 0x101039e44 */
    id r_9e54 = objc_msgSend(t_9e44, t_9c6c);  /* 0x101039e54 */
    _objc_release(t_9e44);  /* 0x101039e5c */
    *(uint64_t *)(0x102083000 + 0xd08) = 0;  /* 0x101039e64 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x101039e68 */
    /* ldr x0, [x25 + 0xd00] (untracked base) */
    /* [x25 + 0xd00] = 0; (untracked base) */  /* 0x101039e70 */
    _objc_release(x0);  /* 0x101039e74 */
    uint64_t t_9e7c = sub_10100cc50(0x0, t_9c6c, 0xc14004cf, 0x0, a4, a5);  /* 0x101039e7c */
    /* 0x101039e9c: umull x9, w8, w9 */
    id r_9ec8 = objc_msgSend(0x400800000000023b, 0x3f5d87f6);  /* 0x101039ec8 */
    uint64_t t_9ed0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9ec8);  /* 0x101039ed0 */
    id r_9ee0 = objc_msgSend(t_9ed0, t_9c6c);  /* 0x101039ee0 */
    _objc_release(t_9ed0);  /* 0x101039ee8 */
    *(uint64_t *)(0x102083000 + 0xd08) = 0;  /* 0x101039ef0 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x101039ef4 */
    /* ldr x0, [x25 + 0xd00] (untracked base) */
    /* [x25 + 0xd00] = 0; (untracked base) */  /* 0x101039efc */
    _objc_release(x0);  /* 0x101039f00 */
    uint64_t t_9f08 = sub_10100cc50(0x0, t_9c6c, 0xc14004cf, 0x0, a4, a5);  /* 0x101039f08 */
    *(uint64_t *)(frame + 0xb0) = (0x2b73f571 == (0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0 ? 1 : 0);  /* 0x101039f0c */
    if ((0x2b73f571 == (0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0 ) goto L_101039e30;  /* 0x101039f1c */
    goto L_101039db4;  /* 0x101039f1c */
    return t_9f08;  /* 0x101039f3c */
    uint64_t v9_9f60 = (0x4b6d19200b4ee09d & ~ (dispatch_table_101e8f298[(0x2b73f571 == (0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0 ? 1 : 0)])) | ~ (0x4b6d19200b4ee09d | (dispatch_table_101e8f298[(0x2b73f571 == (0x7d157a87 / 0xdda4dc02) - 0x0 + 0x0 ? 1 : 0)]));  /* 0x101039f60 */
    /* 0x101039f78: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x120) = ((0x7b129cc7 | ~ v9_9f60) >> 0x3f > 0x4e37154b ? 1 : 0);  /* 0x101039f98 */
    if (((0x7b129cc7 | ~ v9_9f60) >> 0x3f > 0x4e37154b ) goto L_101039f40;  /* 0x101039fa8 */
    goto L_101039b9c;  /* 0x101039fa8 */
    uint64_t v11_a02c = ((0xfe67ffff | ~ 0xe3e93ad5) ^ 0xdaa30da8 | 0x8ec636b0 madd (0xfe67ffff | ~ 0xe3e93ad5) ^ 0xdaa30da8 & 0x8ec636b0 < 0xbf18cc4a ? 1 : 0);  /* 0x10103a02c */
    *(uint64_t *)(frame + 0x210) = v11_a02c;  /* 0x10103a030 */
    uint64_t v15_a06c = (0xbb439290 / 0xd832cd30) | 0xa040eab7 & ~ (0xbb439290 / 0xd832cd30) ^ 0xa040eab7 madd 0x2597b18d - 0x3b094eb5 - 0x98cc57a6;  /* 0x10103a06c */
    *(uint64_t *)(frame + 0x200) = (v15_a06c == 0xe9f163d9 ? 1 : 0);  /* 0x10103a078 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + (v15_a06c == 0xe9f163d9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10103a088 */
    _objc_release(t_9c40);  /* 0x10103a090 */
    /* 0x10103a0c4: umull x8, w8, w9 */
    uint64_t v22_a0dc = ((0x3f5d87f6 & (0x4c8d43bf | ~ 0xa6ffce9d)) | (0x4c8d43bf | ~ 0xa6ffce9d) & ~ 0x3f5d87f6 >> 0x3e + 0xc14004cf < 0xdb4a5abd ? 1 : 0);  /* 0x10103a0dc */
    _objc_release(t_9c40);  /* 0x10103a0e4 */
    *(uint64_t *)(frame + 0x230) = v22_a0dc;  /* 0x10103a0e8 */
    goto *(dispatch_101e8f2b8[v22_a0dc]);  /* table 101e8f2b8, 64 entries; first: 0x10103a08c, 0x101039fac, 0x10103a04c, 0x10103a04c, 0x101039f20, 0x10103a04c ... */  /* 0x10103a0f8 */
}

// ---- 0x10103a0fc..0x10103a5d0 (309 insns) ----
uint64_t sub_10103a0fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_a454;
    uint64_t t_a4b8;
    uint64_t v10_a528;
    uint64_t v15_a598;
    uint64_t v16_a590;
    uint64_t v19_a3c8;
    uint64_t v21_a4ac;
    uint64_t v8_a330;
    uint64_t v8_a33c;
    uint64_t v9_a158;
    uint64_t v9_a188;
L_10103a0fc:;
    *(uint64_t *)(frame + 0xe4) = 0x101e8f2e8;  /* 0x10103a124 */
    uint64_t v9_a158 = (0xada97370 | ~ 0x8f6fabcb) & ~ (0xada97370 & ~ 0x8f6fabcb) + (0xada97370 | ~ 0x8f6fabcb) & ~ (0xada97370 & ~ 0x8f6fabcb) ^ 0xec9bc496;  /* 0x10103a158 */
    /* 0x10103a168: umull x9, w9, w10 */
    uint64_t v9_a188 = ((v9_a158 - (0xada97370 | ~ 0x8f6fabcb) & ~ (0xada97370 & ~ 0x8f6fabcb) & ~ 0xec9bc496) >> 0x3d * 0x735352c3 != 0x23dd2109 ? 1 : 0);  /* 0x10103a188 */
    *(uint64_t *)(frame + 0xe0) = v9_a188;  /* 0x10103a18c */
    *(uint64_t *)(frame + 0xd4) = 0x101e8f2f8;  /* 0x10103a1a4 */
    *(uint64_t *)(frame + 0xc4) = 0x101e8f308;  /* 0x10103a1a8 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8f318;  /* 0x10103a1bc */
    *(uint64_t *)(frame + 0xa4) = 0x101e8f328;  /* 0x10103a1c0 */
    *(uint64_t *)(frame + 0x94) = 0x101e8e930;  /* 0x10103a1cc */
    *(uint64_t *)(frame + 0x90) = 0x30;  /* 0x10103a1d4 */
    *(uint64_t *)(frame + 0x84) = 0x101e8f338;  /* 0x10103a1e0 */
    *(uint64_t *)(frame + 0x74) = 0x101e8f348;  /* 0x10103a1ec */
    *(uint64_t *)(frame + 0x64) = 0x101e8e930;  /* 0x10103a1f0 */
    *(uint64_t *)(frame + 0x60) = 0x30;  /* 0x10103a1f4 */
    *(uint64_t *)(frame + 0x54) = 0x101e8f358;  /* 0x10103a200 */
    *(uint64_t *)(frame + 0x44) = 0x101e8f368;  /* 0x10103a20c */
    *(uint64_t *)(frame + 0x34) = 0x101e8e930;  /* 0x10103a210 */
    *(uint64_t *)(frame + 0x30) = 0x28;  /* 0x10103a218 */
    *(uint64_t *)(frame + 0x24) = 0x101e8e930;  /* 0x10103a21c */
    *(uint64_t *)(frame + 0x20) = 0x2b;  /* 0x10103a224 */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x10103a230 */
    *(uint64_t *)(frame + 0x10) = 0x2e;  /* 0x10103a238 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103a23c */
    *(uint64_t *)(frame + 0x0) = 0x31;  /* 0x10103a244 */
    goto *(dispatch_101e8f2e8[v9_a188]);  /* table 101e8f2e8, 64 entries; first: 0x10103a258, 0x10103a264, 0x10103a2c4, 0x10103a264, 0x10103a2d8, 0x10103a3f4 ... */  /* 0x10103a254 */
    [0x4008000000000223 isMainThread:a2];  /* 0x10103a260 */
    /* 0x10103a280: umull x8, w8, w9 */
    [0x4008000000000223 isMainThread:a2];  /* 0x10103a2ac */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x10103a2b0 */
    goto L_10103a2c4;  /* dispatch[0] */  /* 0x10103a2c0 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x10103a2c4 */
    goto *(dispatch_101e8f308[0]);  /* table 101e8f308, 64 entries; first: 0x10103a2d8, 0x10103a3f4, 0x10103a44c, 0x10103a458, 0x10103a44c, 0x10103a4d0 ... */  /* 0x10103a2d4 */
    uint64_t v8_a330 = (0xbfaf7bdd & ~ 0xbf255a5d) * 0xc7f9153a ^ 0x87870d35 & ~ 0x2ffd8dc * (0xbfaf7bdd & ~ 0xbf255a5d) * 0xc7f9153a ^ 0x78d0c8 & 0x2ffd8dc;  /* 0x10103a330 */
    uint64_t v8_a33c = (0xbfaf7bdd & ~ 0xbf255a5d) * 0xc7f9153a ^ 0x87870d35 | 0x2ffd8dc madd (0xbfaf7bdd & ~ 0xbf255a5d) * 0xc7f9153a ^ 0x87870d35 & 0x2ffd8dc;  /* 0x10103a33c */
    *(uint64_t *)(frame + 0x80) = (v8_a33c > 0xc611cfa ? 1 : 0);  /* 0x10103a350 */
    if ((v8_a33c > 0xc611cfa ) goto L_10103a378;  /* 0x10103a360 */
    goto L_10103a364;  /* 0x10103a360 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933c50, a2);  /* 0x10103a374 */
    /* 0x10103a39c: umull x8, w8, w9 */
    uint64_t v19_a3c8 = ((0x7dd459e6 & ~ 0xb690db20) >> 0x3e ^ 0x5b050a95 + (0x7dd459e6 & ~ 0xb690db20) >> 0x3e & 0x5b050a95 | 0xf31ee11c > 0x410e9216 ? 1 : 0);  /* 0x10103a3c8 */
    _dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), 0x101933c50, a2);  /* 0x10103a3dc */
    *(uint64_t *)(frame + 0x70) = v19_a3c8;  /* 0x10103a3e0 */
    goto *(dispatch_101e8f348[v19_a3c8]);  /* table 101e8f348, 64 entries; first: 0x10103a378, 0x10103a4d0, 0x10103a560, 0x10103a560, 0x10103a560, 0x10103a5b8 ... */  /* 0x10103a3f0 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x10103a438 */
    goto *(*(uint64_t *)((*(uint64_t *)(v19_a3c8 + 0x30)) + 0x1));  /* unresolved indirect jump */  /* 0x10103a448 */
    uint64_t t_a454 = sub_10103a5d0(0x101933c50, 0x101933c50, a2, a3, a4, a5);  /* 0x10103a454 */
    uint64_t v21_a4ac = ((0x8896db08 / 0x6842dddb) | 0xeaba3731 madd (0x8896db08 / 0x6842dddb) & 0xeaba3731 | 0x512a9f28 + 0x1506b9f9 < 0x36e4e876 ? 1 : 0);  /* 0x10103a4ac */
    uint64_t t_a4b8 = sub_10103a5d0(0x101933c50, 0x101933c50, a2, a3, a4, a5);  /* 0x10103a4b8 */
    *(uint64_t *)(frame + 0xa0) = v21_a4ac;  /* 0x10103a4bc */
    goto *(*(uint64_t *)((*(uint64_t *)(v19_a3c8 + 0x20)) + v21_a4ac));  /* unresolved indirect jump */  /* 0x10103a4cc */
    uint64_t v10_a528 = (0xea7e4466 & ~ 0x6006380) << 0x1 - 0xec7e27e6 + 0xe5f68dab | 0xe2bdf4b0 & ~ (0xea7e4466 & ~ 0x6006380) << 0x1 - 0xec7e27e6 + 0xe5f68dab ^ 0xe2bdf4b0;  /* 0x10103a528 */
    *(uint64_t *)(frame + 0x50) = (v10_a528 == 0xd504ec71 ? 1 : 0);  /* 0x10103a53c */
    uint64_t v16_a590 = 0x8b9a1f7d & ~ (0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25 | 0x17a2d60d madd (0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25 & 0x17a2d60d ^ 0x8b9a1f7d;  /* 0x10103a590 */
    uint64_t v15_a598 = (0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25 | 0x17a2d60d madd (0xe1ed6cf1 / 0x4195e26) ^ 0xeacf8d25 & 0x17a2d60d + (v16_a590 - 0x8b9a1f7d);  /* 0x10103a598 */
    *(uint64_t *)(frame + 0x40) = (v15_a598 < 0xd1a35fdc ? 1 : 0);  /* 0x10103a5a4 */
    if ((v15_a598 < 0xd1a35fdc ) goto L_10103a5b8;  /* 0x10103a5b4 */
    goto L_10103a560;  /* 0x10103a5b4 */
    return t_a4b8;  /* 0x10103a5cc */
}

// ---- 0x10103a5d0..0x10103ac14 (401 insns) ----
uint64_t sub_10103a5d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x250];
    uint64_t r_a8c4;
    uint64_t r_a8d8;
    uint64_t r_a954;
    uint64_t r_a968;
    uint64_t r_a9a0;
    uint64_t r_a9bc;
    uint64_t r_a9d4;
    uint64_t t_a8cc;
    uint64_t t_a8e0;
    uint64_t t_a95c;
    uint64_t t_a970;
    uint64_t t_a9a8;
    uint64_t t_a9dc;
    uint64_t t_aab4;
    uint64_t t_ab24;
    uint64_t v10_aa7c;
    uint64_t v10_ab98;
    uint64_t v11_a750;
    uint64_t v8_aa88;
    uint64_t v8_ab0c;
    uint64_t v9_ab00;
L_10103a5d0:;
    *(uint64_t *)(frame + 0x124) = 0x101e8f378;  /* 0x10103a600 */
    *(uint64_t *)(frame + 0x120) = ((*(uint64_t *)(0x102083000 + 0xd00)) == 0x0 ? 1 : 0);  /* 0x10103a620 */
    *(uint64_t *)(frame + 0x114) = 0x101e8f388;  /* 0x10103a624 */
    *(uint64_t *)(frame + 0x104) = 0x101e8f398;  /* 0x10103a638 */
    *(uint64_t *)(frame + 0xf4) = 0x101e8f3a8;  /* 0x10103a63c */
    *(uint64_t *)(frame + 0xe4) = 0x101e8e930;  /* 0x10103a648 */
    *(uint64_t *)(frame + 0xe0) = 0x3e;  /* 0x10103a650 */
    *(uint64_t *)(frame + 0xd4) = 0x101e8f3b8;  /* 0x10103a65c */
    *(uint64_t *)(frame + 0xc4) = 0x101e8f3c8;  /* 0x10103a668 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8e930;  /* 0x10103a66c */
    *(uint64_t *)(frame + 0xb0) = 0x3e;  /* 0x10103a670 */
    *(uint64_t *)(frame + 0xa4) = 0x101e8f3d8;  /* 0x10103a67c */
    *(uint64_t *)(frame + 0x94) = 0x101e8e930;  /* 0x10103a680 */
    *(uint64_t *)(frame + 0x90) = 0x40;  /* 0x10103a688 */
    *(uint64_t *)(frame + 0x84) = 0x101e8f3e8;  /* 0x10103a694 */
    *(uint64_t *)(frame + 0x74) = 0x101e8f3f8;  /* 0x10103a6a0 */
    *(uint64_t *)(frame + 0x64) = 0x101e8e930;  /* 0x10103a6a4 */
    *(uint64_t *)(frame + 0x60) = 0x43;  /* 0x10103a6ac */
    *(uint64_t *)(frame + 0x54) = 0x101e8f408;  /* 0x10103a6b8 */
    *(uint64_t *)(frame + 0x44) = 0x101e8f418;  /* 0x10103a6c4 */
    *(uint64_t *)(frame + 0x34) = 0x101e8e930;  /* 0x10103a6c8 */
    *(uint64_t *)(frame + 0x30) = 0x38;  /* 0x10103a6d0 */
    *(uint64_t *)(frame + 0x24) = 0x101e8e930;  /* 0x10103a6d4 */
    *(uint64_t *)(frame + 0x20) = 0x3c;  /* 0x10103a6dc */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x10103a6e0 */
    *(uint64_t *)(frame + 0x10) = 0x41;  /* 0x10103a6e8 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103a6ec */
    *(uint64_t *)(frame + 0x0) = 0x44;  /* 0x10103a6f4 */
    if (((*(uint64_t *)(0x102083000 + 0xd00)) == 0x0 ) goto L_10103ab4c;  /* 0x10103a6fc */
    goto L_10103a700;  /* 0x10103a6fc */
    *(uint64_t *)(frame + 0x110) = ((0x42c59f7b / 0xe9fd7ceb) + 0x87c6abc6 & ~ (0x42c59f7b / 0xe9fd7ceb) + 0x87c6abc6 ^ 0xcddd8d1f == 0x506c6749 ? 1 : 0);  /* 0x10103a748 */
    uint64_t v11_a750 = dispatch_table_101e8f388[((0x42c59f7b / 0xe9fd7ceb) + 0x87c6abc6 & ~ (0x42c59f7b / 0xe9fd7ceb) + 0x87c6abc6 ^ 0xcddd8d1f == 0x506c6749 ? 1 : 0)];  /* 0x10103a750 */
    goto *(v11_a750);  /* unresolved indirect jump */  /* 0x10103a764 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x10103a798 */
    goto L_10103a7f0;  /* dispatch[1] */  /* 0x10103a7a8 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x10103a7dc */
    goto L_10103a7f0;  /* dispatch[1] */  /* 0x10103a7ec */
    *(uint64_t *)(frame + 0xf0) = (x19 == 0x0 ? 1 : 0);  /* 0x10103a7f8 */
    if ((x19 == 0x0 ) goto L_10103a824;  /* 0x10103a80c */
    goto L_10103a810;  /* 0x10103a80c */
    _objc_retain(x19);  /* 0x10103a814 */
    goto L_10103a998;  /* 0x10103a820 */
L_10103a824:;
    /* 0x10103a854: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = ((0x0 & ~ 0x21eb3af5) - (0x21eb3af5 & ~ 0x0) < 0xf7549ea4 ? 1 : 0);  /* 0x10103a880 */
    if (((0x0 & ~ 0x21eb3af5) - (0x21eb3af5 & ~ 0x0) < 0xf7549ea4 ) goto L_10103a8ec;  /* 0x10103a898 */
    goto L_10103a8bc;  /* 0x10103a898 */
    return 0;  /* 0x10103a8b8 */
    id r_a8c4 = [0x400800000000023b sharedApplication:a2];  /* 0x10103a8c4 */
    uint64_t t_a8cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a8c4);  /* 0x10103a8cc */
    id r_a8d8 = [t_a8cc delegate:a2];  /* 0x10103a8d8 */
    uint64_t t_a8e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a8d8);  /* 0x10103a8e0 */
    _objc_release(t_a8cc);  /* 0x10103a8e8 */
    /* 0x10103a92c: umull x8, w8, w9 */
    id r_a954 = objc_msgSend(0x400800000000023b, x20);  /* 0x10103a954 */
    uint64_t t_a95c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a954);  /* 0x10103a95c */
    id r_a968 = [t_a95c delegate:a2];  /* 0x10103a968 */
    uint64_t t_a970 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a968);  /* 0x10103a970 */
    _objc_release(t_a95c);  /* 0x10103a97c */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x10103a980 */
    goto L_10103a994;  /* dispatch[0] */  /* 0x10103a990 */
L_10103a998:;
    id r_a9a0 = objc_msgSend(0x400800000000023b, x20);  /* 0x10103a9a0 */
    uint64_t t_a9a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a9a0);  /* 0x10103a9a8 */
    id r_a9bc = [t_a9a8 setDelegate:t_a970];  /* 0x10103a9bc */
    _objc_release(t_a9a8);  /* 0x10103a9c4 */
    id r_a9d4 = [t_a970 window:t_a970];  /* 0x10103a9d4 */
    uint64_t t_a9dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a9d4);  /* 0x10103a9dc */
    *(uint64_t *)(0x102083000 + 0xd08) = 0;  /* 0x10103a9e8 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd08));  /* 0x10103a9ec */
    *(uint64_t *)(0x102083000 + 0xd00) = 0;  /* 0x10103a9f4 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xd00));  /* 0x10103a9f8 */
    *(uint64_t *)(frame + 0x240) = (t_a9dc == 0x0 ? 1 : 0);  /* 0x10103aa04 */
    if ((t_a9dc == 0x0 ) goto L_10103aa28;  /* 0x10103aa14 */
    goto L_10103aa18;  /* 0x10103aa14 */
    [t_a9dc makeKeyAndVisible:t_a970];  /* 0x10103aa24 */
    uint64_t v10_aa7c = (0x1d0cec1f9f75f4c | ~ 0xb8efc915) + 0x5f980998 & ~ 0x45352cdb * (0x45352cdb & ~ (0x1d0cec1f9f75f4c | ~ 0xb8efc915) + 0x5f980998);  /* 0x10103aa7c */
    uint64_t v8_aa88 = (0x1d0cec1f9f75f4c | ~ 0xb8efc915) + 0x5f980998 | 0x45352cdb madd (0x1d0cec1f9f75f4c | ~ 0xb8efc915) + 0x5f980998 & 0x45352cdb;  /* 0x10103aa88 */
    *(uint64_t *)(frame + 0x220) = (v8_aa88 < 0x470f69ab ? 1 : 0);  /* 0x10103aa9c */
    if ((v8_aa88 < 0x470f69ab ) goto L_10103aab0;  /* 0x10103aaac */
    goto L_10103aac8;  /* 0x10103aaac */
    uint64_t t_aab4 = sub_10100cc50(0x0, @selector(makeKeyAndVisible), t_a970, a3, a4, a5);  /* 0x10103aab4 */
    _objc_release(t_a9dc);  /* 0x10103aabc */
    _objc_release(t_a970);  /* 0x10103aac4 */
    uint64_t v9_ab00 = (0x11dcfd412 & ~ 0x54bb7e61) | ~ (0x11dcfd412 | ~ 0x54bb7e61) | ~ 0x774f7464 * (0x11dcfd412 & ~ 0x54bb7e61) | ~ (0x11dcfd412 | ~ 0x54bb7e61) & ~ 0x774f7464;  /* 0x10103ab00 */
    uint64_t v8_ab0c = (0x11dcfd412 & ~ 0x54bb7e61) | ~ (0x11dcfd412 | ~ 0x54bb7e61) | 0x774f7464 madd (0x11dcfd412 & ~ 0x54bb7e61) | ~ (0x11dcfd412 | ~ 0x54bb7e61) & 0x774f7464;  /* 0x10103ab0c */
    uint64_t t_ab24 = sub_10100cc50(0x0, @selector(makeKeyAndVisible), t_a970, a3, a4, a5);  /* 0x10103ab24 */
    _objc_release(t_a9dc);  /* 0x10103ab2c */
    _objc_release(t_a970);  /* 0x10103ab34 */
    *(uint64_t *)(frame + 0x210) = (v8_ab0c < 0x252d11f3 ? 1 : 0);  /* 0x10103ab38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + (v8_ab0c < 0x252d11f3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10103ab48 */
    uint64_t v10_ab98 = (0x675ae4ce / 0x832ee2ce) & 0x30a02211 * 0xa8ad1061 + 0x102825d6 - (0x675ae4ce / 0x832ee2ce) & 0x30a02211 * 0xa8ad1061 & 0x102825d6;  /* 0x10103ab98 */
    *(uint64_t *)(frame + 0x1f0) = (v10_ab98 < 0x41004310 ? 1 : 0);  /* 0x10103abac */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x10103ac00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x0));  /* unresolved indirect jump */  /* 0x10103ac10 */
}

// ---- 0x10103bee0..0x10104012c (4243 insns) ----
uint64_t sub_10103bee0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8e0];
    uint64_t r_48;
    uint64_t r_5c;
    uint64_t r_cc;
    uint64_t r_e0;
    uint64_t r_e250;
    uint64_t r_e270;
    uint64_t r_e290;
    uint64_t r_e2b4;
    uint64_t r_e330;
    uint64_t r_e354;
    uint64_t r_e374;
    uint64_t r_e398;
    uint64_t r_e3b0;
    uint64_t r_e414;
    uint64_t r_e430;
    uint64_t r_e440;
    uint64_t r_e504;
    uint64_t r_e51c;
    uint64_t r_e52c;
    uint64_t r_e580;
    uint64_t r_e598;
    uint64_t r_e5a8;
    uint64_t r_e840;
    uint64_t r_eb1c;
    uint64_t r_eb2c;
    uint64_t r_eb88;
    uint64_t r_eb98;
    uint64_t r_ec58;
    uint64_t r_ec74;
    uint64_t r_ec84;
    uint64_t r_ecf4;
    uint64_t r_ed10;
    uint64_t r_ed20;
    uint64_t r_edcc;
    uint64_t r_eddc;
    uint64_t r_efec;
    uint64_t r_f050;
    uint64_t r_f278;
    uint64_t r_f288;
    uint64_t r_f2d8;
    uint64_t r_f2e8;
    uint64_t r_f534;
    uint64_t r_f5b8;
    uint64_t r_f700;
    uint64_t r_f71c;
    uint64_t r_f738;
    uint64_t r_f748;
    uint64_t r_f7d0;
    uint64_t r_f7f0;
    uint64_t r_f80c;
    uint64_t r_f81c;
    uint64_t r_f860;
    uint64_t r_fc80;
    uint64_t r_fcf4;
    uint64_t r_fda0;
    uint64_t r_fdb0;
    uint64_t r_fdf4;
    uint64_t r_fe04;
    uint64_t t_54;
    uint64_t t_d8;
    uint64_t t_e25c;
    uint64_t t_e278;
    uint64_t t_e298;
    uint64_t t_e334;
    uint64_t t_e33c;
    uint64_t t_e35c;
    uint64_t t_e37c;
    uint64_t t_e41c;
    uint64_t t_e50c;
    uint64_t t_e588;
    uint64_t t_ea74;
    uint64_t t_ec60;
    uint64_t t_ecfc;
    uint64_t t_f0c4;
    uint64_t t_f158;
    uint64_t t_f1b4;
    uint64_t t_f404;
    uint64_t t_f708;
    uint64_t t_f724;
    uint64_t t_f7d8;
    uint64_t t_f7f8;
    uint64_t t_fb0c;
    uint64_t t_fb20;
    uint64_t t_fb94;
    uint64_t t_fba8;
    uint64_t t_fc08;
    uint64_t t_fcfc;
    uint64_t v0_f270;
    uint64_t v0_f2d0;
    uint64_t v10_fec0;
    uint64_t v10_ffc8;
    uint64_t v28_e318;
    uint64_t v8_e09c;
    uint64_t v8_e4d4;
    uint64_t v8_e64c;
    uint64_t v8_e7dc;
    uint64_t v8_e7ec;
    uint64_t v8_e9b8;
    uint64_t v8_ea34;
    uint64_t v8_ed8c;
    uint64_t v8_ee64;
    uint64_t v8_eedc;
    uint64_t v8_f1e0;
    uint64_t v8_f5c8;
    uint64_t v8_f6c4;
    uint64_t v8_f968;
    uint64_t v8_fa3c;
    uint64_t v8_fbc0;
    uint64_t v8_fc68;
    uint64_t v8_fd0c;
    uint64_t v8_fd88;
    uint64_t v8_febc;
    uint64_t v8_ff10;
    uint64_t v8_ffd4;
    uint64_t v9_bf70;
    uint64_t v9_c5f8;
    uint64_t v9_dfa0;
L_10103bee0:;
    *(uint64_t *)(frame + 0x78) = a1;  /* 0x10103bf08 */
    *(uint64_t *)(frame + 0x74) = a0;  /* 0x10103bf0c */
    *(uint64_t *)(frame + 0x8c0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10103bf1c */
    *(uint64_t *)(frame + 0x8b8) = 0x101e8f598;  /* 0x10103bf2c */
    uint64_t v9_bf70 = (0xf2a814f8 | ~ 0xf72d89f5 + 0xf72d89f5) + 0x1 | ~ 0xb9998233 + 0x6477c7bd - (0x6477c7bd & ~ (0xf2a814f8 | ~ 0xf72d89f5 + 0xf72d89f5) + 0x1 | ~ 0xb9998233);  /* 0x10103bf70 */
    *(uint64_t *)(frame + 0x8b4) = ((v9_bf70 & 0x818e7d4b) < 0x40a71374 ? 1 : 0);  /* 0x10103bf94 */
    *(uint64_t *)(frame + 0x8a8) = 0x101e8f5a8;  /* 0x10103bfa0 */
    *(uint64_t *)(frame + 0x898) = 0x101e8f5b8;  /* 0x10103bfac */
    *(uint64_t *)(frame + 0x888) = 0x101e8f5c8;  /* 0x10103bfb8 */
    *(uint64_t *)(frame + 0x878) = 0x101e8f5d8;  /* 0x10103bfc4 */
    *(uint64_t *)(frame + 0x868) = 0x101e8e930;  /* 0x10103bfd0 */
    *(uint64_t *)(frame + 0x864) = 0x73;  /* 0x10103bfd8 */
    *(uint64_t *)(frame + 0x858) = 0x101e8f5e8;  /* 0x10103bfe4 */
    *(uint64_t *)(frame + 0x848) = 0x101e8f5f8;  /* 0x10103bff0 */
    *(uint64_t *)(frame + 0x838) = 0x101e8f608;  /* 0x10103bffc */
    *(uint64_t *)(frame + 0x828) = 0x101e8e930;  /* 0x10103c000 */
    *(uint64_t *)(frame + 0x824) = 0x7a;  /* 0x10103c008 */
    *(uint64_t *)(frame + 0x818) = 0x101e8f618;  /* 0x10103c014 */
    *(uint64_t *)(frame + 0x808) = 0x101e8f628;  /* 0x10103c020 */
    *(uint64_t *)(frame + 0x7f8) = 0x101e8e930;  /* 0x10103c024 */
    *(uint64_t *)(frame + 0x7f4) = 0x7a;  /* 0x10103c028 */
    *(uint64_t *)(frame + 0x7e8) = 0x101e8f638;  /* 0x10103c03c */
    *(uint64_t *)(frame + 0x7d8) = 0x101e8f648;  /* 0x10103c040 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e8f658;  /* 0x10103c054 */
    *(uint64_t *)(frame + 0x7b8) = 0x101e8f668;  /* 0x10103c058 */
    *(uint64_t *)(frame + 0x7a8) = 0x101e8f678;  /* 0x10103c06c */
    *(uint64_t *)(frame + 0x798) = 0x101e8f688;  /* 0x10103c070 */
    *(uint64_t *)(frame + 0x788) = 0x101e8f698;  /* 0x10103c084 */
    *(uint64_t *)(frame + 0x778) = 0x101e8f6a8;  /* 0x10103c088 */
    *(uint64_t *)(frame + 0x768) = 0x101e8f6b8;  /* 0x10103c09c */
    *(uint64_t *)(frame + 0x758) = 0x101e8f6c8;  /* 0x10103c0a0 */
    *(uint64_t *)(frame + 0x748) = 0x101e8f6d8;  /* 0x10103c0b4 */
    *(uint64_t *)(frame + 0x738) = 0x101e8f6e8;  /* 0x10103c0b8 */
    *(uint64_t *)(frame + 0x728) = 0x101e8f6f8;  /* 0x10103c0c4 */
    *(uint64_t *)(frame + 0x718) = 0x101e8e930;  /* 0x10103c0c8 */
    *(uint64_t *)(frame + 0x714) = 0x88;  /* 0x10103c0d0 */
    *(uint64_t *)(frame + 0x708) = 0x101e8e930;  /* 0x10103c0d4 */
    *(uint64_t *)(frame + 0x704) = 0x89;  /* 0x10103c0e4 */
    *(uint64_t *)(frame + 0x6f8) = 0x101e8f708;  /* 0x10103c0e8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101e8f718;  /* 0x10103c0fc */
    *(uint64_t *)(frame + 0x6d8) = 0x101e8f728;  /* 0x10103c100 */
    *(uint64_t *)(frame + 0x6c8) = 0x101e8f738;  /* 0x10103c114 */
    *(uint64_t *)(frame + 0x6b8) = 0x101e8f748;  /* 0x10103c118 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e8e930;  /* 0x10103c11c */
    *(uint64_t *)(frame + 0x6a4) = 0x8f;  /* 0x10103c12c */
    *(uint64_t *)(frame + 0x698) = 0x101e8f758;  /* 0x10103c130 */
    *(uint64_t *)(frame + 0x688) = 0x101e8f768;  /* 0x10103c144 */
    *(uint64_t *)(frame + 0x678) = 0x101e8f778;  /* 0x10103c148 */
    *(uint64_t *)(frame + 0x668) = 0x101e8f788;  /* 0x10103c15c */
    *(uint64_t *)(frame + 0x658) = 0x101e8f798;  /* 0x10103c160 */
    *(uint64_t *)(frame + 0x648) = 0x101e8f7a8;  /* 0x10103c174 */
    *(uint64_t *)(frame + 0x638) = 0x101e8f7b8;  /* 0x10103c178 */
    *(uint64_t *)(frame + 0x628) = 0x101e8f7c8;  /* 0x10103c18c */
    *(uint64_t *)(frame + 0x618) = 0x101e8f7d8;  /* 0x10103c190 */
    *(uint64_t *)(frame + 0x608) = 0x101e8f7e8;  /* 0x10103c1a4 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e8f7f8;  /* 0x10103c1a8 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e8e930;  /* 0x10103c1ac */
    *(uint64_t *)(frame + 0x5e4) = 0x9b;  /* 0x10103c1bc */
    *(uint64_t *)(frame + 0x5d8) = 0x101e8f808;  /* 0x10103c1c0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e8f818;  /* 0x10103c1d4 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e8f828;  /* 0x10103c1d8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101e8f838;  /* 0x10103c1e4 */
    *(uint64_t *)(frame + 0x598) = 0x101e8e930;  /* 0x10103c1e8 */
    *(uint64_t *)(frame + 0x594) = 0xa3;  /* 0x10103c1f0 */
    *(uint64_t *)(frame + 0x588) = 0x101e8f848;  /* 0x10103c204 */
    *(uint64_t *)(frame + 0x578) = 0x101e8f858;  /* 0x10103c208 */
    *(uint64_t *)(frame + 0x568) = 0x101e8f868;  /* 0x10103c21c */
    *(uint64_t *)(frame + 0x558) = 0x101e8f878;  /* 0x10103c220 */
    *(uint64_t *)(frame + 0x548) = 0x101e8f888;  /* 0x10103c22c */
    *(uint64_t *)(frame + 0x538) = 0x101e8e930;  /* 0x10103c230 */
    *(uint64_t *)(frame + 0x534) = 0xa6;  /* 0x10103c238 */
    *(uint64_t *)(frame + 0x528) = 0x101e8f898;  /* 0x10103c24c */
    *(uint64_t *)(frame + 0x518) = 0x101e8f8a8;  /* 0x10103c250 */
    *(uint64_t *)(frame + 0x508) = 0x101e8f8b8;  /* 0x10103c264 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e8f8c8;  /* 0x10103c268 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e8f8d8;  /* 0x10103c27c */
    *(uint64_t *)(frame + 0x4d8) = 0x101e8f8e8;  /* 0x10103c280 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e8f8f8;  /* 0x10103c294 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e8f908;  /* 0x10103c298 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e8f918;  /* 0x10103c2a4 */
    *(uint64_t *)(frame + 0x498) = 0x101e8e930;  /* 0x10103c2a8 */
    *(uint64_t *)(frame + 0x494) = 0xb0;  /* 0x10103c2b0 */
    *(uint64_t *)(frame + 0x488) = 0x101e8f928;  /* 0x10103c2c4 */
    *(uint64_t *)(frame + 0x478) = 0x101e8f938;  /* 0x10103c2c8 */
    *(uint64_t *)(frame + 0x468) = 0x101e8e930;  /* 0x10103c2cc */
    *(uint64_t *)(frame + 0x464) = 0xb3;  /* 0x10103c2dc */
    *(uint64_t *)(frame + 0x458) = 0x101e8f948;  /* 0x10103c2e0 */
    *(uint64_t *)(frame + 0x448) = 0x101e8f958;  /* 0x10103c2ec */
    *(uint64_t *)(frame + 0x438) = 0x101e8e930;  /* 0x10103c2f0 */
    *(uint64_t *)(frame + 0x434) = 0xb6;  /* 0x10103c2f8 */
    *(uint64_t *)(frame + 0x428) = 0x101e8e930;  /* 0x10103c2fc */
    *(uint64_t *)(frame + 0x424) = 0xb7;  /* 0x10103c30c */
    *(uint64_t *)(frame + 0x418) = 0x101e8f968;  /* 0x10103c310 */
    *(uint64_t *)(frame + 0x408) = 0x101e8f978;  /* 0x10103c31c */
    *(uint64_t *)(frame + 0x3f8) = 0x101e8e930;  /* 0x10103c320 */
    *(uint64_t *)(frame + 0x3f4) = 0xba;  /* 0x10103c328 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e8f988;  /* 0x10103c33c */
    *(uint64_t *)(frame + 0x3d8) = 0x101e8f998;  /* 0x10103c340 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e8f9a8;  /* 0x10103c354 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e8f9b8;  /* 0x10103c358 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e8f9c8;  /* 0x10103c36c */
    *(uint64_t *)(frame + 0x398) = 0x101e8f9d8;  /* 0x10103c370 */
    *(uint64_t *)(frame + 0x388) = 0x101e8f9e8;  /* 0x10103c384 */
    *(uint64_t *)(frame + 0x378) = 0x101e8f9f8;  /* 0x10103c388 */
    *(uint64_t *)(frame + 0x368) = 0x101e8e930;  /* 0x10103c38c */
    *(uint64_t *)(frame + 0x358) = 0x101e8fa08;  /* 0x10103c39c */
    *(uint64_t *)(frame + 0x348) = 0x101e8fa18;  /* 0x10103c3a8 */
    *(uint64_t *)(frame + 0x338) = 0x101e8fa28;  /* 0x10103c3b4 */
    *(uint64_t *)(frame + 0x328) = 0x101e8fa38;  /* 0x10103c3c0 */
    *(uint64_t *)(frame + 0x364) = 0xca;  /* 0x10103c3cc */
    *(uint64_t *)(frame + 0x318) = 0x101e8fa48;  /* 0x10103c3d0 */
    *(uint64_t *)(frame + 0x308) = 0x101e8fa58;  /* 0x10103c3dc */
    *(uint64_t *)(frame + 0x2f8) = 0x101e8e930;  /* 0x10103c3e0 */
    *(uint64_t *)(frame + 0x2f4) = 0xca;  /* 0x10103c3e4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e8fa68;  /* 0x10103c3f0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e8fa78;  /* 0x10103c3fc */
    *(uint64_t *)(frame + 0x2c8) = 0x101e8e930;  /* 0x10103c400 */
    *(uint64_t *)(frame + 0x2c4) = 0xcd;  /* 0x10103c408 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e8fa88;  /* 0x10103c414 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e8fa98;  /* 0x10103c420 */
    *(uint64_t *)(frame + 0x298) = 0x101e8e930;  /* 0x10103c424 */
    *(uint64_t *)(frame + 0x294) = 0x6e;  /* 0x10103c42c */
    *(uint64_t *)(frame + 0x288) = 0x101e8e930;  /* 0x10103c430 */
    *(uint64_t *)(frame + 0x284) = 0x71;  /* 0x10103c438 */
    *(uint64_t *)(frame + 0x278) = 0x101e8e930;  /* 0x10103c43c */
    *(uint64_t *)(frame + 0x274) = 0x74;  /* 0x10103c444 */
    *(uint64_t *)(frame + 0x268) = 0x101e8e930;  /* 0x10103c448 */
    *(uint64_t *)(frame + 0x264) = 0x78;  /* 0x10103c450 */
    *(uint64_t *)(frame + 0x258) = 0x101e8e930;  /* 0x10103c454 */
    *(uint64_t *)(frame + 0x254) = 0x7b;  /* 0x10103c45c */
    *(uint64_t *)(frame + 0x248) = 0x101e8e930;  /* 0x10103c460 */
    *(uint64_t *)(frame + 0x244) = 0x7f;  /* 0x10103c468 */
    *(uint64_t *)(frame + 0x238) = 0x101e8e930;  /* 0x10103c46c */
    *(uint64_t *)(frame + 0x234) = 0x82;  /* 0x10103c474 */
    *(uint64_t *)(frame + 0x228) = 0x101e8e930;  /* 0x10103c478 */
    *(uint64_t *)(frame + 0x224) = 0x85;  /* 0x10103c480 */
    *(uint64_t *)(frame + 0x218) = 0x101e8e930;  /* 0x10103c484 */
    *(uint64_t *)(frame + 0x214) = 0x8a;  /* 0x10103c48c */
    *(uint64_t *)(frame + 0x208) = 0x101e8e930;  /* 0x10103c490 */
    *(uint64_t *)(frame + 0x204) = 0x8d;  /* 0x10103c498 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e8e930;  /* 0x10103c49c */
    *(uint64_t *)(frame + 0x1f4) = 0x90;  /* 0x10103c4a4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e8e930;  /* 0x10103c4a8 */
    *(uint64_t *)(frame + 0x1e4) = 0x93;  /* 0x10103c4b0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e8e930;  /* 0x10103c4b4 */
    *(uint64_t *)(frame + 0x1d4) = 0x96;  /* 0x10103c4bc */
    *(uint64_t *)(frame + 0x1c8) = 0x101e8e930;  /* 0x10103c4c0 */
    *(uint64_t *)(frame + 0x1c4) = 0x99;  /* 0x10103c4c8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e8e930;  /* 0x10103c4cc */
    *(uint64_t *)(frame + 0x1b4) = 0x9d;  /* 0x10103c4d4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e8e930;  /* 0x10103c4d8 */
    *(uint64_t *)(frame + 0x1a4) = 0xa1;  /* 0x10103c4e0 */
    *(uint64_t *)(frame + 0x198) = 0x101e8e930;  /* 0x10103c4e4 */
    *(uint64_t *)(frame + 0x194) = 0xa4;  /* 0x10103c4ec */
    *(uint64_t *)(frame + 0x188) = 0x101e8e930;  /* 0x10103c4f0 */
    *(uint64_t *)(frame + 0x184) = 0xa7;  /* 0x10103c4f8 */
    *(uint64_t *)(frame + 0x178) = 0x101e8e930;  /* 0x10103c4fc */
    *(uint64_t *)(frame + 0x174) = 0xaa;  /* 0x10103c504 */
    *(uint64_t *)(frame + 0x168) = 0x101e8e930;  /* 0x10103c508 */
    *(uint64_t *)(frame + 0x164) = 0xae;  /* 0x10103c510 */
    *(uint64_t *)(frame + 0x158) = 0x101e8e930;  /* 0x10103c514 */
    *(uint64_t *)(frame + 0x154) = 0xb1;  /* 0x10103c51c */
    *(uint64_t *)(frame + 0x148) = 0x101e8e930;  /* 0x10103c520 */
    *(uint64_t *)(frame + 0x144) = 0xb4;  /* 0x10103c528 */
    *(uint64_t *)(frame + 0x138) = 0x101e8e930;  /* 0x10103c52c */
    *(uint64_t *)(frame + 0x134) = 0xb8;  /* 0x10103c534 */
    *(uint64_t *)(frame + 0x128) = 0x101e8e930;  /* 0x10103c538 */
    *(uint64_t *)(frame + 0x124) = 0xbb;  /* 0x10103c540 */
    *(uint64_t *)(frame + 0x118) = 0x101e8e930;  /* 0x10103c544 */
    *(uint64_t *)(frame + 0x114) = 0xbe;  /* 0x10103c54c */
    *(uint64_t *)(frame + 0x108) = 0x101e8e930;  /* 0x10103c550 */
    *(uint64_t *)(frame + 0x104) = 0xc1;  /* 0x10103c558 */
    *(uint64_t *)(frame + 0xf8) = 0x101e8e930;  /* 0x10103c55c */
    *(uint64_t *)(frame + 0xf4) = 0xc5;  /* 0x10103c564 */
    *(uint64_t *)(frame + 0xe8) = 0x101e8e930;  /* 0x10103c568 */
    *(uint64_t *)(frame + 0xe4) = 0xc8;  /* 0x10103c570 */
    *(uint64_t *)(frame + 0xd8) = 0x101e8e930;  /* 0x10103c574 */
    *(uint64_t *)(frame + 0xd4) = 0xcb;  /* 0x10103c57c */
    *(uint64_t *)(frame + 0xc8) = 0x101e8e930;  /* 0x10103c580 */
    *(uint64_t *)(frame + 0xc4) = 0xce;  /* 0x10103c590 */
    if (((v9_bf70 & 0x818e7d4b) < 0x40a71374 ) goto L_10103c59c;  /* 0x10103c598 */
    goto L_10103c5a0;  /* 0x10103c598 */
    /* 0x10103c5c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8a4) = ((0xe11259ab & ~ 0x48c88b77) | (0x48c88b77 & ~ 0xe11259ab) >> 0x3d | 0x4e3c4414 & 0xfffffffd > 0xbb44e605 ? 1 : 0);  /* 0x10103c5f0 */
    uint64_t v9_c5f8 = dispatch_table_101e8f5a8[((0xe11259ab & ~ 0x48c88b77) | (0x48c88b77 & ~ 0xe11259ab) >> 0x3d | 0x4e3c4414 & 0xfffffffd > 0xbb44e605 ? 1 : 0)];  /* 0x10103c5f8 */
    goto *(v9_c5f8);  /* unresolved indirect jump */  /* 0x10103c600 */
    *(uint64_t *)(frame + 0x894) = ((*(uint32_t *)(0x102083d34)) == 0x0 ? 1 : 0);  /* 0x10103c60c */
    if (((*(uint32_t *)(0x102083d34)) == 0x0 ) goto L_10103c620;  /* 0x10103c61c */
    goto L_10103dfc0;  /* 0x10103c61c */
    /* 0x10103c650: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x10103c670 */
    goto L_10103d2d8;  /* dispatch[1] */  /* 0x10103c6e0 */
    *(uint8_t *)(0x101e8e100) = (0xec & ~ 0x85) | 0x1 ^ 0x3c;  /* 0x10103c704 */
    *(uint8_t *)(0x101e8e100 + 0x1) = (0x68 & ~ 0x35) | 0x15 ^ 0x14;  /* 0x10103c728 */
    *(uint8_t *)(0x101e8e100 + 0x2) = 0x68;  /* 0x10103c740 */
    *(uint8_t *)(0x101e8e100 + 0x3) = 0x7f;  /* 0x10103c758 */
    *(uint8_t *)(0x101e8e100 + 0x4) = 0x6e;  /* 0x10103c768 */
    *(uint8_t *)(0x101e8e100 + 0x5) = 0x64;  /* 0x10103c778 */
    *(uint8_t *)(0x101e8e100 + 0x6) = (0x91 & ~ 0xfe) | 0x6e;  /* 0x10103c794 */
    *(uint8_t *)(0x101e8e100 + 0x7) = (0x75 & ~ 0xec) | 0x88 ^ 0xeeeeeeee;  /* 0x10103c7b4 */
    *(uint8_t *)(0x101e8e100 + 0x8) = 0x5f;  /* 0x10103c7cc */
    *(uint8_t *)(0x101e8e100 + 0x9) = 0x63;  /* 0x10103c7dc */
    *(uint8_t *)(0x101e8e100 + 0xa) = 0x65;  /* 0x10103c7ec */
    *(uint8_t *)(0x101e8e100 + 0xb) = (0x97 & ~ 0xf9) | 0x68;  /* 0x10103c800 */
    *(uint8_t *)(0x101e8e100 + 0xc) = 0xffffff65;  /* 0x10103c80c */
    *(uint8_t *)(0x101e8e100 + 0xd) = (0xd7 & ~ 0x84) | 0x0;  /* 0x10103c828 */
    *(uint8_t *)(0x101e8e100 + 0xe) = (0x13 & ~ 0xaf) | 0xac ^ 0xd9;  /* 0x10103c848 */
    *(uint8_t *)(0x101e8e100 + 0xf) = (0x1c & ~ 0xfa) | 0xe2 ^ 0x95;  /* 0x10103c868 */
    *(uint8_t *)(0x101e8e100 + 0x10) = 0x73;  /* 0x10103c878 */
    *(uint8_t *)(0x101e8e100 + 0x11) = 0x7b;  /* 0x10103c88c */
    *(uint8_t *)(0x101e8e100 + 0x12) = 0x6f;  /* 0x10103c8a0 */
    *(uint8_t *)(0x101e8e100 + 0x13) = (0x32 | ~ 0xa3) & 0xef;  /* 0x10103c8bc */
    *(uint8_t *)(0x101e8e100 + 0x14) = 0xffffff52;  /* 0x10103c8c8 */
    *(uint8_t *)(0x101e8e100 + 0x15) = 0x6f;  /* 0x10103c8d4 */
    *(uint8_t *)(0x101e8e100 + 0x16) = 0x6c;  /* 0x10103c8e4 */
    *(uint8_t *)(0x101e8e100 + 0x17) = 0x75;  /* 0x10103c900 */
    *(uint8_t *)(0x101e8e100 + 0x18) = 0x41;  /* 0x10103c910 */
    *(uint8_t *)(0x101e8e100 + 0x19) = (0xd1 & ~ 0xa1) | 0x20;  /* 0x10103c92c */
    *(uint8_t *)(0x101e8e100 + 0x1a) = 0x70;  /* 0x10103c93c */
    *(uint8_t *)(0x101e8e100 + 0x1b) = (0xa6 & ~ 0xca) | 0x48;  /* 0x10103c958 */
    *(uint8_t *)(0x101e8e100 + 0x1c) = 0x69;  /* 0x10103c968 */
    *(uint8_t *)(0x101e8e100 + 0x1d) = (0xb7 & ~ 0xd4) | 0x40;  /* 0x10103c984 */
    *(uint8_t *)(0x101e8e100 + 0x1e) = 0x61;  /* 0x10103c994 */
    *(uint8_t *)(0x101e8e100 + 0x1f) = 0x74;  /* 0x10103c9a4 */
    *(uint8_t *)(0x101e8e100 + 0x20) = 0x69;  /* 0x10103c9b4 */
    *(uint8_t *)(0x101e8e100 + 0x21) = 0x6f;  /* 0x10103c9c4 */
    *(uint8_t *)(0x101e8e100 + 0x22) = 0x5d;  /* 0x10103c9dc */
    *(uint8_t *)(0x101e8e100 + 0x23) = 0x2e;  /* 0x10103c9f0 */
    *(uint8_t *)(0x101e8e0b0) = 0x55;  /* 0x10103ca00 */
    *(uint8_t *)(0x101e8e0b0 + 0x1) = 0x49;  /* 0x10103ca10 */
    *(uint8_t *)(0x101e8e0b0 + 0x2) = 0x53;  /* 0x10103ca20 */
    *(uint8_t *)(0x101e8e0b0 + 0x3) = 0x63;  /* 0x10103ca30 */
    *(uint8_t *)(0x101e8e0b0 + 0x4) = 0x65;  /* 0x10103ca40 */
    *(uint8_t *)(0x101e8e0b0 + 0x5) = 0xb1;  /* 0x10103ca58 */
    *(uint8_t *)(0x101e8e0b0 + 0x6) = 0x65;  /* 0x10103ca68 */
    *(uint8_t *)(0x101e8e0b0 + 0x7) = 0x43;  /* 0x10103ca78 */
    *(uint8_t *)(0x101e8e0b0 + 0x8) = 0x6f;  /* 0x10103ca84 */
    *(uint8_t *)(0x101e8e0b0 + 0x9) = 0xffffff6e;  /* 0x10103ca90 */
    *(uint8_t *)(0x101e8e0b0 + 0xa) = (0x94 & ~ 0xf2) | 0x62;  /* 0x10103caac */
    *(uint8_t *)(0x101e8e0b0 + 0xb) = 0x12 | (0xe4 & ~ 0x72);  /* 0x10103cacc */
    *(uint8_t *)(0x101e8e0b0 + 0xc) = 0x67;  /* 0x10103cadc */
    *(uint8_t *)(0x101e8e0b0 + 0xd) = (0x58 & ~ 0xe0) | 0xa0 ^ 0xcd;  /* 0x10103cafc */
    *(uint8_t *)(0x101e8e0b0 + 0xe) = 0x72;  /* 0x10103cb08 */
    *(uint8_t *)(0x101e8e0b0 + 0xf) = 0x61;  /* 0x10103cb18 */
    *(uint8_t *)(0x101e8e0b0 + 0x10) = 0x1 | (0xbe & ~ 0x35);  /* 0x10103cb38 */
    *(uint8_t *)(0x101e8e0b0 + 0x11) = 0x79;  /* 0x10103cb4c */
    *(uint8_t *)(0x101e8e0b0 + 0x12) = 0x6f;  /* 0x10103cb5c */
    *(uint8_t *)(0x101e8e0b0 + 0x13) = 0xd7 & (0xa9 | ~ 0xc7);  /* 0x10103cb78 */
    *(uint8_t *)(0x101e8e0b0 + 0x14) = 0x73;  /* 0x10103cb84 */
    *(uint8_t *)(0x101e8e0b0 + 0x15) = 0x0;  /* 0x10103cb94 */
    *(uint8_t *)(0x101e8e190) = 0x55;  /* 0x10103cba4 */
    *(uint8_t *)(0x101e8e190 + 0x1) = 0x6b;  /* 0x10103cbb8 */
    *(uint8_t *)(0x101e8e190 + 0x2) = 0xae;  /* 0x10103cbd4 */
    *(uint8_t *)(0x101e8e190 + 0x3) = 0x63;  /* 0x10103cbe4 */
    *(uint8_t *)(0x101e8e190 + 0x4) = 0x65;  /* 0x10103cbf4 */
    *(uint8_t *)(0x101e8e190 + 0x5) = 0x6e;  /* 0x10103cc04 */
    *(uint8_t *)(0x101e8e190 + 0x6) = 0x65;  /* 0x10103cc10 */
    *(uint8_t *)(0x101e8e190 + 0x7) = 0x44;  /* 0x10103cc1c */
    *(uint8_t *)(0x101e8e190 + 0x8) = 0x92 | (0x2d & ~ 0xb7);  /* 0x10103cc38 */
    *(uint8_t *)(0x101e8e190 + 0x9) = 0x6c;  /* 0x10103cc44 */
    *(uint8_t *)(0x101e8e190 + 0xa) = 0x7f;  /* 0x10103cc58 */
    *(uint8_t *)(0x101e8e190 + 0xb) = 0x67;  /* 0x10103cc64 */
    *(uint8_t *)(0x101e8e190 + 0xc) = 0x61;  /* 0x10103cc74 */
    *(uint8_t *)(0x101e8e190 + 0xd) = (0xda & ~ 0xae) | 0x24;  /* 0x10103cc90 */
    *(uint8_t *)(0x101e8e190 + 0xe) = 0x65;  /* 0x10103cc9c */
    *(uint8_t *)(0x101e8e190 + 0xf) = 0x43;  /* 0x10103cca8 */
    *(uint8_t *)(0x101e8e190 + 0x10) = 0xb3;  /* 0x10103ccc0 */
    *(uint8_t *)(0x101e8e190 + 0x11) = 0x61;  /* 0x10103ccd0 */
    *(uint8_t *)(0x101e8e190 + 0x12) = 0x73;  /* 0x10103cce0 */
    /* 0x10103ccec: bfxil w9, w8, #0, #5 */
    *(uint8_t *)(0x101e8e190 + 0x13) = 0x93;  /* 0x10103ccf0 */
    *(uint8_t *)(0x101e8e190 + 0x14) = 0x4e;  /* 0x10103cd00 */
    *(uint8_t *)(0x101e8e190 + 0x15) = (0x38 & ~ 0x50) | 0x40 ^ 0x9;  /* 0x10103cd20 */
    *(uint8_t *)(0x101e8e190 + 0x16) = 0x6d;  /* 0x10103cd30 */
    *(uint8_t *)(0x101e8e190 + 0x17) = 0xffffff65;  /* 0x10103cd3c */
    *(uint8_t *)(0x101e8e190 + 0x18) = 0x0;  /* 0x10103cd4c */
    *(uint8_t *)(0x101e8e150) = 0x55;  /* 0x10103cd58 */
    *(uint8_t *)(0x101e8e150 + 0x1) = 0x49;  /* 0x10103cd64 */
    *(uint8_t *)(0x101e8e150 + 0x2) = 0x53;  /* 0x10103cd74 */
    *(uint8_t *)(0x101e8e150 + 0x3) = (0x13 & ~ 0x60) | 0x60 ^ 0x10;  /* 0x10103cd8c */
    *(uint8_t *)(0x101e8e150 + 0x4) = 0x65;  /* 0x10103cd98 */
    *(uint8_t *)(0x101e8e150 + 0x5) = 0xffffff6e;  /* 0x10103cda4 */
    *(uint8_t *)(0x101e8e150 + 0x6) = 0x98 | (0x46 & ~ 0xdc);  /* 0x10103cdc4 */
    *(uint8_t *)(0x101e8e150 + 0x7) = 0x43;  /* 0x10103cdd4 */
    /* 0x10103cde0: bfxil w26, w7, #0, #2 */
    *(uint8_t *)(0x101e8e150 + 0x8) = 0x93;  /* 0x10103cde4 */
    *(uint8_t *)(0x101e8e150 + 0x9) = (0xa5 & ~ 0xc2) | 0x42 ^ 0x9;  /* 0x10103ce04 */
    *(uint8_t *)(0x101e8e150 + 0xa) = 0xffffff66;  /* 0x10103ce10 */
    *(uint8_t *)(0x101e8e150 + 0xb) = 0x7f;  /* 0x10103ce24 */
    *(uint8_t *)(0x101e8e150 + 0xc) = (0x58 & ~ 0x3f) | 0x27;  /* 0x10103ce38 */
    *(uint8_t *)(0x101e8e150 + 0xd) = 0x75;  /* 0x10103ce48 */
    *(uint8_t *)(0x101e8e150 + 0xe) = (0xe4 | ~ 0x69) & 0x7b;  /* 0x10103ce5c */
    *(uint8_t *)(0x101e8e150 + 0xf) = (0xc4 & ~ 0xa5) | 0x21;  /* 0x10103ce78 */
    *(uint8_t *)(0x101e8e150 + 0x10) = 0x74;  /* 0x10103ce84 */
    *(uint8_t *)(0x101e8e150 + 0x11) = 0x69;  /* 0x10103ce90 */
    *(uint8_t *)(0x101e8e150 + 0x12) = 0x6f;  /* 0x10103ce9c */
    *(uint8_t *)(0x101e8e150 + 0x13) = 0x90 | (0x4f & ~ 0xde);  /* 0x10103cebc */
    *(uint8_t *)(0x101e8e150 + 0x14) = 0x89;  /* 0x10103ced8 */
    *(uint8_t *)(0x101e8e150 + 0x15) = 0xa2;  /* 0x10103cef0 */
    /* 0x10103cefc: bfxil w5, w17, #0, #4 */
    *(uint8_t *)(0x101e8e150 + 0x16) = 0x9d;  /* 0x10103cf00 */
    *(uint8_t *)(0x101e8e150 + 0x17) = 0x65;  /* 0x10103cf14 */
    *(uint8_t *)(0x101e8e150 + 0x18) = (0x31 & ~ 0x31) | 0x0;  /* 0x10103cf30 */
    *(uint8_t *)(0x101e8e1d0) = 0x88;  /* 0x10103cf48 */
    *(uint8_t *)(0x101e8e1d0 + 0x1) = 0x65;  /* 0x10103cf58 */
    *(uint8_t *)(0x101e8e1d0 + 0x2) = 0xcccccc66;  /* 0x10103cf64 */
    *(uint8_t *)(0x101e8e1d0 + 0x3) = 0x61;  /* 0x10103cf70 */
    *(uint8_t *)(0x101e8e1d0 + 0x4) = 0x75;  /* 0x10103cf80 */
    *(uint8_t *)(0x101e8e1d0 + 0x5) = 0x3333336c;  /* 0x10103cf8c */
    *(uint8_t *)(0x101e8e1d0 + 0x6) = (0xc2 & ~ 0x76) | 0x34 ^ 0xc0;  /* 0x10103cfac */
    *(uint8_t *)(0x101e8e1d0 + 0x7) = 0x38;  /* 0x10103cfc0 */
    *(uint8_t *)(0x101e8e1d0 + 0x8) = 0x43;  /* 0x10103cfcc */
    *(uint8_t *)(0x101e8e1d0 + 0x9) = 0x6f;  /* 0x10103cfd8 */
    *(uint8_t *)(0x101e8e1d0 + 0xa) = (0x90 & ~ 0xfe) | 0x6e;  /* 0x10103cff4 */
    *(uint8_t *)(0x101e8e1d0 + 0xb) = 0x66;  /* 0x10103d004 */
    *(uint8_t *)(0x101e8e1d0 + 0xc) = 0x69;  /* 0x10103d014 */
    *(uint8_t *)(0x101e8e1d0 + 0xd) = 0x67;  /* 0x10103d020 */
    *(uint8_t *)(0x101e8e1d0 + 0xe) = (0x21 & ~ 0x54) | 0x54;  /* 0x10103d03c */
    *(uint8_t *)(0x101e8e1d0 + 0xf) = 0x72;  /* 0x10103d04c */
    *(uint8_t *)(0x101e8e1d0 + 0x10) = 0x61;  /* 0x10103d058 */
    *(uint8_t *)(0x101e8e1d0 + 0x11) = 0x88888874;  /* 0x10103d064 */
    *(uint8_t *)(0x101e8e1d0 + 0x12) = (0xcb | ~ 0x5d) & 0x7d;  /* 0x10103d080 */
    *(uint8_t *)(0x101e8e1d0 + 0x13) = 0x6f;  /* 0x10103d08c */
    *(uint8_t *)(0x101e8e1d0 + 0x14) = 0x6e;  /* 0x10103d09c */
    *(uint8_t *)(0x101e8e1d0 + 0x15) = 0xfb;  /* 0x10103d0b4 */
    *(uint8_t *)(0x101e8e070) = 0x55;  /* 0x10103d0c0 */
    *(uint8_t *)(0x101e8e070 + 0x1) = 0x49;  /* 0x10103d0d0 */
    *(uint8_t *)(0x101e8e070 + 0x2) = 0xeb;  /* 0x10103d0e8 */
    *(uint8_t *)(0x101e8e070 + 0x3) = 0xc;  /* 0x10103d104 */
    *(uint8_t *)(0x101e8e070 + 0x4) = 0x70;  /* 0x10103d114 */
    *(uint8_t *)(0x101e8e070 + 0x5) = 0x6c;  /* 0x10103d120 */
    *(uint8_t *)(0x101e8e070 + 0x6) = 0x69;  /* 0x10103d130 */
    *(uint8_t *)(0x101e8e070 + 0x7) = 0xfa;  /* 0x10103d14c */
    *(uint8_t *)(0x101e8e070 + 0x8) = 0xffffffffffffffe1;  /* 0x10103d160 */
    *(uint8_t *)(0x101e8e070 + 0x9) = 0xffffff74;  /* 0x10103d16c */
    *(uint8_t *)(0x101e8e070 + 0xa) = 0x6d;  /* 0x10103d180 */
    *(uint8_t *)(0x101e8e070 + 0xb) = (0x61 | ~ 0xf1) & 0xff;  /* 0x10103d19c */
    *(uint8_t *)(0x101e8e070 + 0xc) = 0x6c;  /* 0x10103d1b4 */
    *(uint8_t *)(0x101e8e070 + 0xd) = 0xffffff53;  /* 0x10103d1c0 */
    *(uint8_t *)(0x101e8e070 + 0xe) = (0x3e & ~ 0x5d) | 0x41;  /* 0x10103d1d8 */
    *(uint8_t *)(0x101e8e070 + 0xf) = (0xb0 & ~ 0xd5) | 0x45;  /* 0x10103d1ec */
    *(uint8_t *)(0x101e8e070 + 0x10) = 0xed;  /* 0x10103d204 */
    *(uint8_t *)(0x101e8e070 + 0x11) = 0x65;  /* 0x10103d214 */
    *(uint8_t *)(0x101e8e070 + 0x12) = 0x7d;  /* 0x10103d228 */
    *(uint8_t *)(0x101e8e070 + 0x13) = (0x5e & ~ 0x48) | 0x0 ^ 0x77777777;  /* 0x10103d248 */
    *(uint8_t *)(0x101e8e070 + 0x14) = 0xffffff6e;  /* 0x10103d254 */
    *(uint8_t *)(0x101e8e070 + 0x15) = 0x79;  /* 0x10103d26c */
    *(uint8_t *)(0x101e8e070 + 0x16) = 0x66;  /* 0x10103d27c */
    *(uint8_t *)(0x101e8e070 + 0x17) = 0x7f;  /* 0x10103d290 */
    *(uint8_t *)(0x101e8e070 + 0x18) = (0x8 & ~ 0x7b) | 0x73;  /* 0x10103d2a8 */
    *(uint8_t *)(0x101e8e070 + 0x19) = 0xfffffffffffffff7;  /* 0x10103d2bc */
    *(uint8_t *)(0x101e8e070 + 0x1a) = (0x6e & ~ 0x6e) | 0x0;  /* 0x10103d2d4 */
    *(uint8_t *)(0x101e8e100) = 0x55;  /* 0x10103d2f8 */
    *(uint8_t *)(0x101e8e100 + 0x1) = 0x49;  /* 0x10103d304 */
    *(uint8_t *)(0x101e8e100 + 0x2) = 0x98;  /* 0x10103d320 */
    *(uint8_t *)(0x101e8e100 + 0x3) = 0x7f;  /* 0x10103d338 */
    *(uint8_t *)(0x101e8e100 + 0x4) = (0xda & ~ 0x5a) | 0x0 ^ 0xeeeeeeee;  /* 0x10103d358 */
    *(uint8_t *)(0x101e8e100 + 0x5) = 0x64;  /* 0x10103d368 */
    *(uint8_t *)(0x101e8e100 + 0x6) = (0x94 & ~ 0xfe) | 0x6a ^ 0x5;  /* 0x10103d38c */
    *(uint8_t *)(0x101e8e100 + 0x7) = 0x77;  /* 0x10103d3a4 */
    *(uint8_t *)(0x101e8e100 + 0x8) = 0x53;  /* 0x10103d3c8 */
    *(uint8_t *)(0x101e8e100 + 0x9) = 0x63;  /* 0x10103d3e8 */
    *(uint8_t *)(0x101e8e100 + 0xa) = 0x65;  /* 0x10103d3fc */
    *(uint8_t *)(0x101e8e100 + 0xb) = 0x7f;  /* 0x10103d414 */
    *(uint8_t *)(0x101e8e100 + 0xc) = 0xffffff65;  /* 0x10103d42c */
    *(uint8_t *)(0x101e8e100 + 0xd) = (0xd7 & ~ 0x84) | 0x0;  /* 0x10103d448 */
    *(uint8_t *)(0x101e8e100 + 0xe) = 0x65;  /* 0x10103d458 */
    *(uint8_t *)(0x101e8e100 + 0xf) = 0x7b;  /* 0x10103d470 */
    *(uint8_t *)(0x101e8e100 + 0x10) = 0x73;  /* 0x10103d480 */
    *(uint8_t *)(0x101e8e100 + 0x11) = (0xc4 | ~ 0x52) & 0x7b;  /* 0x10103d498 */
    *(uint8_t *)(0x101e8e100 + 0x12) = 0x6f;  /* 0x10103d4a8 */
    *(uint8_t *)(0x101e8e100 + 0x13) = 0x6e;  /* 0x10103d4b8 */
    *(uint8_t *)(0x101e8e100 + 0x14) = 0xfffffffffffffffb;  /* 0x10103d4cc */
    /* 0x10103d4d8: bfxil w17, w9, #0, #7 */
    *(uint8_t *)(0x101e8e100 + 0x15) = 0xef;  /* 0x10103d4dc */
    *(uint8_t *)(0x101e8e100 + 0x16) = (0xfa & ~ 0x96) | 0x4;  /* 0x10103d4f4 */
    *(uint8_t *)(0x101e8e100 + 0x17) = 0x65;  /* 0x10103d504 */
    *(uint8_t *)(0x101e8e100 + 0x18) = (0xac & ~ 0xed) | 0x41;  /* 0x10103d520 */
    *(uint8_t *)(0x101e8e100 + 0x19) = 0x70;  /* 0x10103d530 */
    *(uint8_t *)(0x101e8e100 + 0x1a) = 0x76;  /* 0x10103d548 */
    *(uint8_t *)(0x101e8e100 + 0x1b) = (0x92 & ~ 0xca) | 0x48 ^ 0x34;  /* 0x10103d56c */
    *(uint8_t *)(0x101e8e100 + 0x1c) = 0x69;  /* 0x10103d57c */
    *(uint8_t *)(0x101e8e100 + 0x1d) = 0x63;  /* 0x10103d58c */
    *(uint8_t *)(0x101e8e100 + 0x1e) = (0x35 | ~ 0xab) & 0xeb;  /* 0x10103d5a4 */
    *(uint8_t *)(0x101e8e100 + 0x1f) = 0x7d;  /* 0x10103d5bc */
    *(uint8_t *)(0x101e8e100 + 0x20) = 0x69;  /* 0x10103d5cc */
    *(uint8_t *)(0x101e8e100 + 0x21) = 0x7f;  /* 0x10103d5e0 */
    *(uint8_t *)(0x101e8e100 + 0x22) = 0x5d;  /* 0x10103d5f8 */
    *(uint8_t *)(0x101e8e100 + 0x23) = 0x2e;  /* 0x10103d610 */
    *(uint8_t *)(0x101e8e0b0) = 0x55;  /* 0x10103d61c */
    *(uint8_t *)(0x101e8e0b0 + 0x1) = 0x4f;  /* 0x10103d634 */
    *(uint8_t *)(0x101e8e0b0 + 0x2) = 0xd2;  /* 0x10103d654 */
    *(uint8_t *)(0x101e8e0b0 + 0x3) = 0x63;  /* 0x10103d664 */
    *(uint8_t *)(0x101e8e0b0 + 0x4) = 0x65;  /* 0x10103d674 */
    *(uint8_t *)(0x101e8e0b0 + 0x5) = 0xffffff6e;  /* 0x10103d680 */
    *(uint8_t *)(0x101e8e0b0 + 0x6) = 0x6d;  /* 0x10103d698 */
    *(uint8_t *)(0x101e8e0b0 + 0x7) = 0x53;  /* 0x10103d6ac */
    *(uint8_t *)(0x101e8e0b0 + 0x8) = (0x9e | ~ 0xe) & 0x6f;  /* 0x10103d6c4 */
    *(uint8_t *)(0x101e8e0b0 + 0x9) = 0xffffffffffffffef;  /* 0x10103d6d8 */
    *(uint8_t *)(0x101e8e0b0 + 0xa) = 0xa5;  /* 0x10103d6f8 */
    *(uint8_t *)(0x101e8e0b0 + 0xb) = 0xf6 & (0x1b | ~ 0x72);  /* 0x10103d718 */
    *(uint8_t *)(0x101e8e0b0 + 0xc) = (0x9c & ~ 0xfb) | 0x63;  /* 0x10103d734 */
    *(uint8_t *)(0x101e8e0b0 + 0xd) = 0x75;  /* 0x10103d744 */
    *(uint8_t *)(0x101e8e0b0 + 0xe) = 0x72;  /* 0x10103d750 */
    *(uint8_t *)(0x101e8e0b0 + 0xf) = 0x6b;  /* 0x10103d768 */
    *(uint8_t *)(0x101e8e0b0 + 0x10) = 0x74;  /* 0x10103d778 */
    *(uint8_t *)(0x101e8e0b0 + 0x11) = 0x90;  /* 0x10103d794 */
    *(uint8_t *)(0x101e8e0b0 + 0x12) = 0x6f;  /* 0x10103d7a4 */
    *(uint8_t *)(0x101e8e0b0 + 0x13) = (0x9b & ~ 0xc7) | 0x44 ^ 0x32;  /* 0x10103d7c4 */
    *(uint8_t *)(0x101e8e0b0 + 0x14) = 0x77;  /* 0x10103d7d8 */
    *(uint8_t *)(0x101e8e0b0 + 0x15) = 0x16;  /* 0x10103d7f0 */
    *(uint8_t *)(0x101e8e190) = 0x55;  /* 0x10103d800 */
    *(uint8_t *)(0x101e8e190 + 0x1) = 0x6b;  /* 0x10103d814 */
    *(uint8_t *)(0x101e8e190 + 0x2) = 0x53;  /* 0x10103d824 */
    *(uint8_t *)(0x101e8e190 + 0x3) = (0x86 & ~ 0xe5) | 0x61;  /* 0x10103d840 */
    *(uint8_t *)(0x101e8e190 + 0x4) = (0xd9 & ~ 0xf6) | 0x26 ^ 0x4a;  /* 0x10103d860 */
    *(uint8_t *)(0x101e8e190 + 0x5) = (0x3a & ~ 0x54) | 0x44;  /* 0x10103d87c */
    *(uint8_t *)(0x101e8e190 + 0x6) = 0x65;  /* 0x10103d888 */
    *(uint8_t *)(0x101e8e190 + 0x7) = 0x44;  /* 0x10103d894 */
    *(uint8_t *)(0x101e8e190 + 0x8) = 0x65;  /* 0x10103d8a0 */
    *(uint8_t *)(0x101e8e190 + 0x9) = 0x6c;  /* 0x10103d8b4 */
    *(uint8_t *)(0x101e8e190 + 0xa) = (0x61 | ~ 0xfb) & 0xff;  /* 0x10103d8c8 */
    *(uint8_t *)(0x101e8e190 + 0xb) = 0x67;  /* 0x10103d8d4 */
    *(uint8_t *)(0x101e8e190 + 0xc) = 0x61;  /* 0x10103d8e0 */
    *(uint8_t *)(0x101e8e190 + 0xd) = 0x74;  /* 0x10103d8ec */
    *(uint8_t *)(0x101e8e190 + 0xe) = 0x65;  /* 0x10103d8fc */
    *(uint8_t *)(0x101e8e190 + 0xf) = 0x43;  /* 0x10103d908 */
    *(uint8_t *)(0x101e8e190 + 0x10) = 0x93 | (0x20 & ~ 0xb3);  /* 0x10103d924 */
    *(uint8_t *)(0x101e8e190 + 0x11) = 0xbf & (0xd0 | ~ 0xb1);  /* 0x10103d944 */
    *(uint8_t *)(0x101e8e190 + 0x12) = (0x15 & ~ 0x66) | 0x62;  /* 0x10103d960 */
    /* 0x10103d96c: bfxil w5, w8, #0, #5 */
    *(uint8_t *)(0x101e8e190 + 0x13) = 0x93;  /* 0x10103d970 */
    *(uint8_t *)(0x101e8e190 + 0x14) = 0x4e;  /* 0x10103d980 */
    *(uint8_t *)(0x101e8e190 + 0x15) = 0x71;  /* 0x10103d998 */
    *(uint8_t *)(0x101e8e190 + 0x16) = 0x6d;  /* 0x10103d9a8 */
    *(uint8_t *)(0x101e8e190 + 0x17) = 0x96;  /* 0x10103d9c0 */
    *(uint8_t *)(0x101e8e190 + 0x18) = 0xff & (0xa3 | ~ 0xa3);  /* 0x10103d9e0 */
    *(uint8_t *)(0x101e8e150) = 0x55;  /* 0x10103d9ec */
    *(uint8_t *)(0x101e8e150 + 0x1) = 0x55;  /* 0x10103da08 */
    *(uint8_t *)(0x101e8e150 + 0x2) = 0xa4 | (0x9 & ~ 0xa5);  /* 0x10103da24 */
    *(uint8_t *)(0x101e8e150 + 0x3) = 0x63;  /* 0x10103da30 */
    *(uint8_t *)(0x101e8e150 + 0x4) = 0x75;  /* 0x10103da44 */
    *(uint8_t *)(0x101e8e150 + 0x5) = 0x93;  /* 0x10103da60 */
    *(uint8_t *)(0x101e8e150 + 0x6) = (0xb9 & ~ 0xdc) | 0x44;  /* 0x10103da7c */
    *(uint8_t *)(0x101e8e150 + 0x7) = 0x53;  /* 0x10103da90 */
    *(uint8_t *)(0x101e8e150 + 0x8) = 0x6f;  /* 0x10103da9c */
    *(uint8_t *)(0x101e8e150 + 0x9) = 0x6e;  /* 0x10103daa8 */
    *(uint8_t *)(0x101e8e150 + 0xa) = 0xffffff66;  /* 0x10103dab4 */
    *(uint8_t *)(0x101e8e150 + 0xb) = (0xc8 | ~ 0x5e) & 0x7f;  /* 0x10103dacc */
    *(uint8_t *)(0x101e8e150 + 0xc) = 0x67;  /* 0x10103dadc */
    *(uint8_t *)(0x101e8e150 + 0xd) = (0x24 & ~ 0x51) | 0x51;  /* 0x10103dafc */
    *(uint8_t *)(0x101e8e150 + 0xe) = 0x7b;  /* 0x10103db10 */
    *(uint8_t *)(0x101e8e150 + 0xf) = 0x61;  /* 0x10103db20 */
    *(uint8_t *)(0x101e8e150 + 0x10) = 0x74;  /* 0x10103db2c */
    *(uint8_t *)(0x101e8e150 + 0x11) = 0x7f;  /* 0x10103db40 */
    *(uint8_t *)(0x101e8e150 + 0x12) = 0x51;  /* 0x10103db5c */
    *(uint8_t *)(0x101e8e150 + 0x13) = (0xca & ~ 0xde) | 0x14 ^ 0x7a;  /* 0x10103db78 */
    *(uint8_t *)(0x101e8e150 + 0x14) = 0xffffff4e;  /* 0x10103db84 */
    *(uint8_t *)(0x101e8e150 + 0x15) = 0xffffff61;  /* 0x10103db90 */
    *(uint8_t *)(0x101e8e150 + 0x16) = 0x6d;  /* 0x10103db9c */
    *(uint8_t *)(0x101e8e150 + 0x17) = 0x0 | (0x9e & ~ 0x4);  /* 0x10103dbb4 */
    *(uint8_t *)(0x101e8e150 + 0x18) = 0x0;  /* 0x10103dbc0 */
    *(uint8_t *)(0x101e8e1d0) = 0x88;  /* 0x10103dbdc */
    *(uint8_t *)(0x101e8e1d0 + 0x1) = 0x65;  /* 0x10103dbec */
    *(uint8_t *)(0x101e8e1d0 + 0x2) = 0xcccccc66;  /* 0x10103dbf8 */
    *(uint8_t *)(0x101e8e1d0 + 0x3) = 0x61;  /* 0x10103dc04 */
    *(uint8_t *)(0x101e8e1d0 + 0x4) = 0x75;  /* 0x10103dc14 */
    *(uint8_t *)(0x101e8e1d0 + 0x5) = 0x3333336c;  /* 0x10103dc20 */
    *(uint8_t *)(0x101e8e1d0 + 0x6) = (0xa1 & ~ 0x76) | 0x56 ^ 0xa3;  /* 0x10103dc40 */
    *(uint8_t *)(0x101e8e1d0 + 0x7) = 0x20;  /* 0x10103dc50 */
    *(uint8_t *)(0x101e8e1d0 + 0x8) = (0xb9 & ~ 0xfa) | 0x42;  /* 0x10103dc64 */
    *(uint8_t *)(0x101e8e1d0 + 0x9) = 0xaf;  /* 0x10103dc7c */
    *(uint8_t *)(0x101e8e1d0 + 0xa) = 0x7e;  /* 0x10103dc90 */
    *(uint8_t *)(0x101e8e1d0 + 0xb) = 0x66;  /* 0x10103dca0 */
    *(uint8_t *)(0x101e8e1d0 + 0xc) = 0xb6 & (0x59 | ~ 0x30);  /* 0x10103dcc0 */
    *(uint8_t *)(0x101e8e1d0 + 0xd) = (0x29 & ~ 0x21) | 0x0 ^ 0x6f;  /* 0x10103dce0 */
    *(uint8_t *)(0x101e8e1d0 + 0xe) = 0x75;  /* 0x10103dcf0 */
    *(uint8_t *)(0x101e8e1d0 + 0xf) = (0x7d & ~ 0xf) | 0x2;  /* 0x10103dd0c */
    *(uint8_t *)(0x101e8e1d0 + 0x10) = 0x7f;  /* 0x10103dd20 */
    *(uint8_t *)(0x101e8e1d0 + 0x11) = 0x88888874;  /* 0x10103dd2c */
    *(uint8_t *)(0x101e8e1d0 + 0x12) = (0xcb | ~ 0x5d) & 0x7d;  /* 0x10103dd48 */
    *(uint8_t *)(0x101e8e1d0 + 0x13) = (0xed & ~ 0x63) | 0x2 ^ 0xffffffe1;  /* 0x10103dd68 */
    *(uint8_t *)(0x101e8e1d0 + 0x14) = 0x6e;  /* 0x10103dd78 */
    *(uint8_t *)(0x101e8e1d0 + 0x15) = 0xffffff00;  /* 0x10103dd84 */
    *(uint8_t *)(0x101e8e070) = 0x55;  /* 0x10103dd94 */
    *(uint8_t *)(0x101e8e070 + 0x1) = 0x49;  /* 0x10103dda4 */
    *(uint8_t *)(0x101e8e070 + 0x2) = 0xffffffffffffffeb;  /* 0x10103ddb8 */
    *(uint8_t *)(0x101e8e070 + 0x3) = 0x70;  /* 0x10103ddc4 */
    *(uint8_t *)(0x101e8e070 + 0x4) = 0x70;  /* 0x10103ddd4 */
    *(uint8_t *)(0x101e8e070 + 0x5) = 0x90 | (0x6f & ~ 0xfc);  /* 0x10103ddf0 */
    *(uint8_t *)(0x101e8e070 + 0x6) = 0x69;  /* 0x10103de00 */
    *(uint8_t *)(0x101e8e070 + 0x7) = 0x99999963;  /* 0x10103de0c */
    *(uint8_t *)(0x101e8e070 + 0x8) = 0x80;  /* 0x10103de24 */
    *(uint8_t *)(0x101e8e070 + 0x9) = 0xffffff74;  /* 0x10103de30 */
    *(uint8_t *)(0x101e8e070 + 0xa) = (0xc4 & ~ 0xad) | 0x29;  /* 0x10103de48 */
    *(uint8_t *)(0x101e8e070 + 0xb) = 0x6f;  /* 0x10103de54 */
    *(uint8_t *)(0x101e8e070 + 0xc) = 0x6e;  /* 0x10103de68 */
    *(uint8_t *)(0x101e8e070 + 0xd) = 0xae;  /* 0x10103de80 */
    *(uint8_t *)(0x101e8e070 + 0xe) = 0xffffff92;  /* 0x10103de9c */
    *(uint8_t *)(0x101e8e070 + 0xf) = 0x65;  /* 0x10103deac */
    *(uint8_t *)(0x101e8e070 + 0x10) = 0xed;  /* 0x10103dec4 */
    *(uint8_t *)(0x101e8e070 + 0x11) = 0x65;  /* 0x10103ded4 */
    *(uint8_t *)(0x101e8e070 + 0x12) = 0x4d;  /* 0x10103dee4 */
    *(uint8_t *)(0x101e8e070 + 0x13) = (0x29 & ~ 0x48) | 0x40;  /* 0x10103def8 */
    *(uint8_t *)(0x101e8e070 + 0x14) = 0x8f;  /* 0x10103df10 */
    *(uint8_t *)(0x101e8e070 + 0x15) = 0xbf & (0x50 | ~ 0x39);  /* 0x10103df30 */
    *(uint8_t *)(0x101e8e070 + 0x16) = 0x6f;  /* 0x10103df44 */
    *(uint8_t *)(0x101e8e070 + 0x17) = 0x65;  /* 0x10103df54 */
    *(uint8_t *)(0x101e8e070 + 0x18) = 0x7b;  /* 0x10103df70 */
    *(uint8_t *)(0x101e8e070 + 0x19) = 0x83;  /* 0x10103df88 */
    uint64_t v9_dfa0 = ((0xa0809b5a & ~ 0x373a37f4) madd 0x242642cf & 0x6edaf350 + (0xa0809b5a & ~ 0x373a37f4) madd 0x242642cf | 0x6edaf350 != 0xfd860d35 ? 1 : 0);  /* 0x10103dfa0 */
    *(uint8_t *)(0x101e8e070 + 0x1a) = 0xffffff8f;  /* 0x10103dfa8 */
    *(uint64_t *)(frame + 0x874) = v9_dfa0;  /* 0x10103dfac */
    goto *(dispatch_101e8f5d8[v9_dfa0]);  /* table 101e8f5d8, 64 entries; first: 0x10103d2d8, 0x10103dfc0, 0x10103e04c, 0x10103e068, 0x10103e068, 0x10103e0f0 ... */  /* 0x10103dfbc */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x10103e02c */
    goto L_10103e04c;  /* dispatch[0] */  /* 0x10103e048 */
    *(uint64_t *)(0x102083d34) = 0x1;  /* 0x10103e050 */
    _objc_autoreleasePoolPush(0x101e8e150, 0x101e8e1b0, 0x101e8e1d0);  /* 0x10103e064 */
    uint64_t v8_e09c = (0x9385f2d4 & ~ (0xff7e1cde | ~ (0x220ff025 | ~ 0x5c3653f4))) | (0xff7e1cde | ~ (0x220ff025 | ~ 0x5c3653f4)) & ~ 0x9385f2d4;  /* 0x10103e09c */
    *(uint64_t *)(0x102083d34) = 0x1;  /* 0x10103e0bc */
    _objc_autoreleasePoolPush(0, 0x101e8e1b0, 0x101e8e1d0);  /* 0x10103e0d0 */
    *(uint64_t *)(frame + 0x844) = ((v8_e09c ^ (0x9385f2d4 & ~ 0x20e63d60) | (0x20e63d60 & ~ 0x9385f2d4)) > 0x817bee30 ? 1 : 0);  /* 0x10103e0dc */
    if (((v8_e09c ^ (0x9385f2d4 & ~ 0x20e63d60) | (0x20e63d60 & ~ 0x9385f2d4)) > 0x817bee30 ) goto L_10103e0f0;  /* 0x10103e0ec */
    goto L_10103e068;  /* 0x10103e0ec */
    *(uint64_t *)(frame + 0x834) = 0x0;  /* 0x10103e0f8 */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x10103e10c */
    goto L_10103f0c4;  /* dispatch[0] */  /* 0x10103e114 */
    *(uint64_t *)(frame + 0x814) = 0x1;  /* 0x10103e160 */
    goto L_10103e174;  /* dispatch[1] */  /* 0x10103e170 */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x10103e1bc */
    goto L_10103e1d0;  /* dispatch[1] */  /* 0x10103e1cc */
L_10103e1d0:;
    *(uint64_t *)(frame + 0x7e4) = 0x0;  /* 0x10103e224 */
    goto L_10103e2cc;  /* dispatch[0] */  /* 0x10103e238 */
    id r_e250 = objc_msgSend([NormalAppDelegate class], frame + 0x148);  /* 0x10103e250 */
    _NSStringFromClass(r_e250);  /* 0x10103e254 */
    uint64_t t_e25c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x10103e25c */
    id r_e270 = [0x4008000000000215 mainBundle:0x101e8e1d0];  /* 0x10103e270 */
    uint64_t t_e278 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e270);  /* 0x10103e278 */
    id r_e290 = [t_e278 objectForInfoDictionaryKey:0x101e8e1f0];  /* 0x10103e290 */
    uint64_t t_e298 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e290);  /* 0x10103e298 */
    _objc_release(t_e278);  /* 0x10103e2a4 */
    id r_e2b4 = objc_msgSend(0x4008000000000212, frame + 0x148);  /* 0x10103e2b4 */
    [t_e298 isKindOfClass:r_e2b4];  /* 0x10103e2c8 */
    /* 0x10103e304: umull x8, w8, w9 */
    uint64_t v28_e318 = ((0x8261a133 & ~ 0x77f45eac) + 0x478a765c - (0x478a765c & (0x8261a133 & ~ 0x77f45eac)) + 0xbaa14cce >> 0x3c == 0x670666c4 ? 1 : 0);  /* 0x10103e318 */
    id r_e330 = objc_msgSend([NormalAppDelegate class], t_e298);  /* 0x10103e330 */
    uint64_t t_e334 = (uint64_t)_NSStringFromClass(r_e330);  /* 0x10103e334 */
    uint64_t t_e33c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e334);  /* 0x10103e33c */
    id r_e354 = [0x4008000000000215 mainBundle:r_e2b4];  /* 0x10103e354 */
    uint64_t t_e35c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e354);  /* 0x10103e35c */
    id r_e374 = [t_e35c objectForInfoDictionaryKey:0x101e8e1f0];  /* 0x10103e374 */
    uint64_t t_e37c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e374);  /* 0x10103e37c */
    _objc_release(t_e35c);  /* 0x10103e388 */
    id r_e398 = objc_msgSend(0x4008000000000212, t_e298);  /* 0x10103e398 */
    id r_e3b0 = objc_msgSend(t_e37c, t_e278);  /* 0x10103e3b0 */
    *(uint64_t *)(frame + 0x7d4) = v28_e318;  /* 0x10103e3b4 */
    goto *(dispatch_101e8f648[v28_e318]);  /* table 101e8f648, 64 entries; first: 0x10103e3c8, 0x10103e2cc, 0x10103f25c, 0x10103e3f0, 0x10103e45c, 0x10103e464 ... */  /* 0x10103e3c4 */
    *(uint64_t *)(frame + 0x7c4) = r_e3b0;  /* 0x10103e3d4 */
    goto *(dispatch_101e8f658[r_e3b0]);  /* table 101e8f658, 64 entries; first: 0x10103f25c, 0x10103e3f0, 0x10103e45c, 0x10103e464, 0x10103e4f4, 0x10103e530 ... */  /* 0x10103e3ec */
    *(uint8_t *)(0x102083000 + 0xd10) = 0x1;  /* 0x10103e3f8 */
    *(uint64_t *)(frame + 0xa8) = @selector(objectForKeyedSubscript:);  /* 0x10103e410 */
    id r_e414 = [*(uint64_t *)(frame + 0x80) objectForKeyedSubscript:0x101e8e210];  /* 0x10103e414 */
    uint64_t t_e41c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e414);  /* 0x10103e41c */
    id r_e430 = objc_msgSend(0x4008000000000212, t_e298);  /* 0x10103e430 */
    id r_e440 = objc_msgSend(t_e41c, t_e278);  /* 0x10103e440 */
    *(uint64_t *)(frame + 0x7b4) = r_e440;  /* 0x10103e444 */
    goto *(dispatch_101e8f668[r_e440]);  /* table 101e8f668, 64 entries; first: 0x10103e45c, 0x10103e464, 0x10103e4f4, 0x10103e530, 0x10103e5c4, 0x10103e530 ... */  /* 0x10103e458 */
    goto L_10103ff84;  /* 0x10103e460 */
L_10103e464:;
    uint64_t v8_e4d4 = ((0xffffffff53f5b5fd | ~ 0x6c436072) ^ 0x9dff3c12 + (0xffffffff53f5b5fd | ~ 0x6c436072) ^ 0x41cc | 0xeb28ba31 | 0x1 > 0x9ba1e18 ? 1 : 0);  /* 0x10103e4d4 */
    *(uint64_t *)(frame + 0x7a4) = v8_e4d4;  /* 0x10103e4d8 */
    goto *(dispatch_101e8f678[v8_e4d4]);  /* table 101e8f678, 64 entries; first: 0x10103e4f4, 0x10103e530, 0x10103e5c4, 0x10103e530, 0x101040030, 0x10103e5e4 ... */  /* 0x10103e4f0 */
    id r_e504 = [0x0 sleepForTimeInterval:0x101e8e230];  /* 0x10103e504 */
    uint64_t t_e50c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e504);  /* 0x10103e50c */
    id r_e51c = objc_msgSend(0x4008000000000216, t_e298);  /* 0x10103e51c */
    id r_e52c = objc_msgSend(t_e50c, t_e278);  /* 0x10103e52c */
    id r_e580 = [0x0 sleepForTimeInterval:0x101e8e230];  /* 0x10103e580 */
    uint64_t t_e588 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e580);  /* 0x10103e588 */
    id r_e598 = objc_msgSend(0x4008000000000216, t_e298);  /* 0x10103e598 */
    id r_e5a8 = objc_msgSend(t_e588, t_e278);  /* 0x10103e5a8 */
    *(uint64_t *)(frame + 0x794) = ((0x5f2081ea / 0x1cba961a) madd 0xc2f92abc | ~ 0xbd4f7a4f < 0x27797a98 ? 1 : 0);  /* 0x10103e5b0 */
    if (((0x5f2081ea / 0x1cba961a) madd 0xc2f92abc | ~ 0xbd4f7a4f < 0x27797a98 ) goto L_10103e530;  /* 0x10103e5c0 */
    goto L_10103e5c4;  /* 0x10103e5c0 */
    *(uint64_t *)(frame + 0x784) = r_e5a8;  /* 0x10103e5cc */
    goto *(dispatch_101e8f698[r_e5a8]);  /* table 101e8f698, 64 entries; first: 0x101040030, 0x10103e5e4, 0x10103e670, 0x10103e664, 0x10103e670, 0x10103e6d0 ... */  /* 0x10103e5e0 */
    *(uint64_t *)(frame + 0x774) = ((0x833e26bd / 0x832a397c) * 0x533ad66d & 0xdfa01be1 - 0x17284871 + 0x8f457f8d < 0x8dc9f3eb ? 1 : 0);  /* 0x10103e644 */
    uint64_t v8_e64c = dispatch_table_101e8f6a8[((0x833e26bd / 0x832a397c) * 0x533ad66d & 0xdfa01be1 - 0x17284871 + 0x8f457f8d < 0x8dc9f3eb ? 1 : 0)];  /* 0x10103e64c */
    goto *(v8_e64c);  /* unresolved indirect jump */  /* 0x10103e660 */
    [0x0 count:r_e598];  /* 0x10103e66c */
    [0x0 count:r_e598];  /* 0x10103e6b8 */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x10103e6bc */
    goto L_10103e6d0;  /* dispatch[1] */  /* 0x10103e6cc */
    *(uint64_t *)(frame + 0x754) = (0 > 0x1 ? 1 : 0);  /* 0x10103e6d8 */
    if ((0 > 0x1 ) goto L_10103e6f0;  /* 0x10103e6ec */
    goto L_10103f1fc;  /* 0x10103e6ec */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x10103e760 */
    goto L_10103e77c;  /* dispatch[1] */  /* 0x10103e778 */
    /* 0x10103e77c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xbd4f7a4f + 0x20) = q0;  /* 0x10103e780 */
    *(uint64_t *)(0xbd4f7a4f + 0x28) = q0;  /* 0x10103e780 */
    *(uint64_t *)(0xbd4f7a4f) = q0;  /* 0x10103e784 */
    *(uint64_t *)(0xbd4f7a4f + 0x8) = q0;  /* 0x10103e784 */
    _objc_retain(0x0);  /* 0x10103e78c */
    [0 countByEnumeratingWithState:0xbd4f7a4f objects:(frame + 0x0) - 0x80 - 0x40 - 0x80 count:0x10];  /* 0x10103e7a4 */
    uint64_t v8_e7dc = (0xe213dfa1 & ~ (0x1794af141 & ~ 0x65efa718) - (0x65efa718 & ~ 0x1794af141)) | (0x1794af141 & ~ 0x65efa718) - (0x65efa718 & ~ 0x1794af141) & ~ 0xe213dfa1;  /* 0x10103e7dc */
    uint64_t v8_e7ec = (v8_e7dc ^ (0xe213dfa1 & ~ 0xb6c3d792) | (0xb6c3d792 & ~ 0xe213dfa1)) | ~ (0x1794af141 & ~ 0x65efa718) - (0x65efa718 & ~ 0x1794af141) | ~ 0xb6c3d792;  /* 0x10103e7ec */
    /* 0x10103e7fc: umull x8, w8, w9 */
    /* 0x10103e80c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xbd4f7a4f) = q0;  /* 0x10103e810 */
    *(uint64_t *)(0xbd4f7a4f + 0x8) = q0;  /* 0x10103e810 */
    *(uint64_t *)(0xbd4f7a4f + 0x20) = q0;  /* 0x10103e81c */
    *(uint64_t *)(0xbd4f7a4f + 0x28) = q0;  /* 0x10103e81c */
    _objc_retain(0x0);  /* 0x10103e824 */
    id r_e840 = objc_msgSend(0, 0x10193c000);  /* 0x10103e840 */
    *(uint64_t *)(frame + 0x734) = ((v8_e7ec >> 0x1) >> 0x3a > 0x476cb617 ? 1 : 0);  /* 0x10103e848 */
    if (((v8_e7ec >> 0x1) >> 0x3a > 0x476cb617 ) goto L_10103e7a8;  /* 0x10103e860 */
    goto L_10103e864;  /* 0x10103e860 */
    *(uint64_t *)(frame + 0x724) = (r_e840 == 0x0 ? 1 : 0);  /* 0x10103e86c */
    if ((r_e840 == 0x0 ) goto L_10103f0cc;  /* 0x10103e884 */
    goto L_10103e888;  /* 0x10103e884 */
    *(uint64_t *)(frame + 0x90) = (frame + 0x0) - 0x80 - 0x40 - 0x80;  /* 0x10103e888 */
    *(uint64_t *)(frame + 0x98) = r_e840;  /* 0x10103e888 */
    *(uint64_t *)(frame + 0x88) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x10));  /* 0x10103e8a4 */
L_10103e8cc:;
    *(uint64_t *)(frame + 0xb8) = 0;  /* 0x10103e8cc */
    *(uint64_t *)(frame + 0x58) = @selector(isEqualToString:);  /* 0x10103e8d8 */
L_10103e8dc:;
    *(uint64_t *)(frame + 0x6f4) = 0x1;  /* 0x10103e950 */
    goto L_10103e964;  /* dispatch[1] */  /* 0x10103e960 */
    /* 0x10103e980: umull x8, w8, w16 */
    *(uint64_t *)(frame + 0x6e4) = ((0x96cb2c ubfx 0x3b) < 0xadd43123 ? 1 : 0);  /* 0x10103e998 */
    if (((0x96cb2c ubfx 0x3b) < 0xadd43123 ) goto L_10103e9ac;  /* 0x10103e9a8 */
    goto L_10103e964;  /* 0x10103e9a8 */
    uint64_t v8_e9b8 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x10))) == (*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + 0x10))) ? 1 : 0);  /* 0x10103e9b8 */
    *(uint64_t *)(frame + 0x6d4) = v8_e9b8;  /* 0x10103e9bc */
    goto *(dispatch_101e8f728[v8_e9b8]);  /* table 101e8f728, 64 entries; first: 0x10103e9d0, 0x10103ea98, 0x10103ea70, 0x10103ea78, 0x10103ea70, 0x10103ea98 ... */  /* 0x10103e9cc */
    uint64_t v8_ea34 = (0xc41d7fb5 & ~ 0x8ed027bbf7870982) | (0x8ed027bbf7870982 & ~ 0xc41d7fb5) ^ (0xc41d7fb5 & ~ 0x8ff7f9dc) | (0x8ff7f9dc & ~ 0xc41d7fb5);  /* 0x10103ea34 */
    *(uint64_t *)(frame + 0x6c4) = ((v8_ea34 | ~ (0x8ed027bbf7870982 | ~ 0x8ff7f9dc)) + 0xa529918a > 0x5ef77dc4 ? 1 : 0);  /* 0x10103ea5c */
    if (((v8_ea34 | ~ (0x8ed027bbf7870982 | ~ 0x8ff7f9dc)) + 0xa529918a > 0x5ef77dc4 ) goto L_10103ea78;  /* 0x10103ea6c */
    goto L_10103ea70;  /* 0x10103ea6c */
    uint64_t t_ea74 = (uint64_t)_objc_enumerationMutation(0x0, *(uint64_t *)(frame + 0xb0), @selector(isEqualToString:));  /* 0x10103ea74 */
    _objc_enumerationMutation(0x0, *(uint64_t *)(frame + 0xb0), @selector(isEqualToString:));  /* 0x10103ea7c */
    *(uint64_t *)(frame + 0x6b4) = 0x1;  /* 0x10103ea84 */
    goto *(0x800834bf0103ea98);  /* unresolved indirect jump */  /* 0x10103ea94 */
    *(uint64_t *)(frame + 0x694) = ((0x5310248 & ~ (0x5b582d9 & ~ 0xb731726c)) + 0x54685bd7 | ~ 0x1555e93c < 0xf4351c94 ? 1 : 0);  /* 0x10103eae8 */
    if (((0x5310248 & ~ (0x5b582d9 & ~ 0xb731726c)) + 0x54685bd7 | ~ 0x1555e93c < 0xf4351c94 ) goto L_10103eb0c;  /* 0x10103eb08 */
    goto L_10103eb30;  /* 0x10103eb08 */
    id r_eb1c = objc_msgSend(0x4008000000000212, t_e298);  /* 0x10103eb1c */
    id r_eb2c = objc_msgSend(0x101e8e000, t_e278);  /* 0x10103eb2c */
    id r_eb88 = objc_msgSend(0x4008000000000212, t_e298);  /* 0x10103eb88 */
    id r_eb98 = objc_msgSend(0x10193c000, t_e278);  /* 0x10103eb98 */
    *(uint64_t *)(frame + 0x684) = ((0xc0e4906 | ~ 0xeeee7b9f) ^ 0x3f37c5ff - 0x63d00bc1 & 0x2081c10c == 0x3c0ce0e4 ? 1 : 0);  /* 0x10103eba0 */
    if (((0xc0e4906 | ~ 0xeeee7b9f) ^ 0x3f37c5ff - 0x63d00bc1 & 0x2081c10c == 0x3c0ce0e4 ) goto L_10103eb30;  /* 0x10103ebb0 */
    goto L_10103ebb4;  /* 0x10103ebb0 */
    *(uint64_t *)(frame + 0x674) = r_eb98;  /* 0x10103ebb4 */
    goto *(dispatch_101e8f778[r_eb98]);  /* table 101e8f778, 64 entries; first: 0x10103eee8, 0x10103ebdc, 0x10103ec4c, 0x10103ec88, 0x10103ed38, 0x10103ec4c ... */  /* 0x10103ebd8 */
    /* 0x10103ec04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x10103ec28 */
    goto L_10103ec88;  /* dispatch[1] */  /* 0x10103ec48 */
    id r_ec58 = [0x10193c000 sleepForTimeInterval:0x101e8e250];  /* 0x10103ec58 */
    uint64_t t_ec60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec58);  /* 0x10103ec60 */
    id r_ec74 = objc_msgSend(0x4008000000000214, t_e298);  /* 0x10103ec74 */
    id r_ec84 = objc_msgSend(t_ec60, t_e278);  /* 0x10103ec84 */
    /* 0x10103eca4: umull x8, w8, w9 */
    id r_ecf4 = [0x10193c000 sleepForTimeInterval:0x101e8e250];  /* 0x10103ecf4 */
    uint64_t t_ecfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ecf4);  /* 0x10103ecfc */
    id r_ed10 = objc_msgSend(0x4008000000000214, t_e298);  /* 0x10103ed10 */
    id r_ed20 = objc_msgSend(t_ecfc, t_e278);  /* 0x10103ed20 */
    *(uint64_t *)(frame + 0x654) = 0x0;  /* 0x10103ed24 */
    goto L_10103ed38;  /* dispatch[0] */  /* 0x10103ed34 */
    *(uint64_t *)(frame + 0x644) = r_ed20;  /* 0x10103ed38 */
    goto *(dispatch_101e8f7a8[r_ed20]);  /* table 101e8f7a8, 64 entries; first: 0x10103ee08, 0x10103ed50, 0x10103edd0, 0x10103edc0, 0x10103edf4, 0x10103edd0 ... */  /* 0x10103ed4c */
    uint64_t v8_ed8c = (0x722d6c3d / 0x53a46780) + 0xd04d085 & 0x1f716d31 & ~ 0xb283b45c - (0xb283b45c & ~ (0x722d6c3d / 0x53a46780) + 0xd04d085 & 0x1f716d31);  /* 0x10103ed8c */
    *(uint64_t *)(frame + 0x634) = (v8_ed8c < 0x1cbd6bb3 ? 1 : 0);  /* 0x10103eda0 */
    if ((v8_ed8c < 0x1cbd6bb3 ) goto L_10103edc0;  /* 0x10103edbc */
    goto L_10103edd0;  /* 0x10103edbc */
    id r_edcc = objc_msgSend(t_ecfc, frame + 0x148);  /* 0x10103edcc */
    id r_eddc = objc_msgSend(t_ecfc, frame + 0x148);  /* 0x10103eddc */
    *(uint64_t *)(frame + 0x624) = 0;  /* 0x10103ede0 */
    goto *(0x800834bf0103edf4);  /* unresolved indirect jump */  /* 0x10103edf0 */
    *(uint64_t *)(frame + 0x614) = r_eddc;  /* 0x10103edf4 */
    goto *(dispatch_101e8f7d8[r_eddc]);  /* table 101e8f7d8, 64 entries; first: 0x10103ee08, 0x10103f0e0, 0x10103ee70, 0x10103ef48, 0x10103eee8, 0x10103ef48 ... */  /* 0x10103ee04 */
    *(uint64_t *)(frame + 0x604) = ((0xbeae8e94 & ~ 0xe59165b3 - 0x119ee79bb) ^ 0x82dcd4f8 + 0xb96cc679 - 0xf192d38d > 0x777c70da ? 1 : 0);  /* 0x10103ee5c */
    uint64_t v8_ee64 = dispatch_table_101e8f7e8[((0xbeae8e94 & ~ 0xe59165b3 - 0x119ee79bb) ^ 0x82dcd4f8 + 0xb96cc679 - 0xf192d38d > 0x777c70da ? 1 : 0)];  /* 0x10103ee64 */
    goto *(v8_ee64);  /* unresolved indirect jump */  /* 0x10103ee6c */
L_10103ee70:;
    /* 0x10103eea0: umull x8, w8, w9 */
    _objc_release(t_ecfc);  /* 0x10103eed0 */
    *(uint64_t *)(frame + 0x5f4) = ((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0);  /* 0x10103eed4 */
    uint64_t v8_eedc = dispatch_table_101e8f7f8[((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0)];  /* 0x10103eedc */
    goto *(v8_eedc);  /* unresolved indirect jump */  /* 0x10103eee4 */
    *(uint64_t *)(frame + 0x5d4) = (0x1 == r_e840 ? 1 : 0);  /* 0x10103eefc */
    if ((0x1 == r_e840 ) goto L_10103ef54;  /* 0x10103ef0c */
    goto L_10103ef10;  /* 0x10103ef0c */
    *(uint64_t *)(frame + 0xb8) = 0x1;  /* 0x10103ef10 */
    goto L_10103e8dc;  /* 0x10103ef44 */
L_10103ef48:;
    _objc_release(0x101e8e000);  /* 0x10103ef4c */
    goto L_10103ee70;  /* 0x10103ef50 */
L_10103ef54:;
    *(uint64_t *)(frame + 0x5c4) = 0x1;  /* 0x10103efb0 */
    goto L_10103efd8;  /* dispatch[1] */  /* 0x10103efd4 */
    id r_efec = objc_msgSend(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0), frame + 0x148);  /* 0x10103efec */
    id r_f050 = objc_msgSend(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0), frame + 0x148);  /* 0x10103f050 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x10103f054 */
    goto L_10103eff0;  /* dispatch[0] */  /* 0x10103f06c */
    *(uint64_t *)(frame + 0x5a4) = (r_f050 == 0x0 ? 1 : 0);  /* 0x10103f078 */
    if ((r_f050 == 0x0 ) goto L_10103f0cc;  /* 0x10103f088 */
    goto L_10103f08c;  /* 0x10103f088 */
    *(uint64_t *)(frame + 0x98) = r_f050;  /* 0x10103f08c */
    goto L_10103e8cc;  /* 0x10103f0c0 */
L_10103f0c4:;
    uint64_t t_f0c4 = sub_1018d505c(0xadd43123, *(uint64_t *)(frame + 0xb0), 0x101e8e290, (frame + 0x0) - 0x80 - 0x40 - 0x80, 0x10, 0x3b);  /* 0x10103f0c4 */
    goto L_10103e1d0;  /* 0x10103f0c8 */
L_10103f0cc:;
    _objc_release(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0));  /* 0x10103f0d4 */
    goto L_10103f1fc;  /* 0x10103f0dc */
L_10103f0e0:;
    /* 0x10103f10c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x584) = 0x1;  /* 0x10103f13c */
    goto L_10103f16c;  /* dispatch[1] */  /* 0x10103f150 */
    uint64_t t_f158 = (uint64_t)_objc_retain(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0));  /* 0x10103f158 */
    _objc_release(frame + 0x148);  /* 0x10103f160 */
    _objc_release(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0));  /* 0x10103f168 */
    /* 0x10103f190: umull x8, w8, w9 */
    uint64_t t_f1b4 = (uint64_t)_objc_retain(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0));  /* 0x10103f1b4 */
    _objc_release(frame + 0x148);  /* 0x10103f1bc */
    _objc_release(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0));  /* 0x10103f1c4 */
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x10103f1c8 */
    goto L_10103f1dc;  /* dispatch[1] */  /* 0x10103f1d8 */
    uint64_t v8_f1e0 = (((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x10103f1e0 */
    *(uint64_t *)(frame + 0x564) = v8_f1e0;  /* 0x10103f1e4 */
    goto *(dispatch_101e8f868[v8_f1e0]);  /* table 101e8f868, 64 entries; first: 0x10103fd18, 0x10103f1fc, 0x10103fc8c, 0x10103fc78, 0x10103fc78, 0x10103fd18 ... */  /* 0x10103f1f8 */
L_10103f1fc:;
    *(uint64_t *)(frame + 0x554) = ((0xb9a3c798 / 0x6e4357a9) madd 0xea2655bd > 0x3760986f ? 1 : 0);  /* 0x10103f244 */
    if (((0xb9a3c798 / 0x6e4357a9) madd 0xea2655bd > 0x3760986f ) goto L_10103fc78;  /* 0x10103f258 */
    goto L_10103fc8c;  /* 0x10103f258 */
    *(uint64_t *)(frame + 0x3e4) = 0;  /* 0x10103f25c */
    goto *(0x800834bf0103f28c);  /* unresolved indirect jump */  /* 0x10103f26c */
    uint64_t v0_f270 = *(uint64_t *)(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0) + 0x650);  /* 0x10103f270 */
    id r_f278 = objc_msgSend(v0_f270, t_e298);  /* 0x10103f278 */
    id r_f288 = objc_msgSend(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0), t_e278);  /* 0x10103f288 */
    uint64_t v0_f2d0 = *(uint64_t *)(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0) + 0x650);  /* 0x10103f2d0 */
    id r_f2d8 = objc_msgSend(v0_f2d0, t_e298);  /* 0x10103f2d8 */
    id r_f2e8 = objc_msgSend(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0), t_e278);  /* 0x10103f2e8 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x10103f2ec */
    goto L_10103f300;  /* dispatch[1] */  /* 0x10103f2fc */
    *(uint64_t *)(frame + 0x3c4) = r_f2e8;  /* 0x10103f300 */
    goto *(dispatch_101e8f9a8[r_f2e8]);  /* table 101e8f9a8, 64 entries; first: 0x10103f4b8, 0x10103f314, 0x10103f370, 0x10103f37c, 0x10103f37c, 0x10103f3e4 ... */  /* 0x10103f310 */
    *(uint64_t *)(frame + 0x3b4) = 0x0;  /* 0x10103f358 */
    goto L_10103f370;  /* dispatch[0] */  /* 0x10103f36c */
    [((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0) length:r_f2d8];  /* 0x10103f378 */
    [((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0) length:r_f2d8];  /* 0x10103f3cc */
    *(uint64_t *)(frame + 0x3a4) = ((0xb3351fff & ~ 0x23051fe2) | 0xa394397c ^ 0x1198b4d - 0x4e5dbc83 != 0x9740cf97 ? 1 : 0);  /* 0x10103f3d0 */
    if (((0xb3351fff & ~ 0x23051fe2) | 0xa394397c ^ 0x1198b4d - 0x4e5dbc83 != 0x9740cf97 ) goto L_10103f3e4;  /* 0x10103f3e0 */
    goto L_10103f37c;  /* 0x10103f3e0 */
    *(uint64_t *)(frame + 0x394) = (0 == 0x0 ? 1 : 0);  /* 0x10103f3ec */
    if ((0 == 0x0 ) goto L_10103f4b8;  /* 0x10103f3fc */
    goto L_10103f400;  /* 0x10103f3fc */
    uint64_t t_f404 = (uint64_t)_NSClassFromString(((0x9d189a70 | (0x48214 | ~ 0x31ab29a) >> 0x3d) - (0x48214 | ~ 0x31ab29a) >> 0x3d & ~ 0x9d189a70 < 0x87226db5 ? 1 : 0), @selector(length), r_f2d8);  /* 0x10103f404 */
    *(uint64_t *)(frame + 0x354) = (t_f404 == 0x0 ? 1 : 0);  /* 0x10103f414 */
    if ((t_f404 == 0x0 ) goto L_10103f428;  /* 0x10103f424 */
    goto L_10103f5d4;  /* 0x10103f424 */
    *(uint64_t *)(frame + 0x344) = 0x1;  /* 0x10103f498 */
    goto L_101040070;  /* dispatch[1] */  /* 0x10103f4b4 */
    /* 0x10103f4fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x384) = 0x0;  /* 0x10103f514 */
    goto L_10103f538;  /* dispatch[0] */  /* 0x10103f524 */
    id r_f534 = objc_msgSend([ZeqcgKhNvh class], t_e298);  /* 0x10103f534 */
    /* 0x10103f594: umull x8, w8, w9 */
    id r_f5b8 = objc_msgSend([ZeqcgKhNvh class], t_e298);  /* 0x10103f5b8 */
    *(uint64_t *)(frame + 0x374) = ((0x40bebf5f & ~ 0xfbe590b4937b319f - 0x40bebf5f + 0xfbe590b4d3c58ec0) >> 0x3c < 0x2870309a ? 1 : 0);  /* 0x10103f5c0 */
    uint64_t v8_f5c8 = dispatch_table_101e8f9f8[((0x40bebf5f & ~ 0xfbe590b4937b319f - 0x40bebf5f + 0xfbe590b4d3c58ec0) >> 0x3c < 0x2870309a ? 1 : 0)];  /* 0x10103f5c8 */
    goto *(v8_f5c8);  /* unresolved indirect jump */  /* 0x10103f5d0 */
    *(uint64_t *)(frame + 0x2e4) = ((0xf7dff9ba & ~ (0xb7ddb090 & ~ 0xe09679ba)) != 0x8e854553 ? 1 : 0);  /* 0x10103f64c */
    if (((0xf7dff9ba & ~ (0xb7ddb090 & ~ 0xe09679ba)) != 0x8e854553 ) goto L_10103f8b8;  /* 0x10103f660 */
    goto L_10103f8b4;  /* 0x10103f660 */
    uint64_t v8_f6c4 = (0x3012b615 / 0xd28fdf38) & ~ 0x584c53ab + 0x1fb7b83b - (0x1fb7b83b & ~ (0x3012b615 / 0xd28fdf38) & ~ 0x584c53ab) + 0x217d7136;  /* 0x10103f6c4 */
    *(uint64_t *)(frame + 0x4f4) = (v8_f6c4 > 0x6d4cd184 ? 1 : 0);  /* 0x10103f6d8 */
    if ((v8_f6c4 > 0x6d4cd184 ) goto L_10103f6f0;  /* 0x10103f6ec */
    goto L_10103f74c;  /* 0x10103f6ec */
    id r_f700 = objc_msgSend(frame + 0x148, frame + 0x148);  /* 0x10103f700 */
    uint64_t t_f708 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f700);  /* 0x10103f708 */
    id r_f71c = objc_msgSend(frame + 0x148, frame + 0x148);  /* 0x10103f71c */
    uint64_t t_f724 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f71c);  /* 0x10103f724 */
    id r_f738 = objc_msgSend(0x4008000000000214, t_e298);  /* 0x10103f738 */
    id r_f748 = objc_msgSend(t_f724, t_e278);  /* 0x10103f748 */
    id r_f7d0 = objc_msgSend(frame + 0x148, frame + 0x148);  /* 0x10103f7d0 */
    uint64_t t_f7d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f7d0);  /* 0x10103f7d8 */
    id r_f7f0 = objc_msgSend(frame + 0x148, frame + 0x148);  /* 0x10103f7f0 */
    uint64_t t_f7f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f7f0);  /* 0x10103f7f8 */
    id r_f80c = objc_msgSend(0x4008000000000214, t_e298);  /* 0x10103f80c */
    id r_f81c = objc_msgSend(t_f7f8, t_e278);  /* 0x10103f81c */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x10103f824 */
    goto L_10103f840;  /* dispatch[0] */  /* 0x10103f83c */
    *(uint64_t *)(frame + 0x4d4) = r_f81c;  /* 0x10103f840 */
    goto *(dispatch_101e8f8e8[r_f81c]);  /* table 101e8f8e8, 64 entries; first: 0x10103ff1c, 0x10103f854, 0x10103f884, 0x10103ff1c, 0x10103fe94, 0x10103fe84 ... */  /* 0x10103f850 */
    id r_f860 = [t_f7f8 length:r_f80c];  /* 0x10103f860 */
    *(uint64_t *)(frame + 0x4c4) = (r_f860 == 0x0 ? 1 : 0);  /* 0x10103f86c */
    if ((r_f860 == 0x0 ) goto L_10103ff1c;  /* 0x10103f880 */
    goto L_10103f884;  /* 0x10103f880 */
    *(uint64_t *)(frame + 0x4b4) = 0;  /* 0x10103f89c */
    goto *(0x800834bf0103fe94);  /* unresolved indirect jump */  /* 0x10103f8b0 */
    *(uint64_t *)(frame + 0x2d4) = 0x0;  /* 0x10103f904 */
    goto L_10103f918;  /* dispatch[0] */  /* 0x10103f914 */
    *(uint64_t *)(frame + 0x2b4) = ((0xf566aae | ~ (0xffffffff8e1321d9 | ~ 0x7c1e9295) & ~ (0xffffffff8e1321d9 & ~ 0x7c1e9295)) < 0x31181 ? 1 : 0);  /* 0x10103f95c */
    uint64_t v8_f968 = dispatch_table_101e8fa88[((0xf566aae | ~ (0xffffffff8e1321d9 | ~ 0x7c1e9295) & ~ (0xffffffff8e1321d9 & ~ 0x7c1e9295)) < 0x31181 ? 1 : 0)];  /* 0x10103f968 */
    goto *(v8_f968);  /* unresolved indirect jump */  /* 0x10103f97c */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x10103f9f0 */
    goto L_10103fa0c;  /* dispatch[1] */  /* 0x10103fa00 */
    _objc_registerClassPair(t_f7f8, @selector(length), r_f80c);  /* 0x10103fa08 */
    uint64_t v8_fa3c = (0x7f8d42b / 0xd8537de4) ^ 0xd0536c40 + 0x1221806e - 0xcb287550 - 0x1221806e + (0x73665301 | ~ (0x7f8d42b / 0xd8537de4) ^ 0xd0536c40 + 0x1221806e - 0xcb287550 - 0x1221806e);  /* 0x10103fa3c */
    _objc_registerClassPair(t_f7f8, @selector(length), r_f80c);  /* 0x10103fa58 */
    *(uint64_t *)(frame + 0x304) = (v8_fa3c == 0xa74f5a4a ? 1 : 0);  /* 0x10103fa5c */
    if ((v8_fa3c == 0xa74f5a4a ) goto L_10103fa0c;  /* 0x10103fa70 */
    goto L_10103f5d4;  /* 0x10103fa70 */
    _objc_release(t_f7f8);  /* 0x10103fa78 */
    /* 0x10103fa9c: umull x8, w8, w9 */
    _objc_release(t_f7f8);  /* 0x10103fae0 */
    *(uint64_t *)(frame + 0x474) = ((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0);  /* 0x10103fae4 */
    if (((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ) goto L_10103fa7c;  /* 0x10103faf4 */
    goto L_10103fe34;  /* 0x10103faf4 */
    _objc_release(0x73665301);  /* 0x10103fafc */
    _objc_release(t_f7d8);  /* 0x10103fb04 */
    uint64_t t_fb0c = (uint64_t)_objc_autoreleasePoolPop(t_e278, @selector(length), r_f80c);  /* 0x10103fb0c */
    uint64_t t_fb20 = (uint64_t)_UIApplicationMain(((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0), frame + 0x148, 0x0);  /* 0x10103fb20 */
    _objc_release(0xcb287550);  /* 0x10103fb28 */
    /* 0x10103fb68: eon w9, w10, w9 */
    _objc_release(0x73665301);  /* 0x10103fb84 */
    _objc_release(t_f7d8);  /* 0x10103fb8c */
    uint64_t t_fb94 = (uint64_t)_objc_autoreleasePoolPop(t_e278, frame + 0x148, 0x0);  /* 0x10103fb94 */
    uint64_t t_fba8 = (uint64_t)_UIApplicationMain(((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0), frame + 0x148, 0x0);  /* 0x10103fba8 */
    _objc_release(0xcb287550);  /* 0x10103fbb4 */
    *(uint64_t *)(frame + 0x2a4) = ((0x99100900 | ~ 0x75c37327) | ~ 0xb214f698 & ~ (0x99100900 | ~ 0x75c37327) | ~ 0xb214f698 < 0x3da2b8db ? 1 : 0);  /* 0x10103fbb8 */
    uint64_t v8_fbc0 = dispatch_table_101e8fa98[((0x99100900 | ~ 0x75c37327) | ~ 0xb214f698 & ~ (0x99100900 | ~ 0x75c37327) | ~ 0xb214f698 < 0x3da2b8db ? 1 : 0)];  /* 0x10103fbc0 */
    goto *(v8_fbc0);  /* unresolved indirect jump */  /* 0x10103fbc8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10103fc08;  /* 0x10103fbe0 */
L_10103fbe4:;
    return t_fba8;  /* 0x10103fc04 */
L_10103fc08:;
    uint64_t t_fc08 = (uint64_t)___stack_chk_fail(t_fba8, frame + 0x148, 0x0);  /* 0x10103fc08 */
    _objc_release(((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0));  /* 0x10103fc10 */
    _objc_release(((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0));  /* 0x10103fc60 */
    *(uint64_t *)(frame + 0x404) = ((t_fba8 + 0xa09610b3) - 0xcb287550 - t_fba8 * 0xee6a27f4 & 0x49791988 == 0x18118a3 ? 1 : 0);  /* 0x10103fc64 */
    uint64_t v8_fc68 = *(uint64_t *)(((0x99100900 | ~ 0x75c37327) | ~ 0xb214f698 & ~ (0x99100900 | ~ 0x75c37327) | ~ 0xb214f698 < 0x3da2b8db ? 1 : 0) + 0x2c0);  /* 0x10103fc68 */
    goto *(*(uint64_t *)(v8_fc68 + ((t_fba8 + 0xa09610b3) - 0xcb287550 - t_fba8 * 0xee6a27f4 & 0x49791988 == 0x18118a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10103fc74 */
    id r_fc80 = objc_msgSend(t_f7d8, *(uint64_t *)(((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0) + 0x778));  /* 0x10103fc80 */
    _objc_retainAutoreleasedReturnValue(r_fc80);  /* 0x10103fc88 */
    /* 0x10103fcd4: umull x8, w8, w9 */
    id r_fcf4 = objc_msgSend(t_f7d8, *(uint64_t *)(((0x0 & ~ 0xcb287550 - 0xcb287550) < 0x4977a488 ? 1 : 0) + 0x778));  /* 0x10103fcf4 */
    uint64_t t_fcfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fcf4);  /* 0x10103fcfc */
    *(uint64_t *)(frame + 0x544) = ((0xcb287550 | ~ 0x7fbeffbe) & ~ (0xcb287550 & ~ 0x7fbeffbe) - t_fba8 - 0x2dd142a + t_fba8 >> 0x3e < 0x6c366cea ? 1 : 0);  /* 0x10103fd04 */
    uint64_t v8_fd0c = *(uint64_t *)((*(uint64_t *)(((t_fba8 + 0xa09610b3) - 0xcb287550 - t_fba8 * 0xee6a27f4 & 0x49791988 == 0x18118a3 ? 1 : 0) + 0x400)) + ((0xcb287550 | ~ 0x7fbeffbe) & ~ (0xcb287550 & ~ 0x7fbeffbe) - t_fba8 - 0x2dd142a + t_fba8 >> 0x3e < 0x6c366cea ? 1 : 0));  /* 0x10103fd0c */
    goto *(v8_fd0c);  /* unresolved indirect jump */  /* 0x10103fd14 */
    *(uint64_t *)(frame + 0x524) = ((0x5c050010 & ~ (0x70c1eefe | ~ (0x7f3eeefe | ~ 0xe87fc00))) | ~ 0x5d050013 > 0x4ea97d8a ? 1 : 0);  /* 0x10103fd7c */
    uint64_t v8_fd88 = dispatch_table_101e8f898[((0x5c050010 & ~ (0x70c1eefe | ~ (0x7f3eeefe | ~ 0xe87fc00))) | ~ 0x5d050013 > 0x4ea97d8a ? 1 : 0)];  /* 0x10103fd88 */
    goto *(v8_fd88);  /* unresolved indirect jump */  /* 0x10103fd94 */
    id r_fda0 = objc_msgSend(0x4008000000000212, frame + 0x148);  /* 0x10103fda0 */
    id r_fdb0 = objc_msgSend(t_fcfc, t_e278);  /* 0x10103fdb0 */
    id r_fdf4 = objc_msgSend(0x4008000000000212, frame + 0x148);  /* 0x10103fdf4 */
    id r_fe04 = objc_msgSend(t_fcfc, t_e278);  /* 0x10103fe04 */
    *(uint64_t *)(frame + 0x514) = ((0xc55e674b & ~ 0xf5bf7b72) >= 0xa1923224 ? 1 : 0);  /* 0x10103fe08 */
    if (((0xc55e674b & ~ 0xf5bf7b72) >= 0xa1923224 ) goto L_10103fdb4;  /* 0x10103fe18 */
    goto L_10103fe1c;  /* 0x10103fe18 */
    *(uint64_t *)(frame + 0x504) = r_fe04;  /* 0x10103fe20 */
    goto *(dispatch_101e8f8b8[r_fe04]);  /* table 101e8f8b8, 64 entries; first: 0x10103fe34, 0x10103f664, 0x10103f74c, 0x10103f6f0, 0x10103f840, 0x10103f74c ... */  /* 0x10103fe30 */
    *(uint64_t *)(frame + 0x454) = 0x0;  /* 0x10103fe70 */
    goto L_101040110;  /* dispatch[0] */  /* 0x10103fe80 */
    _objc_storeStrong(0x102083cf8, 0xf43f2242);  /* 0x10103fe90 */
    uint64_t v8_febc = ((0xc55e674b & ~ 0xf5bf7b72) >= 0xa1923224 ? 1 : 0) & ~ 0x166c7f192 | (0x166c7f192 & ~ ((0xc55e674b & ~ 0xf5bf7b72) >= 0xa1923224 ? 1 : 0));  /* 0x10103febc */
    uint64_t v10_fec0 = ((0xc55e674b & ~ 0xf5bf7b72) >= 0xa1923224 ? 1 : 0) & ~ 0x72fb0ea7 | (0x72fb0ea7 & ~ ((0xc55e674b & ~ 0xf5bf7b72) >= 0xa1923224 ? 1 : 0));  /* 0x10103fec0 */
    /* 0x10103fed8: umull x8, w8, w9 */
    _objc_storeStrong(0x102083cf8, 0xf43f2242);  /* 0x10103ff00 */
    *(uint64_t *)(frame + 0x4a4) = ((v8_febc ^ v10_fec0) | ~ (0x166c7f192 | ~ 0x72fb0ea7) >> 0x3d + 0x10193e000 < 0xa58f5004 ? 1 : 0);  /* 0x10103ff04 */
    uint64_t v8_ff10 = dispatch_table_101e8f918[((v8_febc ^ v10_fec0) | ~ (0x166c7f192 | ~ 0x72fb0ea7) >> 0x3d + 0x10193e000 < 0xa58f5004 ? 1 : 0)];  /* 0x10103ff10 */
    goto *(v8_ff10);  /* unresolved indirect jump */  /* 0x10103ff18 */
    /* 0x10103ff48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x10103ff6c */
    goto L_10103fa7c;  /* dispatch[1] */  /* 0x10103ff80 */
L_10103ff84:;
    uint64_t v10_ffc8 = (0x9364816d & ~ 0xa987e712 - 0x9364816d + 0x3ae3667f) | ~ 0xc049cf09 * (0x9364816d & ~ 0xa987e712 - 0x9364816d + 0x3ae3667f) & ~ 0xc049cf09;  /* 0x10103ffc8 */
    uint64_t v8_ffd4 = (0x9364816d & ~ 0xa987e712 - 0x9364816d + 0x3ae3667f) | 0xc049cf09 madd (0x9364816d & ~ 0xa987e712 - 0x9364816d + 0x3ae3667f) & 0xc049cf09;  /* 0x10103ffd4 */
    *(uint64_t *)(frame + 0x414) = ((v8_ffd4 * 0x6e87fc24) == 0xd4429a55 ? 1 : 0);  /* 0x10103fff4 */
    if (((v8_ffd4 * 0x6e87fc24) == 0xd4429a55 ) goto L_10103fc0c;  /* 0x101040008 */
    goto L_10103fc14;  /* 0x101040008 */
    *(uint64_t *)(frame + 0x324) = (0 == 0x0 ? 1 : 0);  /* 0x101040018 */
    if ((0 == 0x0 ) goto L_10103f918;  /* 0x10104002c */
    goto L_10103f980;  /* 0x10104002c */
    _objc_release(*(uint64_t *)(frame + 0xa0));  /* 0x101040034 */
    goto L_10103ff84;  /* 0x10104003c */
L_101040040:;
    id r_48 = objc_msgSend(*(uint64_t *)(0x474bbcbe + 0x890), frame + 0x148);  /* 0x101040048 */
    uint64_t t_54 = (uint64_t)_objc_retainAutorelease(0x0, frame + 0x148, r_fdf4);  /* 0x101040054 */
    id r_5c = [t_54 vn5k4bx8qj:r_fdf4];  /* 0x10104005c */
    _objc_allocateClassPair(r_48, r_5c, 0x0);  /* 0x10104006c */
    id r_cc = objc_msgSend(*(uint64_t *)(0x474bbcbe + 0x890), frame + 0x148);  /* 0x1010400cc */
    uint64_t t_d8 = (uint64_t)_objc_retainAutorelease(0x0, frame + 0x148, 0x0);  /* 0x1010400d8 */
    id r_e0 = [t_d8 vn5k4bx8qj:0x0];  /* 0x1010400e0 */
    _objc_allocateClassPair(r_cc, r_e0, 0x0);  /* 0x1010400f0 */
    *(uint64_t *)(frame + 0x334) = 0x1;  /* 0x1010400f4 */
    switch (0x1) {  /* table 0x101925fcd */  /* 0x101040104 */
    }
    _objc_release(0x10193e000);  /* 0x10104010c */
    _objc_release(0x10193e000);  /* 0x101040114 */
    *(uint64_t *)(frame + 0x444) = 0;  /* 0x101040118 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x300)));  /* unresolved indirect jump */  /* 0x101040128 */
}
