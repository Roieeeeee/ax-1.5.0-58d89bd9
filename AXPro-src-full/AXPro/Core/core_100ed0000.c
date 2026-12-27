// C / non-method helpers around 0x100ed0000 (15 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100ed0138..0x100ed3138 (3072 insns) ----
uint64_t sub_100ed0138(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xde0];
    uint64_t r_14b8;
    uint64_t r_192c;
    uint64_t r_1a68;
    uint64_t r_24a8;
    uint64_t r_25b4;
    uint64_t r_2dc8;
    uint64_t r_d18;
    uint64_t r_e6c;
    uint64_t t_11e0;
    uint64_t t_11f4;
    uint64_t t_14a0;
    uint64_t t_1934;
    uint64_t t_1e44;
    uint64_t t_223c;
    uint64_t t_224c;
    uint64_t t_2260;
    uint64_t t_24b0;
    uint64_t t_25bc;
    uint64_t t_2660;
    uint64_t t_26d8;
    uint64_t t_2c6c;
    uint64_t t_2ccc;
    uint64_t t_3078;
    uint64_t t_3110;
    uint64_t t_bfc;
    uint64_t t_c08;
    uint64_t t_c10;
    uint64_t v10_243c;
    uint64_t v10_245c;
    uint64_t v10_2eec;
    uint64_t v11_8ec;
    uint64_t v11_f98;
    uint64_t v12_1cd4;
    uint64_t v13_f8c;
    uint64_t v14_1008;
    uint64_t v14_1050;
    uint64_t v14_e4c;
    uint64_t v17_aa4;
    uint64_t v22_30fc;
    uint64_t v8_1334;
    uint64_t v8_13cc;
    uint64_t v8_1490;
    uint64_t v8_1518;
    uint64_t v8_1770;
    uint64_t v8_18e4;
    uint64_t v8_1ba0;
    uint64_t v8_1f88;
    uint64_t v8_2008;
    uint64_t v8_20fc;
    uint64_t v8_2744;
    uint64_t v8_2778;
    uint64_t v8_2900;
    uint64_t v8_2968;
    uint64_t v8_2998;
    uint64_t v8_2a34;
    uint64_t v8_2aa4;
    uint64_t v8_2b04;
    uint64_t v8_2b44;
    uint64_t v8_2ba0;
    uint64_t v8_2ce8;
    uint64_t v8_2d24;
    uint64_t v8_2da0;
    uint64_t v8_2eac;
    uint64_t v8_2f64;
    uint64_t v8_2f88;
    uint64_t v8_ed0;
    uint64_t v9_1764;
    uint64_t v9_18d8;
    uint64_t v9_1a24;
    uint64_t v9_24fc;
    uint64_t v9_2b94;
    uint64_t v9_2f7c;
L_100ed0138:;
    *(uint64_t *)(frame + 0xc1fff640) = a0;  /* 0x100ed0160 */
    *(uint64_t *)(frame + 0xc1fff648) = a2;  /* 0x100ed0160 */
    *(uint64_t *)(frame + 0xc1fff630) = a1;  /* 0x100ed0164 */
    *(uint64_t *)(frame + 0xc1ffffa0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ed0174 */
    *(uint64_t *)(frame + 0xc1ffff98) = 0x101e55088;  /* 0x100ed0184 */
    *(uint64_t *)(frame + 0xc1ffff94) = 0x1;  /* 0x100ed01a4 */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x101e55098;  /* 0x100ed01b0 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0x101e550a8;  /* 0x100ed01bc */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x101e32e80;  /* 0x100ed01c8 */
    *(uint64_t *)(frame + 0xc1ffff64) = 0x139;  /* 0x100ed01d0 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x101e550b8;  /* 0x100ed01dc */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x101e550c8;  /* 0x100ed01e8 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x101e550d8;  /* 0x100ed01f4 */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101e32e80;  /* 0x100ed01f8 */
    *(uint64_t *)(frame + 0xc1ffff24) = 0x13d;  /* 0x100ed0200 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x101e550e8;  /* 0x100ed020c */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101e550f8;  /* 0x100ed0218 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101e55108;  /* 0x100ed0224 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101e55118;  /* 0x100ed0230 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101e55128;  /* 0x100ed023c */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101e55138;  /* 0x100ed0248 */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101e55148;  /* 0x100ed0254 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101e55158;  /* 0x100ed0260 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101e55168;  /* 0x100ed026c */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101e55178;  /* 0x100ed0278 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101e55188;  /* 0x100ed0284 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101e55198;  /* 0x100ed0290 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101e551a8;  /* 0x100ed029c */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101e551b8;  /* 0x100ed02a8 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101e551c8;  /* 0x100ed02b4 */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101e551d8;  /* 0x100ed02c0 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101e32e80;  /* 0x100ed02c4 */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x192;  /* 0x100ed02cc */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101e551e8;  /* 0x100ed02d8 */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101e551f8;  /* 0x100ed02e4 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101e55208;  /* 0x100ed02f0 */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101e55218;  /* 0x100ed02fc */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101e55228;  /* 0x100ed0308 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101e55238;  /* 0x100ed0314 */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101e55248;  /* 0x100ed0320 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101e55258;  /* 0x100ed032c */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101e55268;  /* 0x100ed0338 */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101e32e80;  /* 0x100ed033c */
    *(uint64_t *)(frame + 0xc1fffd74) = 0x15f;  /* 0x100ed0344 */
    *(uint64_t *)(frame + 0xc1fffd68) = 0x101e55278;  /* 0x100ed0350 */
    *(uint64_t *)(frame + 0xc1fffd58) = 0x101e55288;  /* 0x100ed035c */
    *(uint64_t *)(frame + 0xc1fffd48) = 0x101e32e80;  /* 0x100ed0360 */
    *(uint64_t *)(frame + 0xc1fffd44) = 0x162;  /* 0x100ed0368 */
    *(uint64_t *)(frame + 0xc1fffd38) = 0x101e55298;  /* 0x100ed0374 */
    *(uint64_t *)(frame + 0xc1fffd28) = 0x101e552a8;  /* 0x100ed0380 */
    *(uint64_t *)(frame + 0xc1fffd18) = 0x101e552b8;  /* 0x100ed038c */
    *(uint64_t *)(frame + 0xc1fffd08) = 0x101e552c8;  /* 0x100ed0398 */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0x101e552d8;  /* 0x100ed03a4 */
    *(uint64_t *)(frame + 0xc1fffce8) = 0x101e552e8;  /* 0x100ed03b0 */
    *(uint64_t *)(frame + 0xc1fffcd8) = 0x101e552f8;  /* 0x100ed03bc */
    *(uint64_t *)(frame + 0xc1fffcc8) = 0x101e55308;  /* 0x100ed03c8 */
    *(uint64_t *)(frame + 0xc1fffcb8) = 0x101e55318;  /* 0x100ed03d4 */
    *(uint64_t *)(frame + 0xc1fffca8) = 0x101e55328;  /* 0x100ed03e0 */
    *(uint64_t *)(frame + 0xc1fffc98) = 0x101e55338;  /* 0x100ed03ec */
    *(uint64_t *)(frame + 0xc1fffc88) = 0x101e55348;  /* 0x100ed03f8 */
    *(uint64_t *)(frame + 0xc1fffc78) = 0x101e55358;  /* 0x100ed0404 */
    *(uint64_t *)(frame + 0xc1fffc68) = 0x101e55368;  /* 0x100ed0410 */
    *(uint64_t *)(frame + 0xc1fffc58) = 0x101e55378;  /* 0x100ed041c */
    *(uint64_t *)(frame + 0xc1fffc48) = 0x101e55388;  /* 0x100ed0428 */
    *(uint64_t *)(frame + 0xc1fffc38) = 0x101e55398;  /* 0x100ed0434 */
    *(uint64_t *)(frame + 0xc1fffc28) = 0x101e553a8;  /* 0x100ed0440 */
    *(uint64_t *)(frame + 0xc1fffc18) = 0x101e32e80;  /* 0x100ed0444 */
    *(uint64_t *)(frame + 0xc1fffc14) = 0x192;  /* 0x100ed0448 */
    *(uint64_t *)(frame + 0xc1fffc08) = 0x101e32e80;  /* 0x100ed044c */
    *(uint64_t *)(frame + 0xc1fffc04) = 0x18e;  /* 0x100ed0454 */
    *(uint64_t *)(frame + 0xc1fffbf8) = 0x101e32e80;  /* 0x100ed0458 */
    *(uint64_t *)(frame + 0xc1fffbf4) = 0x17d;  /* 0x100ed0460 */
    *(uint64_t *)(frame + 0xc1fffbe8) = 0x101e32e80;  /* 0x100ed0464 */
    *(uint64_t *)(frame + 0xc1fffbe4) = 0x17d;  /* 0x100ed0468 */
    *(uint64_t *)(frame + 0xc1fffbd8) = 0x101e32e80;  /* 0x100ed046c */
    *(uint64_t *)(frame + 0xc1fffbd4) = 0x17d;  /* 0x100ed0470 */
    *(uint64_t *)(frame + 0xc1fffbc8) = 0x101e553b8;  /* 0x100ed047c */
    *(uint64_t *)(frame + 0xc1fffbb8) = 0x101e553c8;  /* 0x100ed0488 */
    *(uint64_t *)(frame + 0xc1fffba8) = 0x101e32e80;  /* 0x100ed048c */
    *(uint64_t *)(frame + 0xc1fffba4) = 0x18e;  /* 0x100ed0490 */
    *(uint64_t *)(frame + 0xc1fffb98) = 0x101e553d8;  /* 0x100ed04a4 */
    *(uint64_t *)(frame + 0xc1fffb88) = 0x101e553e8;  /* 0x100ed04a8 */
    *(uint64_t *)(frame + 0xc1fffb78) = 0x101e553f8;  /* 0x100ed04bc */
    *(uint64_t *)(frame + 0xc1fffb68) = 0x101e55408;  /* 0x100ed04c0 */
    *(uint64_t *)(frame + 0xc1fffb58) = 0x101e55418;  /* 0x100ed04d4 */
    *(uint64_t *)(frame + 0xc1fffb48) = 0x101e55428;  /* 0x100ed04d8 */
    *(uint64_t *)(frame + 0xc1fffb38) = 0x101e55438;  /* 0x100ed04ec */
    *(uint64_t *)(frame + 0xc1fffb28) = 0x101e55448;  /* 0x100ed04f0 */
    *(uint64_t *)(frame + 0xc1fffb18) = 0x101e32e80;  /* 0x100ed04f4 */
    *(uint64_t *)(frame + 0xc1fffb14) = 0x18f;  /* 0x100ed0504 */
    *(uint64_t *)(frame + 0xc1fffb08) = 0x101e55458;  /* 0x100ed0508 */
    *(uint64_t *)(frame + 0xc1fffaf8) = 0x101e55468;  /* 0x100ed0514 */
    *(uint64_t *)(frame + 0xc1fffae8) = 0x101e32e80;  /* 0x100ed0518 */
    *(uint64_t *)(frame + 0xc1fffae4) = 0x18f;  /* 0x100ed051c */
    *(uint64_t *)(frame + 0xc1fffad8) = 0x101e32e80;  /* 0x100ed0520 */
    *(uint64_t *)(frame + 0xc1fffad4) = 0x192;  /* 0x100ed0524 */
    *(uint64_t *)(frame + 0xc1fffac8) = 0x101e55478;  /* 0x100ed0530 */
    *(uint64_t *)(frame + 0xc1fffab8) = 0x101e55488;  /* 0x100ed053c */
    *(uint64_t *)(frame + 0xc1fffaa8) = 0x101e32e80;  /* 0x100ed0540 */
    *(uint64_t *)(frame + 0xc1fffaa4) = 0x195;  /* 0x100ed0548 */
    *(uint64_t *)(frame + 0xc1fffa98) = 0x101e55498;  /* 0x100ed0554 */
    *(uint64_t *)(frame + 0xc1fffa88) = 0x101e554a8;  /* 0x100ed0560 */
    *(uint64_t *)(frame + 0xc1fffa78) = 0x101e32e80;  /* 0x100ed0564 */
    *(uint64_t *)(frame + 0xc1fffa74) = 0x1b3;  /* 0x100ed056c */
    *(uint64_t *)(frame + 0xc1fffa68) = 0x101e554b8;  /* 0x100ed0578 */
    *(uint64_t *)(frame + 0xc1fffa58) = 0x101e554c8;  /* 0x100ed0584 */
    *(uint64_t *)(frame + 0xc1fffa48) = 0x101e554d8;  /* 0x100ed0590 */
    *(uint64_t *)(frame + 0xc1fffa38) = 0x101e554e8;  /* 0x100ed059c */
    *(uint64_t *)(frame + 0xc1fffa28) = 0x101e554f8;  /* 0x100ed05a8 */
    *(uint64_t *)(frame + 0xc1fffa18) = 0x101e55508;  /* 0x100ed05b4 */
    *(uint64_t *)(frame + 0xc1fffa08) = 0x101e32e80;  /* 0x100ed05b8 */
    *(uint64_t *)(frame + 0xc1fffa04) = 0x1b0;  /* 0x100ed05c0 */
    *(uint64_t *)(frame + 0xc1fff9f8) = 0x101e55518;  /* 0x100ed05cc */
    *(uint64_t *)(frame + 0xc1fff9e8) = 0x101e32e80;  /* 0x100ed05d0 */
    *(uint64_t *)(frame + 0xc1fff9e4) = 0x1b3;  /* 0x100ed05dc */
    *(uint64_t *)(frame + 0xc1fff9d8) = 0x101e55528;  /* 0x100ed05e0 */
    *(uint64_t *)(frame + 0xc1fff9c8) = 0x101e55538;  /* 0x100ed05f4 */
    *(uint64_t *)(frame + 0xc1fff9b8) = 0x101e55548;  /* 0x100ed05f8 */
    *(uint64_t *)(frame + 0xc1fff9a8) = 0x101e32e80;  /* 0x100ed05fc */
    *(uint64_t *)(frame + 0xc1fff9a4) = 0x1a6;  /* 0x100ed060c */
    *(uint64_t *)(frame + 0xc1fff998) = 0x101e55558;  /* 0x100ed0610 */
    *(uint64_t *)(frame + 0xc1fff988) = 0x101e55568;  /* 0x100ed061c */
    *(uint64_t *)(frame + 0xc1fff978) = 0x101e32e80;  /* 0x100ed0620 */
    *(uint64_t *)(frame + 0xc1fff974) = 0x1a6;  /* 0x100ed0624 */
    *(uint64_t *)(frame + 0xc1fff968) = 0x101e55578;  /* 0x100ed0630 */
    *(uint64_t *)(frame + 0xc1fff958) = 0x101e55588;  /* 0x100ed063c */
    *(uint64_t *)(frame + 0xc1fff948) = 0x101e32e80;  /* 0x100ed0640 */
    *(uint64_t *)(frame + 0xc1fff944) = 0x1a9;  /* 0x100ed0648 */
    *(uint64_t *)(frame + 0xc1fff938) = 0x101e55598;  /* 0x100ed0654 */
    *(uint64_t *)(frame + 0xc1fff928) = 0x101e555a8;  /* 0x100ed0660 */
    *(uint64_t *)(frame + 0xc1fff918) = 0x101e555b8;  /* 0x100ed066c */
    *(uint64_t *)(frame + 0xc1fff908) = 0x101e32e80;  /* 0x100ed0670 */
    *(uint64_t *)(frame + 0xc1fff904) = 0x1ad;  /* 0x100ed0678 */
    *(uint64_t *)(frame + 0xc1fff8f8) = 0x101e555c8;  /* 0x100ed0684 */
    *(uint64_t *)(frame + 0xc1fff8e8) = 0x101e555d8;  /* 0x100ed0690 */
    *(uint64_t *)(frame + 0xc1fff8d8) = 0x101e32e80;  /* 0x100ed0694 */
    *(uint64_t *)(frame + 0xc1fff8d4) = 0x1b0;  /* 0x100ed0698 */
    *(uint64_t *)(frame + 0xc1fff8c8) = 0x101e555e8;  /* 0x100ed06a4 */
    *(uint64_t *)(frame + 0xc1fff8b8) = 0x101e555f8;  /* 0x100ed06b0 */
    *(uint64_t *)(frame + 0xc1fff8a8) = 0x101e55608;  /* 0x100ed06bc */
    *(uint64_t *)(frame + 0xc1fff898) = 0x101e55618;  /* 0x100ed06c8 */
    *(uint64_t *)(frame + 0xc1fff888) = 0x101e32e80;  /* 0x100ed06cc */
    *(uint64_t *)(frame + 0xc1fff884) = 0x137;  /* 0x100ed06d4 */
    *(uint64_t *)(frame + 0xc1fff878) = 0x101e32e80;  /* 0x100ed06d8 */
    *(uint64_t *)(frame + 0xc1fff874) = 0x13a;  /* 0x100ed06e0 */
    *(uint64_t *)(frame + 0xc1fff868) = 0x101e32e80;  /* 0x100ed06e4 */
    *(uint64_t *)(frame + 0xc1fff864) = 0x13f;  /* 0x100ed06ec */
    *(uint64_t *)(frame + 0xc1fff858) = 0x101e32e80;  /* 0x100ed06f0 */
    *(uint64_t *)(frame + 0xc1fff854) = 0x143;  /* 0x100ed06f8 */
    *(uint64_t *)(frame + 0xc1fff848) = 0x101e32e80;  /* 0x100ed06fc */
    *(uint64_t *)(frame + 0xc1fff844) = 0x146;  /* 0x100ed0704 */
    *(uint64_t *)(frame + 0xc1fff838) = 0x101e32e80;  /* 0x100ed0708 */
    *(uint64_t *)(frame + 0xc1fff834) = 0x149;  /* 0x100ed0710 */
    *(uint64_t *)(frame + 0xc1fff828) = 0x101e32e80;  /* 0x100ed0714 */
    *(uint64_t *)(frame + 0xc1fff824) = 0x14c;  /* 0x100ed071c */
    *(uint64_t *)(frame + 0xc1fff818) = 0x101e32e80;  /* 0x100ed0720 */
    *(uint64_t *)(frame + 0xc1fff814) = 0x14f;  /* 0x100ed0728 */
    *(uint64_t *)(frame + 0xc1fff808) = 0x101e32e80;  /* 0x100ed072c */
    *(uint64_t *)(frame + 0xc1fff804) = 0x153;  /* 0x100ed0734 */
    *(uint64_t *)(frame + 0xc1fff7f8) = 0x101e32e80;  /* 0x100ed0738 */
    *(uint64_t *)(frame + 0xc1fff7f4) = 0x156;  /* 0x100ed0740 */
    *(uint64_t *)(frame + 0xc1fff7e8) = 0x101e32e80;  /* 0x100ed0744 */
    *(uint64_t *)(frame + 0xc1fff7e4) = 0x159;  /* 0x100ed074c */
    *(uint64_t *)(frame + 0xc1fff7d8) = 0x101e32e80;  /* 0x100ed0750 */
    *(uint64_t *)(frame + 0xc1fff7d4) = 0x15c;  /* 0x100ed0758 */
    *(uint64_t *)(frame + 0xc1fff7c8) = 0x101e32e80;  /* 0x100ed075c */
    *(uint64_t *)(frame + 0xc1fff7c4) = 0x160;  /* 0x100ed0764 */
    *(uint64_t *)(frame + 0xc1fff7b8) = 0x101e32e80;  /* 0x100ed0768 */
    *(uint64_t *)(frame + 0xc1fff7b4) = 0x163;  /* 0x100ed0770 */
    *(uint64_t *)(frame + 0xc1fff7a8) = 0x101e32e80;  /* 0x100ed0774 */
    *(uint64_t *)(frame + 0xc1fff7a4) = 0x166;  /* 0x100ed077c */
    *(uint64_t *)(frame + 0xc1fff798) = 0x101e32e80;  /* 0x100ed0780 */
    *(uint64_t *)(frame + 0xc1fff794) = 0x16a;  /* 0x100ed0788 */
    *(uint64_t *)(frame + 0xc1fff788) = 0x101e32e80;  /* 0x100ed078c */
    *(uint64_t *)(frame + 0xc1fff784) = 0x16d;  /* 0x100ed0794 */
    *(uint64_t *)(frame + 0xc1fff778) = 0x101e32e80;  /* 0x100ed0798 */
    *(uint64_t *)(frame + 0xc1fff774) = 0x170;  /* 0x100ed07a0 */
    *(uint64_t *)(frame + 0xc1fff768) = 0x101e32e80;  /* 0x100ed07a4 */
    *(uint64_t *)(frame + 0xc1fff764) = 0x173;  /* 0x100ed07ac */
    *(uint64_t *)(frame + 0xc1fff758) = 0x101e32e80;  /* 0x100ed07b0 */
    *(uint64_t *)(frame + 0xc1fff754) = 0x176;  /* 0x100ed07b8 */
    *(uint64_t *)(frame + 0xc1fff748) = 0x101e32e80;  /* 0x100ed07bc */
    *(uint64_t *)(frame + 0xc1fff744) = 0x17e;  /* 0x100ed07c4 */
    *(uint64_t *)(frame + 0xc1fff738) = 0x101e32e80;  /* 0x100ed07c8 */
    *(uint64_t *)(frame + 0xc1fff734) = 0x182;  /* 0x100ed07d0 */
    *(uint64_t *)(frame + 0xc1fff728) = 0x101e32e80;  /* 0x100ed07d4 */
    *(uint64_t *)(frame + 0xc1fff724) = 0x185;  /* 0x100ed07dc */
    *(uint64_t *)(frame + 0xc1fff718) = 0x101e32e80;  /* 0x100ed07e0 */
    *(uint64_t *)(frame + 0xc1fff714) = 0x188;  /* 0x100ed07e8 */
    *(uint64_t *)(frame + 0xc1fff708) = 0x101e32e80;  /* 0x100ed07ec */
    *(uint64_t *)(frame + 0xc1fff704) = 0x18c;  /* 0x100ed07f4 */
    *(uint64_t *)(frame + 0xc1fff6f8) = 0x101e32e80;  /* 0x100ed07f8 */
    *(uint64_t *)(frame + 0xc1fff6f4) = 0x190;  /* 0x100ed0800 */
    *(uint64_t *)(frame + 0xc1fff6e8) = 0x101e32e80;  /* 0x100ed0804 */
    *(uint64_t *)(frame + 0xc1fff6e4) = 0x193;  /* 0x100ed080c */
    *(uint64_t *)(frame + 0xc1fff6d8) = 0x101e32e80;  /* 0x100ed0810 */
    *(uint64_t *)(frame + 0xc1fff6d4) = 0x196;  /* 0x100ed0818 */
    *(uint64_t *)(frame + 0xc1fff6c8) = 0x101e32e80;  /* 0x100ed081c */
    *(uint64_t *)(frame + 0xc1fff6c4) = 0x199;  /* 0x100ed0824 */
    *(uint64_t *)(frame + 0xc1fff6b8) = 0x101e32e80;  /* 0x100ed0828 */
    *(uint64_t *)(frame + 0xc1fff6b4) = 0x1a0;  /* 0x100ed0830 */
    *(uint64_t *)(frame + 0xc1fff6a8) = 0x101e32e80;  /* 0x100ed0834 */
    *(uint64_t *)(frame + 0xc1fff6a4) = 0x1a4;  /* 0x100ed083c */
    *(uint64_t *)(frame + 0xc1fff698) = 0x101e32e80;  /* 0x100ed0840 */
    *(uint64_t *)(frame + 0xc1fff694) = 0x1a7;  /* 0x100ed0848 */
    *(uint64_t *)(frame + 0xc1fff688) = 0x101e32e80;  /* 0x100ed084c */
    *(uint64_t *)(frame + 0xc1fff684) = 0x1ab;  /* 0x100ed0854 */
    *(uint64_t *)(frame + 0xc1fff678) = 0x101e32e80;  /* 0x100ed0858 */
    *(uint64_t *)(frame + 0xc1fff674) = 0x1ae;  /* 0x100ed0860 */
    *(uint64_t *)(frame + 0xc1fff668) = 0x101e32e80;  /* 0x100ed0864 */
    *(uint64_t *)(frame + 0xc1fff664) = 0x1b1;  /* 0x100ed086c */
    *(uint64_t *)(frame + 0xc1fff658) = 0x101e32e80;  /* 0x100ed0870 */
    *(uint64_t *)(frame + 0xc1fff654) = 0x1b4;  /* 0x100ed0878 */
    goto L_100ed0884;  /* dispatch[1] */  /* 0x100ed0880 */
    uint64_t v11_8ec = (0xd9a04e47 & ~ 0x9f56d9a) * 0xb30659fa | 0xe5a3bf29 madd (0xd9a04e47 & ~ 0x9f56d9a) * 0xb30659fa & 0xe5a3bf29 & 0x1336fac4;  /* 0x100ed08ec */
    *(uint64_t *)(frame + 0xc1ffff84) = (v11_8ec > 0x29070b6 ? 1 : 0);  /* 0x100ed0900 */
    if ((v11_8ec > 0x29070b6 ) goto L_100ed0a14;  /* 0x100ed0950 */
    goto L_100ed0954;  /* 0x100ed0950 */
    *(uint8_t *)(0x101e25465) = 0x2e;  /* 0x100ed095c */
    *(uint8_t *)(0x101e25465 + 0x1) = 0xd1;  /* 0x100ed0968 */
    *(uint8_t *)(0x101e25465 + 0x2) = 0x0;  /* 0x100ed0978 */
    *(uint8_t *)(0x101e2545c) = 0xbbbbbb2f;  /* 0x100ed0984 */
    *(uint8_t *)(0x101e2545c + 0x1) = 0x3e;  /* 0x100ed0998 */
    *(uint8_t *)(0x101e25460) = 0x2e;  /* 0x100ed09a8 */
    *(uint8_t *)(0x101e25460 + 0x1) = 0x60;  /* 0x100ed09bc */
    *(uint8_t *)(0x101e25455) = 0x58;  /* 0x100ed09d4 */
    *(uint8_t *)(0x101e25455 + 0x1) = 0x41;  /* 0x100ed09e0 */
    *(uint8_t *)(0x101e25455 + 0x2) = 0x54;  /* 0x100ed09f0 */
    *(uint8_t *)(0x101e25455 + 0x3) = 0x48;  /* 0x100ed0a00 */
    *(uint8_t *)(0x101e25455 + 0x4) = 0x0;  /* 0x100ed0a10 */
    *(uint8_t *)(0x101e25465) = 0x2e;  /* 0x100ed0a40 */
    *(uint8_t *)(0x101e25465 + 0x1) = 0xffffffffffffffff;  /* 0x100ed0a5c */
    *(uint8_t *)(0x101e25465 + 0x2) = (0x15 & ~ 0x2f) | 0x2a ^ 0x3a;  /* 0x100ed0a84 */
    *(uint8_t *)(0x101e2545c) = 0xbbbbbb2f;  /* 0x100ed0a98 */
    uint64_t v17_aa4 = (0xfdb91be2 | ~ (0xe0750f25 / 0xf70700a5) | 0xabc35c0a madd (0xe0750f25 / 0xf70700a5) & 0xabc35c0a + 0xf9c274a8) & ~ (0xfdb91be2 & ~ (0xe0750f25 / 0xf70700a5) | 0xabc35c0a madd (0xe0750f25 / 0xf70700a5) & 0xabc35c0a + 0xf9c274a8);  /* 0x100ed0aa4 */
    *(uint8_t *)(0x101e2545c + 0x1) = (0x3e & ~ 0x3e) | 0x0;  /* 0x100ed0ac8 */
    *(uint8_t *)(0x101e25460) = 0x2f;  /* 0x100ed0ae0 */
    *(uint8_t *)(0x101e25460 + 0x1) = 0x0;  /* 0x100ed0aec */
    *(uint8_t *)(0x101e25455) = 0x50;  /* 0x100ed0afc */
    *(uint8_t *)(0x101e25455 + 0x1) = 0x7f;  /* 0x100ed0b10 */
    *(uint8_t *)(0x101e25455 + 0x2) = 0x54;  /* 0x100ed0b20 */
    *(uint8_t *)(0x101e25455 + 0x3) = (0xad & ~ 0xe5) | 0x40;  /* 0x100ed0b3c */
    *(uint8_t *)(0x101e25455 + 0x4) = 0x5d;  /* 0x100ed0b50 */
    *(uint64_t *)(frame + 0xc1ffff74) = (v17_aa4 < 0xc9bab793 ? 1 : 0);  /* 0x100ed0b54 */
    if ((v17_aa4 < 0xc9bab793 ) goto L_100ed0a14;  /* 0x100ed0b64 */
    goto L_100ed0b68;  /* 0x100ed0b64 */
    /* 0x100ed0b84: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc1ffff54) = 0x0;  /* 0x100ed0ba4 */
    goto L_100ed3088;  /* dispatch[0] */  /* 0x100ed0bc0 */
    *(uint64_t *)(frame + 0xc1ffff34) = (a2 == 0x0 ? 1 : 0);  /* 0x100ed0bd8 */
    if ((a2 == 0x0 ) goto L_100ed0bf4;  /* 0x100ed0bec */
    goto L_100ed0bf0;  /* 0x100ed0bec */
    *(uint64_t *)(a2) = 0;  /* 0x100ed0bf0 */
    uint64_t t_bfc = (uint64_t)_objc_retain(0x1020823c8);  /* 0x100ed0bfc */
    uint64_t t_c08 = (uint64_t)_objc_retain(x28);  /* 0x100ed0c08 */
    uint64_t t_c10 = sub_100eed1c8(0x1020823c8, 0x101e25455, dispatch_table_101e550a8[(v17_aa4 < 0xc9bab793 ? 1 : 0)], 0x5d, 0x52, frame + 0xc1fff6d8);  /* 0x100ed0c10 */
    *(uint64_t *)(frame + 0xc1ffff14) = ((0xb0ffeb9b & ~ 0xa3099e75) | ~ 0x68224d8d + 0xc6592232 | 0x68b02255 == 0xb1386531 ? 1 : 0);  /* 0x100ed0c78 */
    /* 0x100ed0cb0: umull x15, w14, w10 */
    /* 0x100ed0cc4: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0xc1ffff04) = (0x4ca24cb0 < (0x4e82f943 | (0x9cf9aab7 / 0x701aebcf) - 0x0 + 0x0) - 0x0 + 0x0 ? 1 : 0);  /* 0x100ed0cdc */
    if ((0x4ca24cb0 < (0x4e82f943 | (0x9cf9aab7 / 0x701aebcf) - 0x0 + 0x0) - 0x0 + 0x0 ) goto L_100ed0ca4;  /* 0x100ed0cec */
    goto L_100ed0cf0;  /* 0x100ed0cec */
    *(uint64_t *)(frame + 0xc1fff638) = 0;  /* 0x100ed0cf0 */
    *(uint64_t *)(frame + 0xc1fffef4) = t_c10;  /* 0x100ed0cf4 */
    goto *(dispatch_101e55108[t_c10]);  /* table 101e55108, 64 entries; first: 0x100ed2090, 0x100ed0d08, 0x100ed0d6c, 0x100ed0d6c, 0x100ed0d6c, 0x100ed0dd0 ... */  /* 0x100ed0d04 */
    id r_d18 = objc_msgSend(x28, x21);  /* 0x100ed0d18 */
    /* 0x100ed0d40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1fffee4) = 0x0;  /* 0x100ed0d58 */
    goto L_100ed0d6c;  /* dispatch[0] */  /* 0x100ed0d68 */
    *(uint64_t *)(frame + 0xc1fffed4) = 0x1;  /* 0x100ed0dbc */
    goto L_100ed0dd0;  /* dispatch[1] */  /* 0x100ed0dcc */
    *(uint64_t *)(frame + 0xc1fff638) = 0;  /* 0x100ed0dd0 */
    *(uint64_t *)(frame + 0xc1fffec4) = (r_d18 == 0x0 ? 1 : 0);  /* 0x100ed0ddc */
    if ((r_d18 == 0x0 ) goto L_100ed2090;  /* 0x100ed0dec */
    goto L_100ed0df0;  /* 0x100ed0dec */
    *(uint64_t *)(frame + 0xc1fffeb4) = 0;  /* 0x100ed0e08 */
    uint64_t v14_e4c = ((0x75c7f3ff | ~ 0x6331e27e) - 0x10af2128 | ~ 0x7a30c138 & ~ (0x75c7f3ff | ~ 0x6331e27e) - 0x10af2128 & 0x7a30c138 < 0x1907e8a4 ? 1 : 0);  /* 0x100ed0e4c */
    *(uint64_t *)(frame + 0xc1fffea4) = v14_e4c;  /* 0x100ed0e50 */
    goto *(dispatch_101e55158[v14_e4c]);  /* table 101e55158, 64 entries; first: 0x100ed0e64, 0x100ed0e1c, 0x100ed0ef0, 0x100ed0edc, 0x100ed0f04, 0x100ed0ef0 ... */  /* 0x100ed0e60 */
    id r_e6c = objc_msgSend(x28, x21);  /* 0x100ed0e6c */
    *(uint64_t *)(frame + 0xc1fffe94) = ((0x87e825c4 / 0x2ac3910c) - 0x10bb1b42 - 0x28fe5edd + 0x61d44040 & 0x30a43605 < 0x62f482c2 ? 1 : 0);  /* 0x100ed0ec8 */
    uint64_t v8_ed0 = dispatch_table_101e55168[((0x87e825c4 / 0x2ac3910c) - 0x10bb1b42 - 0x28fe5edd + 0x61d44040 & 0x30a43605 < 0x62f482c2 ? 1 : 0)];  /* 0x100ed0ed0 */
    goto *(v8_ed0);  /* unresolved indirect jump */  /* 0x100ed0ed8 */
    *(uint64_t *)(frame + 0xc1fffe84) = 0;  /* 0x100ed0edc */
    goto *(0x8008674400ed0f04);  /* unresolved indirect jump */  /* 0x100ed0eec */
    *(uint64_t *)(frame + 0xc1fffe84) = 0;  /* 0x100ed0ef0 */
    goto *(0x8008674400ed0f04);  /* unresolved indirect jump */  /* 0x100ed0f00 */
    *(uint64_t *)(frame + 0xc1fff638) = 0;  /* 0x100ed0f04 */
    *(uint64_t *)(frame + 0xc1fffe74) = (r_e6c > 0x800 ? 1 : 0);  /* 0x100ed0f10 */
    if ((r_e6c > 0x800 ) goto L_100ed2090;  /* 0x100ed0f20 */
    goto L_100ed0f24;  /* 0x100ed0f20 */
    uint64_t v13_f8c = (0x256ff4d6 & ~ 0xee773eff) | 0xca100a29 + 0xce348b30 | ~ 0xb293bd1 * (0x256ff4d6 & ~ 0xee773eff) | 0xca100a29 + 0xce348b30 & ~ 0xb293bd1;  /* 0x100ed0f8c */
    uint64_t v11_f98 = (0x256ff4d6 & ~ 0xee773eff) | 0xca100a29 + 0xce348b30 | 0xb293bd1 madd (0x256ff4d6 & ~ 0xee773eff) | 0xca100a29 + 0xce348b30 & 0xb293bd1;  /* 0x100ed0f98 */
    *(uint64_t *)(frame + 0xc1fffe64) = (v11_f98 == 0xce4e476d ? 1 : 0);  /* 0x100ed0fac */
    if ((v11_f98 == 0xce4e476d ) goto L_100ed1014;  /* 0x100ed0fc8 */
    goto L_100ed0fcc;  /* 0x100ed0fc8 */
    /* 0x100ed0fd4: eon w14, w14, w15 */
    /* 0x100ed0fdc: eon w15, w14, w10 */
    *(uint64_t *)(frame + 0xc1fffe54) = ((0x74e4bdd2 | ~ (0x65743d8 & ~ 0x8c10ab85)) & ~ 0x6424ee9f - 0x8b396bbd != 0x35bad5aa ? 1 : 0);  /* 0x100ed1000 */
    uint64_t v14_1008 = dispatch_table_101e551a8[((0x74e4bdd2 | ~ (0x65743d8 & ~ 0x8c10ab85)) & ~ 0x6424ee9f - 0x8b396bbd != 0x35bad5aa ? 1 : 0)];  /* 0x100ed1008 */
    goto *(v14_1008);  /* unresolved indirect jump */  /* 0x100ed1010 */
    /* 0x100ed101c: eon w14, w14, w15 */
    /* 0x100ed1024: eon w15, w14, w10 */
    *(uint64_t *)(frame + 0xc1fffe54) = ((0x74e4bdd2 | ~ (0x65743d8 & ~ 0x8c10ab85)) & ~ 0x6424ee9f - 0x8b396bbd != 0x35bad5aa ? 1 : 0);  /* 0x100ed1048 */
    uint64_t v14_1050 = dispatch_table_101e551a8[((0x74e4bdd2 | ~ (0x65743d8 & ~ 0x8c10ab85)) & ~ 0x6424ee9f - 0x8b396bbd != 0x35bad5aa ? 1 : 0)];  /* 0x100ed1050 */
    goto *(v14_1050);  /* unresolved indirect jump */  /* 0x100ed1058 */
    [x28 hasPrefix:0x101e25490];  /* 0x100ed1068 */
    *(uint64_t *)(frame + 0xc1fffe44) = ((0x958c5863 / 0xb55908e4) madd 0xd5b835e2 < 0xaceff720 ? 1 : 0);  /* 0x100ed10b4 */
    /* 0x100ed10f0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffe34) = ((0x0 & ~ 0xd16bb8d9) | ~ (0x0 | ~ 0xd16bb8d9) + 0x6a773e5 < 0xd0ad768d ? 1 : 0);  /* 0x100ed1110 */
    if (((0x0 & ~ 0xd16bb8d9) | ~ (0x0 | ~ 0xd16bb8d9) + 0x6a773e5 < 0xd0ad768d ) goto L_100ed10d0;  /* 0x100ed1120 */
    goto L_100ed1124;  /* 0x100ed1120 */
    *(uint64_t *)(frame + 0xc1fff638) = 0;  /* 0x100ed1124 */
    *(uint64_t *)(frame + 0xc1fffe24) = 0;  /* 0x100ed1128 */
    goto *(dispatch_101e551d8[0]);  /* table 101e551d8, 64 entries; first: 0x100ed113c, 0x100ed2090, 0x100ed2410, 0x100ed2410, 0x100ed249c, 0x100ed2410 ... */  /* 0x100ed1138 */
    /* 0x100ed1168: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffe04) = 0x1;  /* 0x100ed11a8 */
    goto L_100ed2410;  /* dispatch[1] */  /* 0x100ed11b8 */
L_100ed11bc:;
    goto L_100ed2ab8;  /* 0x100ed11c0 */
L_100ed11c4:;
    _objc_release(x22);  /* 0x100ed11cc */
    _objc_release(*(uint64_t *)(x21 + 0x20));  /* 0x100ed11d4 */
    uint64_t t_11e0 = (uint64_t)__Block_object_dispose(x22, 0x8, 0x101e25490);  /* 0x100ed11e0 */
    _objc_release(*(uint64_t *)(x22 + 0x28));  /* 0x100ed11e8 */
    uint64_t t_11f4 = (uint64_t)__Block_object_dispose(x28, 0x8, 0x101e25490);  /* 0x100ed11f4 */
    _objc_release(0);  /* 0x100ed11fc */
    goto L_100ed2be4;  /* 0x100ed1200 */
L_100ed1204:;
    /* ldr w8, [x28 + 0xe28] (untracked base) */
    *(uint64_t *)(frame + 0xc1fff964) = ((x0 - (*(uint32_t *)(0xd0ad768d + 0xe2c))) madd 0x833dbebf > 0xb04cac8 ? 1 : 0);  /* 0x100ed1244 */
    if (((x0 - (*(uint32_t *)(0xd0ad768d + 0xe2c))) madd 0x833dbebf > 0xb04cac8 ) goto L_100ed2fd0;  /* 0x100ed1254 */
    goto L_100ed2fc4;  /* 0x100ed1254 */
L_100ed1258:;
    *(uint64_t *)(frame + 0xc1fffd54) = 0x1;  /* 0x100ed12ac */
    goto L_100ed12d4;  /* dispatch[1] */  /* 0x100ed12c4 */
    _objc_release(0x3365784d);  /* 0x100ed12cc */
    goto L_100ed1954;  /* 0x100ed12d0 */
L_100ed12d4:;
    *(uint64_t *)(frame + 0xc1fff608) = @selector(stringByAppendingPathComponent:);  /* 0x100ed12d4 */
    *(uint64_t *)(frame + 0xc1fff628) = @selector(isEqualToString:);  /* 0x100ed12d8 */
    *(uint64_t *)(frame + 0xc1fff618) = 0x0;  /* 0x100ed12dc */
    /* 0x100ed1320: umull x8, w8, w9 */
    uint64_t v8_1334 = ((0xc5357a5b / 0x29e555f5) & 0x41a63b8 | ~ (0xc5357a5b / 0x29e555f5) | 0x41a63b8 + 0x4efa6db0 >> 0x3e > 0x5f23840d ? 1 : 0);  /* 0x100ed1334 */
    *(uint64_t *)(frame + 0xc1fffd34) = v8_1334;  /* 0x100ed1338 */
    goto *(dispatch_101e55298[v8_1334]);  /* table 101e55298, 64 entries; first: 0x100ed134c, 0x100ed13b4, 0x100ed13b4, 0x100ed13b8, 0x100ed13d8, 0x100ed14a4 ... */  /* 0x100ed1348 */
L_100ed134c:;
    /* 0x100ed1380: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffd24) = ((0x8d68ac31 / 0xb83f3a02 + 0x17413c108) >> 0x3e < 0xb5808843 ? 1 : 0);  /* 0x100ed13a0 */
    if (((0x8d68ac31 / 0xb83f3a02 + 0x17413c108) >> 0x3e < 0xb5808843 ) goto L_100ed13b8;  /* 0x100ed13b0 */
    goto L_100ed13b4;  /* 0x100ed13b0 */
    goto L_100ed134c;  /* 0x100ed13b4 */
L_100ed13b8:;
    *(uint64_t *)(frame + 0xc1fffd14) = ((*(uint64_t *)(*(uint64_t *)(0x3365784d + 0x10))) == (*(uint64_t *)(frame + 0xc1fff5f0)) ? 1 : 0);  /* 0x100ed13c4 */
    uint64_t v8_13cc = dispatch_table_101e552b8[((*(uint64_t *)(*(uint64_t *)(0x3365784d + 0x10))) == (*(uint64_t *)(frame + 0xc1fff5f0)) ? 1 : 0)];  /* 0x100ed13cc */
    goto *(v8_13cc);  /* unresolved indirect jump */  /* 0x100ed13d4 */
    *(uint64_t *)(frame + 0xc1fffd04) = 0x1;  /* 0x100ed1434 */
    *(uint64_t *)(frame + 0xc1fffcf4) = ((0x22a81c4d / 0x38273735) & ~ (0xde179bde ^ (0x22a81c4d / 0x38273735)) ^ 0x1d37196c + 0xd6b0dc55 == 0x5ddf581a ? 1 : 0);  /* 0x100ed1488 */
    uint64_t v8_1490 = dispatch_table_101e552d8[((0x22a81c4d / 0x38273735) & ~ (0xde179bde ^ (0x22a81c4d / 0x38273735)) ^ 0x1d37196c + 0xd6b0dc55 == 0x5ddf581a ? 1 : 0)];  /* 0x100ed1490 */
    goto *(v8_1490);  /* unresolved indirect jump */  /* 0x100ed1498 */
    uint64_t t_14a0 = (uint64_t)_objc_enumerationMutation(*(uint64_t *)(frame + 0xc1fff5e0), 0x8, 0x101e25490);  /* 0x100ed14a0 */
    *(uint64_t *)(frame + 0xc1fff638) = *(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + 0x0);  /* 0x100ed14b0 */
    id r_14b8 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + 0x0), *(uint64_t *)(frame + 0xc1fff5f8));  /* 0x100ed14b8 */
    uint64_t v8_1518 = (0x100100dc | (0xcf90ef03 & ~ 0x9f91c7dc)) ^ (0x9f91c7dc & ~ 0x9e3fa299) | (0x9e3fa299 & ~ 0x9f91c7dc) | ~ (0x306f10fc | ~ 0x9e3fa299);  /* 0x100ed1518 */
    *(uint64_t *)(frame + 0xc1fffce4) = ((v8_1518 + 0x2f6632d3) != 0x48d27737 ? 1 : 0);  /* 0x100ed1538 */
    if (((v8_1518 + 0x2f6632d3) != 0x48d27737 ) goto L_100ed154c;  /* 0x100ed1548 */
    goto L_100ed154c;  /* 0x100ed1548 */
    *(uint64_t *)(frame + 0xc1fffcd4) = 0x0;  /* 0x100ed15b4 */
    goto L_100ed15c8;  /* dispatch[0] */  /* 0x100ed15c4 */
    *(uint64_t *)(frame + 0xc1fffcc4) = (r_14b8 == 0x0 ? 1 : 0);  /* 0x100ed15d0 */
    if ((r_14b8 == 0x0 ) goto L_100ed1bbc;  /* 0x100ed15e0 */
    goto L_100ed15e4;  /* 0x100ed15e0 */
    *(uint64_t *)(frame + 0xc1fffcb4) = 0x1;  /* 0x100ed162c */
    *(uint64_t *)(frame + 0xc1fffca4) = 0x1;  /* 0x100ed1690 */
    goto L_100ed16a4;  /* dispatch[1] */  /* 0x100ed16a0 */
    [*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + 0x0) isEqualToString:0x101e254b0];  /* 0x100ed16b4 */
    /* 0x100ed16e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffc94) = 0x1;  /* 0x100ed170c */
    uint64_t v9_1764 = (0xd87b1f71 | w22) madd (0xd87b1f71 & w22) - 0x899bb62f + 0x130b19828 | ~ 0xed4591e5 * (0xd87b1f71 | w22) madd (0xd87b1f71 & w22) - 0x899bb62f + 0x130b19828 & ~ 0xed4591e5;  /* 0x100ed1764 */
    uint64_t v8_1770 = (0xd87b1f71 | w22) madd (0xd87b1f71 & w22) - 0x899bb62f + 0x130b19828 | 0xed4591e5 madd (0xd87b1f71 | w22) madd (0xd87b1f71 & w22) - 0x899bb62f + 0x130b19828 & 0xed4591e5;  /* 0x100ed1770 */
    *(uint64_t *)(frame + 0xc1fffc84) = (v8_1770 == 0x2c4c3a0 ? 1 : 0);  /* 0x100ed1784 */
    if ((v8_1770 == 0x2c4c3a0 ) goto L_100ed1720;  /* 0x100ed1794 */
    goto L_100ed1798;  /* 0x100ed1794 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0;  /* 0x100ed1798 */
    goto *(dispatch_101e55358[0]);  /* table 101e55358, 64 entries; first: 0x100ed17ac, 0x100ed1bbc, 0x100ed1804, 0x100ed1804, 0x100ed1868, 0x100ed1804 ... */  /* 0x100ed17a8 */
    /* 0x100ed17e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffc64) = 0x0;  /* 0x100ed1800 */
    *(uint64_t *)(frame + 0xc1fffc54) = 0x1;  /* 0x100ed1854 */
    goto L_100ed1804;  /* dispatch[1] */  /* 0x100ed1864 */
    [*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + 0x0) isEqualToString:0x101e254d0];  /* 0x100ed1878 */
    uint64_t v9_18d8 = (0x559c00e5 & ~ 0x2c7d5cc6) << 0x1 - 0x79e15c23 + 0xa03d0e03 | ~ 0xb9f708a4 * (0x559c00e5 & ~ 0x2c7d5cc6) << 0x1 - 0x79e15c23 + 0xa03d0e03 & ~ 0xb9f708a4;  /* 0x100ed18d8 */
    uint64_t v8_18e4 = (0x559c00e5 & ~ 0x2c7d5cc6) << 0x1 - 0x79e15c23 + 0xa03d0e03 | 0xb9f708a4 madd (0x559c00e5 & ~ 0x2c7d5cc6) << 0x1 - 0x79e15c23 + 0xa03d0e03 & 0xb9f708a4;  /* 0x100ed18e4 */
    *(uint64_t *)(frame + 0xc1fffc44) = (v8_18e4 > 0x23eb9e02 ? 1 : 0);  /* 0x100ed18f8 */
    *(uint64_t *)(frame + 0xc1fffc34) = 0;  /* 0x100ed18fc */
    goto *(0x8008674400ed1910);  /* unresolved indirect jump */  /* 0x100ed190c */
    *(uint64_t *)(frame + 0xc1fffc24) = 0;  /* 0x100ed1910 */
    goto *(dispatch_101e553a8[0]);  /* table 101e553a8, 64 entries; first: 0x100ed1924, 0x100ed1bbc, 0x100ed2a50, 0x100ed2a58, 0x100ed2ab0, 0x100ed2a50 ... */  /* 0x100ed1920 */
    id r_192c = [0 stringByAppendingPathComponent:*(uint64_t *)((*(uint64_t *)(0x3365784d + 0x8)) + 0x0)];  /* 0x100ed192c */
    uint64_t t_1934 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_192c);  /* 0x100ed1934 */
    *(uint64_t *)(frame + 0xc1fff638) = t_1934;  /* 0x100ed1938 */
    *(uint64_t *)(frame + 0xc1fffb94) = 0;  /* 0x100ed193c */
    goto *(0x8008674400ed1954);  /* unresolved indirect jump */  /* 0x100ed1950 */
L_100ed1954:;
    _objc_release(0x3365784d);  /* 0x100ed19a0 */
    *(uint64_t *)(frame + 0xc1fffb84) = ((0x639aba9ca83744e3 | ~ 0x3c4367d6) < 0xa9709aa4 ? 1 : 0);  /* 0x100ed19a4 */
    if (((0x639aba9ca83744e3 | ~ 0x3c4367d6) < 0xa9709aa4 ) goto L_100ed12c8;  /* 0x100ed19b4 */
    goto L_100ed19b8;  /* 0x100ed19b4 */
    *(uint64_t *)(frame + 0xc1fffb74) = (0x1 == (*(uint64_t *)(frame + 0xc1fff600)) ? 1 : 0);  /* 0x100ed19cc */
    *(uint64_t *)(frame + 0xc1fff610) = 0x101e553f8;  /* 0x100ed19dc */
    if ((0x1 == (*(uint64_t *)(frame + 0xc1fff600)) ) goto L_100ed19f4;  /* 0x100ed19f0 */
    goto L_100ed12d4;  /* 0x100ed19f0 */
    *(uint64_t *)(frame + 0xc1fffb64) = 0x1;  /* 0x100ed1a00 */
    uint64_t v9_1a24 = (0xf4c381cd & ~ 0x9936a59b) | (0x9936a59b & ~ 0xf4c381cd) & ~ (0xb97ff030 ^ (0xf4c381cd & ~ 0x9936a59b) | (0x9936a59b & ~ 0xf4c381cd));  /* 0x100ed1a24 */
    *(uint64_t *)(frame + 0xc1fffb54) = ((v9_1a24 & 0x702b32b0) == 0x361d452f ? 1 : 0);  /* 0x100ed1a44 */
    if (((v9_1a24 & 0x702b32b0) == 0x361d452f ) goto L_100ed1a04;  /* 0x100ed1a54 */
    goto L_100ed1a58;  /* 0x100ed1a54 */
    id r_1a68 = objc_msgSend(0, *(uint64_t *)(frame + 0xc1fff5d8));  /* 0x100ed1a68 */
    *(uint64_t *)(frame + 0xc1fff600) = r_1a68;  /* 0x100ed1a6c */
    *(uint64_t *)(frame + 0xc1fffb44) = 0x1;  /* 0x100ed1a8c */
    goto *(0x8008674400ed1aa8);  /* unresolved indirect jump */  /* 0x100ed1aa4 */
    *(uint64_t *)(frame + 0xc1fffb34) = 0x0;  /* 0x100ed1ad0 */
    goto L_100ed1b20;  /* dispatch[0] */  /* 0x100ed1ae0 */
    *(uint64_t *)(frame + 0xc1fffb34) = 0x0;  /* 0x100ed1b0c */
    goto L_100ed1b20;  /* dispatch[0] */  /* 0x100ed1b1c */
    *(uint64_t *)(frame + 0xc1fffb24) = (r_1a68 == 0x0 ? 1 : 0);  /* 0x100ed1b2c */
    if ((r_1a68 == 0x0 ) goto L_100ed2928;  /* 0x100ed1b3c */
    goto L_100ed1b40;  /* 0x100ed1b3c */
    *(uint64_t *)(frame + 0xc1fffd64) = ((0x614ed0db / 0xc06cb5b5) & 0x7b50c097 madd 0xef89f4b6 - 0xf8fe693b + 0x93d3fca9 == 0xc5c50f89 ? 1 : 0);  /* 0x100ed1b98 */
    uint64_t v8_1ba0 = dispatch_table_101e55278[((0x614ed0db / 0xc06cb5b5) & 0x7b50c097 madd 0xef89f4b6 - 0xf8fe693b + 0x93d3fca9 == 0xc5c50f89 ? 1 : 0)];  /* 0x100ed1ba0 */
    *(uint64_t *)(frame + 0xc1fff610) = t_1934;  /* 0x100ed1ba8 */
    goto *(v8_1ba0);  /* unresolved indirect jump */  /* 0x100ed1bb8 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff5e0));  /* 0x100ed1bc0 */
    *(uint64_t *)(frame + 0xc1fff638) = 0;  /* 0x100ed1bc4 */
    goto L_100ed1f9c;  /* 0x100ed1bcc */
L_100ed1bd0:;
    *(uint64_t *)(frame + 0xc1fffbc4) = 0x1;  /* 0x100ed1c24 */
    goto L_100ed2a58;  /* dispatch[1] */  /* 0x100ed1c38 */
    *(uint64_t *)(frame + 0xc1fffbc4) = 0x1;  /* 0x100ed1c90 */
    *(uint64_t *)(frame + 0xc1fff638) = t_1934;  /* 0x100ed1ca0 */
    goto L_100ed2a58;  /* dispatch[1] */  /* 0x100ed1cac */
    uint64_t v12_1cd4 = (*(uint32_t *)(t_1934 + 0xe10)) / (*(uint32_t *)(0x93d3fca9 + 0xe14)) * 0xf88036f7 & dispatch_table_101e553b8[0x1] + 0xd702263f;  /* 0x100ed1cd4 */
    *(uint64_t *)(frame + 0xc1fff9c4) = (v12_1cd4 < 0x1d7a702d ? 1 : 0);  /* 0x100ed1cec */
    if ((v12_1cd4 < 0x1d7a702d ) goto L_100ed1cb0;  /* 0x100ed1cfc */
    goto L_100ed1d00;  /* 0x100ed1cfc */
    *(uint64_t *)(frame + 0xc1fff9b4) = ((*(uint64_t *)(0x93d3fca9 + 0x3a0)) == 0x1 ? 1 : 0);  /* 0x100ed1d08 */
    if (((*(uint64_t *)(0x93d3fca9 + 0x3a0)) == 0x1 ) goto L_100ed1d28;  /* 0x100ed1d24 */
    goto L_100ed1e44;  /* 0x100ed1d24 */
    *(uint64_t *)(frame + 0xc1fff994) = 0x0;  /* 0x100ed1d80 */
    goto L_100ed1df0;  /* dispatch[0] */  /* 0x100ed1d98 */
    *(uint64_t *)(frame + 0xc1fff984) = ((0x1b1a4da89 | ~ 0x2b83e5da) + 0xbe2f7e94 | 0x7ec91b93 > 0xb3a057c9 ? 1 : 0);  /* 0x100ed1ddc */
    if (((0x1b1a4da89 | ~ 0x2b83e5da) + 0xbe2f7e94 | 0x7ec91b93 > 0xb3a057c9 ) goto L_100ed1204;  /* 0x100ed1dec */
    goto L_100ed1df0;  /* 0x100ed1dec */
    *(uint64_t *)(frame + 0xc1fff984) = ((0x1b1a4da89 | ~ 0x2b83e5da) + 0xbe2f7e94 | 0x7ec91b93 > 0xb3a057c9 ? 1 : 0);  /* 0x100ed1e30 */
    if (((0x1b1a4da89 | ~ 0x2b83e5da) + 0xbe2f7e94 | 0x7ec91b93 > 0xb3a057c9 ) goto L_100ed1204;  /* 0x100ed1e40 */
    goto L_100ed1df0;  /* 0x100ed1e40 */
    uint64_t t_1e44 = sub_1018d2758(0, *(uint64_t *)(frame + 0xc1fff5d8), 0x3365784d, *(uint64_t *)(frame + 0xc1fff620), 0x10, frame + 0xc1fff6d8);  /* 0x100ed1e44 */
    *(uint64_t *)(frame + 0xc1fff964) = 0x1;  /* 0x100ed1e8c */
    goto L_100ed2fd0;  /* dispatch[1] */  /* 0x100ed1e9c */
    *(uint64_t *)(frame + 0xc1fffbc4) = 0x1;  /* 0x100ed1ef4 */
    goto L_100ed2a58;  /* dispatch[1] */  /* 0x100ed1f08 */
    _objc_release(0xe2950ee3);  /* 0x100ed1f10 */
    _objc_retain(t_1e44);  /* 0x100ed1f18 */
    /* 0x100ed1f3c: umull x8, w8, w9 */
    /* 0x100ed1f58: umull x8, w8, w9 */
    _objc_release(0xe2950ee3);  /* 0x100ed1f74 */
    _objc_retain(t_1e44);  /* 0x100ed1f7c */
    *(uint64_t *)(frame + 0xc1fffaf4) = ((0x2b8e8827 / 0xcbfca7) >> 0x5 >> 0x34 - 0xed4591e5 - w22 + 0xed4591e5 >> 0x3d != 0x9445cb0b ? 1 : 0);  /* 0x100ed1f80 */
    uint64_t v8_1f88 = dispatch_table_101e55468[((0x2b8e8827 / 0xcbfca7) >> 0x5 >> 0x34 - 0xed4591e5 - w22 + 0xed4591e5 >> 0x3d != 0x9445cb0b ? 1 : 0)];  /* 0x100ed1f88 */
    goto *(v8_1f88);  /* unresolved indirect jump */  /* 0x100ed1f98 */
L_100ed1f9c:;
    uint64_t v8_2008 = ((0x8fe8e4e504dd288 & ~ 0xddd167fe) | ~ (0x8fe8e4e504dd288 | ~ 0xddd167fe) + 0xc04d335c | 0x8f53660a > 0xe6946124 ? 1 : 0);  /* 0x100ed2008 */
    *(uint64_t *)(frame + 0xc1fffac4) = v8_2008;  /* 0x100ed200c */
    goto *(dispatch_101e55478[v8_2008]);  /* table 101e55478, 64 entries; first: 0x100ed2028, 0x100ed2020, 0x100ed2090, 0x100ed2028, 0x100ed2b58, 0x100ed2b68 ... */  /* 0x100ed201c */
    _objc_release(t_1e44);  /* 0x100ed2024 */
    _objc_release(t_1e44);  /* 0x100ed2078 */
    *(uint64_t *)(frame + 0xc1fffab4) = ((0x91ee8d77 | ~ 0x37bde9f1) madd 0x375bcf12 | 0x6b04f608 == 0x53f2c4ba ? 1 : 0);  /* 0x100ed207c */
    if (((0x91ee8d77 | ~ 0x37bde9f1) madd 0x375bcf12 | 0x6b04f608 == 0x53f2c4ba ) goto L_100ed2028;  /* 0x100ed208c */
    goto L_100ed2090;  /* 0x100ed208c */
    uint64_t v8_20fc = ((0x19a9a33bfd158a00 | ~ 0xd5f8da21) & ~ (0x19a9a33bfd158a00 & ~ 0xd5f8da21) + 0xe28889b | 0x6474c322 == 0xdd588b3d ? 1 : 0);  /* 0x100ed20fc */
    *(uint64_t *)(frame + 0xc1fffa64) = v8_20fc;  /* 0x100ed2100 */
    goto *(dispatch_101e554b8[v8_20fc]);  /* table 101e554b8, 64 entries; first: 0x100ed2128, 0x100ed2118, 0x100ed2188, 0x100ed2128, 0x100ed21a8, 0x100ed2354 ... */  /* 0x100ed2114 */
    _objc_release(0x101e27000);  /* 0x100ed211c */
    _objc_release(0x6d608c13);  /* 0x100ed2124 */
    /* 0x100ed2144: umull x8, w8, w9 */
    _objc_release(0x101e27000);  /* 0x100ed2168 */
    _objc_release(0x6d608c13);  /* 0x100ed2170 */
    *(uint64_t *)(frame + 0xc1fffa54) = ((0x6236977f | ~ 0x0 + 0x0) == 0x7faf0403 ? 1 : 0);  /* 0x100ed2174 */
    if (((0x6236977f | ~ 0x0 + 0x0) == 0x7faf0403 ) goto L_100ed2128;  /* 0x100ed2184 */
    goto L_100ed2188;  /* 0x100ed2184 */
    *(uint64_t *)(frame + 0xc1fffa44) = (t_1e44 == 0x0 ? 1 : 0);  /* 0x100ed2194 */
    if ((t_1e44 == 0x0 ) goto L_100ed2354;  /* 0x100ed21a4 */
    goto L_100ed21a8;  /* 0x100ed21a4 */
    *(uint64_t *)(x28) = 0;  /* 0x100ed21a8 */
    *(uint64_t *)(x28 + 0x8) = x28;  /* 0x100ed21a8 */
    *(uint64_t *)(x28 + 0x10) = 0x20000000;  /* 0x100ed21b4 */
    *(uint8_t *)(x28 + 0x18) = 0;  /* 0x100ed21b8 */
    *(uint64_t *)(x22) = 0;  /* 0x100ed21bc */
    *(uint64_t *)(x22 + 0x8) = x22;  /* 0x100ed21bc */
    *(uint64_t *)(x22 + 0x10) = 0x32000000;  /* 0x100ed21c8 */
    *(uint64_t *)(x22 + 0x18) = 0x132ec9000;  /* 0x100ed21ec */
    *(uint64_t *)(x22 + 0x20) = 0x132ec9000;  /* 0x100ed21ec */
    *(uint64_t *)(x22 + 0x28) = 0;  /* 0x100ed21f0 */
    /* 0x100ed2208: pacda x10, x9 */
    *(uint64_t *)(x21) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ed220c */
    *(uint64_t *)(x21 + 0x8) = 0xc2000000;  /* 0x100ed2218 */
    *(uint64_t *)(x21 + 0x10) = 0x1c2ed3000;  /* 0x100ed2230 */
    *(uint64_t *)(x21 + 0x18) = 0x1c3933000;  /* 0x100ed2230 */
    uint64_t t_223c = (uint64_t)_objc_retain(t_1e44);  /* 0x100ed223c */
    uint64_t t_224c = (uint64_t)_objc_retainBlock(x21, *(uint64_t *)(frame + 0xc1fff5d8), 0x3365784d);  /* 0x100ed224c */
    uint64_t t_2260 = (uint64_t)_dispatch_get_specific(0x1c4082000, *(uint64_t *)(frame + 0xc1fff5d8), 0x3365784d);  /* 0x100ed2260 */
    *(uint64_t *)(frame + 0xc1fff9f4) = (t_2260 == 0x1c4082000 ? 1 : 0);  /* 0x100ed226c */
    if ((t_2260 == 0x1c4082000 ) goto L_100ed23fc;  /* 0x100ed227c */
    goto L_100ed2280;  /* 0x100ed227c */
    *(uint64_t *)(frame + 0xc1fff9d4) = 0x1;  /* 0x100ed22e4 */
    goto L_100ed1cb0;  /* dispatch[1] */  /* 0x100ed2300 */
    *(uint64_t *)(frame + 0xc1fff9c4) = ((0xfed4a767 / 0xf64cd452) * 0xf8800000 & 0xc3250000 + 0xd7020000 < 0x1d7a0000 ? 1 : 0);  /* 0x100ed2340 */
    if (((0xfed4a767 / 0xf64cd452) * 0xf8800000 & 0xc3250000 + 0xd7020000 < 0x1d7a0000 ) goto L_100ed1cb0;  /* 0x100ed2350 */
    goto L_100ed1d00;  /* 0x100ed2350 */
    *(uint64_t *)(frame + 0xc1fffa34) = 0;  /* 0x100ed2364 */
    /* 0x100ed2398: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffa24) = ((0xa53289b1 | ~ 0xbdea0000) >> 0xc2000000 | ~ 0x5be50000 < 0xa44f0000 ? 1 : 0);  /* 0x100ed23b0 */
    if (((0xa53289b1 | ~ 0xbdea0000) >> 0xc2000000 | ~ 0x5be50000 < 0xa44f0000 ) goto L_100ed2380;  /* 0x100ed23c0 */
    goto L_100ed23c4;  /* 0x100ed23c0 */
    *(uint64_t *)(frame + 0xc1fffa14) = (a2 == 0xc2000000 ? 1 : 0);  /* 0x100ed23d4 */
    if ((a2 == 0xc2000000 ) goto L_100ed2704;  /* 0x100ed23e4 */
    goto L_100ed23e8;  /* 0x100ed23e4 */
    *(uint64_t *)(a2) = 0x1c3e25000;  /* 0x100ed23f4 */
    goto L_100ed2704;  /* 0x100ed23f8 */
L_100ed23fc:;
    /* indirect call through *(uint64_t *)(t_224c + 0x10) */  /* 0x100ed2408 */
    goto L_100ed2cfc;  /* 0x100ed240c */
L_100ed2410:;
    uint64_t v10_243c = (*(uint64_t *)(t_224c + 0x10)) & ~ 0xdedf3cbe | (0xdedf3cbe & ~ (*(uint64_t *)(t_224c + 0x10))) ^ (*(uint64_t *)(t_224c + 0x10)) & ~ 0xacf96cc | (0xacf96cc & ~ (*(uint64_t *)(t_224c + 0x10)));  /* 0x100ed243c */
    uint64_t v10_245c = (v10_243c | ~ (0xdedf3cbe | ~ 0xacf96cc)) & ~ t_224c | ~ (v10_243c | ~ (0xdedf3cbe | ~ 0xacf96cc)) | ~ t_224c + 0xdbef0000;  /* 0x100ed245c */
    /* 0x100ed2468: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffdf4) = (0xbe1f0000 < (0x14390000 >> 0xc2000000) + (v10_245c - (0x14390000 >> 0xc2000000)) ? 1 : 0);  /* 0x100ed2488 */
    if ((0xbe1f0000 < (0x14390000 >> 0xc2000000) + (v10_245c - (0x14390000 >> 0xc2000000)) ) goto L_100ed2410;  /* 0x100ed2498 */
    goto L_100ed249c;  /* 0x100ed2498 */
    id r_24a8 = [a0 stringByStandardizingPath:0x3365784d];  /* 0x100ed24a8 */
    uint64_t t_24b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_24a8);  /* 0x100ed24b0 */
    *(uint64_t *)(frame + 0xc1fff638) = t_24b0;  /* 0x100ed24b4 */
    uint64_t v9_24fc = (0xac85798d / 0x9cc1dc19) & ~ 0x22470000 - (0x22470000 & ~ (0xac85798d / 0x9cc1dc19)) | 0xc2000000 & ~ (0xac85798d / 0x9cc1dc19) & ~ 0x22470000 - (0x22470000 & ~ (0xac85798d / 0x9cc1dc19)) & ~ 0x58650000;  /* 0x100ed24fc */
    *(uint64_t *)(frame + 0xc1fffde4) = ((v9_24fc & 0x2200000) != 0x13130000 ? 1 : 0);  /* 0x100ed251c */
    if (((v9_24fc & 0x2200000) != 0x13130000 ) goto L_100ed2538;  /* 0x100ed2534 */
    goto L_100ed256c;  /* 0x100ed2534 */
    /* 0x100ed2548: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100ed254c */
    *(uint64_t *)(0x1c4082000 + 0x8) = 0xc2000000;  /* 0x100ed254c */
    *(uint64_t *)(0x1c4082000 + 0x20) = 0xc2000000;  /* 0x100ed2550 */
    *(uint64_t *)(0x1c4082000 + 0x28) = 0xc2000000;  /* 0x100ed2550 */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0x1;  /* 0x100ed2558 */
    goto L_100ed25a8;  /* dispatch[1] */  /* 0x100ed2568 */
    /* 0x100ed256c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1c4082000 + 0x20) = 0xc2000000;  /* 0x100ed2570 */
    *(uint64_t *)(0x1c4082000 + 0x28) = 0xc2000000;  /* 0x100ed2570 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100ed2574 */
    *(uint64_t *)(0x1c4082000 + 0x8) = 0xc2000000;  /* 0x100ed2574 */
    *(uint64_t *)(0x1c4082000) = 0xc2000000;  /* 0x100ed2588 */
    *(uint64_t *)(0x1c4082000 + 0x8) = 0xc2000000;  /* 0x100ed2588 */
    *(uint64_t *)(0x1c4082000 + 0x20) = 0xc2000000;  /* 0x100ed258c */
    *(uint64_t *)(0x1c4082000 + 0x28) = 0xc2000000;  /* 0x100ed258c */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0x1;  /* 0x100ed2594 */
    goto L_100ed25a8;  /* dispatch[1] */  /* 0x100ed25a4 */
    id r_25b4 = [0x101e27000 componentsSeparatedByString:0x1c3e25000];  /* 0x100ed25b4 */
    uint64_t t_25bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_25b4);  /* 0x100ed25bc */
    *(uint64_t *)(frame + 0xc1fff5e0) = t_25bc;  /* 0x100ed25c0 */
    *(uint64_t *)(frame + 0xc1fffdc4) = ((0x1e7d5a51 & ~ 0x35e1f775) * 0x669b0000 | ~ 0x21c40000 * 0xeefe0000 > 0x6fdc0000 ? 1 : 0);  /* 0x100ed2628 */
    if (((0x1e7d5a51 & ~ 0x35e1f775) * 0x669b0000 | ~ 0x21c40000 * 0xeefe0000 > 0x6fdc0000 ) goto L_100ed2eb8;  /* 0x100ed2638 */
    goto L_100ed2eb8;  /* 0x100ed2638 */
    goto L_100ed2ab0;  /* 0x100ed2640 */
L_100ed2644:;
    goto L_100ed11bc;  /* 0x100ed2644 */
L_100ed2648:;
    _objc_release(t_224c);  /* 0x100ed264c */
    _objc_release(*(uint64_t *)(x21 + 0x20));  /* 0x100ed2654 */
    uint64_t t_2660 = (uint64_t)__Block_object_dispose(x22, 0xc2000000, 0x1c3e25000);  /* 0x100ed2660 */
    _objc_release(*(uint64_t *)(x22 + 0x28));  /* 0x100ed2668 */
    __Block_object_dispose(x28, 0xc2000000, 0x1c3e25000);  /* 0x100ed2674 */
    /* 0x100ed26a8: umull x8, w8, w9 */
    _objc_release(t_224c);  /* 0x100ed26c4 */
    _objc_release(*(uint64_t *)(x21 + 0x20));  /* 0x100ed26cc */
    uint64_t t_26d8 = (uint64_t)__Block_object_dispose(x22, 0xc2000000, 0x1c3e25000);  /* 0x100ed26d8 */
    _objc_release(*(uint64_t *)(x22 + 0x28));  /* 0x100ed26e0 */
    __Block_object_dispose(x28, 0xc2000000, 0x1c3e25000);  /* 0x100ed26ec */
    *(uint64_t *)(frame + 0xc1fff8e4) = ((0x18120000 ubfx 0xc2000000) < 0xb1460000 ? 1 : 0);  /* 0x100ed26f0 */
    if (((0x18120000 ubfx 0xc2000000) < 0xb1460000 ) goto L_100ed2704;  /* 0x100ed2700 */
    goto L_100ed2648;  /* 0x100ed2700 */
L_100ed2704:;
    uint64_t v8_2744 = (0x4222241c & ~ 0xfd30000) << 0xc2000000 - 0x4df1241c + (0xc6d90000 | ~ (0x4222241c & ~ 0xfd30000) << 0xc2000000 - 0x4df1241c);  /* 0x100ed2744 */
    *(uint64_t *)(frame + 0xc1fff8c4) = ((v8_2744 + 0xc2000000) & ~ 0xddd40000 - (0xddd40000 & ~ (v8_2744 + 0xc2000000)) == 0xa4070000 ? 1 : 0);  /* 0x100ed2770 */
    uint64_t v8_2778 = dispatch_table_101e555e8[((v8_2744 + 0xc2000000) & ~ 0xddd40000 - (0xddd40000 & ~ (v8_2744 + 0xc2000000)) == 0xa4070000 ? 1 : 0)];  /* 0x100ed2778 */
    goto *(v8_2778);  /* unresolved indirect jump */  /* 0x100ed2784 */
    _objc_release(t_25bc);  /* 0x100ed278c */
    _objc_release(0x101e27000);  /* 0x100ed2794 */
    _objc_release(x28);  /* 0x100ed279c */
    _objc_release(t_25bc);  /* 0x100ed27f8 */
    _objc_release(0x101e27000);  /* 0x100ed2800 */
    _objc_release(x28);  /* 0x100ed2808 */
    *(uint64_t *)(frame + 0xc1fff8b4) = 0x0;  /* 0x100ed280c */
    goto L_100ed2820;  /* dispatch[0] */  /* 0x100ed281c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ed285c;  /* 0x100ed2834 */
L_100ed2838:;
    return 0xc2000000;  /* 0x100ed2858 */
L_100ed285c:;
    ___stack_chk_fail(0xc2000000, 0xc2000000, 0x1c3e25000);  /* 0x100ed285c */
    *(uint64_t *)(frame + 0xc1fffd84) = (r_1a68 == 0xc2000000 ? 1 : 0);  /* 0x100ed286c */
    if ((r_1a68 == 0xc2000000 ) goto L_100ed2928;  /* 0x100ed287c */
    goto L_100ed2880;  /* 0x100ed287c */
    *(uint64_t *)(frame + 0xc1fffd64) = ((0x614ed0db / 0xc06cb5b5) & 0x7b500000 madd 0xef890000 - 0xf8fe0000 + 0x93d30000 == 0xc5c50000 ? 1 : 0);  /* 0x100ed28f8 */
    uint64_t v8_2900 = dispatch_table_101e55278[((0x614ed0db / 0xc06cb5b5) & 0x7b500000 madd 0xef890000 - 0xf8fe0000 + 0x93d30000 == 0xc5c50000 ? 1 : 0)];  /* 0x100ed2900 */
    *(uint64_t *)(frame + 0xc1fff5f0) = *(uint64_t *)(*(uint64_t *)(t_25bc + 0x10));  /* 0x100ed290c */
    *(uint64_t *)(frame + 0xc1fff610) = t_24b0;  /* 0x100ed2914 */
    goto *(v8_2900);  /* unresolved indirect jump */  /* 0x100ed291c */
    *(uint64_t *)(frame + 0xc1fff610) = t_24b0;  /* 0x100ed2920 */
    goto L_100ed1258;  /* 0x100ed2924 */
L_100ed2928:;
    uint64_t v8_2968 = (0x9575d200 & ~ 0xf7bff944) << 0xc2000000 - 0x62ca2b44 ^ 0xacaf0000 + (0x9575d200 & ~ 0xf7bff944) << 0xc2000000 - 0x62ca2b44 & 0xacaf0000;  /* 0x100ed2968 */
    /* 0x100ed2974: umull x9, w8, w9 */
    uint64_t v8_2998 = (0x480f0000 >> 0xc2000000) + (v8_2968 - (0x480f0000 >> 0xc2000000)) + 0x6dff0000 - (0x480f0000 >> 0xc2000000) + (v8_2968 - (0x480f0000 >> 0xc2000000)) >> 0xc2000000 & 0xc2000000;  /* 0x100ed2998 */
    *(uint64_t *)(frame + 0xc1fffb04) = (v8_2998 == 0x95a0000 ? 1 : 0);  /* 0x100ed29ac */
    if ((v8_2998 == 0x95a0000 ) goto L_100ed1f0c;  /* 0x100ed29c4 */
    goto L_100ed1f1c;  /* 0x100ed29c4 */
    uint64_t v8_2a34 = ((0xcdc20000 & ~ 0x8ca10) | (0x8ca10 & ~ 0xcdc20000) ^ 0x82290000 | ~ (0x8ca10 | ~ 0x46e90000) ^ 0x6490000 & ~ 0x59120000 < 0xc1700000 ? 1 : 0);  /* 0x100ed2a34 */
    *(uint64_t *)(frame + 0xc1fff8f4) = v8_2a34;  /* 0x100ed2a38 */
    goto *(dispatch_101e555c8[v8_2a34]);  /* table 101e555c8, 64 entries; first: 0x100ed2648, 0x100ed2678, 0x100ed2648, 0x100ed2704, 0x100ed27a0, 0x100ed2788 ... */  /* 0x100ed2a4c */
    _objc_release(0x6d600000);  /* 0x100ed2a54 */
    _objc_release(0x6d600000);  /* 0x100ed2a98 */
    *(uint64_t *)(frame + 0xc1fffbb4) = ((0xfffffffff6c70fa3 & ~ 0x9cbe0000) - (0x9cbe0000 & ~ 0xfffffffff6c70fa3) > 0xc7fa0000 ? 1 : 0);  /* 0x100ed2a9c */
    uint64_t v8_2aa4 = dispatch_table_101e553c8[((0xfffffffff6c70fa3 & ~ 0x9cbe0000) - (0x9cbe0000 & ~ 0xfffffffff6c70fa3) > 0xc7fa0000 ? 1 : 0)];  /* 0x100ed2aa4 */
    goto *(v8_2aa4);  /* unresolved indirect jump */  /* 0x100ed2aac */
L_100ed2ab0:;
    _objc_release(t_24b0);  /* 0x100ed2ab4 */
L_100ed2ab8:;
    uint64_t v8_2b04 = (0x70420000 | ~ (0xf43673c9 & ~ 0x8abbbabf) & ~ (0x8abbbabf & ~ 0xf43673c9)) | ~ 0xe3a70000 & (0xe3a70000 | ~ (0x70420000 | ~ (0xf43673c9 & ~ 0x8abbbabf) & ~ (0x8abbbabf & ~ 0xf43673c9)));  /* 0x100ed2b04 */
    *(uint64_t *)(frame + 0xc1fffa94) = ((v8_2b04 - 0xf23f0000) - 0x42bd0000 + 0xf23f0000 > 0x11db0000 ? 1 : 0);  /* 0x100ed2b38 */
    uint64_t v8_2b44 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fff990)) + ((v8_2b04 - 0xf23f0000) - 0x42bd0000 + 0xf23f0000 > 0x11db0000 ? 1 : 0));  /* 0x100ed2b44 */
    goto *(v8_2b44);  /* unresolved indirect jump */  /* 0x100ed2b54 */
    _objc_release(x28);  /* 0x100ed2b5c */
    _objc_release(x22);  /* 0x100ed2b64 */
    uint64_t v9_2b94 = (0x9eed0eee / 0xd4949190) | ~ 0x604b0000 & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190)) & ~ 0xe5870000 * (0xe5870000 & (0x9eed0eee / 0xd4949190) | ~ 0x604b0000 & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190)));  /* 0x100ed2b94 */
    uint64_t v8_2ba0 = (0xe5870000 | ~ (0x9eed0eee / 0xd4949190) | ~ 0x604b0000 & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190))) madd (0xe5870000 & ~ (0x9eed0eee / 0xd4949190) | ~ 0x604b0000 & (0x604b0000 | ~ (0x9eed0eee / 0xd4949190)));  /* 0x100ed2ba0 */
    _objc_release(x28);  /* 0x100ed2bc4 */
    _objc_release(x22);  /* 0x100ed2bcc */
    *(uint64_t *)(frame + 0xc1fffa84) = ((v8_2ba0 * 0xeb30000) < 0xd2070000 ? 1 : 0);  /* 0x100ed2bd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fff980)) + ((v8_2ba0 * 0xeb30000) < 0xd2070000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed2be0 */
L_100ed2be4:;
    *(uint64_t *)(frame + 0xc1fff8a4) = 0x1;  /* 0x100ed2c44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fff7a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ed2c60 */
    uint64_t t_2c6c = (uint64_t)_objc_retainAutorelease(*(uint64_t *)((*(uint64_t *)(x22 + 0x8)) + 0x28), 0xc2000000, 0x1c3e25000);  /* 0x100ed2c6c */
    *(uint64_t *)(a2) = t_2c6c;  /* 0x100ed2c74 */
    /* 0x100ed2cac: umull x8, w8, w9 */
    uint64_t t_2ccc = (uint64_t)_objc_retainAutorelease(*(uint64_t *)((*(uint64_t *)(x22 + 0x8)) + 0x28), 0xc2000000, 0x1c3e25000);  /* 0x100ed2ccc */
    *(uint64_t *)(a2) = t_2ccc;  /* 0x100ed2cd4 */
    *(uint64_t *)(frame + 0xc1fff914) = ((t_25bc - 0xe4d1298a) + 0x10f20000 | 0x7f670000 >> 0xc2000000 > 0x47600000 ? 1 : 0);  /* 0x100ed2ce0 */
    uint64_t v8_2ce8 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fff810)) + ((t_25bc - 0xe4d1298a) + 0x10f20000 | 0x7f670000 >> 0xc2000000 > 0x47600000 ? 1 : 0));  /* 0x100ed2ce8 */
    goto *(v8_2ce8);  /* unresolved indirect jump */  /* 0x100ed2cf0 */
    __Unwind_Resume(t_25bc, 0xc2000000, 0x1c3e25000);  /* 0x100ed2cf8 */
L_100ed2cfc:;
    *(uint64_t *)(frame + 0xc1fff934) = (a2 == 0xc2000000 ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) & 0xc2000000;  /* 0x100ed2d18 */
    uint64_t v8_2d24 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fff830)) + (a2 == 0xc2000000 ? 1 : 0) | (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) & 0xc2000000);  /* 0x100ed2d24 */
    goto *(v8_2d24);  /* unresolved indirect jump */  /* 0x100ed2d2c */
    *(uint64_t *)(frame + 0xc1fff924) = ((0xf7ff7dfb & ~ 0xb3d75dda) + 0x32b20000 | ~ 0xcd1d0000 * 0xe8a70000 < 0xf0380000 ? 1 : 0);  /* 0x100ed2d98 */
    uint64_t v8_2da0 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fff820)) + ((0xf7ff7dfb & ~ 0xb3d75dda) + 0x32b20000 | ~ 0xcd1d0000 * 0xe8a70000 < 0xf0380000 ? 1 : 0));  /* 0x100ed2da0 */
    goto *(v8_2da0);  /* unresolved indirect jump */  /* 0x100ed2da8 */
    *(uint64_t *)(frame + 0xc1fff5d8) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100ed2db8 */
    id r_2dc8 = [t_25bc countByEnumeratingWithState:0x47320000 objects:*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18) count:0xc2000000];  /* 0x100ed2dc8 */
    *(uint64_t *)(frame + 0xc1fff600) = r_2dc8;  /* 0x100ed2dcc */
    *(uint64_t *)(frame + 0xc1fffda4) = 0x1;  /* 0x100ed2e44 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffca0)) + 0x1));  /* unresolved indirect jump */  /* 0x100ed2e54 */
    /* 0x100ed2e8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffd94) = ((0x81810601c5bd108 >> 0xc2000000) >> 0xc2000000 != 0x54ea0000 ? 1 : 0);  /* 0x100ed2ea4 */
    uint64_t v8_2eac = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffc90)) + ((0x81810601c5bd108 >> 0xc2000000) >> 0xc2000000 != 0x54ea0000 ? 1 : 0));  /* 0x100ed2eac */
    goto *(v8_2eac);  /* unresolved indirect jump */  /* 0x100ed2eb4 */
    uint64_t v10_2eec = (0x44c90424 | v8_2eac) madd (0x44c90424 & v8_2eac) & ~ (*(uint64_t *)(frame + 0x183fffc90)) - (*(uint64_t *)(frame + 0x183fffc90)) & ~ (0x44c90424 | v8_2eac) madd (0x44c90424 & v8_2eac);  /* 0x100ed2eec */
    *(uint64_t *)(frame + 0xc1fffdb4) = ((v10_2eec * 0x64930000) < 0xaa190000 ? 1 : 0);  /* 0x100ed2f0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffcb0)) + ((v10_2eec * 0x64930000) < 0xaa190000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed2f1c */
    _objc_release(x22);  /* 0x100ed2f24 */
    _objc_release(frame + 0x183fff5d0);  /* 0x100ed2f2c */
    uint64_t v8_2f64 = (0x48990000 & ~ 0xe5bc2b19) | (0xe5bc2b19 & ~ 0x48990000) ^ (0x48990000 & ~ 0x8acc394) | (0x8acc394 & ~ 0x48990000) | ~ (0xe5bc2b19 | ~ 0x8acc394);  /* 0x100ed2f64 */
    uint64_t v9_2f7c = (v8_2f64 | 0x5f0000) & ~ (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) * (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) & ~ (v8_2f64 | 0x5f0000);  /* 0x100ed2f7c */
    uint64_t v8_2f88 = (v8_2f64 | 0x5f0000) | (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) madd (v8_2f64 | 0x5f0000) & (*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18));  /* 0x100ed2f88 */
    _objc_release(x22);  /* 0x100ed2fa4 */
    _objc_release(frame + 0x183fff5d0);  /* 0x100ed2fac */
    *(uint64_t *)(frame + 0xc1fff894) = ((v8_2f88 + 0x6020000) != 0xb7250000 ? 1 : 0);  /* 0x100ed2fb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fff790)) + ((v8_2f88 + 0x6020000) != 0xb7250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed2fc0 */
    _dispatch_sync(*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) + 0x398), 0x6020000, 0x47320000);  /* 0x100ed2fcc */
    _dispatch_sync(*(uint64_t *)((*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) + 0x398), 0x6020000, 0x47320000);  /* 0x100ed302c */
    *(uint64_t *)(frame + 0xc1fff954) = 0x0;  /* 0x100ed3030 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fff850)) + 0x0));  /* unresolved indirect jump */  /* 0x100ed3040 */
    *(uint64_t *)(0x1020823c8) = 0xc2000000;  /* 0x100ed3048 */
    uint64_t t_3078 = (uint64_t)_objc_retain(frame + 0x183fff5d0);  /* 0x100ed3078 */
    _objc_retain(0x47320000);  /* 0x100ed3080 */
    *(uint64_t *)(*(uint8_t *)((*(uint64_t *)(x28 + 0x8)) + 0x18)) = 0xc2000000;  /* 0x100ed30e0 */
    uint64_t v22_30fc = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100ed30fc */
    uint64_t t_3110 = (uint64_t)_objc_retain(frame + 0x183fff5d0);  /* 0x100ed3110 */
    _objc_retain(0x47320000);  /* 0x100ed3118 */
    *(uint64_t *)(frame + 0xc1ffff44) = 0x1;  /* 0x100ed3120 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffe40)) + 0x1));  /* unresolved indirect jump */  /* 0x100ed3134 */
}

// ---- 0x100ed3138..0x100ed31a8 (28 insns) ----
uint64_t sub_100ed3138(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_3174;
L_100ed3138:;
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100ed3164 */
    uint64_t t_3174 = sub_100ec9430(*(uint64_t *)(a0 + 0x20), 0x0, 0x1, frame + 0x0, a4, a5);  /* 0x100ed3174 */
    _objc_storeStrong(x20, x0);  /* 0x100ed3184 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = t_3174;  /* 0x100ed3190 */
    return 0;  /* 0x100ed31a4 */
}

// ---- 0x100ed31a8..0x100ed3a18 (540 insns) ----
uint64_t sub_100ed31a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_34fc;
    uint64_t t_358c;
    uint64_t t_35f0;
    uint64_t t_3604;
    uint64_t t_360c;
    uint64_t t_36d0;
    uint64_t t_37ac;
    uint64_t t_3978;
    uint64_t t_398c;
    uint64_t v10_39c8;
    uint64_t v11_38a4;
    uint64_t v11_39cc;
    uint64_t v11_39d8;
    uint64_t v13_3944;
    uint64_t v8_34c4;
    uint64_t v8_3964;
    uint64_t v9_39dc;
L_100ed31a8:;
    *(uint64_t *)(frame + 0x1a0) = 0x101e55628;  /* 0x100ed31dc */
    /* 0x100ed31fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x100ed322c */
    *(uint64_t *)(frame + 0x190) = 0x101e55638;  /* 0x100ed323c */
    *(uint64_t *)(frame + 0x180) = 0x101e55648;  /* 0x100ed3248 */
    *(uint64_t *)(frame + 0x170) = 0x101e55658;  /* 0x100ed3254 */
    *(uint64_t *)(frame + 0x160) = 0x101e55668;  /* 0x100ed3260 */
    *(uint64_t *)(frame + 0x150) = 0x101e32e80;  /* 0x100ed326c */
    *(uint64_t *)(frame + 0x14c) = 0x1df;  /* 0x100ed327c */
    *(uint64_t *)(frame + 0x140) = 0x101e55678;  /* 0x100ed3280 */
    *(uint64_t *)(frame + 0x130) = 0x101e55688;  /* 0x100ed3294 */
    *(uint64_t *)(frame + 0x120) = 0x101e55698;  /* 0x100ed3298 */
    *(uint64_t *)(frame + 0x110) = 0x101e556a8;  /* 0x100ed32a4 */
    *(uint64_t *)(frame + 0x100) = 0x101e32e80;  /* 0x100ed32a8 */
    *(uint64_t *)(frame + 0xfc) = 0x1e7;  /* 0x100ed32b0 */
    *(uint64_t *)(frame + 0xf0) = 0x101e32e80;  /* 0x100ed32b4 */
    *(uint64_t *)(frame + 0xec) = 0x1e7;  /* 0x100ed32b8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100ed32c4 */
    *(uint64_t *)(frame + 0xdc) = 0x1e8;  /* 0x100ed32d4 */
    *(uint64_t *)(frame + 0xd0) = 0x101e556b8;  /* 0x100ed32e0 */
    *(uint64_t *)(frame + 0xc0) = 0x101e556c8;  /* 0x100ed32ec */
    *(uint64_t *)(frame + 0xb0) = 0x101e556d8;  /* 0x100ed32f8 */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100ed32fc */
    *(uint64_t *)(frame + 0x9c) = 0x1ec;  /* 0x100ed3304 */
    *(uint64_t *)(frame + 0x90) = 0x101e556e8;  /* 0x100ed3310 */
    *(uint64_t *)(frame + 0x80) = 0x101e556f8;  /* 0x100ed331c */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100ed3320 */
    *(uint64_t *)(frame + 0x6c) = 0x1da;  /* 0x100ed3328 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ed332c */
    *(uint64_t *)(frame + 0x5c) = 0x1dd;  /* 0x100ed3334 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ed3338 */
    *(uint64_t *)(frame + 0x4c) = 0x1e0;  /* 0x100ed3340 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ed3344 */
    *(uint64_t *)(frame + 0x3c) = 0x1e9;  /* 0x100ed334c */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100ed3350 */
    *(uint64_t *)(frame + 0x2c) = 0x1ed;  /* 0x100ed3358 */
    goto L_100ed337c;  /* dispatch[1] */  /* 0x100ed3360 */
    *(uint64_t *)(frame + 0x18c) = ((0x61074317 & ~ 0xdff82cfc - 0x61074317 + 0xbeff6feb) | 0xbab3fea7 < 0x98061754 ? 1 : 0);  /* 0x100ed33e0 */
    if (((0x61074317 & ~ 0xdff82cfc - 0x61074317 + 0xbeff6feb) | 0xbab3fea7 < 0x98061754 ) goto L_100ed337c;  /* 0x100ed33f0 */
    goto L_100ed33f4;  /* 0x100ed33f0 */
    *(uint64_t *)(frame + 0x17c) = (a0 == 0x0 ? 1 : 0);  /* 0x100ed33fc */
    if ((a0 == 0x0 ) goto L_100ed3610;  /* 0x100ed340c */
    goto L_100ed3410;  /* 0x100ed340c */
    /* 0x100ed344c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x100ed3464 */
    goto L_100ed3998;  /* dispatch[0] */  /* 0x100ed3474 */
L_100ed3478:;
    uint64_t v8_34c4 = (0x2d6ab94f / 0xf7d1c40) - 0x5c5433e4 | 0x4382e24e ^ 0x9311e081 + (0x2d6ab94f / 0xf7d1c40) - 0x5c5433e4 | 0x4382e24e & 0x9311e081;  /* 0x100ed34c4 */
    *(uint64_t *)(frame + 0x8c) = (v8_34c4 > 0x1ca53625 ? 1 : 0);  /* 0x100ed34d8 */
    if ((v8_34c4 > 0x1ca53625 ) goto L_100ed3514;  /* 0x100ed34e8 */
    goto L_100ed34ec;  /* 0x100ed34e8 */
    _objc_release(x23);  /* 0x100ed34f0 */
    uint64_t t_34fc = (uint64_t)__Block_object_dispose((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30, 0x8, a2);  /* 0x100ed34fc */
    _objc_release(*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x28));  /* 0x100ed3504 */
    __Block_object_dispose((frame + 0x0) - 0x30 - 0x30 - 0x20, 0x8, a2);  /* 0x100ed3510 */
    _objc_release(x23);  /* 0x100ed3580 */
    uint64_t t_358c = (uint64_t)__Block_object_dispose((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30, 0x8, a2);  /* 0x100ed358c */
    _objc_release(*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x28));  /* 0x100ed3594 */
    __Block_object_dispose((frame + 0x0) - 0x30 - 0x30 - 0x20, 0x8, a2);  /* 0x100ed35a0 */
    *(uint64_t *)(frame + 0x7c) = 0x1;  /* 0x100ed35a4 */
    goto L_100ed35b8;  /* dispatch[1] */  /* 0x100ed35b4 */
    return (frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 & 0x1;  /* 0x100ed35d8 */
    _objc_release(x23);  /* 0x100ed35e4 */
    uint64_t t_35f0 = (uint64_t)__Block_object_dispose((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30, 0x8, a2);  /* 0x100ed35f0 */
    _objc_release(*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x28));  /* 0x100ed35f8 */
    uint64_t t_3604 = (uint64_t)__Block_object_dispose((frame + 0x0) - 0x30 - 0x30 - 0x20, 0x8, a2);  /* 0x100ed3604 */
    uint64_t t_360c = (uint64_t)__Unwind_Resume((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 & 0x1, 0x8, a2);  /* 0x100ed360c */
    *(uint64_t *)(frame + 0x20) = t_360c;  /* 0x100ed3610 */
    *(uint64_t *)(frame + 0x13c) = 0x1;  /* 0x100ed3628 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x90)) + 0x8));  /* unresolved indirect jump */  /* 0x100ed3640 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20) = 0;  /* 0x100ed3664 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8) = (frame + 0x0) - 0x30 - 0x30 - 0x20;  /* 0x100ed3664 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x10) = 0x20000000;  /* 0x100ed3670 */
    *(uint8_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x18) = 0;  /* 0x100ed3674 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30) = 0;  /* 0x100ed3678 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x8) = (frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30;  /* 0x100ed3678 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x10) = 0x32000000;  /* 0x100ed3684 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x18) = 0x100ec911c;  /* 0x100ed3688 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x20) = 0x100ec912c;  /* 0x100ed3688 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x28) = 0;  /* 0x100ed368c */
    /* 0x100ed3698: pacda x8, x28 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ed369c */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 + 0x8) = 0xc2000000;  /* 0x100ed36a8 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 + 0x10) = 0x1c2ed3000;  /* 0x100ed36c4 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 + 0x18) = 0x1c3933000;  /* 0x100ed36c4 */
    uint64_t t_36d0 = (uint64_t)_objc_retainBlock((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30, 0x8, a2);  /* 0x100ed36d0 */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ed36dc */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20) = 0;  /* 0x100ed370c */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8) = (frame + 0x0) - 0x30 - 0x30 - 0x20;  /* 0x100ed370c */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x10) = 0x20000000;  /* 0x100ed3728 */
    *(uint8_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x18) = 0;  /* 0x100ed372c */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30) = 0;  /* 0x100ed3754 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x8) = (frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30;  /* 0x100ed3754 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x10) = 0x32000000;  /* 0x100ed3760 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x18) = 0x120ec9000;  /* 0x100ed3764 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x20) = 0x120ec9000;  /* 0x100ed3764 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x28) = 0;  /* 0x100ed3768 */
    /* 0x100ed3774: pacda x8, x28 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100ed3778 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 + 0x8) = 0xc2000000;  /* 0x100ed3784 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 + 0x10) = 0x1c2ed3000;  /* 0x100ed37a0 */
    *(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30 + 0x18) = 0x1c3933000;  /* 0x100ed37a0 */
    uint64_t t_37ac = (uint64_t)_objc_retainBlock((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 - 0x30, 0x8, a2);  /* 0x100ed37ac */
    _dispatch_get_specific(0x1c4082000, 0x8, a2);  /* 0x100ed37c0 */
    *(uint64_t *)(frame + 0x12c) = 0x1;  /* 0x100ed37c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x80)) + 0x1));  /* unresolved indirect jump */  /* 0x100ed37dc */
    *(uint64_t *)(frame + 0x11c) = (0 == 0x1c4082000 ? 1 : 0);  /* 0x100ed37e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x70)) + (0 == 0x1c4082000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed37f8 */
    *(uint64_t *)(frame + 0x10c) = 0x0;  /* 0x100ed380c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + 0x0));  /* unresolved indirect jump */  /* 0x100ed381c */
L_100ed3820:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), t_37ac, a2);  /* 0x100ed3830 */
    goto L_100ed384c;  /* 0x100ed3834 */
L_100ed3838:;
    /* indirect call through *(uint64_t *)(t_37ac + 0x10) */  /* 0x100ed3844 */
L_100ed384c:;
    uint64_t v11_38a4 = (0x3c8b3035 & ~ 0xe6f035d8) | ~ 0xfefb35fd & 0x91a70000 | 0x3d20000 | (0x3c8b3035 & ~ 0xe6f035d8) | ~ 0xfefb35fd & ~ 0x91a70000;  /* 0x100ed38a4 */
    *(uint64_t *)(frame + 0xcc) = ((v11_38a4 + (v11_38a4 & 0x2a70000 - 0x2a70000)) > 0x27ce0000 ? 1 : 0);  /* 0x100ed38cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + ((v11_38a4 + (v11_38a4 & 0x2a70000 - 0x2a70000)) > 0x27ce0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed38dc */
    *(uint64_t *)(frame + 0xbc) = ((0x22aa2031a & ~ 0x59960000) << 0xc2000000 - 0x27334031a | ~ 0xd8890000 < 0x90310000 ? 1 : 0);  /* 0x100ed393c */
    uint64_t v13_3944 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x10)) + ((0x22aa2031a & ~ 0x59960000) << 0xc2000000 - 0x27334031a | ~ 0xd8890000 < 0x90310000 ? 1 : 0));  /* 0x100ed3944 */
    goto *(v13_3944);  /* unresolved indirect jump */  /* 0x100ed394c */
    *(uint64_t *)(frame + 0xac) = (*(uint8_t *)((*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8)) + 0x18)) cinc 0xc2000000 - 0 & 0xc2000000;  /* 0x100ed3958 */
    uint64_t v8_3964 = *(uint64_t *)((*(uint64_t *)(0x1)) + (*(uint8_t *)((*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8)) + 0x18)) cinc 0xc2000000 - 0 & 0xc2000000);  /* 0x100ed3964 */
    goto *(v8_3964);  /* unresolved indirect jump */  /* 0x100ed396c */
    uint64_t t_3978 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)((*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 - 0x30 + 0x8)) + 0x28), t_37ac, a2);  /* 0x100ed3978 */
    *(uint64_t *)(0x28a0000) = t_3978;  /* 0x100ed397c */
    goto L_100ed3478;  /* 0x100ed3988 */
L_100ed398c:;
    uint64_t t_398c = sub_1018d2a68(t_3978, t_37ac, a2, a3, a4, a5);  /* 0x100ed398c */
    goto L_100ed3820;  /* 0x100ed3990 */
L_100ed3994:;
    *(uint64_t *)(t_398c) = 0;  /* 0x100ed3994 */
    /* 0x100ed39c0: umull x9, w9, w10 */
    uint64_t v10_39c8 = (0x33c879b9 | ~ 0x4be45be2) & (0x4be45be2 | ~ 0x33c879b9) >> 0xc2000000 & ~ (*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8));  /* 0x100ed39c8 */
    uint64_t v11_39cc = (0x33c879b9 | ~ 0x4be45be2) & (0x4be45be2 | ~ 0x33c879b9) >> 0xc2000000 | ~ (*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8));  /* 0x100ed39cc */
    uint64_t v11_39d8 = (0x33c879b9 | ~ 0x4be45be2) & (0x4be45be2 | ~ 0x33c879b9) >> 0xc2000000 & (*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8));  /* 0x100ed39d8 */
    uint64_t v9_39dc = (0x33c879b9 | ~ 0x4be45be2) & (0x4be45be2 | ~ 0x33c879b9) >> 0xc2000000 | (*(uint64_t *)((frame + 0x0) - 0x30 - 0x30 - 0x20 + 0x8));  /* 0x100ed39dc */
    *(uint64_t *)(t_398c) = 0;  /* 0x100ed3a00 */
    *(uint64_t *)(frame + 0x15c) = ((v9_39dc madd v11_39d8) ^ 0x40740000 < 0xbca30000 ? 1 : 0);  /* 0x100ed3a04 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb0)) + ((v9_39dc madd v11_39d8) ^ 0x40740000 < 0xbca30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed3a14 */
}

// ---- 0x100ed3a18..0x100ed4110 (446 insns) ----
uint64_t sub_100ed3a18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_3fac;
    uint64_t t_4044;
    uint64_t v10_40e0;
    uint64_t v11_40dc;
    uint64_t v8_3b30;
L_100ed3a18:;
    *(uint64_t *)(frame + 0x88) = 0x101e55708;  /* 0x100ed3a44 */
    /* 0x100ed3a84: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x84) = ((0xa7fbfc7f & ~ 0x2733fc7d) | 0x6d963dc2 >> 0x3f > 0x1fbc5335 ? 1 : 0);  /* 0x100ed3a9c */
    *(uint64_t *)(frame + 0x78) = 0x101e55718;  /* 0x100ed3aac */
    *(uint64_t *)(frame + 0x68) = 0x101e55728;  /* 0x100ed3ab8 */
    *(uint64_t *)(frame + 0x58) = 0x101e32e80;  /* 0x100ed3ac4 */
    *(uint64_t *)(frame + 0x54) = 0x1f7;  /* 0x100ed3acc */
    *(uint64_t *)(frame + 0x48) = 0x101e55738;  /* 0x100ed3ae0 */
    *(uint64_t *)(frame + 0x38) = 0x101e55748;  /* 0x100ed3ae4 */
    *(uint64_t *)(frame + 0x28) = 0x101e32e80;  /* 0x100ed3af8 */
    *(uint64_t *)(frame + 0x24) = 0x1f4;  /* 0x100ed3b00 */
    *(uint64_t *)(frame + 0x18) = 0x101e32e80;  /* 0x100ed3b04 */
    *(uint64_t *)(frame + 0x14) = 0x1f8;  /* 0x100ed3b0c */
    if (((0xa7fbfc7f & ~ 0x2733fc7d) | 0x6d963dc2 >> 0x3f > 0x1fbc5335 ) goto L_100ed4094;  /* 0x100ed3b1c */
    goto L_100ed4098;  /* 0x100ed3b1c */
    *(uint64_t *)(frame + 0x64) = ((dispatch_table_101e55708[((0xa7fbfc7f & ~ 0x2733fc7d) | 0x6d963dc2 >> 0x3f > 0x1fbc5335 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100ed3b28 */
    uint64_t v8_3b30 = dispatch_table_101e55728[((dispatch_table_101e55708[((0xa7fbfc7f & ~ 0x2733fc7d) | 0x6d963dc2 >> 0x3f > 0x1fbc5335 ? 1 : 0)]) == 0x0 ? 1 : 0)];  /* 0x100ed3b30 */
    goto *(v8_3b30);  /* unresolved indirect jump */  /* 0x100ed3b38 */
    *(uint8_t *)(0x101e25520) = 0x2f;  /* 0x100ed3b58 */
    *(uint8_t *)(0x101e25520 + 0x1) = 0x70;  /* 0x100ed3b68 */
    *(uint8_t *)(0x101e25520 + 0x2) = 0x72;  /* 0x100ed3b78 */
    *(uint8_t *)(0x101e25520 + 0x3) = (0x8d & ~ 0xe4) | 0x60;  /* 0x100ed3b94 */
    *(uint8_t *)(0x101e25520 + 0x4) = 0x76;  /* 0x100ed3ba4 */
    *(uint8_t *)(0x101e25520 + 0x5) = 0xffffff61;  /* 0x100ed3bb0 */
    *(uint8_t *)(0x101e25520 + 0x6) = 0x74;  /* 0x100ed3bc0 */
    *(uint8_t *)(0x101e25520 + 0x7) = 0x96;  /* 0x100ed3be0 */
    *(uint8_t *)(0x101e25520 + 0x8) = 0x2f;  /* 0x100ed3bf0 */
    *(uint8_t *)(0x101e25520 + 0x9) = 0x76;  /* 0x100ed3bfc */
    *(uint8_t *)(0x101e25520 + 0xa) = 0x61;  /* 0x100ed3c0c */
    *(uint8_t *)(0x101e25520 + 0xb) = 0x72;  /* 0x100ed3c18 */
    *(uint8_t *)(0x101e25520 + 0xc) = 0x2f;  /* 0x100ed3c28 */
    *(uint8_t *)(0x101e25520 + 0xd) = 0x53;  /* 0x100ed3c40 */
    *(uint8_t *)(0x101e25520 + 0xe) = 0x7f;  /* 0x100ed3c58 */
    *(uint8_t *)(0x101e25520 + 0xf) = 0x11 | (0xae & ~ 0x33);  /* 0x100ed3c78 */
    *(uint8_t *)(0x101e25520 + 0x10) = 0x69;  /* 0x100ed3c84 */
    *(uint8_t *)(0x101e25520 + 0x11) = (0xd3 & ~ 0xd5) | 0x4 ^ 0x6a;  /* 0x100ed3ca8 */
    *(uint8_t *)(0x101e25520 + 0x12) = 0x65;  /* 0x100ed3cb8 */
    *(uint8_t *)(0x101e25520 + 0x13) = 0x2f;  /* 0x100ed3cc8 */
    /* 0x100ed3cd4: bfxil w10, w12, #0, #4 */
    *(uint8_t *)(0x101e25520 + 0x14) = 0x4c;  /* 0x100ed3cd8 */
    *(uint8_t *)(0x101e25520 + 0x15) = 0xde & (0xa1 | ~ 0xce);  /* 0x100ed3cf8 */
    *(uint8_t *)(0x101e25520 + 0x16) = 0xdddddd6e;  /* 0x100ed3d04 */
    *(uint8_t *)(0x101e25520 + 0x17) = 0x74;  /* 0x100ed3d14 */
    *(uint8_t *)(0x101e25520 + 0x18) = 0x71;  /* 0x100ed3d28 */
    *(uint8_t *)(0x101e25520 + 0x19) = 0x69;  /* 0x100ed3d34 */
    *(uint8_t *)(0x101e25520 + 0x1a) = 0xb1 & (0x5f | ~ 0x31);  /* 0x100ed3d54 */
    *(uint8_t *)(0x101e25520 + 0x1b) = 0x65;  /* 0x100ed3d60 */
    *(uint8_t *)(0x101e25520 + 0x1c) = (0x69 & ~ 0xa8) | 0x80 ^ 0xb3;  /* 0x100ed3d84 */
    *(uint8_t *)(0x101e25520 + 0x1d) = 0x8c;  /* 0x100ed3d90 */
    *(uint8_t *)(0x101e25520 + 0x1e) = (0x5d & ~ 0x72) | 0x22;  /* 0x100ed3dac */
    *(uint8_t *)(0x101e25520 + 0x1f) = 0xa7;  /* 0x100ed3dc4 */
    *(uint8_t *)(0x101e25520 + 0x20) = (0x2e & ~ 0x4f) | 0x41;  /* 0x100ed3de0 */
    *(uint8_t *)(0x101e25520 + 0x21) = 0x3 | (0xc8 & ~ 0x43);  /* 0x100ed3e00 */
    *(uint8_t *)(0x101e25520 + 0x22) = 0x61;  /* 0x100ed3e10 */
    *(uint8_t *)(0x101e25520 + 0x23) = 0x2f;  /* 0x100ed3e20 */
    *(uint8_t *)(0x101e25520 + 0x24) = 0x63;  /* 0x100ed3e38 */
    *(uint8_t *)(0x101e25520 + 0x25) = 0x7b;  /* 0x100ed3e4c */
    *(uint8_t *)(0x101e25520 + 0x26) = 0x70;  /* 0x100ed3e5c */
    *(uint8_t *)(0x101e25520 + 0x27) = (0x96 & ~ 0xfa) | 0x68;  /* 0x100ed3e70 */
    *(uint8_t *)(0x101e25520 + 0x28) = 0x69;  /* 0x100ed3e80 */
    *(uint8_t *)(0x101e25520 + 0x29) = 0x63;  /* 0x100ed3e8c */
    *(uint8_t *)(0x101e25520 + 0x2a) = 0x61;  /* 0x100ed3e9c */
    /* 0x100ed3eac: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101e25520 + 0x2b) = 0x71;  /* 0x100ed3eb4 */
    *(uint8_t *)(0x101e25520 + 0x2c) = 0x69;  /* 0x100ed3ec4 */
    *(uint8_t *)(0x101e25520 + 0x2d) = (0x59 & ~ 0x36) | 0x26;  /* 0x100ed3ee0 */
    *(uint8_t *)(0x101e25520 + 0x2e) = 0x6e;  /* 0x100ed3ef0 */
    *(uint8_t *)(0x101e25520 + 0x2f) = 0x0;  /* 0x100ed3f00 */
    *(uint64_t *)(frame + 0x44) = 0x1;  /* 0x100ed3f64 */
    goto L_100ed3fcc;  /* dispatch[1] */  /* 0x100ed3f74 */
    *(uint64_t *)(0x1020823cc) = 0x1;  /* 0x100ed3f7c */
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100ed3f98 */
    uint64_t t_3fac = sub_100ec9430(0x101e25550, 0x1, 0x0, frame + 0x0, a4, a5);  /* 0x100ed3fac */
    _objc_storeStrong(x20, x0);  /* 0x100ed3fbc */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_3fac;  /* 0x100ed3fc8 */
    /* 0x100ed3ff8: umull x8, w8, w9 */
    *(uint64_t *)(0x1020823cc) = 0x1;  /* 0x100ed4014 */
    /* ldr x8, [x20 + 0x28] (untracked base) */
    *(uint64_t *)(frame + 0x0) = x0;  /* 0x100ed4030 */
    uint64_t t_4044 = sub_100ec9430(0x101e25550, 0x1, 0x0, frame + 0x0, a4, a5);  /* 0x100ed4044 */
    _objc_storeStrong(x20, x0);  /* 0x100ed4054 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t_4044;  /* 0x100ed4060 */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100ed4064 */
    goto L_100ed4078;  /* dispatch[0] */  /* 0x100ed4074 */
    return 0;  /* 0x100ed4090 */
    uint64_t v11_40dc = 0xabaa9ece | ~ (0xffffffffa2769263 | dispatch_table_101e55748[0x0]) madd (0xffffffffa2769263 & dispatch_table_101e55748[0x0]);  /* 0x100ed40dc */
    uint64_t v10_40e0 = (0xffffffffa2769263 | dispatch_table_101e55748[0x0]) madd (0xffffffffa2769263 & dispatch_table_101e55748[0x0]) + v11_40dc;  /* 0x100ed40e0 */
    *(uint64_t *)(frame + 0x74) = ((v10_40e0 + 0x1) > 0x478a3482 ? 1 : 0);  /* 0x100ed40fc */
    if (((v10_40e0 + 0x1) > 0x478a3482 ) goto L_100ed4094;  /* 0x100ed410c */
    goto L_100ed3b20;  /* 0x100ed410c */
}

// ---- 0x100ed4110..0x100ed467c (347 insns) ----
uint64_t sub_100ed4110(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_42e8;
    uint64_t t_43bc;
    uint64_t t_4594;
    uint64_t t_45b0;
    uint64_t t_45b8;
    uint64_t v8_4344;
    uint64_t v8_4628;
    uint64_t v9_418c;
    uint64_t v9_461c;
L_100ed4110:;
    *(uint64_t *)(frame + 0xc20000e0) = 0x101e55758;  /* 0x100ed4140 */
    /* 0x100ed4174: umull x9, w9, w10 */
    uint64_t v9_418c = (0x2118b3b5 | ~ 0x1a8e4728) * 0x2b60d7f >> 0x39 ^ 0xdae16aab + (0x2118b3b5 | ~ 0x1a8e4728) * 0x2b60d7f >> 0x39 & 0xdae16aab;  /* 0x100ed418c */
    *(uint64_t *)(frame + 0xc20000dc) = (v9_418c == 0x8de53b05 ? 1 : 0);  /* 0x100ed41ac */
    *(uint64_t *)(frame + 0xc20000d0) = 0x101e55768;  /* 0x100ed41b0 */
    *(uint64_t *)(frame + 0xc20000c0) = 0x101e55778;  /* 0x100ed41c4 */
    *(uint64_t *)(frame + 0xc20000b0) = 0x101e55788;  /* 0x100ed41c8 */
    *(uint64_t *)(frame + 0xc20000a0) = 0x101e32e80;  /* 0x100ed41d4 */
    *(uint64_t *)(frame + 0xc200009c) = 0x20b;  /* 0x100ed41dc */
    *(uint64_t *)(frame + 0xc2000090) = 0x101e55798;  /* 0x100ed41e8 */
    *(uint64_t *)(frame + 0xc2000080) = 0x101e557a8;  /* 0x100ed41f4 */
    *(uint64_t *)(frame + 0xc2000070) = 0x101e32e80;  /* 0x100ed41f8 */
    *(uint64_t *)(frame + 0xc200006c) = 0x20b;  /* 0x100ed41fc */
    *(uint64_t *)(frame + 0xc2000060) = 0x101e32e80;  /* 0x100ed4200 */
    *(uint64_t *)(frame + 0xc200005c) = 0x20c;  /* 0x100ed4210 */
    *(uint64_t *)(frame + 0xc2000050) = 0x101e557b8;  /* 0x100ed421c */
    *(uint64_t *)(frame + 0xc2000040) = 0x101e557c8;  /* 0x100ed4228 */
    *(uint64_t *)(frame + 0xc2000030) = 0x101e32e80;  /* 0x100ed4230 */
    *(uint64_t *)(frame + 0xc200002c) = 0x202;  /* 0x100ed423c */
    *(uint64_t *)(frame + 0xc2000020) = 0x101e32e80;  /* 0x100ed4244 */
    *(uint64_t *)(frame + 0xc200001c) = 0x209;  /* 0x100ed4250 */
    *(uint64_t *)(frame + 0xc2000010) = 0x101e32e80;  /* 0x100ed4258 */
    *(uint64_t *)(frame + 0xc200000c) = 0x20d;  /* 0x100ed4264 */
    if ((v9_418c == 0x8de53b05 ) goto L_100ed4290;  /* 0x100ed428c */
    goto L_100ed42f8;  /* 0x100ed428c */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0;  /* 0x100ed42a8 */
    *(uint64_t *)(frame + 0xc1ffffe8) = frame + 0xc1ffffe0;  /* 0x100ed42a8 */
    *(uint64_t *)(frame + 0xc1fffff0) = 0x20000000;  /* 0x100ed42b0 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0;  /* 0x100ed42b4 */
    /* 0x100ed42c4: pacda x11, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x100ed42c8 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x100ed42d0 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x100ed467c;  /* 0x100ed42e0 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019333f8;  /* 0x100ed42e0 */
    *(uint64_t *)(frame + 0xc1fffff0) = frame + 0xc1ffffe0;  /* 0x100ed42e4 */
    uint64_t t_42e8 = (uint64_t)_objc_retainBlock(frame + 0xc1ffffd0, a1, a2);  /* 0x100ed42e8 */
    _dispatch_get_specific(0x1c4082000, a1, a2);  /* 0x100ed42f4 */
    /* 0x100ed4338: umull x9, w8, w9 */
    uint64_t v8_4344 = (0x28450000 >> 0xc2000000) + (0x1826d511 & ~ 0x37960c504c87c447 - 0x1826d511 + 0x37960c5054a11156) - (0x28450000 >> 0xc2000000);  /* 0x100ed4344 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0;  /* 0x100ed437c */
    *(uint64_t *)(frame + 0xc1ffffe8) = frame + 0x0;  /* 0x100ed437c */
    *(uint64_t *)(frame + 0xc1fffff0) = 0x20000000;  /* 0x100ed4384 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0;  /* 0x100ed4388 */
    /* 0x100ed4398: pacda x10, x8 */
    *(uint64_t *)(frame + 0xc1ffffd0) = 0x101930000;  /* 0x100ed439c */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0xc2000000;  /* 0x100ed43a4 */
    *(uint64_t *)(frame + 0xc1ffffe0) = 0x100ed467c;  /* 0x100ed43b4 */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x1019333f8;  /* 0x100ed43b4 */
    *(uint64_t *)(frame + 0xc1fffff0) = frame + 0x0;  /* 0x100ed43b8 */
    uint64_t t_43bc = (uint64_t)_objc_retainBlock(frame + 0x0, a1, a2);  /* 0x100ed43bc */
    _dispatch_get_specific(0x1c4082000, a1, a2);  /* 0x100ed43d0 */
    *(uint64_t *)(frame + 0xc20000cc) = ((v8_4344 + 0xc68e0000) < 0x5fd10000 ? 1 : 0);  /* 0x100ed43d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x180)) + ((v8_4344 + 0xc68e0000) < 0x5fd10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed43e8 */
    *(uint64_t *)(frame + 0xc20000bc) = (0 == 0x1c4082000 ? 1 : 0);  /* 0x100ed43f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x170)) + (0 == 0x1c4082000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed4404 */
    *(uint64_t *)(frame + 0xc20000ac) = 0x0;  /* 0x100ed4418 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x160)) + 0x0));  /* unresolved indirect jump */  /* 0x100ed4428 */
    /* 0x100ed446c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc200008c) = ((0x90b00000 >> 0xc2000000) >> 0xc2000000 == 0xf66a0000 ? 1 : 0);  /* 0x100ed4484 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + ((0x90b00000 >> 0xc2000000) >> 0xc2000000 == 0xf66a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed4494 */
    *(uint64_t *)(frame + 0xc200007c) = 0x1;  /* 0x100ed44e8 */
    goto L_100ed4498;  /* dispatch[1] */  /* 0x100ed44f8 */
L_100ed44fc:;
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), t_43bc, a2);  /* 0x100ed4508 */
    goto L_100ed4520;  /* 0x100ed450c */
L_100ed4510:;
    /* indirect call through *(uint64_t *)(t_43bc + 0x10) */  /* 0x100ed451c */
L_100ed4520:;
    /* 0x100ed454c: umull x8, w8, w9 */
    /* 0x100ed4568: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc200004c) = ((0xefa8c22e / 0x6baaed72) >> 0xc2000000 + 0x5ac60000 >> 0xc2000000 < 0x73170000 ? 1 : 0);  /* 0x100ed4580 */
    if (((0xefa8c22e / 0x6baaed72) >> 0xc2000000 + 0x5ac60000 >> 0xc2000000 < 0x73170000 ) goto L_100ed45f4;  /* 0x100ed4590 */
    goto L_100ed45e0;  /* 0x100ed4590 */
    uint64_t t_4594 = sub_1018d2cdc(t_43bc, t_43bc, a2, a3, a4, a5);  /* 0x100ed4594 */
    goto L_100ed44fc;  /* 0x100ed4598 */
L_100ed459c:;
    _objc_release(t_43bc);  /* 0x100ed45a4 */
    uint64_t t_45b0 = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x100ed45b0 */
    uint64_t t_45b8 = (uint64_t)__Unwind_Resume(t_4594, 0xc2000000, a2);  /* 0x100ed45b8 */
    return t_4594;  /* 0x100ed45dc */
    _objc_release(t_43bc);  /* 0x100ed45e4 */
    __Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x100ed45f0 */
    uint64_t v9_461c = (0xfa930000 & ~ 0xffffddf7) | (0xffffddf7 & ~ 0xfa930000) & ~ 0xa94a0000 * (0xa94a0000 & ~ (0xfa930000 & ~ 0xffffddf7) | (0xffffddf7 & ~ 0xfa930000));  /* 0x100ed461c */
    uint64_t v8_4628 = (0xfa930000 & ~ 0xffffddf7) | (0xffffddf7 & ~ 0xfa930000) | 0xa94a0000 madd (0xfa930000 & ~ 0xffffddf7) | (0xffffddf7 & ~ 0xfa930000) & 0xa94a0000;  /* 0x100ed4628 */
    _objc_release(t_43bc);  /* 0x100ed4654 */
    __Block_object_dispose(frame + 0x0, 0xc2000000, a2);  /* 0x100ed4660 */
    *(uint64_t *)((frame + 0x140) + -0x100) = ((v8_4628 | 0x55d40000) != 0xb6ab0000 ? 1 : 0);  /* 0x100ed4668 */
    if (((v8_4628 | 0x55d40000) != 0xb6ab0000 ) goto L_100ed45bc;  /* 0x100ed4678 */
    goto L_100ed45e0;  /* 0x100ed4678 */
}

// ---- 0x100ed467c..0x100ed5e04 (1506 insns) ----
uint64_t sub_100ed467c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t t_4c9c;
    uint64_t t_550c;
    uint64_t t_567c;
    uint64_t v10_4734;
    uint64_t v10_4bf4;
    uint64_t v10_4cf0;
    uint64_t v10_4fb8;
    uint64_t v10_5a14;
    uint64_t v10_5a18;
    uint64_t v10_5a78;
    uint64_t v10_5d14;
    uint64_t v11_5cd8;
    uint64_t v12_4fac;
    uint64_t v12_5b40;
    uint64_t v13_5c30;
    uint64_t v15_4c40;
    uint64_t v15_4c50;
    uint64_t v15_4f28;
    uint64_t v8_55d0;
    uint64_t v9_4740;
    uint64_t v9_510c;
    uint64_t v9_5a84;
L_100ed467c:;
    *(uint64_t *)(frame + 0x478) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ed46b4 */
    *(uint64_t *)(frame + 0x470) = 0x101e557d8;  /* 0x100ed46c4 */
    uint64_t v10_4734 = (0x2add93f5db1d7f & ~ 0xffa578db) | ~ (0x2add93f5db1d7f | ~ 0xffa578db) | ~ 0xffbaa63e * (0x2add93f5db1d7f & ~ 0xffa578db) | ~ (0x2add93f5db1d7f | ~ 0xffa578db) & ~ 0xffbaa63e;  /* 0x100ed4734 */
    uint64_t v9_4740 = (0xffbaa63e | ~ (0x2add93f5db1d7f & ~ 0xffa578db) | ~ (0x2add93f5db1d7f | ~ 0xffa578db)) madd (0xffbaa63e & ~ (0x2add93f5db1d7f & ~ 0xffa578db) | ~ (0x2add93f5db1d7f | ~ 0xffa578db));  /* 0x100ed4740 */
    *(uint64_t *)(frame + 0x46c) = (v9_4740 != 0xfc3d0214 ? 1 : 0);  /* 0x100ed4760 */
    *(uint64_t *)(frame + 0x460) = 0x101e557e8;  /* 0x100ed4764 */
    *(uint64_t *)(frame + 0x450) = 0x101e557f8;  /* 0x100ed4778 */
    *(uint64_t *)(frame + 0x440) = 0x101e32e80;  /* 0x100ed477c */
    *(uint64_t *)(frame + 0x43c) = 0x215;  /* 0x100ed4784 */
    *(uint64_t *)(frame + 0x430) = 0x101e55808;  /* 0x100ed4790 */
    *(uint64_t *)(frame + 0x420) = 0x101e55818;  /* 0x100ed479c */
    *(uint64_t *)(frame + 0x410) = 0x101e55828;  /* 0x100ed47a8 */
    *(uint64_t *)(frame + 0x400) = 0x101e55838;  /* 0x100ed47b4 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e55848;  /* 0x100ed47c0 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e55858;  /* 0x100ed47cc */
    *(uint64_t *)(frame + 0x3d0) = 0x101e55868;  /* 0x100ed47d8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e55878;  /* 0x100ed47e4 */
    *(uint64_t *)(frame + 0x3b0) = 0x101e55888;  /* 0x100ed47f0 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e55898;  /* 0x100ed47fc */
    *(uint64_t *)(frame + 0x390) = 0x101e558a8;  /* 0x100ed4808 */
    *(uint64_t *)(frame + 0x380) = 0x101e558b8;  /* 0x100ed4814 */
    *(uint64_t *)(frame + 0x370) = 0x101e558c8;  /* 0x100ed4820 */
    *(uint64_t *)(frame + 0x360) = 0x101e558d8;  /* 0x100ed482c */
    *(uint64_t *)(frame + 0x350) = 0x101e558e8;  /* 0x100ed4838 */
    *(uint64_t *)(frame + 0x340) = 0x101e558f8;  /* 0x100ed4844 */
    *(uint64_t *)(frame + 0x330) = 0x101e55908;  /* 0x100ed4850 */
    *(uint64_t *)(frame + 0x320) = 0x101e55918;  /* 0x100ed485c */
    *(uint64_t *)(frame + 0x310) = 0x101e55928;  /* 0x100ed4868 */
    *(uint64_t *)(frame + 0x300) = 0x101e55938;  /* 0x100ed4874 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e55948;  /* 0x100ed4880 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e55958;  /* 0x100ed488c */
    *(uint64_t *)(frame + 0x2d0) = 0x101e32e80;  /* 0x100ed4890 */
    *(uint64_t *)(frame + 0x2cc) = 0x24c;  /* 0x100ed4898 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e55968;  /* 0x100ed48a4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e55978;  /* 0x100ed48b0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e55988;  /* 0x100ed48bc */
    *(uint64_t *)(frame + 0x290) = 0x101e55998;  /* 0x100ed48c8 */
    *(uint64_t *)(frame + 0x280) = 0x101e559a8;  /* 0x100ed48d4 */
    *(uint64_t *)(frame + 0x270) = 0x101e559b8;  /* 0x100ed48e0 */
    *(uint64_t *)(frame + 0x260) = 0x101e559c8;  /* 0x100ed48ec */
    *(uint64_t *)(frame + 0x250) = 0x101e559d8;  /* 0x100ed48f8 */
    *(uint64_t *)(frame + 0x240) = 0x101e559e8;  /* 0x100ed4904 */
    *(uint64_t *)(frame + 0x230) = 0x101e559f8;  /* 0x100ed4910 */
    *(uint64_t *)(frame + 0x220) = 0x101e55a08;  /* 0x100ed491c */
    *(uint64_t *)(frame + 0x210) = 0x101e55a18;  /* 0x100ed4928 */
    *(uint64_t *)(frame + 0x200) = 0x101e55a28;  /* 0x100ed4934 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e55a38;  /* 0x100ed4940 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e55a48;  /* 0x100ed494c */
    *(uint64_t *)(frame + 0x1d0) = 0x101e55a58;  /* 0x100ed4958 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e55a68;  /* 0x100ed4964 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e55a78;  /* 0x100ed4970 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e32e80;  /* 0x100ed4974 */
    *(uint64_t *)(frame + 0x19c) = 0x24c;  /* 0x100ed4978 */
    *(uint64_t *)(frame + 0x190) = 0x101e32e80;  /* 0x100ed497c */
    *(uint64_t *)(frame + 0x18c) = 0x24c;  /* 0x100ed4980 */
    *(uint64_t *)(frame + 0x180) = 0x101e32e80;  /* 0x100ed4984 */
    *(uint64_t *)(frame + 0x17c) = 0x24c;  /* 0x100ed4988 */
    *(uint64_t *)(frame + 0x170) = 0x101e32e80;  /* 0x100ed498c */
    *(uint64_t *)(frame + 0x16c) = 0x249;  /* 0x100ed4994 */
    *(uint64_t *)(frame + 0x160) = 0x101e55a88;  /* 0x100ed49a0 */
    *(uint64_t *)(frame + 0x150) = 0x101e55a98;  /* 0x100ed49ac */
    *(uint64_t *)(frame + 0x140) = 0x101e32e80;  /* 0x100ed49b0 */
    *(uint64_t *)(frame + 0x13c) = 0x24d;  /* 0x100ed49b8 */
    *(uint64_t *)(frame + 0x130) = 0x101e32e80;  /* 0x100ed49bc */
    *(uint64_t *)(frame + 0x12c) = 0x212;  /* 0x100ed49cc */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100ed49e0 */
    *(uint64_t *)(frame + 0x11c) = 0x218;  /* 0x100ed49e8 */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100ed49ec */
    *(uint64_t *)(frame + 0x10c) = 0x21b;  /* 0x100ed49f4 */
    *(uint64_t *)(frame + 0x100) = 0x101e32e80;  /* 0x100ed49f8 */
    *(uint64_t *)(frame + 0xfc) = 0x21f;  /* 0x100ed4a00 */
    *(uint64_t *)(frame + 0xf0) = 0x101e32e80;  /* 0x100ed4a04 */
    *(uint64_t *)(frame + 0xec) = 0x222;  /* 0x100ed4a0c */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100ed4a10 */
    *(uint64_t *)(frame + 0xdc) = 0x225;  /* 0x100ed4a18 */
    *(uint64_t *)(frame + 0xd0) = 0x101e32e80;  /* 0x100ed4a1c */
    *(uint64_t *)(frame + 0xcc) = 0x228;  /* 0x100ed4a24 */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100ed4a28 */
    *(uint64_t *)(frame + 0xbc) = 0x22c;  /* 0x100ed4a30 */
    *(uint64_t *)(frame + 0xb0) = 0x101e32e80;  /* 0x100ed4a34 */
    *(uint64_t *)(frame + 0xac) = 0x230;  /* 0x100ed4a3c */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100ed4a40 */
    *(uint64_t *)(frame + 0x9c) = 0x233;  /* 0x100ed4a48 */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100ed4a4c */
    *(uint64_t *)(frame + 0x8c) = 0x236;  /* 0x100ed4a54 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100ed4a58 */
    *(uint64_t *)(frame + 0x7c) = 0x23a;  /* 0x100ed4a60 */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100ed4a64 */
    *(uint64_t *)(frame + 0x6c) = 0x23d;  /* 0x100ed4a6c */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ed4a70 */
    *(uint64_t *)(frame + 0x5c) = 0x240;  /* 0x100ed4a78 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ed4a7c */
    *(uint64_t *)(frame + 0x4c) = 0x243;  /* 0x100ed4a84 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ed4a88 */
    *(uint64_t *)(frame + 0x3c) = 0x24a;  /* 0x100ed4a98 */
    if ((v9_4740 != 0xfc3d0214 ) goto L_100ed5bec;  /* 0x100ed4aa0 */
    goto L_100ed5be8;  /* 0x100ed4aa0 */
    *(uint64_t *)(frame + 0x29c) = 0x1020823d4;  /* 0x100ed4aa4 */
    goto *(dispatch_101e55988[0x1020823d4]);  /* table 101e55988, 64 entries; first: 0x100ed4ab8, 0x100ed4fe0, 0x100ed4b24, 0x100ed4b24, 0x100ed4b24, 0x100ed4b84 ... */  /* 0x100ed4ab4 */
    /* 0x100ed4adc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x100ed4b10 */
    goto L_100ed4b24;  /* dispatch[1] */  /* 0x100ed4b20 */
    *(uint64_t *)(frame + 0x27c) = ((0x47b2fdd9 & ~ 0xb077c12f - 0x13f783acf) < 0xfaa925bf ? 1 : 0);  /* 0x100ed4b70 */
    if (((0x47b2fdd9 & ~ 0xb077c12f - 0x13f783acf) < 0xfaa925bf ) goto L_100ed4b84;  /* 0x100ed4b80 */
    goto L_100ed4b24;  /* 0x100ed4b80 */
    [x21 rH5xT9cL3w:a2];  /* 0x100ed4b90 */
    /* 0x100ed4bc8: eon w10, w10, w11 */
    uint64_t v10_4bf4 = ((0x2f9f6992 | ~ 0x55020abb) + (0x23de7be4 & ~ (0x2f9f6992 | ~ 0x55020abb)) * 0xeb75dec6 | 0xfac64954 > 0x4a94a592 ? 1 : 0);  /* 0x100ed4bf4 */
    *(uint64_t *)(frame + 0x26c) = v10_4bf4;  /* 0x100ed4bf8 */
    uint64_t v15_4c40 = (0x842268d3 & ~ 0x7d4a8212) | (0x7d4a8212 & ~ 0x842268d3) ^ (0x842268d3 & ~ 0x8c68385d) | (0x8c68385d & ~ 0x842268d3) * 0x729e51ca;  /* 0x100ed4c40 */
    /* 0x100ed4c44: umull x16, w15, w13 */
    uint64_t v15_4c50 = (0x842268d3 & ~ 0x8c68385d) | (0x8c68385d & ~ 0x842268d3) >> 0x20 + (v15_4c40 - (0x842268d3 & ~ 0x8c68385d) | (0x8c68385d & ~ 0x842268d3) >> 0x20);  /* 0x100ed4c50 */
    *(uint64_t *)(frame + 0x25c) = ((v15_4c50 >> 0x1f) & ~ 0x4cbe2b07 << 0x1 - (0x4cbe2b07 ^ v15_4c50) < 0x4ce62a5b ? 1 : 0);  /* 0x100ed4c70 */
    if (((v15_4c50 >> 0x1f) & ~ 0x4cbe2b07 << 0x1 - (0x4cbe2b07 ^ v15_4c50) < 0x4ce62a5b ) goto L_100ed4c1c;  /* 0x100ed4c80 */
    goto L_100ed4c84;  /* 0x100ed4c80 */
    *(uint64_t *)(frame + 0x24c) = 0;  /* 0x100ed4c84 */
    goto *(dispatch_101e559d8[0]);  /* table 101e559d8, 64 entries; first: 0x100ed4f5c, 0x100ed4c98, 0x100ed4d2c, 0x100ed4d2c, 0x100ed4d2c, 0x100ed4d68 ... */  /* 0x100ed4c94 */
    uint64_t t_4c9c = sub_100ef0838(x21, 0x842268d3 & ~ 0x8c68385d, a2, a3, a4, a5);  /* 0x100ed4c9c */
    uint64_t v10_4cf0 = (0x6fbf3dfe & ~ (0x6f3c34c2 & ~ 0xf93093e)) + (0x6fbf3dfe & ~ (0x6f3c34c2 & ~ 0xf93093e)) ^ 0xce8b2a7e - (0x6fbf3dfe & ~ (0x6f3c34c2 & ~ 0xf93093e)) & ~ 0xce8b2a7e;  /* 0x100ed4cf0 */
    *(uint64_t *)(frame + 0x23c) = ((v10_4cf0 & 0x3a1974be) > 0x7b6f59e0 ? 1 : 0);  /* 0x100ed4d10 */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x100ed4d54 */
    goto L_100ed4d68;  /* dispatch[1] */  /* 0x100ed4d64 */
    *(uint64_t *)(frame + 0x21c) = t_4c9c;  /* 0x100ed4d68 */
    goto *(dispatch_101e55a08[t_4c9c]);  /* table 101e55a08, 64 entries; first: 0x100ed4f5c, 0x100ed4d7c, 0x100ed4de0, 0x100ed4de0, 0x100ed4e44, 0x100ed4de0 ... */  /* 0x100ed4d78 */
    *(uint64_t *)(frame + 0x20c) = 0x1;  /* 0x100ed4dcc */
    goto L_100ed4de0;  /* dispatch[1] */  /* 0x100ed4ddc */
    /* 0x100ed4e18: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1fc) = ((0xb87f0008 & ~ 0x9dd8135d) >> 0x3c > 0x866160b6 ? 1 : 0);  /* 0x100ed4e30 */
    if (((0xb87f0008 & ~ 0x9dd8135d) >> 0x3c > 0x866160b6 ) goto L_100ed4de0;  /* 0x100ed4e40 */
    goto L_100ed4e44;  /* 0x100ed4e40 */
    [x21 pS8mK4vN2q:a2];  /* 0x100ed4e50 */
    /* 0x100ed4eb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1ec) = 0x0;  /* 0x100ed4ed0 */
    /* 0x100ed4f24: umull x15, w15, w13 */
    uint64_t v15_4f28 = (0xfa531c80 & ~ 0x59e4ae6b) ^ 0x3b348909 & ~ 0x5bcb7ea - (0xfa531c80 & ~ 0x59e4ae6b) ^ 0x4cb76f6 & 0x5bcb7ea >> 0x2 >> 0x39;  /* 0x100ed4f28 */
    *(uint64_t *)(frame + 0x1dc) = (v15_4f28 < 0x8311e47e ? 1 : 0);  /* 0x100ed4f34 */
    if ((v15_4f28 < 0x8311e47e ) goto L_100ed4f48;  /* 0x100ed4f44 */
    goto L_100ed4efc;  /* 0x100ed4f44 */
    *(uint64_t *)(frame + 0x1cc) = 0;  /* 0x100ed4f48 */
    goto *(dispatch_101e55a58[0]);  /* table 101e55a58, 64 entries; first: 0x100ed4f5c, 0x100ed4fe0, 0x100ed5cbc, 0x100ed5cb0, 0x100ed5cb0, 0x100ed5674 ... */  /* 0x100ed4f58 */
    /* 0x100ed4f88: umull x10, w10, w11 */
    uint64_t v12_4fac = (0x2f15b6d7 / 0x1b770d2a) >> 0x3f * 0xdf987cff & ~ 0xcd5ec055 * (0xcd5ec055 & ~ (0x2f15b6d7 / 0x1b770d2a) >> 0x3f * 0xdf987cff);  /* 0x100ed4fac */
    uint64_t v10_4fb8 = (0x2f15b6d7 / 0x1b770d2a) >> 0x3f * 0xdf987cff | 0xcd5ec055 madd (0x2f15b6d7 / 0x1b770d2a) >> 0x3f * 0xdf987cff & 0xcd5ec055;  /* 0x100ed4fb8 */
    *(uint64_t *)(frame + 0x1bc) = (v10_4fb8 > 0x876a84e6 ? 1 : 0);  /* 0x100ed4fcc */
    if ((v10_4fb8 > 0x876a84e6 ) goto L_100ed5cb0;  /* 0x100ed4fdc */
    goto L_100ed5cbc;  /* 0x100ed4fdc */
    /* 0x100ed4fec: stlrb w23, [x8] */
    goto L_100ed5980;  /* 0x100ed4ff0 */
L_100ed4ff4:;
    goto L_100ed55f0;  /* 0x100ed4ff4 */
L_100ed4ff8:;
    goto L_100ed55f0;  /* 0x100ed4ff8 */
L_100ed4ffc:;
    /* 0x100ed5008: ldarb w8, [x8] */
    *(uint64_t *)(frame + 0x3ac) = (0x1020823c1 | (x21 == 0x0 ? 1 : 0)) & 0x1;  /* 0x100ed501c */
    goto *(dispatch_101e55888[(0x1020823c1 | (x21 == 0x0 ? 1 : 0)) & 0x1]);  /* table 101e55888, 64 entries; first: 0x100ed5034, 0x100ed5980, 0x100ed59ec, 0x100ed59ec, 0x100ed568c, 0x100ed59ec ... */  /* 0x100ed5030 */
    *(uint64_t *)(frame + 0x39c) = ((0xb6faeffb & ~ 0x4285db80) - 0xb0f73c0b - 0xfa7da746 + 0x15ce74c20 < 0x2ed3669 ? 1 : 0);  /* 0x100ed50a4 */
    if (((0xb6faeffb & ~ 0x4285db80) - 0xb0f73c0b - 0xfa7da746 + 0x15ce74c20 < 0x2ed3669 ) goto L_100ed59ec;  /* 0x100ed50b4 */
    goto L_100ed59ec;  /* 0x100ed50b4 */
    uint64_t v9_510c = (0x61935abe / 0xcb05e42b) | 0x37835986 madd (0x61935abe / 0xcb05e42b) & 0x37835986 & ~ 0x5f32301c | ~ (0x61935abe / 0xcb05e42b) | 0x37835986 madd (0x61935abe / 0xcb05e42b) & 0x37835986 | ~ 0x5f32301c;  /* 0x100ed510c */
    *(uint64_t *)(frame + 0x3dc) = ((v9_510c | 0x2f9fcee5) & ~ (v9_510c & ~ 0xd060311a) != 0x9a5655b4 ? 1 : 0);  /* 0x100ed513c */
    if (((v9_510c | 0x2f9fcee5) & ~ (v9_510c & ~ 0xd060311a) != 0x9a5655b4 ) goto L_100ed515c;  /* 0x100ed5154 */
    goto L_100ed5158;  /* 0x100ed5154 */
    /* 0x100ed5158: ldarb wzr, [x9] */
    /* 0x100ed5184: umull x10, w10, w11 */
    /* 0x100ed51a8: ldarb w10, [x9] */
    *(uint64_t *)(frame + 0x3cc) = ((0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 < 0xa0cff50a ? 1 : 0);  /* 0x100ed51ac */
    if (((0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 < 0xa0cff50a ) goto L_100ed51c0;  /* 0x100ed51bc */
    goto L_100ed515c;  /* 0x100ed51bc */
    *(uint64_t *)(frame + 0x3bc) = (0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 & 0x1;  /* 0x100ed51c8 */
    goto *(dispatch_101e55878[(0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 & 0x1]);  /* table 101e55878, 64 entries; first: 0x100ed5980, 0x100ed4ffc, 0x100ed5034, 0x100ed5980, 0x100ed59ec, 0x100ed59ec ... */  /* 0x100ed51dc */
    *(uint64_t *)(frame + 0x44c) = ((0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 & 0x1 == 0x0 ? 1 : 0);  /* 0x100ed51e8 */
    if (((0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 & 0x1 == 0x0 ) goto L_100ed51fc;  /* 0x100ed51f8 */
    goto L_100ed54ec;  /* 0x100ed51f8 */
    *(uint16_t *)(0x101e255c0) = 0x45;  /* 0x100ed5218 */
    *(uint16_t *)(0x101e255c0 + 0x2) = 0x52;  /* 0x100ed5228 */
    *(uint16_t *)(0x101e255c0 + 0x4) = (0x918e & ~ 0x4ce1) | 0x4c61 ^ 0xdd3d;  /* 0x100ed524c */
    *(uint16_t *)(0x101e255c0 + 0x6) = 0x2eef;  /* 0x100ed5268 */
    *(uint16_t *)(0x101e255c0 + 0x8) = 0x52;  /* 0x100ed5278 */
    *(uint16_t *)(0x101e255c0 + 0xa) = 0x2d;  /* 0x100ed5288 */
    *(uint16_t *)(0x101e255c0 + 0xc) = 0x31;  /* 0x100ed5298 */
    *(uint16_t *)(0x101e255c0 + 0xe) = 0x4908 | (0xb6c7 & ~ 0x4909);  /* 0x100ed52b8 */
    *(uint16_t *)(0x101e255c0 + 0x10) = 0x34;  /* 0x100ed52c8 */
    *(uint16_t *)(0x101e255c0 + 0x12) = 0xffffffffffffff7f;  /* 0x100ed52e0 */
    *(uint16_t *)(0x101e255c0 + 0x14) = 0x53;  /* 0x100ed52f0 */
    *(uint16_t *)(0x101e255c0 + 0x16) = 0x70;  /* 0x100ed5300 */
    *(uint16_t *)(0x101e255c0 + 0x18) = 0x72;  /* 0x100ed5310 */
    *(uint16_t *)(0x101e255c0 + 0x1a) = 0x69;  /* 0x100ed5320 */
    *(uint16_t *)(0x101e255c0 + 0x1c) = 0x6e;  /* 0x100ed5330 */
    *(uint16_t *)(0x101e255c0 + 0x1e) = 0x6110 | (0x9eec & ~ 0x6174);  /* 0x100ed5350 */
    *(uint16_t *)(0x101e255c0 + 0x20) = 0x384e;  /* 0x100ed5368 */
    *(uint16_t *)(0x101e255c0 + 0x22) = 0x6f;  /* 0x100ed5378 */
    *(uint16_t *)(0x101e255c0 + 0x24) = 0x61;  /* 0x100ed5388 */
    *(uint16_t *)(0x101e255c0 + 0x26) = 0x72;  /* 0x100ed5398 */
    *(uint16_t *)(0x101e255c0 + 0x28) = 0x64;  /* 0x100ed53a8 */
    *(uint16_t *)(0x101e255c0 + 0x2a) = 0x20;  /* 0x100ed53b8 */
    *(uint16_t *)(0x101e255c0 + 0x2c) = 0x48;  /* 0x100ed53c8 */
    *(uint16_t *)(0x101e255c0 + 0x2e) = 0x49;  /* 0x100ed53d8 */
    *(uint16_t *)(0x101e255c0 + 0x30) = 0x6f45;  /* 0x100ed53f4 */
    *(uint16_t *)(0x101e255c0 + 0x32) = (0x5573 & ~ 0x5553) | 0x0;  /* 0x100ed5410 */
    *(uint16_t *)(0x101e255c0 + 0x34) = 0x8fdc;  /* 0x100ed5420 */
    *(uint16_t *)(0x101e255c0 + 0x36) = 0x7a0b;  /* 0x100ed5430 */
    *(uint16_t *)(0x101e255c0 + 0x38) = (0x7c96 & ~ 0xd7aa) | 0x8328 ^ 0xc602;  /* 0x100ed5454 */
    *(uint16_t *)(0x101e255c0 + 0x3a) = 0x53d1;  /* 0x100ed5464 */
    *(uint16_t *)(0x101e255c0 + 0x3c) = 0x9884;  /* 0x100ed547c */
    *(uint16_t *)(0x101e255c0 + 0x3e) = 0x72ed;  /* 0x100ed548c */
    *(uint16_t *)(0x101e255c0 + 0x40) = 0x5931;  /* 0x100ed54b4 */
    *(uint16_t *)(0x101e255c0 + 0x42) = 0x8d25;  /* 0x100ed54c0 */
    *(uint16_t *)(0x101e255c0 + 0x44) = (0x8283 & ~ 0x4d40) | 0x4d40 ^ 0xffffffc1;  /* 0x100ed54d8 */
    *(uint16_t *)(0x101e255c0 + 0x46) = (0xddd8 | ~ 0x2227) & 0x2227;  /* 0x100ed54e8 */
    *(uint64_t *)(dispatch_table_101e55878[(0x9e3bff74 | ~ 0x0 + 0x0) + 0x1 & 0x1]) = 0x1;  /* 0x100ed54f0 */
    /* 0x100ed5500: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x100ed5504 */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x100ed5504 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100ed5508 */
    uint64_t t_550c = sub_100296e98(frame + 0x0, @selector(pS8mK4vN2q), a2, a3, a4, a5);  /* 0x100ed550c */
    *(uint64_t *)(frame + 0x42c) = (q0 == 0x0 ? 1 : 0);  /* 0x100ed5520 */
    if ((q0 == 0x0 ) goto L_100ed5ba0;  /* 0x100ed5530 */
    goto L_100ed5534;  /* 0x100ed5530 */
    _objc_retain(sp);  /* 0x100ed5540 */
    /* 0x100ed5550: ldarb w8, [x8] */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x100ed5558 */
    goto L_100ed5570;  /* dispatch[0] */  /* 0x100ed556c */
    uint64_t v8_55d0 = ((0x5cf28da9 & ~ 0x75b8e272) ^ 0xee985afc | 0xe0741c40 madd (0x5cf28da9 & ~ 0x75b8e272) ^ 0xee985afc & 0xe0741c40 < 0xcd30ec56 ? 1 : 0);  /* 0x100ed55d0 */
    *(uint64_t *)(frame + 0x40c) = v8_55d0;  /* 0x100ed55d4 */
    goto *(dispatch_101e55828[v8_55d0]);  /* table 101e55828, 64 entries; first: 0x100ed5c4c, 0x100ed5c50, 0x100ed5c4c, 0x100ed5960, 0x100ed5980, 0x100ed50b8 ... */  /* 0x100ed55ec */
L_100ed55f0:;
    _objc_release(sp);  /* 0x100ed55f8 */
    __Unwind_Resume(0, @selector(pS8mK4vN2q), a2);  /* 0x100ed5600 */
    *(uint64_t *)(frame + 0x2bc) = 0x0;  /* 0x100ed5660 */
    goto L_100ed5d90;  /* dispatch[0] */  /* 0x100ed5670 */
    uint64_t t_567c = sub_100eddc08(0x101e25610, @selector(pS8mK4vN2q), a2, a3, a4, a5);  /* 0x100ed567c */
    goto L_100ed5980;  /* 0x100ed5684 */
L_100ed5688:;
    goto L_100ed55f0;  /* 0x100ed5688 */
L_100ed568c:;
    [sp trojanMem:a2];  /* 0x100ed5698 */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x100ed570c */
    goto L_100ed5720;  /* dispatch[1] */  /* 0x100ed571c */
    /* 0x100ed5760: ccmp w9, #2, #8, ne */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x100ed5768 */
    goto L_100ed577c;  /* dispatch[1] */  /* 0x100ed5778 */
    *(uint64_t *)(frame + 0x35c) = (0 < 0x0 ? 1 : 0);  /* 0x100ed5780 */
    if ((0 < 0x0 ) goto L_100ed5980;  /* 0x100ed5790 */
    goto L_100ed5794;  /* 0x100ed5790 */
    *(uint64_t *)(frame + 0x34c) = 0x1;  /* 0x100ed57d8 */
    goto L_100ed5a50;  /* dispatch[1] */  /* 0x100ed57e8 */
    *(uint64_t *)(frame + 0x31c) = ((0x145e64982 | ~ 0x91e6b9ec) | ~ dispatch_table_101e558e8[0x1] != 0x9f6e65e0 ? 1 : 0);  /* 0x100ed5824 */
    if (((0x145e64982 | ~ 0x91e6b9ec) | ~ dispatch_table_101e558e8[0x1] != 0x9f6e65e0 ) goto L_100ed5838;  /* 0x100ed5834 */
    goto L_100ed57ec;  /* 0x100ed5834 */
    *(uint64_t *)(frame + 0x30c) = (0 == (*(uint32_t *)(0x102082000 + 0x338)) ? 1 : 0);  /* 0x100ed5844 */
    if ((0 == (*(uint32_t *)(0x102082000 + 0x338)) ) goto L_100ed5858;  /* 0x100ed5854 */
    goto L_100ed5980;  /* 0x100ed5854 */
    [*(uint64_t *)(0x102082000 + 0x328) count:a2];  /* 0x100ed5868 */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x100ed58c8 */
    goto L_100ed58dc;  /* dispatch[1] */  /* 0x100ed58d8 */
    /* 0x100ed58f8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2ec) = ((0x88c2ef1f & ~ 0x11991d05) << 0x1 - 0x995bf21a > 0xe8f6368e ? 1 : 0);  /* 0x100ed592c */
    if (((0x88c2ef1f & ~ 0x11991d05) << 0x1 - 0x995bf21a > 0xe8f6368e ) goto L_100ed58dc;  /* 0x100ed593c */
    goto L_100ed5940;  /* 0x100ed593c */
    *(uint64_t *)(frame + 0x2dc) = (0 == 0x0 ? 1 : 0);  /* 0x100ed594c */
    if ((0 == 0x0 ) goto L_100ed5604;  /* 0x100ed595c */
    goto L_100ed5980;  /* 0x100ed595c */
    *(uint64_t *)(frame + 0x3ec) = 0x0;  /* 0x100ed5968 */
    goto L_100ed5980;  /* dispatch[0] */  /* 0x100ed597c */
L_100ed5980:;
    *(uint64_t *)(frame + 0x15c) = ((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0);  /* 0x100ed59d8 */
    if (((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ) goto L_100ed5d20;  /* 0x100ed59e8 */
    goto L_100ed5d28;  /* 0x100ed59e8 */
    uint64_t v10_5a14 = 0x10118345 ^ (dispatch_table_101e55a88[((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0)]) + 0x10118345;  /* 0x100ed5a14 */
    uint64_t v10_5a18 = v10_5a14 - (0x10118345 & ~ (dispatch_table_101e55a88[((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0)]));  /* 0x100ed5a18 */
    *(uint64_t *)(frame + 0x38c) = ((v10_5a18 + (v10_5a18 ^ 0x101e55a88)) - (v10_5a18 & ~ 0x101e55a88) < 0x12e748d0 ? 1 : 0);  /* 0x100ed5a3c */
    if (((v10_5a18 + (v10_5a18 ^ 0x101e55a88)) - (v10_5a18 & ~ 0x101e55a88) < 0x12e748d0 ) goto L_100ed59ec;  /* 0x100ed5a4c */
    goto L_100ed568c;  /* 0x100ed5a4c */
    uint64_t v10_5a78 = (0x10609cb4 & ~ (dispatch_table_101e55a88[((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0)])) * (dispatch_table_101e55a88[((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0)]) & ~ 0x10609cb4;  /* 0x100ed5a78 */
    uint64_t v9_5a84 = (0x10609cb4 | (dispatch_table_101e55a88[((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0)])) madd (0x10609cb4 & (dispatch_table_101e55a88[((0x1befa933 / 0xd65dc805) | 0x4cb9270d + 0x1156e66e3 < 0x4348b857 ? 1 : 0)]));  /* 0x100ed5a84 */
    *(uint64_t *)(frame + 0x33c) = ((v9_5a84 | 0x2b7d3ef7) < 0xf2cffbaf ? 1 : 0);  /* 0x100ed5aa4 */
    if (((v9_5a84 | 0x2b7d3ef7) < 0xf2cffbaf ) goto L_100ed5ab8;  /* 0x100ed5ab4 */
    goto L_100ed5a50;  /* 0x100ed5ab4 */
    [sp pid:a2];  /* 0x100ed5ac4 */
    *(uint64_t *)(frame + 0x32c) = ((0x630d5df7ffedb697 & ~ (0x630d5df7ffe9b213 & ~ 0x20c1684)) | 0xaecdd8c8 > 0xa9f08967 ? 1 : 0);  /* 0x100ed5b38 */
    uint64_t v12_5b40 = dispatch_table_101e55908[((0x630d5df7ffedb697 & ~ (0x630d5df7ffe9b213 & ~ 0x20c1684)) | 0xaecdd8c8 > 0xa9f08967 ? 1 : 0)];  /* 0x100ed5b40 */
    goto *(v12_5b40);  /* unresolved indirect jump */  /* 0x100ed5b50 */
    *(uint64_t *)(frame + 0x31c) = ((0x109b33b9e | ~ 0x8a8767be) | ~ 0x36d29f4b != 0x9f6e65e0 ? 1 : 0);  /* 0x100ed5b8c */
    if (((0x109b33b9e | ~ 0x8a8767be) | ~ 0x36d29f4b != 0x9f6e65e0 ) goto L_100ed5838;  /* 0x100ed5b9c */
    goto L_100ed57ec;  /* 0x100ed5b9c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x100ed5ba8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ed5be4;  /* 0x100ed5bc0 */
L_100ed5bc4:;
    return 0;  /* 0x100ed5be0 */
L_100ed5be4:;
    ___stack_chk_fail(0, @selector(pid), a2);  /* 0x100ed5be4 */
    uint64_t v13_5c30 = ((0xbfc08e1a | ~ 0xbc7776f5) + 0x101e27000 madd 0xab0b5b6f + (*(uint32_t *)(0xe6584f09 + 0x338) + 0x101e27000) > 0x7614d5bd ? 1 : 0);  /* 0x100ed5c30 */
    *(uint64_t *)(frame + 0x45c) = v13_5c30;  /* 0x100ed5c38 */
    goto *(dispatch_101e557e8[v13_5c30]);  /* table 101e557e8, 64 entries; first: 0x100ed51e0, 0x100ed5be8, 0x100ed54ec, 0x100ed51fc, 0x100ed5534, 0x100ed5ba0 ... */  /* 0x100ed5c48 */
    /* 0x100ed5c4c: ldarb wzr, [x8] */
    /* 0x100ed5c98: ldarb w9, [x8] */
    *(uint64_t *)(frame + 0x3fc) = ((0xd9a05e65 / 0xd6a17ee9) * 0x92e91ffa | 0x2f7e112 * 0xf1101140 < 0x3dd19278 ? 1 : 0);  /* 0x100ed5c9c */
    if (((0xd9a05e65 / 0xd6a17ee9) * 0x92e91ffa | 0x2f7e112 * 0xf1101140 < 0x3dd19278 ) goto L_100ed5960;  /* 0x100ed5cac */
    goto L_100ed5c4c;  /* 0x100ed5cac */
    /* 0x100ed5cb8: stlrb wzr, [x10] */
    uint64_t v11_5cd8 = (0xd9a05e65 / 0xd6a17ee9) * 0x92e91ffa | 0x2f7e112 * 0xf1101140 & ~ (0xe7fedcff & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))));  /* 0x100ed5cd8 */
    /* 0x100ed5cdc: eon w10, w10, w9 */
    /* 0x100ed5d08: stlrb wzr, [x10] */
    *(uint64_t *)(frame + 0x1ac) = ((0xe7fedcff & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) + v11_5cd8 + 0x89b8789f > 0x518212f1 ? 1 : 0);  /* 0x100ed5d0c */
    uint64_t v10_5d14 = dispatch_table_101e55a78[((0xe7fedcff & ~ (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) + v11_5cd8 + 0x89b8789f > 0x518212f1 ? 1 : 0)];  /* 0x100ed5d14 */
    goto *(v10_5d14);  /* unresolved indirect jump */  /* 0x100ed5d1c */
    _objc_release(sp);  /* 0x100ed5d24 */
    /* 0x100ed5d44: umull x8, w8, w9 */
    _objc_release(sp);  /* 0x100ed5d78 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x100ed5d7c */
    goto L_100ed5d20;  /* dispatch[0] */  /* 0x100ed5d8c */
    /* 0x100ed5db0: umull x8, w8, w9 */
    /* 0x100ed5de8: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x100ed5df0 */
    goto L_100ed4aa4;  /* dispatch[1] */  /* 0x100ed5e00 */
}

// ---- 0x100ed5e04..0x100ed63fc (382 insns) ----
uint64_t sub_100ed5e04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_61ac;
    uint64_t t_621c;
    uint64_t t_62a0;
    uint64_t t_6300;
    uint64_t v11_5e74;
    uint64_t v14_63b8;
    uint64_t v8_6198;
    uint64_t v8_61d4;
    uint64_t v8_62e0;
    uint64_t v9_5e80;
    uint64_t v9_62d4;
L_100ed5e04:;
    *(uint64_t *)(frame + 0x174) = 0x101e55aa8;  /* 0x100ed5e2c */
    uint64_t v11_5e74 = (0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3 - 0x4449dccf - 0xeb4fe7f3 | ~ 0x59e15fa7 * (0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3 - 0x4449dccf - 0xeb4fe7f3 & ~ 0x59e15fa7;  /* 0x100ed5e74 */
    uint64_t v9_5e80 = (0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3 - 0x4449dccf - 0xeb4fe7f3 | 0x59e15fa7 madd (0x554f30d4 / 0xfe023a2e) + 0xeb4fe7f3 - 0x4449dccf - 0xeb4fe7f3 & 0x59e15fa7;  /* 0x100ed5e80 */
    *(uint64_t *)(frame + 0x170) = ((v9_5e80 + 0x37e7e8ca) < 0x212b48ea ? 1 : 0);  /* 0x100ed5ea0 */
    *(uint64_t *)(frame + 0x164) = 0x101e55ab8;  /* 0x100ed5eb8 */
    *(uint64_t *)(frame + 0x154) = 0x101e55ac8;  /* 0x100ed5ebc */
    *(uint64_t *)(frame + 0x144) = 0x101e55ad8;  /* 0x100ed5ed0 */
    *(uint64_t *)(frame + 0x134) = 0x101e55ae8;  /* 0x100ed5ed4 */
    *(uint64_t *)(frame + 0x124) = 0x101e32e80;  /* 0x100ed5ee0 */
    *(uint64_t *)(frame + 0x120) = 0x26d;  /* 0x100ed5ee8 */
    *(uint64_t *)(frame + 0x114) = 0x101e55af8;  /* 0x100ed5ef4 */
    *(uint64_t *)(frame + 0x104) = 0x101e55b08;  /* 0x100ed5f00 */
    *(uint64_t *)(frame + 0xf4) = 0x101e55b18;  /* 0x100ed5f0c */
    *(uint64_t *)(frame + 0xe4) = 0x101e55b28;  /* 0x100ed5f18 */
    *(uint64_t *)(frame + 0xd4) = 0x101e55b38;  /* 0x100ed5f24 */
    *(uint64_t *)(frame + 0xc4) = 0x101e32e80;  /* 0x100ed5f28 */
    *(uint64_t *)(frame + 0xc0) = 0x26c;  /* 0x100ed5f30 */
    *(uint64_t *)(frame + 0xb4) = 0x101e55b48;  /* 0x100ed5f3c */
    *(uint64_t *)(frame + 0xa4) = 0x101e55b58;  /* 0x100ed5f48 */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100ed5f4c */
    *(uint64_t *)(frame + 0x90) = 0x26c;  /* 0x100ed5f50 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100ed5f54 */
    *(uint64_t *)(frame + 0x80) = 0x26d;  /* 0x100ed5f60 */
    *(uint64_t *)(frame + 0x74) = 0x101e55b68;  /* 0x100ed5f64 */
    *(uint64_t *)(frame + 0x64) = 0x101e55b78;  /* 0x100ed5f70 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ed5f74 */
    *(uint64_t *)(frame + 0x50) = 0x25e;  /* 0x100ed5f7c */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ed5f80 */
    *(uint64_t *)(frame + 0x40) = 0x261;  /* 0x100ed5f90 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ed5f94 */
    *(uint64_t *)(frame + 0x30) = 0x264;  /* 0x100ed5f9c */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ed5fa0 */
    *(uint64_t *)(frame + 0x20) = 0x267;  /* 0x100ed5fa8 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ed5fac */
    *(uint64_t *)(frame + 0x10) = 0x26a;  /* 0x100ed5fb4 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ed5fb8 */
    *(uint64_t *)(frame + 0x0) = 0x26e;  /* 0x100ed5fc0 */
    if (((v9_5e80 + 0x37e7e8ca) < 0x212b48ea ) goto L_100ed5fcc;  /* 0x100ed5fc8 */
    goto L_100ed5fd8;  /* 0x100ed5fc8 */
    _dispatch_get_specific(0x102082390, a1, a2);  /* 0x100ed5fd4 */
    /* 0x100ed600c: umull x8, w8, w9 */
    _dispatch_get_specific(0x102082390, a1, a2);  /* 0x100ed6040 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100ed6044 */
    goto L_100ed6058;  /* dispatch[0] */  /* 0x100ed6054 */
    *(uint64_t *)(frame + 0x150) = (0 == 0x102082390 ? 1 : 0);  /* 0x100ed6060 */
    if ((0 == 0x102082390 ) goto L_100ed613c;  /* 0x100ed6070 */
    goto L_100ed6074;  /* 0x100ed6070 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100ed6080 */
    goto *(0x80086d5700ed6094);  /* unresolved indirect jump */  /* 0x100ed6090 */
    *(uint64_t *)(frame + 0x100) = ((0x4a3f940e & ~ 0xde172f18) * 0x7b594173 & 0x1ad180fd * 0xbbf29f9e > 0x4a5c8a78 ? 1 : 0);  /* 0x100ed60e4 */
    if (((0x4a3f940e & ~ 0xde172f18) * 0x7b594173 & 0x1ad180fd * 0xbbf29f9e > 0x4a5c8a78 ) goto L_100ed60f8;  /* 0x100ed60f4 */
    goto L_100ed6094;  /* 0x100ed60f4 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100ed6100 */
    goto L_100ed6114;  /* dispatch[0] */  /* 0x100ed6110 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x100ed6128 */
    goto *(0x80086d5700ed62a4);  /* unresolved indirect jump */  /* 0x100ed6138 */
    *(uint64_t *)(frame + 0x140) = ((0x1f02b808 & ~ (0xd09f795e | ~ 0x261b6776) & ~ (0xd09f795e & ~ 0x261b6776)) != 0x4dae80d5 ? 1 : 0);  /* 0x100ed6190 */
    uint64_t v8_6198 = dispatch_table_101e55ad8[((0x1f02b808 & ~ (0xd09f795e | ~ 0x261b6776) & ~ (0xd09f795e & ~ 0x261b6776)) != 0x4dae80d5 ? 1 : 0)];  /* 0x100ed6198 */
    goto *(v8_6198);  /* unresolved indirect jump */  /* 0x100ed61a0 */
    uint64_t t_61ac = sub_100ed63fc(0x101933428, a1, a2, a3, a4, a5);  /* 0x100ed61ac */
    uint64_t v8_61d4 = (0xd147b1dd | ~ (0xe6d50c8a | ~ 0x26a481f6) & ~ (0xe6d50c8a & ~ 0x26a481f6)) & ~ (0xd147b1dd & ~ (0xe6d50c8a | ~ 0x26a481f6) & ~ (0xe6d50c8a & ~ 0x26a481f6));  /* 0x100ed61d4 */
    /* 0x100ed61fc: umull x8, w8, w9 */
    uint64_t t_621c = sub_100ed63fc(0x101933428, a1, a2, a3, a4, a5);  /* 0x100ed621c */
    *(uint64_t *)(frame + 0x130) = ((v8_61d4 | 0x62bd872a) madd (v8_61d4 & 0x62bd872a) >> 0x3d > 0x6058551b ? 1 : 0);  /* 0x100ed6220 */
    if (((v8_61d4 | 0x62bd872a) madd (v8_61d4 & 0x62bd872a) >> 0x3d > 0x6058551b ) goto L_100ed61b0;  /* 0x100ed6230 */
    goto L_100ed632c;  /* 0x100ed6230 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100ed6278 */
    goto L_100ed628c;  /* dispatch[0] */  /* 0x100ed6288 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100ed628c */
    goto *(0x80086d5700ed6318);  /* unresolved indirect jump */  /* 0x100ed629c */
    uint64_t t_62a0 = sub_1018d3050(t_621c, a1, a2, a3, a4, a5);  /* 0x100ed62a0 */
    uint64_t v9_62d4 = (0x116ff35d4 | ~ 0xd147b1dd) & (0xd147b1dd | ~ 0x116ff35d4) | ~ 0x62bd872a * (0x116ff35d4 | ~ 0xd147b1dd) & (0xd147b1dd | ~ 0x116ff35d4) & ~ 0x62bd872a;  /* 0x100ed62d4 */
    uint64_t v8_62e0 = (0x62bd872a | ~ (0x116ff35d4 | ~ 0xd147b1dd) & (0xd147b1dd | ~ 0x116ff35d4)) madd (0x62bd872a & ~ (0x116ff35d4 | ~ 0xd147b1dd) & (0xd147b1dd | ~ 0x116ff35d4));  /* 0x100ed62e0 */
    uint64_t t_6300 = sub_1018d3050(t_62a0, a1, a2, a3, a4, a5);  /* 0x100ed6300 */
    *(uint64_t *)(frame + 0xd0) = ((v8_62e0 * 0x915dd90e) != 0xc11a921d ? 1 : 0);  /* 0x100ed6304 */
    if (((v8_62e0 * 0x915dd90e) != 0xc11a921d ) goto L_100ed6318;  /* 0x100ed6314 */
    goto L_100ed62a0;  /* 0x100ed6314 */
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), 0x101933428, a2);  /* 0x100ed6328 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100ed6378 */
    uint64_t v14_63b8 = (0xd7e7cc7e & ~ (0xd2e38c7e & ~ 0x17244c58)) + 0x35a9cdaa ^ 0xe2880cf + (0xd7e7cc7e & ~ (0xd2e38c7e & ~ 0x17244c58)) + 0x35a9cdaa & 0xe2880cf;  /* 0x100ed63b8 */
    *(uint64_t *)(frame + 0x60) = ((v14_63b8 & ~ 0x6d79c8d5) - (0x6d79c8d5 & ~ v14_63b8) != 0xde479bbf ? 1 : 0);  /* 0x100ed63d0 */
    if (((v14_63b8 & ~ 0x6d79c8d5) - (0x6d79c8d5 & ~ v14_63b8) != 0xde479bbf ) goto L_100ed63e4;  /* 0x100ed63e0 */
    goto L_100ed6394;  /* 0x100ed63e0 */
    return 0;  /* 0x100ed63f8 */
}

// ---- 0x100ed63fc..0x100ed7630 (1165 insns) ----
uint64_t sub_100ed63fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_7238;
    uint64_t t_7240;
    uint64_t v10_73b0;
    uint64_t v11_71cc;
    uint64_t v12_6e64;
    uint64_t v13_6e20;
    uint64_t v14_7324;
    uint64_t v8_7204;
    uint64_t v8_73bc;
    uint64_t v8_7444;
    uint64_t v8_74ec;
    uint64_t v8_75dc;
    uint64_t v9_6474;
    uint64_t v9_71d0;
    uint64_t v9_758c;
    uint64_t v9_75d8;
L_100ed63fc:;
    *(uint64_t *)(frame + 0x204) = 0x101e55b88;  /* 0x100ed642c */
    uint64_t v9_6474 = (0x9a81a82b & ~ 0x6211d61a) - (0x6211d61a & ~ 0x9a81a82b) ^ 0x84041701 & ~ 0x4b39a8b2 - (0x9a81a82b & ~ 0x6211d61a) - (0x6211d61a & ~ 0x9a81a82b) ^ 0x49398002 & 0x4b39a8b2;  /* 0x100ed6474 */
    /* 0x100ed6480: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x200) = (0x8a39a46d < (v9_6474 - 0x0 + 0x0) ? 1 : 0);  /* 0x100ed64a0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e55b98;  /* 0x100ed64b0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101e55ba8;  /* 0x100ed64bc */
    *(uint64_t *)(frame + 0x1d4) = 0x101e55bb8;  /* 0x100ed64c8 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e55bc8;  /* 0x100ed64d4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e32e80;  /* 0x100ed64e0 */
    *(uint64_t *)(frame + 0x1b0) = 0x27b;  /* 0x100ed64f0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e55bd8;  /* 0x100ed64f4 */
    *(uint64_t *)(frame + 0x194) = 0x101e55be8;  /* 0x100ed6508 */
    *(uint64_t *)(frame + 0x184) = 0x101e55bf8;  /* 0x100ed650c */
    *(uint64_t *)(frame + 0x174) = 0x101e55c08;  /* 0x100ed6520 */
    *(uint64_t *)(frame + 0x164) = 0x101e55c18;  /* 0x100ed6524 */
    *(uint64_t *)(frame + 0x154) = 0x101e55c28;  /* 0x100ed6538 */
    *(uint64_t *)(frame + 0x144) = 0x101e55c38;  /* 0x100ed653c */
    *(uint64_t *)(frame + 0x134) = 0x101e55c48;  /* 0x100ed6550 */
    *(uint64_t *)(frame + 0x124) = 0x101e55c58;  /* 0x100ed6554 */
    *(uint64_t *)(frame + 0x114) = 0x101e55c68;  /* 0x100ed6568 */
    *(uint64_t *)(frame + 0x104) = 0x101e55c78;  /* 0x100ed656c */
    *(uint64_t *)(frame + 0xf4) = 0x101e55c88;  /* 0x100ed6580 */
    *(uint64_t *)(frame + 0xe4) = 0x101e55c98;  /* 0x100ed6584 */
    *(uint64_t *)(frame + 0xd4) = 0x101e55ca8;  /* 0x100ed6598 */
    *(uint64_t *)(frame + 0xc4) = 0x101e55cb8;  /* 0x100ed659c */
    *(uint64_t *)(frame + 0xb4) = 0x101e32e80;  /* 0x100ed65a0 */
    *(uint64_t *)(frame + 0xb0) = 0x28f;  /* 0x100ed65b0 */
    *(uint64_t *)(frame + 0xa4) = 0x101e55cc8;  /* 0x100ed65b4 */
    *(uint64_t *)(frame + 0x94) = 0x101e55cd8;  /* 0x100ed65c0 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100ed65c4 */
    *(uint64_t *)(frame + 0x80) = 0x276;  /* 0x100ed65cc */
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x100ed65d0 */
    *(uint64_t *)(frame + 0x70) = 0x279;  /* 0x100ed65d8 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100ed65dc */
    *(uint64_t *)(frame + 0x60) = 0x27c;  /* 0x100ed65e4 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ed65e8 */
    *(uint64_t *)(frame + 0x50) = 0x27f;  /* 0x100ed65f0 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ed65f4 */
    *(uint64_t *)(frame + 0x40) = 0x282;  /* 0x100ed6604 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ed6610 */
    *(uint64_t *)(frame + 0x30) = 0x285;  /* 0x100ed6618 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ed661c */
    *(uint64_t *)(frame + 0x20) = 0x289;  /* 0x100ed6624 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ed6628 */
    *(uint64_t *)(frame + 0x10) = 0x28c;  /* 0x100ed6630 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ed6634 */
    *(uint64_t *)(frame + 0x0) = 0x290;  /* 0x100ed6644 */
    if ((0x8a39a46d < (v9_6474 - 0x0 + 0x0) ) goto L_100ed7534;  /* 0x100ed664c */
    goto L_100ed7538;  /* 0x100ed664c */
    *(uint64_t *)(frame + 0x1e0) = ((dispatch_table_101e55b88[(0x8a39a46d < (v9_6474 - 0x0 + 0x0) ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100ed6658 */
    if (((dispatch_table_101e55b88[(0x8a39a46d < (v9_6474 - 0x0 + 0x0) ? 1 : 0)]) == 0x0 ) goto L_100ed666c;  /* 0x100ed6668 */
    goto L_100ed6e98;  /* 0x100ed6668 */
    *(uint64_t *)(frame + 0x1d0) = ((0x16e73c92c | ~ 0xea08ab0) == 0x1b0b6265 ? 1 : 0);  /* 0x100ed66d0 */
    if (((0x16e73c92c | ~ 0xea08ab0) == 0x1b0b6265 ) goto L_100ed66f4;  /* 0x100ed66f0 */
    goto L_100ed6aa4;  /* 0x100ed66f0 */
    *(uint16_t *)(0x101e25680) = (0xaf3a & ~ 0x3f7a) | 0x1040 ^ 0x9005;  /* 0x100ed6714 */
    *(uint16_t *)(0x101e25680 + 0x2) = 0x52;  /* 0x100ed6724 */
    *(uint16_t *)(0x101e25680 + 0x4) = (0xeb5d & ~ 0xeb0f) | 0x2;  /* 0x100ed6740 */
    *(uint16_t *)(0x101e25680 + 0x6) = 0x4f;  /* 0x100ed6768 */
    *(uint16_t *)(0x101e25680 + 0x8) = 0x52;  /* 0x100ed6774 */
    *(uint16_t *)(0x101e25680 + 0xa) = (0x707d & ~ 0x7050) | 0x0;  /* 0x100ed678c */
    *(uint16_t *)(0x101e25680 + 0xc) = (0xf23f & ~ 0x49da) | 0x9c0 ^ 0xbbd4;  /* 0x100ed67a0 */
    *(uint16_t *)(0x101e25680 + 0xe) = 0x31;  /* 0x100ed67c8 */
    *(uint16_t *)(0x101e25680 + 0x10) = 0x34;  /* 0x100ed67d4 */
    *(uint16_t *)(0x101e25680 + 0x12) = (0xf8ce & ~ 0x7d4) | 0x710;  /* 0x100ed67ec */
    *(uint16_t *)(0x101e25680 + 0x14) = 0xfffd & (0x99a6 | ~ 0x99f5);  /* 0x100ed67fc */
    *(uint16_t *)(0x101e25680 + 0x16) = 0x70;  /* 0x100ed681c */
    *(uint16_t *)(0x101e25680 + 0x18) = (0x48aa & ~ 0x48d8) | 0x50;  /* 0x100ed6840 */
    *(uint16_t *)(0x101e25680 + 0x1a) = 0x69;  /* 0x100ed6844 */
    *(uint16_t *)(0x101e25680 + 0x1c) = 0x41ef;  /* 0x100ed6854 */
    *(uint16_t *)(0x101e25680 + 0x1e) = 0x67;  /* 0x100ed6874 */
    *(uint16_t *)(0x101e25680 + 0x20) = (0xf08d & ~ 0xf0cf) | 0x42;  /* 0x100ed68a4 */
    *(uint16_t *)(0x101e25680 + 0x22) = 0x6f;  /* 0x100ed68b8 */
    *(uint16_t *)(0x101e25680 + 0x24) = 0x61;  /* 0x100ed68d0 */
    *(uint16_t *)(0x101e25680 + 0x26) = 0x72;  /* 0x100ed68dc */
    *(uint16_t *)(0x101e25680 + 0x28) = 0x55ed;  /* 0x100ed68e8 */
    *(uint16_t *)(0x101e25680 + 0x2a) = 0x2306 | (0xdcd9 & ~ 0x2306);  /* 0x100ed68fc */
    *(uint16_t *)(0x101e25680 + 0x2c) = 0x19ff;  /* 0x100ed6914 */
    *(uint16_t *)(0x101e25680 + 0x2e) = (0xba33 & ~ 0xba7a) | 0x48;  /* 0x100ed6924 */
    *(uint16_t *)(0x101e25680 + 0x30) = (0x4aa1 & ~ 0xb931) | 0xb110 ^ 0xf3d4;  /* 0x100ed6948 */
    *(uint16_t *)(0x101e25680 + 0x32) = (0x33af & ~ 0x338f) | 0x0;  /* 0x100ed6964 */
    *(uint16_t *)(0x101e25680 + 0x34) = 0x8fdc;  /* 0x100ed6974 */
    *(uint16_t *)(0x101e25680 + 0x36) = 0x7a0b;  /* 0x100ed6984 */
    *(uint16_t *)(0x101e25680 + 0x38) = 0x7fbf;  /* 0x100ed69a0 */
    *(uint16_t *)(0x101e25680 + 0x3a) = (0xd21d & ~ 0xcbca) | 0x9c2 ^ 0x63dc;  /* 0x100ed69c4 */
    *(uint16_t *)(0x101e25680 + 0x3c) = 0x672a;  /* 0x100ed69d4 */
    *(uint16_t *)(0x101e25680 + 0x3e) = (0x2d8e | ~ 0x528c) & 0xd2fd;  /* 0x100ed69f0 */
    *(uint16_t *)(0x101e25680 + 0x40) = 0x8fdb;  /* 0x100ed6a00 */
    *(uint16_t *)(0x101e25680 + 0x42) = 0x5165;  /* 0x100ed6a10 */
    *(uint16_t *)(0x101e25680 + 0x44) = 0x7fa9;  /* 0x100ed6a28 */
    *(uint16_t *)(0x101e25680 + 0x46) = 0x5dec;  /* 0x100ed6a44 */
    *(uint16_t *)(0x101e25680 + 0x48) = 0x7a7a;  /* 0x100ed6a54 */
    *(uint16_t *)(0x101e25680 + 0x4a) = (0xe6a & ~ 0x690e) | 0x6104 ^ 0xf296;  /* 0x100ed6a78 */
    *(uint16_t *)(0x101e25680 + 0x4c) = 0x3002;  /* 0x100ed6a88 */
    *(uint16_t *)(0x101e25680 + 0x4e) = 0x1f2c;  /* 0x100ed6aa0 */
    *(uint16_t *)(0x101e25680) = 0x3f7f;  /* 0x100ed6ad4 */
    *(uint16_t *)(0x101e25680 + 0x2) = 0x52;  /* 0x100ed6b10 */
    *(uint16_t *)(0x101e25680 + 0x4) = 0x52;  /* 0x100ed6b18 */
    *(uint16_t *)(0x101e25680 + 0x6) = 0x4f;  /* 0x100ed6b3c */
    *(uint16_t *)(0x101e25680 + 0x8) = 0x407a;  /* 0x100ed6b78 */
    *(uint16_t *)(0x101e25680 + 0xa) = 0x2d;  /* 0x100ed6b7c */
    *(uint16_t *)(0x101e25680 + 0xc) = (0x49eb & ~ 0x49da) | 0x10;  /* 0x100ed6b80 */
    *(uint16_t *)(0x101e25680 + 0xe) = 0x31;  /* 0x100ed6b94 */
    *(uint16_t *)(0x101e25680 + 0x10) = 0x34;  /* 0x100ed6bac */
    *(uint16_t *)(0x101e25680 + 0x12) = 0xff1a;  /* 0x100ed6bb8 */
    *(uint16_t *)(0x101e25680 + 0x14) = 0x53;  /* 0x100ed6bc4 */
    *(uint16_t *)(0x101e25680 + 0x16) = 0x1377;  /* 0x100ed6bdc */
    *(uint16_t *)(0x101e25680 + 0x18) = (0xcb53 & ~ 0x48d8) | 0x88 ^ 0x83f9;  /* 0x100ed6be8 */
    *(uint16_t *)(0x101e25680 + 0x1a) = (0x6ffd & ~ 0x8a2b) | 0x8002 ^ 0xe5bf;  /* 0x100ed6c0c */
    *(uint16_t *)(0x101e25680 + 0x1c) = 0x6e;  /* 0x100ed6c18 */
    *(uint16_t *)(0x101e25680 + 0x1e) = (0x17db & ~ 0x2e4e) | 0x2804 ^ 0x39f2;  /* 0x100ed6c28 */
    *(uint16_t *)(0x101e25680 + 0x20) = 0x70cf;  /* 0x100ed6c40 */
    *(uint16_t *)(0x101e25680 + 0x22) = (0x726c | ~ 0x8dfc) & 0x8dff;  /* 0x100ed6c5c */
    *(uint16_t *)(0x101e25680 + 0x24) = 0x61;  /* 0x100ed6c6c */
    *(uint16_t *)(0x101e25680 + 0x26) = 0x72;  /* 0x100ed6c94 */
    *(uint16_t *)(0x101e25680 + 0x28) = 0x64;  /* 0x100ed6cac */
    *(uint16_t *)(0x101e25680 + 0x2a) = 0x2326;  /* 0x100ed6cb8 */
    *(uint16_t *)(0x101e25680 + 0x2c) = 0x99b7 | (0x6600 & ~ 0x99b7);  /* 0x100ed6cd0 */
    *(uint16_t *)(0x101e25680 + 0x2e) = (0xba33 & ~ 0xba7a) | 0x48;  /* 0x100ed6ce0 */
    *(uint16_t *)(0x101e25680 + 0x30) = 0x44;  /* 0x100ed6d00 */
    *(uint16_t *)(0x101e25680 + 0x32) = 0x338f | (0xcc50 & ~ 0x338f);  /* 0x100ed6d10 */
    *(uint16_t *)(0x101e25680 + 0x34) = 0x8fdc;  /* 0x100ed6d48 */
    *(uint16_t *)(0x101e25680 + 0x36) = 0x7a0b;  /* 0x100ed6d54 */
    *(uint16_t *)(0x101e25680 + 0x38) = 0x7ebf;  /* 0x100ed6d84 */
    *(uint16_t *)(0x101e25680 + 0x3a) = (0x948f & ~ 0xcbca) | 0x4b40 ^ 0x254e;  /* 0x100ed6d90 */
    *(uint16_t *)(0x101e25680 + 0x3c) = 0x672a;  /* 0x100ed6d98 */
    *(uint16_t *)(0x101e25680 + 0x3e) = 0x80fd;  /* 0x100ed6da8 */
    *(uint16_t *)(0x101e25680 + 0x40) = (0x523d & ~ 0x506b) | 0x42 ^ 0x8d8d;  /* 0x100ed6dbc */
    *(uint16_t *)(0x101e25680 + 0x42) = 0x79f5;  /* 0x100ed6dc8 */
    *(uint16_t *)(0x101e25680 + 0x44) = 0x7fa9;  /* 0x100ed6de4 */
    *(uint16_t *)(0x101e25680 + 0x46) = 0x5dec;  /* 0x100ed6e00 */
    *(uint16_t *)(0x101e25680 + 0x48) = 0x7a7a;  /* 0x100ed6e18 */
    uint64_t v13_6e20 = (0xdb2af091 / 0xa0f4c5fc) | 0xd2c88e21 madd (0xdb2af091 / 0xa0f4c5fc) & 0xd2c88e21 & ~ 0x577e3254 * (0x577e3254 & ~ (0xdb2af091 / 0xa0f4c5fc) | 0xd2c88e21 madd (0xdb2af091 / 0xa0f4c5fc) & 0xd2c88e21);  /* 0x100ed6e20 */
    *(uint16_t *)(0x101e25680 + 0x4a) = 0xfcfc95f2;  /* 0x100ed6e2c */
    *(uint16_t *)(0x101e25680 + 0x4c) = 0x3002;  /* 0x100ed6e3c */
    *(uint16_t *)(0x101e25680 + 0x4e) = (0x1f2c & ~ 0x1f2c) | 0x0;  /* 0x100ed6e60 */
    uint64_t v12_6e64 = (0xdb2af091 / 0xa0f4c5fc) | 0xd2c88e21 madd (0xdb2af091 / 0xa0f4c5fc) & 0xd2c88e21 | 0x577e3254 madd (0xdb2af091 / 0xa0f4c5fc) | 0xd2c88e21 madd (0xdb2af091 / 0xa0f4c5fc) & 0xd2c88e21 & 0x577e3254;  /* 0x100ed6e64 */
    *(uint64_t *)(frame + 0x1c0) = ((v12_6e64 & 0x8482dfb2) == 0xfd384658 ? 1 : 0);  /* 0x100ed6e84 */
    if (((v12_6e64 & 0x8482dfb2) == 0xfd384658 ) goto L_100ed6aa4;  /* 0x100ed6e94 */
    goto L_100ed6e98;  /* 0x100ed6e94 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100ed6f00 */
    goto L_100ed6f34;  /* dispatch[0] */  /* 0x100ed6f1c */
    *(uint64_t *)(0x1020823dc) = 0x1;  /* 0x100ed6f24 */
    /* 0x100ed6f28: stlrb wzr, [x25] */
    _objc_retain(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ed6f30 */
    *(uint64_t *)(0x1020823dc) = 0x1;  /* 0x100ed6f84 */
    /* 0x100ed6f88: stlrb wzr, [x25] */
    _objc_retain(x19);  /* 0x100ed6f94 */
    *(uint64_t *)(frame + 0x190) = ((0x6adce72b & ~ 0x3ed2b5bc) << 0x1 - 0x540e5297 | 0x11dde42a > 0xd4b0b6b9 ? 1 : 0);  /* 0x100ed6f98 */
    if (((0x6adce72b & ~ 0x3ed2b5bc) << 0x1 - 0x540e5297 | 0x11dde42a > 0xd4b0b6b9 ) goto L_100ed6f34;  /* 0x100ed6fa8 */
    goto L_100ed6fac;  /* 0x100ed6fa8 */
    *(uint64_t *)(frame + 0x180) = (x19 == 0x0 ? 1 : 0);  /* 0x100ed6fb4 */
    if ((x19 == 0x0 ) goto L_100ed7498;  /* 0x100ed6fc4 */
    goto L_100ed6fc8;  /* 0x100ed6fc4 */
    /* 0x100ed7000: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x170) = ((0x2ca90c1f & ~ 0x1) == 0x9ae06f3 ? 1 : 0);  /* 0x100ed7024 */
    if (((0x2ca90c1f & ~ 0x1) == 0x9ae06f3 ) goto L_100ed7038;  /* 0x100ed7034 */
    goto L_100ed7038;  /* 0x100ed7034 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x100ed7080 */
    goto L_100ed7094;  /* dispatch[0] */  /* 0x100ed7090 */
    [x19 pS8mK4vN2q:0x53];  /* 0x100ed70a0 */
    *(uint64_t *)(frame + 0x150) = ((0xc00b4008 | ~ (0xc41b4668 | ~ 0xc9cfd198)) - 0x828a3a51 - 0x84581303 madd 0x9fdaffb2 == 0x306af643 ? 1 : 0);  /* 0x100ed710c */
    /* 0x100ed7150: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100ed7164 */
    goto L_100ed7178;  /* dispatch[1] */  /* 0x100ed7174 */
    *(uint64_t *)(frame + 0x130) = 0;  /* 0x100ed7178 */
    goto *(dispatch_101e55c48[0]);  /* table 101e55c48, 64 entries; first: 0x100ed718c, 0x100ed7498, 0x100ed721c, 0x100ed721c, 0x100ed7230, 0x100ed721c ... */  /* 0x100ed7188 */
    /* 0x100ed71c0: eon w8, w8, w9 */
    uint64_t v11_71cc = 0xdfd52b84 & ~ (0x3d1f5402 & ~ 0x462e6413) | (0x462e6413 & ~ 0x3d1f5402) ^ (0x3d1f5402 & ~ 0x73465752) | (0x73465752 & ~ 0x3d1f5402);  /* 0x100ed71cc */
    uint64_t v9_71d0 = (0x3d1f5402 & ~ 0x462e6413) | (0x462e6413 & ~ 0x3d1f5402) ^ (0x3d1f5402 & ~ 0x73465752) | (0x73465752 & ~ 0x3d1f5402) & ~ 0xdfd52b84;  /* 0x100ed71d0 */
    uint64_t v8_7204 = (v11_71cc | v9_71d0) ^ 0x3159859f | ~ (0x3d1f5402 & ~ 0x462e6413) | (0x462e6413 & ~ 0x3d1f5402) | ~ 0x6e8cae1b madd 0xc899f51c;  /* 0x100ed7204 */
    *(uint64_t *)(frame + 0x120) = (v8_7204 < 0xffb3c551 ? 1 : 0);  /* 0x100ed7218 */
    *(uint64_t *)(frame + 0x110) = 0;  /* 0x100ed721c */
    goto *(0x8008bd8000ed7230);  /* unresolved indirect jump */  /* 0x100ed722c */
    uint64_t t_7238 = sub_100eddc08(0x101e256d0, @selector(pS8mK4vN2q), 0x53, 0x99a6, a4, a5);  /* 0x100ed7238 */
    uint64_t t_7240 = sub_100edddac(x19, @selector(pS8mK4vN2q), 0x53, 0x99a6, a4, a5);  /* 0x100ed7240 */
    /* 0x100ed72c8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x100ed72e0 */
    uint64_t v14_7324 = (0x494e756f & ~ (0x36f0ceae & ~ 0x2230c88e) + (0x10460c3c | ~ (0x36f0ceae & ~ 0x2230c88e)) + 0x1) | (0x36f0ceae & ~ 0x2230c88e) + (0x10460c3c | ~ (0x36f0ceae & ~ 0x2230c88e)) + 0x1 & ~ 0x494e756f;  /* 0x100ed7324 */
    *(uint64_t *)(frame + 0xf0) = ((v14_7324 | 0xf135dcc) < 0x7999303 ? 1 : 0);  /* 0x100ed7334 */
    if (((v14_7324 | 0xf135dcc) < 0x7999303 ) goto L_100ed72fc;  /* 0x100ed7344 */
    goto L_100ed7348;  /* 0x100ed7344 */
    *(uint64_t *)(frame + 0xe0) = t_7240;  /* 0x100ed7348 */
    goto *(dispatch_101e55c98[t_7240]);  /* table 101e55c98, 64 entries; first: 0x100ed7498, 0x100ed735c, 0x100ed73f4, 0x100ed7410, 0x100ed7498, 0x100ed7410 ... */  /* 0x100ed7358 */
    uint64_t v10_73b0 = (0xfa88e072 | ~ (0x74ae0bb4 | ~ 0x2281074e)) | 0x9a87af79 | ~ 0x7d912a2f * (0xfa88e072 | ~ (0x74ae0bb4 | ~ 0x2281074e)) | 0x9a87af79 & ~ 0x7d912a2f;  /* 0x100ed73b0 */
    uint64_t v8_73bc = (0xfa88e072 | ~ (0x74ae0bb4 | ~ 0x2281074e)) | 0x9a87af79 | 0x7d912a2f madd (0xfa88e072 | ~ (0x74ae0bb4 | ~ 0x2281074e)) | 0x9a87af79 & 0x7d912a2f;  /* 0x100ed73bc */
    *(uint64_t *)(frame + 0xd0) = (v8_73bc != 0x8d843e95 ? 1 : 0);  /* 0x100ed73d0 */
    if ((v8_73bc != 0x8d843e95 ) goto L_100ed7410;  /* 0x100ed73f0 */
    goto L_100ed73f4;  /* 0x100ed73f0 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ed73f8 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ed73fc */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ed7400 */
    *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100ed7404 */
    *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100ed7408 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ed740c */
    /* 0x100ed7438: umull x8, w8, w9 */
    uint64_t v8_7444 = (0x47e28a9e & ~ 0x33e41400 - 0x47e28a9e + 0x74069e9e) >> 0x3f & ~ (0x50360f48 ^ (0x47e28a9e & ~ 0x33e41400 - 0x47e28a9e + 0x74069e9e) >> 0x3f);  /* 0x100ed7444 */
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100ed746c */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100ed7470 */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100ed7474 */
    *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100ed7478 */
    *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100ed747c */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100ed7480 */
    *(uint64_t *)(frame + 0xc0) = ((v8_7444 + (0x373c82d3 & ~ (v8_7444 ^ 0x373c82d3) - 0x373c82d3)) > 0x6262ad2d ? 1 : 0);  /* 0x100ed7484 */
    if (((v8_7444 + (0x373c82d3 & ~ (v8_7444 ^ 0x373c82d3) - 0x373c82d3)) > 0x6262ad2d ) goto L_100ed7410;  /* 0x100ed7494 */
    goto L_100ed7498;  /* 0x100ed7494 */
    uint64_t v8_74ec = (0xc7dac689 & ~ 0xf89afafe) | (0xf89afafe & ~ 0xc7dac689) ^ (0xc7dac689 & ~ 0x2c186260) | (0x2c186260 & ~ 0xc7dac689) | 0xb53cabdd;  /* 0x100ed74ec */
    *(uint64_t *)(frame + 0xa0) = ((v8_74ec * 0x45b68fad) == 0xd38ab34 ? 1 : 0);  /* 0x100ed750c */
    if (((v8_74ec * 0x45b68fad) == 0xd38ab34 ) goto L_100ed75a8;  /* 0x100ed751c */
    goto L_100ed75b0;  /* 0x100ed751c */
    _objc_release(x19);  /* 0x100ed7528 */
    __Unwind_Resume(0, @selector(pS8mK4vN2q), 0x53);  /* 0x100ed7530 */
    uint64_t v9_758c = ((0xc7dac689 & ~ 0xf89afafe + 0xc5d9fbcfcbecc44e) - (0xc5d9fbcfcbecc44e & (0xc7dac689 & ~ 0xf89afafe)) < 0xa998ce2a ? 1 : 0);  /* 0x100ed758c */
    *(uint64_t *)(frame + 0x1f0) = v9_758c;  /* 0x100ed7594 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x170)) + v9_758c));  /* unresolved indirect jump */  /* 0x100ed75a4 */
    _objc_release(x19);  /* 0x100ed75ac */
    uint64_t v9_75d8 = 0x3dd514cf | ~ (0x157dd962 / 0xa3578105) + 0x4c9a2025 & ~ 0xc01aeaab << 0x1 - (0x157dd962 / 0xa3578105) + 0x4c9a2025 ^ 0xc01aeaab;  /* 0x100ed75d8 */
    uint64_t v8_75dc = (0x157dd962 / 0xa3578105) + 0x4c9a2025 & ~ 0xc01aeaab << 0x1 - (0x157dd962 / 0xa3578105) + 0x4c9a2025 ^ 0xc01aeaab + v9_75d8;  /* 0x100ed75dc */
    _objc_release(x19);  /* 0x100ed75f8 */
    *(uint64_t *)(frame + 0x90) = ((v8_75dc + 0x1) < 0xc8d77d66 ? 1 : 0);  /* 0x100ed75fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x10)) + ((v8_75dc + 0x1) < 0xc8d77d66 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed760c */
    return 0;  /* 0x100ed762c */
}

// ---- 0x100ed7630..0x100ed7a04 (245 insns) ----
uint64_t sub_100ed7630(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_77b0;
    uint64_t t_7840;
    uint64_t v10_78e8;
    uint64_t v10_79f4;
    uint64_t v11_79c8;
    uint64_t v8_77e8;
    uint64_t v9_775c;
    uint64_t v9_79e8;
L_100ed7630:;
    *(uint64_t *)(frame + 0xf8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ed7658 */
    *(uint64_t *)(frame + 0xf0) = 0x101e55ce8;  /* 0x100ed7668 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x100ed7670 */
    *(uint64_t *)(frame + 0xe0) = 0x101e55cf8;  /* 0x100ed7690 */
    *(uint64_t *)(frame + 0xd0) = 0x101e55d08;  /* 0x100ed769c */
    *(uint64_t *)(frame + 0xc0) = 0x101e55d18;  /* 0x100ed76a8 */
    *(uint64_t *)(frame + 0xb0) = 0x101e55d28;  /* 0x100ed76b4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e55d38;  /* 0x100ed76c0 */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100ed76cc */
    *(uint64_t *)(frame + 0x8c) = 0x2a1;  /* 0x100ed76d4 */
    *(uint64_t *)(frame + 0x80) = 0x101e55d48;  /* 0x100ed76e0 */
    *(uint64_t *)(frame + 0x70) = 0x101e55d58;  /* 0x100ed76ec */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100ed76f0 */
    *(uint64_t *)(frame + 0x5c) = 0x29b;  /* 0x100ed76f8 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100ed76fc */
    *(uint64_t *)(frame + 0x4c) = 0x29e;  /* 0x100ed7704 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100ed7708 */
    *(uint64_t *)(frame + 0x3c) = 0x2a2;  /* 0x100ed7710 */
    goto *(0x8008793c00ed77b4);  /* unresolved indirect jump */  /* 0x100ed7718 */
    uint64_t v9_775c = (0x597de0df & ~ 0x40ddbd8c - 0x731e3e32) + 0x148df31a & ~ (0x597de0df & ~ 0x40ddbd8c - 0x731e3e32) + 0x148df31a ^ 0x5266902;  /* 0x100ed775c */
    *(uint64_t *)(frame + 0xbc) = ((v9_775c & 0x8cd523b4) > 0x8427b621 ? 1 : 0);  /* 0x100ed777c */
    if (((v9_775c & 0x8cd523b4) > 0x8427b621 ) goto L_100ed7984;  /* 0x100ed7794 */
    goto L_100ed7988;  /* 0x100ed7794 */
    /* 0x100ed77a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x100ed77a8 */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x100ed77a8 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100ed77ac */
    uint64_t t_77b0 = sub_100296e98(frame + 0x0, a1, a2, a3, a4, a5);  /* 0x100ed77b0 */
    uint64_t v8_77e8 = (0x7482544a & ~ 0x2fe724f7) | (0x2fe724f7 & ~ 0x7482544a) ^ (0x7482544a & ~ 0x8fdde050) | (0x8fdde050 & ~ 0x7482544a) | ~ (0x2fe724f7 | ~ 0x8fdde050);  /* 0x100ed77e8 */
    /* 0x100ed7810: umull x8, w8, w9 */
    /* 0x100ed7834: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x100ed7838 */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x100ed7838 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100ed783c */
    uint64_t t_7840 = sub_100296e98(frame + 0x0, a1, a2, a3, a4, a5);  /* 0x100ed7840 */
    *(uint64_t *)(frame + 0xdc) = ((v8_77e8 | 0x428902b) madd (v8_77e8 & 0x428902b) >> 0x3f != 0x4a51e043 ? 1 : 0);  /* 0x100ed7848 */
    if (((v8_77e8 | 0x428902b) madd (v8_77e8 & 0x428902b) >> 0x3f != 0x4a51e043 ) goto L_100ed785c;  /* 0x100ed7858 */
    goto L_100ed7798;  /* 0x100ed7858 */
    *(uint64_t *)(frame + 0xcc) = (q0 == 0x0 ? 1 : 0);  /* 0x100ed7868 */
    if ((q0 == 0x0 ) goto L_100ed7888;  /* 0x100ed7878 */
    goto L_100ed771c;  /* 0x100ed7878 */
    /* 0x100ed7884: ldaprb w8, [x8] */
    uint64_t v10_78e8 = ((0x40000008 | ~ (0xd04400 | ~ 0x17db4711)) + (0x4730c2db | ~ (0x40000008 | ~ (0xd04400 | ~ 0x17db4711))) == 0x6eb35656 ? 1 : 0);  /* 0x100ed78e8 */
    *(uint64_t *)(frame + 0x7c) = v10_78e8;  /* 0x100ed78ec */
    *(uint64_t *)(frame + 0x6c) = 0x0;  /* 0x100ed7938 */
    goto L_100ed794c;  /* dispatch[0] */  /* 0x100ed7948 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ed7980;  /* 0x100ed7960 */
L_100ed7964:;
    return 0x1;  /* 0x100ed797c */
L_100ed7980:;
    ___stack_chk_fail(0x1, a1, a2);  /* 0x100ed7980 */
    /* 0x100ed7984: ldarb wzr, [x9] */
    uint64_t v11_79c8 = ((0xc00f6d4c / 0x179182e1) & 0x8a312 | 0xf14558ec & ~ (0x1020823a9 ^ (0xc00f6d4c / 0x179182e1) & 0x8a312 | 0xf14558ec) < 0xf49d1696 ? 1 : 0);  /* 0x100ed79c8 */
    /* 0x100ed79cc: ldarb w10, [x9] */
    *(uint64_t *)(frame + 0xac) = v11_79c8;  /* 0x100ed79d0 */
    goto *(dispatch_101e55d28[v11_79c8]);  /* table 101e55d28, 64 entries; first: 0x100ed7984, 0x100ed79e4, 0x100ed787c, 0x100ed7888, 0x100ed7910, 0x100ed7910 ... */  /* 0x100ed79e0 */
    uint64_t v9_79e8 = (0xc00f6d4c / 0x179182e1) & 0x8a312 | 0xf14558ec & ~ (0x1020823a9 ^ (0xc00f6d4c / 0x179182e1) & 0x8a312 | 0xf14558ec) & 0x1;  /* 0x100ed79e8 */
    *(uint64_t *)(frame + 0x9c) = v9_79e8;  /* 0x100ed79ec */
    uint64_t v10_79f4 = (0xc00f6d4c / 0x179182e1) & 0x8a312 | 0xf14558ec & ~ (0x1020823a9 ^ (0xc00f6d4c / 0x179182e1) & 0x8a312 | 0xf14558ec) & 0x1;  /* 0x100ed79f4 */
    goto *(dispatch_101e55d38[v10_79f4]);  /* table 101e55d38, 64 entries; first: 0x100ed787c, 0x100ed7888, 0x100ed7910, 0x100ed7910, 0x100ed794c, 0x100ed7910 ... */  /* 0x100ed7a00 */
}

// ---- 0x100ed7a04..0x100ed825c (534 insns) ----
uint64_t sub_100ed7a04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t t_7c00;
    uint64_t t_80b8;
    uint64_t v12_8050;
    uint64_t v17_7da4;
    uint64_t v8_7d28;
    uint64_t v9_7c70;
L_100ed7a04:;
    *(uint64_t *)(frame + 0x1ac) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ed7a44 */
    *(uint64_t *)(frame + 0x1a4) = 0x101e55d68;  /* 0x100ed7a48 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100ed7aac */
    *(uint64_t *)(frame + 0x194) = 0x101e55d78;  /* 0x100ed7ab0 */
    *(uint64_t *)(frame + 0x184) = 0x101e55d88;  /* 0x100ed7ac4 */
    *(uint64_t *)(frame + 0x174) = 0x101e55d98;  /* 0x100ed7ac8 */
    *(uint64_t *)(frame + 0x164) = 0x101e55da8;  /* 0x100ed7adc */
    *(uint64_t *)(frame + 0x154) = 0x101e55db8;  /* 0x100ed7ae0 */
    *(uint64_t *)(frame + 0x144) = 0x101e55dc8;  /* 0x100ed7af4 */
    *(uint64_t *)(frame + 0x134) = 0x101e55dd8;  /* 0x100ed7af8 */
    *(uint64_t *)(frame + 0x124) = 0x101e55de8;  /* 0x100ed7b0c */
    *(uint64_t *)(frame + 0x114) = 0x101e32e80;  /* 0x100ed7b10 */
    *(uint64_t *)(frame + 0x110) = 0x2b9;  /* 0x100ed7b18 */
    *(uint64_t *)(frame + 0x104) = 0x101e55df8;  /* 0x100ed7b24 */
    *(uint64_t *)(frame + 0xf4) = 0x101e55e08;  /* 0x100ed7b30 */
    *(uint64_t *)(frame + 0xe4) = 0x101e55e18;  /* 0x100ed7b3c */
    *(uint64_t *)(frame + 0xd4) = 0x101e55e28;  /* 0x100ed7b48 */
    *(uint64_t *)(frame + 0xc4) = 0x101e32e80;  /* 0x100ed7b4c */
    *(uint64_t *)(frame + 0xc0) = 0x2b8;  /* 0x100ed7b54 */
    *(uint64_t *)(frame + 0xb4) = 0x101e55e38;  /* 0x100ed7b60 */
    *(uint64_t *)(frame + 0xa4) = 0x101e55e48;  /* 0x100ed7b6c */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100ed7b70 */
    *(uint64_t *)(frame + 0x90) = 0x2b8;  /* 0x100ed7b74 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100ed7b78 */
    *(uint64_t *)(frame + 0x80) = 0x2b9;  /* 0x100ed7b84 */
    *(uint64_t *)(frame + 0x74) = 0x101e55e58;  /* 0x100ed7b90 */
    *(uint64_t *)(frame + 0x64) = 0x101e55e68;  /* 0x100ed7b9c */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ed7ba0 */
    *(uint64_t *)(frame + 0x50) = 0x2a7;  /* 0x100ed7ba8 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ed7bac */
    *(uint64_t *)(frame + 0x40) = 0x2ab;  /* 0x100ed7bb4 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ed7bb8 */
    *(uint64_t *)(frame + 0x30) = 0x2ae;  /* 0x100ed7bc0 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ed7bc4 */
    *(uint64_t *)(frame + 0x20) = 0x2b2;  /* 0x100ed7bcc */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ed7bd0 */
    *(uint64_t *)(frame + 0x10) = 0x2b6;  /* 0x100ed7bd8 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ed7bdc */
    *(uint64_t *)(frame + 0x0) = 0x2ba;  /* 0x100ed7be4 */
    goto L_100ed8178;  /* dispatch[0] */  /* 0x100ed7bec */
    /* 0x100ed7bf0: movi v0.2d, #0000000000000000 */
    /* [x22 + 0x10] = q0; (untracked base) */  /* 0x100ed7bf4 */
    /* [x22 + 0x18] = q0; (untracked base) */  /* 0x100ed7bf4 */
    /* [x22 + 0x0] = q0; (untracked base) */  /* 0x100ed7bf8 */
    uint64_t t_7c00 = sub_100296e98(x22, a1, a2, a3, a4, a5);  /* 0x100ed7c00 */
    /* ldr x8, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x170) = (x0 == 0x0 ? 1 : 0);  /* 0x100ed7c10 */
    if ((x0 == 0x0 ) goto L_100ed7cc0;  /* 0x100ed7c20 */
    goto L_100ed7c24;  /* 0x100ed7c20 */
    /* 0x100ed7c6c: umull x9, w9, w10 */
    uint64_t v9_7c70 = (0x85390f98 / 0x270ae34c) | 0x13e4f755 & ~ 0x44ea6025 - (0x44ea6025 & ~ (0x85390f98 / 0x270ae34c) | 0x13e4f755) >> 0x2 >> 0x3b;  /* 0x100ed7c70 */
    *(uint64_t *)(frame + 0x160) = (v9_7c70 != 0x2bc767e8 ? 1 : 0);  /* 0x100ed7c84 */
    if ((v9_7c70 != 0x2bc767e8 ) goto L_100ed8200;  /* 0x100ed7c9c */
    goto L_100ed81fc;  /* 0x100ed7c9c */
    *(uint64_t *)(frame + 0x180) = (a0 == 0x0 ? 1 : 0);  /* 0x100ed7cac */
    if ((a0 == 0x0 ) goto L_100ed7dd0;  /* 0x100ed7cbc */
    goto L_100ed7bf0;  /* 0x100ed7cbc */
    uint64_t v8_7d28 = (0x10318 | ~ (0xc071c37000093b58 | ~ 0x5ec143b9)) ^ 0xfdb1fba + (0x10318 | ~ (0xc071c37000093b58 | ~ 0x5ec143b9)) & 0xfff0fff;  /* 0x100ed7d28 */
    *(uint64_t *)(frame + 0x130) = (v8_7d28 > 0xc327c157 ? 1 : 0);  /* 0x100ed7d3c */
    uint64_t v17_7da4 = (0x2b6d4ded & ~ 0xeccc44c5c9a58d) | (0xeccc44c5c9a58d & ~ 0x2b6d4ded) ^ (0x2b6d4ded & ~ 0x43867cee) | (0x43867cee & ~ 0x2b6d4ded);  /* 0x100ed7da4 */
    *(uint64_t *)(frame + 0x120) = ((v17_7da4 | ~ (0xeccc44c5c9a58d | ~ 0x43867cee)) & 0x828b4aa4 < 0x4bac92c ? 1 : 0);  /* 0x100ed7dbc */
    if (((v17_7da4 | ~ (0xeccc44c5c9a58d | ~ 0x43867cee)) & 0x828b4aa4 < 0x4bac92c ) goto L_100ed7d58;  /* 0x100ed7dcc */
    goto L_100ed7dd0;  /* 0x100ed7dcc */
L_100ed7dd0:;
    *(uint64_t *)(frame + 0x70) = ((0xca173e78 & ~ 0x30078f4d) | ~ (0xca173e78 | ~ 0x30078f4d) == 0xfb05724c ? 1 : 0);  /* 0x100ed7e28 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100ed7e84 */
    goto L_100ed7e4c;  /* dispatch[0] */  /* 0x100ed7e94 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ed7ed0;  /* 0x100ed7eac */
L_100ed7eb0:;
    return 0x0;  /* 0x100ed7ecc */
L_100ed7ed0:;
    ___stack_chk_fail(0x0, (0x2b6d4ded & ~ 0x43867cee) | (0x43867cee & ~ 0x2b6d4ded), 0x2b6d4ded & ~ 0x43867cee);  /* 0x100ed7ed0 */
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x100ed7ed4 */
    /* 0x100ed7efc: umull x9, w9, w10 */
    /* [x24 + 0x0] = 0; (untracked base) */  /* 0x100ed7f38 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100ed7f44 */
    goto L_100ed7ed4;  /* dispatch[0] */  /* 0x100ed7f54 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100ed7f60 */
    goto L_100ed80b8;  /* dispatch[0] */  /* 0x100ed7f70 */
    /* 0x100ed7fc0: umull x12, w12, w13 */
    /* 0x100ed7fdc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100ed7ff4 */
    goto L_100ed8008;  /* dispatch[0] */  /* 0x100ed8004 */
    *(uint64_t *)(frame + 0xa0) = ((0xe57575b4 | ~ 0xffffffffd10f5cf8 + 0x7f9789c7) - 0xd8618cdd - 0xae882ccf == 0xadbce8a5 ? 1 : 0);  /* 0x100ed8048 */
    uint64_t v12_8050 = dispatch_table_101e55e48[((0xe57575b4 | ~ 0xffffffffd10f5cf8 + 0x7f9789c7) - 0xd8618cdd - 0xae882ccf == 0xadbce8a5 ? 1 : 0)];  /* 0x100ed8050 */
    goto *(v12_8050);  /* unresolved indirect jump */  /* 0x100ed8058 */
L_100ed805c:;
    /* 0x100ed8078: pacda x10, x9 */
    /* [x21 + 0x0] = *(uint64_t *)(0x101930000 + 0xe60); (untracked base) */  /* 0x100ed807c */
    /* [x21 + 0x8] = 0xd0800000; (untracked base) */  /* 0x100ed8088 */
    /* [x21 + 0x10] = 0x1d16d8000; (untracked base) */  /* 0x100ed80a0 */
    /* [x21 + 0x18] = 0x1d2133000; (untracked base) */  /* 0x100ed80a0 */
    _dispatch_sync(*(uint64_t *)(0x102082000 + 0x398), x21, 0x2b6d4ded & ~ 0x43867cee);  /* 0x100ed80ac */
    /* ldrb w8, [x240] (untracked base) */
    goto L_100ed7dd0;  /* 0x100ed80b4 */
L_100ed80b8:;
    uint64_t t_80b8 = sub_1018d33bc(0, x21, 0x2b6d4ded & ~ 0x43867cee, a3, a4, a5);  /* 0x100ed80b8 */
    goto L_100ed805c;  /* 0x100ed80bc */
L_100ed80c0:;
    *(uint64_t *)(frame + 0x140) = (*(uint64_t *)(0x101930000 + 0xe60)) & 0xd0800000;  /* 0x100ed80c4 */
    goto *(dispatch_101e55dc8[(*(uint64_t *)(0x101930000 + 0xe60)) & 0xd0800000]);  /* table 101e55dc8, 64 entries; first: 0x100ed80dc, 0x100ed7cc0, 0x100ed7d58, 0x100ed7d58, 0x100ed7dd0, 0x100ed7d58 ... */  /* 0x100ed80d8 */
    /* 0x100ed80e8: ldaprb w9, [x9] */
    *(uint64_t *)(frame + 0x100) = 0xd0800000;  /* 0x100ed80f0 */
    goto *(dispatch_101e55df8[0xd0800000]);  /* table 101e55df8, 64 entries; first: 0x100ed7dd0, 0x100ed8108, 0x100ed7ed4, 0x100ed7ed8, 0x100ed7ed4, 0x100ed7f58 ... */  /* 0x100ed8104 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x100ed814c */
    goto L_100ed7ed8;  /* dispatch[1] */  /* 0x100ed815c */
    *(uint64_t *)(frame + 0x190) = ((0xacbdf9bf | ~ 0xcb600000) & ~ 0x83400000 + 0xa1660000 < 0xd7a40000 ? 1 : 0);  /* 0x100ed81e8 */
    if (((0xacbdf9bf | ~ 0xcb600000) & ~ 0x83400000 + 0xa1660000 < 0xd7a40000 ) goto L_100ed7ca0;  /* 0x100ed81f8 */
    goto L_100ed8160;  /* 0x100ed81f8 */
    /* 0x100ed81fc: ldarb wzr, [x9] */
    /* 0x100ed8244: ldarb w10, [x9] */
    *(uint64_t *)(frame + 0x150) = ((0x13a2d55fba705008 & ~ 0x13a2d55f71105008) | 0x227d0000 & 0x737f0000 > 0x70b20000 ? 1 : 0);  /* 0x100ed8248 */
    if (((0x13a2d55fba705008 & ~ 0x13a2d55f71105008) | 0x227d0000 & 0x737f0000 > 0x70b20000 ) goto L_100ed81fc;  /* 0x100ed8258 */
    goto L_100ed80c0;  /* 0x100ed8258 */
}

// ---- 0x100ed825c..0x100eddc08 (5739 insns) ----
uint64_t sub_100ed825c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc60];
    uint64_t r_8d48;
    uint64_t r_8e6c;
    uint64_t r_90c0;
    uint64_t r_914c;
    uint64_t r_9310;
    uint64_t r_95d0;
    uint64_t r_9784;
    uint64_t r_99ec;
    uint64_t r_9f2c;
    uint64_t r_9f5c;
    uint64_t r_9fb0;
    uint64_t r_a098;
    uint64_t r_a2d8;
    uint64_t r_a4e8;
    uint64_t r_a6ec;
    uint64_t r_aafc;
    uint64_t r_ac38;
    uint64_t r_acfc;
    uint64_t r_b068;
    uint64_t r_b5f4;
    uint64_t r_b778;
    uint64_t t_9594;
    uint64_t t_9898;
    uint64_t t_9ba4;
    uint64_t t_9bb0;
    uint64_t t_b3d4;
    uint64_t t_b444;
    uint64_t t_b7ac;
    uint64_t t_b8a8;
    uint64_t v10_9448;
    uint64_t v10_948c;
    uint64_t v10_a378;
    uint64_t v10_a868;
    uint64_t v10_a884;
    uint64_t v10_ad80;
    uint64_t v10_ae5c;
    uint64_t v10_aecc;
    uint64_t v10_af58;
    uint64_t v10_b008;
    uint64_t v10_b0a0;
    uint64_t v10_b5bc;
    uint64_t v10_b650;
    uint64_t v10_b6a8;
    uint64_t v10_dba0;
    uint64_t v11_a77c;
    uint64_t v11_a7d4;
    uint64_t v11_b824;
    uint64_t v12_9068;
    uint64_t v12_94f4;
    uint64_t v12_a450;
    uint64_t v12_a4b4;
    uint64_t v12_aa70;
    uint64_t v12_b644;
    uint64_t v12_dbf8;
    uint64_t v13_9064;
    uint64_t v13_b1fc;
    uint64_t v14_9b78;
    uint64_t v14_a59c;
    uint64_t v14_ace8;
    uint64_t v15_8e44;
    uint64_t v15_9eb4;
    uint64_t v15_aa64;
    uint64_t v17_cb24;
    uint64_t v17_cb4c;
    uint64_t v17_cb70;
    uint64_t v17_cb84;
    uint64_t v17_cbb4;
    uint64_t v17_cbc8;
    uint64_t v17_ce00;
    uint64_t v17_ce28;
    uint64_t v17_ce44;
    uint64_t v21_b948;
    uint64_t v6_cc60;
    uint64_t v6_cc90;
    uint64_t v6_cce0;
    uint64_t v6_cd04;
    uint64_t v6_cd20;
    uint64_t v6_cd38;
    uint64_t v6_cd58;
    uint64_t v6_cd7c;
    uint64_t v6_cda0;
    uint64_t v6_cdbc;
    uint64_t v7_c7e8;
    uint64_t v7_c814;
    uint64_t v7_d8cc;
    uint64_t v7_d8e8;
    uint64_t v7_d904;
    uint64_t v8_9198;
    uint64_t v8_926c;
    uint64_t v8_9700;
    uint64_t v8_a658;
    uint64_t v8_a8d8;
    uint64_t v8_a944;
    uint64_t v8_ae68;
    uint64_t v8_b0ac;
    uint64_t v8_b548;
    uint64_t v8_b9e8;
    uint64_t v8_ba14;
    uint64_t v8_ba38;
    uint64_t v8_ba5c;
    uint64_t v8_ba78;
    uint64_t v8_bab4;
    uint64_t v8_bac8;
    uint64_t v8_bae8;
    uint64_t v8_bb08;
    uint64_t v8_bb20;
    uint64_t v8_bb40;
    uint64_t v8_bb54;
    uint64_t v8_bb90;
    uint64_t v8_bba8;
    uint64_t v8_bbc8;
    uint64_t v8_bbdc;
    uint64_t v8_bc04;
    uint64_t v8_bc24;
    uint64_t v8_bc58;
    uint64_t v8_bc8c;
    uint64_t v8_bcb8;
    uint64_t v8_bcd4;
    uint64_t v8_bd08;
    uint64_t v8_bd24;
    uint64_t v8_bd40;
    uint64_t v8_c838;
    uint64_t v8_c864;
    uint64_t v8_c884;
    uint64_t v8_c8a0;
    uint64_t v8_c8c0;
    uint64_t v8_d948;
    uint64_t v8_d970;
    uint64_t v8_d9a0;
    uint64_t v9_9a30;
    uint64_t v9_9e38;
    uint64_t v9_a000;
    uint64_t v9_a0f8;
    uint64_t v9_a204;
    uint64_t v9_a23c;
    uint64_t v9_a284;
    uint64_t v9_ab4c;
    uint64_t v9_b53c;
    uint64_t v9_d924;
L_100ed825c:;
    *(uint64_t *)(frame + 0x80) = a0;  /* 0x100ed8284 */
    *(uint64_t *)(frame + 0xc40) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100ed8294 */
    *(uint64_t *)(frame + 0xc38) = 0x101e55e78;  /* 0x100ed82a4 */
    *(uint64_t *)(frame + 0xc34) = 0x1;  /* 0x100ed82bc */
    *(uint64_t *)(frame + 0xc28) = 0x101e55e88;  /* 0x100ed82d0 */
    *(uint64_t *)(frame + 0xc18) = 0x101e55e98;  /* 0x100ed82dc */
    *(uint64_t *)(frame + 0xc08) = 0x101e32e80;  /* 0x100ed82e8 */
    *(uint64_t *)(frame + 0xc04) = 0x2c5;  /* 0x100ed82f8 */
    *(uint64_t *)(frame + 0xbf8) = 0x101e55ea8;  /* 0x100ed82fc */
    *(uint64_t *)(frame + 0xbe8) = 0x101e55eb8;  /* 0x100ed8310 */
    *(uint64_t *)(frame + 0xbd8) = 0x101e55ec8;  /* 0x100ed8314 */
    *(uint64_t *)(frame + 0xbc8) = 0x101e55ed8;  /* 0x100ed8328 */
    *(uint64_t *)(frame + 0xbb8) = 0x101e55ee8;  /* 0x100ed832c */
    *(uint64_t *)(frame + 0xba8) = 0x101e55ef8;  /* 0x100ed8338 */
    *(uint64_t *)(frame + 0xb98) = 0x101e32e80;  /* 0x100ed833c */
    *(uint64_t *)(frame + 0xb94) = 0x36e;  /* 0x100ed8344 */
    *(uint64_t *)(frame + 0xb88) = 0x101e55f08;  /* 0x100ed8358 */
    *(uint64_t *)(frame + 0xb78) = 0x101e55f18;  /* 0x100ed835c */
    *(uint64_t *)(frame + 0xb68) = 0x101e55f28;  /* 0x100ed8370 */
    *(uint64_t *)(frame + 0xb58) = 0x101e55f38;  /* 0x100ed8374 */
    *(uint64_t *)(frame + 0xb48) = 0x101e55f48;  /* 0x100ed8388 */
    *(uint64_t *)(frame + 0xb38) = 0x101e55f58;  /* 0x100ed838c */
    *(uint64_t *)(frame + 0xb28) = 0x101e55f68;  /* 0x100ed83a0 */
    *(uint64_t *)(frame + 0xb18) = 0x101e55f78;  /* 0x100ed83a4 */
    *(uint64_t *)(frame + 0xb08) = 0x101e55f88;  /* 0x100ed83b8 */
    *(uint64_t *)(frame + 0xaf8) = 0x101e55f98;  /* 0x100ed83bc */
    *(uint64_t *)(frame + 0xae8) = 0x101e55fa8;  /* 0x100ed83d0 */
    *(uint64_t *)(frame + 0xad8) = 0x101e55fb8;  /* 0x100ed83d4 */
    *(uint64_t *)(frame + 0xac8) = 0x101e55fc8;  /* 0x100ed83e8 */
    *(uint64_t *)(frame + 0xab8) = 0x101e55fd8;  /* 0x100ed83ec */
    *(uint64_t *)(frame + 0xaa8) = 0x101e32e80;  /* 0x100ed83f0 */
    *(uint64_t *)(frame + 0xaa4) = 0x2de;  /* 0x100ed8400 */
    *(uint64_t *)(frame + 0xa98) = 0x101e55fe8;  /* 0x100ed8404 */
    *(uint64_t *)(frame + 0xa88) = 0x101e55ff8;  /* 0x100ed8418 */
    *(uint64_t *)(frame + 0xa78) = 0x101e56008;  /* 0x100ed841c */
    *(uint64_t *)(frame + 0xa68) = 0x101e56018;  /* 0x100ed8430 */
    *(uint64_t *)(frame + 0xa58) = 0x101e56028;  /* 0x100ed8434 */
    *(uint64_t *)(frame + 0xa48) = 0x101e56038;  /* 0x100ed8448 */
    *(uint64_t *)(frame + 0xa38) = 0x101e56048;  /* 0x100ed844c */
    *(uint64_t *)(frame + 0xa28) = 0x101e32e80;  /* 0x100ed8450 */
    *(uint64_t *)(frame + 0xa24) = 0x35e;  /* 0x100ed8460 */
    *(uint64_t *)(frame + 0xa18) = 0x101e56058;  /* 0x100ed8464 */
    *(uint64_t *)(frame + 0xa08) = 0x101e56068;  /* 0x100ed8478 */
    *(uint64_t *)(frame + 0x9f8) = 0x101e56078;  /* 0x100ed847c */
    *(uint64_t *)(frame + 0x9e8) = 0x101e56088;  /* 0x100ed8490 */
    *(uint64_t *)(frame + 0x9d8) = 0x101e56098;  /* 0x100ed8494 */
    *(uint64_t *)(frame + 0x9c8) = 0x101e32e80;  /* 0x100ed8498 */
    *(uint64_t *)(frame + 0x9c4) = 0x35e;  /* 0x100ed849c */
    *(uint64_t *)(frame + 0x9b8) = 0x101e32e80;  /* 0x100ed84a0 */
    *(uint64_t *)(frame + 0x9b4) = 0x35e;  /* 0x100ed84a4 */
    *(uint64_t *)(frame + 0x9a8) = 0x101e560a8;  /* 0x100ed84b0 */
    *(uint64_t *)(frame + 0x998) = 0x101e560b8;  /* 0x100ed84bc */
    *(uint64_t *)(frame + 0x988) = 0x101e560c8;  /* 0x100ed84c8 */
    *(uint64_t *)(frame + 0x978) = 0x101e560d8;  /* 0x100ed84d4 */
    *(uint64_t *)(frame + 0x968) = 0x101e560e8;  /* 0x100ed84e0 */
    *(uint64_t *)(frame + 0x958) = 0x101e560f8;  /* 0x100ed84ec */
    *(uint64_t *)(frame + 0x948) = 0x101e56108;  /* 0x100ed84f8 */
    *(uint64_t *)(frame + 0x938) = 0x101e32e80;  /* 0x100ed84fc */
    *(uint64_t *)(frame + 0x934) = 0x35e;  /* 0x100ed8500 */
    *(uint64_t *)(frame + 0x928) = 0x101e32e80;  /* 0x100ed8504 */
    *(uint64_t *)(frame + 0x924) = 0x35e;  /* 0x100ed8508 */
    *(uint64_t *)(frame + 0x918) = 0x101e56118;  /* 0x100ed8514 */
    *(uint64_t *)(frame + 0x908) = 0x101e56128;  /* 0x100ed8520 */
    *(uint64_t *)(frame + 0x8f8) = 0x101e56138;  /* 0x100ed852c */
    *(uint64_t *)(frame + 0x8e8) = 0x101e56148;  /* 0x100ed8538 */
    *(uint64_t *)(frame + 0x8d8) = 0x101e56158;  /* 0x100ed8544 */
    *(uint64_t *)(frame + 0x8c8) = 0x101e56168;  /* 0x100ed8550 */
    *(uint64_t *)(frame + 0x8b8) = 0x101e56178;  /* 0x100ed855c */
    *(uint64_t *)(frame + 0x8a8) = 0x101e56188;  /* 0x100ed8568 */
    *(uint64_t *)(frame + 0x898) = 0x101e56198;  /* 0x100ed8574 */
    *(uint64_t *)(frame + 0x888) = 0x101e561a8;  /* 0x100ed8580 */
    *(uint64_t *)(frame + 0x878) = 0x101e32e80;  /* 0x100ed8584 */
    *(uint64_t *)(frame + 0x874) = 0x361;  /* 0x100ed858c */
    *(uint64_t *)(frame + 0x868) = 0x101e32e80;  /* 0x100ed8590 */
    *(uint64_t *)(frame + 0x864) = 0x35e;  /* 0x100ed8594 */
    *(uint64_t *)(frame + 0x858) = 0x101e561b8;  /* 0x100ed85a0 */
    *(uint64_t *)(frame + 0x848) = 0x101e561c8;  /* 0x100ed85ac */
    *(uint64_t *)(frame + 0x838) = 0x101e32e80;  /* 0x100ed85b0 */
    *(uint64_t *)(frame + 0x834) = 0x30d;  /* 0x100ed85b8 */
    *(uint64_t *)(frame + 0x828) = 0x101e561d8;  /* 0x100ed85c4 */
    *(uint64_t *)(frame + 0x818) = 0x101e561e8;  /* 0x100ed85d0 */
    *(uint64_t *)(frame + 0x808) = 0x101e561f8;  /* 0x100ed85dc */
    *(uint64_t *)(frame + 0x7f8) = 0x101e56208;  /* 0x100ed85e8 */
    *(uint64_t *)(frame + 0x7e8) = 0x101e56218;  /* 0x100ed85f4 */
    *(uint64_t *)(frame + 0x7d8) = 0x101e32e80;  /* 0x100ed85f8 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e56228;  /* 0x100ed8604 */
    *(uint64_t *)(frame + 0x7d4) = 0x35e;  /* 0x100ed8610 */
    *(uint64_t *)(frame + 0x7b8) = 0x101e56238;  /* 0x100ed8614 */
    *(uint64_t *)(frame + 0x7a8) = 0x101e32e80;  /* 0x100ed8618 */
    *(uint64_t *)(frame + 0x7a4) = 0x35e;  /* 0x100ed861c */
    *(uint64_t *)(frame + 0x798) = 0x101e32e80;  /* 0x100ed8620 */
    *(uint64_t *)(frame + 0x794) = 0x35e;  /* 0x100ed8624 */
    *(uint64_t *)(frame + 0x788) = 0x101e56248;  /* 0x100ed8630 */
    *(uint64_t *)(frame + 0x778) = 0x101e56258;  /* 0x100ed863c */
    *(uint64_t *)(frame + 0x768) = 0x101e56268;  /* 0x100ed8648 */
    *(uint64_t *)(frame + 0x758) = 0x101e56278;  /* 0x100ed8654 */
    *(uint64_t *)(frame + 0x748) = 0x101e56288;  /* 0x100ed8660 */
    *(uint64_t *)(frame + 0x738) = 0x101e56298;  /* 0x100ed866c */
    *(uint64_t *)(frame + 0x728) = 0x101e562a8;  /* 0x100ed8678 */
    *(uint64_t *)(frame + 0x718) = 0x101e562b8;  /* 0x100ed8684 */
    *(uint64_t *)(frame + 0x708) = 0x101e562c8;  /* 0x100ed8690 */
    *(uint64_t *)(frame + 0x6f8) = 0x101e562d8;  /* 0x100ed869c */
    *(uint64_t *)(frame + 0x6e8) = 0x101e562e8;  /* 0x100ed86a8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101e562f8;  /* 0x100ed86b4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101e56308;  /* 0x100ed86c0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101e32e80;  /* 0x100ed86c4 */
    *(uint64_t *)(frame + 0x6b4) = 0x361;  /* 0x100ed86c8 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e32e80;  /* 0x100ed86cc */
    *(uint64_t *)(frame + 0x6a4) = 0x35e;  /* 0x100ed86d0 */
    *(uint64_t *)(frame + 0x698) = 0x101e32e80;  /* 0x100ed86d4 */
    *(uint64_t *)(frame + 0x694) = 0x35e;  /* 0x100ed86d8 */
    *(uint64_t *)(frame + 0x688) = 0x101e32e80;  /* 0x100ed86dc */
    *(uint64_t *)(frame + 0x678) = 0x101e56318;  /* 0x100ed86e8 */
    *(uint64_t *)(frame + 0x668) = 0x101e56328;  /* 0x100ed86f4 */
    *(uint64_t *)(frame + 0x658) = 0x101e56338;  /* 0x100ed8700 */
    *(uint64_t *)(frame + 0x648) = 0x101e56348;  /* 0x100ed870c */
    *(uint64_t *)(frame + 0x684) = 0x35e;  /* 0x100ed8718 */
    *(uint64_t *)(frame + 0x638) = 0x101e56358;  /* 0x100ed871c */
    *(uint64_t *)(frame + 0x628) = 0x101e32e80;  /* 0x100ed8720 */
    *(uint64_t *)(frame + 0x624) = 0x35e;  /* 0x100ed8724 */
    *(uint64_t *)(frame + 0x618) = 0x101e56368;  /* 0x100ed8730 */
    *(uint64_t *)(frame + 0x608) = 0x101e56378;  /* 0x100ed873c */
    *(uint64_t *)(frame + 0x5f8) = 0x101e56388;  /* 0x100ed8748 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e56398;  /* 0x100ed8754 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e563a8;  /* 0x100ed8760 */
    *(uint64_t *)(frame + 0x5c8) = 0x101e563b8;  /* 0x100ed876c */
    *(uint64_t *)(frame + 0x5b8) = 0x101e563c8;  /* 0x100ed8778 */
    *(uint64_t *)(frame + 0x5a8) = 0x101e563d8;  /* 0x100ed8784 */
    *(uint64_t *)(frame + 0x598) = 0x101e563e8;  /* 0x100ed8790 */
    *(uint64_t *)(frame + 0x588) = 0x101e563f8;  /* 0x100ed879c */
    *(uint64_t *)(frame + 0x578) = 0x101e56408;  /* 0x100ed87a8 */
    *(uint64_t *)(frame + 0x568) = 0x101e56418;  /* 0x100ed87b4 */
    *(uint64_t *)(frame + 0x558) = 0x101e32e80;  /* 0x100ed87b8 */
    *(uint64_t *)(frame + 0x554) = 0x348;  /* 0x100ed87c0 */
    *(uint64_t *)(frame + 0x548) = 0x101e32e80;  /* 0x100ed87c4 */
    *(uint64_t *)(frame + 0x544) = 0x35e;  /* 0x100ed87c8 */
    *(uint64_t *)(frame + 0x538) = 0x101e32e80;  /* 0x100ed87cc */
    *(uint64_t *)(frame + 0x528) = 0x101e56428;  /* 0x100ed87d8 */
    *(uint64_t *)(frame + 0x518) = 0x101e56438;  /* 0x100ed87e4 */
    *(uint64_t *)(frame + 0x508) = 0x101e56448;  /* 0x100ed87f0 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e56458;  /* 0x100ed87fc */
    *(uint64_t *)(frame + 0x534) = 0x35e;  /* 0x100ed8808 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e56468;  /* 0x100ed880c */
    *(uint64_t *)(frame + 0x4d8) = 0x101e32e80;  /* 0x100ed8810 */
    *(uint64_t *)(frame + 0x4d4) = 0x351;  /* 0x100ed8818 */
    *(uint64_t *)(frame + 0x4c8) = 0x101e32e80;  /* 0x100ed881c */
    *(uint64_t *)(frame + 0x4c4) = 0x35e;  /* 0x100ed8820 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e56478;  /* 0x100ed882c */
    *(uint64_t *)(frame + 0x4a8) = 0x101e56488;  /* 0x100ed8838 */
    *(uint64_t *)(frame + 0x498) = 0x101e56498;  /* 0x100ed8844 */
    *(uint64_t *)(frame + 0x488) = 0x101e564a8;  /* 0x100ed8850 */
    *(uint64_t *)(frame + 0x478) = 0x101e564b8;  /* 0x100ed885c */
    *(uint64_t *)(frame + 0x468) = 0x101e564c8;  /* 0x100ed8868 */
    *(uint64_t *)(frame + 0x458) = 0x101e564d8;  /* 0x100ed8874 */
    *(uint64_t *)(frame + 0x448) = 0x101e564e8;  /* 0x100ed8880 */
    *(uint64_t *)(frame + 0x438) = 0x101e564f8;  /* 0x100ed888c */
    *(uint64_t *)(frame + 0x428) = 0x101e32e80;  /* 0x100ed8890 */
    *(uint64_t *)(frame + 0x424) = 0x361;  /* 0x100ed8894 */
    *(uint64_t *)(frame + 0x418) = 0x101e32e80;  /* 0x100ed8898 */
    *(uint64_t *)(frame + 0x414) = 0x35e;  /* 0x100ed889c */
    *(uint64_t *)(frame + 0x408) = 0x101e56508;  /* 0x100ed88b0 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e56518;  /* 0x100ed88b4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e32e80;  /* 0x100ed88b8 */
    *(uint64_t *)(frame + 0x3e4) = 0x2de;  /* 0x100ed88bc */
    *(uint64_t *)(frame + 0x3d8) = 0x101e56528;  /* 0x100ed88c8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101e56538;  /* 0x100ed88d4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e56548;  /* 0x100ed88e0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e56558;  /* 0x100ed88ec */
    *(uint64_t *)(frame + 0x398) = 0x101e56568;  /* 0x100ed88f8 */
    *(uint64_t *)(frame + 0x388) = 0x101e56578;  /* 0x100ed8904 */
    *(uint64_t *)(frame + 0x378) = 0x101e32e80;  /* 0x100ed8908 */
    *(uint64_t *)(frame + 0x374) = 0x36b;  /* 0x100ed8910 */
    *(uint64_t *)(frame + 0x368) = 0x101e56588;  /* 0x100ed891c */
    *(uint64_t *)(frame + 0x358) = 0x101e56598;  /* 0x100ed8928 */
    *(uint64_t *)(frame + 0x348) = 0x101e32e80;  /* 0x100ed892c */
    *(uint64_t *)(frame + 0x344) = 0x36e;  /* 0x100ed8930 */
    *(uint64_t *)(frame + 0x338) = 0x101e32e80;  /* 0x100ed8934 */
    *(uint64_t *)(frame + 0x334) = 0x2c3;  /* 0x100ed893c */
    *(uint64_t *)(frame + 0x328) = 0x101e32e80;  /* 0x100ed8940 */
    *(uint64_t *)(frame + 0x324) = 0x2c6;  /* 0x100ed8948 */
    *(uint64_t *)(frame + 0x318) = 0x101e32e80;  /* 0x100ed894c */
    *(uint64_t *)(frame + 0x314) = 0x2c9;  /* 0x100ed8954 */
    *(uint64_t *)(frame + 0x308) = 0x101e32e80;  /* 0x100ed8958 */
    *(uint64_t *)(frame + 0x304) = 0x2cd;  /* 0x100ed8960 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e32e80;  /* 0x100ed8964 */
    *(uint64_t *)(frame + 0x2f4) = 0x2d0;  /* 0x100ed896c */
    *(uint64_t *)(frame + 0x2e8) = 0x101e32e80;  /* 0x100ed8970 */
    *(uint64_t *)(frame + 0x2e4) = 0x2d4;  /* 0x100ed8978 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e32e80;  /* 0x100ed897c */
    *(uint64_t *)(frame + 0x2d4) = 0x2d7;  /* 0x100ed8984 */
    *(uint64_t *)(frame + 0x2c8) = 0x101e32e80;  /* 0x100ed8988 */
    *(uint64_t *)(frame + 0x2c4) = 0x2db;  /* 0x100ed8990 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e32e80;  /* 0x100ed8994 */
    *(uint64_t *)(frame + 0x2b4) = 0x2df;  /* 0x100ed899c */
    *(uint64_t *)(frame + 0x2a8) = 0x101e32e80;  /* 0x100ed89a0 */
    *(uint64_t *)(frame + 0x2a4) = 0x2e5;  /* 0x100ed89a8 */
    *(uint64_t *)(frame + 0x298) = 0x101e32e80;  /* 0x100ed89ac */
    *(uint64_t *)(frame + 0x294) = 0x2e9;  /* 0x100ed89b4 */
    *(uint64_t *)(frame + 0x288) = 0x101e32e80;  /* 0x100ed89b8 */
    *(uint64_t *)(frame + 0x284) = 0x2ed;  /* 0x100ed89c0 */
    *(uint64_t *)(frame + 0x278) = 0x101e32e80;  /* 0x100ed89c4 */
    *(uint64_t *)(frame + 0x274) = 0x2f3;  /* 0x100ed89cc */
    *(uint64_t *)(frame + 0x268) = 0x101e32e80;  /* 0x100ed89d0 */
    *(uint64_t *)(frame + 0x264) = 0x2f7;  /* 0x100ed89d8 */
    *(uint64_t *)(frame + 0x258) = 0x101e32e80;  /* 0x100ed89dc */
    *(uint64_t *)(frame + 0x254) = 0x2fe;  /* 0x100ed89e4 */
    *(uint64_t *)(frame + 0x248) = 0x101e32e80;  /* 0x100ed89e8 */
    *(uint64_t *)(frame + 0x244) = 0x301;  /* 0x100ed89f0 */
    *(uint64_t *)(frame + 0x238) = 0x101e32e80;  /* 0x100ed89f4 */
    *(uint64_t *)(frame + 0x234) = 0x304;  /* 0x100ed89fc */
    *(uint64_t *)(frame + 0x228) = 0x101e32e80;  /* 0x100ed8a00 */
    *(uint64_t *)(frame + 0x224) = 0x307;  /* 0x100ed8a08 */
    *(uint64_t *)(frame + 0x218) = 0x101e32e80;  /* 0x100ed8a0c */
    *(uint64_t *)(frame + 0x214) = 0x30b;  /* 0x100ed8a14 */
    *(uint64_t *)(frame + 0x208) = 0x101e32e80;  /* 0x100ed8a18 */
    *(uint64_t *)(frame + 0x204) = 0x30e;  /* 0x100ed8a20 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e32e80;  /* 0x100ed8a24 */
    *(uint64_t *)(frame + 0x1f4) = 0x311;  /* 0x100ed8a2c */
    *(uint64_t *)(frame + 0x1e8) = 0x101e32e80;  /* 0x100ed8a30 */
    *(uint64_t *)(frame + 0x1e4) = 0x31c;  /* 0x100ed8a38 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e32e80;  /* 0x100ed8a3c */
    *(uint64_t *)(frame + 0x1d4) = 0x320;  /* 0x100ed8a44 */
    *(uint64_t *)(frame + 0x1c8) = 0x101e32e80;  /* 0x100ed8a48 */
    *(uint64_t *)(frame + 0x1c4) = 0x324;  /* 0x100ed8a50 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e32e80;  /* 0x100ed8a54 */
    *(uint64_t *)(frame + 0x1b4) = 0x327;  /* 0x100ed8a5c */
    *(uint64_t *)(frame + 0x1a8) = 0x101e32e80;  /* 0x100ed8a60 */
    *(uint64_t *)(frame + 0x1a4) = 0x32a;  /* 0x100ed8a68 */
    *(uint64_t *)(frame + 0x198) = 0x101e32e80;  /* 0x100ed8a6c */
    *(uint64_t *)(frame + 0x194) = 0x330;  /* 0x100ed8a74 */
    *(uint64_t *)(frame + 0x188) = 0x101e32e80;  /* 0x100ed8a78 */
    *(uint64_t *)(frame + 0x184) = 0x333;  /* 0x100ed8a80 */
    *(uint64_t *)(frame + 0x178) = 0x101e32e80;  /* 0x100ed8a84 */
    *(uint64_t *)(frame + 0x174) = 0x337;  /* 0x100ed8a8c */
    *(uint64_t *)(frame + 0x168) = 0x101e32e80;  /* 0x100ed8a90 */
    *(uint64_t *)(frame + 0x164) = 0x33a;  /* 0x100ed8a98 */
    *(uint64_t *)(frame + 0x158) = 0x101e32e80;  /* 0x100ed8a9c */
    *(uint64_t *)(frame + 0x154) = 0x33d;  /* 0x100ed8aa4 */
    *(uint64_t *)(frame + 0x148) = 0x101e32e80;  /* 0x100ed8aa8 */
    *(uint64_t *)(frame + 0x144) = 0x341;  /* 0x100ed8ab0 */
    *(uint64_t *)(frame + 0x138) = 0x101e32e80;  /* 0x100ed8ab4 */
    *(uint64_t *)(frame + 0x134) = 0x344;  /* 0x100ed8abc */
    *(uint64_t *)(frame + 0x128) = 0x101e32e80;  /* 0x100ed8ac0 */
    *(uint64_t *)(frame + 0x124) = 0x34a;  /* 0x100ed8ac8 */
    *(uint64_t *)(frame + 0x118) = 0x101e32e80;  /* 0x100ed8acc */
    *(uint64_t *)(frame + 0x114) = 0x34e;  /* 0x100ed8ad4 */
    *(uint64_t *)(frame + 0x108) = 0x101e32e80;  /* 0x100ed8ad8 */
    *(uint64_t *)(frame + 0x104) = 0x352;  /* 0x100ed8ae0 */
    *(uint64_t *)(frame + 0xf8) = 0x101e32e80;  /* 0x100ed8ae4 */
    *(uint64_t *)(frame + 0xf4) = 0x355;  /* 0x100ed8aec */
    *(uint64_t *)(frame + 0xe8) = 0x101e32e80;  /* 0x100ed8af0 */
    *(uint64_t *)(frame + 0xe4) = 0x358;  /* 0x100ed8af8 */
    *(uint64_t *)(frame + 0xd8) = 0x101e32e80;  /* 0x100ed8afc */
    *(uint64_t *)(frame + 0xd4) = 0x35b;  /* 0x100ed8b04 */
    *(uint64_t *)(frame + 0xc8) = 0x101e32e80;  /* 0x100ed8b08 */
    *(uint64_t *)(frame + 0xc4) = 0x35f;  /* 0x100ed8b10 */
    *(uint64_t *)(frame + 0xb8) = 0x101e32e80;  /* 0x100ed8b14 */
    *(uint64_t *)(frame + 0xb4) = 0x362;  /* 0x100ed8b1c */
    *(uint64_t *)(frame + 0xa8) = 0x101e32e80;  /* 0x100ed8b20 */
    *(uint64_t *)(frame + 0xa4) = 0x367;  /* 0x100ed8b28 */
    *(uint64_t *)(frame + 0x98) = 0x101e32e80;  /* 0x100ed8b2c */
    *(uint64_t *)(frame + 0x94) = 0x36c;  /* 0x100ed8b34 */
    goto L_100ed8b40;  /* dispatch[1] */  /* 0x100ed8b3c */
    *(uint64_t *)(frame + 0xc24) = ((0x1476f98b / 0x9b8ff31d) + 0x6b29012b - 0x70f8250d * 0x3a81e5cc != 0x4f81980a ? 1 : 0);  /* 0x100ed8be4 */
    if (((0x1476f98b / 0x9b8ff31d) + 0x6b29012b - 0x70f8250d * 0x3a81e5cc != 0x4f81980a ) goto L_100edca6c;  /* 0x100ed8bfc */
    goto L_100edb970;  /* 0x100ed8bfc */
    /* 0x100ed8c20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x994) = 0x1;  /* 0x100ed8c58 */
    /* ldr x9, [x24 + 0x880] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x100ed8c78 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = 0x101e25810;  /* 0x100ed8cb0 */
    *(uint64_t *)(frame + 0x984) = ((0x27437224 / 0x1cffd7f9) + 0xf01b47a0 | 0xedc6fe02 != 0x7814eb7c ? 1 : 0);  /* 0x100ed8cb8 */
    /* ldr x12, [x24 + 0x870] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x27437224 / 0x1cffd7f9) + 0xf01b47a0 | 0xedc6fe02 != 0x7814eb7c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8cc8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = 0x101e25810;  /* 0x100ed8ccc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = 0x101e25810;  /* 0x100ed8d04 */
    *(uint64_t *)(frame + 0x984) = ((0x27437224 / 0x1cffd7f9) + 0xf01b47a0 | 0xedc6fe02 != 0x7814eb7c ? 1 : 0);  /* 0x100ed8d0c */
    /* ldr x12, [x24 + 0x870] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x27437224 / 0x1cffd7f9) + 0xf01b47a0 | 0xedc6fe02 != 0x7814eb7c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8d1c */
    *(uint64_t *)(frame + 0x30) = @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:);  /* 0x100ed8d20 */
    *(uint64_t *)(frame + 0x38) = 0x101e25810;  /* 0x100ed8d20 */
    id r_8d48 = [x27 uC8rV4kN2s:0x5 functionName:0x101e25734 functionPointer:*(uint64_t *)(0x101931000 + 0xb8) args:*(uint64_t *)(frame + 0x88) argCount:0x1];  /* 0x100ed8d48 */
    *(uint64_t *)(frame + 0x88) = r_8d48;  /* 0x100ed8d50 */
    *(uint64_t *)(frame + 0x974) = (r_8d48 == 0x0 ? 1 : 0);  /* 0x100ed8d5c */
    /* ldr x9, [x24 + 0x860] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_8d48 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8d6c */
    *(uint64_t *)(frame + 0x964) = ((0x6e41e4aa & ~ 0x19bb09038) | (0x19bb09038 & ~ 0x6e41e4aa) < 0xc94795fb ? 1 : 0);  /* 0x100ed8df0 */
    uint64_t v15_8e44 = (0x71c8a95c & ~ 0xf6e7ffff) | (0xf6e7ffff & ~ 0x71c8a95c) ^ (0x71c8a95c & ~ 0xd4723f6b) | (0xd4723f6b & ~ 0x71c8a95c) | ~ (0xf6e7ffff | ~ 0xd4723f6b);  /* 0x100ed8e44 */
    *(uint64_t *)(frame + 0x954) = (v15_8e44 == 0x930d3949 ? 1 : 0);  /* 0x100ed8e50 */
    /* ldr x16, [x24 + 0x840] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v15_8e44 == 0x930d3949 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8e60 */
    id r_8e6c = objc_msgSend(x27, x28);  /* 0x100ed8e6c */
    *(uint64_t *)(frame + 0x944) = (r_8e6c == 0x0 ? 1 : 0);  /* 0x100ed8e7c */
    /* ldr x9, [x24 + 0x830] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_8e6c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8e8c */
    /* ldr x8, [x22 + 0x348] (untracked base) */
    *(uint64_t *)(frame + 0x914) = (x0 == 0x0 ? 1 : 0);  /* 0x100ed8e9c */
    /* ldr x10, [x24 + 0x800] (untracked base) */
    goto *(*(uint64_t *)(x0 + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8eac */
    *(uint64_t *)(frame + 0x904) = 0x0;  /* 0x100ed8f08 */
    /* ldr x11, [x24 + 0x7f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100ed8f1c */
    goto L_100eda5e4;  /* 0x100ed8f20 */
L_100ed8f24:;
    *(uint64_t *)(frame + 0x8a4) = (r_8e6c == 0x0 ? 1 : 0);  /* 0x100ed8f2c */
    /* ldr x9, [x24 + 0x790] (untracked base) */
    goto *(*(uint64_t *)(x0 + (r_8e6c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed8f40 */
    /* 0x100ed8f7c: umull x11, w10, w11 */
    /* 0x100ed8f94: bfxil w11, w10, #0x1f, #1 */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x100ed8fa8 */
    /* ldr x11, [x24 + 0x740] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100ed8fc4 */
    *(uint64_t *)(frame + 0x894) = ((0x6a631bb0ccf76 & ~ 0xf24acc28) << 0x1 - 0x6a6314946035e != 0x3ed8c0a8 ? 1 : 0);  /* 0x100ed9024 */
    /* ldr x9, [x24 + 0x780] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x6a631bb0ccf76 & ~ 0xf24acc28) << 0x1 - 0x6a6314946035e != 0x3ed8c0a8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed9038 */
    __Unwind_Resume(x20, x28, r_8d48);  /* 0x100ed9040 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x70)) = 0;  /* 0x100ed9044 */
    uint64_t v13_9064 = (*(uint64_t *)(x0 + ((0x6a631bb0ccf76 & ~ 0xf24acc28) << 0x1 - 0x6a6314946035e != 0x3ed8c0a8 ? 1 : 0))) & ~ (*(uint32_t *)(0x102082000 + 0x350)) / (*(uint32_t *)(0x10104a + 0x354)) & (x0 & 0xf4e1e50);  /* 0x100ed9064 */
    uint64_t v12_9068 = (*(uint32_t *)(0x102082000 + 0x350)) / (*(uint32_t *)(0x10104a + 0x354)) & (x0 & 0xf4e1e50) & ~ (*(uint64_t *)(x0 + ((0x6a631bb0ccf76 & ~ 0xf24acc28) << 0x1 - 0x6a6314946035e != 0x3ed8c0a8 ? 1 : 0)));  /* 0x100ed9068 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x70)) = 0;  /* 0x100ed9080 */
    *(uint64_t *)(frame + 0x634) = ((v13_9064 | v12_9068) > 0x753eb944 ? 1 : 0);  /* 0x100ed9084 */
    /* ldr x13, [x24 + 0x520] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v13_9064 | v12_9068) > 0x753eb944 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ed9094 */
    id r_90c0 = objc_msgSend(x27, x23);  /* 0x100ed90c0 */
    /* 0x100ed90f0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x614) = ((0x7 & ~ 0x4befc783 - 0x4befc784) - 0xad6de9a2 == 0x4eeba232 ? 1 : 0);  /* 0x100ed9128 */
    if (((0x7 & ~ 0x4befc783 - 0x4befc784) - 0xad6de9a2 == 0x4eeba232 ) goto L_100eddb3c;  /* 0x100ed913c */
    goto L_100eddb40;  /* 0x100ed913c */
    goto L_100eda5e4;  /* 0x100ed9140 */
L_100ed9144:;
    id r_914c = objc_msgSend(x27, x28);  /* 0x100ed914c */
    uint64_t v8_9198 = ((0x7b675f67 / 0xfd2b9c95) | 0x45c45fb4 & ~ (0x7b675f67 / 0xfd2b9c95) | 0x45c45fb4 ^ 0xab4a9d5 + 0x8488e486 > 0x684c6379 ? 1 : 0);  /* 0x100ed9198 */
    *(uint64_t *)(frame + 0x494) = v8_9198;  /* 0x100ed919c */
    goto *(dispatch_101e56498[v8_9198]);  /* table 101e56498, 64 entries; first: 0x100ed91b4, 0x100ed91b4, 0x100ed9210, 0x100ed91b4, 0x100ed9230, 0x100edae04 ... */  /* 0x100ed91b0 */
    /* 0x100ed91d0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x100ed91fc */
    goto L_100ed91b4;  /* dispatch[1] */  /* 0x100ed920c */
    *(uint64_t *)(frame + 0x474) = (r_914c == 0x0 ? 1 : 0);  /* 0x100ed9218 */
    if ((r_914c == 0x0 ) goto L_100edae04;  /* 0x100ed922c */
    goto L_100ed9230;  /* 0x100ed922c */
    uint64_t v8_926c = (0x910cab1c | ~ 0xb6cb4b22 + 0xb6cb4b22) + 0x1 & ~ 0xb04902a9 << 0x1 - (0x910cab1c | ~ 0xb6cb4b22 + 0xb6cb4b22) + 0x1 ^ 0xb04902a9;  /* 0x100ed926c */
    *(uint64_t *)(frame + 0x464) = ((v8_926c ^ 0x97b713bb) + (v8_926c & 0x97b713bb) < 0x9594b393 ? 1 : 0);  /* 0x100ed9294 */
    if (((v8_926c ^ 0x97b713bb) + (v8_926c & 0x97b713bb) < 0x9594b393 ) goto L_100ed92ac;  /* 0x100ed92a8 */
    goto L_100ed92c8;  /* 0x100ed92a8 */
    *(uint64_t *)(frame + 0x454) = 0x1;  /* 0x100ed92b4 */
    goto *(0x8008775c00ed92e8);  /* unresolved indirect jump */  /* 0x100ed92c4 */
    *(uint64_t *)(frame + 0x454) = 0x1;  /* 0x100ed92d4 */
    goto *(0x8008775c00ed92e8);  /* unresolved indirect jump */  /* 0x100ed92e4 */
    id r_9310 = objc_msgSend(x27, x23);  /* 0x100ed9310 */
    /* 0x100ed9358: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x444) = ((0xf9c99025 / 0xd4559f91) | 0x42d2c07 * 0x412d56ef >> 0x3e != 0xe8e6212f ? 1 : 0);  /* 0x100ed9374 */
    /* 0x100ed93b4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x434) = 0x1;  /* 0x100ed93e4 */
    goto L_100edae04;  /* dispatch[1] */  /* 0x100ed93f4 */
    goto L_100eda5e4;  /* 0x100ed93f8 */
L_100ed93fc:;
    uint64_t v10_9448 = (0xc995b6d4 & ~ 0x3ec47f22) | (0x3ec47f22 & ~ 0xc995b6d4) ^ (0xc995b6d4 & ~ 0xd96dbe70) | (0xd96dbe70 & ~ 0xc995b6d4) | ~ (0x3ec47f22 | ~ 0xd96dbe70);  /* 0x100ed9448 */
    uint64_t v10_948c = (0xeb64bf05 & ~ v10_9448) | (v10_9448 & 0x990038) | ~ 0x8bd3838 + 0xcdacb0e8 - (0xcdacb0e8 & ~ (0xeb64bf05 & ~ v10_9448) | (v10_9448 & 0x990038) | ~ 0x8bd3838);  /* 0x100ed948c */
    *(uint64_t *)(frame + 0x644) = (v10_948c < 0xfd3256e ? 1 : 0);  /* 0x100ed94a0 */
    if ((v10_948c < 0xfd3256e ) goto L_100ed9044;  /* 0x100ed94bc */
    goto L_100ed94c0;  /* 0x100ed94bc */
    uint64_t v12_94f4 = ((0x89e8b308 & ~ (0x7a03e5ef / 0xf65a944e) & 0xb401450) | (0x7a03e5ef / 0xf65a944e) & 0xb401450 & ~ 0x89e8b308 > 0x753eb944 ? 1 : 0);  /* 0x100ed94f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = 0;  /* 0x100ed94f8 */
    *(uint64_t *)(frame + 0x634) = v12_94f4;  /* 0x100ed94fc */
    goto *(dispatch_101e56358[v12_94f4]);  /* table 101e56358, 64 entries; first: 0x100ed9044, 0x100ed9098, 0x100eddb40, 0x100eddb3c, 0x100eddb3c, 0x100eda9c8 ... */  /* 0x100ed950c */
    *(uint64_t *)(frame + 0xa44) = ((*(uint32_t *)(0xb4154d6 + 0x230)) / 0x2a94a819 + 0x89e8b308 == 0xe9a0b0da ? 1 : 0);  /* 0x100ed9548 */
    if (((*(uint32_t *)(0xb4154d6 + 0x230)) / 0x2a94a819 + 0x89e8b308 == 0xe9a0b0da ) goto L_100ed9a6c;  /* 0x100ed9558 */
    goto L_100ed9ab8;  /* 0x100ed9558 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100ed9594;  /* 0x100ed9570 */
L_100ed9574:;
    return r_9310;  /* 0x100ed9590 */
L_100ed9594:;
    uint64_t t_9594 = (uint64_t)___stack_chk_fail(r_9310, x23, 0x5);  /* 0x100ed9594 */
    *(uint64_t *)(frame + 0x48) = t_9594;  /* 0x100ed9598 */
    *(uint64_t *)(frame + 0xb34) = (t_9594 == 0x0 ? 1 : 0);  /* 0x100ed95a4 */
    if ((t_9594 == 0x0 ) goto L_100ed979c;  /* 0x100ed95bc */
    goto L_100ed95c0;  /* 0x100ed95bc */
    id r_95d0 = objc_msgSend(t_9594, x28);  /* 0x100ed95d0 */
    /* 0x100ed9610: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xb24) = 0x1;  /* 0x100ed9634 */
    goto L_100ed9648;  /* dispatch[1] */  /* 0x100ed9644 */
    *(uint64_t *)(frame + 0xb14) = ((0x64980490 | ~ 0x29d37767) == 0x112efac5 ? 1 : 0);  /* 0x100ed9684 */
    if (((0x64980490 | ~ 0x29d37767) == 0x112efac5 ) goto L_100ed9648;  /* 0x100ed9694 */
    goto L_100ed9698;  /* 0x100ed9694 */
    *(uint64_t *)(frame + 0xb04) = (r_95d0 == 0x0 ? 1 : 0);  /* 0x100ed96a0 */
    if ((r_95d0 == 0x0 ) goto L_100ed979c;  /* 0x100ed96b0 */
    goto L_100ed96b4;  /* 0x100ed96b0 */
    uint64_t v8_9700 = ((0x4a81abc5 / 0x965f09d8) * 0x1e63accd + 0x5f2ef738 - (0x4a81abc5 / 0x965f09d8) * 0x1e63accd & 0x5f2ef738 | 0x3cee1954 > 0x2998db69 ? 1 : 0);  /* 0x100ed9700 */
    *(uint64_t *)(frame + 0xaf4) = v8_9700;  /* 0x100ed9704 */
    goto *(dispatch_101e55f98[v8_9700]);  /* table 101e55f98, 64 entries; first: 0x100ed9718, 0x100ed9718, 0x100ed9778, 0x100ed9718, 0x100ed979c, 0x100ed997c ... */  /* 0x100ed9714 */
    *(uint64_t *)(frame + 0xae4) = 0x0;  /* 0x100ed9764 */
    goto L_100ed9778;  /* dispatch[0] */  /* 0x100ed9774 */
    id r_9784 = [t_9594 rH5xT9cL3w:0x5];  /* 0x100ed9784 */
    *(uint64_t *)(frame + 0xad4) = r_9784;  /* 0x100ed9788 */
    goto *(dispatch_101e55fb8[r_9784]);  /* table 101e55fb8, 64 entries; first: 0x100ed979c, 0x100ed997c, 0x100ed982c, 0x100ed9828, 0x100ed9890, 0x100ed982c ... */  /* 0x100ed9798 */
    /* 0x100ed97c8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xac4) = 0x0;  /* 0x100ed980c */
    goto L_100ed982c;  /* dispatch[0] */  /* 0x100ed9824 */
    /* 0x100ed9828: stlrb wzr, [x13] */
    /* 0x100ed9878: stlrb wzr, [x13] */
    *(uint64_t *)(frame + 0xab4) = 0x0;  /* 0x100ed987c */
    goto L_100ed9890;  /* dispatch[0] */  /* 0x100ed988c */
    uint64_t t_9898 = sub_100eddc08(0x101e25960, @selector(rH5xT9cL3w), 0x5, 0x101e25745, *(uint64_t *)(0x101930000 + 0xd18), *(uint64_t *)(frame + 0x58));  /* 0x100ed9898 */
L_100ed989c:;
    *(uint64_t *)(frame + 0x364) = ((0x47b9cfd7 & ~ 0xab7d5314) << 0x1 - 0xecc49cc3 != 0x8ad67f72 ? 1 : 0);  /* 0x100ed98f4 */
    if (((0x47b9cfd7 & ~ 0xab7d5314) << 0x1 - 0xecc49cc3 != 0x8ad67f72 ) goto L_100ed9914;  /* 0x100ed9908 */
    goto L_100ed990c;  /* 0x100ed9908 */
    _objc_release(x22);  /* 0x100ed9910 */
    /* 0x100ed9930: umull x8, w8, w9 */
    _objc_release(x22);  /* 0x100ed9964 */
    *(uint64_t *)(frame + 0x354) = 0x0;  /* 0x100ed9968 */
    goto L_100ed955c;  /* dispatch[0] */  /* 0x100ed9978 */
    _objc_retain(x27);  /* 0x100ed998c */
    /* 0x100ed9994: ldarb w8, [x23] */
    *(uint64_t *)(frame + 0xa74) = 0x0;  /* 0x100ed999c */
    goto L_100ed99b4;  /* dispatch[0] */  /* 0x100ed99b0 */
    /* 0x100ed99c0: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xa64) = 0x1020823a9 & (x27 != 0x0 ? 1 : 0);  /* 0x100ed99d0 */
    if (0x1020823a9 & (x27 != 0x0 ) goto L_100ed99e4;  /* 0x100ed99e0 */
    goto L_100edae04;  /* 0x100ed99e0 */
    id r_99ec = objc_msgSend(x27, x28);  /* 0x100ed99ec */
    uint64_t v9_9a30 = (0xff99d813ba6854e & ~ 0xc73c3a63) << 0x1 - 0xff99d81fc9abf2d & ~ (0xff99d813ba6854e & ~ 0xc73c3a63) << 0x1 - 0xff99d81fc9abf2d ^ 0x84c83660;  /* 0x100ed9a30 */
    *(uint64_t *)(frame + 0xa54) = ((v9_9a30 * 0x2be78ff8) < 0xd460a66c ? 1 : 0);  /* 0x100ed9a50 */
    if (((v9_9a30 * 0x2be78ff8) < 0xd460a66c ) goto L_100ed9510;  /* 0x100ed9a68 */
    goto L_100ed9a6c;  /* 0x100ed9a68 */
    *(uint64_t *)(frame + 0xa44) = ((0x771e3d70 / 0x2a94a819 + 0xd820d24c) == 0xe9a0b0da ? 1 : 0);  /* 0x100ed9aa4 */
    if (((0x771e3d70 / 0x2a94a819 + 0xd820d24c) == 0xe9a0b0da ) goto L_100ed9a6c;  /* 0x100ed9ab4 */
    goto L_100ed9ab8;  /* 0x100ed9ab4 */
    *(uint64_t *)(frame + 0xa34) = (x22 != 0x0 ? 1 : 0) & ~ (r_99ec != 0x0 ? 1 : 0) ^ (x22 != 0x0 ? 1 : 0);  /* 0x100ed9abc */
    if ((x22 != 0x0 ? 1 : 0) & ~ (r_99ec != 0x0 ? 1 : 0) ^ (x22 != 0x0 ) goto L_100ed9ad0;  /* 0x100ed9acc */
    goto L_100edae04;  /* 0x100ed9acc */
    /* 0x100ed9b18: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa14) = 0x0;  /* 0x100ed9b3c */
    uint64_t v14_9b78 = (0xa9e3ef99 & ~ 0xd3edd1c2) - (0xd3edd1c2 & ~ 0xa9e3ef99) | ~ 0xafe1448a & ~ (0xa9e3ef99 & ~ 0xd3edd1c2) - (0xd3edd1c2 & ~ 0xa9e3ef99) & 0xafe1448a;  /* 0x100ed9b78 */
    *(uint64_t *)(frame + 0xa04) = ((0x82fec5b1 | ~ v14_9b78) - 0x7972da63 < 0x81c71174 ? 1 : 0);  /* 0x100ed9b8c */
    if (((0x82fec5b1 | ~ v14_9b78) - 0x7972da63 < 0x81c71174 ) goto L_100ed9ba0;  /* 0x100ed9b9c */
    goto L_100ed9b58;  /* 0x100ed9b9c */
    uint64_t t_9ba4 = (uint64_t)_CFDataGetLength(x22, x28, 0x5);  /* 0x100ed9ba4 */
    uint64_t t_9bb0 = (uint64_t)_CFDataGetBytePtr(x22, x28, 0x5);  /* 0x100ed9bb0 */
    *(uint64_t *)(frame + 0x9f4) = ((0xcf79dd5 | ~ 0x39ef79d8) == 0x1d53647e ? 1 : 0);  /* 0x100ed9c14 */
    if (((0xcf79dd5 | ~ 0x39ef79d8) == 0x1d53647e ) goto L_100ed9c28;  /* 0x100ed9c24 */
    goto L_100ed9c28;  /* 0x100ed9c24 */
    /* 0x100ed9c44: umull x10, w10, w11 */
    /* 0x100ed9c78: ccmp x23, #0, #4, gt */
    *(uint64_t *)(frame + 0x9e4) = 0x1;  /* 0x100ed9c80 */
    goto L_100ed9c94;  /* dispatch[1] */  /* 0x100ed9c90 */
    *(uint64_t *)(frame + 0x9d4) = (t_9ba4 != 0x0 ? 1 : 0);  /* 0x100ed9c98 */
    if ((t_9ba4 != 0x0 ) goto L_100ed9cac;  /* 0x100ed9ca8 */
    goto L_100edae04;  /* 0x100ed9ca8 */
    /* 0x100ed9cd4: ccmp x13, x8, #2, ne */
    *(uint64_t *)(frame + 0x9a4) = ((*(uint64_t *)(0x102082000 + 0x348)) > 0x0 ? 1 : 0);  /* 0x100ed9cdc */
    if (((*(uint64_t *)(0x102082000 + 0x348)) > 0x0 ) goto L_100ed8c00;  /* 0x100ed9cec */
    goto L_100ed9cf0;  /* 0x100ed9cec */
    *(uint64_t *)(frame + 0x824) = 0x0;  /* 0x100ed9d78 */
    goto L_100ed9d8c;  /* dispatch[0] */  /* 0x100ed9d88 */
    *(uint64_t *)(frame + 0x814) = 0x0;  /* 0x100ed9dd4 */
    goto L_100ed9de8;  /* dispatch[0] */  /* 0x100ed9de4 */
    [x27 yR2kL6vP9d:*(uint64_t *)(0x102082000 + 0x348) from:t_9bb0 size:t_9ba4];  /* 0x100ed9dfc */
    uint64_t v9_9e38 = (0x5938ec6 & ~ 0x14f3506e - 0x5938ec6 + 0x1160dea8) & ~ 0x519545e0 - (0x519545e0 & ~ (0x5938ec6 & ~ 0x14f3506e - 0x5938ec6 + 0x1160dea8));  /* 0x100ed9e38 */
    /* 0x100ed9e50: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x804) = ((v9_9e38 | 0x436fbb58) >> 0x3e != 0x6056fc56 ? 1 : 0);  /* 0x100ed9e68 */
    uint64_t v15_9eb4 = (0x5dc8d36b / 0xf3c66bb4) | 0x220d7744 ^ 0x7b5e90 & ~ 0x3b132b4c | ~ (0x5dc8d36b / 0xf3c66bb4) | 0x220d7744 ^ 0xff84a16f | 0x3b132b4c;  /* 0x100ed9eb4 */
    *(uint64_t *)(frame + 0x7f4) = (v15_9eb4 == 0x5cbbaa15 ? 1 : 0);  /* 0x100ed9ec0 */
    if ((v15_9eb4 == 0x5cbbaa15 ) goto L_100ed9e94;  /* 0x100ed9ed0 */
    goto L_100ed9ed4;  /* 0x100ed9ed0 */
    *(uint64_t *)(frame + 0x7e4) = 0;  /* 0x100ed9ed8 */
    goto *(dispatch_101e56218[0]);  /* table 101e56218, 64 entries; first: 0x100edae04, 0x100ed9eec, 0x100ed9f54, 0x100edae04, 0x100ed9f80, 0x100edae04 ... */  /* 0x100ed9ee8 */
    *(uint64_t *)(0x26f87d26) = 0;  /* 0x100ed9ef0 */
    *(uint64_t *)(0x26f87d26 + 0x8) = *(uint64_t *)(0x102082000 + 0x348);  /* 0x100ed9ef0 */
    id r_9f2c = objc_msgSend(x27, t_9bb0);  /* 0x100ed9f2c */
    *(uint64_t *)(frame + 0x7c4) = (r_9f2c == 0x0 ? 1 : 0);  /* 0x100ed9f40 */
    if ((r_9f2c == 0x0 ) goto L_100edae04;  /* 0x100ed9f50 */
    goto L_100ed9f54;  /* 0x100ed9f50 */
    id r_9f5c = objc_msgSend(x27, x28);  /* 0x100ed9f5c */
    *(uint64_t *)(frame + 0x7b4) = (r_9f5c == 0x0 ? 1 : 0);  /* 0x100ed9f6c */
    if ((r_9f5c == 0x0 ) goto L_100edae04;  /* 0x100ed9f7c */
    goto L_100ed9f80;  /* 0x100ed9f7c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = 0;  /* 0x100ed9f84 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x8) = r_9f2c;  /* 0x100ed9f84 */
    id r_9fb0 = objc_msgSend(x27, t_9bb0);  /* 0x100ed9fb0 */
    uint64_t v9_a000 = (0x2f06b93 & ~ 0x565ef5c6) + 0x81f2bf80 | ~ 0x53a9e4ce & ~ (0x2f06b93 & ~ 0x565ef5c6) + 0x81f2bf80 & ~ 0x53a9e4ce & ~ 0x5dbfb0f5;  /* 0x100eda000 */
    *(uint64_t *)(frame + 0x784) = (v9_a000 < 0x375e187f ? 1 : 0);  /* 0x100eda014 */
    if ((v9_a000 < 0x375e187f ) goto L_100eda028;  /* 0x100eda024 */
    goto L_100eda028;  /* 0x100eda024 */
    *(uint64_t *)(frame + 0x774) = ((0x126009490 | ~ 0xd97e6072) != 0x99904e1d ? 1 : 0);  /* 0x100eda060 */
    if (((0x126009490 | ~ 0xd97e6072) != 0x99904e1d ) goto L_100eda074;  /* 0x100eda070 */
    goto L_100eda028;  /* 0x100eda070 */
    *(uint64_t *)(frame + 0x764) = (r_9fb0 == 0x0 ? 1 : 0);  /* 0x100eda07c */
    if ((r_9fb0 == 0x0 ) goto L_100eda2d0;  /* 0x100eda08c */
    goto L_100eda090;  /* 0x100eda08c */
    id r_a098 = objc_msgSend(x27, x28);  /* 0x100eda098 */
    uint64_t v9_a0f8 = (0xa8851b3cf5a5375 & ~ 0x82dd249) & 0x36be9ed3 | (0xa8851b3cf5a5375 & ~ 0x82dd249) & ~ 0x36be9ed3 ^ 0xf740a2c1 | ~ (0xa8851b3cf5a5375 & ~ 0x82dd249) | ~ 0xc1fe7c12;  /* 0x100eda0f8 */
    *(uint64_t *)(frame + 0x754) = ((v9_a0f8 + 0x6085fb17) > 0xdd544cee ? 1 : 0);  /* 0x100eda118 */
    if (((v9_a0f8 + 0x6085fb17) > 0xdd544cee ) goto L_100eda12c;  /* 0x100eda128 */
    goto L_100eda12c;  /* 0x100eda128 */
    /* 0x100eda160: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x100eda178 */
    goto L_100eda18c;  /* dispatch[1] */  /* 0x100eda188 */
    *(uint64_t *)(frame + 0x734) = (r_a098 == 0x0 ? 1 : 0);  /* 0x100eda194 */
    if ((r_a098 == 0x0 ) goto L_100eda2d0;  /* 0x100eda1a4 */
    goto L_100eda1a8;  /* 0x100eda1a4 */
    uint64_t v9_a204 = (0xb9166a3c & ~ (0xb979d288 | ~ (0x62656467 & ~ 0x99651950))) | (0xb979d288 | ~ (0x62656467 & ~ 0x99651950)) & ~ 0xb9166a3c;  /* 0x100eda204 */
    *(uint64_t *)(frame + 0x674) = ((v9_a204 ^ 0xd2126a65) | ~ (0xb979d288 | ~ (0x62656467 & ~ 0x99651950)) | ~ 0x6b659059 < 0x34c9cbf5 ? 1 : 0);  /* 0x100eda234 */
    uint64_t v9_a23c = dispatch_table_101e56318[((v9_a204 ^ 0xd2126a65) | ~ (0xb979d288 | ~ (0x62656467 & ~ 0x99651950)) | ~ 0x6b659059 < 0x34c9cbf5 ? 1 : 0)];  /* 0x100eda23c */
    goto *(v9_a23c);  /* unresolved indirect jump */  /* 0x100eda244 */
    /* 0x100eda270: umull x9, w9, w10 */
    uint64_t v9_a284 = (0xac0465af / 0x9e78c1fa) + 0xd6f1d868 >> 0x3b & ~ 0x7a751cb4 << 0x1 - (0xac0465af / 0x9e78c1fa) + 0xd6f1d868 >> 0x3b ^ 0x7a751cb4;  /* 0x100eda284 */
    *(uint64_t *)(frame + 0x664) = (v9_a284 < 0x12a53d ? 1 : 0);  /* 0x100eda2a0 */
    if ((v9_a284 < 0x12a53d ) goto L_100eda248;  /* 0x100eda2b0 */
    goto L_100eda2b4;  /* 0x100eda2b0 */
    *(uint64_t *)(frame + 0x654) = ((*(uint64_t *)(0x102082000 + 0x340)) == 0x0 ? 1 : 0);  /* 0x100eda2bc */
    if (((*(uint64_t *)(0x102082000 + 0x340)) == 0x0 ) goto L_100ed93fc;  /* 0x100eda2cc */
    goto L_100eda9e8;  /* 0x100eda2cc */
    id r_a2d8 = objc_msgSend(x27, x28);  /* 0x100eda2d8 */
    *(uint64_t *)(frame + 0x724) = 0x1;  /* 0x100eda310 */
    goto L_100eda324;  /* dispatch[1] */  /* 0x100eda320 */
    /* 0x100eda340: umull x10, w10, w11 */
    uint64_t v10_a378 = (0xccf31548 & ~ 0x0) | (0x0 & ~ 0xccf31548) ^ (0xccf31548 & ~ 0x3e5532e1) | (0x3e5532e1 & ~ 0xccf31548) | ~ (0x0 | ~ 0x3e5532e1);  /* 0x100eda378 */
    *(uint64_t *)(frame + 0x714) = (v10_a378 > 0x621475c0 ? 1 : 0);  /* 0x100eda38c */
    if ((v10_a378 > 0x621475c0 ) goto L_100eda3a0;  /* 0x100eda39c */
    goto L_100eda324;  /* 0x100eda39c */
    *(uint64_t *)(frame + 0x704) = (r_a2d8 == 0x0 ? 1 : 0);  /* 0x100eda3ac */
    if ((r_a2d8 == 0x0 ) goto L_100edae04;  /* 0x100eda3c0 */
    goto L_100eda3c4;  /* 0x100eda3c0 */
    *(uint64_t *)(frame + 0x6f4) = ((0xdc430e21 & ~ 0xf7fdefeb) | (0xf7fdefeb & ~ 0xdc430e21) ^ 0x3d28b891 + 0xe1b62bcf > 0x60108f98 ? 1 : 0);  /* 0x100eda448 */
    uint64_t v12_a450 = dispatch_table_101e562d8[((0xdc430e21 & ~ 0xf7fdefeb) | (0xf7fdefeb & ~ 0xdc430e21) ^ 0x3d28b891 + 0xe1b62bcf > 0x60108f98 ? 1 : 0)];  /* 0x100eda450 */
    goto *(v12_a450);  /* unresolved indirect jump */  /* 0x100eda45c */
    *(uint64_t *)(frame + 0x6e4) = ((0x58e9fe4d & ~ 0xaeb8e34b - 0x58e9fe4d + 0x294512c6a) - 0xcbd3183a - 0xf4d9e877 > 0xe9371769 ? 1 : 0);  /* 0x100eda4ac */
    uint64_t v12_a4b4 = dispatch_table_101e562e8[((0x58e9fe4d & ~ 0xaeb8e34b - 0x58e9fe4d + 0x294512c6a) - 0xcbd3183a - 0xf4d9e877 > 0xe9371769 ? 1 : 0)];  /* 0x100eda4b4 */
    goto *(v12_a4b4);  /* unresolved indirect jump */  /* 0x100eda4bc */
    id r_a4e8 = objc_msgSend(x27, t_9bb0);  /* 0x100eda4e8 */
    /* 0x100eda510: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6d4) = 0x0;  /* 0x100eda540 */
    uint64_t v14_a59c = (0xd9385c25 & ~ 0xf7173fdd) | (0xf7173fdd & ~ 0xd9385c25) ^ (0xd9385c25 & ~ 0x7fb92c74) | (0x7fb92c74 & ~ 0xd9385c25) | ~ (0xf7173fdd | ~ 0x7fb92c74);  /* 0x100eda59c */
    *(uint64_t *)(frame + 0x6c4) = ((v14_a59c ^ 0xeae145c8) + 0x267c582f > 0x4e10db3f ? 1 : 0);  /* 0x100eda5b0 */
    if (((v14_a59c ^ 0xeae145c8) + 0x267c582f > 0x4e10db3f ) goto L_100eda56c;  /* 0x100eda5c0 */
    goto L_100edae04;  /* 0x100eda5c0 */
    goto L_100eda5e4;  /* 0x100eda5c4 */
L_100eda5c8:;
    goto L_100eda5e4;  /* 0x100eda5c8 */
L_100eda5cc:;
    goto L_100eda5e4;  /* 0x100eda5cc */
L_100eda5d0:;
    goto L_100eda5e4;  /* 0x100eda5d0 */
L_100eda5d4:;
    goto L_100eda5e4;  /* 0x100eda5d4 */
L_100eda5d8:;
    goto L_100eda5e4;  /* 0x100eda5d8 */
L_100eda5dc:;
    goto L_100eda5e4;  /* 0x100eda5dc */
L_100eda5e0:;
L_100eda5e4:;
    /* 0x100eda644: umull x8, w8, w9 */
    uint64_t v8_a658 = ((0xa1edf021 | ~ 0x6f31f984) & ~ 0x2121f000 - 0x1a8adf0c - 0xc15fc714 - 0xddd7d28 + 0xc15fc714 >> 0x3c < 0x2b0cfe67 ? 1 : 0);  /* 0x100eda658 */
    *(uint64_t *)(frame + 0x404) = v8_a658;  /* 0x100eda65c */
    goto *(dispatch_101e56508[v8_a658]);  /* table 101e56508, 64 entries; first: 0x100eda674, 0x100eda67c, 0x100eda6e0, 0x100eda67c, 0x100edb8f4, 0x100edb904 ... */  /* 0x100eda670 */
    _objc_release(x27);  /* 0x100eda678 */
    _objc_release(x27);  /* 0x100eda6c8 */
    *(uint64_t *)(frame + 0x3f4) = 0x0;  /* 0x100eda6cc */
    goto L_100eda6e0;  /* dispatch[0] */  /* 0x100eda6dc */
    goto L_100edb470;  /* 0x100eda6e0 */
L_100eda6e4:;
    id r_a6ec = objc_msgSend(x27, x28);  /* 0x100eda6ec */
    *(uint64_t *)(frame + 0x8c4) = 0x1;  /* 0x100eda714 */
    goto L_100eda730;  /* dispatch[1] */  /* 0x100eda72c */
    *(uint64_t *)(frame + 0x8b4) = ((0xa812febf & ~ 0x6f2e601836aa26db - 0xa812febf + 0x6f2e60189eb8d864) * 0xf79ced09 > 0x466b1867 ? 1 : 0);  /* 0x100eda774 */
    uint64_t v11_a77c = dispatch_table_101e56178[((0xa812febf & ~ 0x6f2e601836aa26db - 0xa812febf + 0x6f2e60189eb8d864) * 0xf79ced09 > 0x466b1867 ? 1 : 0)];  /* 0x100eda77c */
    goto *(v11_a77c);  /* unresolved indirect jump */  /* 0x100eda784 */
    *(uint64_t *)(frame + 0x8b4) = ((0xa812febf & ~ 0x6f2e601836aa26db - 0xa812febf + 0x6f2e60189eb8d864) * 0xf79ced09 > 0x466b1867 ? 1 : 0);  /* 0x100eda7cc */
    uint64_t v11_a7d4 = dispatch_table_101e56178[((0xa812febf & ~ 0x6f2e601836aa26db - 0xa812febf + 0x6f2e60189eb8d864) * 0xf79ced09 > 0x466b1867 ? 1 : 0)];  /* 0x100eda7d4 */
    goto *(v11_a7d4);  /* unresolved indirect jump */  /* 0x100eda7dc */
    goto L_100eda5e4;  /* 0x100eda7e0 */
L_100eda7e4:;
    *(uint64_t *)(frame + 0xbd4) = 0x0;  /* 0x100eda7f8 */
    goto L_100eda810;  /* dispatch[0] */  /* 0x100eda80c */
    uint64_t v10_a868 = (0x1c7ffe42 & ~ (0xf6bbc414 / 0x72e10b84) & ~ 0xc5f6b52c << 0x1 - (0xf6bbc414 / 0x72e10b84) ^ 0xc5f6b52c) | (0xf6bbc414 / 0x72e10b84) & ~ 0xc5f6b52c << 0x1 - (0xf6bbc414 / 0x72e10b84) ^ 0xc5f6b52c & ~ 0x1c7ffe42;  /* 0x100eda868 */
    uint64_t v10_a884 = (v10_a868 ^ 0x52fbff5) | ~ (0xf6bbc414 / 0x72e10b84) & ~ 0xc5f6b52c << 0x1 - (0xf6bbc414 / 0x72e10b84) ^ 0xc5f6b52c | ~ 0x195041b7;  /* 0x100eda884 */
    *(uint64_t *)(frame + 0xbc4) = ((v10_a884 ^ 0x19e6cd9c) + (v10_a884 & 0x19e6cd9c) > 0x64c42af3 ? 1 : 0);  /* 0x100eda8ac */
    if (((v10_a884 ^ 0x19e6cd9c) + (v10_a884 & 0x19e6cd9c) > 0x64c42af3 ) goto L_100edaf0c;  /* 0x100eda8c4 */
    goto L_100edaf10;  /* 0x100eda8c4 */
    *(uint64_t *)(frame + 0xb64) = (dispatch_table_101e55ed8[((v10_a884 ^ 0x19e6cd9c) + (v10_a884 & 0x19e6cd9c) > 0x64c42af3 ? 1 : 0)]) & 0x1;  /* 0x100eda8cc */
    uint64_t v8_a8d8 = dispatch_table_101e55f28[(dispatch_table_101e55ed8[((v10_a884 ^ 0x19e6cd9c) + (v10_a884 & 0x19e6cd9c) > 0x64c42af3 ? 1 : 0)]) & 0x1];  /* 0x100eda8d8 */
    goto *(v8_a8d8);  /* unresolved indirect jump */  /* 0x100eda8e0 */
    *(uint64_t *)(frame + 0x40) = frame + 0x118;  /* 0x100eda8e4 */
    *(uint64_t *)(frame + 0xb54) = ((0x3166484f & ~ 0xe03eab49cac9d7ac) | (0xe03eab49cac9d7ac & ~ 0x3166484f) != 0x9ae50b11 ? 1 : 0);  /* 0x100eda93c */
    uint64_t v8_a944 = dispatch_table_101e55f38[((0x3166484f & ~ 0xe03eab49cac9d7ac) | (0xe03eab49cac9d7ac & ~ 0x3166484f) != 0x9ae50b11 ? 1 : 0)];  /* 0x100eda944 */
    goto *(v8_a944);  /* unresolved indirect jump */  /* 0x100eda950 */
    /* 0x100eda97c: umull x9, w8, w9 */
    /* 0x100eda994: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)(frame + 0xbf4) = 0x1;  /* 0x100eda9a8 */
    goto L_100edb3d8;  /* dispatch[1] */  /* 0x100eda9c4 */
    *(uint64_t *)(frame + 0x5f4) = (r_a6ec == 0x0 ? 1 : 0);  /* 0x100eda9d4 */
    switch ((r_a6ec == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x100eda9e4 */
    }
    /* 0x100edaa38: umull x13, w12, w13 */
    uint64_t v15_aa64 = (0xaa6f3d5a | (0xa387ccd3 | ~ 0xb575add3 + 0xb575add3) + 0x1 ^ 0xafbaf7a5 - 0x0 + 0x0) * (0xa387ccd3 | ~ 0xb575add3 + 0xb575add3) + 0x1 ^ 0xafbaf7a5 - 0x0 + 0x0 >> 0x1e & ~ 0xaa6f3d5a;  /* 0x100edaa64 */
    uint64_t v12_aa70 = (0xaa6f3d5a | (0xa387ccd3 | ~ 0xb575add3 + 0xb575add3) + 0x1 ^ 0xafbaf7a5 - 0x0 + 0x0) madd (0xa387ccd3 | ~ 0xb575add3 + 0xb575add3) + 0x1 ^ 0xafbaf7a5 - 0x0 + 0x0 >> 0x1e & 0xfffffffe;  /* 0x100edaa70 */
    *(uint64_t *)(frame + 0x5e4) = (v12_aa70 > 0xf4b9c3de ? 1 : 0);  /* 0x100edaa84 */
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100edaae0 */
    switch (0x1) {  /* table 0x0 */  /* 0x100edaaf0 */
    }
    id r_aafc = objc_msgSend(0x102082000, x28);  /* 0x100edaafc */
    uint64_t v9_ab4c = (0x5a1b04f1 & ~ 0x1cc6bba3) - (0x1cc6bba3 & ~ 0x5a1b04f1) & 0xc8788986 + 0x2a05062b ^ 0xbd86346b + (0x5a1b04f1 & ~ 0x1cc6bba3) - (0x1cc6bba3 & ~ 0x5a1b04f1) & 0xc8788986 + 0x2a05062b & 0xbd86346b;  /* 0x100edab4c */
    *(uint64_t *)(frame + 0x5c4) = (v9_ab4c != 0x4a86ddf ? 1 : 0);  /* 0x100edab60 */
    if ((v9_ab4c != 0x4a86ddf ) goto L_100edab78;  /* 0x100edab74 */
    goto L_100edab78;  /* 0x100edab74 */
    /* 0x100edabb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x100edabd0 */
    goto L_100edabe4;  /* dispatch[0] */  /* 0x100edabe0 */
    *(uint64_t *)(frame + 0x5a4) = (r_aafc == 0x0 ? 1 : 0);  /* 0x100edabf0 */
    if ((r_aafc == 0x0 ) goto L_100edb5ec;  /* 0x100edac00 */
    goto L_100edac04;  /* 0x100edac00 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint64_t *)(0x0 + 0x340);  /* 0x100edac0c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8) = 0xc34b93f3;  /* 0x100edac0c */
    id r_ac38 = objc_msgSend(0x102082000, 0x1020823a8);  /* 0x100edac38 */
    *(uint64_t *)(frame + 0x594) = 0x0;  /* 0x100edac94 */
    *(uint64_t *)(frame + 0x584) = ((0xfd80b17c | ~ 0x472193cb) & ~ (0xfd80b17c & ~ 0x472193cb) ^ 0xe7d61de & 0xdf9c456d + 0x583f3a0d > 0xe3478589 ? 1 : 0);  /* 0x100edace0 */
    uint64_t v14_ace8 = dispatch_table_101e563f8[((0xfd80b17c | ~ 0x472193cb) & ~ (0xfd80b17c & ~ 0x472193cb) ^ 0xe7d61de & 0xdf9c456d + 0x583f3a0d > 0xe3478589 ? 1 : 0)];  /* 0x100edace8 */
    goto *(v14_ace8);  /* unresolved indirect jump */  /* 0x100edacf0 */
    id r_acfc = objc_msgSend(0x102082000, x28);  /* 0x100edacfc */
    *(uint64_t *)(frame + 0x574) = ((0x135e1d416 | ~ 0x7bbe1f4a) & ~ (0x135e1d416 & ~ 0x7bbe1f4a) ^ 0x14200112 & ~ 0x2bdefe8c > 0x760f9c25 ? 1 : 0);  /* 0x100edad74 */
    uint64_t v10_ad80 = dispatch_table_101e56408[((0x135e1d416 | ~ 0x7bbe1f4a) & ~ (0x135e1d416 & ~ 0x7bbe1f4a) ^ 0x14200112 & ~ 0x2bdefe8c > 0x760f9c25 ? 1 : 0)];  /* 0x100edad80 */
    goto *(v10_ad80);  /* unresolved indirect jump */  /* 0x100edad88 */
    goto L_100eda5e4;  /* 0x100edad8c */
L_100edad90:;
    *(uint64_t *)(0x0 + 0x348) = 0;  /* 0x100edad90 */
    *(uint64_t *)(v10_ad80 + 0x350) = 0;  /* 0x100edad94 */
    /* 0x100edadd0: umull x8, w8, w9 */
    *(uint64_t *)(0x0 + 0x348) = 0;  /* 0x100edade8 */
    *(uint64_t *)(v10_ad80 + 0x350) = 0;  /* 0x100edadec */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x100edadf0 */
    switch (0x1) {  /* table 0x0 */  /* 0x100edae00 */
    }
    uint64_t v10_ae5c = (0x567be9ae | ~ 0x15ebfedff + 0x15ebfedff) + 0x1 | ~ 0xc9b66837 * (0x567be9ae | ~ 0x15ebfedff + 0x15ebfedff) + 0x1 & ~ 0xc9b66837;  /* 0x100edae5c */
    uint64_t v8_ae68 = (0x567be9ae | ~ 0x15ebfedff + 0x15ebfedff) + 0x1 | 0xc9b66837 madd (0x567be9ae | ~ 0x15ebfedff + 0x15ebfedff) + 0x1 & 0xc9b66837;  /* 0x100edae68 */
    *(uint64_t *)(frame + 0x3d4) = (v8_ae68 > 0x2997b897 ? 1 : 0);  /* 0x100edae7c */
    switch ((v8_ae68 > 0x2997b897 ? 1 : 0)) {  /* table 0x0 */  /* 0x100edae8c */
    }
    *(uint64_t *)(0x0 + 0x348) = 0x5;  /* 0x100edae90 */
    *(uint64_t *)((0x135e1d416 | ~ 0x7bbe1f4a) + 0x350) = frame + 0x118;  /* 0x100edae94 */
    /* 0x100edaeb4: umull x11, w10, w11 */
    uint64_t v10_aecc = (dispatch_table_0[(v8_ae68 > 0x2997b897 ? 1 : 0)]) + (0x6a0283ab / 0xa1b997a8) - 0x0 + 0x0 - (dispatch_table_0[(v8_ae68 > 0x2997b897 ? 1 : 0)]) & (0x6a0283ab / 0xa1b997a8) - 0x0 + 0x0;  /* 0x100edaecc */
    *(uint64_t *)(0x0 + 0x348) = 0x5;  /* 0x100edaef0 */
    *(uint64_t *)((0x135e1d416 | ~ 0x7bbe1f4a) + 0x350) = frame + 0x118;  /* 0x100edaef4 */
    *(uint64_t *)(frame + 0x844) = ((v10_aecc & ~ 0) << 0x1 - (v10_aecc ^ 0) > 0xa600904e ? 1 : 0);  /* 0x100edaef8 */
    switch (((v10_aecc & ~ 0) << 0x1 - (v10_aecc ^ 0) > 0xa600904e ? 1 : 0)) {  /* table 0x0 */  /* 0x100edaf08 */
    }
    /* 0x100edaf0c: ldarb wzr, [x23] */
    uint64_t v10_af58 = (0x0 & ~ (dispatch_table_0[(v8_ae68 > 0x2997b897 ? 1 : 0)])) | ~ (0x0 | ~ (dispatch_table_0[(v8_ae68 > 0x2997b897 ? 1 : 0)]));  /* 0x100edaf58 */
    /* 0x100edaf6c: ldarb w10, [x23] */
    *(uint64_t *)(frame + 0xbb4) = (v10_af58 >= 0xf7f91a31 ? 1 : 0);  /* 0x100edaf70 */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_ace8 + 0xaa0)) + (v10_af58 >= 0xf7f91a31 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100edaf80 */
    *(uint64_t *)(frame + 0xba4) = v10_af58 & 0x1;  /* 0x100edaf88 */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_ace8 + 0xa90)) + v10_af58 & 0x1));  /* unresolved indirect jump */  /* 0x100edaf9c */
    *(uint64_t *)(frame + 0xb84) = ((0xa108444 & ~ 0x4a22c033) - (0x4a22c033 & ~ 0xa108444) & 0xdb38c800 + 0x71ed8a6b > 0xa3e756da ? 1 : 0);  /* 0x100edb000 */
    uint64_t v10_b008 = *(uint64_t *)((*(uint64_t *)(v14_ace8 + 0xa70)) + ((0xa108444 & ~ 0x4a22c033) - (0x4a22c033 & ~ 0xa108444) & 0xdb38c800 + 0x71ed8a6b > 0xa3e756da ? 1 : 0));  /* 0x100edb008 */
    goto *(v10_b008);  /* unresolved indirect jump */  /* 0x100edb018 */
    *(uint64_t *)(frame + 0x504) = (r_acfc == 0x0 ? 1 : 0);  /* 0x100edb024 */
    goto *(*(uint64_t *)((*(uint64_t *)((0xfd80b17c | ~ 0x472193cb) + 0x3f0)) + (r_acfc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100edb034 */
    id r_b068 = objc_msgSend(0x102082000, 0x1020823a8);  /* 0x100edb068 */
    uint64_t v10_b0a0 = (0x79546a76 & ~ 0x348064f6 - 0x79546a76 + 0x4dd40e80) | ~ 0x5dcd5e93 * (0x79546a76 & ~ 0x348064f6 - 0x79546a76 + 0x4dd40e80) & ~ 0x5dcd5e93;  /* 0x100edb0a0 */
    uint64_t v8_b0ac = (0x79546a76 & ~ 0x348064f6 - 0x79546a76 + 0x4dd40e80) | 0x5dcd5e93 madd (0x79546a76 & ~ 0x348064f6 - 0x79546a76 + 0x4dd40e80) & 0x5dcd5e93;  /* 0x100edb0ac */
    *(uint64_t *)(frame + 0x4f4) = ((v8_b0ac & 0x27b8e0f4) | 0xe5562185 madd (v8_b0ac & 0x27b8e0f4) & 0xe5562185 > 0x5a21fbba ? 1 : 0);  /* 0x100edb0f0 */
    /* 0x100edb11c: umull x12, w12, w10 */
    *(uint64_t *)(frame + 0x4e4) = 0x0;  /* 0x100edb12c */
    goto L_100edb140;  /* dispatch[0] */  /* 0x100edb13c */
    *(uint64_t *)(frame + 0x4b4) = ((0xa0c7b54a | (0x9f2b8d50 & ~ 0xa8c7b76a)) > 0x263b0218 ? 1 : 0);  /* 0x100edb1ac */
    *(uint64_t *)(frame + 0x4a4) = ((0x9efb3021 & ~ 0xc42a5d04 - 0x9efb3021 + 0x5ad16d25) | ~ 0xfe9f8b31 | 0xbbdfbf47 >= 0x688dd5a1 ? 1 : 0);  /* 0x100edb1f4 */
    uint64_t v13_b1fc = dispatch_table_101e56488[((0x9efb3021 & ~ 0xc42a5d04 - 0x9efb3021 + 0x5ad16d25) | ~ 0xfe9f8b31 | 0xbbdfbf47 >= 0x688dd5a1 ? 1 : 0)];  /* 0x100edb1fc */
    goto *(v13_b1fc);  /* unresolved indirect jump */  /* 0x100edb204 */
    goto L_100eda5e4;  /* 0x100edb208 */
L_100edb20c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = 0xfe9f8b31;  /* 0x100edb20c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = 0xfe9f8b31;  /* 0x100edb264 */
    *(uint64_t *)(frame + 0x8f4) = 0x1;  /* 0x100edb268 */
    switch (0x1) {  /* table 0x0 */  /* 0x100edb278 */
    }
    [0x102082000 uC8rV4kN2s:0x5 functionName:0x101e25955 functionPointer:*(uint64_t *)(0x101930000 + 0xf20) args:*(uint64_t *)(frame + 0x60) argCount:0x1];  /* 0x100edb2a4 */
    *(uint64_t *)(frame + 0x8e4) = ((0x8c6a0a7 / 0xd780f529) & ~ (0x8c6a0a7 / 0xd780f529) ^ 0xe8a626a8 & 0x72fabaa0 - 0xfc21962c != 0xc8632477 ? 1 : 0);  /* 0x100edb300 */
    *(uint64_t *)(frame + 0x8d4) = 0x0;  /* 0x100edb354 */
    goto L_100eda6e4;  /* dispatch[0] */  /* 0x100edb364 */
    goto L_100eda5e4;  /* 0x100edb368 */
L_100edb36c:;
    *(uint64_t *)(frame + 0x118) = 0x1;  /* 0x100edb370 */
    /* 0x100edb3c8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x100edb3cc */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x100edb3cc */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100edb3d0 */
    uint64_t t_b3d4 = sub_100296e98(frame + 0x0, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(frame + 0x60));  /* 0x100edb3d4 */
    *(uint64_t *)(frame + 0x118) = 0x1;  /* 0x100edb3dc */
    *(uint64_t *)(frame + 0x88) = (frame + 0x0) - 0x10;  /* 0x100edb3e4 */
    /* 0x100edb438: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x100edb43c */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x100edb43c */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x100edb440 */
    uint64_t t_b444 = sub_100296e98(frame + 0x0, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(frame + 0x60));  /* 0x100edb444 */
    *(uint64_t *)(frame + 0xbe4) = 0x1;  /* 0x100edb458 */
    goto *(0x8008775c00eda7e4);  /* unresolved indirect jump */  /* 0x100edb46c */
L_100edb470:;
    *(uint64_t *)(frame + 0xa94) = 0x0;  /* 0x100edb4d0 */
    goto L_100edb4f4;  /* dispatch[0] */  /* 0x100edb4e8 */
    _objc_release(0x1020823e0);  /* 0x100edb4f0 */
    uint64_t v9_b53c = (0x54d56965 | ~ 0xb2e20236) | ~ 0xf6f76b77 madd 0xe564ad53 | ~ 0xeef5220c * (0x54d56965 | ~ 0xb2e20236) | ~ 0xf6f76b77 madd 0xe564ad53 & ~ 0xeef5220c;  /* 0x100edb53c */
    uint64_t v8_b548 = (0x54d56965 | ~ 0xb2e20236) | ~ 0xf6f76b77 madd 0xe564ad53 | 0xeef5220c madd (0x54d56965 | ~ 0xb2e20236) | ~ 0xf6f76b77 madd 0xe564ad53 & 0xeef5220c;  /* 0x100edb548 */
    _objc_release(0x1020823e0);  /* 0x100edb560 */
    *(uint64_t *)(frame + 0xa84) = (v8_b548 < 0x88602254 ? 1 : 0);  /* 0x100edb564 */
    if ((v8_b548 < 0x88602254 ) goto L_100edb4f4;  /* 0x100edb574 */
    goto L_100ed903c;  /* 0x100edb574 */
    /* 0x100edb5ac: umull x10, w10, w11 */
    uint64_t v10_b5bc = (dispatch_table_101e55ff8[(v8_b548 < 0x88602254 ? 1 : 0)]) & ~ 0x0 | (0x0 & ~ (dispatch_table_101e55ff8[(v8_b548 < 0x88602254 ? 1 : 0)]));  /* 0x100edb5bc */
    *(uint64_t *)(frame + 0x564) = (v10_b5bc == 0xed1fb221 ? 1 : 0);  /* 0x100edb5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf942b12d + 0x450)) + (v10_b5bc == 0xed1fb221 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100edb5e8 */
    id r_b5f4 = objc_msgSend((frame + 0x0) - 0x10 - 0x10, (frame + 0x0) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100edb5f4 */
    uint64_t v12_b644 = (0xf1c838a6 & ~ 0x3d310478) | (0x3d310478 & ~ 0xf1c838a6) + 0xe9b4aebf | ~ 0x47484252 * (0xf1c838a6 & ~ 0x3d310478) | (0x3d310478 & ~ 0xf1c838a6) + 0xe9b4aebf & ~ 0x47484252;  /* 0x100edb644 */
    uint64_t v10_b650 = (0xf1c838a6 & ~ 0x3d310478) | (0x3d310478 & ~ 0xf1c838a6) + 0xe9b4aebf | 0x47484252 madd (0xf1c838a6 & ~ 0x3d310478) | (0x3d310478 & ~ 0xf1c838a6) + 0xe9b4aebf & 0x47484252;  /* 0x100edb650 */
    *(uint64_t *)(frame + 0x524) = (v10_b650 > 0x9e678579 ? 1 : 0);  /* 0x100edb664 */
    if ((v10_b650 > 0x9e678579 ) goto L_100edb67c;  /* 0x100edb678 */
    goto L_100edb67c;  /* 0x100edb678 */
    uint64_t v10_b6a8 = (0xf7ffd4fd & ~ 0x55fb9495) & 0x62a9d379 + (0xf7ffd4fd & ~ 0x55fb9495) | 0x62a9d379 + (0xcb164765 | ~ (0xf7ffd4fd & ~ 0x55fb9495) & 0x62a9d379 + (0xf7ffd4fd & ~ 0x55fb9495) | 0x62a9d379);  /* 0x100edb6a8 */
    /* 0x100edb6b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x514) = ((v10_b6a8 + 0x1) >> 0x3e < 0x872d2f38 ? 1 : 0);  /* 0x100edb6d0 */
    if (((v10_b6a8 + 0x1) >> 0x3e < 0x872d2f38 ) goto L_100edb01c;  /* 0x100edb6e0 */
    goto L_100edb67c;  /* 0x100edb6e0 */
    goto L_100eda5e4;  /* 0x100edb6e4 */
L_100edb6e8:;
    _objc_retain(*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x318));  /* 0x100edb6ec */
    _objc_retain(*(uint64_t *)((frame + 0x0) - 0x10 - 0x10 + 0x318));  /* 0x100edb748 */
    *(uint64_t *)(frame + 0xb44) = 0x1;  /* 0x100edb74c */
    goto L_100ed9598;  /* dispatch[1] */  /* 0x100edb760 */
    goto L_100edb470;  /* 0x100edb768 */
L_100edb76c:;
    id r_b778 = [t_9594 pS8mK4vN2q:0x5];  /* 0x100edb778 */
    *(uint64_t *)(frame + 0x3b4) = r_b778;  /* 0x100edb77c */
    switch (r_b778) {  /* table 0x0 */  /* 0x100edb78c */
    }
    *(uint8_t *)(*(uint64_t *)(0x1 + 0x28)) = 0;  /* 0x100edb794 */
    /* 0x100edb7a0: stlrb wzr, [x8] */
    uint64_t t_b7ac = sub_100eddc08(0x101e25980, @selector(pS8mK4vN2q), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(frame + 0x60));  /* 0x100edb7ac */
    uint64_t v11_b824 = (0x157903adf & ~ 0x5a33309b) << 0x1 - 0x10da30a44 & 0xe67d7641 | (0x157903adf & ~ 0x5a33309b) << 0x1 - 0x10da30a44 & ~ 0xe67d7641;  /* 0x100edb824 */
    *(uint64_t *)(frame + 0x3a4) = (v11_b824 == 0x73eb783 ? 1 : 0);  /* 0x100edb838 */
    *(uint64_t *)(frame + 0x394) = ((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0);  /* 0x100edb890 */
    switch (((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)) {  /* table 0x0 */  /* 0x100edb8a0 */
    }
    uint64_t t_b8a8 = sub_100edddac(t_9594, @selector(pS8mK4vN2q), 0x5, 0x101e25955, *(uint64_t *)(0x101930000 + 0xf20), *(uint64_t *)(frame + 0x60));  /* 0x100edb8a8 */
    *(uint64_t *)(frame + 0x384) = t_b8a8;  /* 0x100edb8ac */
    switch (t_b8a8) {  /* table 0x0 */  /* 0x100edb8bc */
    }
    *(uint64_t *)(0x102082000 + 0x318) = 0;  /* 0x100edb8c8 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x318));  /* 0x100edb8cc */
    *(uint64_t *)(0x102082000 + 0x338) = 0;  /* 0x100edb8d4 */
    *(uint64_t *)(0x102082000 + 0x340) = 0;  /* 0x100edb8dc */
    *(uint64_t *)(0x102082000 + 0x348) = 0;  /* 0x100edb8e4 */
    *(uint64_t *)(0x102082000 + 0x350) = 0;  /* 0x100edb8ec */
    goto L_100ed989c;  /* 0x100edb8f0 */
L_100edb8f4:;
    _objc_release((frame + 0x0) - 0x10 - 0x10);  /* 0x100edb8f8 */
    *(uint8_t *)(*(uint64_t *)(0x1 + 0x28)) = (0 != 0x0 ? 1 : 0);  /* 0x100edb900 */
    uint64_t v21_b948 = ((0 & ~ 0xbba73b3d) | (0xbba73b3d & ~ 0) ^ (0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) | ~ (0xbba73b3d | ~ 0xe1064a19) == 0xaa451ed8 ? 1 : 0);  /* 0x100edb948 */
    _objc_release((frame + 0x0) - 0x10 - 0x10);  /* 0x100edb950 */
    *(uint8_t *)(*(uint64_t *)(0x1 + 0x28)) = (0 != 0x0 ? 1 : 0);  /* 0x100edb958 */
    *(uint64_t *)(frame + 0x3c4) = v21_b948;  /* 0x100edb95c */
    switch (v21_b948) {  /* table 0x0 */  /* 0x100edb96c */
    }
    *(uint8_t *)(0x101e25955) = 0x66;  /* 0x100edb98c */
    *(uint8_t *)(0x101e25955 + 0x1) = 0x72;  /* 0x100edb998 */
    *(uint8_t *)(0x101e25955 + 0x2) = 0x65;  /* 0x100edb9a4 */
    *(uint8_t *)(0x101e25955 + 0x3) = 0x65;  /* 0x100edb9b4 */
    *(uint8_t *)(0x101e25955 + 0x4) = (0x28 | ~ 0xd7) & 0xd7;  /* 0x100edb9d0 */
    uint64_t v8_b9e8 = (0x4c0c & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0)))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0))) & 0xb3f3;  /* 0x100edb9e8 */
    *(uint16_t *)(0 & ~ 0xe1064a19) = v8_b9e8 ^ 0x2773;  /* 0x100edb9f4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2)) ^ 0xbd73;  /* 0x100edba04 */
    uint64_t v8_ba14 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4)) & 0x648b;  /* 0x100edba14 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4) = v8_ba14 + (-7029);  /* 0x100edba20 */
    uint64_t v8_ba38 = (0x57ae & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6)) & 0xa851;  /* 0x100edba38 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x6) = v8_ba38 ^ 0xd05e;  /* 0x100edba44 */
    uint64_t v8_ba5c = (0xf52f & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8)) & 0xad0;  /* 0x100edba5c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x8) = v8_ba5c;  /* 0x100edba60 */
    uint64_t v8_ba78 = (0x6766 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa)) & 0x9899;  /* 0x100edba78 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xa) = v8_ba78;  /* 0x100edba7c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xc) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xc)) ^ 0xf191;  /* 0x100edba8c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xe) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xe)) ^ 0x65dd;  /* 0x100edba9c */
    uint64_t v8_bab4 = (0x117c & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10)) & 0xee83;  /* 0x100edbab4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x10) = v8_bab4;  /* 0x100edbab8 */
    uint64_t v8_bac8 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x12)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x12)) & 0x2ad3;  /* 0x100edbac8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x12) = v8_bac8 + 0x2ad3;  /* 0x100edbad0 */
    uint64_t v8_bae8 = (0xe3b & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x14))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x14)) & 0xf1c4;  /* 0x100edbae8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x14) = v8_bae8 ^ 0x4e76;  /* 0x100edbaf4 */
    uint64_t v8_bb08 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x16)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x16)) & 0x4a7c;  /* 0x100edbb08 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x16) = v8_bb08 + (-13700);  /* 0x100edbb10 */
    uint64_t v8_bb20 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x18)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x18)) & 0x445d;  /* 0x100edbb20 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x18) = v8_bb20 + 0x445d;  /* 0x100edbb28 */
    uint64_t v8_bb40 = (0xc511 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1a))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1a)) & 0x3aee;  /* 0x100edbb40 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1a) = v8_bb40;  /* 0x100edbb44 */
    uint64_t v8_bb54 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)) & 0x44dd;  /* 0x100edbb54 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1c) = v8_bb54 + 0x44dd;  /* 0x100edbb5c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1e)) ^ 0x2979;  /* 0x100edbb6c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x20) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x20)) ^ 0xfc8a;  /* 0x100edbb7c */
    uint64_t v8_bb90 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x22)) & 0xfffffbff | (0x400 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x22)));  /* 0x100edbb90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x22) = v8_bb90;  /* 0x100edbb98 */
    uint64_t v8_bba8 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x24)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x24)) & 0x7742;  /* 0x100edbba8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x24) = v8_bba8 - 0x8be;  /* 0x100edbbb0 */
    uint64_t v8_bbc8 = (0xa04 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x26))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x26)) & 0xf5fb;  /* 0x100edbbc8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x26) = v8_bbc8;  /* 0x100edbbcc */
    uint64_t v8_bbdc = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x28)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x28)) & 0x5d47;  /* 0x100edbbdc */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x28) = v8_bbdc + 0x5d47;  /* 0x100edbbe4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2a)) ^ 0x943a;  /* 0x100edbbf4 */
    uint64_t v8_bc04 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c)) & 0x7ab2;  /* 0x100edbc04 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2c) = v8_bc04 + 0x7ab2;  /* 0x100edbc0c */
    uint64_t v8_bc24 = (0x5b89 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e)) & 0xa476;  /* 0x100edbc24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2e) = v8_bc24 ^ 0xc95a;  /* 0x100edbc30 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x30) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x30)) ^ 0x5a4a;  /* 0x100edbc40 */
    uint64_t v8_bc58 = (0x22bf & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32)) & 0xdd40;  /* 0x100edbc58 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x32) = v8_bc58 ^ 0x9cf1;  /* 0x100edbc64 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x34) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x34)) ^ 0xff92;  /* 0x100edbc74 */
    uint64_t v8_bc8c = (0x24f9 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x36))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x36)) & 0xdb06;  /* 0x100edbc8c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x36) = v8_bc8c;  /* 0x100edbc90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x38) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x38)) ^ 0xb15d;  /* 0x100edbca0 */
    uint64_t v8_bcb8 = (0x4491 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a)) & 0xbb6e;  /* 0x100edbcb8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3a) = v8_bcb8;  /* 0x100edbcbc */
    uint64_t v8_bcd4 = (0x1618 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3c))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3c)) & 0xe9e7;  /* 0x100edbcd4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3c) = v8_bcd4 ^ 0x3d08;  /* 0x100edbce0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3e)) ^ 0x3aa;  /* 0x100edbcf0 */
    uint64_t v8_bd08 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)) & 0xc438 | (0x3bc7 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)));  /* 0x100edbd08 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x40) = v8_bd08;  /* 0x100edbd10 */
    uint64_t v8_bd24 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x42)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x42)) & 0x46e5;  /* 0x100edbd24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x42) = v8_bd24 + (-14619);  /* 0x100edbd2c */
    uint64_t v8_bd40 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) & 0x22c8;  /* 0x100edbd40 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x44) = v8_bd40 + (-23864);  /* 0x100edbd48 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x46) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x46)) ^ 0x19cf;  /* 0x100edbd58 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x48) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x48)) ^ 0x7815;  /* 0x100edbd68 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4a)) ^ 0xb7c5;  /* 0x100edbd78 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4c) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4c)) ^ 0x3185;  /* 0x100edbd88 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4e)) ^ 0xfc35;  /* 0x100edbd98 */
    *(uint16_t *)(dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) = (*(uint16_t *)(0xe1064a19 & ~ 0)) - (*(uint16_t *)(0xe1064a19 & ~ 0)) & 0x46c7 + (-14649);  /* 0x100edbdb4 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2)) & 0x4420 + 0x4420;  /* 0x100edbdcc */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x4) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x4)) ^ 0x788f;  /* 0x100edbddc */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x6) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x6)) ^ 0x465;  /* 0x100edbdec */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x8) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) & 0x2a33 + 0x2a33;  /* 0x100edbe04 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xa) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xa)) | 0xc7f7 & (0x3808 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xa)));  /* 0x100edbe24 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xc) = (0xdc57 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xc))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xc)) & 0x23a8;  /* 0x100edbe40 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xe) = (0x5128 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xe))) & (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xe)) | 0xaed7;  /* 0x100edbe5c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x10) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x10)) ^ 0xdbcf;  /* 0x100edbe6c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x12) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x12)) ^ 0x5de4;  /* 0x100edbe7c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x14) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) & 0x6a82 + (-5502);  /* 0x100edbe98 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x16) = (0x8f3c | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16))) & (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16)) | 0x70c3;  /* 0x100edbeb4 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x18) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x18)) ^ 0x1c63;  /* 0x100edbec4 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x1a) = (0x55de & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1a))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1a)) & 0xaa21;  /* 0x100edbee0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x1c) = (0x5273 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c)) & 0xad8c;  /* 0x100edbefc */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x1e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1e)) ^ 0x6f65;  /* 0x100edbf0c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x20) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x20)) ^ 0x8e36;  /* 0x100edbf1c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x22) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x22)) ^ 0x545d;  /* 0x100edbf2c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x24) = (0x5938 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x24))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x24)) & 0xa6c7 ^ 0x7df4;  /* 0x100edbf50 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x26) = (0x63a & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26)) & 0xf9c5;  /* 0x100edbf6c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x28) = (0xbacd & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x28))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x28)) & 0x4532 ^ 0xce64;  /* 0x100edbf90 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2a)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2a)) & 0x3c03 + (-17405);  /* 0x100edbfac */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2c) = (0xab14 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c)) & 0x54eb ^ 0x5443;  /* 0x100edbfd0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2e)) ^ 0x7b2b;  /* 0x100edbfe0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x30) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x30)) ^ 0x8513;  /* 0x100edbff0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x32) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x32)) ^ 0x9d3a;  /* 0x100edc000 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x34) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x34)) ^ 0xe6d6;  /* 0x100edc010 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x36) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x36)) ^ 0xe71f;  /* 0x100edc020 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x38) = (0x1706 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38)) & 0xe8f9;  /* 0x100edc03c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x3a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3a)) ^ 0x8ff7;  /* 0x100edc04c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x3c) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3c)) ^ 0xe66c;  /* 0x100edc05c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x3e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3e)) ^ 0xe881;  /* 0x100edc06c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x40) = (0x9be9 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40)) & 0x6416 ^ 0x716a;  /* 0x100edc090 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x42) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x42)) ^ 0xa7ce;  /* 0x100edc0a0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x44) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x44)) ^ 0x7c3f;  /* 0x100edc0b0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x46) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x46)) ^ 0x8c7;  /* 0x100edc0c0 */
    *(uint8_t *)(0x18602a0) = (*(uint8_t *)(0)) ^ 0x40;  /* 0x100edc0cc */
    *(uint8_t *)(0x18602a0 + 0x1) = (*(uint8_t *)(0 + 0x1)) ^ 0xd9;  /* 0x100edc0dc */
    *(uint8_t *)(0x18602a0 + 0x2) = (*(uint8_t *)(0 + 0x2)) ^ 0x9c;  /* 0x100edc0ec */
    *(uint8_t *)(0x18602a0 + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0xffffffef;  /* 0x100edc0f8 */
    *(uint8_t *)(0x18602a0 + 0x4) = (*(uint8_t *)(0 + 0x4)) ^ 0x4e;  /* 0x100edc108 */
    *(uint8_t *)(0x18602a0 + 0x5) = (*(uint8_t *)(0 + 0x5)) ^ 0x18;  /* 0x100edc114 */
    *(uint8_t *)(0x18602a0 + 0x6) = (*(uint8_t *)(0 + 0x6)) & 0x22222222 | (*(uint8_t *)(0 + 0x6)) & 0xdddddddd;  /* 0x100edc12c */
    *(uint8_t *)(0x18602a0 + 0x7) = (*(uint8_t *)(0 + 0x7)) - (*(uint8_t *)(0 + 0x7)) & 0x2f + 0x2f;  /* 0x100edc144 */
    *(uint8_t *)(0x18602a0 + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x86;  /* 0x100edc154 */
    *(uint8_t *)(0x18602a0 + 0x9) = (0x8d & ~ (*(uint8_t *)(0 + 0x9))) | (*(uint8_t *)(0 + 0x9)) & 0x72;  /* 0x100edc170 */
    *(uint8_t *)(0x18602a0 + 0xa) = (*(uint8_t *)(0 + 0xa)) - (*(uint8_t *)(0 + 0xa)) & 0xeeeeeeee - 0x12;  /* 0x100edc184 */
    *(uint8_t *)(0x18602a0 + 0xb) = (*(uint8_t *)(0 + 0xb)) | 0x8a & (0x75 | ~ (*(uint8_t *)(0 + 0xb)));  /* 0x100edc1a4 */
    *(uint8_t *)(0x18602a0 + 0xc) = (*(uint8_t *)(0 + 0xc)) ^ 0x37;  /* 0x100edc1b4 */
    *(uint8_t *)(0x18602a0 + 0xd) = (*(uint8_t *)(0 + 0xd)) ^ 0x53;  /* 0x100edc1c4 */
    *(uint8_t *)(0x18602a0 + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0x1a;  /* 0x100edc1d4 */
    *(uint8_t *)(0x18602a0 + 0xf) = (0x41 & ~ (*(uint8_t *)(0 + 0xf))) | (*(uint8_t *)(0 + 0xf)) & 0xbe ^ 0x39;  /* 0x100edc1f8 */
    *(uint8_t *)(0x18602a0 + 0x10) = (*(uint8_t *)(0 + 0x10)) ^ 0x12;  /* 0x100edc208 */
    *(uint8_t *)(0x18602a0 + 0x11) = (*(uint8_t *)(0 + 0x11)) ^ 0xffffffbf;  /* 0x100edc214 */
    *(uint8_t *)(0x18602a0 + 0x12) = (*(uint8_t *)(0 + 0x12)) ^ 0x4d;  /* 0x100edc224 */
    *(uint8_t *)(0x18602a0 + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x4b;  /* 0x100edc234 */
    *(uint8_t *)(0x18602a0 + 0x14) = (*(uint8_t *)(0 + 0x14)) ^ 0x32;  /* 0x100edc244 */
    *(uint8_t *)(0x18602a0 + 0x15) = (0xf4 & ~ (*(uint8_t *)(0 + 0x15))) | (*(uint8_t *)(0 + 0x15)) & 0xb;  /* 0x100edc260 */
    *(uint8_t *)(0x18602a0 + 0x16) = (*(uint8_t *)(0 + 0x16)) - (*(uint8_t *)(0 + 0x16)) & 0x5e - 0x22;  /* 0x100edc278 */
    *(uint8_t *)(0x18602a0 + 0x17) = (*(uint8_t *)(0 + 0x17)) | 0x75 & (0x8a | ~ (*(uint8_t *)(0 + 0x17)));  /* 0x100edc290 */
    *(uint8_t *)(0x18602a0 + 0x18) = (0x17 & ~ (*(uint8_t *)(0 + 0x18))) | (*(uint8_t *)(0 + 0x18)) & 0xe8;  /* 0x100edc2ac */
    *(uint8_t *)(0x18602a0 + 0x19) = (*(uint8_t *)(0 + 0x19)) & 0xfffffff3 | (0xc & ~ (*(uint8_t *)(0 + 0x19)));  /* 0x100edc2c8 */
    *(uint8_t *)(0x18602a0 + 0x1a) = (*(uint8_t *)(0 + 0x1a)) - (*(uint8_t *)(0 + 0x1a)) & 0x6d - 0x13;  /* 0x100edc2e0 */
    *(uint8_t *)(0x18602a0 + 0x1b) = (*(uint8_t *)(0 + 0x1b)) ^ 0x6b;  /* 0x100edc2f0 */
    *(uint8_t *)(0x18602a0 + 0x1c) = (*(uint8_t *)(0 + 0x1c)) | 0xde & (0x21 | ~ (*(uint8_t *)(0 + 0x1c)));  /* 0x100edc310 */
    *(uint8_t *)(0x18602a0 + 0x1d) = (*(uint8_t *)(0 + 0x1d)) ^ 0x40;  /* 0x100edc31c */
    *(uint8_t *)(0x18602a0 + 0x1e) = (*(uint8_t *)(0 + 0x1e)) ^ 0xe;  /* 0x100edc328 */
    *(uint8_t *)(0x18602a0 + 0x1f) = (*(uint8_t *)(0 + 0x1f)) & 0xfffffffb | (*(uint8_t *)(0 + 0x1f)) & 0x4;  /* 0x100edc340 */
    *(uint8_t *)(0x18602a0 + 0x20) = (0x13 & ~ (*(uint8_t *)(0 + 0x20))) | (*(uint8_t *)(0 + 0x20)) & 0xec;  /* 0x100edc35c */
    *(uint8_t *)(0x18602a0 + 0x21) = (*(uint8_t *)(0 + 0x21)) ^ 0x55555555;  /* 0x100edc368 */
    *(uint8_t *)(0x18602a0 + 0x22) = (*(uint8_t *)(0 + 0x22)) - (*(uint8_t *)(0 + 0x22)) & 0x48 - 0x38;  /* 0x100edc380 */
    *(uint8_t *)(0x18602a0 + 0x23) = (-1) ^ (*(uint8_t *)(0 + 0x23)) + (*(uint8_t *)(0 + 0x23));  /* 0x100edc394 */
    *(uint8_t *)(@selector(pS8mK4vN2q)) = (0xbd & ~ (*(uint8_t *)(0))) | (*(uint8_t *)(0)) & 0x42 ^ 0x88888888;  /* 0x100edc3b4 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1) = (0x1d & ~ (*(uint8_t *)(0 + 0x1))) | (*(uint8_t *)(0 + 0x1)) & 0xe2 ^ 0xd8;  /* 0x100edc3d8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x2) = (0x3c & ~ (*(uint8_t *)(0 + 0x2))) | (*(uint8_t *)(0 + 0x2)) & 0xffffffc3;  /* 0x100edc3f0 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0x51;  /* 0x100edc400 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x4) = (0x10 & ~ (*(uint8_t *)(0 + 0x4))) | (*(uint8_t *)(0 + 0x4)) & 0xffffffef;  /* 0x100edc418 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x5) = (*(uint8_t *)(0 + 0x5)) ^ 0xfffffff7;  /* 0x100edc424 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x6) = (*(uint8_t *)(0 + 0x6)) ^ 0x64;  /* 0x100edc434 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x7) = (0xe4 | ~ (*(uint8_t *)(0 + 0x7))) & (*(uint8_t *)(0 + 0x7)) | 0x1b;  /* 0x100edc450 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x65;  /* 0x100edc460 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x9) = (*(uint8_t *)(0 + 0x9)) ^ 0x21;  /* 0x100edc46c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xa) = (*(uint8_t *)(0 + 0xa)) ^ 0x98;  /* 0x100edc47c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xb) = (*(uint8_t *)(0 + 0xb)) ^ 0xc8;  /* 0x100edc48c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xc) = (*(uint8_t *)(0 + 0xc)) & 0xffffffdf | (*(uint8_t *)(0 + 0xc)) & 0x20;  /* 0x100edc4a4 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xd) = (*(uint8_t *)(0 + 0xd)) - (*(uint8_t *)(0 + 0xd)) & 0xcccccccc + 0x4c;  /* 0x100edc4b8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0xdddddddd;  /* 0x100edc4c4 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xf) = (0x40 & ~ (*(uint8_t *)(0 + 0xf))) | (*(uint8_t *)(0 + 0xf)) & 0xffffffbf;  /* 0x100edc4dc */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x10) = (*(uint8_t *)(0 + 0x10)) ^ 0xc8;  /* 0x100edc4e8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x11) = (*(uint8_t *)(0 + 0x11)) ^ 0x45;  /* 0x100edc4f8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x12) = (*(uint8_t *)(0 + 0x12)) & 0x54 | (0xab & ~ (*(uint8_t *)(0 + 0x12)));  /* 0x100edc518 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x39;  /* 0x100edc524 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x14) = (*(uint8_t *)(0 + 0x14)) - (*(uint8_t *)(0 + 0x14)) & 0xfffffff7 - 0x9;  /* 0x100edc538 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x15) = (*(uint8_t *)(0 + 0x15)) ^ 0xae;  /* 0x100edc548 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x16) = (*(uint8_t *)(0 + 0x16)) ^ 0xce;  /* 0x100edc558 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x17) = (*(uint8_t *)(0 + 0x17)) | 0xc9 & (0x36 | ~ (*(uint8_t *)(0 + 0x17)));  /* 0x100edc578 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x18) = (0xd6 & ~ (*(uint8_t *)(0 + 0x18))) | (*(uint8_t *)(0 + 0x18)) & 0x29;  /* 0x100edc594 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x19) = (*(uint8_t *)(0 + 0x19)) ^ 0xce;  /* 0x100edc5a0 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1a) = (*(uint8_t *)(0 + 0x1a)) ^ 0xa8;  /* 0x100edc5b0 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1b) = (*(uint8_t *)(0 + 0x1b)) & 0xa2 | (0x5d & ~ (*(uint8_t *)(0 + 0x1b)));  /* 0x100edc5d0 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1c) = (0x30 & ~ (*(uint8_t *)(0 + 0x1c))) | (*(uint8_t *)(0 + 0x1c)) & 0xffffffcf;  /* 0x100edc5e8 */
    *(uint8_t *)(0x101e25955) = (*(uint8_t *)(0x5)) ^ 0x38;  /* 0x100edc5f4 */
    /* 0x100edc604: bfxil w8, w7, #0, #5 */
    *(uint8_t *)(0x101e25955 + 0x1) = (*(uint8_t *)(0x5 + 0x1)) & 0xe0;  /* 0x100edc60c */
    *(uint8_t *)(0x101e25955 + 0x2) = (0x5f | ~ (*(uint8_t *)(0x5 + 0x2))) & (*(uint8_t *)(0x5 + 0x2)) | 0xa0;  /* 0x100edc628 */
    *(uint8_t *)(0x101e25955 + 0x3) = (*(uint8_t *)(0x5 + 0x3)) ^ 0x37;  /* 0x100edc634 */
    *(uint8_t *)(0x101e25955 + 0x4) = (*(uint8_t *)(0x5 + 0x4)) ^ 0x8e;  /* 0x100edc644 */
    *(uint8_t *)(0x101e25955 + 0x5) = (*(uint8_t *)(0x5 + 0x5)) ^ 0x9c;  /* 0x100edc650 */
    *(uint8_t *)(0x101e25955 + 0x6) = (*(uint8_t *)(0x5 + 0x6)) ^ 0x61;  /* 0x100edc660 */
    *(uint8_t *)(0x101e25955 + 0x7) = (*(uint8_t *)(0x5 + 0x7)) - (*(uint8_t *)(0x5 + 0x7)) & 0x74 + 0x74;  /* 0x100edc678 */
    *(uint8_t *)(0x101e25955 + 0x8) = (*(uint8_t *)(0x5 + 0x8)) ^ 0xdc;  /* 0x100edc688 */
    *(uint8_t *)(0x101e25955 + 0x9) = (*(uint8_t *)(0x5 + 0x9)) ^ 0xab;  /* 0x100edc694 */
    *(uint8_t *)(0x101e25955 + 0xa) = (0xd & ~ (*(uint8_t *)(0x5 + 0xa))) | (*(uint8_t *)(0x5 + 0xa)) & 0xf2 ^ 0x44444444;  /* 0x100edc6b4 */
    *(uint8_t *)(0x101e25955 + 0xb) = (*(uint8_t *)(0x5 + 0xb)) ^ 0xcccccccc;  /* 0x100edc6c0 */
    *(uint8_t *)(0x101e25955 + 0xc) = (*(uint8_t *)(0x5 + 0xc)) ^ 0x20;  /* 0x100edc6cc */
    *(uint8_t *)(0x101e25955 + 0xd) = (*(uint8_t *)(0x5 + 0xd)) ^ 0x3;  /* 0x100edc6d8 */
    *(uint8_t *)(0x101e25955 + 0xe) = (*(uint8_t *)(0x5 + 0xe)) & 0xdddddddd | (*(uint8_t *)(0x5 + 0xe)) & 0x22222222 ^ 0x30;  /* 0x100edc6f4 */
    *(uint8_t *)(0x101e25955 + 0xf) = (*(uint8_t *)(0x5 + 0xf)) - (*(uint8_t *)(0x5 + 0xf)) & 0x65 + 0x65;  /* 0x100edc708 */
    *(uint8_t *)(0x101e25955 + 0x10) = (0xd1 | ~ (*(uint8_t *)(0x5 + 0x10))) & (*(uint8_t *)(0x5 + 0x10)) | 0x2e;  /* 0x100edc724 */
    *(uint8_t *)(0x101e25955 + 0x11) = (*(uint8_t *)(0x5 + 0x11)) ^ 0x9c;  /* 0x100edc730 */
    *(uint8_t *)(0x101e25955 + 0x12) = (*(uint8_t *)(0x5 + 0x12)) | 0x42 & (0xbd | ~ (*(uint8_t *)(0x5 + 0x12)));  /* 0x100edc748 */
    *(uint8_t *)(0x101e25955 + 0x13) = (*(uint8_t *)(0x5 + 0x13)) - (*(uint8_t *)(0x5 + 0x13)) & 0xaaaaaaaa - 0x56;  /* 0x100edc75c */
    *(uint8_t *)(0x101e25955 + 0x14) = (0x4e | ~ (*(uint8_t *)(0x5 + 0x14))) & (*(uint8_t *)(0x5 + 0x14)) | 0xb1;  /* 0x100edc774 */
    *(uint8_t *)(0x101e25955 + 0x15) = (*(uint8_t *)(0x5 + 0x15)) ^ 0xffffff81;  /* 0x100edc780 */
    *(uint8_t *)(0x101e25955 + 0x16) = (*(uint8_t *)(0x5 + 0x16)) & 0xffffffc7 | (*(uint8_t *)(0x5 + 0x16)) & 0x38 ^ 0x9a;  /* 0x100edc7a0 */
    *(uint8_t *)(0x101e25955 + 0x17) = (*(uint8_t *)(0x5 + 0x17)) - (*(uint8_t *)(0x5 + 0x17)) & 0x72 + 0x72;  /* 0x100edc7b4 */
    *(uint8_t *)(0x101e25955 + 0x18) = *(uint8_t *)(0x5 + 0x18);  /* 0x100edc7bc */
    *(uint8_t *)(*(uint64_t *)(frame + 0x60)) = (*(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20))) ^ 0xfe;  /* 0x100edc7c8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x1) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) ^ 0xd;  /* 0x100edc7d4 */
    uint64_t v7_c7e8 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) | 0xaaaaaaaa & (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) | 0x55555555;  /* 0x100edc7e8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x2) = v7_c7e8;  /* 0x100edc7f0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x3) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) ^ 0x18;  /* 0x100edc7fc */
    uint64_t v7_c814 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) | 0x28 & (0xd7 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)));  /* 0x100edc814 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x4) = v7_c814;  /* 0x100edc81c */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x61;  /* 0x100edc828 */
    uint64_t v8_c838 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0x57;  /* 0x100edc838 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x6) = v8_c838 - 0x29;  /* 0x100edc840 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x7) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) ^ 0xa4;  /* 0x100edc850 */
    uint64_t v8_c864 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) & 0xffffffe7 | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) & 0x18;  /* 0x100edc864 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x8) = v8_c864 ^ 0x5e;  /* 0x100edc86c */
    uint64_t v8_c884 = (0x47 | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9))) & (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) | 0xb8;  /* 0x100edc884 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x9) = v8_c884;  /* 0x100edc888 */
    uint64_t v8_c8a0 = (0x46 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) & 0xb9;  /* 0x100edc8a0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0xa) = v8_c8a0 ^ 0x2e;  /* 0x100edc8a8 */
    uint64_t v8_c8c0 = (0xcb & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) & 0x34;  /* 0x100edc8c0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0xb) = v8_c8c0;  /* 0x100edc8c4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0xc) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) ^ 0x62;  /* 0x100edc8d4 */
    *(uint8_t *)(0x101e25745) = 0x43;  /* 0x100edc8f4 */
    *(uint8_t *)(0x101e25745 + 0x1) = 0xa9;  /* 0x100edc914 */
    *(uint8_t *)(0x101e25745 + 0x2) = 0x52;  /* 0x100edc920 */
    *(uint8_t *)(0x101e25745 + 0x3) = 0xbbbbbb65;  /* 0x100edc92c */
    *(uint8_t *)(0x101e25745 + 0x4) = (0x64 & ~ 0x8) | 0x8;  /* 0x100edc944 */
    *(uint8_t *)(0x101e25745 + 0x5) = 0xffffff65;  /* 0x100edc950 */
    *(uint8_t *)(0x101e25745 + 0x6) = 0x73;  /* 0x100edc964 */
    *(uint8_t *)(0x101e25745 + 0x7) = (0x7e & ~ 0xd) | 0x1;  /* 0x100edc984 */
    *(uint8_t *)(0x101e25745 + 0x8) = 0x65;  /* 0x100edc998 */
    *(uint8_t *)(0x101e25745 + 0x9) = 0x33;  /* 0x100edc9bc */
    *(uint8_t *)(0x101e25734) = (0x50 & ~ 0x3d) | 0x2d;  /* 0x100edc9d4 */
    *(uint8_t *)(0x101e25734 + 0x1) = 0x8a | (0x74 & ~ 0xea);  /* 0x100edc9f0 */
    *(uint8_t *)(0x101e25734 + 0x2) = 0x6c;  /* 0x100edca04 */
    *(uint8_t *)(0x101e25734 + 0x3) = 0x90 | (0xb & ~ 0x98);  /* 0x100edca24 */
    *(uint8_t *)(0x101e25734 + 0x4) = 0xd0 & (0xaf | ~ 0xc0);  /* 0x100edca3c */
    *(uint8_t *)(0x101e25734 + 0x5) = 0xffffff63;  /* 0x100edca54 */
    *(uint8_t *)(0x101e25734 + 0x6) = 0xff & (0xad | ~ 0xad);  /* 0x100edca68 */
    *(uint8_t *)(0x101e25955) = 0x66;  /* 0x100edcaa0 */
    *(uint8_t *)(0x101e25955 + 0x1) = (0x3c & ~ 0x4e) | 0x42;  /* 0x100edcab8 */
    /* 0x100edcac8: bfxil w8, w17, #0, #2 */
    *(uint8_t *)(0x101e25955 + 0x2) = 0x64;  /* 0x100edcad0 */
    *(uint8_t *)(0x101e25955 + 0x3) = 0x65;  /* 0x100edcae0 */
    *(uint8_t *)(0x101e25955 + 0x4) = (0xd7 & ~ 0xd7) | 0x0;  /* 0x100edcafc */
    *(uint16_t *)(0 & ~ 0xe1064a19) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0))) ^ 0x6b7f;  /* 0x100edcb0c */
    uint64_t v17_cb24 = (0x3846 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2)) & 0xc7b9;  /* 0x100edcb24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2) = v17_cb24 ^ 0x8535;  /* 0x100edcb30 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4)) ^ 0xe48b;  /* 0x100edcb40 */
    uint64_t v17_cb4c = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x6)) & 0x7f0;  /* 0x100edcb4c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x6) = v17_cb4c + (-30736);  /* 0x100edcb58 */
    uint64_t v17_cb70 = (0xf52f & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x8)) & 0xad0;  /* 0x100edcb70 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x8) = v17_cb70;  /* 0x100edcb74 */
    uint64_t v17_cb84 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xa)) & 0x6766;  /* 0x100edcb84 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xa) = v17_cb84 + 0x6766;  /* 0x100edcb8c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xc) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xc)) ^ 0xf191;  /* 0x100edcb9c */
    uint64_t v17_cbb4 = (0x9a22 | ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xe))) & (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0xe)) | 0x65dd;  /* 0x100edcbb4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0xe) = v17_cbb4;  /* 0x100edcbb8 */
    uint64_t v17_cbc8 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x10)) & 0x117c;  /* 0x100edcbc8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x10) = v17_cbc8 + 0x117c;  /* 0x100edcbd0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x12) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x12)) ^ 0x2ad3;  /* 0x100edcbec */
    /* 0x100edcbf0: umull x9, w9, w10 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x14) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x14)) ^ 0x404d;  /* 0x100edcc04 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x16) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x16)) ^ 0xca7c;  /* 0x100edcc24 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x18) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x18)) ^ 0x445d;  /* 0x100edcc38 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1a)) ^ 0xc511;  /* 0x100edcc48 */
    uint64_t v6_cc60 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)) | 0xbb22 & (0x44dd | ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1c)));  /* 0x100edcc60 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1c) = v6_cc60;  /* 0x100edcc68 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x1e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x1e)) ^ 0x2979;  /* 0x100edcc78 */
    uint64_t v6_cc90 = (0xfc8a & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x20))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x20)) & 0x375;  /* 0x100edcc90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x20) = v6_cc90;  /* 0x100edcc94 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x22) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x22)) ^ 0xfffffbff;  /* 0x100edcca0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x24) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x24)) ^ 0xf742;  /* 0x100edccb0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x26) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x26)) ^ 0xa04;  /* 0x100edccc0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x28) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x28)) ^ 0x5d47;  /* 0x100edccd0 */
    uint64_t v6_cce0 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2a)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2a)) & 0x143a;  /* 0x100edcce0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2a) = v6_cce0 + (-27590);  /* 0x100edccec */
    uint64_t v6_cd04 = (0x7ab2 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2c)) & 0x854d;  /* 0x100edcd04 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2c) = v6_cd04;  /* 0x100edcd08 */
    uint64_t v6_cd20 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e)) & 0x92d3 | (0x6d2c & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x2e)));  /* 0x100edcd20 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x2e) = v6_cd20;  /* 0x100edcd28 */
    uint64_t v6_cd38 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x30)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x30)) & 0x5a4a;  /* 0x100edcd38 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x30) = v6_cd38 + 0x5a4a;  /* 0x100edcd40 */
    uint64_t v6_cd58 = (0xdf48 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x32)) & 0x20b7;  /* 0x100edcd58 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x32) = v6_cd58 ^ 0x6106;  /* 0x100edcd64 */
    uint64_t v6_cd7c = (0xff92 & ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x34))) | (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x34)) & 0x6d;  /* 0x100edcd7c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x34) = v6_cd7c;  /* 0x100edcd80 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x36) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x36)) ^ 0x24f9;  /* 0x100edcd90 */
    uint64_t v6_cda0 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x38)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x38)) & 0x315d;  /* 0x100edcda0 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x38) = v6_cda0 + (-20131);  /* 0x100edcdac */
    uint64_t v6_cdbc = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3a)) & 0x4491;  /* 0x100edcdbc */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3a) = v6_cdbc + 0x4491;  /* 0x100edcdc4 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3c) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3c)) ^ 0x2b10;  /* 0x100edcdd8 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x3e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x3e)) ^ 0x3aa;  /* 0x100edcde8 */
    uint64_t v17_ce00 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)) | 0x3bc7 & (0xc438 | ~ (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x40)));  /* 0x100edce00 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x40) = v17_ce00;  /* 0x100edce08 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x42) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x42)) ^ 0xc6e5;  /* 0x100edce18 */
    uint64_t v17_ce28 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x44)) & 0x22c8;  /* 0x100edce28 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x44) = v17_ce28 + (-23864);  /* 0x100edce34 */
    uint64_t v17_ce44 = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x46)) - (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x46)) & 0x19cf;  /* 0x100edce44 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x46) = v17_ce44 + 0x19cf;  /* 0x100edce4c */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x48) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x48)) ^ 0x7815;  /* 0x100edce64 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4a) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4a)) ^ 0xb7c5;  /* 0x100edce80 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4c) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4c)) ^ 0x3185;  /* 0x100edce90 */
    *(uint16_t *)((0 & ~ 0xe1064a19) + 0x4e) = (*(uint16_t *)((0 & ~ 0xe1064a19) | (0xe1064a19 & ~ 0) + 0x4e)) ^ 0xfc35;  /* 0x100edcea0 */
    *(uint16_t *)(dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) = (*(uint16_t *)(0xe1064a19 & ~ 0)) - (*(uint16_t *)(0xe1064a19 & ~ 0)) & 0x46c7 + (-14649);  /* 0x100edcebc */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2)) ^ 0x4420;  /* 0x100edcecc */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x4) = (0x788f & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x4))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x4)) & 0x8770;  /* 0x100edcee8 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x6) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x6)) | 0xfb9a & (0x465 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x6)));  /* 0x100edcf08 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x8) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x8)) & 0x2a33 + 0x2a33;  /* 0x100edcf20 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xa) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xa)) ^ 0x3808;  /* 0x100edcf3c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xc) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xc)) ^ 0xdc57;  /* 0x100edcf50 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xe) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0xe)) ^ 0xaed7;  /* 0x100edcf60 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x10) = (0x2430 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x10))) & (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x10)) | 0xdbcf;  /* 0x100edcf7c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x12) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x12)) ^ 0x5de4;  /* 0x100edcf8c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x14) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x14)) & 0x6a82 + (-5502);  /* 0x100edcfa8 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x16) = (0x70c3 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x16)) & 0x8f3c;  /* 0x100edcfc4 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x18) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x18)) ^ 0x1c63;  /* 0x100edcfd4 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x1a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1a)) ^ 0x55de;  /* 0x100edcfe4 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x1c) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c)) | 0xad8c & (0x5273 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1c)));  /* 0x100edd004 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x1e) = (0x1fb4 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1e))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x1e)) & 0xe04b ^ 0x70d1;  /* 0x100edd028 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x20) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x20)) ^ 0x8e36;  /* 0x100edd038 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x22) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x22)) ^ 0x545d;  /* 0x100edd048 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x24) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x24)) ^ 0x24cc;  /* 0x100edd058 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x26) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x26)) & 0x63a + 0x63a;  /* 0x100edd070 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x28) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x28)) ^ 0x74a9;  /* 0x100edd080 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2a)) ^ 0xbc03;  /* 0x100edd090 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2c) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c)) & 0xff57 | (0xa8 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2c)));  /* 0x100edd0b0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x2e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x2e)) ^ 0x7b2b;  /* 0x100edd0c0 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x30) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x30)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x30)) & 0x513 + (-31469);  /* 0x100edd0dc */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x32) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x32)) ^ 0x9d3a;  /* 0x100edd0ec */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x34) = (0x8d51 & ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x34))) | (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x34)) & 0x72ae ^ 0x6b87;  /* 0x100edd110 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x36) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x36)) ^ 0xe71f;  /* 0x100edd120 */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x38) = (0xe8f9 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38))) & (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x38)) | 0x1706;  /* 0x100edd13c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x3a) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3a)) ^ 0x8ff7;  /* 0x100edd14c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x3c) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3c)) ^ 0xe66c;  /* 0x100edd15c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x3e) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x3e)) ^ 0xe881;  /* 0x100edd16c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x40) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40)) | 0x157c & (0xea83 | ~ (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x40)));  /* 0x100edd18c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x42) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x42)) ^ 0xa7ce;  /* 0x100edd19c */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x44) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x44)) ^ 0x7c3f;  /* 0x100edd1ac */
    *(uint16_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0x46) = (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x46)) - (*(uint16_t *)((0xe1064a19 & ~ 0) + 0x46)) & 0x8c7 + 0x8c7;  /* 0x100edd1c4 */
    *(uint8_t *)(0x18602a0) = (*(uint8_t *)(0)) ^ 0x40;  /* 0x100edd1d0 */
    *(uint8_t *)(0x18602a0 + 0x1) = (0xaf & ~ (*(uint8_t *)(0 + 0x1))) | (*(uint8_t *)(0 + 0x1)) & 0x50 ^ 0x76;  /* 0x100edd1f0 */
    *(uint8_t *)(0x18602a0 + 0x2) = (*(uint8_t *)(0 + 0x2)) ^ 0x9c;  /* 0x100edd200 */
    *(uint8_t *)(0x18602a0 + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0xffffffef;  /* 0x100edd20c */
    *(uint8_t *)(0x18602a0 + 0x4) = (*(uint8_t *)(0 + 0x4)) - (*(uint8_t *)(0 + 0x4)) & 0x4e + 0x4e;  /* 0x100edd224 */
    *(uint8_t *)(0x18602a0 + 0x5) = (*(uint8_t *)(0 + 0x5)) ^ 0x18;  /* 0x100edd230 */
    *(uint8_t *)(0x18602a0 + 0x6) = (*(uint8_t *)(0 + 0x6)) | 0xdddddddd & (*(uint8_t *)(0 + 0x6)) | 0x22222222;  /* 0x100edd248 */
    *(uint8_t *)(0x18602a0 + 0x7) = (*(uint8_t *)(0 + 0x7)) ^ 0x2f;  /* 0x100edd258 */
    *(uint8_t *)(0x18602a0 + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x86;  /* 0x100edd268 */
    /* 0x100edd278: bfxil w6, w8, #0, #2 */
    *(uint8_t *)(0x18602a0 + 0x9) = (0xfc & ~ (*(uint8_t *)(0 + 0x9))) ^ 0x71;  /* 0x100edd284 */
    *(uint8_t *)(0x18602a0 + 0xa) = (*(uint8_t *)(0 + 0xa)) & 0xeeeeeeee | (*(uint8_t *)(0 + 0xa)) & 0x11111111;  /* 0x100edd2a0 */
    *(uint8_t *)(0x18602a0 + 0xb) = (0x75 & ~ (*(uint8_t *)(0 + 0xb))) | (*(uint8_t *)(0 + 0xb)) & 0x8a;  /* 0x100edd2bc */
    *(uint8_t *)(0x18602a0 + 0xc) = (*(uint8_t *)(0 + 0xc)) ^ 0x37;  /* 0x100edd2cc */
    *(uint8_t *)(0x18602a0 + 0xd) = (*(uint8_t *)(0 + 0xd)) ^ 0x53;  /* 0x100edd2dc */
    *(uint8_t *)(0x18602a0 + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0x1a;  /* 0x100edd2ec */
    *(uint8_t *)(0x18602a0 + 0xf) = (*(uint8_t *)(0 + 0xf)) ^ 0x78;  /* 0x100edd2f8 */
    *(uint8_t *)(0x18602a0 + 0x10) = (*(uint8_t *)(0 + 0x10)) ^ 0x12;  /* 0x100edd308 */
    *(uint8_t *)(0x18602a0 + 0x11) = (*(uint8_t *)(0 + 0x11)) - (*(uint8_t *)(0 + 0x11)) & 0x3f - 0x41;  /* 0x100edd31c */
    *(uint8_t *)(0x18602a0 + 0x12) = (*(uint8_t *)(0 + 0x12)) ^ 0x4d;  /* 0x100edd32c */
    *(uint8_t *)(0x18602a0 + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x4b;  /* 0x100edd33c */
    *(uint8_t *)(0x18602a0 + 0x14) = (*(uint8_t *)(0 + 0x14)) ^ 0x32;  /* 0x100edd34c */
    *(uint8_t *)(0x18602a0 + 0x15) = (*(uint8_t *)(0 + 0x15)) ^ 0xf4;  /* 0x100edd35c */
    *(uint8_t *)(0x18602a0 + 0x16) = (*(uint8_t *)(0 + 0x16)) | 0x21 & (0xde | ~ (*(uint8_t *)(0 + 0x16)));  /* 0x100edd37c */
    *(uint8_t *)(0x18602a0 + 0x17) = (*(uint8_t *)(0 + 0x17)) | 0x75 & (0x8a | ~ (*(uint8_t *)(0 + 0x17)));  /* 0x100edd394 */
    *(uint8_t *)(0x18602a0 + 0x18) = (*(uint8_t *)(0 + 0x18)) & 0x17 | (0xe8 & ~ (*(uint8_t *)(0 + 0x18)));  /* 0x100edd3b4 */
    *(uint8_t *)(0x18602a0 + 0x19) = (*(uint8_t *)(0 + 0x19)) ^ 0xfffffff3;  /* 0x100edd3c0 */
    *(uint8_t *)(0x18602a0 + 0x1a) = (*(uint8_t *)(0 + 0x1a)) | 0x12 & (0xed | ~ (*(uint8_t *)(0 + 0x1a)));  /* 0x100edd3dc */
    *(uint8_t *)(0x18602a0 + 0x1b) = (*(uint8_t *)(0 + 0x1b)) ^ 0x6b;  /* 0x100edd3ec */
    *(uint8_t *)(0x18602a0 + 0x1c) = (*(uint8_t *)(0 + 0x1c)) - (*(uint8_t *)(0 + 0x1c)) & 0x21 + 0x21;  /* 0x100edd400 */
    *(uint8_t *)(0x18602a0 + 0x1d) = (*(uint8_t *)(0 + 0x1d)) | 0xffffffbf & (*(uint8_t *)(0 + 0x1d)) | 0x40;  /* 0x100edd418 */
    *(uint8_t *)(0x18602a0 + 0x1e) = (*(uint8_t *)(0 + 0x1e)) ^ 0xe;  /* 0x100edd424 */
    *(uint8_t *)(0x18602a0 + 0x1f) = (*(uint8_t *)(0 + 0x1f)) ^ 0xfffffffb;  /* 0x100edd430 */
    *(uint8_t *)(0x18602a0 + 0x20) = (*(uint8_t *)(0 + 0x20)) ^ 0x13;  /* 0x100edd440 */
    *(uint8_t *)(0x18602a0 + 0x21) = (*(uint8_t *)(0 + 0x21)) ^ 0x55555555;  /* 0x100edd44c */
    *(uint8_t *)(0x18602a0 + 0x22) = (*(uint8_t *)(0 + 0x22)) - (*(uint8_t *)(0 + 0x22)) & 0x48 - 0x38;  /* 0x100edd464 */
    *(uint8_t *)(0x18602a0 + 0x23) = (-1) ^ (*(uint8_t *)(0 + 0x23)) + (*(uint8_t *)(0 + 0x23));  /* 0x100edd478 */
    *(uint8_t *)(@selector(pS8mK4vN2q)) = (*(uint8_t *)(0)) - (*(uint8_t *)(0)) & 0x35 + 0x35;  /* 0x100edd490 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1) = (*(uint8_t *)(0 + 0x1)) - (*(uint8_t *)(0 + 0x1)) & 0x45 - 0x3b;  /* 0x100edd4a8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x2) = (*(uint8_t *)(0 + 0x2)) ^ 0x3c;  /* 0x100edd4b4 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x3) = (*(uint8_t *)(0 + 0x3)) ^ 0x51;  /* 0x100edd4c4 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x4) = (*(uint8_t *)(0 + 0x4)) ^ 0x10;  /* 0x100edd4d0 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x5) = (*(uint8_t *)(0 + 0x5)) & 0xfffffff7 | (*(uint8_t *)(0 + 0x5)) & 0x8;  /* 0x100edd4e8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x6) = (*(uint8_t *)(0 + 0x6)) ^ 0x64;  /* 0x100edd4f8 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x7) = (*(uint8_t *)(0 + 0x7)) - (*(uint8_t *)(0 + 0x7)) & 0x1b + 0x1b;  /* 0x100edd510 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x8) = (*(uint8_t *)(0 + 0x8)) ^ 0x65;  /* 0x100edd520 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x9) = (*(uint8_t *)(0 + 0x9)) - (*(uint8_t *)(0 + 0x9)) & 0x21 + 0x21;  /* 0x100edd534 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xa) = (*(uint8_t *)(0 + 0xa)) - (*(uint8_t *)(0 + 0xa)) & 0x18 - 0x68;  /* 0x100edd548 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xb) = (*(uint8_t *)(0 + 0xb)) ^ 0xc8;  /* 0x100edd558 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xc) = (*(uint8_t *)(0 + 0xc)) ^ 0xffffffdf;  /* 0x100edd564 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xd) = (*(uint8_t *)(0 + 0xd)) | 0xb3 & (0x4c | ~ (*(uint8_t *)(0 + 0xd)));  /* 0x100edd584 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xe) = (*(uint8_t *)(0 + 0xe)) ^ 0xdddddddd;  /* 0x100edd590 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0xf) = (*(uint8_t *)(0 + 0xf)) ^ 0x40;  /* 0x100edd59c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x10) = (*(uint8_t *)(0 + 0x10)) & 0xc8 | (0x37 & ~ (*(uint8_t *)(0 + 0x10)));  /* 0x100edd5b4 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x11) = (0x52 & ~ (*(uint8_t *)(0 + 0x11))) | (*(uint8_t *)(0 + 0x11)) & 0xad ^ 0x17;  /* 0x100edd5d4 */
    /* 0x100edd5e4: bfxil w8, w17, #0, #6 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x12) = (*(uint8_t *)(0 + 0x12)) & 0xc0 ^ 0x6b;  /* 0x100edd5ec */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x13) = (*(uint8_t *)(0 + 0x13)) ^ 0x39;  /* 0x100edd5fc */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x14) = (*(uint8_t *)(0 + 0x14)) | 0x8 & (*(uint8_t *)(0 + 0x14)) | 0xfffffff7;  /* 0x100edd618 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x15) = (*(uint8_t *)(0 + 0x15)) ^ 0xae;  /* 0x100edd628 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x16) = (*(uint8_t *)(0 + 0x16)) - (*(uint8_t *)(0 + 0x16)) & 0x4e - 0x32;  /* 0x100edd63c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x17) = (*(uint8_t *)(0 + 0x17)) ^ 0x36;  /* 0x100edd64c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x18) = (*(uint8_t *)(0 + 0x18)) ^ 0xd6;  /* 0x100edd65c */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x19) = (0xce & ~ (*(uint8_t *)(0 + 0x19))) | (*(uint8_t *)(0 + 0x19)) & 0x31;  /* 0x100edd678 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1a) = (0xa8 & ~ (*(uint8_t *)(0 + 0x1a))) | (*(uint8_t *)(0 + 0x1a)) & 0x57;  /* 0x100edd694 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1b) = (0xa2 & ~ (*(uint8_t *)(0 + 0x1b))) | (*(uint8_t *)(0 + 0x1b)) & 0x5d;  /* 0x100edd6b0 */
    *(uint8_t *)(@selector(pS8mK4vN2q) + 0x1c) = (0x30 & ~ (*(uint8_t *)(0 + 0x1c))) | (*(uint8_t *)(0 + 0x1c)) & 0xffffffcf;  /* 0x100edd6c8 */
    *(uint8_t *)(0x101e25955) = (*(uint8_t *)(0x5)) - (*(uint8_t *)(0x5)) & 0x38 + 0x38;  /* 0x100edd6dc */
    *(uint8_t *)(0x101e25955 + 0x1) = (*(uint8_t *)(0x5 + 0x1)) - (*(uint8_t *)(0x5 + 0x1)) & 0x60 - 0x20;  /* 0x100edd6f0 */
    *(uint8_t *)(0x101e25955 + 0x2) = (*(uint8_t *)(0x5 + 0x2)) - (*(uint8_t *)(0x5 + 0x2)) & 0x20 - 0x60;  /* 0x100edd704 */
    *(uint8_t *)(0x101e25955 + 0x3) = (0x37 & ~ (*(uint8_t *)(0x5 + 0x3))) | (*(uint8_t *)(0x5 + 0x3)) & 0xc8;  /* 0x100edd718 */
    *(uint8_t *)(0x101e25955 + 0x4) = (0x86 & ~ (*(uint8_t *)(0x5 + 0x4))) | (*(uint8_t *)(0x5 + 0x4)) & 0x79 ^ 0x8;  /* 0x100edd734 */
    *(uint8_t *)(0x101e25955 + 0x5) = (*(uint8_t *)(0x5 + 0x5)) ^ 0x9c;  /* 0x100edd740 */
    *(uint8_t *)(0x101e25955 + 0x6) = (*(uint8_t *)(0x5 + 0x6)) ^ 0x61;  /* 0x100edd750 */
    *(uint8_t *)(0x101e25955 + 0x7) = (*(uint8_t *)(0x5 + 0x7)) ^ 0x74;  /* 0x100edd760 */
    *(uint8_t *)(0x101e25955 + 0x8) = (*(uint8_t *)(0x5 + 0x8)) ^ 0xdc;  /* 0x100edd770 */
    *(uint8_t *)(0x101e25955 + 0x9) = (*(uint8_t *)(0x5 + 0x9)) ^ 0xab;  /* 0x100edd780 */
    *(uint8_t *)(0x101e25955 + 0xa) = (*(uint8_t *)(0x5 + 0xa)) & 0x49 | (0xb6 & ~ (*(uint8_t *)(0x5 + 0xa)));  /* 0x100edd7a0 */
    *(uint8_t *)(0x101e25955 + 0xb) = (*(uint8_t *)(0x5 + 0xb)) - (*(uint8_t *)(0x5 + 0xb)) & 0xcccccccc - 0x34;  /* 0x100edd7b4 */
    *(uint8_t *)(0x101e25955 + 0xc) = (*(uint8_t *)(0x5 + 0xc)) ^ 0x20;  /* 0x100edd7c0 */
    *(uint8_t *)(0x101e25955 + 0xd) = (*(uint8_t *)(0x5 + 0xd)) - (*(uint8_t *)(0x5 + 0xd)) & 0x3 + 0x3;  /* 0x100edd7d4 */
    *(uint8_t *)(0x101e25955 + 0xe) = (*(uint8_t *)(0x5 + 0xe)) ^ 0xed;  /* 0x100edd7e0 */
    *(uint8_t *)(0x101e25955 + 0xf) = (*(uint8_t *)(0x5 + 0xf)) ^ 0x65;  /* 0x100edd7ec */
    *(uint8_t *)(0x101e25955 + 0x10) = (*(uint8_t *)(0x5 + 0x10)) ^ 0x2e;  /* 0x100edd7fc */
    *(uint8_t *)(0x101e25955 + 0x11) = (*(uint8_t *)(0x5 + 0x11)) - (*(uint8_t *)(0x5 + 0x11)) & 0x1c - 0x64;  /* 0x100edd810 */
    *(uint8_t *)(0x101e25955 + 0x12) = (0xbd & ~ (*(uint8_t *)(0x5 + 0x12))) | (*(uint8_t *)(0x5 + 0x12)) & 0x42;  /* 0x100edd82c */
    *(uint8_t *)(0x101e25955 + 0x13) = (*(uint8_t *)(0x5 + 0x13)) & 0xaaaaaaaa | (*(uint8_t *)(0x5 + 0x13)) & 0x55555555;  /* 0x100edd848 */
    *(uint8_t *)(0x101e25955 + 0x14) = (*(uint8_t *)(0x5 + 0x14)) ^ 0xb1;  /* 0x100edd858 */
    *(uint8_t *)(0x101e25955 + 0x15) = (*(uint8_t *)(0x5 + 0x15)) ^ 0xffffff81;  /* 0x100edd864 */
    *(uint8_t *)(0x101e25955 + 0x16) = (0x52 & ~ (*(uint8_t *)(0x5 + 0x16))) | (*(uint8_t *)(0x5 + 0x16)) & 0xad ^ 0xf;  /* 0x100edd87c */
    *(uint8_t *)(0x101e25955 + 0x17) = (*(uint8_t *)(0x5 + 0x17)) | 0x8d & (0x72 | ~ (*(uint8_t *)(0x5 + 0x17)));  /* 0x100edd89c */
    *(uint8_t *)(0x101e25955 + 0x18) = *(uint8_t *)(0x5 + 0x18);  /* 0x100edd8a4 */
    /* 0x100edd8b0: bfxil w6, w10, #0, #1 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x60)) = *(uint8_t *)(*(uint64_t *)(0x101930000 + 0xf20));  /* 0x100edd8b4 */
    uint64_t v7_d8cc = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)) | 0xf2 & (0xd | ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x1)));  /* 0x100edd8cc */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x1) = v7_d8cc;  /* 0x100edd8d4 */
    uint64_t v7_d8e8 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) & 0x55555555 | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x2)) & 0xaaaaaaaa;  /* 0x100edd8e8 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x2) = v7_d8e8;  /* 0x100edd8ec */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x3) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x3)) ^ 0x18;  /* 0x100edd8f8 */
    uint64_t v7_d904 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x4)) & 0x57;  /* 0x100edd904 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x4) = v7_d904 - 0x29;  /* 0x100edd90c */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x5) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x5)) ^ 0x61;  /* 0x100edd918 */
    uint64_t v9_d924 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x6)) & 0x57;  /* 0x100edd924 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x6) = v9_d924 - 0x29;  /* 0x100edd92c */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x7) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x7)) ^ 0xa4;  /* 0x100edd93c */
    uint64_t v8_d948 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x8)) & 0x39;  /* 0x100edd948 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x8) = v8_d948 - 0x47;  /* 0x100edd950 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0x9) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0x9)) ^ 0xb8;  /* 0x100edd960 */
    uint64_t v8_d970 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) - (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xa)) & 0x68;  /* 0x100edd970 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0xa) = v8_d970 + 0x68;  /* 0x100edd978 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0xb) = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xb)) ^ 0xcb;  /* 0x100edd988 */
    uint64_t v8_d9a0 = (0x62 & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xf20)) + 0xc)) & 0x9d;  /* 0x100edd9a0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x60)) + 0xc) = v8_d9a0;  /* 0x100edd9a4 */
    *(uint8_t *)(0x101e25745) = 0x43;  /* 0x100edd9c4 */
    *(uint8_t *)(0x101e25745 + 0x1) = 0x46;  /* 0x100edd9d4 */
    *(uint8_t *)(0x101e25745 + 0x2) = 0x52;  /* 0x100edd9e4 */
    *(uint8_t *)(0x101e25745 + 0x3) = 0xffffffffffffffff;  /* 0x100edd9f8 */
    *(uint8_t *)(0x101e25745 + 0x4) = 0x9b & (0x64 | ~ 0x8);  /* 0x100edda14 */
    *(uint8_t *)(0x101e25745 + 0x5) = 0x84;  /* 0x100edda2c */
    *(uint8_t *)(0x101e25745 + 0x6) = (0xd | ~ 0x93) & 0xf3;  /* 0x100edda40 */
    *(uint8_t *)(0x101e25745 + 0x7) = 0x73;  /* 0x100edda4c */
    *(uint8_t *)(0x101e25745 + 0x8) = 0x65;  /* 0x100edda58 */
    *(uint8_t *)(0x101e25745 + 0x9) = 0xe7;  /* 0x100edda78 */
    *(uint8_t *)(0x101e25734) = 0x6d;  /* 0x100edda98 */
    *(uint8_t *)(0x101e25734 + 0x1) = 0x61;  /* 0x100eddaa8 */
    *(uint8_t *)(0x101e25734 + 0x2) = (0xe4 & ~ 0x88) | 0x8;  /* 0x100eddac0 */
    *(uint8_t *)(0x101e25734 + 0x3) = 0x90 | (0xb & ~ 0x98);  /* 0x100eddae0 */
    *(uint8_t *)(0x101e25734 + 0x4) = 0x6f;  /* 0x100eddaf8 */
    *(uint8_t *)(0x101e25734 + 0x5) = 0xffffff63;  /* 0x100eddb04 */
    *(uint8_t *)(0x101e25734 + 0x6) = 0xff & (0xad | ~ 0xad);  /* 0x100eddb20 */
    *(uint64_t *)(frame + 0xc14) = 0x1;  /* 0x100eddb24 */
    goto L_100eda954;  /* dispatch[1] */  /* 0x100eddb38 */
    *(uint64_t *)(0xb6 + 0x340) = 0;  /* 0x100eddb3c */
    *(uint64_t *)(0xb6 + 0x340) = 0;  /* 0x100eddb94 */
    *(uint64_t *)(frame + 0x604) = ((0x6d227ef7 | dispatch_table_101e55e98[0x1]) madd (0x6d227ef7 & dispatch_table_101e55e98[0x1]) < 0xd49ca373 ? 1 : 0);  /* 0x100eddb98 */
    uint64_t v10_dba0 = *(uint64_t *)((*(uint64_t *)(0x1b + 0x4f0)) + ((0x6d227ef7 | dispatch_table_101e55e98[0x1]) madd (0x6d227ef7 & dispatch_table_101e55e98[0x1]) < 0xd49ca373 ? 1 : 0));  /* 0x100eddba0 */
    goto *(v10_dba0);  /* unresolved indirect jump */  /* 0x100eddba8 */
    /* 0x100eddbac: ldaprb wzr, [x13] */
    /* 0x100eddbd8: umull x10, w10, w11 */
    /* 0x100eddbf0: ldaprb w10, [x13] */
    *(uint64_t *)(frame + 0xb74) = ((dispatch_table_101e55e98[0x1] - 0x15dc15391dcc98e2) + 0x1 >> 0x3c == 0x54c55cac ? 1 : 0);  /* 0x100eddbf4 */
    uint64_t v12_dbf8 = *(uint64_t *)((dispatch_table_0[((0xcb55794b & ~ 0x236bb482d5f238b - 0xcb55794b + 0x236bb48e60a5ac0) > 0x1f7394c0 ? 1 : 0)]) + 0xa60);  /* 0x100eddbf8 */
    goto *(*(uint64_t *)(v12_dbf8 + ((dispatch_table_101e55e98[0x1] - 0x15dc15391dcc98e2) + 0x1 >> 0x3c == 0x54c55cac ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100eddc04 */
}

// ---- 0x100eddc08..0x100edddac (105 insns) ----
uint64_t sub_100eddc08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t r_dd38;
    uint64_t t_dcb0;
    uint64_t t_dd08;
    uint64_t t_dd6c;
L_100eddc08:;
    *(uint64_t *)(frame + 0x24) = 0x101e565a8;  /* 0x100eddc3c */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100eddc7c */
    *(uint64_t *)(frame + 0x14) = 0x101e565b8;  /* 0x100eddc8c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100eddc98 */
    *(uint64_t *)(frame + 0x0) = 0x39a;  /* 0x100eddca0 */
    goto L_100eddcc0;  /* dispatch[0] */  /* 0x100eddca8 */
    uint64_t t_dcb0 = (uint64_t)_objc_retain(a0);  /* 0x100eddcb0 */
    _os_unfair_lock_lock(0x102082370, a1, a2);  /* 0x100eddcbc */
    /* 0x100eddce0: umull x8, w8, w9 */
    uint64_t t_dd08 = (uint64_t)_objc_retain(a0);  /* 0x100eddd08 */
    _os_unfair_lock_lock(0x102082370, a1, a2);  /* 0x100eddd14 */
    *(uint64_t *)(frame + 0x10) = ((0x0 & ~ 0x66ad0b34) - (0x66ad0b34 & ~ 0x0) > 0x6d40adf3 ? 1 : 0);  /* 0x100eddd18 */
    if (((0x0 & ~ 0x66ad0b34) - (0x66ad0b34 & ~ 0x0) > 0x6d40adf3 ) goto L_100eddd2c;  /* 0x100eddd28 */
    goto L_100eddcc0;  /* 0x100eddd28 */
    id r_dd38 = [a0 copy:a2];  /* 0x100eddd38 */
    _objc_storeStrong(0x101e25120, (r_dd38 == 0x0 ? 0x1019366a8 : r_dd38));  /* 0x100eddd58 */
    _objc_release(r_dd38);  /* 0x100eddd60 */
    uint64_t t_dd6c = (uint64_t)_os_unfair_lock_unlock(0x102082370, (r_dd38 == 0x0 ? 0x1019366a8 : r_dd38), a2);  /* 0x100eddd6c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100eddd94;  /* 0x100eddd8c */
L_100eddd90:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100eddd90 */
L_100eddd94:;
    goto L_1018dae94;  /* 0x100eddd94 */
L_100eddd98:;
    _objc_release(a0);  /* 0x100eddda0 */
    __Unwind_Resume(a0, (r_dd38 == 0x0 ? 0x1019366a8 : r_dd38), a2);  /* 0x100eddda8 */
}

// ---- 0x100edddac..0x100edf79c (1660 insns) ----
uint64_t sub_100edddac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x690];
    uint64_t r_f0c0;
    uint64_t r_f1e0;
    uint64_t t_ecc4;
    uint64_t t_edf8;
    uint64_t t_ee14;
    uint64_t t_ee24;
    uint64_t t_ee2c;
    uint64_t t_ef44;
    uint64_t t_f048;
    uint64_t t_f1e8;
    uint64_t v10_e23c;
    uint64_t v10_ed44;
    uint64_t v10_f0a8;
    uint64_t v10_f2ac;
    uint64_t v10_f3c0;
    uint64_t v10_f3e4;
    uint64_t v10_f76c;
    uint64_t v11_e8d0;
    uint64_t v11_ee8c;
    uint64_t v11_eecc;
    uint64_t v11_f2a8;
    uint64_t v11_f2e0;
    uint64_t v11_f3d0;
    uint64_t v11_f768;
    uint64_t v12_f3d4;
    uint64_t v12_f3e0;
    uint64_t v8_de2c;
    uint64_t v8_e1c0;
    uint64_t v8_e380;
    uint64_t v8_f234;
    uint64_t v8_f340;
    uint64_t v8_f6d0;
    uint64_t v8_f6fc;
    uint64_t v9_f008;
    uint64_t v9_f194;
    uint64_t v9_f6f0;
L_100edddac:;
    *(uint64_t *)(frame + 0x3a4) = 0x101e565c8;  /* 0x100eddddc */
    /* 0x100edde10: eon w8, w8, w11 */
    uint64_t v8_de2c = (0xc9e31a5f & ~ 0x9a2ad0f2) & ~ 0x17e7309f << 0x1 - (0xc9e31a5f & ~ 0x9a2ad0f2) & ~ (0xc9e31a5f & ~ 0x9a2ad0f2) & ~ 0x17e7309f << 0x1 - (0xc9e31a5f & ~ 0x9a2ad0f2) ^ 0x4502f37;  /* 0x100edde2c */
    *(uint64_t *)(frame + 0x3a0) = (v8_de2c < 0xabf0bd0a ? 1 : 0);  /* 0x100edde40 */
    *(uint64_t *)(frame + 0x394) = 0x101e565d8;  /* 0x100edde4c */
    *(uint64_t *)(frame + 0x384) = 0x101e565e8;  /* 0x100edde58 */
    *(uint64_t *)(frame + 0x374) = 0x101e565f8;  /* 0x100edde64 */
    *(uint64_t *)(frame + 0x364) = 0x101e56608;  /* 0x100edde70 */
    *(uint64_t *)(frame + 0x354) = 0x101e32e80;  /* 0x100edde7c */
    *(uint64_t *)(frame + 0x350) = 0x3a4;  /* 0x100edde84 */
    *(uint64_t *)(frame + 0x344) = 0x101e56618;  /* 0x100edde90 */
    *(uint64_t *)(frame + 0x334) = 0x101e56628;  /* 0x100edde9c */
    *(uint64_t *)(frame + 0x324) = 0x101e56638;  /* 0x100eddea8 */
    *(uint64_t *)(frame + 0x314) = 0x101e56648;  /* 0x100eddeb4 */
    *(uint64_t *)(frame + 0x304) = 0x101e56658;  /* 0x100eddec0 */
    *(uint64_t *)(frame + 0x2f4) = 0x101e56668;  /* 0x100eddecc */
    *(uint64_t *)(frame + 0x2e4) = 0x101e56678;  /* 0x100edded8 */
    *(uint64_t *)(frame + 0x2d4) = 0x101e56688;  /* 0x100eddee4 */
    *(uint64_t *)(frame + 0x2c4) = 0x101e56698;  /* 0x100eddef0 */
    *(uint64_t *)(frame + 0x2b4) = 0x101e566a8;  /* 0x100eddefc */
    *(uint64_t *)(frame + 0x2a4) = 0x101e566b8;  /* 0x100eddf08 */
    *(uint64_t *)(frame + 0x294) = 0x101e566c8;  /* 0x100eddf14 */
    *(uint64_t *)(frame + 0x284) = 0x101e32e80;  /* 0x100eddf18 */
    *(uint64_t *)(frame + 0x280) = 0x3b8;  /* 0x100eddf20 */
    *(uint64_t *)(frame + 0x274) = 0x101e566d8;  /* 0x100eddf2c */
    *(uint64_t *)(frame + 0x264) = 0x101e566e8;  /* 0x100eddf38 */
    *(uint64_t *)(frame + 0x254) = 0x101e32e80;  /* 0x100eddf3c */
    *(uint64_t *)(frame + 0x250) = 0x3ad;  /* 0x100eddf44 */
    *(uint64_t *)(frame + 0x244) = 0x101e32e80;  /* 0x100eddf48 */
    *(uint64_t *)(frame + 0x240) = 0x3d0;  /* 0x100eddf50 */
    *(uint64_t *)(frame + 0x234) = 0x101e566f8;  /* 0x100eddf5c */
    *(uint64_t *)(frame + 0x224) = 0x101e56708;  /* 0x100eddf68 */
    *(uint64_t *)(frame + 0x214) = 0x101e56718;  /* 0x100eddf74 */
    *(uint64_t *)(frame + 0x204) = 0x101e56728;  /* 0x100eddf80 */
    *(uint64_t *)(frame + 0x1f4) = 0x101e56738;  /* 0x100eddf8c */
    *(uint64_t *)(frame + 0x1e4) = 0x101e56748;  /* 0x100eddf98 */
    *(uint64_t *)(frame + 0x1d4) = 0x101e56758;  /* 0x100eddfa4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101e56768;  /* 0x100eddfb0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101e56778;  /* 0x100eddfbc */
    *(uint64_t *)(frame + 0x1a4) = 0x101e56788;  /* 0x100eddfc8 */
    *(uint64_t *)(frame + 0x194) = 0x101e56798;  /* 0x100eddfd4 */
    *(uint64_t *)(frame + 0x184) = 0x101e32e80;  /* 0x100eddfd8 */
    *(uint64_t *)(frame + 0x180) = 0x3c7;  /* 0x100eddfe4 */
    *(uint64_t *)(frame + 0x174) = 0x101e32e80;  /* 0x100eddff0 */
    *(uint64_t *)(frame + 0x170) = 0x3c7;  /* 0x100ede004 */
    *(uint64_t *)(frame + 0x164) = 0x101e567a8;  /* 0x100ede010 */
    *(uint64_t *)(frame + 0x154) = 0x101e567b8;  /* 0x100ede01c */
    *(uint64_t *)(frame + 0x144) = 0x101e567c8;  /* 0x100ede028 */
    *(uint64_t *)(frame + 0x134) = 0x101e32e80;  /* 0x100ede02c */
    *(uint64_t *)(frame + 0x130) = 0x3cb;  /* 0x100ede034 */
    *(uint64_t *)(frame + 0x124) = 0x101e32e80;  /* 0x100ede038 */
    *(uint64_t *)(frame + 0x120) = 0x3cc;  /* 0x100ede040 */
    *(uint64_t *)(frame + 0x114) = 0x101e567d8;  /* 0x100ede04c */
    *(uint64_t *)(frame + 0x104) = 0x101e567e8;  /* 0x100ede058 */
    *(uint64_t *)(frame + 0xf4) = 0x101e567f8;  /* 0x100ede064 */
    *(uint64_t *)(frame + 0xe4) = 0x101e56808;  /* 0x100ede070 */
    *(uint64_t *)(frame + 0xd4) = 0x101e32e80;  /* 0x100ede074 */
    *(uint64_t *)(frame + 0xd0) = 0x39f;  /* 0x100ede07c */
    *(uint64_t *)(frame + 0xc4) = 0x101e32e80;  /* 0x100ede080 */
    *(uint64_t *)(frame + 0xc0) = 0x3a2;  /* 0x100ede088 */
    *(uint64_t *)(frame + 0xb4) = 0x101e32e80;  /* 0x100ede08c */
    *(uint64_t *)(frame + 0xb0) = 0x3a5;  /* 0x100ede094 */
    *(uint64_t *)(frame + 0xa4) = 0x101e32e80;  /* 0x100ede098 */
    *(uint64_t *)(frame + 0xa0) = 0x3a8;  /* 0x100ede0a0 */
    *(uint64_t *)(frame + 0x94) = 0x101e32e80;  /* 0x100ede0a4 */
    *(uint64_t *)(frame + 0x90) = 0x3ae;  /* 0x100ede0ac */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100ede0b0 */
    *(uint64_t *)(frame + 0x80) = 0x3b2;  /* 0x100ede0b8 */
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x100ede0bc */
    *(uint64_t *)(frame + 0x70) = 0x3b5;  /* 0x100ede0c4 */
    *(uint64_t *)(frame + 0x64) = 0x101e32e80;  /* 0x100ede0c8 */
    *(uint64_t *)(frame + 0x60) = 0x3ba;  /* 0x100ede0d0 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100ede0d4 */
    *(uint64_t *)(frame + 0x50) = 0x3bd;  /* 0x100ede0dc */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100ede0e0 */
    *(uint64_t *)(frame + 0x40) = 0x3c0;  /* 0x100ede0e8 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100ede0ec */
    *(uint64_t *)(frame + 0x30) = 0x3c3;  /* 0x100ede0f4 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100ede0f8 */
    *(uint64_t *)(frame + 0x20) = 0x3c8;  /* 0x100ede100 */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100ede104 */
    *(uint64_t *)(frame + 0x10) = 0x3cd;  /* 0x100ede10c */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100ede110 */
    *(uint64_t *)(frame + 0x0) = 0x3d1;  /* 0x100ede120 */
    if ((v8_de2c < 0xabf0bd0a ) goto L_100edef54;  /* 0x100ede128 */
    goto L_100edef50;  /* 0x100ede128 */
    *(uint64_t *)(frame + 0x340) = ((0x1a3802e5 & ~ 0x64006f333f28e9cd) | (0x64006f333f28e9cd & ~ 0x1a3802e5) != 0x99fd57ef ? 1 : 0);  /* 0x100ede1b8 */
    uint64_t v8_e1c0 = dispatch_table_101e56618[((0x1a3802e5 & ~ 0x64006f333f28e9cd) | (0x64006f333f28e9cd & ~ 0x1a3802e5) != 0x99fd57ef ? 1 : 0)];  /* 0x100ede1c0 */
    goto *(v8_e1c0);  /* unresolved indirect jump */  /* 0x100ede1c8 */
    *(uint64_t *)(frame + 0x320) = (a0 == 0x0 ? 1 : 0);  /* 0x100ede1d4 */
    if ((a0 == 0x0 ) goto L_100eded94;  /* 0x100ede1e8 */
    goto L_100ede1ec;  /* 0x100ede1e8 */
    uint64_t v10_e23c = (0xa00e16fe & ~ 0x508c792 - 0x14514e86a) | ~ 0xc4a1e4f1 & (0xa00e16fe & ~ 0x508c792 - 0x14514e86a) | 0xc4a1e4f1 | 0xf57dae49;  /* 0x100ede23c */
    *(uint64_t *)(frame + 0x310) = ((v10_e23c - 0x8c79e2d9) + 0x14fdc02ed < 0xe67a8915 ? 1 : 0);  /* 0x100ede26c */
    if (((v10_e23c - 0x8c79e2d9) + 0x14fdc02ed < 0xe67a8915 ) goto L_100edf050;  /* 0x100ede27c */
    goto L_100edf050;  /* 0x100ede27c */
    *(uint64_t *)(frame + 0x210) = 0x0;  /* 0x100ede288 */
    goto L_100edee38;  /* dispatch[0] */  /* 0x100ede298 */
    /* 0x100ede2dc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x200) = ((0x8a144bc | ~ 0x14f164565 + 0x14f164565) + 0x1 >> 0x3c - 0x70fa93c1 < 0x3763246a ? 1 : 0);  /* 0x100ede300 */
    if (((0x8a144bc | ~ 0x14f164565 + 0x14f164565) + 0x1 >> 0x3c - 0x70fa93c1 < 0x3763246a ) goto L_100edf734;  /* 0x100ede310 */
    goto L_100edf734;  /* 0x100ede310 */
    *(uint64_t *)(frame + 0x2e0) = (a1 == 0x1 ? 1 : 0);  /* 0x100ede320 */
    if ((a1 == 0x1 ) goto L_100ede334;  /* 0x100ede330 */
    goto L_100ede3a8;  /* 0x100ede330 */
    uint64_t v8_e380 = (0x3c946bac & ~ 0xd7040d81) | 0x872c45d8 - (0x3c946bac & ~ 0xd7040d81) | 0x77dca52 + (0x3c946bac & ~ 0xd7040d81) | 0x872c45d8 - (0x3c946bac & ~ 0xd7040d81) | 0x77dca52 & 0x9e000fe4 - 0x9e000fe4;  /* 0x100ede380 */
    *(uint64_t *)(frame + 0x270) = (v8_e380 == 0xa6b63d3c ? 1 : 0);  /* 0x100ede394 */
    if ((v8_e380 == 0xa6b63d3c ) goto L_100edf610;  /* 0x100ede3a4 */
    goto L_100edf61c;  /* 0x100ede3a4 */
L_100ede3a8:;
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100ede420 */
    goto L_100edec58;  /* dispatch[0] */  /* 0x100ede430 */
    /* 0x100ede48c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x370) = 0x1;  /* 0x100ede4a4 */
    goto L_100ede85c;  /* dispatch[1] */  /* 0x100ede4c4 */
    *(uint16_t *)(0x101e259f0) = 0x45;  /* 0x100ede4d4 */
    *(uint16_t *)(0x101e259f0 + 0x2) = (0x314a & ~ 0x3118) | 0x10;  /* 0x100ede4f0 */
    *(uint16_t *)(0x101e259f0 + 0x4) = 0x49fe;  /* 0x100ede50c */
    *(uint16_t *)(0x101e259f0 + 0x6) = (0xd2a8 & ~ 0xd2e7) | 0x47;  /* 0x100ede528 */
    *(uint16_t *)(0x101e259f0 + 0x8) = 0x1e5f;  /* 0x100ede544 */
    *(uint16_t *)(0x101e259f0 + 0xa) = 0x2d;  /* 0x100ede554 */
    *(uint16_t *)(0x101e259f0 + 0xc) = 0xd142 | (0x2ebd & ~ 0xd173);  /* 0x100ede574 */
    *(uint16_t *)(0x101e259f0 + 0xe) = 0x31;  /* 0x100ede584 */
    *(uint16_t *)(0x101e259f0 + 0x10) = 0x5577;  /* 0x100ede5a0 */
    *(uint16_t *)(0x101e259f0 + 0x12) = (0x1198 | ~ 0x117d) & 0xff7f;  /* 0x100ede5bc */
    *(uint16_t *)(0x101e259f0 + 0x14) = (0x8918 | ~ 0x76b4) & 0x76f7;  /* 0x100ede5d8 */
    *(uint16_t *)(0x101e259f0 + 0x16) = 0x70;  /* 0x100ede5e8 */
    *(uint16_t *)(0x101e259f0 + 0x18) = 0x2677;  /* 0x100ede600 */
    *(uint16_t *)(0x101e259f0 + 0x1a) = 0x69;  /* 0x100ede610 */
    *(uint16_t *)(0x101e259f0 + 0x1c) = 0x26fe;  /* 0x100ede628 */
    *(uint16_t *)(0x101e259f0 + 0x1e) = 0x67;  /* 0x100ede638 */
    *(uint16_t *)(0x101e259f0 + 0x20) = 0x42;  /* 0x100ede648 */
    *(uint16_t *)(0x101e259f0 + 0x22) = 0x6f;  /* 0x100ede658 */
    *(uint16_t *)(0x101e259f0 + 0x24) = 0x61;  /* 0x100ede678 */
    *(uint16_t *)(0x101e259f0 + 0x26) = 0x72;  /* 0x100ede698 */
    *(uint16_t *)(0x101e259f0 + 0x28) = 0x6d7d;  /* 0x100ede6a4 */
    *(uint16_t *)(0x101e259f0 + 0x2a) = (0xb243 | ~ 0xc262) & 0xcffe;  /* 0x100ede6c4 */
    *(uint16_t *)(0x101e259f0 + 0x2c) = 0x63a5;  /* 0x100ede6d4 */
    *(uint16_t *)(0x101e259f0 + 0x2e) = 0xe7e5 & (0x18be | ~ 0x44a4);  /* 0x100ede6ec */
    *(uint16_t *)(0x101e259f0 + 0x30) = (0x359c & ~ 0x91ca) | 0x8042 ^ 0xc37c;  /* 0x100ede700 */
    *(uint16_t *)(0x101e259f0 + 0x32) = 0x8446 | (0x38b8 & ~ 0x9cce);  /* 0x100ede720 */
    *(uint16_t *)(0x101e259f0 + 0x34) = 0x5168;  /* 0x100ede730 */
    *(uint16_t *)(0x101e259f0 + 0x36) = 0x5173;  /* 0x100ede74c */
    *(uint16_t *)(0x101e259f0 + 0x38) = (0x52ac & ~ 0xc741) | 0x8541;  /* 0x100ede75c */
    *(uint16_t *)(0x101e259f0 + 0x3a) = 0xff0c;  /* 0x100ede784 */
    *(uint16_t *)(0x101e259f0 + 0x3c) = 0x8bf7;  /* 0x100ede7a4 */
    *(uint16_t *)(0x101e259f0 + 0x3e) = 0x6f73 & (0xf08c | ~ 0x6141);  /* 0x100ede7a8 */
    *(uint16_t *)(0x101e259f0 + 0x40) = 0x8bd5;  /* 0x100ede7cc */
    *(uint16_t *)(0x101e259f0 + 0x42) = 0x5173;  /* 0x100ede7d8 */
    *(uint16_t *)(0x101e259f0 + 0x44) = (0x2790 & ~ 0x800a) | 0x800a ^ 0x3277;  /* 0x100ede7e8 */
    *(uint16_t *)(0x101e259f0 + 0x46) = 0x60ac;  /* 0x100ede804 */
    *(uint16_t *)(0x101e259f0 + 0x48) = 0x200 | (0xb8f7 & ~ 0x2a66);  /* 0x100ede818 */
    *(uint16_t *)(0x101e259f0 + 0x4a) = 0x7abf;  /* 0x100ede830 */
    *(uint16_t *)(0x101e259f0 + 0x4c) = 0x3002;  /* 0x100ede844 */
    *(uint16_t *)(0x101e259f0 + 0x4e) = 0x30ad;  /* 0x100ede858 */
    *(uint16_t *)(0x101e259f0) = 0x45;  /* 0x100ede884 */
    *(uint16_t *)(0x101e259f0 + 0x2) = 0x52;  /* 0x100ede89c */
    *(uint16_t *)(0x101e259f0 + 0x4) = 0x52;  /* 0x100ede8b4 */
    *(uint16_t *)(0x101e259f0 + 0x6) = 0x4f;  /* 0x100ede8cc */
    uint64_t v11_e8d0 = (0xeb14130a & ~ 0xb47fbd5f) | (0xb47fbd5f & ~ 0xeb14130a) ^ (0xeb14130a & ~ 0x725e47df) | (0x725e47df & ~ 0xeb14130a) | ~ (0xb47fbd5f | ~ 0x725e47df);  /* 0x100ede8d0 */
    *(uint16_t *)(0x101e259f0 + 0x8) = 0x52;  /* 0x100ede8e8 */
    *(uint16_t *)(0x101e259f0 + 0xa) = 0x2d;  /* 0x100ede908 */
    *(uint16_t *)(0x101e259f0 + 0xc) = (0xd142 & ~ 0xd173) | 0x31;  /* 0x100ede918 */
    *(uint16_t *)(0x101e259f0 + 0xe) = 0x31;  /* 0x100ede938 */
    *(uint16_t *)(0x101e259f0 + 0x10) = (0xd567 & ~ 0xd555) | 0x10;  /* 0x100ede980 */
    *(uint16_t *)(0x101e259f0 + 0x12) = 0xff1a;  /* 0x100ede98c */
    *(uint16_t *)(0x101e259f0 + 0x14) = 0x53;  /* 0x100ede998 */
    *(uint16_t *)(0x101e259f0 + 0x16) = 0x70;  /* 0x100ede9b8 */
    *(uint16_t *)(0x101e259f0 + 0x18) = 0x72;  /* 0x100ede9c4 */
    *(uint16_t *)(0x101e259f0 + 0x1a) = (0x139e & ~ 0x13f7) | 0x61;  /* 0x100ede9e4 */
    *(uint16_t *)(0x101e259f0 + 0x1c) = 0x26fe;  /* 0x100ede9f4 */
    *(uint16_t *)(0x101e259f0 + 0x1e) = (0xe98e & ~ 0xe9e9) | 0x61;  /* 0x100edea0c */
    *(uint16_t *)(0x101e259f0 + 0x20) = 0x42;  /* 0x100edea14 */
    *(uint16_t *)(0x101e259f0 + 0x22) = 0xff95 & (0x8efa | ~ 0x8e95);  /* 0x100edea34 */
    *(uint16_t *)(0x101e259f0 + 0x24) = 0x31f7;  /* 0x100edea4c */
    *(uint16_t *)(0x101e259f0 + 0x26) = 0x72;  /* 0x100edea58 */
    *(uint16_t *)(0x101e259f0 + 0x28) = 0x6d7d;  /* 0x100edea7c */
    *(uint16_t *)(0x101e259f0 + 0x2a) = (0x4dbc & ~ 0xc262) | 0x8242;  /* 0x100edea94 */
    *(uint16_t *)(0x101e259f0 + 0x2c) = 0x63a5;  /* 0x100edeaa0 */
    *(uint16_t *)(0x101e259f0 + 0x2e) = (0x18be & ~ 0x44a4) | 0x4400;  /* 0x100edeacc */
    *(uint16_t *)(0x101e259f0 + 0x30) = (0xf6e0 & ~ 0x91ca) | 0x10a;  /* 0x100edeae8 */
    *(uint16_t *)(0x101e259f0 + 0x32) = 0x5b89;  /* 0x100edeaf4 */
    *(uint16_t *)(0x101e259f0 + 0x34) = 0x5168;  /* 0x100edeb00 */
    *(uint16_t *)(0x101e259f0 + 0x36) = (0x740 & ~ 0x5633) | 0x5033;  /* 0x100edeb18 */
    *(uint16_t *)(0x101e259f0 + 0x38) = (0xb578 & ~ 0xc741) | 0x4201 ^ 0xe7d4;  /* 0x100edeb3c */
    *(uint16_t *)(0x101e259f0 + 0x3a) = (0x1a19 | ~ 0x1aea) & 0xffee;  /* 0x100edeb48 */
    *(uint16_t *)(0x101e259f0 + 0x3c) = 0x8bf7;  /* 0x100edeb60 */
    *(uint16_t *)(0x101e259f0 + 0x3e) = 0x6f73 & (0xf08c | ~ 0x6141);  /* 0x100edeb68 */
    *(uint16_t *)(0x101e259f0 + 0x40) = 0x8bd5;  /* 0x100edeb8c */
    *(uint16_t *)(0x101e259f0 + 0x42) = 0x5173;  /* 0x100edeb98 */
    *(uint16_t *)(0x101e259f0 + 0x44) = 0x2 | (0xea18 & ~ 0x800a);  /* 0x100edebb8 */
    *(uint16_t *)(0x101e259f0 + 0x46) = 0x60ac;  /* 0x100edebdc */
    *(uint16_t *)(0x101e259f0 + 0x48) = 0x6f6e;  /* 0x100edebe8 */
    *(uint16_t *)(0x101e259f0 + 0x4a) = 0x7a97;  /* 0x100edebf4 */
    *(uint16_t *)(0x101e259f0 + 0x4c) = (0xfaab & ~ 0x86d9) | 0x450 ^ 0x4c70;  /* 0x100edec0c */
    *(uint16_t *)(0x101e259f0 + 0x4e) = 0x30ad | (0xcf52 & ~ 0x30ad);  /* 0x100edec1c */
    *(uint64_t *)(frame + 0x360) = ((v11_e8d0 + 0xf912957b) | 0xec9b6114 == 0x27040a52 ? 1 : 0);  /* 0x100edec3c */
    if (((v11_e8d0 + 0xf912957b) | 0xec9b6114 == 0x27040a52 ) goto L_100ede85c;  /* 0x100edec4c */
    goto L_100ede12c;  /* 0x100edec4c */
    _objc_release(a0);  /* 0x100edec54 */
    _objc_release(a0);  /* 0x100edeca8 */
    *(uint64_t *)(frame + 0xe0) = ((0x1231071c7 & ~ 0xa27a9e50) | ~ (0x1231071c7 | ~ 0xa27a9e50) != 0xc4ed8f3e ? 1 : 0);  /* 0x100edecac */
    if (((0x1231071c7 & ~ 0xa27a9e50) | ~ (0x1231071c7 | ~ 0xa27a9e50) != 0xc4ed8f3e ) goto L_100edecc0;  /* 0x100edecbc */
    goto L_100edec50;  /* 0x100edecbc */
    uint64_t t_ecc4 = (uint64_t)__Unwind_Resume(a0, a1, a2);  /* 0x100edecc4 */
    goto L_100ede3a8;  /* 0x100edeccc */
L_100edecd0:;
    *(uint64_t *)(frame + 0x1c0) = (t_ecc4 == 0x0 ? 1 : 0);  /* 0x100edecd8 */
    if ((t_ecc4 == 0x0 ) goto L_100edee38;  /* 0x100edece8 */
    goto L_100edecec;  /* 0x100edece8 */
    uint64_t v10_ed44 = (0x6c07062d & ~ 0xd2d06ea - 0xcd3106f4) ^ 0x14501110 & 0x5550dd72 | (0x6c07062d & ~ 0xd2d06ea - 0xcd3106f4) ^ 0x80032205 & ~ 0x5550dd72;  /* 0x100eded44 */
    *(uint64_t *)(frame + 0x1b0) = ((v10_ed44 + 0xac9ba3e4) < 0xd158909d ? 1 : 0);  /* 0x100eded64 */
    if (((v10_ed44 + 0xac9ba3e4) < 0xd158909d ) goto L_100edf27c;  /* 0x100eded74 */
    goto L_100edf27c;  /* 0x100eded74 */
    [*(uint64_t *)(0x102082000 + 0x328) removeObject:a0];  /* 0x100eded8c */
L_100eded94:;
    _objc_release(a0);  /* 0x100eded98 */
    return 0x1;  /* 0x100ededb8 */
    *(uint64_t *)(frame + 0x4f0) = 0x0;  /* 0x100ededc8 */
    goto L_100ededdc;  /* dispatch[0] */  /* 0x100ededd8 */
    _objc_storeStrong(0x102082330, 0x1);  /* 0x100edede8 */
    uint64_t t_edf8 = (uint64_t)_dispatch_time(0x0, 0xb2d05e00, a0);  /* 0x100ededf8 */
    uint64_t t_ee14 = (uint64_t)_dispatch_source_set_timer(0x1, t_edf8, 0xb2d05e00);  /* 0x100edee14 */
    uint64_t t_ee24 = (uint64_t)_dispatch_source_set_event_handler(0x1, 0x101933528, 0xb2d05e00);  /* 0x100edee24 */
    uint64_t t_ee2c = (uint64_t)_dispatch_resume(0x1, 0x101933528, 0xb2d05e00);  /* 0x100edee2c */
    _objc_release(0x1);  /* 0x100edee34 */
    uint64_t v11_ee8c = (0xec3e07d8 & ~ 0x7f127908) | (0x7f127908 & ~ 0xec3e07d8) ^ (0xec3e07d8 & ~ 0x4144afb5) | (0x4144afb5 & ~ 0xec3e07d8) | ~ (0x7f127908 | ~ 0x4144afb5);  /* 0x100edee8c */
    /* 0x100edeea4: umull x11, w11, w12 */
    uint64_t v11_eecc = ((0xdf6eb8ae & ~ (v11_ee8c + 0xbd3e950f) >> 0x3c) | (v11_ee8c + 0xbd3e950f) >> 0x3c & ~ 0xdf6eb8ae != 0x813b95b5 ? 1 : 0);  /* 0x100edeecc */
    *(uint64_t *)(frame + 0x4c0) = v11_eecc;  /* 0x100edeed0 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100edef28 */
    goto L_100edef3c;  /* dispatch[0] */  /* 0x100edef38 */
    uint64_t t_ef44 = sub_100eddc08(0x101e25a40, 0x101933528, 0xb2d05e00, 0x3b9aca00, a4, a5);  /* 0x100edef44 */
    goto L_100eded94;  /* 0x100edef4c */
L_100edef50:;
    *(uint64_t *)(frame + 0x390) = 0x1;  /* 0x100edefac */
    goto L_100edefc0;  /* dispatch[1] */  /* 0x100edefbc */
    *(uint64_t *)(frame + 0x380) = ((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0);  /* 0x100edefc8 */
    if (((*(uint32_t *)(0x0)) == 0x0 ) goto L_100ede434;  /* 0x100edefd8 */
    goto L_100ede12c;  /* 0x100edefd8 */
    uint64_t v9_f008 = (0x4ad1e7ca / 0x1e87a7f3) & 0xaa72c8c6 & ~ (dispatch_table_101e565e8[((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0)]) | ~ (0x4ad1e7ca / 0x1e87a7f3) & 0xaa72c8c6 | (dispatch_table_101e565e8[((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0)]);  /* 0x100edf008 */
    *(uint64_t *)(frame + 0x5d0) = ((v9_f008 + 0x9d51d41a) < 0xab2767c4 ? 1 : 0);  /* 0x100edf034 */
    if (((v9_f008 + 0x9d51d41a) < 0xab2767c4 ) goto L_100edefdc;  /* 0x100edf044 */
    goto L_100ede280;  /* 0x100edf044 */
    uint64_t t_f048 = sub_1018d3510(t_ef44, 0x101933528, 0xb2d05e00, 0x3b9aca00, a4, a5);  /* 0x100edf048 */
    goto L_100edf308;  /* 0x100edf04c */
L_100edf050:;
    *(uint64_t *)(frame + 0x300) = ((dispatch_table_101e565e8[((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0)]) + 0x0 * 0x97706799 < 0xc541112d ? 1 : 0);  /* 0x100edf0a0 */
    uint64_t v10_f0a8 = dispatch_table_101e56658[((dispatch_table_101e565e8[((*(uint32_t *)(0x0)) == 0x0 ? 1 : 0)]) + 0x0 * 0x97706799 < 0xc541112d ? 1 : 0)];  /* 0x100edf0a8 */
    goto *(v10_f0a8);  /* unresolved indirect jump */  /* 0x100edf0b0 */
    id r_f0c0 = [a0 zN6cJ2wR8h:0xb2d05e00];  /* 0x100edf0c0 */
    *(uint64_t *)(frame + 0x2f0) = (r_f0c0 == 0x0 ? 1 : 0);  /* 0x100edf0cc */
    if ((r_f0c0 == 0x0 ) goto L_100eded78;  /* 0x100edf0dc */
    goto L_100edf0e0;  /* 0x100edf0dc */
    /* 0x100edf104: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x680) = 0x1;  /* 0x100edf13c */
    goto L_100edf150;  /* dispatch[1] */  /* 0x100edf14c */
    uint64_t v9_f194 = ((0xd6694139 & ~ 0x427a822e) * 0xa6425b6f & ~ (0x41a755bf ^ (0xd6694139 & ~ 0x427a822e) * 0xa6425b6f) * 0x32694bb5 < 0x39115313 ? 1 : 0);  /* 0x100edf194 */
    *(uint64_t *)(frame + 0x670) = v9_f194;  /* 0x100edf1a0 */
    goto *(dispatch_101e56698[v9_f194]);  /* table 101e56698, 64 entries; first: 0x100edf1b4, 0x100edf150, 0x100edf494, 0x100edf1d0, 0x100edf41c, 0x100edf428 ... */  /* 0x100edf1b0 */
    *(uint64_t *)(frame + 0x660) = ((*(uint64_t *)(0x102082000 + 0x328)) == 0x0 ? 1 : 0);  /* 0x100edf1bc */
    if (((*(uint64_t *)(0x102082000 + 0x328)) == 0x0 ) goto L_100edf1d0;  /* 0x100edf1cc */
    goto L_100edf494;  /* 0x100edf1cc */
    id r_f1e0 = [0x4008000000000233 set:0xb2d05e00];  /* 0x100edf1e0 */
    uint64_t t_f1e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f1e0);  /* 0x100edf1e8 */
    uint64_t v8_f234 = (0x81906f2d & ~ 0x3bc6101e) | (0x3bc6101e & ~ 0x81906f2d) ^ (0x81906f2d & ~ 0xec7e4bd8) | (0xec7e4bd8 & ~ 0x81906f2d) | ~ (0x3bc6101e | ~ 0xec7e4bd8);  /* 0x100edf234 */
    *(uint64_t *)(frame + 0x650) = ((v8_f234 madd 0x12bf2719) | 0x90fd75dd != 0x484225b6 ? 1 : 0);  /* 0x100edf268 */
    if (((v8_f234 madd 0x12bf2719) | 0x90fd75dd != 0x484225b6 ) goto L_100edf428;  /* 0x100edf278 */
    goto L_100edf41c;  /* 0x100edf278 */
    uint64_t v11_f2a8 = (dispatch_table_101e566b8[((v8_f234 madd 0x12bf2719) | 0x90fd75dd != 0x484225b6 ? 1 : 0)]) & ~ (0x8ffdedb7 & ~ (0x83e4ccb3 & ~ 0x8dd96907)) & 0x7fd1bfb7;  /* 0x100edf2a8 */
    uint64_t v10_f2ac = (0x8ffdedb7 & ~ (0x83e4ccb3 & ~ 0x8dd96907)) & 0x7fd1bfb7 & ~ (dispatch_table_101e566b8[((v8_f234 madd 0x12bf2719) | 0x90fd75dd != 0x484225b6 ? 1 : 0)]);  /* 0x100edf2ac */
    *(uint64_t *)(frame + 0x550) = ((v10_f2ac - v11_f2a8) | 0x101e566b8 & ~ (v10_f2ac - v11_f2a8) ^ 0x101e566b8 > 0xf9015145 ? 1 : 0);  /* 0x100edf2d8 */
    uint64_t v11_f2e0 = dispatch_table_101e56788[((v10_f2ac - v11_f2a8) | 0x101e566b8 & ~ (v10_f2ac - v11_f2a8) ^ 0x101e566b8 > 0xf9015145 ? 1 : 0)];  /* 0x100edf2e0 */
    goto *(v11_f2e0);  /* unresolved indirect jump */  /* 0x100edf2e8 */
    *(uint64_t *)(frame + 0x540) = 0x0;  /* 0x100edf2f4 */
    goto L_100edf048;  /* dispatch[0] */  /* 0x100edf304 */
L_100edf308:;
    /* 0x100edf330: eon w9, w9, w10 */
    uint64_t v8_f340 = (0xc34b3d38 | ~ 0x8e1f919) & (0x8e1f919 | ~ 0xc34b3d38) & ~ (0xc34b3d38 | ~ 0x8e1f919) & (0x8e1f919 | ~ 0xc34b3d38) + 0x2485a077;  /* 0x100edf340 */
    *(uint64_t *)(frame + 0x510) = ((v8_f340 | 0x52a2690e) madd (v8_f340 & 0x52a2690e) != 0x9b3cdecd ? 1 : 0);  /* 0x100edf374 */
    if (((v8_f340 | 0x52a2690e) madd (v8_f340 & 0x52a2690e) != 0x9b3cdecd ) goto L_100edf520;  /* 0x100edf388 */
    goto L_100edf508;  /* 0x100edf388 */
    uint64_t v10_f3c0 = (0x101e567a8 & ~ 0x2dda836) | (0x2dda836 & ~ 0x101e567a8) ^ (0x101e567a8 & ~ 0xf738de2a) | (0xf738de2a & ~ 0x101e567a8) | ~ (0x2dda836 | ~ 0xf738de2a);  /* 0x100edf3c0 */
    uint64_t v11_f3d0 = (v10_f3c0 + 0x6ee0ea24) & ~ (dispatch_table_101e567a8[((v8_f340 | 0x52a2690e) madd (v8_f340 & 0x52a2690e) != 0x9b3cdecd ? 1 : 0)]);  /* 0x100edf3d0 */
    uint64_t v12_f3d4 = (v10_f3c0 + 0x6ee0ea24) | ~ (dispatch_table_101e567a8[((v8_f340 | 0x52a2690e) madd (v8_f340 & 0x52a2690e) != 0x9b3cdecd ? 1 : 0)]);  /* 0x100edf3d4 */
    uint64_t v12_f3e0 = (v10_f3c0 + 0x6ee0ea24) & (dispatch_table_101e567a8[((v8_f340 | 0x52a2690e) madd (v8_f340 & 0x52a2690e) != 0x9b3cdecd ? 1 : 0)]);  /* 0x100edf3e0 */
    uint64_t v10_f3e4 = (v10_f3c0 + 0x6ee0ea24) | (dispatch_table_101e567a8[((v8_f340 | 0x52a2690e) madd (v8_f340 & 0x52a2690e) != 0x9b3cdecd ? 1 : 0)]);  /* 0x100edf3e4 */
    *(uint64_t *)(frame + 0x580) = ((v10_f3e4 madd v12_f3e0) * 0x58d2f6ba < 0xde7c04b5 ? 1 : 0);  /* 0x100edf408 */
    if (((v10_f3e4 madd v12_f3e0) * 0x58d2f6ba < 0xde7c04b5 ) goto L_100edecd0;  /* 0x100edf418 */
    goto L_100edf38c;  /* 0x100edf418 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x328));  /* 0x100edf424 */
    _objc_release(*(uint64_t *)(0x102082000 + 0x328));  /* 0x100edf478 */
    *(uint64_t *)(frame + 0x640) = 0x0;  /* 0x100edf480 */
    goto L_100edf41c;  /* dispatch[0] */  /* 0x100edf490 */
    [*(uint64_t *)(0x102082000 + 0x328) addObject:a0];  /* 0x100edf4a0 */
    *(uint64_t *)(frame + 0x5e0) = 0x1;  /* 0x100edf4f4 */
    goto L_100edefdc;  /* dispatch[1] */  /* 0x100edf504 */
    _dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x100edf51c */
    /* 0x100edf53c: umull x8, w8, w9 */
    _dispatch_source_create(*(uint64_t *)(0x101930000 + 0xed8), 0x0, 0x0);  /* 0x100edf580 */
    *(uint64_t *)(frame + 0x500) = 0x1;  /* 0x100edf584 */
    goto L_100ededbc;  /* dispatch[1] */  /* 0x100edf594 */
    [0 count:0x0];  /* 0x100edf5a0 */
    *(uint64_t *)(frame + 0x590) = 0x1;  /* 0x100edf5fc */
    goto L_100edf38c;  /* dispatch[1] */  /* 0x100edf60c */
    _objc_begin_catch(t_f1e8, @selector(count), 0x0);  /* 0x100edf614 */
    _objc_end_catch(0, @selector(count), 0x0);  /* 0x100edf618 */
    /* 0x100edf650: umull x8, w8, w9 */
    _objc_begin_catch(t_f1e8, @selector(count), 0x0);  /* 0x100edf688 */
    _objc_end_catch(0, @selector(count), 0x0);  /* 0x100edf68c */
    *(uint64_t *)(frame + 0x610) = ((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ? 1 : 0);  /* 0x100edf690 */
    if (((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ) goto L_100edf0e0;  /* 0x100edf6a0 */
    goto L_100edf610;  /* 0x100edf6a0 */
    *(uint64_t *)(t_f1e8) = 0x1;  /* 0x100edf6a8 */
    _objc_retain(a0);  /* 0x100edf6b0 */
    uint64_t v8_f6d0 = (0x6ffbf0df | ~ 0x7ef149ca + 0x7ef149ca) - ((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ? 1 : 0) - 0x102082000;  /* 0x100edf6d0 */
    uint64_t v9_f6f0 = (v8_f6d0 + ((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ? 1 : 0)) + 0x1 & 0x2a6a9e07 & ~ 0x0 * (0x0 & ~ (v8_f6d0 + ((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ? 1 : 0)) + 0x1 & 0x2a6a9e07);  /* 0x100edf6f0 */
    uint64_t v8_f6fc = (v8_f6d0 + ((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ? 1 : 0)) + 0x1 & 0x2a6a9e07 | 0x0 madd (v8_f6d0 + ((0x1523db8e8 & ~ (0x523d98e8 & ~ 0x102082000)) > 0xdc795356 ? 1 : 0)) + 0x1 & 0x2a6a9e07 & 0x0;  /* 0x100edf6fc */
    *(uint64_t *)(t_f1e8) = 0x1;  /* 0x100edf714 */
    _objc_retain(a0);  /* 0x100edf71c */
    *(uint64_t *)(frame + 0x330) = (v8_f6fc < 0x6ddc2420 ? 1 : 0);  /* 0x100edf720 */
    if ((v8_f6fc < 0x6ddc2420 ) goto L_100ede1cc;  /* 0x100edf730 */
    goto L_100edf6a4;  /* 0x100edf730 */
    uint64_t v11_f768 = (dispatch_table_101e56628[(v8_f6fc < 0x6ddc2420 ? 1 : 0)]) & (0xc1c60a29 & ~ (0xf5ce0ee9 & ~ 0xcbc6ea2d)) - 0x6ddc2420 + 0xeca33998;  /* 0x100edf768 */
    uint64_t v10_f76c = (0xc1c60a29 & ~ (0xf5ce0ee9 & ~ 0xcbc6ea2d)) - 0x6ddc2420 + 0xeca33998 + (dispatch_table_101e56628[(v8_f6fc < 0x6ddc2420 ? 1 : 0)]);  /* 0x100edf76c */
    *(uint64_t *)(frame + 0x5a0) = ((v10_f76c - v11_f768) < 0xa05bca45 ? 1 : 0);  /* 0x100edf788 */
    if (((v10_f76c - v11_f768) < 0xa05bca45 ) goto L_100edf598;  /* 0x100edf798 */
    goto L_100edf734;  /* 0x100edf798 */
}

// ---- 0x100edf79c..0x100edfca8 (323 insns) ----
uint64_t sub_100edf79c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3b0];
    uint64_t t_fc00;
    uint64_t t_fc04;
    uint64_t t_fc1c;
    uint64_t t_fc80;
    uint64_t v11_fb14;
    uint64_t v23_f9f4;
    uint64_t v8_fbf0;
    uint64_t v8_fc9c;
L_100edf79c:;
    *(uint64_t *)(frame + 0x144) = 0x101e56818;  /* 0x100edf7c4 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100edf810 */
    *(uint64_t *)(frame + 0x134) = 0x101e56828;  /* 0x100edf820 */
    *(uint64_t *)(frame + 0x124) = 0x101e56838;  /* 0x100edf82c */
    *(uint64_t *)(frame + 0x114) = 0x101e32e80;  /* 0x100edf838 */
    *(uint64_t *)(frame + 0x110) = 0x3f0;  /* 0x100edf848 */
    *(uint64_t *)(frame + 0x104) = 0x101e56848;  /* 0x100edf84c */
    *(uint64_t *)(frame + 0xf4) = 0x101e56858;  /* 0x100edf860 */
    *(uint64_t *)(frame + 0xe4) = 0x101e56868;  /* 0x100edf864 */
    *(uint64_t *)(frame + 0xd4) = 0x101e56878;  /* 0x100edf878 */
    *(uint64_t *)(frame + 0xc4) = 0x101e56888;  /* 0x100edf87c */
    *(uint64_t *)(frame + 0xb4) = 0x101e32e80;  /* 0x100edf880 */
    *(uint64_t *)(frame + 0xb0) = 0x3ed;  /* 0x100edf890 */
    *(uint64_t *)(frame + 0xa4) = 0x101e56898;  /* 0x100edf894 */
    *(uint64_t *)(frame + 0x94) = 0x101e568a8;  /* 0x100edf8a0 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100edf8a4 */
    *(uint64_t *)(frame + 0x80) = 0x3ed;  /* 0x100edf8a8 */
    *(uint64_t *)(frame + 0x74) = 0x101e568b8;  /* 0x100edf8b4 */
    *(uint64_t *)(frame + 0x64) = 0x101e568c8;  /* 0x100edf8c0 */
    *(uint64_t *)(frame + 0x54) = 0x101e32e80;  /* 0x100edf8c4 */
    *(uint64_t *)(frame + 0x50) = 0x3f0;  /* 0x100edf8c8 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100edf8cc */
    *(uint64_t *)(frame + 0x40) = 0x3e1;  /* 0x100edf8d4 */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100edf8d8 */
    *(uint64_t *)(frame + 0x30) = 0x3e5;  /* 0x100edf8e0 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100edf8e4 */
    *(uint64_t *)(frame + 0x20) = 0x3e8;  /* 0x100edf8ec */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100edf8f0 */
    *(uint64_t *)(frame + 0x10) = 0x3eb;  /* 0x100edf8f8 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100edf8fc */
    *(uint64_t *)(frame + 0x0) = 0x3ee;  /* 0x100edf904 */
    goto L_100edfc1c;  /* dispatch[0] */  /* 0x100edf90c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x100edf920 */
    goto *(0x8008900900edf934);  /* unresolved indirect jump */  /* 0x100edf930 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100edf98c */
    goto L_100edfb84;  /* dispatch[0] */  /* 0x100edf99c */
    /* ldr x0, [x22 + 0x398] (untracked base) */
    _dispatch_sync(x0, 0x101933468, a2);  /* 0x100edf9ac */
    uint64_t v23_f9f4 = ((w21 - 0xe5181267) + (frame + 0x84) + w21 + w19 - (w19 & (w21 - 0xe5181267) + (frame + 0x84) + w21) & 0xd1cf86ad > 0x529936b7 ? 1 : 0);  /* 0x100edf9f4 */
    /* ldr x0, [x22 + 0x398] (untracked base) */
    _dispatch_sync(x0, 0x101933468, a2);  /* 0x100edfa04 */
    *(uint64_t *)(frame + 0x60) = v23_f9f4;  /* 0x100edfa08 */
    goto *(dispatch_101e568c8[v23_f9f4]);  /* table 101e568c8, 64 entries; first: 0x100edf9a0, 0x100edfa1c, 0x100edfe50, 0x100edfe48, 0x100edfe50, 0x100edff04 ... */  /* 0x100edfa18 */
    return 0;  /* 0x100edfa30 */
    *(uint64_t *)(frame + 0x120) = (0 == x19 ? 1 : 0);  /* 0x100edfa3c */
    if ((0 == x19 ) goto L_100edfb54;  /* 0x100edfa4c */
    goto L_100edfa50;  /* 0x100edfa4c */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x100edfab0 */
    goto L_100edfac4;  /* dispatch[0] */  /* 0x100edfac0 */
    *(uint64_t *)(frame + 0xf0) = ((0xde5b298 & ~ 0x9e2f308e) | (0x9e2f308e & ~ 0xde5b298) + 0x848209f6 | 0xd21afe47 < 0x328a261b ? 1 : 0);  /* 0x100edfb0c */
    uint64_t v11_fb14 = dispatch_table_101e56858[((0xde5b298 & ~ 0x9e2f308e) | (0x9e2f308e & ~ 0xde5b298) + 0x848209f6 | 0xd21afe47 < 0x328a261b ? 1 : 0)];  /* 0x100edfb14 */
    goto *(v11_fb14);  /* unresolved indirect jump */  /* 0x100edfb1c */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x100edfb28 */
    goto L_100edfb3c;  /* dispatch[0] */  /* 0x100edfb38 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100edfb40 */
    goto *(0x8008900900edfc04);  /* unresolved indirect jump */  /* 0x100edfb50 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100edfb80;  /* 0x100edfb78 */
L_100edfb7c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100edfb7c */
L_100edfb80:;
    goto L_100edfca8;  /* 0x100edfb80 */
L_100edfb84:;
    /* 0x100edfbc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x390) = ((0x488e5df0 / 0x17682a9c) + 0x9aec31b5 >> 0x3f | 0xb3d93774 == 0x562c969f ? 1 : 0);  /* 0x100edfbe8 */
    uint64_t v8_fbf0 = *(uint64_t *)((*(uint64_t *)(frame + 0x394)) + ((0x488e5df0 / 0x17682a9c) + 0x9aec31b5 >> 0x3f | 0xb3d93774 == 0x562c969f ? 1 : 0));  /* 0x100edfbf0 */
    goto *(v8_fbf0);  /* unresolved indirect jump */  /* 0x100edfbfc */
    uint64_t t_fc00 = sub_1018d3804(0x101933468, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc00 */
    uint64_t t_fc04 = sub_1018d3804(t_fc00, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc04 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x100edfc08 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x9174d4ac + 0x40)));  /* unresolved indirect jump */  /* 0x100edfc18 */
    uint64_t t_fc1c = sub_1001b8f04(t_fc04, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc1c */
    _dispatch_get_specific(0x102082390, 0x101933468, a2);  /* 0x100edfc28 */
    /* 0x100edfc5c: umull x8, w8, w9 */
    uint64_t t_fc80 = sub_1001b8f04(0, 0x101933468, a2, a3, a4, a5);  /* 0x100edfc80 */
    _dispatch_get_specific(0x102082390, 0x101933468, a2);  /* 0x100edfc90 */
    *(uint64_t *)(frame + 0x130) = ((0xfbffff9d & ~ 0xdb58db88) * 0x319046a7 >> 0x3d + 0xb455bae3 < 0xb150a22d ? 1 : 0);  /* 0x100edfc94 */
    uint64_t v8_fc9c = *(uint64_t *)((*(uint64_t *)(0x9174d4ac + 0xb0)) + ((0xfbffff9d & ~ 0xdb58db88) * 0x319046a7 >> 0x3d + 0xb455bae3 < 0xb150a22d ? 1 : 0));  /* 0x100edfc9c */
    goto *(v8_fc9c);  /* unresolved indirect jump */  /* 0x100edfca4 */
}

// ---- 0x100edfca8..0x100ee03cc (457 insns) ----
uint64_t sub_100edfca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x270];
    uint64_t r_26c;
    uint64_t r_2dc;
    uint64_t t_150;
    uint64_t t_1a4;
    uint64_t t_2f4;
    uint64_t t_338;
    uint64_t v10_ff9c;
    uint64_t v8_24c;
    uint64_t v8_2b4;
    uint64_t v8_318;
    uint64_t v8_39c;
    uint64_t v8_60;
    uint64_t v8_fe88;
    uint64_t v8_fe98;
    uint64_t v8_ff10;
    uint64_t v8_ffa8;
    uint64_t v9_390;
L_100edfca8:;
    *(uint64_t *)(frame + 0x134) = 0x101e568d8;  /* 0x100edfcd8 */
    *(uint64_t *)(frame + 0x130) = ((0xaffe40 & ~ 0x900730e7) ^ 0xd707b8ff & 0x24346212 > 0xe2e50498 ? 1 : 0);  /* 0x100edfd2c */
    *(uint64_t *)(frame + 0x124) = 0x101e568e8;  /* 0x100edfd44 */
    *(uint64_t *)(frame + 0x114) = 0x101e568f8;  /* 0x100edfd48 */
    *(uint64_t *)(frame + 0x104) = 0x101e56908;  /* 0x100edfd5c */
    *(uint64_t *)(frame + 0xf4) = 0x101e56918;  /* 0x100edfd60 */
    *(uint64_t *)(frame + 0xe4) = 0x101e56928;  /* 0x100edfd74 */
    *(uint64_t *)(frame + 0xd4) = 0x101e56938;  /* 0x100edfd78 */
    *(uint64_t *)(frame + 0xc4) = 0x101e56948;  /* 0x100edfd8c */
    *(uint64_t *)(frame + 0xb4) = 0x101e56958;  /* 0x100edfd90 */
    *(uint64_t *)(frame + 0xa4) = 0x101e56968;  /* 0x100edfda4 */
    *(uint64_t *)(frame + 0x94) = 0x101e56978;  /* 0x100edfda8 */
    *(uint64_t *)(frame + 0x84) = 0x101e32e80;  /* 0x100edfdb4 */
    *(uint64_t *)(frame + 0x80) = 0x401;  /* 0x100edfdbc */
    *(uint64_t *)(frame + 0x74) = 0x101e32e80;  /* 0x100edfdc0 */
    *(uint64_t *)(frame + 0x70) = 0x402;  /* 0x100edfdc8 */
    *(uint64_t *)(frame + 0x64) = 0x101e56988;  /* 0x100edfdd4 */
    *(uint64_t *)(frame + 0x54) = 0x101e56998;  /* 0x100edfde0 */
    *(uint64_t *)(frame + 0x44) = 0x101e32e80;  /* 0x100edfde4 */
    *(uint64_t *)(frame + 0x40) = 0x3f6;  /* 0x100edfdec */
    *(uint64_t *)(frame + 0x34) = 0x101e32e80;  /* 0x100edfdf0 */
    *(uint64_t *)(frame + 0x30) = 0x3f9;  /* 0x100edfe00 */
    *(uint64_t *)(frame + 0x24) = 0x101e32e80;  /* 0x100edfe14 */
    *(uint64_t *)(frame + 0x20) = 0x3fc;  /* 0x100edfe1c */
    *(uint64_t *)(frame + 0x14) = 0x101e32e80;  /* 0x100edfe20 */
    *(uint64_t *)(frame + 0x10) = 0x3ff;  /* 0x100edfe28 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100edfe2c */
    *(uint64_t *)(frame + 0x0) = 0x403;  /* 0x100edfe3c */
    if (((0xaffe40 & ~ 0x900730e7) ^ 0xd707b8ff & 0x24346212 > 0xe2e50498 ) goto L_100edfe48;  /* 0x100edfe44 */
    goto L_100edfe50;  /* 0x100edfe44 */
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100edfe48 */
    /* 0x100edfe4c: ldarb wzr, [x22] */
    uint64_t v8_fe88 = (0xa9e2cae3 & ~ (0x5e54dbb9 & ~ 0x17c8d7f1a - 0x5e54dbb9 + 0x122d9a4a3)) | (0x5e54dbb9 & ~ 0x17c8d7f1a - 0x5e54dbb9 + 0x122d9a4a3) & ~ 0xa9e2cae3;  /* 0x100edfe88 */
    uint64_t v8_fe98 = (v8_fe88 ^ (0xa9e2cae3 & ~ 0xb07afd79) | (0xb07afd79 & ~ 0xa9e2cae3)) | ~ (0x5e54dbb9 & ~ 0x17c8d7f1a - 0x5e54dbb9 + 0x122d9a4a3) | ~ 0xb07afd79;  /* 0x100edfe98 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100edfeb8 */
    /* 0x100edfebc: ldarb w8, [x22] */
    *(uint64_t *)(frame + 0x120) = ((v8_fe98 ^ 0x192f0cbc) > 0x97cca725 ? 1 : 0);  /* 0x100edfef0 */
    if (((v8_fe98 ^ 0x192f0cbc) > 0x97cca725 ) goto L_100edff04;  /* 0x100edff00 */
    goto L_100edfe50;  /* 0x100edff00 */
    uint64_t v8_ff10 = (v8_fe98 ^ 0x192f0cbc) | ((*(uint64_t *)(0x102082000 + 0x318)) != 0x0 ? 1 : 0) | ((*(uint64_t *)(0x102082000 + 0x360)) != 0x0 ? 1 : 0) | ((*(uint64_t *)(0x102082000 + 0x368)) != 0x0 ? 1 : 0);  /* 0x100edff10 */
    *(uint64_t *)(frame + 0x110) = v8_ff10 & 0x1;  /* 0x100edff18 */
    goto *(dispatch_101e568f8[v8_ff10 & 0x1]);  /* table 101e568f8, 64 entries; first: 0x100edff30, 0x100ee0014, 0x100ee0270, 0x100ee0264, 0x100ee0264, 0x100edfff8 ... */  /* 0x100edff2c */
    uint64_t v10_ff9c = (0xf7edf7fd & ~ 0xf1a9b4c5) | 0x671135b madd (0xf7edf7fd & ~ 0xf1a9b4c5) & 0x671135b * 0xfe6a520 & ~ 0xddcd491e * (0xddcd491e & ~ (0xf7edf7fd & ~ 0xf1a9b4c5) | 0x671135b madd (0xf7edf7fd & ~ 0xf1a9b4c5) & 0x671135b * 0xfe6a520);  /* 0x100edff9c */
    uint64_t v8_ffa8 = (0xf7edf7fd & ~ 0xf1a9b4c5) | 0x671135b madd (0xf7edf7fd & ~ 0xf1a9b4c5) & 0x671135b * 0xfe6a520 | 0xddcd491e madd (0xf7edf7fd & ~ 0xf1a9b4c5) | 0x671135b madd (0xf7edf7fd & ~ 0xf1a9b4c5) & 0x671135b * 0xfe6a520 & 0xddcd491e;  /* 0x100edffa8 */
    *(uint64_t *)(frame + 0x100) = (v8_ffa8 < 0xca8e7f14 ? 1 : 0);  /* 0x100edffbc */
    if ((v8_ffa8 < 0xca8e7f14 ) goto L_100ee0264;  /* 0x100edffd4 */
    goto L_100ee0270;  /* 0x100edffd4 */
    return 0;  /* 0x100edfff4 */
    *(uint64_t *)(frame + 0xe0) = (0 == 0x0 ? 1 : 0);  /* 0x100ee0000 */
    if ((0 == 0x0 ) goto L_100ee01e4;  /* 0x100ee0010 */
    goto L_100ee0014;  /* 0x100ee0010 */
    uint64_t v8_60 = (0x5b88b62 & ~ 0x70db7b0c) | (0x70db7b0c & ~ 0x5b88b62) ^ (0x5b88b62 & ~ 0xfe51ea79) | (0xfe51ea79 & ~ 0x5b88b62) | ~ (0x70db7b0c | ~ 0xfe51ea79);  /* 0x100ee0060 */
    *(uint64_t *)(frame + 0xd0) = ((v8_60 - 0x42a8c29b) - 0xe6e41fb7 madd 0xbc4e5dcf + 0xc073ced0 > 0x7a2a494f ? 1 : 0);  /* 0x100ee00a8 */
    if (((v8_60 - 0x42a8c29b) - 0xe6e41fb7 madd 0xbc4e5dcf + 0xc073ced0 > 0x7a2a494f ) goto L_100ee02f8;  /* 0x100ee00b8 */
    goto L_100ee02f4;  /* 0x100ee00b8 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x100ee00c4 */
    goto L_100ee00d8;  /* dispatch[0] */  /* 0x100ee00d4 */
    *(uint64_t *)(frame + 0x240) = ((0xfff7c3af & ~ 0xe628f616 - 0x119d6f968) madd 0xcf2c5d7b < 0x9499abb ? 1 : 0);  /* 0x100ee0138 */
    if (((0xfff7c3af & ~ 0xe628f616 - 0x119d6f968) madd 0xcf2c5d7b < 0x9499abb ) goto L_100ee014c;  /* 0x100ee0148 */
    goto L_100ee0160;  /* 0x100ee0148 */
    uint64_t t_150 = (uint64_t)_dispatch_source_cancel(0xba20bc78, a1, a2);  /* 0x100ee0150 */
    *(uint64_t *)(0xcc42355 + 0x358) = 0;  /* 0x100ee0158 */
    _objc_release(*(uint64_t *)(0xcc42355 + 0x358));  /* 0x100ee015c */
    /* 0x100ee0180: umull x9, w8, w9 */
    uint64_t t_1a4 = (uint64_t)_dispatch_source_cancel(0xba20bc78, a1, a2);  /* 0x100ee01a4 */
    *(uint64_t *)(0xcc42355 + 0x358) = 0;  /* 0x100ee01ac */
    _objc_release(*(uint64_t *)(0xcc42355 + 0x358));  /* 0x100ee01b0 */
    *(uint64_t *)(frame + 0x230) = (0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0);  /* 0x100ee01b4 */
    if ((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ) goto L_100ee0160;  /* 0x100ee01c4 */
    goto L_100ee01c8;  /* 0x100ee01c4 */
    /* 0x100ee01c8: stlrb wzr, [x22] */
    /* 0x100ee01d4: stlrb wzr, [x8] */
    /* 0x100ee01e0: stlrb wzr, [x8] */
    uint64_t v8_24c = ((0x6172202c / 0xc1d8cc58) ^ 0x34ac7547 | 0xe6f46bed madd (0x6172202c / 0xc1d8cc58) ^ 0x34ac7547 & 0xe6f46bed > 0x1f2bf090 ? 1 : 0);  /* 0x100ee024c */
    *(uint64_t *)(frame + 0x200) = v8_24c;  /* 0x100ee0250 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + v8_24c));  /* unresolved indirect jump */  /* 0x100ee0260 */
    id r_26c = objc_msgSend(*(uint64_t *)(0x58c8dd86 + 0x328), *(uint64_t *)((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) + 0x6f0));  /* 0x100ee026c */
    uint64_t v8_2b4 = (0xcc42355 & ~ 0x6001698) | (0x6001698 & ~ 0xcc42355) ^ (0xcc42355 & ~ 0xeb6460d0) | (0xeb6460d0 & ~ 0xcc42355) | ~ (0x6001698 | ~ 0xeb6460d0);  /* 0x100ee02b4 */
    id r_2dc = objc_msgSend(*(uint64_t *)(0x58c8dd86 + 0x328), *(uint64_t *)((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) + 0x6f0));  /* 0x100ee02dc */
    *(uint64_t *)(frame + 0xf0) = ((v8_2b4 * 0xc3baa78) < 0x8bf5f5fd ? 1 : 0);  /* 0x100ee02e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8897e8a1 + 0x70)) + ((v8_2b4 * 0xc3baa78) < 0x8bf5f5fd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee02f0 */
    uint64_t t_2f4 = sub_100ee03cc(r_2dc, *(uint64_t *)((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) + 0x6f0), a2, a3, a4, a5);  /* 0x100ee02f4 */
    uint64_t v8_318 = (0x58c8dd86 & ~ (0x5677f36 / 0xc8ddcd86) - (0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0)) | (0x5677f36 / 0xc8ddcd86) - (0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) & ~ 0x58c8dd86;  /* 0x100ee0318 */
    uint64_t t_338 = sub_100ee03cc(t_2f4, *(uint64_t *)((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) + 0x6f0), a2, a3, a4, a5);  /* 0x100ee0338 */
    *(uint64_t *)(frame + 0x260) = ((v8_318 ^ 0x435d295d) > 0xd9dd4184 ? 1 : 0);  /* 0x100ee0344 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8897e8a1 + 0x40)) + ((v8_318 ^ 0x435d295d) > 0xd9dd4184 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee0354 */
    _objc_autoreleasePoolPop(0, *(uint64_t *)((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) + 0x6f0), a2);  /* 0x100ee035c */
    uint64_t v9_390 = (0x503feef3 & ~ 0xb13001b3 - 0x503feef3 + 0xe10fef40) | 0x8897e8a1 | ~ 0xeb6460d0 * (0x503feef3 & ~ 0xb13001b3 - 0x503feef3 + 0xe10fef40) | 0x8897e8a1 & ~ 0xeb6460d0;  /* 0x100ee0390 */
    uint64_t v8_39c = (0x503feef3 & ~ 0xb13001b3 - 0x503feef3 + 0xe10fef40) | 0x8897e8a1 | 0xeb6460d0 madd (0x503feef3 & ~ 0xb13001b3 - 0x503feef3 + 0xe10fef40) | 0x8897e8a1 & 0xeb6460d0;  /* 0x100ee039c */
    _objc_autoreleasePoolPop(0, *(uint64_t *)((0x95f38aa5 == (0xb045b629 / 0xa12ea69c + 0x58c8dd86) - 0x0 + 0x0 ? 1 : 0) + 0x6f0), a2);  /* 0x100ee03b4 */
    *(uint64_t *)(frame + 0x1f0) = (v8_39c != 0x6232e75e ? 1 : 0);  /* 0x100ee03b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + (v8_39c != 0x6232e75e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100ee03c8 */
}
