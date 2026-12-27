// C / non-method helpers around 0x100850000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100854c78..0x10085767c (2689 insns) ----
uint64_t sub_100854c78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf20];
    uint64_t r_5724;
    uint64_t r_5a18;
    uint64_t r_5cb8;
    uint64_t r_6a40;
    uint64_t r_6ce0;
    uint64_t t_56a0;
    uint64_t t_56a8;
    uint64_t t_572c;
    uint64_t t_5808;
    uint64_t t_5810;
    uint64_t t_5be4;
    uint64_t t_5bec;
    uint64_t t_5cc0;
    uint64_t t_5d84;
    uint64_t t_5d8c;
    uint64_t t_68e4;
    uint64_t t_68ec;
    uint64_t t_6ce8;
    uint64_t t_7270;
    uint64_t t_7400;
    uint64_t t_7408;
    uint64_t v0_6be0;
    uint64_t v10_59c4;
    uint64_t v10_7460;
    uint64_t v11_5928;
    uint64_t v11_5f58;
    uint64_t v12_6f14;
    uint64_t v12_7360;
    uint64_t v13_66a0;
    uint64_t v13_6778;
    uint64_t v13_6a18;
    uint64_t v14_65f8;
    uint64_t v14_6af0;
    uint64_t v14_74cc;
    uint64_t v15_5678;
    uint64_t v15_5ec8;
    uint64_t v15_62ac;
    uint64_t v15_7600;
    uint64_t v16_6bbc;
    uint64_t v16_6f70;
    uint64_t v16_73d8;
    uint64_t v25_6884;
    uint64_t v8_61e4;
    uint64_t v8_639c;
    uint64_t v8_7084;
    uint64_t v8_7670;
    uint64_t v9_55e8;
    uint64_t v9_5ba8;
    uint64_t v9_6390;
    uint64_t v9_672c;
    uint64_t v9_6c48;
    uint64_t v9_6c5c;
    uint64_t v9_6e08;
    uint64_t v9_746c;
L_100854c78:;
    *(uint64_t *)(frame + 0xb08) = 0x101c2abe8;  /* 0x100854cac */
    /* 0x100854cd8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb04) = 0x1;  /* 0x100854d0c */
    *(uint64_t *)(frame + 0xaf8) = 0x101c2abf8;  /* 0x100854d1c */
    *(uint64_t *)(frame + 0xae8) = 0x101a2a2e0;  /* 0x100854d28 */
    *(uint64_t *)(frame + 0xae4) = 0x1eca5;  /* 0x100854d38 */
    *(uint64_t *)(frame + 0xad8) = 0x101c2ac08;  /* 0x100854d44 */
    *(uint64_t *)(frame + 0xac8) = 0x101c2ac18;  /* 0x100854d50 */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x100854d54 */
    *(uint64_t *)(frame + 0xab4) = 0x1eca8;  /* 0x100854d5c */
    *(uint64_t *)(frame + 0xaa8) = 0x101c2ac28;  /* 0x100854d68 */
    *(uint64_t *)(frame + 0xa98) = 0x101c2ac38;  /* 0x100854d74 */
    *(uint64_t *)(frame + 0xa88) = 0x101a2a2e0;  /* 0x100854d78 */
    *(uint64_t *)(frame + 0xa84) = 0x1ecac;  /* 0x100854d80 */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x100854d84 */
    *(uint64_t *)(frame + 0xa74) = 0x1ecad;  /* 0x100854d8c */
    *(uint64_t *)(frame + 0xa68) = 0x101c2ac48;  /* 0x100854d98 */
    *(uint64_t *)(frame + 0xa58) = 0x101c2ac58;  /* 0x100854da4 */
    *(uint64_t *)(frame + 0xa48) = 0x101c2ac68;  /* 0x100854db0 */
    *(uint64_t *)(frame + 0xa38) = 0x101c2ac78;  /* 0x100854dbc */
    *(uint64_t *)(frame + 0xa28) = 0x101a2a2e0;  /* 0x100854dc0 */
    *(uint64_t *)(frame + 0xa24) = 0x1ecb3;  /* 0x100854dc8 */
    *(uint64_t *)(frame + 0xa18) = 0x101c2ac88;  /* 0x100854dd4 */
    *(uint64_t *)(frame + 0xa08) = 0x101c2ac98;  /* 0x100854de0 */
    *(uint64_t *)(frame + 0x9f8) = 0x101c2aca8;  /* 0x100854dec */
    *(uint64_t *)(frame + 0x9e8) = 0x101c2acb8;  /* 0x100854df8 */
    *(uint64_t *)(frame + 0x9d8) = 0x101a2a2e0;  /* 0x100854e04 */
    *(uint64_t *)(frame + 0x9d4) = 0x1ecb9;  /* 0x100854e0c */
    *(uint64_t *)(frame + 0x9c8) = 0x101a2a2e0;  /* 0x100854e10 */
    *(uint64_t *)(frame + 0x9c4) = 0x1ecba;  /* 0x100854e18 */
    *(uint64_t *)(frame + 0x9b8) = 0x101c2acc8;  /* 0x100854e24 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c2acd8;  /* 0x100854e30 */
    *(uint64_t *)(frame + 0x998) = 0x101c2ace8;  /* 0x100854e3c */
    *(uint64_t *)(frame + 0x988) = 0x101c2acf8;  /* 0x100854e48 */
    *(uint64_t *)(frame + 0x978) = 0x101c2ad08;  /* 0x100854e54 */
    *(uint64_t *)(frame + 0x968) = 0x101c2ad18;  /* 0x100854e60 */
    *(uint64_t *)(frame + 0x958) = 0x101c2ad28;  /* 0x100854e6c */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x100854e70 */
    *(uint64_t *)(frame + 0x944) = 0x1ecc3;  /* 0x100854e78 */
    *(uint64_t *)(frame + 0x938) = 0x101c2ad38;  /* 0x100854e84 */
    *(uint64_t *)(frame + 0x928) = 0x101c2ad48;  /* 0x100854e90 */
    *(uint64_t *)(frame + 0x918) = 0x101c2ad58;  /* 0x100854e9c */
    *(uint64_t *)(frame + 0x908) = 0x101c2ad68;  /* 0x100854ea8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x100854eac */
    *(uint64_t *)(frame + 0x8f4) = 0x1ecc9;  /* 0x100854eb4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101a2a2e0;  /* 0x100854eb8 */
    *(uint64_t *)(frame + 0x8e4) = 0x1eccb;  /* 0x100854ec0 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c2ad78;  /* 0x100854ecc */
    *(uint64_t *)(frame + 0x8c8) = 0x101c2ad88;  /* 0x100854ed8 */
    *(uint64_t *)(frame + 0x8b8) = 0x101c2ad98;  /* 0x100854ee4 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c2ada8;  /* 0x100854ef0 */
    *(uint64_t *)(frame + 0x898) = 0x101a2a2e0;  /* 0x100854ef4 */
    *(uint64_t *)(frame + 0x894) = 0x1ecd1;  /* 0x100854efc */
    *(uint64_t *)(frame + 0x888) = 0x101c2adb8;  /* 0x100854f08 */
    *(uint64_t *)(frame + 0x878) = 0x101c2adc8;  /* 0x100854f14 */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x100854f18 */
    *(uint64_t *)(frame + 0x864) = 0x1ecd4;  /* 0x100854f20 */
    *(uint64_t *)(frame + 0x858) = 0x101c2add8;  /* 0x100854f2c */
    *(uint64_t *)(frame + 0x848) = 0x101c2ade8;  /* 0x100854f38 */
    *(uint64_t *)(frame + 0x838) = 0x101c2adf8;  /* 0x100854f44 */
    *(uint64_t *)(frame + 0x828) = 0x101c2ae08;  /* 0x100854f50 */
    *(uint64_t *)(frame + 0x818) = 0x101c2ae18;  /* 0x100854f5c */
    *(uint64_t *)(frame + 0x808) = 0x101c2ae28;  /* 0x100854f68 */
    *(uint64_t *)(frame + 0x7f8) = 0x101c2ae38;  /* 0x100854f74 */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x100854f78 */
    *(uint64_t *)(frame + 0x7e4) = 0x1ecdd;  /* 0x100854f80 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c2ae48;  /* 0x100854f8c */
    *(uint64_t *)(frame + 0x7c8) = 0x101c2ae58;  /* 0x100854f98 */
    *(uint64_t *)(frame + 0x7b8) = 0x101a2a2e0;  /* 0x100854f9c */
    *(uint64_t *)(frame + 0x7b4) = 0x1ece1;  /* 0x100854fa4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c2ae68;  /* 0x100854fb0 */
    *(uint64_t *)(frame + 0x798) = 0x101c2ae78;  /* 0x100854fbc */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x100854fc0 */
    *(uint64_t *)(frame + 0x784) = 0x1ece5;  /* 0x100854fc8 */
    *(uint64_t *)(frame + 0x778) = 0x101a2a2e0;  /* 0x100854fcc */
    *(uint64_t *)(frame + 0x774) = 0x1ece7;  /* 0x100854fd4 */
    *(uint64_t *)(frame + 0x768) = 0x101c2ae88;  /* 0x100854fe0 */
    *(uint64_t *)(frame + 0x758) = 0x101c2ae98;  /* 0x100854fec */
    *(uint64_t *)(frame + 0x748) = 0x101a2a2e0;  /* 0x100854ff0 */
    *(uint64_t *)(frame + 0x744) = 0x1ecea;  /* 0x100854ff8 */
    *(uint64_t *)(frame + 0x738) = 0x101c2aea8;  /* 0x100855004 */
    *(uint64_t *)(frame + 0x728) = 0x101c2aeb8;  /* 0x100855010 */
    *(uint64_t *)(frame + 0x718) = 0x101c2aec8;  /* 0x10085501c */
    *(uint64_t *)(frame + 0x708) = 0x101c2aed8;  /* 0x100855028 */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x10085502c */
    *(uint64_t *)(frame + 0x6f4) = 0x1ecf0;  /* 0x100855034 */
    *(uint64_t *)(frame + 0x6e8) = 0x101a2a2e0;  /* 0x100855038 */
    *(uint64_t *)(frame + 0x6e4) = 0x1ecf1;  /* 0x100855040 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c2aee8;  /* 0x10085504c */
    *(uint64_t *)(frame + 0x6c8) = 0x101c2aef8;  /* 0x100855058 */
    *(uint64_t *)(frame + 0x6b8) = 0x101a2a2e0;  /* 0x10085505c */
    *(uint64_t *)(frame + 0x6b4) = 0x1ecf4;  /* 0x100855064 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c2af08;  /* 0x100855070 */
    *(uint64_t *)(frame + 0x698) = 0x101c2af18;  /* 0x10085507c */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x100855080 */
    *(uint64_t *)(frame + 0x684) = 0x1ecf7;  /* 0x100855088 */
    *(uint64_t *)(frame + 0x678) = 0x101c2af28;  /* 0x100855094 */
    *(uint64_t *)(frame + 0x668) = 0x101c2af38;  /* 0x1008550a0 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x1008550a4 */
    *(uint64_t *)(frame + 0x654) = 0x1ecfb;  /* 0x1008550ac */
    *(uint64_t *)(frame + 0x648) = 0x101c2af48;  /* 0x1008550b8 */
    *(uint64_t *)(frame + 0x638) = 0x101c2af58;  /* 0x1008550c4 */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x1008550c8 */
    *(uint64_t *)(frame + 0x624) = 0x1ed35;  /* 0x1008550d0 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x1008550d4 */
    *(uint64_t *)(frame + 0x614) = 0x1ecff;  /* 0x1008550dc */
    *(uint64_t *)(frame + 0x608) = 0x101c2af68;  /* 0x1008550e8 */
    *(uint64_t *)(frame + 0x5f8) = 0x101c2af78;  /* 0x1008550f4 */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x1008550f8 */
    *(uint64_t *)(frame + 0x5e4) = 0x1ed32;  /* 0x100855100 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x100855104 */
    *(uint64_t *)(frame + 0x5d4) = 0x1ed03;  /* 0x10085510c */
    *(uint64_t *)(frame + 0x5c8) = 0x101c2af88;  /* 0x100855118 */
    *(uint64_t *)(frame + 0x5b8) = 0x101c2af98;  /* 0x100855124 */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x100855128 */
    *(uint64_t *)(frame + 0x5a4) = 0x1ed31;  /* 0x100855130 */
    *(uint64_t *)(frame + 0x598) = 0x101a2a2e0;  /* 0x100855134 */
    *(uint64_t *)(frame + 0x594) = 0x1ed07;  /* 0x10085513c */
    *(uint64_t *)(frame + 0x588) = 0x101c2afa8;  /* 0x100855148 */
    *(uint64_t *)(frame + 0x578) = 0x101c2afb8;  /* 0x100855154 */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x100855158 */
    *(uint64_t *)(frame + 0x564) = 0x1ed2e;  /* 0x100855160 */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x100855164 */
    *(uint64_t *)(frame + 0x554) = 0x1ed0b;  /* 0x10085516c */
    *(uint64_t *)(frame + 0x548) = 0x101c2afc8;  /* 0x100855178 */
    *(uint64_t *)(frame + 0x538) = 0x101c2afd8;  /* 0x100855184 */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x100855188 */
    *(uint64_t *)(frame + 0x524) = 0x1ed2d;  /* 0x100855190 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x100855194 */
    *(uint64_t *)(frame + 0x514) = 0x1ed0f;  /* 0x10085519c */
    *(uint64_t *)(frame + 0x508) = 0x101c2afe8;  /* 0x1008551a8 */
    *(uint64_t *)(frame + 0x4f8) = 0x101c2aff8;  /* 0x1008551b4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x1008551b8 */
    *(uint64_t *)(frame + 0x4e4) = 0x1ed2c;  /* 0x1008551c0 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x1008551c4 */
    *(uint64_t *)(frame + 0x4d4) = 0x1ed13;  /* 0x1008551cc */
    *(uint64_t *)(frame + 0x4c8) = 0x101c2b008;  /* 0x1008551d8 */
    *(uint64_t *)(frame + 0x4b8) = 0x101c2b018;  /* 0x1008551e4 */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x1008551e8 */
    *(uint64_t *)(frame + 0x4a4) = 0x1ed29;  /* 0x1008551f0 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x1008551f4 */
    *(uint64_t *)(frame + 0x494) = 0x1ed17;  /* 0x1008551fc */
    *(uint64_t *)(frame + 0x488) = 0x101c2b028;  /* 0x100855208 */
    *(uint64_t *)(frame + 0x478) = 0x101c2b038;  /* 0x100855214 */
    *(uint64_t *)(frame + 0x468) = 0x101a2a2e0;  /* 0x100855218 */
    *(uint64_t *)(frame + 0x464) = 0x1ed26;  /* 0x100855220 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x100855224 */
    *(uint64_t *)(frame + 0x454) = 0x1ed1b;  /* 0x10085522c */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x100855230 */
    *(uint64_t *)(frame + 0x444) = 0x1ed23;  /* 0x100855234 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x100855238 */
    *(uint64_t *)(frame + 0x434) = 0x1ed1d;  /* 0x100855240 */
    *(uint64_t *)(frame + 0x428) = 0x101c2b048;  /* 0x10085524c */
    *(uint64_t *)(frame + 0x418) = 0x101c2b058;  /* 0x100855258 */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x10085525c */
    *(uint64_t *)(frame + 0x404) = 0x1ed20;  /* 0x100855264 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c2b068;  /* 0x100855270 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c2b078;  /* 0x10085527c */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x100855280 */
    *(uint64_t *)(frame + 0x3d4) = 0x1ed23;  /* 0x10085528c */
    *(uint64_t *)(frame + 0x3c8) = 0x101c2b088;  /* 0x100855290 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c2b098;  /* 0x10085529c */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x1008552a0 */
    *(uint64_t *)(frame + 0x3a4) = 0x1ed26;  /* 0x1008552a4 */
    *(uint64_t *)(frame + 0x398) = 0x101c2b0a8;  /* 0x1008552b0 */
    *(uint64_t *)(frame + 0x388) = 0x101c2b0b8;  /* 0x1008552bc */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x1008552c0 */
    *(uint64_t *)(frame + 0x374) = 0x1ed29;  /* 0x1008552c4 */
    *(uint64_t *)(frame + 0x368) = 0x101c2b0c8;  /* 0x1008552d0 */
    *(uint64_t *)(frame + 0x358) = 0x101c2b0d8;  /* 0x1008552dc */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x1008552e0 */
    *(uint64_t *)(frame + 0x344) = 0x1ed2c;  /* 0x1008552e4 */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x1008552e8 */
    *(uint64_t *)(frame + 0x334) = 0x1ed2d;  /* 0x1008552ec */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x1008552f0 */
    *(uint64_t *)(frame + 0x324) = 0x1ed2e;  /* 0x1008552f4 */
    *(uint64_t *)(frame + 0x318) = 0x101c2b0e8;  /* 0x100855300 */
    *(uint64_t *)(frame + 0x308) = 0x101c2b0f8;  /* 0x10085530c */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x100855310 */
    *(uint64_t *)(frame + 0x2f4) = 0x1ed31;  /* 0x100855314 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x100855318 */
    *(uint64_t *)(frame + 0x2e4) = 0x1ed32;  /* 0x10085531c */
    *(uint64_t *)(frame + 0x2d8) = 0x101c2b108;  /* 0x100855328 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c2b118;  /* 0x100855334 */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x100855338 */
    *(uint64_t *)(frame + 0x2b4) = 0x1ed35;  /* 0x10085533c */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x100855340 */
    *(uint64_t *)(frame + 0x2a4) = 0x1eca3;  /* 0x100855348 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x10085534c */
    *(uint64_t *)(frame + 0x294) = 0x1eca6;  /* 0x100855354 */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x100855358 */
    *(uint64_t *)(frame + 0x284) = 0x1eca9;  /* 0x100855360 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x100855364 */
    *(uint64_t *)(frame + 0x274) = 0x1ecae;  /* 0x10085536c */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x100855370 */
    *(uint64_t *)(frame + 0x264) = 0x1ecb1;  /* 0x100855378 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x10085537c */
    *(uint64_t *)(frame + 0x254) = 0x1ecb4;  /* 0x100855384 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x100855388 */
    *(uint64_t *)(frame + 0x244) = 0x1ecb7;  /* 0x100855390 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x100855394 */
    *(uint64_t *)(frame + 0x234) = 0x1ecbb;  /* 0x10085539c */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x1008553a0 */
    *(uint64_t *)(frame + 0x224) = 0x1ecbe;  /* 0x1008553a8 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x1008553ac */
    *(uint64_t *)(frame + 0x214) = 0x1ecc1;  /* 0x1008553b4 */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x1008553b8 */
    *(uint64_t *)(frame + 0x204) = 0x1ecc4;  /* 0x1008553c0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x1008553c4 */
    *(uint64_t *)(frame + 0x1f4) = 0x1ecc7;  /* 0x1008553cc */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x1008553d0 */
    *(uint64_t *)(frame + 0x1e4) = 0x1eccc;  /* 0x1008553d8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x1008553dc */
    *(uint64_t *)(frame + 0x1d4) = 0x1eccf;  /* 0x1008553e4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x1008553e8 */
    *(uint64_t *)(frame + 0x1c4) = 0x1ecd2;  /* 0x1008553f0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x1008553f4 */
    *(uint64_t *)(frame + 0x1b4) = 0x1ecd5;  /* 0x1008553fc */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x100855400 */
    *(uint64_t *)(frame + 0x1a4) = 0x1ecd8;  /* 0x100855408 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x10085540c */
    *(uint64_t *)(frame + 0x194) = 0x1ecdb;  /* 0x100855414 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x100855418 */
    *(uint64_t *)(frame + 0x184) = 0x1ecdf;  /* 0x100855420 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x100855424 */
    *(uint64_t *)(frame + 0x174) = 0x1ece3;  /* 0x10085542c */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x100855430 */
    *(uint64_t *)(frame + 0x164) = 0x1ece8;  /* 0x100855438 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x10085543c */
    *(uint64_t *)(frame + 0x154) = 0x1eceb;  /* 0x100855444 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x100855448 */
    *(uint64_t *)(frame + 0x144) = 0x1ecee;  /* 0x100855450 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x100855454 */
    *(uint64_t *)(frame + 0x134) = 0x1ecf2;  /* 0x10085545c */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x100855460 */
    *(uint64_t *)(frame + 0x124) = 0x1ecf5;  /* 0x100855468 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x10085546c */
    *(uint64_t *)(frame + 0x114) = 0x1ecf8;  /* 0x100855474 */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x100855478 */
    *(uint64_t *)(frame + 0x104) = 0x1ecfc;  /* 0x100855480 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x100855484 */
    *(uint64_t *)(frame + 0xf4) = 0x1ed00;  /* 0x10085548c */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x100855490 */
    *(uint64_t *)(frame + 0xe4) = 0x1ed04;  /* 0x100855498 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x10085549c */
    *(uint64_t *)(frame + 0xd4) = 0x1ed08;  /* 0x1008554a4 */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x1008554a8 */
    *(uint64_t *)(frame + 0xc4) = 0x1ed0c;  /* 0x1008554b0 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x1008554b4 */
    *(uint64_t *)(frame + 0xb4) = 0x1ed10;  /* 0x1008554bc */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x1008554c0 */
    *(uint64_t *)(frame + 0xa4) = 0x1ed14;  /* 0x1008554c8 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x1008554cc */
    *(uint64_t *)(frame + 0x94) = 0x1ed18;  /* 0x1008554d4 */
    *(uint64_t *)(frame + 0x88) = 0x101a2a2e0;  /* 0x1008554d8 */
    *(uint64_t *)(frame + 0x84) = 0x1ed1e;  /* 0x1008554e0 */
    *(uint64_t *)(frame + 0x78) = 0x101a2a2e0;  /* 0x1008554e4 */
    *(uint64_t *)(frame + 0x74) = 0x1ed21;  /* 0x1008554ec */
    *(uint64_t *)(frame + 0x68) = 0x101a2a2e0;  /* 0x1008554f0 */
    *(uint64_t *)(frame + 0x64) = 0x1ed24;  /* 0x1008554f8 */
    *(uint64_t *)(frame + 0x58) = 0x101a2a2e0;  /* 0x1008554fc */
    *(uint64_t *)(frame + 0x54) = 0x1ed27;  /* 0x100855504 */
    *(uint64_t *)(frame + 0x48) = 0x101a2a2e0;  /* 0x100855508 */
    *(uint64_t *)(frame + 0x44) = 0x1ed2a;  /* 0x100855510 */
    *(uint64_t *)(frame + 0x38) = 0x101a2a2e0;  /* 0x100855514 */
    *(uint64_t *)(frame + 0x34) = 0x1ed2f;  /* 0x10085551c */
    *(uint64_t *)(frame + 0x28) = 0x101a2a2e0;  /* 0x100855520 */
    *(uint64_t *)(frame + 0x24) = 0x1ed33;  /* 0x100855528 */
    goto L_100857124;  /* dispatch[1] */  /* 0x100855530 */
    *(uint64_t *)(frame + 0x974) = 0x101c2b0b8;  /* 0x100855538 */
    goto *(dispatch_101c2ad08[0x101c2b0b8]);  /* table 101c2ad08, 64 entries; first: 0x1008567b0, 0x10085554c, 0x1008555bc, 0x1008555bc, 0x10085561c, 0x1008555bc ... */  /* 0x100855548 */
    /* 0x100855588: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x964) = ((0x99e74535 / 0xcf034308) + 0x18878d1ec >> 0x3e != 0x21c19b22 ? 1 : 0);  /* 0x1008555a0 */
    if (((0x99e74535 / 0xcf034308) + 0x18878d1ec >> 0x3e != 0x21c19b22 ) goto L_1008555bc;  /* 0x1008555b8 */
    goto L_1008555bc;  /* 0x1008555b8 */
    uint64_t v9_55e8 = (0xbce6b1e7 / 0xea4f260b) + (0xbce6b1e7 / 0xea4f260b) ^ 0x516dd759 - (0xbce6b1e7 / 0xea4f260b) & ~ 0x516dd759 + 0xe1b9a78e;  /* 0x1008555e8 */
    *(uint64_t *)(frame + 0x954) = ((v9_55e8 & 0x4a23b94) == 0x7218c897 ? 1 : 0);  /* 0x100855608 */
    if (((v9_55e8 & 0x4a23b94) == 0x7218c897 ) goto L_1008555bc;  /* 0x100855618 */
    goto L_10085561c;  /* 0x100855618 */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x10085562c */
    uint64_t v15_5678 = (0x81c791a4 / 0xe8e5acde) * 0x44a05a79 | 0x96649d75 madd (0x81c791a4 / 0xe8e5acde) * 0x44a05a79 & 0x96649d75 + 0x590e6017;  /* 0x100855678 */
    *(uint64_t *)(frame + 0x924) = (v15_5678 < 0x79fccac5 ? 1 : 0);  /* 0x100855684 */
    if ((v15_5678 < 0x79fccac5 ) goto L_100855698;  /* 0x100855694 */
    goto L_100855650;  /* 0x100855694 */
    uint64_t t_56a0 = sub_1001b04a0(0x1018dedd5, 0x81, a2, a3, a4, a5);  /* 0x1008556a0 */
    uint64_t t_56a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_56a0);  /* 0x1008556a8 */
    *(uint64_t *)(frame + 0x914) = 0x1;  /* 0x1008556b8 */
    /* 0x1008556ec: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x904) = ((0x92fda9a9 & ~ 0xce80fd2b) + 0x2c3a98d2 >> 0x3f != 0xd36146bb ? 1 : 0);  /* 0x1008556fc */
    if (((0x92fda9a9 & ~ 0xce80fd2b) + 0x2c3a98d2 >> 0x3f != 0xd36146bb ) goto L_100855710;  /* 0x10085570c */
    goto L_1008556d8;  /* 0x10085570c */
    id r_5724 = objc_msgSend(a0, x24);  /* 0x100855724 */
    uint64_t t_572c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5724);  /* 0x10085572c */
    *(uint64_t *)(frame + 0x8d4) = 0x1;  /* 0x100855798 */
    /* 0x1008557cc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x8c4) = ((0x0 & ~ 0x5334a370) << 0x1 - 0x5334a370 | 0x3af4558e > 0x2e6851ac ? 1 : 0);  /* 0x1008557f0 */
    if (((0x0 & ~ 0x5334a370) << 0x1 - 0x5334a370 | 0x3af4558e > 0x2e6851ac ) goto L_100855804;  /* 0x100855800 */
    goto L_1008557bc;  /* 0x100855800 */
    uint64_t t_5808 = sub_10062cba4(t_572c, x24, t_56a8, a3, a4, a5);  /* 0x100855808 */
    uint64_t t_5810 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5808);  /* 0x100855810 */
    *(uint64_t *)(frame + 0x8b4) = 0x0;  /* 0x100855868 */
    *(uint64_t *)(frame + 0x8a4) = 0;  /* 0x10085586c */
    goto *(0x8008007b00855880);  /* unresolved indirect jump */  /* 0x10085587c */
    /* 0x1008558b4: umull x11, w11, w12 */
    /* 0x1008558d0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x1008558e8 */
    goto L_1008558fc;  /* dispatch[1] */  /* 0x1008558f8 */
    uint64_t v11_5928 = (0x5b8a4567 | ~ 0xb2816e10 + 0x17647a9e3) + 0xc8c92b85 + 0x1 | 0x6b9a110e & ~ (0x5b8a4567 | ~ 0xb2816e10 + 0x17647a9e3) + 0xc8c92b85 + 0x1 ^ 0x6b9a110e;  /* 0x100855928 */
    *(uint64_t *)(frame + 0x874) = (v11_5928 != 0x4a488761 ? 1 : 0);  /* 0x100855944 */
    if ((v11_5928 != 0x4a488761 ) goto L_100855958;  /* 0x100855954 */
    goto L_1008558fc;  /* 0x100855954 */
    uint64_t v10_59c4 = ((0xb3fcfbfb & ~ 0x777502a1) + 0x40dcec28 & ~ 0xd402fe1a << 0x1 - (0xb3fcfbfb & ~ 0x777502a1) + 0x40dcec28 ^ 0xd402fe1a > 0x641aa06f ? 1 : 0);  /* 0x1008559c4 */
    *(uint64_t *)(frame + 0x854) = v10_59c4;  /* 0x1008559c8 */
    *(uint64_t *)(frame + 0x844) = ((0xef59ada5 | ~ 0x43737dee) == 0xba3c5118 ? 1 : 0);  /* 0x1008559fc */
    if (((0xef59ada5 | ~ 0x43737dee) == 0xba3c5118 ) goto L_1008559dc;  /* 0x100855a0c */
    goto L_100855a10;  /* 0x100855a0c */
    id r_5a18 = objc_msgSend(t_5810, x27);  /* 0x100855a18 */
    /* 0x100855a5c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x834) = ((0xd7b2cd00 | ~ 0x8117d8a4) + 0x2c7bb9ff >> 0x3e != 0xa2fb2c29 ? 1 : 0);  /* 0x100855a74 */
    *(uint64_t *)(frame + 0x824) = ((0x2c0000 | ~ 0x1bfdb44f) & (0x1bfdb44f | ~ 0x2c0000) < 0xe97941ce ? 1 : 0);  /* 0x100855ae8 */
    if (((0x2c0000 | ~ 0x1bfdb44f) & (0x1bfdb44f | ~ 0x2c0000) < 0xe97941ce ) goto L_100855a90;  /* 0x100855af8 */
    goto L_100855afc;  /* 0x100855af8 */
    *(uint64_t *)(frame + 0x814) = r_5a18;  /* 0x100855b00 */
    goto *(dispatch_101c2ae18[r_5a18]);  /* table 101c2ae18, 64 entries; first: 0x1008560a8, 0x100855b14, 0x100855b70, 0x100855b70, 0x100855bd0, 0x100855b70 ... */  /* 0x100855b10 */
    *(uint64_t *)(frame + 0x804) = ((0x1df9304bd | ~ 0x8c069fe8) != 0xbe60c5d2 ? 1 : 0);  /* 0x100855b5c */
    if (((0x1df9304bd | ~ 0x8c069fe8) != 0xbe60c5d2 ) goto L_100855b70;  /* 0x100855b6c */
    goto L_100855b70;  /* 0x100855b6c */
    uint64_t v9_5ba8 = (0x6cff78e6 / 0x6c3b3bd8) ^ 0x84a53002 & 0xc4bf308a | ~ 0x17fc3bc9 & ~ (0x6cff78e6 / 0x6c3b3bd8) ^ 0x84a53002 & 0xc4bf308a & 0x17fc3bc9;  /* 0x100855ba8 */
    *(uint64_t *)(frame + 0x7f4) = (v9_5ba8 == 0x1c7dcc6a ? 1 : 0);  /* 0x100855bbc */
    if ((v9_5ba8 == 0x1c7dcc6a ) goto L_100855b70;  /* 0x100855bcc */
    goto L_100855bd0;  /* 0x100855bcc */
    uint64_t t_5be4 = sub_1001b04a0(0x1018dee56, 0x81, *(uint64_t *)(0x10207b000 + 0x140), a3, a4, a5);  /* 0x100855be4 */
    uint64_t t_5bec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5be4);  /* 0x100855bec */
    *(uint64_t *)(frame + 0x7d4) = 0x1;  /* 0x100855c4c */
    *(uint64_t *)(frame + 0x7c4) = ((0x5986dcf621214bbe | ~ 0x33c1d9a0) * 0x6a0da20a < 0x6af61bd5 ? 1 : 0);  /* 0x100855c98 */
    if (((0x5986dcf621214bbe | ~ 0x33c1d9a0) * 0x6a0da20a < 0x6af61bd5 ) goto L_100855cac;  /* 0x100855ca8 */
    goto L_100855c70;  /* 0x100855ca8 */
    id r_5cb8 = objc_msgSend(a0, x24);  /* 0x100855cb8 */
    uint64_t t_5cc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5cb8);  /* 0x100855cc0 */
    *(uint64_t *)(frame + 0x7a4) = ((0x1e97d680f157b5ca & ~ 0xc6e32d5c) << 0x1 - 0x1e97d68037b49896 < 0x38f44e50 ? 1 : 0);  /* 0x100855d24 */
    /* 0x100855d54: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x794) = ((0x975bb8f / 0x7add2c05) >> 0x3b ^ 0xccd433ee | 0xb7b331f6 < 0xe758fd18 ? 1 : 0);  /* 0x100855d6c */
    if (((0x975bb8f / 0x7add2c05) >> 0x3b ^ 0xccd433ee | 0xb7b331f6 < 0xe758fd18 ) goto L_100855d48;  /* 0x100855d7c */
    goto L_100855d80;  /* 0x100855d7c */
    uint64_t t_5d84 = sub_10062cba4(t_5cc0, x24, t_5bec, a3, a4, a5);  /* 0x100855d84 */
    uint64_t t_5d8c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5d84);  /* 0x100855d8c */
    *(uint64_t *)(frame + 0x764) = 0;  /* 0x100855d9c */
    goto *(0x8008007b00855db0);  /* unresolved indirect jump */  /* 0x100855dac */
    /* 0x100855ddc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x754) = 0x1;  /* 0x100855df4 */
    goto L_100855e08;  /* dispatch[1] */  /* 0x100855e04 */
    *(uint64_t *)(frame + 0x734) = 0x0;  /* 0x100855e74 */
    uint64_t v15_5ec8 = (0xd0bf857f & ~ 0x7e96fdff) | (0x7e96fdff & ~ 0xd0bf857f) ^ (0xd0bf857f & ~ 0xfd52ee24) | (0xfd52ee24 & ~ 0xd0bf857f) | ~ (0x7e96fdff | ~ 0xfd52ee24);  /* 0x100855ec8 */
    /* 0x100855ecc: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x724) = ((v15_5ec8 >> 0x3f) | 0x13769a88 > 0xba7bb75d ? 1 : 0);  /* 0x100855ee0 */
    if (((v15_5ec8 >> 0x3f) | 0x13769a88 > 0xba7bb75d ) goto L_100855e98;  /* 0x100855ef0 */
    goto L_100855ef4;  /* 0x100855ef0 */
    [t_5d8c length:0xfd52ee24 & ~ 0xd0bf857f];  /* 0x100855ef8 */
    uint64_t v11_5f58 = (0x399392d0 & ~ 0x92514516) | (0x92514516 & ~ 0x399392d0) * 0x5b491c95 | 0x9d196d70 & ~ (0x399392d0 & ~ 0x92514516) | (0x92514516 & ~ 0x399392d0) * 0x5b491c95 ^ 0x9d196d70;  /* 0x100855f58 */
    *(uint64_t *)(frame + 0x714) = (v11_5f58 > 0x98b5470c ? 1 : 0);  /* 0x100855f6c */
    if ((v11_5f58 > 0x98b5470c ) goto L_100855f80;  /* 0x100855f7c */
    goto L_100855f80;  /* 0x100855f7c */
    /* 0x100855fc8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x100855fe8 */
    goto L_100855ffc;  /* dispatch[0] */  /* 0x100855ff8 */
    _objc_release(t_5d8c);  /* 0x100856000 */
    _objc_release(t_5cc0);  /* 0x100856008 */
    *(uint64_t *)(frame + 0x6d4) = 0;  /* 0x100856014 */
    goto *(0x8008007b00856034);  /* unresolved indirect jump */  /* 0x100856028 */
    _objc_release(t_5bec);  /* 0x100856030 */
    /* 0x10085605c: umull x8, w8, w9 */
    _objc_release(t_5bec);  /* 0x100856090 */
    *(uint64_t *)(frame + 0x6c4) = 0x0;  /* 0x100856094 */
    goto L_1008560a8;  /* dispatch[0] */  /* 0x1008560a4 */
    *(uint64_t *)(frame + 0x6a4) = 0x0;  /* 0x1008560cc */
    goto L_100857274;  /* dispatch[0] */  /* 0x1008560e0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1008560e4 */
    *(uint64_t *)(frame + 0x8) = t_5bec;  /* 0x1008560e4 */
    *(uint64_t *)(frame + 0x424) = ((0xa5fa7fbc & ~ 0xa5ea79bc) > 0xadd7dc17 ? 1 : 0);  /* 0x100856158 */
    if (((0xa5fa7fbc & ~ 0xa5ea79bc) > 0xadd7dc17 ) goto L_10085616c;  /* 0x100856168 */
    goto L_100856174;  /* 0x100856168 */
    _objc_release(0x82a034c0);  /* 0x100856170 */
    _objc_release(0x82a034c0);  /* 0x1008561d8 */
    *(uint64_t *)(frame + 0x414) = ((0xfff7effe & ~ 0xb2f112bd) - (0xb2f112bd & ~ 0xfff7effe) + 0xfe098657 - 0x92c7fb13 - 0xfe098657 < 0xdb8bfca ? 1 : 0);  /* 0x1008561dc */
    uint64_t v8_61e4 = dispatch_table_101c2b058[((0xfff7effe & ~ 0xb2f112bd) - (0xb2f112bd & ~ 0xfff7effe) + 0xfe098657 - 0x92c7fb13 - 0xfe098657 < 0xdb8bfca ? 1 : 0)];  /* 0x1008561e4 */
    goto *(v8_61e4);  /* unresolved indirect jump */  /* 0x1008561ec */
    *(uint64_t *)(frame + 0x3f4) = ((0xffdffffb & ~ 0xfad9fb73) - 0x555fb890 | 0x8139dceb < 0x98843f1a ? 1 : 0);  /* 0x100856250 */
    /* 0x100856280: umull x15, w15, w12 */
    uint64_t v15_62ac = ((0xc932d0fb & ~ 0x0) | (0x0 & ~ 0xc932d0fb) ^ (0xc932d0fb & ~ 0xaeb6fbce) | (0xaeb6fbce & ~ 0xc932d0fb) + 0xc67fe8f < 0xda41d5be ? 1 : 0);  /* 0x1008562ac */
    *(uint64_t *)(frame + 0x3e4) = v15_62ac;  /* 0x1008562b0 */
    goto *(dispatch_101c2b078[v15_62ac]);  /* table 101c2b078, 64 entries; first: 0x100856274, 0x1008562c4, 0x100856364, 0x10085635c, 0x100856364, 0x100856440 ... */  /* 0x1008562c0 */
    goto L_1008562cc;  /* 0x1008562c4 */
L_1008562c8:;
    *(uint64_t *)(frame + 0x0) = 0xaeb6fbce & ~ 0xc932d0fb;  /* 0x1008562c8 */
    *(uint64_t *)(frame + 0x8) = ((0xfff7effe & ~ 0xb2f112bd) - (0xb2f112bd & ~ 0xfff7effe) + 0xfe098657 - 0x92c7fb13 - 0xfe098657 < 0xdb8bfca ? 1 : 0);  /* 0x1008562c8 */
L_1008562cc:;
    /* 0x100856330: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c4) = 0x0;  /* 0x100856348 */
    goto L_100856364;  /* dispatch[0] */  /* 0x100856358 */
    _objc_release(((0xfff7effe & ~ 0xb2f112bd) - (0xb2f112bd & ~ 0xfff7effe) + 0xfe098657 - 0x92c7fb13 - 0xfe098657 < 0xdb8bfca ? 1 : 0));  /* 0x100856360 */
    uint64_t v9_6390 = (0xa972c718 / 0x4daa26da) | 0xc997d1da & ~ (0xa972c718 / 0x4daa26da) & ~ 0xc997d1da & ~ 0xec4ff358 * (0xec4ff358 & ~ (0xa972c718 / 0x4daa26da) | 0xc997d1da & ~ (0xa972c718 / 0x4daa26da) & ~ 0xc997d1da);  /* 0x100856390 */
    uint64_t v8_639c = (0xa972c718 / 0x4daa26da) | 0xc997d1da & ~ (0xa972c718 / 0x4daa26da) & ~ 0xc997d1da | 0xec4ff358 madd (0xa972c718 / 0x4daa26da) | 0xc997d1da & ~ (0xa972c718 / 0x4daa26da) & ~ 0xc997d1da & 0xec4ff358;  /* 0x10085639c */
    _objc_release(((0xfff7effe & ~ 0xb2f112bd) - (0xb2f112bd & ~ 0xfff7effe) + 0xfe098657 - 0x92c7fb13 - 0xfe098657 < 0xdb8bfca ? 1 : 0));  /* 0x1008563c0 */
    *(uint64_t *)(frame + 0x3b4) = ((v8_639c * 0x92c111b) != 0x96253a4e ? 1 : 0);  /* 0x1008563c4 */
    if (((v8_639c * 0x92c111b) != 0x96253a4e ) goto L_100856440;  /* 0x1008563d4 */
    goto L_100856364;  /* 0x1008563d4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1008563d8 */
    *(uint64_t *)(frame + 0x484) = ((0x9fceaf7f / 0x276d8d66) - 0xc7b38b69 ^ 0x64c201c | 0xe8b24a42 == 0x83c27089 ? 1 : 0);  /* 0x100856424 */
    *(uint64_t *)(frame + 0x474) = 0x1;  /* 0x10085642c */
    goto *(0x8008007b00856440);  /* unresolved indirect jump */  /* 0x10085643c */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x1008564a0 */
    goto L_1008564bc;  /* dispatch[1] */  /* 0x1008564b0 */
    _objc_release(0x0);  /* 0x1008564b8 */
    _objc_release(0x0);  /* 0x1008564fc */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x100856500 */
    goto L_100856784;  /* dispatch[1] */  /* 0x100856510 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100856514 */
    *(uint64_t *)(frame + 0x504) = ((0xda9fefdf | ~ 0xc059ccf1) - 0xbcfd0c05 - 0xc4c93c09 + 0xbd01cbca > 0x6c3e2b2e ? 1 : 0);  /* 0x100856588 */
    /* 0x1008565e0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4f4) = ((0x1e56ca56 & ~ 0x39665fd9e65ddde) | (0x39665fd9e65ddde & ~ 0x1e56ca56) + 0xd8098cd >> 0x3b > 0x303eb532 ? 1 : 0);  /* 0x1008565f0 */
    uint64_t v14_65f8 = dispatch_table_101c2aff8[((0x1e56ca56 & ~ 0x39665fd9e65ddde) | (0x39665fd9e65ddde & ~ 0x1e56ca56) + 0xd8098cd >> 0x3b > 0x303eb532 ? 1 : 0)];  /* 0x1008565f8 */
    goto *(v14_65f8);  /* unresolved indirect jump */  /* 0x100856600 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100856604 */
    /* 0x10085662c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x544) = 0x1;  /* 0x10085665c */
    uint64_t v13_66a0 = (0x10400c07 | ~ (0x1ed83c4f | ~ 0x9041cf97)) + 0x828b58c7 & ~ 0x33804a5f | ~ (0x10400c07 | ~ (0x1ed83c4f | ~ 0x9041cf97)) + 0x828b58c7 | ~ 0x33804a5f;  /* 0x1008566a0 */
    *(uint64_t *)(frame + 0x534) = (v13_66a0 >= 0xbb427b15 ? 1 : 0);  /* 0x1008566ac */
    if ((v13_66a0 >= 0xbb427b15 ) goto L_1008566c0;  /* 0x1008566bc */
    goto L_100856678;  /* 0x1008566bc */
    goto L_100857028;  /* 0x1008566c0 */
L_1008566c4:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1008566c4 */
    uint64_t v9_672c = ((0x81b46167 | ~ (0x75dfaf9f | ~ 0xeb91d0d9)) & ~ (0x81b46167 | ~ (0x75dfaf9f | ~ 0xeb91d0d9)) ^ 0xea970763 < 0x8c97dc5f ? 1 : 0);  /* 0x10085672c */
    *(uint64_t *)(frame + 0x4c4) = v9_672c;  /* 0x100856730 */
    *(uint64_t *)(frame + 0x4b4) = ((0x5b35b5a9e109958a & ~ 0x8b9a0c21) << 0x1 - 0x5b35b5a96a9399ab & 0x10e511b4 == 0xdea2a778 ? 1 : 0);  /* 0x100856770 */
    uint64_t v13_6778 = dispatch_table_101c2b018[((0x5b35b5a9e109958a & ~ 0x8b9a0c21) << 0x1 - 0x5b35b5a96a9399ab & 0x10e511b4 == 0xdea2a778 ? 1 : 0)];  /* 0x100856778 */
    goto *(v13_6778);  /* unresolved indirect jump */  /* 0x100856780 */
    *(uint64_t *)(frame + 0x364) = 0;  /* 0x10085679c */
    goto *(0x8008007b00857620);  /* unresolved indirect jump */  /* 0x1008567ac */
    *(uint64_t *)(frame + 0x674) = 0x1;  /* 0x100856810 */
    goto L_100856848;  /* dispatch[1] */  /* 0x100856824 */
    _objc_release(0x128be68e);  /* 0x10085682c */
    _objc_release(0x0);  /* 0x100856834 */
    _objc_release(0xa20f755d);  /* 0x10085683c */
    _objc_release(a0);  /* 0x100856844 */
    uint64_t v25_6884 = ((0x99fb072c | ~ (0xe1a461d8 | ~ 0x29e9b111) & (0x29e9b111 | ~ 0xe1a461d8)) * 0xee16cb7a & 0x9bdd26db > 0x47172931 ? 1 : 0);  /* 0x100856884 */
    _objc_release(0x128be68e);  /* 0x10085688c */
    _objc_release(0x0);  /* 0x100856894 */
    _objc_release(0xa20f755d);  /* 0x10085689c */
    _objc_release(a0);  /* 0x1008568a4 */
    *(uint64_t *)(frame + 0x664) = v25_6884;  /* 0x1008568a8 */
    goto *(dispatch_101c2af38[v25_6884]);  /* table 101c2af38, 64 entries; first: 0x100856848, 0x1008568bc, 0x10085739c, 0x10085739c, 0x10085739c, 0x100857264 ... */  /* 0x1008568b8 */
    return 0x56f330e7;  /* 0x1008568dc */
    uint64_t t_68e4 = sub_10062cba4(0x0, @selector(length), 0xfd52ee24 & ~ 0xd0bf857f, a3, a4, a5);  /* 0x1008568e4 */
    uint64_t t_68ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_68e4);  /* 0x1008568ec */
    /* 0x100856920: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1514) = ((0xc329c641 & ~ 0xab373c10) + 0x478b2546 >> 0x39 < 0xe3bc5a34 ? 1 : 0);  /* 0x100856938 */
    *(uint64_t *)(frame + 0x1504) = 0x1;  /* 0x100856940 */
    goto *(0x8008007b00856954);  /* unresolved indirect jump */  /* 0x100856950 */
    *(uint64_t *)(frame + 0x14d4) = 0x1;  /* 0x1008569d4 */
    uint64_t v13_6a18 = (0x67255b39 & ~ 0x917f3962) << 0x1 - 0xf65a625b | 0xff761da7 | 0xcee6206 & ~ (0x67255b39 & ~ 0x917f3962) << 0x1 - 0xf65a625b | 0xff761da7 ^ 0xcee6206;  /* 0x100856a18 */
    *(uint64_t *)(frame + 0x14c4) = (v13_6a18 > 0x75999c98 ? 1 : 0);  /* 0x100856a24 */
    if ((v13_6a18 > 0x75999c98 ) goto L_1008569f4;  /* 0x100856a34 */
    goto L_100856a38;  /* 0x100856a34 */
    id r_6a40 = objc_msgSend(t_68ec, 0xa67bd075);  /* 0x100856a40 */
    *(uint64_t *)(frame + 0x14b4) = ((0xd12893a1 & ~ 0xd6f12581) | (0xd6f12581 & ~ 0xd12893a1) - 0x95927adc + 0xf270bc99 > 0x22c9d3ba ? 1 : 0);  /* 0x100856a9c */
    *(uint64_t *)(frame + 0x14a4) = ((0xe48c16c2 & ~ 0x806bcdbd) - (0x806bcdbd & ~ 0xe48c16c2) | 0x8ef05d17 + 0x3d169052 | 0xfa4bde4c != 0xa27df734 ? 1 : 0);  /* 0x100856ae8 */
    uint64_t v14_6af0 = dispatch_table_101c2acf8[((0xe48c16c2 & ~ 0x806bcdbd) - (0x806bcdbd & ~ 0xe48c16c2) | 0x8ef05d17 + 0x3d169052 | 0xfa4bde4c != 0xa27df734 ? 1 : 0)];  /* 0x100856af0 */
    goto *(v14_6af0);  /* unresolved indirect jump */  /* 0x100856af8 */
    *(uint64_t *)(frame + 0xb20) = r_6a40;  /* 0x100856afc */
    /* 0x100856b64: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x10e4) = 0x0;  /* 0x100856b7c */
    uint64_t v16_6bbc = (0x6fcb2bf8 & ~ 0xfea7ff4e) | (0xfea7ff4e & ~ 0x6fcb2bf8) ^ (0x6fcb2bf8 & ~ 0xcdd1959f) | (0xcdd1959f & ~ 0x6fcb2bf8) - 0x3198d56;  /* 0x100856bbc */
    *(uint64_t *)(frame + 0x10d4) = ((0x3b150bfa & ~ (v16_6bbc + 0x75092c9d)) | (v16_6bbc + 0x75092c9d) & ~ 0x3b150bfa < 0x25b9ebc ? 1 : 0);  /* 0x100856bd8 */
    uint64_t v0_6be0 = dispatch_table_101c2af98[((0x3b150bfa & ~ (v16_6bbc + 0x75092c9d)) | (v16_6bbc + 0x75092c9d) & ~ 0x3b150bfa < 0x25b9ebc ? 1 : 0)];  /* 0x100856be0 */
    goto *(v0_6be0);  /* unresolved indirect jump */  /* 0x100856be8 */
    *(uint64_t *)(frame + 0xb20) = v0_6be0;  /* 0x100856bf0 */
    uint64_t v9_6c48 = (0xd212d659 & ~ 0xffffffff876e7244) | (0xffffffff876e7244 & ~ 0xd212d659) ^ 0x8f55dee6 + (0xd212d659 & ~ 0xffffffff876e7244) | (0xffffffff876e7244 & ~ 0xd212d659) ^ 0x8f55dee6 ^ 0xc274c004;  /* 0x100856c48 */
    /* 0x100856c58: umull x9, w9, w10 */
    uint64_t v9_6c5c = (v9_6c48 - (0xd212d659 & ~ 0xffffffff876e7244) | (0xffffffff876e7244 & ~ 0xd212d659) ^ 0x8f55dee6 & ~ 0xc274c004) >> 0x3c;  /* 0x100856c5c */
    *(uint64_t *)(frame + 0x10a4) = (v9_6c5c > 0xf7e5ac7f ? 1 : 0);  /* 0x100856c70 */
    *(uint64_t *)(frame + 0x1094) = 0x0;  /* 0x100856cbc */
    goto L_100856cd0;  /* dispatch[0] */  /* 0x100856ccc */
    goto L_100857030;  /* 0x100856cd0 */
L_100856cd4:;
    id r_6ce0 = objc_msgSend(a0, 0x99fb072c);  /* 0x100856ce0 */
    uint64_t t_6ce8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6ce0);  /* 0x100856ce8 */
    /* 0x100856d58: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1564) = ((0x15fbf156 & ~ 0x333898a8) << 0x1 - 0x26c369fe + 0x22177077 >> 0x3a > 0x9fcd1690 ? 1 : 0);  /* 0x100856d70 */
    *(uint64_t *)(frame + 0x1554) = 0x0;  /* 0x100856dbc */
    goto L_100856dd0;  /* dispatch[0] */  /* 0x100856dcc */
    uint64_t v9_6e08 = (0x43cfc138 & ~ 0x44b263bb) << 0x1 - 0x77da283 + (0x43cfc138 & ~ 0x44b263bb) << 0x1 - 0x77da283 & 0x2e37df0f - 0x2e37df0f;  /* 0x100856e08 */
    /* 0x100856e14: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1534) = ((v9_6e08 >> 0x3e) | 0x960b191c > 0x72696e68 ? 1 : 0);  /* 0x100856e38 */
    /* 0x100856e70: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1524) = ((0x3d7957d0 / 0x2f654eba) + 0x63f3a320 >> 0x3d + 0x596f3bb9 != 0xff5dc231 ? 1 : 0);  /* 0x100856e84 */
    if (((0x3d7957d0 / 0x2f654eba) + 0x63f3a320 >> 0x3d + 0x596f3bb9 != 0xff5dc231 ) goto L_1008568e0;  /* 0x100856e94 */
    goto L_100856e60;  /* 0x100856e94 */
    *(uint64_t *)(frame + 0xb20) = t_6ce8;  /* 0x100856e98 */
    uint64_t v12_6f14 = ((0xff05502b / 0x85ae4205) | 0xc0a007b5 madd (0xff05502b / 0x85ae4205) & 0xc0a007b5 ^ 0x7f1019df + 0xca74b338 > 0xfc1b681b ? 1 : 0);  /* 0x100856f14 */
    *(uint64_t *)(frame + 0x1124) = v12_6f14;  /* 0x100856f18 */
    uint64_t v16_6f70 = (0x66b796da & ~ 0x2fb3549f) | (0x2fb3549f & ~ 0x66b796da) ^ (0x66b796da & ~ 0xf67ac89e) | (0xf67ac89e & ~ 0x66b796da) | ~ (0x2fb3549f | ~ 0xf67ac89e);  /* 0x100856f70 */
    *(uint64_t *)(frame + 0x1114) = ((v16_6f70 + 0x6d9ad692) < 0x104633e7 ? 1 : 0);  /* 0x100856f80 */
    if (((v16_6f70 + 0x6d9ad692) < 0x104633e7 ) goto L_100856f34;  /* 0x100856f90 */
    goto L_100856f94;  /* 0x100856f90 */
L_100856f94:;
    *(uint64_t *)(frame + 0xdf4) = 0x1;  /* 0x100857000 */
    goto L_10085720c;  /* dispatch[1] */  /* 0x100857010 */
    _objc_release(*(uint64_t *)(frame + 0xb38));  /* 0x100857018 */
    goto L_100856f94;  /* 0x10085701c */
L_100857020:;
    _objc_release(0x99fb072c);  /* 0x100857024 */
L_100857028:;
    _objc_release(0x9bdd26db);  /* 0x10085702c */
L_100857030:;
    uint64_t v8_7084 = ((0x2dcfce23 & ~ 0x2f4c6f6b) + 0xb0455e54 + 0x8145c80f - (0x2dcfce23 & ~ 0x2f4c6f6b) + 0xb0455e54 & 0x8145c80f == 0x6c7f15bc ? 1 : 0);  /* 0x100857084 */
    *(uint64_t *)(frame + 0xe34) = v8_7084;  /* 0x100857088 */
    goto *(dispatch_101c2b0e8[v8_7084]);  /* table 101c2b0e8, 64 entries; first: 0x1008570a8, 0x1008570a0, 0x100857014, 0x1008570a8, 0x100857204, 0x10085720c ... */  /* 0x10085709c */
    _objc_release(0x985b8f9c);  /* 0x1008570a4 */
    /* 0x1008570c4: umull x9, w8, w9 */
    _objc_release(0x985b8f9c);  /* 0x100857104 */
    *(uint64_t *)(frame + 0xe24) = ((0x30fe467a & ~ 0x411519a2874139a5 - 0x30fe467a + 0x411519a2b7bf7fdf) < 0x4e857c59 ? 1 : 0);  /* 0x100857108 */
    if (((0x30fe467a & ~ 0x411519a2874139a5 - 0x30fe467a + 0x411519a2b7bf7fdf) < 0x4e857c59 ) goto L_1008570a8;  /* 0x100857118 */
    goto L_100857014;  /* 0x100857118 */
    _objc_retain(a0);  /* 0x100857120 */
    _objc_retain(a0);  /* 0x100857168 */
    *(uint64_t *)(frame + 0xaf4) = 0x1;  /* 0x10085716c */
    goto L_100857180;  /* dispatch[1] */  /* 0x10085717c */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x1008571f0 */
    goto L_1008574ec;  /* dispatch[1] */  /* 0x100857200 */
    _objc_release(0xa20f755d);  /* 0x100857208 */
    _objc_release(0xa20f755d);  /* 0x10085724c */
    *(uint64_t *)(frame + 0xde4) = 0x1;  /* 0x100857250 */
    goto L_100857264;  /* dispatch[1] */  /* 0x100857260 */
    _objc_release(a0);  /* 0x100857268 */
    uint64_t t_7270 = (uint64_t)__Unwind_Resume(t_6ce8, 0x66b796da & ~ 0xf67ac89e, 0xf67ac89e & ~ 0x66b796da);  /* 0x100857270 */
    _objc_release(v25_6884);  /* 0x100857278 */
    _objc_release(0x30fe467a);  /* 0x100857280 */
    _objc_release(0x1);  /* 0x100857288 */
    /* 0x1008572b4: umull x8, w8, w9 */
    _objc_release(v25_6884);  /* 0x1008572dc */
    _objc_release(0x30fe467a);  /* 0x1008572e4 */
    _objc_release(0x1);  /* 0x1008572ec */
    *(uint64_t *)(frame + 0x11b4) = 0x0;  /* 0x1008572f0 */
    goto L_1008567b0;  /* dispatch[0] */  /* 0x100857300 */
    *(uint64_t *)(frame + 0xb20) = 0;  /* 0x100857304 */
    uint64_t v12_7360 = (0xa81d94 & ~ 0xec73e8b5) | (0xec73e8b5 & ~ 0xa81d94) & ~ 0x710a3b99 << 0x1 - (0xa81d94 & ~ 0xec73e8b5) | (0xec73e8b5 & ~ 0xa81d94) ^ 0x710a3b99;  /* 0x100857360 */
    *(uint64_t *)(frame + 0x1164) = ((v12_7360 * 0x6e84dbe0) == 0x388dac06 ? 1 : 0);  /* 0x100857380 */
    uint64_t v16_73d8 = (0xa6edd3bf08410976 | ~ 0x8c34de52) & ~ (0xa6edd3bf08410976 & ~ 0x8c34de52) - 0x64ffb387 + 0x10d80addf - 0x9cddba0f - 0x637a3719;  /* 0x1008573d8 */
    *(uint64_t *)(frame + 0x1154) = (v16_73d8 > 0x868c3f48 ? 1 : 0);  /* 0x1008573e4 */
    if ((v16_73d8 > 0x868c3f48 ) goto L_100857264;  /* 0x1008573f4 */
    goto L_10085739c;  /* 0x1008573f4 */
    uint64_t t_7400 = sub_1001b04a0((dispatch_table_101c2af58[(v16_73d8 > 0x868c3f48 ? 1 : 0)]) + 0x9cddba0f, 0x81, 0xf67ac89e & ~ 0x66b796da, a3, a4, a5);  /* 0x100857400 */
    uint64_t t_7408 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7400);  /* 0x100857408 */
    uint64_t v10_7460 = (0x26004e00 & ~ (0x49dda773 / 0x54ee317d)) | ~ 0xf6c04f00 & ~ 0x4c7b01d4 * (0x26004e00 & ~ (0x49dda773 / 0x54ee317d)) | ~ 0xf6c04f00 & 0x4c7b01d4;  /* 0x100857460 */
    uint64_t v9_746c = (0x4c7b01d4 | ~ (0x26004e00 & ~ (0x49dda773 / 0x54ee317d)) | ~ 0xf6c04f00) madd (0x4c7b01d4 & ~ (0x26004e00 & ~ (0x49dda773 / 0x54ee317d)) | ~ 0xf6c04f00);  /* 0x10085746c */
    *(uint64_t *)(frame + 0x1584) = (v9_746c < 0xc4faca3f ? 1 : 0);  /* 0x100857484 */
    /* 0x1008574b8: umull x14, w14, w11 */
    uint64_t v14_74cc = (0x85401a29 & ~ 0xa1f15d0b) - (0xa1f15d0b & ~ 0x85401a29) >> 0x3c | 0xde540868 | 0x1cfe861 & ~ (0x85401a29 & ~ 0xa1f15d0b) - (0xa1f15d0b & ~ 0x85401a29) >> 0x3c | 0xde540868 ^ 0x1cfe861;  /* 0x1008574cc */
    *(uint64_t *)(frame + 0x1574) = (v14_74cc == 0xe877e484 ? 1 : 0);  /* 0x1008574d8 */
    if ((v14_74cc == 0xe877e484 ) goto L_1008574a4;  /* 0x1008574e8 */
    goto L_100856cd4;  /* 0x1008574e8 */
    /* 0x100857508: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xac4) = ((0x101a20000 | ~ 0x1cfe861) < 0xc900777 ? 1 : 0);  /* 0x100857534 */
    if (((0x101a20000 | ~ 0x1cfe861) < 0xc900777 ) goto L_1008574ec;  /* 0x100857544 */
    goto L_100857548;  /* 0x100857544 */
    *(uint64_t *)(frame + 0xaa4) = 0x0;  /* 0x1008575c4 */
    uint64_t v15_7600 = ((0xa944a7f7 / 0x304478c4) + 0x23843ed6 + 0x1b36775a + (0x3ea2bf07 | ~ (0xa944a7f7 / 0x304478c4) + 0x23843ed6) == 0x579a3f55 ? 1 : 0);  /* 0x100857600 */
    *(uint64_t *)(frame + 0xa94) = v15_7600;  /* 0x100857604 */
    goto *(dispatch_101c2ac38[v15_7600]);  /* table 101c2ac38, 64 entries; first: 0x1008573f8, 0x1008575e0, 0x1008574a4, 0x1008574a4, 0x100856cd4, 0x1008574a4 ... */  /* 0x100857614 */
    _objc_release(v25_6884);  /* 0x10085761c */
    _objc_release(v25_6884);  /* 0x100857664 */
    *(uint64_t *)(frame + 0xe74) = ((0x10590a86bde5eeb0 & ~ 0x56f330e7) - (0x56f330e7 & ~ 0x10590a86bde5eeb0) > 0x2fcf901 ? 1 : 0);  /* 0x100857668 */
    uint64_t v8_7670 = dispatch_table_101c2b0d8[((0x10590a86bde5eeb0 & ~ 0x56f330e7) - (0x56f330e7 & ~ 0x10590a86bde5eeb0) > 0x2fcf901 ? 1 : 0)];  /* 0x100857670 */
    goto *(v8_7670);  /* unresolved indirect jump */  /* 0x100857678 */
}

// ---- 0x10085767c..0x10085b0fc (3744 insns) ----
uint64_t sub_10085767c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe20];
    uint64_t r_8754;
    uint64_t r_8a54;
    uint64_t r_8d18;
    uint64_t r_9a88;
    uint64_t r_9c68;
    uint64_t r_9e78;
    uint64_t r_a27c;
    uint64_t r_a8fc;
    uint64_t r_a90c;
    uint64_t r_b01c;
    uint64_t r_b0bc;
    uint64_t t_85b0;
    uint64_t t_85b8;
    uint64_t t_9c70;
    uint64_t t_a034;
    uint64_t t_a09c;
    uint64_t t_b0c4;
    uint64_t v10_771c;
    uint64_t v10_8238;
    uint64_t v10_8b40;
    uint64_t v10_9240;
    uint64_t v10_9544;
    uint64_t v10_96d4;
    uint64_t v10_a2f0;
    uint64_t v10_a350;
    uint64_t v10_ab38;
    uint64_t v10_ac08;
    uint64_t v10_ae3c;
    uint64_t v10_ae4c;
    uint64_t v10_ae78;
    uint64_t v11_8314;
    uint64_t v11_8b44;
    uint64_t v11_8b4c;
    uint64_t v11_8dec;
    uint64_t v11_8e44;
    uint64_t v11_8f90;
    uint64_t v11_95d8;
    uint64_t v11_9624;
    uint64_t v11_9668;
    uint64_t v11_99e8;
    uint64_t v11_9af0;
    uint64_t v11_a218;
    uint64_t v11_a344;
    uint64_t v11_a454;
    uint64_t v11_a7d0;
    uint64_t v11_ab2c;
    uint64_t v12_9fcc;
    uint64_t v13_9f2c;
    uint64_t v14_8484;
    uint64_t v14_856c;
    uint64_t v14_8a2c;
    uint64_t v14_8f34;
    uint64_t v14_9020;
    uint64_t v14_9998;
    uint64_t v14_9de0;
    uint64_t v15_8560;
    uint64_t v15_872c;
    uint64_t v15_8a20;
    uint64_t v15_91dc;
    uint64_t v15_9728;
    uint64_t v15_973c;
    uint64_t v15_98a0;
    uint64_t v15_98bc;
    uint64_t v15_9a74;
    uint64_t v15_9dcc;
    uint64_t v15_a120;
    uint64_t v15_a83c;
    uint64_t v15_a860;
    uint64_t v15_ad6c;
    uint64_t v15_ad80;
    uint64_t v25_afac;
    uint64_t v8_8b50;
    uint64_t v8_8be4;
    uint64_t v8_92f4;
    uint64_t v8_934c;
    uint64_t v8_9458;
    uint64_t v8_9478;
    uint64_t v8_9498;
    uint64_t v8_94b8;
    uint64_t v8_975c;
    uint64_t v8_97b8;
    uint64_t v8_97d4;
    uint64_t v8_97f0;
    uint64_t v8_9904;
    uint64_t v8_9920;
    uint64_t v8_9b74;
    uint64_t v8_a0b0;
    uint64_t v8_a4ac;
    uint64_t v8_a4cc;
    uint64_t v8_a8b8;
    uint64_t v8_ade8;
    uint64_t v8_b07c;
    uint64_t v9_88d8;
    uint64_t v9_8d60;
    uint64_t v9_8f9c;
    uint64_t v9_95a8;
    uint64_t v9_9afc;
    uint64_t v9_9b18;
    uint64_t v9_9d70;
    uint64_t v9_a6c0;
    uint64_t v9_a968;
    uint64_t v9_abc0;
L_10085767c:;
    *(uint64_t *)(frame + 0x40) = a0;  /* 0x1008576a4 */
    *(uint64_t *)(frame + 0xe00) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1008576b4 */
    *(uint64_t *)(frame + 0xdf8) = 0x101c2b128;  /* 0x1008576c4 */
    *(uint64_t *)(frame + 0xdf4) = ((0x3804000c & ~ 0x3c488422) - (0x3c488422 & ~ 0x3804000c) & 0xe8270ea6 + 0xfb08bbb2 < 0x1b88fe7f ? 1 : 0);  /* 0x100857718 */
    uint64_t v10_771c = dispatch_table_101c2b128[((0x3804000c & ~ 0x3c488422) - (0x3c488422 & ~ 0x3804000c) & 0xe8270ea6 + 0xfb08bbb2 < 0x1b88fe7f ? 1 : 0)];  /* 0x10085771c */
    *(uint64_t *)(frame + 0xde8) = 0x101c2b138;  /* 0x100857728 */
    *(uint64_t *)(frame + 0xdd8) = 0x101a2a2e0;  /* 0x100857734 */
    *(uint64_t *)(frame + 0xdd4) = 0x1ed61;  /* 0x100857744 */
    *(uint64_t *)(frame + 0xdc8) = 0x101c2b148;  /* 0x100857750 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c2b158;  /* 0x10085775c */
    *(uint64_t *)(frame + 0xda8) = 0x101a2a2e0;  /* 0x100857760 */
    *(uint64_t *)(frame + 0xda4) = 0x1ed64;  /* 0x100857768 */
    *(uint64_t *)(frame + 0xd98) = 0x101c2b168;  /* 0x100857774 */
    *(uint64_t *)(frame + 0xd88) = 0x101c2b178;  /* 0x100857780 */
    *(uint64_t *)(frame + 0xd78) = 0x101c2b188;  /* 0x10085778c */
    *(uint64_t *)(frame + 0xd68) = 0x101c2b198;  /* 0x100857798 */
    *(uint64_t *)(frame + 0xd58) = 0x101a2a2e0;  /* 0x10085779c */
    *(uint64_t *)(frame + 0xd54) = 0x1ed6a;  /* 0x1008577a4 */
    *(uint64_t *)(frame + 0xd48) = 0x101c2b1a8;  /* 0x1008577b0 */
    *(uint64_t *)(frame + 0xd38) = 0x101c2b1b8;  /* 0x1008577bc */
    *(uint64_t *)(frame + 0xd28) = 0x101a2a2e0;  /* 0x1008577c0 */
    *(uint64_t *)(frame + 0xd24) = 0x1ed6d;  /* 0x1008577c8 */
    *(uint64_t *)(frame + 0xd18) = 0x101c2b1c8;  /* 0x1008577d4 */
    *(uint64_t *)(frame + 0xd08) = 0x101c2b1d8;  /* 0x1008577e0 */
    *(uint64_t *)(frame + 0xcf8) = 0x101c2b1e8;  /* 0x1008577ec */
    *(uint64_t *)(frame + 0xce8) = 0x101c2b1f8;  /* 0x1008577f8 */
    *(uint64_t *)(frame + 0xcd8) = 0x101a2a2e0;  /* 0x10085780c */
    *(uint64_t *)(frame + 0xcd4) = 0x1ed73;  /* 0x100857814 */
    *(uint64_t *)(frame + 0xcc8) = 0x101c2b208;  /* 0x100857820 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c2b218;  /* 0x10085782c */
    *(uint64_t *)(frame + 0xca8) = 0x101c2b228;  /* 0x100857838 */
    *(uint64_t *)(frame + 0xc98) = 0x101a2a2e0;  /* 0x10085783c */
    *(uint64_t *)(frame + 0xc94) = 0x1ed77;  /* 0x100857844 */
    *(uint64_t *)(frame + 0xc88) = 0x101c2b238;  /* 0x100857850 */
    *(uint64_t *)(frame + 0xc78) = 0x101c2b248;  /* 0x10085785c */
    *(uint64_t *)(frame + 0xc68) = 0x101a2a2e0;  /* 0x100857860 */
    *(uint64_t *)(frame + 0xc64) = 0x1ed7a;  /* 0x100857868 */
    *(uint64_t *)(frame + 0xc58) = 0x101c2b258;  /* 0x100857874 */
    *(uint64_t *)(frame + 0xc48) = 0x101c2b268;  /* 0x100857880 */
    *(uint64_t *)(frame + 0xc38) = 0x101a2a2e0;  /* 0x100857884 */
    *(uint64_t *)(frame + 0xc34) = 0x1ed7d;  /* 0x10085788c */
    *(uint64_t *)(frame + 0xc28) = 0x101c2b278;  /* 0x100857898 */
    *(uint64_t *)(frame + 0xc18) = 0x101c2b288;  /* 0x1008578a4 */
    *(uint64_t *)(frame + 0xc08) = 0x101c2b298;  /* 0x1008578b0 */
    *(uint64_t *)(frame + 0xbf8) = 0x101c2b2a8;  /* 0x1008578bc */
    *(uint64_t *)(frame + 0xbe8) = 0x101a2a2e0;  /* 0x1008578c0 */
    *(uint64_t *)(frame + 0xbe4) = 0x1ed83;  /* 0x1008578c8 */
    *(uint64_t *)(frame + 0xbd8) = 0x101c2b2b8;  /* 0x1008578d4 */
    *(uint64_t *)(frame + 0xbc8) = 0x101c2b2c8;  /* 0x1008578e0 */
    *(uint64_t *)(frame + 0xbb8) = 0x101c2b2d8;  /* 0x1008578ec */
    *(uint64_t *)(frame + 0xba8) = 0x101c2b2e8;  /* 0x1008578f8 */
    *(uint64_t *)(frame + 0xb98) = 0x101c2b2f8;  /* 0x100857904 */
    *(uint64_t *)(frame + 0xb88) = 0x101a2a2e0;  /* 0x100857908 */
    *(uint64_t *)(frame + 0xb84) = 0x1ed89;  /* 0x100857910 */
    *(uint64_t *)(frame + 0xb78) = 0x101c2b308;  /* 0x10085791c */
    *(uint64_t *)(frame + 0xb68) = 0x101c2b318;  /* 0x100857928 */
    *(uint64_t *)(frame + 0xb58) = 0x101a2a2e0;  /* 0x10085792c */
    *(uint64_t *)(frame + 0xb54) = 0x1ee09;  /* 0x100857934 */
    *(uint64_t *)(frame + 0xb48) = 0x101a2a2e0;  /* 0x100857938 */
    *(uint64_t *)(frame + 0xb44) = 0x1ed8d;  /* 0x100857940 */
    *(uint64_t *)(frame + 0xb38) = 0x101c2b328;  /* 0x10085794c */
    *(uint64_t *)(frame + 0xb28) = 0x101c2b338;  /* 0x100857958 */
    *(uint64_t *)(frame + 0xb18) = 0x101a2a2e0;  /* 0x10085795c */
    *(uint64_t *)(frame + 0xb14) = 0x1ee10;  /* 0x100857964 */
    *(uint64_t *)(frame + 0xb08) = 0x101a2a2e0;  /* 0x100857968 */
    *(uint64_t *)(frame + 0xb04) = 0x1ed91;  /* 0x100857970 */
    *(uint64_t *)(frame + 0xaf8) = 0x101c2b348;  /* 0x10085797c */
    *(uint64_t *)(frame + 0xae8) = 0x101c2b358;  /* 0x100857988 */
    *(uint64_t *)(frame + 0xad8) = 0x101a2a2e0;  /* 0x10085798c */
    *(uint64_t *)(frame + 0xad4) = 0x1ee0d;  /* 0x100857994 */
    *(uint64_t *)(frame + 0xac8) = 0x101a2a2e0;  /* 0x100857998 */
    *(uint64_t *)(frame + 0xac4) = 0x1ed95;  /* 0x1008579a0 */
    *(uint64_t *)(frame + 0xab8) = 0x101c2b368;  /* 0x1008579ac */
    *(uint64_t *)(frame + 0xaa8) = 0x101c2b378;  /* 0x1008579b8 */
    *(uint64_t *)(frame + 0xa98) = 0x101a2a2e0;  /* 0x1008579bc */
    *(uint64_t *)(frame + 0xa94) = 0x1ee0a;  /* 0x1008579c4 */
    *(uint64_t *)(frame + 0xa88) = 0x101c2b388;  /* 0x1008579d0 */
    *(uint64_t *)(frame + 0xa78) = 0x101c2b398;  /* 0x1008579dc */
    *(uint64_t *)(frame + 0xa68) = 0x101c2b3a8;  /* 0x1008579e8 */
    *(uint64_t *)(frame + 0xa58) = 0x101c2b3b8;  /* 0x1008579f4 */
    *(uint64_t *)(frame + 0xa48) = 0x101c2b3c8;  /* 0x100857a00 */
    *(uint64_t *)(frame + 0xa38) = 0x101c2b3d8;  /* 0x100857a0c */
    *(uint64_t *)(frame + 0xa28) = 0x101c2b3e8;  /* 0x100857a18 */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x100857a1c */
    *(uint64_t *)(frame + 0xa14) = 0x1eda1;  /* 0x100857a24 */
    *(uint64_t *)(frame + 0xa08) = 0x101c2b3f8;  /* 0x100857a30 */
    *(uint64_t *)(frame + 0x9f8) = 0x101c2b408;  /* 0x100857a3c */
    *(uint64_t *)(frame + 0x9e8) = 0x101a2a2e0;  /* 0x100857a40 */
    *(uint64_t *)(frame + 0x9e4) = 0x1eda5;  /* 0x100857a48 */
    *(uint64_t *)(frame + 0x9d8) = 0x101c2b418;  /* 0x100857a54 */
    *(uint64_t *)(frame + 0x9c8) = 0x101c2b428;  /* 0x100857a60 */
    *(uint64_t *)(frame + 0x9b8) = 0x101c2b438;  /* 0x100857a6c */
    *(uint64_t *)(frame + 0x9a8) = 0x101a2a2e0;  /* 0x100857a70 */
    *(uint64_t *)(frame + 0x9a4) = 0x1eda9;  /* 0x100857a78 */
    *(uint64_t *)(frame + 0x998) = 0x101a2a2e0;  /* 0x100857a7c */
    *(uint64_t *)(frame + 0x994) = 0x1ee0a;  /* 0x100857a80 */
    *(uint64_t *)(frame + 0x988) = 0x101a2a2e0;  /* 0x100857a84 */
    *(uint64_t *)(frame + 0x984) = 0x1edab;  /* 0x100857a8c */
    *(uint64_t *)(frame + 0x978) = 0x101a2a2e0;  /* 0x100857a90 */
    *(uint64_t *)(frame + 0x974) = 0x1ee06;  /* 0x100857a94 */
    *(uint64_t *)(frame + 0x968) = 0x101c2b448;  /* 0x100857aa0 */
    *(uint64_t *)(frame + 0x958) = 0x101c2b458;  /* 0x100857aac */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x100857ab0 */
    *(uint64_t *)(frame + 0x944) = 0x1edaf;  /* 0x100857ab8 */
    *(uint64_t *)(frame + 0x938) = 0x101c2b468;  /* 0x100857ac4 */
    *(uint64_t *)(frame + 0x928) = 0x101c2b478;  /* 0x100857ad0 */
    *(uint64_t *)(frame + 0x918) = 0x101c2b488;  /* 0x100857adc */
    *(uint64_t *)(frame + 0x908) = 0x101c2b498;  /* 0x100857ae8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x100857aec */
    *(uint64_t *)(frame + 0x8f4) = 0x1edb5;  /* 0x100857af4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101c2b4a8;  /* 0x100857b00 */
    *(uint64_t *)(frame + 0x8d8) = 0x101c2b4b8;  /* 0x100857b0c */
    *(uint64_t *)(frame + 0x8c8) = 0x101a2a2e0;  /* 0x100857b10 */
    *(uint64_t *)(frame + 0x8c4) = 0x1edba;  /* 0x100857b18 */
    *(uint64_t *)(frame + 0x8b8) = 0x101a2a2e0;  /* 0x100857b1c */
    *(uint64_t *)(frame + 0x8b4) = 0x1edbb;  /* 0x100857b24 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c2b4c8;  /* 0x100857b30 */
    *(uint64_t *)(frame + 0x898) = 0x101c2b4d8;  /* 0x100857b3c */
    *(uint64_t *)(frame + 0x888) = 0x101c2b4e8;  /* 0x100857b48 */
    *(uint64_t *)(frame + 0x878) = 0x101c2b4f8;  /* 0x100857b54 */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x100857b58 */
    *(uint64_t *)(frame + 0x864) = 0x1edc1;  /* 0x100857b60 */
    *(uint64_t *)(frame + 0x858) = 0x101c2b508;  /* 0x100857b6c */
    *(uint64_t *)(frame + 0x848) = 0x101c2b518;  /* 0x100857b78 */
    *(uint64_t *)(frame + 0x838) = 0x101a2a2e0;  /* 0x100857b7c */
    *(uint64_t *)(frame + 0x834) = 0x1edc4;  /* 0x100857b84 */
    *(uint64_t *)(frame + 0x828) = 0x101c2b528;  /* 0x100857b90 */
    *(uint64_t *)(frame + 0x818) = 0x101c2b538;  /* 0x100857b9c */
    *(uint64_t *)(frame + 0x808) = 0x101c2b548;  /* 0x100857ba8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101c2b558;  /* 0x100857bb4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x100857bb8 */
    *(uint64_t *)(frame + 0x7e4) = 0x1edcb;  /* 0x100857bc0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c2b568;  /* 0x100857bcc */
    *(uint64_t *)(frame + 0x7c8) = 0x101a2a2e0;  /* 0x100857bd0 */
    *(uint64_t *)(frame + 0x7c4) = 0x1edcd;  /* 0x100857bd8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c2b578;  /* 0x100857be4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c2b588;  /* 0x100857bf0 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x100857bf4 */
    *(uint64_t *)(frame + 0x794) = 0x1edd1;  /* 0x100857bfc */
    *(uint64_t *)(frame + 0x788) = 0x101c2b598;  /* 0x100857c08 */
    *(uint64_t *)(frame + 0x778) = 0x101c2b5a8;  /* 0x100857c14 */
    *(uint64_t *)(frame + 0x768) = 0x101c2b5b8;  /* 0x100857c20 */
    *(uint64_t *)(frame + 0x758) = 0x101c2b5c8;  /* 0x100857c2c */
    *(uint64_t *)(frame + 0x748) = 0x101c2b5d8;  /* 0x100857c38 */
    *(uint64_t *)(frame + 0x738) = 0x101a2a2e0;  /* 0x100857c3c */
    *(uint64_t *)(frame + 0x734) = 0x1edd7;  /* 0x100857c44 */
    *(uint64_t *)(frame + 0x728) = 0x101c2b5e8;  /* 0x100857c50 */
    *(uint64_t *)(frame + 0x718) = 0x101c2b5f8;  /* 0x100857c5c */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x100857c60 */
    *(uint64_t *)(frame + 0x704) = 0x1edda;  /* 0x100857c68 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c2b608;  /* 0x100857c74 */
    *(uint64_t *)(frame + 0x6e8) = 0x101c2b618;  /* 0x100857c80 */
    *(uint64_t *)(frame + 0x6d8) = 0x101a2a2e0;  /* 0x100857c84 */
    *(uint64_t *)(frame + 0x6d4) = 0x1eddd;  /* 0x100857c8c */
    *(uint64_t *)(frame + 0x6c8) = 0x101c2b628;  /* 0x100857c98 */
    *(uint64_t *)(frame + 0x6b8) = 0x101c2b638;  /* 0x100857ca4 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c2b648;  /* 0x100857cb0 */
    *(uint64_t *)(frame + 0x698) = 0x101c2b658;  /* 0x100857cbc */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x100857cc0 */
    *(uint64_t *)(frame + 0x684) = 0x1ede3;  /* 0x100857cc8 */
    *(uint64_t *)(frame + 0x678) = 0x101c2b668;  /* 0x100857cd4 */
    *(uint64_t *)(frame + 0x668) = 0x101c2b678;  /* 0x100857ce0 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x100857ce4 */
    *(uint64_t *)(frame + 0x654) = 0x1ede6;  /* 0x100857cec */
    *(uint64_t *)(frame + 0x648) = 0x101c2b688;  /* 0x100857cf8 */
    *(uint64_t *)(frame + 0x638) = 0x101c2b698;  /* 0x100857d04 */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x100857d08 */
    *(uint64_t *)(frame + 0x624) = 0x1edff;  /* 0x100857d10 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x100857d14 */
    *(uint64_t *)(frame + 0x614) = 0x1edea;  /* 0x100857d1c */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x100857d20 */
    *(uint64_t *)(frame + 0x604) = 0x1ee06;  /* 0x100857d24 */
    *(uint64_t *)(frame + 0x5f8) = 0x101a2a2e0;  /* 0x100857d28 */
    *(uint64_t *)(frame + 0x5f4) = 0x1edec;  /* 0x100857d30 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c2b6a8;  /* 0x100857d3c */
    *(uint64_t *)(frame + 0x5d8) = 0x101c2b6b8;  /* 0x100857d48 */
    *(uint64_t *)(frame + 0x5c8) = 0x101a2a2e0;  /* 0x100857d4c */
    *(uint64_t *)(frame + 0x5c4) = 0x1ee00;  /* 0x100857d54 */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x100857d58 */
    *(uint64_t *)(frame + 0x5b4) = 0x1edf0;  /* 0x100857d60 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c2b6c8;  /* 0x100857d6c */
    *(uint64_t *)(frame + 0x598) = 0x101c2b6d8;  /* 0x100857d78 */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x100857d7c */
    *(uint64_t *)(frame + 0x584) = 0x1edf3;  /* 0x100857d84 */
    *(uint64_t *)(frame + 0x578) = 0x101c2b6e8;  /* 0x100857d90 */
    *(uint64_t *)(frame + 0x568) = 0x101c2b6f8;  /* 0x100857d9c */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x100857da0 */
    *(uint64_t *)(frame + 0x554) = 0x1ee00;  /* 0x100857dac */
    *(uint64_t *)(frame + 0x548) = 0x101c2b708;  /* 0x100857db0 */
    *(uint64_t *)(frame + 0x538) = 0x101c2b718;  /* 0x100857dbc */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x100857dc0 */
    *(uint64_t *)(frame + 0x524) = 0x1edf9;  /* 0x100857dc8 */
    *(uint64_t *)(frame + 0x518) = 0x101c2b728;  /* 0x100857ddc */
    *(uint64_t *)(frame + 0x508) = 0x101c2b738;  /* 0x100857de0 */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x100857de4 */
    *(uint64_t *)(frame + 0x4f4) = 0x1edfc;  /* 0x100857df4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c2b748;  /* 0x100857df8 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c2b758;  /* 0x100857e04 */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x100857e08 */
    *(uint64_t *)(frame + 0x4c4) = 0x1edff;  /* 0x100857e0c */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x100857e10 */
    *(uint64_t *)(frame + 0x4b4) = 0x1ee03;  /* 0x100857e18 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c2b768;  /* 0x100857e24 */
    *(uint64_t *)(frame + 0x498) = 0x101c2b778;  /* 0x100857e30 */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x100857e34 */
    *(uint64_t *)(frame + 0x484) = 0x1ee06;  /* 0x100857e38 */
    *(uint64_t *)(frame + 0x478) = 0x101c2b788;  /* 0x100857e44 */
    *(uint64_t *)(frame + 0x468) = 0x101c2b798;  /* 0x100857e50 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x100857e54 */
    *(uint64_t *)(frame + 0x454) = 0x1ee09;  /* 0x100857e58 */
    *(uint64_t *)(frame + 0x448) = 0x101c2b7a8;  /* 0x100857e6c */
    *(uint64_t *)(frame + 0x438) = 0x101c2b7b8;  /* 0x100857e70 */
    *(uint64_t *)(frame + 0x428) = 0x101a2a2e0;  /* 0x100857e74 */
    *(uint64_t *)(frame + 0x424) = 0x1ee0a;  /* 0x100857e78 */
    *(uint64_t *)(frame + 0x418) = 0x101c2b7c8;  /* 0x100857e84 */
    *(uint64_t *)(frame + 0x408) = 0x101c2b7d8;  /* 0x100857e90 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x100857e94 */
    *(uint64_t *)(frame + 0x3f4) = 0x1ee0d;  /* 0x100857e98 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c2b7e8;  /* 0x100857ea4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c2b7f8;  /* 0x100857eb0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x100857eb4 */
    *(uint64_t *)(frame + 0x3c4) = 0x1ee10;  /* 0x100857eb8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c2b808;  /* 0x100857ecc */
    *(uint64_t *)(frame + 0x3a8) = 0x101c2b818;  /* 0x100857ed0 */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x100857ed4 */
    *(uint64_t *)(frame + 0x394) = 0x1ed5f;  /* 0x100857edc */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x100857ee0 */
    *(uint64_t *)(frame + 0x384) = 0x1ed62;  /* 0x100857ee8 */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x100857eec */
    *(uint64_t *)(frame + 0x374) = 0x1ed65;  /* 0x100857ef4 */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x100857ef8 */
    *(uint64_t *)(frame + 0x364) = 0x1ed68;  /* 0x100857f00 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x100857f04 */
    *(uint64_t *)(frame + 0x354) = 0x1ed6b;  /* 0x100857f0c */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x100857f10 */
    *(uint64_t *)(frame + 0x344) = 0x1ed6e;  /* 0x100857f18 */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x100857f1c */
    *(uint64_t *)(frame + 0x334) = 0x1ed71;  /* 0x100857f24 */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x100857f28 */
    *(uint64_t *)(frame + 0x324) = 0x1ed75;  /* 0x100857f30 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x100857f34 */
    *(uint64_t *)(frame + 0x314) = 0x1ed78;  /* 0x100857f3c */
    *(uint64_t *)(frame + 0x308) = 0x101a2a2e0;  /* 0x100857f40 */
    *(uint64_t *)(frame + 0x304) = 0x1ed7b;  /* 0x100857f48 */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x100857f4c */
    *(uint64_t *)(frame + 0x2f4) = 0x1ed7e;  /* 0x100857f54 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x100857f58 */
    *(uint64_t *)(frame + 0x2e4) = 0x1ed81;  /* 0x100857f60 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x100857f64 */
    *(uint64_t *)(frame + 0x2d4) = 0x1ed84;  /* 0x100857f6c */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x100857f70 */
    *(uint64_t *)(frame + 0x2c4) = 0x1ed87;  /* 0x100857f78 */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x100857f7c */
    *(uint64_t *)(frame + 0x2b4) = 0x1ed8a;  /* 0x100857f84 */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x100857f88 */
    *(uint64_t *)(frame + 0x2a4) = 0x1ed8e;  /* 0x100857f90 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x100857f94 */
    *(uint64_t *)(frame + 0x294) = 0x1ed92;  /* 0x100857f9c */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x100857fa0 */
    *(uint64_t *)(frame + 0x284) = 0x1ed96;  /* 0x100857fa8 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x100857fac */
    *(uint64_t *)(frame + 0x274) = 0x1ed99;  /* 0x100857fb4 */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x100857fb8 */
    *(uint64_t *)(frame + 0x264) = 0x1ed9c;  /* 0x100857fc0 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x100857fc4 */
    *(uint64_t *)(frame + 0x254) = 0x1ed9f;  /* 0x100857fcc */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x100857fd0 */
    *(uint64_t *)(frame + 0x244) = 0x1eda2;  /* 0x100857fd8 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x100857fdc */
    *(uint64_t *)(frame + 0x234) = 0x1eda6;  /* 0x100857fe4 */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x100857fe8 */
    *(uint64_t *)(frame + 0x224) = 0x1edad;  /* 0x100857ff0 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x100857ff4 */
    *(uint64_t *)(frame + 0x214) = 0x1edb0;  /* 0x100857ffc */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x100858000 */
    *(uint64_t *)(frame + 0x204) = 0x1edb3;  /* 0x100858008 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x10085800c */
    *(uint64_t *)(frame + 0x1f4) = 0x1edb8;  /* 0x100858014 */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x100858018 */
    *(uint64_t *)(frame + 0x1e4) = 0x1edbc;  /* 0x100858020 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x100858024 */
    *(uint64_t *)(frame + 0x1d4) = 0x1edbf;  /* 0x10085802c */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x100858030 */
    *(uint64_t *)(frame + 0x1c4) = 0x1edc2;  /* 0x100858038 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x10085803c */
    *(uint64_t *)(frame + 0x1b4) = 0x1edc6;  /* 0x100858044 */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x100858048 */
    *(uint64_t *)(frame + 0x1a4) = 0x1edc9;  /* 0x100858050 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x100858054 */
    *(uint64_t *)(frame + 0x194) = 0x1edcf;  /* 0x10085805c */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x100858060 */
    *(uint64_t *)(frame + 0x184) = 0x1edd2;  /* 0x100858068 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x10085806c */
    *(uint64_t *)(frame + 0x174) = 0x1edd5;  /* 0x100858074 */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x100858078 */
    *(uint64_t *)(frame + 0x164) = 0x1edd8;  /* 0x100858080 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x100858084 */
    *(uint64_t *)(frame + 0x154) = 0x1eddb;  /* 0x10085808c */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x100858090 */
    *(uint64_t *)(frame + 0x144) = 0x1edde;  /* 0x100858098 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x10085809c */
    *(uint64_t *)(frame + 0x134) = 0x1ede1;  /* 0x1008580a4 */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x1008580a8 */
    *(uint64_t *)(frame + 0x124) = 0x1ede4;  /* 0x1008580b0 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x1008580b4 */
    *(uint64_t *)(frame + 0x114) = 0x1ede7;  /* 0x1008580bc */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x1008580c0 */
    *(uint64_t *)(frame + 0x104) = 0x1eded;  /* 0x1008580c8 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x1008580cc */
    *(uint64_t *)(frame + 0xf4) = 0x1edf1;  /* 0x1008580d4 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x1008580d8 */
    *(uint64_t *)(frame + 0xe4) = 0x1edf4;  /* 0x1008580e0 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x1008580e4 */
    *(uint64_t *)(frame + 0xd4) = 0x1edf7;  /* 0x1008580ec */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x1008580f0 */
    *(uint64_t *)(frame + 0xc4) = 0x1edfa;  /* 0x1008580f8 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x1008580fc */
    *(uint64_t *)(frame + 0xb4) = 0x1edfd;  /* 0x100858104 */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x100858108 */
    *(uint64_t *)(frame + 0xa4) = 0x1ee01;  /* 0x100858110 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x100858114 */
    *(uint64_t *)(frame + 0x94) = 0x1ee04;  /* 0x10085811c */
    *(uint64_t *)(frame + 0x88) = 0x101a2a2e0;  /* 0x100858120 */
    *(uint64_t *)(frame + 0x84) = 0x1ee07;  /* 0x100858128 */
    *(uint64_t *)(frame + 0x78) = 0x101a2a2e0;  /* 0x10085812c */
    *(uint64_t *)(frame + 0x74) = 0x1ee0b;  /* 0x100858134 */
    *(uint64_t *)(frame + 0x68) = 0x101a2a2e0;  /* 0x100858138 */
    *(uint64_t *)(frame + 0x64) = 0x1ee0e;  /* 0x100858158 */
    *(uint64_t *)(frame + 0x58) = 0x101a2a2e0;  /* 0x10085815c */
    *(uint64_t *)(frame + 0x54) = 0x1ee11;  /* 0x100858168 */
    goto *(v10_771c);  /* unresolved indirect jump */  /* 0x100858170 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x1008581a0 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x1008581a0 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x1008581a8 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(0x10207b000 + 0x110);  /* 0x1008581a8 */
    /* 0x1008581e0: umull x10, w10, w12 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x30));  /* 0x100858224 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10));  /* 0x100858224 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38));  /* 0x10085822c */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(0x10207b000 + 0x110);  /* 0x10085822c */
    *(uint64_t *)(frame + 0xde4) = ((0xec32823d / 0xad3f9632) - 0x46c35855 + 0x6fa752ec | 0x535d6dcd >> 0x3d < 0xbe6eade9 ? 1 : 0);  /* 0x100858230 */
    uint64_t v10_8238 = dispatch_table_101c2b138[((0xec32823d / 0xad3f9632) - 0x46c35855 + 0x6fa752ec | 0x535d6dcd >> 0x3d < 0xbe6eade9 ? 1 : 0)];  /* 0x100858238 */
    goto *(v10_8238);  /* unresolved indirect jump */  /* 0x100858240 */
    *(uint64_t *)(frame + 0x48) = (frame + 0x0) - 0x10;  /* 0x100858244 */
    *(uint64_t *)(frame + 0xdc4) = 0x1;  /* 0x1008582b0 */
    goto L_1008582d4;  /* dispatch[1] */  /* 0x1008582c8 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x1008582d0 */
    /* 0x1008582fc: eon w11, w11, w9 */
    uint64_t v11_8314 = (0x68eb034d | ~ 0x6f6959cf) | ~ 0x6feb5bcf & ~ 0x42f6d35b << 0x1 - (0x68eb034d | ~ 0x6f6959cf) | ~ 0x6feb5bcf & 0x79e1e861;  /* 0x100858314 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfc0));  /* 0x10085833c */
    *(uint64_t *)(frame + 0xdb4) = ((v11_8314 & 0x6d1aee87) | ~ (v11_8314 | ~ 0x6d1aee87) < 0x38d1667c ? 1 : 0);  /* 0x100858340 */
    if (((v11_8314 & 0x6d1aee87) | ~ (v11_8314 | ~ 0x6d1aee87) < 0x38d1667c ) goto L_1008582d4;  /* 0x100858350 */
    goto L_100858354;  /* 0x100858350 */
    *(uint64_t *)(frame + 0xd94) = ((0x692bf9d6 / 0xdb27c638) | 0x6ee2584c madd 0x4e67daeb < 0x98e87948 ? 1 : 0);  /* 0x1008583a0 */
    if (((0x692bf9d6 / 0xdb27c638) | 0x6ee2584c madd 0x4e67daeb < 0x98e87948 ) goto L_10085b038;  /* 0x1008583c4 */
    goto L_10085aff0;  /* 0x1008583c4 */
    *(uint64_t *)(frame + 0xbb4) = ((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38))) == 0x20 ? 1 : 0);  /* 0x1008583d0 */
    /* ldr x9, [x27 + 0xae0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x38))) == 0x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008583e0 */
    *(uint64_t *)(frame + 0xa84) = 0x0;  /* 0x100858440 */
    uint64_t v14_8484 = (0x19516453 & ~ 0xacb22cf5) | (0xacb22cf5 & ~ 0x19516453) & ~ 0x3c2d966b | ~ (0x19516453 & ~ 0xacb22cf5) | (0xacb22cf5 & ~ 0x19516453) | 0x3c2d966b;  /* 0x100858484 */
    *(uint64_t *)(frame + 0xa74) = (v14_8484 == 0xffc28084 ? 1 : 0);  /* 0x100858490 */
    /* ldr x15, [x27 + 0x9a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v14_8484 == 0xffc28084 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008584a0 */
    *(uint64_t *)(frame + 0xa64) = a0;  /* 0x1008584ac */
    /* ldr x8, [x27 + 0x990] (untracked base) */
    goto *(*(uint64_t *)(x0 + a0));  /* unresolved indirect jump */  /* 0x1008584bc */
    /* 0x1008584f8: umull x11, w10, w11 */
    /* 0x100858510: bfxil w11, w10, #0x1f, #1 */
    *(uint64_t *)(frame + 0xa54) = 0x1;  /* 0x100858524 */
    uint64_t v15_8560 = (0xc8a7a71c & ~ 0xc13890ca) << 0x1 - 0x99f37d6 & ~ 0x5d5a30a4 * (0x5d5a30a4 & ~ (0xc8a7a71c & ~ 0xc13890ca) << 0x1 - 0x99f37d6);  /* 0x100858560 */
    uint64_t v14_856c = (0xc8a7a71c & ~ 0xc13890ca) << 0x1 - 0x99f37d6 | 0x5d5a30a4 madd (0xc8a7a71c & ~ 0xc13890ca) << 0x1 - 0x99f37d6 & 0x5d5a30a4;  /* 0x10085856c */
    /* 0x100858588: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xa44) = ((v14_856c | 0x68cf3e24) madd (v14_856c & 0x68cf3e24) >> 0x3e > 0xc8f1400d ? 1 : 0);  /* 0x100858598 */
    /* ldr x15, [x27 + 0x970] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v14_856c | 0x68cf3e24) madd (v14_856c & 0x68cf3e24) >> 0x3e > 0xc8f1400d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008585a8 */
    uint64_t t_85b0 = sub_1006a6650(0x20, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x10)), frame + 0xd8, (frame + 0x0) - 0x10, a4, a5);  /* 0x1008585b0 */
    uint64_t t_85b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_85b0);  /* 0x1008585b8 */
    *(uint64_t *)(frame + 0xa34) = ((0x45360f7c | ~ 0x6bbda10c) | ~ 0x6fbfaf7c madd 0xdc13d08 & 0xfcfe7150 != 0x836f155c ? 1 : 0);  /* 0x100858618 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x100858658 */
    /* ldr x14, [x27 + 0x950] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100858668 */
    *(uint64_t *)(frame + 0xa04) = ((0x70bd01fc | ~ 0x7e055ad3) & ~ 0x22c06784 + 0x3f593d15 | ~ 0xcaa9c32f >= 0x9a5cbf2e ? 1 : 0);  /* 0x1008586e0 */
    uint64_t v15_872c = (0xfee7ce2f & ~ (0xb6e3482f & ~ 0xeee78605)) & ~ 0xb2d83332 + 0xacb3a85e - 0xf9e45d92 - 0xacb3a85e + 0xffd698ff - (0xffd698ff & (0xfee7ce2f & ~ (0xb6e3482f & ~ 0xeee78605)) & ~ 0xb2d83332 + 0xacb3a85e - 0xf9e45d92 - 0xacb3a85e);  /* 0x10085872c */
    *(uint64_t *)(frame + 0x9f4) = (v15_872c > 0x2c8f278f ? 1 : 0);  /* 0x100858738 */
    /* ldr x16, [x27 + 0x920] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v15_872c > 0x2c8f278f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858748 */
    id r_8754 = objc_msgSend(t_85b8, x24);  /* 0x100858754 */
    /* 0x100858790: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x9d4) = (0xd1a8fa61 < (0x462fb76 | ~ 0x1861adf8) + 0x577b8ef0 - 0x0 + 0x0 ? 1 : 0);  /* 0x1008587b0 */
    *(uint64_t *)(frame + 0x9c4) = 0x1;  /* 0x10085880c */
    /* ldr x15, [x27 + 0x8f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x10085881c */
    *(uint64_t *)(frame + 0x9b4) = (r_8754 == 0x20 ? 1 : 0);  /* 0x100858828 */
    /* ldr x9, [x27 + 0x8e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_8754 == 0x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858838 */
    goto L_100859038;  /* 0x100858840 */
L_100858844:;
    *(uint64_t *)(frame + 0xba4) = 0x1;  /* 0x100858890 */
    /* ldr x9, [x27 + 0xad0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1008588a0 */
    uint64_t v9_88d8 = (0xd951c5ba & ~ 0xf547ee2a) - (0xf547ee2a & ~ 0xd951c5ba) + 0x7c37ae51 - (0xd951c5ba & ~ 0xf547ee2a) - (0xf547ee2a & ~ 0xd951c5ba) & 0x7c37ae51;  /* 0x1008588d8 */
    *(uint64_t *)(frame + 0x964) = ((v9_88d8 ^ 0xa5538d94) + 0x44cb5715 > 0xfefc33a6 ? 1 : 0);  /* 0x100858904 */
    /* ldr x10, [x27 + 0x890] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v9_88d8 ^ 0xa5538d94) + 0x44cb5715 > 0xfefc33a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858914 */
    *(uint64_t *)(frame + 0x954) = ((0xb86a9639 | ~ 0xc56d7c8d) & ~ 0x80681409 + 0x10bbb998f & 0x44b826db != 0xf9416f69 ? 1 : 0);  /* 0x100858968 */
    /* ldr x10, [x27 + 0x880] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0xb86a9639 | ~ 0xc56d7c8d) & ~ 0x80681409 + 0x10bbb998f & 0x44b826db != 0xf9416f69 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858978 */
    /* 0x1008589bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x934) = 0x0;  /* 0x1008589e0 */
    uint64_t v15_8a20 = (0x7bfc4809 / 0xb757c2dd) & ~ 0xaa9933bc - (0xaa9933bc & ~ (0x7bfc4809 / 0xb757c2dd)) | ~ 0x38e4a645 * (0x7bfc4809 / 0xb757c2dd) & ~ 0xaa9933bc - (0xaa9933bc & ~ (0x7bfc4809 / 0xb757c2dd)) & ~ 0x38e4a645;  /* 0x100858a20 */
    uint64_t v14_8a2c = (0x7bfc4809 / 0xb757c2dd) & ~ 0xaa9933bc - (0xaa9933bc & ~ (0x7bfc4809 / 0xb757c2dd)) | 0x38e4a645 madd (0x7bfc4809 / 0xb757c2dd) & ~ 0xaa9933bc - (0xaa9933bc & ~ (0x7bfc4809 / 0xb757c2dd)) & 0x38e4a645;  /* 0x100858a2c */
    *(uint64_t *)(frame + 0x924) = ((v14_8a2c + 0xd6bbb6a5) < 0x8283d1b9 ? 1 : 0);  /* 0x100858a3c */
    /* ldr x15, [x27 + 0x850] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v14_8a2c + 0xd6bbb6a5) < 0x8283d1b9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858a4c */
    id r_8a54 = [frame + 0x0 mutableCopy:frame + 0xd8];  /* 0x100858a54 */
    *(uint64_t *)(frame + 0x914) = 0x1;  /* 0x100858ab4 */
    /* ldr x11, [x27 + 0x840] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100858ac4 */
L_100858acc:;
    *(uint64_t *)(frame + 0x48) = r_8a54;  /* 0x100858acc */
    goto L_100859268;  /* 0x100858ad0 */
L_100858ad4:;
    *(uint64_t *)(frame + 0x48) = r_8a54;  /* 0x100858ad4 */
    goto L_100859384;  /* 0x100858adc */
L_100858ae0:;
    uint64_t v10_8b40 = 0x3530cf5e & ~ (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd | 0x76ee5f33 madd (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd & 0x76ee5f33;  /* 0x100858b40 */
    uint64_t v11_8b44 = (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd | 0x76ee5f33 madd (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd & 0x76ee5f33 & ~ 0x3530cf5e;  /* 0x100858b44 */
    uint64_t v11_8b4c = (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd | 0x76ee5f33 madd (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd & 0x76ee5f33 & 0x3530cf5e;  /* 0x100858b4c */
    uint64_t v8_8b50 = (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd | 0x76ee5f33 madd (0xfb9a042b | ~ 0x17e5f10e) - 0x14bb9cd & 0x76ee5f33 | 0x3530cf5e;  /* 0x100858b50 */
    *(uint64_t *)(frame + 0x4e4) = ((v8_8b50 madd v11_8b4c) > 0xb6ffc635 ? 1 : 0);  /* 0x100858b68 */
    /* ldr x9, [x27 + 0x410] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_8b50 madd v11_8b4c) > 0xb6ffc635 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858b78 */
    uint64_t v8_8be4 = (0x843c8b4a & ~ 0xe60cdc1e9f8b7e5) | (0xe60cdc1e9f8b7e5 & ~ 0x843c8b4a) ^ 0x655265e5 | ~ (0xe60cdc1e9f8b7e5 | ~ 0xe16eeeaf);  /* 0x100858be4 */
    *(uint64_t *)(frame + 0x674) = ((v8_8be4 + 0x14453865b) < 0xcf404d6e ? 1 : 0);  /* 0x100858c10 */
    /* ldr x9, [x27 + 0x5a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_8be4 + 0x14453865b) < 0xcf404d6e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858c20 */
    *(uint64_t *)(frame + 0xc24) = 0x0;  /* 0x100858c50 */
    /* ldr x10, [x27 + 0xb50] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100858c6c */
    *(uint64_t *)(frame + 0xc14) = 0x1;  /* 0x100858cac */
    /* ldr x13, [x27 + 0xb40] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100858cbc */
    *(uint64_t *)(frame + 0xc14) = 0x1;  /* 0x100858cfc */
    /* ldr x13, [x27 + 0xb40] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100858d0c */
    id r_8d18 = objc_msgSend(frame + 0x0, 0x8bfb1d32);  /* 0x100858d18 */
    uint64_t v9_8d60 = (0x94215f58 & ~ 0x247298d6) | (0x247298d6 & ~ 0x94215f58) ^ (0x94215f58 & ~ 0xcec5949a) | (0xcec5949a & ~ 0x94215f58) | ~ (0x247298d6 | ~ 0xcec5949a);  /* 0x100858d60 */
    /* 0x100858d6c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc04) = ((v9_8d60 >> 0x3a) | 0x9d47bef8 - 0x15d626b0 - 0x9d47bef8 + 0xa61420f0 > 0x952e0eae ? 1 : 0);  /* 0x100858dac */
    /* ldr x10, [x27 + 0xb30] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v9_8d60 >> 0x3a) | 0x9d47bef8 - 0x15d626b0 - 0x9d47bef8 + 0xa61420f0 > 0x952e0eae ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858dc4 */
    uint64_t v11_8dec = (0x7b12fe48 / 0x24118a53) & 0xb928a49c + (0x856892da & ~ (0x7b12fe48 / 0x24118a53) & 0xb928a49c ^ 0x856892da - 0x856892da);  /* 0x100858dec */
    *(uint64_t *)(frame + 0xbf4) = ((v11_8dec | 0xf23c49ac) > 0x7c556680 ? 1 : 0);  /* 0x100858e0c */
    /* ldr x12, [x27 + 0xb20] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v11_8dec | 0xf23c49ac) > 0x7c556680 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858e1c */
    uint64_t v11_8e44 = (0x7b12fe48 / 0x24118a53) & 0xb928a49c + (0x856892da & ~ (0x7b12fe48 / 0x24118a53) & 0xb928a49c ^ 0x856892da - 0x856892da);  /* 0x100858e44 */
    *(uint64_t *)(frame + 0xbf4) = ((v11_8e44 | 0xf23c49ac) > 0x7c556680 ? 1 : 0);  /* 0x100858e64 */
    /* ldr x12, [x27 + 0xb20] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v11_8e44 | 0xf23c49ac) > 0x7c556680 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858e74 */
    *(uint64_t *)(frame + 0xbd4) = ((0xf936fff9 & ~ 0x74d741) + 0xa92b8eb2 == 0x72bdccd8 ? 1 : 0);  /* 0x100858ee4 */
    /* 0x100858f24: umull x14, w14, w12 */
    uint64_t v14_8f34 = (0x49db912e / 0xf3eaad2e) | 0x5394fe7d madd (0x49db912e / 0xf3eaad2e) & 0x5394fe7d >> 0x36 + 0xad908ec5 - (0xad908ec5 & (0x49db912e / 0xf3eaad2e) | 0x5394fe7d madd (0x49db912e / 0xf3eaad2e) & 0x5394fe7d >> 0x36);  /* 0x100858f34 */
    *(uint64_t *)(frame + 0xbc4) = (v14_8f34 == 0xca1b83c7 ? 1 : 0);  /* 0x100858f40 */
    /* ldr x15, [x27 + 0xaf0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v14_8f34 == 0xca1b83c7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100858f50 */
    *(uint64_t *)(frame + 0x48) = r_8d18;  /* 0x100858f54 */
    uint64_t v11_8f90 = (0x1a93d7f6 | ~ 0xd2eff346 + 0xd2eff346) + 0x1 | ~ 0xcd738ba4 * (0x1a93d7f6 | ~ 0xd2eff346 + 0xd2eff346) + 0x1 & ~ 0xcd738ba4;  /* 0x100858f90 */
    uint64_t v9_8f9c = (0x1a93d7f6 | ~ 0xd2eff346 + 0xd2eff346) + 0x1 | 0xcd738ba4 madd (0x1a93d7f6 | ~ 0xd2eff346 + 0xd2eff346) + 0x1 & 0xcd738ba4;  /* 0x100858f9c */
    *(uint64_t *)(frame + 0xab4) = ((v9_8f9c + 0xdd7cdef9) & ~ 0xe8509399 << 0x1 - (v9_8f9c + 0xdd7cdef9) ^ 0xe8509399 != 0x23855cb2 ? 1 : 0);  /* 0x100858fd4 */
    uint64_t v14_9020 = ((0xc5e469b5 & ~ 0xe34d4b8e) + 0x93b77591 + (0x36a2daf | ~ (0xc5e469b5 & ~ 0xe34d4b8e)) & 0x7e19d99e < 0x1e7cba2b ? 1 : 0);  /* 0x100859020 */
    *(uint64_t *)(frame + 0xaa4) = v14_9020;  /* 0x100859024 */
    goto *(dispatch_101c2b378[v14_9020]);  /* table 101c2b378, 64 entries; first: 0x100858ffc, 0x100859384, 0x10085845c, 0x10085845c, 0x1008584a4, 0x10085845c ... */  /* 0x100859034 */
L_100859038:;
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x10085908c */
    /* ldr x9, [x27 + 0x3a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x10085909c */
    _objc_retain(frame + 0x0);  /* 0x1008590a4 */
    _objc_retain(frame + 0x0);  /* 0x100859100 */
    *(uint64_t *)(frame + 0xb94) = 0x0;  /* 0x100859104 */
    /* ldr x8, [x27 + 0xac0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100859114 */
    *(uint64_t *)(frame + 0xb74) = ((0x512bcf0 | ~ 0xb97accf7 + 0xb97accf7) + 0x1 | 0x817f04cc + 0xb64be6bd > 0xda349c57 ? 1 : 0);  /* 0x10085917c */
    *(uint64_t *)(frame + 0xb64) = ((0x75ecce77 & ~ 0xe7d235c2 - 0x75ecce77 + 0xce068c53) & 0x1eef7ca1 - 0x769de4bb + 0x143f1ed15 < 0xe4efec4b ? 1 : 0);  /* 0x1008591d4 */
    /* ldr x16, [x27 + 0xa90] (untracked base) */
    uint64_t v15_91dc = *(uint64_t *)(x0 + ((0x75ecce77 & ~ 0xe7d235c2 - 0x75ecce77 + 0xce068c53) & 0x1eef7ca1 - 0x769de4bb + 0x143f1ed15 < 0xe4efec4b ? 1 : 0));  /* 0x1008591dc */
    goto *(v15_91dc);  /* unresolved indirect jump */  /* 0x1008591e4 */
    /* 0x100859214: umull x10, w10, w11 */
    uint64_t v10_9240 = (0x988a7513 / 0x60fe6dfa) >> 0x39 + (0x172a537 | ~ (0x988a7513 / 0x60fe6dfa) >> 0x39) + 0x1 + 0x55874a97 - (0x988a7513 / 0x60fe6dfa) >> 0x39 + (0x172a537 | ~ (0x988a7513 / 0x60fe6dfa) >> 0x39) + 0x1 & 0x55874a97;  /* 0x100859240 */
    *(uint64_t *)(frame + 0xcb4) = (v10_9240 != 0xe110914f ? 1 : 0);  /* 0x100859254 */
    /* ldr x11, [x27 + 0xbe0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v10_9240 != 0xe110914f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100859264 */
L_100859268:;
    /* 0x1008592d0: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x444) = ((0xb3527d90d54084b0 | ~ 0x445ba43c) + (0x1b5b0f4e & ~ (0xb3527d90d54084b0 | ~ 0x445ba43c)) == 0x9f35469e ? 1 : 0);  /* 0x1008592e8 */
    uint64_t v8_92f4 = dispatch_table_101c2b7a8[((0xb3527d90d54084b0 | ~ 0x445ba43c) + (0x1b5b0f4e & ~ (0xb3527d90d54084b0 | ~ 0x445ba43c)) == 0x9f35469e ? 1 : 0)];  /* 0x1008592f4 */
    goto *(v8_92f4);  /* unresolved indirect jump */  /* 0x1008592fc */
    _objc_release(0x0);  /* 0x100859304 */
    uint64_t v8_934c = (0x17f8c3e8 & ~ (0xb8d4c113 & ~ (0xbf9f10b5 & ~ 0x3e040001)) | (0xbf9f10b5 & ~ 0x3e040001) & ~ 0xb8d4c113 | 0xfddc2b8f) | (0xb8d4c113 & ~ (0xbf9f10b5 & ~ 0x3e040001)) | (0xbf9f10b5 & ~ 0x3e040001) & ~ 0xb8d4c113 | 0xfddc2b8f & ~ 0x17f8c3e8;  /* 0x10085934c */
    _objc_release(0x0);  /* 0x10085936c */
    *(uint64_t *)(frame + 0x434) = ((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0);  /* 0x100859370 */
    if (((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ) goto L_100859384;  /* 0x100859380 */
    goto L_100859308;  /* 0x100859380 */
L_100859384:;
    *(uint64_t *)(frame + 0x414) = ((0x19eeabd36 & ~ 0xde7983ab - 0x2df7dfbd3) ^ 0x30102404 & 0xb410a606 < 0xe04ee5cc ? 1 : 0);  /* 0x1008593e8 */
    if (((0x19eeabd36 & ~ 0xde7983ab - 0x2df7dfbd3) ^ 0x30102404 & 0xb410a606 < 0xe04ee5cc ) goto L_10085afd4;  /* 0x1008593fc */
    goto L_10085afcc;  /* 0x1008593fc */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x100859450 */
    uint64_t v8_9458 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x440)) + 0x0);  /* 0x100859458 */
    goto *(v8_9458);  /* unresolved indirect jump */  /* 0x100859460 */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x100859470 */
    uint64_t v8_9478 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x430)) + 0x8);  /* 0x100859478 */
    goto *(v8_9478);  /* unresolved indirect jump */  /* 0x100859480 */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x100859490 */
    uint64_t v8_9498 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x430)) + 0x8);  /* 0x100859498 */
    goto *(v8_9498);  /* unresolved indirect jump */  /* 0x1008594a0 */
    *(uint64_t *)(frame + 0x7d4) = (0 == (-25299) ? 1 : 0);  /* 0x1008594b0 */
    uint64_t v8_94b8 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x700)) + (0 == (-25299) ? 1 : 0));  /* 0x1008594b8 */
    goto *(v8_94b8);  /* unresolved indirect jump */  /* 0x1008594c4 */
    *(uint64_t *)(frame + 0x544) = ((0xe4f3eaf9 & ~ (0x44e2e088 | (0x7cd4359274ffe4de & ~ 0x54eafc8d))) == 0x99697dd ? 1 : 0);  /* 0x10085953c */
    uint64_t v10_9544 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x470)) + ((0xe4f3eaf9 & ~ (0x44e2e088 | (0x7cd4359274ffe4de & ~ 0x54eafc8d))) == 0x99697dd ? 1 : 0));  /* 0x100859544 */
    goto *(v10_9544);  /* unresolved indirect jump */  /* 0x10085954c */
    *(uint64_t *)(0xb0338b64) = 0;  /* 0x100859550 */
    _SecItemCopyMatching(frame + 0x0, 0xb0338b64, frame + 0xd8);  /* 0x10085955c */
    uint64_t v9_95a8 = (0x18e1fd258 & ~ 0x5b6365b5) << 0x1 - 0x1d57cb7ed & ~ 0xa089bd40 << 0x1 - (0x18e1fd258 & ~ 0x5b6365b5) << 0x1 - 0x1d57cb7ed ^ 0xa089bd40;  /* 0x1008595a8 */
    *(uint64_t *)(frame + 0x7b4) = ((v9_95a8 ^ 0x74e44464) + (v9_95a8 & 0x74e44464) != 0x492e6c5b ? 1 : 0);  /* 0x1008595d0 */
    uint64_t v11_95d8 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x6e0)) + ((v9_95a8 ^ 0x74e44464) + (v9_95a8 & 0x74e44464) != 0x492e6c5b ? 1 : 0));  /* 0x1008595d8 */
    goto *(v11_95d8);  /* unresolved indirect jump */  /* 0x1008595e8 */
    *(uint64_t *)(frame + 0x7a4) = ((0xf77e7fd8 & ~ 0xa5843c0c) < 0x6d3eb60a ? 1 : 0);  /* 0x10085961c */
    uint64_t v11_9624 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x6d0)) + ((0xf77e7fd8 & ~ 0xa5843c0c) < 0x6d3eb60a ? 1 : 0));  /* 0x100859624 */
    goto *(v11_9624);  /* unresolved indirect jump */  /* 0x10085962c */
    *(uint64_t *)(frame + 0x7a4) = ((0xf77e7fd8 & ~ 0xa5843c0c) < 0x6d3eb60a ? 1 : 0);  /* 0x100859660 */
    uint64_t v11_9668 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x6d0)) + ((0xf77e7fd8 & ~ 0xa5843c0c) < 0x6d3eb60a ? 1 : 0));  /* 0x100859668 */
    goto *(v11_9668);  /* unresolved indirect jump */  /* 0x100859670 */
    uint64_t v10_96d4 = ((0xb61c5670 & ~ (0x10798727 | ~ 0x600b9164)) + (0xb61c5670 | ~ (0x10798727 | ~ 0x600b9164)) + 0x4c4fce03 & 0x1fa2ba5 > 0x9cdf70b2 ? 1 : 0);  /* 0x1008596d4 */
    *(uint64_t *)(frame + 0x784) = v10_96d4;  /* 0x1008596d8 */
    uint64_t v15_9728 = (0xd00f9e80 & ~ 0x1d5f76fff) | (0x1d5f76fff & ~ 0xd00f9e80) ^ (0xd00f9e80 & ~ 0xc0fd1508) | (0xc0fd1508 & ~ 0xd00f9e80) + 0x7057e53e;  /* 0x100859728 */
    *(uint64_t *)(frame + 0x774) = (v15_9728 < 0xf6d00b9d ? 1 : 0);  /* 0x100859734 */
    uint64_t v15_973c = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x6a0)) + (v15_9728 < 0xf6d00b9d ? 1 : 0));  /* 0x10085973c */
    goto *(v15_973c);  /* unresolved indirect jump */  /* 0x100859744 */
    *(uint64_t *)(frame + 0x764) = (0 == 0x0 ? 1 : 0);  /* 0x100859754 */
    uint64_t v8_975c = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x690)) + (0 == 0x0 ? 1 : 0));  /* 0x10085975c */
    goto *(v8_975c);  /* unresolved indirect jump */  /* 0x100859764 */
    *(uint64_t *)(frame + 0x754) = ((0x3454 | (0x9412f454 & ~ 0x6a7932a1)) & 0x4005001 < 0x7abf7611 ? 1 : 0);  /* 0x1008597b0 */
    uint64_t v8_97b8 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x680)) + ((0x3454 | (0x9412f454 & ~ 0x6a7932a1)) & 0x4005001 < 0x7abf7611 ? 1 : 0));  /* 0x1008597b8 */
    goto *(v8_97b8);  /* unresolved indirect jump */  /* 0x1008597c0 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x1008597cc */
    uint64_t v8_97d4 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x670)) + 0x8);  /* 0x1008597d4 */
    goto *(v8_97d4);  /* unresolved indirect jump */  /* 0x1008597dc */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x1008597e8 */
    uint64_t v8_97f0 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x670)) + 0x8);  /* 0x1008597f0 */
    goto *(v8_97f0);  /* unresolved indirect jump */  /* 0x1008597f8 */
    *(uint64_t *)(frame + 0x724) = 0x0;  /* 0x100859850 */
    uint64_t v15_98a0 = (0x5e3bf65b & ~ (0x88688d35 | ~ 0xe1d232dd) & ~ 0x80400015 * 0x3474ec4b) | (0x88688d35 | ~ 0xe1d232dd) & ~ 0x80400015 * 0x3474ec4b & ~ 0x5e3bf65b;  /* 0x1008598a0 */
    *(uint64_t *)(frame + 0x714) = ((v15_98a0 ^ (0x5e3bf65b & ~ 0xfb06d57d) | (0xfb06d57d & ~ 0x5e3bf65b)) > 0x9beb306c ? 1 : 0);  /* 0x1008598b4 */
    uint64_t v15_98bc = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x640)) + ((v15_98a0 ^ (0x5e3bf65b & ~ 0xfb06d57d) | (0xfb06d57d & ~ 0x5e3bf65b)) > 0x9beb306c ? 1 : 0));  /* 0x1008598bc */
    goto *(v15_98bc);  /* unresolved indirect jump */  /* 0x1008598c4 */
    uint64_t v8_9904 = (0x8af23587 & ~ (0x5913b0ee & ~ (0x10cb202a / 0x98c7da50)) | (0x10cb202a / 0x98c7da50) & ~ 0x5913b0ee) | (0x5913b0ee & ~ (0x10cb202a / 0x98c7da50)) | (0x10cb202a / 0x98c7da50) & ~ 0x5913b0ee & ~ 0x8af23587;  /* 0x100859904 */
    uint64_t v8_9920 = (v8_9904 ^ 0x1efb9c3c) | ~ (0x5913b0ee & ~ (0x10cb202a / 0x98c7da50)) | (0x10cb202a / 0x98c7da50) & ~ 0x5913b0ee | ~ 0x9409a9bb;  /* 0x100859920 */
    /* 0x10085992c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6f4) = ((v8_9920 >> 0x3c) != 0x4c7d287e ? 1 : 0);  /* 0x10085994c */
    *(uint64_t *)(frame + 0x6e4) = 0x0;  /* 0x100859990 */
    uint64_t v14_9998 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x610)) + 0x0);  /* 0x100859998 */
    goto *(v14_9998);  /* unresolved indirect jump */  /* 0x1008599a0 */
    uint64_t v11_99e8 = (0x7e4929fe & ~ 0xac11b43c) | (0xac11b43c & ~ 0x7e4929fe) ^ 0x60bbd92 + (0x7e4929fe & ~ 0xac11b43c) | (0xac11b43c & ~ 0x7e4929fe) & 0x60bbd92;  /* 0x1008599e8 */
    *(uint64_t *)(frame + 0x6c4) = ((v11_99e8 | 0x18199696) | 0x9c1811f7 madd (v11_99e8 | 0x18199696) & 0x9c1811f7 != 0x8e0344ce ? 1 : 0);  /* 0x100859a28 */
    *(uint64_t *)(frame + 0x6b4) = ((0xa06e548f / 0xc3b33557 + 0xa2871440) - 0xc42c63f8 - 0xbf73e96b + 0xc42c63f8 ^ 0x51014553 < 0xbc27ed37 ? 1 : 0);  /* 0x100859a6c */
    uint64_t v15_9a74 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x5e0)) + ((0xa06e548f / 0xc3b33557 + 0xa2871440) - 0xc42c63f8 - 0xbf73e96b + 0xc42c63f8 ^ 0x51014553 < 0xbc27ed37 ? 1 : 0));  /* 0x100859a74 */
    goto *(v15_9a74);  /* unresolved indirect jump */  /* 0x100859a7c */
    id r_9a88 = objc_msgSend(0x0, 0xde76bb86);  /* 0x100859a88 */
    uint64_t v11_9af0 = (0x1718a3795e2ff9f & ~ 0x1718a3791a0669f) & 0xa8359b04 & ~ 0x1f91cbc * (0x1f91cbc & ~ (0x1718a3795e2ff9f & ~ 0x1718a3791a0669f) & 0xa8359b04);  /* 0x100859af0 */
    uint64_t v9_9afc = (0x1718a3795e2ff9f & ~ 0x1718a3791a0669f) & 0xa8359b04 | 0x1f91cbc madd (0x1718a3795e2ff9f & ~ 0x1718a3791a0669f) & 0xa8359b04 & 0x1f91cbc;  /* 0x100859afc */
    *(uint64_t *)(frame + 0x6a4) = (v9_9afc > 0xc07918ca ? 1 : 0);  /* 0x100859b10 */
    uint64_t v9_9b18 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x5d0)) + (v9_9afc > 0xc07918ca ? 1 : 0));  /* 0x100859b18 */
    goto *(v9_9b18);  /* unresolved indirect jump */  /* 0x100859b20 */
    *(uint64_t *)(frame + 0x48) = r_9a88;  /* 0x100859b28 */
    *(uint64_t *)(frame + 0x5a4) = 0x1;  /* 0x100859b68 */
    uint64_t v8_9b74 = *(uint64_t *)((*(uint64_t *)(((v8_934c ^ (0x17f8c3e8 & ~ 0xde76bb86) | (0xde76bb86 & ~ 0x17f8c3e8)) < 0x4f8a4326 ? 1 : 0) + 0x4d0)) + 0x1);  /* 0x100859b74 */
    goto *(v8_9b74);  /* unresolved indirect jump */  /* 0x100859b7c */
    _objc_release(0x0);  /* 0x100859b84 */
    _objc_release(0x0);  /* 0x100859b8c */
    *(uint64_t *)(frame + 0x594) = 0x1;  /* 0x100859b94 */
    goto *(0x8008936b00859ba8);  /* unresolved indirect jump */  /* 0x100859ba4 */
    /* 0x100859bc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x574) = ((0x8be64598 / 0x8cd61c72) >> 0x3e * 0x68ff2a80 | 0xcabcb6bc > 0x44c6b762 ? 1 : 0);  /* 0x100859bf8 */
    *(uint64_t *)(frame + 0x564) = 0x0;  /* 0x100859c34 */
    goto L_10085aa40;  /* dispatch[0] */  /* 0x100859c44 */
    __Unwind_Resume(r_9a88, 0xde76bb86, frame + 0xd8);  /* 0x100859c4c */
    *(uint64_t *)(frame + 0x38) = 0x101a20000;  /* 0x100859c50 */
    id r_9c68 = [0 dictionaryWithObjects:frame + 0x0 forKeys:frame + 0x0 count:0x5];  /* 0x100859c68 */
    uint64_t t_9c70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9c68);  /* 0x100859c70 */
    *(uint64_t *)(frame + 0xd74) = 0x1;  /* 0x100859cd0 */
    goto L_10085a504;  /* dispatch[1] */  /* 0x100859ce4 */
    *(uint64_t *)(frame + 0x48) = t_9c70;  /* 0x100859ce8 */
    uint64_t v9_9d70 = ((0xb17e23c3 & ~ 0x98c13ec0) | (0x98c13ec0 & ~ 0xb17e23c3) ^ 0x62190408 | ~ (0x98c13ec0 | ~ 0xc6c725cf) | 0x15a49ae6 < 0x342d8e0d ? 1 : 0);  /* 0x100859d70 */
    *(uint64_t *)(frame + 0xb34) = v9_9d70;  /* 0x100859d74 */
    /* 0x100859db0: umull x15, w14, w11 */
    uint64_t v15_9dcc = (0x75f43ffd & ~ 0x55b43f39) - 0x0 + 0x0 >> 0x1f & ~ 0x8a230dd4 * (0x8a230dd4 & ~ (0x75f43ffd & ~ 0x55b43f39) - 0x0 + 0x0);  /* 0x100859dcc */
    /* 0x100859ddc: umull x14, w14, w12 */
    uint64_t v14_9de0 = (0x8a230dd4 | (0x75f43ffd & ~ 0x55b43f39) - 0x0 + 0x0) madd (0x8a230dd4 & (0x75f43ffd & ~ 0x55b43f39) - 0x0 + 0x0) >> 0x3b;  /* 0x100859de0 */
    *(uint64_t *)(frame + 0xb24) = (v14_9de0 == 0x99d655cb ? 1 : 0);  /* 0x100859dec */
    if ((v14_9de0 == 0x99d655cb ) goto L_100859d9c;  /* 0x100859e00 */
    goto L_10085ada4;  /* 0x100859e00 */
    _objc_release(0x9c239fc9);  /* 0x100859e08 */
    _objc_release(0xde76bb86);  /* 0x100859e10 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100859e60;  /* 0x100859e28 */
L_100859e2c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100859e5c;  /* 0x100859e54 */
L_100859e58:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100859e58 */
L_100859e5c:;
    goto L_1018dad84;  /* 0x100859e5c */
L_100859e60:;
    ___stack_chk_fail(frame + 0xd8, @selector(dictionaryWithObjects:forKeys:count:), frame + 0x0);  /* 0x100859e60 */
    id r_9e78 = objc_msgSend(frame + 0xd8, 0x0);  /* 0x100859e78 */
    *(uint64_t *)(frame + 0x824) = ((0xfe5bdf5d & ~ 0x8dc5a2fc - 0x171fa5cfe) > 0x1e492fdd ? 1 : 0);  /* 0x100859ee0 */
    uint64_t v13_9f2c = ((0x9dfcbda3 & ~ 0x44e1e2aa) | 0x36398020 & ~ (0x9dfcbda3 & ~ 0x44e1e2aa) & 0x36398020 + 0xf949b8d4 < 0x23d9cdc9 ? 1 : 0);  /* 0x100859f2c */
    *(uint64_t *)(frame + 0x814) = v13_9f2c;  /* 0x100859f30 */
    goto *(dispatch_101c2b538[v13_9f2c]);  /* table 101c2b538, 64 entries; first: 0x100859f44, 0x100859f08, 0x100859fd8, 0x100859fd8, 0x1008594a4, 0x100859fd8 ... */  /* 0x100859f40 */
    _SecItemAdd(frame + 0xd8, 0x0, frame + 0x0);  /* 0x100859f4c */
    *(uint64_t *)(frame + 0x804) = ((0x8cedb8851ec2806d & ~ 0xce317e4c) << 0x1 - 0x8cedb885d0f3fe21 | 0xfc28a5c6 > 0xb355ced8 ? 1 : 0);  /* 0x100859fc4 */
    uint64_t v12_9fcc = dispatch_table_101c2b548[((0x8cedb8851ec2806d & ~ 0xce317e4c) << 0x1 - 0x8cedb885d0f3fe21 | 0xfc28a5c6 > 0xb355ced8 ? 1 : 0)];  /* 0x100859fcc */
    goto *(v12_9fcc);  /* unresolved indirect jump */  /* 0x100859fd4 */
    *(uint64_t *)(frame + 0x7f4) = ((0x1e9b4e115 | ~ 0xe1cdfdaf) & ~ 0xe184e105 > 0x3b72f586 ? 1 : 0);  /* 0x10085a01c */
    if (((0x1e9b4e115 | ~ 0xe1cdfdaf) & ~ 0xe184e105 > 0x3b72f586 ) goto L_100859fd8;  /* 0x10085a02c */
    goto L_1008594a4;  /* 0x10085a02c */
    uint64_t t_a034 = (uint64_t)_objc_retain(frame + 0xd8);  /* 0x10085a034 */
    _objc_release(0x0);  /* 0x10085a03c */
    uint64_t t_a09c = (uint64_t)_objc_retain(frame + 0xd8);  /* 0x10085a09c */
    _objc_release(0x0);  /* 0x10085a0a4 */
    *(uint64_t *)(frame + 0x664) = ((frame + 0xd8) & ~ 0x2300b0749bf51c8c | (0x2300b0749bf51c8c & ~ (frame + 0xd8)) | ~ 0xde76bb86 > 0x798a76e9 ? 1 : 0);  /* 0x10085a0a8 */
    uint64_t v8_a0b0 = dispatch_table_101c2b678[((frame + 0xd8) & ~ 0x2300b0749bf51c8c | (0x2300b0749bf51c8c & ~ (frame + 0xd8)) | ~ 0xde76bb86 > 0x798a76e9 ? 1 : 0)];  /* 0x10085a0b0 */
    goto *(v8_a0b0);  /* unresolved indirect jump */  /* 0x10085a0b8 */
    *(uint64_t *)(frame + 0x644) = 0;  /* 0x10085a0d4 */
    uint64_t v15_a120 = (0xac40e530 & ~ 0x2cdf2cc0a4589e9b) | (0x2cdf2cc0a4589e9b & ~ 0xac40e530) ^ (0xac40e530 & ~ 0xfc7211ac) | (0xfc7211ac & ~ 0xac40e530);  /* 0x10085a120 */
    *(uint64_t *)(frame + 0x634) = (v15_a120 < 0x2f3b6002 ? 1 : 0);  /* 0x10085a12c */
    if ((v15_a120 < 0x2f3b6002 ) goto L_10085a0f0;  /* 0x10085a13c */
    goto L_10085af44;  /* 0x10085a13c */
    *(uint64_t *)(frame + 0x8d4) = ((0xffffffff48eae8bf | ~ 0xfc7211ac) + 0x6e1902b8 < 0x8c385515 ? 1 : 0);  /* 0x10085a184 */
    if (((0xffffffff48eae8bf | ~ 0xfc7211ac) + 0x6e1902b8 < 0x8c385515 ) goto L_10085a198;  /* 0x10085a194 */
    goto L_10085a140;  /* 0x10085a194 */
    /* 0x10085a204: umull x11, w11, w12 */
    uint64_t v11_a218 = ((0x6b314e8a / 0x6ea94a1e) | ~ 0xe814a6ea & (0xe814a6ea | ~ (0x6b314e8a / 0x6ea94a1e)) * 0x6c0716e7 >> 0x3d < 0x52ad2ca5 ? 1 : 0);  /* 0x10085a218 */
    *(uint64_t *)(frame + 0x8a4) = v11_a218;  /* 0x10085a21c */
    *(uint64_t *)(frame + 0x894) = ((0x93cebf5a & ~ 0xf4e02973) | (0xf4e02973 & ~ 0x93cebf5a) == 0x1c8de60c ? 1 : 0);  /* 0x10085a25c */
    if (((0x93cebf5a & ~ 0xf4e02973) | (0xf4e02973 & ~ 0x93cebf5a) == 0x1c8de60c ) goto L_10085a230;  /* 0x10085a26c */
    goto L_10085a270;  /* 0x10085a26c */
    id r_a27c = objc_msgSend(((frame + 0xd8) & ~ 0x2300b0749bf51c8c | (0x2300b0749bf51c8c & ~ (frame + 0xd8)) | ~ 0xde76bb86 > 0x798a76e9 ? 1 : 0), 0x0);  /* 0x10085a27c */
    /* 0x10085a2dc: umull x10, w10, w11 */
    uint64_t v10_a2f0 = ((0x1f2b94c8 & ~ 0x28c5a6e8) ^ 0x881103 & 0x5cb1143 | (0x1f2b94c8 & ~ 0x28c5a6e8) ^ 0xa830e2ac & ~ 0x5cb1143 >> 0x3c == 0x57a127da ? 1 : 0);  /* 0x10085a2f0 */
    *(uint64_t *)(frame + 0x884) = v10_a2f0;  /* 0x10085a2f4 */
    goto *(dispatch_101c2b4e8[v10_a2f0]);  /* table 101c2b4e8, 64 entries; first: 0x10085a308, 0x10085a308, 0x10085a378, 0x10085a308, 0x10085a400, 0x10085a400 ... */  /* 0x10085a304 */
    uint64_t v11_a344 = (0x3657e81a & ~ 0x1ecc9d4bc - 0x3657e81a + 0x1da9e3ca6) | ~ 0x7323f546 * (0x3657e81a & ~ 0x1ecc9d4bc - 0x3657e81a + 0x1da9e3ca6) & ~ 0x7323f546;  /* 0x10085a344 */
    uint64_t v10_a350 = (0x3657e81a & ~ 0x1ecc9d4bc - 0x3657e81a + 0x1da9e3ca6) | 0x7323f546 madd (0x3657e81a & ~ 0x1ecc9d4bc - 0x3657e81a + 0x1da9e3ca6) & 0x7323f546;  /* 0x10085a350 */
    *(uint64_t *)(frame + 0x874) = (v10_a350 < 0x27e29c01 ? 1 : 0);  /* 0x10085a364 */
    if ((v10_a350 < 0x27e29c01 ) goto L_10085a308;  /* 0x10085a374 */
    goto L_10085a378;  /* 0x10085a374 */
    /* 0x10085a3b8: umull x11, w11, w12 */
    /* 0x10085a3d4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x10085a3ec */
    goto L_10085a400;  /* dispatch[0] */  /* 0x10085a3fc */
    *(uint64_t *)(frame + 0x844) = ((0x1514b2790 | ~ 0xe1128223) | ~ (0xe1128223 | ~ 0x1514b2790) & 0x6db642f6 == 0xec796fc3 ? 1 : 0);  /* 0x10085a44c */
    uint64_t v11_a454 = dispatch_table_101c2b518[((0x1514b2790 | ~ 0xe1128223) | ~ (0xe1128223 | ~ 0x1514b2790) & 0x6db642f6 == 0xec796fc3 ? 1 : 0)];  /* 0x10085a454 */
    goto *(v11_a454);  /* unresolved indirect jump */  /* 0x10085a45c */
    _objc_release(0xde76bb86);  /* 0x10085a464 */
    uint64_t v8_a4ac = (0x6d71a2eb | ~ 0xb4880c3e + 0x15d070183) | 0x9c239fc9 madd (0x6d71a2eb | ~ 0xb4880c3e + 0x15d070183) & 0x9c239fc9 * 0x57613ce2;  /* 0x10085a4ac */
    _objc_release(0xde76bb86);  /* 0x10085a4c4 */
    *(uint64_t *)(frame + 0x3a4) = (v8_a4ac == 0xf006874a ? 1 : 0);  /* 0x10085a4c8 */
    uint64_t v8_a4cc = *(uint64_t *)(((frame + 0xd8) & ~ 0x2300b0749bf51c8c | (0x2300b0749bf51c8c & ~ (frame + 0xd8)) | ~ 0xde76bb86 > 0x798a76e9 ? 1 : 0) + 0x2d0);  /* 0x10085a4cc */
    goto *(*(uint64_t *)(v8_a4cc + (v8_a4ac == 0xf006874a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085a4d8 */
    *(uint64_t *)(frame + 0xcc4) = (0 == 0x0 ? 1 : 0);  /* 0x10085a4e8 */
    if ((0 == 0x0 ) goto L_1008591e8;  /* 0x10085a4f8 */
    goto L_100858c24;  /* 0x10085a4f8 */
    _objc_release(0xde76bb86);  /* 0x10085a500 */
    _objc_release(0xde76bb86);  /* 0x10085a550 */
    *(uint64_t *)(frame + 0xd64) = 0x0;  /* 0x10085a554 */
    goto L_10085a4fc;  /* dispatch[0] */  /* 0x10085a564 */
    *(uint64_t *)(frame + 0xd44) = ((0x11b75567 & ~ 0x2a11ab21f) | (0x2a11ab21f & ~ 0x11b75567) < 0xeca655f5 ? 1 : 0);  /* 0x10085a5c0 */
    *(uint64_t *)(frame + 0xd34) = ((0xc52e82d2 & ~ 0x61ff858b) & 0x57fc63a0 < 0xbd22f094 ? 1 : 0);  /* 0x10085a608 */
    if (((0xc52e82d2 & ~ 0x61ff858b) & 0x57fc63a0 < 0xbd22f094 ) goto L_10085a61c;  /* 0x10085a618 */
    goto L_10085a5e4;  /* 0x10085a618 */
    *(uint64_t *)(frame + 0xd14) = 0x0;  /* 0x10085a65c */
    goto L_10085a674;  /* dispatch[0] */  /* 0x10085a670 */
    *(uint64_t *)(0x0) = 0;  /* 0x10085a674 */
    /* 0x10085a6ac: umull x9, w9, w10 */
    uint64_t v9_a6c0 = (0x8e8395a7 & ~ 0x69cac76c - 0x175cce872) ^ 0xdfeb83ec >> 0x3e & ~ 0xc26df6bf << 0x1 - (0x8e8395a7 & ~ 0x69cac76c - 0x175cce872) ^ 0xdfeb83ec >> 0x3e ^ 0xc26df6bf;  /* 0x10085a6c0 */
    *(uint64_t *)(0x0) = 0;  /* 0x10085a6d4 */
    *(uint64_t *)(frame + 0xd04) = (v9_a6c0 < 0x15c58e75 ? 1 : 0);  /* 0x10085a6d8 */
    if ((v9_a6c0 < 0x15c58e75 ) goto L_10085a678;  /* 0x10085a6e8 */
    goto L_10085a6ec;  /* 0x10085a6e8 */
    _SecItemCopyMatching(0xde76bb86, 0x0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfb8)));  /* 0x10085a6f4 */
    *(uint64_t *)(frame + 0xcf4) = 0x1;  /* 0x10085a704 */
    goto *(0x8008936b0085a718);  /* unresolved indirect jump */  /* 0x10085a714 */
    /* 0x10085a744: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xce4) = ((0x31fd3214 / 0xe515dca7) + 0xadcb0311 | 0xeda59c06 >> 0x3d > 0xbba35855 ? 1 : 0);  /* 0x10085a75c */
    if (((0x31fd3214 / 0xe515dca7) + 0xadcb0311 | 0xeda59c06 >> 0x3d > 0xbba35855 ) goto L_10085a718;  /* 0x10085a76c */
    goto L_10085a4dc;  /* 0x10085a76c */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x10085a770 */
    uint64_t v11_a7d0 = (0x2923f708 & ~ (0x805e4997 / 0xb6b39a3d)) | (0x805e4997 / 0xb6b39a3d) & ~ 0x2923f708 ^ 0x58407083 | ~ (0x805e4997 / 0xb6b39a3d) | ~ 0xf14101df;  /* 0x10085a7d0 */
    *(uint64_t *)(frame + 0xaf4) = ((v11_a7d0 & 0x5cc879a3) * 0xeb3d400e > 0x214b6f30 ? 1 : 0);  /* 0x10085a7fc */
    uint64_t v15_a83c = (0x82114fae & ~ 0xe6b6b5fa) << 0x1 - 0x64a7fa54 * 0xdb5dc196 & ~ (0x4bf0e83f ^ (0x82114fae & ~ 0xe6b6b5fa) << 0x1 - 0x64a7fa54 * 0xdb5dc196);  /* 0x10085a83c */
    uint64_t v15_a860 = ((0x2aa15311 & ~ v15_a83c) | (v15_a83c & ~ 0x2aa15311) ^ (0x2aa15311 & ~ 0x3cdb0066) | (0x3cdb0066 & ~ 0x2aa15311) != 0xe928a694 ? 1 : 0);  /* 0x10085a860 */
    *(uint64_t *)(frame + 0xae4) = v15_a860;  /* 0x10085a864 */
    goto *(dispatch_101c2b358[v15_a860]);  /* table 101c2b358, 64 entries; first: 0x10085a81c, 0x10085ae90, 0x100858ffc, 0x100858ffc, 0x100858ffc, 0x100859384 ... */  /* 0x10085a874 */
    _objc_release((v8_a4ac == 0xf006874a ? 1 : 0));  /* 0x10085a87c */
    uint64_t v8_a8b8 = (0x8800ac10 & ~ 0xde76bb86) | ~ (0x8800ac10 | ~ 0xde76bb86) | ~ 0x0 | ~ (0x0 | ~ (0x8800ac10 & ~ 0xde76bb86) | ~ (0x8800ac10 | ~ 0xde76bb86));  /* 0x10085a8b8 */
    _objc_release((v8_a4ac == 0xf006874a ? 1 : 0));  /* 0x10085a8d0 */
    *(uint64_t *)(frame + 0x464) = (v8_a8b8 > 0x35b2ec9f ? 1 : 0);  /* 0x10085a8d4 */
    if ((v8_a8b8 > 0x35b2ec9f ) goto L_10085a878;  /* 0x10085a8e4 */
    goto L_100859e04;  /* 0x10085a8e4 */
    id r_a8fc = objc_msgSend((v8_a8b8 > 0x35b2ec9f ? 1 : 0), frame + 0xd8);  /* 0x10085a8fc */
    id r_a90c = objc_msgSend((v8_a8b8 > 0x35b2ec9f ? 1 : 0), frame + 0xd8);  /* 0x10085a90c */
    /* 0x10085a934: umull x9, w9, w10 */
    uint64_t v9_a968 = (0x75f1f973 / 0x4355c19d) >> 0x3d | 0x21f2eebb | 0x78b72c64 madd (0x75f1f973 / 0x4355c19d) >> 0x3d | 0x21f2eebb & 0x78b72c64;  /* 0x10085a968 */
    *(uint64_t *)(frame + 0x8e4) = (v9_a968 > 0x10263f4f ? 1 : 0);  /* 0x10085a97c */
    if ((v9_a968 > 0x10263f4f ) goto L_10085a140;  /* 0x10085a98c */
    goto L_10085a140;  /* 0x10085a98c */
    *(uint64_t *)(frame + 0x48) = r_a90c;  /* 0x10085a994 */
    *(uint64_t *)(frame + 0x5e4) = 0x1;  /* 0x10085a9e0 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x10085aa2c */
    goto L_10085aa40;  /* dispatch[1] */  /* 0x10085aa3c */
    *(uint64_t *)(frame + 0x4a4) = 0x1;  /* 0x10085aa84 */
    goto L_10085aaa0;  /* dispatch[1] */  /* 0x10085aa94 */
    _objc_release((v8_a8b8 > 0x35b2ec9f ? 1 : 0));  /* 0x10085aa9c */
    _objc_release((v8_a8b8 > 0x35b2ec9f ? 1 : 0));  /* 0x10085aae4 */
    *(uint64_t *)(frame + 0x494) = 0x0;  /* 0x10085aae8 */
    goto L_100859268;  /* dispatch[0] */  /* 0x10085aaf8 */
    uint64_t v11_ab2c = (dispatch_table_101c2b778[0x0] + 0x1c878d16) - 0x9c2d8709 - dispatch_table_101c2b778[0x0] + 0x66455a86 & ~ 0x232ebcc5 * (0x232ebcc5 & ~ (dispatch_table_101c2b778[0x0] + 0x1c878d16) - 0x9c2d8709 - dispatch_table_101c2b778[0x0] + 0x66455a86);  /* 0x10085ab2c */
    uint64_t v10_ab38 = (dispatch_table_101c2b778[0x0] + 0x1c878d16) - 0x9c2d8709 - dispatch_table_101c2b778[0x0] + 0x66455a86 | 0x232ebcc5 madd (dispatch_table_101c2b778[0x0] + 0x1c878d16) - 0x9c2d8709 - dispatch_table_101c2b778[0x0] + 0x66455a86 & 0x232ebcc5;  /* 0x10085ab38 */
    /* 0x10085ab44: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x534) = (0xfdc30d46 == (v10_ab38 - 0x0 + 0x0) ? 1 : 0);  /* 0x10085ab64 */
    if ((0xfdc30d46 == (v10_ab38 - 0x0 + 0x0) ) goto L_10085aafc;  /* 0x10085ab74 */
    goto L_100859400;  /* 0x10085ab74 */
    /* 0x10085ab94: umull x9, w9, w10 */
    uint64_t v9_abc0 = ((0xb36ee127 & ~ 0x0) | ~ dispatch_table_101c2b778[0x0] & ~ (0xb36ee127 & ~ 0x0) & ~ dispatch_table_101c2b778[0x0] > 0x71e9c043 ? 1 : 0);  /* 0x10085abc0 */
    *(uint64_t *)(frame + 0x694) = v9_abc0;  /* 0x10085abcc */
    goto *(dispatch_101c2b658[v9_abc0]);  /* table 101c2b658, 64 entries; first: 0x100858b7c, 0x10085ab78, 0x10085a030, 0x10085a040, 0x10085a030, 0x10085a0bc ... */  /* 0x10085abdc */
    uint64_t v10_ac08 = (dispatch_table_101c2b658[v9_abc0] & ~ 0x2aaed6d) | (0x2aaed6d & ~ dispatch_table_101c2b658[v9_abc0]) ^ (dispatch_table_101c2b658[v9_abc0] & ~ 0xfa25e205) | (0xfa25e205 & ~ dispatch_table_101c2b658[v9_abc0]);  /* 0x10085ac08 */
    *(uint64_t *)(frame + 0xca4) = ((v10_ac08 madd 0x650a6555) | 0x79a27ee9 < 0x78581cf6 ? 1 : 0);  /* 0x10085ac38 */
    if (((v10_ac08 madd 0x650a6555) | 0x79a27ee9 < 0x78581cf6 ) goto L_10085abe0;  /* 0x10085ac48 */
    goto L_10085ac4c;  /* 0x10085ac48 */
    *(uint64_t *)(frame + 0xc84) = 0;  /* 0x10085ac54 */
    /* 0x10085ac88: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xc74) = 0x1;  /* 0x10085ac9c */
    goto L_10085acb0;  /* dispatch[1] */  /* 0x10085acac */
    *(uint64_t *)(frame + 0xc54) = 0x1;  /* 0x10085ad28 */
    uint64_t v15_ad6c = (0xd7501b8f & ~ 0x2b01ba1856abc830) | (0x2b01ba1856abc830 & ~ 0xd7501b8f) ^ (0xd7501b8f & ~ 0xdd4a927a) | (0xdd4a927a & ~ 0xd7501b8f);  /* 0x10085ad6c */
    uint64_t v15_ad80 = (v15_ad6c | ~ (0x2b01ba1856abc830 | ~ 0xdd4a927a)) ^ 0x5fa58bfe + (v15_ad6c | ~ (0x2b01ba1856abc830 | ~ 0xdd4a927a)) & 0x5fa58bfe;  /* 0x10085ad80 */
    *(uint64_t *)(frame + 0xc44) = ((v15_ad80 | 0x4ea0db00) > 0x48db23b0 ? 1 : 0);  /* 0x10085ad90 */
    if (((v15_ad80 | 0x4ea0db00) > 0x48db23b0 ) goto L_100858c24;  /* 0x10085ada0 */
    goto L_10085ad44;  /* 0x10085ada0 */
    uint64_t v8_ade8 = (0x37a86122 & ~ 0x2a92793c) | (0x2a92793c & ~ 0x37a86122) ^ (0x37a86122 & ~ 0xebf47b66) | (0xebf47b66 & ~ 0x37a86122) & 0xf08f3541;  /* 0x10085ade8 */
    *(uint64_t *)(frame + 0x3b4) = ((v8_ade8 + 0xd271a8f7) & 0x52319e16 < 0x30d31c15 ? 1 : 0);  /* 0x10085ae14 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2e0)) + ((v8_ade8 + 0xd271a8f7) & 0x52319e16 < 0x30d31c15 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085ae24 */
    uint64_t v10_ae3c = (*(uint64_t *)((*(uint64_t *)(0x0 + 0x2e0)) + ((v8_ade8 + 0xd271a8f7) & 0x52319e16 < 0x30d31c15 ? 1 : 0)) + 0x2a53c47c) - 0x8807bd31;  /* 0x10085ae3c */
    uint64_t v10_ae4c = (v10_ae3c - (*(uint64_t *)((*(uint64_t *)(0x0 + 0x2e0)) + ((v8_ade8 + 0xd271a8f7) & 0x52319e16 < 0x30d31c15 ? 1 : 0)))) | 0xb5b4ba6b;  /* 0x10085ae4c */
    uint64_t v10_ae78 = ((v10_ae4c + (v10_ae4c ^ (*(uint64_t *)(0x0 + 0x2e0)))) - (v10_ae4c & ~ (*(uint64_t *)(0x0 + 0x2e0))) ^ 0xe78ed04f > 0x8e6ba548 ? 1 : 0);  /* 0x10085ae78 */
    *(uint64_t *)(frame + 0x904) = v10_ae78;  /* 0x10085ae7c */
    goto *(dispatch_101c2b498[v10_ae78]);  /* table 101c2b498, 64 entries; first: 0x10085a8e8, 0x10085ae28, 0x10085a140, 0x10085a140, 0x10085a140, 0x10085a198 ... */  /* 0x10085ae8c */
    *(uint64_t *)(frame + 0x3e4) = 0x1;  /* 0x10085aee0 */
    /* 0x10085af14: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3d4) = 0x0;  /* 0x10085af30 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x10085af40 */
    _objc_release(a0);  /* 0x10085af48 */
    goto L_100859038;  /* 0x10085af4c */
L_10085af50:;
    _objc_retain((0 == 0x20 ? 0x0 : 0));  /* 0x10085af54 */
    uint64_t v25_afac = ((0x776e53b9 | (v8_a8b8 > 0x35b2ec9f ? 1 : 0)) madd (0x776e53b9 & (v8_a8b8 > 0x35b2ec9f ? 1 : 0)) - 0x85777d41 < 0xbbf2fe53 ? 1 : 0);  /* 0x10085afac */
    _objc_retain((0 == 0x20 ? 0x0 : 0));  /* 0x10085afb4 */
    *(uint64_t *)(frame + 0x4d4) = v25_afac;  /* 0x10085afb8 */
    goto *(dispatch_101c2b758[v25_afac]);  /* table 101c2b758, 64 entries; first: 0x10085af44, 0x10085af50, 0x10085aa98, 0x10085aaa0, 0x100859268, 0x10085aaa0 ... */  /* 0x10085afc8 */
    _objc_release(0x933060c2);  /* 0x10085afd0 */
    _objc_release(0x933060c2);  /* 0x10085afd8 */
    *(uint64_t *)(frame + 0x404) = 0;  /* 0x10085afdc */
    goto *(*(uint64_t *)(*(uint64_t *)(v25_afac + 0x330)));  /* unresolved indirect jump */  /* 0x10085afec */
    *(uint64_t *)(0xde76bb86 + 0x10) = *(uint64_t *)(0x10207b000 + 0x118);  /* 0x10085aff8 */
    *(uint64_t *)(0x933060c2 + 0x18) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x88));  /* 0x10085b008 */
    id r_b01c = objc_msgSend(0x4008000000000213, *(uint64_t *)((v8_a8b8 > 0x35b2ec9f ? 1 : 0) + 0x650));  /* 0x10085b01c */
    _objc_retainAutoreleasedReturnValue(r_b01c);  /* 0x10085b024 */
    *(uint64_t *)(0x933060c2 + 0x20) = *(uint64_t *)((0 == 0x20 ? 0x0 : 0));  /* 0x10085b02c */
    *(uint64_t *)(0xde76bb86 + 0x18) = 0;  /* 0x10085b034 */
    *(uint64_t *)(0xde76bb86 + 0x20) = *(uint64_t *)(v25_afac);  /* 0x10085b034 */
    /* 0x10085b054: umull x9, w8, w9 */
    uint64_t v8_b07c = (v8_a4ac == 0xf006874a ? 1 : 0) - (v8_a4ac == 0xf006874a ? 1 : 0) & ~ (0x1a7774d03 ^ (v8_a4ac == 0xf006874a ? 1 : 0)) + 0x1a7774d03;  /* 0x10085b07c */
    *(uint64_t *)(0xde76bb86 + 0x10) = *(uint64_t *)(0x10207b000 + 0x118);  /* 0x10085b098 */
    id r_b0bc = objc_msgSend(0x4008000000000213, *(uint64_t *)((v8_a8b8 > 0x35b2ec9f ? 1 : 0) + 0x650));  /* 0x10085b0bc */
    uint64_t t_b0c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b0bc);  /* 0x10085b0c4 */
    *(uint64_t *)(0x933060c2 + 0x20) = *(uint64_t *)((0 == 0x20 ? 0x0 : 0));  /* 0x10085b0d0 */
    *(uint64_t *)(0xde76bb86 + 0x18) = t_b0c4;  /* 0x10085b0d8 */
    *(uint64_t *)(0xde76bb86 + 0x20) = *(uint64_t *)(v25_afac);  /* 0x10085b0d8 */
    *(uint64_t *)(frame + 0xd84) = (v8_b07c < 0x7a47b718 ? 1 : 0);  /* 0x10085b0e4 */
    if ((v8_b07c < 0x7a47b718 ) goto L_100859c50;  /* 0x10085b0f8 */
    goto L_10085aff0;  /* 0x10085b0f8 */
}

// ---- 0x10085b0fc..0x10085edbc (3888 insns) ----
uint64_t sub_10085b0fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x12a0];
    uint64_t r_e928;
    uint64_t t_be68;
    uint64_t t_c850;
    uint64_t t_dd90;
    uint64_t t_df5c;
    uint64_t t_dfd8;
    uint64_t t_e020;
    uint64_t t_e040;
    uint64_t t_e35c;
    uint64_t t_e364;
    uint64_t t_e43c;
    uint64_t t_e918;
    uint64_t t_e9dc;
    uint64_t t_ea28;
    uint64_t t_ebd4;
    uint64_t t_ec20;
    uint64_t t_ec40;
    uint64_t t_eca8;
    uint64_t v10_c304;
    uint64_t v10_c558;
    uint64_t v10_c904;
    uint64_t v10_d340;
    uint64_t v10_d378;
    uint64_t v10_e604;
    uint64_t v10_e65c;
    uint64_t v10_e760;
    uint64_t v10_e770;
    uint64_t v10_e794;
    uint64_t v10_e798;
    uint64_t v10_e7fc;
    uint64_t v10_e9a4;
    uint64_t v10_ece4;
    uint64_t v10_ed20;
    uint64_t v11_dc8c;
    uint64_t v12_e7e4;
    uint64_t v13_e4ec;
    uint64_t v14_d53c;
    uint64_t v14_d574;
    uint64_t v14_d858;
    uint64_t v14_d878;
    uint64_t v14_e31c;
    uint64_t v14_e414;
    uint64_t v14_ebac;
    uint64_t v15_d9ac;
    uint64_t v15_d9c0;
    uint64_t v15_e408;
    uint64_t v15_eba0;
    uint64_t v8_be20;
    uint64_t v8_bee4;
    uint64_t v8_bef4;
    uint64_t v8_bfac;
    uint64_t v8_bffc;
    uint64_t v8_c0ac;
    uint64_t v8_c198;
    uint64_t v8_c20c;
    uint64_t v8_c250;
    uint64_t v8_c280;
    uint64_t v8_c594;
    uint64_t v8_c608;
    uint64_t v8_c724;
    uint64_t v8_ca40;
    uint64_t v8_caac;
    uint64_t v8_cb84;
    uint64_t v8_cc04;
    uint64_t v8_cc84;
    uint64_t v8_ccf0;
    uint64_t v8_cd6c;
    uint64_t v8_cd8c;
    uint64_t v8_ce28;
    uint64_t v8_ce48;
    uint64_t v8_ceb4;
    uint64_t v8_ced0;
    uint64_t v8_cf18;
    uint64_t v8_cff0;
    uint64_t v8_d02c;
    uint64_t v8_d14c;
    uint64_t v8_d1e4;
    uint64_t v8_d210;
    uint64_t v8_d244;
    uint64_t v8_d2e0;
    uint64_t v8_d58c;
    uint64_t v8_d760;
    uint64_t v8_d77c;
    uint64_t v8_d7c0;
    uint64_t v8_d7d4;
    uint64_t v8_d7f8;
    uint64_t v8_d9dc;
    uint64_t v8_da94;
    uint64_t v8_db4c;
    uint64_t v8_dd10;
    uint64_t v8_dd68;
    uint64_t v8_ddb4;
    uint64_t v8_de20;
    uint64_t v8_df0c;
    uint64_t v8_df50;
    uint64_t v8_dfac;
    uint64_t v8_dfc8;
    uint64_t v8_e148;
    uint64_t v8_e1e8;
    uint64_t v8_e240;
    uint64_t v8_e500;
    uint64_t v8_e564;
    uint64_t v8_e594;
    uint64_t v8_e6a0;
    uint64_t v8_e6d8;
    uint64_t v8_e718;
    uint64_t v8_e730;
    uint64_t v8_e874;
    uint64_t v8_e888;
    uint64_t v8_e980;
    uint64_t v8_e9b0;
    uint64_t v8_ea34;
    uint64_t v8_eb04;
    uint64_t v8_eb44;
    uint64_t v8_ebcc;
    uint64_t v8_ec2c;
    uint64_t v8_ec8c;
    uint64_t v8_ed80;
    uint64_t v9_bd50;
    uint64_t v9_c2a8;
    uint64_t v9_c310;
    uint64_t v9_c360;
    uint64_t v9_c444;
    uint64_t v9_c8c8;
    uint64_t v9_c910;
    uint64_t v9_c950;
    uint64_t v9_ca3c;
    uint64_t v9_caa8;
    uint64_t v9_d04c;
    uint64_t v9_d0ac;
    uint64_t v9_d130;
    uint64_t v9_d1d8;
    uint64_t v9_d658;
    uint64_t v9_d7c8;
    uint64_t v9_d8b4;
    uint64_t v9_d8d8;
    uint64_t v9_dd5c;
    uint64_t v9_dea8;
    uint64_t v9_e2ac;
    uint64_t v9_e2c0;
    uint64_t v9_e558;
    uint64_t v9_e70c;
    uint64_t v9_e724;
    uint64_t v9_ed74;
L_10085b0fc:;
    *(uint64_t *)(frame + 0xe84) = 0x101c2b828;  /* 0x10085b130 */
    *(uint64_t *)(frame + 0xe80) = 0;  /* 0x10085b134 */
    *(uint64_t *)(frame + 0xe74) = 0x101c2b838;  /* 0x10085b148 */
    *(uint64_t *)(frame + 0xe64) = 0x101a2a2e0;  /* 0x10085b154 */
    *(uint64_t *)(frame + 0xe60) = 0x1ee4a;  /* 0x10085b164 */
    *(uint64_t *)(frame + 0xe54) = 0x101c2b848;  /* 0x10085b178 */
    *(uint64_t *)(frame + 0xe44) = 0x101c2b858;  /* 0x10085b184 */
    *(uint64_t *)(frame + 0xe34) = 0x101a2a2e0;  /* 0x10085b190 */
    *(uint64_t *)(frame + 0xe30) = 0x1ee4d;  /* 0x10085b198 */
    *(uint64_t *)(frame + 0xe24) = 0x101c2b868;  /* 0x10085b1a4 */
    *(uint64_t *)(frame + 0xe14) = 0x101c2b878;  /* 0x10085b1b0 */
    *(uint64_t *)(frame + 0xe04) = 0x101a2a2e0;  /* 0x10085b1b4 */
    *(uint64_t *)(frame + 0xe00) = 0x1ee50;  /* 0x10085b1bc */
    *(uint64_t *)(frame + 0xdf4) = 0x101c2b888;  /* 0x10085b1c8 */
    *(uint64_t *)(frame + 0xde4) = 0x101c2b898;  /* 0x10085b1d4 */
    *(uint64_t *)(frame + 0xdd4) = 0x101c2b8a8;  /* 0x10085b1e0 */
    *(uint64_t *)(frame + 0xdc4) = 0x101a2a2e0;  /* 0x10085b1e4 */
    *(uint64_t *)(frame + 0xdc0) = 0x1ee54;  /* 0x10085b1ec */
    *(uint64_t *)(frame + 0xdb4) = 0x101c2b8b8;  /* 0x10085b1f8 */
    *(uint64_t *)(frame + 0xda4) = 0x101c2b8c8;  /* 0x10085b204 */
    *(uint64_t *)(frame + 0xd94) = 0x101a2a2e0;  /* 0x10085b208 */
    *(uint64_t *)(frame + 0xd90) = 0x1ee57;  /* 0x10085b210 */
    *(uint64_t *)(frame + 0xd84) = 0x101c2b8d8;  /* 0x10085b21c */
    *(uint64_t *)(frame + 0xd74) = 0x101c2b8e8;  /* 0x10085b228 */
    *(uint64_t *)(frame + 0xd64) = 0x101a2a2e0;  /* 0x10085b22c */
    *(uint64_t *)(frame + 0xd60) = 0x1ee5a;  /* 0x10085b234 */
    *(uint64_t *)(frame + 0xd54) = 0x101a2a2e0;  /* 0x10085b238 */
    *(uint64_t *)(frame + 0xd50) = 0x1ee5b;  /* 0x10085b240 */
    *(uint64_t *)(frame + 0xd44) = 0x101c2b8f8;  /* 0x10085b24c */
    *(uint64_t *)(frame + 0xd34) = 0x101c2b908;  /* 0x10085b258 */
    *(uint64_t *)(frame + 0xd24) = 0x101c2b918;  /* 0x10085b264 */
    *(uint64_t *)(frame + 0xd14) = 0x101c2b928;  /* 0x10085b270 */
    *(uint64_t *)(frame + 0xd04) = 0x101c2b938;  /* 0x10085b27c */
    *(uint64_t *)(frame + 0xcf4) = 0x101a2a2e0;  /* 0x10085b280 */
    *(uint64_t *)(frame + 0xcf0) = 0x1ee61;  /* 0x10085b288 */
    *(uint64_t *)(frame + 0xce4) = 0x101c2b948;  /* 0x10085b294 */
    *(uint64_t *)(frame + 0xcd4) = 0x101c2b958;  /* 0x10085b2a0 */
    *(uint64_t *)(frame + 0xcc4) = 0x101a2a2e0;  /* 0x10085b2a4 */
    *(uint64_t *)(frame + 0xcc0) = 0x1ee64;  /* 0x10085b2ac */
    *(uint64_t *)(frame + 0xcb4) = 0x101c2b968;  /* 0x10085b2b8 */
    *(uint64_t *)(frame + 0xca4) = 0x101c2b978;  /* 0x10085b2c4 */
    *(uint64_t *)(frame + 0xc94) = 0x101c2b988;  /* 0x10085b2d0 */
    *(uint64_t *)(frame + 0xc84) = 0x101c2b998;  /* 0x10085b2dc */
    *(uint64_t *)(frame + 0xc74) = 0x101c2b9a8;  /* 0x10085b2e8 */
    *(uint64_t *)(frame + 0xc64) = 0x101a2a2e0;  /* 0x10085b2ec */
    *(uint64_t *)(frame + 0xc60) = 0x1ee6a;  /* 0x10085b2f4 */
    *(uint64_t *)(frame + 0xc54) = 0x101c2b9b8;  /* 0x10085b300 */
    *(uint64_t *)(frame + 0xc44) = 0x101c2b9c8;  /* 0x10085b30c */
    *(uint64_t *)(frame + 0xc34) = 0x101a2a2e0;  /* 0x10085b310 */
    *(uint64_t *)(frame + 0xc30) = 0x1ee6d;  /* 0x10085b318 */
    *(uint64_t *)(frame + 0xc24) = 0x101c2b9d8;  /* 0x10085b324 */
    *(uint64_t *)(frame + 0xc14) = 0x101c2b9e8;  /* 0x10085b330 */
    *(uint64_t *)(frame + 0xc04) = 0x101a2a2e0;  /* 0x10085b334 */
    *(uint64_t *)(frame + 0xc00) = 0x1ee71;  /* 0x10085b33c */
    *(uint64_t *)(frame + 0xbf4) = 0x101c2b9f8;  /* 0x10085b348 */
    *(uint64_t *)(frame + 0xbe4) = 0x101c2ba08;  /* 0x10085b354 */
    *(uint64_t *)(frame + 0xbd4) = 0x101a2a2e0;  /* 0x10085b358 */
    *(uint64_t *)(frame + 0xbd0) = 0x1ee74;  /* 0x10085b360 */
    *(uint64_t *)(frame + 0xbc4) = 0x101c2ba18;  /* 0x10085b36c */
    *(uint64_t *)(frame + 0xbb4) = 0x101c2ba28;  /* 0x10085b378 */
    *(uint64_t *)(frame + 0xba4) = 0x101c2ba38;  /* 0x10085b384 */
    *(uint64_t *)(frame + 0xb94) = 0x101c2ba48;  /* 0x10085b390 */
    *(uint64_t *)(frame + 0xb84) = 0x101c2ba58;  /* 0x10085b39c */
    *(uint64_t *)(frame + 0xb74) = 0x101a2a2e0;  /* 0x10085b3a0 */
    *(uint64_t *)(frame + 0xb70) = 0x1ee7c;  /* 0x10085b3a8 */
    *(uint64_t *)(frame + 0xb64) = 0x101c2ba68;  /* 0x10085b3b4 */
    *(uint64_t *)(frame + 0xb54) = 0x101c2ba78;  /* 0x10085b3c0 */
    *(uint64_t *)(frame + 0xb44) = 0x101a2a2e0;  /* 0x10085b3c4 */
    *(uint64_t *)(frame + 0xb40) = 0x1ee7f;  /* 0x10085b3cc */
    *(uint64_t *)(frame + 0xb34) = 0x101c2ba88;  /* 0x10085b3d8 */
    *(uint64_t *)(frame + 0xb24) = 0x101c2ba98;  /* 0x10085b3e4 */
    *(uint64_t *)(frame + 0xb14) = 0x101c2baa8;  /* 0x10085b3f0 */
    *(uint64_t *)(frame + 0xb04) = 0x101c2bab8;  /* 0x10085b3fc */
    *(uint64_t *)(frame + 0xaf4) = 0x101c2bac8;  /* 0x10085b408 */
    *(uint64_t *)(frame + 0xae4) = 0x101a2a2e0;  /* 0x10085b40c */
    *(uint64_t *)(frame + 0xae0) = 0x1ee85;  /* 0x10085b414 */
    *(uint64_t *)(frame + 0xad4) = 0x101c2bad8;  /* 0x10085b420 */
    *(uint64_t *)(frame + 0xac4) = 0x101c2bae8;  /* 0x10085b42c */
    *(uint64_t *)(frame + 0xab4) = 0x101a2a2e0;  /* 0x10085b430 */
    *(uint64_t *)(frame + 0xab0) = 0x1ee88;  /* 0x10085b438 */
    *(uint64_t *)(frame + 0xaa4) = 0x101c2baf8;  /* 0x10085b444 */
    *(uint64_t *)(frame + 0xa94) = 0x101c2bb08;  /* 0x10085b450 */
    *(uint64_t *)(frame + 0xa84) = 0x101c2bb18;  /* 0x10085b45c */
    *(uint64_t *)(frame + 0xa74) = 0x101c2bb28;  /* 0x10085b468 */
    *(uint64_t *)(frame + 0xa64) = 0x101a2a2e0;  /* 0x10085b46c */
    *(uint64_t *)(frame + 0xa60) = 0x1ee8e;  /* 0x10085b474 */
    *(uint64_t *)(frame + 0xa54) = 0x101c2bb38;  /* 0x10085b480 */
    *(uint64_t *)(frame + 0xa44) = 0x101c2bb48;  /* 0x10085b48c */
    *(uint64_t *)(frame + 0xa34) = 0x101a2a2e0;  /* 0x10085b490 */
    *(uint64_t *)(frame + 0xa30) = 0x1ee91;  /* 0x10085b498 */
    *(uint64_t *)(frame + 0xa24) = 0x101c2bb58;  /* 0x10085b4a4 */
    *(uint64_t *)(frame + 0xa14) = 0x101c2bb68;  /* 0x10085b4b0 */
    *(uint64_t *)(frame + 0xa04) = 0x101c2bb78;  /* 0x10085b4bc */
    *(uint64_t *)(frame + 0x9f4) = 0x101c2bb88;  /* 0x10085b4c8 */
    *(uint64_t *)(frame + 0x9e4) = 0x101a2a2e0;  /* 0x10085b4cc */
    *(uint64_t *)(frame + 0x9e0) = 0x1ee98;  /* 0x10085b4d4 */
    *(uint64_t *)(frame + 0x9d4) = 0x101c2bb98;  /* 0x10085b4e0 */
    *(uint64_t *)(frame + 0x9c4) = 0x101c2bba8;  /* 0x10085b4ec */
    *(uint64_t *)(frame + 0x9b4) = 0x101c2bbb8;  /* 0x10085b4f8 */
    *(uint64_t *)(frame + 0x9a4) = 0x101c2bbc8;  /* 0x10085b504 */
    *(uint64_t *)(frame + 0x994) = 0x101c2bbd8;  /* 0x10085b510 */
    *(uint64_t *)(frame + 0x984) = 0x101a2a2e0;  /* 0x10085b514 */
    *(uint64_t *)(frame + 0x980) = 0x1ee9f;  /* 0x10085b51c */
    *(uint64_t *)(frame + 0x974) = 0x101c2bbe8;  /* 0x10085b528 */
    *(uint64_t *)(frame + 0x964) = 0x101c2bbf8;  /* 0x10085b534 */
    *(uint64_t *)(frame + 0x954) = 0x101a2a2e0;  /* 0x10085b538 */
    *(uint64_t *)(frame + 0x950) = 0x1eea2;  /* 0x10085b540 */
    *(uint64_t *)(frame + 0x944) = 0x101a2a2e0;  /* 0x10085b544 */
    *(uint64_t *)(frame + 0x940) = 0x1eea3;  /* 0x10085b54c */
    *(uint64_t *)(frame + 0x934) = 0x101c2bc08;  /* 0x10085b558 */
    *(uint64_t *)(frame + 0x924) = 0x101c2bc18;  /* 0x10085b564 */
    *(uint64_t *)(frame + 0x914) = 0x101a2a2e0;  /* 0x10085b568 */
    *(uint64_t *)(frame + 0x910) = 0x1eea7;  /* 0x10085b570 */
    *(uint64_t *)(frame + 0x904) = 0x101c2bc28;  /* 0x10085b57c */
    *(uint64_t *)(frame + 0x8f4) = 0x101c2bc38;  /* 0x10085b588 */
    *(uint64_t *)(frame + 0x8e4) = 0x101c2bc48;  /* 0x10085b594 */
    *(uint64_t *)(frame + 0x8d4) = 0x101c2bc58;  /* 0x10085b5a0 */
    *(uint64_t *)(frame + 0x8c4) = 0x101c2bc68;  /* 0x10085b5ac */
    *(uint64_t *)(frame + 0x8b4) = 0x101a2a2e0;  /* 0x10085b5b0 */
    *(uint64_t *)(frame + 0x8b0) = 0x1eeae;  /* 0x10085b5b8 */
    *(uint64_t *)(frame + 0x8a4) = 0x101a2a2e0;  /* 0x10085b5bc */
    *(uint64_t *)(frame + 0x8a0) = 0x1eeaf;  /* 0x10085b5c4 */
    *(uint64_t *)(frame + 0x894) = 0x101c2bc78;  /* 0x10085b5d0 */
    *(uint64_t *)(frame + 0x884) = 0x101c2bc88;  /* 0x10085b5dc */
    *(uint64_t *)(frame + 0x874) = 0x101c2bc98;  /* 0x10085b5e8 */
    *(uint64_t *)(frame + 0x864) = 0x101c2bca8;  /* 0x10085b5f4 */
    *(uint64_t *)(frame + 0x854) = 0x101c2bcb8;  /* 0x10085b600 */
    *(uint64_t *)(frame + 0x844) = 0x101a2a2e0;  /* 0x10085b604 */
    *(uint64_t *)(frame + 0x840) = 0x1eeb5;  /* 0x10085b60c */
    *(uint64_t *)(frame + 0x834) = 0x101c2bcc8;  /* 0x10085b618 */
    *(uint64_t *)(frame + 0x824) = 0x101c2bcd8;  /* 0x10085b624 */
    *(uint64_t *)(frame + 0x814) = 0x101a2a2e0;  /* 0x10085b628 */
    *(uint64_t *)(frame + 0x810) = 0x1ee8e;  /* 0x10085b62c */
    *(uint64_t *)(frame + 0x804) = 0x101a2a2e0;  /* 0x10085b630 */
    *(uint64_t *)(frame + 0x800) = 0x1eeb9;  /* 0x10085b638 */
    *(uint64_t *)(frame + 0x7f4) = 0x101a2a2e0;  /* 0x10085b63c */
    *(uint64_t *)(frame + 0x7f0) = 0x1eeba;  /* 0x10085b644 */
    *(uint64_t *)(frame + 0x7e4) = 0x101c2bce8;  /* 0x10085b658 */
    *(uint64_t *)(frame + 0x7d4) = 0x101c2bcf8;  /* 0x10085b65c */
    *(uint64_t *)(frame + 0x7c4) = 0x101a2a2e0;  /* 0x10085b660 */
    *(uint64_t *)(frame + 0x7c0) = 0x1ee8b;  /* 0x10085b668 */
    *(uint64_t *)(frame + 0x7b4) = 0x101a2a2e0;  /* 0x10085b66c */
    *(uint64_t *)(frame + 0x7b0) = 0x1eebe;  /* 0x10085b674 */
    *(uint64_t *)(frame + 0x7a4) = 0x101c2bd08;  /* 0x10085b688 */
    *(uint64_t *)(frame + 0x794) = 0x101c2bd18;  /* 0x10085b68c */
    *(uint64_t *)(frame + 0x784) = 0x101a2a2e0;  /* 0x10085b690 */
    *(uint64_t *)(frame + 0x780) = 0x1eec5;  /* 0x10085b698 */
    *(uint64_t *)(frame + 0x770) = 0x1eec2;  /* 0x10085b6a0 */
    *(uint64_t *)(frame + 0x764) = 0x101c2bd28;  /* 0x10085b6ac */
    *(uint64_t *)(frame + 0x774) = 0x101a2a2e0;  /* 0x10085b6b8 */
    *(uint64_t *)(frame + 0x754) = 0x101c2bd38;  /* 0x10085b6bc */
    *(uint64_t *)(frame + 0x744) = 0x101a2a2e0;  /* 0x10085b6c0 */
    *(uint64_t *)(frame + 0x740) = 0x1eec5;  /* 0x10085b6c4 */
    *(uint64_t *)(frame + 0x734) = 0x101c2bd48;  /* 0x10085b6d0 */
    *(uint64_t *)(frame + 0x724) = 0x101c2bd58;  /* 0x10085b6dc */
    *(uint64_t *)(frame + 0x714) = 0x101c2bd68;  /* 0x10085b6e8 */
    *(uint64_t *)(frame + 0x704) = 0x101c2bd78;  /* 0x10085b6f4 */
    *(uint64_t *)(frame + 0x6f4) = 0x101c2bd88;  /* 0x10085b700 */
    *(uint64_t *)(frame + 0x6e4) = 0x101a2a2e0;  /* 0x10085b704 */
    *(uint64_t *)(frame + 0x6e0) = 0x1eecc;  /* 0x10085b70c */
    *(uint64_t *)(frame + 0x6d4) = 0x101c2bd98;  /* 0x10085b718 */
    *(uint64_t *)(frame + 0x6c4) = 0x101c2bda8;  /* 0x10085b724 */
    *(uint64_t *)(frame + 0x6b4) = 0x101a2a2e0;  /* 0x10085b728 */
    *(uint64_t *)(frame + 0x6b0) = 0x1eecf;  /* 0x10085b730 */
    *(uint64_t *)(frame + 0x6a4) = 0x101a2a2e0;  /* 0x10085b734 */
    *(uint64_t *)(frame + 0x6a0) = 0x1eed0;  /* 0x10085b73c */
    *(uint64_t *)(frame + 0x694) = 0x101a2a2e0;  /* 0x10085b740 */
    *(uint64_t *)(frame + 0x690) = 0x1eed1;  /* 0x10085b748 */
    *(uint64_t *)(frame + 0x684) = 0x101c2bdb8;  /* 0x10085b754 */
    *(uint64_t *)(frame + 0x674) = 0x101c2bdc8;  /* 0x10085b760 */
    *(uint64_t *)(frame + 0x664) = 0x101c2bdd8;  /* 0x10085b76c */
    *(uint64_t *)(frame + 0x654) = 0x101c2bde8;  /* 0x10085b778 */
    *(uint64_t *)(frame + 0x644) = 0x101a2a2e0;  /* 0x10085b77c */
    *(uint64_t *)(frame + 0x640) = 0x1eed8;  /* 0x10085b784 */
    *(uint64_t *)(frame + 0x634) = 0x101c2bdf8;  /* 0x10085b790 */
    *(uint64_t *)(frame + 0x624) = 0x101a2a2e0;  /* 0x10085b794 */
    *(uint64_t *)(frame + 0x620) = 0x1eedb;  /* 0x10085b79c */
    *(uint64_t *)(frame + 0x614) = 0x101c2be08;  /* 0x10085b7a8 */
    *(uint64_t *)(frame + 0x604) = 0x101c2be18;  /* 0x10085b7b4 */
    *(uint64_t *)(frame + 0x5f4) = 0x101a2a2e0;  /* 0x10085b7b8 */
    *(uint64_t *)(frame + 0x5f0) = 0x1eede;  /* 0x10085b7c0 */
    *(uint64_t *)(frame + 0x5e4) = 0x101a2a2e0;  /* 0x10085b7c4 */
    *(uint64_t *)(frame + 0x5e0) = 0x1eedf;  /* 0x10085b7cc */
    *(uint64_t *)(frame + 0x5d4) = 0x101a2a2e0;  /* 0x10085b7d0 */
    *(uint64_t *)(frame + 0x5d0) = 0x1eee1;  /* 0x10085b7d8 */
    *(uint64_t *)(frame + 0x5c4) = 0x101c2be28;  /* 0x10085b7e4 */
    *(uint64_t *)(frame + 0x5b4) = 0x101c2be38;  /* 0x10085b7f0 */
    *(uint64_t *)(frame + 0x5a4) = 0x101c2be48;  /* 0x10085b7fc */
    *(uint64_t *)(frame + 0x594) = 0x101c2be58;  /* 0x10085b808 */
    *(uint64_t *)(frame + 0x584) = 0x101c2be68;  /* 0x10085b814 */
    *(uint64_t *)(frame + 0x574) = 0x101c2be78;  /* 0x10085b820 */
    *(uint64_t *)(frame + 0x564) = 0x101c2be88;  /* 0x10085b82c */
    *(uint64_t *)(frame + 0x554) = 0x101a2a2e0;  /* 0x10085b830 */
    *(uint64_t *)(frame + 0x550) = 0x1eeea;  /* 0x10085b838 */
    *(uint64_t *)(frame + 0x544) = 0x101c2be98;  /* 0x10085b844 */
    *(uint64_t *)(frame + 0x534) = 0x101c2bea8;  /* 0x10085b850 */
    *(uint64_t *)(frame + 0x524) = 0x101a2a2e0;  /* 0x10085b854 */
    *(uint64_t *)(frame + 0x520) = 0x1eeed;  /* 0x10085b85c */
    *(uint64_t *)(frame + 0x514) = 0x101c2beb8;  /* 0x10085b868 */
    *(uint64_t *)(frame + 0x504) = 0x101c2bec8;  /* 0x10085b874 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c2bed8;  /* 0x10085b880 */
    *(uint64_t *)(frame + 0x4e4) = 0x101c2bee8;  /* 0x10085b88c */
    *(uint64_t *)(frame + 0x4d4) = 0x101c2bef8;  /* 0x10085b898 */
    *(uint64_t *)(frame + 0x4c4) = 0x101a2a2e0;  /* 0x10085b89c */
    *(uint64_t *)(frame + 0x4c0) = 0x1eef3;  /* 0x10085b8a4 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c2bf08;  /* 0x10085b8b0 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c2bf18;  /* 0x10085b8bc */
    *(uint64_t *)(frame + 0x494) = 0x101a2a2e0;  /* 0x10085b8c0 */
    *(uint64_t *)(frame + 0x490) = 0x1eed0;  /* 0x10085b8c4 */
    *(uint64_t *)(frame + 0x484) = 0x101a2a2e0;  /* 0x10085b8c8 */
    *(uint64_t *)(frame + 0x480) = 0x1eef7;  /* 0x10085b8d0 */
    *(uint64_t *)(frame + 0x474) = 0x101a2a2e0;  /* 0x10085b8d4 */
    *(uint64_t *)(frame + 0x470) = 0x1eef8;  /* 0x10085b8dc */
    *(uint64_t *)(frame + 0x464) = 0x101c2bf28;  /* 0x10085b8e8 */
    *(uint64_t *)(frame + 0x454) = 0x101c2bf38;  /* 0x10085b8f4 */
    *(uint64_t *)(frame + 0x444) = 0x101a2a2e0;  /* 0x10085b8f8 */
    *(uint64_t *)(frame + 0x440) = 0x1eefc;  /* 0x10085b900 */
    *(uint64_t *)(frame + 0x434) = 0x101c2bf48;  /* 0x10085b90c */
    *(uint64_t *)(frame + 0x424) = 0x101c2bf58;  /* 0x10085b918 */
    *(uint64_t *)(frame + 0x414) = 0x101a2a2e0;  /* 0x10085b91c */
    *(uint64_t *)(frame + 0x410) = 0x1ef05;  /* 0x10085b920 */
    *(uint64_t *)(frame + 0x404) = 0x101a2a2e0;  /* 0x10085b924 */
    *(uint64_t *)(frame + 0x400) = 0x1ef00;  /* 0x10085b92c */
    *(uint64_t *)(frame + 0x3f4) = 0x101c2bf68;  /* 0x10085b940 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c2bf78;  /* 0x10085b944 */
    *(uint64_t *)(frame + 0x3d4) = 0x101a2a2e0;  /* 0x10085b948 */
    *(uint64_t *)(frame + 0x3d0) = 0x1ef05;  /* 0x10085b94c */
    *(uint64_t *)(frame + 0x3c4) = 0x101a2a2e0;  /* 0x10085b950 */
    *(uint64_t *)(frame + 0x3c0) = 0x1ef04;  /* 0x10085b958 */
    *(uint64_t *)(frame + 0x3b4) = 0x101a2a2e0;  /* 0x10085b95c */
    *(uint64_t *)(frame + 0x3b0) = 0x1ef05;  /* 0x10085b960 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c2bf88;  /* 0x10085b96c */
    *(uint64_t *)(frame + 0x394) = 0x101c2bf98;  /* 0x10085b978 */
    *(uint64_t *)(frame + 0x384) = 0x101c2bfa8;  /* 0x10085b984 */
    *(uint64_t *)(frame + 0x374) = 0x101c2bfb8;  /* 0x10085b990 */
    *(uint64_t *)(frame + 0x364) = 0x101a2a2e0;  /* 0x10085b994 */
    *(uint64_t *)(frame + 0x360) = 0x1ee48;  /* 0x10085b99c */
    *(uint64_t *)(frame + 0x354) = 0x101a2a2e0;  /* 0x10085b9a0 */
    *(uint64_t *)(frame + 0x350) = 0x1ee4b;  /* 0x10085b9a8 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x10085b9ac */
    *(uint64_t *)(frame + 0x340) = 0x1ee4e;  /* 0x10085b9b4 */
    *(uint64_t *)(frame + 0x334) = 0x101a2a2e0;  /* 0x10085b9b8 */
    *(uint64_t *)(frame + 0x330) = 0x1ee55;  /* 0x10085b9c0 */
    *(uint64_t *)(frame + 0x324) = 0x101a2a2e0;  /* 0x10085b9c4 */
    *(uint64_t *)(frame + 0x320) = 0x1ee58;  /* 0x10085b9cc */
    *(uint64_t *)(frame + 0x314) = 0x101a2a2e0;  /* 0x10085b9d0 */
    *(uint64_t *)(frame + 0x310) = 0x1ee5f;  /* 0x10085b9d8 */
    *(uint64_t *)(frame + 0x304) = 0x101a2a2e0;  /* 0x10085b9dc */
    *(uint64_t *)(frame + 0x300) = 0x1ee62;  /* 0x10085b9e4 */
    *(uint64_t *)(frame + 0x2f4) = 0x101a2a2e0;  /* 0x10085b9e8 */
    *(uint64_t *)(frame + 0x2f0) = 0x1ee65;  /* 0x10085b9f0 */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x10085b9f4 */
    *(uint64_t *)(frame + 0x2e0) = 0x1ee68;  /* 0x10085b9fc */
    *(uint64_t *)(frame + 0x2d4) = 0x101a2a2e0;  /* 0x10085ba00 */
    *(uint64_t *)(frame + 0x2d0) = 0x1ee6b;  /* 0x10085ba08 */
    *(uint64_t *)(frame + 0x2c4) = 0x101a2a2e0;  /* 0x10085ba0c */
    *(uint64_t *)(frame + 0x2c0) = 0x1ee6f;  /* 0x10085ba14 */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x10085ba18 */
    *(uint64_t *)(frame + 0x2b0) = 0x1ee72;  /* 0x10085ba20 */
    *(uint64_t *)(frame + 0x2a4) = 0x101a2a2e0;  /* 0x10085ba24 */
    *(uint64_t *)(frame + 0x2a0) = 0x1ee77;  /* 0x10085ba2c */
    *(uint64_t *)(frame + 0x294) = 0x101a2a2e0;  /* 0x10085ba30 */
    *(uint64_t *)(frame + 0x290) = 0x1ee7a;  /* 0x10085ba38 */
    *(uint64_t *)(frame + 0x284) = 0x101a2a2e0;  /* 0x10085ba3c */
    *(uint64_t *)(frame + 0x280) = 0x1ee7d;  /* 0x10085ba44 */
    *(uint64_t *)(frame + 0x274) = 0x101a2a2e0;  /* 0x10085ba48 */
    *(uint64_t *)(frame + 0x270) = 0x1ee80;  /* 0x10085ba50 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x10085ba54 */
    *(uint64_t *)(frame + 0x260) = 0x1ee83;  /* 0x10085ba5c */
    *(uint64_t *)(frame + 0x254) = 0x101a2a2e0;  /* 0x10085ba60 */
    *(uint64_t *)(frame + 0x250) = 0x1ee86;  /* 0x10085ba68 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x10085ba6c */
    *(uint64_t *)(frame + 0x240) = 0x1ee89;  /* 0x10085ba74 */
    *(uint64_t *)(frame + 0x234) = 0x101a2a2e0;  /* 0x10085ba78 */
    *(uint64_t *)(frame + 0x230) = 0x1ee8c;  /* 0x10085ba80 */
    *(uint64_t *)(frame + 0x224) = 0x101a2a2e0;  /* 0x10085ba84 */
    *(uint64_t *)(frame + 0x220) = 0x1ee8f;  /* 0x10085ba8c */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x10085ba90 */
    *(uint64_t *)(frame + 0x210) = 0x1ee92;  /* 0x10085ba98 */
    *(uint64_t *)(frame + 0x204) = 0x101a2a2e0;  /* 0x10085ba9c */
    *(uint64_t *)(frame + 0x200) = 0x1ee95;  /* 0x10085baa4 */
    *(uint64_t *)(frame + 0x1f4) = 0x101a2a2e0;  /* 0x10085baa8 */
    *(uint64_t *)(frame + 0x1f0) = 0x1ee99;  /* 0x10085bab0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x10085bab4 */
    *(uint64_t *)(frame + 0x1e0) = 0x1ee9c;  /* 0x10085babc */
    *(uint64_t *)(frame + 0x1d4) = 0x101a2a2e0;  /* 0x10085bac0 */
    *(uint64_t *)(frame + 0x1d0) = 0x1eea0;  /* 0x10085bac8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101a2a2e0;  /* 0x10085bacc */
    *(uint64_t *)(frame + 0x1c0) = 0x1eea5;  /* 0x10085bad4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x10085bad8 */
    *(uint64_t *)(frame + 0x1b0) = 0x1eea9;  /* 0x10085bae0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x10085bae4 */
    *(uint64_t *)(frame + 0x1a0) = 0x1eeac;  /* 0x10085baec */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x10085baf0 */
    *(uint64_t *)(frame + 0x190) = 0x1eeb0;  /* 0x10085baf8 */
    *(uint64_t *)(frame + 0x184) = 0x101a2a2e0;  /* 0x10085bafc */
    *(uint64_t *)(frame + 0x180) = 0x1eeb3;  /* 0x10085bb04 */
    *(uint64_t *)(frame + 0x174) = 0x101a2a2e0;  /* 0x10085bb08 */
    *(uint64_t *)(frame + 0x170) = 0x1eeb6;  /* 0x10085bb10 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x10085bb14 */
    *(uint64_t *)(frame + 0x160) = 0x1eebb;  /* 0x10085bb1c */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x10085bb20 */
    *(uint64_t *)(frame + 0x150) = 0x1eebf;  /* 0x10085bb28 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x10085bb2c */
    *(uint64_t *)(frame + 0x140) = 0x1eec3;  /* 0x10085bb34 */
    *(uint64_t *)(frame + 0x134) = 0x101a2a2e0;  /* 0x10085bb38 */
    *(uint64_t *)(frame + 0x130) = 0x1eec6;  /* 0x10085bb40 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x10085bb44 */
    *(uint64_t *)(frame + 0x120) = 0x1eeca;  /* 0x10085bb4c */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10085bb50 */
    *(uint64_t *)(frame + 0x110) = 0x1eecd;  /* 0x10085bb58 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x10085bb5c */
    *(uint64_t *)(frame + 0x100) = 0x1eed2;  /* 0x10085bb64 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x10085bb68 */
    *(uint64_t *)(frame + 0xf0) = 0x1eed5;  /* 0x10085bb70 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10085bb74 */
    *(uint64_t *)(frame + 0xe0) = 0x1eedc;  /* 0x10085bb7c */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10085bb80 */
    *(uint64_t *)(frame + 0xd0) = 0x1eee2;  /* 0x10085bb88 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10085bb8c */
    *(uint64_t *)(frame + 0xc0) = 0x1eee5;  /* 0x10085bb94 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x10085bb98 */
    *(uint64_t *)(frame + 0xb0) = 0x1eee8;  /* 0x10085bba0 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10085bba4 */
    *(uint64_t *)(frame + 0xa0) = 0x1eeeb;  /* 0x10085bbac */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10085bbb0 */
    *(uint64_t *)(frame + 0x90) = 0x1eeee;  /* 0x10085bbb8 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10085bbbc */
    *(uint64_t *)(frame + 0x80) = 0x1eef1;  /* 0x10085bbc4 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10085bbc8 */
    *(uint64_t *)(frame + 0x70) = 0x1eef4;  /* 0x10085bbd0 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10085bbd4 */
    *(uint64_t *)(frame + 0x60) = 0x1eef9;  /* 0x10085bbdc */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10085bbe0 */
    *(uint64_t *)(frame + 0x50) = 0x1eefd;  /* 0x10085bbe8 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10085bbec */
    *(uint64_t *)(frame + 0x40) = 0x1ef01;  /* 0x10085bbf4 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10085bbf8 */
    *(uint64_t *)(frame + 0x30) = 0x1ef06;  /* 0x10085bc00 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10085bc04 */
    *(uint64_t *)(frame + 0x20) = 0x1ef09;  /* 0x10085bc0c */
    goto *(0x8008a14d0085e778);  /* unresolved indirect jump */  /* 0x10085bc14 */
    *(uint64_t *)(frame + 0xd30) = (w23 == 0x0 ? 1 : 0);  /* 0x10085bc20 */
    if ((w23 == 0x0 ) goto L_10085d6e0;  /* 0x10085bc30 */
    goto L_10085eb50;  /* 0x10085bc30 */
    /* 0x10085bc8c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd80) = 0x1;  /* 0x10085bca4 */
    goto L_10085ecc8;  /* dispatch[1] */  /* 0x10085bcb4 */
    *(uint64_t *)(frame + 0x680) = 0x1;  /* 0x10085bd08 */
    uint64_t v9_bd50 = (0x848aa3ee / 0xa112599f) ^ 0x8d93142b + 0x1275c00b | ~ 0xd31fb7c2 | ~ (0xd31fb7c2 | ~ (0x848aa3ee / 0xa112599f) ^ 0x8d93142b + 0x1275c00b);  /* 0x10085bd50 */
    *(uint64_t *)(frame + 0x670) = (v9_bd50 < 0x76751804 ? 1 : 0);  /* 0x10085bd64 */
    if ((v9_bd50 < 0x76751804 ) goto L_10085bd78;  /* 0x10085bd74 */
    goto L_10085bd20;  /* 0x10085bd74 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc)) */  /* 0x10085bd78 */
    /* 0x10085bdd0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x660) = 0x1;  /* 0x10085bde8 */
    uint64_t v8_be20 = (0xdb0c8f3e & ~ 0xeefcab1f) | (0xeefcab1f & ~ 0xdb0c8f3e) + (0xd8c971ba | ~ (0xdb0c8f3e & ~ 0xeefcab1f) | (0xeefcab1f & ~ 0xdb0c8f3e));  /* 0x10085be20 */
    /* 0x10085be3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x650) = ((v8_be20 + 0x1) & ~ 0xd7bbe9a9 >> 0x3b < 0x6d3629a3 ? 1 : 0);  /* 0x10085be54 */
    if (((v8_be20 + 0x1) & ~ 0xd7bbe9a9 >> 0x3b < 0x6d3629a3 ) goto L_10085be68;  /* 0x10085be64 */
    goto L_10085be00;  /* 0x10085be64 */
    uint64_t t_be68 = (uint64_t)_getpid();  /* 0x10085be68 */
    *(uint64_t *)(frame + 0x630) = (t_be68 > 0x0 ? 1 : 0);  /* 0x10085be74 */
    if ((t_be68 > 0x0 ) goto L_10085be8c;  /* 0x10085be88 */
    goto L_10085be94;  /* 0x10085be88 */
    _kill(t_be68, 0x9, a2);  /* 0x10085be90 */
    uint64_t v8_bee4 = (0x7cad6278 & ~ (0x9aa3bc77 & ~ 0x1b87f8491 - 0x9aa3bc77 + 0x122dc38e6)) | (0x9aa3bc77 & ~ 0x1b87f8491 - 0x9aa3bc77 + 0x122dc38e6) & ~ 0x7cad6278;  /* 0x10085bee4 */
    uint64_t v8_bef4 = (v8_bee4 ^ (0x7cad6278 & ~ 0x6c509ade) | (0x6c509ade & ~ 0x7cad6278)) | ~ (0x9aa3bc77 & ~ 0x1b87f8491 - 0x9aa3bc77 + 0x122dc38e6) | ~ 0x6c509ade;  /* 0x10085bef4 */
    *(uint64_t *)(frame + 0x610) = ((v8_bef4 | 0xee735571) madd (v8_bef4 & 0xee735571) > 0xab6b8d0c ? 1 : 0);  /* 0x10085bf2c */
    if (((v8_bef4 | 0xee735571) madd (v8_bef4 & 0xee735571) > 0xab6b8d0c ) goto L_10085bf44;  /* 0x10085bf40 */
    goto L_10085bf58;  /* 0x10085bf40 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x14)) = 0x0;  /* 0x10085bf54 */
    uint64_t v8_bfac = (0x9edd0000 & (0x3754f5a8 & ~ 0xb7e777dc - 0xb808781c) & ~ 0x17b20000) | (0x3754f5a8 & ~ 0xb7e777dc - 0xb808781c) & ~ 0x17b20000 & ~ 0x9edd0000;  /* 0x10085bfac */
    /* 0x10085bfc0: umull x9, w8, w9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x14)) = 0x8e7a461a;  /* 0x10085bff0 */
    *(uint64_t *)(frame + 0x600) = (0x62b80000 > (v8_bfac ^ (0x9edd0000 & ~ 0xa85b0000) | (0xa85b0000 & ~ 0x9edd0000)) - 0x3e2c0000 + 0x3e2c0000 ? 1 : 0);  /* 0x10085bff4 */
    uint64_t v8_bffc = dispatch_table_101c2be18[(0x62b80000 > (v8_bfac ^ (0x9edd0000 & ~ 0xa85b0000) | (0xa85b0000 & ~ 0x9edd0000)) - 0x3e2c0000 + 0x3e2c0000 ? 1 : 0)];  /* 0x10085bffc */
    goto *(v8_bffc);  /* unresolved indirect jump */  /* 0x10085c004 */
    _nanosleep(*(uint64_t *)(frame + 0x14), *(uint64_t *)(frame + 0x14), a2);  /* 0x10085c010 */
    /* 0x10085c030: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5c0) = ((0x4ca588b459f38f8 >> 0x8e7a461a) & ~ 0x52d9461a != 0x2ed9461a ? 1 : 0);  /* 0x10085c058 */
    /* 0x10085c098: umull x8, w8, w9 */
    uint64_t v8_c0ac = (0x1e0a3414 & ~ (0x1eda3674 & ~ 0x1f0ab514)) + 0xec5e461a >> 0x8e7a461a & ~ (frame + 0xa4) | ~ (0x1e0a3414 & ~ (0x1eda3674 & ~ 0x1f0ab514)) + 0xec5e461a >> 0x8e7a461a | (frame + 0xa4);  /* 0x10085c0ac */
    *(uint64_t *)(frame + 0x5b0) = (v8_c0ac == 0x6bc5461a ? 1 : 0);  /* 0x10085c0c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4b1e)) + (v8_c0ac == 0x6bc5461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c0d0 */
    *(uint64_t *)(frame + 0x5a0) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10085c0dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4b0e)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c0ec */
    /* 0x10085c10c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x590) = ((0xcdf01562 >> 0x8e7a461a) * 0xa003461a & 0x6568461a < 0xa052461a ? 1 : 0);  /* 0x10085c13c */
    /* 0x10085c15c: umull x8, w8, w9 */
    /* 0x10085c178: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x580) = ((0x277d6b87 >> 0x8e7a461a) & ~ w26 - (w26 & ~ (0x277d6b87 >> 0x8e7a461a)) >> 0x8e7a461a < 0xfc4b461a ? 1 : 0);  /* 0x10085c190 */
    uint64_t v8_c198 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4aee)) + ((0x277d6b87 >> 0x8e7a461a) & ~ w26 - (w26 & ~ (0x277d6b87 >> 0x8e7a461a)) >> 0x8e7a461a < 0xfc4b461a ? 1 : 0));  /* 0x10085c198 */
    goto *(v8_c198);  /* unresolved indirect jump */  /* 0x10085c1a0 */
    ___error(0, *(uint64_t *)(frame + 0x14), a2);  /* 0x10085c1a4 */
    *(uint64_t *)(frame + 0x570) = ((0x3144461a & ~ 0xcfffc45b) | (0xcfffc45b & ~ 0x3144461a) + 0xe39f461a & 0x3938461a > 0xba60461a ? 1 : 0);  /* 0x10085c200 */
    uint64_t v8_c20c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4ade)) + ((0x3144461a & ~ 0xcfffc45b) | (0xcfffc45b & ~ 0x3144461a) + 0xe39f461a & 0x3938461a > 0xba60461a ? 1 : 0));  /* 0x10085c20c */
    goto *(v8_c20c);  /* unresolved indirect jump */  /* 0x10085c214 */
    /* 0x10085c248: eon w8, w8, w9 */
    uint64_t v8_c250 = (w28 & ~ 0xbb61bf91) | (0xbb61bf91 & ~ w28) | ~ w21 & ~ (w28 & ~ 0xbb61bf91) | (0xbb61bf91 & ~ w28) ^ (w28 & ~ 0x301908cf) | (0x301908cf & ~ w28) & w21;  /* 0x10085c250 */
    uint64_t v8_c280 = (w24 & ~ (w23 & v8_c250) | (v8_c250 & ~ w23)) | (w23 & v8_c250) | (v8_c250 & ~ w23) & ~ w24 ^ (w24 & ~ w20) | (w20 & ~ w24);  /* 0x10085c280 */
    *(uint64_t *)(frame + 0x560) = ((v8_c280 | ~ (w23 & v8_c250) | (v8_c250 & ~ w23) | ~ w20) < 0xf1c4461a ? 1 : 0);  /* 0x10085c2a0 */
    uint64_t v9_c2a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4ace)) + ((v8_c280 | ~ (w23 & v8_c250) | (v8_c250 & ~ w23) | ~ w20) < 0xf1c4461a ? 1 : 0));  /* 0x10085c2a8 */
    goto *(v9_c2a8);  /* unresolved indirect jump */  /* 0x10085c2b0 */
    uint64_t v10_c304 = (0x7311640e / 0x19ff0fde) - 0xf1d1461a - 0xf649461a + 0x1d15c8c34 | ~ 0xff6d461a * (0x7311640e / 0x19ff0fde) - 0xf1d1461a - 0xf649461a + 0x1d15c8c34 & ~ 0xff6d461a;  /* 0x10085c304 */
    uint64_t v9_c310 = (0x7311640e / 0x19ff0fde) - 0xf1d1461a - 0xf649461a + 0x1d15c8c34 | 0xff6d461a madd (0x7311640e / 0x19ff0fde) - 0xf1d1461a - 0xf649461a + 0x1d15c8c34 & 0xff6d461a;  /* 0x10085c310 */
    *(uint64_t *)(frame + 0x540) = (v9_c310 > 0x1ab2461a ? 1 : 0);  /* 0x10085c324 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4aae)) + (v9_c310 > 0x1ab2461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c334 */
    uint64_t v9_c360 = (0x96ebeaa2 & ~ 0xb4a48982) << 0x8e7a461a - 0x224f6320 & w25 + (0x96ebeaa2 & ~ 0xb4a48982) << 0x8e7a461a - 0x224f6320 | w25;  /* 0x10085c360 */
    *(uint64_t *)(frame + 0x530) = ((v9_c360 | w22) madd (v9_c360 & w22) == 0x3eda461a ? 1 : 0);  /* 0x10085c38c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4a9e)) + ((v9_c360 | w22) madd (v9_c360 & w22) == 0x3eda461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c39c */
    *(uint64_t *)(frame + 0x510) = ((0xe626461a & ~ 0xfeddd6d7) | (0xfeddd6d7 & ~ 0xe626461a) + 0x5b30461a & 0xd8ad461a < 0xd60b461a ? 1 : 0);  /* 0x10085c3f0 */
    /* 0x10085c424: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x500) = ((0x7a4e2806 | ~ 0xc16b4449 + 0xc16b4449) + 0x8e7a461a & 0xd2e7461a >> 0x8e7a461a != 0x5384461a ? 1 : 0);  /* 0x10085c43c */
    uint64_t v9_c444 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4a6e)) + ((0x7a4e2806 | ~ 0xc16b4449 + 0xc16b4449) + 0x8e7a461a & 0xd2e7461a >> 0x8e7a461a != 0x5384461a ? 1 : 0));  /* 0x10085c444 */
    goto *(v9_c444);  /* unresolved indirect jump */  /* 0x10085c44c */
    *(uint64_t *)(frame + 0x4f0) = ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0);  /* 0x10085c458 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4a5e)) + ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c468 */
    /* 0x10085c48c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4e0) = ((0x350bbffb & ~ 0x2864ee37) >> 0x8e7a461a + 0xda42461a * 0x2ab461a == 0x6895461a ? 1 : 0);  /* 0x10085c4bc */
    /* 0x10085c4f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4d0) = ((0x473cd232b220d7bc >> 0x8e7a461a) < 0xce35461a ? 1 : 0);  /* 0x10085c508 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4a3e)) + ((0x473cd232b220d7bc >> 0x8e7a461a) < 0xce35461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c518 */
    uint64_t v10_c558 = (0xefa7461a & ~ 0x648dd3c5) | (0x648dd3c5 & ~ 0xefa7461a) ^ (0xefa7461a & ~ 0xe7408e05) | (0xe7408e05 & ~ 0xefa7461a) & 0x49461a;  /* 0x10085c558 */
    /* 0x10085c55c: eon w8, w8, w9 */
    /* 0x10085c574: umull x8, w8, w9 */
    uint64_t v8_c594 = ((0x8d9b461a | (0xefa7461a & ~ 0x648dd3c5) | (0x648dd3c5 & ~ 0xefa7461a) | ~ 0x49461a & ~ v10_c558 >> 0x8e7a461a) != 0xfd56461a ? 1 : 0);  /* 0x10085c594 */
    *(uint64_t *)(frame + 0x4b0) = v8_c594;  /* 0x10085c598 */
    /* 0x10085c5cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4a0) = ((0xafbfbdd3 & ~ 0xab3f8553) + 0x3092461a >> 0x8e7a461a + 0x73a0461a - 0x416a461a - 0x73a0461a < 0xc151461a ? 1 : 0);  /* 0x10085c600 */
    uint64_t v8_c608 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4a0e)) + ((0xafbfbdd3 & ~ 0xab3f8553) + 0x3092461a >> 0x8e7a461a + 0x73a0461a - 0x416a461a - 0x73a0461a < 0xc151461a ? 1 : 0));  /* 0x10085c608 */
    goto *(v8_c608);  /* unresolved indirect jump */  /* 0x10085c610 */
    /* 0x10085c660: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3f0) = ((0x33bde67b & ~ 0x6317a061) >> 0x8e7a461a != 0x7b75461a ? 1 : 0);  /* 0x10085c678 */
    *(uint64_t *)(frame + 0x3e0) = 0x1;  /* 0x10085c6c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a494e)) + 0x1));  /* unresolved indirect jump */  /* 0x10085c6d0 */
    uint64_t v8_c724 = (0xafce0163 / 0xb4860173) | 0xacbf461a madd (0xafce0163 / 0xb4860173) & 0xacbf461a | 0x2a07461a & ~ (0xafce0163 / 0xb4860173) | 0xacbf461a madd (0xafce0163 / 0xb4860173) & 0xacbf461a ^ 0x2a07461a;  /* 0x10085c724 */
    *(uint64_t *)(frame + 0x430) = ((0x11a7461a & ~ v8_c724) | (v8_c724 & ~ 0x11a7461a) ^ 0xb7ce461a | ~ (v8_c724 | ~ 0xa669461a) > 0x2e20461a ? 1 : 0);  /* 0x10085c76c */
    *(uint64_t *)(frame + 0x420) = 0x0;  /* 0x10085c7b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a498e)) + 0x0));  /* unresolved indirect jump */  /* 0x10085c7c4 */
L_10085c7c8:;
    *(uint64_t *)(frame + 0x3a0) = 0x8e7a461a;  /* 0x10085c7cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a490e)) + 0x8));  /* unresolved indirect jump */  /* 0x10085c7e0 */
    _objc_release(x22);  /* 0x10085c7e8 */
    _objc_release(x22);  /* 0x10085c828 */
    *(uint64_t *)(frame + 0x390) = 0x0;  /* 0x10085c82c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a48fe)) + 0x0));  /* unresolved indirect jump */  /* 0x10085c83c */
    __Unwind_Resume(0, *(uint64_t *)(frame + 0x14), a2);  /* 0x10085c844 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x14), a2);  /* 0x10085c848 */
    goto L_10085c7c8;  /* 0x10085c84c */
L_10085c850:;
    uint64_t t_c850 = sub_1001850e0(0, *(uint64_t *)(frame + 0x14), a2, a3, a4, a5);  /* 0x10085c850 */
    *(uint64_t *)(frame + 0xa50) = 0x8e7a461a;  /* 0x10085c858 */
    /* ldr x8, [x23 + 0x9b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x10085c868 */
    /* ldr xzr, [x240] (untracked base) */
    /* 0x10085c8a4: umull x8, w8, w9 */
    /* ldr x8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0xa40) = ((0x4128adc9 | ~ 0x121a5a4f) & ~ (0x4128adc9 & ~ 0x121a5a4f) + 0x5395461a >> 0x8e7a461a < 0xbbb9461a ? 1 : 0);  /* 0x10085c8c0 */
    /* ldr x10, [x23 + 0x9a0] (untracked base) */
    uint64_t v9_c8c8 = *(uint64_t *)(x0 + ((0x4128adc9 | ~ 0x121a5a4f) & ~ (0x4128adc9 & ~ 0x121a5a4f) + 0x5395461a >> 0x8e7a461a < 0xbbb9461a ? 1 : 0));  /* 0x10085c8c8 */
    goto *(v9_c8c8);  /* unresolved indirect jump */  /* 0x10085c8d0 */
    uint64_t v10_c904 = (0x37f9fcd8 | ~ 0x94d7d45c + 0x94d7d45c) + 0x8e7a461a | ~ 0xb2ac461a * (0x37f9fcd8 | ~ 0x94d7d45c + 0x94d7d45c) + 0x8e7a461a & ~ 0xb2ac461a;  /* 0x10085c904 */
    uint64_t v9_c910 = (0x37f9fcd8 | ~ 0x94d7d45c + 0x94d7d45c) + 0x8e7a461a | 0xb2ac461a madd (0x37f9fcd8 | ~ 0x94d7d45c + 0x94d7d45c) + 0x8e7a461a & 0xb2ac461a;  /* 0x10085c910 */
    /* 0x10085c920: umull x9, w9, w10 */
    uint64_t v9_c950 = (0x64d461a & ~ (v9_c910 >> 0x8e7a461a) >> 0x8e7a461a) | (v9_c910 >> 0x8e7a461a) >> 0x8e7a461a & ~ 0x64d461a ^ (0x64d461a & ~ 0x1d14461a) | (0x1d14461a & ~ 0x64d461a);  /* 0x10085c950 */
    *(uint64_t *)(frame + 0xa20) = (v9_c950 > 0x4b55461a ? 1 : 0);  /* 0x10085c964 */
    *(uint64_t *)(frame + 0xa10) = ((0x63c666cc / 0x150ee2db) - 0x1f87461a - 0x54c5461a + 0x54da8c34 == 0x3b08461a ? 1 : 0);  /* 0x10085c9c4 */
    /* ldr x10, [x23 + 0x970] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x63c666cc / 0x150ee2db) - 0x1f87461a - 0x54c5461a + 0x54da8c34 == 0x3b08461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085c9d4 */
    /* indirect call through x0 */  /* 0x10085c9d8 */
    /* 0x10085ca14: umull x8, w8, w9 */
    uint64_t v9_ca3c = (0xa2a59a576cbc10e9 >> 0x8e7a461a) + (0xc207461a & ~ (0xa2a59a576cbc10e9 >> 0x8e7a461a) ^ 0xc207461a - 0xc207461a) & 0x18e6461a;  /* 0x10085ca3c */
    uint64_t v8_ca40 = (0xa2a59a576cbc10e9 >> 0x8e7a461a) + (0xc207461a & ~ (0xa2a59a576cbc10e9 >> 0x8e7a461a) ^ 0xc207461a - 0xc207461a) | 0x18e6461a;  /* 0x10085ca40 */
    *(uint64_t *)(frame + 0xa00) = ((v9_ca3c + v8_ca40) > 0x7715461a ? 1 : 0);  /* 0x10085ca58 */
    uint64_t v9_caa8 = 0x41ac461a & ~ (frame + 0x8e7a460e) | ~ (0x189aac13 | ~ 0x9089ecb4) madd (frame + 0x8e7a460e) & ~ (0x189aac13 | ~ 0x9089ecb4);  /* 0x10085caa8 */
    uint64_t v8_caac = (frame + 0x8e7a460e) | ~ (0x189aac13 | ~ 0x9089ecb4) madd (frame + 0x8e7a460e) & ~ (0x189aac13 | ~ 0x9089ecb4) & ~ 0x41ac461a;  /* 0x10085caac */
    *(uint64_t *)(frame + 0x9f0) = ((v9_caa8 | v8_caac) & 0x564a461a != 0x5d19461a ? 1 : 0);  /* 0x10085cac8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4f5e)) + ((v9_caa8 | v8_caac) & 0x564a461a != 0x5d19461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085cad8 */
    _getpid();  /* 0x10085cadc */
    *(uint64_t *)(frame + 0x9d0) = ((0x83bfef0eec173a60 & ~ 0x83bfef0e544b7c7a) * 0xc453461a > 0x3072461a ? 1 : 0);  /* 0x10085cb44 */
    uint64_t v8_cb84 = (0xc99afe7d & ~ 0xc3fe4e9b) - (0xc3fe4e9b & ~ 0xc99afe7d) * 0xaa3c461a & 0x6512461a + (0x4983461a | ~ (0xc99afe7d & ~ 0xc3fe4e9b) - (0xc3fe4e9b & ~ 0xc99afe7d) * 0xaa3c461a & 0x6512461a);  /* 0x10085cb84 */
    *(uint64_t *)(frame + 0x9c0) = ((v8_cb84 + 0x8e7a461a) > 0x2f50461a ? 1 : 0);  /* 0x10085cb9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4f2e)) + ((v8_cb84 + 0x8e7a461a) > 0x2f50461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085cbac */
    *(uint64_t *)(frame + 0x9b0) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x10085cbb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4f1e)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085cbc8 */
    /* 0x10085cbfc: eon w8, w8, w11 */
    uint64_t v8_cc04 = (0x290e4a4 | (0x36d7f4a6 & ~ 0xbb0e5f5)) + (0x290e4a4 | (0x36d7f4a6 & ~ 0xbb0e5f5)) - (0x290e4a4 | (0x36d7f4a6 & ~ 0xbb0e5f5)) & ~ 0x71eb461a;  /* 0x10085cc04 */
    *(uint64_t *)(frame + 0x9a0) = ((v8_cc04 & 0x724d461a) + 0x26e1461a - (0x26e1461a & (v8_cc04 & 0x724d461a)) < 0xf565461a ? 1 : 0);  /* 0x10085cc38 */
    uint64_t v8_cc84 = (0x14214002 & ~ (0x7721520a & ~ 0x9c3b6953)) & 0x5a2e461a + 0xeb00461a + 0xfcc0461a - (0xfcc0461a & (0x14214002 & ~ (0x7721520a & ~ 0x9c3b6953)) & 0x5a2e461a + 0xeb00461a);  /* 0x10085cc84 */
    *(uint64_t *)(frame + 0x990) = (v8_cc84 < 0xb2e1461a ? 1 : 0);  /* 0x10085cc98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4efe)) + (v8_cc84 < 0xb2e1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085cca8 */
    _kill(0, 0x8e7a461a, a2);  /* 0x10085ccb0 */
    uint64_t v8_ccf0 = (0x7fd6fa7e | ~ 0x41e654ee) & (0x41e654ee | ~ 0x7fd6fa7e) + 0x6182461a | 0x3faf461a & ~ (0x7fd6fa7e | ~ 0x41e654ee) & (0x41e654ee | ~ 0x7fd6fa7e) + 0x6182461a ^ 0x3faf461a;  /* 0x10085ccf0 */
    *(uint64_t *)(frame + 0x970) = (v8_ccf0 < 0x68b3461a ? 1 : 0);  /* 0x10085cd04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4ede)) + (v8_ccf0 < 0x68b3461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085cd18 */
    *(uint64_t *)(0) = *(uint32_t *)(0x19008f61a);  /* 0x10085cd28 */
    uint64_t v8_cd6c = (0xdff0461a | ~ 0x98c1df97 + 0x98c1df97) + (*(uint32_t *)(0x19008f61a)) + (0xdff0461a | ~ 0x98c1df97 + 0x98c1df97) + (*(uint32_t *)(0x19008f61a)) ^ 0x84f30000;  /* 0x10085cd6c */
    uint64_t v8_cd8c = ((v8_cd6c - (0xdff0461a | ~ 0x98c1df97 + 0x98c1df97) + (*(uint32_t *)(0x19008f61a)) & ~ 0x84f30000) * 0xaeea0000 > 0xb4250000 ? 1 : 0);  /* 0x10085cd8c */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10085cd9c */
    *(uint64_t *)(frame + 0x960) = v8_cd8c;  /* 0x10085cda0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4ece)) + v8_cd8c));  /* unresolved indirect jump */  /* 0x10085cdb0 */
    _nanosleep(0, 0, a2);  /* 0x10085cdbc */
    uint64_t v8_ce28 = (0xbb200000 & ~ 0x158367ca7) | (0x158367ca7 & ~ 0xbb200000) ^ (0xbb200000 & ~ 0x8cfe0000) | (0x8cfe0000 & ~ 0xbb200000) | ~ (0x158367ca7 | ~ 0x8cfe0000);  /* 0x10085ce28 */
    *(uint64_t *)(frame + 0x930) = (v8_ce28 > 0x96bc0000 ? 1 : 0);  /* 0x10085ce3c */
    uint64_t v8_ce48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x890)) + (v8_ce28 > 0x96bc0000 ? 1 : 0));  /* 0x10085ce48 */
    goto *(v8_ce48);  /* unresolved indirect jump */  /* 0x10085ce50 */
    *(uint64_t *)(frame + 0x920) = ((0xa0a2cb10 & ~ w22) | ~ (0x5f5dcb10 | w22) * 0x315d0000 > 0x8ea00000 ? 1 : 0);  /* 0x10085ceac */
    uint64_t v8_ceb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x880)) + ((0xa0a2cb10 & ~ w22) | ~ (0x5f5dcb10 | w22) * 0x315d0000 > 0x8ea00000 ? 1 : 0));  /* 0x10085ceb4 */
    goto *(v8_ceb4);  /* unresolved indirect jump */  /* 0x10085cebc */
    *(uint64_t *)(frame + 0x900) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085cec8 */
    uint64_t v8_ced0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x860)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085ced0 */
    goto *(v8_ced0);  /* unresolved indirect jump */  /* 0x10085ced8 */
    uint64_t v8_cf18 = (0xd7c65d09 / 0xda3352ef) + 0xb91e0000 & 0xa8ed0000 & ~ 0xd85d0000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085cf18 */
    *(uint64_t *)(frame + 0x8f0) = ((v8_cf18 - (0xd7c65d09 / 0xda3352ef) + 0xb91e0000 & 0xa8ed0000 ^ 0xd85d0000) < 0xffda0000 ? 1 : 0);  /* 0x10085cf30 */
    *(uint64_t *)(frame + 0x8e0) = 0x0;  /* 0x10085cf7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x840)) + 0x0));  /* unresolved indirect jump */  /* 0x10085cf8c */
    ___error(0, 0, a2);  /* 0x10085cf90 */
    *(uint64_t *)(frame + 0x8d0) = ((0x7026a738cfb71490 | ~ 0x4caf0000) + 0xb3f0000 ^ 0x84fe0000 < 0x1e080000 ? 1 : 0);  /* 0x10085cfe4 */
    uint64_t v8_cff0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x830)) + ((0x7026a738cfb71490 | ~ 0x4caf0000) + 0xb3f0000 ^ 0x84fe0000 < 0x1e080000 ? 1 : 0));  /* 0x10085cff0 */
    goto *(v8_cff0);  /* unresolved indirect jump */  /* 0x10085cff8 */
    uint64_t v8_d02c = (0x49980000 | ~ (0x4d8d745e & ~ 0xeb044df0) | (0xeb044df0 & ~ 0x4d8d745e)) | ~ w25 & ~ (0x49980000 | ~ (0x4d8d745e & ~ 0xeb044df0) | (0xeb044df0 & ~ 0x4d8d745e)) & ~ w25;  /* 0x10085d02c */
    *(uint64_t *)(frame + 0x8c0) = (v8_d02c != 0xa1320000 ? 1 : 0);  /* 0x10085d044 */
    uint64_t v9_d04c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x820)) + (v8_d02c != 0xa1320000 ? 1 : 0));  /* 0x10085d04c */
    goto *(v9_d04c);  /* unresolved indirect jump */  /* 0x10085d054 */
    uint64_t v9_d0ac = (0x36d80000 & ~ 0x1e226b54e) | (0x1e226b54e & ~ 0x36d80000) ^ (0x36d80000 & ~ 0x1fe30000) | (0x1fe30000 & ~ 0x36d80000) + 0xefb60000;  /* 0x10085d0ac */
    *(uint64_t *)(frame + 0x890) = (v9_d0ac < 0xee560000 ? 1 : 0);  /* 0x10085d0c0 */
    /* 0x10085d104: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x880) = ((0x863faed33ea1468 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x7ffa0000 < 0x75400000 ? 1 : 0);  /* 0x10085d128 */
    uint64_t v9_d130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x7e0)) + ((0x863faed33ea1468 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x7ffa0000 < 0x75400000 ? 1 : 0));  /* 0x10085d130 */
    goto *(v9_d130);  /* unresolved indirect jump */  /* 0x10085d138 */
    *(uint64_t *)(frame + 0x870) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085d144 */
    uint64_t v8_d14c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x7d0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085d14c */
    goto *(v8_d14c);  /* unresolved indirect jump */  /* 0x10085d154 */
    /* 0x10085d18c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x860) = ((0x76d6d342 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0x3d010000 ? 1 : 0);  /* 0x10085d1a4 */
    /* 0x10085d1c4: umull x8, w8, w9 */
    uint64_t v9_d1d8 = (0x7c306a70 / 0xde89b647) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | ~ w28 * (0x7c306a70 / 0xde89b647) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ w28;  /* 0x10085d1d8 */
    uint64_t v8_d1e4 = (0x7c306a70 / 0xde89b647) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | w28 madd (0x7c306a70 / 0xde89b647) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & w28;  /* 0x10085d1e4 */
    /* 0x10085d1f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x850) = ((v8_d1e4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0x453b0000 ? 1 : 0);  /* 0x10085d208 */
    uint64_t v8_d210 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x7b0)) + ((v8_d1e4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0x453b0000 ? 1 : 0));  /* 0x10085d210 */
    goto *(v8_d210);  /* unresolved indirect jump */  /* 0x10085d218 */
    /* 0x10085d238: umull x9, w8, w9 */
    uint64_t v8_d244 = (0x38e10000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x38e10000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x6ffa8afa);  /* 0x10085d244 */
    *(uint64_t *)(frame + 0x830) = ((0xa6c70000 | v8_d244) madd (0xa6c70000 & v8_d244) | 0x992b0000 < 0xa31b0000 ? 1 : 0);  /* 0x10085d290 */
    uint64_t v8_d2e0 = ((0xdfffffcf & ~ 0x94730000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x4b8cffcf > 0xf19b0000 ? 1 : 0);  /* 0x10085d2e0 */
    *(uint64_t *)(frame + 0x820) = v8_d2e0;  /* 0x10085d2e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x780)) + v8_d2e0));  /* unresolved indirect jump */  /* 0x10085d2f4 */
    uint64_t v10_d340 = (0xff020000 & ~ (0xffb5ffe6 & ~ (0xa81ffe6 & ~ 0xfdb4c204))) | (0xffb5ffe6 & ~ (0xa81ffe6 & ~ 0xfdb4c204)) & ~ 0xff020000;  /* 0x10085d340 */
    /* 0x10085d374: umull x10, w10, w11 */
    uint64_t v10_d378 = (v10_d340 ^ 0x1c210000) | ~ (0xffb5ffe6 & ~ (0xa81ffe6 & ~ 0xfdb4c204)) | ~ 0x83210000 | 0x614e0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085d378 */
    *(uint64_t *)(frame + 0x760) = (v10_d378 > 0x99d0000 ? 1 : 0);  /* 0x10085d38c */
    *(uint64_t *)(frame + 0x750) = 0x1;  /* 0x10085d3c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x6b0)) + 0x1));  /* unresolved indirect jump */  /* 0x10085d3d8 */
    *(uint64_t *)(frame + 0x7a0) = 0x0;  /* 0x10085d438 */
    *(uint64_t *)(frame + 0x790) = 0x1;  /* 0x10085d484 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x6f0)) + 0x1));  /* unresolved indirect jump */  /* 0x10085d494 */
    *(uint64_t *)(frame + 0x730) = 0x1;  /* 0x10085d504 */
    uint64_t v14_d53c = (0xf46d84d2 & ~ 0xf52ba4b2) | ~ 0xf56fa4f2 | ~ 0x6bb60000 | ~ (0x6bb60000 | ~ (0xf46d84d2 & ~ 0xf52ba4b2) | ~ 0xf56fa4f2);  /* 0x10085d53c */
    *(uint64_t *)(frame + 0x720) = ((0x3db10000 | ~ v14_d53c) madd (0x3db10000 & ~ v14_d53c) | 0x2ee40000 < 0x4dbc0000 ? 1 : 0);  /* 0x10085d56c */
    uint64_t v14_d574 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x680)) + ((0x3db10000 | ~ v14_d53c) madd (0x3db10000 & ~ v14_d53c) | 0x2ee40000 < 0x4dbc0000 ? 1 : 0));  /* 0x10085d574 */
    goto *(v14_d574);  /* unresolved indirect jump */  /* 0x10085d57c */
    *(uint64_t *)(frame + 0x710) = *(uint32_t *)(frame + 0x0);  /* 0x10085d584 */
    uint64_t v8_d58c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x670)) + *(uint32_t *)(frame + 0x0));  /* 0x10085d58c */
    goto *(v8_d58c);  /* unresolved indirect jump */  /* 0x10085d594 */
    *(uint64_t *)(frame + 0xc80) = 0x1;  /* 0x10085d5f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xbe0)) + 0x1));  /* unresolved indirect jump */  /* 0x10085d608 */
    uint64_t v9_d658 = ((0xbef6ffdf & ~ 0xbcd6ad1f) + 0xa98b0000 | 0xf84f0000 madd (0xbef6ffdf & ~ 0xbcd6ad1f) + 0xa98b0000 & 0xf84f0000 == 0x538c0000 ? 1 : 0);  /* 0x10085d658 */
    *(uint64_t *)(frame + 0xc70) = v9_d658;  /* 0x10085d65c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xbd0)) + v9_d658));  /* unresolved indirect jump */  /* 0x10085d66c */
    *(uint64_t *)(frame + 0xc50) = 0x1;  /* 0x10085d6cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xbb0)) + 0x1));  /* unresolved indirect jump */  /* 0x10085d6dc */
    uint64_t v8_d760 = (0x32840000 & ~ 0x24b07edbd11e0000) | (0x24b07edbd11e0000 & ~ 0x32840000) ^ 0xab770000 | ~ (0x24b07edbd11e0000 | ~ 0x99f30000);  /* 0x10085d760 */
    *(uint64_t *)(frame + 0xd10) = (v8_d760 < 0xf5b50000 ? 1 : 0);  /* 0x10085d774 */
    uint64_t v8_d77c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xc70)) + (v8_d760 < 0xf5b50000 ? 1 : 0));  /* 0x10085d77c */
    goto *(v8_d77c);  /* unresolved indirect jump */  /* 0x10085d784 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018dd000);  /* 0x10085d78c */
    /* 0x10085d7b0: umull x8, w8, w9 */
    uint64_t v8_d7c0 = (0x7a56f938 & ~ 0x586dfb4d) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0xdbcf0000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085d7c0 */
    uint64_t v9_d7c8 = (v8_d7c0 - (0x7a56f938 & ~ 0x586dfb4d) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0xdbcf0000) ^ 0xb7f00000;  /* 0x10085d7c8 */
    uint64_t v8_d7d4 = (v8_d7c0 - (0x7a56f938 & ~ 0x586dfb4d) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0xdbcf0000) + (0xb7f00000 & ~ v9_d7c8 - 0xb7f00000);  /* 0x10085d7d4 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018dd000);  /* 0x10085d7ec */
    *(uint64_t *)(frame + 0xd00) = (v8_d7d4 < 0xe1af0000 ? 1 : 0);  /* 0x10085d7f0 */
    uint64_t v8_d7f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xc60)) + (v8_d7d4 < 0xe1af0000 ? 1 : 0));  /* 0x10085d7f8 */
    goto *(v8_d7f8);  /* unresolved indirect jump */  /* 0x10085d800 */
    *(uint64_t *)(frame + 0xce0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10085d818 */
    /* 0x10085d84c: eon w14, w14, w9 */
    uint64_t v14_d858 = (0xc82d97fb | ~ 0x52edb9e7) & ~ (0xc82d97fb & ~ 0x52edb9e7) + (0xe4e30000 & ~ (0xc82d97fb | ~ 0x52edb9e7) & ~ (0xc82d97fb & ~ 0x52edb9e7) - 0xe4e30000);  /* 0x10085d858 */
    *(uint64_t *)(frame + 0xcd0) = ((0x16b20000 | ~ (v14_d858 | ~ 0xfa820000)) != 0x74090000 ? 1 : 0);  /* 0x10085d870 */
    uint64_t v14_d878 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xc30)) + ((0x16b20000 | ~ (v14_d858 | ~ 0xfa820000)) != 0x74090000 ? 1 : 0));  /* 0x10085d878 */
    goto *(v14_d878);  /* unresolved indirect jump */  /* 0x10085d880 */
    /* 0x10085d8b0: umull x9, w9, w10 */
    uint64_t v9_d8b4 = (0x422409e8 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085d8b4 */
    *(uint64_t *)(frame + 0xb50) = ((v9_d8b4 + (0xfa820000 | ~ v9_d8b4)) != 0x308b0000 ? 1 : 0);  /* 0x10085d8d0 */
    uint64_t v9_d8d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xab0)) + ((v9_d8b4 + (0xfa820000 | ~ v9_d8b4)) != 0x308b0000 ? 1 : 0));  /* 0x10085d8d8 */
    goto *(v9_d8d8);  /* unresolved indirect jump */  /* 0x10085d8e0 */
    /* 0x10085d954: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xb30) = ((0x351bce0e5580000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0x9de30000 ? 1 : 0);  /* 0x10085d96c */
    uint64_t v15_d9ac = (0xfd35a85d / 0x72204f85) ^ 0x81000000 + (0xfd35a85d / 0x72204f85) & 0x81000000 + 0xd57f0000 - 0x31d10000 - 0xd57f0000 & 0xfc880000;  /* 0x10085d9ac */
    *(uint64_t *)(frame + 0xb20) = (v15_d9ac < 0xbf600000 ? 1 : 0);  /* 0x10085d9b8 */
    uint64_t v15_d9c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xa80)) + (v15_d9ac < 0xbf600000 ? 1 : 0));  /* 0x10085d9c0 */
    goto *(v15_d9c0);  /* unresolved indirect jump */  /* 0x10085d9c8 */
    *(uint64_t *)(frame + 0xb10) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085d9d4 */
    uint64_t v8_d9dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xa70)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085d9dc */
    goto *(v8_d9dc);  /* unresolved indirect jump */  /* 0x10085d9e4 */
    uint64_t v8_da94 = ((0x2dbfc954a8800000 & ~ 0xe4c40000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x2dbfc9544c440000 != 0x3b90000 ? 1 : 0);  /* 0x10085da94 */
    *(uint64_t *)(frame + 0x700) = v8_da94;  /* 0x10085da98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x660)) + v8_da94));  /* unresolved indirect jump */  /* 0x10085daa8 */
    /* 0x10085dab4: svc #0x80 */
    /* 0x10085dabc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_10085dad8;  /* 0x10085dac4 */
L_10085dac8:;
    /* 0x10085dad4: svc #0x80 */
L_10085dad8:;
    /* 0x10085db20: svc #0x80 */
    /* 0x10085db28: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_10085db44;  /* 0x10085db30 */
L_10085db34:;
    /* 0x10085db40: svc #0x80 */
L_10085db44:;
    *(uint64_t *)(frame + 0x6f0) = ((0x1568efae9 | ~ 0x23d50000) - 0x42550000 - 0x5f650000 + 0x42550000 < 0x8ac70000 ? 1 : 0);  /* 0x10085db44 */
    uint64_t v8_db4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x650)) + ((0x1568efae9 | ~ 0x23d50000) - 0x42550000 - 0x5f650000 + 0x42550000 < 0x8ac70000 ? 1 : 0));  /* 0x10085db4c */
    goto *(v8_db4c);  /* unresolved indirect jump */  /* 0x10085db54 */
    *(uint64_t *)(frame + 0x6d0) = 0x0;  /* 0x10085dbe8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x630)) + 0x0));  /* unresolved indirect jump */  /* 0x10085dc14 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x10085dc28 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x10085dc80 */
    *(uint64_t *)(frame + 0x6c0) = ((0x90220000 | ~ (0x99b22009 | ~ 0xf42a0000) + 0xb6af0000) < 0x6d510000 ? 1 : 0);  /* 0x10085dc84 */
    uint64_t v11_dc8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x620)) + ((0x90220000 | ~ (0x99b22009 | ~ 0xf42a0000) + 0xb6af0000) < 0x6d510000 ? 1 : 0));  /* 0x10085dc8c */
    goto *(v11_dc8c);  /* unresolved indirect jump */  /* 0x10085dc94 */
    *(uint64_t *)(frame + 0xb00) = ((0xffffffffa2b13282 & ~ 0x388c0000) + 0x5d0e0000 < 0x8bb0000 ? 1 : 0);  /* 0x10085dd08 */
    uint64_t v8_dd10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xa60)) + ((0xffffffffa2b13282 & ~ 0x388c0000) + 0x5d0e0000 < 0x8bb0000 ? 1 : 0));  /* 0x10085dd10 */
    goto *(v8_dd10);  /* unresolved indirect jump */  /* 0x10085dd18 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085dd24 */
    uint64_t v9_dd5c = (0x7ae3bf7d | ~ 0x6a9e8f67) - 0x5ea70000 - 0xad3d0000 + 0x5ea70000 | ~ 0x7d910000 * (0x7ae3bf7d | ~ 0x6a9e8f67) - 0x5ea70000 - 0xad3d0000 + 0x5ea70000 & ~ 0x7d910000;  /* 0x10085dd5c */
    uint64_t v8_dd68 = (0x7ae3bf7d | ~ 0x6a9e8f67) - 0x5ea70000 - 0xad3d0000 + 0x5ea70000 | 0x7d910000 madd (0x7ae3bf7d | ~ 0x6a9e8f67) - 0x5ea70000 - 0xad3d0000 + 0x5ea70000 & 0x7d910000;  /* 0x10085dd68 */
    uint64_t t_dd90 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085dd90 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085dda0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10085dda8 */
    *(uint64_t *)(frame + 0xaf0) = ((v8_dd68 + 0xd7850000) > 0xbb550000 ? 1 : 0);  /* 0x10085ddac */
    uint64_t v8_ddb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xa50)) + ((v8_dd68 + 0xd7850000) > 0xbb550000 ? 1 : 0));  /* 0x10085ddb4 */
    goto *(v8_ddb4);  /* unresolved indirect jump */  /* 0x10085ddbc */
    *(uint64_t *)(frame + 0xad0) = ((0x97b70000 | ~ (0xaa180000 & ~ 0x1de8b50dd) | (0x1de8b50dd & ~ 0xaa180000)) >= 0x70e90000 ? 1 : 0);  /* 0x10085de18 */
    uint64_t v8_de20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xa30)) + ((0x97b70000 | ~ (0xaa180000 & ~ 0x1de8b50dd) | (0x1de8b50dd & ~ 0xaa180000)) >= 0x70e90000 ? 1 : 0));  /* 0x10085de20 */
    goto *(v8_de20);  /* unresolved indirect jump */  /* 0x10085de2c */
    /* 0x10085de88: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb60) = ((0x7186687b5bbf0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0xcb80000 ? 1 : 0);  /* 0x10085dea0 */
    uint64_t v9_dea8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xac0)) + ((0x7186687b5bbf0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0xcb80000 ? 1 : 0));  /* 0x10085dea8 */
    goto *(v9_dea8);  /* unresolved indirect jump */  /* 0x10085deb0 */
    *(uint64_t *)(frame + 0xc) = 0x97910000;  /* 0x10085deb4 */
    uint64_t v8_df0c = (0x9a180000 & ~ 0xd441f4a8) | (0xd441f4a8 & ~ 0x9a180000) ^ (0x9a180000 & ~ 0x1f2d22f9) | (0x1f2d22f9 & ~ 0x9a180000) | ~ (0xd441f4a8 | ~ 0x1f2d22f9);  /* 0x10085df0c */
    /* 0x10085df24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe50) = ((v8_df0c ^ 0x12da0000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) * 0x3b8e0000 > 0xd03f0000 ? 1 : 0);  /* 0x10085df48 */
    uint64_t v8_df50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xdb0)) + ((v8_df0c ^ 0x12da0000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) * 0x3b8e0000 > 0xd03f0000 ? 1 : 0));  /* 0x10085df50 */
    goto *(v8_df50);  /* unresolved indirect jump */  /* 0x10085df58 */
    uint64_t t_df5c = sub_1001badf4(0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085df5c */
    uint64_t v8_dfac = (0xb48f0000 & ~ 0x8101004b) | (0x8101004b & ~ 0xb48f0000) + 0xacb90000 & ~ 0xb95f0000 - (0xb95f0000 & ~ (0xb48f0000 & ~ 0x8101004b) | (0x8101004b & ~ 0xb48f0000) + 0xacb90000);  /* 0x10085dfac */
    *(uint64_t *)(frame + 0xb90) = (v8_dfac > 0xf6240000 ? 1 : 0);  /* 0x10085dfc0 */
    uint64_t v8_dfc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xaf0)) + (v8_dfac > 0xf6240000 ? 1 : 0));  /* 0x10085dfc8 */
    goto *(v8_dfc8);  /* unresolved indirect jump */  /* 0x10085dfd0 */
    uint64_t t_dfd8 = sub_100825990(0x72af0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085dfd8 */
    uint64_t t_e020 = sub_100825990(0x72af0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085e020 */
    *(uint64_t *)(frame + 0xb80) = 0x0;  /* 0x10085e024 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xae0)) + 0x0));  /* unresolved indirect jump */  /* 0x10085e034 */
    uint64_t t_e040 = sub_100af9a94(0x72af0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085e040 */
    goto L_10085e0b4;  /* 0x10085e048 */
L_10085e04c:;
    *(uint64_t *)(frame + 0x7e0) = 0x0;  /* 0x10085e09c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x740)) + 0x0));  /* unresolved indirect jump */  /* 0x10085e0b0 */
L_10085e0b4:;
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x740);  /* 0x10085e0b4 */
    uint64_t v8_e148 = ((0x3d840000 & ~ 0x30b0000) | (0x30b0000 & ~ 0x3d840000) ^ 0x85f00000 | ~ (0x30b0000 | ~ 0xba760000) < 0x5cf50000 ? 1 : 0);  /* 0x10085e148 */
    *(uint64_t *)(frame + 0xa80) = v8_e148;  /* 0x10085e154 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x9e0)) + v8_e148));  /* unresolved indirect jump */  /* 0x10085e170 */
    /* 0x10085e17c: svc #0x80 */
    /* 0x10085e184: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_10085e1a0;  /* 0x10085e18c */
L_10085e190:;
    /* 0x10085e19c: svc #0x80 */
L_10085e1a0:;
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x10085e1ac */
    uint64_t v8_e1e8 = (0x44580000 | ~ (0xfffffffff4d84291 | ~ 0x4c7b0000)) | 0x93ce0000 & 0xa0710000 + (0x44580000 | ~ (0xfffffffff4d84291 | ~ 0x4c7b0000)) | 0x93ce0000 | 0xa0710000;  /* 0x10085e1e8 */
    /* 0x10085e204: svc #0x80 */
    /* 0x10085e20c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_10085e228;  /* 0x10085e214 */
L_10085e218:;
    /* 0x10085e224: svc #0x80 */
L_10085e228:;
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x10085e234 */
    *(uint64_t *)(frame + 0xa70) = (v8_e1e8 != 0x8cb80000 ? 1 : 0);  /* 0x10085e238 */
    uint64_t v8_e240 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x9d0)) + (v8_e1e8 != 0x8cb80000 ? 1 : 0));  /* 0x10085e240 */
    goto *(v8_e240);  /* unresolved indirect jump */  /* 0x10085e248 */
    *(uint64_t *)(frame + 0xc90) = 0x73da0000;  /* 0x10085e24c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xbf0)) + 0x73da0000));  /* unresolved indirect jump */  /* 0x10085e25c */
    uint64_t v9_e2ac = (0x5cac228c & ~ 0xa6ce1af6) | (0xa6ce1af6 & ~ 0x5cac228c) + 0x62390000 | 0x2160000 & ~ 0x9cd90000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e2ac */
    uint64_t v9_e2c0 = ((v9_e2ac - (0x5cac228c & ~ 0xa6ce1af6) | (0xa6ce1af6 & ~ 0x5cac228c) + 0x62390000 | 0x2160000 ^ 0x9cd90000) < 0xee040000 ? 1 : 0);  /* 0x10085e2c0 */
    *(uint64_t *)(frame + 0x380) = v9_e2c0;  /* 0x10085e2c4 */
    uint64_t v14_e31c = (0xf9ac0000 | ~ 0x105bdebb2c96e7d + 0x105bdebb2c96e7d) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0x69e40000;  /* 0x10085e31c */
    *(uint64_t *)(frame + 0x370) = (v14_e31c < 0x2c3a0000 ? 1 : 0);  /* 0x10085e328 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0x2d0)) + (v14_e31c < 0x2c3a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085e338 */
    return *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10085e358 */
    uint64_t t_e35c = sub_10084c734(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085e35c */
    uint64_t t_e364 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e35c);  /* 0x10085e364 */
    *(uint64_t *)(frame + 0xdb0) = 0x0;  /* 0x10085e3b0 */
    /* 0x10085e3f8: umull x14, w14, w11 */
    uint64_t v15_e408 = (0x1efc6a0bfe1b548 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xd7eb0000 * (0xd7eb0000 & ~ (0x1efc6a0bfe1b548 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* 0x10085e408 */
    uint64_t v14_e414 = (0x1efc6a0bfe1b548 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xd7eb0000 madd (0x1efc6a0bfe1b548 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & 0xd7eb0000;  /* 0x10085e414 */
    *(uint64_t *)(frame + 0xda0) = ((v14_e414 | 0x33ef0000) > 0x4fef0000 ? 1 : 0);  /* 0x10085e424 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd00)) + ((v14_e414 | 0x33ef0000) > 0x4fef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085e434 */
    uint64_t t_e43c = sub_100008000(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085e43c */
    *(uint64_t *)(frame + 0xbb0) = 0x1;  /* 0x10085e4a4 */
    *(uint64_t *)(frame + 0xba0) = ((0xd87cfefb / 0x17e89e6d) + 0xf3ad0000 - (0xf3ad0000 & (0xd87cfefb / 0x17e89e6d)) + 0xb56a0000 > 0xe96c0000 ? 1 : 0);  /* 0x10085e4e4 */
    uint64_t v13_e4ec = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xb00)) + ((0xd87cfefb / 0x17e89e6d) + 0xf3ad0000 - (0xf3ad0000 & (0xd87cfefb / 0x17e89e6d)) + 0xb56a0000 > 0xe96c0000 ? 1 : 0));  /* 0x10085e4ec */
    goto *(v13_e4ec);  /* unresolved indirect jump */  /* 0x10085e4f4 */
    uint64_t v8_e500 = ((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085e500 */
    *(uint64_t *)(frame + 0xdd0) = v8_e500;  /* 0x10085e504 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd30)) + v8_e500));  /* unresolved indirect jump */  /* 0x10085e518 */
    _objc_begin_catch(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e520 */
    uint64_t v9_e558 = (0xd181d13c & ~ 0x9b2a4799 - 0xd181d13c + 0x4aab96a5) | 0xc50c0000 & ~ t_e364 * (t_e364 & ~ (0xd181d13c & ~ 0x9b2a4799 - 0xd181d13c + 0x4aab96a5) | 0xc50c0000);  /* 0x10085e558 */
    uint64_t v8_e564 = (0xd181d13c & ~ 0x9b2a4799 - 0xd181d13c + 0x4aab96a5) | 0xc50c0000 | t_e364 madd (0xd181d13c & ~ 0x9b2a4799 - 0xd181d13c + 0x4aab96a5) | 0xc50c0000 & t_e364;  /* 0x10085e564 */
    _objc_begin_catch(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e588 */
    *(uint64_t *)(frame + 0x7d0) = ((v8_e564 | 0x26c80000) < 0x79b90000 ? 1 : 0);  /* 0x10085e58c */
    uint64_t v8_e594 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x730)) + ((v8_e564 | 0x26c80000) < 0x79b90000 ? 1 : 0));  /* 0x10085e594 */
    goto *(v8_e594);  /* unresolved indirect jump */  /* 0x10085e5a0 */
    *(uint64_t *)(frame + 0xbf0) = ((0xb7d26193 & ~ 0xb9e0000) - (0xb9e0000 & ~ 0xb7d26193) == 0xb52e0000 ? 1 : 0);  /* 0x10085e5fc */
    uint64_t v10_e604 = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xb50)) + ((0xb7d26193 & ~ 0xb9e0000) - (0xb9e0000 & ~ 0xb7d26193) == 0xb52e0000 ? 1 : 0));  /* 0x10085e604 */
    goto *(v10_e604);  /* unresolved indirect jump */  /* 0x10085e60c */
    uint64_t v10_e65c = (0x67080000 & ~ 0x42f2dfa2dfdf0da1) | (0x42f2dfa2dfdf0da1 & ~ 0x67080000) ^ (0x67080000 & ~ 0xc2ad0000) | (0xc2ad0000 & ~ 0x67080000);  /* 0x10085e65c */
    *(uint64_t *)(frame + 0xbe0) = ((v10_e65c & 0x4edc0000) == 0x28df0000 ? 1 : 0);  /* 0x10085e67c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xb40)) + ((v10_e65c & 0x4edc0000) == 0x28df0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085e68c */
    *(uint64_t *)(frame + 0xbc0) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085e698 */
    uint64_t v8_e6a0 = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xb20)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085e6a0 */
    goto *(v8_e6a0);  /* unresolved indirect jump */  /* 0x10085e6a8 */
    *(uint64_t *)(frame + 0xdf0) = 0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e6b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd50)) + 0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* unresolved indirect jump */  /* 0x10085e6c4 */
    *(uint64_t *)(frame + 0xde0) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085e6d0 */
    uint64_t v8_e6d8 = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd40)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085e6d8 */
    goto *(v8_e6d8);  /* unresolved indirect jump */  /* 0x10085e6e4 */
    _SecItemDelete(t_e364, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e6ec */
    uint64_t v9_e70c = (0xffffffff7113266a & ~ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) * (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0xffffffff7113266a;  /* 0x10085e70c */
    uint64_t v8_e718 = (0xffffffff7113266a | (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) madd (0xffffffff7113266a & (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x10085e718 */
    uint64_t v9_e724 = (v8_e718 & ~ (0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) * (0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ v8_e718;  /* 0x10085e724 */
    uint64_t v8_e730 = (v8_e718 | (0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) madd (v8_e718 & (0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* 0x10085e730 */
    _SecItemDelete(t_e364, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e748 */
    *(uint64_t *)(frame + 0xe10) = (v8_e730 == 0xaea90000 ? 1 : 0);  /* 0x10085e74c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd70)) + (v8_e730 == 0xaea90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085e75c */
    uint64_t v10_e760 = (fp - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e760 */
    uint64_t v10_e770 = (v10_e760 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e770 */
    uint64_t v10_e794 = 0x52f54e043f9c2b40 ^ (*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd70)) + (v8_e730 == 0xaea90000 ? 1 : 0))) + 0x52f54e043f9c2b40;  /* 0x10085e794 */
    uint64_t v10_e798 = v10_e794 - (0x52f54e043f9c2b40 & ~ (*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd70)) + (v8_e730 == 0xaea90000 ? 1 : 0))));  /* 0x10085e798 */
    uint64_t v12_e7e4 = (v10_e770 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e7e4 */
    *(uint64_t *)(frame + 0xe70) = ((v10_e798 ^ 0x361d0000) | 0xaea90000 madd (v10_e798 ^ 0x361d0000) & 0xaea90000 > 0xc6060000 ? 1 : 0);  /* 0x10085e7f4 */
    uint64_t v10_e7fc = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xdd0)) + ((v10_e798 ^ 0x361d0000) | 0xaea90000 madd (v10_e798 ^ 0x361d0000) & 0xaea90000 > 0xc6060000 ? 1 : 0));  /* 0x10085e7fc */
    goto *(v10_e7fc);  /* unresolved indirect jump */  /* 0x10085e804 */
    uint64_t v8_e874 = (0x329f0074 / 0x3e7d968e) | 0x429f0000 madd (0x329f0074 / 0x3e7d968e) & 0x429f0000 + 0xe0200000 & ~ 0xa1ec0000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e874 */
    uint64_t v8_e888 = ((v8_e874 - (0x329f0074 / 0x3e7d968e) | 0x429f0000 madd (0x329f0074 / 0x3e7d968e) & 0x429f0000 + 0xe0200000 ^ 0xa1ec0000) < 0x45b90000 ? 1 : 0);  /* 0x10085e888 */
    *(uint64_t *)(frame + 0xaa0) = v8_e888;  /* 0x10085e88c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xa00)) + v8_e888));  /* unresolved indirect jump */  /* 0x10085e89c */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e8a4 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e900 */
    *(uint64_t *)(frame + 0xa90) = 0x0;  /* 0x10085e904 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0x9f0)) + 0x0));  /* unresolved indirect jump */  /* 0x10085e914 */
    uint64_t t_e918 = (uint64_t)_objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085e918 */
    *(uint64_t *)(frame + 0x4) = t_e918;  /* 0x10085e924 */
    id r_e928 = [t_e918 UTF8String:*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)];  /* 0x10085e928 */
    uint64_t v8_e980 = (0xde420000 & ~ (0x47c1150c / 0xecacb0a0) + 0xe0710000) | (0x47c1150c / 0xecacb0a0) + 0xe0710000 & ~ 0xde420000 ^ 0xf8440000;  /* 0x10085e980 */
    uint64_t v10_e9a4 = (v8_e980 | ~ (0x47c1150c / 0xecacb0a0) + 0xe0710000 | ~ 0x26060000) & ~ 0x1a080000 * (0x1a080000 & ~ (v8_e980 | ~ (0x47c1150c / 0xecacb0a0) + 0xe0710000 | ~ 0x26060000));  /* 0x10085e9a4 */
    uint64_t v8_e9b0 = (v8_e980 | ~ (0x47c1150c / 0xecacb0a0) + 0xe0710000 | ~ 0x26060000) | 0x1a080000 madd (v8_e980 | ~ (0x47c1150c / 0xecacb0a0) + 0xe0710000 | ~ 0x26060000) & 0x1a080000;  /* 0x10085e9b0 */
    *(uint64_t *)(frame + 0xc20) = (v8_e9b0 == 0x9ac50000 ? 1 : 0);  /* 0x10085e9c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xb80)) + (v8_e9b0 == 0x9ac50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085e9d4 */
    uint64_t t_e9dc = sub_100825990(r_e928, @selector(UTF8String), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085e9dc */
    uint64_t t_ea28 = sub_100825990(r_e928, @selector(UTF8String), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085ea28 */
    *(uint64_t *)(frame + 0xc10) = ((0x904be0ac & ~ 0xf2d7e9) - (0xf2d7e9 & ~ 0x904be0ac) - 0xb1b40000 - 0x28a80000 + 0x164ec0000 > 0xdebc0000 ? 1 : 0);  /* 0x10085ea2c */
    uint64_t v8_ea34 = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xb70)) + ((0x904be0ac & ~ 0xf2d7e9) - (0xf2d7e9 & ~ 0x904be0ac) - 0xb1b40000 - 0x28a80000 + 0x164ec0000 > 0xdebc0000 ? 1 : 0));  /* 0x10085ea34 */
    goto *(v8_ea34);  /* unresolved indirect jump */  /* 0x10085ea3c */
    *(uint64_t *)(frame + 0x3a0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10085ea48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0x300)) + 0x8));  /* unresolved indirect jump */  /* 0x10085ea5c */
    uint64_t v8_eb04 = ((0xb4cd0000 & ~ 0x17458bd9b) | (0x17458bd9b & ~ 0xb4cd0000) ^ 0x38040000 | ~ (0x17458bd9b | ~ 0x48590000) & 0x38260000 < 0x3d020000 ? 1 : 0);  /* 0x10085eb04 */
    *(uint64_t *)(frame + 0xe20) = v8_eb04;  /* 0x10085eb08 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xd80)) + v8_eb04));  /* unresolved indirect jump */  /* 0x10085eb18 */
    *(uint64_t *)(frame + 0xd40) = 0x2a420000;  /* 0x10085eb1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xca0)) + 0x2a420000));  /* unresolved indirect jump */  /* 0x10085eb2c */
    *(uint64_t *)(frame + 0xd20) = (r_e928 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085eb3c */
    uint64_t v8_eb44 = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xc80)) + (r_e928 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085eb44 */
    goto *(v8_eb44);  /* unresolved indirect jump */  /* 0x10085eb4c */
    *(uint64_t *)(frame + 0xcb0) = 0;  /* 0x10085eb5c */
    /* 0x10085eb88: umull x14, w14, w11 */
    uint64_t v15_eba0 = (0x9b92c8ca >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x4ed70000 | ~ 0xffc60000 * (0x9b92c8ca >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x4ed70000 & ~ 0xffc60000;  /* 0x10085eba0 */
    uint64_t v14_ebac = (0x9b92c8ca >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x4ed70000 | 0xffc60000 madd (0x9b92c8ca >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x4ed70000 & 0xffc60000;  /* 0x10085ebac */
    *(uint64_t *)(frame + 0xca0) = (v14_ebac != 0x9de00000 ? 1 : 0);  /* 0x10085ebb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xc00)) + (v14_ebac != 0x9de00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085ebc8 */
    uint64_t v8_ebcc = (v12_e7e4 - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085ebcc */
    uint64_t t_ebd4 = sub_100860320(t_ea28, @selector(UTF8String), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085ebd4 */
    uint64_t t_ec20 = sub_100860320(t_ebd4, @selector(UTF8String), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085ec20 */
    *(uint64_t *)(frame + 0xe40) = ((r_e928 + 0x2a420000) + 0x24f20000 + 0x19f5fe47a < 0xfb8d0000 ? 1 : 0);  /* 0x10085ec24 */
    uint64_t v8_ec2c = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xda0)) + ((r_e928 + 0x2a420000) + 0x24f20000 + 0x19f5fe47a < 0xfb8d0000 ? 1 : 0));  /* 0x10085ec2c */
    goto *(v8_ec2c);  /* unresolved indirect jump */  /* 0x10085ec34 */
    uint64_t t_ec40 = sub_1001b04a0(t_ea28 + 0xf1ef0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085ec40 */
    _objc_retainAutoreleasedReturnValue(t_ec40);  /* 0x10085ec48 */
    /* 0x10085ec88: umull x8, w8, w9 */
    uint64_t v8_ec8c = (0xc86d4e888aa80000 | ~ r_e928) & ~ (0xc86d4e888aa80000 & r_e928) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085ec8c */
    uint64_t t_eca8 = sub_1001b04a0(t_ea28 + 0xf1ef0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), a3, a4, a5);  /* 0x10085eca8 */
    _objc_retainAutoreleasedReturnValue(t_eca8);  /* 0x10085ecb0 */
    *(uint64_t *)(frame + 0xc40) = (v8_ec8c == 0x2c990000 ? 1 : 0);  /* 0x10085ecb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xba0)) + (v8_ec8c == 0x2c990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085ecc4 */
    uint64_t v10_ece4 = (0x95cfd59d4db4ca74 | (*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xba0)) + (v8_ec8c == 0x2c990000 ? 1 : 0)))) & ~ (0x95cfd59d4db4ca74 ^ (*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xba0)) + (v8_ec8c == 0x2c990000 ? 1 : 0))));  /* 0x10085ece4 */
    *(uint64_t *)(frame + 0xd70) = ((0x95540000 | ~ (v10_ece4 | ~ 0x2c990000) & (0x2c990000 | ~ v10_ece4)) < 0x4b300000 ? 1 : 0);  /* 0x10085ed18 */
    uint64_t v10_ed20 = *(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xcd0)) + ((0x95540000 | ~ (v10_ece4 | ~ 0x2c990000) & (0x2c990000 | ~ v10_ece4)) < 0x4b300000 ? 1 : 0));  /* 0x10085ed20 */
    goto *(v10_ed20);  /* unresolved indirect jump */  /* 0x10085ed28 */
    _dispatch_after((v8_ec8c == 0x2c990000 ? 1 : 0), (t_ea28 != (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000);  /* 0x10085ed3c */
    uint64_t v9_ed74 = (0xc1ab69dc / 0x2963398) + 0x65060000 & ~ (t_ea28 ^ (0xc1ab69dc / 0x2963398) + 0x65060000) | ~ 0x6d10000 * (0xc1ab69dc / 0x2963398) + 0x65060000 & ~ (t_ea28 ^ (0xc1ab69dc / 0x2963398) + 0x65060000) & ~ 0x6d10000;  /* 0x10085ed74 */
    uint64_t v8_ed80 = (0xc1ab69dc / 0x2963398) + 0x65060000 & ~ (t_ea28 ^ (0xc1ab69dc / 0x2963398) + 0x65060000) | 0x6d10000 madd (0xc1ab69dc / 0x2963398) + 0x65060000 & ~ (t_ea28 ^ (0xc1ab69dc / 0x2963398) + 0x65060000) & 0x6d10000;  /* 0x10085ed80 */
    _dispatch_after((v8_ec8c == 0x2c990000 ? 1 : 0), (t_ea28 != (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000);  /* 0x10085eda4 */
    *(uint64_t *)(frame + 0xac0) = (v8_ed80 < 0x3c9e0000 ? 1 : 0);  /* 0x10085eda8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcc160000 + 0xa20)) + (v8_ed80 < 0x3c9e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085edb8 */
}

// ---- 0x10085edbc..0x100860320 (1369 insns) ----
uint64_t sub_10085edbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x510];
    uint64_t r_f4e8;
    uint64_t r_f5cc;
    uint64_t r_fe8c;
    uint64_t t_f284;
    uint64_t t_f28c;
    uint64_t t_f4f0;
    uint64_t t_f5d4;
    uint64_t t_f840;
    uint64_t t_f848;
    uint64_t t_fe94;
    uint64_t v10_f414;
    uint64_t v10_fc10;
    uint64_t v10_fc78;
    uint64_t v11_fc04;
    uint64_t v11_fda8;
    uint64_t v11_fdd8;
    uint64_t v11_fe60;
    uint64_t v11_fff4;
    uint64_t v14_f264;
    uint64_t v15_f33c;
    uint64_t v15_f354;
    uint64_t v16_fa48;
    uint64_t v8_2b4;
    uint64_t v8_f944;
    uint64_t v8_fef4;
    uint64_t v8_ff64;
    uint64_t v9_0;
    uint64_t v9_ee54;
    uint64_t v9_f930;
    uint64_t v9_fce8;
    uint64_t v9_ffcc;
L_10085edbc:;
    *(uint64_t *)(frame + 0x504) = 0x101c2bfc8;  /* 0x10085edec */
    uint64_t v9_ee54 = ((0xb403f1e8 | ~ (0xfdb7feff | ~ 0xaf806f7c)) madd (0xb403f1e8 & ~ (0xfdb7feff | ~ 0xaf806f7c)) & 0x51accc40 > 0xe084647b ? 1 : 0);  /* 0x10085ee54 */
    *(uint64_t *)(frame + 0x500) = v9_ee54;  /* 0x10085ee58 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c2bfd8;  /* 0x10085ee68 */
    *(uint64_t *)(frame + 0x4e4) = 0x101a2a2e0;  /* 0x10085ee74 */
    *(uint64_t *)(frame + 0x4e0) = 0x1ef42;  /* 0x10085ee84 */
    *(uint64_t *)(frame + 0x4d4) = 0x101a2a2e0;  /* 0x10085ee88 */
    *(uint64_t *)(frame + 0x4d0) = 0x1ef43;  /* 0x10085ee90 */
    *(uint64_t *)(frame + 0x4c4) = 0x101c2bfe8;  /* 0x10085ee9c */
    *(uint64_t *)(frame + 0x4b4) = 0x101c2bff8;  /* 0x10085eea8 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c2c008;  /* 0x10085eeb4 */
    *(uint64_t *)(frame + 0x494) = 0x101c2c018;  /* 0x10085eec0 */
    *(uint64_t *)(frame + 0x484) = 0x101a2a2e0;  /* 0x10085eec4 */
    *(uint64_t *)(frame + 0x480) = 0x1ef49;  /* 0x10085eecc */
    *(uint64_t *)(frame + 0x474) = 0x101c2c028;  /* 0x10085eed8 */
    *(uint64_t *)(frame + 0x464) = 0x101c2c038;  /* 0x10085eee4 */
    *(uint64_t *)(frame + 0x454) = 0x101a2a2e0;  /* 0x10085eee8 */
    *(uint64_t *)(frame + 0x450) = 0x1ef4c;  /* 0x10085eef0 */
    *(uint64_t *)(frame + 0x444) = 0x101c2c048;  /* 0x10085eefc */
    *(uint64_t *)(frame + 0x434) = 0x101c2c058;  /* 0x10085ef08 */
    *(uint64_t *)(frame + 0x424) = 0x101a2a2e0;  /* 0x10085ef0c */
    *(uint64_t *)(frame + 0x420) = 0x1ef50;  /* 0x10085ef14 */
    *(uint64_t *)(frame + 0x414) = 0x101c2c068;  /* 0x10085ef20 */
    *(uint64_t *)(frame + 0x404) = 0x101c2c078;  /* 0x10085ef2c */
    *(uint64_t *)(frame + 0x3f4) = 0x101c2c088;  /* 0x10085ef38 */
    *(uint64_t *)(frame + 0x3e4) = 0x101a2a2e0;  /* 0x10085ef3c */
    *(uint64_t *)(frame + 0x3e0) = 0x1ef55;  /* 0x10085ef44 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c2c098;  /* 0x10085ef50 */
    *(uint64_t *)(frame + 0x3c4) = 0x101c2c0a8;  /* 0x10085ef5c */
    *(uint64_t *)(frame + 0x3b4) = 0x101a2a2e0;  /* 0x10085ef70 */
    *(uint64_t *)(frame + 0x3b0) = 0x1ef58;  /* 0x10085ef80 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c2c0b8;  /* 0x10085ef8c */
    *(uint64_t *)(frame + 0x394) = 0x101c2c0c8;  /* 0x10085ef98 */
    *(uint64_t *)(frame + 0x384) = 0x101a2a2e0;  /* 0x10085ef9c */
    *(uint64_t *)(frame + 0x380) = 0x1ef60;  /* 0x10085efa4 */
    *(uint64_t *)(frame + 0x374) = 0x101a2a2e0;  /* 0x10085efa8 */
    *(uint64_t *)(frame + 0x370) = 0x1ef5c;  /* 0x10085efb0 */
    *(uint64_t *)(frame + 0x364) = 0x101c2c0d8;  /* 0x10085efbc */
    *(uint64_t *)(frame + 0x354) = 0x101c2c0e8;  /* 0x10085efc8 */
    *(uint64_t *)(frame + 0x344) = 0x101a2a2e0;  /* 0x10085efcc */
    *(uint64_t *)(frame + 0x340) = 0x1ef82;  /* 0x10085efd0 */
    *(uint64_t *)(frame + 0x334) = 0x101a2a2e0;  /* 0x10085efd4 */
    *(uint64_t *)(frame + 0x330) = 0x1ef82;  /* 0x10085efe0 */
    *(uint64_t *)(frame + 0x324) = 0x101c2c0f8;  /* 0x10085efe4 */
    *(uint64_t *)(frame + 0x314) = 0x101c2c108;  /* 0x10085eff8 */
    *(uint64_t *)(frame + 0x304) = 0x101c2c118;  /* 0x10085effc */
    *(uint64_t *)(frame + 0x2f4) = 0x101c2c128;  /* 0x10085f008 */
    *(uint64_t *)(frame + 0x2e4) = 0x101a2a2e0;  /* 0x10085f00c */
    *(uint64_t *)(frame + 0x2e0) = 0x1ef66;  /* 0x10085f014 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c2c138;  /* 0x10085f028 */
    *(uint64_t *)(frame + 0x2c4) = 0x101c2c148;  /* 0x10085f02c */
    *(uint64_t *)(frame + 0x2b4) = 0x101a2a2e0;  /* 0x10085f030 */
    *(uint64_t *)(frame + 0x2b0) = 0x1ef69;  /* 0x10085f040 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c2c158;  /* 0x10085f044 */
    *(uint64_t *)(frame + 0x294) = 0x101c2c168;  /* 0x10085f058 */
    *(uint64_t *)(frame + 0x284) = 0x101c2c178;  /* 0x10085f05c */
    *(uint64_t *)(frame + 0x274) = 0x101c2c188;  /* 0x10085f068 */
    *(uint64_t *)(frame + 0x264) = 0x101a2a2e0;  /* 0x10085f06c */
    *(uint64_t *)(frame + 0x260) = 0x1ef6f;  /* 0x10085f074 */
    *(uint64_t *)(frame + 0x254) = 0x101a2a2e0;  /* 0x10085f078 */
    *(uint64_t *)(frame + 0x250) = 0x1ef70;  /* 0x10085f080 */
    *(uint64_t *)(frame + 0x244) = 0x101a2a2e0;  /* 0x10085f084 */
    *(uint64_t *)(frame + 0x240) = 0x1ef72;  /* 0x10085f08c */
    *(uint64_t *)(frame + 0x234) = 0x101c2c198;  /* 0x10085f0a0 */
    *(uint64_t *)(frame + 0x224) = 0x101c2c1a8;  /* 0x10085f0a4 */
    *(uint64_t *)(frame + 0x214) = 0x101a2a2e0;  /* 0x10085f0a8 */
    *(uint64_t *)(frame + 0x210) = 0x1ef75;  /* 0x10085f0b8 */
    *(uint64_t *)(frame + 0x204) = 0x101c2c1b8;  /* 0x10085f0bc */
    *(uint64_t *)(frame + 0x1f4) = 0x101c2c1c8;  /* 0x10085f0c8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101a2a2e0;  /* 0x10085f0cc */
    *(uint64_t *)(frame + 0x1e0) = 0x1ef79;  /* 0x10085f0d4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c2c1d8;  /* 0x10085f0e8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c2c1e8;  /* 0x10085f0ec */
    *(uint64_t *)(frame + 0x1b4) = 0x101a2a2e0;  /* 0x10085f0f0 */
    *(uint64_t *)(frame + 0x1b0) = 0x1ef81;  /* 0x10085f0f8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101a2a2e0;  /* 0x10085f0fc */
    *(uint64_t *)(frame + 0x1a0) = 0x1ef7d;  /* 0x10085f104 */
    *(uint64_t *)(frame + 0x190) = 0x1ef7e;  /* 0x10085f10c */
    *(uint64_t *)(frame + 0x194) = 0x101a2a2e0;  /* 0x10085f118 */
    *(uint64_t *)(frame + 0x184) = 0x101c2c1f8;  /* 0x10085f11c */
    *(uint64_t *)(frame + 0x174) = 0x101c2c208;  /* 0x10085f128 */
    *(uint64_t *)(frame + 0x164) = 0x101a2a2e0;  /* 0x10085f12c */
    *(uint64_t *)(frame + 0x160) = 0x1ef81;  /* 0x10085f130 */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x10085f134 */
    *(uint64_t *)(frame + 0x150) = 0x1ef82;  /* 0x10085f138 */
    *(uint64_t *)(frame + 0x144) = 0x101c2c218;  /* 0x10085f144 */
    *(uint64_t *)(frame + 0x134) = 0x101c2c228;  /* 0x10085f150 */
    *(uint64_t *)(frame + 0x124) = 0x101a2a2e0;  /* 0x10085f154 */
    *(uint64_t *)(frame + 0x120) = 0x1ef40;  /* 0x10085f15c */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x10085f160 */
    *(uint64_t *)(frame + 0x110) = 0x1ef44;  /* 0x10085f168 */
    *(uint64_t *)(frame + 0x104) = 0x101a2a2e0;  /* 0x10085f16c */
    *(uint64_t *)(frame + 0x100) = 0x1ef47;  /* 0x10085f174 */
    *(uint64_t *)(frame + 0xf4) = 0x101a2a2e0;  /* 0x10085f178 */
    *(uint64_t *)(frame + 0xf0) = 0x1ef4a;  /* 0x10085f180 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x10085f184 */
    *(uint64_t *)(frame + 0xe0) = 0x1ef4e;  /* 0x10085f18c */
    *(uint64_t *)(frame + 0xd4) = 0x101a2a2e0;  /* 0x10085f190 */
    *(uint64_t *)(frame + 0xd0) = 0x1ef51;  /* 0x10085f198 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x10085f19c */
    *(uint64_t *)(frame + 0xc0) = 0x1ef56;  /* 0x10085f1a4 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x10085f1a8 */
    *(uint64_t *)(frame + 0xb0) = 0x1ef59;  /* 0x10085f1b0 */
    *(uint64_t *)(frame + 0xa4) = 0x101a2a2e0;  /* 0x10085f1b4 */
    *(uint64_t *)(frame + 0xa0) = 0x1ef5d;  /* 0x10085f1bc */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x10085f1c0 */
    *(uint64_t *)(frame + 0x90) = 0x1ef61;  /* 0x10085f1c8 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x10085f1cc */
    *(uint64_t *)(frame + 0x80) = 0x1ef64;  /* 0x10085f1d4 */
    *(uint64_t *)(frame + 0x74) = 0x101a2a2e0;  /* 0x10085f1d8 */
    *(uint64_t *)(frame + 0x70) = 0x1ef67;  /* 0x10085f1e0 */
    *(uint64_t *)(frame + 0x64) = 0x101a2a2e0;  /* 0x10085f1e4 */
    *(uint64_t *)(frame + 0x60) = 0x1ef6a;  /* 0x10085f1ec */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x10085f1f0 */
    *(uint64_t *)(frame + 0x50) = 0x1ef6d;  /* 0x10085f1f8 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x10085f1fc */
    *(uint64_t *)(frame + 0x40) = 0x1ef73;  /* 0x10085f204 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x10085f208 */
    *(uint64_t *)(frame + 0x30) = 0x1ef76;  /* 0x10085f210 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x10085f214 */
    *(uint64_t *)(frame + 0x20) = 0x1ef7a;  /* 0x10085f21c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x10085f220 */
    *(uint64_t *)(frame + 0x10) = 0x1ef7f;  /* 0x10085f228 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x10085f22c */
    *(uint64_t *)(frame + 0x0) = 0x1ef83;  /* 0x10085f234 */
    goto *(dispatch_101c2bfc8[v9_ee54]);  /* table 101c2bfc8, 64 entries; first: 0x100860110, 0x1008600f8, 0x100860184, 0x1008600f8, 0x100860228, 0x100860228 ... */  /* 0x10085f23c */
    uint64_t v14_f264 = ((dispatch_table_101c2bfc8[v9_ee54] + 0x1ef82) + (*(uint32_t *)(0x1ef7f + 0xe9c)) ^ 0x866098 | 0x1ef83 > 0x27ab3967 ? 1 : 0);  /* 0x10085f264 */
    *(uint64_t *)(frame + 0x310) = v14_f264;  /* 0x10085f26c */
    goto *(dispatch_101c2c108[v14_f264]);  /* table 101c2c108, 64 entries; first: 0x10085f240, 0x10085f280, 0x10085f318, 0x10085f318, 0x10085f318, 0x10085f374 ... */  /* 0x10085f27c */
    uint64_t t_f284 = sub_1001b04a0(x13 + 0xd49, 0x81, a2, a3, a4, a5);  /* 0x10085f284 */
    uint64_t t_f28c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f284);  /* 0x10085f28c */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x10085f2fc */
    uint64_t v15_f33c = (0x1f0be207 & ~ 0xc6fce8e8) | (0xc6fce8e8 & ~ 0x1f0be207) ^ (0x1f0be207 & ~ 0x3dcd7038) | (0x3dcd7038 & ~ 0x1f0be207) & 0x81e8a628;  /* 0x10085f33c */
    uint64_t v15_f354 = (v15_f33c ^ 0xc1944b2a) + (v15_f33c & 0xc1944b2a) | 0xb45c0470 & ~ (v15_f33c ^ 0xc1944b2a) + (v15_f33c & 0xc1944b2a) ^ 0xb45c0470;  /* 0x10085f354 */
    *(uint64_t *)(frame + 0x2f0) = (v15_f354 != 0x9fbf08b8 ? 1 : 0);  /* 0x10085f360 */
    if ((v15_f354 != 0x9fbf08b8 ) goto L_10085f374;  /* 0x10085f370 */
    goto L_10085f318;  /* 0x10085f370 */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x10085f3d4 */
    goto L_10085f3e8;  /* dispatch[1] */  /* 0x10085f3e4 */
    /* 0x10085f408: eon w10, w10, w8 */
    uint64_t v10_f414 = (0x41d3af21 | ~ 0x82a4427f) & ~ (0x41d3af21 & ~ 0x82a4427f) & ~ 0xaf8a9fb4 << 0x1 - (0x41d3af21 | ~ 0x82a4427f) & ~ (0x41d3af21 & ~ 0x82a4427f);  /* 0x10085f414 */
    /* 0x10085f42c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2c0) = ((0x3d7c5915 & ~ v10_f414) | (v10_f414 & ~ 0x3d7c5915) >> 0x3a < 0xf1958d8 ? 1 : 0);  /* 0x10085f444 */
    if (((0x3d7c5915 & ~ v10_f414) | (v10_f414 & ~ 0x3d7c5915) >> 0x3a < 0xf1958d8 ) goto L_10085f458;  /* 0x10085f454 */
    goto L_10085f3e8;  /* 0x10085f454 */
    *(uint64_t *)(frame + 0x2a0) = 0x1;  /* 0x10085f474 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x10085f4c8 */
    goto L_10085f490;  /* dispatch[1] */  /* 0x10085f4d8 */
    id r_f4e8 = objc_msgSend(x19, 0xb96b3eb2);  /* 0x10085f4e8 */
    uint64_t t_f4f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f4e8);  /* 0x10085f4f0 */
    *(uint64_t *)(frame + 0x280) = ((0xcd0b6fde & ~ 0x2bb092a7 - 0xcd0b6fde + 0x24736111a) < 0xabec95b7 ? 1 : 0);  /* 0x10085f548 */
    /* 0x10085f578: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x10085f5a8 */
    goto L_10085f56c;  /* dispatch[0] */  /* 0x10085f5b8 */
    id r_f5cc = objc_msgSend(t_f4f0, 0xb96b3eb2);  /* 0x10085f5cc */
    uint64_t t_f5d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f5cc);  /* 0x10085f5d4 */
    *(uint64_t *)(0x10207b000 + 0x268) = t_f5d4;  /* 0x10085f5e0 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x10085f640 */
    goto L_10085f65c;  /* dispatch[1] */  /* 0x10085f650 */
    _objc_release(0xb96b3eb2);  /* 0x10085f658 */
    _objc_release(0xb96b3eb2);  /* 0x10085f660 */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x10085f668 */
    goto *(0x8008554d0085f67c);  /* unresolved indirect jump */  /* 0x10085f678 */
    /* 0x10085f6bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x200) = 0x0;  /* 0x10085f6ec */
    goto L_100860290;  /* dispatch[0] */  /* 0x10085f6fc */
    _objc_release(t_f4f0);  /* 0x10085f708 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x10085f754 */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x10085f7a0 */
    goto L_10085f770;  /* dispatch[1] */  /* 0x10085f7b0 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x10085f7c4 */
    /* 0x10085f7fc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x10085f80c */
    goto L_10085f820;  /* dispatch[1] */  /* 0x10085f81c */
    _objc_release(t_f28c);  /* 0x10085f824 */
    goto L_100860088;  /* 0x10085f828 */
L_10085f82c:;
    goto L_100860088;  /* 0x10085f830 */
L_10085f834:;
    __Unwind_Resume(0, 0xb96b3eb2, *(uint64_t *)(0x10207b000 + 0x108));  /* 0x10085f838 */
    uint64_t t_f840 = (uint64_t)_NSTemporaryDirectory(0, 0xb96b3eb2, *(uint64_t *)(0x10207b000 + 0x108));  /* 0x10085f840 */
    uint64_t t_f848 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f840);  /* 0x10085f848 */
    *(uint64_t *)(frame + 0x3d0) = ((0x8d149d07 | ~ 0x2fdfb9bb) & (0x2fdfb9bb | ~ 0x8d149d07) >= 0xacff298a ? 1 : 0);  /* 0x10085f8d8 */
    if (((0x8d149d07 | ~ 0x2fdfb9bb) & (0x2fdfb9bb | ~ 0x8d149d07) >= 0xacff298a ) goto L_10085f8f4;  /* 0x10085f8e8 */
    goto L_10085f8ec;  /* 0x10085f8e8 */
    _objc_release(t_f28c);  /* 0x10085f8f0 */
    uint64_t v9_f930 = (0xc1d82e88 & ~ 0xd02c88f3) | ~ 0xd1fcaefb & 0x46d8cd3c | (0xc1d82e88 & ~ 0xd02c88f3) | ~ 0xd1fcaefb & ~ 0x46d8cd3c ^ (0x46d8cd3c & ~ 0xa560f412) | (0xa560f412 & ~ 0x46d8cd3c);  /* 0x10085f930 */
    uint64_t v8_f944 = (0x49b59153 | ~ (v9_f930 | ~ (0xc1d82e88 & ~ 0xd02c88f3) | ~ 0xd1fcaefb | ~ 0xa560f412)) & ~ (0x49b59153 & ~ (v9_f930 | ~ (0xc1d82e88 & ~ 0xd02c88f3) | ~ 0xd1fcaefb | ~ 0xa560f412));  /* 0x10085f944 */
    _objc_release(t_f28c);  /* 0x10085f964 */
    *(uint64_t *)(frame + 0x3c0) = ((v8_f944 + 0xa7de7900) == 0x81297462 ? 1 : 0);  /* 0x10085f968 */
    if (((v8_f944 + 0xa7de7900) == 0x81297462 ) goto L_10085f8f4;  /* 0x10085f978 */
    goto L_10085f97c;  /* 0x10085f978 */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x10085f9fc */
    uint64_t v16_fa48 = ((0xf4153af9 | ~ 0x701bc652) & ~ (0xf4153af9 & ~ 0x701bc652) | ~ 0x2af37a08 - 0x9abd90c6 + 0x140ddd603 > 0xc32afc8c ? 1 : 0);  /* 0x10085fa48 */
    *(uint64_t *)(frame + 0x390) = v16_fa48;  /* 0x10085fa4c */
    goto *(dispatch_101c2c0c8[v16_fa48]);  /* table 101c2c0c8, 64 entries; first: 0x10085fa80, 0x10085fa14, 0x100860040, 0x100860040, 0x100860040, 0x100860088 ... */  /* 0x10085fa5c */
    *(uint64_t *)(frame + 0x3f0) = (dispatch_table_101c2c0c8[v16_fa48] == 0x0 ? 1 : 0);  /* 0x10085fa68 */
    if ((dispatch_table_101c2c0c8[v16_fa48] == 0x0 ) goto L_10085f83c;  /* 0x10085fa7c */
    goto L_10085fa80;  /* 0x10085fa7c */
    *(uint64_t *)(frame + 0x320) = 0x1;  /* 0x10085fabc */
    goto L_10085fae0;  /* dispatch[1] */  /* 0x10085fadc */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x10085fb0c */
    goto L_10085f280;  /* dispatch[1] */  /* 0x10085fb1c */
    _objc_release(t_f28c);  /* 0x10085fb24 */
    /* 0x10085fb44: umull x8, w8, w9 */
    _objc_release(t_f28c);  /* 0x10085fb70 */
    *(uint64_t *)(frame + 0x130) = ((0x0 | t_f28c) & ~ (0x0 & t_f28c) | 0xa560f412 < 0x4fff0d03 ? 1 : 0);  /* 0x10085fb74 */
    if (((0x0 | t_f28c) & ~ (0x0 & t_f28c) | 0xa560f412 < 0x4fff0d03 ) goto L_10085fb20;  /* 0x10085fb84 */
    goto L_10085f834;  /* 0x10085fb84 */
    [t_f28c length:*(uint64_t *)(0x10207b000 + 0x108)];  /* 0x10085fb98 */
    uint64_t v11_fc04 = (0x84a44615 & ~ 0x29000126) | (0x29000126 & ~ 0x84a44615) ^ 0x60022010 & ~ 0x9bddd6e5 | ~ 0x65c262c7 * (0x84a44615 & ~ 0x29000126) | (0x29000126 & ~ 0x84a44615) ^ 0x60022010 & ~ 0x9bddd6e5 & ~ 0x65c262c7;  /* 0x10085fc04 */
    uint64_t v10_fc10 = (0x65c262c7 | ~ (0x84a44615 & ~ 0x29000126) | (0x29000126 & ~ 0x84a44615) ^ 0x60022010 & ~ 0x9bddd6e5) madd (0x65c262c7 & ~ (0x84a44615 & ~ 0x29000126) | (0x29000126 & ~ 0x84a44615) ^ 0x60022010 & ~ 0x9bddd6e5);  /* 0x10085fc10 */
    *(uint64_t *)(frame + 0x440) = (v10_fc10 < 0x789008a1 ? 1 : 0);  /* 0x10085fc24 */
    if ((v10_fc10 < 0x789008a1 ) goto L_10085fc38;  /* 0x10085fc34 */
    goto L_10085fc38;  /* 0x10085fc34 */
    /* 0x10085fc70: eon w10, w10, w8 */
    uint64_t v10_fc78 = (0x621031723407d8c8 | ~ 0x11f8e71) | ~ 0x62103172351fdef9 + (0x621031723407d8c8 | ~ 0x11f8e71) | ~ 0x62103172351fdef9 - (0x621031723407d8c8 | ~ 0x11f8e71) | ~ 0x62103172351fdef9 & ~ 0xccbd040e;  /* 0x10085fc78 */
    *(uint64_t *)(frame + 0x430) = (v10_fc78 != 0x20cc492b ? 1 : 0);  /* 0x10085fc8c */
    if ((v10_fc78 != 0x20cc492b ) goto L_10085fca0;  /* 0x10085fc9c */
    goto L_10085fc38;  /* 0x10085fc9c */
    /* 0x10085fce0: umull x10, w9, w10 */
    uint64_t v9_fce8 = (0x9f4ba3d6 | ~ 0x2134963f + 0x2134963f) + 0x1 + (0x8e184bf | ~ (0x9f4ba3d6 | ~ 0x2134963f + 0x2134963f) + 0x1) + 0x1 - 0x0;  /* 0x10085fce8 */
    *(uint64_t *)(frame + 0x410) = ((0xb846d5b6 | (v9_fce8 + 0x0)) > 0x8c20cf0d ? 1 : 0);  /* 0x10085fd0c */
    *(uint64_t *)(frame + 0x400) = ((0x19871094 & ~ 0xe5eb49a1) * 0x6e2ae1d4 == 0x13a30ba5 ? 1 : 0);  /* 0x10085fd4c */
    if (((0x19871094 & ~ 0xe5eb49a1) * 0x6e2ae1d4 == 0x13a30ba5 ) goto L_10085fd28;  /* 0x10085fd5c */
    goto L_10085fa60;  /* 0x10085fd5c */
    uint64_t v11_fda8 = (0x27088b01 & ~ (0x61aa30c6 | ~ 0x3969922a + 0x3969922a) + 0x1) | (0x61aa30c6 | ~ 0x3969922a + 0x3969922a) + 0x1 & ~ 0x27088b01;  /* 0x10085fda8 */
    uint64_t v11_fdd8 = (v11_fda8 ^ 0xfe6e9a2) | ~ (0x61aa30c6 | ~ 0x3969922a + 0x3969922a) + 0x1 | ~ 0x28ee62a3 + 0x4b1b094d - (v11_fda8 ^ 0xfe6e9a2) | ~ (0x61aa30c6 | ~ 0x3969922a + 0x3969922a) + 0x1 | ~ 0x28ee62a3 & 0x4b1b094d;  /* 0x10085fdd8 */
    *(uint64_t *)(frame + 0x470) = ((v11_fdd8 ^ 0x8a68b228) > 0x1630a446 ? 1 : 0);  /* 0x10085fdf8 */
    if (((v11_fdd8 ^ 0x8a68b228) > 0x1630a446 ) goto L_10085fe0c;  /* 0x10085fe08 */
    goto L_10085fe0c;  /* 0x10085fe08 */
    /* 0x10085fe28: umull x11, w11, w12 */
    uint64_t v11_fe60 = (0x1fc79fdb & ~ 0xec8c511e) | (0xec8c511e & ~ 0x1fc79fdb) ^ (0x1fc79fdb & ~ 0x59b68b8f) | (0x59b68b8f & ~ 0x1fc79fdb) | ~ (0xec8c511e | ~ 0x59b68b8f);  /* 0x10085fe60 */
    *(uint64_t *)(frame + 0x460) = (v11_fe60 < 0x70b83fa8 ? 1 : 0);  /* 0x10085fe74 */
    if ((v11_fe60 < 0x70b83fa8 ) goto L_10085fe0c;  /* 0x10085fe84 */
    goto L_10085fb88;  /* 0x10085fe84 */
    id r_fe8c = [t_f28c length:*(uint64_t *)(0x10207b000 + 0x108)];  /* 0x10085fe8c */
    uint64_t t_fe94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fe8c);  /* 0x10085fe94 */
    uint64_t v8_fef4 = 0x79e4bd5 & ~ (0x9d57a0e5 & ~ 0x3e45f3d1) + 0xb593b04a | ~ 0x242275ed & (0x40241c5 | ~ (0x9d57a0e5 & ~ 0x3e45f3d1) + 0xb593b04a);  /* 0x10085fef4 */
    *(uint64_t *)(frame + 0x4a0) = (v8_fef4 > 0xda27f5c2 ? 1 : 0);  /* 0x10085ff08 */
    if ((v8_fef4 > 0xda27f5c2 ) goto L_10085ff1c;  /* 0x10085ff18 */
    goto L_10085ff24;  /* 0x10085ff18 */
    _objc_release(t_f28c);  /* 0x10085ff20 */
    uint64_t v8_ff64 = (0x461369ef & ~ 0xfc4f2e5d) | 0xf8bef10f madd (0x461369ef & ~ 0xfc4f2e5d) & 0xf8bef10f & ~ 0x8d4a36bf << 0x1 - (0x461369ef & ~ 0xfc4f2e5d) | 0xf8bef10f madd (0x461369ef & ~ 0xfc4f2e5d) & 0xf8bef10f ^ 0x8d4a36bf;  /* 0x10085ff64 */
    _objc_release(t_f28c);  /* 0x10085ff7c */
    *(uint64_t *)(frame + 0x490) = (v8_ff64 == 0xec440940 ? 1 : 0);  /* 0x10085ff80 */
    if ((v8_ff64 == 0xec440940 ) goto L_10085ff24;  /* 0x10085ff90 */
    goto L_10085fd60;  /* 0x10085ff90 */
    uint64_t v9_ffcc = (0xd402b02c & ~ 0xb2bb01e2) - (0xb2bb01e2 & ~ 0xd402b02c) + (0xd402b02c & ~ 0xb2bb01e2) - (0xb2bb01e2 & ~ 0xd402b02c) ^ 0x636e47c2;  /* 0x10085ffcc */
    uint64_t v11_fff4 = (v9_ffcc - (0xd402b02c & ~ 0xb2bb01e2) - (0xb2bb01e2 & ~ 0xd402b02c) & ~ 0x636e47c2) - 0xdb116e46 | ~ 0x9e659ad1 * (v9_ffcc - (0xd402b02c & ~ 0xb2bb01e2) - (0xb2bb01e2 & ~ 0xd402b02c) & ~ 0x636e47c2) - 0xdb116e46 & ~ 0x9e659ad1;  /* 0x10085fff4 */
    uint64_t v9_0 = (v9_ffcc - (0xd402b02c & ~ 0xb2bb01e2) - (0xb2bb01e2 & ~ 0xd402b02c) & ~ 0x636e47c2) - 0xdb116e46 | 0x9e659ad1 madd (v9_ffcc - (0xd402b02c & ~ 0xb2bb01e2) - (0xb2bb01e2 & ~ 0xd402b02c) & ~ 0x636e47c2) - 0xdb116e46 & 0x9e659ad1;  /* 0x100860000 */
    *(uint64_t *)(frame + 0x360) = (v9_0 > 0x5ae38861 ? 1 : 0);  /* 0x100860014 */
    /* 0x100860058: umull x15, w15, w11 */
    /* 0x100860064: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x350) = 0x1;  /* 0x100860074 */
    goto L_100860088;  /* dispatch[1] */  /* 0x100860084 */
L_100860088:;
    /* 0x1008600cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x1008600e4 */
    goto L_10085fb28;  /* dispatch[0] */  /* 0x1008600f4 */
    _NSSearchPathForDirectoriesInDomains(0x5, 0x1, 0x1);  /* 0x100860104 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10086010c */
    _NSSearchPathForDirectoriesInDomains(0x5, 0x1, 0x1);  /* 0x100860164 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10086016c */
    *(uint64_t *)(frame + 0x4f0) = ((0x3119a92de12f57d0 & 0) - 0x40a2f1a4 > 0xd2f2e294 ? 1 : 0);  /* 0x100860170 */
    if (((0x3119a92de12f57d0 & 0) - 0x40a2f1a4 > 0xd2f2e294 ) goto L_1008600f8;  /* 0x100860180 */
    goto L_100860184;  /* 0x100860180 */
    *(uint64_t *)(frame + 0x4c0) = 0x0;  /* 0x1008601fc */
    /* 0x100860234: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100860264 */
    goto L_100860228;  /* dispatch[0] */  /* 0x100860274 */
    _objc_release(0x40a2f1a4);  /* 0x10086027c */
    _objc_release(0x6fe6fbb4);  /* 0x100860284 */
    _objc_release(0);  /* 0x10086028c */
    uint64_t v8_2b4 = (0x1494a7d8 / 0x5cd63f5a) | 0x270c83b2 & ~ ((0x3119a92de12f57d0 & 0) - 0x40a2f1a4 > 0xd2f2e294 ? 1 : 0) ^ (0x1494a7d8 / 0x5cd63f5a) | 0x270c83b2;  /* 0x1008602b4 */
    _objc_release(0x40a2f1a4);  /* 0x1008602d8 */
    _objc_release(0x6fe6fbb4);  /* 0x1008602e0 */
    _objc_release(0);  /* 0x1008602e8 */
    *(uint64_t *)(frame + 0x1f0) = ((0 & ~ v8_2b4) | (v8_2b4 & ~ 0) > 0xdfef89a3 ? 1 : 0);  /* 0x1008602ec */
    if (((0 & ~ v8_2b4) | (v8_2b4 & ~ 0) > 0xdfef89a3 ) goto L_100860278;  /* 0x1008602fc */
    goto L_100860300;  /* 0x1008602fc */
    return 0;  /* 0x10086031c */
}
