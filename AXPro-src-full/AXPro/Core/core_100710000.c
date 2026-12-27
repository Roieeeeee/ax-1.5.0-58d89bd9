// C / non-method helpers around 0x100710000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10071d7f0..0x100720464 (2845 insns) ----
uint64_t sub_10071d7f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb90];
    uint64_t r_e0d4;
    uint64_t r_e0ec;
    uint64_t r_e6a8;
    uint64_t r_f2f4;
    uint64_t r_f320;
    uint64_t r_f40c;
    uint64_t r_fef8;
    uint64_t t_e0bc;
    uint64_t t_e2d0;
    uint64_t t_e2d8;
    uint64_t t_e6b0;
    uint64_t t_e850;
    uint64_t t_e858;
    uint64_t t_f028;
    uint64_t t_f2fc;
    uint64_t t_f574;
    uint64_t t_f57c;
    uint64_t t_f7e4;
    uint64_t t_f7ec;
    uint64_t t_fca8;
    uint64_t t_ff00;
    uint64_t v10_264;
    uint64_t v10_314;
    uint64_t v10_e154;
    uint64_t v10_f384;
    uint64_t v10_f4ec;
    uint64_t v10_f5d8;
    uint64_t v11_e138;
    uint64_t v11_e7c0;
    uint64_t v11_e8a0;
    uint64_t v11_f220;
    uint64_t v14_1f4;
    uint64_t v14_e4c0;
    uint64_t v14_f154;
    uint64_t v14_f3e0;
    uint64_t v14_f64c;
    uint64_t v14_fc30;
    uint64_t v15_e298;
    uint64_t v15_e830;
    uint64_t v16_e28c;
    uint64_t v16_e820;
    uint64_t v8_280;
    uint64_t v8_318;
    uint64_t v8_e61c;
    uint64_t v8_ee10;
    uint64_t v8_ee64;
    uint64_t v8_efd4;
    uint64_t v8_f018;
    uint64_t v8_f06c;
    uint64_t v8_f468;
    uint64_t v8_fdb4;
    uint64_t v9_d884;
    uint64_t v9_e090;
    uint64_t v9_e8ac;
    uint64_t v9_ea64;
    uint64_t v9_ee58;
L_10071d7f0:;
    *(uint64_t *)(frame + 0xa50) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10071d828 */
    *(uint64_t *)(frame + 0xa48) = 0x101bffc58;  /* 0x10071d838 */
    uint64_t v9_d884 = (0xac6c12ab / 0x3dd7dc83) ^ 0xca0bba01 & 0xfe2bba8d | ~ (0xac6c12ab / 0x3dd7dc83) ^ 0x3420008c | ~ 0xfe2bba8d - 0x3184196;  /* 0x10071d884 */
    *(uint64_t *)(frame + 0xa44) = (v9_d884 < 0xe2db219 ? 1 : 0);  /* 0x10071d898 */
    *(uint64_t *)(frame + 0xa38) = 0x101bffc68;  /* 0x10071d8a8 */
    *(uint64_t *)(frame + 0xa28) = 0x101a2a2e0;  /* 0x10071d8b4 */
    *(uint64_t *)(frame + 0xa24) = 0x19588;  /* 0x10071d8c4 */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x10071d8c8 */
    *(uint64_t *)(frame + 0xa14) = 0x19589;  /* 0x10071d8d0 */
    *(uint64_t *)(frame + 0xa08) = 0x101a2a2e0;  /* 0x10071d8d4 */
    *(uint64_t *)(frame + 0xa04) = 0x1958b;  /* 0x10071d8dc */
    *(uint64_t *)(frame + 0x9f8) = 0x101bffc78;  /* 0x10071d8e8 */
    *(uint64_t *)(frame + 0x9e8) = 0x101bffc88;  /* 0x10071d8f4 */
    *(uint64_t *)(frame + 0x9d8) = 0x101bffc98;  /* 0x10071d900 */
    *(uint64_t *)(frame + 0x9c8) = 0x101a2a2e0;  /* 0x10071d904 */
    *(uint64_t *)(frame + 0x9c4) = 0x19590;  /* 0x10071d90c */
    *(uint64_t *)(frame + 0x9b8) = 0x101bffca8;  /* 0x10071d918 */
    *(uint64_t *)(frame + 0x9a8) = 0x101bffcb8;  /* 0x10071d924 */
    *(uint64_t *)(frame + 0x998) = 0x101bffcc8;  /* 0x10071d930 */
    *(uint64_t *)(frame + 0x988) = 0x101bffcd8;  /* 0x10071d93c */
    *(uint64_t *)(frame + 0x978) = 0x101a2a2e0;  /* 0x10071d940 */
    *(uint64_t *)(frame + 0x974) = 0x19596;  /* 0x10071d950 */
    *(uint64_t *)(frame + 0x968) = 0x101bffce8;  /* 0x10071d95c */
    *(uint64_t *)(frame + 0x958) = 0x101bffcf8;  /* 0x10071d968 */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x10071d97c */
    *(uint64_t *)(frame + 0x944) = 0x19599;  /* 0x10071d984 */
    *(uint64_t *)(frame + 0x938) = 0x101bffd08;  /* 0x10071d990 */
    *(uint64_t *)(frame + 0x928) = 0x101bffd18;  /* 0x10071d99c */
    *(uint64_t *)(frame + 0x918) = 0x101a2a2e0;  /* 0x10071d9a0 */
    *(uint64_t *)(frame + 0x914) = 0x1959d;  /* 0x10071d9a8 */
    *(uint64_t *)(frame + 0x908) = 0x101a2a2e0;  /* 0x10071d9ac */
    *(uint64_t *)(frame + 0x904) = 0x1959e;  /* 0x10071d9b4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x10071d9b8 */
    *(uint64_t *)(frame + 0x8f4) = 0x1959f;  /* 0x10071d9c0 */
    *(uint64_t *)(frame + 0x8e8) = 0x101bffd28;  /* 0x10071d9cc */
    *(uint64_t *)(frame + 0x8d8) = 0x101bffd38;  /* 0x10071d9d8 */
    *(uint64_t *)(frame + 0x8c8) = 0x101bffd48;  /* 0x10071d9e4 */
    *(uint64_t *)(frame + 0x8b8) = 0x101bffd58;  /* 0x10071d9f0 */
    *(uint64_t *)(frame + 0x8a8) = 0x101bffd68;  /* 0x10071d9fc */
    *(uint64_t *)(frame + 0x898) = 0x101a2a2e0;  /* 0x10071da00 */
    *(uint64_t *)(frame + 0x894) = 0x195a7;  /* 0x10071da08 */
    *(uint64_t *)(frame + 0x888) = 0x101bffd78;  /* 0x10071da14 */
    *(uint64_t *)(frame + 0x878) = 0x101bffd88;  /* 0x10071da20 */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x10071da24 */
    *(uint64_t *)(frame + 0x864) = 0x195b4;  /* 0x10071da2c */
    *(uint64_t *)(frame + 0x858) = 0x101bffd98;  /* 0x10071da38 */
    *(uint64_t *)(frame + 0x848) = 0x101bffda8;  /* 0x10071da44 */
    *(uint64_t *)(frame + 0x838) = 0x101a2a2e0;  /* 0x10071da48 */
    *(uint64_t *)(frame + 0x834) = 0x195ad;  /* 0x10071da50 */
    *(uint64_t *)(frame + 0x828) = 0x101bffdb8;  /* 0x10071da5c */
    *(uint64_t *)(frame + 0x818) = 0x101bffdc8;  /* 0x10071da68 */
    *(uint64_t *)(frame + 0x808) = 0x101bffdd8;  /* 0x10071da74 */
    *(uint64_t *)(frame + 0x7f8) = 0x101bffde8;  /* 0x10071da80 */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x10071da84 */
    *(uint64_t *)(frame + 0x7e4) = 0x195b3;  /* 0x10071da8c */
    *(uint64_t *)(frame + 0x7d8) = 0x101a2a2e0;  /* 0x10071da90 */
    *(uint64_t *)(frame + 0x7d4) = 0x195b4;  /* 0x10071da9c */
    *(uint64_t *)(frame + 0x7c8) = 0x101bffdf8;  /* 0x10071daa0 */
    *(uint64_t *)(frame + 0x7b8) = 0x101bffe08;  /* 0x10071dab4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101bffe18;  /* 0x10071dab8 */
    *(uint64_t *)(frame + 0x798) = 0x101bffe28;  /* 0x10071dac4 */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x10071dac8 */
    *(uint64_t *)(frame + 0x784) = 0x195ba;  /* 0x10071dad0 */
    *(uint64_t *)(frame + 0x778) = 0x101bffe38;  /* 0x10071dae4 */
    *(uint64_t *)(frame + 0x768) = 0x101bffe48;  /* 0x10071dae8 */
    *(uint64_t *)(frame + 0x758) = 0x101a2a2e0;  /* 0x10071daec */
    *(uint64_t *)(frame + 0x754) = 0x195bd;  /* 0x10071dafc */
    *(uint64_t *)(frame + 0x748) = 0x101bffe58;  /* 0x10071db00 */
    *(uint64_t *)(frame + 0x738) = 0x101bffe68;  /* 0x10071db14 */
    *(uint64_t *)(frame + 0x728) = 0x101bffe78;  /* 0x10071db18 */
    *(uint64_t *)(frame + 0x718) = 0x101bffe88;  /* 0x10071db24 */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x10071db28 */
    *(uint64_t *)(frame + 0x704) = 0x195c3;  /* 0x10071db30 */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x10071db34 */
    *(uint64_t *)(frame + 0x6f4) = 0x195c4;  /* 0x10071db44 */
    *(uint64_t *)(frame + 0x6e8) = 0x101bffe98;  /* 0x10071db48 */
    *(uint64_t *)(frame + 0x6d8) = 0x101bffea8;  /* 0x10071db5c */
    *(uint64_t *)(frame + 0x6c8) = 0x101bffeb8;  /* 0x10071db60 */
    *(uint64_t *)(frame + 0x6b8) = 0x101bffec8;  /* 0x10071db6c */
    *(uint64_t *)(frame + 0x6a8) = 0x101a2a2e0;  /* 0x10071db70 */
    *(uint64_t *)(frame + 0x6a4) = 0x195ca;  /* 0x10071db78 */
    *(uint64_t *)(frame + 0x698) = 0x101bffed8;  /* 0x10071db8c */
    *(uint64_t *)(frame + 0x688) = 0x101bffee8;  /* 0x10071db90 */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x10071db94 */
    *(uint64_t *)(frame + 0x674) = 0x195cd;  /* 0x10071dba4 */
    *(uint64_t *)(frame + 0x668) = 0x101bffef8;  /* 0x10071dba8 */
    *(uint64_t *)(frame + 0x658) = 0x101bfff08;  /* 0x10071dbb4 */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x10071dbb8 */
    *(uint64_t *)(frame + 0x644) = 0x195d1;  /* 0x10071dbc0 */
    *(uint64_t *)(frame + 0x638) = 0x101a2a2e0;  /* 0x10071dbc4 */
    *(uint64_t *)(frame + 0x634) = 0x195d2;  /* 0x10071dbd4 */
    *(uint64_t *)(frame + 0x628) = 0x101bfff18;  /* 0x10071dbd8 */
    *(uint64_t *)(frame + 0x618) = 0x101bfff28;  /* 0x10071dbe4 */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x10071dbe8 */
    *(uint64_t *)(frame + 0x604) = 0x195d6;  /* 0x10071dbf0 */
    *(uint64_t *)(frame + 0x5f8) = 0x101bfff38;  /* 0x10071dc04 */
    *(uint64_t *)(frame + 0x5e8) = 0x101bfff48;  /* 0x10071dc08 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x10071dc0c */
    *(uint64_t *)(frame + 0x5d4) = 0x195d9;  /* 0x10071dc1c */
    *(uint64_t *)(frame + 0x5c8) = 0x101bfff58;  /* 0x10071dc20 */
    *(uint64_t *)(frame + 0x5b8) = 0x101bfff68;  /* 0x10071dc2c */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x10071dc30 */
    *(uint64_t *)(frame + 0x5a4) = 0x195dd;  /* 0x10071dc38 */
    *(uint64_t *)(frame + 0x598) = 0x101bfff78;  /* 0x10071dc4c */
    *(uint64_t *)(frame + 0x588) = 0x101bfff88;  /* 0x10071dc50 */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x10071dc54 */
    *(uint64_t *)(frame + 0x574) = 0x1960d;  /* 0x10071dc58 */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x10071dc5c */
    *(uint64_t *)(frame + 0x564) = 0x195e1;  /* 0x10071dc64 */
    *(uint64_t *)(frame + 0x558) = 0x101bfff98;  /* 0x10071dc70 */
    *(uint64_t *)(frame + 0x548) = 0x101bfffa8;  /* 0x10071dc7c */
    *(uint64_t *)(frame + 0x538) = 0x101a2a2e0;  /* 0x10071dc80 */
    *(uint64_t *)(frame + 0x534) = 0x195e4;  /* 0x10071dc88 */
    *(uint64_t *)(frame + 0x528) = 0x101bfffb8;  /* 0x10071dc94 */
    *(uint64_t *)(frame + 0x518) = 0x101bfffc8;  /* 0x10071dca0 */
    *(uint64_t *)(frame + 0x508) = 0x101a2a2e0;  /* 0x10071dca4 */
    *(uint64_t *)(frame + 0x504) = 0x1960d;  /* 0x10071dca8 */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x10071dcac */
    *(uint64_t *)(frame + 0x4f4) = 0x195e8;  /* 0x10071dcb4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101bfffd8;  /* 0x10071dcc0 */
    *(uint64_t *)(frame + 0x4d8) = 0x101bfffe8;  /* 0x10071dccc */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x10071dcd0 */
    *(uint64_t *)(frame + 0x4c4) = 0x1960a;  /* 0x10071dcd8 */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x10071dcdc */
    *(uint64_t *)(frame + 0x4b4) = 0x195ec;  /* 0x10071dce4 */
    *(uint64_t *)(frame + 0x4a8) = 0x101bffff8;  /* 0x10071dcf0 */
    *(uint64_t *)(frame + 0x498) = 0x101c00008;  /* 0x10071dcfc */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x10071dd00 */
    *(uint64_t *)(frame + 0x484) = 0x19609;  /* 0x10071dd08 */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x10071dd0c */
    *(uint64_t *)(frame + 0x474) = 0x195f0;  /* 0x10071dd14 */
    *(uint64_t *)(frame + 0x468) = 0x101c00018;  /* 0x10071dd20 */
    *(uint64_t *)(frame + 0x458) = 0x101c00028;  /* 0x10071dd2c */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x10071dd30 */
    *(uint64_t *)(frame + 0x444) = 0x19606;  /* 0x10071dd38 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x10071dd3c */
    *(uint64_t *)(frame + 0x434) = 0x195f4;  /* 0x10071dd44 */
    *(uint64_t *)(frame + 0x428) = 0x101c00038;  /* 0x10071dd50 */
    *(uint64_t *)(frame + 0x418) = 0x101c00048;  /* 0x10071dd5c */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x10071dd60 */
    *(uint64_t *)(frame + 0x404) = 0x19603;  /* 0x10071dd68 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x10071dd6c */
    *(uint64_t *)(frame + 0x3f4) = 0x195f8;  /* 0x10071dd74 */
    *(uint64_t *)(frame + 0x3e8) = 0x101a2a2e0;  /* 0x10071dd78 */
    *(uint64_t *)(frame + 0x3e4) = 0x19600;  /* 0x10071dd80 */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x10071dd84 */
    *(uint64_t *)(frame + 0x3d4) = 0x195fa;  /* 0x10071dd8c */
    *(uint64_t *)(frame + 0x3c8) = 0x101c00058;  /* 0x10071dd98 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c00068;  /* 0x10071dda4 */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x10071dda8 */
    *(uint64_t *)(frame + 0x3a4) = 0x195fd;  /* 0x10071ddb0 */
    *(uint64_t *)(frame + 0x398) = 0x101c00078;  /* 0x10071ddbc */
    *(uint64_t *)(frame + 0x388) = 0x101c00088;  /* 0x10071ddc8 */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x10071ddcc */
    *(uint64_t *)(frame + 0x374) = 0x19600;  /* 0x10071ddd0 */
    *(uint64_t *)(frame + 0x368) = 0x101c00098;  /* 0x10071dde4 */
    *(uint64_t *)(frame + 0x358) = 0x101c000a8;  /* 0x10071dde8 */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x10071ddec */
    *(uint64_t *)(frame + 0x344) = 0x19603;  /* 0x10071ddf0 */
    *(uint64_t *)(frame + 0x338) = 0x101c000b8;  /* 0x10071ddfc */
    *(uint64_t *)(frame + 0x328) = 0x101c000c8;  /* 0x10071de08 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x10071de0c */
    *(uint64_t *)(frame + 0x314) = 0x19606;  /* 0x10071de10 */
    *(uint64_t *)(frame + 0x308) = 0x101c000d8;  /* 0x10071de1c */
    *(uint64_t *)(frame + 0x2f8) = 0x101c000e8;  /* 0x10071de28 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x10071de2c */
    *(uint64_t *)(frame + 0x2e4) = 0x19609;  /* 0x10071de30 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x10071de34 */
    *(uint64_t *)(frame + 0x2d4) = 0x1960a;  /* 0x10071de38 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c000f8;  /* 0x10071de44 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c00108;  /* 0x10071de50 */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x10071de54 */
    *(uint64_t *)(frame + 0x2a4) = 0x1960d;  /* 0x10071de58 */
    *(uint64_t *)(frame + 0x298) = 0x101c00118;  /* 0x10071de64 */
    *(uint64_t *)(frame + 0x288) = 0x101c00128;  /* 0x10071de70 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x10071de74 */
    *(uint64_t *)(frame + 0x274) = 0x19586;  /* 0x10071de7c */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x10071de80 */
    *(uint64_t *)(frame + 0x264) = 0x1958d;  /* 0x10071de88 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x10071de8c */
    *(uint64_t *)(frame + 0x254) = 0x19591;  /* 0x10071de94 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x10071de98 */
    *(uint64_t *)(frame + 0x244) = 0x19594;  /* 0x10071dea0 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x10071dea4 */
    *(uint64_t *)(frame + 0x234) = 0x19597;  /* 0x10071deac */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x10071deb0 */
    *(uint64_t *)(frame + 0x224) = 0x1959a;  /* 0x10071deb8 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x10071debc */
    *(uint64_t *)(frame + 0x214) = 0x195a1;  /* 0x10071dec4 */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x10071dec8 */
    *(uint64_t *)(frame + 0x204) = 0x195a5;  /* 0x10071ded0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x10071ded4 */
    *(uint64_t *)(frame + 0x1f4) = 0x195a8;  /* 0x10071dedc */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x10071dee0 */
    *(uint64_t *)(frame + 0x1e4) = 0x195ab;  /* 0x10071dee8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x10071deec */
    *(uint64_t *)(frame + 0x1d4) = 0x195ae;  /* 0x10071def4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x10071def8 */
    *(uint64_t *)(frame + 0x1c4) = 0x195b1;  /* 0x10071df00 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x10071df04 */
    *(uint64_t *)(frame + 0x1b4) = 0x195b5;  /* 0x10071df0c */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x10071df10 */
    *(uint64_t *)(frame + 0x1a4) = 0x195b8;  /* 0x10071df18 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x10071df1c */
    *(uint64_t *)(frame + 0x194) = 0x195bb;  /* 0x10071df24 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x10071df28 */
    *(uint64_t *)(frame + 0x184) = 0x195be;  /* 0x10071df30 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x10071df34 */
    *(uint64_t *)(frame + 0x174) = 0x195c1;  /* 0x10071df3c */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x10071df40 */
    *(uint64_t *)(frame + 0x164) = 0x195c5;  /* 0x10071df48 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x10071df4c */
    *(uint64_t *)(frame + 0x154) = 0x195c8;  /* 0x10071df54 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x10071df58 */
    *(uint64_t *)(frame + 0x144) = 0x195cb;  /* 0x10071df60 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x10071df64 */
    *(uint64_t *)(frame + 0x134) = 0x195ce;  /* 0x10071df6c */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x10071df70 */
    *(uint64_t *)(frame + 0x124) = 0x195d3;  /* 0x10071df78 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x10071df7c */
    *(uint64_t *)(frame + 0x114) = 0x195d7;  /* 0x10071df84 */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x10071df88 */
    *(uint64_t *)(frame + 0x104) = 0x195da;  /* 0x10071df90 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x10071df94 */
    *(uint64_t *)(frame + 0xf4) = 0x195de;  /* 0x10071df9c */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x10071dfa0 */
    *(uint64_t *)(frame + 0xe4) = 0x195e2;  /* 0x10071dfa8 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x10071dfac */
    *(uint64_t *)(frame + 0xd4) = 0x195e5;  /* 0x10071dfb4 */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x10071dfb8 */
    *(uint64_t *)(frame + 0xc4) = 0x195e9;  /* 0x10071dfc0 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x10071dfc4 */
    *(uint64_t *)(frame + 0xb4) = 0x195ed;  /* 0x10071dfcc */
    *(uint64_t *)(frame + 0xa8) = 0x101a2a2e0;  /* 0x10071dfd0 */
    *(uint64_t *)(frame + 0xa4) = 0x195f1;  /* 0x10071dfd8 */
    *(uint64_t *)(frame + 0x98) = 0x101a2a2e0;  /* 0x10071dfdc */
    *(uint64_t *)(frame + 0x94) = 0x195f5;  /* 0x10071dfe4 */
    *(uint64_t *)(frame + 0x88) = 0x101a2a2e0;  /* 0x10071dfe8 */
    *(uint64_t *)(frame + 0x84) = 0x195fb;  /* 0x10071dff0 */
    *(uint64_t *)(frame + 0x78) = 0x101a2a2e0;  /* 0x10071dff4 */
    *(uint64_t *)(frame + 0x74) = 0x195fe;  /* 0x10071dffc */
    *(uint64_t *)(frame + 0x68) = 0x101a2a2e0;  /* 0x10071e000 */
    *(uint64_t *)(frame + 0x64) = 0x19601;  /* 0x10071e008 */
    *(uint64_t *)(frame + 0x58) = 0x101a2a2e0;  /* 0x10071e00c */
    *(uint64_t *)(frame + 0x54) = 0x19604;  /* 0x10071e014 */
    *(uint64_t *)(frame + 0x48) = 0x101a2a2e0;  /* 0x10071e018 */
    *(uint64_t *)(frame + 0x44) = 0x19607;  /* 0x10071e020 */
    *(uint64_t *)(frame + 0x38) = 0x101a2a2e0;  /* 0x10071e024 */
    *(uint64_t *)(frame + 0x34) = 0x1960b;  /* 0x10071e02c */
    *(uint64_t *)(frame + 0x28) = 0x101a2a2e0;  /* 0x10071e030 */
    *(uint64_t *)(frame + 0x24) = 0x1960e;  /* 0x10071e038 */
    if ((v9_d884 < 0xe2db219 ) goto L_10071e04c;  /* 0x10071e040 */
    goto L_10071e054;  /* 0x10071e040 */
    *(uint64_t *)(frame + 0x10) = 0x101c00098;  /* 0x10071e044 */
    goto L_10071fc3c;  /* 0x10071e048 */
L_10071e04c:;
    uint64_t v9_e090 = ((0x3b518ed3 / 0x2a321b9b) | 0xca1062c9 ^ 0x4770f6bf + 0x4d42c0d7 + (0x3b518ed3 / 0x2a321b9b) | 0xca1062c9 & ~ 0x4770f6bf < 0x2554d1e3 ? 1 : 0);  /* 0x10071e090 */
    *(uint64_t *)(frame + 0xa34) = v9_e090;  /* 0x10071e09c */
    goto *(dispatch_101bffc68[v9_e090]);  /* table 101bffc68, 64 entries; first: 0x10071e0b0, 0x10071e04c, 0x10071e17c, 0x10071e17c, 0x10071e1bc, 0x10071e17c ... */  /* 0x10071e0ac */
    uint64_t t_e0bc = (uint64_t)_objc_retain(a0);  /* 0x10071e0bc */
    id r_e0d4 = objc_msgSend(0x4008000000000212, x25);  /* 0x10071e0d4 */
    id r_e0ec = objc_msgSend(a0, x23);  /* 0x10071e0ec */
    /* 0x10071e120: umull x9, w9, w10 */
    uint64_t v11_e138 = (0xa93cc4ec / 0x8399745d) * 0x1ae9b0b0 >> 0x3a & ~ 0x3bfcda8e * (0x3bfcda8e & ~ (0xa93cc4ec / 0x8399745d) * 0x1ae9b0b0 >> 0x3a);  /* 0x10071e138 */
    uint64_t v10_e154 = ((0xa93cc4ec / 0x8399745d) * 0x1ae9b0b0 >> 0x3a | 0x3bfcda8e madd (0xa93cc4ec / 0x8399745d) * 0x1ae9b0b0 >> 0x3a & 0xe > 0x64d35191 ? 1 : 0);  /* 0x10071e154 */
    *(uint64_t *)(frame + 0x9f4) = v10_e154;  /* 0x10071e15c */
    /* 0x10071e190: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x9e4) = (0xfe7f9125 < (0x77e15357 / 0xfd134675) + 0x9c1ef6cb * 0xcde402e1 - 0x0 + 0x0 ? 1 : 0);  /* 0x10071e1a8 */
    if ((0xfe7f9125 < (0x77e15357 / 0xfd134675) + 0x9c1ef6cb * 0xcde402e1 - 0x0 + 0x0 ) goto L_10071e17c;  /* 0x10071e1b8 */
    goto L_10071e1bc;  /* 0x10071e1b8 */
    *(uint64_t *)(frame + 0x9d4) = r_e0ec;  /* 0x10071e1bc */
    goto *(dispatch_101bffc98[r_e0ec]);  /* table 101bffc98, 64 entries; first: 0x10071e1d8, 0x10071e1e0, 0x10071e260, 0x10071e260, 0x10071e2c8, 0x10071e260 ... */  /* 0x10071e1d4 */
    goto L_10071f314;  /* 0x10071e1dc */
L_10071e1e0:;
    *(uint64_t *)(frame + 0x9b4) = ((0x17d905dd7695ce0 & ~ 0x99c6316d) << 0x1 - 0x17d905d4eaf6d8d == 0xd64846f ? 1 : 0);  /* 0x10071e24c */
    uint64_t v16_e28c = (0x796c99e5 & ~ 0xac234018 - 0x796c99e5 + 0xd54fd9fd) & ~ 0xd3f5caf2 * (0xd3f5caf2 & ~ (0x796c99e5 & ~ 0xac234018 - 0x796c99e5 + 0xd54fd9fd));  /* 0x10071e28c */
    uint64_t v15_e298 = (0x796c99e5 & ~ 0xac234018 - 0x796c99e5 + 0xd54fd9fd) | 0xd3f5caf2 madd (0x796c99e5 & ~ 0xac234018 - 0x796c99e5 + 0xd54fd9fd) & 0xd3f5caf2;  /* 0x10071e298 */
    *(uint64_t *)(frame + 0x9a4) = ((v15_e298 + (v15_e298 ^ 0x4a8e9d66)) - (v15_e298 & ~ 0x4a8e9d66) == 0xd09906fc ? 1 : 0);  /* 0x10071e2b4 */
    if (((v15_e298 + (v15_e298 ^ 0x4a8e9d66)) - (v15_e298 & ~ 0x4a8e9d66) == 0xd09906fc ) goto L_10071e260;  /* 0x10071e2c4 */
    goto L_10071e2c8;  /* 0x10071e2c4 */
    uint64_t t_e2d0 = sub_1001b04a0(0x1018e268c, 0x81, r_e0d4, a3, a4, a5);  /* 0x10071e2d0 */
    uint64_t t_e2d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e2d0);  /* 0x10071e2d8 */
    *(uint64_t *)(frame + 0x994) = 0x1;  /* 0x10071e334 */
    /* 0x10071e368: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x984) = 0x1;  /* 0x10071e380 */
    goto L_10071e394;  /* dispatch[1] */  /* 0x10071e390 */
    /* 0x10071e420: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x10071e440 */
    goto L_10071f1e4;  /* dispatch[1] */  /* 0x10071e450 */
    *(uint64_t *)(frame + 0x10) = t_e2d8;  /* 0x10071e454 */
    *(uint64_t *)(frame + 0x594) = 0x1;  /* 0x10071e46c */
    uint64_t v14_e4c0 = (0x1265205c / 0xa263a03b) | 0xaf0a2281 madd (0x1265205c / 0xa263a03b) & 0xaf0a2281 + 0xb4ede8d1 & ~ 0xc542a249 << 0x1 - (0x1265205c / 0xa263a03b) | 0xaf0a2281 madd (0x1265205c / 0xa263a03b) & 0xaf0a2281 + 0xb4ede8d1 ^ 0xc542a249;  /* 0x10071e4c0 */
    *(uint64_t *)(frame + 0x584) = (v14_e4c0 > 0x6c934980 ? 1 : 0);  /* 0x10071e4cc */
    if ((v14_e4c0 > 0x6c934980 ) goto L_10071ef28;  /* 0x10071e4dc */
    goto L_10071e488;  /* 0x10071e4dc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10071e518;  /* 0x10071e4f4 */
L_10071e4f8:;
    return t_e2d8;  /* 0x10071e514 */
L_10071e518:;
    ___stack_chk_fail(t_e2d8, 0x81, r_e0d4);  /* 0x10071e518 */
    *(uint64_t *)(frame + 0x774) = 0x0;  /* 0x10071e56c */
    goto L_10071e584;  /* dispatch[0] */  /* 0x10071e57c */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x10071e5c4 */
    goto L_10071e5d8;  /* dispatch[1] */  /* 0x10071e5d4 */
    uint64_t v8_e61c = (0x3780b384 | ~ 0x962c546) & (0x962c546 | ~ 0x3780b384) | ~ 0x30db6142 + 0xbde56a79 - (0xbde56a79 & ~ (0x3780b384 | ~ 0x962c546) & (0x962c546 | ~ 0x3780b384) | ~ 0x30db6142);  /* 0x10071e61c */
    *(uint64_t *)(frame + 0x744) = ((v8_e61c + (v8_e61c & 0xd6771e33 - 0xd6771e33)) > 0xa501c7b0 ? 1 : 0);  /* 0x10071e644 */
    /* 0x10071e67c: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x734) = 0x0;  /* 0x10071e690 */
    goto L_10071e6a4;  /* dispatch[0] */  /* 0x10071e6a0 */
    id r_e6a8 = [0x4008000000000213 numberWithBool:0x1];  /* 0x10071e6a8 */
    uint64_t t_e6b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e6a8);  /* 0x10071e6b0 */
    *(uint64_t *)(frame + 0x18) = t_e6b0;  /* 0x10071e6b4 */
    /* 0x10071e6d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x10071e704 */
    /* 0x10071e740: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x10071e750 */
    goto L_10071e764;  /* dispatch[1] */  /* 0x10071e760 */
    *(uint64_t *)((frame + 0x0) - 0x10) = t_e6b0;  /* 0x10071e768 */
    uint64_t v11_e7c0 = (0x1794ba4d | ~ 0xd2f2b2f9) & ~ (0x1794ba4d & ~ 0xd2f2b2f9) ^ 0xff01ffff & 0xe3130473 | (0x1794ba4d | ~ 0xd2f2b2f9) & ~ (0x1794ba4d & ~ 0xd2f2b2f9) ^ 0xfffc1fff & 0x18043080;  /* 0x10071e7c0 */
    *(uint64_t *)(frame + 0x6e4) = ((v11_e7c0 | 0xc4e8cf2d) == 0x115a2d54 ? 1 : 0);  /* 0x10071e7e0 */
    uint64_t v16_e820 = 0x84f023c7 & ~ (0x1eb050e3 / 0x4ca4bdfa) & ~ 0xb9d207fc << 0x1 - (0x1eb050e3 / 0x4ca4bdfa) ^ 0xb9d207fc ^ 0x84f023c7 - 0x84f023c7;  /* 0x10071e820 */
    uint64_t v15_e830 = ((0x1eb050e3 / 0x4ca4bdfa) & ~ 0xb9d207fc << 0x1 - (0x1eb050e3 / 0x4ca4bdfa) ^ 0xb9d207fc + v16_e820 & 0x7c059ca == 0x8908bd3a ? 1 : 0);  /* 0x10071e830 */
    *(uint64_t *)(frame + 0x6d4) = v15_e830;  /* 0x10071e834 */
    goto *(dispatch_101bffea8[v15_e830]);  /* table 101bffea8, 64 entries; first: 0x10071e848, 0x10071e7fc, 0x10071e8ec, 0x10071e8e8, 0x10071e948, 0x10071e8ec ... */  /* 0x10071e844 */
    uint64_t t_e850 = sub_1001b04a0(t_e2d8 + 0x4c1c, 0x81, 0x1, a3, a4, a5);  /* 0x10071e850 */
    uint64_t t_e858 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e850);  /* 0x10071e858 */
    uint64_t v11_e8a0 = (0x2ea3686ff4bcc746 & ~ 0xe87a4b15) - (0xe87a4b15 & ~ 0x2ea3686ff4bcc746) & ~ 0x387b2039 * (0x387b2039 & ~ (0x2ea3686ff4bcc746 & ~ 0xe87a4b15) - (0xe87a4b15 & ~ 0x2ea3686ff4bcc746));  /* 0x10071e8a0 */
    uint64_t v9_e8ac = (0x2ea3686ff4bcc746 & ~ 0xe87a4b15) - (0xe87a4b15 & ~ 0x2ea3686ff4bcc746) | 0x387b2039 madd (0x2ea3686ff4bcc746 & ~ 0xe87a4b15) - (0xe87a4b15 & ~ 0x2ea3686ff4bcc746) & 0x387b2039;  /* 0x10071e8ac */
    *(uint64_t *)(frame + 0x6c4) = ((v9_e8ac + (v9_e8ac & 0x49f82e08 - 0x49f82e08)) > 0x7c24e0de ? 1 : 0);  /* 0x10071e8d4 */
    if (((v9_e8ac + (v9_e8ac & 0x49f82e08 - 0x49f82e08)) > 0x7c24e0de ) goto L_10071e8e8;  /* 0x10071e8e4 */
    goto L_10071e8ec;  /* 0x10071e8e4 */
    *(uint64_t *)(frame + 0x6b4) = ((0xed60a264 | ~ 0x24cb301a + 0x103184b48) & 0xd3fb99b5 > 0x6556508e ? 1 : 0);  /* 0x10071e934 */
    if (((0xed60a264 | ~ 0x24cb301a + 0x103184b48) & 0xd3fb99b5 > 0x6556508e ) goto L_10071e8ec;  /* 0x10071e944 */
    goto L_10071e948;  /* 0x10071e944 */
    /* 0x10071e974: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x694) = 0x0;  /* 0x10071e9a8 */
    goto L_10071e9c0;  /* dispatch[0] */  /* 0x10071e9b8 */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x10071ea00 */
    goto L_10071ea14;  /* dispatch[1] */  /* 0x10071ea10 */
    uint64_t v9_ea64 = ((0x16821693 | ~ 0x33b63142) + 0xe12be6f4 & ~ 0x42d17a57 - (0x42d17a57 & ~ (0x16821693 | ~ 0x33b63142) + 0xe12be6f4) > 0x354339f8 ? 1 : 0);  /* 0x10071ea64 */
    *(uint64_t *)(frame + 0x664) = v9_ea64;  /* 0x10071ea68 */
    goto *(dispatch_101bffef8[v9_ea64]);  /* table 101bffef8, 64 entries; first: 0x10071ff88, 0x10071ff88, 0x10071ff88, 0x10071fee4, 0x10071ff38, 0x10071ff38 ... */  /* 0x10071ea78 */
    *(uint64_t *)(frame + 0x10) = t_e858;  /* 0x10071ea7c */
    /* 0x10071eaa0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x424) = 0x0;  /* 0x10071ead0 */
    /* 0x10071eb10: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x414) = 0x1;  /* 0x10071eb20 */
    goto L_10071f174;  /* dispatch[1] */  /* 0x10071eb30 */
    *(uint64_t *)(frame + 0x10) = t_e858;  /* 0x10071eb34 */
    *(uint64_t *)(frame + 0x464) = 0x0;  /* 0x10071eb90 */
    /* 0x10071ebc4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x454) = 0x0;  /* 0x10071ebe0 */
    goto L_10071edac;  /* dispatch[0] */  /* 0x10071ebf0 */
    /* 0x10071ec18: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x8b4) = 0x1;  /* 0x10071ec50 */
    goto L_10071ec6c;  /* dispatch[1] */  /* 0x10071ec60 */
    _objc_retain(0x0);  /* 0x10071ec68 */
    /* 0x10071eca4: umull x9, w8, w9 */
    _objc_retain(0x0);  /* 0x10071ecc8 */
    *(uint64_t *)(frame + 0x8a4) = (0x1acec4b0 != (0xa95205d6 | ~ (0x4aa5261 | ~ 0xc596d79a) & ~ 0x4825200) - 0x0 + 0x0 ? 1 : 0);  /* 0x10071eccc */
    if ((0x1acec4b0 != (0xa95205d6 | ~ (0x4aa5261 | ~ 0xc596d79a) & ~ 0x4825200) - 0x0 + 0x0 ) goto L_10071ece0;  /* 0x10071ecdc */
    goto L_10071ec6c;  /* 0x10071ecdc */
    *(uint64_t *)(frame + 0x884) = 0x0;  /* 0x10071ed54 */
    /* 0x10071ed84: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x874) = ((0x202424c0 & ~ 0x9a4969ea) >> 0x3d + 0x4b4c6819 > 0x7ab266ba ? 1 : 0);  /* 0x10071ed98 */
    if (((0x202424c0 & ~ 0x9a4969ea) >> 0x3d + 0x4b4c6819 > 0x7ab266ba ) goto L_10071ed70;  /* 0x10071eda8 */
    goto L_10071f664;  /* 0x10071eda8 */
    /* 0x10071ede4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x304) = ((0x831669a3 & ~ (0x3f3696ff | ~ 0xba1b2f86) & ~ (0x3f3696ff & ~ 0xba1b2f86) >> 0x3f) == 0xd8836f58 ? 1 : 0);  /* 0x10071ee08 */
    uint64_t v8_ee10 = dispatch_table_101c000d8[((0x831669a3 & ~ (0x3f3696ff | ~ 0xba1b2f86) & ~ (0x3f3696ff & ~ 0xba1b2f86) >> 0x3f) == 0xd8836f58 ? 1 : 0)];  /* 0x10071ee10 */
    goto *(v8_ee10);  /* unresolved indirect jump */  /* 0x10071ee18 */
    _objc_release((0x1acec4b0 != (0xa95205d6 | ~ (0x4aa5261 | ~ 0xc596d79a) & ~ 0x4825200) - 0x0 + 0x0 ? 1 : 0));  /* 0x10071ee20 */
    /* 0x10071ee48: umull x8, w8, w9 */
    uint64_t v9_ee58 = (0x3c936f03 & ~ 0x9fa219e9) - (0x9fa219e9 & ~ 0x3c936f03) >> 0x3b & ~ 0xc6420edc * (0xc6420edc & ~ (0x3c936f03 & ~ 0x9fa219e9) - (0x9fa219e9 & ~ 0x3c936f03) >> 0x3b);  /* 0x10071ee58 */
    uint64_t v8_ee64 = (0x3c936f03 & ~ 0x9fa219e9) - (0x9fa219e9 & ~ 0x3c936f03) >> 0x3b | 0xc6420edc madd (0x3c936f03 & ~ 0x9fa219e9) - (0x9fa219e9 & ~ 0x3c936f03) >> 0x3b & 0xc6420edc;  /* 0x10071ee64 */
    _objc_release((0x1acec4b0 != (0xa95205d6 | ~ (0x4aa5261 | ~ 0xc596d79a) & ~ 0x4825200) - 0x0 + 0x0 ? 1 : 0));  /* 0x10071ee8c */
    *(uint64_t *)(frame + 0x2f4) = ((v8_ee64 + (0xeaeb45e4 & ~ (v8_ee64 ^ 0xeaeb45e4) - 0xeaeb45e4)) < 0xf6ee2bbe ? 1 : 0);  /* 0x10071ee90 */
    if (((v8_ee64 + (0xeaeb45e4 & ~ (v8_ee64 ^ 0xeaeb45e4) - 0xeaeb45e4)) < 0xf6ee2bbe ) goto L_10071f920;  /* 0x10071eea0 */
    goto L_10071ee24;  /* 0x10071eea0 */
    _objc_release(0x0);  /* 0x10071eea8 */
    _objc_release(0x0);  /* 0x10071ef10 */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x10071ef14 */
    goto L_10071eea4;  /* dispatch[0] */  /* 0x10071ef24 */
    *(uint64_t *)(frame + 0x294) = ((0xfb458dea & ~ 0xf9cc11df) | (0xf9cc11df & ~ 0xfb458dea) > 0x1f6bb7a4 ? 1 : 0);  /* 0x10071ef84 */
    if (((0xfb458dea & ~ 0xf9cc11df) | (0xf9cc11df & ~ 0xfb458dea) > 0x1f6bb7a4 ) goto L_10071ef98;  /* 0x10071ef94 */
    goto L_10071efa0;  /* 0x10071ef94 */
    _objc_release(a0);  /* 0x10071ef9c */
    uint64_t v8_efd4 = (0x27592a7b & ~ 0x3ad53cb4) | (0x3ad53cb4 & ~ 0x27592a7b) ^ (0x27592a7b & ~ 0xf5a947fa) | (0xf5a947fa & ~ 0x27592a7b) | ~ (0x3ad53cb4 | ~ 0xf5a947fa);  /* 0x10071efd4 */
    _objc_release(a0);  /* 0x10071f00c */
    *(uint64_t *)(frame + 0x284) = ((v8_efd4 | 0xf73fdd6e) & ~ 0x7175d514 << 0x1 - (v8_efd4 | 0xf73fdd6e) ^ 0x7175d514 < 0x4072b4d2 ? 1 : 0);  /* 0x10071f010 */
    uint64_t v8_f018 = dispatch_table_101c00128[((v8_efd4 | 0xf73fdd6e) & ~ 0x7175d514 << 0x1 - (v8_efd4 | 0xf73fdd6e) ^ 0x7175d514 < 0x4072b4d2 ? 1 : 0)];  /* 0x10071f018 */
    goto *(v8_f018);  /* unresolved indirect jump */  /* 0x10071f020 */
    uint64_t t_f028 = (uint64_t)__Unwind_Resume(t_e858, 0x81, 0x1);  /* 0x10071f028 */
    _objc_release(t_e858);  /* 0x10071f030 */
    uint64_t v8_f06c = (0x27592a7b & ~ (0x7f75d55c & ~ 0x1f71d45c)) | (0x7f75d55c & ~ 0x1f71d45c) & ~ 0x27592a7b ^ (0x27592a7b & ~ 0x724cd6e) | (0x724cd6e & ~ 0x27592a7b);  /* 0x10071f06c */
    _objc_release(t_e858);  /* 0x10071f090 */
    *(uint64_t *)(frame + 0x544) = ((v8_f06c * 0xc55b7dce) > 0xd6e96d60 ? 1 : 0);  /* 0x10071f094 */
    if (((v8_f06c * 0xc55b7dce) > 0xd6e96d60 ) goto L_10071f0a8;  /* 0x10071f0a4 */
    goto L_10071f02c;  /* 0x10071f0a4 */
    /* 0x10071f0d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x524) = 0x0;  /* 0x10071f110 */
    uint64_t v14_f154 = (0x79af9b32 & ~ 0x994e2617) | ~ (0x79af9b32 | ~ 0x994e2617) + 0x589c3874 | 0xcb078769 & ~ (0x79af9b32 & ~ 0x994e2617) | ~ (0x79af9b32 | ~ 0x994e2617) + 0x589c3874 & ~ 0xcb078769;  /* 0x10071f154 */
    *(uint64_t *)(frame + 0x514) = (v14_f154 == 0xa25d6e8e ? 1 : 0);  /* 0x10071f160 */
    if ((v14_f154 == 0xa25d6e8e ) goto L_10071f12c;  /* 0x10071f170 */
    goto L_10071ef28;  /* 0x10071f170 */
    *(uint64_t *)(frame + 0x334) = 0x1;  /* 0x10071f1cc */
    goto L_10071f9b4;  /* dispatch[1] */  /* 0x10071f1e0 */
    /* 0x10071f210: umull x11, w11, w12 */
    uint64_t v11_f220 = (dispatch_table_101c000b8[0x1] - 0x101d72010) - 0x101a10000 >> 0x1 >> 0x36 | 0x101c000b8 & ~ (dispatch_table_101c000b8[0x1] - 0x101d72010) - 0x101a10000 >> 0x1 >> 0x36 ^ 0x101c000b8;  /* 0x10071f220 */
    *(uint64_t *)(frame + 0x954) = (v11_f220 == 0x338c0bf4 ? 1 : 0);  /* 0x10071f234 */
    if ((v11_f220 == 0x338c0bf4 ) goto L_10071f1e4;  /* 0x10071f244 */
    goto L_10071f248;  /* 0x10071f244 */
    *(uint64_t *)(frame + 0x934) = 0x1;  /* 0x10071f2a0 */
    *(uint64_t *)(frame + 0x924) = 0x0;  /* 0x10071f2d8 */
    goto L_10071f2ec;  /* dispatch[0] */  /* 0x10071f2e8 */
    id r_f2f4 = [a0 objectForKeyedSubscript:0x2ae7103f];  /* 0x10071f2f4 */
    uint64_t t_f2fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f2f4);  /* 0x10071f2fc */
    _objc_release(0x2ae7103f);  /* 0x10071f308 */
L_10071f314:;
    id r_f320 = objc_msgSend(0x4008000000000214, ((v8_f06c * 0xc55b7dce) > 0xd6e96d60 ? 1 : 0));  /* 0x10071f320 */
    uint64_t v10_f384 = ((0xe32f019e / 0x221cef31) + 0x6d10e72e | 0x80ac0c5f madd (0xe32f019e / 0x221cef31) + 0x6d10e72e & 0x80ac0c5f == 0x5199dc95 ? 1 : 0);  /* 0x10071f384 */
    *(uint64_t *)(frame + 0x8e4) = v10_f384;  /* 0x10071f388 */
    uint64_t v14_f3e0 = (0x81a9d601 & ~ 0x7fa73a045fd3d54) | (0x7fa73a045fd3d54 & ~ 0x81a9d601) ^ (0x81a9d601 & ~ 0xaa84a74a) | (0xaa84a74a & ~ 0x81a9d601);  /* 0x10071f3e0 */
    *(uint64_t *)(frame + 0x8d4) = ((v14_f3e0 | 0xbbccbeff) < 0x8c2f9569 ? 1 : 0);  /* 0x10071f3f0 */
    if (((v14_f3e0 | 0xbbccbeff) < 0x8c2f9569 ) goto L_10071f3a4;  /* 0x10071f400 */
    goto L_10071f404;  /* 0x10071f400 */
    id r_f40c = objc_msgSend(t_f2fc, 0x27592a7b);  /* 0x10071f40c */
    *(uint64_t *)(frame + 0x8c4) = r_f40c;  /* 0x10071f410 */
    goto *(dispatch_101bffd48[r_f40c]);  /* table 101bffd48, 64 entries; first: 0x10071f424, 0x10071ebf4, 0x10071ec64, 0x10071ec6c, 0x10071ec6c, 0x10071ece0 ... */  /* 0x10071f420 */
    uint64_t v8_f468 = (0x6ce17ce8 | ~ 0xebb90b18 + 0xebb90b18) + 0x1 & 0x12678db4 & 0xce4716bd + (0x6ce17ce8 | ~ 0xebb90b18 + 0xebb90b18) + 0x1 & 0x12678db4 | 0xce4716bd;  /* 0x10071f468 */
    *(uint64_t *)(frame + 0x854) = (v8_f468 > 0xe0628994 ? 1 : 0);  /* 0x10071f47c */
    if ((v8_f468 > 0xe0628994 ) goto L_10071f490;  /* 0x10071f48c */
    goto L_10071f490;  /* 0x10071f48c */
    *(uint64_t *)(frame + 0x844) = 0;  /* 0x10071f490 */
    goto *(0x800882ab0071f4a4);  /* unresolved indirect jump */  /* 0x10071f4a0 */
    uint64_t v10_f4ec = (0xcab82dc7 / 0x1d232653) + (0xcab82dc7 / 0x1d232653) ^ 0x9052278 - (0xcab82dc7 / 0x1d232653) & ~ 0x9052278 & ~ 0xa6420e0e;  /* 0x10071f4ec */
    *(uint64_t *)(frame + 0x824) = ((v10_f4ec | ~ 0x7a9cd58d) < 0x696a31b5 ? 1 : 0);  /* 0x10071f50c */
    /* 0x10071f540: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x814) = ((0x0 & ~ 0x23f714b4) > 0x49b1c301 ? 1 : 0);  /* 0x10071f558 */
    if (((0x0 & ~ 0x23f714b4) > 0x49b1c301 ) goto L_10071f56c;  /* 0x10071f568 */
    goto L_10071f528;  /* 0x10071f568 */
    uint64_t t_f574 = sub_1001b04a0(0x1018de534, 0x81, r_f320, a3, a4, a5);  /* 0x10071f574 */
    uint64_t t_f57c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f574);  /* 0x10071f57c */
    uint64_t v10_f5d8 = (0xf3f802f8 & ~ 0x168538c1 - 0x1d9753d31) ^ 0x2723d46d + (0xf3f802f8 & ~ 0x168538c1 - 0x1d9753d31) ^ 0x18d40912 | 0xe42bb2ed;  /* 0x10071f5d8 */
    *(uint64_t *)(frame + 0x804) = ((v10_f5d8 + 0x1) ^ 0x8a629f8a > 0x6226f724 ? 1 : 0);  /* 0x10071f5fc */
    uint64_t v14_f64c = ((0x10564f735 & ~ 0x520ee400) | ~ 0x1576ef735 & ~ 0x4c2b18c7 - (0x10564f735 & ~ 0x520ee400) | ~ 0x1576ef735 & 0x4c2b18c7 < 0x645ca8c6 ? 1 : 0);  /* 0x10071f64c */
    *(uint64_t *)(frame + 0x7f4) = v14_f64c;  /* 0x10071f650 */
    goto *(dispatch_101bffde8[v14_f64c]);  /* table 101bffde8, 64 entries; first: 0x10071f618, 0x10071f664, 0x10071fff4, 0x10071fff4, 0x10071f7d8, 0x10071fff4 ... */  /* 0x10071f660 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x10071f6ac */
    goto L_10071fff4;  /* dispatch[0] */  /* 0x10071f6bc */
    *(uint64_t *)(frame + 0x10) = t_f57c;  /* 0x10071f6c0 */
    /* 0x10071f710: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x554) = 0x1;  /* 0x10071f72c */
    goto L_10071f034;  /* dispatch[1] */  /* 0x10071f73c */
    *(uint64_t *)(frame + 0x10) = t_f57c;  /* 0x10071f740 */
    *(uint64_t *)(frame + 0x4e4) = ((0x6a86a2a9 / 0x83a9b24e) | 0xb4ed7608 madd (0x6a86a2a9 / 0x83a9b24e) & 0xb4ed7608 == 0x68652adf ? 1 : 0);  /* 0x10071f794 */
    *(uint64_t *)(frame + 0x4d4) = 0x1;  /* 0x10071f7c0 */
    goto L_10071f7d4;  /* dispatch[1] */  /* 0x10071f7d0 */
    goto L_10071f928;  /* 0x10071f7d4 */
L_10071f7d8:;
    uint64_t t_f7e4 = sub_1001b04a0(0x1018e2e0a, 0x81, r_f320, a3, a4, a5);  /* 0x10071f7e4 */
    uint64_t t_f7ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f7e4);  /* 0x10071f7ec */
    *(uint64_t *)(frame + 0x7a4) = ((0xb1b50849 / 0xd2468481) + 0x283edfb2 & 0x50009000 == 0x33d6e19d ? 1 : 0);  /* 0x10071f848 */
    *(uint64_t *)(frame + 0x794) = 0x0;  /* 0x10071f88c */
    goto L_10071f864;  /* dispatch[0] */  /* 0x10071f89c */
    *(uint64_t *)(frame + 0x10) = t_f7ec;  /* 0x10071f8a0 */
    *(uint64_t *)(frame + 0x4a4) = ((0x97877ab8 | ~ 0xdc780497b75b + 0xdc7841f5b7cf) > 0xac5fcb80 ? 1 : 0);  /* 0x10071f904 */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x10071f90c */
    goto *(0x800882ab0071f920);  /* unresolved indirect jump */  /* 0x10071f91c */
    _objc_release(0x106fc929);  /* 0x10071f924 */
L_10071f928:;
    /* 0x10071f94c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c4) = ((0xffffffffa155745e & ~ 0xb6f02bf4 - 0xfffffffeb8fad408) > 0xc7308aa8 ? 1 : 0);  /* 0x10071f998 */
    if (((0xffffffffa155745e & ~ 0xb6f02bf4 - 0xfffffffeb8fad408) > 0xc7308aa8 ) goto L_10071eea4;  /* 0x10071f9a8 */
    goto L_10071eeac;  /* 0x10071f9a8 */
    _objc_release(0xc5ea3fb);  /* 0x10071f9b0 */
    _objc_release(0xc5ea3fb);  /* 0x10071fa0c */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x10071fa10 */
    goto L_10071edac;  /* dispatch[1] */  /* 0x10071fa20 */
    _objc_release(a0);  /* 0x10071fa28 */
    /* 0x10071fa48: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x10071fa70 */
    *(uint64_t *)(frame + 0x5b4) = 0x1;  /* 0x10071fa74 */
    goto L_10071e4e0;  /* dispatch[1] */  /* 0x10071fa84 */
    *(uint64_t *)(frame + 0x5c4) = 0x0;  /* 0x10071fae8 */
    goto L_10071fa2c;  /* dispatch[0] */  /* 0x10071faf8 */
    _objc_release(0x1018dda70);  /* 0x10071fb00 */
    _objc_release(0x1018dda70);  /* 0x10071fb50 */
    *(uint64_t *)(frame + 0x354) = ((0xe36b7a36 & ~ 0xc5ea3fb) - (0xc5ea3fb & ~ 0xe36b7a36) + 0xd7eff68f < 0xa392a4f2 ? 1 : 0);  /* 0x10071fb54 */
    if (((0xe36b7a36 & ~ 0xc5ea3fb) - (0xc5ea3fb & ~ 0xe36b7a36) + 0xd7eff68f < 0xa392a4f2 ) goto L_10071f174;  /* 0x10071fb64 */
    goto L_10071fafc;  /* 0x10071fb64 */
    *(uint64_t *)(frame + 0x394) = 0x0;  /* 0x10071fbc4 */
    /* 0x10071fc10: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x384) = (0xa566c797 < (0xe1414a4b | ~ (0xec7248de & ~ 0xd88db12e) | ~ 0xfcfff9fe) + 0x614a7410 - 0x0 + 0x0 ? 1 : 0);  /* 0x10071fc28 */
    uint64_t v14_fc30 = dispatch_table_101c00088[(0xa566c797 < (0xe1414a4b | ~ (0xec7248de & ~ 0xd88db12e) | ~ 0xfcfff9fe) + 0x614a7410 - 0x0 + 0x0 ? 1 : 0)];  /* 0x10071fc30 */
    goto *(v14_fc30);  /* unresolved indirect jump */  /* 0x10071fc38 */
L_10071fc3c:;
    *(uint64_t *)(frame + 0x364) = ((0x209eccb7 & ~ (0xec0e01f5 / 0x5091633c) & ~ 0xf4ea6dba) ^ 0xee890c99 < 0xded62c97 ? 1 : 0);  /* 0x10071fc90 */
    if (((0x209eccb7 & ~ (0xec0e01f5 / 0x5091633c) & ~ 0xf4ea6dba) ^ 0xee890c99 < 0xded62c97 ) goto L_10071fb04;  /* 0x10071fca0 */
    goto L_10071fafc;  /* 0x10071fca0 */
    uint64_t t_fca8 = sub_1008742f8(0x43651a0a, 0x81, r_f320, a3, a4, a5);  /* 0x10071fca8 */
    _objc_release(0x43651a0a);  /* 0x10071fcb0 */
    _objc_release(0x1018dda70);  /* 0x10071fcb8 */
    _objc_release(0x1);  /* 0x10071fcc0 */
    _objc_release(t_f7ec);  /* 0x10071fcc8 */
    *(uint64_t *)(frame + 0x5f4) = ((0xfffffffe7df01aff & ~ 0xfffffffe65600afd) > 0xbea3ed13 ? 1 : 0);  /* 0x10071fd2c */
    if (((0xfffffffe7df01aff & ~ 0xfffffffe65600afd) > 0xbea3ed13 ) goto L_10071fe54;  /* 0x10071fd3c */
    goto L_10071fe64;  /* 0x10071fd3c */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x10071fd40 */
    uint64_t v8_fdb4 = (0x1a9bd1af | ~ (0xd47c416eeb371440 | ~ 0x477fbbd7)) madd (0x1a9bd1af & ~ (0xd47c416eeb371440 | ~ 0x477fbbd7)) | 0x15e0d909;  /* 0x10071fdb4 */
    *(uint64_t *)(frame + 0x3c4) = (v8_fdb4 != 0x86080e67 ? 1 : 0);  /* 0x10071fdc8 */
    if ((v8_fdb4 != 0x86080e67 ) goto L_10071fde4;  /* 0x10071fdd8 */
    goto L_10071fddc;  /* 0x10071fdd8 */
    _objc_release(0x3f45ddde);  /* 0x10071fde0 */
    _objc_release(0x3f45ddde);  /* 0x10071fe3c */
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x10071fe40 */
    goto L_10071fb68;  /* dispatch[1] */  /* 0x10071fe50 */
    _objc_release(0xa283af13);  /* 0x10071fe58 */
    _objc_release(0x1);  /* 0x10071fe60 */
    _objc_release(0xa283af13);  /* 0x10071fec4 */
    _objc_release(0x1);  /* 0x10071fecc */
    *(uint64_t *)(frame + 0x5e4) = 0x1;  /* 0x10071fed0 */
    goto L_10071fe54;  /* dispatch[1] */  /* 0x10071fee0 */
    id r_fef8 = [0 dictionaryWithObjects:0x1 forKeys:0x3f45ddde count:0x2];  /* 0x10071fef8 */
    uint64_t t_ff00 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fef8);  /* 0x10071ff00 */
    *(uint64_t *)(frame + 0x624) = 0;  /* 0x10071ff18 */
    /* 0x10071ff44: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x614) = 0x1;  /* 0x10071ff74 */
    goto L_10071fca4;  /* dispatch[1] */  /* 0x10071ff84 */
    *(uint64_t *)(frame + 0x654) = 0x1;  /* 0x10071ffe0 */
    goto L_10071fee4;  /* dispatch[1] */  /* 0x10071fff0 */
    *(uint64_t *)(frame + 0x7b4) = 0x0;  /* 0x10072003c */
    goto L_10071f7d8;  /* dispatch[0] */  /* 0x10072004c */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x90) = 0x101c00138;  /* 0x100720064 */
    *(uint64_t *)(frame + 0xb74) = 0x1;  /* 0x1007200c8 */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x80) = 0x101c00148;  /* 0x1007200dc */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x70) = 0x101a2a2e0;  /* 0x1007200e0 */
    *(uint64_t *)(frame + 0xb54) = 0x19638;  /* 0x1007200f8 */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x60) = 0x101c00158;  /* 0x1007200fc */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x50) = 0x101c00168;  /* 0x100720110 */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x40) = 0x101c00178;  /* 0x100720114 */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x30) = 0x101c00188;  /* 0x100720128 */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x20) = 0x101c00198;  /* 0x10072012c */
    *(uint64_t *)((frame + 0xa60) + 0x88 + 0x10) = 0x101c001a8;  /* 0x100720140 */
    *(uint64_t *)((frame + 0xa60) + 0x88) = 0x101c001b8;  /* 0x100720144 */
    *(uint64_t *)(frame + 0xad8) = 0x101c001c8;  /* 0x100720158 */
    *(uint64_t *)(frame + 0xac8) = 0x101c001d8;  /* 0x10072015c */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x100720160 */
    *(uint64_t *)(frame + 0xab4) = 0x19642;  /* 0x100720170 */
    *(uint64_t *)(frame + 0xaa8) = 0x101c001e8;  /* 0x100720174 */
    *(uint64_t *)(frame + 0xa98) = 0x101c001f8;  /* 0x100720180 */
    *(uint64_t *)(frame + 0xa88) = 0x101a2a2e0;  /* 0x100720184 */
    *(uint64_t *)(frame + 0xa84) = 0x19636;  /* 0x100720188 */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x100720194 */
    *(uint64_t *)(frame + 0xa74) = 0x19640;  /* 0x10072019c */
    *(uint64_t *)(frame + 0xa68) = 0x101a2a2e0;  /* 0x1007201a0 */
    *(uint64_t *)(frame + 0xa64) = 0x19643;  /* 0x1007201a8 */
    *(uint64_t *)(frame + 0xb64) = ((0xffdf7ffe & ~ 0x7f9c7e76) + 0xe7196c84 | ~ 0xd31c362b < 0xd5f1d836 ? 1 : 0);  /* 0x1007201ec */
    uint64_t v14_1f4 = *(uint64_t *)((*(uint64_t *)((frame + 0xa60) + 0x88 + 0x80)) + ((0xffdf7ffe & ~ 0x7f9c7e76) + 0xe7196c84 | ~ 0xd31c362b < 0xd5f1d836 ? 1 : 0));  /* 0x1007201f4 */
    goto *(v14_1f4);  /* unresolved indirect jump */  /* 0x1007201fc */
    *(uint64_t *)(frame + 0xb44) = ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbb9 ? 1 : 0);  /* 0x100720208 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0xa60) + 0x88 + 0x60)) + ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbb9 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100720218 */
    *(uint64_t *)(frame + 0xb34) = ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbbb ? 1 : 0);  /* 0x100720224 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0xa60) + 0x88 + 0x50)) + ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbbb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100720234 */
    *(uint64_t *)(frame + 0xb24) = ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbbd ? 1 : 0);  /* 0x100720240 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0xa60) + 0x88 + 0x40)) + ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbbd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100720254 */
    *(uint64_t *)(frame + 0xb04) = 0x1;  /* 0x100720260 */
    uint64_t v10_264 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((frame + 0xa60) + 0x88 + 0x40)) + ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbbd ? 1 : 0))) + 0x20);  /* 0x100720264 */
    goto *(*(uint64_t *)(v10_264 + 0x1));  /* unresolved indirect jump */  /* 0x100720270 */
    *(uint64_t *)(frame + 0xaf4) = 0x0;  /* 0x10072027c */
    uint64_t v8_280 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((frame + 0xa60) + 0x88 + 0x40)) + ((*(uint64_t *)(0x276c0402 + 0x640)) < 0xbbd ? 1 : 0))) + 0x10);  /* 0x100720280 */
    goto *(*(uint64_t *)(v8_280 + 0x0));  /* unresolved indirect jump */  /* 0x100720290 */
    *(uint64_t *)(frame + 0xb14) = 0x0;  /* 0x10072029c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_280 + 0x0)) + 0x30)) + 0x0));  /* unresolved indirect jump */  /* 0x1007202b0 */
    *(uint64_t *)(frame + 0xae4) = 0x0;  /* 0x1007202c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_280 + 0x0)) + 0x30)) + 0x0))) + 0x0));  /* unresolved indirect jump */  /* 0x1007202d4 */
    uint64_t v10_314 = 0xe4bd73e3 & ~ (0xce7b6a48 / 0x1d4d67ed) * 0xa5c0d3d6 & ~ 0xef25ba6b - (0xef25ba6b & ~ (0xce7b6a48 / 0x1d4d67ed) * 0xa5c0d3d6);  /* 0x100720314 */
    uint64_t v8_318 = (0xce7b6a48 / 0x1d4d67ed) * 0xa5c0d3d6 & ~ 0xef25ba6b - (0xef25ba6b & ~ (0xce7b6a48 / 0x1d4d67ed) * 0xa5c0d3d6) & ~ 0xe4bd73e3;  /* 0x100720318 */
    *(uint64_t *)(frame + 0xad4) = ((v10_314 | v8_318) > 0xcef9617b ? 1 : 0);  /* 0x100720338 */
    *(uint64_t *)(frame + 0xac4) = 0x0;  /* 0x100720380 */
    goto L_100720394;  /* dispatch[0] */  /* 0x100720390 */
    *(uint64_t *)(frame + 0xaa4) = ((0x140de34e & ~ 0x19ce80e - 0x299eee8e) | 0x647128fa > 0x4a096967 ? 1 : 0);  /* 0x1007203f8 */
    *(uint64_t *)(frame + 0xa94) = 0x0;  /* 0x100720444 */
    goto L_100720458;  /* dispatch[0] */  /* 0x100720454 */
    return 0x0;  /* 0x100720460 */
}
