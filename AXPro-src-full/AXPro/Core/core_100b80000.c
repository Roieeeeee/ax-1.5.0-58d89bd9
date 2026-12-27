// C / non-method helpers around 0x100b80000 (6 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100b80fcc..0x100b84564 (3430 insns) ----
uint64_t sub_100b80fcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe10];
    uint64_t r_2fc4;
    uint64_t r_3664;
    uint64_t t_1b24;
    uint64_t t_28e8;
    uint64_t t_2fb4;
    uint64_t t_3e4c;
    uint64_t t_3f3c;
    uint64_t t_4114;
    uint64_t v10_19dc;
    uint64_t v10_1a1c;
    uint64_t v10_2a34;
    uint64_t v10_2e00;
    uint64_t v10_3764;
    uint64_t v10_4190;
    uint64_t v10_43c0;
    uint64_t v11_2950;
    uint64_t v11_3138;
    uint64_t v11_3164;
    uint64_t v11_32d0;
    uint64_t v11_3370;
    uint64_t v11_3650;
    uint64_t v11_36c0;
    uint64_t v11_3fac;
    uint64_t v11_3fb8;
    uint64_t v11_4184;
    uint64_t v11_4328;
    uint64_t v12_19d8;
    uint64_t v12_2dfc;
    uint64_t v13_2944;
    uint64_t v13_34fc;
    uint64_t v13_3aec;
    uint64_t v14_29b4;
    uint64_t v14_2b84;
    uint64_t v14_37e0;
    uint64_t v14_38a0;
    uint64_t v14_3bf0;
    uint64_t v14_445c;
    uint64_t v15_2cac;
    uint64_t v15_3888;
    uint64_t v15_4450;
    uint64_t v8_1b6c;
    uint64_t v8_1bf4;
    uint64_t v8_1cb4;
    uint64_t v8_1d9c;
    uint64_t v8_20c0;
    uint64_t v8_2180;
    uint64_t v8_22c4;
    uint64_t v8_2354;
    uint64_t v8_23d8;
    uint64_t v8_2454;
    uint64_t v8_2620;
    uint64_t v8_2704;
    uint64_t v8_27d0;
    uint64_t v8_2a40;
    uint64_t v8_3100;
    uint64_t v8_3490;
    uint64_t v9_1be8;
    uint64_t v9_1d7c;
    uint64_t v9_22b8;
    uint64_t v9_2f08;
    uint64_t v9_36cc;
    uint64_t v9_3cb4;
    uint64_t v9_3f18;
    uint64_t v9_43d4;
L_100b80fcc:;
    *(uint64_t *)(frame + 0xde8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b81000 */
    *(uint64_t *)(frame + 0xcd8) = 0x101c73840;  /* 0x100b81010 */
    *(uint64_t *)(frame + 0xcd4) = 0xac55;  /* 0x100b81018 */
    *(uint64_t *)(frame + 0xcc8) = 0x101d37108;  /* 0x100b8102c */
    *(uint64_t *)(frame + 0xcb8) = 0x101d37118;  /* 0x100b81030 */
    *(uint64_t *)(frame + 0xca8) = 0x101c73840;  /* 0x100b81038 */
    *(uint64_t *)(frame + 0xca4) = 0xac58;  /* 0x100b81040 */
    *(uint64_t *)(frame + 0xc98) = 0x101d37128;  /* 0x100b8104c */
    *(uint64_t *)(frame + 0xc88) = 0x101d37138;  /* 0x100b81058 */
    *(uint64_t *)(frame + 0xc78) = 0x101c73840;  /* 0x100b8105c */
    *(uint64_t *)(frame + 0xc74) = 0xac5c;  /* 0x100b81064 */
    *(uint64_t *)(frame + 0xc68) = 0x101d37148;  /* 0x100b81070 */
    *(uint64_t *)(frame + 0xc58) = 0x101d37158;  /* 0x100b8107c */
    *(uint64_t *)(frame + 0xc48) = 0x101d37168;  /* 0x100b81088 */
    *(uint64_t *)(frame + 0xc38) = 0x101d37178;  /* 0x100b81094 */
    *(uint64_t *)(frame + 0xc28) = 0x101d37188;  /* 0x100b810a0 */
    *(uint64_t *)(frame + 0xc18) = 0x101c73840;  /* 0x100b810a4 */
    *(uint64_t *)(frame + 0xc14) = 0xac63;  /* 0x100b810ac */
    *(uint64_t *)(frame + 0xc08) = 0x101d37198;  /* 0x100b810b8 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d371a8;  /* 0x100b810c4 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d371b8;  /* 0x100b810d0 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d371c8;  /* 0x100b810dc */
    *(uint64_t *)(frame + 0xbc8) = 0x101c73840;  /* 0x100b810e0 */
    *(uint64_t *)(frame + 0xbc4) = 0xac69;  /* 0x100b810e8 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d371d8;  /* 0x100b810f4 */
    *(uint64_t *)(frame + 0xba8) = 0x101c73840;  /* 0x100b810f8 */
    *(uint64_t *)(frame + 0xba4) = 0xac6b;  /* 0x100b81100 */
    *(uint64_t *)(frame + 0xb98) = 0x101d371e8;  /* 0x100b8110c */
    *(uint64_t *)(frame + 0xb88) = 0x101d371f8;  /* 0x100b81118 */
    *(uint64_t *)(frame + 0xb78) = 0x101c73840;  /* 0x100b8111c */
    *(uint64_t *)(frame + 0xb74) = 0xacfc;  /* 0x100b81124 */
    *(uint64_t *)(frame + 0xb68) = 0x101c73840;  /* 0x100b81128 */
    *(uint64_t *)(frame + 0xb64) = 0xac6f;  /* 0x100b81130 */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100b81134 */
    *(uint64_t *)(frame + 0xb54) = 0xac70;  /* 0x100b8113c */
    *(uint64_t *)(frame + 0xb48) = 0x101c73840;  /* 0x100b81140 */
    *(uint64_t *)(frame + 0xb44) = 0xac72;  /* 0x100b81148 */
    *(uint64_t *)(frame + 0xb38) = 0x101d37208;  /* 0x100b81154 */
    *(uint64_t *)(frame + 0xb28) = 0x101d37218;  /* 0x100b81160 */
    *(uint64_t *)(frame + 0xb18) = 0x101d37228;  /* 0x100b8116c */
    *(uint64_t *)(frame + 0xb08) = 0x101d37238;  /* 0x100b81178 */
    *(uint64_t *)(frame + 0xaf8) = 0x101d37248;  /* 0x100b81184 */
    *(uint64_t *)(frame + 0xae8) = 0x101c73840;  /* 0x100b81188 */
    *(uint64_t *)(frame + 0xae4) = 0xac78;  /* 0x100b81190 */
    *(uint64_t *)(frame + 0xad8) = 0x101d37258;  /* 0x100b8119c */
    *(uint64_t *)(frame + 0xac8) = 0x101d37268;  /* 0x100b811a8 */
    *(uint64_t *)(frame + 0xab8) = 0x101c73840;  /* 0x100b811ac */
    *(uint64_t *)(frame + 0xab4) = 0xac7b;  /* 0x100b811b4 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d37278;  /* 0x100b811c0 */
    *(uint64_t *)(frame + 0xa98) = 0x101d37288;  /* 0x100b811cc */
    *(uint64_t *)(frame + 0xa88) = 0x101d37298;  /* 0x100b811d8 */
    *(uint64_t *)(frame + 0xa78) = 0x101d372a8;  /* 0x100b811e4 */
    *(uint64_t *)(frame + 0xa68) = 0x101c73840;  /* 0x100b811e8 */
    *(uint64_t *)(frame + 0xa64) = 0xac81;  /* 0x100b811f0 */
    *(uint64_t *)(frame + 0xa58) = 0x101d372b8;  /* 0x100b811fc */
    *(uint64_t *)(frame + 0xa48) = 0x101d372c8;  /* 0x100b81208 */
    *(uint64_t *)(frame + 0xa38) = 0x101d372d8;  /* 0x100b81214 */
    *(uint64_t *)(frame + 0xa28) = 0x101c73840;  /* 0x100b81218 */
    *(uint64_t *)(frame + 0xa24) = 0xac85;  /* 0x100b81220 */
    *(uint64_t *)(frame + 0xa18) = 0x101c73840;  /* 0x100b81224 */
    *(uint64_t *)(frame + 0xa14) = 0xacfc;  /* 0x100b81228 */
    *(uint64_t *)(frame + 0xa08) = 0x101d372e8;  /* 0x100b8123c */
    *(uint64_t *)(frame + 0x9f8) = 0x101d372f8;  /* 0x100b81240 */
    *(uint64_t *)(frame + 0x9e8) = 0x101c73840;  /* 0x100b81244 */
    *(uint64_t *)(frame + 0x9e4) = 0xac89;  /* 0x100b8124c */
    *(uint64_t *)(frame + 0x9d8) = 0x101c73840;  /* 0x100b81250 */
    *(uint64_t *)(frame + 0x9d4) = 0xac8a;  /* 0x100b81258 */
    *(uint64_t *)(frame + 0x9c8) = 0x101d37308;  /* 0x100b8126c */
    *(uint64_t *)(frame + 0x9b8) = 0x101d37318;  /* 0x100b81270 */
    *(uint64_t *)(frame + 0x9a8) = 0x101c73840;  /* 0x100b81274 */
    *(uint64_t *)(frame + 0x9a4) = 0xac8e;  /* 0x100b8127c */
    *(uint64_t *)(frame + 0x998) = 0x101c73840;  /* 0x100b81280 */
    *(uint64_t *)(frame + 0x994) = 0xac8f;  /* 0x100b81288 */
    *(uint64_t *)(frame + 0x988) = 0x101d37328;  /* 0x100b8129c */
    *(uint64_t *)(frame + 0x978) = 0x101d37338;  /* 0x100b812a0 */
    *(uint64_t *)(frame + 0x968) = 0x101d37348;  /* 0x100b812ac */
    *(uint64_t *)(frame + 0x958) = 0x101c73840;  /* 0x100b812b0 */
    *(uint64_t *)(frame + 0x954) = 0xac93;  /* 0x100b812b8 */
    *(uint64_t *)(frame + 0x948) = 0x101d37358;  /* 0x100b812cc */
    *(uint64_t *)(frame + 0x938) = 0x101d37368;  /* 0x100b812d0 */
    *(uint64_t *)(frame + 0x928) = 0x101c73840;  /* 0x100b812d4 */
    *(uint64_t *)(frame + 0x924) = 0xac96;  /* 0x100b812e4 */
    *(uint64_t *)(frame + 0x918) = 0x101d37378;  /* 0x100b812e8 */
    *(uint64_t *)(frame + 0x908) = 0x101d37388;  /* 0x100b812f4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c73840;  /* 0x100b812f8 */
    *(uint64_t *)(frame + 0x8f4) = 0xacac;  /* 0x100b81300 */
    *(uint64_t *)(frame + 0x8e8) = 0x101c73840;  /* 0x100b81304 */
    *(uint64_t *)(frame + 0x8e4) = 0xac9a;  /* 0x100b81314 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d37398;  /* 0x100b81318 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d373a8;  /* 0x100b81324 */
    *(uint64_t *)(frame + 0x8b8) = 0x101c73840;  /* 0x100b81328 */
    *(uint64_t *)(frame + 0x8b4) = 0xacfa;  /* 0x100b81330 */
    *(uint64_t *)(frame + 0x8a8) = 0x101c73840;  /* 0x100b81334 */
    *(uint64_t *)(frame + 0x8a4) = 0xac9e;  /* 0x100b8133c */
    *(uint64_t *)(frame + 0x898) = 0x101c73840;  /* 0x100b81340 */
    *(uint64_t *)(frame + 0x894) = 0xac9f;  /* 0x100b81348 */
    *(uint64_t *)(frame + 0x888) = 0x101d373b8;  /* 0x100b8135c */
    *(uint64_t *)(frame + 0x878) = 0x101d373c8;  /* 0x100b81360 */
    *(uint64_t *)(frame + 0x868) = 0x101d373d8;  /* 0x100b81374 */
    *(uint64_t *)(frame + 0x858) = 0x101d373e8;  /* 0x100b81378 */
    *(uint64_t *)(frame + 0x848) = 0x101c73840;  /* 0x100b8137c */
    *(uint64_t *)(frame + 0x844) = 0xaca5;  /* 0x100b8138c */
    *(uint64_t *)(frame + 0x838) = 0x101d373f8;  /* 0x100b81390 */
    *(uint64_t *)(frame + 0x828) = 0x101d37408;  /* 0x100b813a4 */
    *(uint64_t *)(frame + 0x818) = 0x101d37418;  /* 0x100b813a8 */
    *(uint64_t *)(frame + 0x808) = 0x101c73840;  /* 0x100b813ac */
    *(uint64_t *)(frame + 0x804) = 0xaca9;  /* 0x100b813bc */
    *(uint64_t *)(frame + 0x7f8) = 0x101d37428;  /* 0x100b813c0 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d37438;  /* 0x100b813cc */
    *(uint64_t *)(frame + 0x7d8) = 0x101c73840;  /* 0x100b813d0 */
    *(uint64_t *)(frame + 0x7d4) = 0xacfa;  /* 0x100b813d4 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d37448;  /* 0x100b813e0 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d37458;  /* 0x100b813ec */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100b813f0 */
    *(uint64_t *)(frame + 0x7a4) = 0xacaf;  /* 0x100b813f8 */
    *(uint64_t *)(frame + 0x798) = 0x101d37468;  /* 0x100b81404 */
    *(uint64_t *)(frame + 0x788) = 0x101d37478;  /* 0x100b81410 */
    *(uint64_t *)(frame + 0x778) = 0x101d37488;  /* 0x100b8141c */
    *(uint64_t *)(frame + 0x768) = 0x101d37498;  /* 0x100b81428 */
    *(uint64_t *)(frame + 0x758) = 0x101c73840;  /* 0x100b8142c */
    *(uint64_t *)(frame + 0x754) = 0xacb5;  /* 0x100b81434 */
    *(uint64_t *)(frame + 0x748) = 0x101d374a8;  /* 0x100b81440 */
    *(uint64_t *)(frame + 0x738) = 0x101d374b8;  /* 0x100b8144c */
    *(uint64_t *)(frame + 0x728) = 0x101d374c8;  /* 0x100b81458 */
    *(uint64_t *)(frame + 0x718) = 0x101c73840;  /* 0x100b8145c */
    *(uint64_t *)(frame + 0x714) = 0xacb9;  /* 0x100b81464 */
    *(uint64_t *)(frame + 0x708) = 0x101d374d8;  /* 0x100b81470 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d374e8;  /* 0x100b8147c */
    *(uint64_t *)(frame + 0x6e8) = 0x101c73840;  /* 0x100b81480 */
    *(uint64_t *)(frame + 0x6e4) = 0xacfa;  /* 0x100b81484 */
    *(uint64_t *)(frame + 0x6d8) = 0x101c73840;  /* 0x100b81488 */
    *(uint64_t *)(frame + 0x6d4) = 0xacbd;  /* 0x100b81490 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100b81494 */
    *(uint64_t *)(frame + 0x6c4) = 0xacbe;  /* 0x100b8149c */
    *(uint64_t *)(frame + 0x6b8) = 0x101d374f8;  /* 0x100b814a8 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d37508;  /* 0x100b814b4 */
    *(uint64_t *)(frame + 0x698) = 0x101d37518;  /* 0x100b814c0 */
    *(uint64_t *)(frame + 0x688) = 0x101d37528;  /* 0x100b814cc */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100b814d0 */
    *(uint64_t *)(frame + 0x674) = 0xacc4;  /* 0x100b814d8 */
    *(uint64_t *)(frame + 0x668) = 0x101d37538;  /* 0x100b814e4 */
    *(uint64_t *)(frame + 0x658) = 0x101d37548;  /* 0x100b814f0 */
    *(uint64_t *)(frame + 0x648) = 0x101d37558;  /* 0x100b814fc */
    *(uint64_t *)(frame + 0x638) = 0x101d37568;  /* 0x100b81508 */
    *(uint64_t *)(frame + 0x628) = 0x101d37578;  /* 0x100b81514 */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100b81518 */
    *(uint64_t *)(frame + 0x614) = 0xaccb;  /* 0x100b81520 */
    *(uint64_t *)(frame + 0x608) = 0x101d37588;  /* 0x100b8152c */
    *(uint64_t *)(frame + 0x5f8) = 0x101d37598;  /* 0x100b81538 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100b8153c */
    *(uint64_t *)(frame + 0x5e4) = 0xacce;  /* 0x100b81544 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d375a8;  /* 0x100b81550 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d375b8;  /* 0x100b8155c */
    *(uint64_t *)(frame + 0x5b8) = 0x101d375c8;  /* 0x100b81568 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d375d8;  /* 0x100b81574 */
    *(uint64_t *)(frame + 0x598) = 0x101d375e8;  /* 0x100b81580 */
    *(uint64_t *)(frame + 0x588) = 0x101d375f8;  /* 0x100b8158c */
    *(uint64_t *)(frame + 0x578) = 0x101d37608;  /* 0x100b81598 */
    *(uint64_t *)(frame + 0x568) = 0x101d37618;  /* 0x100b815a4 */
    *(uint64_t *)(frame + 0x558) = 0x101d37628;  /* 0x100b815b0 */
    *(uint64_t *)(frame + 0x548) = 0x101c73840;  /* 0x100b815b4 */
    *(uint64_t *)(frame + 0x544) = 0xacda;  /* 0x100b815bc */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100b815c0 */
    *(uint64_t *)(frame + 0x534) = 0xacdb;  /* 0x100b815c8 */
    *(uint64_t *)(frame + 0x528) = 0x101d37638;  /* 0x100b815d4 */
    *(uint64_t *)(frame + 0x518) = 0x101d37648;  /* 0x100b815e0 */
    *(uint64_t *)(frame + 0x508) = 0x101c73840;  /* 0x100b815e4 */
    *(uint64_t *)(frame + 0x504) = 0xacf7;  /* 0x100b815ec */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x100b815f0 */
    *(uint64_t *)(frame + 0x4f4) = 0xacdf;  /* 0x100b815f8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x100b815fc */
    *(uint64_t *)(frame + 0x4e4) = 0xace4;  /* 0x100b81604 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100b81608 */
    *(uint64_t *)(frame + 0x4d4) = 0xace1;  /* 0x100b81610 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d37658;  /* 0x100b8161c */
    *(uint64_t *)(frame + 0x4b8) = 0x101d37668;  /* 0x100b81628 */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x100b8162c */
    *(uint64_t *)(frame + 0x4a4) = 0xace4;  /* 0x100b81630 */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100b81634 */
    *(uint64_t *)(frame + 0x494) = 0xacfa;  /* 0x100b81638 */
    *(uint64_t *)(frame + 0x488) = 0x101d37678;  /* 0x100b81644 */
    *(uint64_t *)(frame + 0x478) = 0x101d37688;  /* 0x100b81650 */
    *(uint64_t *)(frame + 0x468) = 0x101c73840;  /* 0x100b81654 */
    *(uint64_t *)(frame + 0x464) = 0xace8;  /* 0x100b8165c */
    *(uint64_t *)(frame + 0x458) = 0x101d37698;  /* 0x100b81668 */
    *(uint64_t *)(frame + 0x448) = 0x101d376a8;  /* 0x100b81674 */
    *(uint64_t *)(frame + 0x438) = 0x101c73840;  /* 0x100b81678 */
    *(uint64_t *)(frame + 0x434) = 0xaceb;  /* 0x100b81680 */
    *(uint64_t *)(frame + 0x428) = 0x101d376b8;  /* 0x100b8168c */
    *(uint64_t *)(frame + 0x418) = 0x101d376c8;  /* 0x100b81698 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100b8169c */
    *(uint64_t *)(frame + 0x404) = 0xacee;  /* 0x100b816a4 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d376d8;  /* 0x100b816b0 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d376e8;  /* 0x100b816bc */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100b816c0 */
    *(uint64_t *)(frame + 0x3d4) = 0xacf1;  /* 0x100b816c8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d376f8;  /* 0x100b816d4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d37708;  /* 0x100b816e0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100b816e4 */
    *(uint64_t *)(frame + 0x3a4) = 0xacf4;  /* 0x100b816ec */
    *(uint64_t *)(frame + 0x398) = 0x101d37718;  /* 0x100b816f8 */
    *(uint64_t *)(frame + 0x388) = 0x101d37728;  /* 0x100b81704 */
    *(uint64_t *)(frame + 0x378) = 0x101d37738;  /* 0x100b81710 */
    *(uint64_t *)(frame + 0x368) = 0x101d37748;  /* 0x100b8171c */
    *(uint64_t *)(frame + 0x358) = 0x101d37758;  /* 0x100b81728 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100b8172c */
    *(uint64_t *)(frame + 0x344) = 0xacfb;  /* 0x100b81734 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100b81738 */
    *(uint64_t *)(frame + 0x334) = 0xacfc;  /* 0x100b8173c */
    *(uint64_t *)(frame + 0x328) = 0x101d37768;  /* 0x100b81748 */
    *(uint64_t *)(frame + 0x318) = 0x101d37778;  /* 0x100b81754 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100b81758 */
    *(uint64_t *)(frame + 0x304) = 0xac56;  /* 0x100b81760 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100b81764 */
    *(uint64_t *)(frame + 0x2f4) = 0xac59;  /* 0x100b8176c */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100b81770 */
    *(uint64_t *)(frame + 0x2e4) = 0xac5d;  /* 0x100b81778 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100b8177c */
    *(uint64_t *)(frame + 0x2d4) = 0xac60;  /* 0x100b81784 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100b81788 */
    *(uint64_t *)(frame + 0x2c4) = 0xac64;  /* 0x100b81790 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100b81794 */
    *(uint64_t *)(frame + 0x2b4) = 0xac67;  /* 0x100b8179c */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b817a0 */
    *(uint64_t *)(frame + 0x2a4) = 0xac6c;  /* 0x100b817a8 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100b817ac */
    *(uint64_t *)(frame + 0x294) = 0xac73;  /* 0x100b817b4 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100b817b8 */
    *(uint64_t *)(frame + 0x284) = 0xac76;  /* 0x100b817c0 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b817c4 */
    *(uint64_t *)(frame + 0x274) = 0xac79;  /* 0x100b817cc */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b817d0 */
    *(uint64_t *)(frame + 0x264) = 0xac7c;  /* 0x100b817d8 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b817dc */
    *(uint64_t *)(frame + 0x254) = 0xac7f;  /* 0x100b817e4 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100b817e8 */
    *(uint64_t *)(frame + 0x244) = 0xac82;  /* 0x100b817f0 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b817f4 */
    *(uint64_t *)(frame + 0x234) = 0xac87;  /* 0x100b817fc */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b81800 */
    *(uint64_t *)(frame + 0x224) = 0xac8b;  /* 0x100b81808 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100b8180c */
    *(uint64_t *)(frame + 0x214) = 0xac91;  /* 0x100b81814 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100b81818 */
    *(uint64_t *)(frame + 0x204) = 0xac94;  /* 0x100b81820 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b81824 */
    *(uint64_t *)(frame + 0x1f4) = 0xac97;  /* 0x100b8182c */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b81830 */
    *(uint64_t *)(frame + 0x1e4) = 0xac9b;  /* 0x100b81838 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b8183c */
    *(uint64_t *)(frame + 0x1d4) = 0xaca0;  /* 0x100b81844 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b81848 */
    *(uint64_t *)(frame + 0x1c4) = 0xaca3;  /* 0x100b81850 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b81854 */
    *(uint64_t *)(frame + 0x1b4) = 0xaca6;  /* 0x100b8185c */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b81860 */
    *(uint64_t *)(frame + 0x1a4) = 0xacaa;  /* 0x100b81868 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b8186c */
    *(uint64_t *)(frame + 0x194) = 0xacad;  /* 0x100b81874 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b81878 */
    *(uint64_t *)(frame + 0x184) = 0xacb0;  /* 0x100b81880 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b81884 */
    *(uint64_t *)(frame + 0x174) = 0xacb3;  /* 0x100b8188c */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b81890 */
    *(uint64_t *)(frame + 0x164) = 0xacb6;  /* 0x100b81898 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b8189c */
    *(uint64_t *)(frame + 0x154) = 0xacba;  /* 0x100b818a4 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b818a8 */
    *(uint64_t *)(frame + 0x144) = 0xacbf;  /* 0x100b818b0 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b818b4 */
    *(uint64_t *)(frame + 0x134) = 0xacc2;  /* 0x100b818bc */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b818c0 */
    *(uint64_t *)(frame + 0x124) = 0xacc6;  /* 0x100b818c8 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b818cc */
    *(uint64_t *)(frame + 0x114) = 0xacc9;  /* 0x100b818d4 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b818d8 */
    *(uint64_t *)(frame + 0x104) = 0xaccc;  /* 0x100b818e0 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b818e4 */
    *(uint64_t *)(frame + 0xf4) = 0xaccf;  /* 0x100b818ec */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b818f0 */
    *(uint64_t *)(frame + 0xe4) = 0xacd2;  /* 0x100b818f8 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b818fc */
    *(uint64_t *)(frame + 0xd4) = 0xacd5;  /* 0x100b81904 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b81908 */
    *(uint64_t *)(frame + 0xc4) = 0xacd8;  /* 0x100b81910 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b81914 */
    *(uint64_t *)(frame + 0xb4) = 0xacdc;  /* 0x100b8191c */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b81920 */
    *(uint64_t *)(frame + 0xa4) = 0xace2;  /* 0x100b81928 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b8192c */
    *(uint64_t *)(frame + 0x94) = 0xace6;  /* 0x100b81934 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b81938 */
    *(uint64_t *)(frame + 0x84) = 0xace9;  /* 0x100b81940 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b81944 */
    *(uint64_t *)(frame + 0x74) = 0xacec;  /* 0x100b8194c */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b81950 */
    *(uint64_t *)(frame + 0x64) = 0xacef;  /* 0x100b81958 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100b8195c */
    *(uint64_t *)(frame + 0x54) = 0xacf2;  /* 0x100b81964 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100b81968 */
    *(uint64_t *)(frame + 0x44) = 0xacf5;  /* 0x100b81970 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100b81974 */
    *(uint64_t *)(frame + 0x34) = 0xacf8;  /* 0x100b8197c */
    *(uint64_t *)(frame + 0x28) = 0x101c73840;  /* 0x100b81980 */
    *(uint64_t *)(frame + 0x24) = 0xacfd;  /* 0x100b81988 */
    uint64_t v12_19d8 = (0xe01779e5 & ~ 0x1aae94db) + (0xe01779e5 & ~ 0x1aae94db) ^ 0xfbee05b9 - (0xe01779e5 & ~ 0x1aae94db) & ~ 0xfbee05b9 & 0x89552984;  /* 0x100b819d8 */
    uint64_t v10_19dc = (0xe01779e5 & ~ 0x1aae94db) + (0xe01779e5 & ~ 0x1aae94db) ^ 0xfbee05b9 - (0xe01779e5 & ~ 0x1aae94db) & ~ 0xfbee05b9 ^ 0x89552984;  /* 0x100b819dc */
    *(uint64_t *)(frame + 0xcc4) = ((v10_19dc + v12_19d8) | 0x2c82529 madd (v10_19dc + v12_19d8) & 0x2c82529 > 0xc83ccaf8 ? 1 : 0);  /* 0x100b81a14 */
    uint64_t v10_1a1c = dispatch_table_101d37108[((v10_19dc + v12_19d8) | 0x2c82529 madd (v10_19dc + v12_19d8) & 0x2c82529 > 0xc83ccaf8 ? 1 : 0)];  /* 0x100b81a1c */
    goto *(v10_1a1c);  /* unresolved indirect jump */  /* 0x100b81a24 */
    goto L_100b825b0;  /* 0x100b81a28 */
L_100b81a2c:;
    *(uint64_t *)(frame + 0x18) = a0;  /* 0x100b81a2c */
    /* 0x100b81a54: umull x8, w8, w9 */
    /* 0x100b81a70: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x794) = ((0xd8697036 | ~ 0xc23c7274) >> 0x3c | 0xabd8a36b >> 0x3d < 0x7a8c028a ? 1 : 0);  /* 0x100b81a88 */
    if (((0xd8697036 | ~ 0xc23c7274) >> 0x3c | 0xabd8a36b >> 0x3d < 0x7a8c028a ) goto L_100b81a9c;  /* 0x100b81a98 */
    goto L_100b81a9c;  /* 0x100b81a98 */
    *(uint64_t *)(frame + 0x784) = ((0x58afce30 / 0x38c53d06 + 0xe4d7cace) - 0xbcf3b486 + 0x1beb6a6f2 > 0x96219799 ? 1 : 0);  /* 0x100b81b04 */
    if (((0x58afce30 / 0x38c53d06 + 0xe4d7cace) - 0xbcf3b486 + 0x1beb6a6f2 > 0x96219799 ) goto L_100b81b18;  /* 0x100b81b14 */
    goto L_100b81a9c;  /* 0x100b81b14 */
    *(uint64_t *)(frame + 0x8) = (frame + 0xce0) + a0;  /* 0x100b81b18 */
    uint64_t t_1b24 = (uint64_t)_socket(*(uint8_t *)((frame + 0xce0) + a0 + 0x1), 0x2, 0x11);  /* 0x100b81b24 */
    /* 0x100b81b54: eon w8, w8, w10 */
    uint64_t v8_1b6c = (0x81d6ae4d | ~ 0x57c1cc59) & (0x57c1cc59 | ~ 0x81d6ae4d) + 0x3fad3d2e + (0x4d99c727 & ~ (0x81d6ae4d | ~ 0x57c1cc59) & (0x57c1cc59 | ~ 0x81d6ae4d) - 0x4d99c727);  /* 0x100b81b6c */
    *(uint64_t *)(frame + 0x774) = ((v8_1b6c | ~ 0xc3b82520) != 0x3c20a435 ? 1 : 0);  /* 0x100b81b90 */
    if (((v8_1b6c | ~ 0xc3b82520) != 0x3c20a435 ) goto L_100b81ba4;  /* 0x100b81ba0 */
    goto L_100b81ba4;  /* 0x100b81ba0 */
    uint64_t v9_1be8 = (0x2e08e170 / 0x1cc6b03d) | (frame + 0xce0) madd (0x2e08e170 / 0x1cc6b03d) & (frame + 0xce0) * 0x3f14cbf4 | ~ a0 * (0x2e08e170 / 0x1cc6b03d) | (frame + 0xce0) madd (0x2e08e170 / 0x1cc6b03d) & (frame + 0xce0) * 0x3f14cbf4 & ~ a0;  /* 0x100b81be8 */
    uint64_t v8_1bf4 = (0x2e08e170 / 0x1cc6b03d) | (frame + 0xce0) madd (0x2e08e170 / 0x1cc6b03d) & (frame + 0xce0) * 0x3f14cbf4 | a0 madd (0x2e08e170 / 0x1cc6b03d) | (frame + 0xce0) madd (0x2e08e170 / 0x1cc6b03d) & (frame + 0xce0) * 0x3f14cbf4 & a0;  /* 0x100b81bf4 */
    *(uint64_t *)(frame + 0x764) = (v8_1bf4 < 0x9f09c89b ? 1 : 0);  /* 0x100b81c08 */
    if ((v8_1bf4 < 0x9f09c89b ) goto L_100b81ba4;  /* 0x100b81c18 */
    goto L_100b81c1c;  /* 0x100b81c18 */
    *(uint64_t *)(frame + 0x744) = ((0xbdcecd3d / 0xea5a6077) ^ 0x41cdda45 + 0xb432dffb | ~ 0x6d441370 == 0x37cf767d ? 1 : 0);  /* 0x100b81c68 */
    /* 0x100b81c94: umull x8, w8, w9 */
    uint64_t v8_1cb4 = (0xf92c91c1 & ~ 0x1397335e) >> 0x3e & ~ 0x94dae282 << 0x1 - (0xf92c91c1 & ~ 0x1397335e) >> 0x3e ^ 0x94dae282 + 0xed1d8be8;  /* 0x100b81cb4 */
    *(uint64_t *)(frame + 0x734) = (v8_1cb4 > 0xf43b1f4d ? 1 : 0);  /* 0x100b81cc8 */
    if ((v8_1cb4 > 0xf43b1f4d ) goto L_100b81c74;  /* 0x100b81cd8 */
    goto L_100b81cdc;  /* 0x100b81cd8 */
    *(uint64_t *)(frame + 0x724) = t_1b24 >> 0x1f;  /* 0x100b81ce0 */
    goto *(dispatch_101d374c8[t_1b24 >> 0x1f]);  /* table 101d374c8, 64 entries; first: 0x100b81cf4, 0x100b8254c, 0x100b82c7c, 0x100b82c7c, 0x100b82c7c, 0x100b82ccc ... */  /* 0x100b81cf0 */
    /* 0x100b81cf4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x60) = q0;  /* 0x100b81cfc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x68) = q0;  /* 0x100b81cfc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x40) = q0;  /* 0x100b81d00 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x48) = q0;  /* 0x100b81d00 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x20) = q0;  /* 0x100b81d04 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x28) = q0;  /* 0x100b81d04 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x0)) = q0;  /* 0x100b81d08 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x0)) + 0x8) = q0;  /* 0x100b81d08 */
    /* [x22 + 0x0] = 0x80; (untracked base) */  /* 0x100b81d10 */
    *(uint64_t *)(frame + 0x6b4) = 0x1;  /* 0x100b81d20 */
    /* 0x100b81d6c: umull x8, w8, w9 */
    uint64_t v9_1d7c = 0x339896dd & ~ (0xfadcefe5 & ~ 0xf2dcedc0) | w28 madd (0xfadcefe5 & ~ 0xf2dcedc0) & w28 >> 0x3e ^ 0x339896dd - 0x339896dd;  /* 0x100b81d7c */
    *(uint64_t *)(frame + 0x6a4) = ((0xfadcefe5 & ~ 0xf2dcedc0) | w28 madd (0xfadcefe5 & ~ 0xf2dcedc0) & w28 >> 0x3e + v9_1d7c > 0xdb5c5870 ? 1 : 0);  /* 0x100b81d94 */
    uint64_t v8_1d9c = dispatch_table_101d37508[((0xfadcefe5 & ~ 0xf2dcedc0) | w28 madd (0xfadcefe5 & ~ 0xf2dcedc0) & w28 >> 0x3e + v9_1d7c > 0xdb5c5870 ? 1 : 0)];  /* 0x100b81d9c */
    goto *(v8_1d9c);  /* unresolved indirect jump */  /* 0x100b81da4 */
    _connect(t_1b24, (frame + 0xce0) + a0, *(uint8_t *)((frame + 0xce0) + a0));  /* 0x100b81db0 */
    *(uint64_t *)(frame + 0x8) = t_1b24;  /* 0x100b81db4 */
    *(uint64_t *)(frame + 0x694) = 0x1;  /* 0x100b81e24 */
    goto L_100b81e98;  /* dispatch[1] */  /* 0x100b81e3c */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x100b81e84 */
    goto L_100b81ef0;  /* dispatch[1] */  /* 0x100b81e94 */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x100b81edc */
    goto L_100b81ef0;  /* dispatch[1] */  /* 0x100b81eec */
    *(uint64_t *)(frame + 0x664) = (0 == 0x0 ? 1 : 0);  /* 0x100b81efc */
    if ((0 == 0x0 ) goto L_100b81f10;  /* 0x100b81f0c */
    goto L_100b820e8;  /* 0x100b81f0c */
    /* 0x100b81f50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x654) = ((0xaa146f7e & ~ 0xe3b0677d - 0xaa146f7e + 0x49a40803) & 0x3c04fb94 >> 0x33 < 0x5dfd53c9 ? 1 : 0);  /* 0x100b81f68 */
    *(uint64_t *)(frame + 0x644) = 0;  /* 0x100b81f6c */
    goto *(0x8008859200b81f80);  /* unresolved indirect jump */  /* 0x100b81f7c */
    _getsockname(t_1b24, *(uint64_t *)(frame + 0x0), x22);  /* 0x100b81f8c */
    *(uint64_t *)(frame + 0x634) = 0x1;  /* 0x100b81f94 */
    goto *(0x8008859200b81fb8);  /* unresolved indirect jump */  /* 0x100b81fb4 */
    /* 0x100b81fd8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x624) = 0x0;  /* 0x100b82010 */
    goto L_100b82024;  /* dispatch[0] */  /* 0x100b82020 */
    *(uint64_t *)(frame + 0x604) = ((0x29055093 & ~ 0x1a69f53e4 - 0x29055093 + 0x18f9a0377) | 0xcd06fba7 < 0xc3d642eb ? 1 : 0);  /* 0x100b82078 */
    uint64_t v8_20c0 = (0x3a163c4a / 0x3cecb537) | 0x427ccaed & ~ (0x3a163c4a / 0x3cecb537) ^ 0x427ccaed + 0xeab0ab0b & ~ 0x491a7c22 | ~ (0x3a163c4a / 0x3cecb537) | 0x427ccaed & ~ (0x3a163c4a / 0x3cecb537) ^ 0x427ccaed + 0xeab0ab0b | ~ 0x491a7c22;  /* 0x100b820c0 */
    *(uint64_t *)(frame + 0x5f4) = (v8_20c0 < 0xe00d7873 ? 1 : 0);  /* 0x100b820d4 */
    if ((v8_20c0 < 0xe00d7873 ) goto L_100b820e8;  /* 0x100b820e4 */
    goto L_100b8208c;  /* 0x100b820e4 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100b82140 */
    uint64_t v8_2180 = (0x9e4aba42 | ~ 0xe500823a + 0xe500823a) madd 0x551da5cb & ~ (0x48ea2651 ^ (0x9e4aba42 | ~ 0xe500823a + 0xe500823a) madd 0x551da5cb);  /* 0x100b82180 */
    *(uint64_t *)(frame + 0x5c4) = (v8_2180 > 0x8e40e051 ? 1 : 0);  /* 0x100b82194 */
    if ((v8_2180 > 0x8e40e051 ) goto L_100b82154;  /* 0x100b821a4 */
    goto L_100b821a8;  /* 0x100b821a4 */
    _close(t_1b24);  /* 0x100b821ac */
    /* 0x100b821cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x100b821fc */
    /* 0x100b82230: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x5a4) = 0x1;  /* 0x100b8225c */
    goto L_100b82270;  /* dispatch[1] */  /* 0x100b8226c */
    *(uint64_t *)(frame + 0x594) = (0 == 0x0 ? 1 : 0);  /* 0x100b82270 */
    if ((0 == 0x0 ) goto L_100b8281c;  /* 0x100b82280 */
    goto L_100b82284;  /* 0x100b82280 */
    uint64_t v9_22b8 = (0x7d4bbe9c & ~ 0xb8db6cbb) << 0x1 - 0xc590d227 | ~ 0xc20c2027 * (0x7d4bbe9c & ~ 0xb8db6cbb) << 0x1 - 0xc590d227 & ~ 0xc20c2027;  /* 0x100b822b8 */
    uint64_t v8_22c4 = (0x7d4bbe9c & ~ 0xb8db6cbb) << 0x1 - 0xc590d227 | 0xc20c2027 madd (0x7d4bbe9c & ~ 0xb8db6cbb) << 0x1 - 0xc590d227 & 0xc20c2027;  /* 0x100b822c4 */
    /* 0x100b822ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x484) = ((v8_22c4 + 0x2c834e11) - 0x82d01db6 - 0x2c834e11 >> 0x3c < 0xe2ac324b ? 1 : 0);  /* 0x100b82304 */
    uint64_t v8_2354 = (0x3b41485c / 0xe545733b) + 0xc49f7157 | 0xfd28cbb0 madd (0x3b41485c / 0xe545733b) + 0xc49f7157 & 0xfd28cbb0 & 0xd5793ee8;  /* 0x100b82354 */
    *(uint64_t *)(frame + 0x474) = (v8_2354 < 0xeaaac3cb ? 1 : 0);  /* 0x100b82368 */
    if ((v8_2354 < 0xeaaac3cb ) goto L_100b8237c;  /* 0x100b82378 */
    goto L_100b82310;  /* 0x100b82378 */
    uint64_t v8_23d8 = (0x83748ef & ~ 0xd88990f6) | (0xd88990f6 & ~ 0x83748ef) ^ (0x83748ef & ~ 0x6cb3666) | (0x6cb3666 & ~ 0x83748ef) | ~ (0xd88990f6 | ~ 0x6cb3666);  /* 0x100b823d8 */
    *(uint64_t *)(frame + 0x454) = ((v8_23d8 | 0xbb58e9a5) == 0x28b21b13 ? 1 : 0);  /* 0x100b823f8 */
    uint64_t v8_2454 = (0x762ce55d / 0xaccdf41f) | 0xe8974835 madd (0x762ce55d / 0xaccdf41f) & 0xe8974835 & 0x9ff0a603 & ~ 0x5d8969a3 | ~ (0x762ce55d / 0xaccdf41f) | 0xe8974835 madd (0x762ce55d / 0xaccdf41f) & 0xe8974835 & 0x9ff0a603 | 0x5d8969a3;  /* 0x100b82454 */
    *(uint64_t *)(frame + 0x444) = (v8_2454 == 0x395ad195 ? 1 : 0);  /* 0x100b82468 */
    if ((v8_2454 == 0x395ad195 ) goto L_100b8240c;  /* 0x100b82478 */
    goto L_100b8247c;  /* 0x100b82478 */
    /* 0x100b824b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x424) = 0x1;  /* 0x100b824cc */
    /* 0x100b82514: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x414) = ((0x1835ce4f | ~ 0xd + 0xd) + 0x1 < 0x12be5564 ? 1 : 0);  /* 0x100b82538 */
    if (((0x1835ce4f | ~ 0xd + 0xd) + 0x1 < 0x12be5564 ) goto L_100b8254c;  /* 0x100b82548 */
    goto L_100b824d8;  /* 0x100b82548 */
    *(uint64_t *)(frame + 0x3f4) = ((0x1fdfbfffb & ~ 0x7131d032) == 0xa00b46d5 ? 1 : 0);  /* 0x100b8259c */
    if (((0x1fdfbfffb & ~ 0x7131d032) == 0xa00b46d5 ) goto L_100b81a28;  /* 0x100b825ac */
    goto L_100b825b0;  /* 0x100b825ac */
L_100b825b0:;
    *(uint64_t *)(frame + 0x3e4) = ((0x63deafc473de5fec & ~ 0x63deafc45dd5b81b) * 0xc0870521 | ~ 0x71289338 == 0x8cce2d1e ? 1 : 0);  /* 0x100b82618 */
    uint64_t v8_2620 = dispatch_table_101d376e8[((0x63deafc473de5fec & ~ 0x63deafc45dd5b81b) * 0xc0870521 | ~ 0x71289338 == 0x8cce2d1e ? 1 : 0)];  /* 0x100b82620 */
    goto *(v8_2620);  /* unresolved indirect jump */  /* 0x100b82628 */
    *(uint64_t *)(frame + 0x18) = a0 + 0x1;  /* 0x100b82634 */
    /* 0x100b8267c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x3c4) = 0x0;  /* 0x100b8269c */
    goto L_100b826b0;  /* dispatch[0] */  /* 0x100b826ac */
    *(uint64_t *)(frame + 0x3b4) = ((0x1bd009696f7faffe ^ w21 + 0x1bd009696f7faffe) - (0x1bd009696f7faffe & ~ w21) != 0xb61cbe4e ? 1 : 0);  /* 0x100b826fc */
    uint64_t v8_2704 = dispatch_table_101d37708[((0x1bd009696f7faffe ^ w21 + 0x1bd009696f7faffe) - (0x1bd009696f7faffe & ~ w21) != 0xb61cbe4e ? 1 : 0)];  /* 0x100b82704 */
    goto *(v8_2704);  /* unresolved indirect jump */  /* 0x100b8270c */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x100b82770 */
    uint64_t v8_27d0 = (0x1e6298f4f6e9f6b2 & ~ 0x9cfdf65) & w20 | (0x1e6298f4f6e9f6b2 & ~ 0x9cfdf65) & ~ w20 ^ (w20 & ~ w23) | (w23 & ~ w20) | ~ (0x1e6298f4f6e9f6b2 & ~ 0x9cfdf65) | ~ w23;  /* 0x100b827d0 */
    *(uint64_t *)(frame + 0x384) = (v8_27d0 != 0xfdbe36cd ? 1 : 0);  /* 0x100b827e4 */
    if ((v8_27d0 != 0xfdbe36cd ) goto L_100b827f8;  /* 0x100b827f4 */
    goto L_100b82784;  /* 0x100b827f4 */
    *(uint64_t *)(frame + 0x374) = (0 == (*(uint64_t *)(frame + 0x10)) ? 1 : 0);  /* 0x100b82804 */
    if ((0 == (*(uint64_t *)(frame + 0x10)) ) goto L_100b83268;  /* 0x100b82818 */
    goto L_100b81a2c;  /* 0x100b82818 */
    /* 0x100b8286c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x584) = ((0x3f2a2f42e5249b7 & ~ 0x3f2a2f4670115a9) & 0xfb5111c0 >> 0x5 >> 0x30 < 0xd38638da ? 1 : 0);  /* 0x100b82884 */
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x100b828d0 */
    goto L_100b828e4;  /* dispatch[1] */  /* 0x100b828e0 */
    uint64_t t_28e8 = sub_100b86c30(*(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x0), x22, a3, a4, a5);  /* 0x100b828e8 */
    uint64_t v13_2944 = (0xe20c84c1 | ~ 0xb8d12d11 + 0xb8d12d11) + 0x1 | ~ 0x5bba8440 * (0xe20c84c1 | ~ 0xb8d12d11 + 0xb8d12d11) + 0x1 & ~ 0x5bba8440;  /* 0x100b82944 */
    uint64_t v11_2950 = (0xe20c84c1 | ~ 0xb8d12d11 + 0xb8d12d11) + 0x1 | 0x5bba8440 madd (0xe20c84c1 | ~ 0xb8d12d11 + 0xb8d12d11) + 0x1 & 0x5bba8440;  /* 0x100b82950 */
    *(uint64_t *)(frame + 0x564) = ((v11_2950 + 0xb242d62d) > 0x9a4a2993 ? 1 : 0);  /* 0x100b82970 */
    uint64_t v14_29b4 = (0x810ab41 | ~ (0x1030f71 & ~ 0x3dcb4ee3) | 0xfd44cf69 madd (0x1030f71 & ~ 0x3dcb4ee3) & 0xfd44cf69) & ~ (0x810ab41 & ~ (0x1030f71 & ~ 0x3dcb4ee3) | 0xfd44cf69 madd (0x1030f71 & ~ 0x3dcb4ee3) & 0xfd44cf69);  /* 0x100b829b4 */
    *(uint64_t *)(frame + 0x554) = ((0xaa37b594 | ~ v14_29b4) madd (0xaa37b594 & ~ v14_29b4) > 0x5b0421c ? 1 : 0);  /* 0x100b829e0 */
    if (((0xaa37b594 | ~ v14_29b4) madd (0xaa37b594 & ~ v14_29b4) > 0x5b0421c ) goto L_100b829f4;  /* 0x100b829f0 */
    goto L_100b82984;  /* 0x100b829f0 */
    uint64_t v10_2a34 = (0x7c0ea47d & ~ 0xa1b78527 - 0x7c0ea47d + 0x1b560ed7d) | ~ 0x8cbf9020 * (0x7c0ea47d & ~ 0xa1b78527 - 0x7c0ea47d + 0x1b560ed7d) & ~ 0x8cbf9020;  /* 0x100b82a34 */
    uint64_t v8_2a40 = (0x7c0ea47d & ~ 0xa1b78527 - 0x7c0ea47d + 0x1b560ed7d) | 0x8cbf9020 madd (0x7c0ea47d & ~ 0xa1b78527 - 0x7c0ea47d + 0x1b560ed7d) & 0x8cbf9020;  /* 0x100b82a40 */
    *(uint64_t *)(frame + 0x524) = ((v8_2a40 - 0x6bba5b76) - 0x6006e306 + 0x6bba5b76 > 0x600adb69 ? 1 : 0);  /* 0x100b82a70 */
    *(uint64_t *)(frame + 0x514) = 0x0;  /* 0x100b82ab8 */
    goto L_100b82a9c;  /* dispatch[0] */  /* 0x100b82ac8 */
    /* 0x100b82b0c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x4c4) = 0x0;  /* 0x100b82b2c */
    /* 0x100b82b68: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x4b4) = ((0x1ae92ff62 & ~ 0xcbd0da7) - (0xcbd0da7 & ~ 0x1ae92ff62) >> 0x3d | 0x3ba6748 > 0x2f80c06e ? 1 : 0);  /* 0x100b82b7c */
    uint64_t v14_2b84 = dispatch_table_101d37668[((0x1ae92ff62 & ~ 0xcbd0da7) - (0xcbd0da7 & ~ 0x1ae92ff62) >> 0x3d | 0x3ba6748 > 0x2f80c06e ? 1 : 0)];  /* 0x100b82b84 */
    goto *(v14_2b84);  /* unresolved indirect jump */  /* 0x100b82b8c */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100b82bd4 */
    goto L_100b844f4;  /* dispatch[1] */  /* 0x100b82be8 */
    *(uint64_t *)(frame + 0x704) = ((0xffffffff80a8da24 & ~ 0x238a698c - 0xffffffff23cb8dcc) - 0x40ea20a == 0xf4c7ea49 ? 1 : 0);  /* 0x100b82c68 */
    uint64_t v15_2cac = (0x7643f3cd & ~ 0x7c43b7f9 - 0x7643f3cd + 0x24255c00) - 0x3e20e93a - 0x1a2517cc + 0x93e53d6b - (0x93e53d6b & (0x7643f3cd & ~ 0x7c43b7f9 - 0x7643f3cd + 0x24255c00) - 0x3e20e93a - 0x1a2517cc);  /* 0x100b82cac */
    *(uint64_t *)(frame + 0x6f4) = (v15_2cac != 0xff9910b4 ? 1 : 0);  /* 0x100b82cb8 */
    if ((v15_2cac != 0xff9910b4 ) goto L_100b82ccc;  /* 0x100b82cc8 */
    goto L_100b82c7c;  /* 0x100b82cc8 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100b82d10 */
    goto L_100b844f4;  /* dispatch[1] */  /* 0x100b82d24 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100b82d70 */
    goto L_100b844f4;  /* dispatch[1] */  /* 0x100b82d84 */
    *(uint64_t *)(frame + 0xc24) = t_28e8;  /* 0x100b82d88 */
    goto *(dispatch_101d37188[t_28e8]);  /* table 101d37188, 64 entries; first: 0x100b83c28, 0x100b82da0, 0x100b82e34, 0x100b82e34, 0x100b82e94, 0x100b82e34 ... */  /* 0x100b82d9c */
    uint64_t v12_2dfc = (0xfc6eff3b & ~ 0x7c6afb2a) + 0xb46b907d & ~ 0x81cd05e9 - (0x81cd05e9 & ~ (0xfc6eff3b & ~ 0x7c6afb2a) + 0xb46b907d) & 0x2d0e9994;  /* 0x100b82dfc */
    uint64_t v10_2e00 = (0xfc6eff3b & ~ 0x7c6afb2a) + 0xb46b907d & ~ 0x81cd05e9 - (0x81cd05e9 & ~ (0xfc6eff3b & ~ 0x7c6afb2a) + 0xb46b907d) + 0x2d0e9994;  /* 0x100b82e00 */
    *(uint64_t *)(frame + 0xc04) = ((v10_2e00 - v12_2dfc) != 0x4cf2cf85 ? 1 : 0);  /* 0x100b82e18 */
    *(uint64_t *)(frame + 0xbf4) = 0x1;  /* 0x100b82e80 */
    goto L_100b82e34;  /* dispatch[1] */  /* 0x100b82e90 */
    [a0 length:x22];  /* 0x100b82e98 */
    *(uint64_t *)(frame + 0xbe4) = ((0x5792a6ce & ~ 0x1013729b3) | (0x1013729b3 & ~ 0x5792a6ce) ^ 0xa000e014 | 0x19ed0f4b != 0x72d984ee ? 1 : 0);  /* 0x100b82f00 */
    uint64_t v9_2f08 = dispatch_table_101d371b8[((0x5792a6ce & ~ 0x1013729b3) | (0x1013729b3 & ~ 0x5792a6ce) ^ 0xa000e014 | 0x19ed0f4b != 0x72d984ee ? 1 : 0)];  /* 0x100b82f08 */
    goto *(v9_2f08);  /* unresolved indirect jump */  /* 0x100b82f10 */
    /* 0x100b82f48: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbd4) = 0x0;  /* 0x100b82f7c */
    goto L_100b82f90;  /* dispatch[0] */  /* 0x100b82f8c */
    *(uint64_t *)(frame + 0xbb4) = (0 == 0x0 ? 1 : 0);  /* 0x100b82f98 */
    if ((0 == 0x0 ) goto L_100b83c28;  /* 0x100b82fac */
    goto L_100b82fb0;  /* 0x100b82fac */
    uint64_t t_2fb4 = (uint64_t)_objc_retainAutorelease(a0, @selector(length), x22);  /* 0x100b82fb4 */
    id r_2fc4 = [a0 UTF8String:x22];  /* 0x100b82fc4 */
    /* 0x100b82ff0: umull x9, w9, w10 */
    /* 0x100b83014: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb34) = ((0x0 & ~ 0xcddc4162) >> 0x3e != 0x81fd3e0b ? 1 : 0);  /* 0x100b8302c */
    /* 0x100b8305c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xb24) = ((0x0 & ~ 0x5543b47f) - (0x5543b47f & ~ 0x0) | 0x4ecd9867 > 0x97df9349 ? 1 : 0);  /* 0x100b8307c */
    if (((0x0 & ~ 0x5543b47f) - (0x5543b47f & ~ 0x0) | 0x4ecd9867 > 0x97df9349 ) goto L_100b83090;  /* 0x100b8308c */
    goto L_100b83050;  /* 0x100b8308c */
    *(uint64_t *)(frame + 0xb14) = (r_2fc4 == 0x0 ? 1 : 0);  /* 0x100b83098 */
    if ((r_2fc4 == 0x0 ) goto L_100b83c28;  /* 0x100b830ac */
    goto L_100b830b0;  /* 0x100b830ac */
    uint64_t v8_3100 = (0xc712e19d & ~ 0x7d1ad852 - 0x1811b1b6c) + 0xf7e1b7f1 | 0xbb3117f & ~ (0xc712e19d & ~ 0x7d1ad852 - 0x1811b1b6c) + 0xf7e1b7f1 ^ 0xbb3117f;  /* 0x100b83100 */
    *(uint64_t *)(frame + 0xb04) = (v8_3100 < 0x25ed705a ? 1 : 0);  /* 0x100b83114 */
    if ((v8_3100 < 0x25ed705a ) goto L_100b84250;  /* 0x100b83124 */
    goto L_100b84248;  /* 0x100b83124 */
    uint64_t v11_3138 = (0xb86384 & ~ (*(uint32_t *)((0xc712e19d & ~ 0x7d1ad852 - 0x1811b1b6c) + 0xf7e1b7f1 ^ 0xbb3117f + 0x5c4))) - (*(uint32_t *)((0xc712e19d & ~ 0x7d1ad852 - 0x1811b1b6c) + 0xf7e1b7f1 ^ 0xbb3117f + 0x5c4)) & ~ 0xb86384;  /* 0x100b83138 */
    uint64_t v11_3164 = ((v11_3138 + 0x93a30851) ^ 0x1ceadfb | ~ (dispatch_table_101d37238[(v8_3100 < 0x25ed705a ? 1 : 0)]) > 0xc9f62b1e ? 1 : 0);  /* 0x100b83164 */
    *(uint64_t *)(frame + 0x854) = v11_3164;  /* 0x100b83168 */
    goto *(dispatch_101d373e8[v11_3164]);  /* table 101d373e8, 64 entries; first: 0x100b83128, 0x100b8317c, 0x100b83204, 0x100b83204, 0x100b83240, 0x100b83204 ... */  /* 0x100b83178 */
    *(uint64_t *)(frame + 0x834) = 0x1;  /* 0x100b831e0 */
    *(uint64_t *)(frame + 0x824) = 0x0;  /* 0x100b8322c */
    goto L_100b83240;  /* dispatch[0] */  /* 0x100b8323c */
    *(uint64_t *)(frame + 0x814) = (r_2fc4 == 0x1 ? 1 : 0);  /* 0x100b83248 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100b83258 */
    if ((r_2fc4 == 0x1 ) goto L_100b84360;  /* 0x100b83264 */
    goto L_100b83268;  /* 0x100b83264 */
    uint64_t v11_32d0 = ((0x4bb8d7d8 / 0x548aa2b) | 0xfbf6f7fd | 0x8b04097b madd (0x4bb8d7d8 / 0x548aa2b) | 0xfbf6f7fd & 0x8b04097b < 0x4ca31190 ? 1 : 0);  /* 0x100b832d0 */
    *(uint64_t *)(frame + 0x364) = v11_32d0;  /* 0x100b832d8 */
    *(uint64_t *)(frame + 0x354) = 0x1;  /* 0x100b83334 */
    goto L_100b83c28;  /* dispatch[1] */  /* 0x100b83344 */
    uint64_t v11_3370 = (*(uint32_t *)(0x7b0adfe + 0x5c0)) & ~ 0xb8142dd7 - (0xb8142dd7 & ~ (*(uint32_t *)(0x7b0adfe + 0x5c0))) + 0x93a30851 ^ 0x1ceadfb;  /* 0x100b83370 */
    *(uint64_t *)(frame + 0x854) = ((v11_3370 | ~ 0x1175f270) > 0xc9f62b1e ? 1 : 0);  /* 0x100b83388 */
    if (((v11_3370 | ~ 0x1175f270) > 0xc9f62b1e ) goto L_100b8317c;  /* 0x100b83398 */
    goto L_100b83128;  /* 0x100b83398 */
    _inet_pton(0x1e, r_2fc4, (frame + 0xce0) | 0x8);  /* 0x100b833ac */
    *(uint64_t *)(frame + 0x864) = ((0xe681796fb1ff4ff & ~ 0xd6f75a2f - 0x1cd02f2d2908a3cf) < 0x5e673289 ? 1 : 0);  /* 0x100b83414 */
    if (((0xe681796fb1ff4ff & ~ 0xd6f75a2f - 0x1cd02f2d2908a3cf) < 0x5e673289 ) goto L_100b83128;  /* 0x100b8342c */
    goto L_100b83348;  /* 0x100b8342c */
    uint64_t v8_3490 = ((0xfe8cc985 / 0xc9b3efe) + 0xee04871c | 0x6183538 madd (0xfe8cc985 / 0xc9b3efe) + 0xee04871c & 0x6183538 != 0x96b0df90 ? 1 : 0);  /* 0x100b83490 */
    *(uint64_t *)(frame + 0x7f4) = v8_3490;  /* 0x100b83494 */
    *(uint64_t *)(frame + 0x7e4) = 0x0;  /* 0x100b834d0 */
    goto L_100b834b8;  /* dispatch[0] */  /* 0x100b834e0 */
    uint64_t v13_34fc = (*(uint32_t *)(0x48939f5e + 0x530)) & (*(uint32_t *)(0xb1aa79d6 + 0x534)) + 0x101c6a000 | 0x101c6a000 & ~ (*(uint32_t *)(0x48939f5e + 0x530)) & (*(uint32_t *)(0xb1aa79d6 + 0x534)) + 0x101c6a000 ^ 0x101c6a000;  /* 0x100b834fc */
    *(uint64_t *)(frame + 0xa74) = ((v13_34fc | ~ 0x6a141180) < 0x99bf2b7b ? 1 : 0);  /* 0x100b83518 */
    if (((v13_34fc | ~ 0x6a141180) < 0x99bf2b7b ) goto L_100b83b48;  /* 0x100b83528 */
    goto L_100b83b00;  /* 0x100b83528 */
    *(uint64_t *)(frame + 0x944) = ((0xf6bce42f | ~ 0xee111682) + 0xf2da3df2 | 0x9b4f7442 != 0x25cba2ed ? 1 : 0);  /* 0x100b83570 */
    if (((0xf6bce42f | ~ 0xee111682) + 0xf2da3df2 | 0x9b4f7442 != 0x25cba2ed ) goto L_100b83590;  /* 0x100b83580 */
    goto L_100b83584;  /* 0x100b83580 */
    *(uint64_t *)(frame + 0xd60) = 0xbb011e1c;  /* 0x100b8358c */
    *(uint64_t *)(frame + 0xd60) = 0xbb011e1c;  /* 0x100b835bc */
    *(uint64_t *)(frame + 0x934) = 0x0;  /* 0x100b835c0 */
    goto L_100b835d4;  /* dispatch[0] */  /* 0x100b835d0 */
    *(uint64_t *)(frame + 0x914) = ((0x20753ffad67cffff & ~ 0x41f2a224) - (0x41f2a224 & ~ 0x20753ffad67cffff) > 0x18dc05ea ? 1 : 0);  /* 0x100b83648 */
    uint64_t v11_3650 = dispatch_table_101d37378[((0x20753ffad67cffff & ~ 0x41f2a224) - (0x41f2a224 & ~ 0x20753ffad67cffff) > 0x18dc05ea ? 1 : 0)];  /* 0x100b83650 */
    goto *(v11_3650);  /* unresolved indirect jump */  /* 0x100b83658 */
    id r_3664 = [0 class:(frame + 0xce0) | 0x8];  /* 0x100b83664 */
    uint64_t v11_36c0 = (0xb6466d7e | ~ 0x6ba39258) & ~ 0xc887e3e8 + 0xc3e84227 & ~ 0xeec9ce56 * (0xeec9ce56 & ~ (0xb6466d7e | ~ 0x6ba39258) & ~ 0xc887e3e8 + 0xc3e84227);  /* 0x100b836c0 */
    uint64_t v9_36cc = (0xb6466d7e | ~ 0x6ba39258) & ~ 0xc887e3e8 + 0xc3e84227 | 0xeec9ce56 madd (0xb6466d7e | ~ 0x6ba39258) & ~ 0xc887e3e8 + 0xc3e84227 & 0xeec9ce56;  /* 0x100b836cc */
    *(uint64_t *)(frame + 0xc64) = (v9_36cc < 0x16c12a5b ? 1 : 0);  /* 0x100b836e0 */
    *(uint64_t *)(frame + 0xc54) = 0x0;  /* 0x100b8370c */
    goto L_100b83704;  /* dispatch[0] */  /* 0x100b8371c */
    [a0 isKindOfClass:r_3664];  /* 0x100b83724 */
    uint64_t v10_3764 = (0x38f1de34 & ~ 0x182098ad) - (0x182098ad & ~ 0x38f1de34) | 0xd1b2bdd8 & ~ (0x38f1de34 & ~ 0x182098ad) - (0x182098ad & ~ 0x38f1de34) ^ 0xd1b2bdd8;  /* 0x100b83764 */
    *(uint64_t *)(frame + 0xc44) = ((v10_3764 + 0x646c0342) + (0xbb96c60c | ~ (v10_3764 + 0x646c0342)) + 0x1 < 0x909e505b ? 1 : 0);  /* 0x100b83798 */
    *(uint64_t *)(frame + 0xc34) = ((0xe7f429fb / 0x57702096) & ~ (0xe85be43d ^ (0xe7f429fb / 0x57702096)) - 0xd599df09 + 0xef839f3f > 0x51adbe3 ? 1 : 0);  /* 0x100b837d8 */
    uint64_t v14_37e0 = dispatch_table_101d37178[((0xe7f429fb / 0x57702096) & ~ (0xe85be43d ^ (0xe7f429fb / 0x57702096)) - 0xd599df09 + 0xef839f3f > 0x51adbe3 ? 1 : 0)];  /* 0x100b837e0 */
    goto *(v14_37e0);  /* unresolved indirect jump */  /* 0x100b837e8 */
    *(uint64_t *)(frame + 0xb94) = ((0xfddcacd9 & ~ 0xe7985aeb) << 0x1 - 0x1a44f632 + 0x4c50c225 & 0xb79ce3e9 == 0xb2c7371e ? 1 : 0);  /* 0x100b83840 */
    uint64_t v15_3888 = 0x38470720 & ~ (0xc9f42f04 & ~ 0xc496d09b) - (0xc496d09b & ~ 0xc9f42f04) | 0xa1c06002 & 0xb1d06422 ^ 0x38470720 - 0x38470720;  /* 0x100b83888 */
    *(uint64_t *)(frame + 0xb84) = ((0xc9f42f04 & ~ 0xc496d09b) - (0xc496d09b & ~ 0xc9f42f04) | 0xa1c06002 & 0xb1d06422 + v15_3888 == 0x51cbdb5f ? 1 : 0);  /* 0x100b83898 */
    uint64_t v14_38a0 = dispatch_table_101d371f8[((0xc9f42f04 & ~ 0xc496d09b) - (0xc496d09b & ~ 0xc9f42f04) | 0xa1c06002 & 0xb1d06422 + v15_3888 == 0x51cbdb5f ? 1 : 0)];  /* 0x100b838a0 */
    goto *(v14_38a0);  /* unresolved indirect jump */  /* 0x100b838a8 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100b838f0 */
    goto L_100b844f4;  /* dispatch[1] */  /* 0x100b83900 */
    *(uint8_t *)(frame + 0xce0) = 0x1c;  /* 0x100b83908 */
    *(uint8_t *)(frame + 0xce1) = 0x1e;  /* 0x100b83910 */
    *(uint64_t *)(frame + 0x884) = ((0xffffffff5ff5fbf3 & ~ (0xffffffff0db5f9f2 & ~ 0x5ec08bb3)) == 0x64e8d8fe ? 1 : 0);  /* 0x100b83998 */
    if (((0xffffffff5ff5fbf3 & ~ (0xffffffff0db5f9f2 & ~ 0x5ec08bb3)) == 0x64e8d8fe ) goto L_100b8447c;  /* 0x100b839a8 */
    goto L_100b84484;  /* 0x100b839a8 */
    /* 0x100b839d4: umull x10, w10, w11 */
    /* 0x100b839f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xaa4) = ((0xccff74b7 / 0xf15b9412) >> 0x3f ^ 0x0 >> 0x3a < 0xa9114f08 ? 1 : 0);  /* 0x100b83a10 */
    *(uint64_t *)(frame + 0xa94) = 0x1;  /* 0x100b83a5c */
    goto L_100b83a70;  /* dispatch[1] */  /* 0x100b83a6c */
    [a0 lengthOfBytesUsingEncoding:0x4];  /* 0x100b83a78 */
    *(uint64_t *)(frame + 0xa84) = ((0xc87cf5cc & ~ 0x76b46717) - (0x76b46717 & ~ 0xc87cf5cc) - 0xe9c3a217 ^ 0xea3241b0 * 0x2e826f21 == 0xd5c64de6 ? 1 : 0);  /* 0x100b83ae4 */
    uint64_t v13_3aec = dispatch_table_101d37298[((0xc87cf5cc & ~ 0x76b46717) - (0x76b46717 & ~ 0xc87cf5cc) - 0xe9c3a217 ^ 0xea3241b0 * 0x2e826f21 == 0xd5c64de6 ? 1 : 0)];  /* 0x100b83aec */
    goto *(v13_3aec);  /* unresolved indirect jump */  /* 0x100b83afc */
    *(uint64_t *)(frame + 0xa74) = ((0x1ffe1faed & ~ 0x17c40f2c1) | ~ 0xd70b5ef7 < 0x99bf2b7b ? 1 : 0);  /* 0x100b83b34 */
    if (((0x1ffe1faed & ~ 0x17c40f2c1) | ~ 0xd70b5ef7 < 0x99bf2b7b ) goto L_100b83b48;  /* 0x100b83b44 */
    goto L_100b83b00;  /* 0x100b83b44 */
    *(uint64_t *)(frame + 0xa54) = ((0x737ac861 & ~ 0x7a333f4d) | (0x7a333f4d & ~ 0x737ac861) + 0xc34678e9 < 0x6adda887 ? 1 : 0);  /* 0x100b83b9c */
    /* 0x100b83bcc: umull x14, w14, w11 */
    /* 0x100b83be4: umull x14, w14, w12 */
    uint64_t v14_3bf0 = ((0xf08844f4 / 0xfaa8dab2) >> 0x3d & ~ 0x9570d159 << 0x1 - (0xf08844f4 / 0xfaa8dab2) >> 0x3d ^ 0x9570d159 >> 0x3f > 0xd115213b ? 1 : 0);  /* 0x100b83bf0 */
    *(uint64_t *)(frame + 0xa44) = v14_3bf0;  /* 0x100b83bf4 */
    goto *(dispatch_101d372c8[v14_3bf0]);  /* table 101d372c8, 64 entries; first: 0x100b83c08, 0x100b83bc0, 0x100b83c28, 0x100b83c6c, 0x100b83cec, 0x100b83cec ... */  /* 0x100b83c04 */
    *(uint64_t *)(frame + 0xa34) = (0x4 == 0 ? 1 : 0);  /* 0x100b83c10 */
    if ((0x4 == 0 ) goto L_100b83c6c;  /* 0x100b83c24 */
    goto L_100b83c28;  /* 0x100b83c24 */
    _objc_release(a0);  /* 0x100b83c2c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b83f3c;  /* 0x100b83c44 */
L_100b83c48:;
    return 0x4;  /* 0x100b83c68 */
    uint64_t v9_3cb4 = (0x51e7151d & ~ 0xed80ff47) - (0xed80ff47 & ~ 0x51e7151d) * 0xaddf8be7 + 0x67631ad4 + (0x1da299c2 | ~ (0x51e7151d & ~ 0xed80ff47) - (0xed80ff47 & ~ 0x51e7151d) * 0xaddf8be7);  /* 0x100b83cb4 */
    *(uint64_t *)(frame + 0xa04) = (v9_3cb4 < 0x35ad925e ? 1 : 0);  /* 0x100b83cc8 */
    *(uint64_t *)(frame + 0x9f4) = 0x1;  /* 0x100b83d24 */
    goto L_100b83d38;  /* dispatch[1] */  /* 0x100b83d34 */
    /* 0x100b83d38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0xdc0) = q0;  /* 0x100b83d3c */
    *(uint64_t *)(frame + 0xdc8) = q0;  /* 0x100b83d3c */
    *(uint64_t *)(frame + 0xda0) = q0;  /* 0x100b83d40 */
    *(uint64_t *)(frame + 0xda8) = q0;  /* 0x100b83d40 */
    *(uint64_t *)(frame + 0xd80) = q0;  /* 0x100b83d44 */
    *(uint64_t *)(frame + 0xd88) = q0;  /* 0x100b83d44 */
    *(uint64_t *)(frame + 0xd60) = q0;  /* 0x100b83d48 */
    *(uint64_t *)(frame + 0xd68) = q0;  /* 0x100b83d48 */
    *(uint64_t *)(frame + 0xd40) = q0;  /* 0x100b83d4c */
    *(uint64_t *)(frame + 0xd48) = q0;  /* 0x100b83d4c */
    *(uint64_t *)(frame + 0xd20) = q0;  /* 0x100b83d50 */
    *(uint64_t *)(frame + 0xd28) = q0;  /* 0x100b83d50 */
    *(uint64_t *)(frame + 0xd00) = q0;  /* 0x100b83d54 */
    *(uint64_t *)(frame + 0xd08) = q0;  /* 0x100b83d54 */
    *(uint64_t *)(frame + 0xce0) = q0;  /* 0x100b83d58 */
    *(uint64_t *)(frame + 0xce8) = q0;  /* 0x100b83d58 */
    *(uint64_t *)(frame + 0x9c4) = 0x1;  /* 0x100b83dc8 */
    *(uint64_t *)(frame + 0x9b4) = ((0x18fd75eae9fe863c & ~ 0x18fd75eabe491174) | 0x6faf8b7f == 0xd5f450dc ? 1 : 0);  /* 0x100b83e28 */
    if (((0x18fd75eae9fe863c & ~ 0x18fd75eabe491174) | 0x6faf8b7f == 0xd5f450dc ) goto L_100b83dec;  /* 0x100b83e38 */
    goto L_100b83e3c;  /* 0x100b83e38 */
    uint64_t t_3e4c = (uint64_t)_inet_pton(0x2, r_2fc4, (frame + 0xce0) | 0x4);  /* 0x100b83e4c */
    *(uint64_t *)(frame + 0x984) = (t_3e4c == 0x1 ? 1 : 0);  /* 0x100b83e58 */
    if ((t_3e4c == 0x1 ) goto L_100b83e70;  /* 0x100b83e6c */
    goto L_100b83904;  /* 0x100b83e6c */
    *(uint64_t *)(frame + 0x974) = 0x1;  /* 0x100b83ec0 */
    goto L_100b83ed4;  /* dispatch[1] */  /* 0x100b83ed0 */
    *(uint64_t *)(frame + 0xce0) = 0xbb010210;  /* 0x100b83edc */
    uint64_t v9_3f18 = ((0x9407e081 / 0x12f9803a) ^ 0x8f3207c9 ^ 0xbfbe15a3 + (0x9407e081 / 0x12f9803a) ^ 0x8f3207c9 & 0xbfbe15a3 == 0xe9797b9d ? 1 : 0);  /* 0x100b83f18 */
    *(uint64_t *)(frame + 0xce0) = 0xbb010210;  /* 0x100b83f24 */
    *(uint64_t *)(frame + 0x964) = v9_3f18;  /* 0x100b83f28 */
    goto *(dispatch_101d37348[v9_3f18]);  /* table 101d37348, 64 entries; first: 0x100b8352c, 0x100b83ee0, 0x100b83584, 0x100b83590, 0x100b835d4, 0x100b83590 ... */  /* 0x100b83f38 */
L_100b83f3c:;
    uint64_t t_3f3c = (uint64_t)___stack_chk_fail(t_3e4c, r_2fc4, (frame + 0xce0) | 0x4);  /* 0x100b83f3c */
    uint64_t v11_3fac = (0x77d6e03d & ~ 0x21880000) | (0x21880000 & ~ 0x77d6e03d) ^ 0xec7f7723 & ~ 0x793ae28a * (0x77d6e03d & ~ 0x21880000) | (0x21880000 & ~ 0x77d6e03d) ^ 0x11008088 & 0x793ae28a;  /* 0x100b83fac */
    uint64_t v11_3fb8 = (0x77d6e03d & ~ 0x21880000) | (0x21880000 & ~ 0x77d6e03d) ^ 0xec7f7723 | 0x793ae28a madd (0x77d6e03d & ~ 0x21880000) | (0x21880000 & ~ 0x77d6e03d) ^ 0xec7f7723 & 0x793ae28a;  /* 0x100b83fb8 */
    *(uint64_t *)(frame + 0x8d4) = ((v11_3fb8 & ~ 0xcb7a2c37) << 0x1 - (v11_3fb8 ^ 0xcb7a2c37) > 0x1e916949 ? 1 : 0);  /* 0x100b83fe4 */
    *(uint64_t *)(frame + 0x8c4) = ((0x19d87d190 & ~ 0xf743fbde) | ~ 0x1ffc7fbde == 0xcfba7959 ? 1 : 0);  /* 0x100b84034 */
    if (((0x19d87d190 & ~ 0xf743fbde) | ~ 0x1ffc7fbde == 0xcfba7959 ) goto L_100b84000;  /* 0x100b84044 */
    goto L_100b82ccc;  /* 0x100b84044 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100b84090 */
    goto L_100b844f4;  /* dispatch[1] */  /* 0x100b840a0 */
    _objc_retain(a0);  /* 0x100b840b0 */
    /* 0x100b840ec: umull x8, w8, w9 */
    uint64_t t_4114 = (uint64_t)_objc_retain(a0);  /* 0x100b84114 */
    *(uint64_t *)(frame + 0xc84) = 0x0;  /* 0x100b84120 */
    goto L_100b8365c;  /* dispatch[0] */  /* 0x100b84130 */
    *(uint64_t *)(frame + 0xac4) = 0;  /* 0x100b84134 */
    goto *(0x8008859200b839ac);  /* unresolved indirect jump */  /* 0x100b84144 */
    uint64_t v11_4184 = (0x33108088 & ~ 0x6a075e42) - (0x6a075e42 & ~ 0x33108088) | 0x163ea0c0 & ~ 0x8008859200b839ac * (0x8008859200b839ac & ~ (0x33108088 & ~ 0x6a075e42) - (0x6a075e42 & ~ 0x33108088) | 0x163ea0c0);  /* 0x100b84184 */
    uint64_t v10_4190 = (0x33108088 & ~ 0x6a075e42) - (0x6a075e42 & ~ 0x33108088) | 0x163ea0c0 | 0x8008859200b839ac madd (0x33108088 & ~ 0x6a075e42) - (0x6a075e42 & ~ 0x33108088) | 0x163ea0c0 & 0x8008859200b839ac;  /* 0x100b84190 */
    *(uint64_t *)(frame + 0xcb4) = (v10_4190 != 0xdb76584d ? 1 : 0);  /* 0x100b841ac */
    if ((v10_4190 != 0xdb76584d ) goto L_100b841c0;  /* 0x100b841bc */
    goto L_100b84148;  /* 0x100b841bc */
    *(uint64_t *)(frame + 0xc94) = 0x0;  /* 0x100b84218 */
    goto L_100b840b4;  /* dispatch[0] */  /* 0x100b84228 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100b84234 */
    goto *(0x8008859200b84134);  /* unresolved indirect jump */  /* 0x100b84244 */
    _strlen(r_2fc4);  /* 0x100b8424c */
    /* 0x100b8426c: umull x9, w8, w9 */
    /* 0x100b84288: umull x8, w8, w9 */
    _strlen(r_2fc4);  /* 0x100b842a4 */
    *(uint64_t *)(frame + 0xaf4) = 0x0;  /* 0x100b842a8 */
    goto L_100b8422c;  /* dispatch[0] */  /* 0x100b842b8 */
    __Unwind_Resume(0x0, r_2fc4, (frame + 0xce0) | 0x4);  /* 0x100b842c0 */
    *(uint64_t *)(dispatch_table_101d37248[0x0] + 0x90) = 0;  /* 0x100b842c4 */
    *(uint64_t *)(dispatch_table_101d37248[0x0] + 0x88) = 0x9bff6400;  /* 0x100b842d0 */
    *(uint64_t *)(frame + 0xd74) = *(uint32_t *)(frame + 0xce4);  /* 0x100b842d8 */
    /* 0x100b84304: umull x11, w11, w12 */
    uint64_t v11_4328 = ((0x5f7fd3a6 | ~ 0x9ad5784f) >> 0x3f & ~ 0x14040604 | ~ (0x5f7fd3a6 | ~ 0x9ad5784f) >> 0x3f | ~ 0x14040604 > 0xecf23152 ? 1 : 0);  /* 0x100b84328 */
    *(uint64_t *)(dispatch_table_101d37248[0x0] + 0x90) = 0;  /* 0x100b8432c */
    *(uint64_t *)(dispatch_table_101d37248[0x0] + 0x88) = 0x9bff6400;  /* 0x100b84338 */
    *(uint64_t *)(frame + 0xd74) = *(uint32_t *)(frame + 0xce4);  /* 0x100b84340 */
    *(uint64_t *)(frame + 0x904) = v11_4328;  /* 0x100b84344 */
    *(uint64_t *)(frame + 0x10) = 0x2;  /* 0x100b84354 */
    goto *(dispatch_101d37388[v11_4328]);  /* table 101d37388, 64 entries; first: 0x100b84360, 0x100b842c4, 0x100b84000, 0x100b84000, 0x100b82ccc, 0x100b84000 ... */  /* 0x100b8435c */
    uint64_t v10_43c0 = 0x76e1e242 | ~ (0x8e86907e / 0xc6271a93) + 0x8e8b3b86 | 0xce36a40a madd (0x8e86907e / 0xc6271a93) + 0x8e8b3b86 & 0xce36a40a;  /* 0x100b843c0 */
    uint64_t v9_43d4 = ((0x8e86907e / 0xc6271a93) + 0x8e8b3b86 | 0xce36a40a madd (0x8e86907e / 0xc6271a93) + 0x8e8b3b86 & 0xce36a40a + v10_43c0 != 0x880dbf01 ? 1 : 0);  /* 0x100b843d4 */
    *(uint64_t *)(frame + 0x7c4) = v9_43d4;  /* 0x100b843d8 */
    /* 0x100b84438: umull x14, w14, w11 */
    uint64_t v15_4450 = (0xd4a45717 & ~ 0x3f3a96d2) - (0x3f3a96d2 & ~ 0xd4a45717) >> 0x1 >> 0x3b + 0xcb3eda3e | ~ 0xcba51cd1 * (0xd4a45717 & ~ 0x3f3a96d2) - (0x3f3a96d2 & ~ 0xd4a45717) >> 0x1 >> 0x3b + 0xcb3eda3e & ~ 0xcba51cd1;  /* 0x100b84450 */
    uint64_t v14_445c = (0xd4a45717 & ~ 0x3f3a96d2) - (0x3f3a96d2 & ~ 0xd4a45717) >> 0x1 >> 0x3b + 0xcb3eda3e | 0xcba51cd1 madd (0xd4a45717 & ~ 0x3f3a96d2) - (0x3f3a96d2 & ~ 0xd4a45717) >> 0x1 >> 0x3b + 0xcb3eda3e & 0xcba51cd1;  /* 0x100b8445c */
    *(uint64_t *)(frame + 0x7b4) = (v14_445c < 0xd5260f96 ? 1 : 0);  /* 0x100b84468 */
    if ((v14_445c < 0xd5260f96 ) goto L_100b81a2c;  /* 0x100b84478 */
    goto L_100b8441c;  /* 0x100b84478 */
    *(uint16_t *)(frame + 0xce2) = 0xbb01;  /* 0x100b84480 */
    *(uint16_t *)(frame + 0xce2) = 0xbb01;  /* 0x100b844d4 */
    *(uint64_t *)(frame + 0x874) = ((0x24f63ba90942000 & ~ 0xcba51cd1 - 0x49ec774ebc55cd1) == 0x6c43438a ? 1 : 0);  /* 0x100b844d8 */
    if (((0x24f63ba90942000 & ~ 0xcba51cd1 - 0x49ec774ebc55cd1) == 0x6c43438a ) goto L_100b8447c;  /* 0x100b844e8 */
    goto L_100b8339c;  /* 0x100b844e8 */
    _objc_release(0x2fefbb3e);  /* 0x100b844f0 */
    _objc_release(0x2fefbb3e);  /* 0x100b8454c */
    *(uint64_t *)(frame + 0x314) = 0x1;  /* 0x100b84550 */
    goto L_100b842bc;  /* dispatch[1] */  /* 0x100b84560 */
}

// ---- 0x100b84564..0x100b86c30 (2483 insns) ----
uint64_t sub_100b84564(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa10];
    uint64_t r_6310;
    uint64_t t_5460;
    uint64_t t_5bd4;
    uint64_t t_6054;
    uint64_t t_66a0;
    uint64_t t_6ac4;
    uint64_t t_6ad4;
    uint64_t v10_4fb8;
    uint64_t v10_50ec;
    uint64_t v10_6190;
    uint64_t v10_68c0;
    uint64_t v11_4eb0;
    uint64_t v11_4ebc;
    uint64_t v11_4fac;
    uint64_t v11_5668;
    uint64_t v11_56d0;
    uint64_t v11_59b0;
    uint64_t v11_68b4;
    uint64_t v13_6670;
    uint64_t v14_512c;
    uint64_t v14_5764;
    uint64_t v14_5bb0;
    uint64_t v14_6030;
    uint64_t v14_6120;
    uint64_t v14_6538;
    uint64_t v14_69b0;
    uint64_t v15_64b4;
    uint64_t v15_6c10;
    uint64_t v8_4e68;
    uint64_t v8_5318;
    uint64_t v8_5358;
    uint64_t v8_559c;
    uint64_t v8_619c;
    uint64_t v9_45ec;
    uint64_t v9_4638;
    uint64_t v9_51b0;
    uint64_t v9_5674;
    uint64_t v9_5cdc;
    uint64_t v9_5fd0;
    uint64_t v9_6870;
    uint64_t v9_6a0c;
L_100b84564:;
    *(uint64_t *)(frame + 0x9f0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b8459c */
    *(uint64_t *)(frame + 0x9e8) = 0x101d37788;  /* 0x100b845ac */
    uint64_t v9_45ec = (0xe3d370cf & ~ 0xc3fd4bf9) | (0xc3fd4bf9 & ~ 0xe3d370cf) ^ (0xe3d370cf & ~ 0x52e8abd8) | (0x52e8abd8 & ~ 0xe3d370cf) | ~ (0xc3fd4bf9 | ~ 0x52e8abd8);  /* 0x100b845ec */
    uint64_t v9_4638 = (0xc3675bf0 & ~ (v9_45ec ^ 0x9424c9c) | 0x1ed6de28 madd (v9_45ec ^ 0x9424c9c) & 0x1ed6de28) | (v9_45ec ^ 0x9424c9c) | 0x1ed6de28 madd (v9_45ec ^ 0x9424c9c) & 0x1ed6de28 & ~ 0xc3675bf0;  /* 0x100b84638 */
    *(uint64_t *)(frame + 0x9e4) = (v9_4638 != 0x73f11f99 ? 1 : 0);  /* 0x100b8464c */
    *(uint64_t *)(frame + 0x9d8) = 0x101d37798;  /* 0x100b84664 */
    *(uint64_t *)(frame + 0x9c8) = 0x101c73840;  /* 0x100b84668 */
    *(uint64_t *)(frame + 0x9c4) = 0xad30;  /* 0x100b84670 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d377a8;  /* 0x100b8467c */
    *(uint64_t *)(frame + 0x9a8) = 0x101d377b8;  /* 0x100b84688 */
    *(uint64_t *)(frame + 0x998) = 0x101c73840;  /* 0x100b8468c */
    *(uint64_t *)(frame + 0x994) = 0xad33;  /* 0x100b84694 */
    *(uint64_t *)(frame + 0x988) = 0x101d377c8;  /* 0x100b846a0 */
    *(uint64_t *)(frame + 0x978) = 0x101d377d8;  /* 0x100b846ac */
    *(uint64_t *)(frame + 0x968) = 0x101d377e8;  /* 0x100b846b8 */
    *(uint64_t *)(frame + 0x958) = 0x101d377f8;  /* 0x100b846c4 */
    *(uint64_t *)(frame + 0x948) = 0x101c73840;  /* 0x100b846c8 */
    *(uint64_t *)(frame + 0x944) = 0xad39;  /* 0x100b846d0 */
    *(uint64_t *)(frame + 0x938) = 0x101d37808;  /* 0x100b846dc */
    *(uint64_t *)(frame + 0x928) = 0x101d37818;  /* 0x100b846e8 */
    *(uint64_t *)(frame + 0x918) = 0x101d37828;  /* 0x100b846f4 */
    *(uint64_t *)(frame + 0x908) = 0x101d37838;  /* 0x100b84700 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d37848;  /* 0x100b8470c */
    *(uint64_t *)(frame + 0x8e8) = 0x101c73840;  /* 0x100b84710 */
    *(uint64_t *)(frame + 0x8e4) = 0xad40;  /* 0x100b84718 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d37858;  /* 0x100b84724 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d37868;  /* 0x100b84730 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d37878;  /* 0x100b8473c */
    *(uint64_t *)(frame + 0x8a8) = 0x101d37888;  /* 0x100b84748 */
    *(uint64_t *)(frame + 0x898) = 0x101c73840;  /* 0x100b8474c */
    *(uint64_t *)(frame + 0x894) = 0xad46;  /* 0x100b84754 */
    *(uint64_t *)(frame + 0x888) = 0x101d37898;  /* 0x100b84760 */
    *(uint64_t *)(frame + 0x878) = 0x101d378a8;  /* 0x100b8476c */
    *(uint64_t *)(frame + 0x868) = 0x101d378b8;  /* 0x100b84778 */
    *(uint64_t *)(frame + 0x858) = 0x101c73840;  /* 0x100b8477c */
    *(uint64_t *)(frame + 0x854) = 0xad4a;  /* 0x100b84784 */
    *(uint64_t *)(frame + 0x848) = 0x101d378c8;  /* 0x100b84790 */
    *(uint64_t *)(frame + 0x838) = 0x101d378d8;  /* 0x100b8479c */
    *(uint64_t *)(frame + 0x828) = 0x101c73840;  /* 0x100b847a0 */
    *(uint64_t *)(frame + 0x824) = 0xadac;  /* 0x100b847a8 */
    *(uint64_t *)(frame + 0x818) = 0x101d378e8;  /* 0x100b847b4 */
    *(uint64_t *)(frame + 0x808) = 0x101d378f8;  /* 0x100b847c0 */
    *(uint64_t *)(frame + 0x7f8) = 0x101c73840;  /* 0x100b847c4 */
    *(uint64_t *)(frame + 0x7f4) = 0xad50;  /* 0x100b847cc */
    *(uint64_t *)(frame + 0x7e8) = 0x101d37908;  /* 0x100b847d8 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d37918;  /* 0x100b847e4 */
    *(uint64_t *)(frame + 0x7c8) = 0x101c73840;  /* 0x100b847e8 */
    *(uint64_t *)(frame + 0x7c4) = 0xad53;  /* 0x100b847f0 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d37928;  /* 0x100b847fc */
    *(uint64_t *)(frame + 0x7a8) = 0x101d37938;  /* 0x100b84808 */
    *(uint64_t *)(frame + 0x798) = 0x101c73840;  /* 0x100b84814 */
    *(uint64_t *)(frame + 0x794) = 0xad57;  /* 0x100b84824 */
    *(uint64_t *)(frame + 0x788) = 0x101d37948;  /* 0x100b84830 */
    *(uint64_t *)(frame + 0x778) = 0x101d37958;  /* 0x100b8483c */
    *(uint64_t *)(frame + 0x768) = 0x101d37968;  /* 0x100b84848 */
    *(uint64_t *)(frame + 0x758) = 0x101d37978;  /* 0x100b84854 */
    *(uint64_t *)(frame + 0x748) = 0x101d37988;  /* 0x100b84860 */
    *(uint64_t *)(frame + 0x738) = 0x101c73840;  /* 0x100b84864 */
    *(uint64_t *)(frame + 0x734) = 0xad5d;  /* 0x100b8486c */
    *(uint64_t *)(frame + 0x728) = 0x101d37998;  /* 0x100b84878 */
    *(uint64_t *)(frame + 0x718) = 0x101d379a8;  /* 0x100b84884 */
    *(uint64_t *)(frame + 0x708) = 0x101c73840;  /* 0x100b84888 */
    *(uint64_t *)(frame + 0x704) = 0xad60;  /* 0x100b84890 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d379b8;  /* 0x100b8489c */
    *(uint64_t *)(frame + 0x6e8) = 0x101d379c8;  /* 0x100b848a8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d379d8;  /* 0x100b848b4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d379e8;  /* 0x100b848c0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101c73840;  /* 0x100b848c4 */
    *(uint64_t *)(frame + 0x6b4) = 0xad66;  /* 0x100b848cc */
    *(uint64_t *)(frame + 0x6a8) = 0x101d379f8;  /* 0x100b848d8 */
    *(uint64_t *)(frame + 0x698) = 0x101d37a08;  /* 0x100b848e4 */
    *(uint64_t *)(frame + 0x688) = 0x101d37a18;  /* 0x100b848f0 */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100b848f4 */
    *(uint64_t *)(frame + 0x674) = 0xad6a;  /* 0x100b848fc */
    *(uint64_t *)(frame + 0x668) = 0x101d37a28;  /* 0x100b84908 */
    *(uint64_t *)(frame + 0x658) = 0x101d37a38;  /* 0x100b84914 */
    *(uint64_t *)(frame + 0x648) = 0x101c73840;  /* 0x100b84918 */
    *(uint64_t *)(frame + 0x644) = 0xadac;  /* 0x100b84924 */
    *(uint64_t *)(frame + 0x638) = 0x101d37a48;  /* 0x100b84928 */
    *(uint64_t *)(frame + 0x628) = 0x101d37a58;  /* 0x100b84934 */
    *(uint64_t *)(frame + 0x618) = 0x101c73840;  /* 0x100b84938 */
    *(uint64_t *)(frame + 0x614) = 0xad70;  /* 0x100b84940 */
    *(uint64_t *)(frame + 0x608) = 0x101d37a68;  /* 0x100b84954 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d37a78;  /* 0x100b84958 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100b8495c */
    *(uint64_t *)(frame + 0x5e4) = 0xad73;  /* 0x100b8496c */
    *(uint64_t *)(frame + 0x5d8) = 0x101d37a88;  /* 0x100b84970 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d37a98;  /* 0x100b84984 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d37aa8;  /* 0x100b84988 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d37ab8;  /* 0x100b84994 */
    *(uint64_t *)(frame + 0x598) = 0x101c73840;  /* 0x100b84998 */
    *(uint64_t *)(frame + 0x594) = 0xad79;  /* 0x100b849a0 */
    *(uint64_t *)(frame + 0x588) = 0x101d37ac8;  /* 0x100b849b4 */
    *(uint64_t *)(frame + 0x578) = 0x101d37ad8;  /* 0x100b849b8 */
    *(uint64_t *)(frame + 0x568) = 0x101d37ae8;  /* 0x100b849cc */
    *(uint64_t *)(frame + 0x558) = 0x101d37af8;  /* 0x100b849d0 */
    *(uint64_t *)(frame + 0x548) = 0x101d37b08;  /* 0x100b849dc */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100b849e0 */
    *(uint64_t *)(frame + 0x534) = 0xad80;  /* 0x100b849e8 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x100b849ec */
    *(uint64_t *)(frame + 0x524) = 0xada8;  /* 0x100b849fc */
    *(uint64_t *)(frame + 0x518) = 0x101d37b18;  /* 0x100b84a00 */
    *(uint64_t *)(frame + 0x508) = 0x101d37b28;  /* 0x100b84a0c */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x100b84a10 */
    *(uint64_t *)(frame + 0x4f4) = 0xad84;  /* 0x100b84a18 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x100b84a1c */
    *(uint64_t *)(frame + 0x4e4) = 0xad85;  /* 0x100b84a2c */
    *(uint64_t *)(frame + 0x4d8) = 0x101d37b38;  /* 0x100b84a30 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d37b48;  /* 0x100b84a44 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d37b58;  /* 0x100b84a48 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d37b68;  /* 0x100b84a54 */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100b84a58 */
    *(uint64_t *)(frame + 0x494) = 0xad8b;  /* 0x100b84a60 */
    *(uint64_t *)(frame + 0x488) = 0x101d37b78;  /* 0x100b84a6c */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100b84a70 */
    *(uint64_t *)(frame + 0x474) = 0xad8d;  /* 0x100b84a78 */
    *(uint64_t *)(frame + 0x468) = 0x101d37b88;  /* 0x100b84a8c */
    *(uint64_t *)(frame + 0x458) = 0x101d37b98;  /* 0x100b84a90 */
    *(uint64_t *)(frame + 0x448) = 0x101c73840;  /* 0x100b84a94 */
    *(uint64_t *)(frame + 0x444) = 0xad90;  /* 0x100b84aa4 */
    *(uint64_t *)(frame + 0x438) = 0x101d37ba8;  /* 0x100b84aa8 */
    *(uint64_t *)(frame + 0x428) = 0x101d37bb8;  /* 0x100b84ab4 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100b84ab8 */
    *(uint64_t *)(frame + 0x414) = 0xada8;  /* 0x100b84abc */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100b84ac0 */
    *(uint64_t *)(frame + 0x404) = 0xad94;  /* 0x100b84ac8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101c73840;  /* 0x100b84acc */
    *(uint64_t *)(frame + 0x3f4) = 0xad95;  /* 0x100b84ad4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d37bc8;  /* 0x100b84ae0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d37bd8;  /* 0x100b84aec */
    *(uint64_t *)(frame + 0x3c8) = 0x101d37be8;  /* 0x100b84af8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100b84afc */
    *(uint64_t *)(frame + 0x3b4) = 0xad99;  /* 0x100b84b04 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d37bf8;  /* 0x100b84b10 */
    *(uint64_t *)(frame + 0x398) = 0x101d37c08;  /* 0x100b84b1c */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100b84b20 */
    *(uint64_t *)(frame + 0x384) = 0xad9c;  /* 0x100b84b28 */
    *(uint64_t *)(frame + 0x378) = 0x101d37c18;  /* 0x100b84b34 */
    *(uint64_t *)(frame + 0x368) = 0x101d37c28;  /* 0x100b84b40 */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100b84b44 */
    *(uint64_t *)(frame + 0x354) = 0xad9f;  /* 0x100b84b4c */
    *(uint64_t *)(frame + 0x348) = 0x101d37c38;  /* 0x100b84b58 */
    *(uint64_t *)(frame + 0x338) = 0x101d37c48;  /* 0x100b84b64 */
    *(uint64_t *)(frame + 0x328) = 0x101d37c58;  /* 0x100b84b70 */
    *(uint64_t *)(frame + 0x318) = 0x101d37c68;  /* 0x100b84b7c */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100b84b80 */
    *(uint64_t *)(frame + 0x304) = 0xada5;  /* 0x100b84b88 */
    *(uint64_t *)(frame + 0x2f8) = 0x101d37c78;  /* 0x100b84b94 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d37c88;  /* 0x100b84ba0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100b84ba4 */
    *(uint64_t *)(frame + 0x2d4) = 0xadab;  /* 0x100b84bac */
    *(uint64_t *)(frame + 0x2c8) = 0x101d37c98;  /* 0x100b84bb8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d37ca8;  /* 0x100b84bc4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b84bc8 */
    *(uint64_t *)(frame + 0x2a4) = 0xadac;  /* 0x100b84bcc */
    *(uint64_t *)(frame + 0x298) = 0x101d37cb8;  /* 0x100b84bd8 */
    *(uint64_t *)(frame + 0x288) = 0x101d37cc8;  /* 0x100b84be4 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b84be8 */
    *(uint64_t *)(frame + 0x274) = 0xad2e;  /* 0x100b84bf0 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b84bf4 */
    *(uint64_t *)(frame + 0x264) = 0xad31;  /* 0x100b84bfc */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b84c00 */
    *(uint64_t *)(frame + 0x254) = 0xad34;  /* 0x100b84c08 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100b84c0c */
    *(uint64_t *)(frame + 0x244) = 0xad37;  /* 0x100b84c14 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b84c18 */
    *(uint64_t *)(frame + 0x234) = 0xad3a;  /* 0x100b84c20 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b84c24 */
    *(uint64_t *)(frame + 0x224) = 0xad3d;  /* 0x100b84c2c */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100b84c30 */
    *(uint64_t *)(frame + 0x214) = 0xad41;  /* 0x100b84c38 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100b84c3c */
    *(uint64_t *)(frame + 0x204) = 0xad44;  /* 0x100b84c44 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b84c48 */
    *(uint64_t *)(frame + 0x1f4) = 0xad47;  /* 0x100b84c50 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b84c54 */
    *(uint64_t *)(frame + 0x1e4) = 0xad4b;  /* 0x100b84c5c */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b84c60 */
    *(uint64_t *)(frame + 0x1d4) = 0xad4e;  /* 0x100b84c68 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b84c6c */
    *(uint64_t *)(frame + 0x1c4) = 0xad51;  /* 0x100b84c74 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b84c78 */
    *(uint64_t *)(frame + 0x1b4) = 0xad54;  /* 0x100b84c80 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b84c84 */
    *(uint64_t *)(frame + 0x1a4) = 0xad58;  /* 0x100b84c8c */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b84c90 */
    *(uint64_t *)(frame + 0x194) = 0xad5b;  /* 0x100b84c98 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b84c9c */
    *(uint64_t *)(frame + 0x184) = 0xad5e;  /* 0x100b84ca4 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b84ca8 */
    *(uint64_t *)(frame + 0x174) = 0xad61;  /* 0x100b84cb0 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b84cb4 */
    *(uint64_t *)(frame + 0x164) = 0xad64;  /* 0x100b84cbc */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b84cc0 */
    *(uint64_t *)(frame + 0x154) = 0xad67;  /* 0x100b84cc8 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b84ccc */
    *(uint64_t *)(frame + 0x144) = 0xad6b;  /* 0x100b84cd4 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b84cd8 */
    *(uint64_t *)(frame + 0x134) = 0xad6e;  /* 0x100b84ce0 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b84ce4 */
    *(uint64_t *)(frame + 0x124) = 0xad71;  /* 0x100b84cec */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b84cf0 */
    *(uint64_t *)(frame + 0x114) = 0xad74;  /* 0x100b84cf8 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b84cfc */
    *(uint64_t *)(frame + 0x104) = 0xad77;  /* 0x100b84d04 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b84d08 */
    *(uint64_t *)(frame + 0xf4) = 0xad7a;  /* 0x100b84d10 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b84d14 */
    *(uint64_t *)(frame + 0xe4) = 0xad7d;  /* 0x100b84d1c */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b84d20 */
    *(uint64_t *)(frame + 0xd4) = 0xad82;  /* 0x100b84d28 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b84d2c */
    *(uint64_t *)(frame + 0xc4) = 0xad86;  /* 0x100b84d34 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b84d38 */
    *(uint64_t *)(frame + 0xb4) = 0xad89;  /* 0x100b84d40 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b84d44 */
    *(uint64_t *)(frame + 0xa4) = 0xad8e;  /* 0x100b84d4c */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b84d50 */
    *(uint64_t *)(frame + 0x94) = 0xad91;  /* 0x100b84d58 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b84d5c */
    *(uint64_t *)(frame + 0x84) = 0xad96;  /* 0x100b84d64 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b84d68 */
    *(uint64_t *)(frame + 0x74) = 0xad9a;  /* 0x100b84d70 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b84d74 */
    *(uint64_t *)(frame + 0x64) = 0xad9d;  /* 0x100b84d7c */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100b84d80 */
    *(uint64_t *)(frame + 0x54) = 0xada0;  /* 0x100b84d88 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100b84d8c */
    *(uint64_t *)(frame + 0x44) = 0xada3;  /* 0x100b84d94 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100b84d98 */
    *(uint64_t *)(frame + 0x34) = 0xada6;  /* 0x100b84da0 */
    *(uint64_t *)(frame + 0x28) = 0x101c73840;  /* 0x100b84da4 */
    *(uint64_t *)(frame + 0x24) = 0xada9;  /* 0x100b84dac */
    *(uint64_t *)(frame + 0x18) = 0x101c73840;  /* 0x100b84db0 */
    *(uint64_t *)(frame + 0x14) = 0xadad;  /* 0x100b84db8 */
    if ((v9_4638 != 0x73f11f99 ) goto L_100b84dcc;  /* 0x100b84dc0 */
    goto L_100b84dc4;  /* 0x100b84dc0 */
    *(uint64_t *)(frame + 0x9d4) = ((0xcd2634db & ~ 0x7e596b64 - 0xcd2634db + 0xb37f5fbf) madd 0x8e635e05 != 0x3048924a ? 1 : 0);  /* 0x100b84e14 */
    if (((0xcd2634db & ~ 0x7e596b64 - 0xcd2634db + 0xb37f5fbf) madd 0x8e635e05 != 0x3048924a ) goto L_100b84e28;  /* 0x100b84e24 */
    goto L_100b84dcc;  /* 0x100b84e24 */
    uint64_t v8_4e68 = (0x8fd7f38c & ~ 0xd315f60c) | ~ 0xdfd7f78c + 0xe478acba + (0x8fd7f38c & ~ 0xd315f60c) | ~ 0xdfd7f78c + 0xe478acba & 0xbba169df - 0xbba169df;  /* 0x100b84e68 */
    *(uint64_t *)(frame + 0x9b4) = (v8_4e68 != 0xc42ac3af ? 1 : 0);  /* 0x100b84e7c */
    if ((v8_4e68 != 0xc42ac3af ) goto L_100b86ac8;  /* 0x100b84e8c */
    goto L_100b86ab8;  /* 0x100b84e8c */
    uint64_t v11_4eb0 = (0xb8b5b4 / (*(uint32_t *)((0x8fd7f38c & ~ 0xd315f60c) | ~ 0xdfd7f78c + 0xe478acba & 0xbba169df + 0x874))) + 0x1863e2a6 ^ 0x5696d5e4;  /* 0x100b84eb0 */
    uint64_t v11_4ebc = (v11_4eb0 + (dispatch_table_101d377a8[(v8_4e68 != 0xc42ac3af ? 1 : 0)])) - (dispatch_table_101d377a8[(v8_4e68 != 0xc42ac3af ? 1 : 0)]) & v11_4eb0;  /* 0x100b84ebc */
    *(uint64_t *)(frame + 0x6c4) = (v11_4ebc < 0x2061bd9c ? 1 : 0);  /* 0x100b84ed0 */
    if ((v11_4ebc < 0x2061bd9c ) goto L_100b856a4;  /* 0x100b84ee0 */
    goto L_100b856f8;  /* 0x100b84ee0 */
    *(uint64_t *)(frame + 0x684) = (x26 == a0 ? 1 : 0);  /* 0x100b84eec */
    if ((x26 == a0 ) goto L_100b84f04;  /* 0x100b84f00 */
    goto L_100b86568;  /* 0x100b84f00 */
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x100b84f50 */
    goto L_100b84f64;  /* dispatch[0] */  /* 0x100b84f60 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100b84f64 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100b84f64 */
    *(uint8_t *)((frame + 0x0) - 0x10) = 0x10;  /* 0x100b84f6c */
    uint64_t v11_4fac = (0x1cf0bdb80 & ~ 0x7e93ecf9) << 0x1 - 0x1b1983779 | ~ 0x291bde3b * (0x1cf0bdb80 & ~ 0x7e93ecf9) << 0x1 - 0x1b1983779 & ~ 0x291bde3b;  /* 0x100b84fac */
    uint64_t v10_4fb8 = (0x1cf0bdb80 & ~ 0x7e93ecf9) << 0x1 - 0x1b1983779 | 0x291bde3b madd (0x1cf0bdb80 & ~ 0x7e93ecf9) << 0x1 - 0x1b1983779 & 0x291bde3b;  /* 0x100b84fb8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100b84fcc */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100b84fcc */
    *(uint8_t *)((frame + 0x0) - 0x10) = 0x10;  /* 0x100b84fd4 */
    *(uint64_t *)(frame + 0x624) = (v10_4fb8 > 0x567b0bc8 ? 1 : 0);  /* 0x100b84fd8 */
    if ((v10_4fb8 > 0x567b0bc8 ) goto L_100b84f70;  /* 0x100b84fe8 */
    goto L_100b84fec;  /* 0x100b84fe8 */
    *(uint64_t *)(frame + 0x604) = ((0xffffffff497e5702 & ~ 0xffffffff19d4403c) * 0x95c1e7b9 < 0xeab07783 ? 1 : 0);  /* 0x100b85038 */
    if (((0xffffffff497e5702 & ~ 0xffffffff19d4403c) * 0x95c1e7b9 < 0xeab07783 ) goto L_100b85054;  /* 0x100b85048 */
    goto L_100b8504c;  /* 0x100b85048 */
    *(uint8_t *)((frame + 0x0) - 0x10 + 0x1) = 0x2;  /* 0x100b85050 */
    *(uint8_t *)((frame + 0x0) - 0x10 + 0x1) = 0x2;  /* 0x100b85058 */
    *(uint64_t *)(frame + 0x5f4) = 0x1;  /* 0x100b85060 */
    goto *(0x8008d9d500b85074);  /* unresolved indirect jump */  /* 0x100b85070 */
    uint64_t v10_50ec = ((0xa030b390 / 0xdddd9dae) | 0x846cd32b madd (0xa030b390 / 0xdddd9dae) & 0x846cd32b - 0xac6447e9 + 0x238934241 < 0x5b04862a ? 1 : 0);  /* 0x100b850ec */
    *(uint64_t *)(frame + 0x5d4) = v10_50ec;  /* 0x100b850f0 */
    uint64_t v14_512c = (0xffbf65f2 & ~ (0xeeef7ac4 & ~ 0x9592bd71) | ~ (0xeeef7ac4 | ~ 0x9592bd71)) & ~ (0xeeef7ac4 & ~ 0x9592bd71) | ~ (0xeeef7ac4 | ~ 0x9592bd71) & ~ 0xffbf65f2;  /* 0x100b8512c */
    *(uint64_t *)(frame + 0x5c4) = ((v14_512c ^ 0x6ce8fcf5) & 0x521a929d < 0xf14d52fd ? 1 : 0);  /* 0x100b85140 */
    if (((v14_512c ^ 0x6ce8fcf5) & 0x521a929d < 0xf14d52fd ) goto L_100b85154;  /* 0x100b85150 */
    goto L_100b8510c;  /* 0x100b85150 */
    _inet_pton(0x2, x23, (frame + 0x0) - 0x10 + 0x4);  /* 0x100b85160 */
    *(uint64_t *)(frame + 0x5b4) = 0x1;  /* 0x100b85178 */
    goto *(0x8008d9d500b86af4);  /* unresolved indirect jump */  /* 0x100b85188 */
    uint64_t v9_51b0 = (0x8bf40c0e & ~ 0xfcf88f6a) | ~ (0x8bf40c0e | ~ 0xfcf88f6a) + 0xe91d9a77 - (0x8bf40c0e & ~ 0xfcf88f6a) | ~ (0x8bf40c0e | ~ 0xfcf88f6a) & 0xe91d9a77;  /* 0x100b851b0 */
    /* 0x100b851c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8a4) = ((v9_51b0 & 0xf0722559) >> 0x38 > 0x173a8c4b ? 1 : 0);  /* 0x100b851e0 */
    if (((v9_51b0 & 0xf0722559) >> 0x38 > 0x173a8c4b ) goto L_100b8518c;  /* 0x100b851f0 */
    goto L_100b851f4;  /* 0x100b851f0 */
    *(uint64_t *)(frame + 0x884) = 0x0;  /* 0x100b8525c */
    *(uint64_t *)(frame + 0x874) = ((0xf6da5679 & ~ 0xdbcffc9e) << 0x1 - 0x2d15aae7 < 0x599f8759 ? 1 : 0);  /* 0x100b852ac */
    if (((0xf6da5679 & ~ 0xdbcffc9e) << 0x1 - 0x2d15aae7 < 0x599f8759 ) goto L_100b852c0;  /* 0x100b852bc */
    goto L_100b85280;  /* 0x100b852bc */
    *(uint64_t *)(frame + 0x864) = (0 == 0x0 ? 1 : 0);  /* 0x100b852c8 */
    if ((0 == 0x0 ) goto L_100b86568;  /* 0x100b852dc */
    goto L_100b852e0;  /* 0x100b852dc */
    uint64_t v8_5318 = (0x6fd80687 & ~ (0x671020bf | ~ 0xce67fbcf + 0xce67fbcf) + 0x1) | (0x671020bf | ~ 0xce67fbcf + 0xce67fbcf) + 0x1 & ~ 0x6fd80687;  /* 0x100b85318 */
    uint64_t v8_5358 = ((v8_5318 ^ 0x2beb3740) | ~ (0x671020bf | ~ 0xce67fbcf + 0xce67fbcf) + 0x1 | ~ 0x443331c7 madd 0x4fcf22d1 < 0x8624ef79 ? 1 : 0);  /* 0x100b85358 */
    *(uint64_t *)(frame + 0x814) = v8_5358;  /* 0x100b8535c */
    goto *(dispatch_101d378e8[v8_5358]);  /* table 101d378e8, 64 entries; first: 0x100b85370, 0x100b85378, 0x100b85378, 0x100b853d4, 0x100b86894, 0x100b86894 ... */  /* 0x100b8536c */
    _objc_retainAutorelease(a0, x23, (frame + 0x0) - 0x10 + 0x4);  /* 0x100b85374 */
    /* 0x100b853a0: umull x8, w8, w9 */
    _objc_retainAutorelease(a0, x23, (frame + 0x0) - 0x10 + 0x4);  /* 0x100b853bc */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x100b853c0 */
    goto L_100b853d4;  /* dispatch[1] */  /* 0x100b853d0 */
    /* 0x100b8541c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7e4) = 0x1;  /* 0x100b85448 */
    goto L_100b86894;  /* dispatch[1] */  /* 0x100b85458 */
    uint64_t t_5460 = (uint64_t)__Unwind_Resume((frame + 0x0) - 0x10, x23, (frame + 0x0) - 0x10 + 0x4);  /* 0x100b85460 */
    /* 0x100b854a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x100b854bc */
    goto L_100b854d0;  /* dispatch[1] */  /* 0x100b854cc */
    *(uint64_t *)(frame + 0x714) = 0x0;  /* 0x100b8551c */
    goto L_100b85530;  /* dispatch[0] */  /* 0x100b8552c */
    uint64_t v8_559c = (0x150c4c00 | ~ 0xffffffff2a430c5c) & ~ (0xffffffff2a430c5c & ~ 0xeaf3b3ff) + (0x88a312f2 | ~ (0x150c4c00 | ~ 0xffffffff2a430c5c) & ~ (0xffffffff2a430c5c & ~ 0xeaf3b3ff));  /* 0x100b8559c */
    *(uint64_t *)(frame + 0x6f4) = (v8_559c == 0xa362031d ? 1 : 0);  /* 0x100b855b0 */
    *(uint64_t *)(frame + 0x6e4) = ((0x49cfea69 / 0xeb1a4bc5) + 0x1af4f779a & 0xf8b62197 != 0xdc3ca12c ? 1 : 0);  /* 0x100b855f8 */
    if (((0x49cfea69 / 0xeb1a4bc5) + 0x1af4f779a & 0xf8b62197 != 0xdc3ca12c ) goto L_100b8560c;  /* 0x100b85608 */
    goto L_100b855dc;  /* 0x100b85608 */
    [a0 lengthOfBytesUsingEncoding:0x4];  /* 0x100b85614 */
    uint64_t v11_5668 = (0xcc14ef5b | ~ 0x64d4259) & (0x64d4259 | ~ 0xcc14ef5b) + 0xb1c9ac94 & ~ 0x9d731a2c * (0x9d731a2c & ~ (0xcc14ef5b | ~ 0x64d4259) & (0x64d4259 | ~ 0xcc14ef5b) + 0xb1c9ac94);  /* 0x100b85668 */
    uint64_t v9_5674 = (0xcc14ef5b | ~ 0x64d4259) & (0x64d4259 | ~ 0xcc14ef5b) + 0xb1c9ac94 | 0x9d731a2c madd (0xcc14ef5b | ~ 0x64d4259) & (0x64d4259 | ~ 0xcc14ef5b) + 0xb1c9ac94 & 0x9d731a2c;  /* 0x100b85674 */
    *(uint64_t *)(frame + 0x6d4) = (v9_5674 < 0xe2c312cf ? 1 : 0);  /* 0x100b85688 */
    if ((v9_5674 < 0xe2c312cf ) goto L_100b84e90;  /* 0x100b856a0 */
    goto L_100b856a4;  /* 0x100b856a0 */
    uint64_t v11_56d0 = (0xafedb6d2 / 0xf8c3e930) + 0x1863e2a6 ^ 0x5696d5e4 + 0x35e6e207 - (0x35e6e207 & (0xafedb6d2 / 0xf8c3e930) + 0x1863e2a6 ^ 0x5696d5e4);  /* 0x100b856d0 */
    *(uint64_t *)(frame + 0x6c4) = (v11_56d0 < 0x2061bd9c ? 1 : 0);  /* 0x100b856e4 */
    if ((v11_56d0 < 0x2061bd9c ) goto L_100b856a4;  /* 0x100b856f4 */
    goto L_100b856f8;  /* 0x100b856f4 */
    *(uint64_t *)(frame + 0x6a4) = 0;  /* 0x100b85708 */
    *(uint64_t *)(frame + 0x694) = ((0x1724478f8 & ~ 0x16875851b) | 0x26c0266e madd (0x1724478f8 & ~ 0x16875851b) & 0x26c0266e != 0x69364170 ? 1 : 0);  /* 0x100b8575c */
    uint64_t v14_5764 = dispatch_table_101d37a08[((0x1724478f8 & ~ 0x16875851b) | 0x26c0266e madd (0x1724478f8 & ~ 0x16875851b) & 0x26c0266e != 0x69364170 ? 1 : 0)];  /* 0x100b85764 */
    goto *(v14_5764);  /* unresolved indirect jump */  /* 0x100b8576c */
L_100b85770:;
    *(uint64_t *)(frame + 0x784) = 0x0;  /* 0x100b857c0 */
    *(uint64_t *)(frame + 0x774) = 0;  /* 0x100b857c4 */
    goto *(0x8008d9d500b857d8);  /* unresolved indirect jump */  /* 0x100b857d4 */
    *(uint64_t *)(frame + 0x764) = (0 == 0x0 ? 1 : 0);  /* 0x100b857e0 */
    if ((0 == 0x0 ) goto L_100b86568;  /* 0x100b857f4 */
    goto L_100b857f8;  /* 0x100b857f4 */
    *(uint64_t *)(frame + 0x754) = ((0xffed7fff & ~ (0xbced7fef & ~ 0x7744569d)) == 0x52043d3d ? 1 : 0);  /* 0x100b85864 */
    if (((0xffed7fff & ~ (0xbced7fef & ~ 0x7744569d)) == 0x52043d3d ) goto L_100b86a40;  /* 0x100b85878 */
    goto L_100b86a48;  /* 0x100b85878 */
    /* ldp w8, [x22 + 0x8] (untracked base) */
    /* ldr w8, [x22 + 0x10] (untracked base) */
    /* 0x100b85890: ccmp w8, w9, #0, eq */
    *(uint64_t *)(frame + 0x3e4) = ((0xf980c57e & ~ 0x1d7bfdf83) | (0x1d7bfdf83 & ~ 0xf980c57e) ^ 0x8192ab9e > 0x83cfb325 ? 1 : 0);  /* 0x100b858f4 */
    *(uint64_t *)(frame + 0x3d4) = 0x1;  /* 0x100b85940 */
    goto L_100b85954;  /* dispatch[1] */  /* 0x100b85950 */
    *(uint64_t *)(frame + 0x3c4) = ((x0 | 0x101d37978) == 0x0 ? 1 : 0);  /* 0x100b85954 */
    if (((x0 | 0x101d37978) == 0x0 ) goto L_100b85968;  /* 0x100b85964 */
    goto L_100b85afc;  /* 0x100b85964 */
    *(uint64_t *)(frame + 0x3a4) = ((0x4f74689f / 0x407cf16) & ~ (0x4f74689f / 0x407cf16) ^ 0x40000000 & 0xc2004020 != 0xebbc6359 ? 1 : 0);  /* 0x100b859a8 */
    uint64_t v11_59b0 = dispatch_table_101d37bf8[((0x4f74689f / 0x407cf16) & ~ (0x4f74689f / 0x407cf16) ^ 0x40000000 & 0xc2004020 != 0xebbc6359 ? 1 : 0)];  /* 0x100b859b0 */
    goto *(v11_59b0);  /* unresolved indirect jump */  /* 0x100b859c0 */
    /* ldr w12, [x22 + 0x14] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x4) = x0;  /* 0x100b859f4 */
    *(uint64_t *)(frame + 0x394) = ((0xb8ac90f6 / 0x3e7f796a) & 0x255663b2 + 0x7339c40 != 0x7c6f9640 ? 1 : 0);  /* 0x100b859f8 */
    if (((0xb8ac90f6 / 0x3e7f796a) & 0x255663b2 + 0x7339c40 != 0x7c6f9640 ) goto L_100b85a5c;  /* 0x100b85a08 */
    goto L_100b85a0c;  /* 0x100b85a08 */
    /* ldr w11, [x22 + 0x14] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x4) = x0;  /* 0x100b85a10 */
    /* ldr w12, [x22 + 0x14] (untracked base) */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x4) = x0;  /* 0x100b85a44 */
    *(uint64_t *)(frame + 0x394) = ((0xb8ac90f6 / 0x3e7f796a) & 0x255663b2 + 0x7339c40 != 0x7c6f9640 ? 1 : 0);  /* 0x100b85a48 */
    if (((0xb8ac90f6 / 0x3e7f796a) & 0x255663b2 + 0x7339c40 != 0x7c6f9640 ) goto L_100b85a5c;  /* 0x100b85a58 */
    goto L_100b85a0c;  /* 0x100b85a58 */
    *(uint64_t *)(frame + 0x374) = 0x0;  /* 0x100b85aa0 */
    *(uint64_t *)(frame + 0x364) = ((0x76f06c8 | ~ 0x7cb8b000) > 0x19fedd15 ? 1 : 0);  /* 0x100b85ae4 */
    if (((0x76f06c8 | ~ 0x7cb8b000) > 0x19fedd15 ) goto L_100b85afc;  /* 0x100b85af8 */
    goto L_100b85ac4;  /* 0x100b85af8 */
    /* 0x100b85b50: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x344) = 0x0;  /* 0x100b85b68 */
    /* 0x100b85b90: umull x14, w14, w12 */
    uint64_t v14_5bb0 = (0x2 & ~ 0xd0b5575b) - (0xd0b5575b & ~ 0x2) & ~ 0xb89c322b << 0x1 - (0x2 & ~ 0xd0b5575b) - (0xd0b5575b & ~ 0x2) ^ 0xb89c322b;  /* 0x100b85bb0 */
    *(uint64_t *)(frame + 0x334) = (v14_5bb0 == 0xf11c1896 ? 1 : 0);  /* 0x100b85bbc */
    if ((v14_5bb0 == 0xf11c1896 ) goto L_100b85b84;  /* 0x100b85bcc */
    goto L_100b85bd0;  /* 0x100b85bcc */
    uint64_t t_5bd4 = sub_100b86c30((frame + 0x0) - 0x10, @selector(lengthOfBytesUsingEncoding:), 0x4, a3, a4, a5);  /* 0x100b85bd4 */
    goto L_100b85ec4;  /* 0x100b85bdc */
L_100b85be0:;
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x100b85bf0 */
    /* 0x100b85c40: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x654) = 0x0;  /* 0x100b85c50 */
    goto L_100b8673c;  /* dispatch[0] */  /* 0x100b85c60 */
    *(uint64_t *)(frame + 0x564) = (t_5bd4 == 0x1 ? 1 : 0);  /* 0x100b85c6c */
    if ((t_5bd4 == 0x1 ) goto L_100b85f74;  /* 0x100b85c7c */
    goto L_100b85c80;  /* 0x100b85c7c */
    uint64_t v9_5cdc = (0x48f3d237 | ~ (0xd4569687 & ~ 0xfcf04e9b) | (0xfcf04e9b & ~ 0xd4569687) - 0x7decf761 - 0x8aeeb26 + 0x7decf761) & ~ (0xd4569687 & ~ 0xfcf04e9b) | (0xfcf04e9b & ~ 0xd4569687) - 0x7decf761 - 0x8aeeb26 + 0x7decf761 & ~ 0xb70c2dc8;  /* 0x100b85cdc */
    *(uint64_t *)(frame + 0x514) = ((0xd0cf1fb6 & ~ v9_5cdc) | (v9_5cdc & ~ 0xd0cf1fb6) < 0x4e945721 ? 1 : 0);  /* 0x100b85d04 */
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100b85d50 */
    goto L_100b85d64;  /* dispatch[0] */  /* 0x100b85d60 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x100b85d64 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x18) = 0;  /* 0x100b85d68 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = 0;  /* 0x100b85d6c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = 0;  /* 0x100b85d74 */
    *(uint16_t *)((frame + 0x0) - 0x10) = 0x1e1c;  /* 0x100b85d7c */
    /* 0x100b85dac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4d4) = ((0x9f4e13a8 & ~ 0xea7e8379) | ~ (0x9f4e13a8 | ~ 0xea7e8379) >> 0x3b * 0xbbf94c90 & 0xbaab9c30 == 0x4dc0ac0f ? 1 : 0);  /* 0x100b85ddc */
    *(uint64_t *)(frame + 0x4c4) = 0x1;  /* 0x100b85df4 */
    goto L_100b85e08;  /* dispatch[1] */  /* 0x100b85e04 */
    _inet_pton(0x1e, 0x1, (frame + 0x0) - 0x10);  /* 0x100b85e10 */
    /* 0x100b85e5c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x4b4) = 0x0;  /* 0x100b85e7c */
    goto L_100b85e90;  /* dispatch[0] */  /* 0x100b85e8c */
    *(uint64_t *)(frame + 0x4a4) = 0;  /* 0x100b85e90 */
    goto *(0x8008d9d500b85ea4);  /* unresolved indirect jump */  /* 0x100b85ea0 */
    *(uint64_t *)(frame + 0x484) = (0 == 0x1 ? 1 : 0);  /* 0x100b85eac */
    if ((0 == 0x1 ) goto L_100b8587c;  /* 0x100b85ec0 */
    goto L_100b85ec4;  /* 0x100b85ec0 */
L_100b85ec4:;
    *(uint64_t *)(frame + 0x324) = 0x0;  /* 0x100b85f0c */
    /* 0x100b85f50: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x314) = ((0x1b27b1d5 & ~ 0xc4e77053) * 0x2aa4ca4e | 0x43956f47 >> 0x3d > 0x5100eb62 ? 1 : 0);  /* 0x100b85f60 */
    if (((0x1b27b1d5 & ~ 0xc4e77053) * 0x2aa4ca4e | 0x43956f47 >> 0x3d > 0x5100eb62 ) goto L_100b85f38;  /* 0x100b85f70 */
    goto L_100b8605c;  /* 0x100b85f70 */
    uint64_t v9_5fd0 = (0x2c82004a | ~ (0x14f7a4417cc3834a | ~ 0xac964ccb)) & 0xa880040a | (0x2c82004a | ~ (0x14f7a4417cc3834a | ~ 0xac964ccb)) & ~ 0xbbc8142e;  /* 0x100b85fd0 */
    *(uint64_t *)(frame + 0x554) = (v9_5fd0 < 0x18c73aa7 ? 1 : 0);  /* 0x100b85fe4 */
    uint64_t v14_6030 = (0xcf2b9b72 | ~ 0x5d46bde3) + 0x82a77457 | 0x4b7b6455 & ~ 0xcbc9acb3 | ~ (0xcf2b9b72 | ~ 0x5d46bde3) + 0x82a77457 | 0x4b7b6455 | 0xcbc9acb3;  /* 0x100b86030 */
    *(uint64_t *)(frame + 0x544) = (v14_6030 >= 0x776bf5eb ? 1 : 0);  /* 0x100b8603c */
    if ((v14_6030 >= 0x776bf5eb ) goto L_100b86008;  /* 0x100b8604c */
    goto L_100b86050;  /* 0x100b8604c */
    uint64_t t_6054 = sub_100b86c30(t_5bd4, 0x1, (frame + 0x0) - 0x10, a3, a4, a5);  /* 0x100b86054 */
    *(uint64_t *)(frame + 0x2f4) = 0x1;  /* 0x100b860bc */
    *(uint64_t *)(frame + 0x2e4) = 0;  /* 0x100b860c0 */
    goto *(0x8008d9d500b86568);  /* unresolved indirect jump */  /* 0x100b860d0 */
    *(uint64_t *)(frame + 0x464) = 0;  /* 0x100b860e8 */
    uint64_t v14_6120 = (0x73ad0dbf & ~ (0x9801e57f / 0x708a1f1e) | ~ 0xfc9af92d) + (0xbcc4f554 | ~ (0x73ad0dbf & ~ (0x9801e57f / 0x708a1f1e) | ~ 0xfc9af92d));  /* 0x100b86120 */
    *(uint64_t *)(frame + 0x454) = ((v14_6120 + 0x1) < 0xb6841c14 ? 1 : 0);  /* 0x100b86130 */
    if (((v14_6120 + 0x1) < 0xb6841c14 ) goto L_100b86144;  /* 0x100b86140 */
    goto L_100b86104;  /* 0x100b86140 */
    uint64_t v10_6190 = (0xaef03e3d / 0x8b0acfe5) | 0x238d5c60 madd (0xaef03e3d / 0x8b0acfe5) & 0x238d5c60 | ~ 0xd54c761b * (0xaef03e3d / 0x8b0acfe5) | 0x238d5c60 madd (0xaef03e3d / 0x8b0acfe5) & 0x238d5c60 & ~ 0xd54c761b;  /* 0x100b86190 */
    uint64_t v8_619c = (0xaef03e3d / 0x8b0acfe5) | 0x238d5c60 madd (0xaef03e3d / 0x8b0acfe5) & 0x238d5c60 | 0xd54c761b madd (0xaef03e3d / 0x8b0acfe5) | 0x238d5c60 madd (0xaef03e3d / 0x8b0acfe5) & 0x238d5c60 & 0xd54c761b;  /* 0x100b8619c */
    *(uint64_t *)(frame + 0x434) = ((v8_619c * 0x1bce6ee7) > 0xccde4a7 ? 1 : 0);  /* 0x100b861c4 */
    *(uint64_t *)(frame + 0x424) = 0x0;  /* 0x100b86208 */
    goto L_100b8621c;  /* dispatch[0] */  /* 0x100b86218 */
    goto L_100b86224;  /* 0x100b8621c */
L_100b86220:;
L_100b86224:;
    *(uint64_t *)(frame + 0x2c4) = ((0xffe3ff1f | ~ 0x12e76dfc) & (0x846154 | ~ 0xffe3ff1f) ^ 0x984014 | 0x7f631eaa > 0x88c45a6b ? 1 : 0);  /* 0x100b86284 */
    /* 0x100b862b4: umull x14, w13, w11 */
    /* 0x100b862cc: bfxil w14, w13, #0x1f, #1 */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x100b862f4 */
    goto L_100b8673c;  /* dispatch[0] */  /* 0x100b86304 */
    id r_6310 = [t_6054 class:(frame + 0x0) - 0x10];  /* 0x100b86310 */
    *(uint64_t *)(frame + 0x964) = ((0xa1fdbfd7 & ~ 0x683efcde - 0xb6785904) - 0x1ba71b20 < 0x850aa67e ? 1 : 0);  /* 0x100b86370 */
    if (((0xa1fdbfd7 & ~ 0x683efcde - 0xb6785904) - 0x1ba71b20 < 0x850aa67e ) goto L_100b86384;  /* 0x100b86380 */
    goto L_100b86384;  /* 0x100b86380 */
    *(uint64_t *)(frame + 0x954) = 0x0;  /* 0x100b863c4 */
    goto L_100b86384;  /* dispatch[0] */  /* 0x100b863d4 */
    *(uint64_t *)(frame + 0x934) = ((0x37d1360a & ~ 0xa6ab3bb7fa6facbc) | (0xa6ab3bb7fa6facbc & ~ 0x37d1360a) == 0x36c7f35 ? 1 : 0);  /* 0x100b8646c */
    /* 0x100b86494: umull x15, w15, w13 */
    uint64_t v15_64b4 = (0x150aeb24 & ~ (0xf4018eea / 0x4ee99723) >> 0x3c) | (0xf4018eea / 0x4ee99723) >> 0x3c & ~ 0x150aeb24 ^ (0x150aeb24 & ~ 0x52fbe45f) | (0x52fbe45f & ~ 0x150aeb24);  /* 0x100b864b4 */
    *(uint64_t *)(frame + 0x924) = ((v15_64b4 | 0xf2df133c) == 0x6aedc509 ? 1 : 0);  /* 0x100b864c4 */
    if (((v15_64b4 | 0xf2df133c) == 0x6aedc509 ) goto L_100b86488;  /* 0x100b864d4 */
    goto L_100b864d8;  /* 0x100b864d4 */
    [a0 isKindOfClass:r_6310];  /* 0x100b864dc */
    *(uint64_t *)(frame + 0x914) = 0;  /* 0x100b864f0 */
    uint64_t v14_6538 = ((0xe697497f & ~ 0x4285097d) ^ 0x15934d0f + (0xe697497f & ~ 0x4285097d) & 0x15934d0f - 0x7b16e20c + 0x8558219 < 0x6837ec5d ? 1 : 0);  /* 0x100b86538 */
    *(uint64_t *)(frame + 0x904) = v14_6538;  /* 0x100b8653c */
    goto *(dispatch_101d37838[v14_6538]);  /* table 101d37838, 64 entries; first: 0x100b8650c, 0x100b86550, 0x100b86568, 0x100b865ac, 0x100b86628, 0x100b86628 ... */  /* 0x100b8654c */
    *(uint64_t *)(frame + 0x8f4) = 0;  /* 0x100b86550 */
    goto *(dispatch_101d37848[0]);  /* table 101d37848, 64 entries; first: 0x100b86568, 0x100b865ac, 0x100b86628, 0x100b86628, 0x100b8667c, 0x100b86628 ... */  /* 0x100b86564 */
    _objc_release(a0);  /* 0x100b8656c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b866a0;  /* 0x100b86584 */
L_100b86588:;
    return 0x4;  /* 0x100b865a8 */
    /* 0x100b865f4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8d4) = 0x1;  /* 0x100b8660c */
    *(uint64_t *)(frame + 0x8c4) = ((0x2e8facb7fe17967e | ~ 0x8474e473) & ~ (0x2e8facb7fe17967e & ~ 0x8474e473) & 0x6b486443 > 0xc4739a1f ? 1 : 0);  /* 0x100b86668 */
    uint64_t v13_6670 = dispatch_table_101d37868[((0x2e8facb7fe17967e | ~ 0x8474e473) & ~ (0x2e8facb7fe17967e & ~ 0x8474e473) & 0x6b486443 > 0xc4739a1f ? 1 : 0)];  /* 0x100b86670 */
    goto *(v13_6670);  /* unresolved indirect jump */  /* 0x100b86678 */
    [a0 length:r_6310];  /* 0x100b86680 */
    *(uint64_t *)(frame + 0x8b4) = 0;  /* 0x100b8668c */
    goto *(0x8008d9d500b8518c);  /* unresolved indirect jump */  /* 0x100b8669c */
L_100b866a0:;
    uint64_t t_66a0 = (uint64_t)___stack_chk_fail(0, @selector(length), r_6310);  /* 0x100b866a0 */
    /* 0x100b866c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x844) = 0x0;  /* 0x100b866f4 */
    *(uint64_t *)(frame + 0x834) = ((0x88e466cc / 0x92f44b75) | 0x2ffbfb3f == 0x88e2155d ? 1 : 0);  /* 0x100b86728 */
    if (((0x88e466cc / 0x92f44b75) | 0x2ffbfb3f == 0x88e2155d ) goto L_100b86710;  /* 0x100b86738 */
    goto L_100b8673c;  /* 0x100b86738 */
    *(uint64_t *)(frame + 0x294) = ((0x67ecfebe & ~ 0x89026764) madd 0x7c17c3ed < 0x34992486 ? 1 : 0);  /* 0x100b86794 */
    if (((0x67ecfebe & ~ 0x89026764) madd 0x7c17c3ed < 0x34992486 ) goto L_100b867a8;  /* 0x100b867a4 */
    goto L_100b867b0;  /* 0x100b867a4 */
    _objc_release(a0);  /* 0x100b867ac */
    _objc_release(a0);  /* 0x100b86814 */
    *(uint64_t *)(frame + 0x284) = 0x0;  /* 0x100b86818 */
    goto L_100b8545c;  /* dispatch[0] */  /* 0x100b86828 */
    uint64_t v9_6870 = ((0x18ffca1d | ~ (0xa9ffdd4c | ~ dispatch_table_101d37cc8[0x0]) & ~ (0xa9ffdd4c & dispatch_table_101d37cc8[0x0])) != 0xa720c77 ? 1 : 0);  /* 0x100b86870 */
    *(uint64_t *)(frame + 0x974) = v9_6870;  /* 0x100b86874 */
    goto *(dispatch_101d377d8[v9_6870]);  /* table 101d377d8, 64 entries; first: 0x100b8682c, 0x100b86308, 0x100b86384, 0x100b86384, 0x100b86384, 0x100b863d8 ... */  /* 0x100b86884 */
    [a0 length:r_6310];  /* 0x100b8688c */
    goto L_100b85770;  /* 0x100b86890 */
L_100b86894:;
    uint64_t v11_68b4 = (dispatch_table_101d37cc8[0x0] + 0x187df51c) & ~ dispatch_table_101d377d8[v9_6870] * (dispatch_table_101d377d8[v9_6870] & ~ (dispatch_table_101d37cc8[0x0] + 0x187df51c));  /* 0x100b868b4 */
    uint64_t v10_68c0 = (dispatch_table_101d37cc8[0x0] + 0x187df51c) | dispatch_table_101d377d8[v9_6870] madd (dispatch_table_101d37cc8[0x0] + 0x187df51c) & dispatch_table_101d377d8[v9_6870];  /* 0x100b868c0 */
    *(uint64_t *)(frame + 0x7d4) = ((v10_68c0 + 0xe6a47b53) > 0xbbc24cc4 ? 1 : 0);  /* 0x100b868e0 */
    if (((v10_68c0 + 0xe6a47b53) > 0xbbc24cc4 ) goto L_100b86894;  /* 0x100b868f0 */
    goto L_100b868f4;  /* 0x100b868f0 */
    /* 0x100b86928: eon w9, w9, w10 */
    /* 0x100b86938: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7b4) = ((0x38da9e0b & ~ 0x5e0ee2b0) + (0xcaf8f59b & ~ (0x38da9e0b & ~ 0x5e0ee2b0)) >> 0x3f | 0x153e56fe > 0x968b0b4d ? 1 : 0);  /* 0x100b8695c */
    *(uint64_t *)(frame + 0x7a4) = ((0x645523a0 | ~ (0x2ef8aa32 & ~ 0xb0657b35)) * 0x655b4f37 | ~ 0x4b7513df > 0x890ff6a6 ? 1 : 0);  /* 0x100b869a8 */
    uint64_t v14_69b0 = dispatch_table_101d37938[((0x645523a0 | ~ (0x2ef8aa32 & ~ 0xb0657b35)) * 0x655b4f37 | ~ 0x4b7513df > 0x890ff6a6 ? 1 : 0)];  /* 0x100b869b0 */
    goto *(v14_69b0);  /* unresolved indirect jump */  /* 0x100b869b8 */
    uint64_t v9_6a0c = (0x8f843695 & ~ (0xd67eaef7 & ~ (0x522c8881 & ~ 0x8652a677))) | (0xd67eaef7 & ~ (0x522c8881 & ~ 0x8652a677)) & ~ 0x8f843695;  /* 0x100b86a0c */
    *(uint64_t *)(frame + 0x984) = ((v9_6a0c ^ 0xbb39bc20) < 0x1053e495 ? 1 : 0);  /* 0x100b86a2c */
    if (((v9_6a0c ^ 0xbb39bc20) < 0x1053e495 ) goto L_100b8682c;  /* 0x100b86a3c */
    goto L_100b8682c;  /* 0x100b86a3c */
    _strlen(0x0);  /* 0x100b86a44 */
    _strlen(0x0);  /* 0x100b86aa0 */
    *(uint64_t *)(frame + 0x744) = ((0xe833f8fb4120360 & ~ 0x1e4e6582) - (0x1e4e6582 & ~ 0xe833f8fb4120360) < 0x67ef05e8 ? 1 : 0);  /* 0x100b86aa4 */
    if (((0xe833f8fb4120360 & ~ 0x1e4e6582) - (0x1e4e6582 & ~ 0xe833f8fb4120360) < 0x67ef05e8 ) goto L_100b85464;  /* 0x100b86ab4 */
    goto L_100b86a40;  /* 0x100b86ab4 */
    uint64_t t_6ac4 = (uint64_t)_objc_retain(a0);  /* 0x100b86ac4 */
    uint64_t t_6ad4 = (uint64_t)_objc_retain(a0);  /* 0x100b86ad4 */
    *(uint64_t *)(frame + 0x9a4) = 0;  /* 0x100b86ae0 */
    goto *(0x8008d9d500b869bc);  /* unresolved indirect jump */  /* 0x100b86af0 */
    /* 0x100b86b10: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x5a4) = ((0x67ef05e8 & ~ 0x8008d9d500b869bc) << 0x1 - 0x8008d9d567576c54 < 0xa18ca4f5 ? 1 : 0);  /* 0x100b86b3c */
    if (((0x67ef05e8 & ~ 0x8008d9d500b869bc) << 0x1 - 0x8008d9d567576c54 < 0xa18ca4f5 ) goto L_100b86b50;  /* 0x100b86b4c */
    goto L_100b86af4;  /* 0x100b86b4c */
    *(uint64_t *)(frame + 0x584) = ((0xd06a1c5a | ~ 0x86ee1634 + 0x86ee1634) + 0x1 ^ 0xef1cdbca madd 0x8d7bc4d3 < 0x521b4a09 ? 1 : 0);  /* 0x100b86bb4 */
    uint64_t v15_6c10 = (0xc5440ded & ~ 0xffa888ae8c1092c0) | (0xffa888ae8c1092c0 & ~ 0xc5440ded) ^ (0xc5440ded & ~ 0x6675a467) | (0x6675a467 & ~ 0xc5440ded);  /* 0x100b86c10 */
    *(uint64_t *)(frame + 0x574) = (v15_6c10 > 0xd824f00f ? 1 : 0);  /* 0x100b86c1c */
    if ((v15_6c10 > 0xd824f00f ) goto L_100b86bd0;  /* 0x100b86c2c */
    goto L_100b85c64;  /* 0x100b86c2c */
}

// ---- 0x100b86c30..0x100b871f8 (370 insns) ----
uint64_t sub_100b86c30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_6df8;
    uint64_t v14_6ec4;
    uint64_t v14_71d8;
    uint64_t v15_7094;
    uint64_t v15_71cc;
    uint64_t v8_6cc0;
    uint64_t v8_6fc0;
    uint64_t v8_7120;
L_100b86c30:;
    *(uint64_t *)(frame + 0x158) = 0x101d37cd8;  /* 0x100b86c64 */
    *(uint64_t *)(frame + 0x154) = ((0xff3bbfb7 & ~ 0xfed4c1dc) << 0x1 - 0x1ef7e6b + 0xf1213432 ^ 0xb72354f8 > 0x74a7dc25 ? 1 : 0);  /* 0x100b86cbc */
    uint64_t v8_6cc0 = dispatch_table_101d37cd8[((0xff3bbfb7 & ~ 0xfed4c1dc) << 0x1 - 0x1ef7e6b + 0xf1213432 ^ 0xb72354f8 > 0x74a7dc25 ? 1 : 0)];  /* 0x100b86cc0 */
    *(uint64_t *)(frame + 0x148) = 0x101d37ce8;  /* 0x100b86ccc */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b86cd8 */
    *(uint64_t *)(frame + 0x134) = 0xadd8;  /* 0x100b86ce8 */
    *(uint64_t *)(frame + 0x128) = 0x101d37cf8;  /* 0x100b86cec */
    *(uint64_t *)(frame + 0x118) = 0x101d37d08;  /* 0x100b86cf8 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b86cfc */
    *(uint64_t *)(frame + 0x104) = 0xaddb;  /* 0x100b86d04 */
    *(uint64_t *)(frame + 0xf8) = 0x101d37d18;  /* 0x100b86d18 */
    *(uint64_t *)(frame + 0xe8) = 0x101d37d28;  /* 0x100b86d1c */
    *(uint64_t *)(frame + 0xd8) = 0x101d37d38;  /* 0x100b86d28 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b86d2c */
    *(uint64_t *)(frame + 0xc4) = 0xaddf;  /* 0x100b86d34 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b86d38 */
    *(uint64_t *)(frame + 0xb4) = 0xade0;  /* 0x100b86d48 */
    *(uint64_t *)(frame + 0xa8) = 0x101d37d48;  /* 0x100b86d4c */
    *(uint64_t *)(frame + 0x98) = 0x101d37d58;  /* 0x100b86d58 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b86d64 */
    *(uint64_t *)(frame + 0x84) = 0xade3;  /* 0x100b86d6c */
    *(uint64_t *)(frame + 0x78) = 0x101d37d68;  /* 0x100b86d78 */
    *(uint64_t *)(frame + 0x68) = 0x101d37d78;  /* 0x100b86d84 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100b86d88 */
    *(uint64_t *)(frame + 0x54) = 0xadd6;  /* 0x100b86d90 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100b86d94 */
    *(uint64_t *)(frame + 0x44) = 0xadd9;  /* 0x100b86d9c */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100b86da0 */
    *(uint64_t *)(frame + 0x34) = 0xaddc;  /* 0x100b86da8 */
    *(uint64_t *)(frame + 0x28) = 0x101c73840;  /* 0x100b86dac */
    *(uint64_t *)(frame + 0x24) = 0xade1;  /* 0x100b86db4 */
    *(uint64_t *)(frame + 0x18) = 0x101c73840;  /* 0x100b86db8 */
    *(uint64_t *)(frame + 0x14) = 0xade4;  /* 0x100b86dc0 */
    goto *(v8_6cc0);  /* unresolved indirect jump */  /* 0x100b86dc8 */
    return 0x6225ea7d;  /* 0x100b86de8 */
    uint64_t t_6df8 = sub_100b871f8(a0, x21, a2, a3, a4, a5);  /* 0x100b86df8 */
    _freeifaddrs(x21, x21, a2);  /* 0x100b86e04 */
    *(uint64_t *)(frame + 0xa4) = 0x0;  /* 0x100b86e70 */
    /* 0x100b86ea8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x94) = ((0x29dcb29e & ~ 0xf7f4bfba) - (0xf7f4bfba & ~ 0x29dcb29e) >> 0x3d madd 0xaa18b77f > 0xfcd42062 ? 1 : 0);  /* 0x100b86ebc */
    uint64_t v14_6ec4 = dispatch_table_101d37d58[((0x29dcb29e & ~ 0xf7f4bfba) - (0xf7f4bfba & ~ 0x29dcb29e) >> 0x3d madd 0xaa18b77f > 0xfcd42062 ? 1 : 0)];  /* 0x100b86ec4 */
    goto *(v14_6ec4);  /* unresolved indirect jump */  /* 0x100b86ecc */
    /* 0x100b86f04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x124) = 0x0;  /* 0x100b86f1c */
    goto L_100b870c4;  /* dispatch[0] */  /* 0x100b86f2c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100b86f3c */
    _getifaddrs(frame + 0x0, x21, a2);  /* 0x100b86f40 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100b86fac */
    _getifaddrs(frame + 0x0, x21, a2);  /* 0x100b86fb4 */
    *(uint64_t *)(frame + 0x144) = ((0x23febf64e3a51844 | ~ t_6df8) & (t_6df8 | ~ 0x23febf64e3a51844) madd 0x331e8ca9 < 0xe581c868 ? 1 : 0);  /* 0x100b86fb8 */
    uint64_t v8_6fc0 = dispatch_table_101d37ce8[((0x23febf64e3a51844 | ~ t_6df8) & (t_6df8 | ~ 0x23febf64e3a51844) madd 0x331e8ca9 < 0xe581c868 ? 1 : 0)];  /* 0x100b86fc0 */
    goto *(v8_6fc0);  /* unresolved indirect jump */  /* 0x100b86fc8 */
    *(uint64_t *)(frame + 0xd4) = (0 == 0x0 ? 1 : 0);  /* 0x100b86fd4 */
    if ((0 == 0x0 ) goto L_100b86dec;  /* 0x100b86fe8 */
    goto L_100b86fec;  /* 0x100b86fe8 */
    *(uint64_t *)(frame + 0x74) = 0x0;  /* 0x100b87044 */
    uint64_t v15_7094 = (0x5ec6c8c4 & ~ 0xc02a484e) | (0xc02a484e & ~ 0x5ec6c8c4) ^ (0x5ec6c8c4 & ~ 0xf9ae335f) | (0xf9ae335f & ~ 0x5ec6c8c4) | ~ (0xc02a484e | ~ 0xf9ae335f);  /* 0x100b87094 */
    *(uint64_t *)(frame + 0x64) = ((v15_7094 | ~ 0x4e86a93b) ^ 0xb84fc7c3 + 0x36df2ba1 > 0x90580f24 ? 1 : 0);  /* 0x100b870b0 */
    if (((v15_7094 | ~ 0x4e86a93b) ^ 0xb84fc7c3 + 0x36df2ba1 > 0x90580f24 ) goto L_100b87068;  /* 0x100b870c0 */
    goto L_100b86dcc;  /* 0x100b870c0 */
    *(uint64_t *)(frame + 0x114) = ((0x51ad31c8 & ~ 0x8fb32bc5) << 0x1 - 0xde1e1a0d + 0x69d5aba2 | 0xa0ef4eee ^ 0x3a96af24 > 0x99c86280 ? 1 : 0);  /* 0x100b87118 */
    uint64_t v8_7120 = dispatch_table_101d37d08[((0x51ad31c8 & ~ 0x8fb32bc5) << 0x1 - 0xde1e1a0d + 0x69d5aba2 | 0xa0ef4eee ^ 0x3a96af24 > 0x99c86280 ? 1 : 0)];  /* 0x100b87120 */
    goto *(v8_7120);  /* unresolved indirect jump */  /* 0x100b87128 */
    *(uint64_t *)(frame + 0xf4) = ((0xffffffff4cd7fa8a | ~ 0xffdd01a) & ~ (0xffffffff4cd7fa8a & ~ 0xffdd01a) * 0xec6589c != 0xf258d38d ? 1 : 0);  /* 0x100b8717c */
    /* 0x100b871b4: umull x14, w14, w11 */
    uint64_t v15_71cc = (0xb615def4 | ~ 0x11d7d6ae) >> 0x3f * 0x709f413c | ~ 0x2fc088e4 * (0xb615def4 | ~ 0x11d7d6ae) >> 0x3f * 0x709f413c & ~ 0x2fc088e4;  /* 0x100b871cc */
    uint64_t v14_71d8 = (0xb615def4 | ~ 0x11d7d6ae) >> 0x3f * 0x709f413c | 0x2fc088e4 madd (0xb615def4 | ~ 0x11d7d6ae) >> 0x3f * 0x709f413c & 0x2fc088e4;  /* 0x100b871d8 */
    *(uint64_t *)(frame + 0xe4) = (v14_71d8 != 0xe7d8d379 ? 1 : 0);  /* 0x100b871e4 */
    if ((v14_71d8 != 0xe7d8d379 ) goto L_100b86fcc;  /* 0x100b871f4 */
    goto L_100b871a0;  /* 0x100b871f4 */
}

// ---- 0x100b871f8..0x100b8bb88 (4708 insns) ----
uint64_t sub_100b871f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t v0_aa7c;
    uint64_t v10_8bd0;
    uint64_t v10_8e88;
    uint64_t v10_8fd0;
    uint64_t v10_9174;
    uint64_t v10_91d4;
    uint64_t v10_9618;
    uint64_t v10_9e28;
    uint64_t v10_a100;
    uint64_t v10_a180;
    uint64_t v10_ad50;
    uint64_t v10_ae7c;
    uint64_t v10_aeb8;
    uint64_t v10_aee8;
    uint64_t v10_afe8;
    uint64_t v10_b188;
    uint64_t v10_b2f8;
    uint64_t v10_b36c;
    uint64_t v11_8db8;
    uint64_t v11_8e00;
    uint64_t v11_939c;
    uint64_t v11_960c;
    uint64_t v11_981c;
    uint64_t v11_9870;
    uint64_t v11_9d14;
    uint64_t v11_a908;
    uint64_t v11_aeac;
    uint64_t v11_b370;
    uint64_t v11_b8ac;
    uint64_t v12_9960;
    uint64_t v12_99b4;
    uint64_t v12_a0f4;
    uint64_t v12_a790;
    uint64_t v12_a7e0;
    uint64_t v12_b2f0;
    uint64_t v12_b7c0;
    uint64_t v12_b7d4;
    uint64_t v12_b7f8;
    uint64_t v13_7f78;
    uint64_t v13_af9c;
    uint64_t v13_b7d0;
    uint64_t v13_b7e0;
    uint64_t v14_af88;
    uint64_t v14_b130;
    uint64_t v14_b700;
    uint64_t v15_b0cc;
    uint64_t v15_b9bc;
    uint64_t v16_b050;
    uint64_t v16_b478;
    uint64_t v16_b9ac;
    uint64_t v17_b054;
    uint64_t v1_8098;
    uint64_t v8_81a8;
    uint64_t v8_833c;
    uint64_t v8_8854;
    uint64_t v8_8948;
    uint64_t v8_89b8;
    uint64_t v8_89c8;
    uint64_t v8_8d40;
    uint64_t v8_8e94;
    uint64_t v8_9540;
    uint64_t v8_95bc;
    uint64_t v8_9c54;
    uint64_t v8_9ce0;
    uint64_t v8_9e2c;
    uint64_t v9_82c0;
    uint64_t v9_83c4;
    uint64_t v9_841c;
    uint64_t v9_8564;
    uint64_t v9_85d0;
    uint64_t v9_8698;
    uint64_t v9_8a58;
    uint64_t v9_8a98;
    uint64_t v9_8ae0;
    uint64_t v9_8c60;
    uint64_t v9_9a80;
    uint64_t v9_9b04;
    uint64_t v9_9ea4;
    uint64_t v9_9f2c;
    uint64_t v9_9f5c;
    uint64_t v9_a2d0;
    uint64_t v9_b028;
    uint64_t v9_b058;
    uint64_t v9_b09c;
    uint64_t v9_b0b4;
    uint64_t v9_b3a0;
    uint64_t v9_b908;
L_100b871f8:;
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10c0) = 0x101c73840;  /* 0x100b87230 */
    *(uint64_t *)(frame + 0x90) = 0xadeb;  /* 0x100b87238 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10b0) = 0x101d37d88;  /* 0x100b87250 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10a0) = 0x101d37d98;  /* 0x100b8725c */
    *(uint64_t *)(frame + 0x60) = 0xadee;  /* 0x100b8726c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1080) = 0x101d37da8;  /* 0x100b87270 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1070) = 0x101d37db8;  /* 0x100b87284 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1060) = 0x101d37dc8;  /* 0x100b87288 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1050) = 0x101d37dd8;  /* 0x100b8729c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1040) = 0x101d37de8;  /* 0x100b872a0 */
    *(uint64_t *)(frame + 0x0) = 0xadf4;  /* 0x100b872a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1020) = 0x101d37df8;  /* 0x100b872b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1010) = 0x101d37e08;  /* 0x100b872c0 */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = 0xadf7;  /* 0x100b872c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xff0) = 0x101d37e18;  /* 0x100b872d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfe0) = 0x101d37e28;  /* 0x100b872e0 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = 0xadfa;  /* 0x100b872e8 */
    *(uint64_t *)((sp - 0x1) + 0x106c) = 0xadfb;  /* 0x100b872f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0) = 0x101d37e38;  /* 0x100b872fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfa0) = 0x101d37e48;  /* 0x100b87308 */
    *(uint64_t *)((sp - 0x1) + 0x103c) = 0xadfe;  /* 0x100b87310 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf80) = 0x101d37e58;  /* 0x100b8731c */
    *(uint64_t *)((sp - 0x1) + 0x101c) = 0xae00;  /* 0x100b8732c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf60) = 0x101d37e68;  /* 0x100b87330 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf50) = 0x101d37e78;  /* 0x100b8733c */
    *(uint64_t *)((sp - 0x1) + 0xfec) = 0xae03;  /* 0x100b87344 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf30) = 0x101d37e88;  /* 0x100b87350 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf20) = 0x101d37e98;  /* 0x100b8735c */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = 0xae06;  /* 0x100b87364 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf00) = 0x101d37ea8;  /* 0x100b87370 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xef0) = 0x101d37eb8;  /* 0x100b8737c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xee0) = 0x101d37ec8;  /* 0x100b87388 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xed0) = 0x101d37ed8;  /* 0x100b87394 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xec0) = 0x101d37ee8;  /* 0x100b873a0 */
    *(uint64_t *)((sp - 0x1) + 0xf5c) = 0xae0c;  /* 0x100b873a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xea0) = 0x101d37ef8;  /* 0x100b873bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe90) = 0x101d37f08;  /* 0x100b873c0 */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0xae0f;  /* 0x100b873c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe70) = 0x101d37f18;  /* 0x100b873d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe60) = 0x101d37f28;  /* 0x100b873e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe50) = 0x101d37f38;  /* 0x100b873ec */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0xae13;  /* 0x100b873f4 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = 0xae14;  /* 0x100b87404 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20) = 0x101d37f48;  /* 0x100b87408 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10) = 0x101d37f58;  /* 0x100b8741c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe00) = 0x101d37f68;  /* 0x100b87420 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0xae18;  /* 0x100b87428 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xde0) = 0x101d37f78;  /* 0x100b87434 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdd0) = 0x101d37f88;  /* 0x100b87440 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0xae1b;  /* 0x100b87448 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdb0) = 0x101d37f98;  /* 0x100b87454 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0) = 0x101d37fa8;  /* 0x100b87460 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd90) = 0x101d37fb8;  /* 0x100b8746c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd80) = 0x101d37fc8;  /* 0x100b87478 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70) = 0x101d37fd8;  /* 0x100b87484 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0xae21;  /* 0x100b87494 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd50) = 0x101d37fe8;  /* 0x100b87498 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd40) = 0x101d37ff8;  /* 0x100b874a4 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0xae24;  /* 0x100b874ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd20) = 0x101d38008;  /* 0x100b874b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd10) = 0x101d38018;  /* 0x100b874c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00) = 0x101d38028;  /* 0x100b874d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcf0) = 0x101d38038;  /* 0x100b874dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xce0) = 0x101d38048;  /* 0x100b874e8 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0xae2a;  /* 0x100b874f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcc0) = 0x101d38058;  /* 0x100b874fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcb0) = 0x101d38068;  /* 0x100b87508 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0xae2d;  /* 0x100b87510 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc90) = 0x101d38078;  /* 0x100b8751c */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0xae2f;  /* 0x100b87524 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc70) = 0x101d38088;  /* 0x100b87530 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc60) = 0x101d38098;  /* 0x100b8753c */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0xae32;  /* 0x100b87544 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc40) = 0x101d380a8;  /* 0x100b87550 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc30) = 0x101d380b8;  /* 0x100b8755c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc20) = 0x101d380c8;  /* 0x100b87568 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0xae36;  /* 0x100b87570 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc00) = 0x101d380d8;  /* 0x100b87584 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbf0) = 0x101d380e8;  /* 0x100b87588 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0xae39;  /* 0x100b87590 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbd0) = 0x101d380f8;  /* 0x100b8759c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbc0) = 0x101d38108;  /* 0x100b875a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbb0) = 0x101d38118;  /* 0x100b875b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xba0) = 0x101d38128;  /* 0x100b875c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb90) = 0x101d38138;  /* 0x100b875cc */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0xae3f;  /* 0x100b875d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb70) = 0x101d38148;  /* 0x100b875e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb60) = 0x101d38158;  /* 0x100b875ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb50) = 0x101d38168;  /* 0x100b875f8 */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0xae43;  /* 0x100b87600 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb30) = 0x101d38178;  /* 0x100b87614 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb20) = 0x101d38188;  /* 0x100b87618 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb10) = 0x101c73840;  /* 0x100b8761c */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = 0xae46;  /* 0x100b8762c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00) = 0x101d38198;  /* 0x100b87630 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xaf0) = 0x101d381a8;  /* 0x100b87644 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xae0) = 0x101d381b8;  /* 0x100b87648 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xad0) = 0x101c73840;  /* 0x100b8764c */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0xae4a;  /* 0x100b8765c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xac0) = 0x101d381c8;  /* 0x100b87660 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xab0) = 0x101d381d8;  /* 0x100b8766c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xaa0) = 0x101c73840;  /* 0x100b87670 */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0xae4d;  /* 0x100b87678 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa90) = 0x101d381e8;  /* 0x100b87684 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa80) = 0x101c73840;  /* 0x100b87688 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0xae4f;  /* 0x100b87690 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa70) = 0x101d381f8;  /* 0x100b876a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa60) = 0x101d38208;  /* 0x100b876a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa50) = 0x101c73840;  /* 0x100b876ac */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0xae52;  /* 0x100b876bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa40) = 0x101d38218;  /* 0x100b876c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa30) = 0x101d38228;  /* 0x100b876d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa20) = 0x101d38238;  /* 0x100b876d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa10) = 0x101c73840;  /* 0x100b876dc */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0xae56;  /* 0x100b876ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa00) = 0x101d38248;  /* 0x100b876f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9f0) = 0x101d38258;  /* 0x100b876fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9e0) = 0x101c73840;  /* 0x100b87700 */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0xae59;  /* 0x100b87708 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9d0) = 0x101d38268;  /* 0x100b8771c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9c0) = 0x101d38278;  /* 0x100b87720 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9b0) = 0x101d38288;  /* 0x100b87734 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9a0) = 0x101d38298;  /* 0x100b87738 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x990) = 0x101d382a8;  /* 0x100b87744 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0xae5f;  /* 0x100b8774c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x970) = 0x101d382b8;  /* 0x100b87758 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x960) = 0x101d382c8;  /* 0x100b87764 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0xae62;  /* 0x100b8776c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x940) = 0x101d382d8;  /* 0x100b87778 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x930) = 0x101d382e8;  /* 0x100b87784 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x920) = 0x101d382f8;  /* 0x100b87790 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x910) = 0x101d38308;  /* 0x100b8779c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x900) = 0x101d38318;  /* 0x100b877a8 */
    *(uint64_t *)((sp - 0x1) + 0x99c) = 0xae68;  /* 0x100b877b0 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0xae69;  /* 0x100b877b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8d0) = 0x101d38328;  /* 0x100b877c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8c0) = 0x101d38338;  /* 0x100b877d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8b0) = 0x101d38348;  /* 0x100b877dc */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0xae6d;  /* 0x100b877e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x890) = 0x101d38358;  /* 0x100b877f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x880) = 0x101d38368;  /* 0x100b877fc */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0xae70;  /* 0x100b8780c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x860) = 0x101d38378;  /* 0x100b87810 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x850) = 0x101d38388;  /* 0x100b87824 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x840) = 0x101d38398;  /* 0x100b87828 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0xae74;  /* 0x100b87830 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0xae75;  /* 0x100b87838 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x810) = 0x101d383a8;  /* 0x100b87844 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x800) = 0x101d383b8;  /* 0x100b87850 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7f0) = 0x101d383c8;  /* 0x100b8785c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7e0) = 0x101d383d8;  /* 0x100b87868 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7d0) = 0x101d383e8;  /* 0x100b87874 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0xae7b;  /* 0x100b87884 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7b0) = 0x101d383f8;  /* 0x100b87888 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7a0) = 0x101d38408;  /* 0x100b87894 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0xae7e;  /* 0x100b8789c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x780) = 0x101d38418;  /* 0x100b878a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x770) = 0x101d38428;  /* 0x100b878b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x760) = 0x101d38438;  /* 0x100b878c0 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0xae82;  /* 0x100b878c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x740) = 0x101d38448;  /* 0x100b878d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x730) = 0x101d38458;  /* 0x100b878e0 */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0xae85;  /* 0x100b878e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x710) = 0x101d38468;  /* 0x100b878fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x700) = 0x101d38478;  /* 0x100b87900 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6f0) = 0x101d38488;  /* 0x100b87914 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6e0) = 0x101d38498;  /* 0x100b87918 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6d0) = 0x101d384a8;  /* 0x100b87924 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0xae8b;  /* 0x100b8792c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6b0) = 0x101d384b8;  /* 0x100b87938 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0) = 0x101d384c8;  /* 0x100b87944 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x690) = 0x101d384d8;  /* 0x100b87950 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0xae8f;  /* 0x100b87958 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x670) = 0x101d384e8;  /* 0x100b87964 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x660) = 0x101d384f8;  /* 0x100b87970 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0xae92;  /* 0x100b87978 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x640) = 0x101d38508;  /* 0x100b8798c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x630) = 0x101d38518;  /* 0x100b87990 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0xae95;  /* 0x100b87998 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x610) = 0x101d38528;  /* 0x100b879a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x600) = 0x101d38538;  /* 0x100b879b0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5f0) = 0x101d38548;  /* 0x100b879bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5e0) = 0x101d38558;  /* 0x100b879c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5d0) = 0x101d38568;  /* 0x100b879d4 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0xae9b;  /* 0x100b879dc */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0xae9c;  /* 0x100b879ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5a0) = 0x101d38578;  /* 0x100b879f0 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0xae9e;  /* 0x100b879f8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x580) = 0x101d38588;  /* 0x100b87a04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x570) = 0x101d38598;  /* 0x100b87a10 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0xaea1;  /* 0x100b87a18 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x550) = 0x101d385a8;  /* 0x100b87a24 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x540) = 0x101d385b8;  /* 0x100b87a30 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x530) = 0x101d385c8;  /* 0x100b87a3c */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0xaea5;  /* 0x100b87a4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x510) = 0x101d385d8;  /* 0x100b87a50 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x500) = 0x101d385e8;  /* 0x100b87a5c */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0xaea8;  /* 0x100b87a64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4e0) = 0x101d385f8;  /* 0x100b87a70 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4d0) = 0x101d38608;  /* 0x100b87a7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4c0) = 0x101d38618;  /* 0x100b87a88 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4b0) = 0x101d38628;  /* 0x100b87a94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4a0) = 0x101d38638;  /* 0x100b87aa0 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0xaeae;  /* 0x100b87aa8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x480) = 0x101d38648;  /* 0x100b87ab4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x470) = 0x101d38658;  /* 0x100b87ac0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x460) = 0x101d38668;  /* 0x100b87acc */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0xaeb2;  /* 0x100b87adc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x440) = 0x101d38678;  /* 0x100b87ae0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x430) = 0x101d38688;  /* 0x100b87aec */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0xaeb5;  /* 0x100b87af4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x410) = 0x101d38698;  /* 0x100b87b00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x400) = 0x101d386a8;  /* 0x100b87b0c */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0xaeb8;  /* 0x100b87b14 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3e0) = 0x101d386b8;  /* 0x100b87b20 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3d0) = 0x101d386c8;  /* 0x100b87b2c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3c0) = 0x101d386d8;  /* 0x100b87b38 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0xaebc;  /* 0x100b87b40 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0xaebd;  /* 0x100b87b48 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x390) = 0x101d386e8;  /* 0x100b87b54 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x380) = 0x101d386f8;  /* 0x100b87b60 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0xaec0;  /* 0x100b87b68 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x360) = 0x101d38708;  /* 0x100b87b74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x350) = 0x101d38718;  /* 0x100b87b80 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0xadec;  /* 0x100b87b88 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0xadef;  /* 0x100b87b90 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0xadf2;  /* 0x100b87b98 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0xadf5;  /* 0x100b87ba0 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0xadf8;  /* 0x100b87ba8 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0xadfc;  /* 0x100b87bb0 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0xae01;  /* 0x100b87bb8 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0xae04;  /* 0x100b87bc0 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0xae0a;  /* 0x100b87bc8 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0xae0d;  /* 0x100b87bd0 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0xae10;  /* 0x100b87bd8 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0xae15;  /* 0x100b87be0 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0xae19;  /* 0x100b87be8 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0xae1c;  /* 0x100b87bf0 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0xae1f;  /* 0x100b87bf8 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0xae22;  /* 0x100b87c00 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0xae25;  /* 0x100b87c08 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0xae28;  /* 0x100b87c10 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0xae2b;  /* 0x100b87c18 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0xae30;  /* 0x100b87c20 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0xae33;  /* 0x100b87c28 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0xae37;  /* 0x100b87c30 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0xae3a;  /* 0x100b87c38 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0xae3d;  /* 0x100b87c40 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0xae40;  /* 0x100b87c48 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0xae44;  /* 0x100b87c50 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0xae48;  /* 0x100b87c58 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0xae4b;  /* 0x100b87c60 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0xae50;  /* 0x100b87c68 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0xae53;  /* 0x100b87c70 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0xae57;  /* 0x100b87c78 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0xae5a;  /* 0x100b87c80 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0xae5d;  /* 0x100b87c88 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0xae60;  /* 0x100b87c90 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0xae63;  /* 0x100b87c98 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0xae66;  /* 0x100b87ca0 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0xae6b;  /* 0x100b87ca8 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0xae6e;  /* 0x100b87cb0 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0xae71;  /* 0x100b87cb8 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0xae76;  /* 0x100b87cc0 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0xae79;  /* 0x100b87cc8 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0xae7c;  /* 0x100b87cd0 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0xae80;  /* 0x100b87cd8 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0xae83;  /* 0x100b87ce0 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0xae86;  /* 0x100b87ce8 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0xae89;  /* 0x100b87cf0 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0xae8c;  /* 0x100b87cf8 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0xae90;  /* 0x100b87d00 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0xae93;  /* 0x100b87d08 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0xae99;  /* 0x100b87d10 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0xae9f;  /* 0x100b87d18 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0xaea3;  /* 0x100b87d20 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0xaea6;  /* 0x100b87d28 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0xaea9;  /* 0x100b87d30 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0xaeac;  /* 0x100b87d38 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0xaeb0;  /* 0x100b87d40 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0xaeb3;  /* 0x100b87d48 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0xaeb6;  /* 0x100b87d50 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0xaeb9;  /* 0x100b87d58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1090) = 0x101c73840;  /* 0x100b87d74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb40) = 0x101c73840;  /* 0x100b87d78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1030) = 0x101c73840;  /* 0x100b87d7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1000) = 0x101c73840;  /* 0x100b87d80 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfd0) = 0x101c73840;  /* 0x100b87d84 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfc0) = 0x101c73840;  /* 0x100b87d88 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf90) = 0x101c73840;  /* 0x100b87d8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb80) = 0x101c73840;  /* 0x100b87d90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf70) = 0x101c73840;  /* 0x100b87d94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf40) = 0x101c73840;  /* 0x100b87d98 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf10) = 0x101c73840;  /* 0x100b87d9c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xeb0) = 0x101c73840;  /* 0x100b87da0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe80) = 0x101c73840;  /* 0x100b87da4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbe0) = 0x101c73840;  /* 0x100b87da8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe40) = 0x101c73840;  /* 0x100b87dac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe30) = 0x101c73840;  /* 0x100b87db0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdf0) = 0x101c73840;  /* 0x100b87db4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdc0) = 0x101c73840;  /* 0x100b87db8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd60) = 0x101c73840;  /* 0x100b87dbc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc10) = 0x101c73840;  /* 0x100b87dc0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd30) = 0x101c73840;  /* 0x100b87dc4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcd0) = 0x101c73840;  /* 0x100b87dc8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xca0) = 0x101c73840;  /* 0x100b87dcc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc80) = 0x101c73840;  /* 0x100b87dd0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc50) = 0x101c73840;  /* 0x100b87dd4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x980) = 0x101c73840;  /* 0x100b87dd8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x950) = 0x101c73840;  /* 0x100b87ddc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8f0) = 0x101c73840;  /* 0x100b87de0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8e0) = 0x101c73840;  /* 0x100b87de4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8a0) = 0x101c73840;  /* 0x100b87de8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x870) = 0x101c73840;  /* 0x100b87dec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x830) = 0x101c73840;  /* 0x100b87df0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x820) = 0x101c73840;  /* 0x100b87df4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7c0) = 0x101c73840;  /* 0x100b87df8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x790) = 0x101c73840;  /* 0x100b87dfc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x750) = 0x101c73840;  /* 0x100b87e00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x720) = 0x101c73840;  /* 0x100b87e04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6c0) = 0x101c73840;  /* 0x100b87e08 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x680) = 0x101c73840;  /* 0x100b87e0c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x650) = 0x101c73840;  /* 0x100b87e10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x620) = 0x101c73840;  /* 0x100b87e14 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5c0) = 0x101c73840;  /* 0x100b87e18 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5b0) = 0x101c73840;  /* 0x100b87e1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x590) = 0x101c73840;  /* 0x100b87e20 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x560) = 0x101c73840;  /* 0x100b87e24 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x520) = 0x101c73840;  /* 0x100b87e28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4f0) = 0x101c73840;  /* 0x100b87e2c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x490) = 0x101c73840;  /* 0x100b87e30 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x450) = 0x101c73840;  /* 0x100b87e34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x420) = 0x101c73840;  /* 0x100b87e38 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3f0) = 0x101c73840;  /* 0x100b87e3c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3b0) = 0x101c73840;  /* 0x100b87e40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3a0) = 0x101c73840;  /* 0x100b87e44 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x370) = 0x101c73840;  /* 0x100b87e48 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x340) = 0x101c73840;  /* 0x100b87e4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x330) = 0x101c73840;  /* 0x100b87e50 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x320) = 0x101c73840;  /* 0x100b87e54 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x310) = 0x101c73840;  /* 0x100b87e58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x300) = 0x101c73840;  /* 0x100b87e5c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2f0) = 0x101c73840;  /* 0x100b87e60 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2e0) = 0x101c73840;  /* 0x100b87e64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2d0) = 0x101c73840;  /* 0x100b87e68 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2c0) = 0x101c73840;  /* 0x100b87e6c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2b0) = 0x101c73840;  /* 0x100b87e70 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2a0) = 0x101c73840;  /* 0x100b87e74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x290) = 0x101c73840;  /* 0x100b87e78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x280) = 0x101c73840;  /* 0x100b87e7c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x270) = 0x101c73840;  /* 0x100b87e80 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x260) = 0x101c73840;  /* 0x100b87e84 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x250) = 0x101c73840;  /* 0x100b87e88 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x240) = 0x101c73840;  /* 0x100b87e8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x230) = 0x101c73840;  /* 0x100b87e90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x220) = 0x101c73840;  /* 0x100b87e94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x210) = 0x101c73840;  /* 0x100b87e98 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x200) = 0x101c73840;  /* 0x100b87e9c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1f0) = 0x101c73840;  /* 0x100b87ea0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1e0) = 0x101c73840;  /* 0x100b87ea4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1d0) = 0x101c73840;  /* 0x100b87ea8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1c0) = 0x101c73840;  /* 0x100b87eac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1b0) = 0x101c73840;  /* 0x100b87eb0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a0) = 0x101c73840;  /* 0x100b87eb4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x190) = 0x101c73840;  /* 0x100b87eb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x180) = 0x101c73840;  /* 0x100b87ebc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x170) = 0x101c73840;  /* 0x100b87ec0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x160) = 0x101c73840;  /* 0x100b87ec4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x150) = 0x101c73840;  /* 0x100b87ec8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x140) = 0x101c73840;  /* 0x100b87ecc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x130) = 0x101c73840;  /* 0x100b87ed0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x120) = 0x101c73840;  /* 0x100b87ed4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x110) = 0x101c73840;  /* 0x100b87ed8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x100) = 0x101c73840;  /* 0x100b87edc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf0) = 0x101c73840;  /* 0x100b87ee0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe0) = 0x101c73840;  /* 0x100b87ee4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd0) = 0x101c73840;  /* 0x100b87ee8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc0) = 0x101c73840;  /* 0x100b87eec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb0) = 0x101c73840;  /* 0x100b87ef0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa0) = 0x101c73840;  /* 0x100b87ef4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x90) = 0x101c73840;  /* 0x100b87ef8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x80) = 0x101c73840;  /* 0x100b87efc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x70) = 0x101c73840;  /* 0x100b87f00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x60) = 0x101c73840;  /* 0x100b87f04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x50) = 0x101c73840;  /* 0x100b87f08 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x40) = 0x101c73840;  /* 0x100b87f0c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x30) = 0x101c73840;  /* 0x100b87f10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x20) = 0x101c73840;  /* 0x100b87f14 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10) = 0x101c73840;  /* 0x100b87f18 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101c73840;  /* 0x100b87f1c */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101c73840;  /* 0x100b87f20 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101c73840;  /* 0x100b87f24 */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101c73840;  /* 0x100b87f50 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101c73840;  /* 0x100b87f54 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101c73840;  /* 0x100b87f58 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101c73840;  /* 0x100b87f5c */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101c73840;  /* 0x100b87f68 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0xaebe;  /* 0x100b87f70 */
    uint64_t v13_7f78 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10b0)) + ((0xed1390d7 & ~ 0x5ca6c4df) << 0x1 - 0xb1b55408 + 0xc79c0a9c & 0x604c4158 > 0xeb366845 ? 1 : 0));  /* 0x100b87f78 */
    *(uint64_t *)((sp - 0x1) + 0x30) = 0x101c73840;  /* 0x100b87f7c */
    *(uint64_t *)((sp - 0x1) + 0x2c) = 0xaec1;  /* 0x100b87f84 */
    *(uint64_t *)(frame + 0x80) = ((0xed1390d7 & ~ 0x5ca6c4df) << 0x1 - 0xb1b55408 + 0xc79c0a9c & 0x604c4158 > 0xeb366845 ? 1 : 0);  /* 0x100b87f8c */
    goto *(v13_7f78);  /* unresolved indirect jump */  /* 0x100b87f98 */
    /* 0x100b87fb0: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100b87fd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b87fe4 */
    /* 0x100b87ffc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100b88020 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b88030 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100b88040 */
    /* 0x100b8807c: umull x16, w16, w13 */
    *(uint64_t *)(frame + 0x40) = ((0xf7ebdf7f & ~ 0xb6895e7e) >> 0x3b | 0xfb5b4cc9 != 0xe71b8ea2 ? 1 : 0);  /* 0x100b88090 */
    uint64_t v1_8098 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1070)) + ((0xf7ebdf7f & ~ 0xb6895e7e) >> 0x3b | 0xfb5b4cc9 != 0xe71b8ea2 ? 1 : 0));  /* 0x100b88098 */
    goto *(v1_8098);  /* unresolved indirect jump */  /* 0x100b880a0 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100b880ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1060)) + 0x1));  /* unresolved indirect jump */  /* 0x100b880bc */
    /* 0x100b88114: umull x9, w9, w13 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100b8812c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1050)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8814c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = ((0xae5c7505 ^ v1_8098) + (0xae5c7505 & v1_8098) * 0x4e929b10 < 0xf37fc97e ? 1 : 0);  /* 0x100b881a0 */
    uint64_t v8_81a8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb70)) + ((0xae5c7505 ^ v1_8098) + (0xae5c7505 & v1_8098) * 0x4e929b10 < 0xf37fc97e ? 1 : 0));  /* 0x100b881a8 */
    goto *(v8_81a8);  /* unresolved indirect jump */  /* 0x100b881b0 */
    /* 0x100b881fc: ccmp x27, #0, #4, ne */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x1;  /* 0x100b88204 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb60)) + 0x1));  /* unresolved indirect jump */  /* 0x100b88214 */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = (x22 != 0x0 ? 1 : 0);  /* 0x100b88218 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb50)) + (x22 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88230 */
    /* ldrb w8, [x27 + 0x1] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = (a6 < 0x12f21561 ? 1 : 0);  /* 0x100b88248 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb30)) + (a6 < 0x12f21561 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88258 */
L_100b8825c:;
    *(uint64_t *)((sp - 0x1) + 0xbcc) = ((0x19cebe841b837c6 & ~ a5) * 0x8e1d3b1b > 0x3b59d28b ? 1 : 0);  /* 0x100b882b8 */
    uint64_t v9_82c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb20)) + ((0x19cebe841b837c6 & ~ a5) * 0x8e1d3b1b > 0x3b59d28b ? 1 : 0));  /* 0x100b882c0 */
    goto *(v9_82c0);  /* unresolved indirect jump */  /* 0x100b882c8 */
    goto L_100b8825c;  /* 0x100b882cc */
L_100b882d0:;
    *(uint64_t *)((sp - 0x1) + 0xbac) = (x0 == w20 ? 1 : 0);  /* 0x100b882d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00)) + (x0 == w20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b882f0 */
    uint64_t v8_833c = (w30 & ~ 0x2a63df6506ac35b) | (0x2a63df6506ac35b & ~ w30) ^ (w30 & ~ 0x5098934f) | (0x5098934f & ~ w30) | ~ (0x2a63df6506ac35b | ~ 0x5098934f);  /* 0x100b8833c */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = ((v8_833c + 0x34c187fd) < 0x3da5e90c ? 1 : 0);  /* 0x100b8835c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xaf0)) + ((v8_833c + 0x34c187fd) < 0x3da5e90c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8836c */
    /* ldrb w8, [x270] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = ((0xe8384715 ^ a7) + (0xe8384715 & a7) | 0x509e6d2c < 0xfd2a286b ? 1 : 0);  /* 0x100b883bc */
    uint64_t v9_83c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xae0)) + ((0xe8384715 ^ a7) + (0xe8384715 & a7) | 0x509e6d2c < 0xfd2a286b ? 1 : 0));  /* 0x100b883c4 */
    goto *(v9_83c4);  /* unresolved indirect jump */  /* 0x100b883cc */
    /* 0x100b88418: umull x9, w9, w10 */
    uint64_t v9_841c = (0x34fb45a4 & ~ (0x9a29c930 | ~ 0xd203de44)) | ~ (0x9a29c930 | ~ 0xd203de44) | ~ 0x34fb45a4 + a2 - 0x12b2266e - a2 >> 0x3f;  /* 0x100b8841c */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = (v9_841c < 0xd230fea2 ? 1 : 0);  /* 0x100b88430 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xac0)) + (v9_841c < 0xd230fea2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88448 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x0;  /* 0x100b8848c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xab0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8849c */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x0;  /* 0x100b884e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xab0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b884f0 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = (x0 < w21 ? 1 : 0);  /* 0x100b884fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa90)) + (x0 < w21 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88514 */
    uint64_t v9_8564 = (0xa8e77ccb & ~ 0x16769764 - 0x16779687a) ^ 0x151519e1 + 0x34a0e277 - (0x34a0e277 & (0xa8e77ccb & ~ 0x16769764 - 0x16779687a) ^ 0x151519e1);  /* 0x100b88564 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = (v9_8564 > 0xc5032d79 ? 1 : 0);  /* 0x100b88578 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa70)) + (v9_8564 > 0xc5032d79 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88590 */
    uint64_t v9_85d0 = (0x322398d5 | w28) madd (0x322398d5 & w28) | 0x8dc2ada + (0x21f68cbd | ~ (0x322398d5 | w28) madd (0x322398d5 & w28) | 0x8dc2ada);  /* 0x100b885d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = ((v9_85d0 + 0x1) < 0x78cf5425 ? 1 : 0);  /* 0x100b885e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa60)) + ((v9_85d0 + 0x1) < 0x78cf5425 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b885f8 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = ((0x745557e5860b2d94 & ~ 0x745557e5bf1d135c) == 0x16ff627 ? 1 : 0);  /* 0x100b88644 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = ((0xde86d5f1 ^ a3) + (0xde86d5f1 & a3) | a4 & ~ (0xde86d5f1 ^ a3) + (0xde86d5f1 & a3) & a4 < 0x41331a8a ? 1 : 0);  /* 0x100b88690 */
    uint64_t v9_8698 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa30)) + ((0xde86d5f1 ^ a3) + (0xde86d5f1 & a3) | a4 & ~ (0xde86d5f1 ^ a3) + (0xde86d5f1 & a3) & a4 < 0x41331a8a ? 1 : 0));  /* 0x100b88698 */
    goto *(v9_8698);  /* unresolved indirect jump */  /* 0x100b886a0 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = ((*(uint32_t *)(a1 + 0x10)) & 0x41 == 0x41 ? 1 : 0);  /* 0x100b886ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa20)) + ((*(uint32_t *)(a1 + 0x10)) & 0x41 == 0x41 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b886c4 */
    *(uint64_t *)((sp - 0x1) + 0x18) = w20;  /* 0x100b886c8 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x0;  /* 0x100b88718 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b88734 */
    _memcmp(x20, x27 + (*(uint64_t *)((sp - 0x1) + 0x20)), x25);  /* 0x100b88748 */
    /* 0x100b88784: umull x9, w8, w9 */
    _memcmp(x20, x27 + (*(uint64_t *)((sp - 0x1) + 0x20)), x25);  /* 0x100b887d0 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x1;  /* 0x100b887e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b887f4 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = ((0xff9baffe & ~ 0x56e1f37f - 0x1a9160c7f) > 0x372875ad ? 1 : 0);  /* 0x100b8884c */
    uint64_t v8_8854 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9d0)) + ((0xff9baffe & ~ 0x56e1f37f - 0x1a9160c7f) > 0x372875ad ? 1 : 0));  /* 0x100b88854 */
    goto *(v8_8854);  /* unresolved indirect jump */  /* 0x100b8885c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0;  /* 0x100b88860 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9c0)));  /* unresolved indirect jump */  /* 0x100b88870 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = (0 == 0x0 ? 1 : 0);  /* 0x100b8887c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9b0)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b888e0 */
    uint64_t v8_8948 = (0x1d2a8ee1d5186d6 & ~ 0xd42e875f - 0x3a551dce6d0885f) & 0x10ed1c51 + (0x1d2a8ee1d5186d6 & ~ 0xd42e875f - 0x3a551dce6d0885f) | 0x10ed1c51;  /* 0x100b88948 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = (v8_8948 > 0x44ebfd6f ? 1 : 0);  /* 0x100b8895c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9a0)) + (v8_8948 > 0x44ebfd6f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8896c */
    _strncmp(x22, 0x101c49d09, 0x4);  /* 0x100b88980 */
    uint64_t v8_89b8 = (0xf96a0b2f & ~ (0xbf7effbd & ~ 0xdd7ec9c1) - (0xdd7ec9c1 & ~ 0xbf7effbd)) | (0xbf7effbd & ~ 0xdd7ec9c1) - (0xdd7ec9c1 & ~ 0xbf7effbd) & ~ 0xf96a0b2f;  /* 0x100b889b8 */
    uint64_t v8_89c8 = (v8_89b8 ^ (0xf96a0b2f & ~ 0xf47dc862) | (0xf47dc862 & ~ 0xf96a0b2f)) | ~ (0xbf7effbd & ~ 0xdd7ec9c1) - (0xdd7ec9c1 & ~ 0xbf7effbd) | ~ 0xf47dc862;  /* 0x100b889c8 */
    _strncmp(x22, 0x101c49d09, 0x4);  /* 0x100b889f8 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = ((v8_89c8 + 0x4de6c080) > 0xc3e44ee7 ? 1 : 0);  /* 0x100b889fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x990)) + ((v8_89c8 + 0x4de6c080) > 0xc3e44ee7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88a14 */
    uint64_t v9_8a58 = (0x6f1afb7f & ~ 0x5ae9721) - (0x5ae9721 & ~ 0x6f1afb7f) | 0xf324a1b2 & ~ (0x6f1afb7f & ~ 0x5ae9721) - (0x5ae9721 & ~ 0x6f1afb7f) ^ 0xf324a1b2;  /* 0x100b88a58 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = ((v9_8a58 | 0x62ea2412) madd (v9_8a58 & 0x62ea2412) > 0x3e351086 ? 1 : 0);  /* 0x100b88a90 */
    uint64_t v9_8a98 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x970)) + ((v9_8a58 | 0x62ea2412) madd (v9_8a58 & 0x62ea2412) > 0x3e351086 ? 1 : 0));  /* 0x100b88a98 */
    goto *(v9_8a98);  /* unresolved indirect jump */  /* 0x100b88aa0 */
    /* 0x100b88acc: umull x9, w9, w10 */
    uint64_t v9_8ae0 = (0xae91e3b9 / 0x3b4807ad) | 0xe29558a5 >> 0x3d & ~ 0x36d39118 | ~ (0xae91e3b9 / 0x3b4807ad) | 0xe29558a5 >> 0x3d | 0x36d39118;  /* 0x100b88ae0 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = (v9_8ae0 >= 0x7ef91df0 ? 1 : 0);  /* 0x100b88af4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x960)) + (v9_8ae0 >= 0x7ef91df0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88b04 */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = ((0xf3f217c / 0x3fc0ad4) madd 0xa3c94031 | 0x2de5c775 > 0x28b82959 ? 1 : 0);  /* 0x100b88b60 */
    /* 0x100b88b88: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = ((0x71e2d296 & ~ 0x0) | (0x0 & ~ 0x71e2d296) == 0xc588b3bc ? 1 : 0);  /* 0x100b88bc8 */
    uint64_t v10_8bd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x930)) + ((0x71e2d296 & ~ 0x0) | (0x0 & ~ 0x71e2d296) == 0xc588b3bc ? 1 : 0));  /* 0x100b88bd0 */
    goto *(v10_8bd0);  /* unresolved indirect jump */  /* 0x100b88bd8 */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = (0 == 0x0 ? 1 : 0);  /* 0x100b88be4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x920)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88bf8 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = ((0x13fb5c717 & ~ 0x85dd1193 - 0x2fa1e9d9b) == 0xa65f1d72 ? 1 : 0);  /* 0x100b88c58 */
    uint64_t v9_8c60 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x910)) + ((0x13fb5c717 & ~ 0x85dd1193 - 0x2fa1e9d9b) == 0xa65f1d72 ? 1 : 0));  /* 0x100b88c60 */
    goto *(v9_8c60);  /* unresolved indirect jump */  /* 0x100b88c68 */
    /* ldrb w27, [x220] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0x0;  /* 0x100b88cbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x900)) + 0x0));  /* unresolved indirect jump */  /* 0x100b88ccc */
    *(uint64_t *)((sp - 0x1) + 0x97c) = (x0 == 0x70 ? 1 : 0);  /* 0x100b88cd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8d0)) + (x0 == 0x70 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88ce8 */
    /* 0x100b88d20: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = ((0x13c86b / 0x56c93c4b) * 0xd329abe6 | 0xac8df217 >> 0x3e > 0x75e3b555 ? 1 : 0);  /* 0x100b88d38 */
    uint64_t v8_8d40 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7e0)) + ((0x13c86b / 0x56c93c4b) * 0xd329abe6 | 0xac8df217 >> 0x3e > 0x75e3b555 ? 1 : 0));  /* 0x100b88d40 */
    goto *(v8_8d40);  /* unresolved indirect jump */  /* 0x100b88d48 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = ((0x825b1101 | ~ (0x117115c7 & ~ 0x75cfc7f1) + 0xaa9533fe) & ~ 0x1524eaaa >= 0x582efe8d ? 1 : 0);  /* 0x100b88db0 */
    uint64_t v11_8db8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8c0)) + ((0x825b1101 | ~ (0x117115c7 & ~ 0x75cfc7f1) + 0xaa9533fe) & ~ 0x1524eaaa >= 0x582efe8d ? 1 : 0));  /* 0x100b88db8 */
    goto *(v11_8db8);  /* unresolved indirect jump */  /* 0x100b88dc0 */
    uint64_t v11_8e00 = (0x6b4da2fd / 0x97d3ef9b) * 0x9e98ae81 | 0x12c31e95 madd (0x6b4da2fd / 0x97d3ef9b) * 0x9e98ae81 & 0x12c31e95 + 0xa4caa8d6;  /* 0x100b88e00 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = ((v11_8e00 - 0x57fc73bf) - 0xa4caa8d6 > 0xad138f2a ? 1 : 0);  /* 0x100b88e1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8b0)) + ((v11_8e00 - 0x57fc73bf) - 0xa4caa8d6 > 0xad138f2a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88e2c */
    uint64_t v10_8e88 = (0x9c48d55f / 0x484de25d) + (0x9c48d55f / 0x484de25d) & 0x2027fc72 - 0x2027fc72 - 0x9067a71 + 0x8b9066b4 | ~ 0x8e56e028 * (0x9c48d55f / 0x484de25d) + (0x9c48d55f / 0x484de25d) & 0x2027fc72 - 0x2027fc72 - 0x9067a71 + 0x8b9066b4 & ~ 0x8e56e028;  /* 0x100b88e88 */
    uint64_t v8_8e94 = (0x9c48d55f / 0x484de25d) + (0x9c48d55f / 0x484de25d) & 0x2027fc72 - 0x2027fc72 - 0x9067a71 + 0x8b9066b4 | 0x8e56e028 madd (0x9c48d55f / 0x484de25d) + (0x9c48d55f / 0x484de25d) & 0x2027fc72 - 0x2027fc72 - 0x9067a71 + 0x8b9066b4 & 0x8e56e028;  /* 0x100b88e94 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = (v8_8e94 < 0xe6478474 ? 1 : 0);  /* 0x100b88ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x890)) + (v8_8e94 < 0xe6478474 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88ec0 */
    /* 0x100b88ee4: umull x8, w8, w11 */
    /* ldrb w8, [x22 + 0x1] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x1;  /* 0x100b88f00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x880)) + 0x1));  /* unresolved indirect jump */  /* 0x100b88f10 */
    /* 0x100b88f34: umull x8, w8, w11 */
    /* ldrb w8, [x22 + 0x1] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x1;  /* 0x100b88f50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x880)) + 0x1));  /* unresolved indirect jump */  /* 0x100b88f60 */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x1;  /* 0x100b88f70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x860)) + 0x8));  /* unresolved indirect jump */  /* 0x100b88f80 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = ((0x73a07c2d498568d8 & ~ 0x350e0e96) | ~ (0x73a07c2d498568d8 | ~ 0x350e0e96) & 0xae2e045f != 0xf01685f4 ? 1 : 0);  /* 0x100b88fc8 */
    uint64_t v10_8fd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x850)) + ((0x73a07c2d498568d8 & ~ 0x350e0e96) | ~ (0x73a07c2d498568d8 | ~ 0x350e0e96) & 0xae2e045f != 0xf01685f4 ? 1 : 0));  /* 0x100b88fd0 */
    goto *(v10_8fd0);  /* unresolved indirect jump */  /* 0x100b88fd8 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = (x0 == 0x70 ? 1 : 0);  /* 0x100b88fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x840)) + (x0 == 0x70 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b88ff4 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x0;  /* 0x100b89064 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x770)) + 0x0));  /* unresolved indirect jump */  /* 0x100b89074 */
    _strncmp(x22, 0x101c49d14, 0x5);  /* 0x100b89088 */
    /* 0x100b890c8: umull x8, w8, w9 */
    _strncmp(x22, 0x101c49d14, 0x5);  /* 0x100b890f0 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0x1;  /* 0x100b890f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x760)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8910c */
    /* 0x100b89154: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = ((0xa3b05158 / 0x2ba03908) | 0x67a1f4e7 * 0x1cf19006 >> 0x3d < 0x5416e11c ? 1 : 0);  /* 0x100b8916c */
    uint64_t v10_9174 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x740)) + ((0xa3b05158 / 0x2ba03908) | 0x67a1f4e7 * 0x1cf19006 >> 0x3d < 0x5416e11c ? 1 : 0));  /* 0x100b89174 */
    goto *(v10_9174);  /* unresolved indirect jump */  /* 0x100b8917c */
    uint64_t v10_91d4 = ((0x519e6ab7 | ~ (0x2a0001a1 | ~ 0xc762ae42)) madd (0x519e6ab7 & ~ (0x2a0001a1 | ~ 0xc762ae42)) & 0xeca317fe == 0x98168355 ? 1 : 0);  /* 0x100b891d4 */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = v10_91d4;  /* 0x100b891d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x730)) + v10_91d4));  /* unresolved indirect jump */  /* 0x100b891e8 */
    *(uint64_t *)((sp - 0x1) + 0x7bc) = 0;  /* 0x100b891f4 */
    /* 0x100b8926c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x0;  /* 0x100b892a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x700)) + 0x0));  /* unresolved indirect jump */  /* 0x100b892b8 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = (0 == 0x0 ? 1 : 0);  /* 0x100b892c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6f0)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b892d8 */
    /* ldrb w8, [x22 + 0x2] (untracked base) */
    /* 0x100b8930c: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = 0x1;  /* 0x100b89358 */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = ((0xfa8b1e78 / 0x6c983617) madd 0x9b64cd6e | ~ 0x5cad31ae == 0x89ac8ba4 ? 1 : 0);  /* 0x100b89394 */
    uint64_t v11_939c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x800)) + ((0xfa8b1e78 / 0x6c983617) madd 0x9b64cd6e | ~ 0x5cad31ae == 0x89ac8ba4 ? 1 : 0));  /* 0x100b8939c */
    goto *(v11_939c);  /* unresolved indirect jump */  /* 0x100b893a4 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = (x0 == 0x70 ? 1 : 0);  /* 0x100b893b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7f0)) + (x0 == 0x70 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b893c4 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x1;  /* 0x100b8942c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x540)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8943c */
    _strncmp(x22, 0x101c49d14, 0x5);  /* 0x100b89450 */
    _strncmp(x22, 0x101c49d14, 0x5);  /* 0x100b894c4 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x0;  /* 0x100b894c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x530)) + 0x0));  /* unresolved indirect jump */  /* 0x100b894e0 */
    /* 0x100b8952c: umull x8, w8, w9 */
    uint64_t v8_9540 = ((0x8a5a3fa4 / 0xb670497f) & ~ 0x25d1e88a | ~ (0x8a5a3fa4 / 0xb670497f) | ~ 0x25d1e88a * 0x24fc0592 >> 0x1 >> 0x3b < 0xf5bbf31b ? 1 : 0);  /* 0x100b89540 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = v8_9540;  /* 0x100b89544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x510)) + v8_9540));  /* unresolved indirect jump */  /* 0x100b89554 */
    /* 0x100b89584: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = ((0x39040c01 & ~ (0x3f844c09 & ~ 0xf91eaef7)) >> 0x3f | 0x2c5ae48a * 0x8268fb9e > 0x8042424 ? 1 : 0);  /* 0x100b895b4 */
    uint64_t v8_95bc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x500)) + ((0x39040c01 & ~ (0x3f844c09 & ~ 0xf91eaef7)) >> 0x3f | 0x2c5ae48a * 0x8268fb9e > 0x8042424 ? 1 : 0));  /* 0x100b895bc */
    goto *(v8_95bc);  /* unresolved indirect jump */  /* 0x100b895c4 */
    uint64_t v11_960c = 0x5da8a68e & ~ (0xae2757a1 / 0x9280a711) + (0xae2757a1 / 0x9280a711) ^ 0x33ebb085 - (0xae2757a1 / 0x9280a711) & ~ 0x33ebb085;  /* 0x100b8960c */
    uint64_t v10_9618 = (0xae2757a1 / 0x9280a711) + (0xae2757a1 / 0x9280a711) ^ 0x33ebb085 - (0xae2757a1 / 0x9280a711) & ~ 0x33ebb085 & 0xa2575971;  /* 0x100b89618 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = ((v11_960c | v10_9618) | 0xb9dded47 madd (v11_960c | v10_9618) & 0xb9dded47 > 0x4ef8b448 ? 1 : 0);  /* 0x100b89650 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x1;  /* 0x100b896f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4d0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b89704 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = (0 == 0x0 ? 1 : 0);  /* 0x100b89710 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4c0)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89724 */
L_100b89728:;
    _strncmp(x22, 0x101c49d14, 0x5);  /* 0x100b89738 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0;  /* 0x100b8973c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7d0)));  /* unresolved indirect jump */  /* 0x100b8974c */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x1;  /* 0x100b897b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b897d0 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = ((0xfdff638d & ~ 0x9f4d4cd) | ~ (0xfdff638d | ~ 0x9f4d4cd) == 0x30ab833a ? 1 : 0);  /* 0x100b89814 */
    uint64_t v11_981c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7a0)) + ((0xfdff638d & ~ 0x9f4d4cd) | ~ (0xfdff638d | ~ 0x9f4d4cd) == 0x30ab833a ? 1 : 0));  /* 0x100b8981c */
    goto *(v11_981c);  /* unresolved indirect jump */  /* 0x100b89824 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = ((0xfdff638d & ~ 0x9f4d4cd) | ~ (0xfdff638d | ~ 0x9f4d4cd) == 0x30ab833a ? 1 : 0);  /* 0x100b89868 */
    uint64_t v11_9870 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7a0)) + ((0xfdff638d & ~ 0x9f4d4cd) | ~ (0xfdff638d | ~ 0x9f4d4cd) == 0x30ab833a ? 1 : 0));  /* 0x100b89870 */
    goto *(v11_9870);  /* unresolved indirect jump */  /* 0x100b89878 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = (0 == 0x0 ? 1 : 0);  /* 0x100b89884 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x780)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b898e8 */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0x1;  /* 0x100b898fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6e0)) + 0x8));  /* unresolved indirect jump */  /* 0x100b89914 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = ((0x1da70939 / 0x97f16de8) - 0xd32398ef - 0x99252b3b + 0xd32398ef | 0x47f702e6 & 0x4fff93f7 == 0x9bb3c0c6 ? 1 : 0);  /* 0x100b89958 */
    uint64_t v12_9960 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6d0)) + ((0x1da70939 / 0x97f16de8) - 0xd32398ef - 0x99252b3b + 0xd32398ef | 0x47f702e6 & 0x4fff93f7 == 0x9bb3c0c6 ? 1 : 0));  /* 0x100b89960 */
    goto *(v12_9960);  /* unresolved indirect jump */  /* 0x100b89968 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = ((0x1da70939 / 0x97f16de8) - 0xd32398ef - 0x99252b3b + 0xd32398ef | 0x47f702e6 & 0x4fff93f7 == 0x9bb3c0c6 ? 1 : 0);  /* 0x100b899ac */
    uint64_t v12_99b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6d0)) + ((0x1da70939 / 0x97f16de8) - 0xd32398ef - 0x99252b3b + 0xd32398ef | 0x47f702e6 & 0x4fff93f7 == 0x9bb3c0c6 ? 1 : 0));  /* 0x100b899b4 */
    goto *(v12_99b4);  /* unresolved indirect jump */  /* 0x100b899bc */
    *(uint64_t *)((sp - 0x1) + 0x75c) = 0x1;  /* 0x100b89a28 */
    /* 0x100b89a60: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = ((0x7dfb7eff | ~ 0xe86522b7) + 0x4e96fc49 >> 0x3e != 0xa252a9f4 ? 1 : 0);  /* 0x100b89a78 */
    uint64_t v9_9a80 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0)) + ((0x7dfb7eff | ~ 0xe86522b7) + 0x4e96fc49 >> 0x3e != 0xa252a9f4 ? 1 : 0));  /* 0x100b89a80 */
    goto *(v9_9a80);  /* unresolved indirect jump */  /* 0x100b89a88 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x0;  /* 0x100b89a94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x690)) + 0x0));  /* unresolved indirect jump */  /* 0x100b89aa4 */
    uint64_t v9_9b04 = (0xffffffffd737fa79 & ~ 0xffffffffd723da68) - 0xf14222f3 - 0x4acc468d + 0xf14222f3 + 0xc2391a89 - (0xffffffffd737fa79 & ~ 0xffffffffd723da68) - 0xf14222f3 - 0x4acc468d + 0xf14222f3 & 0xc2391a89;  /* 0x100b89b04 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = (v9_9b04 == 0xc35ae753 ? 1 : 0);  /* 0x100b89b18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4b0)) + (v9_9b04 == 0xc35ae753 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89b30 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x0;  /* 0x100b89b68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b89b78 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x0;  /* 0x100b89bb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x4a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b89bc0 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = (x23 == 0x0 ? 1 : 0);  /* 0x100b89bcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x480)) + (x23 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89be4 */
    /* 0x100b89c2c: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = (0xd9778891 > (0x3900ac7d / 0x16dd6b33) madd 0xe1dc257 - 0x0 + 0x0 ? 1 : 0);  /* 0x100b89c4c */
    uint64_t v8_9c54 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x470)) + (0xd9778891 > (0x3900ac7d / 0x16dd6b33) madd 0xe1dc257 - 0x0 + 0x0 ? 1 : 0));  /* 0x100b89c54 */
    goto *(v8_9c54);  /* unresolved indirect jump */  /* 0x100b89c5c */
    _strncmp(x22, 0x101c49d14, 0x5);  /* 0x100b89c70 */
    goto L_100b89728;  /* 0x100b89c74 */
L_100b89c78:;
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x1;  /* 0x100b89c8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x670)) + 0x8));  /* unresolved indirect jump */  /* 0x100b89c9c */
    /* 0x100b89cc8: umull x8, w8, w11 */
    uint64_t v8_9ce0 = (0xff74e2f6 & ~ (0x238d220e | ~ 0x64660f53) & ~ (0x238d220e & ~ 0x64660f53) >> 0x3f) | (0x238d220e | ~ 0x64660f53) & ~ (0x238d220e & ~ 0x64660f53) >> 0x3f & ~ 0xff74e2f6;  /* 0x100b89ce0 */
    /* ldrb w8, [x22 + 0x1] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0x70c) = ((v8_9ce0 ^ (0xff74e2f6 & ~ 0x8886472) | (0x8886472 & ~ 0xff74e2f6)) | 0xf0135062 < 0xe56062f3 ? 1 : 0);  /* 0x100b89d0c */
    uint64_t v11_9d14 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x660)) + ((v8_9ce0 ^ (0xff74e2f6 & ~ 0x8886472) | (0x8886472 & ~ 0xff74e2f6)) | 0xf0135062 < 0xe56062f3 ? 1 : 0));  /* 0x100b89d14 */
    goto *(v11_9d14);  /* unresolved indirect jump */  /* 0x100b89d1c */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = 0x0;  /* 0x100b89d60 */
    /* 0x100b89d80: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = ((0x4c445bad / 0x6d7c62ec) >> 0x3e != 0xfe6fd6a7 ? 1 : 0);  /* 0x100b89d98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x630)) + ((0x4c445bad / 0x6d7c62ec) >> 0x3e != 0xfe6fd6a7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89da8 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = (x0 < 0x75 ? 1 : 0);  /* 0x100b89db8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x610)) + (x0 < 0x75 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89dc8 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = (x0 == 0x75 ? 1 : 0);  /* 0x100b89dd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x600)) + (x0 == 0x75 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89de4 */
    uint64_t v10_9e28 = 0x2da2c818 & ~ (0xe769d086 / 0xde34ec09) & 0xaa753ddf & ~ 0x92a38e0f << 0x1 - (0xe769d086 / 0xde34ec09) & 0xaa753ddf ^ 0x92a38e0f;  /* 0x100b89e28 */
    uint64_t v8_9e2c = (0xe769d086 / 0xde34ec09) & 0xaa753ddf & ~ 0x92a38e0f << 0x1 - (0xe769d086 / 0xde34ec09) & 0xaa753ddf ^ 0x92a38e0f & ~ 0x2da2c818;  /* 0x100b89e2c */
    *(uint64_t *)((sp - 0x1) + 0x62c) = ((v8_9e2c - v10_9e28) != 0x26532b46 ? 1 : 0);  /* 0x100b89e44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x580)) + ((v8_9e2c - v10_9e28) != 0x26532b46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89e54 */
    /* ldrb w8, [x22 + 0x2] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0x61c) = ((0x62e1f196 & ~ 0x62d7da8f) madd 0xc7999b09 > 0x6c693da2 ? 1 : 0);  /* 0x100b89e9c */
    uint64_t v9_9ea4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x570)) + ((0x62e1f196 & ~ 0x62d7da8f) madd 0xc7999b09 > 0x6c693da2 ? 1 : 0));  /* 0x100b89ea4 */
    goto *(v9_9ea4);  /* unresolved indirect jump */  /* 0x100b89eac */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = (x0 == 0x6e ? 1 : 0);  /* 0x100b89eb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x550)) + (x0 == 0x6e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89ecc */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x0;  /* 0x100b89ed8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x5f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b89ee8 */
    uint64_t v9_9f2c = (0x42c5aa10 & ~ 0x437bb14f) | (0x437bb14f & ~ 0x42c5aa10) ^ 0x10a175b6 + (0x42c5aa10 & ~ 0x437bb14f) | (0x437bb14f & ~ 0x42c5aa10) & 0x10a175b6;  /* 0x100b89f2c */
    *(uint64_t *)((sp - 0x1) + 0x68c) = ((v9_9f2c | 0x69a79ec3) & ~ (v9_9f2c ^ 0x69a79ec3) != 0xaf5dad51 ? 1 : 0);  /* 0x100b89f54 */
    uint64_t v9_9f5c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x5e0)) + ((v9_9f2c | 0x69a79ec3) & ~ (v9_9f2c ^ 0x69a79ec3) != 0xaf5dad51 ? 1 : 0));  /* 0x100b89f5c */
    goto *(v9_9f5c);  /* unresolved indirect jump */  /* 0x100b89f64 */
    /* 0x100b89f84: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x0;  /* 0x100b89fc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x5d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b89fd4 */
    /* ldrb w8, [x22 + 0x2] (untracked base) */
    *(uint64_t *)((sp - 0x1) + 0x64c) = (x0 == 0x70 ? 1 : 0);  /* 0x100b89fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x5a0)) + (x0 == 0x70 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b89ff8 */
    _strcmp(x23, x22);  /* 0x100b8a004 */
    _strcmp(x23, x22);  /* 0x100b8a07c */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x0;  /* 0x100b8a080 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x460)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a098 */
    uint64_t v12_a0f4 = (0x253458fd & ~ 0xa0467a41) - (0xa0467a41 & ~ 0x253458fd) ^ 0x13d8764 * 0x577de94a | ~ 0x73d9b8ac * (0x253458fd & ~ 0xa0467a41) - (0xa0467a41 & ~ 0x253458fd) ^ 0x13d8764 * 0x577de94a & ~ 0x73d9b8ac;  /* 0x100b8a0f4 */
    uint64_t v10_a100 = (0x253458fd & ~ 0xa0467a41) - (0xa0467a41 & ~ 0x253458fd) ^ 0x13d8764 * 0x577de94a | 0x73d9b8ac madd (0x253458fd & ~ 0xa0467a41) - (0xa0467a41 & ~ 0x253458fd) ^ 0x13d8764 * 0x577de94a & 0x73d9b8ac;  /* 0x100b8a100 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = (v10_a100 > 0xc21c4624 ? 1 : 0);  /* 0x100b8a114 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x440)) + (v10_a100 > 0xc21c4624 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a124 */
    /* 0x100b8a150: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = ((0xebbfdf69 & ~ 0x80a11a00) - 0x0 + 0x0 + 0x17d84133 != 0x751abdfe ? 1 : 0);  /* 0x100b8a178 */
    uint64_t v10_a180 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x430)) + ((0xebbfdf69 & ~ 0x80a11a00) - 0x0 + 0x0 + 0x17d84133 != 0x751abdfe ? 1 : 0));  /* 0x100b8a180 */
    goto *(v10_a180);  /* unresolved indirect jump */  /* 0x100b8a188 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x0;  /* 0x100b8a224 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x410)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a278 */
    uint64_t v9_a2d0 = (0xae7b0950 & ~ 0x3b03d2a4) | (0x3b03d2a4 & ~ 0xae7b0950) ^ (0xae7b0950 & ~ 0x8e1e0551) | (0x8e1e0551 & ~ 0xae7b0950) | 0xecc8db6f;  /* 0x100b8a2d0 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = (v9_a2d0 != 0x71564161 ? 1 : 0);  /* 0x100b8a2e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x400)) + (v9_a2d0 != 0x71564161 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a2fc */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x1;  /* 0x100b8a350 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x3e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8a360 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x0;  /* 0x100b8a3a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x3d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a3b4 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = ((*(uint64_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100b8a3c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x3c0)) + ((*(uint64_t *)(a1)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a3dc */
    /* 0x100b8a430: umull x10, w8, w10 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x1;  /* 0x100b8a450 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x390)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8a460 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x1;  /* 0x100b8a474 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x380)) + 0x8));  /* unresolved indirect jump */  /* 0x100b8a484 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x1;  /* 0x100b8a498 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x380)) + 0x8));  /* unresolved indirect jump */  /* 0x100b8a4a8 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x1;  /* 0x100b8a51c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xcf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8a534 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = ((0x3e85dc52 & ~ 0xea1e9b08) != 0xea7fbd96 ? 1 : 0);  /* 0x100b8a564 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xce0)) + ((0x3e85dc52 & ~ 0xea1e9b08) != 0xea7fbd96 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a574 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = ((0x3e85dc52 & ~ 0xea1e9b08) != 0xea7fbd96 ? 1 : 0);  /* 0x100b8a5a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xce0)) + ((0x3e85dc52 & ~ 0xea1e9b08) != 0xea7fbd96 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a5b4 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x0;  /* 0x100b8a608 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xcc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a618 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x0;  /* 0x100b8a688 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xcb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a698 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = ((*(uint32_t *)(0 + 0xc)) == 0x0 ? 1 : 0);  /* 0x100b8a6a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc90)) + ((*(uint32_t *)(0 + 0xc)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a6bc */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x0;  /* 0x100b8a730 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc70)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a748 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = ((0xcd2f9527 & ~ 0xacdb8b79) | ~ 0xedff9f7f - 0x1b16c7e6 * 0x56a22488 == 0xb2bc2e3c ? 1 : 0);  /* 0x100b8a788 */
    uint64_t v12_a790 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc60)) + ((0xcd2f9527 & ~ 0xacdb8b79) | ~ 0xedff9f7f - 0x1b16c7e6 * 0x56a22488 == 0xb2bc2e3c ? 1 : 0));  /* 0x100b8a790 */
    goto *(v12_a790);  /* unresolved indirect jump */  /* 0x100b8a798 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = ((0xcd2f9527 & ~ 0xacdb8b79) | ~ 0xedff9f7f - 0x1b16c7e6 * 0x56a22488 == 0xb2bc2e3c ? 1 : 0);  /* 0x100b8a7d8 */
    uint64_t v12_a7e0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc60)) + ((0xcd2f9527 & ~ 0xacdb8b79) | ~ 0xedff9f7f - 0x1b16c7e6 * 0x56a22488 == 0xb2bc2e3c ? 1 : 0));  /* 0x100b8a7e0 */
    goto *(v12_a7e0);  /* unresolved indirect jump */  /* 0x100b8a7e8 */
    /* 0x100b8a828: umull x8, w8, w10 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x1;  /* 0x100b8a840 */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x0;  /* 0x100b8a884 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc30)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a894 */
    *(uint64_t *)((sp - 0x1) + 0xccc) = ((*(uint32_t *)(0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100b8a8a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc20)) + ((*(uint32_t *)(0 + 0x10)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a8b8 */
    uint64_t v11_a908 = (0xa32250ea & ~ 0x616e15d5) ^ 0xd876af1d + (0xa32250ea & ~ 0x616e15d5) ^ 0xd876af1d ^ 0xa13ada9d - (0xa32250ea & ~ 0x616e15d5) ^ 0xd876af1d & ~ 0xa13ada9d;  /* 0x100b8a908 */
    *(uint64_t *)((sp - 0x1) + 0xcac) = ((v11_a908 + 0xc052198b) < 0x8ef013c5 ? 1 : 0);  /* 0x100b8a928 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc00)) + ((v11_a908 + 0xc052198b) < 0x8ef013c5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8a938 */
    *(uint64_t *)((sp - 0x1) + 0xc9c) = 0x0;  /* 0x100b8a994 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xbf0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8a9a4 */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x0;  /* 0x100b8aa2c */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = ((0x555bfd52 & ~ (0x8c665b29 / 0x367b797e) - 0xc17ae124 + 0xf3b2b619 | ~ 0xf9fa5de8) == 0x25bc552b ? 1 : 0);  /* 0x100b8aa74 */
    uint64_t v0_aa7c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xbc0)) + ((0x555bfd52 & ~ (0x8c665b29 / 0x367b797e) - 0xc17ae124 + 0xf3b2b619 | ~ 0xf9fa5de8) == 0x25bc552b ? 1 : 0));  /* 0x100b8aa7c */
    goto *(v0_aa7c);  /* unresolved indirect jump */  /* 0x100b8aa84 */
    *(uint64_t *)((sp - 0x1) + 0xc5c) = ((*(uint32_t *)(0 + 0x14)) == 0x0 ? 1 : 0);  /* 0x100b8aa90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xbb0)) + ((*(uint32_t *)(0 + 0x14)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8aaac */
    *(uint64_t *)((sp - 0x1) + 0x20) = 0x8;  /* 0x100b8aab0 */
    *(uint64_t *)((sp - 0x1) + 0xc4c) = ((0xc892c233 & ~ 0x18c1f307e) | (0x18c1f307e & ~ 0xc892c233) | 0xfc49fa29 == 0x350c24e9 ? 1 : 0);  /* 0x100b8ab5c */
    *(uint64_t *)((sp - 0x1) + 0x1c) = *(uint32_t *)((sp - 0x1) + 0x1c);  /* 0x100b8ab60 */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0;  /* 0x100b8ab6c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb90)));  /* unresolved indirect jump */  /* 0x100b8ab7c */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0;  /* 0x100b8ab88 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xff0)));  /* unresolved indirect jump */  /* 0x100b8aba8 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = ((*(uint32_t *)((sp - 0x1) + 0x1c)) > 0x1b ? 1 : 0);  /* 0x100b8abb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd90)) + ((*(uint32_t *)((sp - 0x1) + 0x1c)) > 0x1b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8abc8 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x1;  /* 0x100b8abf0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd80)) + 0x8));  /* unresolved indirect jump */  /* 0x100b8ac00 */
    *(uint64_t *)((sp - 0x1) + 0x10) = 0xf3b2b619;  /* 0x100b8ac04 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x0;  /* 0x100b8ac10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe00)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8ac2c */
    *(uint64_t *)((sp - 0x1) + 0xfac) = ((*(uint32_t *)((sp - 0x1) + 0x18)) < 0x1e ? 1 : 0);  /* 0x100b8ac3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf00)) + ((*(uint32_t *)((sp - 0x1) + 0x18)) < 0x1e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8ac4c */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = ((*(uint32_t *)((sp - 0x1) + 0x18)) == 0x1e ? 1 : 0);  /* 0x100b8ac58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xef0)) + ((*(uint32_t *)((sp - 0x1) + 0x18)) == 0x1e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8ac6c */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = ((0x98204101 | ~ 0xd9e6c10d) > 0x3e875b20 ? 1 : 0);  /* 0x100b8accc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xde0)) + ((0x98204101 | ~ 0xd9e6c10d) > 0x3e875b20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8acdc */
    *(uint64_t *)((sp - 0x1) + 0xf8c) = ((*(uint32_t *)((sp - 0x1) + 0x18)) == 0x2 ? 1 : 0);  /* 0x100b8ace8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xee0)) + ((*(uint32_t *)((sp - 0x1) + 0x18)) == 0x2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8acfc */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = ((0x10a517539 & ~ 0xbc88fa0d - 0x2c12b046d) | 0x2debf01b != 0x9644065d ? 1 : 0);  /* 0x100b8ad48 */
    uint64_t v10_ad50 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xed0)) + ((0x10a517539 & ~ 0xbc88fa0d - 0x2c12b046d) | 0x2debf01b != 0x9644065d ? 1 : 0));  /* 0x100b8ad50 */
    goto *(v10_ad50);  /* unresolved indirect jump */  /* 0x100b8ad60 */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x0;  /* 0x100b8ada8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xec0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8adb8 */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x0;  /* 0x100b8ae00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xec0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8ae10 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = ((0xffcfbd0e & ~ 0x50b767a) - (0x50b767a & ~ 0xffcfbd0e) + 0x13ffe1ea < 0x865f8b1f ? 1 : 0);  /* 0x100b8ae74 */
    uint64_t v10_ae7c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xea0)) + ((0xffcfbd0e & ~ 0x50b767a) - (0x50b767a & ~ 0xffcfbd0e) + 0x13ffe1ea < 0x865f8b1f ? 1 : 0));  /* 0x100b8ae7c */
    goto *(v10_ae7c);  /* unresolved indirect jump */  /* 0x100b8ae84 */
    uint64_t v11_aeac = (0x212bc067 & ~ 0x312147c9) - (0x312147c9 & ~ 0x212bc067) & ~ 0xf00ec44f * (0xf00ec44f & ~ (0x212bc067 & ~ 0x312147c9) - (0x312147c9 & ~ 0x212bc067));  /* 0x100b8aeac */
    uint64_t v10_aeb8 = (0x212bc067 & ~ 0x312147c9) - (0x312147c9 & ~ 0x212bc067) | 0xf00ec44f madd (0x212bc067 & ~ 0x312147c9) - (0x312147c9 & ~ 0x212bc067) & 0xf00ec44f;  /* 0x100b8aeb8 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = ((v10_aeb8 + (0x5f279956 | ~ v10_aeb8)) madd 0x5f3759 < 0x6c31670d ? 1 : 0);  /* 0x100b8aee0 */
    uint64_t v10_aee8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xdd0)) + ((v10_aeb8 + (0x5f279956 | ~ v10_aeb8)) madd 0x5f3759 < 0x6c31670d ? 1 : 0));  /* 0x100b8aee8 */
    goto *(v10_aee8);  /* unresolved indirect jump */  /* 0x100b8aef0 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x1;  /* 0x100b8af4c */
    uint64_t v14_af88 = (0x3c1014c9 & ~ (0x5c3c741c & ~ 0xf1cc393b)) | ~ 0x9113af31 * (0x3c1014c9 & ~ (0x5c3c741c & ~ 0xf1cc393b)) & ~ 0x9113af31;  /* 0x100b8af88 */
    uint64_t v13_af9c = ((0x3c1014c9 & ~ (0x5c3c741c & ~ 0xf1cc393b)) | 0x9113af31 madd (0x3c1014c9 & ~ (0x5c3c741c & ~ 0xf1cc393b)) & 0x9113af31 != 0x1abede7d ? 1 : 0);  /* 0x100b8af9c */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = v13_af9c;  /* 0x100b8afa0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c));  /* unresolved indirect jump */  /* 0x100b8afb0 */
    uint64_t v10_afe8 = (0x773a08eb & ~ 0x6fe51649 - 0x9019278d) + 0x3773f99f ^ 0x101c6a000 + (0x773a08eb & ~ 0x6fe51649 - 0x9019278d) + 0x3773f99f & 0x101c6a000;  /* 0x100b8afe8 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = (v10_afe8 == 0x99b32d17 ? 1 : 0);  /* 0x100b8affc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) + (v10_afe8 == 0x99b32d17 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b00c */
    *(uint8_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) = (*(uint8_t *)(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c))) ^ 0xb;  /* 0x100b8b01c */
    uint64_t v9_b028 = (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)) + 0x1)) - (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)) + 0x1)) & 0x4;  /* 0x100b8b028 */
    *(uint8_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + 0x1) = v9_b028 - 0x7c;  /* 0x100b8b030 */
    uint64_t v16_b050 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) + (v10_afe8 == 0x99b32d17 ? 1 : 0))) & ~ (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10));  /* 0x100b8b050 */
    uint64_t v17_b054 = (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) + (v10_afe8 == 0x99b32d17 ? 1 : 0)));  /* 0x100b8b054 */
    uint64_t v9_b058 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) + (v10_afe8 == 0x99b32d17 ? 1 : 0))) & ~ 0x50f50b39cabb9950 | (0x50f50b39cabb9950 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10)) + (v10_afe8 == 0x99b32d17 ? 1 : 0))));  /* 0x100b8b058 */
    uint64_t v9_b09c = (0xb & ~ (*(uint8_t *)(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)))) | (*(uint8_t *)(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c))) & 0xf4;  /* 0x100b8b09c */
    *(uint8_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) = v9_b09c;  /* 0x100b8b0a0 */
    uint64_t v9_b0b4 = (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)) + 0x1)) & 0x77777777 | (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)) + 0x1)) & 0x88888888;  /* 0x100b8b0b4 */
    *(uint8_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + 0x1) = v9_b0b4 ^ 0xfffffff3;  /* 0x100b8b0bc */
    *(uint64_t *)(frame + 0x10) = ((v9_b058 ^ (v16_b050 | v17_b054)) * 0xb1c3e62e | ~ (0x773a08eb & ~ 0x6fe51649) != 0xa8cdf620 ? 1 : 0);  /* 0x100b8b0c4 */
    uint64_t v15_b0cc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1040)) + ((v9_b058 ^ (v16_b050 | v17_b054)) * 0xb1c3e62e | ~ (0x773a08eb & ~ 0x6fe51649) != 0xa8cdf620 ? 1 : 0));  /* 0x100b8b0cc */
    goto *(v15_b0cc);  /* unresolved indirect jump */  /* 0x100b8b0d4 */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = ((0x9fdaeb37 | ~ (0xe6c75d7e | ~ 0x49ac2d28)) < 0x30c6325b ? 1 : 0);  /* 0x100b8b128 */
    uint64_t v14_b130 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1020)) + ((0x9fdaeb37 | ~ (0xe6c75d7e | ~ 0x49ac2d28)) < 0x30c6325b ? 1 : 0));  /* 0x100b8b130 */
    goto *(v14_b130);  /* unresolved indirect jump */  /* 0x100b8b148 */
    uint64_t v10_b188 = (0xffffffffba2a58e2 & ~ (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)) + 0x2))) | ~ (0xffffffff7489ce4d | (*(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + v13_af9c)) + 0x2)));  /* 0x100b8b188 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = ((0xcea396af & ~ v10_b188) != 0xa30af6a2 ? 1 : 0);  /* 0x100b8b1a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe90)) + ((0xcea396af & ~ v10_b188) != 0xa30af6a2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b1b8 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x0;  /* 0x100b8b210 */
    /* 0x100b8b260: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0x1;  /* 0x100b8b270 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe60)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8b280 */
    *(uint64_t *)((sp - 0x1) + 0xefc) = ((*(uint8_t *)(v0_aa7c)) > 0xf ? 1 : 0);  /* 0x100b8b28c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe50)) + ((*(uint8_t *)(v0_aa7c)) > 0xf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b2a0 */
    uint64_t v12_b2f0 = (0xba08f133 / 0xa63f0f27) + 0x16edbac7 & ~ 0x28e07f16 | ~ (0xba08f133 / 0xa63f0f27) + 0x16edbac7 | ~ 0x28e07f16 & 0xe6d3f09f;  /* 0x100b8b2f0 */
    uint64_t v10_b2f8 = (0xba08f133 / 0xa63f0f27) + 0x16edbac7 & ~ 0x28e07f16 | ~ (0xba08f133 / 0xa63f0f27) + 0x16edbac7 | ~ 0x28e07f16 + (v12_b2f0 - 0xe6d3f09f);  /* 0x100b8b2f8 */
    *(uint64_t *)((sp - 0x1) + 0xecc) = (v10_b2f8 < 0xbf811d18 ? 1 : 0);  /* 0x100b8b30c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) + (v10_b2f8 < 0xbf811d18 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b31c */
    *(uint64_t *)((sp - 0x1) + 0xdac) = ((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) == 0x0 ? 1 : 0);  /* 0x100b8b328 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00)) + ((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b340 */
    uint64_t v10_b36c = 0x125ac3f7133c794 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00)) + ((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) == 0x0 ? 1 : 0)));  /* 0x100b8b36c */
    uint64_t v11_b370 = 0x125ac3f7133c794 ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00)) + ((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) == 0x0 ? 1 : 0)));  /* 0x100b8b370 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = ((v11_b370 + 0x125ac3f7133c794) - v10_b36c + 0xbed954b > 0xc9ab00b1 ? 1 : 0);  /* 0x100b8b398 */
    uint64_t v9_b3a0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfa0)) + ((v11_b370 + 0x125ac3f7133c794) - v10_b36c + 0xbed954b > 0xc9ab00b1 ? 1 : 0));  /* 0x100b8b3a0 */
    goto *(v9_b3a0);  /* unresolved indirect jump */  /* 0x100b8b3a8 */
    /* 0x100b8b3b0: ccmp x19, #0, #4, ne */
    *(uint64_t *)((sp - 0x1) + 0x102c) = (v0_aa7c != 0x0 ? 1 : 0);  /* 0x100b8b3b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf80)) + (v0_aa7c != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b3cc */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x0;  /* 0x100b8b418 */
    /* 0x100b8b44c: umull x16, w16, w14 */
    uint64_t v16_b478 = (0x775882ed & ~ 0x0) | (0x0 & ~ 0x775882ed) ^ (0x775882ed & ~ 0xef6a5255) | (0xef6a5255 & ~ 0x775882ed) | ~ (0x0 | ~ 0xef6a5255);  /* 0x100b8b478 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = (v16_b478 < 0xfb5f09c6 ? 1 : 0);  /* 0x100b8b484 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x350)) + (v16_b478 < 0xfb5f09c6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b494 */
    return 0x4;  /* 0x100b8b4bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100c) = 0x1;  /* 0x100b8b518 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf60)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8b528 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = 0x884d18d9;  /* 0x100b8b52c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdcc) = ((0xed89d0b37d5afe9e & ~ 0xed89d0b3cf9aacab) < 0x2135a1aa ? 1 : 0);  /* 0x100b8b58c */
    /* 0x100b8b5c4: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdbc) = 0x1;  /* 0x100b8b5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd10)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8b5e8 */
    *(uint8_t *)(0xffffe7fe) = 0x101c6a0cd;  /* 0x100b8b5f4 */
    /* 0x100b8b600: bfxil w15, w14, #0, #6 */
    *(uint8_t *)(0xffffe7fe + 0x1) = *(uint8_t *)(0xe98ef404);  /* 0x100b8b604 */
    *(uint8_t *)(0xffffe7fe + 0x2) = (*(uint8_t *)(0xe98ef404 + 0x1)) ^ 0xb6;  /* 0x100b8b614 */
    *(uint8_t *)(0xffffe7fe + 0x3) = (*(uint8_t *)(0xe98ef404 + 0x2)) & 0x77777777 | (*(uint8_t *)(0xe98ef404 + 0x2)) & 0x88888888 ^ 0x54;  /* 0x100b8b634 */
    *(uint8_t *)(0xffffe7fe) = 0x101c69fcd;  /* 0x100b8b6a8 */
    /* 0x100b8b6b4: bfxil w16, w15, #0, #6 */
    *(uint8_t *)(0xffffe7fe + 0x1) = *(uint8_t *)(0xe98ef404);  /* 0x100b8b6b8 */
    *(uint8_t *)(0xffffe7fe + 0x2) = (*(uint8_t *)(0xe98ef404 + 0x1)) & 0xb6 | (0x49 & ~ (*(uint8_t *)(0xe98ef404 + 0x1)));  /* 0x100b8b6d8 */
    *(uint8_t *)(0xffffe7fe + 0x3) = (0xdc | ~ (*(uint8_t *)(0xe98ef404 + 0x2))) & (*(uint8_t *)(0xe98ef404 + 0x2)) | 0x23;  /* 0x100b8b6f4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10bc) = ((0xd6af4affaf2759a2 & ~ 0xd6af4affaf2759a2) > 0x30cda5e1 ? 1 : 0);  /* 0x100b8b6f8 */
    uint64_t v14_b700 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1010)) + ((0xd6af4affaf2759a2 & ~ 0xd6af4affaf2759a2) > 0x30cda5e1 ? 1 : 0));  /* 0x100b8b700 */
    goto *(v14_b700);  /* unresolved indirect jump */  /* 0x100b8b708 */
    *(uint64_t *)(0x101c6a000) = 0x1;  /* 0x100b8b710 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x105c) = 0x0;  /* 0x100b8b794 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8b7a4 */
    uint64_t v12_b7c0 = (0x56ab3d7709b19e2 | ~ 0xa9b1ad14) * (0x56ab3d7709b19e2 & ~ 0xa9b1ad14) - 0x735e66e7 + (0x56ab3d7709b19e2 | ~ 0xa9b1ad14) * (0x56ab3d7709b19e2 & ~ 0xa9b1ad14) + 0x3f8a7dac;  /* 0x100b8b7c0 */
    uint64_t v13_b7d0 = (v12_b7c0 + (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0))) - (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0)) & v12_b7c0 ^ 0x2f198609;  /* 0x100b8b7d0 */
    uint64_t v12_b7d4 = (v12_b7c0 + (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0))) - (*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0)) & v12_b7c0 | 0x2f198609;  /* 0x100b8b7d4 */
    uint64_t v13_b7e0 = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0)) + 0x0)) & ~ (v12_b7d4 & ~ v13_b7d0) ^ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0)) + 0x0));  /* 0x100b8b7e0 */
    uint64_t v12_b7f8 = ((v12_b7d4 & ~ v13_b7d0) + (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0)) + 0x0)) - v13_b7e0 < 0x38901c13 ? 1 : 0);  /* 0x100b8b7f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe1c) = v12_b7f8;  /* 0x100b8b7fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70)) + v12_b7f8));  /* unresolved indirect jump */  /* 0x100b8b80c */
    /* 0x100b8b848: umull x12, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdfc) = ((0x2 | (0x603a8db6 & ~ 0x334eb77c6763f814)) + 0x972db7c - 0xfeeec79b - 0x972db7c < 0x5d94cc04 ? 1 : 0);  /* 0x100b8b8a4 */
    uint64_t v11_b8ac = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd50)) + ((0x2 | (0x603a8db6 & ~ 0x334eb77c6763f814)) + 0x972db7c - 0xfeeec79b - 0x972db7c < 0x5d94cc04 ? 1 : 0));  /* 0x100b8b8ac */
    goto *(v11_b8ac);  /* unresolved indirect jump */  /* 0x100b8b8b4 */
    /* 0x100b8b8d4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xffc) = ((0x987ecbaf / 0xc99029d2) >> 0x3c + 0x6fe2c22f & 0x8f551f06 > 0xade7ce34 ? 1 : 0);  /* 0x100b8b900 */
    uint64_t v9_b908 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf50)) + ((0x987ecbaf / 0xc99029d2) >> 0x3c + 0x6fe2c22f & 0x8f551f06 > 0xade7ce34 ? 1 : 0));  /* 0x100b8b908 */
    goto *(v9_b908);  /* unresolved indirect jump */  /* 0x100b8b910 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfdc) = 0x1;  /* 0x100b8b95c */
    uint64_t v16_b9ac = (0x3282c498 & ~ 0x3297d58) + 0x53654394 | ~ 0xf6816d6f & 0xf470bfb6 | (0x3282c498 & ~ 0x3297d58) + 0x53654394 | ~ 0xf6816d6f & ~ 0xf470bfb6;  /* 0x100b8b9ac */
    uint64_t v15_b9bc = (v16_b9ac ^ (0xf470bfb6 & ~ 0x22aa3135) | (0x22aa3135 & ~ 0xf470bfb6)) | ~ (0x3282c498 & ~ 0x3297d58) + 0x53654394 | ~ 0xf6816d6f | ~ 0x22aa3135;  /* 0x100b8b9bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfcc) = (v15_b9bc == 0xe3f8103c ? 1 : 0);  /* 0x100b8b9c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf20)) + (v15_b9bc == 0xe3f8103c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100b8b9d8 */
    *(uint8_t *)(0x101c6a000) = (*(uint8_t *)(0x22aa3135)) ^ 0xbc;  /* 0x100b8b9e8 */
    *(uint8_t *)(0x101c6a000 + 0x1) = (0xb9 & ~ (*(uint8_t *)(0x22aa3135 + 0x1))) | (*(uint8_t *)(0x22aa3135 + 0x1)) & 0x46;  /* 0x100b8ba04 */
    *(uint8_t *)(0x101c6a000 + 0x2) = (*(uint8_t *)(0x22aa3135 + 0x2)) & 0xe | (*(uint8_t *)(0x22aa3135 + 0x2)) & 0xfffffff1;  /* 0x100b8ba20 */
    *(uint8_t *)(0x101c6a000 + 0x3) = (*(uint8_t *)(0x22aa3135 + 0x3)) ^ 0x2e;  /* 0x100b8ba30 */
    *(uint8_t *)(0x101c6a000 + 0x4) = (*(uint8_t *)(0x22aa3135 + 0x4)) ^ 0x3c;  /* 0x100b8ba3c */
    *(uint8_t *)(0x101c6a000) = (*(uint8_t *)(0x22aa3135)) ^ 0xbc;  /* 0x100b8baa4 */
    *(uint8_t *)(0x101c6a000 + 0x1) = (0xa6 & ~ (*(uint8_t *)(0x22aa3135 + 0x1))) | (*(uint8_t *)(0x22aa3135 + 0x1)) & 0x59 ^ 0x1f;  /* 0x100b8bac4 */
    *(uint8_t *)(0x101c6a000 + 0x2) = (*(uint8_t *)(0x22aa3135 + 0x2)) ^ 0xe;  /* 0x100b8bad0 */
    *(uint8_t *)(0x101c6a000 + 0x3) = (*(uint8_t *)(0x22aa3135 + 0x3)) - (*(uint8_t *)(0x22aa3135 + 0x3)) & 0x2e + 0x2e;  /* 0x100b8bae8 */
    *(uint8_t *)(0x101c6a000 + 0x4) = (*(uint8_t *)(0x22aa3135 + 0x4)) ^ 0x3c;  /* 0x100b8baf4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x108c) = 0x0;  /* 0x100b8baf8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfe0)) + 0x0));  /* unresolved indirect jump */  /* 0x100b8bb08 */
    /* 0x100b8bb58: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdec) = 0x1;  /* 0x100b8bb74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd40)) + 0x1));  /* unresolved indirect jump */  /* 0x100b8bb84 */
}

// ---- 0x100b8bb88..0x100b8fb44 (4079 insns) ----
uint64_t sub_100b8bb88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xff0];
    uint64_t r_ce50;
    uint64_t r_d7c8;
    uint64_t r_db18;
    uint64_t r_e008;
    uint64_t r_e438;
    uint64_t r_e798;
    uint64_t r_ee40;
    uint64_t t_c870;
    uint64_t t_c8d0;
    uint64_t t_c9d4;
    uint64_t t_c9dc;
    uint64_t t_cb2c;
    uint64_t t_cb34;
    uint64_t t_ce58;
    uint64_t t_d714;
    uint64_t t_d71c;
    uint64_t t_d7d0;
    uint64_t t_db20;
    uint64_t t_ddb8;
    uint64_t t_ddc0;
    uint64_t t_e010;
    uint64_t t_e7a0;
    uint64_t t_ee48;
    uint64_t t_f4f8;
    uint64_t t_f860;
    uint64_t t_f868;
    uint64_t v0_f840;
    uint64_t v10_cc64;
    uint64_t v10_cd08;
    uint64_t v10_d8d8;
    uint64_t v10_daa4;
    uint64_t v11_cd9c;
    uint64_t v11_d3d0;
    uint64_t v11_d5d8;
    uint64_t v11_e2bc;
    uint64_t v11_e904;
    uint64_t v12_da88;
    uint64_t v12_e13c;
    uint64_t v12_f7dc;
    uint64_t v13_e2b0;
    uint64_t v13_f34c;
    uint64_t v13_f370;
    uint64_t v14_d244;
    uint64_t v14_d380;
    uint64_t v14_d40c;
    uint64_t v14_daec;
    uint64_t v14_dd8c;
    uint64_t v14_dea0;
    uint64_t v14_e424;
    uint64_t v14_e9bc;
    uint64_t v15_c9a0;
    uint64_t v15_ce20;
    uint64_t v15_dd78;
    uint64_t v15_e1a0;
    uint64_t v15_e328;
    uint64_t v16_c994;
    uint64_t v16_dd7c;
    uint64_t v16_dd88;
    uint64_t v24_e238;
    uint64_t v26_f6a8;
    uint64_t v8_c854;
    uint64_t v8_c8e4;
    uint64_t v8_cf84;
    uint64_t v8_cfbc;
    uint64_t v8_d8e4;
    uint64_t v8_d920;
    uint64_t v8_d960;
    uint64_t v8_d98c;
    uint64_t v8_db8c;
    uint64_t v8_e47c;
    uint64_t v8_e674;
    uint64_t v8_eca4;
    uint64_t v8_f128;
    uint64_t v8_f1a0;
    uint64_t v8_f22c;
    uint64_t v8_f5e0;
    uint64_t v8_f9dc;
    uint64_t v8_fa40;
    uint64_t v9_cb94;
    uint64_t v9_d57c;
    uint64_t v9_dc24;
    uint64_t v9_dc90;
    uint64_t v9_eae4;
    uint64_t v9_eb98;
    uint64_t v9_eda4;
    uint64_t v9_f220;
    uint64_t v9_f63c;
L_100b8bb88:;
    *(uint64_t *)(frame + 0xfd0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b8bbbc */
    *(uint64_t *)(frame + 0xfc8) = 0x101d38728;  /* 0x100b8bbcc */
    *(uint64_t *)(frame + 0xfc4) = 0x1;  /* 0x100b8bbd4 */
    *(uint64_t *)(frame + 0xfb8) = 0x101d38738;  /* 0x100b8bbec */
    *(uint64_t *)(frame + 0xfa8) = 0x101c73840;  /* 0x100b8bbf8 */
    *(uint64_t *)(frame + 0xfa4) = 0xaf02;  /* 0x100b8bc00 */
    *(uint64_t *)(frame + 0xf98) = 0x101d38748;  /* 0x100b8bc0c */
    *(uint64_t *)(frame + 0xf88) = 0x101d38758;  /* 0x100b8bc18 */
    *(uint64_t *)(frame + 0xf78) = 0x101c73840;  /* 0x100b8bc1c */
    *(uint64_t *)(frame + 0xf74) = 0xaf05;  /* 0x100b8bc24 */
    *(uint64_t *)(frame + 0xf68) = 0x101d38768;  /* 0x100b8bc30 */
    *(uint64_t *)(frame + 0xf58) = 0x101d38778;  /* 0x100b8bc3c */
    *(uint64_t *)(frame + 0xf48) = 0x101d38788;  /* 0x100b8bc48 */
    *(uint64_t *)(frame + 0xf38) = 0x101d38798;  /* 0x100b8bc54 */
    *(uint64_t *)(frame + 0xf28) = 0x101c73840;  /* 0x100b8bc58 */
    *(uint64_t *)(frame + 0xf24) = 0xaf0b;  /* 0x100b8bc60 */
    *(uint64_t *)(frame + 0xf18) = 0x101d387a8;  /* 0x100b8bc6c */
    *(uint64_t *)(frame + 0xf08) = 0x101d387b8;  /* 0x100b8bc78 */
    *(uint64_t *)(frame + 0xef8) = 0x101c73840;  /* 0x100b8bc7c */
    *(uint64_t *)(frame + 0xef4) = 0xaf0e;  /* 0x100b8bc84 */
    *(uint64_t *)(frame + 0xee8) = 0x101d387c8;  /* 0x100b8bc90 */
    *(uint64_t *)(frame + 0xed8) = 0x101d387d8;  /* 0x100b8bc9c */
    *(uint64_t *)(frame + 0xec8) = 0x101c73840;  /* 0x100b8bca0 */
    *(uint64_t *)(frame + 0xec4) = 0xaf12;  /* 0x100b8bca8 */
    *(uint64_t *)(frame + 0xeb8) = 0x101d387e8;  /* 0x100b8bcb4 */
    *(uint64_t *)(frame + 0xea8) = 0x101d387f8;  /* 0x100b8bcc0 */
    *(uint64_t *)(frame + 0xe98) = 0x101c73840;  /* 0x100b8bcc4 */
    *(uint64_t *)(frame + 0xe94) = 0xaf15;  /* 0x100b8bccc */
    *(uint64_t *)(frame + 0xe88) = 0x101d38808;  /* 0x100b8bcd8 */
    *(uint64_t *)(frame + 0xe78) = 0x101d38818;  /* 0x100b8bce4 */
    *(uint64_t *)(frame + 0xe68) = 0x101d38828;  /* 0x100b8bcf0 */
    *(uint64_t *)(frame + 0xe58) = 0x101d38838;  /* 0x100b8bcfc */
    *(uint64_t *)(frame + 0xe48) = 0x101c73840;  /* 0x100b8bd00 */
    *(uint64_t *)(frame + 0xe44) = 0xaf1b;  /* 0x100b8bd08 */
    *(uint64_t *)(frame + 0xe38) = 0x101d38848;  /* 0x100b8bd14 */
    *(uint64_t *)(frame + 0xe28) = 0x101d38858;  /* 0x100b8bd20 */
    *(uint64_t *)(frame + 0xe18) = 0x101c73840;  /* 0x100b8bd24 */
    *(uint64_t *)(frame + 0xe14) = 0xaf1e;  /* 0x100b8bd2c */
    *(uint64_t *)(frame + 0xe08) = 0x101d38868;  /* 0x100b8bd38 */
    *(uint64_t *)(frame + 0xdf8) = 0x101d38878;  /* 0x100b8bd44 */
    *(uint64_t *)(frame + 0xde8) = 0x101d38888;  /* 0x100b8bd50 */
    *(uint64_t *)(frame + 0xdd8) = 0x101d38898;  /* 0x100b8bd5c */
    *(uint64_t *)(frame + 0xdc8) = 0x101c73840;  /* 0x100b8bd60 */
    *(uint64_t *)(frame + 0xdc4) = 0xaf24;  /* 0x100b8bd68 */
    *(uint64_t *)(frame + 0xdb8) = 0x101d388a8;  /* 0x100b8bd74 */
    *(uint64_t *)(frame + 0xda8) = 0x101d388b8;  /* 0x100b8bd80 */
    *(uint64_t *)(frame + 0xd98) = 0x101c73840;  /* 0x100b8bd84 */
    *(uint64_t *)(frame + 0xd94) = 0xaf27;  /* 0x100b8bd8c */
    *(uint64_t *)(frame + 0xd88) = 0x101d388c8;  /* 0x100b8bd98 */
    *(uint64_t *)(frame + 0xd78) = 0x101d388d8;  /* 0x100b8bda4 */
    *(uint64_t *)(frame + 0xd68) = 0x101c73840;  /* 0x100b8bda8 */
    *(uint64_t *)(frame + 0xd64) = 0xaf2b;  /* 0x100b8bdb0 */
    *(uint64_t *)(frame + 0xd58) = 0x101d388e8;  /* 0x100b8bdbc */
    *(uint64_t *)(frame + 0xd48) = 0x101d388f8;  /* 0x100b8bdc8 */
    *(uint64_t *)(frame + 0xd38) = 0x101d38908;  /* 0x100b8bdd4 */
    *(uint64_t *)(frame + 0xd28) = 0x101d38918;  /* 0x100b8bde0 */
    *(uint64_t *)(frame + 0xd18) = 0x101c73840;  /* 0x100b8bde4 */
    *(uint64_t *)(frame + 0xd14) = 0xaf31;  /* 0x100b8bdec */
    *(uint64_t *)(frame + 0xd08) = 0x101d38928;  /* 0x100b8bdf8 */
    *(uint64_t *)(frame + 0xcf8) = 0x101d38938;  /* 0x100b8be04 */
    *(uint64_t *)(frame + 0xce8) = 0x101c73840;  /* 0x100b8be08 */
    *(uint64_t *)(frame + 0xce4) = 0xaf34;  /* 0x100b8be10 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d38948;  /* 0x100b8be1c */
    *(uint64_t *)(frame + 0xcc8) = 0x101d38958;  /* 0x100b8be28 */
    *(uint64_t *)(frame + 0xcb8) = 0x101c73840;  /* 0x100b8be2c */
    *(uint64_t *)(frame + 0xcb4) = 0xaf38;  /* 0x100b8be34 */
    *(uint64_t *)(frame + 0xca8) = 0x101d38968;  /* 0x100b8be40 */
    *(uint64_t *)(frame + 0xc98) = 0x101d38978;  /* 0x100b8be4c */
    *(uint64_t *)(frame + 0xc88) = 0x101c73840;  /* 0x100b8be50 */
    *(uint64_t *)(frame + 0xc84) = 0xaf3b;  /* 0x100b8be58 */
    *(uint64_t *)(frame + 0xc78) = 0x101d38988;  /* 0x100b8be64 */
    *(uint64_t *)(frame + 0xc68) = 0x101d38998;  /* 0x100b8be70 */
    *(uint64_t *)(frame + 0xc58) = 0x101c73840;  /* 0x100b8be74 */
    *(uint64_t *)(frame + 0xc54) = 0xaf3f;  /* 0x100b8be7c */
    *(uint64_t *)(frame + 0xc48) = 0x101d389a8;  /* 0x100b8be88 */
    *(uint64_t *)(frame + 0xc38) = 0x101d389b8;  /* 0x100b8be94 */
    *(uint64_t *)(frame + 0xc28) = 0x101c73840;  /* 0x100b8be98 */
    *(uint64_t *)(frame + 0xc24) = 0xaf42;  /* 0x100b8bea0 */
    *(uint64_t *)(frame + 0xc18) = 0x101d389c8;  /* 0x100b8beac */
    *(uint64_t *)(frame + 0xc08) = 0x101d389d8;  /* 0x100b8beb8 */
    *(uint64_t *)(frame + 0xbf8) = 0x101c73840;  /* 0x100b8bebc */
    *(uint64_t *)(frame + 0xbf4) = 0xaf46;  /* 0x100b8bec4 */
    *(uint64_t *)(frame + 0xbe8) = 0x101d389e8;  /* 0x100b8bed0 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d389f8;  /* 0x100b8bedc */
    *(uint64_t *)(frame + 0xbc8) = 0x101c73840;  /* 0x100b8bee0 */
    *(uint64_t *)(frame + 0xbc4) = 0xaf49;  /* 0x100b8bee8 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d38a08;  /* 0x100b8bef4 */
    *(uint64_t *)(frame + 0xba8) = 0x101d38a18;  /* 0x100b8bf00 */
    *(uint64_t *)(frame + 0xb98) = 0x101c73840;  /* 0x100b8bf04 */
    *(uint64_t *)(frame + 0xb94) = 0xaf4d;  /* 0x100b8bf0c */
    *(uint64_t *)(frame + 0xb88) = 0x101c73840;  /* 0x100b8bf10 */
    *(uint64_t *)(frame + 0xb84) = 0xaf4e;  /* 0x100b8bf18 */
    *(uint64_t *)(frame + 0xb78) = 0x101d38a28;  /* 0x100b8bf24 */
    *(uint64_t *)(frame + 0xb68) = 0x101d38a38;  /* 0x100b8bf30 */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100b8bf34 */
    *(uint64_t *)(frame + 0xb54) = 0xaf52;  /* 0x100b8bf3c */
    *(uint64_t *)(frame + 0xb48) = 0x101d38a48;  /* 0x100b8bf48 */
    *(uint64_t *)(frame + 0xb38) = 0x101d38a58;  /* 0x100b8bf54 */
    *(uint64_t *)(frame + 0xb28) = 0x101d38a68;  /* 0x100b8bf60 */
    *(uint64_t *)(frame + 0xb18) = 0x101d38a78;  /* 0x100b8bf6c */
    *(uint64_t *)(frame + 0xb08) = 0x101c73840;  /* 0x100b8bf70 */
    *(uint64_t *)(frame + 0xb04) = 0xaf58;  /* 0x100b8bf78 */
    *(uint64_t *)(frame + 0xaf8) = 0x101d38a88;  /* 0x100b8bf84 */
    *(uint64_t *)(frame + 0xae8) = 0x101d38a98;  /* 0x100b8bf90 */
    *(uint64_t *)(frame + 0xad8) = 0x101c73840;  /* 0x100b8bf94 */
    *(uint64_t *)(frame + 0xad4) = 0xaf5c;  /* 0x100b8bf9c */
    *(uint64_t *)(frame + 0xac8) = 0x101d38aa8;  /* 0x100b8bfa8 */
    *(uint64_t *)(frame + 0xab8) = 0x101d38ab8;  /* 0x100b8bfb4 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d38ac8;  /* 0x100b8bfc0 */
    *(uint64_t *)(frame + 0xa98) = 0x101c73840;  /* 0x100b8bfc4 */
    *(uint64_t *)(frame + 0xa94) = 0xaf60;  /* 0x100b8bfcc */
    *(uint64_t *)(frame + 0xa88) = 0x101d38ad8;  /* 0x100b8bfd8 */
    *(uint64_t *)(frame + 0xa78) = 0x101d38ae8;  /* 0x100b8bfe4 */
    *(uint64_t *)(frame + 0xa68) = 0x101c73840;  /* 0x100b8bfe8 */
    *(uint64_t *)(frame + 0xa64) = 0xaf71;  /* 0x100b8bff0 */
    *(uint64_t *)(frame + 0xa58) = 0x101c73840;  /* 0x100b8bff4 */
    *(uint64_t *)(frame + 0xa54) = 0xaf64;  /* 0x100b8bffc */
    *(uint64_t *)(frame + 0xa48) = 0x101d38af8;  /* 0x100b8c008 */
    *(uint64_t *)(frame + 0xa38) = 0x101d38b08;  /* 0x100b8c014 */
    *(uint64_t *)(frame + 0xa28) = 0x101c73840;  /* 0x100b8c018 */
    *(uint64_t *)(frame + 0xa24) = 0xaf6e;  /* 0x100b8c020 */
    *(uint64_t *)(frame + 0xa18) = 0x101c73840;  /* 0x100b8c024 */
    *(uint64_t *)(frame + 0xa14) = 0xaf68;  /* 0x100b8c02c */
    *(uint64_t *)(frame + 0xa08) = 0x101d38b18;  /* 0x100b8c038 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d38b28;  /* 0x100b8c044 */
    *(uint64_t *)(frame + 0x9e8) = 0x101c73840;  /* 0x100b8c048 */
    *(uint64_t *)(frame + 0x9e4) = 0xaf6b;  /* 0x100b8c050 */
    *(uint64_t *)(frame + 0x9d8) = 0x101d38b38;  /* 0x100b8c05c */
    *(uint64_t *)(frame + 0x9c8) = 0x101d38b48;  /* 0x100b8c068 */
    *(uint64_t *)(frame + 0x9b8) = 0x101c73840;  /* 0x100b8c06c */
    *(uint64_t *)(frame + 0x9b4) = 0xaf6e;  /* 0x100b8c070 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d38b58;  /* 0x100b8c07c */
    *(uint64_t *)(frame + 0x998) = 0x101d38b68;  /* 0x100b8c088 */
    *(uint64_t *)(frame + 0x988) = 0x101c73840;  /* 0x100b8c08c */
    *(uint64_t *)(frame + 0x984) = 0xaf71;  /* 0x100b8c098 */
    *(uint64_t *)(frame + 0x978) = 0x101d38b78;  /* 0x100b8c09c */
    *(uint64_t *)(frame + 0x968) = 0x101d38b88;  /* 0x100b8c0a8 */
    *(uint64_t *)(frame + 0x958) = 0x101c73840;  /* 0x100b8c0ac */
    *(uint64_t *)(frame + 0x954) = 0xafcc;  /* 0x100b8c0b4 */
    *(uint64_t *)(frame + 0x948) = 0x101c73840;  /* 0x100b8c0b8 */
    *(uint64_t *)(frame + 0x944) = 0xafcb;  /* 0x100b8c0c0 */
    *(uint64_t *)(frame + 0x938) = 0x101c73840;  /* 0x100b8c0c4 */
    *(uint64_t *)(frame + 0x934) = 0xaf76;  /* 0x100b8c0cc */
    *(uint64_t *)(frame + 0x928) = 0x101d38b98;  /* 0x100b8c0e0 */
    *(uint64_t *)(frame + 0x918) = 0x101d38ba8;  /* 0x100b8c0e4 */
    *(uint64_t *)(frame + 0x908) = 0x101c73840;  /* 0x100b8c0e8 */
    *(uint64_t *)(frame + 0x904) = 0xaf80;  /* 0x100b8c0f0 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c73840;  /* 0x100b8c0f4 */
    *(uint64_t *)(frame + 0x8f4) = 0xaf7a;  /* 0x100b8c0fc */
    *(uint64_t *)(frame + 0x8e8) = 0x101d38bb8;  /* 0x100b8c110 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d38bc8;  /* 0x100b8c114 */
    *(uint64_t *)(frame + 0x8c8) = 0x101c73840;  /* 0x100b8c118 */
    *(uint64_t *)(frame + 0x8c4) = 0xaf7d;  /* 0x100b8c128 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d38bd8;  /* 0x100b8c12c */
    *(uint64_t *)(frame + 0x8a8) = 0x101d38be8;  /* 0x100b8c138 */
    *(uint64_t *)(frame + 0x898) = 0x101c73840;  /* 0x100b8c13c */
    *(uint64_t *)(frame + 0x894) = 0xaf80;  /* 0x100b8c140 */
    *(uint64_t *)(frame + 0x888) = 0x101c73840;  /* 0x100b8c144 */
    *(uint64_t *)(frame + 0x884) = 0xafcb;  /* 0x100b8c148 */
    *(uint64_t *)(frame + 0x878) = 0x101c73840;  /* 0x100b8c14c */
    *(uint64_t *)(frame + 0x874) = 0xaf82;  /* 0x100b8c154 */
    *(uint64_t *)(frame + 0x868) = 0x101d38bf8;  /* 0x100b8c160 */
    *(uint64_t *)(frame + 0x858) = 0x101d38c08;  /* 0x100b8c16c */
    *(uint64_t *)(frame + 0x848) = 0x101c73840;  /* 0x100b8c170 */
    *(uint64_t *)(frame + 0x844) = 0xaf8f;  /* 0x100b8c178 */
    *(uint64_t *)(frame + 0x838) = 0x101c73840;  /* 0x100b8c17c */
    *(uint64_t *)(frame + 0x834) = 0xaf86;  /* 0x100b8c184 */
    *(uint64_t *)(frame + 0x828) = 0x101c73840;  /* 0x100b8c188 */
    *(uint64_t *)(frame + 0x824) = 0xaf8c;  /* 0x100b8c190 */
    *(uint64_t *)(frame + 0x818) = 0x101c73840;  /* 0x100b8c194 */
    *(uint64_t *)(frame + 0x814) = 0xaf88;  /* 0x100b8c19c */
    *(uint64_t *)(frame + 0x808) = 0x101c73840;  /* 0x100b8c1a0 */
    *(uint64_t *)(frame + 0x804) = 0xaf89;  /* 0x100b8c1a8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d38c18;  /* 0x100b8c1b4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d38c28;  /* 0x100b8c1c0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101c73840;  /* 0x100b8c1c4 */
    *(uint64_t *)(frame + 0x7d4) = 0xaf8c;  /* 0x100b8c1d0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d38c38;  /* 0x100b8c1d4 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d38c48;  /* 0x100b8c1e0 */
    *(uint64_t *)(frame + 0x7a8) = 0x101c73840;  /* 0x100b8c1e4 */
    *(uint64_t *)(frame + 0x7a4) = 0xaf8f;  /* 0x100b8c1e8 */
    *(uint64_t *)(frame + 0x798) = 0x101d38c58;  /* 0x100b8c1f4 */
    *(uint64_t *)(frame + 0x788) = 0x101d38c68;  /* 0x100b8c200 */
    *(uint64_t *)(frame + 0x778) = 0x101c73840;  /* 0x100b8c204 */
    *(uint64_t *)(frame + 0x774) = 0xafcb;  /* 0x100b8c208 */
    *(uint64_t *)(frame + 0x768) = 0x101c73840;  /* 0x100b8c20c */
    *(uint64_t *)(frame + 0x764) = 0xaf93;  /* 0x100b8c214 */
    *(uint64_t *)(frame + 0x758) = 0x101c73840;  /* 0x100b8c218 */
    *(uint64_t *)(frame + 0x754) = 0xafcb;  /* 0x100b8c21c */
    *(uint64_t *)(frame + 0x748) = 0x101c73840;  /* 0x100b8c220 */
    *(uint64_t *)(frame + 0x744) = 0xaf95;  /* 0x100b8c230 */
    *(uint64_t *)(frame + 0x738) = 0x101d38c78;  /* 0x100b8c234 */
    *(uint64_t *)(frame + 0x728) = 0x101d38c88;  /* 0x100b8c240 */
    *(uint64_t *)(frame + 0x718) = 0x101c73840;  /* 0x100b8c244 */
    *(uint64_t *)(frame + 0x714) = 0xafc8;  /* 0x100b8c24c */
    *(uint64_t *)(frame + 0x708) = 0x101c73840;  /* 0x100b8c250 */
    *(uint64_t *)(frame + 0x704) = 0xaf99;  /* 0x100b8c258 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100b8c25c */
    *(uint64_t *)(frame + 0x6f4) = 0xaf9a;  /* 0x100b8c264 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d38c98;  /* 0x100b8c278 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d38ca8;  /* 0x100b8c27c */
    *(uint64_t *)(frame + 0x6c8) = 0x101d38cb8;  /* 0x100b8c290 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d38cc8;  /* 0x100b8c294 */
    *(uint64_t *)(frame + 0x6a8) = 0x101c73840;  /* 0x100b8c298 */
    *(uint64_t *)(frame + 0x6a4) = 0xafa0;  /* 0x100b8c2a8 */
    *(uint64_t *)(frame + 0x698) = 0x101d38cd8;  /* 0x100b8c2ac */
    *(uint64_t *)(frame + 0x688) = 0x101d38ce8;  /* 0x100b8c2b8 */
    *(uint64_t *)(frame + 0x678) = 0x101c73840;  /* 0x100b8c2bc */
    *(uint64_t *)(frame + 0x674) = 0xafa3;  /* 0x100b8c2c4 */
    *(uint64_t *)(frame + 0x668) = 0x101d38cf8;  /* 0x100b8c2d8 */
    *(uint64_t *)(frame + 0x658) = 0x101d38d08;  /* 0x100b8c2dc */
    *(uint64_t *)(frame + 0x648) = 0x101d38d18;  /* 0x100b8c2f0 */
    *(uint64_t *)(frame + 0x638) = 0x101d38d28;  /* 0x100b8c2f4 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100b8c2f8 */
    *(uint64_t *)(frame + 0x624) = 0xafa9;  /* 0x100b8c308 */
    *(uint64_t *)(frame + 0x618) = 0x101d38d38;  /* 0x100b8c30c */
    *(uint64_t *)(frame + 0x608) = 0x101d38d48;  /* 0x100b8c318 */
    *(uint64_t *)(frame + 0x5f8) = 0x101c73840;  /* 0x100b8c31c */
    *(uint64_t *)(frame + 0x5f4) = 0xafac;  /* 0x100b8c324 */
    *(uint64_t *)(frame + 0x5e8) = 0x101d38d58;  /* 0x100b8c338 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d38d68;  /* 0x100b8c33c */
    *(uint64_t *)(frame + 0x5c8) = 0x101d38d78;  /* 0x100b8c350 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d38d88;  /* 0x100b8c354 */
    *(uint64_t *)(frame + 0x5a8) = 0x101c73840;  /* 0x100b8c358 */
    *(uint64_t *)(frame + 0x5a4) = 0xafb2;  /* 0x100b8c368 */
    *(uint64_t *)(frame + 0x598) = 0x101d38d98;  /* 0x100b8c36c */
    *(uint64_t *)(frame + 0x588) = 0x101d38da8;  /* 0x100b8c378 */
    *(uint64_t *)(frame + 0x578) = 0x101c73840;  /* 0x100b8c37c */
    *(uint64_t *)(frame + 0x574) = 0xafc5;  /* 0x100b8c384 */
    *(uint64_t *)(frame + 0x568) = 0x101c73840;  /* 0x100b8c388 */
    *(uint64_t *)(frame + 0x564) = 0xafb6;  /* 0x100b8c398 */
    *(uint64_t *)(frame + 0x558) = 0x101d38db8;  /* 0x100b8c39c */
    *(uint64_t *)(frame + 0x548) = 0x101d38dc8;  /* 0x100b8c3a8 */
    *(uint64_t *)(frame + 0x538) = 0x101c73840;  /* 0x100b8c3ac */
    *(uint64_t *)(frame + 0x534) = 0xafc8;  /* 0x100b8c3b0 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x100b8c3b4 */
    *(uint64_t *)(frame + 0x524) = 0xafba;  /* 0x100b8c3bc */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x100b8c3c0 */
    *(uint64_t *)(frame + 0x514) = 0xafbb;  /* 0x100b8c3c8 */
    *(uint64_t *)(frame + 0x508) = 0x101d38dd8;  /* 0x100b8c3d4 */
    *(uint64_t *)(frame + 0x4f8) = 0x101d38de8;  /* 0x100b8c3e0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101c73840;  /* 0x100b8c3e4 */
    *(uint64_t *)(frame + 0x4e4) = 0xafc8;  /* 0x100b8c3e8 */
    *(uint64_t *)(frame + 0x4d8) = 0x101c73840;  /* 0x100b8c3ec */
    *(uint64_t *)(frame + 0x4d4) = 0xafbf;  /* 0x100b8c3f4 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d38df8;  /* 0x100b8c400 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d38e08;  /* 0x100b8c40c */
    *(uint64_t *)(frame + 0x4a8) = 0x101c73840;  /* 0x100b8c410 */
    *(uint64_t *)(frame + 0x4a4) = 0xafc2;  /* 0x100b8c418 */
    *(uint64_t *)(frame + 0x498) = 0x101d38e18;  /* 0x100b8c424 */
    *(uint64_t *)(frame + 0x488) = 0x101d38e28;  /* 0x100b8c430 */
    *(uint64_t *)(frame + 0x478) = 0x101c73840;  /* 0x100b8c434 */
    *(uint64_t *)(frame + 0x474) = 0xafc8;  /* 0x100b8c440 */
    *(uint64_t *)(frame + 0x468) = 0x101d38e38;  /* 0x100b8c444 */
    *(uint64_t *)(frame + 0x458) = 0x101d38e48;  /* 0x100b8c458 */
    *(uint64_t *)(frame + 0x448) = 0x101d38e58;  /* 0x100b8c45c */
    *(uint64_t *)(frame + 0x438) = 0x101d38e68;  /* 0x100b8c468 */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100b8c46c */
    *(uint64_t *)(frame + 0x424) = 0xafcb;  /* 0x100b8c470 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100b8c474 */
    *(uint64_t *)(frame + 0x414) = 0xafcc;  /* 0x100b8c478 */
    *(uint64_t *)(frame + 0x408) = 0x101d38e78;  /* 0x100b8c484 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d38e88;  /* 0x100b8c490 */
    *(uint64_t *)(frame + 0x3e8) = 0x101c73840;  /* 0x100b8c494 */
    *(uint64_t *)(frame + 0x3e4) = 0xaf00;  /* 0x100b8c49c */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100b8c4a0 */
    *(uint64_t *)(frame + 0x3d4) = 0xaf03;  /* 0x100b8c4a8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100b8c4ac */
    *(uint64_t *)(frame + 0x3c4) = 0xaf06;  /* 0x100b8c4b4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101c73840;  /* 0x100b8c4b8 */
    *(uint64_t *)(frame + 0x3b4) = 0xaf09;  /* 0x100b8c4c0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101c73840;  /* 0x100b8c4c4 */
    *(uint64_t *)(frame + 0x3a4) = 0xaf0c;  /* 0x100b8c4cc */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100b8c4d0 */
    *(uint64_t *)(frame + 0x394) = 0xaf10;  /* 0x100b8c4d8 */
    *(uint64_t *)(frame + 0x388) = 0x101c73840;  /* 0x100b8c4dc */
    *(uint64_t *)(frame + 0x384) = 0xaf13;  /* 0x100b8c4e4 */
    *(uint64_t *)(frame + 0x378) = 0x101c73840;  /* 0x100b8c4e8 */
    *(uint64_t *)(frame + 0x374) = 0xaf16;  /* 0x100b8c4f0 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100b8c4f4 */
    *(uint64_t *)(frame + 0x364) = 0xaf19;  /* 0x100b8c4fc */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100b8c500 */
    *(uint64_t *)(frame + 0x354) = 0xaf1c;  /* 0x100b8c508 */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100b8c50c */
    *(uint64_t *)(frame + 0x344) = 0xaf1f;  /* 0x100b8c514 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100b8c518 */
    *(uint64_t *)(frame + 0x334) = 0xaf22;  /* 0x100b8c520 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100b8c524 */
    *(uint64_t *)(frame + 0x324) = 0xaf25;  /* 0x100b8c52c */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100b8c530 */
    *(uint64_t *)(frame + 0x314) = 0xaf28;  /* 0x100b8c538 */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100b8c53c */
    *(uint64_t *)(frame + 0x304) = 0xaf2c;  /* 0x100b8c544 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100b8c548 */
    *(uint64_t *)(frame + 0x2f4) = 0xaf2f;  /* 0x100b8c550 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100b8c554 */
    *(uint64_t *)(frame + 0x2e4) = 0xaf32;  /* 0x100b8c55c */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100b8c560 */
    *(uint64_t *)(frame + 0x2d4) = 0xaf35;  /* 0x100b8c568 */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100b8c56c */
    *(uint64_t *)(frame + 0x2c4) = 0xaf39;  /* 0x100b8c574 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100b8c578 */
    *(uint64_t *)(frame + 0x2b4) = 0xaf3d;  /* 0x100b8c580 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100b8c584 */
    *(uint64_t *)(frame + 0x2a4) = 0xaf40;  /* 0x100b8c58c */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100b8c590 */
    *(uint64_t *)(frame + 0x294) = 0xaf43;  /* 0x100b8c598 */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100b8c59c */
    *(uint64_t *)(frame + 0x284) = 0xaf47;  /* 0x100b8c5a4 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100b8c5a8 */
    *(uint64_t *)(frame + 0x274) = 0xaf4a;  /* 0x100b8c5b0 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100b8c5b4 */
    *(uint64_t *)(frame + 0x264) = 0xaf50;  /* 0x100b8c5bc */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100b8c5c0 */
    *(uint64_t *)(frame + 0x254) = 0xaf53;  /* 0x100b8c5c8 */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100b8c5cc */
    *(uint64_t *)(frame + 0x244) = 0xaf56;  /* 0x100b8c5d4 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100b8c5d8 */
    *(uint64_t *)(frame + 0x234) = 0xaf5a;  /* 0x100b8c5e0 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100b8c5e4 */
    *(uint64_t *)(frame + 0x224) = 0xaf5d;  /* 0x100b8c5ec */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100b8c5f0 */
    *(uint64_t *)(frame + 0x214) = 0xaf61;  /* 0x100b8c5f8 */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100b8c5fc */
    *(uint64_t *)(frame + 0x204) = 0xaf65;  /* 0x100b8c604 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100b8c608 */
    *(uint64_t *)(frame + 0x1f4) = 0xaf69;  /* 0x100b8c610 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100b8c614 */
    *(uint64_t *)(frame + 0x1e4) = 0xaf6c;  /* 0x100b8c61c */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100b8c620 */
    *(uint64_t *)(frame + 0x1d4) = 0xaf6f;  /* 0x100b8c628 */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100b8c62c */
    *(uint64_t *)(frame + 0x1c4) = 0xaf72;  /* 0x100b8c634 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100b8c638 */
    *(uint64_t *)(frame + 0x1b4) = 0xaf77;  /* 0x100b8c640 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100b8c644 */
    *(uint64_t *)(frame + 0x1a4) = 0xaf7b;  /* 0x100b8c64c */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100b8c650 */
    *(uint64_t *)(frame + 0x194) = 0xaf7e;  /* 0x100b8c658 */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100b8c65c */
    *(uint64_t *)(frame + 0x184) = 0xaf83;  /* 0x100b8c664 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100b8c668 */
    *(uint64_t *)(frame + 0x174) = 0xaf8a;  /* 0x100b8c670 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100b8c674 */
    *(uint64_t *)(frame + 0x164) = 0xaf8d;  /* 0x100b8c67c */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100b8c680 */
    *(uint64_t *)(frame + 0x154) = 0xaf90;  /* 0x100b8c688 */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100b8c68c */
    *(uint64_t *)(frame + 0x144) = 0xaf96;  /* 0x100b8c694 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100b8c698 */
    *(uint64_t *)(frame + 0x134) = 0xaf9b;  /* 0x100b8c6a0 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100b8c6a4 */
    *(uint64_t *)(frame + 0x124) = 0xaf9e;  /* 0x100b8c6ac */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100b8c6b0 */
    *(uint64_t *)(frame + 0x114) = 0xafa1;  /* 0x100b8c6b8 */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100b8c6bc */
    *(uint64_t *)(frame + 0x104) = 0xafa4;  /* 0x100b8c6c4 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100b8c6c8 */
    *(uint64_t *)(frame + 0xf4) = 0xafa7;  /* 0x100b8c6d0 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100b8c6d4 */
    *(uint64_t *)(frame + 0xe4) = 0xafaa;  /* 0x100b8c6dc */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100b8c6e0 */
    *(uint64_t *)(frame + 0xd4) = 0xafad;  /* 0x100b8c6e8 */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100b8c6ec */
    *(uint64_t *)(frame + 0xc4) = 0xafb0;  /* 0x100b8c6f4 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100b8c6f8 */
    *(uint64_t *)(frame + 0xb4) = 0xafb3;  /* 0x100b8c700 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100b8c704 */
    *(uint64_t *)(frame + 0xa4) = 0xafb7;  /* 0x100b8c70c */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100b8c710 */
    *(uint64_t *)(frame + 0x94) = 0xafbc;  /* 0x100b8c718 */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100b8c71c */
    *(uint64_t *)(frame + 0x84) = 0xafc0;  /* 0x100b8c724 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100b8c728 */
    *(uint64_t *)(frame + 0x74) = 0xafc3;  /* 0x100b8c730 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100b8c734 */
    *(uint64_t *)(frame + 0x64) = 0xafc6;  /* 0x100b8c73c */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100b8c740 */
    *(uint64_t *)(frame + 0x54) = 0xafc9;  /* 0x100b8c748 */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100b8c74c */
    *(uint64_t *)(frame + 0x44) = 0xafcd;  /* 0x100b8c754 */
    goto *(0x8008817700b8c770);  /* unresolved indirect jump */  /* 0x100b8c75c */
    /* 0x100b8c7a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfb4) = ((0xe46a1aa5 & ~ 0x171487f1) & 0x54221d8c | 0x7682bbbb >> 0x3e > 0x98f5ef70 ? 1 : 0);  /* 0x100b8c7c8 */
    if (((0xe46a1aa5 & ~ 0x171487f1) & 0x54221d8c | 0x7682bbbb >> 0x3e > 0x98f5ef70 ) goto L_100b8c770;  /* 0x100b8c7d8 */
    goto L_100b8c7dc;  /* 0x100b8c7d8 */
    *(uint64_t *)(frame + 0xf94) = ((0x1e77abc0 & ~ 0x19012290) | (0x19012290 & ~ 0x1e77abc0) ^ 0xe731d58a + 0x97671f83 - 0x60526b2c == 0xb3c4821d ? 1 : 0);  /* 0x100b8c84c */
    uint64_t v8_c854 = dispatch_table_101d38748[((0x1e77abc0 & ~ 0x19012290) | (0x19012290 & ~ 0x1e77abc0) ^ 0xe731d58a + 0x97671f83 - 0x60526b2c == 0xb3c4821d ? 1 : 0)];  /* 0x100b8c854 */
    goto *(v8_c854);  /* unresolved indirect jump */  /* 0x100b8c864 */
    uint64_t t_c870 = sub_100a136f4(0x1018eb9d3, 0x231, a2, a3, a4, a5);  /* 0x100b8c870 */
    _objc_retainAutoreleasedReturnValue(t_c870);  /* 0x100b8c878 */
    uint64_t t_c8d0 = sub_100a136f4(0x1018eb9d3, 0x231, a2, a3, a4, a5);  /* 0x100b8c8d0 */
    _objc_retainAutoreleasedReturnValue(t_c8d0);  /* 0x100b8c8d8 */
    *(uint64_t *)(frame + 0xf84) = ((0x3f66fa6f & ~ 0x2a00c00a) & ~ 0x6a444784 - (0x3f66fa6f & ~ 0x2a00c00a) & 0x6a444784 != 0xf6bee863 ? 1 : 0);  /* 0x100b8c8dc */
    uint64_t v8_c8e4 = dispatch_table_101d38758[((0x3f66fa6f & ~ 0x2a00c00a) & ~ 0x6a444784 - (0x3f66fa6f & ~ 0x2a00c00a) & 0x6a444784 != 0xf6bee863 ? 1 : 0)];  /* 0x100b8c8e4 */
    goto *(v8_c8e4);  /* unresolved indirect jump */  /* 0x100b8c8ec */
    *(uint64_t *)(frame + 0xf64) = ((0x344f8c0d / 0x165d7e6a) madd 0x141b9e46 | 0x5f0ab472 > 0x9c181441 ? 1 : 0);  /* 0x100b8c954 */
    uint64_t v16_c994 = (0x3a4cb1d2 & ~ 0x6394fb9c - 0x3a4cb1d2 + 0x59d84a4e) | ~ 0xbc9df90f * (0x3a4cb1d2 & ~ 0x6394fb9c - 0x3a4cb1d2 + 0x59d84a4e) & ~ 0xbc9df90f;  /* 0x100b8c994 */
    uint64_t v15_c9a0 = (0x3a4cb1d2 & ~ 0x6394fb9c - 0x3a4cb1d2 + 0x59d84a4e) | 0xbc9df90f madd (0x3a4cb1d2 & ~ 0x6394fb9c - 0x3a4cb1d2 + 0x59d84a4e) & 0xbc9df90f;  /* 0x100b8c9a0 */
    *(uint64_t *)(frame + 0xf54) = ((v15_c9a0 | ~ 0x9d3b24b7) | 0xfb38033e != 0xa875b56c ? 1 : 0);  /* 0x100b8c9b8 */
    if (((v15_c9a0 | ~ 0x9d3b24b7) | 0xfb38033e != 0xa875b56c ) goto L_100b8c9cc;  /* 0x100b8c9c8 */
    goto L_100b8c970;  /* 0x100b8c9c8 */
    uint64_t t_c9d4 = sub_100a136f4(0x1018e5656, 0x91, a2, a3, a4, a5);  /* 0x100b8c9d4 */
    uint64_t t_c9dc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c9d4);  /* 0x100b8c9dc */
    *(uint64_t *)(frame + 0xf44) = 0x0;  /* 0x100b8ca28 */
    *(uint64_t *)(frame + 0xf34) = 0;  /* 0x100b8ca2c */
    goto *(0x8008817700b8ca40);  /* unresolved indirect jump */  /* 0x100b8ca3c */
    *(uint64_t *)(frame + 0xf14) = 0x0;  /* 0x100b8caa0 */
    goto L_100b8cab4;  /* dispatch[0] */  /* 0x100b8cab0 */
    /* 0x100b8cadc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xf04) = ((0x0 | ~ 0x4cd236e9) | ~ 0x4cd236e9 < 0x30fe87d ? 1 : 0);  /* 0x100b8cb08 */
    if (((0x0 | ~ 0x4cd236e9) | ~ 0x4cd236e9 < 0x30fe87d ) goto L_100b8cab4;  /* 0x100b8cb18 */
    goto L_100b8cb1c;  /* 0x100b8cb18 */
    uint64_t t_cb2c = sub_100a136f4(0x1018de534, 0x81, a2, a3, a4, a5);  /* 0x100b8cb2c */
    uint64_t t_cb34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cb2c);  /* 0x100b8cb34 */
    uint64_t v9_cb94 = ((0xbeffe923 & ~ 0x22ed2921) + 0x92114c09 & 0xa3be340b + (0xbeffe923 & ~ 0x22ed2921) + 0x92114c09 | 0xa3be340b < 0xd89ba12a ? 1 : 0);  /* 0x100b8cb94 */
    *(uint64_t *)(frame + 0xee4) = v9_cb94;  /* 0x100b8cb98 */
    *(uint64_t *)(frame + 0xed4) = 0x1;  /* 0x100b8cbec */
    goto L_100b8cc00;  /* dispatch[1] */  /* 0x100b8cbfc */
    /* 0x100b8cc5c: umull x11, w10, w11 */
    uint64_t v10_cc64 = (0x48d214ca & ~ 0x3284ed8a) - 0x5ce - 0x9e | 0x42132ee6 madd (0x48d214ca & ~ 0x3284ed8a) - 0x5ce - 0x9e & 0x42132ee6 - 0x0;  /* 0x100b8cc64 */
    *(uint64_t *)(frame + 0xeb4) = (0xeb877656 > (v10_cc64 + 0x0) ? 1 : 0);  /* 0x100b8cc7c */
    if ((0xeb877656 > (v10_cc64 + 0x0) ) goto L_100b8cc90;  /* 0x100b8cc8c */
    goto L_100b8cc90;  /* 0x100b8cc8c */
    /* 0x100b8ccc0: umull x10, w10, w11 */
    uint64_t v10_cd08 = ((0x90189642 | (0x4c64693d & ~ 0xd8189e6b)) ^ (0xd8189e6b & ~ 0x8095d945) | (0x8095d945 & ~ 0xd8189e6b) < 0x107fc7f7 ? 1 : 0);  /* 0x100b8cd08 */
    *(uint64_t *)(frame + 0xea4) = v10_cd08;  /* 0x100b8cd0c */
    goto *(dispatch_101d387f8[v10_cd08]);  /* table 101d387f8, 64 entries; first: 0x100b8cd20, 0x100b8cc90, 0x100b8cdcc, 0x100b8cdcc, 0x100b8ce40, 0x100b8cdcc ... */  /* 0x100b8cd1c */
    uint64_t v11_cd9c = (0x13a53879 & ~ 0x84401214) | (0x84401214 & ~ 0x13a53879) ^ 0x1a012424 | ~ (0x84401214 | ~ 0x9744c4d) ^ 0x98002002 & 0x9f2dacae;  /* 0x100b8cd9c */
    *(uint64_t *)(frame + 0xe84) = (v11_cd9c < 0x8f17c4f1 ? 1 : 0);  /* 0x100b8cdb0 */
    /* 0x100b8cdf4: umull x15, w15, w13 */
    uint64_t v15_ce20 = (0x7cbb952b & ~ 0x0) | (0x0 & ~ 0x7cbb952b) ^ (0x7cbb952b & ~ 0x2b6fd2c2) | (0x2b6fd2c2 & ~ 0x7cbb952b) | ~ (0x0 | ~ 0x2b6fd2c2);  /* 0x100b8ce20 */
    *(uint64_t *)(frame + 0xe74) = (v15_ce20 > 0xf68cf3fc ? 1 : 0);  /* 0x100b8ce2c */
    if ((v15_ce20 > 0xf68cf3fc ) goto L_100b8cdcc;  /* 0x100b8ce3c */
    goto L_100b8ce40;  /* 0x100b8ce3c */
    id r_ce50 = objc_msgSend(0, 0x1018eb830);  /* 0x100b8ce50 */
    uint64_t t_ce58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ce50);  /* 0x100b8ce58 */
    *(uint64_t *)(frame + 0xe64) = ((0xffffffff5ebbdbf6 & ~ 0xffffffff548b50f4) * 0x1e5ec33f != 0x78237b36 ? 1 : 0);  /* 0x100b8ced0 */
    *(uint64_t *)(frame + 0xe54) = 0x0;  /* 0x100b8cf34 */
    goto L_100b8cf48;  /* dispatch[0] */  /* 0x100b8cf44 */
    uint64_t v8_cf84 = (0x9dc8f5b5 & ~ 0xc65edf2d) | (0xc65edf2d & ~ 0x9dc8f5b5) ^ (0x9dc8f5b5 & ~ 0x77a84d0e) | (0x77a84d0e & ~ 0x9dc8f5b5) | ~ (0xc65edf2d | ~ 0x77a84d0e);  /* 0x100b8cf84 */
    uint64_t v8_cfbc = (v8_cf84 | 0xc3fb3541) madd (v8_cf84 & 0xc3fb3541) + (v8_cf84 | 0xc3fb3541) madd (v8_cf84 & 0xc3fb3541) & 0xdd0ba039 - 0xdd0ba039;  /* 0x100b8cfbc */
    *(uint64_t *)(frame + 0xe34) = ((v8_cfbc | 0x7ad1462) madd (v8_cfbc & 0x7ad1462) == 0x54acce52 ? 1 : 0);  /* 0x100b8cff4 */
    if (((v8_cfbc | 0x7ad1462) madd (v8_cfbc & 0x7ad1462) == 0x54acce52 ) goto L_100b8fa4c;  /* 0x100b8d004 */
    goto L_100b8fa64;  /* 0x100b8d004 */
    *(uint64_t *)(frame + 0xa04) = ((0x11e8f24e3 & ~ 0xf03199d4) | ~ (0x11e8f24e3 | ~ 0xf03199d4) != 0xe741d6f2 ? 1 : 0);  /* 0x100b8d05c */
    if (((0x11e8f24e3 & ~ 0xf03199d4) | ~ (0x11e8f24e3 | ~ 0xf03199d4) != 0xe741d6f2 ) goto L_100b8d078;  /* 0x100b8d06c */
    goto L_100b8d070;  /* 0x100b8d06c */
    _objc_release(t_cb34);  /* 0x100b8d074 */
    /* 0x100b8d094: umull x8, w8, w9 */
    _objc_release(t_cb34);  /* 0x100b8d0c8 */
    *(uint64_t *)(frame + 0x9f4) = 0x1;  /* 0x100b8d0cc */
    goto L_100b8d0e0;  /* dispatch[1] */  /* 0x100b8d0dc */
    *(uint64_t *)(frame + 0x9d4) = 0x0;  /* 0x100b8d144 */
    /* 0x100b8d188: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x9c4) = ((0x8359e9fc | ~ 0x7fa6cf6b) | ~ (0x7fa6cf6b | ~ 0x8359e9fc) >> 0x39 > 0xed700170 ? 1 : 0);  /* 0x100b8d198 */
    if (((0x8359e9fc | ~ 0x7fa6cf6b) | ~ (0x7fa6cf6b | ~ 0x8359e9fc) >> 0x39 > 0xed700170 ) goto L_100b8d160;  /* 0x100b8d1a8 */
    goto L_100b8d26c;  /* 0x100b8d1a8 */
    *(uint64_t *)(frame + 0xa44) = ((0x870c8509 & ~ 0x9b93d0f9) | (0x9b93d0f9 & ~ 0x870c8509) & ~ 0xecc91a57 + 0xc54c40fd > 0xa54105aa ? 1 : 0);  /* 0x100b8d20c */
    uint64_t v14_d244 = (0x79cdbda3 / 0x43dd9387) ^ 0xe3928af + (0x79cdbda3 / 0x43dd9387) ^ 0xe3928af ^ 0xa90d03d9 - (0x79cdbda3 / 0x43dd9387) ^ 0xe3928af & ~ 0xa90d03d9;  /* 0x100b8d244 */
    *(uint64_t *)(frame + 0xa34) = ((v14_d244 & ~ (0x29317991 ^ v14_d244)) < 0xedd04a57 ? 1 : 0);  /* 0x100b8d258 */
    if (((v14_d244 & ~ (0x29317991 ^ v14_d244)) < 0xedd04a57 ) goto L_100b8d26c;  /* 0x100b8d268 */
    goto L_100b8d228;  /* 0x100b8d268 */
    *(uint64_t *)(frame + 0x9a4) = ((0x63e6ca4 & ~ 0xc1e6d031 - 0xce172939) == 0xaf2483a3 ? 1 : 0);  /* 0x100b8d2ac */
    if (((0x63e6ca4 & ~ 0xc1e6d031 - 0xce172939) == 0xaf2483a3 ) goto L_100b8f994;  /* 0x100b8d2bc */
    goto L_100b8f99c;  /* 0x100b8d2bc */
    *(uint64_t *)(frame + 0xa84) = ((0xffffffffb4969e74 & ~ 0xffffffff1818707e) > 0xb669b0e9 ? 1 : 0);  /* 0x100b8d320 */
    /* 0x100b8d364: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xa74) = ((0x5fa12fad & ~ 0x2aa8b428) - (0x2aa8b428 & ~ 0x5fa12fad) | 0x5cef6b37 >> 0x3c | 0x54522512 < 0x87addc98 ? 1 : 0);  /* 0x100b8d378 */
    uint64_t v14_d380 = dispatch_table_101d38ae8[((0x5fa12fad & ~ 0x2aa8b428) - (0x2aa8b428 & ~ 0x5fa12fad) | 0x5cef6b37 >> 0x3c | 0x54522512 < 0x87addc98 ? 1 : 0)];  /* 0x100b8d380 */
    goto *(v14_d380);  /* unresolved indirect jump */  /* 0x100b8d388 */
    *(uint64_t *)(frame + 0xda4) = ((0x43558575 / (*(uint32_t *)(0x5cef6b37 + 0xea4))) ^ 0x39d95bc7 + 0x101c6a000 & 0x6cfa9ffc == 0xf5814c6 ? 1 : 0);  /* 0x100b8d3c8 */
    uint64_t v11_d3d0 = dispatch_table_101d388b8[((0x43558575 / (*(uint32_t *)(0x5cef6b37 + 0xea4))) ^ 0x39d95bc7 + 0x101c6a000 & 0x6cfa9ffc == 0xf5814c6 ? 1 : 0)];  /* 0x100b8d3d0 */
    goto *(v11_d3d0);  /* unresolved indirect jump */  /* 0x100b8d3d8 */
    goto L_100b8f0c4;  /* 0x100b8d3e4 */
L_100b8d3e8:;
    uint64_t v14_d40c = (*(uint32_t *)(0x87addc98 + 0xf94)) + 0x101c6a000 + 0xfffffffefef2e0ec + 0x101c6a000 | 0x5cef6b37 & v11_d3d0 + (*(uint32_t *)(0x87addc98 + 0xf94)) + 0x101c6a000 + 0xfffffffefef2e0ec + 0x101c6a000 | 0x5cef6b37 | v11_d3d0;  /* 0x100b8d40c */
    *(uint64_t *)(frame + 0xae4) = (v14_d40c > 0xea1d2f34 ? 1 : 0);  /* 0x100b8d420 */
    if ((v14_d40c > 0xea1d2f34 ) goto L_100b8d3e8;  /* 0x100b8d430 */
    goto L_100b8d434;  /* 0x100b8d430 */
    *(uint64_t *)(frame + 0xac4) = 0x1;  /* 0x100b8d448 */
    *(uint64_t *)(frame + 0xab4) = 0x0;  /* 0x100b8d494 */
    goto L_100b8d4a8;  /* dispatch[0] */  /* 0x100b8d4a4 */
    *(uint64_t *)(frame + 0xaa4) = 0x0;  /* 0x100b8d4b4 */
    goto L_100b8d4c8;  /* dispatch[0] */  /* 0x100b8d4c4 */
    *(uint64_t *)(0x8af633ec) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x100b8d4dc */
    *(uint64_t *)(0x8af63eb0) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x8));  /* 0x100b8d4e4 */
    *(uint64_t *)(0x8af633ec + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x100b8d4f4 */
    uint64_t v9_d57c = ((0x1b437bfc | ~ (0x63c0514b8d9889fe & ~ 0xbceb2294)) madd (0x1b437bfc & ~ (0x63c0514b8d9889fe & ~ 0xbceb2294)) > 0xedbfb4f8 ? 1 : 0);  /* 0x100b8d57c */
    *(uint64_t *)(frame + 0x6e4) = v9_d57c;  /* 0x100b8d580 */
    goto *(dispatch_101d38c98[v9_d57c]);  /* table 101d38c98, 64 entries; first: 0x100b8e704, 0x100b8e6f4, 0x100b8e78c, 0x100b8e6f4, 0x100b8e80c, 0x100b8e80c ... */  /* 0x100b8d5a0 */
    __Unwind_Resume(0x8af63eb0, 0x1018eb830, t_c9dc);  /* 0x100b8d5a8 */
    uint64_t v11_d5d8 = (*(uint64_t *)(0x101930000 + 0xfe8)) + (*(uint64_t *)(0x101930000 + 0xff0)) + (0xbbcaa8b9 / 0xe1da338e) | 0x7c2a4e2d - 0xb6bbf7a6;  /* 0x100b8d5d8 */
    *(uint64_t *)(frame + 0x684) = ((v11_d5d8 - (*(uint64_t *)(0x101930000 + 0xff0))) > 0x205f5d3c ? 1 : 0);  /* 0x100b8d5fc */
    if (((v11_d5d8 - (*(uint64_t *)(0x101930000 + 0xff0))) > 0x205f5d3c ) goto L_100b8d610;  /* 0x100b8d60c */
    goto L_100b8d5b0;  /* 0x100b8d60c */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x100b8d680 */
    goto L_100b8f5f8;  /* dispatch[1] */  /* 0x100b8d690 */
    *(uint64_t *)(frame + 0xcd4) = 0x0;  /* 0x100b8d6fc */
    goto L_100b8f1e8;  /* dispatch[0] */  /* 0x100b8d70c */
    uint64_t t_d714 = sub_100a136f4(0x4008000000000212, 0x81, t_c9dc, t_cb34, a4, a5);  /* 0x100b8d714 */
    uint64_t t_d71c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d714);  /* 0x100b8d71c */
    *(uint64_t *)(frame + 0xd54) = 0x0;  /* 0x100b8d754 */
    *(uint64_t *)(frame + 0xd44) = 0x1;  /* 0x100b8d7a0 */
    goto L_100b8d7b4;  /* dispatch[1] */  /* 0x100b8d7b0 */
    id r_d7c8 = objc_msgSend(0x46468070, 0);  /* 0x100b8d7c8 */
    uint64_t t_d7d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d7c8);  /* 0x100b8d7d0 */
    *(uint64_t *)(frame + 0x38) = t_d7d0;  /* 0x100b8d7d4 */
    *(uint64_t *)(frame + 0xd34) = 0x1;  /* 0x100b8d820 */
    *(uint64_t *)(frame + 0xd24) = 0x0;  /* 0x100b8d874 */
    goto L_100b8d888;  /* dispatch[0] */  /* 0x100b8d884 */
    uint64_t v10_d8d8 = (0x9020230a & ~ 0x69e2720c) - (0x69e2720c & ~ 0x9020230a) | ~ 0x3a0b1f4f * (0x9020230a & ~ 0x69e2720c) - (0x69e2720c & ~ 0x9020230a) & ~ 0x3a0b1f4f;  /* 0x100b8d8d8 */
    uint64_t v8_d8e4 = (0x9020230a & ~ 0x69e2720c) - (0x69e2720c & ~ 0x9020230a) | 0x3a0b1f4f madd (0x9020230a & ~ 0x69e2720c) - (0x69e2720c & ~ 0x9020230a) & 0x3a0b1f4f;  /* 0x100b8d8e4 */
    *(uint64_t *)(frame + 0xd04) = ((v8_d8e4 + 0xb2cf8e45) & ~ 0xd855f6bb - (0xd855f6bb & ~ (v8_d8e4 + 0xb2cf8e45)) != 0x8443ace7 ? 1 : 0);  /* 0x100b8d918 */
    uint64_t v8_d920 = dispatch_table_101d38928[((v8_d8e4 + 0xb2cf8e45) & ~ 0xd855f6bb - (0xd855f6bb & ~ (v8_d8e4 + 0xb2cf8e45)) != 0x8443ace7 ? 1 : 0)];  /* 0x100b8d920 */
    goto *(v8_d920);  /* unresolved indirect jump */  /* 0x100b8d928 */
    _objc_release(0x46468070);  /* 0x100b8d930 */
    uint64_t v8_d960 = (0x316793c1 & ~ 0x7abae054) | (0x7abae054 & ~ 0x316793c1) ^ (0x316793c1 & ~ 0xbae3e3cb) | (0xbae3e3cb & ~ 0x316793c1) + 0x163d41ef;  /* 0x100b8d960 */
    /* 0x100b8d96c: umull x8, w8, w9 */
    uint64_t v8_d98c = (0x77ff1404 & ~ (v8_d960 >> 0x3f)) | (v8_d960 >> 0x3f) & ~ 0x77ff1404 ^ (0x77ff1404 & ~ 0x1d3bceb8) | (0x1d3bceb8 & ~ 0x77ff1404);  /* 0x100b8d98c */
    _objc_release(0x46468070);  /* 0x100b8d9a4 */
    *(uint64_t *)(frame + 0xcf4) = (v8_d98c < 0x3b5162ad ? 1 : 0);  /* 0x100b8d9a8 */
    if ((v8_d98c < 0x3b5162ad ) goto L_100b8d694;  /* 0x100b8d9b8 */
    goto L_100b8d934;  /* 0x100b8d9b8 */
    *(uint64_t *)(frame + 0x8e4) = ((0x209dab1952a97bca & ~ 0x2e6cb9c3) > 0x2dd89811 ? 1 : 0);  /* 0x100b8da1c */
    if (((0x209dab1952a97bca & ~ 0x2e6cb9c3) > 0x2dd89811 ) goto L_100b8fae0;  /* 0x100b8da2c */
    goto L_100b8fad8;  /* 0x100b8da2c */
    uint64_t v12_da88 = (0xd8feb78a00409fe3 & ~ 0xd8feb78ae0f70463) & ~ 0x50eee606 * (0x50eee606 & ~ (0xd8feb78a00409fe3 & ~ 0xd8feb78ae0f70463));  /* 0x100b8da88 */
    uint64_t v10_daa4 = ((0xd8feb78a00409fe3 & ~ 0xd8feb78ae0f70463) | 0x50eee606 madd (0xd8feb78a00409fe3 & ~ 0xd8feb78ae0f70463) & 0x50eee606 > 0xffab95e7 ? 1 : 0);  /* 0x100b8daa4 */
    *(uint64_t *)(frame + 0x924) = v10_daa4;  /* 0x100b8daa8 */
    /* 0x100b8dadc: umull x14, w14, w12 */
    uint64_t v14_daec = ((0xde019db3 / 0x15b3b0c2) & 0x5cb96492 + (0xde019db3 / 0x15b3b0c2) | 0x5cb96492 >> 0x3f + 0x796ca47b > 0x6be015a2 ? 1 : 0);  /* 0x100b8daec */
    *(uint64_t *)(frame + 0x914) = v14_daec;  /* 0x100b8daf0 */
    goto *(dispatch_101d38ba8[v14_daec]);  /* table 101d38ba8, 64 entries; first: 0x100b8dac4, 0x100b8f400, 0x100b8fad8, 0x100b8fae0, 0x100b8fad8, 0x100b8f388 ... */  /* 0x100b8db00 */
    id r_db18 = [0x316793c1 componentsSeparatedByCharactersInSet:0x505f2668];  /* 0x100b8db18 */
    uint64_t t_db20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_db18);  /* 0x100b8db20 */
    uint64_t v8_db8c = ((0x1459f8580 | ~ 0x1995121a) & ~ 0xf4dfec61 - (0x1459f8580 | ~ 0x1995121a) & 0xf4dfec61 & 0x2db003ba < 0xdfbea4dd ? 1 : 0);  /* 0x100b8db8c */
    *(uint64_t *)(frame + 0xc74) = v8_db8c;  /* 0x100b8db90 */
    /* 0x100b8dbc4: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xc64) = ((0x66e2cafa / 0x7ae79d88) * 0x1c137941 >> 0x3b != 0x2e62095f ? 1 : 0);  /* 0x100b8dbd4 */
    if (((0x66e2cafa / 0x7ae79d88) * 0x1c137941 >> 0x3b != 0x2e62095f ) goto L_100b8dbe8;  /* 0x100b8dbe4 */
    goto L_100b8dbb4;  /* 0x100b8dbe4 */
    uint64_t v9_dc24 = (0x6539f6ce / 0x7b36d671) & ~ (0x6539f6ce / 0x7b36d671) ^ 0x2c9b22a8 + 0xf95ac1c2 - (0x6539f6ce / 0x7b36d671) & ~ (0x6539f6ce / 0x7b36d671) ^ 0x2c9b22a8 & 0xf95ac1c2;  /* 0x100b8dc24 */
    *(uint64_t *)(frame + 0xc44) = ((v9_dc24 * 0x77b04acc) > 0x9d6ccb1a ? 1 : 0);  /* 0x100b8dc44 */
    if (((v9_dc24 * 0x77b04acc) > 0x9d6ccb1a ) goto L_100b8dc58;  /* 0x100b8dc54 */
    goto L_100b8dc58;  /* 0x100b8dc54 */
    uint64_t v9_dc90 = (0x405585ce | ~ (0x7812e384 & ~ 0x87af0666) | ~ 0xffbfe7e6) madd (0x405585ce & ~ (0x7812e384 & ~ 0x87af0666) | ~ 0xffbfe7e6);  /* 0x100b8dc90 */
    *(uint64_t *)(frame + 0xc34) = ((v9_dc90 | 0xffb7fff7) > 0xa472a05 ? 1 : 0);  /* 0x100b8dcb0 */
    if (((v9_dc90 | 0xffb7fff7) > 0xa472a05 ) goto L_100b8dcc4;  /* 0x100b8dcc0 */
    goto L_100b8dc58;  /* 0x100b8dcc0 */
    *(uint64_t *)(frame + 0xc14) = ((0x179e7bcd & ~ 0x24478000) | (0x24478000 & ~ 0x179e7bcd) ^ 0xdf041a81 + 0xfda64ce3 < 0x4f59f772 ? 1 : 0);  /* 0x100b8dd30 */
    uint64_t v15_dd78 = (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 | 0xb814e9da madd (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 & 0xb814e9da & ~ 0x6105475d;  /* 0x100b8dd78 */
    uint64_t v16_dd7c = (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 | 0xb814e9da madd (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 & 0xb814e9da | ~ 0x6105475d;  /* 0x100b8dd7c */
    uint64_t v16_dd88 = (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 | 0xb814e9da madd (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 & 0xb814e9da & 0x6105475d;  /* 0x100b8dd88 */
    uint64_t v14_dd8c = (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 | 0xb814e9da madd (0xbadc3bb8 / 0x85552cd3) + 0xd73e1324 & 0xb814e9da | 0x6105475d;  /* 0x100b8dd8c */
    *(uint64_t *)(frame + 0xc04) = ((v14_dd8c madd v16_dd88) < 0x99ba075e ? 1 : 0);  /* 0x100b8dd9c */
    if (((v14_dd8c madd v16_dd88) < 0x99ba075e ) goto L_100b8ddb0;  /* 0x100b8ddac */
    goto L_100b8dd4c;  /* 0x100b8ddac */
    uint64_t t_ddb8 = sub_100a136f4(0 + 0xac4, 0x81, 0x505f2668, t_d71c, a4, a5);  /* 0x100b8ddb8 */
    uint64_t t_ddc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ddb8);  /* 0x100b8ddc0 */
    *(uint64_t *)(frame + 0xbe4) = 0x1;  /* 0x100b8ddd4 */
    goto *(0x8008817700b8ed5c);  /* unresolved indirect jump */  /* 0x100b8dde4 */
    goto L_100b8f034;  /* 0x100b8ddec */
L_100b8ddf0:;
    /* 0x100b8de34: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x864) = ((0x55a999c6 & ~ 0xfd8dcdb0) + 0x8bde3dad >> 0x3f - 0x1cf86124 != 0x436d2235 ? 1 : 0);  /* 0x100b8de58 */
    uint64_t v14_dea0 = (0x3dc6d48c | ~ 0x4c783f8) | ~ 0x3dc7d7fc + 0x5ffaa965 + 0x98be30b2 - (0x3dc6d48c | ~ 0x4c783f8) | ~ 0x3dc7d7fc + 0x5ffaa965 & 0x98be30b2;  /* 0x100b8dea0 */
    *(uint64_t *)(frame + 0x854) = ((v14_dea0 | 0x4f18378c) != 0x40b78e64 ? 1 : 0);  /* 0x100b8deb0 */
    if (((v14_dea0 | 0x4f18378c) != 0x40b78e64 ) goto L_100b8ecd4;  /* 0x100b8dec0 */
    goto L_100b8de74;  /* 0x100b8dec0 */
    _objc_release(0xc1340d81);  /* 0x100b8dec8 */
    _objc_release(0xc1340d81);  /* 0x100b8df20 */
    *(uint64_t *)(frame + 0x4b4) = 0x1;  /* 0x100b8df24 */
    goto L_100b8decc;  /* dispatch[1] */  /* 0x100b8df34 */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x100b8df98 */
    *(uint64_t *)(frame + 0x484) = ((0xe2c80997 & ~ 0x19d309dc) << 0x1 - 0xfb1b004b | 0x469ee408 != 0xdb8700d9 ? 1 : 0);  /* 0x100b8dfe0 */
    if (((0xe2c80997 & ~ 0x19d309dc) << 0x1 - 0xfb1b004b | 0x469ee408 != 0xdb8700d9 ) goto L_100b8e9c8;  /* 0x100b8dff0 */
    goto L_100b8dfb4;  /* 0x100b8dff0 */
    id r_e008 = [0 dictionaryWithObjects:t_ddc0 forKeys:0xc1340d81 count:0x3];  /* 0x100b8e008 */
    uint64_t t_e010 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e008);  /* 0x100b8e010 */
    *(uint64_t *)(frame + 0x644) = ((0xc46fa7bc / 0x51d36641) ^ 0x6e0540ae - 0x7c169eec == 0x4b0c36b ? 1 : 0);  /* 0x100b8e054 */
    *(uint64_t *)(frame + 0x634) = 0x1;  /* 0x100b8e05c */
    goto *(0x8008817700b8e070);  /* unresolved indirect jump */  /* 0x100b8e06c */
    *(uint64_t *)(frame + 0x614) = 0x1;  /* 0x100b8e0c0 */
    goto L_100b8f40c;  /* dispatch[1] */  /* 0x100b8e0d0 */
    _objc_release(0x316793c1);  /* 0x100b8e0dc */
    uint64_t v12_e13c = (0xe34651c5 & ~ 0x7e421cf7) | (0x7e421cf7 & ~ 0xe34651c5) ^ (0xe34651c5 & ~ 0xb0a1bc63) | (0xb0a1bc63 & ~ 0xe34651c5) * 0x15ea1f5a;  /* 0x100b8e13c */
    /* 0x100b8e148: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x504) = ((v12_e13c >> 0x3c) > 0x7ef31756 ? 1 : 0);  /* 0x100b8e160 */
    uint64_t v15_e1a0 = (0x9709ecf9 & ~ 0xffffffffda3ae989) | (0xffffffffda3ae989 & ~ 0x9709ecf9) ^ (0x9709ecf9 & ~ 0x97502527) | (0x97502527 & ~ 0x9709ecf9);  /* 0x100b8e1a0 */
    *(uint64_t *)(frame + 0x4f4) = ((v15_e1a0 | ~ (0xffffffffda3ae989 | ~ 0x97502527)) | ~ 0x24485414 < 0x56559eae ? 1 : 0);  /* 0x100b8e1bc */
    if (((v15_e1a0 | ~ (0xffffffffda3ae989 | ~ 0x97502527)) | ~ 0x24485414 < 0x56559eae ) goto L_100b8e174;  /* 0x100b8e1cc */
    goto L_100b8e9c8;  /* 0x100b8e1cc */
    _objc_release(0x505f2668);  /* 0x100b8e1d4 */
    uint64_t v24_e238 = ((0 & ~ 0x31816a) | (0x31816a & ~ 0) ^ (0 & ~ t_e010) | (t_e010 & ~ 0) | ~ (0x31816a | ~ t_e010) * 0xac3bd41b < 0x1f57e413 ? 1 : 0);  /* 0x100b8e238 */
    _objc_release(0x505f2668);  /* 0x100b8e240 */
    *(uint64_t *)(frame + 0x784) = v24_e238;  /* 0x100b8e244 */
    goto *(dispatch_101d38c68[v24_e238]);  /* table 101d38c68, 64 entries; first: 0x100b8f0c4, 0x100b8e1d8, 0x100b8e6b4, 0x100b8e6b4, 0x100b8e9c8, 0x100b8e6b4 ... */  /* 0x100b8e254 */
L_100b8e258:;
    uint64_t v13_e2b0 = (0x51ff37ac & ~ 0x5817e5fa - 0x5be80a02) + 0xab98addf | ~ 0x263c1769 * (0x51ff37ac & ~ 0x5817e5fa - 0x5be80a02) + 0xab98addf & ~ 0x263c1769;  /* 0x100b8e2b0 */
    uint64_t v11_e2bc = (0x51ff37ac & ~ 0x5817e5fa - 0x5be80a02) + 0xab98addf | 0x263c1769 madd (0x51ff37ac & ~ 0x5817e5fa - 0x5be80a02) + 0xab98addf & 0x263c1769;  /* 0x100b8e2bc */
    *(uint64_t *)(frame + 0x404) = ((v11_e2bc + 0x4ebb2177) < 0x280566a4 ? 1 : 0);  /* 0x100b8e2dc */
    uint64_t v15_e328 = (0x5a196e98 & ~ 0x195e69f12) | (0x195e69f12 & ~ 0x5a196e98) ^ (0x5a196e98 & ~ 0x6512bb56) | (0x6512bb56 & ~ 0x5a196e98) & 0x38fe48f;  /* 0x100b8e328 */
    *(uint64_t *)(frame + 0x3f4) = ((v15_e328 | 0x57b93a1b) madd (v15_e328 & 0x57b93a1b) < 0x146a91f ? 1 : 0);  /* 0x100b8e350 */
    if (((v15_e328 | 0x57b93a1b) madd (v15_e328 & 0x57b93a1b) < 0x146a91f ) goto L_100b8e2f8;  /* 0x100b8e360 */
    goto L_100b8d5a4;  /* 0x100b8e360 */
    *(uint64_t *)(frame + 0xb44) = ((0x11d6db8659ef9caf & ~ 0xa2a38d4b) << 0x1 - 0x11d6db86fb4c11e4 < 0x475e8fe1 ? 1 : 0);  /* 0x100b8e3c0 */
    /* 0x100b8e40c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xb34) = ((0xb175a2ab & ~ 0xad6669c7 - 0xb175a2ab + 0x2635a88c) & 0xcd2d1cae >> 0x3e == 0xe2fb060c ? 1 : 0);  /* 0x100b8e41c */
    uint64_t v14_e424 = dispatch_table_101d38a58[((0xb175a2ab & ~ 0xad6669c7 - 0xb175a2ab + 0x2635a88c) & 0xcd2d1cae >> 0x3e == 0xe2fb060c ? 1 : 0)];  /* 0x100b8e424 */
    goto *(v14_e424);  /* unresolved indirect jump */  /* 0x100b8e42c */
    id r_e438 = [0x6512bb56 & ~ 0x5a196e98 initWithBase64EncodedString:0 options:0x0];  /* 0x100b8e438 */
    uint64_t v8_e47c = (0x2f24b69c & ~ 0x16c3a54a) | (0x16c3a54a & ~ 0x2f24b69c) ^ (0x2f24b69c & ~ 0x98650640) | (0x98650640 & ~ 0x2f24b69c) ^ 0x1402a20c;  /* 0x100b8e47c */
    *(uint64_t *)(frame + 0xb24) = ((0x3cb2bb4c & ~ (v8_e47c & ~ 0x289c1101)) == 0x9ee4abe3 ? 1 : 0);  /* 0x100b8e4a8 */
    if (((0x3cb2bb4c & ~ (v8_e47c & ~ 0x289c1101)) == 0x9ee4abe3 ) goto L_100b8e4bc;  /* 0x100b8e4b8 */
    goto L_100b8e4bc;  /* 0x100b8e4b8 */
    /* 0x100b8e4f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb14) = 0x1;  /* 0x100b8e520 */
    goto L_100b8e534;  /* dispatch[1] */  /* 0x100b8e530 */
    [r_e438 length:0];  /* 0x100b8e540 */
    *(uint64_t *)(frame + 0xaf4) = 0x0;  /* 0x100b8e5cc */
    goto L_100b8e5e8;  /* dispatch[0] */  /* 0x100b8e5e4 */
    *(uint64_t *)(frame + 0xae4) = 0x1;  /* 0x100b8e620 */
    goto L_100b8d3e8;  /* dispatch[1] */  /* 0x100b8e630 */
    uint64_t v8_e674 = (0x7069c663 / 0xf8bff84c) - 0x3b427d60 & ~ 0x861a18ac - (0x861a18ac & ~ (0x7069c663 / 0xf8bff84c) - 0x3b427d60) - 0x23107f8c;  /* 0x100b8e674 */
    *(uint64_t *)(frame + 0x734) = ((v8_e674 + 0x9848c8ae) < 0x29518baa ? 1 : 0);  /* 0x100b8e698 */
    *(uint64_t *)(frame + 0x724) = 0x0;  /* 0x100b8e6e0 */
    goto L_100b8e9c8;  /* dispatch[0] */  /* 0x100b8e6f0 */
    *(uint64_t *)(0 + 0x8) = 0x688bf3e5adf4aee9;  /* 0x100b8e6f8 */
    *(uint64_t *)(t_e010 + 0x10) = *(uint64_t *)(0x342fd417);  /* 0x100b8e700 */
    /* 0x100b8e72c: umull x11, w11, w12 */
    *(uint64_t *)(0 + 0x8) = 0x688bf3e5adf4aee9;  /* 0x100b8e764 */
    *(uint64_t *)(t_e010 + 0x10) = *(uint64_t *)(0x342fd417);  /* 0x100b8e76c */
    *(uint64_t *)(frame + 0x6d4) = 0x0;  /* 0x100b8e778 */
    goto L_100b8e78c;  /* dispatch[0] */  /* 0x100b8e788 */
    id r_e798 = [0x4008000000000213 numberWithInt:0x800];  /* 0x100b8e798 */
    uint64_t t_e7a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e798);  /* 0x100b8e7a0 */
    /* 0x100b8e7dc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x6c4) = 0x0;  /* 0x100b8e7f8 */
    goto L_100b8e80c;  /* dispatch[0] */  /* 0x100b8e808 */
    *(uint64_t *)(frame + 0x6b4) = ((0xd9294d66 & ~ 0x50aa1) | (0x50aa1 & ~ 0xd9294d66) | ~ 0xb2a9addf > 0xbe30726c ? 1 : 0);  /* 0x100b8e85c */
    if (((0xd9294d66 & ~ 0x50aa1) | (0x50aa1 & ~ 0xd9294d66) | ~ 0xb2a9addf > 0xbe30726c ) goto L_100b8e80c;  /* 0x100b8e86c */
    goto L_100b8e870;  /* 0x100b8e86c */
    *(uint64_t *)(frame + 0x694) = ((0x5091f08a39ade80 & ~ 0x50200abd) - (0x50200abd & ~ 0x5091f08a39ade80) == 0x67e37df0 ? 1 : 0);  /* 0x100b8e8fc */
    uint64_t v11_e904 = dispatch_table_101d38cd8[((0x5091f08a39ade80 & ~ 0x50200abd) - (0x50200abd & ~ 0x5091f08a39ade80) == 0x67e37df0 ? 1 : 0)];  /* 0x100b8e904 */
    goto *(v11_e904);  /* unresolved indirect jump */  /* 0x100b8e90c */
    /* 0x100b8e938: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x554) = ((0xbd20bb7c / 0xc2e5e53f) >> 0x3b + 0x8aa3c90b | 0x85d04f4e > 0x43006ab8 ? 1 : 0);  /* 0x100b8e96c */
    *(uint64_t *)(frame + 0x544) = ((0x9b021dc6 & ~ 0x66d11f6f2e45ec7e) | (0x66d11f6f2e45ec7e & ~ 0x9b021dc6) * 0xf70e3ec1 == 0x6f659983 ? 1 : 0);  /* 0x100b8e9b4 */
    uint64_t v14_e9bc = dispatch_table_101d38dc8[((0x9b021dc6 & ~ 0x66d11f6f2e45ec7e) | (0x66d11f6f2e45ec7e & ~ 0x9b021dc6) * 0xf70e3ec1 == 0x6f659983 ? 1 : 0)];  /* 0x100b8e9bc */
    goto *(v14_e9bc);  /* unresolved indirect jump */  /* 0x100b8e9c4 */
    *(uint64_t *)(frame + 0x444) = 0x1;  /* 0x100b8ea30 */
    goto L_100b8ec14;  /* dispatch[1] */  /* 0x100b8ea40 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b8ea80;  /* 0x100b8ea58 */
L_100b8ea5c:;
    return t_e7a0;  /* 0x100b8ea7c */
L_100b8ea80:;
    ___stack_chk_fail(t_e7a0, @selector(numberWithInt:), 0x800);  /* 0x100b8ea80 */
    /* 0x100b8eac4: umull x9, w9, w10 */
    uint64_t v9_eae4 = ((0xca863943 | ~ 0x50820e1a) & 0x227de97b | (0xca863943 | ~ 0x50820e1a) & ~ 0x227de97b >> 0x3e | 0x5a35ade2 > 0x65f7152d ? 1 : 0);  /* 0x100b8eae4 */
    *(uint64_t *)(frame + 0xdb4) = v9_eae4;  /* 0x100b8eae8 */
    goto *(dispatch_101d388a8[v9_eae4]);  /* table 101d388a8, 64 entries; first: 0x100b8d38c, 0x100b8eb04, 0x100b8eb54, 0x100b8eb04, 0x100b8ebcc, 0x100b8ebcc ... */  /* 0x100b8eb00 */
    *(uint64_t *)(frame + 0xda4) = ((0x43558575 / 0x48b7b52c) ^ 0x39d95bc7 + 0x9e72a919 & 0x6cfa9ffc == 0xf5814c6 ? 1 : 0);  /* 0x100b8eb40 */
    if (((0x43558575 / 0x48b7b52c) ^ 0x39d95bc7 + 0x9e72a919 & 0x6cfa9ffc == 0xf5814c6 ) goto L_100b8eb04;  /* 0x100b8eb50 */
    goto L_100b8eb54;  /* 0x100b8eb50 */
    uint64_t v9_eb98 = (0x3f299834 & ~ (0x59175cc8 / 0x9974b1fa)) | (0x59175cc8 / 0x9974b1fa) & ~ 0x3f299834 & ~ 0xdf155697 << 0x1 - (0x3f299834 & ~ (0x59175cc8 / 0x9974b1fa)) | (0x59175cc8 / 0x9974b1fa) & ~ 0x3f299834 ^ 0xdf155697;  /* 0x100b8eb98 */
    *(uint64_t *)(frame + 0xd84) = ((v9_eb98 ^ 0xd4468584) < 0x26952b15 ? 1 : 0);  /* 0x100b8ebb8 */
    *(uint64_t *)(frame + 0xd74) = 0x0;  /* 0x100b8ebf8 */
    goto L_100b8d710;  /* dispatch[0] */  /* 0x100b8ec08 */
    _objc_release(r_e438);  /* 0x100b8ec10 */
    _objc_release(r_e438);  /* 0x100b8ec5c */
    *(uint64_t *)(frame + 0x434) = ((0xd457167c | ~ 0x3049a2 + 0xc1a3f5ea) < 0x15cb7642 ? 1 : 0);  /* 0x100b8ec60 */
    if (((0xd457167c | ~ 0x3049a2 + 0xc1a3f5ea) < 0x15cb7642 ) goto L_100b8ec0c;  /* 0x100b8ec74 */
    goto L_100b8f0c4;  /* 0x100b8ec74 */
    _objc_release(0);  /* 0x100b8ec7c */
    uint64_t v8_eca4 = (0x9fbd21c6 / 0xa907b395) + 0xd457167c - ((0xd457167c | ~ 0x3049a2 + 0xc1a3f5ea) < 0x15cb7642 ? 1 : 0) - 0xd457167c & ~ 0;  /* 0x100b8eca4 */
    _objc_release(0);  /* 0x100b8ecbc */
    *(uint64_t *)(frame + 0x7b4) = (v8_eca4 == 0x29b619ee ? 1 : 0);  /* 0x100b8ecc0 */
    if ((v8_eca4 == 0x29b619ee ) goto L_100b8ec80;  /* 0x100b8ecd0 */
    goto L_100b8ecd4;  /* 0x100b8ecd0 */
    *(uint64_t *)(frame + 0x794) = 0x1;  /* 0x100b8ed44 */
    goto L_100b8e1d0;  /* dispatch[1] */  /* 0x100b8ed58 */
    *(uint64_t *)(frame + 0xbd4) = ((0x488253 & ~ 0xf2ed7ffe - 0xf2ee8000) & 0xc8f49e2f - dispatch_table_101d38c58[0x1] != 0x3f9bb679 ? 1 : 0);  /* 0x100b8ed9c */
    uint64_t v9_eda4 = dispatch_table_101d389f8[((0x488253 & ~ 0xf2ed7ffe - 0xf2ee8000) & 0xc8f49e2f - dispatch_table_101d38c58[0x1] != 0x3f9bb679 ? 1 : 0)];  /* 0x100b8eda4 */
    goto *(v9_eda4);  /* unresolved indirect jump */  /* 0x100b8edac */
    *(uint64_t *)(frame + 0xbb4) = 0x1;  /* 0x100b8edcc */
    /* 0x100b8ee14: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xba4) = 0x1;  /* 0x100b8ee24 */
    goto L_100b8ee38;  /* dispatch[1] */  /* 0x100b8ee34 */
    id r_ee40 = [0 componentsJoinedByString:(v8_eca4 == 0x29b619ee ? 1 : 0)];  /* 0x100b8ee40 */
    uint64_t t_ee48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ee40);  /* 0x100b8ee48 */
    _objc_release(((0xd457167c | ~ 0x3049a2 + 0xc1a3f5ea) < 0x15cb7642 ? 1 : 0));  /* 0x100b8ee54 */
    _objc_release((v8_eca4 == 0x29b619ee ? 1 : 0));  /* 0x100b8ee5c */
    _objc_release(0);  /* 0x100b8ee64 */
    _objc_release(r_e438);  /* 0x100b8ee6c */
    _objc_alloc(0x4008000000000211, @selector(componentsJoinedByString:), (v8_eca4 == 0x29b619ee ? 1 : 0));  /* 0x100b8ee78 */
    /* 0x100b8eea0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb74) = 0x0;  /* 0x100b8eee4 */
    goto L_100b8eef8;  /* dispatch[0] */  /* 0x100b8eef4 */
    /* 0x100b8ef2c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb64) = 0x0;  /* 0x100b8ef44 */
    goto L_100b8e364;  /* dispatch[0] */  /* 0x100b8ef54 */
    _objc_release((v8_eca4 == 0x29b619ee ? 1 : 0));  /* 0x100b8ef60 */
    /* 0x100b8efac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7f4) = 0x1;  /* 0x100b8efd0 */
    /* 0x100b8f000: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x7e4) = ((0x0 | ~ 0xd818666b) >= 0x995dd2e8 ? 1 : 0);  /* 0x100b8f020 */
    if (((0x0 | ~ 0xd818666b) >= 0x995dd2e8 ) goto L_100b8eff4;  /* 0x100b8f030 */
    goto L_100b8f034;  /* 0x100b8f030 */
L_100b8f034:;
    *(uint64_t *)(frame + 0x7c4) = 0x1;  /* 0x100b8f0a8 */
    goto L_100b8ec80;  /* dispatch[1] */  /* 0x100b8f0b8 */
L_100b8f0c4:;
    _objc_release(0);  /* 0x100b8f0c8 */
    goto L_100b8e258;  /* 0x100b8f0cc */
L_100b8f0d0:;
    uint64_t v8_f128 = (0xffb30d03 / 0x998bbf6f) + 0x6e468514 & ~ 0x2b26b5b4 << 0x1 - (0xffb30d03 / 0x998bbf6f) + 0x6e468514 ^ 0x2b26b5b4 | 0x50f7c6f0;  /* 0x100b8f128 */
    *(uint64_t *)(frame + 0x464) = (v8_f128 == 0x167b2f64 ? 1 : 0);  /* 0x100b8f13c */
    if ((v8_f128 == 0x167b2f64 ) goto L_100b8f150;  /* 0x100b8f14c */
    goto L_100b8f160;  /* 0x100b8f14c */
    _objc_release(r_e438);  /* 0x100b8f154 */
    _objc_release(0xae2a2372);  /* 0x100b8f15c */
    uint64_t v8_f1a0 = (0x92d681b0c1000 & ~ 0xe74f01fb) << 0x1 - 0x92d68fc4311fb + (0xad56bef5 | ~ (0x92d681b0c1000 & ~ 0xe74f01fb) << 0x1 - 0x92d68fc4311fb);  /* 0x100b8f1a0 */
    _objc_release(r_e438);  /* 0x100b8f1b8 */
    _objc_release(0xae2a2372);  /* 0x100b8f1c0 */
    *(uint64_t *)(frame + 0x454) = (v8_f1a0 != 0x994d3338 ? 1 : 0);  /* 0x100b8f1c4 */
    if ((v8_f1a0 != 0x994d3338 ) goto L_100b8ea44;  /* 0x100b8f1d4 */
    goto L_100b8f160;  /* 0x100b8f1d4 */
    _objc_release((v8_f1a0 != 0x994d3338 ? 1 : 0));  /* 0x100b8f1dc */
    _objc_release(0xae2a2372);  /* 0x100b8f1e4 */
    uint64_t v9_f220 = (0xd600f532 / 0x66a822f4) ^ 0x224c2557 & ~ r_e438 | ~ (0xd600f532 / 0x66a822f4) ^ 0x224c2557 | ~ r_e438 & ~ 0x65743670 * (0x65743670 & (0xd600f532 / 0x66a822f4) ^ 0x224c2557 & ~ r_e438 | ~ (0xd600f532 / 0x66a822f4) ^ 0x224c2557 | ~ r_e438);  /* 0x100b8f220 */
    uint64_t v8_f22c = (0x65743670 | ~ (0xd600f532 / 0x66a822f4) ^ 0x224c2557 & ~ r_e438 | ~ (0xd600f532 / 0x66a822f4) ^ 0x224c2557 | ~ r_e438) madd (0x65743670 & ~ (0xd600f532 / 0x66a822f4) ^ 0x224c2557 & ~ r_e438 | ~ (0xd600f532 / 0x66a822f4) ^ 0x224c2557 | ~ r_e438);  /* 0x100b8f22c */
    _objc_release((v8_f1a0 != 0x994d3338 ? 1 : 0));  /* 0x100b8f244 */
    _objc_release(0xae2a2372);  /* 0x100b8f24c */
    *(uint64_t *)(frame + 0xcc4) = (v8_f22c == 0xa989e108 ? 1 : 0);  /* 0x100b8f258 */
    if ((v8_f22c == 0xa989e108 ) goto L_100b8f1d8;  /* 0x100b8f268 */
    goto L_100b8f26c;  /* 0x100b8f268 */
    [0x4008000000000220 whitespaceAndNewlineCharacterSet:(v8_eca4 == 0x29b619ee ? 1 : 0)];  /* 0x100b8f274 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b8f27c */
    /* 0x100b8f2d4: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0xca4) = 0x0;  /* 0x100b8f304 */
    goto L_100b8f318;  /* dispatch[0] */  /* 0x100b8f314 */
    uint64_t v13_f34c = (0x9795824f & ~ (0xe3c7a83f & ~ 0xc69d132e - 0x109226350) | 0xd9e35c0e) | (0xe3c7a83f & ~ 0xc69d132e - 0x109226350) | 0xd9e35c0e & ~ 0x9795824f;  /* 0x100b8f34c */
    uint64_t v13_f370 = ((v13_f34c ^ (0x9795824f & ~ 0x6ec9e5e7) | (0x6ec9e5e7 & ~ 0x9795824f)) - 0x7ab0026e - 0xfa10551f + 0x7ab0026e > 0x9fe8f476 ? 1 : 0);  /* 0x100b8f370 */
    *(uint64_t *)(frame + 0xc94) = v13_f370;  /* 0x100b8f374 */
    goto *(dispatch_101d38978[v13_f370]);  /* table 101d38978, 64 entries; first: 0x100b8db04, 0x100b8f318, 0x100b8dbb4, 0x100b8dbb4, 0x100b8dbb4, 0x100b8dbe8 ... */  /* 0x100b8f384 */
    *(uint64_t *)(frame + 0x8b4) = 0x1;  /* 0x100b8f394 */
    *(uint64_t *)(frame + 0x8a4) = 0x1;  /* 0x100b8f3ec */
    goto L_100b8f400;  /* dispatch[1] */  /* 0x100b8f3fc */
    _objc_release(0x1018dda70);  /* 0x100b8f404 */
    goto L_100b8f0c4;  /* 0x100b8f408 */
L_100b8f40c:;
    _objc_release(0x65743670);  /* 0x100b8f410 */
    _objc_release(0x65743670);  /* 0x100b8f418 */
    *(uint64_t *)(frame + 0x604) = 0;  /* 0x100b8f41c */
    goto *(0x8008817700b8f430);  /* unresolved indirect jump */  /* 0x100b8f42c */
    /* 0x100b8f474: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5e4) = ((0xef7e77f6 & ~ 0xee7a52d2) & 0x8e8db72f * 0x541ddde5 >> 0x3c == 0x87f3baa9 ? 1 : 0);  /* 0x100b8f48c */
    *(uint64_t *)(frame + 0x5d4) = ((0x5004134 & ~ 0xcde2bfdb) << 0x1 - 0xc8e2feef madd 0x27826704 > 0xbb9c5cee ? 1 : 0);  /* 0x100b8f4d8 */
    if (((0x5004134 & ~ 0xcde2bfdb) << 0x1 - 0xc8e2feef madd 0x27826704 > 0xbb9c5cee ) goto L_100b8f4ec;  /* 0x100b8f4e8 */
    goto L_100b8f4b0;  /* 0x100b8f4e8 */
    uint64_t t_f4f8 = (uint64_t)_SecKeyCreateWithData(0, 0xad56bef5, 0x0);  /* 0x100b8f4f8 */
    /* 0x100b8f544: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x5c4) = 0x0;  /* 0x100b8f564 */
    goto L_100b8f65c;  /* dispatch[0] */  /* 0x100b8f574 */
    uint64_t v8_f5e0 = ((0xa1fafd3 / 0x3b85cb54) + 0x3bc49398 | 0x5c3138fc madd (0xa1fafd3 / 0x3b85cb54) + 0x3bc49398 & 0x5c3138fc + 0x887c099c > 0x411735f2 ? 1 : 0);  /* 0x100b8f5e0 */
    *(uint64_t *)(frame + 0x4c4) = v8_f5e0;  /* 0x100b8f5e4 */
    goto *(dispatch_101d38df8[v8_f5e0]);  /* table 101d38df8, 64 entries; first: 0x100b8decc, 0x100b8dec4, 0x100b8df38, 0x100b8decc, 0x100b8dfb4, 0x100b8dfb4 ... */  /* 0x100b8f5f4 */
    uint64_t v9_f63c = ((dispatch_table_101d38df8[v8_f5e0] + 0x126469423) - (0x126469423 & dispatch_table_101d38df8[v8_f5e0]) > 0xf31422ea ? 1 : 0);  /* 0x100b8f63c */
    *(uint64_t *)(frame + 0x654) = v9_f63c;  /* 0x100b8f640 */
    goto *(dispatch_101d38d08[v9_f63c]);  /* table 101d38d08, 64 entries; first: 0x100b8dff4, 0x100b8f5f8, 0x100b8e05c, 0x100b8e05c, 0x100b8e05c, 0x100b8e070 ... */  /* 0x100b8f650 */
    _objc_release(0xad56bef5);  /* 0x100b8f658 */
    /* 0x100b8f684: umull x8, w8, w9 */
    uint64_t v26_f6a8 = ((0x3eaeefdf & ~ 0x3e20c248) >> 0x3d + (t_f4f8 - (t_f4f8 & ~ (0x3eaeefdf & ~ 0x3e20c248) >> 0x3d ^ t_f4f8)) > 0x7f357b2e ? 1 : 0);  /* 0x100b8f6a8 */
    _objc_release(0xad56bef5);  /* 0x100b8f6b0 */
    *(uint64_t *)(frame + 0x5b4) = v26_f6a8;  /* 0x100b8f6b4 */
    goto *(dispatch_101d38d88[v26_f6a8]);  /* table 101d38d88, 64 entries; first: 0x100b8f654, 0x100b8f6c8, 0x100b8f740, 0x100b8f740, 0x100b8f0d0, 0x100b8f740 ... */  /* 0x100b8f6c4 */
    /* 0x100b8f70c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x594) = ((0x5de98948 / 0xfa9c4fed) | 0xb7eefcd7 >> 0x3f > 0xab0aa4b ? 1 : 0);  /* 0x100b8f724 */
    *(uint64_t *)(frame + 0x584) = ((0x28201520 & ~ 0x2b43e5e5) * 0x4382f57 | 0xdf24fda7 < 0x996fbef8 ? 1 : 0);  /* 0x100b8f764 */
    if (((0x28201520 & ~ 0x2b43e5e5) * 0x4382f57 | 0xdf24fda7 < 0x996fbef8 ) goto L_100b8f740;  /* 0x100b8f774 */
    goto L_100b8f0d0;  /* 0x100b8f774 */
    uint64_t v12_f7dc = (0x3ee5af5f & ~ 0xc4e93718 - 0x138f247a6) & 0xdb040fc7 ^ 0x1b639757 + (0x3ee5af5f & ~ 0xc4e93718 - 0x138f247a6) & 0xdb040fc7 & 0x1b639757;  /* 0x100b8f7dc */
    *(uint64_t *)(frame + 0xe04) = (v12_f7dc == 0xe33f5c86 ? 1 : 0);  /* 0x100b8f7f0 */
    *(uint64_t *)(frame + 0xdf4) = ((0x26e9c2699cd73042 & ~ 0x26e9c269f4162bfe) - 0x3e63913d - 0x6a966ee8 + 0x3e63913d | 0x70d59bc0 > 0x29423805 ? 1 : 0);  /* 0x100b8f838 */
    uint64_t v0_f840 = dispatch_table_101d38878[((0x26e9c2699cd73042 & ~ 0x26e9c269f4162bfe) - 0x3e63913d - 0x6a966ee8 + 0x3e63913d | 0x70d59bc0 > 0x29423805 ? 1 : 0)];  /* 0x100b8f840 */
    goto *(v0_f840);  /* unresolved indirect jump */  /* 0x100b8f848 */
    uint64_t t_f860 = sub_100a136f4(0x1018e56e7, 0x91, 0x0, 0x0, 0x3, a5);  /* 0x100b8f860 */
    uint64_t t_f868 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f860);  /* 0x100b8f868 */
    /* 0x100b8f89c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xde4) = ((0x86944530 & ~ 0xc7178da7) | ~ 0xc797cdb7 >> 0x3f | 0x7d76c1b2 != 0xd22ec9a4 ? 1 : 0);  /* 0x100b8f8c0 */
    /* 0x100b8f8fc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xdd4) = 0x1;  /* 0x100b8f90c */
    goto L_100b8ea84;  /* dispatch[1] */  /* 0x100b8f91c */
    *(uint64_t *)(frame + 0x974) = ((0x4bd9faa7 & ~ 0x351ea86) | 0xd5292c92 < 0x489c9afc ? 1 : 0);  /* 0x100b8f980 */
    if (((0x4bd9faa7 & ~ 0x351ea86) | 0xd5292c92 < 0x489c9afc ) goto L_100b8f9e8;  /* 0x100b8f990 */
    goto L_100b8f9f0;  /* 0x100b8f990 */
    _objc_release(0xa243290b);  /* 0x100b8f998 */
    _objc_release(0xa243290b);  /* 0x100b8f9d0 */
    *(uint64_t *)(frame + 0x994) = ((0x747f707c | ~ (0x27ee78a6 / 0xf029c8c6 + 0xaba0026b)) + (0x27ee78a6 / 0xf029c8c6 + 0xaba0026b) == 0xbaabd722 ? 1 : 0);  /* 0x100b8f9d4 */
    uint64_t v8_f9dc = dispatch_table_101d38b68[((0x747f707c | ~ (0x27ee78a6 / 0xf029c8c6 + 0xaba0026b)) + (0x27ee78a6 / 0xf029c8c6 + 0xaba0026b) == 0xbaabd722 ? 1 : 0)];  /* 0x100b8f9dc */
    goto *(v8_f9dc);  /* unresolved indirect jump */  /* 0x100b8f9e4 */
    _objc_release(t_f868);  /* 0x100b8f9ec */
    _objc_release(t_f868);  /* 0x100b8fa34 */
    *(uint64_t *)(frame + 0x964) = ((0xaba0026b & ~ 0x4568bb04) | (0x4568bb04 & ~ 0xaba0026b) | 0x8f07d110 - 0x747f707c < 0xd08c45d9 ? 1 : 0);  /* 0x100b8fa38 */
    uint64_t v8_fa40 = dispatch_table_101d38b88[((0xaba0026b & ~ 0x4568bb04) | (0x4568bb04 & ~ 0xaba0026b) | 0x8f07d110 - 0x747f707c < 0xd08c45d9 ? 1 : 0)];  /* 0x100b8fa40 */
    goto *(v8_fa40);  /* unresolved indirect jump */  /* 0x100b8fa48 */
    _objc_release(v26_f6a8);  /* 0x100b8fa50 */
    _objc_release(((0xaba0026b & ~ 0x4568bb04) | (0x4568bb04 & ~ 0xaba0026b) | 0x8f07d110 - 0x747f707c < 0xd08c45d9 ? 1 : 0));  /* 0x100b8fa58 */
    _objc_release(t_f868);  /* 0x100b8fa60 */
    _objc_release(v26_f6a8);  /* 0x100b8fab0 */
    _objc_release(((0xaba0026b & ~ 0x4568bb04) | (0x4568bb04 & ~ 0xaba0026b) | 0x8f07d110 - 0x747f707c < 0xd08c45d9 ? 1 : 0));  /* 0x100b8fab8 */
    _objc_release(t_f868);  /* 0x100b8fac0 */
    *(uint64_t *)(frame + 0xe24) = 0x1;  /* 0x100b8fac4 */
    goto L_100b8f778;  /* dispatch[1] */  /* 0x100b8fad4 */
    _objc_release(v26_f6a8);  /* 0x100b8fadc */
    _objc_release(v26_f6a8);  /* 0x100b8fb2c */
    *(uint64_t *)(frame + 0x8d4) = ((0x69dafe5b | ~ 0x1) & ~ 0x747f707c - (0x69dafe5b | ~ 0x1) & 0x747f707c > 0x9ecb3958 ? 1 : 0);  /* 0x100b8fb30 */
    if (((0x69dafe5b | ~ 0x1) & ~ 0x747f707c - (0x69dafe5b | ~ 0x1) & 0x747f707c > 0x9ecb3958 ) goto L_100b8f388;  /* 0x100b8fb40 */
    goto L_100b8fad8;  /* 0x100b8fb40 */
}

// ---- 0x100b8fb44..0x100b91b74 (2060 insns) ----
uint64_t sub_100b8fb44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x710];
    uint64_t r_17c8;
    uint64_t t_1650;
    uint64_t t_1658;
    uint64_t t_17d0;
    uint64_t v0_1b4c;
    uint64_t v10_ac0;
    uint64_t v11_14c0;
    uint64_t v11_1508;
    uint64_t v11_1a18;
    uint64_t v11_ffdc;
    uint64_t v12_1004;
    uint64_t v12_ab4;
    uint64_t v13_14fc;
    uint64_t v14_1554;
    uint64_t v14_1638;
    uint64_t v14_194c;
    uint64_t v14_1964;
    uint64_t v15_13a4;
    uint64_t v8_16bc;
    uint64_t v8_172c;
    uint64_t v8_1b5c;
    uint64_t v9_18f4;
L_100b8fb44:;
    *(uint64_t *)(frame + 0x404) = 0x101d38e98;  /* 0x100b8fb70 */
    *(uint64_t *)(frame + 0x400) = ((0x1806ee3b389e897a & ~ 0xcff67cf6) - 0xc3a070e6 > 0x34385614 ? 1 : 0);  /* 0x100b8fbe8 */
    *(uint64_t *)(frame + 0x3f4) = 0x101d38ea8;  /* 0x100b8fbf4 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c73840;  /* 0x100b8fc00 */
    *(uint64_t *)(frame + 0x3e0) = 0xb00c;  /* 0x100b8fc08 */
    *(uint64_t *)(frame + 0x3d4) = 0x101d38eb8;  /* 0x100b8fc14 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d38ec8;  /* 0x100b8fc20 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c73840;  /* 0x100b8fc24 */
    *(uint64_t *)(frame + 0x3b0) = 0xb00f;  /* 0x100b8fc2c */
    *(uint64_t *)(frame + 0x3a4) = 0x101d38ed8;  /* 0x100b8fc38 */
    *(uint64_t *)(frame + 0x394) = 0x101d38ee8;  /* 0x100b8fc44 */
    *(uint64_t *)(frame + 0x384) = 0x101d38ef8;  /* 0x100b8fc50 */
    *(uint64_t *)(frame + 0x374) = 0x101d38f08;  /* 0x100b8fc5c */
    *(uint64_t *)(frame + 0x364) = 0x101d38f18;  /* 0x100b8fc68 */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100b8fc6c */
    *(uint64_t *)(frame + 0x350) = 0xb015;  /* 0x100b8fc74 */
    *(uint64_t *)(frame + 0x344) = 0x101c73840;  /* 0x100b8fc78 */
    *(uint64_t *)(frame + 0x340) = 0xb016;  /* 0x100b8fc80 */
    *(uint64_t *)(frame + 0x334) = 0x101d38f28;  /* 0x100b8fc8c */
    *(uint64_t *)(frame + 0x324) = 0x101d38f38;  /* 0x100b8fc98 */
    *(uint64_t *)(frame + 0x314) = 0x101c73840;  /* 0x100b8fc9c */
    *(uint64_t *)(frame + 0x310) = 0xb019;  /* 0x100b8fca4 */
    *(uint64_t *)(frame + 0x304) = 0x101d38f48;  /* 0x100b8fcb0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d38f58;  /* 0x100b8fcbc */
    *(uint64_t *)(frame + 0x2e4) = 0x101c73840;  /* 0x100b8fcc0 */
    *(uint64_t *)(frame + 0x2e0) = 0xb01c;  /* 0x100b8fcc8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d38f68;  /* 0x100b8fcd4 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d38f78;  /* 0x100b8fce0 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100b8fcec */
    *(uint64_t *)(frame + 0x2b0) = 0xb01f;  /* 0x100b8fcf4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d38f88;  /* 0x100b8fd00 */
    *(uint64_t *)(frame + 0x294) = 0x101d38f98;  /* 0x100b8fd14 */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100b8fd18 */
    *(uint64_t *)(frame + 0x280) = 0xb023;  /* 0x100b8fd28 */
    *(uint64_t *)(frame + 0x274) = 0x101d38fa8;  /* 0x100b8fd2c */
    *(uint64_t *)(frame + 0x264) = 0x101d38fb8;  /* 0x100b8fd38 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100b8fd3c */
    *(uint64_t *)(frame + 0x250) = 0xb026;  /* 0x100b8fd44 */
    *(uint64_t *)(frame + 0x244) = 0x101d38fc8;  /* 0x100b8fd58 */
    *(uint64_t *)(frame + 0x234) = 0x101d38fd8;  /* 0x100b8fd5c */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100b8fd60 */
    *(uint64_t *)(frame + 0x220) = 0xb02a;  /* 0x100b8fd70 */
    *(uint64_t *)(frame + 0x214) = 0x101d38fe8;  /* 0x100b8fd74 */
    *(uint64_t *)(frame + 0x204) = 0x101d38ff8;  /* 0x100b8fd80 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c73840;  /* 0x100b8fd84 */
    *(uint64_t *)(frame + 0x1f0) = 0xb02d;  /* 0x100b8fd8c */
    *(uint64_t *)(frame + 0x1e4) = 0x101d39008;  /* 0x100b8fda0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d39018;  /* 0x100b8fda4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c73840;  /* 0x100b8fda8 */
    *(uint64_t *)(frame + 0x1c0) = 0xb031;  /* 0x100b8fdb8 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d39028;  /* 0x100b8fdbc */
    *(uint64_t *)(frame + 0x1a4) = 0x101d39038;  /* 0x100b8fdc8 */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100b8fdcc */
    *(uint64_t *)(frame + 0x190) = 0xb03b;  /* 0x100b8fdd4 */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100b8fdd8 */
    *(uint64_t *)(frame + 0x180) = 0xb035;  /* 0x100b8fde8 */
    *(uint64_t *)(frame + 0x174) = 0x101d39048;  /* 0x100b8fdec */
    *(uint64_t *)(frame + 0x164) = 0x101d39058;  /* 0x100b8fdf8 */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100b8fdfc */
    *(uint64_t *)(frame + 0x150) = 0xb038;  /* 0x100b8fe04 */
    *(uint64_t *)(frame + 0x144) = 0x101d39068;  /* 0x100b8fe18 */
    *(uint64_t *)(frame + 0x134) = 0x101d39078;  /* 0x100b8fe1c */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100b8fe20 */
    *(uint64_t *)(frame + 0x120) = 0xb03b;  /* 0x100b8fe24 */
    *(uint64_t *)(frame + 0x114) = 0x101d39088;  /* 0x100b8fe30 */
    *(uint64_t *)(frame + 0x104) = 0x101d39098;  /* 0x100b8fe3c */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100b8fe40 */
    *(uint64_t *)(frame + 0xf0) = 0xb00a;  /* 0x100b8fe48 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100b8fe4c */
    *(uint64_t *)(frame + 0xe0) = 0xb00d;  /* 0x100b8fe54 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100b8fe58 */
    *(uint64_t *)(frame + 0xd0) = 0xb010;  /* 0x100b8fe60 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100b8fe64 */
    *(uint64_t *)(frame + 0xc0) = 0xb013;  /* 0x100b8fe6c */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100b8fe70 */
    *(uint64_t *)(frame + 0xb0) = 0xb017;  /* 0x100b8fe78 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100b8fe7c */
    *(uint64_t *)(frame + 0xa0) = 0xb01a;  /* 0x100b8fe84 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100b8fe88 */
    *(uint64_t *)(frame + 0x90) = 0xb01d;  /* 0x100b8fe90 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100b8fe94 */
    *(uint64_t *)(frame + 0x80) = 0xb020;  /* 0x100b8fe9c */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100b8fea0 */
    *(uint64_t *)(frame + 0x70) = 0xb024;  /* 0x100b8fea8 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100b8feac */
    *(uint64_t *)(frame + 0x60) = 0xb027;  /* 0x100b8feb4 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100b8feb8 */
    *(uint64_t *)(frame + 0x50) = 0xb02b;  /* 0x100b8fec0 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100b8fec4 */
    *(uint64_t *)(frame + 0x40) = 0xb02e;  /* 0x100b8fecc */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100b8fed0 */
    *(uint64_t *)(frame + 0x30) = 0xb032;  /* 0x100b8fed8 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100b8fedc */
    *(uint64_t *)(frame + 0x20) = 0xb036;  /* 0x100b8fee4 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100b8fee8 */
    *(uint64_t *)(frame + 0x10) = 0xb039;  /* 0x100b8fef0 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100b8fef4 */
    *(uint64_t *)(frame + 0x0) = 0xb03c;  /* 0x100b8ff04 */
    if (((0x1806ee3b389e897a & ~ 0xcff67cf6) - 0xc3a070e6 > 0x34385614 ) goto L_100b8ff14;  /* 0x100b8ff0c */
    goto L_100b8ff10;  /* 0x100b8ff0c */
    *(uint64_t *)(frame + 0x3f0) = 0x1;  /* 0x100b8ff6c */
    goto L_100b8ff14;  /* dispatch[1] */  /* 0x100b8ff7c */
    /* 0x100b8ffc0: umull x11, w11, w12 */
    uint64_t v11_ffdc = (0x39c1a5fa & ~ 0x6c7b2ded) - (0x6c7b2ded & ~ 0x39c1a5fa) + 0xcb05dbfd >> 0x3c & ~ 0x53ecdcac << 0x1 - (0x39c1a5fa & ~ 0x6c7b2ded) - (0x6c7b2ded & ~ 0x39c1a5fa) + 0xcb05dbfd >> 0x3c ^ 0x53ecdcac;  /* 0x100b8ffdc */
    *(uint64_t *)(frame + 0x3d0) = (v11_ffdc != 0x4fb5d494 ? 1 : 0);  /* 0x100b8fff0 */
    if ((v11_ffdc != 0x4fb5d494 ) goto L_100b919e8;  /* 0x100b90000 */
    goto L_100b919e8;  /* 0x100b90000 */
    __Unwind_Resume(x21, a1, a2);  /* 0x100b90008 */
    *(uint64_t *)(frame + 0x370) = 0x1;  /* 0x100b90068 */
    goto L_100b9008c;  /* dispatch[1] */  /* 0x100b90088 */
    *(uint8_t *)(0x101c49db0) = 0x2;  /* 0x100b90098 */
    *(uint8_t *)(0x101c49db0 + 0x1) = 0xe0;  /* 0x100b900a8 */
    *(uint8_t *)(0x101c49db0 + 0x2) = 0x3b;  /* 0x100b900c0 */
    *(uint8_t *)(0x101c49db0 + 0x3) = 0x20 | (0x1b & ~ 0x2a);  /* 0x100b900e0 */
    *(uint8_t *)(0x101c49db0 + 0x4) = 0xb | (0xb4 & ~ 0x1f);  /* 0x100b90100 */
    *(uint8_t *)(0x101c49db0 + 0x5) = 0xcb;  /* 0x100b90110 */
    *(uint8_t *)(0x101c49db0 + 0x6) = 0x11;  /* 0x100b90120 */
    *(uint8_t *)(0x101c49db0 + 0x7) = 0x7f;  /* 0x100b9012c */
    *(uint8_t *)(0x101c49db0 + 0x8) = 0x5a;  /* 0x100b90148 */
    *(uint8_t *)(0x101c49db0 + 0x9) = 0xffffffffffffffef;  /* 0x100b9015c */
    *(uint8_t *)(0x101c49db0 + 0xa) = 0x70;  /* 0x100b9016c */
    *(uint8_t *)(0x101c49db0 + 0xb) = 0x17;  /* 0x100b90188 */
    *(uint8_t *)(0x101c49db0 + 0xc) = 0x98 | (0x65 & ~ 0x98);  /* 0x100b9019c */
    /* 0x100b901c0: umull x8, w8, w10 */
    *(uint8_t *)(0x101c49db0) = 0x2;  /* 0x100b901f0 */
    *(uint8_t *)(0x101c49db0 + 0x1) = 0xe0;  /* 0x100b90200 */
    *(uint8_t *)(0x101c49db0 + 0x2) = 0x3b;  /* 0x100b90218 */
    *(uint8_t *)(0x101c49db0 + 0x3) = 0xce;  /* 0x100b90228 */
    *(uint8_t *)(0x101c49db0 + 0x4) = 0x54;  /* 0x100b90238 */
    *(uint8_t *)(0x101c49db0 + 0x5) = 0xffffffffffffffeb;  /* 0x100b90250 */
    *(uint8_t *)(0x101c49db0 + 0x6) = (0x8e & ~ 0x9f) | 0x11;  /* 0x100b9026c */
    *(uint8_t *)(0x101c49db0 + 0x7) = (0x1e & ~ 0x61) | 0x61;  /* 0x100b90284 */
    *(uint8_t *)(0x101c49db0 + 0x8) = 0x7b;  /* 0x100b90298 */
    *(uint8_t *)(0x101c49db0 + 0x9) = (0xa3 & ~ 0x6d) | 0x4c;  /* 0x100b902b4 */
    *(uint8_t *)(0x101c49db0 + 0xa) = 0xffffff81;  /* 0x100b902c0 */
    *(uint8_t *)(0x101c49db0 + 0xb) = 0x17;  /* 0x100b902d0 */
    *(uint8_t *)(0x101c49db0 + 0xc) = 0x2;  /* 0x100b902e0 */
    *(uint64_t *)(frame + 0x360) = 0x0;  /* 0x100b902e8 */
    goto L_100b902fc;  /* dispatch[0] */  /* 0x100b902f8 */
    *(uint8_t *)(0x101c49dbd) = 0x4d;  /* 0x100b9031c */
    *(uint8_t *)(0x101c49dbd + 0x1) = 0xa3;  /* 0x100b90328 */
    *(uint8_t *)(0x101c49dbd + 0x2) = 0xf8 & (0x37 | ~ 0xf8);  /* 0x100b90348 */
    *(uint8_t *)(0x101c49dbd + 0x3) = 0xd5;  /* 0x100b90358 */
    *(uint8_t *)(0x101c49dbd + 0x4) = (0x4c & ~ 0xf6) | 0xb2 ^ 0xd;  /* 0x100b9037c */
    *(uint8_t *)(0x101c49dbd + 0x5) = 0xf;  /* 0x100b9038c */
    *(uint8_t *)(0x101c49dbd + 0x6) = 0xfa;  /* 0x100b903a4 */
    *(uint8_t *)(0x101c49dbd + 0x7) = 0x80;  /* 0x100b903b0 */
    *(uint8_t *)(0x101c49dbd + 0x8) = 0x8d;  /* 0x100b903c0 */
    *(uint8_t *)(0x101c49dbd + 0x9) = 0x6f;  /* 0x100b903d0 */
    *(uint8_t *)(0x101c49dbd + 0xa) = (0xe9 & ~ 0x25) | 0x4;  /* 0x100b903ec */
    *(uint8_t *)(0x101c49dbd + 0xb) = (0xcd | ~ 0x44) & 0x76;  /* 0x100b90408 */
    *(uint8_t *)(0x101c49dbd + 0xc) = 0x333333a5;  /* 0x100b90414 */
    *(uint8_t *)(0x101c49dbd + 0xd) = 0x7f;  /* 0x100b90424 */
    *(uint8_t *)(0x101c49dbd + 0xe) = 0x17;  /* 0x100b9043c */
    *(uint8_t *)(0x101c49dbd + 0xf) = 0x14;  /* 0x100b90458 */
    *(uint8_t *)(0x101c49dbd + 0x10) = 0x87;  /* 0x100b90468 */
    *(uint8_t *)(0x101c49dbd + 0x11) = (0xd6 | ~ 0xd4) & 0xfd;  /* 0x100b90484 */
    *(uint8_t *)(0x101c49dbd + 0x12) = (0x7e & ~ 0x37) | 0x1;  /* 0x100b9049c */
    *(uint8_t *)(0x101c49dbd + 0x13) = 0x2;  /* 0x100b904a8 */
    *(uint8_t *)(0x101c49dbd + 0x14) = 0x74;  /* 0x100b904bc */
    *(uint8_t *)(0x101c49dbd + 0x15) = 0x0 | (0xd1 & ~ 0x41);  /* 0x100b904dc */
    *(uint8_t *)(0x101c49dbd + 0x16) = 0x19;  /* 0x100b904e8 */
    *(uint8_t *)(0x101c49dbd + 0x17) = (0xd8 & ~ 0xec) | 0x24 ^ 0x3e;  /* 0x100b90508 */
    *(uint8_t *)(0x101c49dbd + 0x18) = 0xd;  /* 0x100b90518 */
    *(uint8_t *)(0x101c49dbd + 0x19) = 0x9a;  /* 0x100b90524 */
    *(uint8_t *)(0x101c49dbd + 0x1a) = 0x65;  /* 0x100b90534 */
    *(uint8_t *)(0x101c49dbd + 0x1b) = 0x35;  /* 0x100b90548 */
    *(uint8_t *)(0x101c49dbd + 0x1c) = 0x5f;  /* 0x100b9055c */
    *(uint8_t *)(0x101c49dbd + 0x1d) = 0x7f;  /* 0x100b90574 */
    *(uint8_t *)(0x101c49dbd + 0x1e) = (0xa6 & ~ 0xfa) | 0x58;  /* 0x100b90590 */
    *(uint8_t *)(0x101c49dbd + 0x1f) = 0xffffff60;  /* 0x100b9059c */
    *(uint8_t *)(0x101c49dbd + 0x20) = 0x55;  /* 0x100b905ac */
    *(uint8_t *)(0x101c49dbd + 0x21) = 0x55;  /* 0x100b905c8 */
    *(uint8_t *)(0x101c49dbd + 0x22) = (0x59 & ~ 0xfe) | 0xa6;  /* 0x100b905dc */
    *(uint8_t *)(0x101c49dbd + 0x23) = 0x22;  /* 0x100b905ec */
    *(uint8_t *)(0x101c49dbd + 0x24) = (0x6c & ~ 0x73) | 0x13 ^ 0x9e;  /* 0x100b9060c */
    *(uint8_t *)(0x101c49dbd + 0x25) = (0xc6 & ~ 0xa2) | 0x20;  /* 0x100b90628 */
    *(uint8_t *)(0x101c49dbd + 0x26) = 0x7f;  /* 0x100b90634 */
    *(uint8_t *)(0x101c49dbd + 0x27) = 0x8e;  /* 0x100b90644 */
    *(uint8_t *)(0x101c49dbd + 0x28) = 0x20;  /* 0x100b90654 */
    *(uint8_t *)(0x101c49dbd + 0x29) = 0xcb;  /* 0x100b9066c */
    /* 0x100b9067c: bfxil w15, w3, #0, #3 */
    *(uint8_t *)(0x101c49dbd + 0x2a) = 0x98;  /* 0x100b90684 */
    *(uint8_t *)(0x101c49dbd + 0x2b) = 0xffffffffffffffdd;  /* 0x100b90698 */
    *(uint8_t *)(0x101c49dbd + 0x2c) = 0xa3;  /* 0x100b906a8 */
    *(uint8_t *)(0x101c49dbd + 0x2d) = 0xc;  /* 0x100b906b8 */
    *(uint8_t *)(0x101c49dbd + 0x2e) = 0x2c;  /* 0x100b906c8 */
    *(uint8_t *)(0x101c49dbd + 0x2f) = 0x62;  /* 0x100b906d8 */
    *(uint8_t *)(0x101c49dbd + 0x30) = 0x96;  /* 0x100b906e4 */
    *(uint8_t *)(0x101c49dbd + 0x31) = (0xb2 & ~ 0x8d) | 0xd;  /* 0x100b90700 */
    *(uint8_t *)(0x101c49dbd + 0x32) = (0x9e & ~ 0x24) | 0x20;  /* 0x100b90714 */
    *(uint8_t *)(0x101c49dbd + 0x33) = 0xffffffa3;  /* 0x100b90720 */
    *(uint8_t *)(0x101c49dbd + 0x34) = (0x7d & ~ 0xc8) | 0x80;  /* 0x100b9073c */
    *(uint8_t *)(0x101c49dbd + 0x35) = 0x1;  /* 0x100b9074c */
    *(uint8_t *)(0x101c49dbd + 0x36) = 0xdd;  /* 0x100b9075c */
    *(uint8_t *)(0x101c49dbd + 0x37) = (0x42 & ~ 0x92) | 0x90 ^ 0x42;  /* 0x100b9077c */
    *(uint8_t *)(0x101c49dbd + 0x38) = 0xb3;  /* 0x100b90790 */
    *(uint8_t *)(0x101c49dbd + 0x39) = 0x0 | (0xdb & ~ 0x4a);  /* 0x100b907b0 */
    *(uint8_t *)(0x101c49dbd + 0x3a) = 0xf;  /* 0x100b907c0 */
    *(uint8_t *)(0x101c49dbd + 0x3b) = (0x79 | ~ 0x26) & 0xa6;  /* 0x100b907dc */
    *(uint8_t *)(0x101c49dbd + 0x3c) = 0x77;  /* 0x100b907f0 */
    *(uint8_t *)(0x101c49dbd + 0x3d) = 0x2e;  /* 0x100b907fc */
    *(uint8_t *)(0x101c49dbd + 0x3e) = 0xf6 & (0x49 | ~ 0x42);  /* 0x100b9081c */
    *(uint8_t *)(0x101c49dbd + 0x3f) = (0xcb | ~ 0x82) & 0xb6;  /* 0x100b90838 */
    *(uint8_t *)(0x101c49dbd + 0x40) = 0x87;  /* 0x100b90848 */
    *(uint8_t *)(0x101c49dbd + 0x41) = (0xac & ~ 0x60) | 0x40 ^ 0x41;  /* 0x100b9086c */
    *(uint8_t *)(0x101c49dbd + 0x42) = 0xff;  /* 0x100b90878 */
    *(uint8_t *)(0x101c49dbd + 0x43) = 0x8f;  /* 0x100b90888 */
    *(uint8_t *)(0x101c49dbd + 0x44) = 0xa5;  /* 0x100b90894 */
    *(uint8_t *)(0x101c49dbd + 0x45) = 0x30 | (0x46 & ~ 0x76);  /* 0x100b908b4 */
    *(uint8_t *)(0x101c49dbd + 0x46) = 0x7f;  /* 0x100b908c8 */
    *(uint8_t *)(0x101c49dbd + 0x47) = 0x80;  /* 0x100b908e4 */
    *(uint8_t *)(0x101c49dbd + 0x48) = 0x43;  /* 0x100b908f0 */
    *(uint8_t *)(0x101c49dbd + 0x49) = 0x13;  /* 0x100b908fc */
    *(uint8_t *)(0x101c49dbd + 0x4a) = (0x52 & ~ 0xda) | 0x88;  /* 0x100b90918 */
    *(uint8_t *)(0x101c49dbd + 0x4b) = 0x28 | (0x12 & ~ 0x28);  /* 0x100b90938 */
    *(uint8_t *)(0x101c49dbd + 0x4c) = (0xd | ~ 0x47) & 0xf7;  /* 0x100b90950 */
    *(uint8_t *)(0x101c49dbd + 0x4d) = 0x9d;  /* 0x100b90960 */
    *(uint8_t *)(0x101c49dbd + 0x4e) = 0x55555556;  /* 0x100b9096c */
    *(uint8_t *)(0x101c49dbd + 0x4f) = 0x7b;  /* 0x100b9097c */
    *(uint8_t *)(0x101c49dbd + 0x50) = 0xd3;  /* 0x100b9098c */
    *(uint8_t *)(0x101c49dbd + 0x51) = 0xfd;  /* 0x100b909a0 */
    *(uint8_t *)(0x101c49dbd + 0x52) = 0xbbbbbbab;  /* 0x100b909ac */
    *(uint8_t *)(0x101c49dbd + 0x53) = 0xffffffffffffffdf;  /* 0x100b909c0 */
    *(uint8_t *)(0x101c49dbd + 0x54) = (0x5c | ~ 0xa4) & 0xa7;  /* 0x100b909d4 */
    *(uint8_t *)(0x101c49dbd + 0x55) = 0x8e;  /* 0x100b909e0 */
    *(uint8_t *)(0x101c49dbd + 0x56) = 0xffffffeb;  /* 0x100b909ec */
    *(uint8_t *)(0x101c49dbd + 0x57) = 0x89;  /* 0x100b909f8 */
    *(uint8_t *)(0x101c49dbd + 0x58) = 0x42;  /* 0x100b90a14 */
    *(uint8_t *)(0x101c49dbd + 0x59) = 0x2b;  /* 0x100b90a28 */
    *(uint8_t *)(0x101c49dbd + 0x5a) = 0x48;  /* 0x100b90a38 */
    uint64_t v12_ab4 = (0x2d0b1b25 | ~ 0x7dd0ea6d193a00) & ~ (0x7dd0ea6d193a00 & ~ 0xd2f4e4da) * 0xc07cb29e & ~ 0x2356d42b * (0x2356d42b & ~ (0x2d0b1b25 | ~ 0x7dd0ea6d193a00) & ~ (0x7dd0ea6d193a00 & ~ 0xd2f4e4da) * 0xc07cb29e);  /* 0x100b90ab4 */
    uint64_t v10_ac0 = (0x2d0b1b25 | ~ 0x7dd0ea6d193a00) & ~ (0x7dd0ea6d193a00 & ~ 0xd2f4e4da) * 0xc07cb29e | 0x2356d42b madd (0x2d0b1b25 | ~ 0x7dd0ea6d193a00) & ~ (0x7dd0ea6d193a00 & ~ 0xd2f4e4da) * 0xc07cb29e & 0x2356d42b;  /* 0x100b90ac0 */
    *(uint64_t *)(frame + 0x330) = (v10_ac0 > 0xa71d4502 ? 1 : 0);  /* 0x100b90ad4 */
    if ((v10_ac0 > 0xa71d4502 ) goto L_100b90af8;  /* 0x100b90af4 */
    goto L_100b90d68;  /* 0x100b90af4 */
    *(uint8_t *)(0x101c49e18) = 0x72;  /* 0x100b90b10 */
    *(uint8_t *)(0x101c49e18 + 0x1) = 0x77;  /* 0x100b90b24 */
    *(uint8_t *)(0x101c49e18 + 0x2) = 0x7f;  /* 0x100b90b3c */
    *(uint8_t *)(0x101c49e18 + 0x3) = (0xa5 & ~ 0xe2) | 0x42;  /* 0x100b90b54 */
    *(uint8_t *)(0x101c49e18 + 0x4) = 0x7f;  /* 0x100b90b60 */
    *(uint8_t *)(0x101c49e18 + 0x5) = 0x2d;  /* 0x100b90b78 */
    *(uint8_t *)(0x101c49e18 + 0x6) = 0x71;  /* 0x100b90b90 */
    *(uint8_t *)(0x101c49e18 + 0x7) = (0xc6 & ~ 0x9b) | 0x19;  /* 0x100b90bac */
    *(uint8_t *)(0x101c49e18 + 0x8) = 0x9c;  /* 0x100b90bc4 */
    *(uint8_t *)(0x101c49e18 + 0x9) = 0x84;  /* 0x100b90bd4 */
    *(uint8_t *)(0x101c49e18 + 0xa) = 0x5e;  /* 0x100b90bec */
    /* 0x100b90bfc: bfxil w16, w15, #0, #5 */
    *(uint8_t *)(0x101c49e18 + 0xb) = (0xe0 & ~ 0xe1) ^ 0x74;  /* 0x100b90c08 */
    *(uint8_t *)(0x101c49e18 + 0xc) = (0xd5 & ~ 0x3) | 0x2;  /* 0x100b90c24 */
    *(uint8_t *)(0x101c49e18 + 0xd) = 0x5;  /* 0x100b90c44 */
    *(uint8_t *)(0x101c49e18 + 0xe) = 0x77;  /* 0x100b90c5c */
    *(uint8_t *)(0x101c49e18 + 0xf) = (0xe & ~ 0x81) | 0x81;  /* 0x100b90c74 */
    *(uint8_t *)(0x101c49e18 + 0x10) = (0xa1 & ~ 0x7e) | 0x5e;  /* 0x100b90c90 */
    *(uint8_t *)(0x101c49e18 + 0x11) = 0xe2;  /* 0x100b90ca0 */
    *(uint8_t *)(0x101c49e18 + 0x12) = 0xa3 | (0x48 & ~ 0xeb);  /* 0x100b90cc0 */
    *(uint8_t *)(0x101c49e18 + 0x13) = 0xf5 & (0x4e | ~ 0xe5);  /* 0x100b90cdc */
    *(uint8_t *)(0x101c49e18 + 0x14) = (0x68 & ~ 0x29) | 0x1;  /* 0x100b90cf8 */
    *(uint8_t *)(0x101c49e18 + 0x15) = 0x39 & (0xc6 | ~ 0x1);  /* 0x100b90d10 */
    *(uint8_t *)(0x101c49e18 + 0x16) = 0xffffffffffffffa7;  /* 0x100b90d24 */
    *(uint8_t *)(0x101c49e18 + 0x17) = 0x7f;  /* 0x100b90d38 */
    *(uint8_t *)(0x101c49e18 + 0x18) = 0xfe & (0x9b | ~ 0xde);  /* 0x100b90d58 */
    *(uint8_t *)(0x101c49e18 + 0x19) = 0x33333300;  /* 0x100b90d64 */
    *(uint8_t *)(0x101c49e18) = 0x72;  /* 0x100b90d94 */
    *(uint8_t *)(0x101c49e18 + 0x1) = 0x67;  /* 0x100b90da8 */
    *(uint8_t *)(0x101c49e18 + 0x2) = (0x7d & ~ 0x43) | 0x2;  /* 0x100b90db8 */
    *(uint8_t *)(0x101c49e18 + 0x3) = 0xa0 | (0x5a & ~ 0xe2);  /* 0x100b90dcc */
    *(uint8_t *)(0x101c49e18 + 0x4) = 0x7f;  /* 0x100b90dd8 */
    *(uint8_t *)(0x101c49e18 + 0x5) = 0x0 | (0xd7 & ~ 0x5);  /* 0x100b90dfc */
    *(uint8_t *)(0x101c49e18 + 0x6) = 0x71;  /* 0x100b90e14 */
    *(uint8_t *)(0x101c49e18 + 0x7) = 0x5f;  /* 0x100b90e2c */
    *(uint8_t *)(0x101c49e18 + 0x8) = (0x8c & ~ 0x9c) | 0x10 ^ 0xb;  /* 0x100b90e50 */
    *(uint8_t *)(0x101c49e18 + 0x9) = 0xffffffffffffffce;  /* 0x100b90e68 */
    *(uint8_t *)(0x101c49e18 + 0xa) = 0x5e;  /* 0x100b90e80 */
    *(uint8_t *)(0x101c49e18 + 0xb) = (0x94 & ~ 0xe1) | 0x61;  /* 0x100b90ea4 */
    *(uint8_t *)(0x101c49e18 + 0xc) = 0xffffffffffffffd7;  /* 0x100b90eb8 */
    *(uint8_t *)(0x101c49e18 + 0xd) = 0xd8;  /* 0x100b90ed0 */
    *(uint8_t *)(0x101c49e18 + 0xe) = 0x77;  /* 0x100b90ee8 */
    *(uint8_t *)(0x101c49e18 + 0xf) = 0x8f;  /* 0x100b90efc */
    *(uint8_t *)(0x101c49e18 + 0x10) = 0xdf;  /* 0x100b90f0c */
    *(uint8_t *)(0x101c49e18 + 0x11) = 0xeb;  /* 0x100b90f24 */
    *(uint8_t *)(0x101c49e18 + 0x12) = 0x5c;  /* 0x100b90f34 */
    *(uint8_t *)(0x101c49e18 + 0x13) = 0xffffff2a;  /* 0x100b90f50 */
    *(uint8_t *)(0x101c49e18 + 0x14) = 0x69;  /* 0x100b90f68 */
    *(uint8_t *)(0x101c49e18 + 0x15) = 0xc7;  /* 0x100b90f80 */
    *(uint8_t *)(0x101c49e18 + 0x16) = 0xffffffffffffffa7;  /* 0x100b90f94 */
    *(uint8_t *)(0x101c49e18 + 0x17) = 0x87;  /* 0x100b90fb0 */
    *(uint8_t *)(0x101c49e18 + 0x18) = 0x45;  /* 0x100b90fc0 */
    *(uint8_t *)(0x101c49e18 + 0x19) = 0x33;  /* 0x100b90fdc */
    *(uint64_t *)(frame + 0x320) = ((0x359accb2 & ~ 0x21c0fa0e) | ~ 0xfe3f16f8 | ~ (0x359accb2 & ~ 0x21c0fa0e) | 0xfe3f16f8 < 0x5404205a ? 1 : 0);  /* 0x100b90ffc */
    uint64_t v12_1004 = dispatch_table_101d38f38[((0x359accb2 & ~ 0x21c0fa0e) | ~ 0xfe3f16f8 | ~ (0x359accb2 & ~ 0x21c0fa0e) | 0xfe3f16f8 < 0x5404205a ? 1 : 0)];  /* 0x100b91004 */
    goto *(v12_1004);  /* unresolved indirect jump */  /* 0x100b9100c */
    *(uint64_t *)(frame + 0x300) = 0x0;  /* 0x100b91084 */
    goto L_100b913ec;  /* dispatch[0] */  /* 0x100b91094 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100b910f0 */
    goto L_100b9110c;  /* dispatch[1] */  /* 0x100b91100 */
    _objc_release(x19);  /* 0x100b91108 */
    _objc_release(x19);  /* 0x100b91154 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x100b91158 */
    goto L_100b90004;  /* dispatch[0] */  /* 0x100b91168 */
    /* 0x100b911a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e0) = ((0xffffffe0 & ~ (0x0 & ~ 0xc9239420)) ^ 0x1201f8a0 < 0x70443d6a ? 1 : 0);  /* 0x100b911dc */
    if (((0xffffffe0 & ~ (0x0 & ~ 0xc9239420)) ^ 0x1201f8a0 < 0x70443d6a ) goto L_100b911f0;  /* 0x100b911ec */
    goto L_100b91200;  /* 0x100b911ec */
    _objc_release(0xec087a63);  /* 0x100b911f4 */
    _objc_release(x19);  /* 0x100b911fc */
    /* 0x100b9121c: umull x8, w8, w9 */
    _objc_release(0xec087a63);  /* 0x100b91250 */
    _objc_release(x19);  /* 0x100b91258 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x100b9125c */
    goto L_100b91200;  /* dispatch[1] */  /* 0x100b9126c */
    return 0;  /* 0x100b91288 */
    _objc_release(0xec087a63);  /* 0x100b91290 */
    /* 0x100b912cc: umull x8, w8, w9 */
    _objc_release(0xec087a63);  /* 0x100b912e8 */
    *(uint64_t *)(frame + 0x570) = ((0x68361858 & ~ 0x1) << 0x1 - 0x68361859 >> 0x3b == 0x859e22c9 ? 1 : 0);  /* 0x100b912ec */
    if (((0x68361858 & ~ 0x1) << 0x1 - 0x68361859 >> 0x3b == 0x859e22c9 ) goto L_100b91294;  /* 0x100b912fc */
    goto L_100b91300;  /* 0x100b912fc */
    *(uint64_t *)(frame + 0x550) = ((0xdfbfbeff & ~ 0x561dd54b) << 0x1 - 0x89a26bb4 != 0xe9f8ff13 ? 1 : 0);  /* 0x100b91358 */
    /* 0x100b913a0: umull x15, w15, w12 */
    uint64_t v15_13a4 = (0x7c6c581 & ~ 0x63ebf94b) | (0x63ebf94b & ~ 0x7c6c581) ^ (0x7c6c581 & ~ 0xa2bcd959) | (0xa2bcd959 & ~ 0x7c6c581) >> 0x3b;  /* 0x100b913a4 */
    *(uint64_t *)(frame + 0x540) = ((v15_13a4 | 0x37ec2ab9) madd (v15_13a4 & 0x37ec2ab9) + 0x3031cb7 > 0x8af44c07 ? 1 : 0);  /* 0x100b913d0 */
    if (((v15_13a4 | 0x37ec2ab9) madd (v15_13a4 & 0x37ec2ab9) + 0x3031cb7 > 0x8af44c07 ) goto L_100b9137c;  /* 0x100b913e0 */
    goto L_100b91098;  /* 0x100b913e0 */
    *(uint64_t *)(0xec087a63) = 0x1;  /* 0x100b913e8 */
    /* 0x100b9141c: umull x8, w8, w9 */
    *(uint64_t *)(0xec087a63) = 0x1;  /* 0x100b91438 */
    _dispatch_queue_attr_make_with_qos_class(0x0, 0x19, 0x0);  /* 0x100b91448 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b91450 */
    *(uint64_t *)(frame + 0x700) = 0x0;  /* 0x100b91454 */
    goto L_100b91468;  /* dispatch[0] */  /* 0x100b91464 */
    uint64_t v11_14c0 = (0x3ed135a7 & ~ 0x67cb104e) | (0x67cb104e & ~ 0x3ed135a7) ^ (0x3ed135a7 & ~ 0xceb02650) | (0xceb02650 & ~ 0x3ed135a7) | ~ (0x67cb104e | ~ 0xceb02650);  /* 0x100b914c0 */
    uint64_t v13_14fc = (v11_14c0 - 0xbf7750a4) & ~ 0x31a5f2f9 << 0x1 - (v11_14c0 - 0xbf7750a4) ^ 0x31a5f2f9 | ~ 0x1edce644 * (v11_14c0 - 0xbf7750a4) & ~ 0x31a5f2f9 << 0x1 - (v11_14c0 - 0xbf7750a4) ^ 0x31a5f2f9 & ~ 0x1edce644;  /* 0x100b914fc */
    uint64_t v11_1508 = (v11_14c0 - 0xbf7750a4) & ~ 0x31a5f2f9 << 0x1 - (v11_14c0 - 0xbf7750a4) ^ 0x31a5f2f9 | 0x1edce644 madd (v11_14c0 - 0xbf7750a4) & ~ 0x31a5f2f9 << 0x1 - (v11_14c0 - 0xbf7750a4) ^ 0x31a5f2f9 & 0x1edce644;  /* 0x100b91508 */
    *(uint64_t *)(frame + 0x6e0) = (v11_1508 > 0x75de968a ? 1 : 0);  /* 0x100b9151c */
    uint64_t v14_1554 = (0x2e0fd51 & ~ (0xc7f7c7fe & ~ 0x455441cc) | ~ 0x523dccfa) | ~ (0x2e0fd51 | ~ (0xc7f7c7fe & ~ 0x455441cc) | ~ 0x523dccfa);  /* 0x100b91554 */
    *(uint64_t *)(frame + 0x6d0) = ((0x93e05217 & ~ v14_1554) & ~ (v14_1554 & ~ 0x93e05217) < 0x78efdb60 ? 1 : 0);  /* 0x100b91570 */
    if (((0x93e05217 & ~ v14_1554) & ~ (v14_1554 & ~ 0x93e05217) < 0x78efdb60 ) goto L_100b91530;  /* 0x100b91580 */
    goto L_100b91584;  /* 0x100b91580 */
    *(uint64_t *)(frame + 0x6b0) = 0x0;  /* 0x100b915e4 */
    *(uint64_t *)(frame + 0x6a0) = ((0x1208b31c | ~ 0x6aba7f06258965bc) & ~ (0x1208b31c & ~ 0x6aba7f06258965bc) != 0x466493b1 ? 1 : 0);  /* 0x100b91630 */
    uint64_t v14_1638 = dispatch_table_101d38f98[((0x1208b31c | ~ 0x6aba7f06258965bc) & ~ (0x1208b31c & ~ 0x6aba7f06258965bc) != 0x466493b1 ? 1 : 0)];  /* 0x100b91638 */
    goto *(v14_1638);  /* unresolved indirect jump */  /* 0x100b91640 */
    uint64_t t_1650 = sub_100a136f4(0x101c49db0, 0x81, 0x0, 0xbd, 0x4d, a5);  /* 0x100b91650 */
    uint64_t t_1658 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1650);  /* 0x100b91658 */
    _objc_retainAutorelease(t_1658, 0x81, 0x0);  /* 0x100b91660 */
    uint64_t v8_16bc = ((0x8f3d34a8 & ~ 0x1ac26612679d131a) | (0x1ac26612679d131a & ~ 0x8f3d34a8) ^ 0x192cb45c + 0xfc4ca47b < 0x74745275 ? 1 : 0);  /* 0x100b916bc */
    *(uint64_t *)(frame + 0x680) = v8_16bc;  /* 0x100b916c0 */
    goto *(dispatch_101d38fa8[v8_16bc]);  /* table 101d38fa8, 64 entries; first: 0x100b916d4, 0x100b916d4, 0x100b916d4, 0x100b91738, 0x100b91780, 0x100b91780 ... */  /* 0x100b916d0 */
    /* 0x100b9170c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x670) = ((0x4f0fa13b & ~ 0x6c231f5) | (0x6c231f5 & ~ 0x4f0fa13b) madd 0xb83b613 >> 0x3e != 0xd0293ea2 ? 1 : 0);  /* 0x100b91724 */
    uint64_t v8_172c = dispatch_table_101d38fb8[((0x4f0fa13b & ~ 0x6c231f5) | (0x6c231f5 & ~ 0x4f0fa13b) madd 0xb83b613 >> 0x3e != 0xd0293ea2 ? 1 : 0)];  /* 0x100b9172c */
    goto *(v8_172c);  /* unresolved indirect jump */  /* 0x100b91734 */
    *(uint64_t *)(frame + 0x650) = 0x1;  /* 0x100b91764 */
    *(uint64_t *)(frame + 0x640) = 0x1;  /* 0x100b917b0 */
    goto L_100b917c4;  /* dispatch[1] */  /* 0x100b917c0 */
    id r_17c8 = [t_1658 UTF8String:0x0];  /* 0x100b917c8 */
    uint64_t t_17d0 = (uint64_t)_dispatch_queue_create(r_17c8, 0, 0x0);  /* 0x100b917d0 */
    *(uint64_t *)(frame + 0x620) = 0x1;  /* 0x100b9181c */
    goto L_100b9197c;  /* dispatch[1] */  /* 0x100b91830 */
    /* 0x100b91874: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x580) = 0x0;  /* 0x100b9188c */
    goto L_100b91294;  /* dispatch[0] */  /* 0x100b9189c */
    uint64_t v9_18f4 = (0x1e72a2a7 & ~ 0x15a2082a6) | (0x15a2082a6 & ~ 0x1e72a2a7) | 0xa9864e14 & ~ (0x1e72a2a7 & ~ 0x15a2082a6) | (0x15a2082a6 & ~ 0x1e72a2a7) & ~ 0xa9864e14;  /* 0x100b918f4 */
    *(uint64_t *)(frame + 0x5c0) = (v9_18f4 < 0xeb5311e4 ? 1 : 0);  /* 0x100b91908 */
    uint64_t v14_194c = (0x266933e0 & ~ 0x6158dfac) + 0xd00d83d5 ^ 0x6471cab7 + (0x266933e0 & ~ 0x6158dfac) + 0xd00d83d5 ^ 0x6471cab7 ^ 0x315cb631;  /* 0x100b9194c */
    *(uint64_t *)(frame + 0x5b0) = ((v14_194c - (0x266933e0 & ~ 0x6158dfac) + 0xd00d83d5 ^ 0x6471cab7 & ~ 0x315cb631) > 0xd1bcf891 ? 1 : 0);  /* 0x100b9195c */
    uint64_t v14_1964 = dispatch_table_101d39038[((v14_194c - (0x266933e0 & ~ 0x6158dfac) + 0xd00d83d5 ^ 0x6471cab7 & ~ 0x315cb631) > 0xd1bcf891 ? 1 : 0)];  /* 0x100b91964 */
    goto *(v14_1964);  /* unresolved indirect jump */  /* 0x100b9196c */
    _objc_release(*(uint64_t *)(0xed42138a + 0x328));  /* 0x100b91978 */
    /* 0x100b919b0: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(0xed42138a + 0x328));  /* 0x100b919d0 */
    *(uint64_t *)(frame + 0x610) = ((0x3a260ce4 / 0xf0f6f97f) + 0xaeccc7f3 | 0x2df758df >> 0x3f > 0x6c34cfbb ? 1 : 0);  /* 0x100b919d4 */
    if (((0x3a260ce4 / 0xf0f6f97f) + 0xaeccc7f3 | 0x2df758df >> 0x3f > 0x6c34cfbb ) goto L_100b91970;  /* 0x100b919e4 */
    goto L_100b9116c;  /* 0x100b919e4 */
    uint64_t v11_1a18 = (0x20cb075a & ~ 0xfdfe645b - 0xfe006a5b) + 0x101c6b000 + (0x6c34cfbb & ~ (0x20cb075a & ~ 0xfdfe645b - 0xfe006a5b) ^ 0x6c34cfbb - 0x6c34cfbb);  /* 0x100b91a18 */
    *(uint64_t *)(frame + 0x3c0) = ((v11_1a18 * 0x919d9ef6) != 0x3cedd57a ? 1 : 0);  /* 0x100b91a38 */
    if (((v11_1a18 * 0x919d9ef6) != 0x3cedd57a ) goto L_100b91a4c;  /* 0x100b91a48 */
    goto L_100b919e8;  /* 0x100b91a48 */
    *(uint64_t *)(frame + 0x3a0) = ((0x682964e3 & ~ 0xb01e787bffb7c2de) | (0xb01e787bffb7c2de & ~ 0x682964e3) < 0x3a383c26 ? 1 : 0);  /* 0x100b91aec */
    /* 0x100b91b34: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x390) = ((0x57ffd2fb & ~ 0x43fdd2eb) - 0x1d543676 - 0xe7672116 + 0x1d543676 & ~ 0xa93835ce >> 0x3e < 0x62d24d46 ? 1 : 0);  /* 0x100b91b44 */
    uint64_t v0_1b4c = dispatch_table_101d38ee8[((0x57ffd2fb & ~ 0x43fdd2eb) - 0x1d543676 - 0xe7672116 + 0x1d543676 & ~ 0xa93835ce >> 0x3e < 0x62d24d46 ? 1 : 0)];  /* 0x100b91b4c */
    goto *(v0_1b4c);  /* unresolved indirect jump */  /* 0x100b91b54 */
    uint64_t v8_1b5c = ((dispatch_table_101d38ff8[((0x3a260ce4 / 0xf0f6f97f) + 0xaeccc7f3 | 0x2df758df >> 0x3f > 0x6c34cfbb ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100b91b5c */
    *(uint64_t *)(frame + 0x380) = v8_1b5c;  /* 0x100b91b60 */
    goto *(dispatch_101d38ef8[v8_1b5c]);  /* table 101d38ef8, 64 entries; first: 0x100b91010, 0x100b9000c, 0x100b901a0, 0x100b9008c, 0x100b902fc, 0x100b901a0 ... */  /* 0x100b91b70 */
}
