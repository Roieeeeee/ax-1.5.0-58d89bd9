// C / non-method helpers around 0x100b70000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100b73568..0x100b76704 (3175 insns) ----
uint64_t sub_100b73568(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xcc0];
    uint64_t r_47ac;
    uint64_t r_4b04;
    uint64_t r_4c14;
    uint64_t r_4fb4;
    uint64_t r_528c;
    uint64_t r_5a44;
    uint64_t r_6278;
    uint64_t t_4184;
    uint64_t t_418c;
    uint64_t t_457c;
    uint64_t t_4584;
    uint64_t t_47b4;
    uint64_t t_4b0c;
    uint64_t t_4c1c;
    uint64_t t_4fbc;
    uint64_t t_5364;
    uint64_t t_5a4c;
    uint64_t t_6280;
    uint64_t t_6578;
    uint64_t t_6580;
    uint64_t v0_4530;
    uint64_t v10_4160;
    uint64_t v10_4204;
    uint64_t v10_4758;
    uint64_t v10_5020;
    uint64_t v10_58bc;
    uint64_t v10_616c;
    uint64_t v10_61fc;
    uint64_t v10_6508;
    uint64_t v10_66bc;
    uint64_t v10_66f8;
    uint64_t v11_4094;
    uint64_t v11_482c;
    uint64_t v11_4dbc;
    uint64_t v11_5844;
    uint64_t v12_4064;
    uint64_t v12_501c;
    uint64_t v12_66b8;
    uint64_t v13_66c0;
    uint64_t v14_42d0;
    uint64_t v14_487c;
    uint64_t v14_494c;
    uint64_t v14_6108;
    uint64_t v14_66c4;
    uint64_t v15_4e4c;
    uint64_t v17_4534;
    uint64_t v17_4554;
    uint64_t v27_4368;
    uint64_t v8_4710;
    uint64_t v8_4ac0;
    uint64_t v8_4d48;
    uint64_t v8_5200;
    uint64_t v8_52d4;
    uint64_t v8_562c;
    uint64_t v8_5730;
    uint64_t v8_5894;
    uint64_t v8_58c8;
    uint64_t v8_5a10;
    uint64_t v8_5b74;
    uint64_t v8_5b84;
    uint64_t v9_4344;
    uint64_t v9_4350;
    uint64_t v9_54b0;
    uint64_t v9_5c88;
L_100b73568:;
    *(uint64_t *)(frame + 0xca0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b735a0 */
    *(uint64_t *)(frame + 0xc98) = 0x101d35598;  /* 0x100b735b0 */
    *(uint64_t *)(frame + 0xc94) = 0;  /* 0x100b735b4 */
    *(uint64_t *)(frame + 0xc88) = 0x101d355a8;  /* 0x100b735cc */
    *(uint64_t *)(frame + 0xc78) = 0x101c73840;  /* 0x100b735d8 */
    *(uint64_t *)(frame + 0xc74) = 0xa8b2;  /* 0x100b735e0 */
    *(uint64_t *)(frame + 0xc68) = 0x101d355b8;  /* 0x100b735ec */
    *(uint64_t *)(frame + 0xc58) = 0x101d355c8;  /* 0x100b735f8 */
    *(uint64_t *)(frame + 0xc48) = 0x101c73840;  /* 0x100b735fc */
    *(uint64_t *)(frame + 0xc44) = 0xa8b5;  /* 0x100b73604 */
    *(uint64_t *)(frame + 0xc38) = 0x101d355d8;  /* 0x100b73610 */
    *(uint64_t *)(frame + 0xc28) = 0x101d355e8;  /* 0x100b7361c */
    *(uint64_t *)(frame + 0xc18) = 0x101c73840;  /* 0x100b73620 */
    *(uint64_t *)(frame + 0xc14) = 0xa8b9;  /* 0x100b73628 */
    *(uint64_t *)(frame + 0xc08) = 0x101d355f8;  /* 0x100b73634 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d35608;  /* 0x100b73640 */
    *(uint64_t *)(frame + 0xbe8) = 0x101c73840;  /* 0x100b73644 */
    *(uint64_t *)(frame + 0xbe4) = 0xa8bc;  /* 0x100b7364c */
    *(uint64_t *)(frame + 0xbd8) = 0x101d35618;  /* 0x100b73658 */
    *(uint64_t *)(frame + 0xbc8) = 0x101d35628;  /* 0x100b73664 */
    *(uint64_t *)(frame + 0xbb8) = 0x101c73840;  /* 0x100b73668 */
    *(uint64_t *)(frame + 0xbb4) = 0xa8c0;  /* 0x100b73670 */
    *(uint64_t *)(frame + 0xba8) = 0x101d35638;  /* 0x100b7367c */
    *(uint64_t *)(frame + 0xb98) = 0x101d35648;  /* 0x100b73688 */
    *(uint64_t *)(frame + 0xb88) = 0x101c73840;  /* 0x100b7368c */
    *(uint64_t *)(frame + 0xb84) = 0xa8c3;  /* 0x100b73694 */
    *(uint64_t *)(frame + 0xb78) = 0x101d35658;  /* 0x100b736a0 */
    *(uint64_t *)(frame + 0xb68) = 0x101d35668;  /* 0x100b736ac */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100b736b0 */
    *(uint64_t *)(frame + 0xb54) = 0xa8c7;  /* 0x100b736b8 */
    *(uint64_t *)(frame + 0xb48) = 0x101d35678;  /* 0x100b736c4 */
    *(uint64_t *)(frame + 0xb38) = 0x101d35688;  /* 0x100b736d0 */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x100b736d4 */
    *(uint64_t *)(frame + 0xb24) = 0xa8ca;  /* 0x100b736dc */
    *(uint64_t *)(frame + 0xb18) = 0x101d35698;  /* 0x100b736e8 */
    *(uint64_t *)(frame + 0xb08) = 0x101d356a8;  /* 0x100b736f4 */
    *(uint64_t *)(frame + 0xaf8) = 0x101c73840;  /* 0x100b736f8 */
    *(uint64_t *)(frame + 0xaf4) = 0xa8ce;  /* 0x100b73700 */
    *(uint64_t *)(frame + 0xae8) = 0x101c73840;  /* 0x100b73704 */
    *(uint64_t *)(frame + 0xae4) = 0xa8cf;  /* 0x100b7370c */
    *(uint64_t *)(frame + 0xad8) = 0x101d356b8;  /* 0x100b73718 */
    *(uint64_t *)(frame + 0xac8) = 0x101d356c8;  /* 0x100b73724 */
    *(uint64_t *)(frame + 0xab8) = 0x101c73840;  /* 0x100b73728 */
    *(uint64_t *)(frame + 0xab4) = 0xa8d3;  /* 0x100b73730 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d356d8;  /* 0x100b7373c */
    *(uint64_t *)(frame + 0xa98) = 0x101d356e8;  /* 0x100b73748 */
    *(uint64_t *)(frame + 0xa88) = 0x101c73840;  /* 0x100b7374c */
    *(uint64_t *)(frame + 0xa84) = 0xa8d6;  /* 0x100b73754 */
    *(uint64_t *)(frame + 0xa78) = 0x101d356f8;  /* 0x100b73760 */
    *(uint64_t *)(frame + 0xa68) = 0x101d35708;  /* 0x100b7376c */
    *(uint64_t *)(frame + 0xa58) = 0x101d35718;  /* 0x100b73778 */
    *(uint64_t *)(frame + 0xa48) = 0x101d35728;  /* 0x100b73784 */
    *(uint64_t *)(frame + 0xa38) = 0x101c73840;  /* 0x100b73788 */
    *(uint64_t *)(frame + 0xa34) = 0xa8dc;  /* 0x100b73790 */
    *(uint64_t *)(frame + 0xa28) = 0x101d35738;  /* 0x100b7379c */
    *(uint64_t *)(frame + 0xa18) = 0x101d35748;  /* 0x100b737a8 */
    *(uint64_t *)(frame + 0xa08) = 0x101c73840;  /* 0x100b737ac */
    *(uint64_t *)(frame + 0xa04) = 0xa8df;  /* 0x100b737b4 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d35758;  /* 0x100b737c0 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d35768;  /* 0x100b737cc */
    *(uint64_t *)(frame + 0x9d8) = 0x101d35778;  /* 0x100b737d8 */
    *(uint64_t *)(frame + 0x9c8) = 0x101d35788;  /* 0x100b737e4 */
    *(uint64_t *)(frame + 0x9b8) = 0x101c73840;  /* 0x100b737e8 */
    *(uint64_t *)(frame + 0x9b4) = 0xa8e5;  /* 0x100b737f0 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d35798;  /* 0x100b737fc */
    *(uint64_t *)(frame + 0x998) = 0x101d357a8;  /* 0x100b73808 */
    *(uint64_t *)(frame + 0x988) = 0x101c73840;  /* 0x100b7380c */
    *(uint64_t *)(frame + 0x984) = 0xa8e8;  /* 0x100b73814 */
    *(uint64_t *)(frame + 0x978) = 0x101d357b8;  /* 0x100b73820 */
    *(uint64_t *)(frame + 0x968) = 0x101d357c8;  /* 0x100b7382c */
    *(uint64_t *)(frame + 0x958) = 0x101d357d8;  /* 0x100b73838 */
    *(uint64_t *)(frame + 0x948) = 0x101d357e8;  /* 0x100b73844 */
    *(uint64_t *)(frame + 0x938) = 0x101c73840;  /* 0x100b73848 */
    *(uint64_t *)(frame + 0x934) = 0xa8ee;  /* 0x100b73850 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100b73854 */
    *(uint64_t *)(frame + 0x924) = 0xa8ef;  /* 0x100b7385c */
    *(uint64_t *)(frame + 0x918) = 0x101d357f8;  /* 0x100b73868 */
    *(uint64_t *)(frame + 0x908) = 0x101d35808;  /* 0x100b73874 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c73840;  /* 0x100b73878 */
    *(uint64_t *)(frame + 0x8f4) = 0xa8f3;  /* 0x100b73880 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d35818;  /* 0x100b7388c */
    *(uint64_t *)(frame + 0x8d8) = 0x101d35828;  /* 0x100b73898 */
    *(uint64_t *)(frame + 0x8c8) = 0x101c73840;  /* 0x100b7389c */
    *(uint64_t *)(frame + 0x8c4) = 0xa8f6;  /* 0x100b738a4 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d35838;  /* 0x100b738b0 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d35848;  /* 0x100b738bc */
    *(uint64_t *)(frame + 0x898) = 0x101d35858;  /* 0x100b738c8 */
    *(uint64_t *)(frame + 0x888) = 0x101d35868;  /* 0x100b738d4 */
    *(uint64_t *)(frame + 0x878) = 0x101c73840;  /* 0x100b738d8 */
    *(uint64_t *)(frame + 0x874) = 0xa8fc;  /* 0x100b738e0 */
    *(uint64_t *)(frame + 0x868) = 0x101c73840;  /* 0x100b738e4 */
    *(uint64_t *)(frame + 0x864) = 0xa8fd;  /* 0x100b738ec */
    *(uint64_t *)(frame + 0x858) = 0x101d35878;  /* 0x100b738f8 */
    *(uint64_t *)(frame + 0x848) = 0x101d35888;  /* 0x100b73904 */
    *(uint64_t *)(frame + 0x838) = 0x101d35898;  /* 0x100b73910 */
    *(uint64_t *)(frame + 0x828) = 0x101d358a8;  /* 0x100b7391c */
    *(uint64_t *)(frame + 0x818) = 0x101c73840;  /* 0x100b73920 */
    *(uint64_t *)(frame + 0x814) = 0xa903;  /* 0x100b73928 */
    *(uint64_t *)(frame + 0x808) = 0x101c73840;  /* 0x100b7392c */
    *(uint64_t *)(frame + 0x804) = 0xa905;  /* 0x100b73934 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d358b8;  /* 0x100b73940 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d358c8;  /* 0x100b7394c */
    *(uint64_t *)(frame + 0x7d8) = 0x101d358d8;  /* 0x100b73958 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d358e8;  /* 0x100b73964 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c73840;  /* 0x100b73968 */
    *(uint64_t *)(frame + 0x7b4) = 0xa90b;  /* 0x100b73970 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100b73974 */
    *(uint64_t *)(frame + 0x7a4) = 0xa90d;  /* 0x100b7397c */
    *(uint64_t *)(frame + 0x798) = 0x101d358f8;  /* 0x100b73988 */
    *(uint64_t *)(frame + 0x788) = 0x101d35908;  /* 0x100b73994 */
    *(uint64_t *)(frame + 0x778) = 0x101c73840;  /* 0x100b73998 */
    *(uint64_t *)(frame + 0x774) = 0xa911;  /* 0x100b739a0 */
    *(uint64_t *)(frame + 0x768) = 0x101d35918;  /* 0x100b739ac */
    *(uint64_t *)(frame + 0x758) = 0x101d35928;  /* 0x100b739b8 */
    *(uint64_t *)(frame + 0x748) = 0x101c73840;  /* 0x100b739bc */
    *(uint64_t *)(frame + 0x744) = 0xa951;  /* 0x100b739c4 */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100b739c8 */
    *(uint64_t *)(frame + 0x734) = 0xa915;  /* 0x100b739d0 */
    *(uint64_t *)(frame + 0x728) = 0x101d35938;  /* 0x100b739dc */
    *(uint64_t *)(frame + 0x718) = 0x101d35948;  /* 0x100b739e8 */
    *(uint64_t *)(frame + 0x708) = 0x101c73840;  /* 0x100b739ec */
    *(uint64_t *)(frame + 0x704) = 0xa94e;  /* 0x100b739f4 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100b739f8 */
    *(uint64_t *)(frame + 0x6f4) = 0xa919;  /* 0x100b73a00 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d35958;  /* 0x100b73a0c */
    *(uint64_t *)(frame + 0x6d8) = 0x101d35968;  /* 0x100b73a18 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100b73a1c */
    *(uint64_t *)(frame + 0x6c4) = 0xa94b;  /* 0x100b73a24 */
    *(uint64_t *)(frame + 0x6b8) = 0x101c73840;  /* 0x100b73a28 */
    *(uint64_t *)(frame + 0x6b4) = 0xa91d;  /* 0x100b73a30 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d35978;  /* 0x100b73a3c */
    *(uint64_t *)(frame + 0x698) = 0x101d35988;  /* 0x100b73a48 */
    *(uint64_t *)(frame + 0x688) = 0x101c73840;  /* 0x100b73a4c */
    *(uint64_t *)(frame + 0x684) = 0xa948;  /* 0x100b73a54 */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100b73a58 */
    *(uint64_t *)(frame + 0x674) = 0xa921;  /* 0x100b73a60 */
    *(uint64_t *)(frame + 0x668) = 0x101d35998;  /* 0x100b73a6c */
    *(uint64_t *)(frame + 0x658) = 0x101d359a8;  /* 0x100b73a78 */
    *(uint64_t *)(frame + 0x648) = 0x101c73840;  /* 0x100b73a7c */
    *(uint64_t *)(frame + 0x644) = 0xa945;  /* 0x100b73a84 */
    *(uint64_t *)(frame + 0x638) = 0x101c73840;  /* 0x100b73a88 */
    *(uint64_t *)(frame + 0x634) = 0xa925;  /* 0x100b73a90 */
    *(uint64_t *)(frame + 0x628) = 0x101d359b8;  /* 0x100b73a9c */
    *(uint64_t *)(frame + 0x618) = 0x101d359c8;  /* 0x100b73aa8 */
    *(uint64_t *)(frame + 0x608) = 0x101c73840;  /* 0x100b73aac */
    *(uint64_t *)(frame + 0x604) = 0xa942;  /* 0x100b73ab4 */
    *(uint64_t *)(frame + 0x5f8) = 0x101c73840;  /* 0x100b73ab8 */
    *(uint64_t *)(frame + 0x5f4) = 0xa929;  /* 0x100b73ac0 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100b73ac4 */
    *(uint64_t *)(frame + 0x5e4) = 0xa93f;  /* 0x100b73acc */
    *(uint64_t *)(frame + 0x5d8) = 0x101c73840;  /* 0x100b73ad0 */
    *(uint64_t *)(frame + 0x5d4) = 0xa92b;  /* 0x100b73ad8 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d359d8;  /* 0x100b73ae4 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d359e8;  /* 0x100b73af0 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c73840;  /* 0x100b73af4 */
    *(uint64_t *)(frame + 0x5a4) = 0xa93c;  /* 0x100b73afc */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100b73b00 */
    *(uint64_t *)(frame + 0x594) = 0xa92f;  /* 0x100b73b08 */
    *(uint64_t *)(frame + 0x588) = 0x101d359f8;  /* 0x100b73b14 */
    *(uint64_t *)(frame + 0x578) = 0x101d35a08;  /* 0x100b73b20 */
    *(uint64_t *)(frame + 0x568) = 0x101c73840;  /* 0x100b73b24 */
    *(uint64_t *)(frame + 0x564) = 0xa939;  /* 0x100b73b2c */
    *(uint64_t *)(frame + 0x558) = 0x101c73840;  /* 0x100b73b30 */
    *(uint64_t *)(frame + 0x554) = 0xa933;  /* 0x100b73b38 */
    *(uint64_t *)(frame + 0x548) = 0x101d35a18;  /* 0x100b73b44 */
    *(uint64_t *)(frame + 0x538) = 0x101d35a28;  /* 0x100b73b50 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x100b73b54 */
    *(uint64_t *)(frame + 0x524) = 0xa936;  /* 0x100b73b5c */
    *(uint64_t *)(frame + 0x518) = 0x101d35a38;  /* 0x100b73b68 */
    *(uint64_t *)(frame + 0x508) = 0x101d35a48;  /* 0x100b73b74 */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x100b73b78 */
    *(uint64_t *)(frame + 0x4f4) = 0xa939;  /* 0x100b73b84 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d35a58;  /* 0x100b73b88 */
    *(uint64_t *)(frame + 0x4d8) = 0x101d35a68;  /* 0x100b73b94 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c73840;  /* 0x100b73b98 */
    *(uint64_t *)(frame + 0x4c4) = 0xa93c;  /* 0x100b73b9c */
    *(uint64_t *)(frame + 0x4b8) = 0x101d35a78;  /* 0x100b73ba8 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d35a88;  /* 0x100b73bb4 */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100b73bb8 */
    *(uint64_t *)(frame + 0x494) = 0xa93f;  /* 0x100b73bbc */
    *(uint64_t *)(frame + 0x488) = 0x101d35a98;  /* 0x100b73bc8 */
    *(uint64_t *)(frame + 0x478) = 0x101d35aa8;  /* 0x100b73bd4 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100b73bd8 */
    *(uint64_t *)(frame + 0x464) = 0xa942;  /* 0x100b73be4 */
    *(uint64_t *)(frame + 0x458) = 0x101d35ab8;  /* 0x100b73be8 */
    *(uint64_t *)(frame + 0x448) = 0x101d35ac8;  /* 0x100b73bf4 */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100b73bf8 */
    *(uint64_t *)(frame + 0x434) = 0xa945;  /* 0x100b73bfc */
    *(uint64_t *)(frame + 0x428) = 0x101d35ad8;  /* 0x100b73c08 */
    *(uint64_t *)(frame + 0x418) = 0x101d35ae8;  /* 0x100b73c14 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100b73c18 */
    *(uint64_t *)(frame + 0x404) = 0xa948;  /* 0x100b73c1c */
    *(uint64_t *)(frame + 0x3f8) = 0x101d35af8;  /* 0x100b73c28 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d35b08;  /* 0x100b73c34 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100b73c38 */
    *(uint64_t *)(frame + 0x3d4) = 0xa94b;  /* 0x100b73c44 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d35b18;  /* 0x100b73c48 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d35b28;  /* 0x100b73c54 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100b73c58 */
    *(uint64_t *)(frame + 0x3a4) = 0xa94e;  /* 0x100b73c5c */
    *(uint64_t *)(frame + 0x398) = 0x101d35b38;  /* 0x100b73c68 */
    *(uint64_t *)(frame + 0x388) = 0x101d35b48;  /* 0x100b73c74 */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100b73c78 */
    *(uint64_t *)(frame + 0x374) = 0xa951;  /* 0x100b73c7c */
    *(uint64_t *)(frame + 0x368) = 0x101d35b58;  /* 0x100b73c88 */
    *(uint64_t *)(frame + 0x358) = 0x101d35b68;  /* 0x100b73c94 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100b73c98 */
    *(uint64_t *)(frame + 0x344) = 0xa8b0;  /* 0x100b73ca0 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100b73ca4 */
    *(uint64_t *)(frame + 0x334) = 0xa8b3;  /* 0x100b73cac */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100b73cb0 */
    *(uint64_t *)(frame + 0x324) = 0xa8b7;  /* 0x100b73cb8 */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100b73cbc */
    *(uint64_t *)(frame + 0x314) = 0xa8ba;  /* 0x100b73cc4 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100b73cc8 */
    *(uint64_t *)(frame + 0x304) = 0xa8bd;  /* 0x100b73cd0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100b73cd4 */
    *(uint64_t *)(frame + 0x2f4) = 0xa8c1;  /* 0x100b73cdc */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100b73ce0 */
    *(uint64_t *)(frame + 0x2e4) = 0xa8c5;  /* 0x100b73ce8 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100b73cec */
    *(uint64_t *)(frame + 0x2d4) = 0xa8c8;  /* 0x100b73cf4 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100b73cf8 */
    *(uint64_t *)(frame + 0x2c4) = 0xa8cc;  /* 0x100b73d00 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100b73d04 */
    *(uint64_t *)(frame + 0x2b4) = 0xa8d0;  /* 0x100b73d0c */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b73d10 */
    *(uint64_t *)(frame + 0x2a4) = 0xa8d4;  /* 0x100b73d18 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100b73d1c */
    *(uint64_t *)(frame + 0x294) = 0xa8d7;  /* 0x100b73d24 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100b73d28 */
    *(uint64_t *)(frame + 0x284) = 0xa8da;  /* 0x100b73d30 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b73d34 */
    *(uint64_t *)(frame + 0x274) = 0xa8dd;  /* 0x100b73d3c */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b73d40 */
    *(uint64_t *)(frame + 0x264) = 0xa8e0;  /* 0x100b73d48 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b73d4c */
    *(uint64_t *)(frame + 0x254) = 0xa8e3;  /* 0x100b73d54 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100b73d58 */
    *(uint64_t *)(frame + 0x244) = 0xa8e6;  /* 0x100b73d60 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b73d64 */
    *(uint64_t *)(frame + 0x234) = 0xa8e9;  /* 0x100b73d6c */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b73d70 */
    *(uint64_t *)(frame + 0x224) = 0xa8ec;  /* 0x100b73d78 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100b73d7c */
    *(uint64_t *)(frame + 0x214) = 0xa8f1;  /* 0x100b73d84 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100b73d88 */
    *(uint64_t *)(frame + 0x204) = 0xa8f4;  /* 0x100b73d90 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b73d94 */
    *(uint64_t *)(frame + 0x1f4) = 0xa8f7;  /* 0x100b73d9c */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b73da0 */
    *(uint64_t *)(frame + 0x1e4) = 0xa8fa;  /* 0x100b73da8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b73dac */
    *(uint64_t *)(frame + 0x1d4) = 0xa8fe;  /* 0x100b73db4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b73db8 */
    *(uint64_t *)(frame + 0x1c4) = 0xa901;  /* 0x100b73dc0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b73dc4 */
    *(uint64_t *)(frame + 0x1b4) = 0xa906;  /* 0x100b73dcc */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b73dd0 */
    *(uint64_t *)(frame + 0x1a4) = 0xa909;  /* 0x100b73dd8 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b73ddc */
    *(uint64_t *)(frame + 0x194) = 0xa90e;  /* 0x100b73de4 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b73de8 */
    *(uint64_t *)(frame + 0x184) = 0xa912;  /* 0x100b73df0 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b73df4 */
    *(uint64_t *)(frame + 0x174) = 0xa916;  /* 0x100b73dfc */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b73e00 */
    *(uint64_t *)(frame + 0x164) = 0xa91a;  /* 0x100b73e08 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b73e0c */
    *(uint64_t *)(frame + 0x154) = 0xa91e;  /* 0x100b73e14 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b73e18 */
    *(uint64_t *)(frame + 0x144) = 0xa922;  /* 0x100b73e20 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b73e24 */
    *(uint64_t *)(frame + 0x134) = 0xa926;  /* 0x100b73e2c */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b73e30 */
    *(uint64_t *)(frame + 0x124) = 0xa92c;  /* 0x100b73e38 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b73e3c */
    *(uint64_t *)(frame + 0x114) = 0xa930;  /* 0x100b73e44 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b73e48 */
    *(uint64_t *)(frame + 0x104) = 0xa934;  /* 0x100b73e50 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b73e54 */
    *(uint64_t *)(frame + 0xf4) = 0xa937;  /* 0x100b73e5c */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b73e60 */
    *(uint64_t *)(frame + 0xe4) = 0xa93a;  /* 0x100b73e68 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b73e6c */
    *(uint64_t *)(frame + 0xd4) = 0xa93d;  /* 0x100b73e74 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b73e78 */
    *(uint64_t *)(frame + 0xc4) = 0xa940;  /* 0x100b73e80 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b73e84 */
    *(uint64_t *)(frame + 0xb4) = 0xa943;  /* 0x100b73e8c */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b73e90 */
    *(uint64_t *)(frame + 0xa4) = 0xa946;  /* 0x100b73e98 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b73e9c */
    *(uint64_t *)(frame + 0x94) = 0xa949;  /* 0x100b73ea4 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b73ea8 */
    *(uint64_t *)(frame + 0x84) = 0xa94c;  /* 0x100b73eb0 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b73eb4 */
    *(uint64_t *)(frame + 0x74) = 0xa94f;  /* 0x100b73ebc */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b73ec0 */
    *(uint64_t *)(frame + 0x64) = 0xa952;  /* 0x100b73ec8 */
    goto *(0x8008356f00b73eec);  /* unresolved indirect jump */  /* 0x100b73ed0 */
    _objc_retain(a0);  /* 0x100b73ee8 */
    _objc_retain(a0);  /* 0x100b73f40 */
    *(uint64_t *)(frame + 0xc84) = ((0x68792962 / 0x95519b03) + 0xd055284e | 0x533c9be4 + 0xc13d1a9e > 0x9e729d11 ? 1 : 0);  /* 0x100b73f44 */
    if (((0x68792962 / 0x95519b03) + 0xd055284e | 0x533c9be4 + 0xc13d1a9e > 0x9e729d11 ) goto L_100b73eec;  /* 0x100b73f54 */
    goto L_100b73f58;  /* 0x100b73f54 */
    *(uint64_t *)(frame + 0xc64) = 0;  /* 0x100b73f6c */
    goto *(0x8008356f00b74730);  /* unresolved indirect jump */  /* 0x100b73f7c */
    _objc_release(x24);  /* 0x100b73f84 */
    _objc_release(x28);  /* 0x100b73f8c */
    _objc_release(*(uint64_t *)(frame + 0x48));  /* 0x100b73f94 */
    _objc_release(*(uint64_t *)(frame + 0x50));  /* 0x100b73f9c */
    *(uint64_t *)(frame + 0x854) = 0x1;  /* 0x100b73fd0 */
    goto L_100b75cac;  /* dispatch[1] */  /* 0x100b73fe8 */
    /* 0x100b74020: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f4) = ((0x929ad267 / 0xc2a4dc56) & 0x93f6592b + 0x30b8e446 >> 0x3e != 0x2ad8d5c6 ? 1 : 0);  /* 0x100b74038 */
    if (((0x929ad267 / 0xc2a4dc56) & 0x93f6592b + 0x30b8e446 >> 0x3e != 0x2ad8d5c6 ) goto L_100b76548;  /* 0x100b7404c */
    goto L_100b76540;  /* 0x100b7404c */
    uint64_t v12_4064 = (dispatch_table_101d35af8[((0x929ad267 / 0xc2a4dc56) & 0x93f6592b + 0x30b8e446 >> 0x3e != 0x2ad8d5c6 ? 1 : 0)]) + 0x8cfbe8de;  /* 0x100b74064 */
    /* 0x100b74074: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xb04) = ((0xb78a94 / (*(uint32_t *)(0x8008356f00b74730 + 0x854))) + v12_4064 >> 0x3d > 0xadc4feb2 ? 1 : 0);  /* 0x100b7408c */
    uint64_t v11_4094 = dispatch_table_101d356a8[((0xb78a94 / (*(uint32_t *)(0x8008356f00b74730 + 0x854))) + v12_4064 >> 0x3d > 0xadc4feb2 ? 1 : 0)];  /* 0x100b74094 */
    goto *(v11_4094);  /* unresolved indirect jump */  /* 0x100b7409c */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 + 0x10) = *(uint64_t *)(frame + 0x50);  /* 0x100b740a4 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100b740f8 */
    goto L_100b7410c;  /* dispatch[1] */  /* 0x100b74108 */
    uint64_t v10_4160 = ((0x1eafeebe7 & ~ 0x1a23223e7) | ~ 0xb45fb3fc & ~ (0x1eafeebe7 & ~ 0x1a23223e7) & 0xb45fb3fc * 0xe29e37be < 0xd874046a ? 1 : 0);  /* 0x100b74160 */
    *(uint64_t *)(frame + 0xac4) = v10_4160;  /* 0x100b74164 */
    goto *(dispatch_101d356c8[v10_4160]);  /* table 101d356c8, 64 entries; first: 0x100b7410c, 0x100b74178, 0x100b764dc, 0x100b764e0, 0x100b764dc, 0x100b74ed8 ... */  /* 0x100b74174 */
    uint64_t t_4184 = sub_100a136f4(x24 + 0x1151, 0x81, a2, a3, a4, a5);  /* 0x100b74184 */
    uint64_t t_418c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4184);  /* 0x100b7418c */
    *(uint64_t *)(frame + 0x48) = t_418c;  /* 0x100b74190 */
    *(uint64_t *)(frame + 0xaa4) = ((0xdd85ce5c / 0x6f3fddd9) & 0x1ead86ee - 0xdf28e8e8 + 0x19104d09c & 0x15874150 != 0x7369b926 ? 1 : 0);  /* 0x100b741fc */
    uint64_t v10_4204 = dispatch_table_101d356d8[((0xdd85ce5c / 0x6f3fddd9) & 0x1ead86ee - 0xdf28e8e8 + 0x19104d09c & 0x15874150 != 0x7369b926 ? 1 : 0)];  /* 0x100b74204 */
    goto *(v10_4204);  /* unresolved indirect jump */  /* 0x100b74210 */
    *(uint64_t *)(frame + 0x30) = t_418c;  /* 0x100b74214 */
    /* 0x100b74248: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x664) = 0x0;  /* 0x100b74278 */
    uint64_t v14_42d0 = ((0x25246b99f2eb7d00 & ~ 0x12c22b81) - (0x12c22b81 & ~ 0x25246b99f2eb7d00) + 0x45b640f0 & 0xec2ab9a7 < 0xed15b95b ? 1 : 0);  /* 0x100b742d0 */
    *(uint64_t *)(frame + 0x654) = v14_42d0;  /* 0x100b742d4 */
    goto *(dispatch_101d359a8[v14_42d0]);  /* table 101d359a8, 64 entries; first: 0x100b74294, 0x100b746a8, 0x100b750b8, 0x100b750b8, 0x100b750b8, 0x100b749f0 ... */  /* 0x100b742e4 */
    *(uint64_t *)(frame + 0x4e4) = 0;  /* 0x100b74300 */
    goto *(0x8008356f00b7431c);  /* unresolved indirect jump */  /* 0x100b74310 */
    _objc_release(0x533c9be4);  /* 0x100b74318 */
    uint64_t v9_4344 = 0xf91c5eef & ~ (0x6d3e5f02 & ~ (0x394cb500 / 0x91fd9b9c)) | (0x394cb500 / 0x91fd9b9c) & ~ 0x6d3e5f02 ^ 0xf91c5eef - 0xf91c5eef;  /* 0x100b74344 */
    uint64_t v9_4350 = 0xe33a4697 & ~ (0x6d3e5f02 & ~ (0x394cb500 / 0x91fd9b9c)) | (0x394cb500 / 0x91fd9b9c) & ~ 0x6d3e5f02 + v9_4344 ^ 0xe33a4697;  /* 0x100b74350 */
    uint64_t v27_4368 = ((0x6d3e5f02 & ~ (0x394cb500 / 0x91fd9b9c)) | (0x394cb500 / 0x91fd9b9c) & ~ 0x6d3e5f02 + v9_4344 + (v9_4350 - 0xe33a4697) != 0xf51cd7ad ? 1 : 0);  /* 0x100b74368 */
    _objc_release(0x533c9be4);  /* 0x100b74370 */
    *(uint64_t *)(frame + 0x4d4) = v27_4368;  /* 0x100b74374 */
    goto *(dispatch_101d35a68[v27_4368]);  /* table 101d35a68, 64 entries; first: 0x100b7431c, 0x100b74e6c, 0x100b76600, 0x100b76608, 0x100b76600, 0x100b75850 ... */  /* 0x100b74384 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x100b74400 */
    goto L_100b74414;  /* dispatch[1] */  /* 0x100b74410 */
    /* 0x100b74430: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa14) = 0x0;  /* 0x100b74460 */
    goto L_100b74474;  /* dispatch[0] */  /* 0x100b74470 */
    *(uint64_t *)(frame + 0x9f4) = ((0xfb28dfa2 | ~ 0x10747743) & ~ (0xfb28dfa2 & ~ 0x10747743) > 0x8a5f3835 ? 1 : 0);  /* 0x100b744f0 */
    uint64_t v0_4530 = 0xba6109e8 ^ (0x2c3afe92 & ~ 0x720ecb4c) | (0x720ecb4c & ~ 0x2c3afe92) ^ (0x2c3afe92 & ~ 0xd1005fd7) | (0xd1005fd7 & ~ 0x2c3afe92);  /* 0x100b74530 */
    uint64_t v17_4534 = (0x2c3afe92 & ~ 0x720ecb4c) | (0x720ecb4c & ~ 0x2c3afe92) ^ (0x2c3afe92 & ~ 0xd1005fd7) | (0xd1005fd7 & ~ 0x2c3afe92) & ~ v0_4530;  /* 0x100b74534 */
    uint64_t v17_4554 = (0x11d48ca5 & ~ v17_4534) | (v17_4534 & ~ 0x11d48ca5) ^ (0x11d48ca5 & ~ 0xa0e93217) | (0xa0e93217 & ~ 0x11d48ca5) & 0xb041aa58;  /* 0x100b74554 */
    *(uint64_t *)(frame + 0x9e4) = (v17_4554 > 0x91afb6ba ? 1 : 0);  /* 0x100b74560 */
    if ((v17_4554 > 0x91afb6ba ) goto L_100b7450c;  /* 0x100b74570 */
    goto L_100b74574;  /* 0x100b74570 */
    uint64_t t_457c = sub_100a136f4(x24 + 0xce4d, 0x91, 0xa0e93217 & ~ 0x11d48ca5, a3, a4, a5);  /* 0x100b7457c */
    uint64_t t_4584 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_457c);  /* 0x100b74584 */
    *(uint64_t *)(frame + 0x9d4) = 0x0;  /* 0x100b74604 */
    goto L_100b76414;  /* dispatch[0] */  /* 0x100b74614 */
    *(uint64_t *)(frame + 0x30) = t_4584;  /* 0x100b74618 */
    goto L_100b75850;  /* 0x100b7461c */
L_100b74620:;
    *(uint64_t *)(frame + 0x994) = 0x1;  /* 0x100b74628 */
    goto *(0x8008356f00b75efc);  /* unresolved indirect jump */  /* 0x100b74638 */
    *(uint64_t *)(frame + 0xa44) = 0x0;  /* 0x100b74694 */
    goto L_100b7463c;  /* dispatch[0] */  /* 0x100b746a4 */
    /* 0x100b746fc: umull x8, w8, w9 */
    uint64_t v8_4710 = ((0x7f003b71 & ~ (0x7a0b73c0 / 0xaeeecb6c) | 0x3ae4d502) | (0x7a0b73c0 / 0xaeeecb6c) | 0x3ae4d502 & 0x80ffc48e >> 0x3c > 0x4c951520 ? 1 : 0);  /* 0x100b74710 */
    *(uint64_t *)(frame + 0x424) = v8_4710;  /* 0x100b74714 */
    goto *(dispatch_101d35ad8[v8_4710]);  /* table 101d35ad8, 64 entries; first: 0x100b75b38, 0x100b75b30, 0x100b73fec, 0x100b75b30, 0x100b76540, 0x100b76548 ... */  /* 0x100b74728 */
    *(uint64_t *)(v27_4368) = dispatch_table_101d35ad8[v8_4710];  /* 0x100b7472c */
    uint64_t v10_4758 = (0x953550ba & ~ 0xdf1da700) | (0xdf1da700 & ~ 0x953550ba) | ~ 0x101d35ad8 & (0x953550ba & ~ 0xdf1da700) | (0xdf1da700 & ~ 0x953550ba) | 0x101d35ad8;  /* 0x100b74758 */
    *(uint64_t *)(v27_4368) = dispatch_table_101d35ad8[v8_4710];  /* 0x100b74778 */
    *(uint64_t *)(frame + 0xc54) = ((v10_4758 ^ 0x6f7c40e5) < 0xfd5b4b83 ? 1 : 0);  /* 0x100b7477c */
    if (((v10_4758 ^ 0x6f7c40e5) < 0xfd5b4b83 ) goto L_100b74790;  /* 0x100b7478c */
    goto L_100b7472c;  /* 0x100b7478c */
    id r_47ac = objc_msgSend(0x4008000000000213, x28);  /* 0x100b747ac */
    uint64_t t_47b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_47ac);  /* 0x100b747b4 */
    uint64_t v11_482c = ((0x740ec6b9 | ~ (0x1dda517685463035 | ~ 0x64276ec4)) madd (0x740ec6b9 & ~ (0x1dda517685463035 | ~ 0x64276ec4)) == 0x8ea96488 ? 1 : 0);  /* 0x100b7482c */
    *(uint64_t *)(frame + 0xc34) = v11_482c;  /* 0x100b74830 */
    *(uint64_t *)(frame + 0xc24) = ((0xb6a17e55 & ~ 0xfb350ae5 - 0xb6a17e55 + 0x1247f5633) - 0xfc66c42e - 0xf950d65c + 0xfc66c42e == 0x75661844 ? 1 : 0);  /* 0x100b74874 */
    uint64_t v14_487c = dispatch_table_101d355e8[((0xb6a17e55 & ~ 0xfb350ae5 - 0xb6a17e55 + 0x1247f5633) - 0xfc66c42e - 0xf950d65c + 0xfc66c42e == 0x75661844 ? 1 : 0)];  /* 0x100b7487c */
    goto *(v14_487c);  /* unresolved indirect jump */  /* 0x100b74884 */
    *(uint64_t *)(frame + 0xc04) = 0x1;  /* 0x100b74894 */
    goto *(0x8008356f00b7612c);  /* unresolved indirect jump */  /* 0x100b748ac */
    *(uint64_t *)(frame + 0x30) = t_47b4;  /* 0x100b748b0 */
    *(uint64_t *)(frame + 0x584) = ((0xd2000052 & ~ (0x922105dd | ~ 0xf9129466)) == 0xef5b99e6 ? 1 : 0);  /* 0x100b748f0 */
    /* 0x100b74934: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x574) = ((0x6db45b41 & ~ 0xffffffff9426b699 - 0x6db45b41 + 0xfffffffff992edd8) >> 0x3d != 0xe738afe2 ? 1 : 0);  /* 0x100b74944 */
    uint64_t v14_494c = dispatch_table_101d35a08[((0x6db45b41 & ~ 0xffffffff9426b699 - 0x6db45b41 + 0xfffffffff992edd8) >> 0x3d != 0xe738afe2 ? 1 : 0)];  /* 0x100b7494c */
    goto *(v14_494c);  /* unresolved indirect jump */  /* 0x100b74954 */
    _objc_release(x22);  /* 0x100b7495c */
    _objc_release(x22);  /* 0x100b74974 */
    *(uint64_t *)(frame + 0x384) = 0x1;  /* 0x100b74978 */
    goto L_100b75370;  /* dispatch[1] */  /* 0x100b74988 */
    _objc_release(x28);  /* 0x100b74990 */
    _objc_release(x28);  /* 0x100b749d8 */
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x100b749dc */
    goto L_100b7498c;  /* dispatch[0] */  /* 0x100b749ec */
    *(uint64_t *)(frame + 0x454) = ((0x7cbdd542df97dd99 & ~ 0x7cbdd5425a878c19) | ~ 0xcd2d00f6 == 0x18f80f05 ? 1 : 0);  /* 0x100b74a5c */
    if (((0x7cbdd542df97dd99 & ~ 0x7cbdd5425a878c19) | ~ 0xcd2d00f6 == 0x18f80f05 ) goto L_100b74a74;  /* 0x100b74a70 */
    goto L_100b74a7c;  /* 0x100b74a70 */
    _objc_release(0x0);  /* 0x100b74a78 */
    uint64_t v8_4ac0 = (0x47389459 & ~ 0x243cfbf45e589f - 0x47389459 + 0x243cfbb366ccc6) & 0x86b451c7 | ~ (0x47389459 & ~ 0x243cfbf45e589f - 0x47389459 + 0x243cfbb366ccc6) | ~ 0x86b451c7;  /* 0x100b74ac0 */
    _objc_release(0x0);  /* 0x100b74ae4 */
    *(uint64_t *)(frame + 0x444) = ((v8_4ac0 & 0xe1b4f865) > 0x81fb168a ? 1 : 0);  /* 0x100b74ae8 */
    if (((v8_4ac0 & 0xe1b4f865) > 0x81fb168a ) goto L_100b74a7c;  /* 0x100b74af8 */
    goto L_100b746a8;  /* 0x100b74af8 */
    id r_4b04 = objc_msgSend(0, ((v8_4ac0 & 0xe1b4f865) > 0x81fb168a ? 1 : 0));  /* 0x100b74b04 */
    uint64_t t_4b0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4b04);  /* 0x100b74b0c */
    *(uint64_t *)(frame + 0x954) = 0x0;  /* 0x100b74b5c */
    goto L_100b74b74;  /* dispatch[0] */  /* 0x100b74b6c */
    *(uint64_t *)(frame + 0x944) = 0x0;  /* 0x100b74bec */
    goto L_100b74b74;  /* dispatch[0] */  /* 0x100b74bfc */
    id r_4c14 = [0x4008000000000212 dictionaryWithObjects:0xe33a4697 forKeys:v27_4368 count:0x5];  /* 0x100b74c14 */
    uint64_t t_4c1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4c14);  /* 0x100b74c1c */
    /* 0x100b74c5c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x914) = ((0xc00a5af8 & ~ 0x8edde471 - 0xc00a5af8 + 0x4ed7be89) >> 0x3c + 0xce5f16bd | 0xb4a5673 < 0x25cc775f ? 1 : 0);  /* 0x100b74c8c */
    *(uint64_t *)(frame + 0x904) = 0x0;  /* 0x100b74cc8 */
    goto L_100b74cdc;  /* dispatch[0] */  /* 0x100b74cd8 */
    /* 0x100b74cf8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e4) = ((0x4 & ~ 0x3867ba) & ~ 0x58112ec6 - (0x0 | (0x4 & ~ 0x3867ba)) & 0x58112ec6 > 0xa75aa69e ? 1 : 0);  /* 0x100b74d40 */
    uint64_t v8_4d48 = dispatch_table_101d35818[((0x4 & ~ 0x3867ba) & ~ 0x58112ec6 - (0x0 | (0x4 & ~ 0x3867ba)) & 0x58112ec6 > 0xa75aa69e ? 1 : 0)];  /* 0x100b74d48 */
    goto *(v8_4d48);  /* unresolved indirect jump */  /* 0x100b74d50 */
    *(uint64_t *)(frame + 0x30) = t_4c1c;  /* 0x100b74d54 */
    uint64_t v11_4dbc = (0xe02118cd & ~ 0x18bebe44) | 0xd2e6348e | 0x903a534b madd (0xe02118cd & ~ 0x18bebe44) | 0xd2e6348e & 0x903a534b + 0x75b73f43;  /* 0x100b74dbc */
    *(uint64_t *)(frame + 0x5c4) = ((v11_4dbc - 0x89babdad) - 0x75b73f43 != 0x55de08b1 ? 1 : 0);  /* 0x100b74de0 */
    /* 0x100b74e20: umull x15, w15, w13 */
    uint64_t v15_4e4c = (0x6c1c117a & ~ 0x1) | (0x1 & ~ 0x6c1c117a) ^ (0x6c1c117a & ~ 0x3ac2a823) | (0x3ac2a823 & ~ 0x6c1c117a) | ~ (0x1 | ~ 0x3ac2a823);  /* 0x100b74e4c */
    *(uint64_t *)(frame + 0x5b4) = (v15_4e4c < 0x9ca98710 ? 1 : 0);  /* 0x100b74e58 */
    if ((v15_4e4c < 0x9ca98710 ) goto L_100b74e6c;  /* 0x100b74e68 */
    goto L_100b74dfc;  /* 0x100b74e68 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x100b74ec4 */
    goto L_100b76608;  /* dispatch[1] */  /* 0x100b74ed4 */
    /* 0x100b74f08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa74) = 0x1;  /* 0x100b74f2c */
    goto L_100b74f40;  /* dispatch[1] */  /* 0x100b74f3c */
    /* 0x100b74f6c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa64) = ((0x1f9508f0 & ~ 0x1f9508f0) < 0xfc479a35 ? 1 : 0);  /* 0x100b74f94 */
    if (((0x1f9508f0 & ~ 0x1f9508f0) < 0xfc479a35 ) goto L_100b74fa8;  /* 0x100b74fa4 */
    goto L_100b74f40;  /* 0x100b74fa4 */
    id r_4fb4 = objc_msgSend(*(uint64_t *)(0xf4d64998 + 0x648), x28);  /* 0x100b74fb4 */
    uint64_t t_4fbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4fb4);  /* 0x100b74fbc */
    uint64_t v12_501c = (0x4bbb0821 / 0x944139c1) | 0xcc3e2e2d | 0xbe142b09 madd (0x4bbb0821 / 0x944139c1) | 0xcc3e2e2d & 0xbe142b09 ^ 0x67a18029;  /* 0x100b7501c */
    uint64_t v10_5020 = (0x4bbb0821 / 0x944139c1) | 0xcc3e2e2d | 0xbe142b09 madd (0x4bbb0821 / 0x944139c1) | 0xcc3e2e2d & 0xbe142b09 & ~ 0x67a18029;  /* 0x100b75020 */
    *(uint64_t *)(frame + 0xa54) = ((v10_5020 << 0x1) - v12_501c > 0xe84cb7da ? 1 : 0);  /* 0x100b7503c */
    if (((v10_5020 << 0x1) - v12_501c > 0xe84cb7da ) goto L_100b7463c;  /* 0x100b7504c */
    goto L_100b74640;  /* 0x100b7504c */
    *(uint64_t *)(frame + 0x30) = t_4fbc;  /* 0x100b75050 */
    *(uint64_t *)(frame + 0x624) = 0x1;  /* 0x100b750b0 */
    *(uint64_t *)(frame + 0x614) = 0x1;  /* 0x100b750b8 */
    goto *(0x8008356f00b749f0);  /* unresolved indirect jump */  /* 0x100b750c8 */
    [0x308dba40 setURLCache:0x0];  /* 0x100b750dc */
    /* 0x100b7510c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7f4) = ((0x34824b0 / 0x3b2b5f0f) >> 0x39 + 0xc8e43754 - 0x1c165cf1 - 0xc8e43754 * 0xcb6ebab7 > 0x63411b4c ? 1 : 0);  /* 0x100b75150 */
    *(uint64_t *)(frame + 0x7e4) = ((0x5573a70d | ~ 0xebab9f67) ^ 0x2b21242b & ~ 0xc96d7128 + 0xa25e769 > 0x75100477 ? 1 : 0);  /* 0x100b75198 */
    if (((0x5573a70d | ~ 0xebab9f67) ^ 0x2b21242b & ~ 0xc96d7128 + 0xa25e769 > 0x75100477 ) goto L_100b751ac;  /* 0x100b751a8 */
    goto L_100b75170;  /* 0x100b751a8 */
    [0x308dba40 setRequestCachePolicy:0x1];  /* 0x100b751b4 */
    uint64_t v8_5200 = ((0xc7c9ebfa / 0x3f6feb6e) ^ 0x9b59d48f & ~ (0xc7c9ebfa / 0x3f6feb6e) ^ 0x9b59d48f ^ 0x989c3a08 | 0x4f3b851f < 0x289430a7 ? 1 : 0);  /* 0x100b75200 */
    *(uint64_t *)(frame + 0x7d4) = v8_5200;  /* 0x100b75204 */
    goto *(dispatch_101d358d8[v8_5200]);  /* table 101d358d8, 64 entries; first: 0x100b75218, 0x100b75218, 0x100b75218, 0x100b7527c, 0x100b75318, 0x100b75318 ... */  /* 0x100b75214 */
    /* 0x100b75244: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7c4) = 0x1;  /* 0x100b75268 */
    goto L_100b7527c;  /* dispatch[1] */  /* 0x100b75278 */
    id r_528c = [0x308dba40 setMultipathServiceType:0x0];  /* 0x100b7528c */
    _objc_release(0x308dba40);  /* 0x100b75294 */
    uint64_t v8_52d4 = (0xd9736541 & ~ 0x90e57062) | (0x90e57062 & ~ 0xd9736541) ^ (0xd9736541 & ~ 0x9af3dc41) | (0x9af3dc41 & ~ 0xd9736541) | 0x1ab29378;  /* 0x100b752d4 */
    *(uint64_t *)(frame + 0x794) = ((v8_52d4 - 0x248c6c02) | 0x7fa0930f madd (v8_52d4 - 0x248c6c02) & 0x7fa0930f < 0xd882a9cc ? 1 : 0);  /* 0x100b75314 */
    *(uint64_t *)(frame + 0x784) = 0;  /* 0x100b75318 */
    goto *(0x8008356f00b7532c);  /* unresolved indirect jump */  /* 0x100b75328 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b75364;  /* 0x100b75340 */
L_100b75344:;
    return 0;  /* 0x100b75360 */
L_100b75364:;
    uint64_t t_5364 = (uint64_t)___stack_chk_fail(0, @selector(setMultipathServiceType:), 0x0);  /* 0x100b75364 */
    __Unwind_Resume(t_4fbc, @selector(setMultipathServiceType:), 0x0);  /* 0x100b7536c */
    *(uint64_t *)(frame + 0x364) = 0x1;  /* 0x100b753e0 */
    goto L_100b753f8;  /* dispatch[1] */  /* 0x100b753f4 */
    _objc_release(x28);  /* 0x100b753fc */
    _objc_release(x28);  /* 0x100b75434 */
    *(uint64_t *)(frame + 0x354) = 0x0;  /* 0x100b75438 */
    goto L_100b75368;  /* dispatch[0] */  /* 0x100b75448 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x100b7544c */
    uint64_t v9_54b0 = (0x1ddaf954 & ~ 0xffffffffd5d16fba) | (0xffffffffd5d16fba & ~ 0x1ddaf954) ^ 0x20280a00 | ~ (0xffffffffd5d16fba | ~ 0x35f2b665);  /* 0x100b754b0 */
    *(uint64_t *)(frame + 0x6a4) = ((v9_54b0 | 0xa45d573) > 0xe994dc9e ? 1 : 0);  /* 0x100b754d0 */
    *(uint64_t *)(frame + 0x694) = 0x0;  /* 0x100b75514 */
    goto L_100b73fec;  /* dispatch[0] */  /* 0x100b75524 */
    *(uint64_t *)(frame + 0x8d4) = 0x1;  /* 0x100b75570 */
    goto L_100b75528;  /* dispatch[1] */  /* 0x100b75580 */
    *(uint64_t *)(frame + 0x8b4) = ((0xc5d126f / 0x3686debd) + 0xedbfff8a & 0x83b3138e == 0x15851a72 ? 1 : 0);  /* 0x100b755c8 */
    *(uint64_t *)(frame + 0x8a4) = 0x1;  /* 0x100b755d0 */
    goto *(0x8008356f00b755e4);  /* unresolved indirect jump */  /* 0x100b755e0 */
    [0x308dba40 setConnectionProxyDictionary:t_4c1c];  /* 0x100b755ec */
    uint64_t v8_562c = (0x2c279626 & ~ (0x11153733 | ~ 0x80a196c7 + 0x80a196c7) + 0x1) | (0x11153733 | ~ 0x80a196c7 + 0x80a196c7) + 0x1 & ~ 0x2c279626;  /* 0x100b7562c */
    /* 0x100b75638: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x894) = ((v8_562c >> 0x3e) * 0xf2b778fa < 0xefd2b485 ? 1 : 0);  /* 0x100b7565c */
    if (((v8_562c >> 0x3e) * 0xf2b778fa < 0xefd2b485 ) goto L_100b75dc8;  /* 0x100b7566c */
    goto L_100b75db8;  /* 0x100b7566c */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x100b75670 */
    /* 0x100b756c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x544) = ((0xffffffffd387feb6 & ~ 0x5ad76e48) << 0x1 - 0xffffffff895090fe >> 0x3e > 0xc9161e56 ? 1 : 0);  /* 0x100b756dc */
    if (((0xffffffffd387feb6 & ~ 0x5ad76e48) << 0x1 - 0xffffffff895090fe >> 0x3e > 0xc9161e56 ) goto L_100b756f0;  /* 0x100b756ec */
    goto L_100b756f8;  /* 0x100b756ec */
    _objc_release(t_4c1c);  /* 0x100b756f4 */
    /* 0x100b75728: eon w8, w8, w26 */
    uint64_t v8_5730 = (0x4511dd49333a66c0 | ~ 0x900c8a7d) + (0x4511dd49333a66c0 | ~ 0x900c8a7d) - (0x4511dd49333a66c0 | ~ 0x900c8a7d) & ~ 0x8facfcbb;  /* 0x100b75730 */
    _objc_release(t_4c1c);  /* 0x100b75748 */
    *(uint64_t *)(frame + 0x534) = (v8_5730 > 0xc1833cce ? 1 : 0);  /* 0x100b7574c */
    if ((v8_5730 > 0xc1833cce ) goto L_100b756f8;  /* 0x100b7575c */
    goto L_100b75760;  /* 0x100b7575c */
    /* 0x100b757ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x514) = 0x1;  /* 0x100b757c4 */
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100b757ec */
    goto L_100b742e8;  /* dispatch[0] */  /* 0x100b757fc */
    *(uint64_t *)(frame + 0x964) = ((0x532fee27 / (*(uint32_t *)(0x5b2f9e9 + 0x8e4))) | 0x3f90e201 madd 0x6e506e82 != 0x736cf286 ? 1 : 0);  /* 0x100b7583c */
    uint64_t v11_5844 = dispatch_table_101d357c8[((0x532fee27 / (*(uint32_t *)(0x5b2f9e9 + 0x8e4))) | 0x3f90e201 madd 0x6e506e82 != 0x736cf286 ? 1 : 0)];  /* 0x100b75844 */
    goto *(v11_5844);  /* unresolved indirect jump */  /* 0x100b7584c */
L_100b75850:;
    uint64_t v8_5894 = (0xeb396881 & ~ 0xe57cf8cd) | (0xe57cf8cd & ~ 0xeb396881) ^ (0xeb396881 & ~ 0xcf2994fd) | (0xcf2994fd & ~ 0xeb396881) + 0xb7c0a0f2;  /* 0x100b75894 */
    uint64_t v10_58bc = (0x90e90976 & ~ v8_5894) | (v8_5894 & ~ 0x90e90976) & ~ 0x32754ec6 * (0x32754ec6 & ~ (0x90e90976 & ~ v8_5894) | (v8_5894 & ~ 0x90e90976));  /* 0x100b758bc */
    uint64_t v8_58c8 = (0x90e90976 & ~ v8_5894) | (v8_5894 & ~ 0x90e90976) | 0x32754ec6 madd (0x90e90976 & ~ v8_5894) | (v8_5894 & ~ 0x90e90976) & 0x32754ec6;  /* 0x100b758c8 */
    *(uint64_t *)(frame + 0x484) = (v8_58c8 > 0xf7cba9d7 ? 1 : 0);  /* 0x100b758dc */
    if ((v8_58c8 > 0xf7cba9d7 ) goto L_100b7498c;  /* 0x100b758ec */
    goto L_100b74994;  /* 0x100b758ec */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(0x0 + 0x648);  /* 0x100b758f0 */
    *(uint64_t *)(frame + 0x764) = 0x1;  /* 0x100b7595c */
    /* 0x100b7599c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x754) = ((0xaa13c15c / 0x1204ef34 + 0xf9d43d9e) >> 0x3f < 0x7009bcf ? 1 : 0);  /* 0x100b759ac */
    if (((0xaa13c15c / 0x1204ef34 + 0xf9d43d9e) >> 0x3f < 0x7009bcf ) goto L_100b75370;  /* 0x100b759bc */
    goto L_100b7598c;  /* 0x100b759bc */
    uint64_t v8_5a10 = (0x2d97d82e & ~ 0xc042d1ec) | 0xd8e67ee7 & ~ 0x1c14c030 << 0x1 - (0x2d97d82e & ~ 0xc042d1ec) | 0xd8e67ee7 ^ 0x1c14c030 & ~ 0x5fae222;  /* 0x100b75a10 */
    *(uint64_t *)(frame + 0x394) = (v8_5a10 > 0x6e30be10 ? 1 : 0);  /* 0x100b75a24 */
    if ((v8_5a10 > 0x6e30be10 ) goto L_100b74958;  /* 0x100b75a38 */
    goto L_100b74960;  /* 0x100b75a38 */
    id r_5a44 = objc_msgSend(*(uint64_t *)(0x0 + 0x648), t_4fbc);  /* 0x100b75a44 */
    uint64_t t_5a4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5a44);  /* 0x100b75a4c */
    *(uint64_t *)(frame + 0x50) = t_5a4c;  /* 0x100b75a50 */
    /* 0x100b75a88: umull x10, w9, w10 */
    /* 0x100b75aa0: bfxil w10, w9, #0x1f, #1 */
    /* 0x100b75aac: umull x9, w10, w9 */
    *(uint64_t *)(frame + 0xb14) = 0x1;  /* 0x100b75ac4 */
    goto L_100b75ae0;  /* dispatch[1] */  /* 0x100b75adc */
    /* 0x100b75b04: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xb04) = ((0xac67a6d2 / 0x6629bdb0) + 0x1802803fd >> 0x3d > 0xadc4feb2 ? 1 : 0);  /* 0x100b75b1c */
    if (((0xac67a6d2 / 0x6629bdb0) + 0x1802803fd >> 0x3d > 0xadc4feb2 ) goto L_100b74050;  /* 0x100b75b2c */
    goto L_100b740a0;  /* 0x100b75b2c */
    _objc_release(0x900c8a7d);  /* 0x100b75b34 */
    uint64_t v8_5b74 = (0x47389459 & ~ (0x6b2a5aa2 & ~ 0x15c06431) - (0x15c06431 & ~ 0x6b2a5aa2) + 0x4c233a7c) | (0x6b2a5aa2 & ~ 0x15c06431) - (0x15c06431 & ~ 0x6b2a5aa2) + 0x4c233a7c & ~ 0x47389459;  /* 0x100b75b74 */
    uint64_t v8_5b84 = (v8_5b74 ^ (0x47389459 & ~ 0x98a49558) | (0x98a49558 & ~ 0x47389459)) | ~ (0x6b2a5aa2 & ~ 0x15c06431) - (0x15c06431 & ~ 0x6b2a5aa2) + 0x4c233a7c | ~ 0x98a49558;  /* 0x100b75b84 */
    _objc_release(0x900c8a7d);  /* 0x100b75ba8 */
    *(uint64_t *)(frame + 0x414) = ((v8_5b84 & 0xf6ba1a11) == 0x3a84f25a ? 1 : 0);  /* 0x100b75bac */
    if (((v8_5b84 & 0xf6ba1a11) == 0x3a84f25a ) goto L_100b75b30;  /* 0x100b75bbc */
    goto L_100b73fec;  /* 0x100b75bbc */
    _objc_release(x22);  /* 0x100b75bc4 */
    _objc_release(x22);  /* 0x100b75c20 */
    *(uint64_t *)(frame + 0x3b4) = 0x1;  /* 0x100b75c24 */
    goto L_100b75bc0;  /* dispatch[1] */  /* 0x100b75c34 */
    *(uint64_t *)(frame + 0x824) = ((0x218093d1 ^ dispatch_table_101d35b28[0x1]) + (0x218093d1 & dispatch_table_101d35b28[0x1]) > 0xddba9745 ? 1 : 0);  /* 0x100b75c80 */
    uint64_t v9_5c88 = dispatch_table_101d358a8[((0x218093d1 ^ dispatch_table_101d35b28[0x1]) + (0x218093d1 & dispatch_table_101d35b28[0x1]) > 0xddba9745 ? 1 : 0)];  /* 0x100b75c88 */
    goto *(v9_5c88);  /* unresolved indirect jump */  /* 0x100b75c90 */
    _objc_release(0x900c8a7d);  /* 0x100b75c98 */
    _objc_release(x22);  /* 0x100b75ca0 */
    _objc_release(0x1);  /* 0x100b75ca8 */
    _objc_release(0x900c8a7d);  /* 0x100b75cf8 */
    _objc_release(x22);  /* 0x100b75d00 */
    _objc_release(0x1);  /* 0x100b75d08 */
    *(uint64_t *)(frame + 0x844) = 0x0;  /* 0x100b75d0c */
    goto L_100b75d20;  /* dispatch[0] */  /* 0x100b75d1c */
    [0x900c8a7d setProtocolClasses:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea0))];  /* 0x100b75d3c */
    *(uint64_t *)(frame + 0x834) = 0x1;  /* 0x100b75da4 */
    goto L_100b75c38;  /* dispatch[1] */  /* 0x100b75db4 */
    _objc_release(t_4c1c);  /* 0x100b75dbc */
    _objc_release(0x0);  /* 0x100b75dc4 */
    _objc_release(t_4c1c);  /* 0x100b75dfc */
    _objc_release(0x0);  /* 0x100b75e04 */
    *(uint64_t *)(frame + 0x884) = 0x0;  /* 0x100b75e08 */
    goto L_100b75db8;  /* dispatch[0] */  /* 0x100b75e18 */
    *(uint64_t *)(frame + 0x30) = 0;  /* 0x100b75e1c */
    *(uint64_t *)(frame + 0x6e4) = 0x1;  /* 0x100b75e80 */
    /* 0x100b75ea8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x6d4) = ((0x0 | ~ 0xb1ef23c8) & (0xb1ef23c8 | ~ 0x0) != 0xcc8258f ? 1 : 0);  /* 0x100b75ec8 */
    if (((0x0 | ~ 0xb1ef23c8) & (0xb1ef23c8 | ~ 0x0) != 0xcc8258f ) goto L_100b75fb8;  /* 0x100b75ed8 */
    goto L_100b75e9c;  /* 0x100b75ed8 */
    *(uint64_t *)(frame + 0x994) = 0x1;  /* 0x100b75ee8 */
    goto *(0x8008356f00b75efc);  /* unresolved indirect jump */  /* 0x100b75ef8 */
    *(uint64_t *)(frame + 0x974) = 0x0;  /* 0x100b75f4c */
    goto L_100b75800;  /* dispatch[0] */  /* 0x100b75f64 */
    *(uint64_t *)(frame + 0x964) = ((0x532fee27 / 0xe000c3e9) | 0x3f90e201 madd 0x6e506e82 != 0x736cf286 ? 1 : 0);  /* 0x100b75fa4 */
    if (((0x532fee27 / 0xe000c3e9) | 0x3f90e201 madd 0x6e506e82 != 0x736cf286 ) goto L_100b74afc;  /* 0x100b75fb4 */
    goto L_100b75f68;  /* 0x100b75fb4 */
    /* 0x100b75ffc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3c4) = ((0x379e128 & ~ 0x0) | (0x0 & ~ 0x379e128) == 0xf632a0e1 ? 1 : 0);  /* 0x100b76028 */
    if (((0x379e128 & ~ 0x0) | (0x0 & ~ 0x379e128) == 0xf632a0e1 ) goto L_100b75bc0;  /* 0x100b76038 */
    goto L_100b75bc8;  /* 0x100b76038 */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(0x0 + 0x648);  /* 0x100b7603c */
    /* 0x100b7607c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x724) = ((0x2ae749af & ~ 0x2ae749af) < 0x545ce0ed ? 1 : 0);  /* 0x100b760b4 */
    /* 0x100b760f8: umull x14, w14, w11 */
    uint64_t v14_6108 = ((0x4faaaf89 & ~ (0xdf4012b3 | ~ 0xaf3d89e9)) | (0xdf4012b3 | ~ 0xaf3d89e9) & ~ 0x4faaaf89 >> 0x3e * 0x64e42437 < 0x95872c6d ? 1 : 0);  /* 0x100b76108 */
    *(uint64_t *)(frame + 0x714) = v14_6108;  /* 0x100b7610c */
    goto *(dispatch_101d35948[v14_6108]);  /* table 101d35948, 64 entries; first: 0x100b760d8, 0x100b759c0, 0x100b75e9c, 0x100b75e9c, 0x100b75e9c, 0x100b75fb8 ... */  /* 0x100b7611c */
    *(uint64_t *)(t_4c1c + 0x8) = 0x5c6910fb45f5e31c;  /* 0x100b76128 */
    uint64_t v10_616c = (0xdfd0bf0c & ~ 0xf6b06d46) - (0xf6b06d46 & ~ 0xdfd0bf0c) & 0x205a62e1 ^ 0xcd64770c & ~ 0x4faaaf89 << 0x1 - (0xdfd0bf0c & ~ 0xf6b06d46) - (0xf6b06d46 & ~ 0xdfd0bf0c) & 0x205a62e1 ^ 0xcd64770c ^ 0x4faaaf89;  /* 0x100b7616c */
    *(uint64_t *)(t_4c1c + 0x8) = 0x5c6910fb45f5e31c;  /* 0x100b76188 */
    *(uint64_t *)(frame + 0xbf4) = (v10_616c > 0x39e03ffb ? 1 : 0);  /* 0x100b76190 */
    if ((v10_616c > 0x39e03ffb ) goto L_100b76120;  /* 0x100b761a0 */
    goto L_100b761a4;  /* 0x100b761a0 */
    /* 0x100b761e4: eon w10, w10, w11 */
    uint64_t v10_61fc = (0x948bfd05 & ~ (0x4b038d38 / 0xba6907ad) | ~ 0x26126ac1 + (0x826d0537 & ~ (0x4b038d38 / 0xba6907ad) | ~ 0x26126ac1)) | (0x4b038d38 / 0xba6907ad) | ~ 0x26126ac1 + (0x826d0537 & ~ (0x4b038d38 / 0xba6907ad) | ~ 0x26126ac1) & ~ 0x948bfd05;  /* 0x100b761fc */
    *(uint64_t *)(frame + 0xbd4) = (v10_61fc == 0xb8fcf8af ? 1 : 0);  /* 0x100b76210 */
    /* 0x100b76248: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xbc4) = ((0x809a2ef0 | ~ 0x1c248b7cd + 0x1c248b7cd) - 0xba093306 + 0x1 >> 0x3a < 0x7d5ff08f ? 1 : 0);  /* 0x100b76258 */
    if (((0x809a2ef0 | ~ 0x1c248b7cd + 0x1c248b7cd) - 0xba093306 + 0x1 >> 0x3a < 0x7d5ff08f ) goto L_100b7626c;  /* 0x100b76268 */
    goto L_100b7622c;  /* 0x100b76268 */
    id r_6278 = objc_msgSend(*(uint64_t *)(0x88f3fd1a + 0x648), t_4fbc);  /* 0x100b76278 */
    uint64_t t_6280 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6278);  /* 0x100b76280 */
    *(uint64_t *)(frame + 0xba4) = 0x1;  /* 0x100b762e8 */
    goto L_100b76684;  /* dispatch[1] */  /* 0x100b762f8 */
    *(uint64_t *)(frame + 0xb64) = ((0x22200091 | ~ 0x6ff7cf9f) + 0x5bf9a851 ^ 0x3d837ffb < 0x10807c81 ? 1 : 0);  /* 0x100b76344 */
    if (((0x22200091 | ~ 0x6ff7cf9f) + 0x5bf9a851 ^ 0x3d837ffb < 0x10807c81 ) goto L_100b762fc;  /* 0x100b76354 */
    goto L_100b76358;  /* 0x100b76354 */
    *(uint64_t *)(frame + 0xb44) = ((0x1874225c6 & ~ 0x67de3bf) << 0x1 - 0x1813fc679 == 0x57548189 ? 1 : 0);  /* 0x100b763a0 */
    if (((0x1874225c6 & ~ 0x67de3bf) << 0x1 - 0x1813fc679 == 0x57548189 ) goto L_100b763b8;  /* 0x100b763b4 */
    goto L_100b763bc;  /* 0x100b763b4 */
    *(uint64_t *)(t_4c1c + 0x10) = *(uint64_t *)(frame + 0x58);  /* 0x100b763b8 */
    *(uint64_t *)(t_4c1c + 0x10) = *(uint64_t *)(frame + 0x58);  /* 0x100b763f8 */
    *(uint64_t *)(frame + 0xb34) = 0x0;  /* 0x100b76400 */
    goto L_100b75a3c;  /* dispatch[0] */  /* 0x100b76410 */
    *(uint64_t *)(frame + 0x9c4) = ((dispatch_table_101d35688[0x0] | ~ 0x12ac855 + 0x12ac855) + 0x1 > 0x4d035d36 ? 1 : 0);  /* 0x100b76464 */
    if (((dispatch_table_101d35688[0x0] | ~ 0x12ac855 + 0x12ac855) + 0x1 > 0x4d035d36 ) goto L_100b76414;  /* 0x100b76474 */
    goto L_100b76478;  /* 0x100b76474 */
    /* 0x100b764b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9a4) = 0x1;  /* 0x100b764c8 */
    goto L_100b74620;  /* dispatch[1] */  /* 0x100b764d8 */
    *(uint64_t *)(t_4c1c + 0x18) = *(uint64_t *)(frame + 0x58);  /* 0x100b764dc */
    uint64_t v10_6508 = (0x101d35798 & (0xc101030a | ~ dispatch_table_101d35798[0x1])) | (0xc101030a | ~ dispatch_table_101d35798[0x1]) & ~ 0x101d35798;  /* 0x100b76508 */
    *(uint64_t *)(t_4c1c + 0x18) = *(uint64_t *)(frame + 0x58);  /* 0x100b76528 */
    *(uint64_t *)(frame + 0xa94) = ((v10_6508 ^ 0xbae5dbee) > 0x8bf6814d ? 1 : 0);  /* 0x100b7652c */
    if (((v10_6508 ^ 0xbae5dbee) > 0x8bf6814d ) goto L_100b74ed8;  /* 0x100b7653c */
    goto L_100b764dc;  /* 0x100b7653c */
    _objc_release(0x88f3fd1a);  /* 0x100b76544 */
    _objc_release(0x88f3fd1a);  /* 0x100b7654c */
    *(uint64_t *)(frame + 0x3e4) = 0;  /* 0x100b76550 */
    goto *(0x8008356f00b75fb8);  /* unresolved indirect jump */  /* 0x100b76560 */
    uint64_t t_6578 = sub_100a136f4(0x1018ea7ab, 0x81, 0x0, v27_4368, 0x5, a5);  /* 0x100b76578 */
    uint64_t t_6580 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6578);  /* 0x100b76580 */
    *(uint64_t *)(frame + 0x58) = t_6580;  /* 0x100b76584 */
    *(uint64_t *)(frame + 0xb74) = 0x1;  /* 0x100b765ec */
    goto L_100b762fc;  /* dispatch[1] */  /* 0x100b765fc */
    _objc_release(0x1018dda70);  /* 0x100b76604 */
    _objc_release(0x1018dda70);  /* 0x100b7666c */
    *(uint64_t *)(frame + 0x4a4) = ((0x7f98491b6fef679d | ~ 0x88f3fd1a) & 0x7f98491befffff9f != 0x63d17b7e ? 1 : 0);  /* 0x100b76670 */
    if (((0x7f98491b6fef679d | ~ 0x88f3fd1a) & 0x7f98491befffff9f != 0x63d17b7e ) goto L_100b75850;  /* 0x100b76680 */
    goto L_100b76600;  /* 0x100b76680 */
    uint64_t v12_66b8 = (dispatch_table_101d35a88[((0x7f98491b6fef679d | ~ 0x88f3fd1a) & 0x7f98491befffff9f != 0x63d17b7e ? 1 : 0)]) & ~ 0x682090a0;  /* 0x100b766b8 */
    uint64_t v10_66bc = 0x682090a0 & ~ (dispatch_table_101d35a88[((0x7f98491b6fef679d | ~ 0x88f3fd1a) & 0x7f98491befffff9f != 0x63d17b7e ? 1 : 0)]);  /* 0x100b766bc */
    uint64_t v13_66c0 = (dispatch_table_101d35a88[((0x7f98491b6fef679d | ~ 0x88f3fd1a) & 0x7f98491befffff9f != 0x63d17b7e ? 1 : 0)]) & ~ 0x63d17b7e;  /* 0x100b766c0 */
    uint64_t v14_66c4 = 0x63d17b7e & ~ (dispatch_table_101d35a88[((0x7f98491b6fef679d | ~ 0x88f3fd1a) & 0x7f98491befffff9f != 0x63d17b7e ? 1 : 0)]);  /* 0x100b766c4 */
    *(uint64_t *)(frame + 0xb94) = ((v12_66b8 | v10_66bc) ^ (v13_66c0 | v14_66c4) | ~ (0x682090a0 | ~ 0x63d17b7e) != 0x49a0a8e1 ? 1 : 0);  /* 0x100b766f0 */
    uint64_t v10_66f8 = dispatch_table_101d35648[((v12_66b8 | v10_66bc) ^ (v13_66c0 | v14_66c4) | ~ (0x682090a0 | ~ 0x63d17b7e) != 0x49a0a8e1 ? 1 : 0)];  /* 0x100b766f8 */
    goto *(v10_66f8);  /* unresolved indirect jump */  /* 0x100b76700 */
}

// ---- 0x100b76704..0x100b80fcc (10802 insns) ----
uint64_t sub_100b76704(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xba0];
    uint64_t r_2fc;
    uint64_t r_5ac;
    uint64_t r_8a98;
    uint64_t r_8aa8;
    uint64_t r_8b9c;
    uint64_t r_8cf8;
    uint64_t r_8ddc;
    uint64_t r_8f98;
    uint64_t r_9164;
    uint64_t r_921c;
    uint64_t r_9348;
    uint64_t r_9430;
    uint64_t r_9600;
    uint64_t r_961c;
    uint64_t r_9a20;
    uint64_t r_9bd0;
    uint64_t r_9bec;
    uint64_t r_9da8;
    uint64_t r_9edc;
    uint64_t r_a1f8;
    uint64_t r_a3e4;
    uint64_t r_a5c4;
    uint64_t r_a7fc;
    uint64_t r_a918;
    uint64_t r_ab58;
    uint64_t r_ac3c;
    uint64_t r_b074;
    uint64_t r_b6cc;
    uint64_t r_b9c8;
    uint64_t r_bc50;
    uint64_t r_bdfc;
    uint64_t r_cf18;
    uint64_t r_d08c;
    uint64_t r_d580;
    uint64_t r_d9ac;
    uint64_t r_d9c4;
    uint64_t r_daac;
    uint64_t r_e584;
    uint64_t r_e7b0;
    uint64_t r_ea20;
    uint64_t r_edcc;
    uint64_t r_f6f8;
    uint64_t r_fe5c;
    uint64_t t_18;
    uint64_t t_304;
    uint64_t t_5b4;
    uint64_t t_8644;
    uint64_t t_8794;
    uint64_t t_8de4;
    uint64_t t_8fa0;
    uint64_t t_916c;
    uint64_t t_9350;
    uint64_t t_9438;
    uint64_t t_9608;
    uint64_t t_9a28;
    uint64_t t_9bd8;
    uint64_t t_9bf4;
    uint64_t t_9db0;
    uint64_t t_a3ec;
    uint64_t t_a5cc;
    uint64_t t_a920;
    uint64_t t_ad60;
    uint64_t t_b360;
    uint64_t t_b368;
    uint64_t t_b40c;
    uint64_t t_b6d4;
    uint64_t t_b6dc;
    uint64_t t_b9d0;
    uint64_t t_bc58;
    uint64_t t_d588;
    uint64_t t_d9b4;
    uint64_t t_d9cc;
    uint64_t t_dab4;
    uint64_t t_fc5c;
    uint64_t t_fe64;
    uint64_t v10_a2c;
    uint64_t v10_a38;
    uint64_t v10_b68c;
    uint64_t v10_b694;
    uint64_t v10_ba88;
    uint64_t v10_ba94;
    uint64_t v10_bec4;
    uint64_t v10_c050;
    uint64_t v10_d4a4;
    uint64_t v10_e058;
    uint64_t v10_e990;
    uint64_t v10_ea4;
    uint64_t v10_ea98;
    uint64_t v10_eae0;
    uint64_t v10_ed48;
    uint64_t v10_f254;
    uint64_t v10_f928;
    uint64_t v11_9b8;
    uint64_t v11_9c8;
    uint64_t v11_d038;
    uint64_t v11_d07c;
    uint64_t v11_d0f0;
    uint64_t v11_d1e8;
    uint64_t v11_e0a4;
    uint64_t v11_e190;
    uint64_t v11_e278;
    uint64_t v11_e2b0;
    uint64_t v11_ed14;
    uint64_t v12_ce1c;
    uint64_t v12_d168;
    uint64_t v12_e184;
    uint64_t v12_e824;
    uint64_t v12_e864;
    uint64_t v12_ed3c;
    uint64_t v13_cbac;
    uint64_t v13_cbbc;
    uint64_t v13_e860;
    uint64_t v13_fa60;
    uint64_t v13_fa70;
    uint64_t v14_204;
    uint64_t v14_664;
    uint64_t v14_97c;
    uint64_t v14_adc;
    uint64_t v14_c2e4;
    uint64_t v14_c4b8;
    uint64_t v14_c66c;
    uint64_t v14_c8c4;
    uint64_t v14_ca70;
    uint64_t v14_cf04;
    uint64_t v14_d38c;
    uint64_t v14_d540;
    uint64_t v14_da98;
    uint64_t v14_db54;
    uint64_t v14_dcd4;
    uint64_t v14_e38c;
    uint64_t v14_e544;
    uint64_t v14_e570;
    uint64_t v14_e8fc;
    uint64_t v14_ea00;
    uint64_t v14_ec90;
    uint64_t v14_eda4;
    uint64_t v14_efec;
    uint64_t v14_f29c;
    uint64_t v14_f9a4;
    uint64_t v14_ff54;
    uint64_t v15_754;
    uint64_t v15_e1f8;
    uint64_t v15_ebbc;
    uint64_t v15_ebcc;
    uint64_t v15_ebdc;
    uint64_t v16_e1e8;
    uint64_t v17_e1ec;
    uint64_t v17_e1f4;
    uint64_t v8_2e8;
    uint64_t v8_81c;
    uint64_t v8_840;
    uint64_t v8_848;
    uint64_t v8_86c;
    uint64_t v8_8924;
    uint64_t v8_8b50;
    uint64_t v8_8b88;
    uint64_t v8_8c54;
    uint64_t v8_8ec;
    uint64_t v8_8ec4;
    uint64_t v8_9278;
    uint64_t v8_92b4;
    uint64_t v8_92f4;
    uint64_t v8_9308;
    uint64_t v8_93a4;
    uint64_t v8_941c;
    uint64_t v8_94d4;
    uint64_t v8_950c;
    uint64_t v8_9554;
    uint64_t v8_9680;
    uint64_t v8_96e0;
    uint64_t v8_97f4;
    uint64_t v8_986c;
    uint64_t v8_98d8;
    uint64_t v8_997c;
    uint64_t v8_9a00;
    uint64_t v8_9a7c;
    uint64_t v8_9b6c;
    uint64_t v8_9bbc;
    uint64_t v8_9ca4;
    uint64_t v8_9d0c;
    uint64_t v8_9e14;
    uint64_t v8_9f34;
    uint64_t v8_9fac;
    uint64_t v8_a160;
    uint64_t v8_a1bc;
    uint64_t v8_a2d8;
    uint64_t v8_a3c;
    uint64_t v8_a5b0;
    uint64_t v8_a654;
    uint64_t v8_a7b0;
    uint64_t v8_a7e4;
    uint64_t v8_a87c;
    uint64_t v8_a8e0;
    uint64_t v8_ad00;
    uint64_t v8_ae30;
    uint64_t v8_ae9c;
    uint64_t v8_b060;
    uint64_t v8_b148;
    uint64_t v8_b1cc;
    uint64_t v8_b3f8;
    uint64_t v8_b460;
    uint64_t v8_b4c0;
    uint64_t v8_b5b0;
    uint64_t v8_b62c;
    uint64_t v8_b698;
    uint64_t v8_b754;
    uint64_t v8_b88;
    uint64_t v8_b8d0;
    uint64_t v8_b98;
    uint64_t v8_b9a8;
    uint64_t v8_ba98;
    uint64_t v8_bb18;
    uint64_t v8_bb78;
    uint64_t v8_bdd0;
    uint64_t v8_c0cc;
    uint64_t v8_c1b4;
    uint64_t v8_c20c;
    uint64_t v8_c34c;
    uint64_t v8_c38;
    uint64_t v8_c84;
    uint64_t v8_ccb0;
    uint64_t v8_cd8c;
    uint64_t v8_cdf4;
    uint64_t v8_d1f4;
    uint64_t v8_d2d0;
    uint64_t v8_d4b0;
    uint64_t v8_d7d0;
    uint64_t v8_d80c;
    uint64_t v8_d858;
    uint64_t v8_d894;
    uint64_t v8_db4;
    uint64_t v8_dd4;
    uint64_t v8_decc;
    uint64_t v8_ded8;
    uint64_t v8_df54;
    uint64_t v8_df8c;
    uint64_t v8_e420;
    uint64_t v8_e64;
    uint64_t v8_e660;
    uint64_t v8_f068;
    uint64_t v8_f0ac;
    uint64_t v8_f154;
    uint64_t v8_f1f8;
    uint64_t v8_f4cc;
    uint64_t v8_f51c;
    uint64_t v8_f8c;
    uint64_t v8_fafc;
    uint64_t v8_fc0;
    uint64_t v8_fd18;
    uint64_t v9_364;
    uint64_t v9_568;
    uint64_t v9_8694;
    uint64_t v9_86d4;
    uint64_t v9_8968;
    uint64_t v9_89a4;
    uint64_t v9_8a24;
    uint64_t v9_8b44;
    uint64_t v9_9270;
    uint64_t v9_9b60;
    uint64_t v9_9cfc;
    uint64_t v9_a154;
    uint64_t v9_a1b0;
    uint64_t v9_a28;
    uint64_t v9_b1c0;
    uint64_t v9_b320;
    uint64_t v9_b688;
    uint64_t v9_b94;
    uint64_t v9_ba84;
    uint64_t v9_bb6c;
    uint64_t v9_bf34;
    uint64_t v9_bfb8;
    uint64_t v9_c78;
    uint64_t v9_c98;
    uint64_t v9_cc44;
    uint64_t v9_d0f4;
    uint64_t v9_d668;
    uint64_t v9_db0;
    uint64_t v9_dbf0;
    uint64_t v9_e0b0;
    uint64_t v9_e464;
    uint64_t v9_e794;
    uint64_t v9_eb0;
    uint64_t v9_f750;
    uint64_t v9_f794;
    uint64_t v9_f80;
    uint64_t v9_fe34;
    uint64_t v9_fecc;
L_100b76704:;
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b76754 */
    *(uint64_t *)((sp - 0x2) + 0x2afc) = 0xa983;  /* 0x100b76768 */
    _objc_retain(a0);  /* 0x100b7676c */
    *(uint64_t *)((sp - 0x2) + 0x2aa4) = 0xa984;  /* 0x100b76780 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2920) = 0x101d35b78;  /* 0x100b76784 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2910) = 0x101d35b88;  /* 0x100b76798 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2900) = 0x101d35b98;  /* 0x100b7679c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x28f0) = 0x101d35ba8;  /* 0x100b767a8 */
    *(uint64_t *)((sp - 0x2) + 0x2a54) = 0xa98a;  /* 0x100b767b4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x28d0) = 0x101d35bb8;  /* 0x100b767c8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x28c0) = 0x101d35bc8;  /* 0x100b767cc */
    *(uint64_t *)((sp - 0x2) + 0x2a24) = 0xa98e;  /* 0x100b767e0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x28a0) = 0x101d35bd8;  /* 0x100b767e4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2890) = 0x101d35be8;  /* 0x100b767f8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2880) = 0x101d35bf8;  /* 0x100b767fc */
    *(uint64_t *)((sp - 0x2) + 0x29e4) = 0xa992;  /* 0x100b76810 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2860) = 0x101d35c08;  /* 0x100b76814 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2850) = 0x101d35c18;  /* 0x100b76820 */
    *(uint64_t *)((sp - 0x2) + 0x29b4) = 0xabb4;  /* 0x100b7682c */
    *(uint64_t *)((sp - 0x2) + 0x29a4) = 0xa996;  /* 0x100b76840 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2820) = 0x101d35c28;  /* 0x100b76844 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2810) = 0x101d35c38;  /* 0x100b76850 */
    *(uint64_t *)((sp - 0x2) + 0x2974) = 0xa999;  /* 0x100b7685c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x27f0) = 0x101d35c48;  /* 0x100b76870 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x27e0) = 0x101d35c58;  /* 0x100b76874 */
    *(uint64_t *)((sp - 0x2) + 0x2944) = 0xabb4;  /* 0x100b7687c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x27c0) = 0x101d35c68;  /* 0x100b76888 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x27b0) = 0x101d35c78;  /* 0x100b76894 */
    *(uint64_t *)((sp - 0x2) + 0x2914) = 0xa99f;  /* 0x100b768a0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2790) = 0x101d35c88;  /* 0x100b768ac */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2780) = 0x101d35c98;  /* 0x100b768b8 */
    *(uint64_t *)((sp - 0x2) + 0x28e4) = 0xa9a2;  /* 0x100b768c4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2760) = 0x101d35ca8;  /* 0x100b768d0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2750) = 0x101d35cb8;  /* 0x100b768dc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2740) = 0x101d35cc8;  /* 0x100b768e8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2730) = 0x101d35cd8;  /* 0x100b768f4 */
    *(uint64_t *)((sp - 0x2) + 0x2894) = 0xa9a8;  /* 0x100b76900 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2710) = 0x101d35ce8;  /* 0x100b7690c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2700) = 0x101d35cf8;  /* 0x100b76918 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x26f0) = 0x101d35d08;  /* 0x100b76924 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x26e0) = 0x101d35d18;  /* 0x100b76930 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x26d0) = 0x101d35d28;  /* 0x100b7693c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x26c0) = 0x101d35d38;  /* 0x100b76948 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x26b0) = 0x101d35d48;  /* 0x100b76954 */
    *(uint64_t *)((sp - 0x2) + 0x2814) = 0xa9b1;  /* 0x100b76960 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2690) = 0x101d35d58;  /* 0x100b7696c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2680) = 0x101d35d68;  /* 0x100b76978 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2670) = 0x101d35d78;  /* 0x100b76984 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2660) = 0x101d35d88;  /* 0x100b76990 */
    *(uint64_t *)((sp - 0x2) + 0x27c4) = 0xa9b7;  /* 0x100b7699c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2640) = 0x101d35d98;  /* 0x100b769a8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2630) = 0x101d35da8;  /* 0x100b769b4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2620) = 0x101d35db8;  /* 0x100b769c0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2610) = 0x101d35dc8;  /* 0x100b769cc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2600) = 0x101d35dd8;  /* 0x100b769d8 */
    *(uint64_t *)((sp - 0x2) + 0x2764) = 0xa9bd;  /* 0x100b769e4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x25e0) = 0x101d35de8;  /* 0x100b769f0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x25d0) = 0x101d35df8;  /* 0x100b769fc */
    *(uint64_t *)((sp - 0x2) + 0x2734) = 0xa9c1;  /* 0x100b76a08 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x25b0) = 0x101d35e08;  /* 0x100b76a14 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x25a0) = 0x101d35e18;  /* 0x100b76a20 */
    *(uint64_t *)((sp - 0x2) + 0x2704) = 0xa9c4;  /* 0x100b76a2c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2580) = 0x101d35e28;  /* 0x100b76a38 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2570) = 0x101d35e38;  /* 0x100b76a44 */
    *(uint64_t *)((sp - 0x2) + 0x26d4) = 0xa9c8;  /* 0x100b76a50 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2550) = 0x101d35e48;  /* 0x100b76a5c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2540) = 0x101d35e58;  /* 0x100b76a68 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2530) = 0x101d35e68;  /* 0x100b76a74 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2520) = 0x101d35e78;  /* 0x100b76a80 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2510) = 0x101d35e88;  /* 0x100b76a8c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2500) = 0x101d35e98;  /* 0x100b76a98 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x24f0) = 0x101d35ea8;  /* 0x100b76aa4 */
    *(uint64_t *)((sp - 0x2) + 0x2654) = 0xa9d1;  /* 0x100b76ab0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x24d0) = 0x101d35eb8;  /* 0x100b76abc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x24c0) = 0x101d35ec8;  /* 0x100b76ac8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x24b0) = 0x101d35ed8;  /* 0x100b76ad4 */
    *(uint64_t *)((sp - 0x2) + 0x2614) = 0xa9d5;  /* 0x100b76ae0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2490) = 0x101d35ee8;  /* 0x100b76aec */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2480) = 0x101d35ef8;  /* 0x100b76af8 */
    *(uint64_t *)((sp - 0x2) + 0x25e4) = 0xabb4;  /* 0x100b76b00 */
    *(uint64_t *)((sp - 0x2) + 0x25d4) = 0xa9d9;  /* 0x100b76b0c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2450) = 0x101d35f08;  /* 0x100b76b18 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2440) = 0x101d35f18;  /* 0x100b76b24 */
    *(uint64_t *)((sp - 0x2) + 0x25a4) = 0xabae;  /* 0x100b76b30 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2420) = 0x101d35f28;  /* 0x100b76b3c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2410) = 0x101d35f38;  /* 0x100b76b48 */
    *(uint64_t *)((sp - 0x2) + 0x2574) = 0xa9df;  /* 0x100b76b54 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x23f0) = 0x101d35f48;  /* 0x100b76b60 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x23e0) = 0x101d35f58;  /* 0x100b76b6c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x23d0) = 0x101d35f68;  /* 0x100b76b78 */
    *(uint64_t *)((sp - 0x2) + 0x2534) = 0xa9e4;  /* 0x100b76b84 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x23b0) = 0x101d35f78;  /* 0x100b76b90 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x23a0) = 0x101d35f88;  /* 0x100b76b9c */
    *(uint64_t *)((sp - 0x2) + 0x2504) = 0xa9e8;  /* 0x100b76ba8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2380) = 0x101d35f98;  /* 0x100b76bb4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2370) = 0x101d35fa8;  /* 0x100b76bc0 */
    *(uint64_t *)((sp - 0x2) + 0x24d4) = 0xa9eb;  /* 0x100b76bcc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2350) = 0x101d35fb8;  /* 0x100b76bd8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2340) = 0x101d35fc8;  /* 0x100b76be4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2330) = 0x101d35fd8;  /* 0x100b76bf0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2320) = 0x101d35fe8;  /* 0x100b76bfc */
    *(uint64_t *)((sp - 0x2) + 0x2484) = 0xa9f1;  /* 0x100b76c08 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2300) = 0x101d35ff8;  /* 0x100b76c14 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x22f0) = 0x101d36008;  /* 0x100b76c20 */
    *(uint64_t *)((sp - 0x2) + 0x2454) = 0xa9f4;  /* 0x100b76c2c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x22d0) = 0x101d36018;  /* 0x100b76c38 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x22c0) = 0x101d36028;  /* 0x100b76c44 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x22b0) = 0x101d36038;  /* 0x100b76c50 */
    *(uint64_t *)((sp - 0x2) + 0x2414) = 0xa9f8;  /* 0x100b76c5c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2290) = 0x101d36048;  /* 0x100b76c68 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2280) = 0x101d36058;  /* 0x100b76c74 */
    *(uint64_t *)((sp - 0x2) + 0x23e4) = 0xa9fe;  /* 0x100b76c80 */
    *(uint64_t *)((sp - 0x2) + 0x23d4) = 0xa9fc;  /* 0x100b76c8c */
    *(uint64_t *)((sp - 0x2) + 0x23c4) = 0xa9fd;  /* 0x100b76c98 */
    *(uint64_t *)((sp - 0x2) + 0x23b4) = 0xa9fe;  /* 0x100b76ca8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2230) = 0x101d36068;  /* 0x100b76cac */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2220) = 0x101d36078;  /* 0x100b76cb8 */
    *(uint64_t *)((sp - 0x2) + 0x2384) = 0xabae;  /* 0x100b76cc0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2200) = 0x101d36088;  /* 0x100b76ccc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x21f0) = 0x101d36098;  /* 0x100b76cd8 */
    *(uint64_t *)((sp - 0x2) + 0x2354) = 0xaa05;  /* 0x100b76ce4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x21d0) = 0x101d360a8;  /* 0x100b76cf0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x21c0) = 0x101d360b8;  /* 0x100b76cfc */
    *(uint64_t *)((sp - 0x2) + 0x2324) = 0xaa08;  /* 0x100b76d08 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x21a0) = 0x101d360c8;  /* 0x100b76d14 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2190) = 0x101d360d8;  /* 0x100b76d20 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2180) = 0x101d360e8;  /* 0x100b76d2c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2170) = 0x101d360f8;  /* 0x100b76d38 */
    *(uint64_t *)((sp - 0x2) + 0x22d4) = 0xaa0e;  /* 0x100b76d44 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2150) = 0x101d36108;  /* 0x100b76d50 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2140) = 0x101d36118;  /* 0x100b76d5c */
    *(uint64_t *)((sp - 0x2) + 0x22a4) = 0xaa11;  /* 0x100b76d68 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2120) = 0x101d36128;  /* 0x100b76d74 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2110) = 0x101d36138;  /* 0x100b76d80 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2100) = 0x101d36148;  /* 0x100b76d8c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x20f0) = 0x101d36158;  /* 0x100b76d98 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x20e0) = 0x101d36168;  /* 0x100b76da4 */
    *(uint64_t *)((sp - 0x2) + 0x2244) = 0xaa18;  /* 0x100b76db0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x20c0) = 0x101d36178;  /* 0x100b76dbc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x20b0) = 0x101d36188;  /* 0x100b76dc8 */
    *(uint64_t *)((sp - 0x2) + 0x2214) = 0xaa1c;  /* 0x100b76dd4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2090) = 0x101d36198;  /* 0x100b76de0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2080) = 0x101d361a8;  /* 0x100b76dec */
    *(uint64_t *)((sp - 0x2) + 0x21e4) = 0xaa1f;  /* 0x100b76df8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2060) = 0x101d361b8;  /* 0x100b76e04 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2050) = 0x101d361c8;  /* 0x100b76e10 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2040) = 0x101d361d8;  /* 0x100b76e1c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2030) = 0x101d361e8;  /* 0x100b76e28 */
    *(uint64_t *)((sp - 0x2) + 0x2194) = 0xaa25;  /* 0x100b76e34 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2010) = 0x101d361f8;  /* 0x100b76e40 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x2000) = 0x101d36208;  /* 0x100b76e4c */
    *(uint64_t *)((sp - 0x2) + 0x2164) = 0xaa28;  /* 0x100b76e58 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1fe0) = 0x101d36218;  /* 0x100b76e64 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1fd0) = 0x101d36228;  /* 0x100b76e70 */
    *(uint64_t *)((sp - 0x2) + 0x2134) = 0xaa2b;  /* 0x100b76e7c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1fb0) = 0x101d36238;  /* 0x100b76e88 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1fa0) = 0x101d36248;  /* 0x100b76e94 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f90) = 0x101d36258;  /* 0x100b76ea0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f80) = 0x101d36268;  /* 0x100b76eac */
    *(uint64_t *)((sp - 0x2) + 0x20e4) = 0xaa31;  /* 0x100b76eb8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f60) = 0x101d36278;  /* 0x100b76ec4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f50) = 0x101d36288;  /* 0x100b76ed0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f40) = 0x101d36298;  /* 0x100b76edc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f30) = 0x101d362a8;  /* 0x100b76ee8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1f20) = 0x101d362b8;  /* 0x100b76ef4 */
    *(uint64_t *)((sp - 0x2) + 0x2084) = 0xaa37;  /* 0x100b76f00 */
    *(uint64_t *)((sp - 0x2) + 0x2074) = 0xaa38;  /* 0x100b76f0c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ef0) = 0x101d362c8;  /* 0x100b76f18 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ee0) = 0x101d362d8;  /* 0x100b76f24 */
    *(uint64_t *)((sp - 0x2) + 0x2044) = 0xaa3b;  /* 0x100b76f30 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ec0) = 0x101d362e8;  /* 0x100b76f3c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1eb0) = 0x101d362f8;  /* 0x100b76f48 */
    *(uint64_t *)((sp - 0x2) + 0x2014) = 0xaa3e;  /* 0x100b76f54 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1e90) = 0x101d36308;  /* 0x100b76f60 */
    *(uint64_t *)((sp - 0x2) + 0x1ff4) = 0xaa41;  /* 0x100b76f6c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1e70) = 0x101d36318;  /* 0x100b76f78 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1e60) = 0x101d36328;  /* 0x100b76f84 */
    *(uint64_t *)((sp - 0x2) + 0x1fc4) = 0xaa44;  /* 0x100b76f90 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1e40) = 0x101d36338;  /* 0x100b76f9c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1e30) = 0x101d36348;  /* 0x100b76fa8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1e20) = 0x101d36358;  /* 0x100b76fb4 */
    *(uint64_t *)((sp - 0x2) + 0x1f84) = 0xaa4a;  /* 0x100b76fc0 */
    *(uint64_t *)((sp - 0x2) + 0x1f74) = 0xabae;  /* 0x100b76fc8 */
    *(uint64_t *)((sp - 0x2) + 0x1f64) = 0xaa4c;  /* 0x100b76fd4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1de0) = 0x101d36368;  /* 0x100b76fe0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1dd0) = 0x101d36378;  /* 0x100b76fec */
    *(uint64_t *)((sp - 0x2) + 0x1f24) = 0xaa50;  /* 0x100b76ff4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1da0) = 0x101d36388;  /* 0x100b77008 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1d90) = 0x101d36398;  /* 0x100b7700c */
    *(uint64_t *)((sp - 0x2) + 0x1ee4) = 0xaa54;  /* 0x100b77014 */
    *(uint64_t *)((sp - 0x2) + 0x1b04) = 0xaa9c;  /* 0x100b77024 */
    *(uint64_t *)((sp - 0x2) + 0x1a64) = 0xaaa6;  /* 0x100b7702c */
    *(uint64_t *)((sp - 0x2) + 0x1a24) = 0xaaaa;  /* 0x100b77034 */
    *(uint64_t *)((sp - 0x2) + 0x1254) = 0xab33;  /* 0x100b77054 */
    *(uint64_t *)((sp - 0x2) + 0x914) = 0xa9dd;  /* 0x100b7706c */
    *(uint64_t *)((sp - 0x2) + 0x904) = 0xa9e0;  /* 0x100b77078 */
    *(uint64_t *)((sp - 0x2) + 0x934) = 0xa9d6;  /* 0x100b77084 */
    *(uint64_t *)((sp - 0x2) + 0x924) = 0xa9da;  /* 0x100b77090 */
    *(uint64_t *)((sp - 0x2) + 0x954) = 0xa9cf;  /* 0x100b7709c */
    *(uint64_t *)((sp - 0x2) + 0x944) = 0xa9d2;  /* 0x100b770a8 */
    *(uint64_t *)((sp - 0x2) + 0x974) = 0xa9c9;  /* 0x100b770b4 */
    *(uint64_t *)((sp - 0x2) + 0x964) = 0xa9cc;  /* 0x100b770c0 */
    *(uint64_t *)((sp - 0x2) + 0x994) = 0xa9c2;  /* 0x100b770cc */
    *(uint64_t *)((sp - 0x2) + 0x984) = 0xa9c6;  /* 0x100b770d8 */
    *(uint64_t *)((sp - 0x2) + 0x9b4) = 0xa9bb;  /* 0x100b770e4 */
    *(uint64_t *)((sp - 0x2) + 0x9a4) = 0xa9bf;  /* 0x100b770f0 */
    *(uint64_t *)((sp - 0x2) + 0x9d4) = 0xa9b5;  /* 0x100b770fc */
    *(uint64_t *)((sp - 0x2) + 0x9c4) = 0xa9b8;  /* 0x100b77108 */
    *(uint64_t *)((sp - 0x2) + 0x9f4) = 0xa9af;  /* 0x100b77114 */
    *(uint64_t *)((sp - 0x2) + 0x9e4) = 0xa9b2;  /* 0x100b77120 */
    *(uint64_t *)((sp - 0x2) + 0xa14) = 0xa9a9;  /* 0x100b7712c */
    *(uint64_t *)((sp - 0x2) + 0xa04) = 0xa9ac;  /* 0x100b77138 */
    *(uint64_t *)((sp - 0x2) + 0xa34) = 0xa9a3;  /* 0x100b77144 */
    *(uint64_t *)((sp - 0x2) + 0xa24) = 0xa9a6;  /* 0x100b77150 */
    *(uint64_t *)((sp - 0x2) + 0xa54) = 0xa99d;  /* 0x100b7715c */
    *(uint64_t *)((sp - 0x2) + 0xa44) = 0xa9a0;  /* 0x100b77168 */
    *(uint64_t *)((sp - 0x2) + 0xa74) = 0xa997;  /* 0x100b77174 */
    *(uint64_t *)((sp - 0x2) + 0xa64) = 0xa99a;  /* 0x100b77180 */
    *(uint64_t *)((sp - 0x2) + 0xa94) = 0xa98f;  /* 0x100b7718c */
    *(uint64_t *)((sp - 0x2) + 0xa84) = 0xa993;  /* 0x100b77198 */
    *(uint64_t *)((sp - 0x2) + 0xaa4) = 0xa98b;  /* 0x100b771a4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x990) = 0x101d370c8;  /* 0x100b771b8 */
    *(uint64_t *)((sp - 0x2) + 0xac4) = 0xa985;  /* 0x100b771c0 */
    *(uint64_t *)((sp - 0x2) + 0xab4) = 0xa988;  /* 0x100b771cc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x960) = 0x101d370f8;  /* 0x100b771d8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x980) = 0x101d370d8;  /* 0x100b771e8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x970) = 0x101d370e8;  /* 0x100b771f4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x9c0) = 0x101d370a8;  /* 0x100b77200 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x9b0) = 0x101d370b8;  /* 0x100b7720c */
    *(uint64_t *)((sp - 0x2) + 0xb14) = 0xabb4;  /* 0x100b77214 */
    *(uint64_t *)((sp - 0x2) + 0xb74) = 0xabab;  /* 0x100b77220 */
    *(uint64_t *)((sp - 0x2) + 0xb44) = 0xabb1;  /* 0x100b7722c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x9f0) = 0x101d37088;  /* 0x100b77238 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x9e0) = 0x101d37098;  /* 0x100b77244 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xa20) = 0x101d37068;  /* 0x100b7724c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xa10) = 0x101d37078;  /* 0x100b77258 */
    *(uint64_t *)((sp - 0x2) + 0x1194) = 0xab3f;  /* 0x100b77260 */
    *(uint64_t *)((sp - 0x2) + 0xbd4) = 0xaba5;  /* 0x100b7726c */
    *(uint64_t *)((sp - 0x2) + 0xba4) = 0xabae;  /* 0x100b77274 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xa50) = 0x101d37048;  /* 0x100b77280 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xa40) = 0x101d37058;  /* 0x100b7728c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xa80) = 0x101d37028;  /* 0x100b77294 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xa70) = 0x101d37038;  /* 0x100b772a0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf70) = 0x101d36c78;  /* 0x100b772a8 */
    *(uint64_t *)((sp - 0x2) + 0xc04) = 0xaba2;  /* 0x100b772bc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xab0) = 0x101d37008;  /* 0x100b772c0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xaa0) = 0x101d37018;  /* 0x100b772cc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xae0) = 0x101d36fe8;  /* 0x100b772d8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xad0) = 0x101d36ff8;  /* 0x100b772e4 */
    *(uint64_t *)((sp - 0x2) + 0xc34) = 0xaba8;  /* 0x100b772ec */
    *(uint64_t *)((sp - 0x2) + 0xc94) = 0xaba8;  /* 0x100b772f8 */
    *(uint64_t *)((sp - 0x2) + 0xc64) = 0xab9c;  /* 0x100b77304 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb10) = 0x101d36fc8;  /* 0x100b77310 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb00) = 0x101d36fd8;  /* 0x100b7731c */
    *(uint64_t *)((sp - 0x2) + 0xcd4) = 0xab95;  /* 0x100b77324 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb30) = 0x101d36fb8;  /* 0x100b77330 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb50) = 0x101d36f98;  /* 0x100b77340 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb40) = 0x101d36fa8;  /* 0x100b7734c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb70) = 0x101d36f88;  /* 0x100b77358 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb90) = 0x101d36f68;  /* 0x100b77368 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xb80) = 0x101d36f78;  /* 0x100b77374 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xc60) = 0x101d36ed8;  /* 0x100b77380 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xbc0) = 0x101d36f48;  /* 0x100b7738c */
    *(uint64_t *)((sp - 0x2) + 0xd14) = 0xab98;  /* 0x100b77394 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xbb0) = 0x101d36f58;  /* 0x100b773a0 */
    *(uint64_t *)((sp - 0x2) + 0xd44) = 0xab9f;  /* 0x100b773ac */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xbf0) = 0x101d36f28;  /* 0x100b773b0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xbe0) = 0x101d36f38;  /* 0x100b773bc */
    *(uint64_t *)((sp - 0x2) + 0xda4) = 0xab87;  /* 0x100b773c8 */
    *(uint64_t *)((sp - 0x2) + 0xd74) = 0xab8a;  /* 0x100b773d0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xc20) = 0x101d36f08;  /* 0x100b773e0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xc10) = 0x101d36f18;  /* 0x100b773ec */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xc50) = 0x101d36ee8;  /* 0x100b773fc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xc40) = 0x101d36ef8;  /* 0x100b77408 */
    *(uint64_t *)((sp - 0x2) + 0xdf4) = 0xab82;  /* 0x100b77418 */
    *(uint64_t *)((sp - 0x2) + 0xde4) = 0xab83;  /* 0x100b77424 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xce0) = 0x101d36e98;  /* 0x100b7742c */
    *(uint64_t *)((sp - 0x2) + 0xe34) = 0xab9f;  /* 0x100b77430 */
    *(uint64_t *)((sp - 0x2) + 0xe04) = 0xab80;  /* 0x100b7743c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xcb0) = 0x101d36eb8;  /* 0x100b77448 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xca0) = 0x101d36ec8;  /* 0x100b77454 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xcd0) = 0x101d36ea8;  /* 0x100b77460 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd80) = 0x101d36e28;  /* 0x100b77470 */
    *(uint64_t *)((sp - 0x2) + 0xe94) = 0xab76;  /* 0x100b77478 */
    *(uint64_t *)((sp - 0x2) + 0xe64) = 0xab79;  /* 0x100b77484 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd10) = 0x101d36e78;  /* 0x100b77490 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd00) = 0x101d36e88;  /* 0x100b7749c */
    *(uint64_t *)((sp - 0x2) + 0xed4) = 0xab72;  /* 0x100b774a4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd30) = 0x101d36e68;  /* 0x100b774b0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd50) = 0x101d36e48;  /* 0x100b774c0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd40) = 0x101d36e58;  /* 0x100b774cc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xd70) = 0x101d36e38;  /* 0x100b774d8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf60) = 0x101d36c88;  /* 0x100b774e8 */
    *(uint64_t *)((sp - 0x2) + 0xf54) = 0xab68;  /* 0x100b774f0 */
    *(uint64_t *)((sp - 0x2) + 0xf04) = 0xab6e;  /* 0x100b774fc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xdb0) = 0x101d36e08;  /* 0x100b77508 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xda0) = 0x101d36e18;  /* 0x100b77514 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xdd0) = 0x101d36de8;  /* 0x100b77520 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xdc0) = 0x101d36df8;  /* 0x100b7752c */
    *(uint64_t *)((sp - 0x2) + 0xf94) = 0xab64;  /* 0x100b77534 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xdf0) = 0x101d36dd8;  /* 0x100b77540 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe10) = 0x101d36db8;  /* 0x100b77550 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe00) = 0x101d36dc8;  /* 0x100b7755c */
    *(uint64_t *)((sp - 0x2) + 0x1014) = 0xab5b;  /* 0x100b77564 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe30) = 0x101d36da8;  /* 0x100b77570 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe50) = 0x101d36d88;  /* 0x100b77580 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe40) = 0x101d36d98;  /* 0x100b7758c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe70) = 0x101d36d68;  /* 0x100b77598 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe60) = 0x101d36d78;  /* 0x100b775a4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe90) = 0x101d36d48;  /* 0x100b775b0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xe80) = 0x101d36d58;  /* 0x100b775bc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xeb0) = 0x101d36d38;  /* 0x100b775c8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xed0) = 0x101d36d18;  /* 0x100b775d8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xec0) = 0x101d36d28;  /* 0x100b775e4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xef0) = 0x101d36cf8;  /* 0x100b775f0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xee0) = 0x101d36d08;  /* 0x100b775fc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf10) = 0x101d36cd8;  /* 0x100b77608 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf00) = 0x101d36ce8;  /* 0x100b77614 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf30) = 0x101d36cb8;  /* 0x100b77620 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf20) = 0x101d36cc8;  /* 0x100b7762c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf50) = 0x101d36c98;  /* 0x100b77638 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xf40) = 0x101d36ca8;  /* 0x100b77644 */
    *(uint64_t *)((sp - 0x2) + 0x1154) = 0xab43;  /* 0x100b77650 */
    *(uint64_t *)((sp - 0x2) + 0x1104) = 0xab9f;  /* 0x100b77658 */
    *(uint64_t *)((sp - 0x2) + 0x10f4) = 0xab49;  /* 0x100b77664 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xfd0) = 0x101d36c58;  /* 0x100b7766c */
    *(uint64_t *)((sp - 0x2) + 0x1124) = 0xab9f;  /* 0x100b77670 */
    *(uint64_t *)((sp - 0x2) + 0x1114) = 0xab47;  /* 0x100b7767c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0xfc0) = 0x101d36c68;  /* 0x100b77688 */
    *(uint64_t *)((sp - 0x2) + 0x1f34) = 0xaa5c;  /* 0x100b77698 */
    *(uint64_t *)((sp - 0x2) + 0x1164) = 0xab9f;  /* 0x100b7769c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1010) = 0x101d36c38;  /* 0x100b776b0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1000) = 0x101d36c48;  /* 0x100b776bc */
    *(uint64_t *)((sp - 0x2) + 0x11d4) = 0xab3b;  /* 0x100b776c8 */
    *(uint64_t *)((sp - 0x2) + 0x11a4) = 0xaba2;  /* 0x100b776dc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1050) = 0x101d36c18;  /* 0x100b776e8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1040) = 0x101d36c28;  /* 0x100b776f4 */
    *(uint64_t *)((sp - 0x2) + 0x1214) = 0xab37;  /* 0x100b776fc */
    *(uint64_t *)((sp - 0x2) + 0x11e4) = 0xaba5;  /* 0x100b7770c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1090) = 0x101d36bf8;  /* 0x100b77710 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1080) = 0x101d36c08;  /* 0x100b7771c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x10c0) = 0x101d36bd8;  /* 0x100b7772c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x10b0) = 0x101d36be8;  /* 0x100b77738 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x10d0) = 0x101d36bc8;  /* 0x100b77748 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1140) = 0x101d36b78;  /* 0x100b77758 */
    *(uint64_t *)((sp - 0x2) + 0x1264) = 0xab32;  /* 0x100b77760 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1110) = 0x101d36ba8;  /* 0x100b77770 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1100) = 0x101d36bb8;  /* 0x100b7777c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1130) = 0x101d36b88;  /* 0x100b77788 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1120) = 0x101d36b98;  /* 0x100b77794 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1560) = 0x101d368b8;  /* 0x100b777a0 */
    *(uint64_t *)((sp - 0x2) + 0x12f4) = 0xab28;  /* 0x100b777a8 */
    *(uint64_t *)((sp - 0x2) + 0x12c4) = 0xab2b;  /* 0x100b777b4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1170) = 0x101d36b58;  /* 0x100b777c0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1160) = 0x101d36b68;  /* 0x100b777cc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x11c0) = 0x101d36b18;  /* 0x100b777d4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1190) = 0x101d36b48;  /* 0x100b777e0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x11b0) = 0x101d36b28;  /* 0x100b777f0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x11a0) = 0x101d36b38;  /* 0x100b777fc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x11e0) = 0x101d36af8;  /* 0x100b77804 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x11d0) = 0x101d36b08;  /* 0x100b77810 */
    *(uint64_t *)((sp - 0x2) + 0x1374) = 0xab1f;  /* 0x100b77818 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x11f0) = 0x101d36ae8;  /* 0x100b77824 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1290) = 0x101d36a78;  /* 0x100b77830 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1220) = 0x101d36ac8;  /* 0x100b77834 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1210) = 0x101d36ad8;  /* 0x100b77840 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1260) = 0x101d36a98;  /* 0x100b77850 */
    *(uint64_t *)((sp - 0x2) + 0x13a4) = 0xab1c;  /* 0x100b7785c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1250) = 0x101d36aa8;  /* 0x100b77868 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1240) = 0x101d36ab8;  /* 0x100b77874 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1280) = 0x101d36a88;  /* 0x100b77880 */
    *(uint64_t *)((sp - 0x2) + 0x13e4) = 0xab17;  /* 0x100b7788c */
    *(uint64_t *)((sp - 0x2) + 0x1444) = 0xab10;  /* 0x100b77898 */
    *(uint64_t *)((sp - 0x2) + 0x1414) = 0xab14;  /* 0x100b778a4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x12c0) = 0x101d36a58;  /* 0x100b778b0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x12b0) = 0x101d36a68;  /* 0x100b778bc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1310) = 0x101d36a18;  /* 0x100b778c4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x12e0) = 0x101d36a48;  /* 0x100b778d0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1300) = 0x101d36a28;  /* 0x100b778e0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x12f0) = 0x101d36a38;  /* 0x100b778ec */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1390) = 0x101d369a8;  /* 0x100b778f8 */
    *(uint64_t *)((sp - 0x2) + 0x1494) = 0xab0a;  /* 0x100b77904 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1340) = 0x101d369f8;  /* 0x100b77910 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1330) = 0x101d36a08;  /* 0x100b7791c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1360) = 0x101d369d8;  /* 0x100b77928 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1350) = 0x101d369e8;  /* 0x100b77934 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1380) = 0x101d369b8;  /* 0x100b77940 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1370) = 0x101d369c8;  /* 0x100b7794c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x13d0) = 0x101d36978;  /* 0x100b77958 */
    *(uint64_t *)((sp - 0x2) + 0x1514) = 0xab01;  /* 0x100b77964 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x13c0) = 0x101d36988;  /* 0x100b77970 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x13b0) = 0x101d36998;  /* 0x100b7797c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x13e0) = 0x101d36968;  /* 0x100b77988 */
    *(uint64_t *)((sp - 0x2) + 0x1564) = 0xaba5;  /* 0x100b77994 */
    *(uint64_t *)((sp - 0x2) + 0x1654) = 0xaaec;  /* 0x100b77998 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1410) = 0x101d36948;  /* 0x100b7799c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1400) = 0x101d36958;  /* 0x100b779a8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1430) = 0x101d36938;  /* 0x100b779bc */
    *(uint64_t *)((sp - 0x2) + 0x1594) = 0xaaf8;  /* 0x100b779c4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1440) = 0x101d36928;  /* 0x100b779d0 */
    *(uint64_t *)((sp - 0x2) + 0x15c4) = 0xaaf5;  /* 0x100b779dc */
    *(uint64_t *)((sp - 0x2) + 0x1614) = 0xaaf0;  /* 0x100b779e0 */
    *(uint64_t *)((sp - 0x2) + 0x1604) = 0xaaf1;  /* 0x100b779ec */
    *(uint64_t *)((sp - 0x2) + 0x15d4) = 0xaaf4;  /* 0x100b779f4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1480) = 0x101d36908;  /* 0x100b77a00 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1470) = 0x101d36918;  /* 0x100b77a0c */
    *(uint64_t *)((sp - 0x2) + 0x1624) = 0xaaf4;  /* 0x100b77a14 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x14d0) = 0x101d368e8;  /* 0x100b77a28 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x14c0) = 0x101d368f8;  /* 0x100b77a34 */
    *(uint64_t *)((sp - 0x2) + 0x1674) = 0xaaea;  /* 0x100b77a40 */
    *(uint64_t *)((sp - 0x2) + 0x1664) = 0xaaf5;  /* 0x100b77a54 */
    *(uint64_t *)((sp - 0x2) + 0x1694) = 0xaae8;  /* 0x100b77a5c */
    *(uint64_t *)((sp - 0x2) + 0x1684) = 0xaaf8;  /* 0x100b77a6c */
    *(uint64_t *)((sp - 0x2) + 0x16b4) = 0xaae6;  /* 0x100b77a74 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1530) = 0x101d368d8;  /* 0x100b77a80 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1550) = 0x101d368c8;  /* 0x100b77a90 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x18a0) = 0x101d36688;  /* 0x100b77aa0 */
    *(uint64_t *)((sp - 0x2) + 0x1734) = 0xaadd;  /* 0x100b77aa8 */
    *(uint64_t *)((sp - 0x2) + 0x16e4) = 0xaae3;  /* 0x100b77ab4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1590) = 0x101d36898;  /* 0x100b77ac0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1580) = 0x101d368a8;  /* 0x100b77acc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x15b0) = 0x101d36878;  /* 0x100b77ad8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x15a0) = 0x101d36888;  /* 0x100b77ae4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1600) = 0x101d36838;  /* 0x100b77aec */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x15d0) = 0x101d36868;  /* 0x100b77af8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x15f0) = 0x101d36848;  /* 0x100b77b08 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x15e0) = 0x101d36858;  /* 0x100b77b14 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1620) = 0x101d36828;  /* 0x100b77b20 */
    *(uint64_t *)((sp - 0x2) + 0x1784) = 0xaad7;  /* 0x100b77b2c */
    *(uint64_t *)((sp - 0x2) + 0x17b4) = 0xaad3;  /* 0x100b77b38 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1630) = 0x101d36818;  /* 0x100b77b44 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1660) = 0x101d367f8;  /* 0x100b77b4c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1650) = 0x101d36808;  /* 0x100b77b58 */
    *(uint64_t *)((sp - 0x2) + 0x17f4) = 0xaace;  /* 0x100b77b60 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1670) = 0x101d367e8;  /* 0x100b77b6c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x16d0) = 0x101d367a8;  /* 0x100b77b78 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x16a0) = 0x101d367c8;  /* 0x100b77b7c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1690) = 0x101d367d8;  /* 0x100b77b88 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x16c0) = 0x101d367b8;  /* 0x100b77b98 */
    *(uint64_t *)((sp - 0x2) + 0x1824) = 0xaacb;  /* 0x100b77ba4 */
    *(uint64_t *)((sp - 0x2) + 0x19e4) = 0xaaae;  /* 0x100b77bac */
    *(uint64_t *)((sp - 0x2) + 0x1854) = 0xaba5;  /* 0x100b77bbc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1700) = 0x101d36788;  /* 0x100b77bc8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x16f0) = 0x101d36798;  /* 0x100b77bd4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1860) = 0x101d366a8;  /* 0x100b77bd8 */
    *(uint64_t *)((sp - 0x2) + 0x18b4) = 0xaac1;  /* 0x100b77be4 */
    *(uint64_t *)((sp - 0x2) + 0x1884) = 0xaac4;  /* 0x100b77bec */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1730) = 0x101d36768;  /* 0x100b77bf8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1720) = 0x101d36778;  /* 0x100b77c04 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1760) = 0x101d36748;  /* 0x100b77c0c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1750) = 0x101d36758;  /* 0x100b77c18 */
    *(uint64_t *)((sp - 0x2) + 0x19a4) = 0xaab2;  /* 0x100b77c24 */
    *(uint64_t *)((sp - 0x2) + 0x18e4) = 0xaabe;  /* 0x100b77c34 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1790) = 0x101d36728;  /* 0x100b77c38 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1780) = 0x101d36738;  /* 0x100b77c44 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1820) = 0x101d366c8;  /* 0x100b77c50 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x17c0) = 0x101d36708;  /* 0x100b77c5c */
    *(uint64_t *)((sp - 0x2) + 0x1914) = 0xaabb;  /* 0x100b77c64 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x17b0) = 0x101d36718;  /* 0x100b77c70 */
    *(uint64_t *)((sp - 0x2) + 0x1944) = 0xaab8;  /* 0x100b77c7c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x17f0) = 0x101d366e8;  /* 0x100b77c84 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x17e0) = 0x101d366f8;  /* 0x100b77c90 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1810) = 0x101d366d8;  /* 0x100b77ca0 */
    *(uint64_t *)((sp - 0x2) + 0x1974) = 0xaab5;  /* 0x100b77cac */
    *(uint64_t *)((sp - 0x2) + 0x1ef4) = 0xaa59;  /* 0x100b77cb4 */
    *(uint64_t *)((sp - 0x2) + 0x19b4) = 0xaab8;  /* 0x100b77cc0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1850) = 0x101d366b8;  /* 0x100b77cd0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1890) = 0x101d36698;  /* 0x100b77ce4 */
    *(uint64_t *)((sp - 0x2) + 0x19f4) = 0xaabb;  /* 0x100b77cf4 */
    *(uint64_t *)((sp - 0x2) + 0x1a34) = 0xaabe;  /* 0x100b77cfc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x18e0) = 0x101d36668;  /* 0x100b77d10 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x18d0) = 0x101d36678;  /* 0x100b77d1c */
    *(uint64_t *)((sp - 0x2) + 0x1aa4) = 0xaaa2;  /* 0x100b77d28 */
    *(uint64_t *)((sp - 0x2) + 0x1a74) = 0xaac1;  /* 0x100b77d3c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1920) = 0x101d36648;  /* 0x100b77d48 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1910) = 0x101d36658;  /* 0x100b77d54 */
    *(uint64_t *)((sp - 0x2) + 0x1ac4) = 0xaaa0;  /* 0x100b77d5c */
    *(uint64_t *)((sp - 0x2) + 0x1ab4) = 0xaac4;  /* 0x100b77d6c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1960) = 0x101d36638;  /* 0x100b77d78 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1980) = 0x101d36618;  /* 0x100b77d88 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1970) = 0x101d36628;  /* 0x100b77d94 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x19b0) = 0x101d365f8;  /* 0x100b77da0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x19a0) = 0x101d36608;  /* 0x100b77dac */
    *(uint64_t *)((sp - 0x2) + 0x1b64) = 0xaa95;  /* 0x100b77db8 */
    *(uint64_t *)((sp - 0x2) + 0x1b34) = 0xaa99;  /* 0x100b77dc0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x19e0) = 0x101d365d8;  /* 0x100b77dd0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x19d0) = 0x101d365e8;  /* 0x100b77ddc */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a90) = 0x101d36558;  /* 0x100b77de8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a00) = 0x101d365c8;  /* 0x100b77df4 */
    *(uint64_t *)((sp - 0x2) + 0x1b94) = 0xaa91;  /* 0x100b77e00 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a10) = 0x101d365b8;  /* 0x100b77e0c */
    *(uint64_t *)((sp - 0x2) + 0x1ed4) = 0xaa58;  /* 0x100b77e18 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a60) = 0x101d36578;  /* 0x100b77e1c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a30) = 0x101d365a8;  /* 0x100b77e28 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a50) = 0x101d36588;  /* 0x100b77e38 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a40) = 0x101d36598;  /* 0x100b77e44 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1a80) = 0x101d36568;  /* 0x100b77e50 */
    *(uint64_t *)((sp - 0x2) + 0x1be4) = 0xaa8b;  /* 0x100b77e5c */
    *(uint64_t *)((sp - 0x2) + 0x1c24) = 0xaa86;  /* 0x100b77e64 */
    *(uint64_t *)((sp - 0x2) + 0x1c14) = 0xab98;  /* 0x100b77e74 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ad0) = 0x101d36538;  /* 0x100b77e7c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ac0) = 0x101d36548;  /* 0x100b77e88 */
    *(uint64_t *)((sp - 0x2) + 0x1c64) = 0xaa81;  /* 0x100b77e98 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ae0) = 0x101d36528;  /* 0x100b77ea4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b80) = 0x101d364a8;  /* 0x100b77ea8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b30) = 0x101d364e8;  /* 0x100b77eac */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b00) = 0x101d36518;  /* 0x100b77eb8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b20) = 0x101d364f8;  /* 0x100b77ec8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b10) = 0x101d36508;  /* 0x100b77ed4 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b70) = 0x101d364b8;  /* 0x100b77ee0 */
    *(uint64_t *)((sp - 0x2) + 0x1cb4) = 0xaa7b;  /* 0x100b77eec */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b60) = 0x101d364c8;  /* 0x100b77ef8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1b50) = 0x101d364d8;  /* 0x100b77f04 */
    *(uint64_t *)((sp - 0x2) + 0x1de4) = 0xaa64;  /* 0x100b77f08 */
    *(uint64_t *)((sp - 0x2) + 0x1dd4) = 0xaba5;  /* 0x100b77f10 */
    *(uint64_t *)((sp - 0x2) + 0x1d04) = 0xaa75;  /* 0x100b77f1c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1bb0) = 0x101d36488;  /* 0x100b77f28 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ba0) = 0x101d36498;  /* 0x100b77f34 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1bd0) = 0x101d36468;  /* 0x100b77f40 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1bc0) = 0x101d36478;  /* 0x100b77f4c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1bf0) = 0x101d36448;  /* 0x100b77f58 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1be0) = 0x101d36458;  /* 0x100b77f64 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1c10) = 0x101d36428;  /* 0x100b77f70 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1c00) = 0x101d36438;  /* 0x100b77f7c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1c30) = 0x101d36408;  /* 0x100b77f88 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1c20) = 0x101d36418;  /* 0x100b77f94 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1c50) = 0x101d363e8;  /* 0x100b77fa0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1c40) = 0x101d363f8;  /* 0x100b77fac */
    *(uint64_t *)((sp - 0x2) + 0x1e04) = 0xaa62;  /* 0x100b77fb8 */
    *(uint64_t *)((sp - 0x2) + 0x1df4) = 0xaba5;  /* 0x100b77fc0 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1ce0) = 0x101d363c8;  /* 0x100b77fc8 */
    *(uint64_t *)((sp - 0x2) + 0x1e24) = 0xaa60;  /* 0x100b77fd0 */
    *(uint64_t *)((sp - 0x2) + 0x1e14) = 0xaba5;  /* 0x100b77fd8 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1cd0) = 0x101d363d8;  /* 0x100b77fe8 */
    *(uint64_t *)((sp - 0x2) + 0x1e34) = 0xabae;  /* 0x100b77ff0 */
    *(uint64_t *)((sp - 0x2) + 0x1ec4) = 0xaa56;  /* 0x100b77ff8 */
    *(uint64_t *)((sp - 0x2) + 0x1e94) = 0xaa59;  /* 0x100b78004 */
    *(uint64_t *)((sp - 0x2) + 0x1e64) = 0xaa5c;  /* 0x100b7800c */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1d10) = 0x101d363a8;  /* 0x100b78018 */
    *(uint64_t *)((sp - 0x2) + 0x178 + 0x1d00) = 0x101d363b8;  /* 0x100b78024 */
    *(uint64_t *)((sp - 0x2) + 0x1eb4) = 0xaa57;  /* 0x100b7802c */
    *(uint64_t *)((sp - 0x2) + 0x1ea4) = 0xaa58;  /* 0x100b78034 */
    *(uint64_t *)((sp - 0x2) + 0x8f4) = 0xa9e6;  /* 0x100b7803c */
    *(uint64_t *)((sp - 0x2) + 0x8e4) = 0xa9e9;  /* 0x100b78048 */
    *(uint64_t *)((sp - 0x2) + 0x8d4) = 0xa9ec;  /* 0x100b78054 */
    *(uint64_t *)((sp - 0x2) + 0x8c4) = 0xa9ef;  /* 0x100b78060 */
    *(uint64_t *)((sp - 0x2) + 0x8b4) = 0xa9f2;  /* 0x100b7806c */
    *(uint64_t *)((sp - 0x2) + 0x8a4) = 0xa9f5;  /* 0x100b78078 */
    *(uint64_t *)((sp - 0x2) + 0x894) = 0xa9f9;  /* 0x100b78084 */
    *(uint64_t *)((sp - 0x2) + 0x884) = 0xa9ff;  /* 0x100b78090 */
    *(uint64_t *)((sp - 0x2) + 0x874) = 0xaa03;  /* 0x100b7809c */
    *(uint64_t *)((sp - 0x2) + 0x864) = 0xaa06;  /* 0x100b780a8 */
    *(uint64_t *)((sp - 0x2) + 0x854) = 0xaa09;  /* 0x100b780b4 */
    *(uint64_t *)((sp - 0x2) + 0x844) = 0xaa0c;  /* 0x100b780c0 */
    *(uint64_t *)((sp - 0x2) + 0x834) = 0xaa0f;  /* 0x100b780cc */
    *(uint64_t *)((sp - 0x2) + 0x824) = 0xaa12;  /* 0x100b780d8 */
    *(uint64_t *)((sp - 0x2) + 0x814) = 0xaa15;  /* 0x100b780e4 */
    *(uint64_t *)((sp - 0x2) + 0x804) = 0xaa19;  /* 0x100b780f0 */
    *(uint64_t *)((sp - 0x2) + 0x7f4) = 0xaa1d;  /* 0x100b780fc */
    *(uint64_t *)((sp - 0x2) + 0x7e4) = 0xaa20;  /* 0x100b78108 */
    *(uint64_t *)((sp - 0x2) + 0x7d4) = 0xaa23;  /* 0x100b78114 */
    *(uint64_t *)((sp - 0x2) + 0x7c4) = 0xaa26;  /* 0x100b78120 */
    *(uint64_t *)((sp - 0x2) + 0x7b4) = 0xaa29;  /* 0x100b7812c */
    *(uint64_t *)((sp - 0x2) + 0x7a4) = 0xaa2c;  /* 0x100b78138 */
    *(uint64_t *)((sp - 0x2) + 0x794) = 0xaa2f;  /* 0x100b78144 */
    *(uint64_t *)((sp - 0x2) + 0x784) = 0xaa32;  /* 0x100b78150 */
    *(uint64_t *)((sp - 0x2) + 0x774) = 0xaa35;  /* 0x100b7815c */
    *(uint64_t *)((sp - 0x2) + 0x764) = 0xaa39;  /* 0x100b78168 */
    *(uint64_t *)((sp - 0x2) + 0x754) = 0xaa3c;  /* 0x100b78174 */
    *(uint64_t *)((sp - 0x2) + 0x744) = 0xaa42;  /* 0x100b78180 */
    *(uint64_t *)((sp - 0x2) + 0x734) = 0xaa45;  /* 0x100b7818c */
    *(uint64_t *)((sp - 0x2) + 0x724) = 0xaa4d;  /* 0x100b78198 */
    *(uint64_t *)((sp - 0x2) + 0x714) = 0xaa51;  /* 0x100b781a4 */
    *(uint64_t *)((sp - 0x2) + 0x704) = 0xaa5a;  /* 0x100b781b0 */
    *(uint64_t *)((sp - 0x2) + 0x6f4) = 0xaa5d;  /* 0x100b781bc */
    *(uint64_t *)((sp - 0x2) + 0x6e4) = 0xaa66;  /* 0x100b781c8 */
    *(uint64_t *)((sp - 0x2) + 0x6d4) = 0xaa69;  /* 0x100b781d4 */
    *(uint64_t *)((sp - 0x2) + 0x6c4) = 0xaa6c;  /* 0x100b781e0 */
    *(uint64_t *)((sp - 0x2) + 0x6b4) = 0xaa70;  /* 0x100b781ec */
    *(uint64_t *)((sp - 0x2) + 0x6a4) = 0xaa73;  /* 0x100b781f8 */
    *(uint64_t *)((sp - 0x2) + 0x694) = 0xaa76;  /* 0x100b78204 */
    *(uint64_t *)((sp - 0x2) + 0x684) = 0xaa79;  /* 0x100b78210 */
    *(uint64_t *)((sp - 0x2) + 0x674) = 0xaa7c;  /* 0x100b7821c */
    *(uint64_t *)((sp - 0x2) + 0x664) = 0xaa7f;  /* 0x100b78228 */
    *(uint64_t *)((sp - 0x2) + 0x654) = 0xaa84;  /* 0x100b78234 */
    *(uint64_t *)((sp - 0x2) + 0x644) = 0xaa88;  /* 0x100b78240 */
    *(uint64_t *)((sp - 0x2) + 0x634) = 0xaa8c;  /* 0x100b7824c */
    *(uint64_t *)((sp - 0x2) + 0x624) = 0xaa8f;  /* 0x100b78258 */
    *(uint64_t *)((sp - 0x2) + 0x614) = 0xaa92;  /* 0x100b78264 */
    *(uint64_t *)((sp - 0x2) + 0x604) = 0xaa97;  /* 0x100b78270 */
    *(uint64_t *)((sp - 0x2) + 0x5f4) = 0xaa9a;  /* 0x100b7827c */
    *(uint64_t *)((sp - 0x2) + 0x5e4) = 0xaa9d;  /* 0x100b78288 */
    *(uint64_t *)((sp - 0x2) + 0x5d4) = 0xaaa3;  /* 0x100b78294 */
    *(uint64_t *)((sp - 0x2) + 0x5c4) = 0xaaa7;  /* 0x100b782a0 */
    *(uint64_t *)((sp - 0x2) + 0x5b4) = 0xaaab;  /* 0x100b782ac */
    *(uint64_t *)((sp - 0x2) + 0x5a4) = 0xaaaf;  /* 0x100b782b8 */
    *(uint64_t *)((sp - 0x2) + 0x594) = 0xaab3;  /* 0x100b782c4 */
    *(uint64_t *)((sp - 0x2) + 0x584) = 0xaab6;  /* 0x100b782d0 */
    *(uint64_t *)((sp - 0x2) + 0x574) = 0xaab9;  /* 0x100b782dc */
    *(uint64_t *)((sp - 0x2) + 0x564) = 0xaabc;  /* 0x100b782e8 */
    *(uint64_t *)((sp - 0x2) + 0x554) = 0xaabf;  /* 0x100b782f4 */
    *(uint64_t *)((sp - 0x2) + 0x544) = 0xaac2;  /* 0x100b78300 */
    *(uint64_t *)((sp - 0x2) + 0x534) = 0xaac5;  /* 0x100b7830c */
    *(uint64_t *)((sp - 0x2) + 0x524) = 0xaac8;  /* 0x100b78318 */
    *(uint64_t *)((sp - 0x2) + 0x514) = 0xaacc;  /* 0x100b78324 */
    *(uint64_t *)((sp - 0x2) + 0x504) = 0xaad0;  /* 0x100b78330 */
    *(uint64_t *)((sp - 0x2) + 0x4f4) = 0xaad5;  /* 0x100b7833c */
    *(uint64_t *)((sp - 0x2) + 0x4e4) = 0xaad8;  /* 0x100b78348 */
    *(uint64_t *)((sp - 0x2) + 0x4d4) = 0xaadb;  /* 0x100b78354 */
    *(uint64_t *)((sp - 0x2) + 0x4c4) = 0xaade;  /* 0x100b78360 */
    *(uint64_t *)((sp - 0x2) + 0x4b4) = 0xaae1;  /* 0x100b7836c */
    *(uint64_t *)((sp - 0x2) + 0x4a4) = 0xaae4;  /* 0x100b78378 */
    *(uint64_t *)((sp - 0x2) + 0x494) = 0xaaed;  /* 0x100b78384 */
    *(uint64_t *)((sp - 0x2) + 0x484) = 0xaaf2;  /* 0x100b78390 */
    *(uint64_t *)((sp - 0x2) + 0x474) = 0xaaf6;  /* 0x100b7839c */
    *(uint64_t *)((sp - 0x2) + 0x464) = 0xaaf9;  /* 0x100b783a8 */
    *(uint64_t *)((sp - 0x2) + 0x454) = 0xaafc;  /* 0x100b783b4 */
    *(uint64_t *)((sp - 0x2) + 0x444) = 0xaaff;  /* 0x100b783c0 */
    *(uint64_t *)((sp - 0x2) + 0x434) = 0xab02;  /* 0x100b783cc */
    *(uint64_t *)((sp - 0x2) + 0x424) = 0xab05;  /* 0x100b783d8 */
    *(uint64_t *)((sp - 0x2) + 0x414) = 0xab08;  /* 0x100b783e4 */
    *(uint64_t *)((sp - 0x2) + 0x404) = 0xab0b;  /* 0x100b783f0 */
    *(uint64_t *)((sp - 0x2) + 0x3f4) = 0xab0e;  /* 0x100b783fc */
    *(uint64_t *)((sp - 0x2) + 0x3e4) = 0xab11;  /* 0x100b78408 */
    *(uint64_t *)((sp - 0x2) + 0x3d4) = 0xab15;  /* 0x100b78414 */
    *(uint64_t *)((sp - 0x2) + 0x3c4) = 0xab1a;  /* 0x100b78420 */
    *(uint64_t *)((sp - 0x2) + 0x3b4) = 0xab1d;  /* 0x100b7842c */
    *(uint64_t *)((sp - 0x2) + 0x3a4) = 0xab20;  /* 0x100b78438 */
    *(uint64_t *)((sp - 0x2) + 0x394) = 0xab23;  /* 0x100b78444 */
    *(uint64_t *)((sp - 0x2) + 0x384) = 0xab26;  /* 0x100b78450 */
    *(uint64_t *)((sp - 0x2) + 0x374) = 0xab29;  /* 0x100b7845c */
    *(uint64_t *)((sp - 0x2) + 0x364) = 0xab2d;  /* 0x100b78468 */
    *(uint64_t *)((sp - 0x2) + 0x354) = 0xab30;  /* 0x100b78474 */
    *(uint64_t *)((sp - 0x2) + 0x344) = 0xab34;  /* 0x100b78480 */
    *(uint64_t *)((sp - 0x2) + 0x334) = 0xab38;  /* 0x100b7848c */
    *(uint64_t *)((sp - 0x2) + 0x324) = 0xab3c;  /* 0x100b78498 */
    *(uint64_t *)((sp - 0x2) + 0x314) = 0xab40;  /* 0x100b784a4 */
    *(uint64_t *)((sp - 0x2) + 0x304) = 0xab44;  /* 0x100b784b0 */
    *(uint64_t *)((sp - 0x2) + 0x2f4) = 0xab4a;  /* 0x100b784bc */
    *(uint64_t *)((sp - 0x2) + 0x2e4) = 0xab4d;  /* 0x100b784c8 */
    *(uint64_t *)((sp - 0x2) + 0x2d4) = 0xab50;  /* 0x100b784d4 */
    *(uint64_t *)((sp - 0x2) + 0x2c4) = 0xab53;  /* 0x100b784e0 */
    *(uint64_t *)((sp - 0x2) + 0x2b4) = 0xab56;  /* 0x100b784ec */
    *(uint64_t *)((sp - 0x2) + 0x2a4) = 0xab59;  /* 0x100b784f8 */
    *(uint64_t *)((sp - 0x2) + 0x294) = 0xab5c;  /* 0x100b78504 */
    *(uint64_t *)((sp - 0x2) + 0x284) = 0xab5f;  /* 0x100b78510 */
    *(uint64_t *)((sp - 0x2) + 0x274) = 0xab62;  /* 0x100b7851c */
    *(uint64_t *)((sp - 0x2) + 0x264) = 0xab66;  /* 0x100b78528 */
    *(uint64_t *)((sp - 0x2) + 0x254) = 0xab69;  /* 0x100b78534 */
    *(uint64_t *)((sp - 0x2) + 0x244) = 0xab6c;  /* 0x100b78540 */
    *(uint64_t *)((sp - 0x2) + 0x234) = 0xab70;  /* 0x100b7854c */
    *(uint64_t *)((sp - 0x2) + 0x224) = 0xab73;  /* 0x100b78558 */
    *(uint64_t *)((sp - 0x2) + 0x214) = 0xab77;  /* 0x100b78564 */
    *(uint64_t *)((sp - 0x2) + 0x204) = 0xab7a;  /* 0x100b78570 */
    *(uint64_t *)((sp - 0x2) + 0x1f4) = 0xab7d;  /* 0x100b7857c */
    *(uint64_t *)((sp - 0x2) + 0x1e4) = 0xab84;  /* 0x100b78588 */
    *(uint64_t *)((sp - 0x2) + 0x1d4) = 0xab88;  /* 0x100b78594 */
    *(uint64_t *)((sp - 0x2) + 0x1c4) = 0xab8b;  /* 0x100b785a0 */
    *(uint64_t *)((sp - 0x2) + 0x1b4) = 0xab8e;  /* 0x100b785ac */
    *(uint64_t *)((sp - 0x2) + 0x1a4) = 0xab93;  /* 0x100b785b8 */
    *(uint64_t *)((sp - 0x2) + 0x194) = 0xab96;  /* 0x100b785c4 */
    *(uint64_t *)((sp - 0x2) + 0x184) = 0xab9a;  /* 0x100b785d0 */
    *(uint64_t *)((sp - 0x2) + 0x174) = 0xab9d;  /* 0x100b785dc */
    *(uint64_t *)((sp - 0x2) + 0x164) = 0xaba0;  /* 0x100b785e8 */
    *(uint64_t *)((sp - 0x2) + 0x154) = 0xaba3;  /* 0x100b785f4 */
    *(uint64_t *)((sp - 0x2) + 0x144) = 0xaba6;  /* 0x100b78600 */
    *(uint64_t *)((sp - 0x2) + 0x134) = 0xaba9;  /* 0x100b7860c */
    *(uint64_t *)((sp - 0x2) + 0x124) = 0xabac;  /* 0x100b78618 */
    *(uint64_t *)((sp - 0x2) + 0x114) = 0xabaf;  /* 0x100b78624 */
    *(uint64_t *)((sp - 0x2) + 0x104) = 0xabb2;  /* 0x100b78630 */
    *(uint64_t *)((sp - 0x2) + 0xf4) = 0xabb5;  /* 0x100b7863c */
    uint64_t t_8644 = (uint64_t)_objc_retain(a1);  /* 0x100b78644 */
    _objc_retain(a2);  /* 0x100b7864c */
    uint64_t v9_8694 = (0xcd1a2156 & ~ 0xf7b667be) | (0xf7b667be & ~ 0xcd1a2156) ^ (0xcd1a2156 & ~ 0x29f44d17) | (0x29f44d17 & ~ 0xcd1a2156) - 0xa85995b6;  /* 0x100b78694 */
    /* 0x100b786b4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2a94) = ((v9_8694 + 0xb76b4b2b) - (v9_8694 & 0xb76b4b2b) >> 0x3d < 0x9da00748 ? 1 : 0);  /* 0x100b786cc */
    uint64_t v9_86d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2920)) + ((v9_8694 + 0xb76b4b2b) - (v9_8694 & 0xb76b4b2b) >> 0x3d < 0x9da00748 ? 1 : 0));  /* 0x100b786d4 */
    goto *(v9_86d4);  /* unresolved indirect jump */  /* 0x100b786dc */
    *(uint64_t *)((sp - 0x2) + 0xae4) = 0x1;  /* 0x100b786ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x970)) + 0x8));  /* unresolved indirect jump */  /* 0x100b78704 */
    _objc_release(x24);  /* 0x100b7870c */
    _objc_release(a1);  /* 0x100b78714 */
    _objc_release(a0);  /* 0x100b7871c */
    /* 0x100b78748: umull x8, w8, w9 */
    _objc_release(x24);  /* 0x100b78768 */
    _objc_release(a1);  /* 0x100b78770 */
    _objc_release(a0);  /* 0x100b78778 */
    *(uint64_t *)((sp - 0x2) + 0xad4) = 0x1;  /* 0x100b7877c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x960)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7878c */
    uint64_t t_8794 = (uint64_t)__Unwind_Resume(*(uint64_t *)((sp - 0x2) + 0xe0), 0x101d367f8, a2);  /* 0x100b78794 */
    *(uint64_t *)((sp - 0x2) + 0x40) = t_8794;  /* 0x100b78798 */
    *(uint64_t *)((sp - 0x2) + 0x2034) = 0x1;  /* 0x100b787f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ec0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b78800 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0;  /* 0x100b78804 */
    /* 0x100b78848: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x80) = @selector(isProxyConnection);  /* 0x100b78868 */
    *(uint64_t *)((sp - 0x2) + 0xb0) = @selector(isEqual:);  /* 0x100b78884 */
    *(uint64_t *)((sp - 0x2) + 0x98) = @selector(HTTPMethod);  /* 0x100b78890 */
    *(uint64_t *)((sp - 0x2) + 0xa0) = @selector(request);  /* 0x100b78890 */
    *(uint64_t *)((sp - 0x2) + 0x90) = @selector(response);  /* 0x100b7889c */
    *(uint64_t *)((sp - 0x2) + 0x60) = @selector(resourceFetchType);  /* 0x100b788a8 */
    *(uint64_t *)((sp - 0x2) + 0x68) = @selector(isMultipath);  /* 0x100b788a8 */
    *(uint64_t *)((sp - 0x2) + 0x50) = @selector(remotePort);  /* 0x100b788bc */
    *(uint64_t *)((sp - 0x2) + 0x58) = @selector(remoteAddress);  /* 0x100b788bc */
    *(uint64_t *)((sp - 0x2) + 0x48) = @selector(length);  /* 0x100b788c8 */
    *(uint64_t *)((sp - 0x2) + 0x28) = @selector(connectEndDate);  /* 0x100b788dc */
    *(uint64_t *)((sp - 0x2) + 0x30) = @selector(requestStartDate);  /* 0x100b788dc */
    *(uint64_t *)((sp - 0x2) + 0x2024) = 0x0;  /* 0x100b788e8 */
    *(uint64_t *)((sp - 0x2) + 0x18) = @selector(localAddress);  /* 0x100b788fc */
    *(uint64_t *)((sp - 0x2) + 0x20) = @selector(doubleValue);  /* 0x100b788fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1eb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b78904 */
    *(uint64_t *)((sp - 0x2) + 0x2004) = ((*(uint64_t *)(*(uint64_t *)(0x297e2c40 + 0x10))) == (*(uint64_t *)((sp - 0x2) + 0x38)) ? 1 : 0);  /* 0x100b7891c */
    uint64_t v8_8924 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1e90)) + ((*(uint64_t *)(*(uint64_t *)(0x297e2c40 + 0x10))) == (*(uint64_t *)((sp - 0x2) + 0x38)) ? 1 : 0));  /* 0x100b78924 */
    goto *(v8_8924);  /* unresolved indirect jump */  /* 0x100b7892c */
    _objc_enumerationMutation(*(uint64_t *)((sp - 0x2) + 0xd8), 0x101d367f8, a2);  /* 0x100b78934 */
    uint64_t v9_8968 = (0xdebc7064 & ~ 0x194ebe23) | (0x194ebe23 & ~ 0xdebc7064) & 0x13aeea7e + (0xdebc7064 & ~ 0x194ebe23) | (0x194ebe23 & ~ 0xdebc7064) | 0x13aeea7e;  /* 0x100b78968 */
    *(uint64_t *)((sp - 0x2) + 0x1fe4) = ((0x3035a330 & ~ (v9_8968 * 0x9fde9b4)) | (v9_8968 * 0x9fde9b4) & ~ 0x3035a330 != 0x2f6845d6 ? 1 : 0);  /* 0x100b7899c */
    uint64_t v9_89a4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1e70)) + ((0x3035a330 & ~ (v9_8968 * 0x9fde9b4)) | (v9_8968 * 0x9fde9b4) & ~ 0x3035a330 != 0x2f6845d6 ? 1 : 0));  /* 0x100b789a4 */
    goto *(v9_89a4);  /* unresolved indirect jump */  /* 0x100b789c0 */
    *(uint64_t *)((sp - 0x2) + 0x1fd4) = ((0x1 & ~ 0x1bc0dff003de254) | (0x1bc0dff003de254 & ~ 0x1) + 0xbd6ca00a != 0x1d564e5a ? 1 : 0);  /* 0x100b78a1c */
    uint64_t v9_8a24 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1e60)) + ((0x1 & ~ 0x1bc0dff003de254) | (0x1bc0dff003de254 & ~ 0x1) + 0xbd6ca00a != 0x1d564e5a ? 1 : 0));  /* 0x100b78a24 */
    goto *(v9_8a24);  /* unresolved indirect jump */  /* 0x100b78a2c */
    *(uint64_t *)((sp - 0x2) + 0xd0) = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2940)) + *(uint64_t *)((sp - 0x2) + 0xb8));  /* 0x100b78a30 */
    *(uint64_t *)((sp - 0x2) + 0x1fb4) = 0x0;  /* 0x100b78a7c */
    *(uint64_t *)((sp - 0x2) + 0x1fa4) = 0;  /* 0x100b78a80 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0x1e30)));  /* unresolved indirect jump */  /* 0x100b78a90 */
    id r_8a98 = objc_msgSend(0x400800000000022c, x24);  /* 0x100b78a98 */
    id r_8aa8 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), x25);  /* 0x100b78aa8 */
    *(uint64_t *)((sp - 0x2) + 0x1f94) = r_8aa8;  /* 0x100b78ab0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1e20)) + r_8aa8));  /* unresolved indirect jump */  /* 0x100b78ac0 */
    *(uint64_t *)((sp - 0x2) + 0x1dc4) = 0x0;  /* 0x100b78b00 */
    uint64_t v9_8b44 = (0x70b8c755 & ~ 0x966cd74f - 0x70b8c755 + 0xe6d4101a) & ~ 0xbb60d128 * (0xbb60d128 & ~ (0x70b8c755 & ~ 0x966cd74f - 0x70b8c755 + 0xe6d4101a));  /* 0x100b78b44 */
    uint64_t v8_8b50 = (0x70b8c755 & ~ 0x966cd74f - 0x70b8c755 + 0xe6d4101a) | 0xbb60d128 madd (0x70b8c755 & ~ 0x966cd74f - 0x70b8c755 + 0xe6d4101a) & 0xbb60d128;  /* 0x100b78b50 */
    /* 0x100b78b5c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1db4) = ((v8_8b50 >> 0x3e) - 0x5eefadb0 - 0x8514b9ae + 0x5eefadb0 != 0xcca842cd ? 1 : 0);  /* 0x100b78b80 */
    uint64_t v8_8b88 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1c40)) + ((v8_8b50 >> 0x3e) - 0x5eefadb0 - 0x8514b9ae + 0x5eefadb0 != 0xcca842cd ? 1 : 0));  /* 0x100b78b88 */
    goto *(v8_8b88);  /* unresolved indirect jump */  /* 0x100b78b90 */
    id r_8b9c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x80));  /* 0x100b78b9c */
    /* 0x100b78be0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1da4) = ((0xf6512636 | ~ (0x4f614b4f | ~ 0xaef2ca5c + 0xaef2ca5c) + 0x1 | ~ 0xdd721d68) >> 0x3b > 0xb53ac12e ? 1 : 0);  /* 0x100b78bf8 */
    uint64_t v8_8c54 = ((0x1299e9c8 / 0xd99d5ad) | 0xbd1a7763 madd (0x1299e9c8 / 0xd99d5ad) & 0xbd1a7763 & 0xdd8dbe62 ^ 0x341348fe > 0xb91fc70f ? 1 : 0);  /* 0x100b78c54 */
    *(uint64_t *)((sp - 0x2) + 0x1d94) = v8_8c54;  /* 0x100b78c58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1c20)) + v8_8c54));  /* unresolved indirect jump */  /* 0x100b78c68 */
    *(uint64_t *)((sp - 0x2) + 0x1d84) = r_8b9c;  /* 0x100b78c6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1c10)) + r_8b9c));  /* unresolved indirect jump */  /* 0x100b78c80 */
    *(uint64_t *)((sp - 0x2) + 0x1d74) = 0x1;  /* 0x100b78c9c */
    *(uint64_t *)((sp - 0x2) + 0x1d64) = 0x1;  /* 0x100b78cdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1bf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b78cec */
    id r_8cf8 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x68));  /* 0x100b78cf8 */
    *(uint64_t *)((sp - 0x2) + 0x1d54) = r_8cf8;  /* 0x100b78cfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1be0)) + r_8cf8));  /* unresolved indirect jump */  /* 0x100b78d10 */
    *(uint64_t *)((sp - 0x2) + 0x1d44) = ((0x14046172 | ~ 0x5ffbedf4) & ~ 0xc9b487b6 & 0xd505757e != 0xe1a3264d ? 1 : 0);  /* 0x100b78d5c */
    *(uint64_t *)((sp - 0x2) + 0x1d34) = 0x0;  /* 0x100b78dc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1bc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b78dd0 */
    id r_8ddc = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0xa0));  /* 0x100b78ddc */
    uint64_t t_8de4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8ddc);  /* 0x100b78de4 */
    *(uint64_t *)((sp - 0x2) + 0xc0) = t_8de4;  /* 0x100b78de8 */
    /* 0x100b78e54: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1d24) = ((0x284928d1 / 0x6841fec6) & 0x5426deea >> 0x37 == 0x496f86d7 ? 1 : 0);  /* 0x100b78e6c */
    uint64_t v8_8ec4 = ((0x76552216 | ~ 0xffffffffee6fb776 + 0xffffffffee6fb776) - 0xaeb5f5d5 - 0x2a3b8f13 + 0xaeb5f5d5 + 0x1 | 0x4f2a23b6 < 0xe8808d98 ? 1 : 0);  /* 0x100b78ec4 */
    *(uint64_t *)((sp - 0x2) + 0x1d14) = v8_8ec4;  /* 0x100b78ec8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ba0)) + v8_8ec4));  /* unresolved indirect jump */  /* 0x100b78ed8 */
    *(uint64_t *)((sp - 0x2) + 0x1cf4) = ((0x82cdb9d7 & ~ 0x8ccd9fd8) ^ 0xba58c5d1 - 0xdd52bb0d | 0xd926d6e1 > 0xc7b050b2 ? 1 : 0);  /* 0x100b78f28 */
    /* 0x100b78f48: umull x8, w8, w9 */
    /* 0x100b78f64: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1ce4) = 0x1;  /* 0x100b78f7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1b70)) + 0x1));  /* unresolved indirect jump */  /* 0x100b78f8c */
    id r_8f98 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xc0), *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b78f98 */
    uint64_t t_8fa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8f98);  /* 0x100b78fa0 */
    *(uint64_t *)((sp - 0x2) + 0xc8) = t_8fa0;  /* 0x100b78fa4 */
    *(uint64_t *)((sp - 0x2) + 0x1cd4) = ((0xa58b1656 & ~ 0xe4b4e975 - 0xe6cb1579) - 0xaacfbe2c + 0x10bb7fb93 > 0x5669ba71 ? 1 : 0);  /* 0x100b7900c */
    /* 0x100b79054: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1cc4) = 0x1;  /* 0x100b79070 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1b50)) + 0x1));  /* unresolved indirect jump */  /* 0x100b79080 */
    /* 0x100b790b0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1ca4) = 0x0;  /* 0x100b790dc */
    /* 0x100b79104: umull x8, w8, w9 */
    /* 0x100b79130: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1c94) = 0x1;  /* 0x100b79148 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1b20)) + 0x1));  /* unresolved indirect jump */  /* 0x100b79158 */
    id r_9164 = objc_msgSend(a1, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b79164 */
    uint64_t t_916c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9164);  /* 0x100b7916c */
    *(uint64_t *)((sp - 0x2) + 0xa8) = t_916c;  /* 0x100b79170 */
    *(uint64_t *)((sp - 0x2) + 0x1c84) = 0x1;  /* 0x100b791b0 */
    /* 0x100b791e4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1c74) = 0x0;  /* 0x100b79200 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1b00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b79210 */
    id r_921c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xc8), *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b7921c */
    *(uint64_t *)((sp - 0x2) + 0x1c54) = r_921c;  /* 0x100b79220 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ae0)) + r_921c));  /* unresolved indirect jump */  /* 0x100b79230 */
    uint64_t v9_9270 = 0xabf4e18d & ~ (0x6f5e2b80 & ~ 0xd3d84510) | (0xd3d84510 & ~ 0x6f5e2b80) ^ (0x6f5e2b80 & ~ 0x383bed55) | (0x383bed55 & ~ 0x6f5e2b80);  /* 0x100b79270 */
    uint64_t v8_9278 = (0x6f5e2b80 & ~ 0xd3d84510) | (0xd3d84510 & ~ 0x6f5e2b80) ^ (0x6f5e2b80 & ~ 0x383bed55) | (0x383bed55 & ~ 0x6f5e2b80) & ~ 0xabf4e18d;  /* 0x100b79278 */
    uint64_t v8_92b4 = ((v9_9270 & ~ v8_9278) + 0x96dc3abc & ~ 0x3697ada9 | ~ (v9_9270 & ~ v8_9278) + 0x96dc3abc | 0x3697ada9 < 0xf21a60e5 ? 1 : 0);  /* 0x100b792b4 */
    *(uint64_t *)((sp - 0x2) + 0x1c04) = v8_92b4;  /* 0x100b792b8 */
    uint64_t v8_92f4 = (0x2bc92d57 & ~ (0x9751bda2 / 0x59b99c75)) | (0x9751bda2 / 0x59b99c75) & ~ 0x2bc92d57 ^ (0x2bc92d57 & ~ 0x1a66ec29) | (0x1a66ec29 & ~ 0x2bc92d57);  /* 0x100b792f4 */
    uint64_t v8_9308 = (v8_92f4 | ~ (0x9751bda2 / 0x59b99c75) | ~ 0x1a66ec29) + 0xdee66f42 - (v8_92f4 | ~ (0x9751bda2 / 0x59b99c75) | ~ 0x1a66ec29) & 0xdee66f42;  /* 0x100b79308 */
    /* 0x100b79314: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1bf4) = ((v8_9308 >> 0x38) == 0x75e4d2bb ? 1 : 0);  /* 0x100b7932c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1a80)) + ((v8_9308 >> 0x38) == 0x75e4d2bb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7933c */
    id r_9348 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0xa0));  /* 0x100b79348 */
    uint64_t t_9350 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9348);  /* 0x100b79350 */
    *(uint64_t *)((sp - 0x2) + 0x78) = t_9350;  /* 0x100b79354 */
    /* 0x100b79388: umull x8, w8, w9 */
    uint64_t v8_93a4 = (0xc7e3e47a | ~ 0xcd11caef) ^ 0xdcd98b >> 0x3e & 0xef8f808 | ~ (0xc7e3e47a | ~ 0xcd11caef) ^ 0xdcd98b >> 0x3e | ~ 0xef8f808;  /* 0x100b793a4 */
    *(uint64_t *)((sp - 0x2) + 0x1bd4) = (v8_93a4 != 0xaaf597b3 ? 1 : 0);  /* 0x100b793b8 */
    /* 0x100b793d8: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1bc4) = ((0x2051fc8a / 0x68d35766) - 0x0 + 0x0 >> 0x1f * 0xb19d865d | 0xe3186378 > 0x10db8b88 ? 1 : 0);  /* 0x100b79414 */
    uint64_t v8_941c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1a50)) + ((0x2051fc8a / 0x68d35766) - 0x0 + 0x0 >> 0x1f * 0xb19d865d | 0xe3186378 > 0x10db8b88 ? 1 : 0));  /* 0x100b7941c */
    goto *(v8_941c);  /* unresolved indirect jump */  /* 0x100b79424 */
    id r_9430 = objc_msgSend(t_9350, *(uint64_t *)((sp - 0x2) + 0x98));  /* 0x100b79430 */
    uint64_t t_9438 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9430);  /* 0x100b79438 */
    *(uint64_t *)((sp - 0x2) + 0x1bb4) = ((0x9a572574 | ~ 0x62621a19) | 0xd99cca1b & ~ 0xce98d457 * 0xbab48733 > 0x8f02539 ? 1 : 0);  /* 0x100b79490 */
    uint64_t v8_94d4 = (0x1b8645cd & ~ 0xbbfff7ad) | (0xbbfff7ad & ~ 0x1b8645cd) ^ (0x1b8645cd & ~ 0x7dd533d) | (0x7dd533d & ~ 0x1b8645cd) | ~ (0xbbfff7ad | ~ 0x7dd533d);  /* 0x100b794d4 */
    /* 0x100b794e0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1ba4) = ((v8_94d4 >> 0x3e) + 0x9728e43b - 0xf49d3f36 - 0x9728e43b != 0xf189843f ? 1 : 0);  /* 0x100b79504 */
    uint64_t v8_950c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1a30)) + ((v8_94d4 >> 0x3e) + 0x9728e43b - 0xf49d3f36 - 0x9728e43b != 0xf189843f ? 1 : 0));  /* 0x100b7950c */
    goto *(v8_950c);  /* unresolved indirect jump */  /* 0x100b79514 */
    uint64_t v8_9554 = (0xbae88e0b & ~ 0xab646e2b) | (0xab646e2b & ~ 0xbae88e0b) ^ (0xbae88e0b & ~ 0xeeda781f) | (0xeeda781f & ~ 0xbae88e0b) | ~ (0xab646e2b | ~ 0xeeda781f);  /* 0x100b79554 */
    /* 0x100b7956c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1b84) = ((v8_9554 + 0xdebfffde) >> 0x3e + 0xaab81c36 - 0x9a83443 - 0xaab81c36 > 0x1506041d ? 1 : 0);  /* 0x100b795a0 */
    /* 0x100b795c0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1b74) = 0x0;  /* 0x100b795e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1a00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b795f4 */
    id r_9600 = objc_msgSend(a1, *(uint64_t *)((sp - 0x2) + 0x98));  /* 0x100b79600 */
    uint64_t t_9608 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9600);  /* 0x100b79608 */
    id r_961c = objc_msgSend(t_9438, *(uint64_t *)((sp - 0x2) + 0xb0));  /* 0x100b7961c */
    *(uint64_t *)((sp - 0x2) + 0x74) = r_961c;  /* 0x100b79620 */
    *(uint64_t *)((sp - 0x2) + 0x1b54) = ((0xf6ddbbbf & ~ 0x9639df4d - 0x157c220b1) == 0xe6f65a22 ? 1 : 0);  /* 0x100b79678 */
    uint64_t v8_9680 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x19e0)) + ((0xf6ddbbbf & ~ 0x9639df4d - 0x157c220b1) == 0xe6f65a22 ? 1 : 0));  /* 0x100b79680 */
    goto *(v8_9680);  /* unresolved indirect jump */  /* 0x100b79698 */
    _objc_release(t_9608);  /* 0x100b796a0 */
    _objc_release(t_9438);  /* 0x100b796a8 */
    uint64_t v8_96e0 = (0x3200b008 & ~ 0xd1dfb9b3) - (0xd1dfb9b3 & ~ 0x3200b008) ^ 0x9a1ecdf3 + 0x9881ae90 - (0x9881ae90 & (0x3200b008 & ~ 0xd1dfb9b3) - (0xd1dfb9b3 & ~ 0x3200b008) ^ 0x9a1ecdf3);  /* 0x100b796e0 */
    _objc_release(t_9608);  /* 0x100b796f8 */
    _objc_release(t_9438);  /* 0x100b79700 */
    *(uint64_t *)((sp - 0x2) + 0x1b44) = (v8_96e0 < 0xb99c089c ? 1 : 0);  /* 0x100b79704 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x19d0)) + (v8_96e0 < 0xb99c089c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b79714 */
    /* 0x100b79734: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1b24) = 0x0;  /* 0x100b79758 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x19b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b79788 */
    _objc_release(a0);  /* 0x100b79790 */
    _objc_release(0x9881ae90);  /* 0x100b79798 */
    _objc_release(a0);  /* 0x100b797e0 */
    _objc_release(0x9881ae90);  /* 0x100b797e8 */
    *(uint64_t *)((sp - 0x2) + 0x1b14) = ((0xbfddbf1b & ~ 0x4ecc9bc) - 0x55efec55 < 0x3188a2f9 ? 1 : 0);  /* 0x100b797ec */
    uint64_t v8_97f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x19a0)) + ((0xbfddbf1b & ~ 0x4ecc9bc) - 0x55efec55 < 0x3188a2f9 ? 1 : 0));  /* 0x100b797f4 */
    goto *(v8_97f4);  /* unresolved indirect jump */  /* 0x100b797fc */
    /* 0x100b79834: umull x9, w8, w9 */
    uint64_t v8_986c = ((0xc452a09e & ~ 0x627357ba) << 0x1 - 0xa621f724 + 0xa45b0852 - 0x0 + 0x0 + 0xe775cc14 - 0xcb28c46 - 0xe775cc14 < 0x872ef33a ? 1 : 0);  /* 0x100b7986c */
    *(uint64_t *)((sp - 0x2) + 0x1af4) = v8_986c;  /* 0x100b79870 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1980)) + v8_986c));  /* unresolved indirect jump */  /* 0x100b7988c */
    _objc_release(0x4ecc9bc);  /* 0x100b79894 */
    _objc_release(0x55efec55);  /* 0x100b7989c */
    /* 0x100b798c8: umull x8, w8, w9 */
    uint64_t v8_98d8 = (0x93477638 / 0xb6263bd9) & 0x82fbfd37 >> 0x3c ^ 0x1ac92909 + (0x93477638 / 0xb6263bd9) & 0x82fbfd37 >> 0x3c & 0x1ac92909;  /* 0x100b798d8 */
    _objc_release(0x4ecc9bc);  /* 0x100b798f0 */
    _objc_release(0x55efec55);  /* 0x100b798f8 */
    *(uint64_t *)((sp - 0x2) + 0x1ae4) = (v8_98d8 != 0x64488ed2 ? 1 : 0);  /* 0x100b798fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1970)) + (v8_98d8 != 0x64488ed2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7990c */
    *(uint64_t *)((sp - 0x2) + 0x1ad4) = *(uint32_t *)((sp - 0x2) + 0x74);  /* 0x100b79914 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1960)) + *(uint32_t *)((sp - 0x2) + 0x74)));  /* unresolved indirect jump */  /* 0x100b79934 */
    uint64_t v8_997c = (0x10deed886 & ~ 0x82f49c77) - (0x82f49c77 & ~ 0x10deed886) + (0x10deed886 & ~ 0x82f49c77) - (0x82f49c77 & ~ 0x10deed886) ^ 0xc31c8484;  /* 0x100b7997c */
    *(uint64_t *)((sp - 0x2) + 0x1844) = ((v8_997c - (0x10deed886 & ~ 0x82f49c77) - (0x82f49c77 & ~ 0x10deed886) & ~ 0xc31c8484) == 0x32d1da00 ? 1 : 0);  /* 0x100b79994 */
    uint64_t v8_9a00 = ((0x8026e | ~ 0xc0232364) ^ 0x5dcf0f43 | 0x56a30dd5 madd (0x8026e | ~ 0xc0232364) ^ 0x5dcf0f43 & 0x56a30dd5 & 0x3bacaee7 > 0x25c624bd ? 1 : 0);  /* 0x100b79a00 */
    *(uint64_t *)((sp - 0x2) + 0x1834) = v8_9a00;  /* 0x100b79a04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x16c0)) + v8_9a00));  /* unresolved indirect jump */  /* 0x100b79a14 */
    id r_9a20 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x90));  /* 0x100b79a20 */
    uint64_t t_9a28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9a20);  /* 0x100b79a28 */
    *(uint64_t *)((sp - 0x2) + 0x1814) = ((0xa80150ab & ~ 0xc1000c20) | (0xc1000c20 & ~ 0xa80150ab) > 0x35785875 ? 1 : 0);  /* 0x100b79a74 */
    uint64_t v8_9a7c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x16a0)) + ((0xa80150ab & ~ 0xc1000c20) | (0xc1000c20 & ~ 0xa80150ab) > 0x35785875 ? 1 : 0));  /* 0x100b79a7c */
    goto *(v8_9a7c);  /* unresolved indirect jump */  /* 0x100b79a84 */
    *(uint64_t *)((sp - 0x2) + 0x1804) = 0x0;  /* 0x100b79ae8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1690)) + 0x0));  /* unresolved indirect jump */  /* 0x100b79af8 */
    *(uint64_t *)((sp - 0x2) + 0x17e4) = (t_9a28 == 0x0 ? 1 : 0);  /* 0x100b79b04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1670)) + (t_9a28 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b79b14 */
    uint64_t v9_9b60 = (0x28c2c77b | ~ 0x1f3dde24) & 0x3fffdf7f + 0xdf703d5c | 0x6b078880 & ~ 0x76fe72c7 * (0x76fe72c7 & ~ (0x28c2c77b | ~ 0x1f3dde24) & 0x3fffdf7f + 0xdf703d5c | 0x6b078880);  /* 0x100b79b60 */
    uint64_t v8_9b6c = (0x28c2c77b | ~ 0x1f3dde24) & 0x3fffdf7f + 0xdf703d5c | 0x6b078880 | 0x76fe72c7 madd (0x28c2c77b | ~ 0x1f3dde24) & 0x3fffdf7f + 0xdf703d5c | 0x6b078880 & 0x76fe72c7;  /* 0x100b79b6c */
    *(uint64_t *)((sp - 0x2) + 0x17d4) = (v8_9b6c < 0x97c9edb9 ? 1 : 0);  /* 0x100b79b80 */
    *(uint64_t *)((sp - 0x2) + 0x17c4) = ((0x3bd2b3e3 ^ (0x3bd2b3e3 & ~ 0x20bad5f2) | (0x20bad5f2 & ~ 0x3bd2b3e3)) > 0x9ef15351 ? 1 : 0);  /* 0x100b79bb4 */
    uint64_t v8_9bbc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1650)) + ((0x3bd2b3e3 ^ (0x3bd2b3e3 & ~ 0x20bad5f2) | (0x20bad5f2 & ~ 0x3bd2b3e3)) > 0x9ef15351 ? 1 : 0));  /* 0x100b79bbc */
    goto *(v8_9bbc);  /* unresolved indirect jump */  /* 0x100b79bc4 */
    id r_9bd0 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x90));  /* 0x100b79bd0 */
    uint64_t t_9bd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9bd0);  /* 0x100b79bd8 */
    id r_9bec = objc_msgSend(t_9bd8, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b79bec */
    uint64_t t_9bf4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9bec);  /* 0x100b79bf4 */
    /* 0x100b79c24: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x17a4) = 0x0;  /* 0x100b79c44 */
    /* 0x100b79c6c: umull x8, w8, w9 */
    uint64_t v8_9ca4 = ((0xb0bee661 / 0x238edae8) >> 0x3e | 0x5f896ba9 madd (0xb0bee661 / 0x238edae8) >> 0x3e & 0x5f896ba9 * 0xb7fd2f12 != 0x432de041 ? 1 : 0);  /* 0x100b79ca4 */
    *(uint64_t *)((sp - 0x2) + 0x1794) = v8_9ca4;  /* 0x100b79ca8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1620)) + v8_9ca4));  /* unresolved indirect jump */  /* 0x100b79cb8 */
    uint64_t v9_9cfc = (0xf81e67b3 | ~ 0xfa6d0b9a) & (0xfa6d0b9a | ~ 0xf81e67b3) & 0x7d9d380c | (0xf81e67b3 | ~ 0xfa6d0b9a) & (0xfa6d0b9a | ~ 0xf81e67b3) & ~ 0x7d9d380c;  /* 0x100b79cfc */
    uint64_t v8_9d0c = (v9_9cfc ^ (0x7d9d380c & ~ 0x2014150f) | (0x2014150f & ~ 0x7d9d380c)) | ~ (0xf81e67b3 | ~ 0xfa6d0b9a) & (0xfa6d0b9a | ~ 0xf81e67b3) | ~ 0x2014150f;  /* 0x100b79d0c */
    *(uint64_t *)((sp - 0x2) + 0x1774) = ((v8_9d0c + 0x3c67eb70) & 0x19ffea6a != 0xc0a72ba ? 1 : 0);  /* 0x100b79d38 */
    /* 0x100b79d70: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1764) = 0x0;  /* 0x100b79d88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x15f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b79d98 */
    id r_9da8 = objc_msgSend(a1, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b79da8 */
    uint64_t t_9db0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9da8);  /* 0x100b79db0 */
    *(uint64_t *)((sp - 0x2) + 0x1754) = 0x1;  /* 0x100b79dbc */
    *(uint64_t *)((sp - 0x2) + 0x1744) = ((0x101b7a3dbce6a60 | ~ 0xd5c31666) | ~ 0x101b7a3dfcf7e66 >= 0x716cfa89 ? 1 : 0);  /* 0x100b79e0c */
    uint64_t v8_9e14 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x15d0)) + ((0x101b7a3dbce6a60 | ~ 0xd5c31666) | ~ 0x101b7a3dfcf7e66 >= 0x716cfa89 ? 1 : 0));  /* 0x100b79e14 */
    goto *(v8_9e14);  /* unresolved indirect jump */  /* 0x100b79e1c */
    /* 0x100b79e3c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1724) = ((0xffffffff6b3fe0fb & ~ 0xccbadf68) << 0x1 - 0xffffffffa7853f93 != 0x7696479a ? 1 : 0);  /* 0x100b79e78 */
    /* 0x100b79ea4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1714) = 0x1;  /* 0x100b79ebc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x15a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b79ecc */
    id r_9edc = objc_msgSend(t_9bf4, *(uint64_t *)((sp - 0x2) + 0xb0));  /* 0x100b79edc */
    *(uint64_t *)((sp - 0x2) + 0xc0) = r_9edc;  /* 0x100b79ee0 */
    /* 0x100b79f08: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1704) = ((0x9e2b1014 / 0x5f9cb505) >> 0x3c * 0x1e4f14f8 == 0x65229404 ? 1 : 0);  /* 0x100b79f2c */
    uint64_t v8_9f34 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1590)) + ((0x9e2b1014 / 0x5f9cb505) >> 0x3c * 0x1e4f14f8 == 0x65229404 ? 1 : 0));  /* 0x100b79f34 */
    goto *(v8_9f34);  /* unresolved indirect jump */  /* 0x100b79f3c */
L_100b79f40:;
    _objc_release(t_9db0);  /* 0x100b79fa0 */
    *(uint64_t *)((sp - 0x2) + 0x16f4) = ((0xab34d956 & ~ 0xf8e04e28 - 0xff0970d4) > 0x76f7e1d5 ? 1 : 0);  /* 0x100b79fa4 */
    uint64_t v8_9fac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1580)) + ((0xab34d956 & ~ 0xf8e04e28 - 0xff0970d4) > 0x76f7e1d5 ? 1 : 0));  /* 0x100b79fac */
    goto *(v8_9fac);  /* unresolved indirect jump */  /* 0x100b79fb4 */
    _objc_release(t_9db0);  /* 0x100b79fbc */
    goto L_100b79f40;  /* 0x100b79fc0 */
L_100b79fc4:;
    /* 0x100b79ff8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x16d4) = 0x0;  /* 0x100b7a010 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1560)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7a038 */
    _objc_release(t_9bd8);  /* 0x100b7a040 */
    _objc_release(t_9bd8);  /* 0x100b7a048 */
    _objc_release(t_9a28);  /* 0x100b7a050 */
    _objc_release(t_9bd8);  /* 0x100b7a0bc */
    _objc_release(t_9bd8);  /* 0x100b7a0c4 */
    _objc_release(t_9a28);  /* 0x100b7a0cc */
    *(uint64_t *)((sp - 0x2) + 0x16c4) = 0x1;  /* 0x100b7a0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1550)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7a0e0 */
    *(uint64_t *)((sp - 0x2) + 0x16a4) = *(uint32_t *)((sp - 0x2) + 0xc0);  /* 0x100b7a0e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1530)) + *(uint32_t *)((sp - 0x2) + 0xc0)));  /* unresolved indirect jump */  /* 0x100b7a108 */
    uint64_t v9_a154 = (0x154ebbc66 & ~ 0xe5c7dcb3) << 0x1 - 0x1b12c60d5 & 0x44b666b7 & ~ 0x7260903 * (0x7260903 & ~ (0x154ebbc66 & ~ 0xe5c7dcb3) << 0x1 - 0x1b12c60d5 & 0x44b666b7);  /* 0x100b7a154 */
    uint64_t v8_a160 = (0x154ebbc66 & ~ 0xe5c7dcb3) << 0x1 - 0x1b12c60d5 & 0x44b666b7 | 0x7260903 madd (0x154ebbc66 & ~ 0xe5c7dcb3) << 0x1 - 0x1b12c60d5 & 0x44b666b7 & 0x7260903;  /* 0x100b7a160 */
    *(uint64_t *)((sp - 0x2) + 0x1554) = (v8_a160 < 0x9c703ea7 ? 1 : 0);  /* 0x100b7a174 */
    uint64_t v9_a1b0 = (0x9557b3de & ~ 0xe549989d) | ~ (0x9557b3de | ~ 0xe549989d) | ~ 0x3d1b5c07 * (0x9557b3de & ~ 0xe549989d) | ~ (0x9557b3de | ~ 0xe549989d) & ~ 0x3d1b5c07;  /* 0x100b7a1b0 */
    uint64_t v8_a1bc = (0x9557b3de & ~ 0xe549989d) | ~ (0x9557b3de | ~ 0xe549989d) | 0x3d1b5c07 madd (0x9557b3de & ~ 0xe549989d) | ~ (0x9557b3de | ~ 0xe549989d) & 0x3d1b5c07;  /* 0x100b7a1bc */
    *(uint64_t *)((sp - 0x2) + 0x1544) = ((v8_a1bc madd 0x7c9a4ed6) == 0x744c7efb ? 1 : 0);  /* 0x100b7a1dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x13d0)) + ((v8_a1bc madd 0x7c9a4ed6) == 0x744c7efb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7a1ec */
    id r_a1f8 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x60));  /* 0x100b7a1f8 */
    *(uint64_t *)((sp - 0x2) + 0x1534) = 0x0;  /* 0x100b7a24c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x13c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7a264 */
    *(uint64_t *)((sp - 0x2) + 0x1524) = 0x1;  /* 0x100b7a284 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x13b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7a294 */
    uint64_t v8_a2d8 = (0x1bfe7538 & ~ 0xffffffff9a3184f9 - 0x1bfe7538 + 0xffffffff81cff1c1) + (0x38c75e4c & ~ (0x1bfe7538 & ~ 0xffffffff9a3184f9 - 0x1bfe7538 + 0xffffffff81cff1c1) ^ 0x38c75e4c - 0x38c75e4c);  /* 0x100b7a2d8 */
    *(uint64_t *)((sp - 0x2) + 0x1504) = (v8_a2d8 != 0x112557de ? 1 : 0);  /* 0x100b7a2ec */
    /* 0x100b7a324: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x14f4) = 0x0;  /* 0x100b7a348 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1380)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7a358 */
    *(uint64_t *)((sp - 0x2) + 0x14e4) = (r_a1f8 == 0x1 ? 1 : 0);  /* 0x100b7a368 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1370)) + (r_a1f8 == 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7a378 */
    *(uint64_t *)((sp - 0x2) + 0x14d4) = 0x0;  /* 0x100b7a3c4 */
    *(uint64_t *)((sp - 0x2) + 0x14c4) = 0;  /* 0x100b7a3c8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0x1350)));  /* unresolved indirect jump */  /* 0x100b7a3d8 */
    id r_a3e4 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x58));  /* 0x100b7a3e4 */
    uint64_t t_a3ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a3e4);  /* 0x100b7a3ec */
    *(uint64_t *)((sp - 0x2) + 0xc0) = t_a3ec;  /* 0x100b7a3f0 */
    /* 0x100b7a478: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x14b4) = 0x0;  /* 0x100b7a490 */
    /* 0x100b7a4d8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x14a4) = 0x1;  /* 0x100b7a4f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1330)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7a500 */
    *(uint64_t *)((sp - 0x2) + 0x1484) = 0x1;  /* 0x100b7a550 */
    *(uint64_t *)((sp - 0x2) + 0x1474) = ((0x8f3b3ecc | ~ 0xfffffffe47e57250 + 0xfffffffe47e57250) == 0xc2206eb9 ? 1 : 0);  /* 0x100b7a5a8 */
    uint64_t v8_a5b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1300)) + ((0x8f3b3ecc | ~ 0xfffffffe47e57250 + 0xfffffffe47e57250) == 0xc2206eb9 ? 1 : 0));  /* 0x100b7a5b0 */
    goto *(v8_a5b0);  /* unresolved indirect jump */  /* 0x100b7a5b8 */
    id r_a5c4 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x50));  /* 0x100b7a5c4 */
    uint64_t t_a5cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a5c4);  /* 0x100b7a5cc */
    *(uint64_t *)((sp - 0x2) + 0xc8) = t_a5cc;  /* 0x100b7a5d0 */
    uint64_t v8_a654 = (0xfd1471ea & ~ 0x7870ec6b7ce4950) | (0x7870ec6b7ce4950 & ~ 0xfd1471ea) ^ (0xfd1471ea & ~ 0xe09bf4b3) | (0xe09bf4b3 & ~ 0xfd1471ea);  /* 0x100b7a654 */
    *(uint64_t *)((sp - 0x2) + 0x1464) = ((v8_a654 | ~ (0x7870ec6b7ce4950 | ~ 0xe09bf4b3)) > 0xfe85000f ? 1 : 0);  /* 0x100b7a670 */
    /* 0x100b7a6c0: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1454) = 0x0;  /* 0x100b7a6ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x12e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7a6fc */
    /* 0x100b7a74c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1434) = 0x0;  /* 0x100b7a764 */
    uint64_t v8_a7b0 = (0x8a68419a & ~ 0x80c30144) | (0x80c30144 & ~ 0x8a68419a) ^ (0x8a68419a & ~ 0x76baed6b) | (0x76baed6b & ~ 0x8a68419a) | ~ (0x80c30144 | ~ 0x76baed6b);  /* 0x100b7a7b0 */
    *(uint64_t *)((sp - 0x2) + 0x1424) = ((v8_a7b0 - 0xc286635d) - 0xd1bf7a1b + 0x166b7a342 > 0xac4d868d ? 1 : 0);  /* 0x100b7a7dc */
    uint64_t v8_a7e4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x12b0)) + ((v8_a7b0 - 0xc286635d) - 0xd1bf7a1b + 0x166b7a342 > 0xac4d868d ? 1 : 0));  /* 0x100b7a7e4 */
    goto *(v8_a7e4);  /* unresolved indirect jump */  /* 0x100b7a7ec */
    id r_a7fc = objc_msgSend(0x6bc7f72b, *(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100b7a7fc */
    uint64_t v8_a87c = ((0x668b7e3d & ~ 0x0) | (0x0 & ~ 0x668b7e3d) ^ (0x668b7e3d & ~ 0x77ef1b6b) | (0x77ef1b6b & ~ 0x668b7e3d) == 0x875ff933 ? 1 : 0);  /* 0x100b7a87c */
    *(uint64_t *)((sp - 0x2) + 0x1404) = v8_a87c;  /* 0x100b7a880 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1290)) + v8_a87c));  /* unresolved indirect jump */  /* 0x100b7a890 */
    *(uint64_t *)((sp - 0x2) + 0x13f4) = ((0x6eba4bde61c508f6 & ~ 0x6aa09dd7) madd 0x4fe9c12a > 0xa07fba6b ? 1 : 0);  /* 0x100b7a8d8 */
    uint64_t v8_a8e0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1280)) + ((0x6eba4bde61c508f6 & ~ 0x6aa09dd7) madd 0x4fe9c12a > 0xa07fba6b ? 1 : 0));  /* 0x100b7a8e0 */
    goto *(v8_a8e0);  /* unresolved indirect jump */  /* 0x100b7a8e8 */
    /* 0x100b7a8f4: ccmp x0, #0, #4, ne */
    *(uint64_t *)((sp - 0x2) + 0x13d4) = ((*(uint64_t *)((sp - 0x2) + 0xc8)) != 0x0 ? 1 : 0);  /* 0x100b7a8fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1260)) + ((*(uint64_t *)((sp - 0x2) + 0xc8)) != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7a90c */
    id r_a918 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100b7a918 */
    uint64_t t_a920 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a918);  /* 0x100b7a920 */
    /* 0x100b7a968: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x13c4) = 0x0;  /* 0x100b7a98c */
    *(uint64_t *)((sp - 0x2) + 0x13b4) = 0x0;  /* 0x100b7a9ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1240)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7a9fc */
    *(uint64_t *)((sp - 0x2) + 0x1394) = 0x1;  /* 0x100b7aa58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1220)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7aa90 */
    *(uint64_t *)((sp - 0x2) + 0x10e4) = 0x0;  /* 0x100b7aaf4 */
    /* 0x100b7ab20: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x10d4) = 0x1;  /* 0x100b7ab40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xf60)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7ab50 */
    id r_ab58 = objc_msgSend(0x4008000000000213, x24);  /* 0x100b7ab58 */
    /* 0x100b7ab80: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x10c4) = ((0xc7e1f1f7 & ~ (0xc4a141b5 & ~ 0x360f073)) < 0x60a175bb ? 1 : 0);  /* 0x100b7abbc */
    *(uint64_t *)((sp - 0x2) + 0x10b4) = 0x0;  /* 0x100b7ac20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xf40)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7ac30 */
    id r_ac3c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xc8), x25);  /* 0x100b7ac3c */
    *(uint64_t *)((sp - 0x2) + 0x10a4) = 0x1;  /* 0x100b7ac44 */
    /* 0x100b7ac78: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1094) = 0x0;  /* 0x100b7ac94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xf20)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7aca4 */
    *(uint64_t *)((sp - 0x2) + 0x1084) = r_ac3c;  /* 0x100b7aca8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xf10)) + r_ac3c));  /* unresolved indirect jump */  /* 0x100b7acbc */
    /* 0x100b7acfc: umull x8, w8, w9 */
    uint64_t v8_ad00 = (0xd66f60cc & ~ 0xaf4ddff9) | (0xaf4ddff9 & ~ 0xd66f60cc) ^ (0xd66f60cc & ~ 0xf9e1b269) | (0xf9e1b269 & ~ 0xd66f60cc) >> 0x3e;  /* 0x100b7ad00 */
    *(uint64_t *)((sp - 0x2) + 0x1074) = ((v8_ad00 + 0x4d994805) | 0xbec233bd madd (v8_ad00 + 0x4d994805) & 0xbec233bd < 0xd8939261 ? 1 : 0);  /* 0x100b7ad40 */
    *(uint64_t *)((sp - 0x2) + 0x1064) = 0x1;  /* 0x100b7ad48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xef0)) + 0x8));  /* unresolved indirect jump */  /* 0x100b7ad58 */
    uint64_t t_ad60 = (uint64_t)_CFGetTypeID(*(uint64_t *)((sp - 0x2) + 0xc8), x25, r_ab58);  /* 0x100b7ad60 */
    /* 0x100b7ada4: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1054) = (0x1edde51e > (0x6f00f127 & ~ 0xf2d4e508) - (0xf2d4e508 & ~ 0x6f00f127) & 0x8162ec97 + 0x3330ff1f - 0x0 + 0x0 ? 1 : 0);  /* 0x100b7adc4 */
    *(uint64_t *)((sp - 0x2) + 0x1044) = ((0x386f8ef32caeece0 & ~ 0x5a8b63 - 0x70df1de659a35463) madd 0x78efa5d6 - 0xfb943a2c - 0xa6ba8b17 < 0xf9a4642f ? 1 : 0);  /* 0x100b7ae28 */
    uint64_t v8_ae30 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xed0)) + ((0x386f8ef32caeece0 & ~ 0x5a8b63 - 0x70df1de659a35463) madd 0x78efa5d6 - 0xfb943a2c - 0xa6ba8b17 < 0xf9a4642f ? 1 : 0));  /* 0x100b7ae30 */
    goto *(v8_ae30);  /* unresolved indirect jump */  /* 0x100b7ae38 */
    _CFBooleanGetTypeID(t_ad60, x25, r_ab58);  /* 0x100b7ae3c */
    *(uint64_t *)((sp - 0x2) + 0x1034) = 0;  /* 0x100b7ae40 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0xec0)));  /* unresolved indirect jump */  /* 0x100b7ae60 */
    uint64_t v8_ae9c = (0xebd3a03b & ~ 0x19e964aa15513400) | (0x19e964aa15513400 & ~ 0xebd3a03b) ^ (0xebd3a03b & ~ 0x620dc510) | (0x620dc510 & ~ 0xebd3a03b);  /* 0x100b7ae9c */
    *(uint64_t *)((sp - 0x2) + 0x1024) = ((v8_ae9c * 0xb1b2435b) != 0x7eae6f3a ? 1 : 0);  /* 0x100b7aebc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xeb0)) + ((v8_ae9c * 0xb1b2435b) != 0x7eae6f3a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7aecc */
    /* 0x100b7aef8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1004) = ((0xf31f6dbb | ~ 0x0) & ~ (0xf31f6dbb & ~ 0x0) == 0x32629218 ? 1 : 0);  /* 0x100b7af24 */
    *(uint64_t *)((sp - 0x2) + 0xff4) = 0x1;  /* 0x100b7af70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe80)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7af80 */
    *(uint64_t *)((sp - 0x2) + 0xfe4) = (t_ad60 == 0 ? 1 : 0);  /* 0x100b7af8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe70)) + (t_ad60 == 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7afa0 */
    *(uint64_t *)((sp - 0x2) + 0xfd4) = ((0xc24fd03b & ~ 0x50f7629f - 0x1550882df) ^ 0xb0d517bb * 0x4d7a2769 > 0xe00b1129 ? 1 : 0);  /* 0x100b7aff8 */
    *(uint64_t *)((sp - 0x2) + 0xfc4) = ((0xfc8fe6703a5e7cf8 & ~ 0x37a8d38f) - (0x37a8d38f & ~ 0xfc8fe6703a5e7cf8) > 0x6365262c ? 1 : 0);  /* 0x100b7b058 */
    uint64_t v8_b060 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe50)) + ((0xfc8fe6703a5e7cf8 & ~ 0x37a8d38f) - (0x37a8d38f & ~ 0xfc8fe6703a5e7cf8) > 0x6365262c ? 1 : 0));  /* 0x100b7b060 */
    goto *(v8_b060);  /* unresolved indirect jump */  /* 0x100b7b068 */
    id r_b074 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xc8), *(uint64_t *)((sp - 0x2) + 0x20));  /* 0x100b7b074 */
    /* 0x100b7b0c4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xfb4) = 0x1;  /* 0x100b7b0dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe40)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7b0f4 */
    /* 0x100b7b134: umull x8, w8, w9 */
    uint64_t v8_b148 = (0xf2fd20e0 / 0x44becfa5) | 0x18ebf339 madd (0xf2fd20e0 / 0x44becfa5) & 0x18ebf339 >> 0x3f & ~ 0x7e3e5fde | ~ (0xf2fd20e0 / 0x44becfa5) | 0x18ebf339 madd (0xf2fd20e0 / 0x44becfa5) & 0x18ebf339 >> 0x3f | ~ 0x7e3e5fde;  /* 0x100b7b148 */
    *(uint64_t *)((sp - 0x2) + 0xfa4) = (v8_b148 >= 0x39a68376 ? 1 : 0);  /* 0x100b7b15c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe30)) + (v8_b148 >= 0x39a68376 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b16c */
    /* 0x100b7b170: fcmp d0, d8 */
    *(uint64_t *)((sp - 0x2) + 0xf84) = (v8_b148 != 0x39a68376 ? 1 : 0);  /* 0x100b7b178 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe10)) + (v8_b148 != 0x39a68376 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b18c */
    uint64_t v9_b1c0 = (0x78c675dc & ~ 0x32b23287) - (0x32b23287 & ~ 0x78c675dc) | ~ 0x716b4bb1 * (0x78c675dc & ~ 0x32b23287) - (0x32b23287 & ~ 0x78c675dc) & ~ 0x716b4bb1;  /* 0x100b7b1c0 */
    uint64_t v8_b1cc = (0x78c675dc & ~ 0x32b23287) - (0x32b23287 & ~ 0x78c675dc) | 0x716b4bb1 madd (0x78c675dc & ~ 0x32b23287) - (0x32b23287 & ~ 0x78c675dc) & 0x716b4bb1;  /* 0x100b7b1cc */
    /* 0x100b7b1e4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xf74) = ((v8_b1cc | 0x40833e2f) >> 0x3f != 0x303a7190 ? 1 : 0);  /* 0x100b7b1fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xe00)) + ((v8_b1cc | 0x40833e2f) >> 0x3f != 0x303a7190 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b214 */
    *(uint64_t *)((sp - 0x2) + 0xf64) = 0x1;  /* 0x100b7b270 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xdf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7b280 */
    *(uint64_t *)((sp - 0x2) + 0xf44) = 0x1;  /* 0x100b7b2d4 */
    uint64_t v9_b320 = (0x1074f0df & ~ (0xeaee71f6 / 0x8c1da7e6) & 0x4613bb15) | (0xeaee71f6 / 0x8c1da7e6) & 0x4613bb15 & ~ 0x1074f0df ^ (0x1074f0df & ~ 0x31b9f3b2) | (0x31b9f3b2 & ~ 0x1074f0df);  /* 0x100b7b320 */
    /* 0x100b7b32c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xf34) = ((v9_b320 >> 0x3b) > 0xbeb21675 ? 1 : 0);  /* 0x100b7b344 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xdc0)) + ((v9_b320 >> 0x3b) > 0xbeb21675 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b354 */
    uint64_t t_b360 = sub_100a136f4(0x1018eb8c1, 0x81, r_ab58, a3, a4, a5);  /* 0x100b7b360 */
    uint64_t t_b368 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b360);  /* 0x100b7b368 */
    /* 0x100b7b398: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xf24) = 0x0;  /* 0x100b7b3b0 */
    *(uint64_t *)((sp - 0x2) + 0xf14) = ((0x44db0af2 | ~ 0xe0d2f86b) & ~ (0x44db0af2 & ~ 0xe0d2f86b) + 0xd19391f3 < 0x80b6747d ? 1 : 0);  /* 0x100b7b3f0 */
    uint64_t v8_b3f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xda0)) + ((0x44db0af2 | ~ 0xe0d2f86b) & ~ (0x44db0af2 & ~ 0xe0d2f86b) + 0xd19391f3 < 0x80b6747d ? 1 : 0));  /* 0x100b7b3f8 */
    goto *(v8_b3f8);  /* unresolved indirect jump */  /* 0x100b7b400 */
    uint64_t t_b40c = sub_100b6fdbc(0x798769b2, t_b368, r_ab58, a3, a4, a5);  /* 0x100b7b40c */
    uint64_t v8_b460 = ((0xa7c45c98 / 0x88f9a83a) madd 0xe52cca31 & ~ 0x427e5ae2 << 0x1 - (0xa7c45c98 / 0x88f9a83a) madd 0xe52cca31 ^ 0x427e5ae2 > 0x7cb370a5 ? 1 : 0);  /* 0x100b7b460 */
    *(uint64_t *)((sp - 0x2) + 0xef4) = v8_b460;  /* 0x100b7b464 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xd80)) + v8_b460));  /* unresolved indirect jump */  /* 0x100b7b47c */
    _objc_release(t_b368);  /* 0x100b7b484 */
    uint64_t v8_b4c0 = (0xa0408088 & ~ (0xe441819c & ~ 0xa3eeccea)) + 0x4d0726db | 0xc679a3c0 & ~ (0xa0408088 & ~ (0xe441819c & ~ 0xa3eeccea)) + 0x4d0726db ^ 0xc679a3c0;  /* 0x100b7b4c0 */
    _objc_release(t_b368);  /* 0x100b7b4e4 */
    *(uint64_t *)((sp - 0x2) + 0xee4) = ((v8_b4c0 | 0x7b5b6581) != 0xead2edf6 ? 1 : 0);  /* 0x100b7b4e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xd70)) + ((v8_b4c0 | 0x7b5b6581) != 0xead2edf6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b4f8 */
    *(uint64_t *)((sp - 0x2) + 0xec4) = 0x0;  /* 0x100b7b540 */
    /* 0x100b7b584: eon w9, w11, w9 */
    *(uint64_t *)((sp - 0x2) + 0xeb4) = ((0x460d2559 & ~ 0x181c1c9d) & ~ (0x460d2559 & ~ 0x181c1c9d) | 0x81d9e31f != 0x4369ba8f ? 1 : 0);  /* 0x100b7b5a8 */
    uint64_t v8_b5b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xd40)) + ((0x460d2559 & ~ 0x181c1c9d) & ~ (0x460d2559 & ~ 0x181c1c9d) | 0x81d9e31f != 0x4369ba8f ? 1 : 0));  /* 0x100b7b5b0 */
    goto *(v8_b5b0);  /* unresolved indirect jump */  /* 0x100b7b5b8 */
    *(uint64_t *)((sp - 0x2) + 0xea4) = t_b40c;  /* 0x100b7b5bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xd30)) + t_b40c));  /* unresolved indirect jump */  /* 0x100b7b5dc */
    uint64_t v8_b62c = (0x63716acc & ~ 0x9e850336 - 0x16165d4c6) | 0x776e5433 * 0xeb3ad7ca & 0x11d46c8e | (0x63716acc & ~ 0x9e850336 - 0x16165d4c6) | 0x776e5433 * 0xeb3ad7ca & ~ 0x11d46c8e;  /* 0x100b7b62c */
    *(uint64_t *)((sp - 0x2) + 0xe24) = (v8_b62c < 0x28ea5080 ? 1 : 0);  /* 0x100b7b640 */
    uint64_t v9_b688 = 0x49baaf55 & ~ (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563 & ~ 0xfc6096e4 - (0xfc6096e4 & ~ (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563);  /* 0x100b7b688 */
    uint64_t v10_b68c = (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563 & ~ 0xfc6096e4 - (0xfc6096e4 & ~ (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563) & ~ 0x49baaf55;  /* 0x100b7b68c */
    uint64_t v10_b694 = (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563 & ~ 0xfc6096e4 - (0xfc6096e4 & ~ (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563) & 0x49baaf55;  /* 0x100b7b694 */
    uint64_t v8_b698 = (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563 & ~ 0xfc6096e4 - (0xfc6096e4 & ~ (0xf76b19ff | ~ 0x1e6e52cc) + 0xa9331563) | 0x49baaf55;  /* 0x100b7b698 */
    *(uint64_t *)((sp - 0x2) + 0xe14) = ((v8_b698 madd v10_b694) > 0x9eba78fb ? 1 : 0);  /* 0x100b7b6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xca0)) + ((v8_b698 madd v10_b694) > 0x9eba78fb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b6c0 */
    id r_b6cc = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x18));  /* 0x100b7b6cc */
    uint64_t t_b6d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b6cc);  /* 0x100b7b6d4 */
    uint64_t t_b6dc = sub_100b84564(t_b6d4, *(uint64_t *)((sp - 0x2) + 0x18), r_ab58, a3, a4, a5);  /* 0x100b7b6dc */
    _objc_release(t_b6d4);  /* 0x100b7b6e8 */
    *(uint64_t *)((sp - 0x2) + 0xdd4) = 0x1;  /* 0x100b7b6f0 */
    /* 0x100b7b734: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xdc4) = ((0x6f270ff4 & ~ 0xdea91370) | 0x2bb64601 madd (0x6f270ff4 & ~ 0xdea91370) & 0x2bb64601 >> 0x3c != 0xe51363a9 ? 1 : 0);  /* 0x100b7b74c */
    uint64_t v8_b754 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xc50)) + ((0x6f270ff4 & ~ 0xdea91370) | 0x2bb64601 madd (0x6f270ff4 & ~ 0xdea91370) & 0x2bb64601 >> 0x3c != 0xe51363a9 ? 1 : 0));  /* 0x100b7b754 */
    goto *(v8_b754);  /* unresolved indirect jump */  /* 0x100b7b75c */
    *(uint64_t *)((sp - 0x2) + 0xdb4) = (t_b6dc == 0x0 ? 1 : 0);  /* 0x100b7b768 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xc40)) + (t_b6dc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b780 */
L_100b7b784:;
    *(uint64_t *)((sp - 0x2) + 0x1384) = 0x0;  /* 0x100b7b808 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1210)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7b818 */
    *(uint64_t *)((sp - 0x2) + 0x1364) = 0x0;  /* 0x100b7b86c */
    uint64_t v8_b8d0 = ((0x49ff72e2 & ~ 0x9a18034e) | 0xc50ac15d madd (0x49ff72e2 & ~ 0x9a18034e) & 0xc50ac15d & 0x2eea4ef1 ^ 0x57aeed9b > 0x4337fcbe ? 1 : 0);  /* 0x100b7b8d0 */
    *(uint64_t *)((sp - 0x2) + 0x1354) = v8_b8d0;  /* 0x100b7b8d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x11e0)) + v8_b8d0));  /* unresolved indirect jump */  /* 0x100b7b8e4 */
    *(uint64_t *)((sp - 0x2) + 0x1344) = (t_b6d4 == 0x0 ? 1 : 0);  /* 0x100b7b8f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x11d0)) + (t_b6d4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7b900 */
    *(uint64_t *)((sp - 0x2) + 0x1334) = ((0xb85d9f07 / 0x274ca7e7) | 0x4cb36adc madd (0xb85d9f07 / 0x274ca7e7) & 0x4cb36adc + 0xd3076da4 > 0xab3778a3 ? 1 : 0);  /* 0x100b7b960 */
    uint64_t v8_b9a8 = ((0x8f7523a8 / 0xd8fc19c6) ^ 0x49baaf55 + (0x8f7523a8 / 0xd8fc19c6) & 0x49baaf55 | 0xacd294f8 - 0xd33ccbea < 0x5e1da9e3 ? 1 : 0);  /* 0x100b7b9a8 */
    *(uint64_t *)((sp - 0x2) + 0x1324) = v8_b9a8;  /* 0x100b7b9ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x11b0)) + v8_b9a8));  /* unresolved indirect jump */  /* 0x100b7b9bc */
    id r_b9c8 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x90));  /* 0x100b7b9c8 */
    uint64_t t_b9d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b9c8);  /* 0x100b7b9d0 */
    /* 0x100b7ba34: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1314) = ((0xc4880f2e & ~ 0xecbce8efdcc15b9 - 0xc4880f2e + 0xecbce8e39441a97) >> 0x39 > 0xbc97c23d ? 1 : 0);  /* 0x100b7ba4c */
    uint64_t v9_ba84 = (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c) + 0x2 - (0x2 & (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c)) & ~ 0xc9834298;  /* 0x100b7ba84 */
    uint64_t v10_ba88 = (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c) + 0x2 - (0x2 & (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c)) | ~ 0xc9834298;  /* 0x100b7ba88 */
    uint64_t v10_ba94 = (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c) + 0x2 - (0x2 & (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c)) & 0xc9834298;  /* 0x100b7ba94 */
    uint64_t v8_ba98 = (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c) + 0x2 - (0x2 & (0xe8af5b8c & ~ t_b6dc) - (t_b6dc & ~ 0xe8af5b8c)) | 0xc9834298;  /* 0x100b7ba98 */
    *(uint64_t *)((sp - 0x2) + 0x1304) = ((v8_ba98 madd v10_ba94) < 0x6b1f7a24 ? 1 : 0);  /* 0x100b7bab0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1190)) + ((v8_ba98 madd v10_ba94) < 0x6b1f7a24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bac0 */
    *(uint64_t *)((sp - 0x2) + 0x12e4) = ((0x2fb4ed2 / 0xecbdfb33) + 0xbe9182a0 | ~ 0x9a6e045f | 0x686a2b25 > 0x40e39ae9 ? 1 : 0);  /* 0x100b7bb10 */
    uint64_t v8_bb18 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1170)) + ((0x2fb4ed2 / 0xecbdfb33) + 0xbe9182a0 | ~ 0x9a6e045f | 0x686a2b25 > 0x40e39ae9 ? 1 : 0));  /* 0x100b7bb18 */
    goto *(v8_bb18);  /* unresolved indirect jump */  /* 0x100b7bb28 */
    goto L_100b7b784;  /* 0x100b7bb2c */
L_100b7bb30:;
    uint64_t v9_bb6c = (0x6304e862 | ~ 0x2523d8fb + 0x2523d8fb) + 0x1 & 0x4c489366 * 0x148f704e & ~ 0x4504f299 * (0x4504f299 & ~ (0x6304e862 | ~ 0x2523d8fb + 0x2523d8fb) + 0x1 & 0x4c489366 * 0x148f704e);  /* 0x100b7bb6c */
    uint64_t v8_bb78 = (0x6304e862 | ~ 0x2523d8fb + 0x2523d8fb) + 0x1 & 0x4c489366 * 0x148f704e | 0x4504f299 madd (0x6304e862 | ~ 0x2523d8fb + 0x2523d8fb) + 0x1 & 0x4c489366 * 0x148f704e & 0x4504f299;  /* 0x100b7bb78 */
    *(uint64_t *)((sp - 0x2) + 0x12d4) = (v8_bb78 > 0xe6447a13 ? 1 : 0);  /* 0x100b7bb8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1160)) + (v8_bb78 > 0xe6447a13 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bb9c */
    *(uint64_t *)((sp - 0x2) + 0x12b4) = (t_b9d0 == 0x0 ? 1 : 0);  /* 0x100b7bba8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1140)) + (t_b9d0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bbb8 */
    *(uint64_t *)((sp - 0x2) + 0x12a4) = 0x1;  /* 0x100b7bbc0 */
    *(uint64_t *)((sp - 0x2) + 0x1294) = 0x1;  /* 0x100b7bc34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1120)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7bc44 */
    id r_bc50 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd0), *(uint64_t *)((sp - 0x2) + 0x28));  /* 0x100b7bc50 */
    uint64_t t_bc58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bc50);  /* 0x100b7bc58 */
    /* 0x100b7bc7c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1284) = 0x0;  /* 0x100b7bca0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1110)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7bcb4 */
L_100b7bcb8:;
    *(uint64_t *)((sp - 0x2) + 0x1274) = ((0x1f92b83faa56fb6 & ~ 0xd6b13e0c) < 0xe9f05a30 ? 1 : 0);  /* 0x100b7bd28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1100)) + ((0x1f92b83faa56fb6 & ~ 0xd6b13e0c) < 0xe9f05a30 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bd38 */
    goto L_100b7bcb8;  /* 0x100b7bd3c */
L_100b7bd40:;
    _objc_release(t_bc58);  /* 0x100b7bd44 */
    *(uint64_t *)((sp - 0x2) + 0x1244) = 0;  /* 0x100b7bd48 */
    *(uint64_t *)((sp - 0x2) + 0x1234) = 0x1;  /* 0x100b7bd68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x10c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7bd78 */
    *(uint64_t *)((sp - 0x2) + 0x1224) = (t_bc58 == 0x0 ? 1 : 0);  /* 0x100b7bd88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x10b0)) + (t_bc58 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bd98 */
    *(uint64_t *)((sp - 0x2) + 0x40) = *(uint64_t *)((sp - 0x2) + 0x40);  /* 0x100b7bd9c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc8));  /* 0x100b7bda4 */
    _objc_release(0xc679a3c0);  /* 0x100b7bdac */
    *(uint64_t *)((sp - 0x2) + 0xb8) = (*(uint64_t *)((sp - 0x2) + 0xb8)) + 0x1;  /* 0x100b7bdbc */
    *(uint64_t *)((sp - 0x2) + 0xd04) = ((*(uint64_t *)((sp - 0x2) + 0xb8)) + 0x1 == (*(uint64_t *)((sp - 0x2) + 0x88)) ? 1 : 0);  /* 0x100b7bdc8 */
    uint64_t v8_bdd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb90)) + ((*(uint64_t *)((sp - 0x2) + 0xb8)) + 0x1 == (*(uint64_t *)((sp - 0x2) + 0x88)) ? 1 : 0));  /* 0x100b7bdd0 */
    goto *(v8_bdd0);  /* unresolved indirect jump */  /* 0x100b7bde0 */
    id r_bdfc = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd8), *(uint64_t *)(sp - 0x2));  /* 0x100b7bdfc */
    *(uint64_t *)((sp - 0x2) + 0x88) = r_bdfc;  /* 0x100b7be00 */
    *(uint64_t *)((sp - 0x2) + 0xcf4) = 0x0;  /* 0x100b7be74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb80)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7be84 */
    uint64_t v10_bec4 = (0x52ffcf3eea2e7663 & ~ 0x6da28094 - 0xa5ff9e7d71bb6d5a) + 0x441aa5cf + (0x42e8ad93 & ~ (0x52ffcf3eea2e7663 & ~ 0x6da28094 - 0xa5ff9e7d71bb6d5a) ^ 0x42e8ad93 - 0x42e8ad93);  /* 0x100b7bec4 */
    *(uint64_t *)((sp - 0x2) + 0xce4) = (v10_bec4 < 0xeb39a406 ? 1 : 0);  /* 0x100b7bed8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb70)) + (v10_bec4 < 0xeb39a406 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bee8 */
    /* 0x100b7bf30: umull x9, w9, w10 */
    uint64_t v9_bf34 = (0xd86f5dae & ~ 0x4eeb600f) | (0x4eeb600f & ~ 0xd86f5dae) ^ (0xd86f5dae & ~ 0xd116eb78) | (0xd116eb78 & ~ 0xd86f5dae) >> 0x3b;  /* 0x100b7bf34 */
    *(uint64_t *)((sp - 0x2) + 0xcc4) = ((v9_bf34 - 0xe2bc8645) + 0xa70547f0 < 0x31a07fd4 ? 1 : 0);  /* 0x100b7bf60 */
    /* 0x100b7bf80: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xcb4) = ((0x0 & ~ 0x74146154) | ~ (0x0 | ~ 0x74146154) * 0xad5cdbc0 > 0x5d8fa53 ? 1 : 0);  /* 0x100b7bfb0 */
    uint64_t v9_bfb8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb40)) + ((0x0 & ~ 0x74146154) | ~ (0x0 | ~ 0x74146154) * 0xad5cdbc0 > 0x5d8fa53 ? 1 : 0));  /* 0x100b7bfb8 */
    goto *(v9_bfb8);  /* unresolved indirect jump */  /* 0x100b7bfc0 */
    *(uint64_t *)((sp - 0x2) + 0xca4) = ((*(uint64_t *)((sp - 0x2) + 0x88)) == 0x0 ? 1 : 0);  /* 0x100b7bfd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb30)) + ((*(uint64_t *)((sp - 0x2) + 0x88)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7bfe4 */
    /* 0x100b7c024: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0xc84) = ((0x70a69f49 & ~ 0x35509df8) * 0xf4bab80d >> 0x3c * 0xd1f90b87 > 0x72e298db ? 1 : 0);  /* 0x100b7c048 */
    uint64_t v10_c050 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb10)) + ((0x70a69f49 & ~ 0x35509df8) * 0xf4bab80d >> 0x3c * 0xd1f90b87 > 0x72e298db ? 1 : 0));  /* 0x100b7c050 */
    goto *(v10_c050);  /* unresolved indirect jump */  /* 0x100b7c058 */
    uint64_t v8_c0cc = ((0x79af480 & ~ 0x75ffefff) | (0x75ffefff & ~ 0x79af480) ^ 0x9353d4a7 | ~ (0x75ffefff | ~ 0x94c92027) madd 0xfa6019fd < 0x47d3b4e7 ? 1 : 0);  /* 0x100b7c0cc */
    *(uint64_t *)((sp - 0x2) + 0x1c44) = v8_c0cc;  /* 0x100b7c0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ad0)) + v8_c0cc));  /* unresolved indirect jump */  /* 0x100b7c0e8 */
    /* 0x100b7c128: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xd34) = 0x1;  /* 0x100b7c14c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xbc0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7c160 */
    goto L_100b7cb88;  /* 0x100b7c164 */
L_100b7c168:;
    *(uint64_t *)((sp - 0x2) + 0xe0) = *(uint64_t *)((sp - 0x2) + 0x40);  /* 0x100b7c168 */
    *(uint64_t *)((sp - 0x2) + 0xd94) = ((0x9d420dba | ~ 0xafb512f8) + 0x74f58530 > 0x79d624e3 ? 1 : 0);  /* 0x100b7c1ac */
    uint64_t v8_c1b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xc20)) + ((0x9d420dba | ~ 0xafb512f8) + 0x74f58530 > 0x79d624e3 ? 1 : 0));  /* 0x100b7c1b4 */
    goto *(v8_c1b4);  /* unresolved indirect jump */  /* 0x100b7c1bc */
    *(uint64_t *)((sp - 0x2) + 0xe0) = *(uint64_t *)((sp - 0x2) + 0x40);  /* 0x100b7c1c0 */
    uint64_t v8_c20c = (0x615e7cbf & ~ (0xddd18c38 & ~ 0x44c44f9) + 0xb8874eb1) | (0xddd18c38 & ~ 0x44c44f9) + 0xb8874eb1 & ~ 0x615e7cbf ^ 0xaf19cee4;  /* 0x100b7c20c */
    *(uint64_t *)((sp - 0x2) + 0xe84) = (v8_c20c < 0x11a91c9a ? 1 : 0);  /* 0x100b7c220 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xd10)) + (v8_c20c < 0x11a91c9a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7c230 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = *(uint64_t *)((sp - 0x2) + 0x40);  /* 0x100b7c234 */
    goto L_100b7cb0c;  /* 0x100b7c238 */
L_100b7c23c:;
    *(uint64_t *)((sp - 0x2) + 0xe0) = *(uint64_t *)((sp - 0x2) + 0x40);  /* 0x100b7c23c */
    /* 0x100b7c26c: umull x10, w10, w11 */
    /* 0x100b7c288: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1144) = 0x0;  /* 0x100b7c2a0 */
    uint64_t v14_c2e4 = (0xfa2c0120 | ~ 0xd982a1ec) | ~ (0xd982a1ec | ~ 0xfa2c0120) ^ 0x9381633c | 0xcc808525 ^ 0x50e33d6e + (0xfa2c0120 | ~ 0xd982a1ec) | ~ (0xd982a1ec | ~ 0xfa2c0120) ^ 0x9381633c | 0xcc808525 & 0x50e33d6e;  /* 0x100b7c2e4 */
    *(uint64_t *)((sp - 0x2) + 0x1134) = (v14_c2e4 != 0xeb968b37 ? 1 : 0);  /* 0x100b7c2f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xfc0)) + (v14_c2e4 != 0xeb968b37 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7c300 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = *(uint64_t *)((sp - 0x2) + 0x40);  /* 0x100b7c304 */
    _objc_release(0x0);  /* 0x100b7c30c */
    uint64_t v8_c34c = (0xc679f465 & ~ 0x4632e410) | (0x4632e410 & ~ 0xc679f465) ^ (0xc679f465 & ~ 0xff869f80) | (0xff869f80 & ~ 0xc679f465) | ~ (0x4632e410 | ~ 0xff869f80);  /* 0x100b7c34c */
    /* 0x100b7c358: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x15f4) = ((v8_c34c - 0x0 + 0x0) >> 0x1f * 0x65a7e3c2 | 0xd6452b07 == 0x1e4d390d ? 1 : 0);  /* 0x100b7c394 */
    /* 0x100b7c3d4: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x15e4) = 0x0;  /* 0x100b7c3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1470)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7c3f4 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c3f8 */
    /* 0x100b7c428: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1644) = 0x0;  /* 0x100b7c468 */
    *(uint64_t *)((sp - 0x2) + 0x1634) = ((0x183cc5378 & ~ 0x71d10980) << 0x1 - 0x1f21d5af8 | 0x9ed08130 + 0xf7826c5f > 0x4d717e87 ? 1 : 0);  /* 0x100b7c4b0 */
    uint64_t v14_c4b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x14c0)) + ((0x183cc5378 & ~ 0x71d10980) << 0x1 - 0x1f21d5af8 | 0x9ed08130 + 0xf7826c5f > 0x4d717e87 ? 1 : 0));  /* 0x100b7c4b8 */
    goto *(v14_c4b8);  /* unresolved indirect jump */  /* 0x100b7c4c0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc8));  /* 0x100b7c4c8 */
    *(uint64_t *)((sp - 0x2) + 0x15b4) = ((0x199145ee8 | ~ 0x2d5c4803) > 0x65958aca ? 1 : 0);  /* 0x100b7c518 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1440)) + ((0x199145ee8 | ~ 0x2d5c4803) > 0x65958aca ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7c528 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c52c */
    *(uint64_t *)((sp - 0x2) + 0x15b4) = ((0x199145ee8 | ~ 0x2d5c4803) > 0x65958aca ? 1 : 0);  /* 0x100b7c57c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1440)) + ((0x199145ee8 | ~ 0x2d5c4803) > 0x65958aca ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7c58c */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c590 */
    goto L_100b7d43c;  /* 0x100b7c594 */
L_100b7c598:;
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c598 */
    *(uint64_t *)((sp - 0x2) + 0x11c4) = ((0x604812 & ~ 0xb25dd0a8 - 0xb29de0cc) | 0xb3e4af4f != 0xf4c47c58 ? 1 : 0);  /* 0x100b7c5f8 */
    /* 0x100b7c63c: umull x15, w14, w10 */
    /* 0x100b7c654: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x11b4) = ((0xb739ec84 & ~ (0xd06e6fba | ~ 0x2da3a2a0) & ~ 0x2222a0 - 0x0 + 0x0) >> 0x3e < 0x8b63964a ? 1 : 0);  /* 0x100b7c664 */
    uint64_t v14_c66c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1040)) + ((0xb739ec84 & ~ (0xd06e6fba | ~ 0x2da3a2a0) & ~ 0x2222a0 - 0x0 + 0x0) >> 0x3e < 0x8b63964a ? 1 : 0));  /* 0x100b7c66c */
    goto *(v14_c66c);  /* unresolved indirect jump */  /* 0x100b7c674 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c678 */
    *(uint64_t *)((sp - 0x2) + 0x1204) = 0x1;  /* 0x100b7c6e0 */
    /* 0x100b7c710: umull x14, w14, w11 */
    /* 0x100b7c71c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x11f4) = 0x0;  /* 0x100b7c72c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1080)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7c73c */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c740 */
    *(uint64_t *)((sp - 0x2) + 0x1994) = 0x1;  /* 0x100b7c750 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1820)) + 0x8));  /* unresolved indirect jump */  /* 0x100b7c760 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c764 */
    /* 0x100b7c78c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x19d4) = 0x1;  /* 0x100b7c7c4 */
    /* 0x100b7c7f4: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x19c4) = 0x1;  /* 0x100b7c80c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1850)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7c81c */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c820 */
    /* 0x100b7c848: umull x9, w9, w10 */
    /* 0x100b7c864: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1a14) = 0x1;  /* 0x100b7c87c */
    uint64_t v14_c8c4 = ((0xb14f74b8 / 0xe0f322f) ^ 0x194f8e88 & 0x33f0fd18 | ~ (0xb14f74b8 / 0xe0f322f) ^ 0x26b07177 | ~ 0x33f0fd18 == 0x259dfa2 ? 1 : 0);  /* 0x100b7c8c4 */
    *(uint64_t *)((sp - 0x2) + 0x1a04) = v14_c8c4;  /* 0x100b7c8c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1890)) + v14_c8c4));  /* unresolved indirect jump */  /* 0x100b7c8d8 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c8dc */
    /* 0x100b7c918: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1a94) = 0x1;  /* 0x100b7c93c */
    *(uint64_t *)((sp - 0x2) + 0x1a84) = 0x0;  /* 0x100b7c994 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1910)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7c9a4 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c9a8 */
    goto L_100b80210;  /* 0x100b7c9ac */
L_100b7c9b0:;
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7c9b0 */
    *(uint64_t *)((sp - 0x2) + 0x1a54) = 0x0;  /* 0x100b7ca18 */
    *(uint64_t *)((sp - 0x2) + 0x1a44) = ((0x53cf1700761b71e & ~ 0xa6c8b6d1) << 0x1 - 0x53cf170a1a901cf * 0x3e36d88b > 0x9cc490dd ? 1 : 0);  /* 0x100b7ca68 */
    uint64_t v14_ca70 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x18d0)) + ((0x53cf1700761b71e & ~ 0xa6c8b6d1) << 0x1 - 0x53cf170a1a901cf * 0x3e36d88b > 0x9cc490dd ? 1 : 0));  /* 0x100b7ca70 */
    goto *(v14_ca70);  /* unresolved indirect jump */  /* 0x100b7ca78 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7ca7c */
    *(uint64_t *)((sp - 0x2) + 0x1184) = 0x1;  /* 0x100b7ca94 */
    /* 0x100b7cad8: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1174) = 0x0;  /* 0x100b7caf8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1000)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7cb08 */
L_100b7cb0c:;
    /* 0x100b7cb38: umull x9, w8, w9 */
    /* 0x100b7cb54: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)((sp - 0x2) + 0xc24) = ((0xced5de29 | ~ 0xee60f4b) == 0xae752da7 ? 1 : 0);  /* 0x100b7cb74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xab0)) + ((0xced5de29 | ~ 0xee60f4b) == 0xae752da7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7cb84 */
L_100b7cb88:;
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7cb88 */
    goto L_100b7d784;  /* 0x100b7cb8c */
L_100b7cb90:;
    uint64_t v13_cbac = (*(uint32_t *)(0x52bd6805 + 0xd54) + 0x3f844c09) & 0x67c8ebb7 + 0x101c6a000 - (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xab0)) + ((0xced5de29 | ~ 0xee60f4b) == 0xae752da7 ? 1 : 0)));  /* 0x100b7cbac */
    uint64_t v13_cbbc = (v13_cbac - 0x101c6a000) ^ (*(uint64_t *)((sp - 0x2) + 0x178 + 0xab0)) + (v13_cbac - 0x101c6a000) & (*(uint64_t *)((sp - 0x2) + 0x178 + 0xab0));  /* 0x100b7cbbc */
    *(uint64_t *)((sp - 0x2) + 0x22b4) = (v13_cbbc == 0x6ccea05e ? 1 : 0);  /* 0x100b7cbd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2140)) + (v13_cbbc == 0x6ccea05e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7cbe0 */
    *(uint64_t *)((sp - 0x2) + 0x24f4) = ((0xeceaedfe & ~ 0x4fcf2a22) - (0x4fcf2a22 & ~ 0xeceaedfe) + 0x3c6c3412 < 0x6147b2fd ? 1 : 0);  /* 0x100b7cc3c */
    uint64_t v9_cc44 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2380)) + ((0xeceaedfe & ~ 0x4fcf2a22) - (0x4fcf2a22 & ~ 0xeceaedfe) + 0x3c6c3412 < 0x6147b2fd ? 1 : 0));  /* 0x100b7cc44 */
    goto *(v9_cc44);  /* unresolved indirect jump */  /* 0x100b7cc4c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xa8));  /* 0x100b7cc54 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xa8));  /* 0x100b7cca4 */
    *(uint64_t *)((sp - 0x2) + 0x18c4) = ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0);  /* 0x100b7cca8 */
    uint64_t v8_ccb0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1750)) + ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0));  /* 0x100b7ccb0 */
    goto *(v8_ccb0);  /* unresolved indirect jump */  /* 0x100b7ccb8 */
    *(uint64_t *)((sp - 0x2) + 0x18a4) = 0x0;  /* 0x100b7cd18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1730)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7cd28 */
    *(uint64_t *)((sp - 0x2) + 0xbf4) = ((0xffcffdff & ~ 0xe241b08a) + 0xde9a845f - (0xffcffdff & ~ 0xe241b08a) & 0xde9a845f & 0x6b6241ef > 0xf0e41990 ? 1 : 0);  /* 0x100b7cd84 */
    uint64_t v8_cd8c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xa80)) + ((0xffcffdff & ~ 0xe241b08a) + 0xde9a845f - (0xffcffdff & ~ 0xe241b08a) & 0xde9a845f & 0x6b6241ef > 0xf0e41990 ? 1 : 0));  /* 0x100b7cd8c */
    goto *(v8_cd8c);  /* unresolved indirect jump */  /* 0x100b7cd94 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc0));  /* 0x100b7cd9c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc0));  /* 0x100b7cde8 */
    *(uint64_t *)((sp - 0x2) + 0xbe4) = ((0xe0419ae5 & ~ 0xa937cf65) | (0xa937cf65 & ~ 0xe0419ae5) * 0x95b6496d | 0xa6bff217 < 0xdf8db496 ? 1 : 0);  /* 0x100b7cdec */
    uint64_t v8_cdf4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xa70)) + ((0xe0419ae5 & ~ 0xa937cf65) | (0xa937cf65 & ~ 0xe0419ae5) * 0x95b6496d | 0xa6bff217 < 0xdf8db496 ? 1 : 0));  /* 0x100b7cdf4 */
    goto *(v8_cdf4);  /* unresolved indirect jump */  /* 0x100b7cdfc */
    uint64_t v12_ce1c = (*(uint32_t *)(0xdf8db496 + 0xb60)) ^ (*(uint32_t *)((0xe0419ae5 & ~ 0xa937cf65) + 0xb64)) | 0xd7f9b663 + (v8_cdf4 | ~ (*(uint32_t *)(0xdf8db496 + 0xb60)) ^ (*(uint32_t *)((0xe0419ae5 & ~ 0xa937cf65) + 0xb64)) | 0xd7f9b663);  /* 0x100b7ce1c */
    *(uint64_t *)((sp - 0x2) + 0x28a4) = (v12_ce1c == 0xf5aca622 ? 1 : 0);  /* 0x100b7ce34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2730)) + (v12_ce1c == 0xf5aca622 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7ce44 */
    *(uint64_t *)((sp - 0x2) + 0x2884) = ((0x41184000 & ~ 0xbcca0080 - 0x13eea8080) & 0x2007a460 == 0x7e0a8cd3 ? 1 : 0);  /* 0x100b7cea4 */
    *(uint64_t *)((sp - 0x2) + 0x2874) = ((0xfffffffff254372b | ~ 0x8524bcce) | ~ 0xfffffffff774bfef + 0x36793ac0 | 0x1cf6625f < 0xcf8b7cdb ? 1 : 0);  /* 0x100b7cefc */
    uint64_t v14_cf04 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2700)) + ((0xfffffffff254372b | ~ 0x8524bcce) | ~ 0xfffffffff774bfef + 0x36793ac0 | 0x1cf6625f < 0xcf8b7cdb ? 1 : 0));  /* 0x100b7cf04 */
    goto *(v14_cf04);  /* unresolved indirect jump */  /* 0x100b7cf0c */
    id r_cf18 = objc_msgSend(a0, 0x7b4f4514);  /* 0x100b7cf18 */
    /* 0x100b7cf54: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2864) = 0x0;  /* 0x100b7cf78 */
    *(uint64_t *)((sp - 0x2) + 0x2854) = 0x1;  /* 0x100b7cfb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x26e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7cfc4 */
    *(uint64_t *)((sp - 0x2) + 0x2844) = r_cf18;  /* 0x100b7cfcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x26d0)) + r_cf18));  /* unresolved indirect jump */  /* 0x100b7cfdc */
    uint64_t v11_d038 = (0xcb2caef4 & ~ 0x4eb3e254) | (0x4eb3e254 & ~ 0xcb2caef4) ^ (0xcb2caef4 & ~ 0xa1dacfbf) | (0xa1dacfbf & ~ 0xcb2caef4) + 0x9b5c4e40;  /* 0x100b7d038 */
    *(uint64_t *)((sp - 0x2) + 0x2834) = ((v11_d038 - 0xcefa9b26) - 0xdd541f2f + 0x12ceb8b02 > 0x4d103981 ? 1 : 0);  /* 0x100b7d074 */
    uint64_t v11_d07c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x26c0)) + ((v11_d038 - 0xcefa9b26) - 0xdd541f2f + 0x12ceb8b02 > 0x4d103981 ? 1 : 0));  /* 0x100b7d07c */
    goto *(v11_d07c);  /* unresolved indirect jump */  /* 0x100b7d084 */
    id r_d08c = objc_msgSend(r_cf18, ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0));  /* 0x100b7d08c */
    uint64_t v11_d0f0 = (0x92f2a991 | ~ 0x5fb087a0) ^ 0x4812200 | 0x6b7e04f5 & (0x92f2a991 | ~ 0x5fb087a0) ^ 0x437c00d4 | 0x9481fb0a & 0x3f4d0234;  /* 0x100b7d0f0 */
    uint64_t v9_d0f4 = (0x92f2a991 | ~ 0x5fb087a0) ^ 0x4812200 | 0x6b7e04f5 & (0x92f2a991 | ~ 0x5fb087a0) ^ 0x437c00d4 | 0x9481fb0a + 0x3f4d0234;  /* 0x100b7d0f4 */
    *(uint64_t *)((sp - 0x2) + 0x28b4) = ((v9_d0f4 - v11_d0f0) < 0x32a4ff20 ? 1 : 0);  /* 0x100b7d10c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2740)) + ((v9_d0f4 - v11_d0f0) < 0x32a4ff20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7d128 */
    *(uint64_t *)((sp - 0x2) + 0x28a4) = ((0x3988d98d | ~ 0xdff9b67f + 0xdff9b67f) == 0xf5aca622 ? 1 : 0);  /* 0x100b7d160 */
    uint64_t v12_d168 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2730)) + ((0x3988d98d | ~ 0xdff9b67f + 0xdff9b67f) == 0xf5aca622 ? 1 : 0));  /* 0x100b7d168 */
    goto *(v12_d168);  /* unresolved indirect jump */  /* 0x100b7d170 */
    *(uint64_t *)((sp - 0x2) + 0x28f4) = 0x1;  /* 0x100b7d18c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2780)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7d19c */
    uint64_t v11_d1e8 = (0x9fa49200 & ~ 0x5a69243c) + 0xf3bc2464 - (0x9fa49200 & ~ 0x5a69243c) & 0xf3bc2464 | ~ 0x2bd34533 * (0x9fa49200 & ~ 0x5a69243c) + 0xf3bc2464 - (0x9fa49200 & ~ 0x5a69243c) & 0xf3bc2464 & ~ 0x2bd34533;  /* 0x100b7d1e8 */
    uint64_t v8_d1f4 = (0x9fa49200 & ~ 0x5a69243c) + 0xf3bc2464 - (0x9fa49200 & ~ 0x5a69243c) & 0xf3bc2464 | 0x2bd34533 madd (0x9fa49200 & ~ 0x5a69243c) + 0xf3bc2464 - (0x9fa49200 & ~ 0x5a69243c) & 0xf3bc2464 & 0x2bd34533;  /* 0x100b7d1f4 */
    *(uint64_t *)((sp - 0x2) + 0x28d4) = ((v8_d1f4 | 0x3a7de56d) == 0xd90ccdca ? 1 : 0);  /* 0x100b7d214 */
    *(uint64_t *)((sp - 0x2) + 0x28c4) = 0x1;  /* 0x100b7d24c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2750)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7d25c */
    *(uint64_t *)((sp - 0x2) + 0xe0) = r_d08c;  /* 0x100b7d264 */
    _objc_release(t_b6dc);  /* 0x100b7d26c */
    goto L_100b7dce0;  /* 0x100b7d270 */
L_100b7d274:;
    uint64_t v8_d2d0 = ((0x8f78ce99 / 0x5e40d6f0) & 0x80c52140 | 0x500f8303 madd (0x8f78ce99 / 0x5e40d6f0) & 0x80c52140 & 0x1f1f1f1f < 0xfef2bfdf ? 1 : 0);  /* 0x100b7d2d0 */
    *(uint64_t *)((sp - 0x2) + 0x1934) = v8_d2d0;  /* 0x100b7d2d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x17c0)) + v8_d2d0));  /* unresolved indirect jump */  /* 0x100b7d2e4 */
    *(uint64_t *)((sp - 0x2) + 0x21d4) = 0x0;  /* 0x100b7d348 */
    uint64_t v14_d38c = (0xd4a3e433 / 0x90a74246) + 0x1f1e0b6 + (0x55fdde93 & ~ (0xd4a3e433 / 0x90a74246) ^ 0x55fdde93 - 0x55fdde93) | 0x91254c24;  /* 0x100b7d38c */
    *(uint64_t *)((sp - 0x2) + 0x21c4) = (v14_d38c < 0xf7a22442 ? 1 : 0);  /* 0x100b7d398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2050)) + (v14_d38c < 0xf7a22442 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7d3a8 */
    [0xc679a3c0 doubleValue:r_d08c];  /* 0x100b7d3b0 */
    /* 0x100b7d3b4: fmov d8, d0 */
    /* 0x100b7d3f4: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x21b4) = 0x1;  /* 0x100b7d414 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2040)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7d424 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7d42c */
    _objc_release(0xc679a3c0);  /* 0x100b7d434 */
    goto L_100b7d67c;  /* 0x100b7d438 */
L_100b7d43c:;
    uint64_t v10_d4a4 = (0x6d1ba1b0 / 0xeb83f2c0) | 0x68e96a4f madd (0x6d1ba1b0 / 0xeb83f2c0) & 0x68e96a4f & ~ 0x1ba3d523 * (0x1ba3d523 & ~ (0x6d1ba1b0 / 0xeb83f2c0) | 0x68e96a4f madd (0x6d1ba1b0 / 0xeb83f2c0) & 0x68e96a4f);  /* 0x100b7d4a4 */
    uint64_t v8_d4b0 = (0x6d1ba1b0 / 0xeb83f2c0) | 0x68e96a4f madd (0x6d1ba1b0 / 0xeb83f2c0) & 0x68e96a4f | 0x1ba3d523 madd (0x6d1ba1b0 / 0xeb83f2c0) | 0x68e96a4f madd (0x6d1ba1b0 / 0xeb83f2c0) & 0x68e96a4f & 0x1ba3d523;  /* 0x100b7d4b0 */
    /* 0x100b7d4c0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1584) = ((v8_d4b0 >> 0x1) >> 0x3e > 0xafde99ae ? 1 : 0);  /* 0x100b7d4d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1410)) + ((v8_d4b0 >> 0x1) >> 0x3e > 0xafde99ae ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7d4e8 */
    *(uint64_t *)((sp - 0x2) + 0x2444) = 0x1;  /* 0x100b7d500 */
    uint64_t v14_d540 = ((0x2a86b1e4 / 0x1c06c398) | 0x63ae0adc & ~ (0x2a86b1e4 / 0x1c06c398) ^ 0x63ae0adc ^ 0x435e079a + 0xa4423d7e != 0x57aa9239 ? 1 : 0);  /* 0x100b7d540 */
    *(uint64_t *)((sp - 0x2) + 0x2434) = v14_d540;  /* 0x100b7d544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x22c0)) + v14_d540));  /* unresolved indirect jump */  /* 0x100b7d554 */
    *(uint64_t *)((sp - 0x2) + 0x2424) = *(uint32_t *)((sp - 0x2) + 0xd0);  /* 0x100b7d55c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x22b0)) + *(uint32_t *)((sp - 0x2) + 0xd0)));  /* unresolved indirect jump */  /* 0x100b7d574 */
    *(uint64_t *)((sp - 0x2) + 0xc8) = 0;  /* 0x100b7d578 */
    id r_d580 = objc_msgSend(0, 0x8c4450d5);  /* 0x100b7d580 */
    uint64_t t_d588 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d580);  /* 0x100b7d588 */
    /* 0x100b7d5fc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2204) = 0x1;  /* 0x100b7d614 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2090)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7d624 */
    /* 0x100b7d648: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x21f4) = ((0x66e00901 / 0x866b892b) - 0x8b0fda4e >> 0x3c != 0xdd8d7431 ? 1 : 0);  /* 0x100b7d660 */
    uint64_t v9_d668 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2080)) + ((0x66e00901 / 0x866b892b) - 0x8b0fda4e >> 0x3c != 0xdd8d7431 ? 1 : 0));  /* 0x100b7d668 */
    goto *(v9_d668);  /* unresolved indirect jump */  /* 0x100b7d670 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = t_d588;  /* 0x100b7d678 */
L_100b7d67c:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc8));  /* 0x100b7d680 */
    *(uint64_t *)((sp - 0x2) + 0x1e84) = 0x1;  /* 0x100b7d688 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1d10)) + 0x8));  /* unresolved indirect jump */  /* 0x100b7d698 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd0));  /* 0x100b7d6a0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd0));  /* 0x100b7d6e4 */
    *(uint64_t *)((sp - 0x2) + 0x1e74) = 0x0;  /* 0x100b7d6e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1d00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7d6f8 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7d700 */
    /* 0x100b7d734: umull x9, w8, w9 */
    /* 0x100b7d74c: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)((sp - 0x2) + 0x25c4) = 0x0;  /* 0x100b7d760 */
    *(uint64_t *)((sp - 0x2) + 0x25b4) = 0;  /* 0x100b7d768 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0x2440)));  /* unresolved indirect jump */  /* 0x100b7d778 */
    goto L_100b7cb88;  /* 0x100b7d780 */
L_100b7d784:;
    uint64_t v8_d7d0 = (0x3e7cbd2c & ~ 0xa58a99f2) | (0xa58a99f2 & ~ 0x3e7cbd2c) ^ (0x3e7cbd2c & ~ 0xf6bcb174) | (0xf6bcb174 & ~ 0x3e7cbd2c) | 0x7c3ef7b7;  /* 0x100b7d7d0 */
    *(uint64_t *)((sp - 0x2) + 0xbc4) = ((0xb80c2456 & ~ v8_d7d0) | (v8_d7d0 & ~ 0xb80c2456) ^ 0x9d11eda5 > 0x29fe815a ? 1 : 0);  /* 0x100b7d804 */
    uint64_t v8_d80c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xa50)) + ((0xb80c2456 & ~ v8_d7d0) | (v8_d7d0 & ~ 0xb80c2456) ^ 0x9d11eda5 > 0x29fe815a ? 1 : 0));  /* 0x100b7d80c */
    goto *(v8_d80c);  /* unresolved indirect jump */  /* 0x100b7d818 */
    uint64_t v8_d858 = (0x8eb6136 & ~ 0x5e2be77f) | (0x5e2be77f & ~ 0x8eb6136) ^ (0x8eb6136 & ~ 0x25686100) | (0x25686100 & ~ 0x8eb6136) * 0x4cce2e32;  /* 0x100b7d858 */
    *(uint64_t *)((sp - 0x2) + 0x2594) = ((v8_d858 | 0x992ef45) + 0x246d57f0 - (v8_d858 | 0x992ef45) & 0x246d57f0 > 0xd1b5e51b ? 1 : 0);  /* 0x100b7d88c */
    uint64_t v8_d894 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2420)) + ((v8_d858 | 0x992ef45) + 0x246d57f0 - (v8_d858 | 0x992ef45) & 0x246d57f0 > 0xd1b5e51b ? 1 : 0));  /* 0x100b7d894 */
    goto *(v8_d894);  /* unresolved indirect jump */  /* 0x100b7d89c */
    *(uint64_t *)((sp - 0x2) + 0x2584) = 0x1;  /* 0x100b7d8d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2410)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7d8e0 */
    /* 0x100b7d924: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2564) = (0x1f79a409 != (0x41c06380 & ~ 0x20573d26) | ~ 0x55d8ef86 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b7d944 */
    *(uint64_t *)((sp - 0x2) + 0x2554) = ((0x6f829494 & ~ 0x4658237a) == 0x62714557 ? 1 : 0);  /* 0x100b7d978 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x23e0)) + ((0x6f829494 & ~ 0x4658237a) == 0x62714557 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7d988 */
    *(uint64_t *)((sp - 0x2) + 0x2544) = ((*(uint64_t *)((sp - 0x2) + 0xe8)) == 0x0 ? 1 : 0);  /* 0x100b7d994 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x23d0)) + ((*(uint64_t *)((sp - 0x2) + 0xe8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7d9a4 */
    id r_d9ac = objc_msgSend(0, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b7d9ac */
    uint64_t t_d9b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d9ac);  /* 0x100b7d9b4 */
    id r_d9c4 = objc_msgSend(t_9bd8, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b7d9c4 */
    uint64_t t_d9cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d9c4);  /* 0x100b7d9cc */
    /* 0x100b7d9f0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2524) = ((0x0 & ~ 0x115aa25d - 0x115aa25d) | 0x4e2f3f9 != 0x1bd0c1fe ? 1 : 0);  /* 0x100b7da2c */
    /* 0x100b7da78: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x2514) = (0xb766991 > (0x3cc980be | ~ 0xcdb3d745) & ~ (0x3cc980be & ~ 0xcdb3d745) * 0x35def218 ^ 0x21e4ea20 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b7da90 */
    uint64_t v14_da98 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x23a0)) + (0xb766991 > (0x3cc980be | ~ 0xcdb3d745) & ~ (0x3cc980be & ~ 0xcdb3d745) * 0x35def218 ^ 0x21e4ea20 - 0x0 + 0x0 ? 1 : 0));  /* 0x100b7da98 */
    goto *(v14_da98);  /* unresolved indirect jump */  /* 0x100b7daa0 */
    id r_daac = objc_msgSend(t_9bd8, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b7daac */
    uint64_t t_dab4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_daac);  /* 0x100b7dab4 */
    *(uint64_t *)((sp - 0x2) + 0x2374) = 0x0;  /* 0x100b7db0c */
    uint64_t v14_db54 = ((0x461750c4 & ~ (0xdd2c285 / 0xa5cfbeab) | ~ 0xf3f2acf & ~ (0xdd2c285 / 0xa5cfbeab) & ~ 0xf3f2acf) + 0xe7f211a9 > 0x903964ad ? 1 : 0);  /* 0x100b7db54 */
    *(uint64_t *)((sp - 0x2) + 0x2364) = v14_db54;  /* 0x100b7db58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x21f0)) + v14_db54));  /* unresolved indirect jump */  /* 0x100b7db68 */
    *(uint64_t *)((sp - 0x2) + 0x2344) = ((0x6dc27feace2ffefa & ~ 0x60f74b75 - 0xdb84ffd57d08b489) != 0xf6d98439 ? 1 : 0);  /* 0x100b7dbe8 */
    uint64_t v9_dbf0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x21d0)) + ((0x6dc27feace2ffefa & ~ 0x60f74b75 - 0xdb84ffd57d08b489) != 0xf6d98439 ? 1 : 0));  /* 0x100b7dbf0 */
    goto *(v9_dbf0);  /* unresolved indirect jump */  /* 0x100b7dbf8 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = t_dab4;  /* 0x100b7dc00 */
    *(uint64_t *)((sp - 0x2) + 0x2404) = 0x0;  /* 0x100b7dc8c */
    *(uint64_t *)((sp - 0x2) + 0x23f4) = ((0x30e79efe | ~ 0xf184ff01) ^ 0x95fe1768 - 0x47e16544 | 0x6572253 > 0x57606e6d ? 1 : 0);  /* 0x100b7dccc */
    uint64_t v14_dcd4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2280)) + ((0x30e79efe | ~ 0xf184ff01) ^ 0x95fe1768 - 0x47e16544 | 0x6572253 > 0x57606e6d ? 1 : 0));  /* 0x100b7dcd4 */
    goto *(v14_dcd4);  /* unresolved indirect jump */  /* 0x100b7dcdc */
L_100b7dce0:;
    *(uint64_t *)((sp - 0x2) + 0x23a4) = 0x0;  /* 0x100b7dd44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2230)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7dd58 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = t_dab4;  /* 0x100b7dd60 */
    *(uint64_t *)((sp - 0x2) + 0xb34) = 0x0;  /* 0x100b7ddb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x9c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7ddc8 */
    _objc_release(((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0));  /* 0x100b7ddd0 */
    _objc_release(((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0));  /* 0x100b7de24 */
    *(uint64_t *)((sp - 0x2) + 0xb24) = 0x1;  /* 0x100b7de28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x9b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7de38 */
    *(uint64_t *)((sp - 0x2) + 0x2784) = 0x1;  /* 0x100b7de7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2610)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7de8c */
    _objc_release(t_d9b4);  /* 0x100b7de94 */
    uint64_t v8_decc = (0xffffffff7c10a687 & ~ ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0)) * ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0) & 0xffffffff83ef5978;  /* 0x100b7decc */
    uint64_t v8_ded8 = (0xffffffff7c10a687 | ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0)) madd (0xffffffff7c10a687 & ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0));  /* 0x100b7ded8 */
    _objc_release(t_d9b4);  /* 0x100b7defc */
    *(uint64_t *)((sp - 0x2) + 0x1c34) = ((v8_ded8 | 0x8a933c26) < 0x7df50059 ? 1 : 0);  /* 0x100b7df00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ac0)) + ((v8_ded8 | 0x8a933c26) < 0x7df50059 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7df14 */
    _objc_release(0x43357484);  /* 0x100b7df1c */
    uint64_t v8_df54 = (0x829fde16 & ~ 0x967640e8) | 0xbc6c0fd1 madd (0x829fde16 & ~ 0x967640e8) & 0xbc6c0fd1 - t_d9b4 - ((0x0 | ~ 0x7b4f4514) & ~ t_b6dc - (0x0 | ~ 0x7b4f4514) & t_b6dc < 0x472b337 ? 1 : 0);  /* 0x100b7df54 */
    _objc_release(0x43357484);  /* 0x100b7df80 */
    *(uint64_t *)((sp - 0x2) + 0xb84) = ((v8_df54 + t_d9b4) | ~ 0xdbe6668c | ~ (0xdbe6668c | ~ (v8_df54 + t_d9b4)) < 0xdf81819e ? 1 : 0);  /* 0x100b7df84 */
    uint64_t v8_df8c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xa10)) + ((v8_df54 + t_d9b4) | ~ 0xdbe6668c | ~ (0xdbe6668c | ~ (v8_df54 + t_d9b4)) < 0xdf81819e ? 1 : 0));  /* 0x100b7df8c */
    goto *(v8_df8c);  /* unresolved indirect jump */  /* 0x100b7df94 */
    /* 0x100b7dfe4: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2934) = 0x1;  /* 0x100b7dffc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x27c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7e00c */
    *(uint64_t *)((sp - 0x2) + 0x2924) = ((0x72c958af / 0xc6566eae) | 0x74343212 - 0x5441eae8 - 0x7d503023 < 0x4635542c ? 1 : 0);  /* 0x100b7e050 */
    uint64_t v10_e058 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x27b0)) + ((0x72c958af / 0xc6566eae) | 0x74343212 - 0x5441eae8 - 0x7d503023 < 0x4635542c ? 1 : 0));  /* 0x100b7e058 */
    goto *(v10_e058);  /* unresolved indirect jump */  /* 0x100b7e060 */
    uint64_t v11_e0a4 = (0x54e6f227 / 0x13ac794) & 0x1b162b42 + (0x54e6f227 / 0x13ac794) | 0x1b162b42 & ~ 0x7ccfd1da * (0x7ccfd1da & ~ (0x54e6f227 / 0x13ac794) & 0x1b162b42 + (0x54e6f227 / 0x13ac794) | 0x1b162b42);  /* 0x100b7e0a4 */
    uint64_t v9_e0b0 = (0x54e6f227 / 0x13ac794) & 0x1b162b42 + (0x54e6f227 / 0x13ac794) | 0x1b162b42 | 0x7ccfd1da madd (0x54e6f227 / 0x13ac794) & 0x1b162b42 + (0x54e6f227 / 0x13ac794) | 0x1b162b42 & 0x7ccfd1da;  /* 0x100b7e0b0 */
    *(uint64_t *)((sp - 0x2) + 0x2904) = ((v9_e0b0 ^ 0xea8491ec) > 0xe5a95140 ? 1 : 0);  /* 0x100b7e0d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2790)) + ((v9_e0b0 ^ 0xea8491ec) > 0xe5a95140 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7e0e4 */
    *(uint64_t *)((sp - 0x2) + 0x28f4) = 0x0;  /* 0x100b7e100 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2780)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7e110 */
    uint64_t v12_e184 = (0xffffffff986a1bd9 | ~ 0xedc35426) & (-1597898752) & ~ 0xffffffff986a1bd9 | ~ 0xedc35426 & ~ 0xe7e173a7 * (0xffffffff986a1bd9 | ~ 0xedc35426) & (-1597898752) & ~ 0xffffffff986a1bd9 | ~ 0xedc35426 & 0xe7e173a7;  /* 0x100b7e184 */
    uint64_t v11_e190 = (0xe7e173a7 | ~ (0xffffffff986a1bd9 | ~ 0xedc35426) & (-1597898752) & ~ 0xffffffff986a1bd9 | ~ 0xedc35426) madd (0xe7e173a7 & ~ (0xffffffff986a1bd9 | ~ 0xedc35426) & (-1597898752) & ~ 0xffffffff986a1bd9 | ~ 0xedc35426);  /* 0x100b7e190 */
    *(uint64_t *)((sp - 0x2) + 0x2804) = (v11_e190 < 0x28e71d3f ? 1 : 0);  /* 0x100b7e1a4 */
    uint64_t v16_e1e8 = 0x916e78c3 & ~ (0x14d19358 / 0x6973729c) | 0x7b5ce49c madd (0x14d19358 / 0x6973729c) & 0x7b5ce49c - 0x830ad4aa + 0x133db25ab;  /* 0x100b7e1e8 */
    uint64_t v17_e1ec = (0x14d19358 / 0x6973729c) | 0x7b5ce49c madd (0x14d19358 / 0x6973729c) & 0x7b5ce49c - 0x830ad4aa + 0x133db25ab & ~ 0x916e78c3;  /* 0x100b7e1ec */
    uint64_t v17_e1f4 = (0x14d19358 / 0x6973729c) | 0x7b5ce49c madd (0x14d19358 / 0x6973729c) & 0x7b5ce49c - 0x830ad4aa + 0x133db25ab & 0x916e78c3;  /* 0x100b7e1f4 */
    uint64_t v15_e1f8 = (0x14d19358 / 0x6973729c) | 0x7b5ce49c madd (0x14d19358 / 0x6973729c) & 0x7b5ce49c - 0x830ad4aa + 0x133db25ab | 0x916e78c3;  /* 0x100b7e1f8 */
    *(uint64_t *)((sp - 0x2) + 0x27f4) = ((v15_e1f8 madd v17_e1f4) > 0x21c2ae0d ? 1 : 0);  /* 0x100b7e208 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2680)) + ((v15_e1f8 madd v17_e1f4) > 0x21c2ae0d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7e218 */
    [a0 redirectCount:r_d08c];  /* 0x100b7e220 */
    *(uint64_t *)((sp - 0x2) + 0x27e4) = 0x1;  /* 0x100b7e230 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2670)) + 0x8));  /* unresolved indirect jump */  /* 0x100b7e248 */
    *(uint64_t *)((sp - 0x2) + 0x27d4) = ((0x36bda63 / 0xb3a3b85a) | ~ 0xc1956209 != 0x1bd96ae1 ? 1 : 0);  /* 0x100b7e270 */
    uint64_t v11_e278 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2660)) + ((0x36bda63 / 0xb3a3b85a) | ~ 0xc1956209 != 0x1bd96ae1 ? 1 : 0));  /* 0x100b7e278 */
    goto *(v11_e278);  /* unresolved indirect jump */  /* 0x100b7e280 */
    *(uint64_t *)((sp - 0x2) + 0x27d4) = ((0x36bda63 / 0xb3a3b85a) | ~ 0xc1956209 != 0x1bd96ae1 ? 1 : 0);  /* 0x100b7e2a8 */
    uint64_t v11_e2b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2660)) + ((0x36bda63 / 0xb3a3b85a) | ~ 0xc1956209 != 0x1bd96ae1 ? 1 : 0));  /* 0x100b7e2b0 */
    goto *(v11_e2b0);  /* unresolved indirect jump */  /* 0x100b7e2b8 */
    /* 0x100b7e2f4: eon w9, w9, w10 */
    /* 0x100b7e304: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x27b4) = ((0xff24bc51 & ~ 0x8b54b2d8) + (0xac32c91 & ~ (0xff24bc51 & ~ 0x8b54b2d8)) >> 0x3f > 0xc8f0c643 ? 1 : 0);  /* 0x100b7e31c */
    *(uint64_t *)((sp - 0x2) + 0x27a4) = ((0x42472020 | ~ (0x7445c5b6ca47e422 | ~ 0x667739b0)) + 0xa97eb720 > 0x1ea92231 ? 1 : 0);  /* 0x100b7e384 */
    uint64_t v14_e38c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2630)) + ((0x42472020 | ~ (0x7445c5b6ca47e422 | ~ 0x667739b0)) + 0xa97eb720 > 0x1ea92231 ? 1 : 0));  /* 0x100b7e38c */
    goto *(v14_e38c);  /* unresolved indirect jump */  /* 0x100b7e394 */
    *(uint64_t *)((sp - 0x2) + 0x2794) = (0 == 0x0 ? 1 : 0);  /* 0x100b7e3a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2620)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7e3b4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc0));  /* 0x100b7e3bc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc0));  /* 0x100b7e414 */
    *(uint64_t *)((sp - 0x2) + 0x1864) = ((t_d9b4 + 0xdbe6668c) + 0x21261e3eb26d735 & 0xfc8e956c > 0x90a61416 ? 1 : 0);  /* 0x100b7e418 */
    uint64_t v8_e420 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x16f0)) + ((t_d9b4 + 0xdbe6668c) + 0x21261e3eb26d735 & 0xfc8e956c > 0x90a61416 ? 1 : 0));  /* 0x100b7e420 */
    goto *(v8_e420);  /* unresolved indirect jump */  /* 0x100b7e428 */
    uint64_t v9_e464 = (0xc64a3597 / 0xf7a5497b) & 0x9fea2e5b & ~ v8_e420 << 0x1 - (0xc64a3597 / 0xf7a5497b) & 0x9fea2e5b ^ v8_e420 & 0xc0da026f;  /* 0x100b7e464 */
    *(uint64_t *)((sp - 0x2) + 0x24e4) = (v9_e464 == 0xf61cc58b ? 1 : 0);  /* 0x100b7e478 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2370)) + (v9_e464 == 0xf61cc58b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7e488 */
    *(uint64_t *)((sp - 0x2) + 0x24c4) = 0x1;  /* 0x100b7e50c */
    uint64_t v14_e544 = (0x127d5473 & ~ 0xf2686446) & ~ 0x3d0384b6 | ~ (0x127d5473 & ~ 0xf2686446) | ~ 0x3d0384b6 ^ 0xa64708c8 + (0x127d5473 & ~ 0xf2686446) & ~ 0x3d0384b6 | ~ (0x127d5473 & ~ 0xf2686446) | ~ 0x3d0384b6 & 0xa64708c8;  /* 0x100b7e544 */
    *(uint64_t *)((sp - 0x2) + 0x24b4) = ((v14_e544 | 0xfd632e31) madd (v14_e544 & 0xfd632e31) != 0x27101456 ? 1 : 0);  /* 0x100b7e568 */
    uint64_t v14_e570 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2340)) + ((v14_e544 | 0xfd632e31) madd (v14_e544 & 0xfd632e31) != 0x27101456 ? 1 : 0));  /* 0x100b7e570 */
    goto *(v14_e570);  /* unresolved indirect jump */  /* 0x100b7e578 */
    id r_e584 = [t_d9b4 isEqual:0xbc6c0fd1];  /* 0x100b7e584 */
    *(uint64_t *)((sp - 0x2) + 0xd0) = r_e584;  /* 0x100b7e588 */
    /* 0x100b7e5cc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x24a4) = 0x0;  /* 0x100b7e5fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2330)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7e60c */
    _objc_release(0xbc6c0fd1);  /* 0x100b7e614 */
    _objc_release(0xbc6c0fd1);  /* 0x100b7e654 */
    *(uint64_t *)((sp - 0x2) + 0x2494) = ((0xdc330dad & ~ 0x452d14a3ef33fdf4) | ~ 0x9c0233f0 > 0x54b010c3 ? 1 : 0);  /* 0x100b7e658 */
    uint64_t v8_e660 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2320)) + ((0xdc330dad & ~ 0x452d14a3ef33fdf4) | ~ 0x9c0233f0 > 0x54b010c3 ? 1 : 0));  /* 0x100b7e660 */
    goto *(v8_e660);  /* unresolved indirect jump */  /* 0x100b7e668 */
    *(uint64_t *)((sp - 0x2) + 0x2474) = 0x0;  /* 0x100b7e6cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2300)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7e6dc */
    /* 0x100b7e704: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2724) = 0x0;  /* 0x100b7e740 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x25b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7e750 */
    *(uint64_t *)((sp - 0x2) + 0x2714) = ((0x15f217888 | ~ 0x8260f421) | 0xf27feebb < 0x6e8a68b ? 1 : 0);  /* 0x100b7e78c */
    uint64_t v9_e794 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x25a0)) + ((0x15f217888 | ~ 0x8260f421) | 0xf27feebb < 0x6e8a68b ? 1 : 0));  /* 0x100b7e794 */
    goto *(v9_e794);  /* unresolved indirect jump */  /* 0x100b7e79c */
    id r_e7b0 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd8), t_d9b4);  /* 0x100b7e7b0 */
    *(uint64_t *)((sp - 0x2) + 0x26f4) = ((0xf83e157b & ~ 0x28f56ebd - 0xf83e157b + 0x18c992958) | 0x14deb587 != 0x842561e4 ? 1 : 0);  /* 0x100b7e81c */
    uint64_t v12_e824 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2580)) + ((0xf83e157b & ~ 0x28f56ebd - 0xf83e157b + 0x18c992958) | 0x14deb587 != 0x842561e4 ? 1 : 0));  /* 0x100b7e824 */
    goto *(v12_e824);  /* unresolved indirect jump */  /* 0x100b7e82c */
    uint64_t v13_e860 = 0x4aadec32 & (0x760b34f7 & ~ 0xf736f56d) | (0xf736f56d & ~ 0x760b34f7) ^ (0x760b34f7 & ~ 0xd62be2a0) | (0xd62be2a0 & ~ 0x760b34f7);  /* 0x100b7e860 */
    uint64_t v12_e864 = (0x760b34f7 & ~ 0xf736f56d) | (0xf736f56d & ~ 0x760b34f7) ^ (0x760b34f7 & ~ 0xd62be2a0) | (0xd62be2a0 & ~ 0x760b34f7) + 0x4aadec32;  /* 0x100b7e864 */
    *(uint64_t *)((sp - 0x2) + 0x26e4) = ((v12_e864 - v13_e860 + 0x137cfe5e) > 0x5a0e782e ? 1 : 0);  /* 0x100b7e880 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2570)) + ((v12_e864 - v13_e860 + 0x137cfe5e) > 0x5a0e782e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7e890 */
    *(uint64_t *)((sp - 0x2) + 0x26c4) = 0x1;  /* 0x100b7e8a0 */
    /* 0x100b7e8e4: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x26b4) = ((0x150c0d72 & ~ 0xc4eeb1ca - 0xe6eeca2a) | 0x573c0a8f * 0x44f253b8 >> 0x3e > 0x8b7951f5 ? 1 : 0);  /* 0x100b7e8f4 */
    uint64_t v14_e8fc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2540)) + ((0x150c0d72 & ~ 0xc4eeb1ca - 0xe6eeca2a) | 0x573c0a8f * 0x44f253b8 >> 0x3e > 0x8b7951f5 ? 1 : 0));  /* 0x100b7e8fc */
    goto *(v14_e8fc);  /* unresolved indirect jump */  /* 0x100b7e904 */
    *(uint64_t *)((sp - 0x2) + 0x26a4) = (r_e7b0 == 0x0 ? 1 : 0);  /* 0x100b7e914 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2530)) + (r_e7b0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7e928 */
    uint64_t v10_e990 = (0x4632e3cb & ~ 0xbf6c45eed02ae00) | (0xbf6c45eed02ae00 & ~ 0x4632e3cb) & 0x597c7dd3 | ~ (0x4632e3cb & ~ 0xbf6c45eed02ae00) | (0xbf6c45eed02ae00 & ~ 0x4632e3cb) | ~ 0x597c7dd3;  /* 0x100b7e990 */
    /* 0x100b7e99c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2694) = ((v10_e990 >> 0x37) != 0x224a4bf2 ? 1 : 0);  /* 0x100b7e9b4 */
    uint64_t v14_ea00 = ((0x9ffa9fff & ~ (0x98701b7f & ~ 0x78a96fe)) & 0x220c9c67 + (0x9ffa9fff & ~ (0x98701b7f & ~ 0x78a96fe)) | 0x220c9c67 != 0x34df9f34 ? 1 : 0);  /* 0x100b7ea00 */
    *(uint64_t *)((sp - 0x2) + 0x2684) = v14_ea00;  /* 0x100b7ea04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2510)) + v14_ea00));  /* unresolved indirect jump */  /* 0x100b7ea14 */
    id r_ea20 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd8), t_d9b4);  /* 0x100b7ea20 */
    /* 0x100b7ea70: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2674) = (0xb396c814 > (0x1d8af8fe & ~ 0xfeff2253) | (0xfeff2253 & ~ 0x1d8af8fe) & 0x10d41163 + 0x70a3403e - 0x0 + 0x0 ? 1 : 0);  /* 0x100b7ea90 */
    uint64_t v10_ea98 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2500)) + (0xb396c814 > (0x1d8af8fe & ~ 0xfeff2253) | (0xfeff2253 & ~ 0x1d8af8fe) & 0x10d41163 + 0x70a3403e - 0x0 + 0x0 ? 1 : 0));  /* 0x100b7ea98 */
    goto *(v10_ea98);  /* unresolved indirect jump */  /* 0x100b7eaa0 */
    /* 0x100b7eacc: umull x10, w10, w11 */
    uint64_t v10_eae0 = (0xe296fe7a & ~ (0xc2020862 & ~ 0x2094fe7a)) >> 0x3e | 0x2fb72d4d & ~ 0x7e232d3 - (0x7e232d3 & ~ (0xe296fe7a & ~ (0xc2020862 & ~ 0x2094fe7a)) >> 0x3e | 0x2fb72d4d);  /* 0x100b7eae0 */
    *(uint64_t *)((sp - 0x2) + 0xc74) = (v10_eae0 < 0x903224c6 ? 1 : 0);  /* 0x100b7eaf4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xb00)) + (v10_eae0 < 0x903224c6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7eb04 */
    *(uint64_t *)((sp - 0x2) + 0xc54) = 0x0;  /* 0x100b7eb70 */
    uint64_t v15_ebbc = (0x2ce281c1 & ~ (0x93a2762c & ~ 0x9eb0aa53) | (0x9eb0aa53 & ~ 0x93a2762c) | 0x68e427c6) | (0x93a2762c & ~ 0x9eb0aa53) | (0x9eb0aa53 & ~ 0x93a2762c) | 0x68e427c6 & ~ 0x2ce281c1;  /* 0x100b7ebbc */
    uint64_t v15_ebcc = (v15_ebbc ^ (0x2ce281c1 & ~ 0x7ca04f01) | (0x7ca04f01 & ~ 0x2ce281c1)) | ~ (0x93a2762c & ~ 0x9eb0aa53) | (0x9eb0aa53 & ~ 0x93a2762c) | 0x68e427c6 | ~ 0x7ca04f01;  /* 0x100b7ebcc */
    /* 0x100b7ebd0: umull x16, w15, w13 */
    uint64_t v15_ebdc = (0x93a2762c & ~ 0x9eb0aa53) | (0x9eb0aa53 & ~ 0x93a2762c) | 0x68e427c6 | ~ 0x7ca04f01 >> 0x20 + (v15_ebcc - (0x93a2762c & ~ 0x9eb0aa53) | (0x9eb0aa53 & ~ 0x93a2762c) | 0x68e427c6 | ~ 0x7ca04f01 >> 0x20);  /* 0x100b7ebdc */
    *(uint64_t *)((sp - 0x2) + 0xc44) = (0x761eb947 == v15_ebdc ? 1 : 0);  /* 0x100b7ebe8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xad0)) + (0x761eb947 == v15_ebdc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7ebf8 */
    /* 0x100b7ec18: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2294) = 0x1;  /* 0x100b7ec3c */
    *(uint64_t *)((sp - 0x2) + 0x2284) = ((0xa7f929fa / 0x447b54a8) & 0x47901598 + 0x66b6da97 | 0xaea137bd < 0x42c49aa7 ? 1 : 0);  /* 0x100b7ec88 */
    uint64_t v14_ec90 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2110)) + ((0xa7f929fa / 0x447b54a8) & 0x47901598 + 0x66b6da97 | 0xaea137bd < 0x42c49aa7 ? 1 : 0));  /* 0x100b7ec90 */
    goto *(v14_ec90);  /* unresolved indirect jump */  /* 0x100b7ec98 */
    *(uint64_t *)((sp - 0x2) + 0x2274) = ((*(uint64_t *)((sp - 0x2) + 0xd0)) == 0x0 ? 1 : 0);  /* 0x100b7eca8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2100)) + ((*(uint64_t *)((sp - 0x2) + 0xd0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7ecc0 */
    uint64_t v11_ed14 = (0x551195d1 & ~ 0x537b5a9) | ~ 0x5537b5f9 & 0x1e055014 | (0x551195d1 & ~ 0x537b5a9) | ~ 0x5537b5f9 & ~ 0x1e055014 ^ 0x2ba3bfaa;  /* 0x100b7ed14 */
    uint64_t v12_ed3c = (v11_ed14 | ~ (0x551195d1 & ~ 0x537b5a9) | ~ 0x5537b5f9 | ~ 0x35a6efbe) | ~ 0xc033b3c5 * (v11_ed14 | ~ (0x551195d1 & ~ 0x537b5a9) | ~ 0x5537b5f9 | ~ 0x35a6efbe) & ~ 0xc033b3c5;  /* 0x100b7ed3c */
    uint64_t v10_ed48 = (v11_ed14 | ~ (0x551195d1 & ~ 0x537b5a9) | ~ 0x5537b5f9 | ~ 0x35a6efbe) | 0xc033b3c5 madd (v11_ed14 | ~ (0x551195d1 & ~ 0x537b5a9) | ~ 0x5537b5f9 | ~ 0x35a6efbe) & 0xc033b3c5;  /* 0x100b7ed48 */
    *(uint64_t *)((sp - 0x2) + 0x2264) = ((v10_ed48 + 0x34a6f015) > 0x83681677 ? 1 : 0);  /* 0x100b7ed68 */
    uint64_t v14_eda4 = (0x87f1c271 / 0xef5a76e) | 0x4f43f0eb ^ 0x5f6b5082 + (0x6cc394fd & ~ (0x87f1c271 / 0xef5a76e) | 0x4f43f0eb ^ 0x5f6b5082 ^ 0x6cc394fd - 0x6cc394fd);  /* 0x100b7eda4 */
    *(uint64_t *)((sp - 0x2) + 0x2254) = (v14_eda4 == 0xbc684b97 ? 1 : 0);  /* 0x100b7edb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x20e0)) + (v14_eda4 == 0xbc684b97 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7edc0 */
    id r_edcc = objc_msgSend(t_9bd8, *(uint64_t *)((sp - 0x2) + 0xe0));  /* 0x100b7edcc */
    _objc_retainAutoreleasedReturnValue(r_edcc);  /* 0x100b7edd4 */
    *(uint64_t *)((sp - 0x2) + 0x2234) = 0x1;  /* 0x100b7ede4 */
    /* 0x100b7ee20: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x2224) = 0x1;  /* 0x100b7ee30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x20b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7ee40 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0;  /* 0x100b7ee48 */
    *(uint64_t *)((sp - 0x2) + 0x1f14) = ((0x8dfcff19 & ~ 0xdfcba18) + 0xbc8dbab3 & 0xefd9659a * 0x61a32df6 > 0x2232a618 ? 1 : 0);  /* 0x100b7eeac */
    /* 0x100b7eeec: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1f04) = ((0x13fba2dc & ~ 0x13fba2dc) > 0xc93f15e7 ? 1 : 0);  /* 0x100b7ef08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1d90)) + ((0x13fba2dc & ~ 0x13fba2dc) > 0xc93f15e7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7ef18 */
    *(uint64_t *)((sp - 0x2) + 0x1e84) = 0x1;  /* 0x100b7ef20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1d10)) + 0x8));  /* unresolved indirect jump */  /* 0x100b7ef30 */
    *(uint64_t *)((sp - 0x2) + 0x2644) = ((0x1df3f2bd / 0xe414104d) ^ 0x4a3fd5b + 0x16d719bf6 > 0x37cf2de4 ? 1 : 0);  /* 0x100b7ef88 */
    *(uint64_t *)((sp - 0x2) + 0x2634) = ((0x646a9894550e2f41 & ~ 0xa65638ad) - 0xa25010ac != 0x239bf730 ? 1 : 0);  /* 0x100b7efe4 */
    uint64_t v14_efec = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x24c0)) + ((0x646a9894550e2f41 & ~ 0xa65638ad) - 0xa25010ac != 0x239bf730 ? 1 : 0));  /* 0x100b7efec */
    goto *(v14_efec);  /* unresolved indirect jump */  /* 0x100b7eff4 */
    *(uint64_t *)((sp - 0x2) + 0x2624) = (0 > 0x20 ? 1 : 0);  /* 0x100b7f004 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x24b0)) + (0 > 0x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7f018 */
    uint64_t v8_f068 = (0xa5fe68cc & ~ 0x9f9049bd) | (0x9f9049bd & ~ 0xa5fe68cc) ^ (0xa5fe68cc & ~ 0x9b34cfcb) | (0x9b34cfcb & ~ 0xa5fe68cc) | ~ (0x9f9049bd | ~ 0x9b34cfcb);  /* 0x100b7f068 */
    /* 0x100b7f080: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xb64) = ((v8_f068 | 0xff4df463) >> 0x3f ^ 0xbfc6db6b < 0xd0654a8e ? 1 : 0);  /* 0x100b7f0a4 */
    uint64_t v8_f0ac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x9f0)) + ((v8_f068 | 0xff4df463) >> 0x3f ^ 0xbfc6db6b < 0xd0654a8e ? 1 : 0));  /* 0x100b7f0ac */
    goto *(v8_f0ac);  /* unresolved indirect jump */  /* 0x100b7f0b4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc8));  /* 0x100b7f0bc */
    _objc_release(0x407fcda1);  /* 0x100b7f0c4 */
    uint64_t v8_f154 = (0x82c30401 | ~ (0x32c774c6 | ~ (0xef3af7ff | ~ 0x4f333d83)) madd (0x32c774c6 & ~ (0xef3af7ff | ~ 0x4f333d83))) & ~ (0x32c774c6 | ~ (0xef3af7ff | ~ 0x4f333d83)) madd (0x32c774c6 & ~ (0xef3af7ff | ~ 0x4f333d83)) & ~ 0x7d3cfbfe;  /* 0x100b7f154 */
    *(uint64_t *)((sp - 0x2) + 0xb94) = (v8_f154 > 0xc5467bde ? 1 : 0);  /* 0x100b7f168 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xa20)) + (v8_f154 > 0xc5467bde ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7f17c */
    *(uint64_t *)((sp - 0x2) + 0x18d4) = ((0x5480059 & ~ (0xd50aee26 | ~ 0x69d59447409c5908 + 0x69d59447409c5908) + 0x1) | ~ 0x25dc20d9 >= 0xf50df323 ? 1 : 0);  /* 0x100b7f1f0 */
    uint64_t v8_f1f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1760)) + ((0x5480059 & ~ (0xd50aee26 | ~ 0x69d59447409c5908 + 0x69d59447409c5908) + 0x1) | ~ 0x25dc20d9 >= 0xf50df323 ? 1 : 0));  /* 0x100b7f1f8 */
    goto *(v8_f1f8);  /* unresolved indirect jump */  /* 0x100b7f200 */
    uint64_t v10_f254 = ((0x26f5b223 / 0x93c8d9e0) ^ 0xddf3258e | 0xe67a384c & ~ (0x26f5b223 / 0x93c8d9e0) ^ 0xddf3258e ^ 0xe67a384c > 0x18bc0c20 ? 1 : 0);  /* 0x100b7f254 */
    *(uint64_t *)((sp - 0x2) + 0x2964) = v10_f254;  /* 0x100b7f258 */
    /* 0x100b7f290: umull x14, w14, w12 */
    uint64_t v14_f29c = ((0x8e95af8 / 0x39fa22b3) & 0xb22eadbb + (0x8e95af8 / 0x39fa22b3) | 0xb22eadbb + 0x8d6402e7 >> 0x3e < 0xfbb9829a ? 1 : 0);  /* 0x100b7f29c */
    *(uint64_t *)((sp - 0x2) + 0x2954) = v14_f29c;  /* 0x100b7f2a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x27e0)) + v14_f29c));  /* unresolved indirect jump */  /* 0x100b7f2b0 */
    _objc_release(0x57bb54d4);  /* 0x100b7f2b8 */
    /* 0x100b7f2f0: umull x8, w8, w9 */
    _objc_release(0x57bb54d4);  /* 0x100b7f310 */
    *(uint64_t *)((sp - 0x2) + 0xbb4) = 0x0;  /* 0x100b7f314 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xa40)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7f324 */
    *(uint64_t *)((sp - 0x2) + 0xb34) = 0x0;  /* 0x100b7f378 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x9c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7f388 */
    /* 0x100b7f3d0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1964) = 0x1;  /* 0x100b7f3e8 */
    *(uint64_t *)((sp - 0x2) + 0x1954) = 0x1;  /* 0x100b7f43c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x17e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7f44c */
    *(uint64_t *)((sp - 0x2) + 0x2184) = ((0xd25bf62f & ~ (0xe573a890 & ~ 0xb641e252)) | (0xe573a890 & ~ 0xb641e252) & ~ 0xd25bf62f == 0x2611d587 ? 1 : 0);  /* 0x100b7f4c4 */
    uint64_t v8_f4cc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2010)) + ((0xd25bf62f & ~ (0xe573a890 & ~ 0xb641e252)) | (0xe573a890 & ~ 0xb641e252) & ~ 0xd25bf62f == 0x2611d587 ? 1 : 0));  /* 0x100b7f4cc */
    goto *(v8_f4cc);  /* unresolved indirect jump */  /* 0x100b7f4d8 */
    _objc_release(0x0);  /* 0x100b7f4e0 */
    uint64_t v8_f51c = (0xa1352ce7 & ~ (0x5b7ae752 & ~ 0x6e441fa2) - 0x4e6eeefc) | (0x5b7ae752 & ~ 0x6e441fa2) - 0x4e6eeefc & ~ 0xa1352ce7 ^ (0xa1352ce7 & ~ 0x3f19ba4) | (0x3f19ba4 & ~ 0xa1352ce7);  /* 0x100b7f51c */
    _objc_release(0x0);  /* 0x100b7f534 */
    *(uint64_t *)((sp - 0x2) + 0x2174) = (v8_f51c < 0x23dc8ef ? 1 : 0);  /* 0x100b7f538 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2000)) + (v8_f51c < 0x23dc8ef ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7f550 */
    *(uint64_t *)((sp - 0x2) + 0x2154) = ((0x40000008 | ~ (0x40000008 | ~ 0xe761d71d)) | 0x7ed41eee == 0x169f80df ? 1 : 0);  /* 0x100b7f5c0 */
    *(uint64_t *)((sp - 0x2) + 0x2144) = 0x1;  /* 0x100b7f614 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1fd0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7f624 */
    *(uint64_t *)((sp - 0x2) + 0x2124) = 0;  /* 0x100b7f628 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0x1fb0)));  /* unresolved indirect jump */  /* 0x100b7f644 */
    _objc_release(0x353ef8f0);  /* 0x100b7f64c */
    _objc_release(0x3f19ba4);  /* 0x100b7f654 */
    /* 0x100b7f658: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x20) = q0;  /* 0x100b7f65c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x28) = q0;  /* 0x100b7f65c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0) = q0;  /* 0x100b7f660 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x8) = q0;  /* 0x100b7f660 */
    _objc_retain(0x0);  /* 0x100b7f668 */
    _objc_release(0x353ef8f0);  /* 0x100b7f6a4 */
    _objc_release(0x3f19ba4);  /* 0x100b7f6ac */
    /* 0x100b7f6b0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x20) = q0;  /* 0x100b7f6b4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x28) = q0;  /* 0x100b7f6b4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0) = q0;  /* 0x100b7f6b8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x8) = q0;  /* 0x100b7f6b8 */
    _objc_retain(0x0);  /* 0x100b7f6c0 */
    *(uint64_t *)((sp - 0x2) + 0x2114) = 0x0;  /* 0x100b7f6c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1fa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7f6d4 */
    *(uint64_t *)(sp - 0x2) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100b7f6f0 */
    id r_f6f8 = [0x0 countByEnumeratingWithState:(sp - 0x2) + 0x2 + 0xab0 objects:frame + 0x0 count:0x10];  /* 0x100b7f6f8 */
    *(uint64_t *)((sp - 0x2) + 0x88) = r_f6f8;  /* 0x100b7f6fc */
    uint64_t v9_f750 = (0x4f3db17 | ~ 0x2412f7da) & 0xd26f2995 | (0x4f3db17 | ~ 0x2412f7da) & ~ 0xd26f2995 ^ 0xe2479839 | ~ (0x4f3db17 | ~ 0x2412f7da) | ~ 0x3028b1ac;  /* 0x100b7f750 */
    /* 0x100b7f75c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2104) = ((v9_f750 >> 0x3e) + (v9_f750 >> 0x3e) ^ 0x0 - 0x95a99fb < 0x7c933740 ? 1 : 0);  /* 0x100b7f78c */
    uint64_t v9_f794 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1f90)) + ((v9_f750 >> 0x3e) + (v9_f750 >> 0x3e) ^ 0x0 - 0x95a99fb < 0x7c933740 ? 1 : 0));  /* 0x100b7f794 */
    goto *(v9_f794);  /* unresolved indirect jump */  /* 0x100b7f7a4 */
    *(uint64_t *)((sp - 0x2) + 0x20f4) = 0x1;  /* 0x100b7f7b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1f80)) + 0x1));  /* unresolved indirect jump */  /* 0x100b7f7c8 */
    /* 0x100b7f808: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x20d4) = 0x0;  /* 0x100b7f820 */
    *(uint64_t *)((sp - 0x2) + 0x20c4) = 0x0;  /* 0x100b7f878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1f50)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7f888 */
    *(uint64_t *)((sp - 0x2) + 0x20b4) = ((*(uint64_t *)((sp - 0x2) + 0x88)) == 0x0 ? 1 : 0);  /* 0x100b7f89c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1f40)) + ((*(uint64_t *)((sp - 0x2) + 0x88)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7f8ac */
    *(uint64_t *)((sp - 0x2) + 0x20a4) = 0;  /* 0x100b7f8b8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0x1f30)));  /* unresolved indirect jump */  /* 0x100b7f8c8 */
    /* 0x100b7f8f8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2094) = ((0x40e8607c | ~ 0x2f041bc2 + 0x7197891a) >> 0x1 >> 0x3a | 0x560003c2 == 0x6168b9e3 ? 1 : 0);  /* 0x100b7f920 */
    uint64_t v10_f928 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1f20)) + ((0x40e8607c | ~ 0x2f041bc2 + 0x7197891a) >> 0x1 >> 0x3a | 0x560003c2 == 0x6168b9e3 ? 1 : 0));  /* 0x100b7f928 */
    goto *(v10_f928);  /* unresolved indirect jump */  /* 0x100b7f930 */
    *(uint64_t *)((sp - 0x2) + 0x38) = *(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x2 + 0xab0 + 0x10));  /* 0x100b7f938 */
    *(uint64_t *)((sp - 0x2) + 0x2064) = 0x1;  /* 0x100b7f940 */
    uint64_t v14_f9a4 = (0x1f18ed17 | ~ 0xfc9028e5) & ~ (0x1f18ed17 & ~ 0xfc9028e5) - 0xb403790c + (0x10add593 & ~ (0x1f18ed17 | ~ 0xfc9028e5) & ~ (0x1f18ed17 & ~ 0xfc9028e5) - 0xb403790c ^ 0x10add593 - 0x10add593);  /* 0x100b7f9a4 */
    *(uint64_t *)((sp - 0x2) + 0x2054) = ((v14_f9a4 | 0x4ddd45f8) > 0x4460029c ? 1 : 0);  /* 0x100b7f9b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ee0)) + ((v14_f9a4 | 0x4ddd45f8) > 0x4460029c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7f9c4 */
    /* 0x100b7fa0c: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1e54) = 0x0;  /* 0x100b7fa2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ce0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7fa40 */
    uint64_t v13_fa60 = (*(uint32_t *)(0x4ddd45f8 + 0xd54) + 0xac652130) & 0x67c8ebb7 + 0x91ede262 - (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ce0)) + 0x0));  /* 0x100b7fa60 */
    uint64_t v13_fa70 = (v13_fa60 - 0x91ede262) ^ (*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ce0)) + (v13_fa60 - 0x91ede262) & (*(uint64_t *)((sp - 0x2) + 0x178 + 0x1ce0));  /* 0x100b7fa70 */
    *(uint64_t *)((sp - 0x2) + 0x22b4) = (v13_fa70 == 0x6ccea05e ? 1 : 0);  /* 0x100b7fa84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2140)) + (v13_fa70 == 0x6ccea05e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b7fa94 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x78));  /* 0x100b7fa9c */
    /* 0x100b7fad4: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x78));  /* 0x100b7faf0 */
    *(uint64_t *)((sp - 0x2) + 0x18f4) = ((0x485e82f3 / 0x4fce0f65) & 0xd86c5d79 + 0xfcf28e35 >> 0x3b < 0x44a5c5be ? 1 : 0);  /* 0x100b7faf4 */
    uint64_t v8_fafc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1780)) + ((0x485e82f3 / 0x4fce0f65) & 0xd86c5d79 + 0xfcf28e35 >> 0x3b < 0x44a5c5be ? 1 : 0));  /* 0x100b7fafc */
    goto *(v8_fafc);  /* unresolved indirect jump */  /* 0x100b7fb04 */
    *(uint64_t *)((sp - 0x2) + 0xb04) = 0x0;  /* 0x100b7fb7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x990)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7fb90 */
    _objc_release(0x353ef8f0);  /* 0x100b7fb98 */
    _objc_release(t_9bd8);  /* 0x100b7fba0 */
    _objc_release(a0);  /* 0x100b7fba8 */
    _objc_release(0x353ef8f0);  /* 0x100b7fbf0 */
    _objc_release(t_9bd8);  /* 0x100b7fbf8 */
    _objc_release(a0);  /* 0x100b7fc00 */
    *(uint64_t *)((sp - 0x2) + 0xaf4) = 0x0;  /* 0x100b7fc04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x980)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7fc14 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b7fc5c;  /* 0x100b7fc2c */
L_100b7fc30:;
    return 0x0;  /* 0x100b7fc58 */
L_100b7fc5c:;
    uint64_t t_fc5c = (uint64_t)___stack_chk_fail(0x0, @selector(countByEnumeratingWithState:objects:count:), (sp - 0x2) + 0x2 + 0xab0);  /* 0x100b7fc5c */
    _objc_release(0x353ef8f0);  /* 0x100b7fc64 */
    _objc_release(0x353ef8f0);  /* 0x100b7fcb4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1924) = 0x0;  /* 0x100b7fcb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x17b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7fcc8 */
    uint64_t v8_fd18 = ((0x9a4a590c / 0x652ce875) madd 0x3919c122 & ~ 0xe0f1a5bb << 0x1 - (0x9a4a590c / 0x652ce875) madd 0x3919c122 ^ 0xe0f1a5bb > 0xd8af1de2 ? 1 : 0);  /* 0x100b7fd18 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1904) = v8_fd18;  /* 0x100b7fd1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1790)) + v8_fd18));  /* unresolved indirect jump */  /* 0x100b7fd2c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe0) = 0;  /* 0x100b7fd34 */
    /* 0x100b7fd60: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1f54) = 0x0;  /* 0x100b7fd78 */
    /* 0x100b7fdb4: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1f44) = 0x0;  /* 0x100b7fdc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1dd0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b7fdd8 */
    uint64_t v9_fe34 = ((0xe9fed7be & ~ 0x81c9124) | 0x101c69000 madd (0xe9fed7be & ~ 0x81c9124) & 0x101c69000 + 0xfb49a3c8 | 0xac177bea < 0xc99cb301 ? 1 : 0);  /* 0x100b7fe34 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a84) = v9_fe34;  /* 0x100b7fe38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2910)) + v9_fe34));  /* unresolved indirect jump */  /* 0x100b7fe48 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe0) = @selector(URL);  /* 0x100b7fe58 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe8) = 0x387dc1a4;  /* 0x100b7fe58 */
    id r_fe5c = [t_9bd8 URL:(sp - 0x2) + 0x2 + 0xab0];  /* 0x100b7fe5c */
    uint64_t t_fe64 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fe5c);  /* 0x100b7fe64 */
    uint64_t v9_fecc = (0x142103a1 | (0x3de32456967777bf & ~ 0x742903e1)) & 0xdd1258c0 | (0x142103a1 | (0x3de32456967777bf & ~ 0x742903e1)) & ~ 0xdd1258c0;  /* 0x100b7fecc */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a74) = ((v9_fecc ^ 0xb0ca4f62) & 0xb4cc2cc0 + (v9_fecc ^ 0xb0ca4f62) | 0xb4cc2cc0 == 0x9992de74 ? 1 : 0);  /* 0x100b7ff00 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a64) = ((0xf1e636d3 & ~ 0xacb6809b) | (0xacb6809b & ~ 0xf1e636d3) | 0x53783817 & 0x8fb5acec * 0x39bc586f < 0xe88c70ba ? 1 : 0);  /* 0x100b7ff4c */
    uint64_t v14_ff54 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x28f0)) + ((0xf1e636d3 & ~ 0xacb6809b) | (0xacb6809b & ~ 0xf1e636d3) | 0x53783817 & 0x8fb5acec * 0x39bc586f < 0xe88c70ba ? 1 : 0));  /* 0x100b7ff54 */
    goto *(v14_ff54);  /* unresolved indirect jump */  /* 0x100b7ff5c */
    /* 0x100b7ffb4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a44) = ((0xfe074345 | ~ 0x3b1b0c86529e39a0 + 0x3b1b0c86529e39a0) + 0x1 >> 0x3f > 0x397ceb4c ? 1 : 0);  /* 0x100b7ffcc */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a34) = 0x0;  /* 0x100b80000 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x28c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b80010 */
    uint64_t t_18 = sub_100a24cf8(t_fe64, @selector(URL), (sp - 0x2) + 0x2 + 0xab0, frame + 0x0, 0x10, a5);  /* 0x100b80018 */
    _objc_release(t_fe64);  /* 0x100b80024 */
    /* 0x100b80074: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a14) = ((0xf3978edf & ~ (0x16b1845a6 | ~ 0xc2859596) & (0xc2858496 | ~ 0x16b1845a6)) >> 0x3d == 0x50a66ffb ? 1 : 0);  /* 0x100b8008c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2a04) = 0x1;  /* 0x100b800dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2890)) + 0x1));  /* unresolved indirect jump */  /* 0x100b800ec */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x29f4) = t_18;  /* 0x100b800f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2880)) + t_18));  /* unresolved indirect jump */  /* 0x100b80104 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe0) = 0;  /* 0x100b8010c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2994) = 0;  /* 0x100b80128 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x178 + 0x2820)));  /* unresolved indirect jump */  /* 0x100b80138 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe0) = 0;  /* 0x100b80140 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x29d4) = 0x0;  /* 0x100b801b4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x29c4) = ((0xabb0d38fbf4df958 & ~ 0x8f7f3da5) << 0x1 - 0xabb0d38f3032c4fd == 0xd4fc5043 ? 1 : 0);  /* 0x100b801fc */
    uint64_t v14_204 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2850)) + ((0xabb0d38fbf4df958 & ~ 0x8f7f3da5) << 0x1 - 0xabb0d38f3032c4fd == 0xd4fc5043 ? 1 : 0));  /* 0x100b80204 */
    goto *(v14_204);  /* unresolved indirect jump */  /* 0x100b8020c */
L_100b80210:;
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1874) = 0x1;  /* 0x100b80278 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1700)) + 0x1));  /* unresolved indirect jump */  /* 0x100b80288 */
    _objc_release(0xa85332c1);  /* 0x100b80290 */
    _objc_release(0xa85332c1);  /* 0x100b802d8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd24) = ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b802e0 */
    uint64_t v8_2e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xbb0)) + ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0));  /* 0x100b802e8 */
    goto *(v8_2e8);  /* unresolved indirect jump */  /* 0x100b802f0 */
    id r_2fc = objc_msgSend(0x0, 0x353ef8f0);  /* 0x100b802fc */
    uint64_t t_304 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2fc);  /* 0x100b80304 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd0) = t_304;  /* 0x100b80308 */
    uint64_t v9_364 = (0xfffa5f77 & ~ 0x236a5957) & ~ 0x2d787eae << 0x1 - (0xfffa5f77 & ~ 0x236a5957) ^ 0x2d787eae & ~ 0x2c278a2a << 0x1 - (0xfffa5f77 & ~ 0x236a5957) & ~ 0x2d787eae << 0x1 - (0xfffa5f77 & ~ 0x236a5957) ^ 0x2d787eae ^ 0x2c278a2a;  /* 0x100b80364 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x22f4) = ((v9_364 * 0xfcf324eb) < 0xaa4a2a02 ? 1 : 0);  /* 0x100b80384 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x22e4) = 0x1;  /* 0x100b803d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2170)) + 0x1));  /* unresolved indirect jump */  /* 0x100b803e0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x22c4) = 0x1;  /* 0x100b8045c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2150)) + 0x1));  /* unresolved indirect jump */  /* 0x100b80474 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0xc8));  /* 0x100b8047c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0xc8));  /* 0x100b804c4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1894) = 0x1;  /* 0x100b804c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1720)) + 0x1));  /* unresolved indirect jump */  /* 0x100b804d8 */
    _objc_release(((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0));  /* 0x100b804e0 */
    _objc_release(((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0));  /* 0x100b80524 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1984) = 0x0;  /* 0x100b80528 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1810)) + 0x0));  /* unresolved indirect jump */  /* 0x100b80538 */
    uint64_t v9_568 = (0x104465ae1 | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1810)) + 0x0))) & ~ (0x104465ae1 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1810)) + 0x0)));  /* 0x100b80568 */
    /* 0x100b80574: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2774) = ((v9_568 >> 0x3c) != 0xa6d5b81b ? 1 : 0);  /* 0x100b8058c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2600)) + ((v9_568 >> 0x3c) != 0xa6d5b81b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8059c */
    id r_5ac = [a0 transactionMetrics:(sp - 0x2) + 0x2 + 0xab0];  /* 0x100b805ac */
    uint64_t t_5b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5ac);  /* 0x100b805b4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd8) = t_5b4;  /* 0x100b805b8 */
    /* 0x100b805f0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2754) = 0x1;  /* 0x100b80614 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2744) = ((0x7ea4d176 & ~ 0x24065780) << 0x1 - 0x5aa286f6 | 0xf40d0ee8 ^ 0x2296bab6 | ~ 0x967eeab9 < 0x910d60c6 ? 1 : 0);  /* 0x100b8065c */
    uint64_t v14_664 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x25d0)) + ((0x7ea4d176 & ~ 0x24065780) << 0x1 - 0x5aa286f6 | 0xf40d0ee8 ^ 0x2296bab6 | ~ 0x967eeab9 < 0x910d60c6 ? 1 : 0));  /* 0x100b80664 */
    goto *(v14_664);  /* unresolved indirect jump */  /* 0x100b8066c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe0) = t_5b4;  /* 0x100b80674 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2604) = 0x0;  /* 0x100b80704 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x25f4) = ((0x679e1e7d | ~ 0x638506bffd2cffb + 0x638506bffd2cffb) + 0x1 < 0xb0f71757 ? 1 : 0);  /* 0x100b8074c */
    uint64_t v15_754 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2480)) + ((0x679e1e7d | ~ 0x638506bffd2cffb + 0x638506bffd2cffb) + 0x1 < 0xb0f71757 ? 1 : 0));  /* 0x100b80754 */
    goto *(v15_754);  /* unresolved indirect jump */  /* 0x100b8075c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2664) = 0x0;  /* 0x100b807b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x24f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b807c4 */
    _objc_release(((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0));  /* 0x100b807cc */
    _objc_release(((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0));  /* 0x100b80810 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x15a4) = ((0xbffb5bd9 / 0x15c71cb3) ^ 0xb4b00 & 0x10b5b14 > 0x43038719 ? 1 : 0);  /* 0x100b80814 */
    uint64_t v8_81c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1430)) + ((0xbffb5bd9 / 0x15c71cb3) ^ 0xb4b00 & 0x10b5b14 > 0x43038719 ? 1 : 0));  /* 0x100b8081c */
    goto *(v8_81c);  /* unresolved indirect jump */  /* 0x100b80824 */
    _objc_release(0xa85332c1);  /* 0x100b8082c */
    uint64_t v8_840 = ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0) + 0x82ff37d9;  /* 0x100b80840 */
    uint64_t v8_848 = (v8_840 - 0x6ad82b04) - ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80848 */
    uint64_t v8_86c = (0x32011d3a & ~ (v8_848 | 0x353ef8f0) madd (v8_848 & 0x353ef8f0)) | (v8_848 | 0x353ef8f0) madd (v8_848 & 0x353ef8f0) & ~ 0x32011d3a;  /* 0x100b8086c */
    _objc_release(0xa85332c1);  /* 0x100b80890 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1574) = ((v8_86c + 0x0) - (0x0 & v8_86c) < 0x52f26bdf ? 1 : 0);  /* 0x100b80894 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1400)) + ((v8_86c + 0x0) - (0x0 & v8_86c) < 0x52f26bdf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b808a4 */
    uint64_t v8_8ec = (0x10c5fc2f7 | ~ 0x5e49e786) & ~ (0x10c5fc2f7 & ~ 0x5e49e786) & 0xdeb6f0e | (0x10c5fc2f7 | ~ 0x5e49e786) & ~ (0x10c5fc2f7 & ~ 0x5e49e786) & ~ 0xdeb6f0e;  /* 0x100b808ec */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe54) = ((v8_8ec ^ 0x24143208) | 0xd26acdf7 < 0x7468a3ac ? 1 : 0);  /* 0x100b80918 */
    /* 0x100b8095c: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe44) = ((0x98dad483 | ~ 0x2a9c6ca2) & 0xbadefca3 >> 0x3b ^ 0xf2d0a07 | 0xf05251a8 < 0xafdee5e3 ? 1 : 0);  /* 0x100b80974 */
    uint64_t v14_97c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xcd0)) + ((0x98dad483 | ~ 0x2a9c6ca2) & 0xbadefca3 >> 0x3b ^ 0xf2d0a07 | 0xf05251a8 < 0xafdee5e3 ? 1 : 0));  /* 0x100b8097c */
    goto *(v14_97c);  /* unresolved indirect jump */  /* 0x100b80984 */
    uint64_t v11_9b8 = (0x3284ee51 & ~ (0x146479f2 | ~ 0x763bcb10 + 0x763bcb10) + 0x1) | (0x146479f2 | ~ 0x763bcb10 + 0x763bcb10) + 0x1 & ~ 0x3284ee51;  /* 0x100b809b8 */
    uint64_t v11_9c8 = (v11_9b8 ^ (0x3284ee51 & ~ 0x101c6a000) | (0x101c6a000 & ~ 0x3284ee51)) | ~ (0x146479f2 | ~ 0x763bcb10 + 0x763bcb10) + 0x1 | ~ 0x101c6a000;  /* 0x100b809c8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2824) = ((v11_9c8 + 0x10679405d) < 0x4322e72d ? 1 : 0);  /* 0x100b809ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x26b0)) + ((v11_9c8 + 0x10679405d) < 0x4322e72d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b809fc */
    _objc_release(((0xbffb5bd9 / 0x15c71cb3) ^ 0xb4b00 & 0x10b5b14 > 0x43038719 ? 1 : 0));  /* 0x100b80a04 */
    uint64_t v9_a28 = (0x9d6a1c28 / 0xb664177c) + 0xa85332c1 - 0x32011d3a - 0xa85332c1 & ~ ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80a28 */
    uint64_t v10_a2c = (0x9d6a1c28 / 0xb664177c) + 0xa85332c1 - 0x32011d3a - 0xa85332c1 | ~ ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80a2c */
    uint64_t v10_a38 = (0x9d6a1c28 / 0xb664177c) + 0xa85332c1 - 0x32011d3a - 0xa85332c1 & ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80a38 */
    uint64_t v8_a3c = (0x9d6a1c28 / 0xb664177c) + 0xa85332c1 - 0x32011d3a - 0xa85332c1 | ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80a3c */
    _objc_release(((0xbffb5bd9 / 0x15c71cb3) ^ 0xb4b00 & 0x10b5b14 > 0x43038719 ? 1 : 0));  /* 0x100b80a64 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2984) = ((v8_a3c madd v10_a38) | 0xeea39eeb > 0x62fee6eb ? 1 : 0);  /* 0x100b80a68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2810)) + ((v8_a3c madd v10_a38) | 0xeea39eeb > 0x62fee6eb ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80a78 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd64) = 0x1;  /* 0x100b80a90 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd54) = ((0xb43c7ce2 | ~ 0xea2d1a0deeff56d + 0xea2d1a1b09027fd) + 0x1 < 0x5b64eb16 ? 1 : 0);  /* 0x100b80ad4 */
    uint64_t v14_adc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xbe0)) + ((0xb43c7ce2 | ~ 0xea2d1a0deeff56d + 0xea2d1a1b09027fd) + 0x1 < 0x5b64eb16 ? 1 : 0));  /* 0x100b80adc */
    goto *(v14_adc);  /* unresolved indirect jump */  /* 0x100b80ae4 */
    _objc_release(0xa85332c1);  /* 0x100b80aec */
    /* 0x100b80b0c: umull x8, w8, w9 */
    _objc_release(0xa85332c1);  /* 0x100b80b2c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd84) = ((0x38244001 ubfx 0x3d) - 0x32011d3a > 0xb428045b ? 1 : 0);  /* 0x100b80b30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xc10)) + ((0x38244001 ubfx 0x3d) - 0x32011d3a > 0xb428045b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80b40 */
    _objc_release(0xa85332c1);  /* 0x100b80b48 */
    uint64_t v8_b88 = (0x353ef8f0 & ~ (0x3afd2f73 & ~ 0x64774e20 - 0x998790c6)) | (0x3afd2f73 & ~ 0x64774e20 - 0x998790c6) & ~ 0x353ef8f0 ^ (0x353ef8f0 & ~ 0x32011d3a) | (0x32011d3a & ~ 0x353ef8f0);  /* 0x100b80b88 */
    uint64_t v9_b94 = (v8_b88 | ~ (0x3afd2f73 & ~ 0x64774e20 - 0x998790c6) | ~ 0x32011d3a) & ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80b94 */
    uint64_t v8_b98 = (v8_b88 | ~ (0x3afd2f73 & ~ 0x64774e20 - 0x998790c6) | ~ 0x32011d3a) | ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80b98 */
    _objc_release(0xa85332c1);  /* 0x100b80bc0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2394) = ((v9_b94 + v8_b98) + 0xef03fa37 < 0xb015b4dc ? 1 : 0);  /* 0x100b80bc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2220)) + ((v9_b94 + v8_b98) + 0xef03fa37 < 0xb015b4dc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80bd4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0xc8));  /* 0x100b80bdc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0xc8));  /* 0x100b80c2c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xc14) = ((0x128736002 | ~ 0x32011d3a) | ~ 0x13a737d3a < 0x10f8a20 ? 1 : 0);  /* 0x100b80c30 */
    uint64_t v8_c38 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xaa0)) + ((0x128736002 | ~ 0x32011d3a) | ~ 0x13a737d3a < 0x10f8a20 ? 1 : 0));  /* 0x100b80c38 */
    goto *(v8_c38);  /* unresolved indirect jump */  /* 0x100b80c40 */
    _objc_release(0x353ef8f0);  /* 0x100b80c48 */
    uint64_t v9_c78 = (0x5584d3ef & ~ 0x67907397) | ~ (0x5584d3ef | ~ 0x67907397) & ~ 0xa85332c1 * (0xa85332c1 & (0x5584d3ef & ~ 0x67907397) | ~ (0x5584d3ef | ~ 0x67907397));  /* 0x100b80c78 */
    uint64_t v8_c84 = (0xa85332c1 | ~ (0x5584d3ef & ~ 0x67907397) | ~ (0x5584d3ef | ~ 0x67907397)) madd (0xa85332c1 & ~ (0x5584d3ef & ~ 0x67907397) | ~ (0x5584d3ef | ~ 0x67907397));  /* 0x100b80c84 */
    /* 0x100b80c90: umull x8, w8, w9 */
    uint64_t v9_c98 = ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0) | ~ (v8_c84 >> 0x3c);  /* 0x100b80c98 */
    _objc_release(0x353ef8f0);  /* 0x100b80cb8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x21a4) = ((v8_c84 >> 0x3c) + v9_c98 + 0x1 < 0x96eae64a ? 1 : 0);  /* 0x100b80cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2030)) + ((v8_c84 >> 0x3c) + v9_c98 + 0x1 < 0x96eae64a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80ccc */
    /* 0x100b80cfc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2314) = ((0xa0449436 & ~ 0xa09cedde) - (0xa09cedde & ~ 0xa0449436) >> 0x3d + 0xcc258d7 | 0x87ed5b9c == 0xa150dcfd ? 1 : 0);  /* 0x100b80d2c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2304) = 0x0;  /* 0x100b80d78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x2190)) + 0x0));  /* unresolved indirect jump */  /* 0x100b80d88 */
    _objc_release(0xa85332c1);  /* 0x100b80d90 */
    uint64_t v9_db0 = ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0) & ~ 0xfddfffec;  /* 0x100b80db0 */
    uint64_t v8_db4 = 0xfddfffec & ~ ((0x2a2d6d06 & ~ 0xff25f92c) | (0xff25f92c & ~ 0x2a2d6d06) - 0xe8d2c18 + 0x531c3ae0 | 0x8193027f <= 0x32011d3a ? 1 : 0);  /* 0x100b80db4 */
    uint64_t v8_dd4 = (v9_db0 | v8_db4) & ~ 0x0 - (0x0 & ~ (v9_db0 | v8_db4)) & ~ 0x353ef8f0 | ~ (v9_db0 | v8_db4) & ~ 0x0 - (0x0 & ~ (v9_db0 | v8_db4)) | 0x353ef8f0;  /* 0x100b80dd4 */
    _objc_release(0xa85332c1);  /* 0x100b80dec */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2464) = (v8_dd4 < 0x156d1e2d ? 1 : 0);  /* 0x100b80df0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x22f0)) + (v8_dd4 < 0x156d1e2d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80e00 */
    _objc_release(0x0);  /* 0x100b80e08 */
    /* 0x100b80e28: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100b80e58 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1e44) = ((0x32011d3a & ~ 0xffffffff65add005 - 0x32011d3a + 0xffffffff57accd3f) < 0x813e2e28 ? 1 : 0);  /* 0x100b80e5c */
    uint64_t v8_e64 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x1cd0)) + ((0x32011d3a & ~ 0xffffffff65add005 - 0x32011d3a + 0xffffffff57accd3f) < 0x813e2e28 ? 1 : 0));  /* 0x100b80e64 */
    goto *(v8_e64);  /* unresolved indirect jump */  /* 0x100b80e6c */
    uint64_t v10_ea4 = (0x8d304315 / 0xfa1321ae) ^ 0xc110c16 & 0x7e9d2f7e & ~ v8_e64 * (v8_e64 & ~ (0x8d304315 / 0xfa1321ae) ^ 0xc110c16 & 0x7e9d2f7e);  /* 0x100b80ea4 */
    uint64_t v9_eb0 = (0x8d304315 / 0xfa1321ae) ^ 0xc110c16 & 0x7e9d2f7e | v8_e64 madd (0x8d304315 / 0xfa1321ae) ^ 0xc110c16 & 0x7e9d2f7e & v8_e64;  /* 0x100b80eb0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x2334) = (v9_eb0 > 0xa902aa0a ? 1 : 0);  /* 0x100b80ec4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x21c0)) + (v9_eb0 > 0xa902aa0a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80ed4 */
    _objc_release(0xa85332c1);  /* 0x100b80edc */
    /* 0x100b80efc: umull x8, w8, w9 */
    _objc_release(0xa85332c1);  /* 0x100b80f30 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xe74) = ((0x32011d3a & ~ 0x32011d3a) < 0xab15ce44 ? 1 : 0);  /* 0x100b80f34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0xd00)) + ((0x32011d3a & ~ 0x32011d3a) < 0xab15ce44 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b80f44 */
    _objc_release(0x353ef8f0);  /* 0x100b80f4c */
    uint64_t v9_f80 = (0x5a0e8e59 & ~ 0x44bf8a9a) + 0xd11779f6 | ~ ((0x32011d3a & ~ 0x32011d3a) < 0xab15ce44 ? 1 : 0) * (0x5a0e8e59 & ~ 0x44bf8a9a) + 0xd11779f6 & ~ ((0x32011d3a & ~ 0x32011d3a) < 0xab15ce44 ? 1 : 0);  /* 0x100b80f80 */
    uint64_t v8_f8c = (0x5a0e8e59 & ~ 0x44bf8a9a) + 0xd11779f6 | ((0x32011d3a & ~ 0x32011d3a) < 0xab15ce44 ? 1 : 0) madd (0x5a0e8e59 & ~ 0x44bf8a9a) + 0xd11779f6 & ((0x32011d3a & ~ 0x32011d3a) < 0xab15ce44 ? 1 : 0);  /* 0x100b80f8c */
    _objc_release(0x353ef8f0);  /* 0x100b80fb4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xb54) = ((v8_f8c & ~ 0xa85332c1) << 0x1 - (v8_f8c ^ 0xa85332c1) != 0xe1e66fc5 ? 1 : 0);  /* 0x100b80fb8 */
    uint64_t v8_fc0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x178 + 0x9e0)) + ((v8_f8c & ~ 0xa85332c1) << 0x1 - (v8_f8c ^ 0xa85332c1) != 0xe1e66fc5 ? 1 : 0));  /* 0x100b80fc0 */
    goto *(v8_fc0);  /* unresolved indirect jump */  /* 0x100b80fc8 */
}
