// C / non-method helpers around 0x100c30000 (10 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100c34270..0x100c37328 (3118 insns) ----
uint64_t sub_100c34270(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1020];
    uint64_t r_5340;
    uint64_t r_5f58;
    uint64_t r_63f8;
    uint64_t r_66b8;
    uint64_t t_4c08;
    uint64_t t_4c70;
    uint64_t t_4e1c;
    uint64_t t_4f90;
    uint64_t t_5248;
    uint64_t t_5250;
    uint64_t t_5348;
    uint64_t t_5888;
    uint64_t t_58f0;
    uint64_t t_5f60;
    uint64_t t_6094;
    uint64_t t_6400;
    uint64_t t_6408;
    uint64_t t_6510;
    uint64_t t_6518;
    uint64_t v10_5598;
    uint64_t v10_55c8;
    uint64_t v10_578c;
    uint64_t v10_57dc;
    uint64_t v10_59d8;
    uint64_t v10_5fc4;
    uint64_t v10_68b0;
    uint64_t v10_68f4;
    uint64_t v10_6a38;
    uint64_t v10_6e9c;
    uint64_t v11_59cc;
    uint64_t v11_5fec;
    uint64_t v11_731c;
    uint64_t v12_5518;
    uint64_t v12_5544;
    uint64_t v12_5e44;
    uint64_t v12_5e54;
    uint64_t v12_5ff0;
    uint64_t v12_5ffc;
    uint64_t v13_6690;
    uint64_t v14_5698;
    uint64_t v14_5c68;
    uint64_t v14_5f28;
    uint64_t v14_6074;
    uint64_t v14_6298;
    uint64_t v14_64c8;
    uint64_t v15_5694;
    uint64_t v15_63c4;
    uint64_t v15_63e8;
    uint64_t v8_4c58;
    uint64_t v8_5410;
    uint64_t v8_5484;
    uint64_t v8_57e0;
    uint64_t v8_585c;
    uint64_t v8_58d8;
    uint64_t v8_5978;
    uint64_t v8_6588;
    uint64_t v8_67ac;
    uint64_t v8_6bd8;
    uint64_t v8_6e54;
    uint64_t v8_6ea8;
    uint64_t v8_6ffc;
    uint64_t v8_717c;
    uint64_t v8_729c;
    uint64_t v9_42fc;
    uint64_t v9_4d88;
    uint64_t v9_4e64;
    uint64_t v9_5ee4;
    uint64_t v9_6000;
    uint64_t v9_6d60;
    uint64_t v9_6ff0;
    uint64_t v9_7118;
    uint64_t v9_7228;
    uint64_t v9_7290;
L_100c34270:;
    *(uint64_t *)(frame + 0xc00) = 0x101d4f538;  /* 0x100c342b0 */
    uint64_t v9_42fc = (0xffffffffbbf9fc81 & ~ 0xffffffffa979d401) + 0x8548d4e6 - (0xffffffffbbf9fc81 & ~ 0xffffffffa979d401) & 0x8548d4e6 | ~ 0x1a6adb36;  /* 0x100c342fc */
    *(uint64_t *)(frame + 0xbfc) = (v9_42fc < 0xc5fe52e8 ? 1 : 0);  /* 0x100c34310 */
    *(uint64_t *)(frame + 0xbf0) = 0x101d4f548;  /* 0x100c34320 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c73840;  /* 0x100c3432c */
    *(uint64_t *)(frame + 0xbdc) = 0xdd49;  /* 0x100c3433c */
    *(uint64_t *)(frame + 0xbd0) = 0x101d4f558;  /* 0x100c34340 */
    *(uint64_t *)(frame + 0xbc0) = 0x101d4f568;  /* 0x100c3434c */
    *(uint64_t *)(frame + 0xbb0) = 0x101c73840;  /* 0x100c34350 */
    *(uint64_t *)(frame + 0xbac) = 0xdd4c;  /* 0x100c34358 */
    *(uint64_t *)(frame + 0xba0) = 0x101d4f578;  /* 0x100c3436c */
    *(uint64_t *)(frame + 0xb90) = 0x101d4f588;  /* 0x100c34370 */
    *(uint64_t *)(frame + 0xb80) = 0x101c73840;  /* 0x100c34374 */
    *(uint64_t *)(frame + 0xb7c) = 0xdd50;  /* 0x100c3437c */
    *(uint64_t *)(frame + 0xb70) = 0x101c73840;  /* 0x100c34380 */
    *(uint64_t *)(frame + 0xb6c) = 0xdd51;  /* 0x100c34388 */
    *(uint64_t *)(frame + 0xb60) = 0x101d4f598;  /* 0x100c3439c */
    *(uint64_t *)(frame + 0xb50) = 0x101d4f5a8;  /* 0x100c343a0 */
    *(uint64_t *)(frame + 0xb40) = 0x101d4f5b8;  /* 0x100c343b4 */
    *(uint64_t *)(frame + 0xb30) = 0x101d4f5c8;  /* 0x100c343b8 */
    *(uint64_t *)(frame + 0xb20) = 0x101d4f5d8;  /* 0x100c343c4 */
    *(uint64_t *)(frame + 0xb10) = 0x101c73840;  /* 0x100c343c8 */
    *(uint64_t *)(frame + 0xb0c) = 0xdd57;  /* 0x100c343d0 */
    *(uint64_t *)(frame + 0xb00) = 0x101d4f5e8;  /* 0x100c343e4 */
    *(uint64_t *)(frame + 0xaf0) = 0x101d4f5f8;  /* 0x100c343e8 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100c343ec */
    *(uint64_t *)(frame + 0xadc) = 0xdd5b;  /* 0x100c343fc */
    *(uint64_t *)(frame + 0xad0) = 0x101d4f608;  /* 0x100c34400 */
    *(uint64_t *)(frame + 0xac0) = 0x101d4f618;  /* 0x100c34414 */
    *(uint64_t *)(frame + 0xab0) = 0x101d4f628;  /* 0x100c34418 */
    *(uint64_t *)(frame + 0xaa0) = 0x101d4f638;  /* 0x100c3442c */
    *(uint64_t *)(frame + 0xa90) = 0x101d4f648;  /* 0x100c34430 */
    *(uint64_t *)(frame + 0xa80) = 0x101c73840;  /* 0x100c34444 */
    *(uint64_t *)(frame + 0xa7c) = 0xdd62;  /* 0x100c3444c */
    *(uint64_t *)(frame + 0xa70) = 0x101d4f658;  /* 0x100c34458 */
    *(uint64_t *)(frame + 0xa60) = 0x101d4f668;  /* 0x100c34464 */
    *(uint64_t *)(frame + 0xa50) = 0x101c73840;  /* 0x100c34468 */
    *(uint64_t *)(frame + 0xa4c) = 0xdd65;  /* 0x100c34470 */
    *(uint64_t *)(frame + 0xa40) = 0x101d4f678;  /* 0x100c3447c */
    *(uint64_t *)(frame + 0xa30) = 0x101d4f688;  /* 0x100c34488 */
    *(uint64_t *)(frame + 0xa20) = 0x101c73840;  /* 0x100c3448c */
    *(uint64_t *)(frame + 0xa1c) = 0xdd69;  /* 0x100c34494 */
    *(uint64_t *)(frame + 0xa10) = 0x101d4f698;  /* 0x100c344a0 */
    *(uint64_t *)(frame + 0xa00) = 0x101d4f6a8;  /* 0x100c344ac */
    *(uint64_t *)(frame + 0x9f0) = 0x101d4f6b8;  /* 0x100c344b8 */
    *(uint64_t *)(frame + 0x9e0) = 0x101d4f6c8;  /* 0x100c344c4 */
    *(uint64_t *)(frame + 0x9d0) = 0x101d4f6d8;  /* 0x100c344d0 */
    *(uint64_t *)(frame + 0x9c0) = 0x101d4f6e8;  /* 0x100c344dc */
    *(uint64_t *)(frame + 0x9b0) = 0x101d4f6f8;  /* 0x100c344e8 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c73840;  /* 0x100c344ec */
    *(uint64_t *)(frame + 0x99c) = 0xdd72;  /* 0x100c344f4 */
    *(uint64_t *)(frame + 0x990) = 0x101d4f708;  /* 0x100c34500 */
    *(uint64_t *)(frame + 0x980) = 0x101d4f718;  /* 0x100c3450c */
    *(uint64_t *)(frame + 0x970) = 0x101d4f728;  /* 0x100c34518 */
    *(uint64_t *)(frame + 0x960) = 0x101d4f738;  /* 0x100c34524 */
    *(uint64_t *)(frame + 0x950) = 0x101c73840;  /* 0x100c34528 */
    *(uint64_t *)(frame + 0x94c) = 0xdd78;  /* 0x100c34530 */
    *(uint64_t *)(frame + 0x940) = 0x101d4f748;  /* 0x100c3453c */
    *(uint64_t *)(frame + 0x930) = 0x101d4f758;  /* 0x100c34548 */
    *(uint64_t *)(frame + 0x920) = 0x101d4f768;  /* 0x100c34554 */
    *(uint64_t *)(frame + 0x910) = 0x101d4f778;  /* 0x100c34560 */
    *(uint64_t *)(frame + 0x900) = 0x101d4f788;  /* 0x100c3456c */
    *(uint64_t *)(frame + 0x8f0) = 0x101c73840;  /* 0x100c34570 */
    *(uint64_t *)(frame + 0x8ec) = 0xdd7e;  /* 0x100c34578 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d4f798;  /* 0x100c34584 */
    *(uint64_t *)(frame + 0x8d0) = 0x101d4f7a8;  /* 0x100c34590 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c73840;  /* 0x100c34594 */
    *(uint64_t *)(frame + 0x8bc) = 0xdd81;  /* 0x100c3459c */
    *(uint64_t *)(frame + 0x8b0) = 0x101d4f7b8;  /* 0x100c345a8 */
    *(uint64_t *)(frame + 0x8a0) = 0x101d4f7c8;  /* 0x100c345b4 */
    *(uint64_t *)(frame + 0x890) = 0x101c73840;  /* 0x100c345b8 */
    *(uint64_t *)(frame + 0x88c) = 0xdd85;  /* 0x100c345c0 */
    *(uint64_t *)(frame + 0x880) = 0x101c73840;  /* 0x100c345c4 */
    *(uint64_t *)(frame + 0x87c) = 0xdd86;  /* 0x100c345cc */
    *(uint64_t *)(frame + 0x870) = 0x101d4f7d8;  /* 0x100c345d8 */
    *(uint64_t *)(frame + 0x860) = 0x101d4f7e8;  /* 0x100c345e4 */
    *(uint64_t *)(frame + 0x850) = 0x101d4f7f8;  /* 0x100c345f0 */
    *(uint64_t *)(frame + 0x840) = 0x101d4f808;  /* 0x100c345fc */
    *(uint64_t *)(frame + 0x830) = 0x101c73840;  /* 0x100c34600 */
    *(uint64_t *)(frame + 0x82c) = 0xdd8c;  /* 0x100c34608 */
    *(uint64_t *)(frame + 0x820) = 0x101d4f818;  /* 0x100c34614 */
    *(uint64_t *)(frame + 0x810) = 0x101d4f828;  /* 0x100c34620 */
    *(uint64_t *)(frame + 0x800) = 0x101c73840;  /* 0x100c34624 */
    *(uint64_t *)(frame + 0x7fc) = 0xdd8f;  /* 0x100c3462c */
    *(uint64_t *)(frame + 0x7f0) = 0x101d4f838;  /* 0x100c34638 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d4f848;  /* 0x100c34644 */
    *(uint64_t *)(frame + 0x7d0) = 0x101c73840;  /* 0x100c34648 */
    *(uint64_t *)(frame + 0x7cc) = 0xdd93;  /* 0x100c34650 */
    *(uint64_t *)(frame + 0x7c0) = 0x101d4f858;  /* 0x100c3465c */
    *(uint64_t *)(frame + 0x7b0) = 0x101d4f868;  /* 0x100c34668 */
    *(uint64_t *)(frame + 0x7a0) = 0x101c73840;  /* 0x100c3466c */
    *(uint64_t *)(frame + 0x79c) = 0xdd97;  /* 0x100c34674 */
    *(uint64_t *)(frame + 0x790) = 0x101d4f878;  /* 0x100c34680 */
    *(uint64_t *)(frame + 0x780) = 0x101d4f888;  /* 0x100c3468c */
    *(uint64_t *)(frame + 0x770) = 0x101d4f898;  /* 0x100c34698 */
    *(uint64_t *)(frame + 0x760) = 0x101d4f8a8;  /* 0x100c346a4 */
    *(uint64_t *)(frame + 0x750) = 0x101c73840;  /* 0x100c346a8 */
    *(uint64_t *)(frame + 0x74c) = 0xdd9d;  /* 0x100c346b0 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100c346b4 */
    *(uint64_t *)(frame + 0x73c) = 0xdd9e;  /* 0x100c346bc */
    *(uint64_t *)(frame + 0x730) = 0x101d4f8b8;  /* 0x100c346c8 */
    *(uint64_t *)(frame + 0x720) = 0x101d4f8c8;  /* 0x100c346d4 */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100c346d8 */
    *(uint64_t *)(frame + 0x70c) = 0xddb1;  /* 0x100c346e0 */
    *(uint64_t *)(frame + 0x700) = 0x101d4f8d8;  /* 0x100c346ec */
    *(uint64_t *)(frame + 0x6f0) = 0x101d4f8e8;  /* 0x100c346f8 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100c346fc */
    *(uint64_t *)(frame + 0x6dc) = 0xdda4;  /* 0x100c34704 */
    *(uint64_t *)(frame + 0x6d0) = 0x101d4f8f8;  /* 0x100c34710 */
    *(uint64_t *)(frame + 0x6c0) = 0x101d4f908;  /* 0x100c3471c */
    *(uint64_t *)(frame + 0x6b0) = 0x101c73840;  /* 0x100c34720 */
    *(uint64_t *)(frame + 0x6ac) = 0xdda7;  /* 0x100c34728 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d4f918;  /* 0x100c34734 */
    *(uint64_t *)(frame + 0x690) = 0x101d4f928;  /* 0x100c34740 */
    *(uint64_t *)(frame + 0x680) = 0x101c73840;  /* 0x100c34744 */
    *(uint64_t *)(frame + 0x67c) = 0xddb1;  /* 0x100c34748 */
    *(uint64_t *)(frame + 0x670) = 0x101d4f938;  /* 0x100c34754 */
    *(uint64_t *)(frame + 0x660) = 0x101d4f948;  /* 0x100c34760 */
    *(uint64_t *)(frame + 0x650) = 0x101c73840;  /* 0x100c34764 */
    *(uint64_t *)(frame + 0x64c) = 0xddad;  /* 0x100c3476c */
    *(uint64_t *)(frame + 0x640) = 0x101c73840;  /* 0x100c34770 */
    *(uint64_t *)(frame + 0x63c) = 0xddae;  /* 0x100c34778 */
    *(uint64_t *)(frame + 0x630) = 0x101d4f958;  /* 0x100c34784 */
    *(uint64_t *)(frame + 0x620) = 0x101d4f968;  /* 0x100c34790 */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100c34794 */
    *(uint64_t *)(frame + 0x60c) = 0xddb7;  /* 0x100c3479c */
    *(uint64_t *)(frame + 0x600) = 0x101d4f978;  /* 0x100c347a8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d4f988;  /* 0x100c347b4 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c73840;  /* 0x100c347b8 */
    *(uint64_t *)(frame + 0x5dc) = 0xddb4;  /* 0x100c347c0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101d4f998;  /* 0x100c347cc */
    *(uint64_t *)(frame + 0x5c0) = 0x101d4f9a8;  /* 0x100c347d8 */
    *(uint64_t *)(frame + 0x5b0) = 0x101c73840;  /* 0x100c347dc */
    *(uint64_t *)(frame + 0x5ac) = 0xddb7;  /* 0x100c347e0 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d4f9b8;  /* 0x100c347f4 */
    *(uint64_t *)(frame + 0x590) = 0x101d4f9c8;  /* 0x100c347f8 */
    *(uint64_t *)(frame + 0x580) = 0x101c73840;  /* 0x100c347fc */
    *(uint64_t *)(frame + 0x57c) = 0xddba;  /* 0x100c3480c */
    *(uint64_t *)(frame + 0x570) = 0x101d4f9d8;  /* 0x100c34810 */
    *(uint64_t *)(frame + 0x560) = 0x101d4f9e8;  /* 0x100c3481c */
    *(uint64_t *)(frame + 0x550) = 0x101c73840;  /* 0x100c34820 */
    *(uint64_t *)(frame + 0x54c) = 0xddbd;  /* 0x100c34828 */
    *(uint64_t *)(frame + 0x540) = 0x101d4f9f8;  /* 0x100c3483c */
    *(uint64_t *)(frame + 0x530) = 0x101d4fa08;  /* 0x100c34840 */
    *(uint64_t *)(frame + 0x520) = 0x101c73840;  /* 0x100c34844 */
    *(uint64_t *)(frame + 0x51c) = 0xddc1;  /* 0x100c34854 */
    *(uint64_t *)(frame + 0x510) = 0x101d4fa18;  /* 0x100c34858 */
    *(uint64_t *)(frame + 0x500) = 0x101d4fa28;  /* 0x100c34864 */
    *(uint64_t *)(frame + 0x4f0) = 0x101c73840;  /* 0x100c34868 */
    *(uint64_t *)(frame + 0x4ec) = 0xdde1;  /* 0x100c34870 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c73840;  /* 0x100c34874 */
    *(uint64_t *)(frame + 0x4dc) = 0xddc5;  /* 0x100c34884 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d4fa38;  /* 0x100c34888 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d4fa48;  /* 0x100c34894 */
    *(uint64_t *)(frame + 0x4b0) = 0x101c73840;  /* 0x100c34898 */
    *(uint64_t *)(frame + 0x4ac) = 0xddde;  /* 0x100c348a0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100c348a4 */
    *(uint64_t *)(frame + 0x49c) = 0xddc9;  /* 0x100c348ac */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100c348b0 */
    *(uint64_t *)(frame + 0x48c) = 0xdddb;  /* 0x100c348b8 */
    *(uint64_t *)(frame + 0x480) = 0x101c73840;  /* 0x100c348bc */
    *(uint64_t *)(frame + 0x47c) = 0xddcb;  /* 0x100c348c4 */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100c348c8 */
    *(uint64_t *)(frame + 0x46c) = 0xddda;  /* 0x100c348d0 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100c348d4 */
    *(uint64_t *)(frame + 0x45c) = 0xddcd;  /* 0x100c348e4 */
    *(uint64_t *)(frame + 0x450) = 0x101d4fa58;  /* 0x100c348e8 */
    *(uint64_t *)(frame + 0x440) = 0x101d4fa68;  /* 0x100c348f4 */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100c348f8 */
    *(uint64_t *)(frame + 0x42c) = 0xddd7;  /* 0x100c34900 */
    *(uint64_t *)(frame + 0x41c) = 0xddd1;  /* 0x100c34908 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100c34914 */
    *(uint64_t *)(frame + 0x410) = 0x101d4fa78;  /* 0x100c34918 */
    *(uint64_t *)(frame + 0x400) = 0x101d4fa88;  /* 0x100c34924 */
    *(uint64_t *)(frame + 0x3ec) = 0xddd4;  /* 0x100c3492c */
    *(uint64_t *)(frame + 0x3e0) = 0x101d4fa98;  /* 0x100c34938 */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100c34944 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d4faa8;  /* 0x100c34948 */
    *(uint64_t *)(frame + 0x3c0) = 0x101c73840;  /* 0x100c3494c */
    *(uint64_t *)(frame + 0x3bc) = 0xddd7;  /* 0x100c34950 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d4fab8;  /* 0x100c3495c */
    *(uint64_t *)(frame + 0x3a0) = 0x101d4fac8;  /* 0x100c34968 */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100c3496c */
    *(uint64_t *)(frame + 0x38c) = 0xddda;  /* 0x100c34970 */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100c34974 */
    *(uint64_t *)(frame + 0x37c) = 0xdddb;  /* 0x100c34978 */
    *(uint64_t *)(frame + 0x370) = 0x101d4fad8;  /* 0x100c3498c */
    *(uint64_t *)(frame + 0x360) = 0x101d4fae8;  /* 0x100c34990 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100c34994 */
    *(uint64_t *)(frame + 0x34c) = 0xddde;  /* 0x100c34998 */
    *(uint64_t *)(frame + 0x340) = 0x101d4faf8;  /* 0x100c349a4 */
    *(uint64_t *)(frame + 0x330) = 0x101d4fb08;  /* 0x100c349b0 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100c349b4 */
    *(uint64_t *)(frame + 0x31c) = 0xdde1;  /* 0x100c349b8 */
    *(uint64_t *)(frame + 0x310) = 0x101d4fb18;  /* 0x100c349c4 */
    *(uint64_t *)(frame + 0x300) = 0x101d4fb28;  /* 0x100c349d0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100c349d4 */
    *(uint64_t *)(frame + 0x2ec) = 0xdd47;  /* 0x100c349dc */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100c349e0 */
    *(uint64_t *)(frame + 0x2dc) = 0xdd4a;  /* 0x100c349e8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100c349ec */
    *(uint64_t *)(frame + 0x2cc) = 0xdd4d;  /* 0x100c349f4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100c349f8 */
    *(uint64_t *)(frame + 0x2bc) = 0xdd52;  /* 0x100c34a00 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100c34a04 */
    *(uint64_t *)(frame + 0x2ac) = 0xdd55;  /* 0x100c34a0c */
    *(uint64_t *)(frame + 0x2a0) = 0x101c73840;  /* 0x100c34a10 */
    *(uint64_t *)(frame + 0x29c) = 0xdd58;  /* 0x100c34a18 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100c34a1c */
    *(uint64_t *)(frame + 0x28c) = 0xdd5d;  /* 0x100c34a24 */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100c34a28 */
    *(uint64_t *)(frame + 0x27c) = 0xdd60;  /* 0x100c34a30 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100c34a34 */
    *(uint64_t *)(frame + 0x26c) = 0xdd63;  /* 0x100c34a3c */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100c34a40 */
    *(uint64_t *)(frame + 0x25c) = 0xdd66;  /* 0x100c34a48 */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100c34a4c */
    *(uint64_t *)(frame + 0x24c) = 0xdd6a;  /* 0x100c34a54 */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100c34a58 */
    *(uint64_t *)(frame + 0x23c) = 0xdd6d;  /* 0x100c34a60 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100c34a64 */
    *(uint64_t *)(frame + 0x22c) = 0xdd70;  /* 0x100c34a6c */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100c34a70 */
    *(uint64_t *)(frame + 0x21c) = 0xdd73;  /* 0x100c34a78 */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100c34a7c */
    *(uint64_t *)(frame + 0x20c) = 0xdd76;  /* 0x100c34a84 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100c34a88 */
    *(uint64_t *)(frame + 0x1fc) = 0xdd79;  /* 0x100c34a90 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100c34a94 */
    *(uint64_t *)(frame + 0x1ec) = 0xdd7c;  /* 0x100c34a9c */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100c34aa0 */
    *(uint64_t *)(frame + 0x1dc) = 0xdd7f;  /* 0x100c34aa8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100c34aac */
    *(uint64_t *)(frame + 0x1cc) = 0xdd82;  /* 0x100c34ab4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100c34ab8 */
    *(uint64_t *)(frame + 0x1bc) = 0xdd87;  /* 0x100c34ac0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100c34ac4 */
    *(uint64_t *)(frame + 0x1ac) = 0xdd8a;  /* 0x100c34acc */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100c34ad0 */
    *(uint64_t *)(frame + 0x19c) = 0xdd8d;  /* 0x100c34ad8 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100c34adc */
    *(uint64_t *)(frame + 0x18c) = 0xdd91;  /* 0x100c34ae4 */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100c34ae8 */
    *(uint64_t *)(frame + 0x17c) = 0xdd94;  /* 0x100c34af0 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100c34af4 */
    *(uint64_t *)(frame + 0x16c) = 0xdd98;  /* 0x100c34afc */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100c34b00 */
    *(uint64_t *)(frame + 0x15c) = 0xdd9b;  /* 0x100c34b08 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100c34b0c */
    *(uint64_t *)(frame + 0x14c) = 0xdd9f;  /* 0x100c34b14 */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100c34b18 */
    *(uint64_t *)(frame + 0x13c) = 0xdda2;  /* 0x100c34b20 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100c34b24 */
    *(uint64_t *)(frame + 0x12c) = 0xdda5;  /* 0x100c34b2c */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100c34b30 */
    *(uint64_t *)(frame + 0x11c) = 0xdda8;  /* 0x100c34b38 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100c34b3c */
    *(uint64_t *)(frame + 0x10c) = 0xddab;  /* 0x100c34b44 */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100c34b48 */
    *(uint64_t *)(frame + 0xfc) = 0xddaf;  /* 0x100c34b50 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100c34b54 */
    *(uint64_t *)(frame + 0xec) = 0xddb2;  /* 0x100c34b5c */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100c34b60 */
    *(uint64_t *)(frame + 0xdc) = 0xddb5;  /* 0x100c34b68 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100c34b6c */
    *(uint64_t *)(frame + 0xcc) = 0xddb8;  /* 0x100c34b74 */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100c34b78 */
    *(uint64_t *)(frame + 0xbc) = 0xddbb;  /* 0x100c34b80 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100c34b84 */
    *(uint64_t *)(frame + 0xac) = 0xddbe;  /* 0x100c34b8c */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100c34b90 */
    *(uint64_t *)(frame + 0x9c) = 0xddc2;  /* 0x100c34b98 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100c34b9c */
    *(uint64_t *)(frame + 0x8c) = 0xddc6;  /* 0x100c34ba4 */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100c34ba8 */
    *(uint64_t *)(frame + 0x7c) = 0xddce;  /* 0x100c34bb0 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100c34bb4 */
    *(uint64_t *)(frame + 0x6c) = 0xddd2;  /* 0x100c34bbc */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100c34bc0 */
    *(uint64_t *)(frame + 0x5c) = 0xddd5;  /* 0x100c34bc8 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100c34bcc */
    *(uint64_t *)(frame + 0x4c) = 0xddd8;  /* 0x100c34bd4 */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100c34bd8 */
    *(uint64_t *)(frame + 0x3c) = 0xdddc;  /* 0x100c34be0 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100c34be4 */
    *(uint64_t *)(frame + 0x2c) = 0xdddf;  /* 0x100c34bec */
    *(uint64_t *)(frame + 0x20) = 0x101c73840;  /* 0x100c34bf0 */
    *(uint64_t *)(frame + 0x1c) = 0xdde2;  /* 0x100c34bf8 */
    if ((v9_42fc < 0xc5fe52e8 ) goto L_100c34c04;  /* 0x100c34c00 */
    goto L_100c34c14;  /* 0x100c34c00 */
    uint64_t t_4c08 = (uint64_t)_objc_retain(a1);  /* 0x100c34c08 */
    _objc_retain(a2);  /* 0x100c34c10 */
    /* 0x100c34c4c: umull x8, w8, w9 */
    uint64_t v8_4c58 = (0xf5cdfea3 & ~ 0x1e478015) | ~ (0xf5cdfea3 | ~ 0x1e478015) >> 0x3f & ~ (0x7dc2589a ^ (0xf5cdfea3 & ~ 0x1e478015) | ~ (0xf5cdfea3 | ~ 0x1e478015) >> 0x3f);  /* 0x100c34c58 */
    uint64_t t_4c70 = (uint64_t)_objc_retain(a1);  /* 0x100c34c70 */
    _objc_retain(a2);  /* 0x100c34c78 */
    *(uint64_t *)(frame + 0xbec) = (v8_4c58 > 0x265fb84e ? 1 : 0);  /* 0x100c34c7c */
    if ((v8_4c58 > 0x265fb84e ) goto L_100c34c14;  /* 0x100c34c8c */
    goto L_100c34c90;  /* 0x100c34c8c */
    *(uint64_t *)(frame + 0xbcc) = 0x0;  /* 0x100c34cd0 */
    goto L_100c34ce4;  /* dispatch[0] */  /* 0x100c34ce0 */
    /* 0x100c34d0c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xbbc) = ((0x45bd9df3 | ~ 0x0 + 0x0) + 0x1 > 0x1e4e7955 ? 1 : 0);  /* 0x100c34d34 */
    if (((0x45bd9df3 | ~ 0x0 + 0x0) + 0x1 > 0x1e4e7955 ) goto L_100c34ce4;  /* 0x100c34d44 */
    goto L_100c34d48;  /* 0x100c34d44 */
    uint64_t v9_4d88 = (0xad06ef9d & ~ 0xc686b8e5) | (0xc686b8e5 & ~ 0xad06ef9d) + 0xff36be91 - (0xad06ef9d & ~ 0xc686b8e5) | (0xc686b8e5 & ~ 0xad06ef9d) & 0xff36be91;  /* 0x100c34d88 */
    /* 0x100c34d94: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xb9c) = (0xd76df475 > (v9_4d88 - 0x0 + 0x0) ? 1 : 0);  /* 0x100c34db4 */
    *(uint64_t *)(frame + 0xb8c) = ((0x9f1fa0ed & ~ 0xb5f7b924 - 0xca07bab6) != 0x2978daa7 ? 1 : 0);  /* 0x100c34e04 */
    if (((0x9f1fa0ed & ~ 0xb5f7b924 - 0xca07bab6) != 0x2978daa7 ) goto L_100c34e18;  /* 0x100c34e14 */
    goto L_100c34dd8;  /* 0x100c34e14 */
    uint64_t t_4e1c = sub_100a203e4(*(uint64_t *)(a0 + 0x20), a2, a2, a3, a4, a5);  /* 0x100c34e1c */
    uint64_t v9_4e64 = (0x41697ecb & ~ 0x907a54ae - 0x41697ecb + 0xd1132a65) | 0xddd6e7f8 & ~ 0xc501cc5c - (0xc501cc5c & ~ (0x41697ecb & ~ 0x907a54ae - 0x41697ecb + 0xd1132a65) | 0xddd6e7f8);  /* 0x100c34e64 */
    *(uint64_t *)(frame + 0xb5c) = ((v9_4e64 ^ 0xfebea7e3) < 0xf56e7a67 ? 1 : 0);  /* 0x100c34e84 */
    if (((v9_4e64 ^ 0xfebea7e3) < 0xf56e7a67 ) goto L_100c371f8;  /* 0x100c34e94 */
    goto L_100c371f8;  /* 0x100c34e94 */
    /* 0x100c34ec8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x30c) = 0x0;  /* 0x100c34eec */
    goto L_100c34f00;  /* dispatch[0] */  /* 0x100c34efc */
    _objc_release(a2);  /* 0x100c34f04 */
    _objc_release(a1);  /* 0x100c34f0c */
    /* 0x100c34f2c: umull x8, w8, w9 */
    _objc_release(a2);  /* 0x100c34f6c */
    _objc_release(a1);  /* 0x100c34f74 */
    *(uint64_t *)(frame + 0x2fc) = 0x0;  /* 0x100c34f78 */
    goto L_100c34f10;  /* dispatch[0] */  /* 0x100c34f88 */
    uint64_t t_4f90 = (uint64_t)__Unwind_Resume((v8_4c58 > 0x265fb84e ? 1 : 0), a2, a2);  /* 0x100c34f90 */
    *(uint64_t *)(frame + 0x91c) = (t_4f90 == 0xc8 ? 1 : 0);  /* 0x100c34f9c */
    if ((t_4f90 == 0xc8 ) goto L_100c34fb0;  /* 0x100c34fac */
    goto L_100c3680c;  /* 0x100c34fac */
    *(uint64_t *)(frame + 0x90c) = 0x0;  /* 0x100c35008 */
    goto L_100c3501c;  /* dispatch[0] */  /* 0x100c35018 */
    *(uint64_t *)(frame + 0x8fc) = 0x0;  /* 0x100c35064 */
    goto L_100c35078;  /* dispatch[0] */  /* 0x100c35074 */
    /* 0x100c35094: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8dc) = ((0x14d7aac2 & ~ 0x1b4ec061) | ~ (0x14d7aac2 | ~ 0x1b4ec061) > 0xc4da460b ? 1 : 0);  /* 0x100c350cc */
    if (((0x14d7aac2 & ~ 0x1b4ec061) | ~ (0x14d7aac2 | ~ 0x1b4ec061) > 0xc4da460b ) goto L_100c350e0;  /* 0x100c350dc */
    goto L_100c350e0;  /* 0x100c350dc */
    /* 0x100c35108: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8cc) = 0x0;  /* 0x100c35130 */
    goto L_100c35144;  /* dispatch[0] */  /* 0x100c35140 */
    *(uint64_t *)(frame + 0x8ac) = 0x0;  /* 0x100c351ec */
    /* 0x100c3521c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x89c) = 0x0;  /* 0x100c3522c */
    goto L_100c35240;  /* dispatch[0] */  /* 0x100c3523c */
    uint64_t t_5248 = sub_100a136f4(0x1018e4e57, 0x81, a2, a3, a4, a5);  /* 0x100c35248 */
    uint64_t t_5250 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5248);  /* 0x100c35250 */
    *(uint64_t *)(frame + 0x86c) = ((0x190205760 & ~ 0x32c07800 - 0x3330086c0) == 0xb29016ec ? 1 : 0);  /* 0x100c352bc */
    *(uint64_t *)(frame + 0x85c) = ((0x67ae60b93ffff7ff & ~ 0x67ae60b93f7606ea) | 0xc8acae7 < 0xbf394a56 ? 1 : 0);  /* 0x100c3531c */
    if (((0x67ae60b93ffff7ff & ~ 0x67ae60b93f7606ea) | 0xc8acae7 < 0xbf394a56 ) goto L_100c35330;  /* 0x100c3532c */
    goto L_100c352e0;  /* 0x100c3532c */
    id r_5340 = objc_msgSend(0x1e478015, x26);  /* 0x100c35340 */
    uint64_t t_5348 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5340);  /* 0x100c35348 */
    *(uint64_t *)(frame + 0x0) = t_5348;  /* 0x100c3534c */
    /* 0x100c353a0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x84c) = 0x0;  /* 0x100c353b8 */
    goto L_100c369fc;  /* dispatch[0] */  /* 0x100c353c8 */
    goto L_100c36934;  /* 0x100c353d0 */
L_100c353d4:;
    uint64_t v8_5410 = (0xc88263e0 & ~ 0xee4db2ee) | (0xee4db2ee & ~ 0xc88263e0) ^ (0xc88263e0 & ~ 0x742daf4d) | (0x742daf4d & ~ 0xc88263e0) | 0x34c59095;  /* 0x100c35410 */
    *(uint64_t *)(frame + 0xb2c) = ((v8_5410 ^ 0xc4894319) < 0xa23800d1 ? 1 : 0);  /* 0x100c35430 */
    if (((v8_5410 ^ 0xc4894319) < 0xa23800d1 ) goto L_100c36dfc;  /* 0x100c35440 */
    goto L_100c36dfc;  /* 0x100c35440 */
    _objc_release(a1);  /* 0x100c35448 */
    /* 0x100c35480: umull x8, w8, w9 */
    uint64_t v8_5484 = (0x5f9dfddf | ~ 0x8fbbcf73 + 0x8fbbcf73) + 0x1 & ~ 0x0 << 0x1 - (0x5f9dfddf | ~ 0x8fbbcf73 + 0x8fbbcf73) + 0x1 ^ 0x0 >> 0x3e;  /* 0x100c35484 */
    _objc_release(a1);  /* 0x100c354ac */
    *(uint64_t *)(frame + 0x52c) = ((v8_5484 | ~ a2) & ~ (v8_5484 & a2) > 0x1af21c76 ? 1 : 0);  /* 0x100c354b0 */
    if (((v8_5484 | ~ a2) & ~ (v8_5484 & a2) > 0x1af21c76 ) goto L_100c354c4;  /* 0x100c354c0 */
    goto L_100c3544c;  /* 0x100c354c0 */
    return 0;  /* 0x100c354e0 */
    _objc_release(((v8_5484 | ~ a2) & ~ (v8_5484 & a2) > 0x1af21c76 ? 1 : 0));  /* 0x100c354e8 */
    _objc_release(((v8_5484 | ~ a2) & ~ (v8_5484 & a2) > 0x1af21c76 ? 1 : 0));  /* 0x100c354f0 */
    *(uint64_t *)(frame + 0xf4c) = 0;  /* 0x100c354f4 */
    goto *(0x800817f500c34e98);  /* unresolved indirect jump */  /* 0x100c35504 */
    uint64_t v12_5518 = (*(uint32_t *)(0xc88263e0 + 0x3e0)) | (*(uint32_t *)((0xc88263e0 & ~ 0xee4db2ee) + 0x3e4)) & ~ (*(uint32_t *)(0xc88263e0 + 0x3e0)) ^ (*(uint32_t *)((0xc88263e0 & ~ 0xee4db2ee) + 0x3e4));  /* 0x100c35518 */
    uint64_t v12_5544 = ((v12_5518 - 0x1af21c76) & ~ 0x800817f500c34e98 - (0x800817f500c34e98 & ~ (v12_5518 - 0x1af21c76)) & 0xc4a10f59 < 0x12b21bd6 ? 1 : 0);  /* 0x100c35544 */
    *(uint64_t *)(frame + 0x130c) = v12_5544;  /* 0x100c35548 */
    goto *(dispatch_101d4f8e8[v12_5544]);  /* table 101d4f8e8, 64 entries; first: 0x100c3555c, 0x100c35508, 0x100c372cc, 0x100c372cc, 0x100c372cc, 0x100c3702c ... */  /* 0x100c35558 */
    uint64_t v10_5598 = (0x79dc8570 & ~ 0xd532ed6a) | (0xd532ed6a & ~ 0x79dc8570) & 0xbf9ce413 + (0x79dc8570 & ~ 0xd532ed6a) | (0xd532ed6a & ~ 0x79dc8570) | 0xbf9ce413;  /* 0x100c35598 */
    uint64_t v10_55c8 = (v10_5598 & ~ 0xb7e29ed1) | ~ (v10_5598 | ~ 0xb7e29ed1) + (0x955112b0 & ~ (v10_5598 & ~ 0xb7e29ed1) | ~ (v10_5598 | ~ 0xb7e29ed1) - 0x955112b0);  /* 0x100c355c8 */
    *(uint64_t *)(frame + 0x12ec) = (v10_55c8 != 0xe2e04b55 ? 1 : 0);  /* 0x100c355dc */
    if ((v10_55c8 != 0xe2e04b55 ) goto L_100c372cc;  /* 0x100c355ec */
    goto L_100c372cc;  /* 0x100c355ec */
    /* 0x100c35630: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x15ac) = ((0x729df0b4 / 0xa1df01fd) >> 0x1 >> 0x3c | 0xb91ea2a8 == 0xa196b353 ? 1 : 0);  /* 0x100c35654 */
    /* 0x100c35674: eon w14, w14, w15 */
    uint64_t v15_5694 = (0x254ce646 | ~ 0x923da9a9) & ~ 0x9018a029 + 0xc02039e7 - (0xc02039e7 & ~ (0x254ce646 | ~ 0x923da9a9) & ~ 0x9018a029) ^ 0x280c7df4;  /* 0x100c35694 */
    uint64_t v14_5698 = (0x254ce646 | ~ 0x923da9a9) & ~ 0x9018a029 + 0xc02039e7 - (0xc02039e7 & ~ (0x254ce646 | ~ 0x923da9a9) & ~ 0x9018a029) & ~ 0x280c7df4;  /* 0x100c35698 */
    *(uint64_t *)(frame + 0x159c) = ((v14_5698 << 0x1) - v15_5694 > 0x4f8ed590 ? 1 : 0);  /* 0x100c356ac */
    if (((v14_5698 << 0x1) - v15_5694 > 0x4f8ed590 ) goto L_100c356c0;  /* 0x100c356bc */
    goto L_100c35668;  /* 0x100c356bc */
    [a2 statusCode:t_5250];  /* 0x100c356c4 */
    *(uint64_t *)(frame + 0x158c) = ((0x26b46f00 | ~ (0x11db7b08b | ~ 0x1c9472a4)) + 0x2a5bceb1 > 0xa7900112 ? 1 : 0);  /* 0x100c35724 */
    if (((0x26b46f00 | ~ (0x11db7b08b | ~ 0x1c9472a4)) + 0x2a5bceb1 > 0xa7900112 ) goto L_100c35738;  /* 0x100c35734 */
    goto L_100c35738;  /* 0x100c35734 */
    /* 0x100c35754: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x157c) = ((0xfaec9f73 / 0xd55e1444) >> 0x3e + 0x6fd61635 - 0x80be795a - 0x6fd61635 + 0x2ab4a4ac < 0x819ae33f ? 1 : 0);  /* 0x100c35784 */
    uint64_t v10_578c = dispatch_table_101d4f738[((0xfaec9f73 / 0xd55e1444) >> 0x3e + 0x6fd61635 - 0x80be795a - 0x6fd61635 + 0x2ab4a4ac < 0x819ae33f ? 1 : 0)];  /* 0x100c3578c */
    goto *(v10_578c);  /* unresolved indirect jump */  /* 0x100c35794 */
    uint64_t v10_57dc = (0xcff608ec & ~ (0xffffffdf & ~ 0x2c22006) * 0xb099067d) | (0xffffffdf & ~ 0x2c22006) * 0xb099067d & ~ 0xcff608ec ^ 0xbdda0b42;  /* 0x100c357dc */
    uint64_t v8_57e0 = (0xcff608ec & ~ (0xffffffdf & ~ 0x2c22006) * 0xb099067d) | (0xffffffdf & ~ 0x2c22006) * 0xb099067d & ~ 0xcff608ec | 0xbdda0b42;  /* 0x100c357e0 */
    *(uint64_t *)(frame + 0x155c) = ((v8_57e0 & ~ v10_57dc) < 0xd2a3cc7 ? 1 : 0);  /* 0x100c357f8 */
    *(uint64_t *)(frame + 0x154c) = 0x1;  /* 0x100c35800 */
    goto *(0x800817f500c34f94);  /* unresolved indirect jump */  /* 0x100c35810 */
    uint64_t v8_585c = (0x595f6245 & ~ 0x152653c) - (0x152653c & ~ 0x595f6245) & 0x1d101a93 + 0x65604823 & ~ (0x595f6245 & ~ 0x152653c) - (0x152653c & ~ 0x595f6245) & 0x1d101a93 + 0x65604823 ^ 0xb98cdd7b;  /* 0x100c3585c */
    *(uint64_t *)(frame + 0x118c) = (v8_585c > 0xe3315abf ? 1 : 0);  /* 0x100c35870 */
    if ((v8_585c > 0xe3315abf ) goto L_100c35884;  /* 0x100c35880 */
    goto L_100c35894;  /* 0x100c35880 */
    uint64_t t_5888 = (uint64_t)_dispatch_semaphore_signal(((v8_5484 | ~ a2) & ~ (v8_5484 & a2) > 0x1af21c76 ? 1 : 0), @selector(statusCode), t_5250);  /* 0x100c35888 */
    _objc_release(a2);  /* 0x100c35890 */
    /* 0x100c358b0: umull x8, w8, w9 */
    uint64_t v8_58d8 = (0x4179de1 & (0x694a0830 / 0xbce8e9e5) >> 0x3b | 0xdbab27ce) | (0x694a0830 / 0xbce8e9e5) >> 0x3b ^ 0x2454d831 & ~ 0x4179de1;  /* 0x100c358d8 */
    uint64_t t_58f0 = (uint64_t)_dispatch_semaphore_signal(((v8_5484 | ~ a2) & ~ (v8_5484 & a2) > 0x1af21c76 ? 1 : 0), @selector(statusCode), t_5250);  /* 0x100c358f0 */
    _objc_release(a2);  /* 0x100c358f8 */
    *(uint64_t *)(frame + 0x117c) = (v8_58d8 > 0xcea11386 ? 1 : 0);  /* 0x100c358fc */
    if ((v8_58d8 > 0xcea11386 ) goto L_100c35894;  /* 0x100c3590c */
    goto L_100c35910;  /* 0x100c3590c */
    *(uint64_t *)(frame + 0x115c) = ((0xff5c8afa0492a280 & ~ 0xe2bfcf2e) - (0xe2bfcf2e & ~ 0xff5c8afa0492a280) | 0x65d6e149 > 0xdded6e30 ? 1 : 0);  /* 0x100c35970 */
    uint64_t v8_5978 = dispatch_table_101d4f9f8[((0xff5c8afa0492a280 & ~ 0xe2bfcf2e) - (0xe2bfcf2e & ~ 0xff5c8afa0492a280) | 0x65d6e149 > 0xdded6e30 ? 1 : 0)];  /* 0x100c35978 */
    goto *(v8_5978);  /* unresolved indirect jump */  /* 0x100c35980 */
    uint64_t v11_59cc = (0xd5972fac | ~ 0xaa5000ae) & ~ (0xd5972fac & ~ 0xaa5000ae) & ~ 0x868e3db5 * (0xd5972fac | ~ 0xaa5000ae) & ~ (0xd5972fac & ~ 0xaa5000ae) & 0x868e3db5;  /* 0x100c359cc */
    uint64_t v10_59d8 = (0x868e3db5 | ~ (0xd5972fac | ~ 0xaa5000ae) & ~ (0xd5972fac & ~ 0xaa5000ae)) madd (0x868e3db5 & ~ (0xd5972fac | ~ 0xaa5000ae) & ~ (0xd5972fac & ~ 0xaa5000ae));  /* 0x100c359d8 */
    /* 0x100c359e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x124c) = ((v10_59d8 >> 0x1) >> 0x3b == 0x954f1a6c ? 1 : 0);  /* 0x100c35a00 */
    if (((v10_59d8 >> 0x1) >> 0x3b == 0x954f1a6c ) goto L_100c35a14;  /* 0x100c35a10 */
    goto L_100c35a1c;  /* 0x100c35a10 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xb7cb57b + 0x50)) + 0x8)) + 0x18) = 0;  /* 0x100c35a18 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xb7cb57b + 0x50)) + 0x8)) + 0x18) = 0;  /* 0x100c35a78 */
    *(uint64_t *)(frame + 0x123c) = 0x1;  /* 0x100c35a7c */
    goto L_100c36c9c;  /* dispatch[1] */  /* 0x100c35a8c */
    *(uint64_t *)(frame + 0x16bc) = 0x1;  /* 0x100c35af0 */
    goto L_100c35b04;  /* dispatch[1] */  /* 0x100c35b00 */
    /* 0x100c35b20: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x16ac) = 0x0;  /* 0x100c35b54 */
    goto L_100c35b68;  /* dispatch[0] */  /* 0x100c35b64 */
    /* 0x100c35b98: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x168c) = 0x1;  /* 0x100c35bb0 */
    goto L_100c36a84;  /* dispatch[1] */  /* 0x100c35bc0 */
    /* 0x100c35c10: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x112c) = ((0x7c74f5e4 | ~ 0x7409651c) ^ 0xa102970b + 0x3d4b7a4a >> 0x39 > 0xd18ad30d ? 1 : 0);  /* 0x100c35c28 */
    /* 0x100c35c58: umull x14, w14, w12 */
    uint64_t v14_5c68 = (0xc8351440 | ~ 0x8249093f + 0x8249093f) + 0x1 >> 0x3f ^ 0x136969ea + (0xc8351440 | ~ 0x8249093f + 0x8249093f) + 0x1 >> 0x3f & 0x136969ea;  /* 0x100c35c68 */
    *(uint64_t *)(frame + 0x111c) = ((v14_5c68 + (0xe2df8902 | ~ v14_5c68)) + 0x1 < 0x33671bf4 ? 1 : 0);  /* 0x100c35c80 */
    if (((v14_5c68 + (0xe2df8902 | ~ v14_5c68)) + 0x1 < 0x33671bf4 ) goto L_100c34e98;  /* 0x100c35c90 */
    goto L_100c35c44;  /* 0x100c35c90 */
    *(uint64_t *)(frame + 0x175c) = 0x136969ea;  /* 0x100c35c94 */
    goto *(dispatch_101d4f5b8[0x136969ea]);  /* table 101d4f5b8, 64 entries; first: 0x100c35ca8, 0x100c353d4, 0x100c36dfc, 0x100c36dfc, 0x100c36dfc, 0x100c36e60 ... */  /* 0x100c35ca4 */
    *(uint64_t *)(frame + 0x128c) = 0x0;  /* 0x100c35d00 */
    goto L_100c370c0;  /* dispatch[0] */  /* 0x100c35d10 */
    *(uint64_t *)(frame + 0x10ec) = ((0xeb5ef711 | ~ 0x405e77a381707d24 + 0x405e77a423c2e23c) | 0x1b983f96 < 0x79a23e1e ? 1 : 0);  /* 0x100c35d6c */
    *(uint64_t *)(frame + 0x10dc) = 0x1;  /* 0x100c35db8 */
    goto L_100c35dcc;  /* dispatch[1] */  /* 0x100c35dc8 */
    /* 0x100c35e00: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xf5c) = 0x1;  /* 0x100c35e20 */
    goto L_100c354ec;  /* dispatch[1] */  /* 0x100c35e30 */
    uint64_t v12_5e44 = (*(uint32_t *)(0x59a8461f + 0x3e0)) | (*(uint32_t *)(0x9354ec + 0x3e4)) & ~ (*(uint32_t *)(0x59a8461f + 0x3e0)) ^ (*(uint32_t *)(0x9354ec + 0x3e4));  /* 0x100c35e44 */
    uint64_t v12_5e54 = (v12_5e44 - 0x101d4faf8) & ~ dispatch_table_101d4faf8[0x1] - (dispatch_table_101d4faf8[0x1] & ~ (v12_5e44 - 0x101d4faf8));  /* 0x100c35e54 */
    *(uint64_t *)(frame + 0x130c) = ((v12_5e54 & 0xc4a10f59) < 0x12b21bd6 ? 1 : 0);  /* 0x100c35e74 */
    if (((v12_5e54 & 0xc4a10f59) < 0x12b21bd6 ) goto L_100c35508;  /* 0x100c35e84 */
    goto L_100c3555c;  /* 0x100c35e84 */
    uint64_t v9_5ee4 = ((0x91d5b8a876d3f431 & ~ 0xbbc6cf8f) & 0x3ff03ff | 0x489c05c5 | (0x91d5b8a876d3f431 & ~ 0xbbc6cf8f) & ~ 0x62bd867b > 0xed383369 ? 1 : 0);  /* 0x100c35ee4 */
    *(uint64_t *)(frame + 0x13dc) = v9_5ee4;  /* 0x100c35ee8 */
    uint64_t v14_5f28 = (0xf1e89a39 / 0x73300266) + 0xb4caa8ac | 0x16809ca1 & ~ 0xf772069f | ~ (0xf1e89a39 / 0x73300266) + 0xb4caa8ac | 0x16809ca1 | ~ 0xf772069f;  /* 0x100c35f28 */
    *(uint64_t *)(frame + 0x13cc) = (v14_5f28 > 0x8963cc82 ? 1 : 0);  /* 0x100c35f34 */
    if ((v14_5f28 > 0x8963cc82 ) goto L_100c35f0c;  /* 0x100c35f44 */
    goto L_100c35f48;  /* 0x100c35f44 */
    *(uint64_t *)(frame + 0xc28) = 0x959af02f;  /* 0x100c35f50 */
    id r_5f58 = objc_msgSend((v8_58d8 > 0xcea11386 ? 1 : 0), x26);  /* 0x100c35f58 */
    uint64_t t_5f60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5f58);  /* 0x100c35f60 */
    uint64_t v10_5fc4 = (0x2f2401ca1afab81c | ~ 0xb9376c29) & ~ (0x2f2401ca1afab81c & ~ 0xb9376c29) & 0x8e9a5e21 | (0x2f2401ca1afab81c | ~ 0xb9376c29) & ~ (0x2f2401ca1afab81c & ~ 0xb9376c29) & ~ 0x8e9a5e21;  /* 0x100c35fc4 */
    uint64_t v11_5fec = (v10_5fc4 ^ 0xad604eec) | ~ (0x2f2401ca1afab81c | ~ 0xb9376c29) & ~ (0x2f2401ca1afab81c & ~ 0xb9376c29) | ~ 0x23fa10cd & ~ 0x3f4724cc;  /* 0x100c35fec */
    uint64_t v12_5ff0 = (v10_5fc4 ^ 0xad604eec) | ~ (0x2f2401ca1afab81c | ~ 0xb9376c29) & ~ (0x2f2401ca1afab81c & ~ 0xb9376c29) | ~ 0x23fa10cd | ~ 0x3f4724cc;  /* 0x100c35ff0 */
    uint64_t v12_5ffc = (v10_5fc4 ^ 0xad604eec) | ~ (0x2f2401ca1afab81c | ~ 0xb9376c29) & ~ (0x2f2401ca1afab81c & ~ 0xb9376c29) | ~ 0x23fa10cd & 0x3f4724cc;  /* 0x100c35ffc */
    uint64_t v9_6000 = (v10_5fc4 ^ 0xad604eec) | ~ (0x2f2401ca1afab81c | ~ 0xb9376c29) & ~ (0x2f2401ca1afab81c & ~ 0xb9376c29) | ~ 0x23fa10cd | 0x3f4724cc;  /* 0x100c36000 */
    *(uint64_t *)(frame + 0x13ac) = ((v9_6000 madd v12_5ffc) > 0x58daf6f3 ? 1 : 0);  /* 0x100c36018 */
    /* 0x100c36058: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x139c) = ((0x6be2d6aa | ~ 0xea5c8818 + 0xea5c8818) + 0x1 & 0xecfbcce0 >> 0x3 >> 0x37 - 0x4b692bd6 > 0x5b1a80f7 ? 1 : 0);  /* 0x100c3606c */
    uint64_t v14_6074 = dispatch_table_101d4f888[((0x6be2d6aa | ~ 0xea5c8818 + 0xea5c8818) + 0x1 & 0xecfbcce0 >> 0x3 >> 0x37 - 0x4b692bd6 > 0x5b1a80f7 ? 1 : 0)];  /* 0x100c36074 */
    goto *(v14_6074);  /* unresolved indirect jump */  /* 0x100c3607c */
    uint64_t t_6094 = sub_100b51664(a1, t_5348, x27, *(uint64_t *)(frame + 0xc18), t_5f60, a5);  /* 0x100c36094 */
    *(uint64_t *)(frame + 0x138c) = 0x1;  /* 0x100c3610c */
    goto L_100c3614c;  /* dispatch[1] */  /* 0x100c36124 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xb7cb57b + 0x50)) + 0x8)) + 0x18) = t_6094;  /* 0x100c36130 */
    _objc_release(t_5f60);  /* 0x100c36138 */
    _objc_release(x26);  /* 0x100c36140 */
    _objc_release(0x4008000000000229);  /* 0x100c36148 */
    /* 0x100c36174: umull x8, w8, w9 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)(0xb7cb57b + 0x50)) + 0x8)) + 0x18) = t_6094;  /* 0x100c361a0 */
    _objc_release(t_5f60);  /* 0x100c361a8 */
    _objc_release(x26);  /* 0x100c361b0 */
    _objc_release(0x4008000000000229);  /* 0x100c361b8 */
    *(uint64_t *)(frame + 0x137c) = 0x0;  /* 0x100c361bc */
    goto L_100c361d0;  /* dispatch[0] */  /* 0x100c361cc */
    _objc_release(*(uint64_t *)(frame + 0xc30));  /* 0x100c361d4 */
    *(uint64_t *)(frame + 0x134c) = 0x1;  /* 0x100c36234 */
    /* 0x100c3627c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x133c) = ((0xbe7ca55b & ~ 0x8cb493f6) << 0x1 - 0x32c836ad + 0xaba9a32e >> 0x3c | 0x57078342 < 0x44175e23 ? 1 : 0);  /* 0x100c36290 */
    uint64_t v14_6298 = dispatch_table_101d4f8c8[((0xbe7ca55b & ~ 0x8cb493f6) << 0x1 - 0x32c836ad + 0xaba9a32e >> 0x3c | 0x57078342 < 0x44175e23 ? 1 : 0)];  /* 0x100c36298 */
    goto *(v14_6298);  /* unresolved indirect jump */  /* 0x100c362a0 */
    /* 0x100c362e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x102c) = ((0xf5a7f447 & ~ 0xe0ce65e0) >> 0x3d & 0xfffffffd * 0xafd22f10 != 0x61e8cbf1 ? 1 : 0);  /* 0x100c36308 */
    if (((0xf5a7f447 & ~ 0xe0ce65e0) >> 0x3d & 0xfffffffd * 0xafd22f10 != 0x61e8cbf1 ) goto L_100c37264;  /* 0x100c36318 */
    goto L_100c3725c;  /* 0x100c36318 */
    *(uint64_t *)(frame + 0x106c) = ((0xeb7594d7 | ~ 0x1674c5e1) | ~ (0x1674c5e1 | ~ 0xeb7594d7) + 0x354b2179 ^ 0xcbc88464 > 0x9067bf7a ? 1 : 0);  /* 0x100c36378 */
    uint64_t v15_63c4 = (0xa997b672 & ~ 0xcccf7b40aaf7262) | (0xcccf7b40aaf7262 & ~ 0xa997b672) ^ (0xa997b672 & ~ 0x2a3b4818) | (0x2a3b4818 & ~ 0xa997b672);  /* 0x100c363c4 */
    *(uint64_t *)(frame + 0x105c) = ((v15_63c4 | ~ (0xcccf7b40aaf7262 | ~ 0x2a3b4818)) | 0x108d8911 & 0x10ddd9d1 != 0xf7fd1337 ? 1 : 0);  /* 0x100c363e0 */
    uint64_t v15_63e8 = dispatch_table_101d4fa68[((v15_63c4 | ~ (0xcccf7b40aaf7262 | ~ 0x2a3b4818)) | 0x108d8911 & 0x10ddd9d1 != 0xf7fd1337 ? 1 : 0)];  /* 0x100c363e8 */
    goto *(v15_63e8);  /* unresolved indirect jump */  /* 0x100c363f0 */
    id r_63f8 = objc_msgSend(0x5a375f3f, 0x2a3b4818 & ~ 0xa997b672);  /* 0x100c363f8 */
    uint64_t t_6400 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_63f8);  /* 0x100c36400 */
    uint64_t t_6408 = sub_100a24cf8(t_6400, 0x2a3b4818 & ~ 0xa997b672, x27, *(uint64_t *)(frame + 0xc18), t_5f60, a5);  /* 0x100c36408 */
    *(uint64_t *)(frame + 0x16ec) = ((0xd6e90c6b & ~ 0xbb815e39) | (0xbb815e39 & ~ 0xd6e90c6b) ^ 0x53b3d3f6 + 0x2e763cf9 & 0xb5dd63ac < 0xd8eb0cef ? 1 : 0);  /* 0x100c36470 */
    /* 0x100c364bc: umull x15, w14, w12 */
    uint64_t v14_64c8 = (0x156e0c9be & ~ 0x8c74ccf9) * (0x8c74ccf9 & ~ 0x156e0c9be) >> 0x20 + (0x156e0c9be & ~ 0x8c74ccf9) * (0x8c74ccf9 & ~ 0x156e0c9be) >> 0x20 - 0x830e68cbc834748;  /* 0x100c364c8 */
    *(uint64_t *)(frame + 0x16dc) = (0xd20c514e > v14_64c8 ? 1 : 0);  /* 0x100c364d4 */
    if ((0xd20c514e > v14_64c8 ) goto L_100c364e8;  /* 0x100c364e4 */
    goto L_100c36494;  /* 0x100c364e4 */
    *(uint64_t *)(frame + 0x16cc) = t_6408;  /* 0x100c364e8 */
    goto *(dispatch_101d4f628[t_6408]);  /* table 101d4f628, 64 entries; first: 0x100c3680c, 0x100c35a90, 0x100c35b04, 0x100c35b04, 0x100c35b68, 0x100c35b04 ... */  /* 0x100c364f8 */
    *(uint64_t *)(frame + 0xc18) = *(uint64_t *)(0x8fd93e0 + 0x38);  /* 0x100c36500 */
    uint64_t t_6510 = sub_100a136f4(0 + 0x6881, 0x81, x27, *(uint64_t *)(frame + 0xc18), t_5f60, a5);  /* 0x100c36510 */
    uint64_t t_6518 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6510);  /* 0x100c36518 */
    uint64_t v8_6588 = ((0x1ae588df & ~ 0xed365838) | (0xed365838 & ~ 0x1ae588df) ^ 0x6e2ac161 + 0x57b29611 - 0xf88beb44 + 0x1 > 0x46a7c597 ? 1 : 0);  /* 0x100c36588 */
    *(uint64_t *)(frame + 0x140c) = v8_6588;  /* 0x100c3658c */
    /* 0x100c365bc: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x13fc) = 0x0;  /* 0x100c365d0 */
    goto L_100c35e88;  /* dispatch[0] */  /* 0x100c365e0 */
    goto L_100c3692c;  /* 0x100c365e8 */
L_100c365ec:;
    *(uint64_t *)(frame + 0x165c) = ((0x7d7561be & ~ 0x3e68df53) - (0x3e68df53 & ~ 0x7d7561be) + 0x8e7e8d53 > 0x734b8c74 ? 1 : 0);  /* 0x100c3663c */
    uint64_t v13_6690 = (0xbd70efb3 & ~ 0xf2600f83b40660e) | (0xf2600f83b40660e & ~ 0xbd70efb3) ^ (0xbd70efb3 & ~ 0x5f149880) | (0x5f149880 & ~ 0xbd70efb3);  /* 0x100c36690 */
    *(uint64_t *)(frame + 0x164c) = ((v13_6690 | ~ (0xf2600f83b40660e | ~ 0x5f149880)) == 0x3cb6439e ? 1 : 0);  /* 0x100c366a4 */
    if (((v13_6690 | ~ (0xf2600f83b40660e | ~ 0x5f149880)) == 0x3cb6439e ) goto L_100c36650;  /* 0x100c366b4 */
    goto L_100c366b8;  /* 0x100c366b4 */
    id r_66b8 = [t_6518 class:x27];  /* 0x100c366b8 */
    *(uint64_t *)(frame + 0x162c) = 0x0;  /* 0x100c36710 */
    /* 0x100c36744: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x161c) = 0x0;  /* 0x100c36754 */
    goto L_100c36768;  /* dispatch[0] */  /* 0x100c36764 */
    [0x5a375f3f isKindOfClass:r_66b8];  /* 0x100c3676c */
    uint64_t v8_67ac = (0x180321 | ~ (0x303d07e1 | ~ 0x58eb33)) * 0x3dc27ec ^ 0x9b7c657f + (0x180321 | ~ (0x303d07e1 | ~ 0x58eb33)) * 0x3dc27ec & 0x9b7c657f;  /* 0x100c367ac */
    *(uint64_t *)(frame + 0x160c) = ((v8_67ac | 0xc2d56f1a) madd (v8_67ac & 0xc2d56f1a) == 0x3cfc21d3 ? 1 : 0);  /* 0x100c367e0 */
    *(uint64_t *)(frame + 0x15fc) = 0;  /* 0x100c367e4 */
    goto *(0x800817f500c367f8);  /* unresolved indirect jump */  /* 0x100c367f4 */
    *(uint64_t *)(frame + 0x15ec) = 0;  /* 0x100c367f8 */
    goto *(dispatch_101d4f6d8[0]);  /* table 101d4f6d8, 64 entries; first: 0x100c3680c, 0x100c3683c, 0x100c368c8, 0x100c368c8, 0x100c368c8, 0x100c355f0 ... */  /* 0x100c36808 */
    *(uint64_t *)(frame + 0x131c) = 0x1;  /* 0x100c36820 */
    goto *(0x800817f500c35e34);  /* unresolved indirect jump */  /* 0x100c36838 */
    /* 0x100c3689c: umull x10, w10, w11 */
    uint64_t v10_68b0 = ((0xc13d871 | ~ 0x3feb0a0e) & 0x7779010 | (0xc13d871 | ~ 0x3feb0a0e) & ~ 0x7779010 ^ 0xa760d411 + 0xaa0e6b60 >> 0x3e != 0xa4c8a770 ? 1 : 0);  /* 0x100c368b0 */
    *(uint64_t *)(frame + 0x15dc) = v10_68b0;  /* 0x100c368b4 */
    goto *(dispatch_101d4f6e8[v10_68b0]);  /* table 101d4f6e8, 64 entries; first: 0x100c368c8, 0x100c368c8, 0x100c368c8, 0x100c355f0, 0x100c35668, 0x100c35668 ... */  /* 0x100c368c4 */
    uint64_t v10_68f4 = (0xe2bf173c & ~ 0xa118c5a8) | ~ (0xe2bf173c | ~ 0xa118c5a8) + 0x457e9aa2 - (0x457e9aa2 & ~ (0xe2bf173c & ~ 0xa118c5a8) | ~ (0xe2bf173c | ~ 0xa118c5a8));  /* 0x100c368f4 */
    *(uint64_t *)(frame + 0x15cc) = ((v10_68f4 - 0xdff86ee7) + 0xee338a4 > 0x6376f615 ? 1 : 0);  /* 0x100c36918 */
    if (((v10_68f4 - 0xdff86ee7) + 0xee338a4 > 0x6376f615 ) goto L_100c355f0;  /* 0x100c36928 */
    goto L_100c368c8;  /* 0x100c36928 */
L_100c3692c:;
    _objc_release(*(uint64_t *)(frame + 0xc20));  /* 0x100c36930 */
L_100c36934:;
    *(uint64_t *)(frame + 0xf8c) = 0x1;  /* 0x100c36994 */
    goto L_100c36fcc;  /* dispatch[1] */  /* 0x100c369a4 */
    *(uint64_t *)(frame + 0x142c) = 0x0;  /* 0x100c369e8 */
    goto L_100c369a8;  /* dispatch[0] */  /* 0x100c369f8 */
    /* 0x100c36a18: umull x10, w10, w11 */
    uint64_t v10_6a38 = (0x101d4f828 ^ (0x101d4f828 & ~ dispatch_table_101d4f828[0x0]) | (dispatch_table_101d4f828[0x0] & ~ 0x101d4f828)) | ~ (0xf70b2946 / 0xe5585dd7) >> 0x3e | ~ dispatch_table_101d4f828[0x0];  /* 0x100c36a38 */
    *(uint64_t *)(frame + 0x145c) = ((v10_6a38 | 0x2d94649f) > 0x7ed834a2 ? 1 : 0);  /* 0x100c36a58 */
    if (((v10_6a38 | 0x2d94649f) > 0x7ed834a2 ) goto L_100c36a6c;  /* 0x100c36a68 */
    goto L_100c369fc;  /* 0x100c36a68 */
    *(uint64_t *)(frame + 0x143c) = 0x1;  /* 0x100c36a70 */
    goto *(0x800817f500c369a8);  /* unresolved indirect jump */  /* 0x100c36a80 */
    /* 0x100c36ab8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x167c) = 0x1;  /* 0x100c36adc */
    goto L_100c365ec;  /* dispatch[1] */  /* 0x100c36aec */
    _objc_release(0x959af02f);  /* 0x100c36af4 */
    _objc_release(0x959af02f);  /* 0x100c36b50 */
    *(uint64_t *)(frame + 0xfbc) = ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0);  /* 0x100c36b54 */
    if (((w26 + 0x1548200) < 0xeb741015 ) goto L_100c3692c;  /* 0x100c36b64 */
    goto L_100c36af8;  /* 0x100c36b64 */
    /* 0x100c36bac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x121c) = ((0xbf65578b & ~ 0x93942460) | (0x93942460 & ~ 0xbf65578b) ^ 0xfb00297e >> 0x3d * 0xaf0256d0 < 0xefc3b9c9 ? 1 : 0);  /* 0x100c36bd0 */
    uint64_t v8_6bd8 = dispatch_table_101d4f978[((0xbf65578b & ~ 0x93942460) | (0x93942460 & ~ 0xbf65578b) ^ 0xfb00297e >> 0x3d * 0xaf0256d0 < 0xefc3b9c9 ? 1 : 0)];  /* 0x100c36bd8 */
    goto *(v8_6bd8);  /* unresolved indirect jump */  /* 0x100c36be0 */
    /* 0x100c36c08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11ec) = 0x0;  /* 0x100c36c38 */
    /* 0x100c36c74: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x11dc) = 0x1;  /* 0x100c36c88 */
    goto L_100c36c9c;  /* dispatch[1] */  /* 0x100c36c98 */
    *(uint64_t *)(frame + 0x11bc) = 0x0;  /* 0x100c36d00 */
    goto L_100c36d14;  /* dispatch[0] */  /* 0x100c36d10 */
    uint64_t v9_6d60 = ((0x6d686bf7 / 0xdd8c00a7) & ~ 0xd287cd76 | ~ (0x6d686bf7 / 0xdd8c00a7) | 0xd287cd76 + 0xdeb4f9be | 0xf1fd45c9 == 0x1044b5b0 ? 1 : 0);  /* 0x100c36d60 */
    *(uint64_t *)(frame + 0x11ac) = v9_6d60;  /* 0x100c36d68 */
    goto *(dispatch_101d4f9c8[v9_6d60]);  /* table 101d4f9c8, 64 entries; first: 0x100c35814, 0x100c36d14, 0x100c35894, 0x100c35884, 0x100c35910, 0x100c35894 ... */  /* 0x100c36d78 */
    _objc_release(t_6400);  /* 0x100c36d80 */
    /* 0x100c36da8: umull x9, w8, w9 */
    _objc_release(t_6400);  /* 0x100c36de4 */
    *(uint64_t *)(frame + 0x120c) = 0x0;  /* 0x100c36de8 */
    goto L_100c36be4;  /* dispatch[0] */  /* 0x100c36df8 */
    /* 0x100c36e28: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x173c) = ((0x5f727e53 | ~ 0xa2dd8d52) & (0xa2dd8d52 | ~ 0x5f727e53) >> 0x7 >> 0x31 | 0xfcbd9fb8 > 0xf23f45c1 ? 1 : 0);  /* 0x100c36e4c */
    uint64_t v8_6e54 = dispatch_table_101d4f5d8[((0x5f727e53 | ~ 0xa2dd8d52) & (0xa2dd8d52 | ~ 0x5f727e53) >> 0x7 >> 0x31 | 0xfcbd9fb8 > 0xf23f45c1 ? 1 : 0)];  /* 0x100c36e54 */
    goto *(v8_6e54);  /* unresolved indirect jump */  /* 0x100c36e5c */
    uint64_t v10_6e9c = (0x10ec5a3 & ~ 0x2e7e08bd) << 0x1 - 0x2f70cd1e | ~ 0x20d72286 * (0x10ec5a3 & ~ 0x2e7e08bd) << 0x1 - 0x2f70cd1e & ~ 0x20d72286;  /* 0x100c36e9c */
    uint64_t v8_6ea8 = (0x10ec5a3 & ~ 0x2e7e08bd) << 0x1 - 0x2f70cd1e | 0x20d72286 madd (0x10ec5a3 & ~ 0x2e7e08bd) << 0x1 - 0x2f70cd1e & 0x20d72286;  /* 0x100c36ea8 */
    *(uint64_t *)(frame + 0x171c) = ((v8_6ea8 madd 0x5d57a388) > 0xbbcd034a ? 1 : 0);  /* 0x100c36ed4 */
    /* 0x100c36f14: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x170c) = 0x1;  /* 0x100c36f24 */
    goto L_100c363f4;  /* dispatch[1] */  /* 0x100c36f34 */
    *(uint64_t *)(frame + 0xfcc) = ((0xdfcffef3 & ~ 0x1a0aecb1) & 0x633e1c12 + 0xcfb63d08 < 0x5066520d ? 1 : 0);  /* 0x100c36fb0 */
    if (((0xdfcffef3 & ~ 0x1a0aecb1) & 0x633e1c12 + 0xcfb63d08 < 0x5066520d ) goto L_100c36af8;  /* 0x100c36fc0 */
    goto L_100c36af0;  /* 0x100c36fc0 */
    _objc_release(*(uint64_t *)(frame + 0xc30));  /* 0x100c36fc8 */
    uint64_t v9_6ff0 = (0x3f1a7cab / 0x6be4f717) - ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) | ~ 0x7be0d144 * (0x3f1a7cab / 0x6be4f717) - ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) & ~ 0x7be0d144;  /* 0x100c36ff0 */
    uint64_t v8_6ffc = (0x3f1a7cab / 0x6be4f717) - ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) | 0x7be0d144 madd (0x3f1a7cab / 0x6be4f717) - ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) & 0x7be0d144;  /* 0x100c36ffc */
    _objc_release(*(uint64_t *)(frame + 0xc30));  /* 0x100c37014 */
    *(uint64_t *)(frame + 0xf7c) = (v8_6ffc == 0xe67a876c ? 1 : 0);  /* 0x100c37018 */
    if ((v8_6ffc == 0xe67a876c ) goto L_100c36fc4;  /* 0x100c37028 */
    goto L_100c35dcc;  /* 0x100c37028 */
    *(uint64_t *)(frame + 0x12bc) = 0x1;  /* 0x100c37048 */
    goto L_100c37060;  /* dispatch[1] */  /* 0x100c37058 */
    *(uint8_t *)((0x3f1a7cab / 0x6be4f717) - ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) & 0x7be0d144 + 0x18) = 0;  /* 0x100c3705c */
    *(uint8_t *)((0x3f1a7cab / 0x6be4f717) - ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) & 0x7be0d144 + 0x18) = 0;  /* 0x100c370a8 */
    *(uint64_t *)(frame + 0x12ac) = 0x1;  /* 0x100c370ac */
    goto L_100c36b68;  /* dispatch[1] */  /* 0x100c370bc */
    /* 0x100c370e8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x127c) = ((0x0 & ~ dispatch_table_101d4f928[0x1]) | ~ (0x0 | dispatch_table_101d4f928[0x1]) == 0x447d3afd ? 1 : 0);  /* 0x100c37110 */
    uint64_t v9_7118 = dispatch_table_101d4f948[((0x0 & ~ dispatch_table_101d4f928[0x1]) | ~ (0x0 | dispatch_table_101d4f928[0x1]) == 0x447d3afd ? 1 : 0)];  /* 0x100c37118 */
    goto *(v9_7118);  /* unresolved indirect jump */  /* 0x100c37120 */
    uint64_t v8_717c = (0xffbffef5 & ~ 0x5bafe635) | 0x1f2c45e2 madd (0xffbffef5 & ~ 0x5bafe635) & 0x1f2c45e2 & ~ 0xf76f576b << 0x1 - (0xffbffef5 & ~ 0x5bafe635) | 0x1f2c45e2 madd (0xffbffef5 & ~ 0x5bafe635) & 0x1f2c45e2 ^ 0xf76f576b;  /* 0x100c3717c */
    *(uint64_t *)(frame + 0xffc) = ((v8_717c & 0x76452a31) > 0xae033a88 ? 1 : 0);  /* 0x100c3719c */
    /* 0x100c371d0: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0xfec) = 0x0;  /* 0x100c371e4 */
    goto L_100c371c4;  /* dispatch[0] */  /* 0x100c371f4 */
    uint64_t v9_7228 = (0x44b07c4c / 0xf79e21b) | 0x2e2dcb7d + 0xfb5d2eae & ~ (0x101c73000 ^ (0x44b07c4c / 0xf79e21b) | 0x2e2dcb7d + 0xfb5d2eae);  /* 0x100c37228 */
    /* 0x100c37240: ccmp x0, #1, #0, eq */
    *(uint64_t *)(frame + 0x176c) = (v9_7228 != 0x3aeb596c ? 1 : 0);  /* 0x100c37248 */
    if ((v9_7228 != 0x3aeb596c ) goto L_100c35c94;  /* 0x100c37258 */
    goto L_100c371f8;  /* 0x100c37258 */
    _objc_release((v8_6ffc == 0xe67a876c ? 1 : 0));  /* 0x100c37260 */
    uint64_t v9_7290 = (0x6ecfefbd & ~ 0x7be0d144) - 0x298be633 & ~ ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) * ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) & ~ (0x6ecfefbd & ~ 0x7be0d144) - 0x298be633;  /* 0x100c37290 */
    uint64_t v8_729c = (0x6ecfefbd & ~ 0x7be0d144) - 0x298be633 | ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0) madd (0x6ecfefbd & ~ 0x7be0d144) - 0x298be633 & ((w26 + 0x1548200) < 0xeb741015 ? 1 : 0);  /* 0x100c3729c */
    _objc_release((v8_6ffc == 0xe67a876c ? 1 : 0));  /* 0x100c372b4 */
    *(uint64_t *)(frame + 0x101c) = (v8_729c != 0x83bc44c5 ? 1 : 0);  /* 0x100c372b8 */
    if ((v8_729c != 0x83bc44c5 ) goto L_100c37124;  /* 0x100c372c8 */
    goto L_100c3725c;  /* 0x100c372c8 */
    *(uint64_t *)(frame + 0x12dc) = ((dispatch_table_101d4fa88[(v8_729c != 0x83bc44c5 ? 1 : 0)]) + 0x80042044 > 0x1077752e ? 1 : 0);  /* 0x100c37314 */
    uint64_t v11_731c = dispatch_table_101d4f908[((dispatch_table_101d4fa88[(v8_729c != 0x83bc44c5 ? 1 : 0)]) + 0x80042044 > 0x1077752e ? 1 : 0)];  /* 0x100c3731c */
    goto *(v11_731c);  /* unresolved indirect jump */  /* 0x100c37324 */
}

// ---- 0x100c37328..0x100c37640 (198 insns) ----
uint64_t sub_100c37328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_743c;
    uint64_t t_7444;
    uint64_t t_74a0;
    uint64_t t_74a8;
    uint64_t t_7580;
    uint64_t t_7588;
    uint64_t t_7590;
    uint64_t t_7608;
    uint64_t t_7610;
    uint64_t t_7618;
    uint64_t v22_7498;
    uint64_t v8_7538;
    uint64_t v8_75f0;
    uint64_t v9_73b0;
    uint64_t v9_75e0;
L_100c37328:;
    *(uint64_t *)(frame + 0x74) = 0x101d4fb38;  /* 0x100c37358 */
    /* 0x100c37394: umull x9, w9, w10 */
    uint64_t v9_73b0 = (0xed748d0 / 0xbbf4dbb2) + 0xcf6b503e - 0x21f42cdd - 0xcf6b503e >> 0x3d & ~ 0xd18f055d << 0x1 - (0xed748d0 / 0xbbf4dbb2) + 0xcf6b503e - 0x21f42cdd - 0xcf6b503e >> 0x3d ^ 0xd18f055d;  /* 0x100c373b0 */
    *(uint64_t *)(frame + 0x70) = (v9_73b0 < 0x20aeca59 ? 1 : 0);  /* 0x100c373c4 */
    *(uint64_t *)(frame + 0x64) = 0x101d4fb48;  /* 0x100c373d4 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c373e0 */
    *(uint64_t *)(frame + 0x50) = 0xde14;  /* 0x100c373e8 */
    *(uint64_t *)(frame + 0x44) = 0x101d4fb58;  /* 0x100c373fc */
    *(uint64_t *)(frame + 0x34) = 0x101d4fb68;  /* 0x100c37400 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100c37404 */
    *(uint64_t *)(frame + 0x20) = 0xde17;  /* 0x100c3740c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c37418 */
    *(uint64_t *)(frame + 0x10) = 0xde12;  /* 0x100c37420 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c37424 */
    *(uint64_t *)(frame + 0x0) = 0xde15;  /* 0x100c3742c */
    if ((v9_73b0 < 0x20aeca59 ) goto L_100c37438;  /* 0x100c37434 */
    goto L_100c37450;  /* 0x100c37434 */
    uint64_t t_743c = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100c3743c */
    uint64_t t_7444 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100c37444 */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100c3744c */
    /* 0x100c37484: umull x8, w8, w9 */
    uint64_t v22_7498 = ((0xe5a47268 / 0x72d1693c) & ~ 0x724e4b22 - (0x724e4b22 & ~ (0xe5a47268 / 0x72d1693c)) + 0x564018d6 >> 0x3c < 0x8822c0a4 ? 1 : 0);  /* 0x100c37498 */
    uint64_t t_74a0 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100c374a0 */
    uint64_t t_74a8 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100c374a8 */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100c374b0 */
    *(uint64_t *)(frame + 0x60) = v22_7498;  /* 0x100c374b4 */
    goto *(dispatch_101d4fb48[v22_7498]);  /* table 101d4fb48, 64 entries; first: 0x100c37450, 0x100c374c8, 0x100c3757c, 0x100c375a4, 0x100c3757c, 0x100c37560 ... */  /* 0x100c374c4 */
    /* 0x100c3750c: umull x8, w8, w9 */
    uint64_t v8_7538 = (0x15017a26 & ~ 0x902462dd) >> 0x3e + 0x43bc298b & 0x2a4000d | ~ (0x15017a26 & ~ 0x902462dd) >> 0x3e + 0x43bc298b | ~ 0xf55bbdf2;  /* 0x100c37538 */
    *(uint64_t *)(frame + 0x40) = (v8_7538 > 0x73b14b05 ? 1 : 0);  /* 0x100c3754c */
    if ((v8_7538 > 0x73b14b05 ) goto L_100c375a4;  /* 0x100c3755c */
    goto L_100c3757c;  /* 0x100c3755c */
    return 0;  /* 0x100c37578 */
    uint64_t t_7580 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x38));  /* 0x100c37580 */
    uint64_t t_7588 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x40));  /* 0x100c37588 */
    uint64_t t_7590 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x48));  /* 0x100c37590 */
    __Block_object_assign(a0 + 0x50, *(uint64_t *)(a1 + 0x50), 0x8);  /* 0x100c375a0 */
    uint64_t v9_75e0 = (0x83f4befb & ~ 0x2d41ef3 - 0xc335b949) - 0xcba73926 & 0x49908544 | (0x83f4befb & ~ 0x2d41ef3 - 0xc335b949) - 0xcba73926 & ~ 0x49908544;  /* 0x100c375e0 */
    uint64_t v8_75f0 = (v9_75e0 ^ (0x49908544 & ~ 0x67be6694) | (0x67be6694 & ~ 0x49908544)) | ~ (0x83f4befb & ~ 0x2d41ef3 - 0xc335b949) - 0xcba73926 | ~ 0x67be6694;  /* 0x100c375f0 */
    uint64_t t_7608 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x38));  /* 0x100c37608 */
    uint64_t t_7610 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x40));  /* 0x100c37610 */
    uint64_t t_7618 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x48));  /* 0x100c37618 */
    __Block_object_assign(a0 + 0x50, *(uint64_t *)(a1 + 0x50), 0x8);  /* 0x100c37628 */
    *(uint64_t *)(frame + 0x100) = (v8_75f0 < 0xf4c0e72e ? 1 : 0);  /* 0x100c3762c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + (v8_75f0 < 0xf4c0e72e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3763c */
}

// ---- 0x100c37640..0x100c379a4 (217 insns) ----
uint64_t sub_100c37640(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_77fc;
    uint64_t v10_7968;
    uint64_t v8_78a4;
    uint64_t v8_7910;
    uint64_t v8_796c;
L_100c37640:;
    *(uint64_t *)(frame + 0xa4) = 0x101d4fb78;  /* 0x100c37668 */
    /* 0x100c376a0: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = (0x491d972a > (0x2ccdf416 / 0xb83deb8f) & 0x7d198c3e + 0x4ec59f42 - 0x0 + 0x0 ? 1 : 0);  /* 0x100c376c0 */
    *(uint64_t *)(frame + 0x94) = 0x101d4fb88;  /* 0x100c376d0 */
    *(uint64_t *)(frame + 0x80) = 0xde24;  /* 0x100c376d8 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100c376ec */
    *(uint64_t *)(frame + 0x74) = 0x101d4fb98;  /* 0x100c376f0 */
    *(uint64_t *)(frame + 0x64) = 0x101d4fba8;  /* 0x100c376fc */
    *(uint64_t *)(frame + 0x50) = 0xde27;  /* 0x100c37704 */
    *(uint64_t *)(frame + 0x44) = 0x101d4fbb8;  /* 0x100c37710 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c3771c */
    *(uint64_t *)(frame + 0x34) = 0x101d4fbc8;  /* 0x100c37720 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100c37724 */
    *(uint64_t *)(frame + 0x20) = 0xde22;  /* 0x100c3772c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c37730 */
    *(uint64_t *)(frame + 0x10) = 0xde25;  /* 0x100c37738 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c3773c */
    *(uint64_t *)(frame + 0x0) = 0xde28;  /* 0x100c37744 */
    if ((0x491d972a > (0x2ccdf416 / 0xb83deb8f) & 0x7d198c3e + 0x4ec59f42 - 0x0 + 0x0 ) goto L_100c37754;  /* 0x100c37750 */
    goto L_100c3776c;  /* 0x100c37750 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100c37758 */
    goto *(0x800839d100c37784);  /* unresolved indirect jump */  /* 0x100c37768 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100c37770 */
    goto *(0x800839d100c37784);  /* unresolved indirect jump */  /* 0x100c37780 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100c377d4 */
    goto L_100c377ec;  /* dispatch[0] */  /* 0x100c377e8 */
    [x20 set:a2];  /* 0x100c377f4 */
    uint64_t t_77fc = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100c377fc */
    [x20 set:a2];  /* 0x100c37808 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c37810 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100c37818 */
    goto *(0x800839d100c3782c);  /* unresolved indirect jump */  /* 0x100c37828 */
    *(uint64_t *)(frame + 0x40) = ((0x689da760 & ~ 0x55c210f97f4676b6) | (0x55c210f97f4676b6 & ~ 0x689da760) * 0x245f94b8 < 0xa20cded5 ? 1 : 0);  /* 0x100c3789c */
    uint64_t v8_78a4 = dispatch_table_101d4fbb8[((0x689da760 & ~ 0x55c210f97f4676b6) | (0x55c210f97f4676b6 & ~ 0x689da760) * 0x245f94b8 < 0xa20cded5 ? 1 : 0)];  /* 0x100c378a4 */
    goto *(v8_78a4);  /* unresolved indirect jump */  /* 0x100c378b0 */
    return 0;  /* 0x100c378c8 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x380));  /* 0x100c378d4 */
    uint64_t v8_7910 = (0x21fe6ab4 & ~ 0x3b7a7eed) | (0x3b7a7eed & ~ 0x21fe6ab4) ^ (0x21fe6ab4 & ~ 0x3adb5dd2) | (0x3adb5dd2 & ~ 0x21fe6ab4) | ~ (0x3b7a7eed | ~ 0x3adb5dd2);  /* 0x100c37910 */
    _objc_release(*(uint64_t *)(0x10207b000 + 0x380));  /* 0x100c37944 */
    *(uint64_t *)(frame + 0x120) = ((v8_7910 * 0xb2a07b23) | 0xd4538cfe == 0xc0d4038c ? 1 : 0);  /* 0x100c37948 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((v8_7910 * 0xb2a07b23) | 0xd4538cfe == 0xc0d4038c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c37958 */
    *(uint64_t *)(frame + 0xf4) = (0x21fe6ab4 & ~ 0x3adb5dd2) | (0x3adb5dd2 & ~ 0x21fe6ab4);  /* 0x100c3795c */
    *(uint64_t *)(frame + 0xf0) = 0x21fe6ab4 & ~ 0x3adb5dd2;  /* 0x100c37960 */
    return 0;  /* 0x100c37964 */
L_100c37968:;
    uint64_t v10_7968 = 0xc0d4038c & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((v8_7910 * 0xb2a07b23) | 0xd4538cfe == 0xc0d4038c ? 1 : 0)));  /* 0x100c37968 */
    uint64_t v8_796c = (*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((v8_7910 * 0xb2a07b23) | 0xd4538cfe == 0xc0d4038c ? 1 : 0))) & ~ 0xc0d4038c;  /* 0x100c3796c */
    return 0;  /* 0x100c37974 */
L_100c37978:;
    return 0;  /* 0x100c37980 */
L_100c37984:;
    *(uint64_t *)(frame + 0x100) = 0xc0d4038c;  /* 0x100c37984 */
    *(uint64_t *)(frame + 0xf4) = ((v10_7968 | v8_796c) < 0xc0d4038c ? 1 : 0);  /* 0x100c37988 */
    return 0;  /* 0x100c3798c */
L_100c37990:;
    return 0;  /* 0x100c379a0 */
}

// ---- 0x100c379a4..0x100c39adc (2126 insns) ----
uint64_t sub_100c379a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8a0];
    uint64_t r_8014;
    uint64_t r_80f4;
    uint64_t r_8188;
    uint64_t r_83c8;
    uint64_t r_87dc;
    uint64_t r_87ec;
    uint64_t r_8eb0;
    uint64_t r_91cc;
    uint64_t r_97e0;
    uint64_t t_8190;
    uint64_t t_83d0;
    uint64_t t_91d4;
    uint64_t t_99e0;
    uint64_t v10_82d4;
    uint64_t v10_8f88;
    uint64_t v10_90a4;
    uint64_t v11_82c8;
    uint64_t v11_8e18;
    uint64_t v14_8480;
    uint64_t v14_8628;
    uint64_t v14_87c0;
    uint64_t v14_8d10;
    uint64_t v14_9950;
    uint64_t v15_88d4;
    uint64_t v15_8d04;
    uint64_t v15_93a0;
    uint64_t v8_84f4;
    uint64_t v8_854c;
    uint64_t v8_898c;
    uint64_t v8_89e0;
    uint64_t v8_8f94;
    uint64_t v8_90a8;
    uint64_t v8_94a4;
    uint64_t v8_9594;
    uint64_t v8_96f8;
    uint64_t v8_9a50;
    uint64_t v9_929c;
    uint64_t v9_9498;
    uint64_t v9_9520;
    uint64_t v9_952c;
    uint64_t v9_9ab4;
L_100c379a4:;
    *(uint64_t *)(frame + 0x880) = 0x101d53840;  /* 0x100c379e4 */
    *(uint64_t *)(frame + 0x87c) = 0x1;  /* 0x100c379ec */
    *(uint64_t *)(frame + 0x870) = 0x101d53850;  /* 0x100c379fc */
    *(uint64_t *)(frame + 0x860) = 0x101d51230;  /* 0x100c37a08 */
    *(uint64_t *)(frame + 0x85c) = 0x2;  /* 0x100c37a10 */
    *(uint64_t *)(frame + 0x850) = 0x101d53860;  /* 0x100c37a1c */
    *(uint64_t *)(frame + 0x840) = 0x101d53870;  /* 0x100c37a28 */
    *(uint64_t *)(frame + 0x830) = 0x101d51230;  /* 0x100c37a2c */
    *(uint64_t *)(frame + 0x82c) = 0x5;  /* 0x100c37a34 */
    *(uint64_t *)(frame + 0x820) = 0x101d53880;  /* 0x100c37a40 */
    *(uint64_t *)(frame + 0x810) = 0x101d53890;  /* 0x100c37a4c */
    *(uint64_t *)(frame + 0x800) = 0x101d538a0;  /* 0x100c37a58 */
    *(uint64_t *)(frame + 0x7f0) = 0x101d538b0;  /* 0x100c37a64 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d51230;  /* 0x100c37a68 */
    *(uint64_t *)(frame + 0x7dc) = 0xb;  /* 0x100c37a70 */
    *(uint64_t *)(frame + 0x7d0) = 0x101d538c0;  /* 0x100c37a7c */
    *(uint64_t *)(frame + 0x7c0) = 0x101d538d0;  /* 0x100c37a88 */
    *(uint64_t *)(frame + 0x7b0) = 0x101d51230;  /* 0x100c37a8c */
    *(uint64_t *)(frame + 0x7ac) = 0xe;  /* 0x100c37a94 */
    *(uint64_t *)(frame + 0x7a0) = 0x101d538e0;  /* 0x100c37aa0 */
    *(uint64_t *)(frame + 0x790) = 0x101d538f0;  /* 0x100c37aac */
    *(uint64_t *)(frame + 0x780) = 0x101d53900;  /* 0x100c37ab8 */
    *(uint64_t *)(frame + 0x770) = 0x101d51230;  /* 0x100c37abc */
    *(uint64_t *)(frame + 0x76c) = 0x12;  /* 0x100c37ac4 */
    *(uint64_t *)(frame + 0x760) = 0x101d53910;  /* 0x100c37ad0 */
    *(uint64_t *)(frame + 0x750) = 0x101d53920;  /* 0x100c37adc */
    *(uint64_t *)(frame + 0x740) = 0x101d51230;  /* 0x100c37ae0 */
    *(uint64_t *)(frame + 0x73c) = 0x6c;  /* 0x100c37ae8 */
    *(uint64_t *)(frame + 0x730) = 0x101d53930;  /* 0x100c37af4 */
    *(uint64_t *)(frame + 0x720) = 0x101d53940;  /* 0x100c37b00 */
    *(uint64_t *)(frame + 0x710) = 0x101d51230;  /* 0x100c37b04 */
    *(uint64_t *)(frame + 0x70c) = 0x18;  /* 0x100c37b0c */
    *(uint64_t *)(frame + 0x700) = 0x101d53950;  /* 0x100c37b18 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d53960;  /* 0x100c37b24 */
    *(uint64_t *)(frame + 0x6e0) = 0x101d51230;  /* 0x100c37b28 */
    *(uint64_t *)(frame + 0x6dc) = 0x1c;  /* 0x100c37b30 */
    *(uint64_t *)(frame + 0x6d0) = 0x101d51230;  /* 0x100c37b34 */
    *(uint64_t *)(frame + 0x6cc) = 0x1d;  /* 0x100c37b3c */
    *(uint64_t *)(frame + 0x6c0) = 0x101d53970;  /* 0x100c37b48 */
    *(uint64_t *)(frame + 0x6b0) = 0x101d51230;  /* 0x100c37b4c */
    *(uint64_t *)(frame + 0x6ac) = 0x1f;  /* 0x100c37b54 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d53980;  /* 0x100c37b60 */
    *(uint64_t *)(frame + 0x690) = 0x101d53990;  /* 0x100c37b6c */
    *(uint64_t *)(frame + 0x680) = 0x101d51230;  /* 0x100c37b70 */
    *(uint64_t *)(frame + 0x67c) = 0x68;  /* 0x100c37b78 */
    *(uint64_t *)(frame + 0x670) = 0x101d51230;  /* 0x100c37b7c */
    *(uint64_t *)(frame + 0x66c) = 0x23;  /* 0x100c37b84 */
    *(uint64_t *)(frame + 0x660) = 0x101d539a0;  /* 0x100c37b90 */
    *(uint64_t *)(frame + 0x650) = 0x101d539b0;  /* 0x100c37b9c */
    *(uint64_t *)(frame + 0x640) = 0x101d51230;  /* 0x100c37ba0 */
    *(uint64_t *)(frame + 0x63c) = 0x26;  /* 0x100c37ba8 */
    *(uint64_t *)(frame + 0x630) = 0x101d539c0;  /* 0x100c37bb4 */
    *(uint64_t *)(frame + 0x620) = 0x101d539d0;  /* 0x100c37bc0 */
    *(uint64_t *)(frame + 0x610) = 0x101d539e0;  /* 0x100c37bcc */
    *(uint64_t *)(frame + 0x600) = 0x101d539f0;  /* 0x100c37bd8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d51230;  /* 0x100c37bdc */
    *(uint64_t *)(frame + 0x5ec) = 0x2d;  /* 0x100c37be4 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d53a00;  /* 0x100c37bf0 */
    *(uint64_t *)(frame + 0x5d0) = 0x101d53a10;  /* 0x100c37bfc */
    *(uint64_t *)(frame + 0x5c0) = 0x101d53a20;  /* 0x100c37c08 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d53a30;  /* 0x100c37c14 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d51230;  /* 0x100c37c18 */
    *(uint64_t *)(frame + 0x59c) = 0x33;  /* 0x100c37c20 */
    *(uint64_t *)(frame + 0x590) = 0x101d51230;  /* 0x100c37c24 */
    *(uint64_t *)(frame + 0x58c) = 0x37;  /* 0x100c37c2c */
    *(uint64_t *)(frame + 0x580) = 0x101d53a40;  /* 0x100c37c38 */
    *(uint64_t *)(frame + 0x570) = 0x101d53a50;  /* 0x100c37c44 */
    *(uint64_t *)(frame + 0x560) = 0x101d53a60;  /* 0x100c37c50 */
    *(uint64_t *)(frame + 0x550) = 0x101d53a70;  /* 0x100c37c5c */
    *(uint64_t *)(frame + 0x540) = 0x101d53a80;  /* 0x100c37c68 */
    *(uint64_t *)(frame + 0x530) = 0x101d51230;  /* 0x100c37c6c */
    *(uint64_t *)(frame + 0x52c) = 0x3d;  /* 0x100c37c74 */
    *(uint64_t *)(frame + 0x520) = 0x101d53a90;  /* 0x100c37c80 */
    *(uint64_t *)(frame + 0x510) = 0x101d53aa0;  /* 0x100c37c8c */
    *(uint64_t *)(frame + 0x500) = 0x101d51230;  /* 0x100c37c90 */
    *(uint64_t *)(frame + 0x4fc) = 0x62;  /* 0x100c37c98 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d51230;  /* 0x100c37c9c */
    *(uint64_t *)(frame + 0x4ec) = 0x41;  /* 0x100c37ca4 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d51230;  /* 0x100c37ca8 */
    *(uint64_t *)(frame + 0x4dc) = 0x65;  /* 0x100c37cb0 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d51230;  /* 0x100c37cb4 */
    *(uint64_t *)(frame + 0x4cc) = 0x43;  /* 0x100c37cbc */
    *(uint64_t *)(frame + 0x4c0) = 0x101d53ab0;  /* 0x100c37cc8 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d53ac0;  /* 0x100c37cd4 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d51230;  /* 0x100c37cd8 */
    *(uint64_t *)(frame + 0x49c) = 0x46;  /* 0x100c37ce0 */
    *(uint64_t *)(frame + 0x490) = 0x101d53ad0;  /* 0x100c37cec */
    *(uint64_t *)(frame + 0x480) = 0x101d53ae0;  /* 0x100c37cf8 */
    *(uint64_t *)(frame + 0x470) = 0x101d51230;  /* 0x100c37cfc */
    *(uint64_t *)(frame + 0x46c) = 0x4a;  /* 0x100c37d04 */
    *(uint64_t *)(frame + 0x460) = 0x101d53af0;  /* 0x100c37d10 */
    *(uint64_t *)(frame + 0x450) = 0x101d53b00;  /* 0x100c37d1c */
    *(uint64_t *)(frame + 0x440) = 0x101d51230;  /* 0x100c37d20 */
    *(uint64_t *)(frame + 0x43c) = 0x4d;  /* 0x100c37d28 */
    *(uint64_t *)(frame + 0x430) = 0x101d53b10;  /* 0x100c37d34 */
    *(uint64_t *)(frame + 0x420) = 0x101d53b20;  /* 0x100c37d40 */
    *(uint64_t *)(frame + 0x410) = 0x101d53b30;  /* 0x100c37d4c */
    *(uint64_t *)(frame + 0x400) = 0x101d53b40;  /* 0x100c37d58 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d51230;  /* 0x100c37d5c */
    *(uint64_t *)(frame + 0x3ec) = 0x53;  /* 0x100c37d64 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d53b50;  /* 0x100c37d70 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d53b60;  /* 0x100c37d7c */
    *(uint64_t *)(frame + 0x3c0) = 0x101d51230;  /* 0x100c37d80 */
    *(uint64_t *)(frame + 0x3bc) = 0x56;  /* 0x100c37d88 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d53b70;  /* 0x100c37d94 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d53b80;  /* 0x100c37da0 */
    *(uint64_t *)(frame + 0x390) = 0x101d51230;  /* 0x100c37da4 */
    *(uint64_t *)(frame + 0x38c) = 0x62;  /* 0x100c37da8 */
    *(uint64_t *)(frame + 0x380) = 0x101d51230;  /* 0x100c37dac */
    *(uint64_t *)(frame + 0x37c) = 0x5a;  /* 0x100c37dbc */
    *(uint64_t *)(frame + 0x370) = 0x101d53b90;  /* 0x100c37dc0 */
    *(uint64_t *)(frame + 0x360) = 0x101d53ba0;  /* 0x100c37dcc */
    *(uint64_t *)(frame + 0x350) = 0x101d51230;  /* 0x100c37dd0 */
    *(uint64_t *)(frame + 0x34c) = 0x65;  /* 0x100c37dd4 */
    *(uint64_t *)(frame + 0x340) = 0x101d51230;  /* 0x100c37dd8 */
    *(uint64_t *)(frame + 0x33c) = 0x5e;  /* 0x100c37de0 */
    *(uint64_t *)(frame + 0x330) = 0x101d53bb0;  /* 0x100c37dec */
    *(uint64_t *)(frame + 0x320) = 0x101d53bc0;  /* 0x100c37df8 */
    *(uint64_t *)(frame + 0x310) = 0x101d51230;  /* 0x100c37dfc */
    *(uint64_t *)(frame + 0x30c) = 0x61;  /* 0x100c37e04 */
    *(uint64_t *)(frame + 0x300) = 0x101d51230;  /* 0x100c37e08 */
    *(uint64_t *)(frame + 0x2fc) = 0x65;  /* 0x100c37e0c */
    *(uint64_t *)(frame + 0x2f0) = 0x101d53bd0;  /* 0x100c37e18 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d53be0;  /* 0x100c37e24 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d51230;  /* 0x100c37e28 */
    *(uint64_t *)(frame + 0x2cc) = 0x6b;  /* 0x100c37e30 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d53bf0;  /* 0x100c37e3c */
    *(uint64_t *)(frame + 0x2b0) = 0x101d53c00;  /* 0x100c37e48 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d51230;  /* 0x100c37e4c */
    *(uint64_t *)(frame + 0x29c) = 0x68;  /* 0x100c37e50 */
    *(uint64_t *)(frame + 0x290) = 0x101d53c10;  /* 0x100c37e64 */
    *(uint64_t *)(frame + 0x280) = 0x101d53c20;  /* 0x100c37e68 */
    *(uint64_t *)(frame + 0x270) = 0x101d51230;  /* 0x100c37e6c */
    *(uint64_t *)(frame + 0x26c) = 0x6c;  /* 0x100c37e70 */
    *(uint64_t *)(frame + 0x260) = 0x101d53c30;  /* 0x100c37e7c */
    *(uint64_t *)(frame + 0x250) = 0x101d53c40;  /* 0x100c37e88 */
    *(uint64_t *)(frame + 0x240) = 0x101d51230;  /* 0x100c37e8c */
    *(uint64_t *)(frame + 0x23c) = 0;  /* 0x100c37e90 */
    *(uint64_t *)(frame + 0x230) = 0x101d51230;  /* 0x100c37e94 */
    *(uint64_t *)(frame + 0x22c) = 0x3;  /* 0x100c37e9c */
    *(uint64_t *)(frame + 0x220) = 0x101d51230;  /* 0x100c37ea0 */
    *(uint64_t *)(frame + 0x21c) = 0x6;  /* 0x100c37ea8 */
    *(uint64_t *)(frame + 0x210) = 0x101d51230;  /* 0x100c37eac */
    *(uint64_t *)(frame + 0x20c) = 0x9;  /* 0x100c37eb4 */
    *(uint64_t *)(frame + 0x200) = 0x101d51230;  /* 0x100c37eb8 */
    *(uint64_t *)(frame + 0x1fc) = 0xc;  /* 0x100c37ec0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d51230;  /* 0x100c37ec4 */
    *(uint64_t *)(frame + 0x1ec) = 0xf;  /* 0x100c37ecc */
    *(uint64_t *)(frame + 0x1e0) = 0x101d51230;  /* 0x100c37ed0 */
    *(uint64_t *)(frame + 0x1dc) = 0x13;  /* 0x100c37ed8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101d51230;  /* 0x100c37edc */
    *(uint64_t *)(frame + 0x1cc) = 0x16;  /* 0x100c37ee4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d51230;  /* 0x100c37ee8 */
    *(uint64_t *)(frame + 0x1bc) = 0x1a;  /* 0x100c37ef0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d51230;  /* 0x100c37ef4 */
    *(uint64_t *)(frame + 0x1ac) = 0x20;  /* 0x100c37efc */
    *(uint64_t *)(frame + 0x1a0) = 0x101d51230;  /* 0x100c37f00 */
    *(uint64_t *)(frame + 0x19c) = 0x24;  /* 0x100c37f08 */
    *(uint64_t *)(frame + 0x190) = 0x101d51230;  /* 0x100c37f0c */
    *(uint64_t *)(frame + 0x18c) = 0x28;  /* 0x100c37f14 */
    *(uint64_t *)(frame + 0x180) = 0x101d51230;  /* 0x100c37f18 */
    *(uint64_t *)(frame + 0x17c) = 0x2b;  /* 0x100c37f20 */
    *(uint64_t *)(frame + 0x170) = 0x101d51230;  /* 0x100c37f24 */
    *(uint64_t *)(frame + 0x16c) = 0x2e;  /* 0x100c37f2c */
    *(uint64_t *)(frame + 0x160) = 0x101d51230;  /* 0x100c37f30 */
    *(uint64_t *)(frame + 0x15c) = 0x31;  /* 0x100c37f38 */
    *(uint64_t *)(frame + 0x150) = 0x101d51230;  /* 0x100c37f3c */
    *(uint64_t *)(frame + 0x14c) = 0x38;  /* 0x100c37f44 */
    *(uint64_t *)(frame + 0x140) = 0x101d51230;  /* 0x100c37f48 */
    *(uint64_t *)(frame + 0x13c) = 0x3b;  /* 0x100c37f50 */
    *(uint64_t *)(frame + 0x130) = 0x101d51230;  /* 0x100c37f54 */
    *(uint64_t *)(frame + 0x12c) = 0x3e;  /* 0x100c37f5c */
    *(uint64_t *)(frame + 0x120) = 0x101d51230;  /* 0x100c37f60 */
    *(uint64_t *)(frame + 0x11c) = 0x44;  /* 0x100c37f68 */
    *(uint64_t *)(frame + 0x110) = 0x101d51230;  /* 0x100c37f6c */
    *(uint64_t *)(frame + 0x10c) = 0x48;  /* 0x100c37f74 */
    *(uint64_t *)(frame + 0x100) = 0x101d51230;  /* 0x100c37f78 */
    *(uint64_t *)(frame + 0xfc) = 0x4b;  /* 0x100c37f80 */
    *(uint64_t *)(frame + 0xf0) = 0x101d51230;  /* 0x100c37f84 */
    *(uint64_t *)(frame + 0xec) = 0x4e;  /* 0x100c37f8c */
    *(uint64_t *)(frame + 0xe0) = 0x101d51230;  /* 0x100c37f90 */
    *(uint64_t *)(frame + 0xdc) = 0x51;  /* 0x100c37f98 */
    *(uint64_t *)(frame + 0xd0) = 0x101d51230;  /* 0x100c37f9c */
    *(uint64_t *)(frame + 0xcc) = 0x54;  /* 0x100c37fa4 */
    *(uint64_t *)(frame + 0xc0) = 0x101d51230;  /* 0x100c37fa8 */
    *(uint64_t *)(frame + 0xbc) = 0x57;  /* 0x100c37fb0 */
    *(uint64_t *)(frame + 0xb0) = 0x101d51230;  /* 0x100c37fb4 */
    *(uint64_t *)(frame + 0xac) = 0x5b;  /* 0x100c37fbc */
    *(uint64_t *)(frame + 0xa0) = 0x101d51230;  /* 0x100c37fc0 */
    *(uint64_t *)(frame + 0x9c) = 0x5f;  /* 0x100c37fc8 */
    *(uint64_t *)(frame + 0x90) = 0x101d51230;  /* 0x100c37fcc */
    *(uint64_t *)(frame + 0x8c) = 0x63;  /* 0x100c37fd4 */
    *(uint64_t *)(frame + 0x80) = 0x101d51230;  /* 0x100c37fd8 */
    *(uint64_t *)(frame + 0x7c) = 0x66;  /* 0x100c37fe0 */
    *(uint64_t *)(frame + 0x70) = 0x101d51230;  /* 0x100c37fe4 */
    *(uint64_t *)(frame + 0x6c) = 0x69;  /* 0x100c37fec */
    *(uint64_t *)(frame + 0x60) = 0x101d51230;  /* 0x100c37ff0 */
    *(uint64_t *)(frame + 0x5c) = 0x6d;  /* 0x100c37ff8 */
    goto *(0x8008b9b000c3970c);  /* unresolved indirect jump */  /* 0x100c38000 */
    id r_8014 = objc_msgSend(a1, x27);  /* 0x100c38014 */
    *(uint64_t *)(frame + 0x38) = r_8014;  /* 0x100c38018 */
    /* 0x100c38064: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x62c) = ((0x8df53a21 & ~ 0x0) != 0x5185be9c ? 1 : 0);  /* 0x100c38088 */
    /* 0x100c380c4: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x61c) = 0x0;  /* 0x100c380d8 */
    goto L_100c380ec;  /* dispatch[0] */  /* 0x100c380e8 */
    id r_80f4 = objc_msgSend(a1, *(uint64_t *)(frame + 0x40));  /* 0x100c380f4 */
    *(uint64_t *)(frame + 0x28) = r_80f4;  /* 0x100c380f8 */
    /* 0x100c38128: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60c) = ((0xffffffffc6e33e65 & ~ 0x9aa5cdda) << 0x1 - 0xffffffff5c46f3bf < 0x6c74064a ? 1 : 0);  /* 0x100c38164 */
    if (((0xffffffffc6e33e65 & ~ 0x9aa5cdda) << 0x1 - 0xffffffff5c46f3bf < 0x6c74064a ) goto L_100c39980;  /* 0x100c38174 */
    goto L_100c39978;  /* 0x100c38174 */
    id r_8188 = [r_80f4 dataWithBytesNoCopy:x23 length:a3 freeWhenDone:0x1];  /* 0x100c38188 */
    uint64_t t_8190 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8188);  /* 0x100c38190 */
    *(uint64_t *)(frame + 0x48c) = 0x0;  /* 0x100c38218 */
    *(uint64_t *)(frame + 0x47c) = 0;  /* 0x100c3821c */
    goto *(0x8008b9b000c38230);  /* unresolved indirect jump */  /* 0x100c3822c */
    *(uint64_t *)(frame + 0x45c) = 0x0;  /* 0x100c38288 */
    goto L_100c3829c;  /* dispatch[0] */  /* 0x100c38298 */
    uint64_t v11_82c8 = (0x76306059 / 0xede8eb8) & 0x8878e633 | ~ (0x76306059 / 0xede8eb8) | 0x8878e633 & ~ 0x6df309df * (0x6df309df & (0x76306059 / 0xede8eb8) & 0x8878e633 | ~ (0x76306059 / 0xede8eb8) | 0x8878e633);  /* 0x100c382c8 */
    uint64_t v10_82d4 = (0x6df309df | ~ (0x76306059 / 0xede8eb8) & 0x8878e633 | ~ (0x76306059 / 0xede8eb8) | 0x8878e633) madd (0x6df309df & ~ (0x76306059 / 0xede8eb8) & 0x8878e633 | ~ (0x76306059 / 0xede8eb8) | 0x8878e633);  /* 0x100c382d4 */
    *(uint64_t *)(frame + 0x44c) = (v10_82d4 == 0x3d88fb08 ? 1 : 0);  /* 0x100c382e8 */
    if ((v10_82d4 == 0x3d88fb08 ) goto L_100c3829c;  /* 0x100c382f8 */
    goto L_100c382fc;  /* 0x100c382f8 */
    /* 0x100c38328: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x42c) = 0x0;  /* 0x100c38358 */
    /* 0x100c3839c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x41c) = 0x0;  /* 0x100c383ac */
    goto L_100c383c0;  /* dispatch[0] */  /* 0x100c383bc */
    id r_83c8 = [t_8190 base64EncodedStringWithOptions:0x0];  /* 0x100c383c8 */
    uint64_t t_83d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_83c8);  /* 0x100c383d0 */
    /* 0x100c3840c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40c) = ((0xbd73d33c / 0x29fb0606) * 0x85b8d6f3 | 0x9e0b2521 >> 0x3d > 0xdb850102 ? 1 : 0);  /* 0x100c3842c */
    *(uint64_t *)(frame + 0x3fc) = ((0x4657886a & ~ 0x93ff71f1) | (0x93ff71f1 & ~ 0x4657886a) | 0x79da4f6f + 0x98645873 ^ 0xc9e1e2bc < 0x280d0add ? 1 : 0);  /* 0x100c38478 */
    uint64_t v14_8480 = dispatch_table_101d53b40[((0x4657886a & ~ 0x93ff71f1) | (0x93ff71f1 & ~ 0x4657886a) | 0x79da4f6f + 0x98645873 ^ 0xc9e1e2bc < 0x280d0add ? 1 : 0)];  /* 0x100c38480 */
    goto *(v14_8480);  /* unresolved indirect jump */  /* 0x100c38488 */
    uint64_t v8_84f4 = (0xd96ad2f5 | ~ 0x115127a9c) & 0x137977f9e + (0xd96ad2f5 | ~ 0x115127a9c) & 0x137977f9e ^ 0x888ab079 - (0xd96ad2f5 | ~ 0x115127a9c) & 0x137977f9e & ~ 0x888ab079;  /* 0x100c384f4 */
    *(uint64_t *)(frame + 0x3dc) = (v8_84f4 > 0x5a68b926 ? 1 : 0);  /* 0x100c38508 */
    if ((v8_84f4 > 0x5a68b926 ) goto L_100c38524;  /* 0x100c38518 */
    goto L_100c3851c;  /* 0x100c38518 */
    _objc_release(t_8190);  /* 0x100c38520 */
    uint64_t v8_854c = (0xe2ef98b2 & ~ (0x4d06bec9 | ~ 0x96995006)) | 0xa993269f & ~ (0xe2ef98b2 & ~ (0x4d06bec9 | ~ 0x96995006)) ^ 0xa993269f | 0xd7917b10;  /* 0x100c3854c */
    _objc_release(t_8190);  /* 0x100c38564 */
    *(uint64_t *)(frame + 0x3cc) = (v8_854c != 0xd7d98280 ? 1 : 0);  /* 0x100c38568 */
    if ((v8_854c != 0xd7d98280 ) goto L_100c3857c;  /* 0x100c38578 */
    goto L_100c38524;  /* 0x100c38578 */
    /* 0x100c385cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3ac) = 0x1;  /* 0x100c385f0 */
    uint64_t v14_8628 = (0xdfe4b6dd & ~ (0xcd243644 & ~ 0xdac0a4dd)) & 0xf996dc38 + 0xa1a62fd - (0xa1a62fd & (0xdfe4b6dd & ~ (0xcd243644 & ~ 0xdac0a4dd)) & 0xf996dc38);  /* 0x100c38628 */
    *(uint64_t *)(frame + 0x39c) = ((v14_8628 | ~ 0xc2d5f656) & ~ (v14_8628 & ~ 0xc2d5f656) == 0x77030472 ? 1 : 0);  /* 0x100c38640 */
    if (((v14_8628 | ~ 0xc2d5f656) & ~ (v14_8628 & ~ 0xc2d5f656) == 0x77030472 ) goto L_100c38604;  /* 0x100c38650 */
    goto L_100c38aec;  /* 0x100c38650 */
    /* 0x100c38698: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x100c386d8 */
    goto L_100c3955c;  /* dispatch[0] */  /* 0x100c386e8 */
    /* 0x100c38738: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x100c38770 */
    uint64_t v14_87c0 = ((0xfeedeff6 & ~ 0xf68d8fe0) | 0x7582b737 madd (0xfeedeff6 & ~ 0xf68d8fe0) & 0x7582b737 - 0x79f86291 + 0x1452bc6b5 != 0x79bf11af ? 1 : 0);  /* 0x100c387c0 */
    *(uint64_t *)(frame + 0x35c) = v14_87c0;  /* 0x100c387c4 */
    goto *(dispatch_101d53ba0[v14_87c0]);  /* table 101d53ba0, 64 entries; first: 0x100c38788, 0x100c38f3c, 0x100c3955c, 0x100c39554, 0x100c38f3c, 0x100c39554 ... */  /* 0x100c387d4 */
    id r_87dc = objc_msgSend(0, *(uint64_t *)(frame + 0x30));  /* 0x100c387dc */
    id r_87ec = objc_msgSend(*(uint64_t *)(frame + 0x50), *(uint64_t *)(frame + 0x40));  /* 0x100c387ec */
    _CCCrypt(0x0, 0x0, 0x1);  /* 0x100c38818 */
    *(uint64_t *)(frame + 0x57c) = ((0x7bd45f92 | ~ 0xffffffff90270c99 + 0xffffffff90270c99) + 0x1 ^ 0x804850 & 0x259958d5 < 0x321ae869 ? 1 : 0);  /* 0x100c38880 */
    uint64_t v15_88d4 = (0x773ea435 & ~ 0x892faca6) | (0x892faca6 & ~ 0x773ea435) ^ (0x773ea435 & ~ 0xd6bbf05f) | (0xd6bbf05f & ~ 0x773ea435) | ~ (0x892faca6 | ~ 0xd6bbf05f);  /* 0x100c388d4 */
    *(uint64_t *)(frame + 0x56c) = ((v15_88d4 - 0xa9d69ebb) + 0xac172b7e & 0xe7efbc9d < 0xf293d8d2 ? 1 : 0);  /* 0x100c388ec */
    if (((v15_88d4 - 0xa9d69ebb) + 0xac172b7e & 0xe7efbc9d < 0xf293d8d2 ) goto L_100c38900;  /* 0x100c388fc */
    goto L_100c388a8;  /* 0x100c388fc */
    *(uint64_t *)(frame + 0x55c) = (0 == 0x0 ? 1 : 0);  /* 0x100c38908 */
    if ((0 == 0x0 ) goto L_100c38b98;  /* 0x100c38918 */
    goto L_100c3891c;  /* 0x100c38918 */
    uint64_t v8_898c = ((0x3bc4d4fc / 0x529adfc9) - 0xf56c515 + 0x123a4e700 & ~ (0x3bc4d4fc / 0x529adfc9) - 0xf56c515 + 0x123a4e700 ^ 0x860aec1c < 0xf327571e ? 1 : 0);  /* 0x100c3898c */
    *(uint64_t *)(frame + 0x54c) = v8_898c;  /* 0x100c38990 */
    goto *(dispatch_101d53a70[v8_898c]);  /* table 101d53a70, 64 entries; first: 0x100c389a4, 0x100c389ac, 0x100c389ac, 0x100c38a10, 0x100c38ab0, 0x100c38ab0 ... */  /* 0x100c389a0 */
    _free(0);  /* 0x100c389a8 */
    uint64_t v8_89e0 = (0x738fa7a8 & ~ 0x4426a422) | ~ (0x738fa7a8 | ~ 0x4426a422) | 0xede3d235 + 0x5c952ba6 - 0xf0f55a97 - 0x5c952ba6 * 0xcfd56242;  /* 0x100c389e0 */
    _free(0);  /* 0x100c389f8 */
    *(uint64_t *)(frame + 0x53c) = (v8_89e0 < 0x8c05864d ? 1 : 0);  /* 0x100c389fc */
    if ((v8_89e0 < 0x8c05864d ) goto L_100c38a10;  /* 0x100c38a0c */
    goto L_100c389ac;  /* 0x100c38a0c */
    *(uint64_t *)(frame + 0x51c) = ((0xc5e9194c7bf583be & ~ 0x2a6014f9 - 0x8bd23298cd8b1b05) != 0xf0ff138e ? 1 : 0);  /* 0x100c38a8c */
    /* 0x100c38ac0: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x50c) = 0x0;  /* 0x100c38ad8 */
    goto L_100c38aec;  /* dispatch[0] */  /* 0x100c38ae8 */
    *(uint64_t *)(frame + 0x2ec) = ((0xdd40f97e / 0x4b8745fe) | 0x39d563c & ~ (0xdd40f97e / 0x4b8745fe) & ~ 0x39d563c != 0xe27c5339 ? 1 : 0);  /* 0x100c38b40 */
    *(uint64_t *)(frame + 0x2dc) = ((0xdfcfecbe & ~ 0x74efd25c) > 0x705e08d ? 1 : 0);  /* 0x100c38b84 */
    if (((0xdfcfecbe & ~ 0x74efd25c) > 0x705e08d ) goto L_100c38b58;  /* 0x100c38b94 */
    goto L_100c39650;  /* 0x100c38b94 */
    /* 0x100c38bc8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4bc) = 0x0;  /* 0x100c38bf0 */
    goto L_100c394e4;  /* dispatch[0] */  /* 0x100c38c00 */
    /* 0x100c38c20: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x7bc) = 0x0;  /* 0x100c38c50 */
    goto L_100c38c64;  /* dispatch[0] */  /* 0x100c38c60 */
    /* 0x100c38c94: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x79c) = ((0xe6e818be ubfx 0x1c) > 0x86b7bbbf ? 1 : 0);  /* 0x100c38cb8 */
    uint64_t v15_8d04 = (0x9b727fb7 & ~ 0x1a426b95) * 0xe630b12e & 0xa2c33722 | ~ 0x27a2f9ae * (0x9b727fb7 & ~ 0x1a426b95) * 0xe630b12e & 0xa2c33722 & ~ 0x27a2f9ae;  /* 0x100c38d04 */
    uint64_t v14_8d10 = (0x9b727fb7 & ~ 0x1a426b95) * 0xe630b12e & 0xa2c33722 | 0x27a2f9ae madd (0x9b727fb7 & ~ 0x1a426b95) * 0xe630b12e & 0xa2c33722 & 0x27a2f9ae;  /* 0x100c38d10 */
    *(uint64_t *)(frame + 0x78c) = (v14_8d10 > 0xc2fdf212 ? 1 : 0);  /* 0x100c38d1c */
    if ((v14_8d10 > 0xc2fdf212 ) goto L_100c38d30;  /* 0x100c38d2c */
    goto L_100c38cdc;  /* 0x100c38d2c */
    *(uint64_t *)(frame + 0x77c) = (r_87dc == 0x0 ? 1 : 0);  /* 0x100c38d3c */
    if ((r_87dc == 0x0 ) goto L_100c39650;  /* 0x100c38d4c */
    goto L_100c38d50;  /* 0x100c38d4c */
    *(uint64_t *)(frame + 0x72c) = ((0x55f97eff & ~ 0x53282edc) + 0xe5cfb88f & 0x15ab6584 > 0x237c3f12 ? 1 : 0);  /* 0x100c38da4 */
    if (((0x55f97eff & ~ 0x53282edc) + 0xe5cfb88f & 0x15ab6584 > 0x237c3f12 ) goto L_100c39a84;  /* 0x100c38db4 */
    goto L_100c39a84;  /* 0x100c38db4 */
    /* 0x100c38df4: umull x11, w11, w12 */
    uint64_t v11_8e18 = (0xd6db31 & ~ 0xf007f6fc) | (0xf007f6fc & ~ 0xd6db31) >> 0x3f * 0xc7e61b85 + 0xa786d6e2 - (0xd6db31 & ~ 0xf007f6fc) | (0xf007f6fc & ~ 0xd6db31) >> 0x3f * 0xc7e61b85 & 0xa786d6e2;  /* 0x100c38e18 */
    *(uint64_t *)(frame + 0x5dc) = (v11_8e18 == 0x20547cf3 ? 1 : 0);  /* 0x100c38e2c */
    /* 0x100c38e84: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x5cc) = ((0xfffaa6833288dd7c & ~ 0x3d9e3d76 - 0xfff54d06419fbd86) >> 0x3e > 0xfa5cc37e ? 1 : 0);  /* 0x100c38e94 */
    if (((0xfffaa6833288dd7c & ~ 0x3d9e3d76 - 0xfff54d06419fbd86) >> 0x3e > 0xfa5cc37e ) goto L_100c38e48;  /* 0x100c38ea4 */
    goto L_100c38ea8;  /* 0x100c38ea4 */
    id r_8eb0 = objc_msgSend(a2, r_87dc);  /* 0x100c38eb0 */
    *(uint64_t *)(frame + 0x20) = r_8eb0;  /* 0x100c38eb4 */
    *(uint64_t *)(frame + 0x5bc) = ((0xffffffff5ee5a41e & ~ 0xffffffffe2691dbe) * 0xa024bfc3 == 0x1ff254be ? 1 : 0);  /* 0x100c38f20 */
    if (((0xffffffff5ee5a41e & ~ 0xffffffffe2691dbe) * 0xa024bfc3 == 0x1ff254be ) goto L_100c3969c;  /* 0x100c38f34 */
    goto L_100c396a0;  /* 0x100c38f34 */
    uint64_t v10_8f88 = (0xfffffffffcf6d79b & ~ (0xfffffffffc10939b & ~ 0x1ce6560a)) | ~ 0x8da8ec2 * (0xfffffffffcf6d79b & ~ (0xfffffffffc10939b & ~ 0x1ce6560a)) & ~ 0x8da8ec2;  /* 0x100c38f88 */
    uint64_t v8_8f94 = (0xfffffffffcf6d79b & ~ (0xfffffffffc10939b & ~ 0x1ce6560a)) | 0x8da8ec2 madd (0xfffffffffcf6d79b & ~ (0xfffffffffc10939b & ~ 0x1ce6560a)) & 0x8da8ec2;  /* 0x100c38f94 */
    *(uint64_t *)(frame + 0x2bc) = (v8_8f94 != 0xd21f0650 ? 1 : 0);  /* 0x100c38fa8 */
    /* 0x100c38fdc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x2ac) = ((0x1ce6515b2 ubfx 0x3d) < 0x8f7712a0 ? 1 : 0);  /* 0x100c38fec */
    if (((0x1ce6515b2 ubfx 0x3d) < 0x8f7712a0 ) goto L_100c3995c;  /* 0x100c38ffc */
    goto L_100c38fcc;  /* 0x100c38ffc */
    _objc_retain((v8_89e0 < 0x8c05864d ? 1 : 0));  /* 0x100c39004 */
    _objc_retain((v8_89e0 < 0x8c05864d ? 1 : 0));  /* 0x100c39044 */
    *(uint64_t *)(frame + 0x83c) = ((0x7651482a & ~ 0x69fefd1) * 0x4da53ef0 == 0xba0d42f9 ? 1 : 0);  /* 0x100c39048 */
    if (((0x7651482a & ~ 0x69fefd1) * 0x4da53ef0 == 0xba0d42f9 ) goto L_100c39008;  /* 0x100c39058 */
    goto L_100c3905c;  /* 0x100c39058 */
    uint64_t v10_90a4 = (0xf88cd5ad / 0xf3127ac3) * 0x590fa865 | 0x38e65881 madd (0xf88cd5ad / 0xf3127ac3) * 0x590fa865 & 0x38e65881 ^ 0x863066e4;  /* 0x100c390a4 */
    uint64_t v8_90a8 = (0xf88cd5ad / 0xf3127ac3) * 0x590fa865 | 0x38e65881 madd (0xf88cd5ad / 0xf3127ac3) * 0x590fa865 & 0x38e65881 | 0x863066e4;  /* 0x100c390a8 */
    *(uint64_t *)(frame + 0x81c) = ((v8_90a8 & ~ v10_90a4) == 0x66f5bd0b ? 1 : 0);  /* 0x100c390c0 */
    if (((v8_90a8 & ~ v10_90a4) == 0x66f5bd0b ) goto L_100c399dc;  /* 0x100c390d0 */
    goto L_100c399e4;  /* 0x100c390d0 */
    _objc_release((v8_89e0 < 0x8c05864d ? 1 : 0));  /* 0x100c390d8 */
    _objc_release((v8_89e0 < 0x8c05864d ? 1 : 0));  /* 0x100c39138 */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x100c3913c */
    goto L_100c393c0;  /* dispatch[1] */  /* 0x100c3914c */
    *(uint64_t *)(0xede3d235) = 0;  /* 0x100c39150 */
    _objc_retainAutorelease((v8_89e0 < 0x8c05864d ? 1 : 0), r_87dc, 0x773ea435 & ~ 0xd6bbf05f);  /* 0x100c39158 */
    *(uint64_t *)(0xede3d235) = 0;  /* 0x100c3919c */
    _objc_retainAutorelease((v8_89e0 < 0x8c05864d ? 1 : 0), r_87dc, 0x773ea435 & ~ 0xd6bbf05f);  /* 0x100c391a4 */
    *(uint64_t *)(frame + 0x64c) = 0x0;  /* 0x100c391a8 */
    goto L_100c38004;  /* dispatch[0] */  /* 0x100c391b8 */
    id r_91cc = [0x1 dataUsingEncoding:0x4];  /* 0x100c391cc */
    uint64_t t_91d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_91cc);  /* 0x100c391d4 */
    *(uint64_t *)(frame + 0x7fc) = 0;  /* 0x100c391ec */
    *(uint64_t *)(frame + 0x7ec) = ((0x16fe579db & ~ 0x658df2eb - 0x27a4e050b) < 0x5bfd00c6 ? 1 : 0);  /* 0x100c3923c */
    if (((0x16fe579db & ~ 0x658df2eb - 0x27a4e050b) < 0x5bfd00c6 ) goto L_100c39208;  /* 0x100c3924c */
    goto L_100c39250;  /* 0x100c3924c */
    uint64_t v9_929c = (0xe4938f85 | ~ 0x8bb40fb0) & ~ (0xe4938f85 & ~ 0x8bb40fb0) - 0x1a095a06 + 0xc1c47562 + (0xbc83c137 | ~ (0xe4938f85 | ~ 0x8bb40fb0) & ~ (0xe4938f85 & ~ 0x8bb40fb0) - 0x1a095a06 + 0xc1c47562);  /* 0x100c3929c */
    *(uint64_t *)(frame + 0x7cc) = ((v9_929c + 0x1) < 0x3848079 ? 1 : 0);  /* 0x100c392b4 */
    if (((v9_929c + 0x1) < 0x3848079 ) goto L_100c38c04;  /* 0x100c392c4 */
    goto L_100c38c04;  /* 0x100c392c4 */
    *(uint64_t *)(frame + 0x75c) = 0x1;  /* 0x100c39338 */
    /* 0x100c39360: umull x16, w15, w13 */
    uint64_t v15_93a0 = (0xc5cf9eb0 & ~ 0xc2fd532) | (0xc2fd532 & ~ 0xc5cf9eb0) ^ (0xc5cf9eb0 & ~ 0x4807a995) | (0x4807a995 & ~ 0xc5cf9eb0) | ~ (0xc2fd532 | ~ 0x4807a995);  /* 0x100c393a0 */
    *(uint64_t *)(frame + 0x74c) = (v15_93a0 != 0xcb8c6df6 ? 1 : 0);  /* 0x100c393ac */
    if ((v15_93a0 != 0xcb8c6df6 ) goto L_100c393c0;  /* 0x100c393bc */
    goto L_100c39354;  /* 0x100c393bc */
    /* 0x100c39408: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x100c3942c */
    goto L_100c39454;  /* dispatch[0] */  /* 0x100c39440 */
    _objc_release(a2);  /* 0x100c39448 */
    _objc_release((v8_89e0 < 0x8c05864d ? 1 : 0));  /* 0x100c39450 */
    uint64_t v9_9498 = (0x72faedb4 & ~ 0xb8c839da) & ~ (0xb8c839da & ~ 0x72faedb4) ^ 0x33442880 | 0xc4ab1028 | ~ 0x8e7cd91d * (0x72faedb4 & ~ 0xb8c839da) & ~ (0xb8c839da & ~ 0x72faedb4) ^ 0x33442880 | 0xc4ab1028 & ~ 0x8e7cd91d;  /* 0x100c39498 */
    uint64_t v8_94a4 = (0x72faedb4 & ~ 0xb8c839da) & ~ (0xb8c839da & ~ 0x72faedb4) ^ 0x33442880 | 0xc4ab1028 | 0x8e7cd91d madd (0x72faedb4 & ~ 0xb8c839da) & ~ (0xb8c839da & ~ 0x72faedb4) ^ 0x33442880 | 0xc4ab1028 & 0x8e7cd91d;  /* 0x100c394a4 */
    _objc_release(a2);  /* 0x100c394bc */
    _objc_release((v8_89e0 < 0x8c05864d ? 1 : 0));  /* 0x100c394c4 */
    *(uint64_t *)(frame + 0x24c) = (v8_94a4 == 0xef719519 ? 1 : 0);  /* 0x100c394c8 */
    if ((v8_94a4 == 0xef719519 ) goto L_100c39454;  /* 0x100c394d8 */
    goto L_100c394dc;  /* 0x100c394d8 */
    __Unwind_Resume(t_91d4, 0x4807a995 & ~ 0xc5cf9eb0, 0x4);  /* 0x100c394e0 */
    uint64_t v9_9520 = (0x6240d9c5850dd19 & ~ (dispatch_table_101d53c40[(v8_94a4 == 0xef719519 ? 1 : 0)])) * (dispatch_table_101d53c40[(v8_94a4 == 0xef719519 ? 1 : 0)]) & 0x6240d9ca7af22e6;  /* 0x100c39520 */
    uint64_t v9_952c = (0x6240d9c5850dd19 | (dispatch_table_101d53c40[(v8_94a4 == 0xef719519 ? 1 : 0)])) madd (0x6240d9c5850dd19 & (dispatch_table_101d53c40[(v8_94a4 == 0xef719519 ? 1 : 0)]));  /* 0x100c3952c */
    *(uint64_t *)(frame + 0x4ac) = (v9_952c > 0x47d88fe3 ? 1 : 0);  /* 0x100c39540 */
    if ((v9_952c > 0x47d88fe3 ) goto L_100c38178;  /* 0x100c39550 */
    goto L_100c394e4;  /* 0x100c39550 */
    _objc_release((v8_94a4 == 0xef719519 ? 1 : 0));  /* 0x100c39558 */
    uint64_t v8_9594 = (0xe6d9fff1 | ~ 0x0) | ~ (0x0 | ~ 0xe6d9fff1) | 0x392217d | 0x5c952ba6 & ~ (0xe6d9fff1 | ~ 0x0) | ~ (0x0 | ~ 0xe6d9fff1) | 0x392217d ^ 0x5c952ba6;  /* 0x100c39594 */
    _objc_release((v8_94a4 == 0xef719519 ? 1 : 0));  /* 0x100c395ac */
    *(uint64_t *)(frame + 0x31c) = (v8_9594 > 0x405e3cbc ? 1 : 0);  /* 0x100c395b0 */
    if ((v8_9594 > 0x405e3cbc ) goto L_100c39554;  /* 0x100c395c0 */
    goto L_100c38f3c;  /* 0x100c395c0 */
    /* 0x100c395f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x65c) = 0x1;  /* 0x100c39614 */
    goto L_100c3915c;  /* dispatch[1] */  /* 0x100c39624 */
    *(uint64_t *)(frame + 0x6bc) = (0 == 0x0 ? 1 : 0);  /* 0x100c39638 */
    if ((0 == 0x0 ) goto L_100c39650;  /* 0x100c3964c */
    goto L_100c395c4;  /* 0x100c3964c */
    _objc_release(t_91d4);  /* 0x100c39654 */
    _objc_release(a2);  /* 0x100c3965c */
    _objc_release((v8_9594 > 0x405e3cbc ? 1 : 0));  /* 0x100c39664 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c39698;  /* 0x100c39690 */
L_100c39694:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c39694 */
L_100c39698:;
    goto L_1018dad84;  /* 0x100c39698 */
L_100c3969c:;
    _objc_retainAutorelease(0x0, 0x4807a995 & ~ 0xc5cf9eb0, 0x4);  /* 0x100c3969c */
    _objc_retainAutorelease(0, 0x4807a995 & ~ 0xc5cf9eb0, 0x4);  /* 0x100c396ec */
    *(uint64_t *)(frame + 0x5ac) = ((0x2d6076c39 | ~ 0x0) & 0x2d6076c39 & ~ t_91d4 - (t_91d4 & ~ (0x2d6076c39 | ~ 0x0) & 0x2d6076c39) < 0x9614f212 ? 1 : 0);  /* 0x100c396f0 */
    uint64_t v8_96f8 = dispatch_table_101d53a30[((0x2d6076c39 | ~ 0x0) & 0x2d6076c39 & ~ t_91d4 - (t_91d4 & ~ (0x2d6076c39 | ~ 0x0) & 0x2d6076c39) < 0x9614f212 ? 1 : 0)];  /* 0x100c396f8 */
    goto *(v8_96f8);  /* unresolved indirect jump */  /* 0x100c39700 */
    /* 0x100c39734: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x86c) = 0x1;  /* 0x100c39754 */
    goto L_100c39768;  /* dispatch[1] */  /* 0x100c39764 */
    /* 0x100c39790: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x84c) = ((0x4806bbba & ~ 0x2859f23f - 0xa866053f) - 0x0 + 0x0 >> 0x1e & 0x2 > 0xd9b88edf ? 1 : 0);  /* 0x100c397b8 */
    if (((0x4806bbba & ~ 0x2859f23f - 0xa866053f) - 0x0 + 0x0 >> 0x1e & 0x2 > 0xd9b88edf ) goto L_100c39000;  /* 0x100c397c8 */
    goto L_100c39008;  /* 0x100c397c8 */
    *(uint64_t *)(frame + 0x40) = @selector(length);  /* 0x100c397dc */
    id r_97e0 = [t_91d4 length:0x4];  /* 0x100c397e0 */
    /* 0x100c39834: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6fc) = ((0x1e1c62b87 | ~ 0xd4fab130) >> 0x3d == 0x66dbb7a4 ? 1 : 0);  /* 0x100c3984c */
    if (((0x1e1c62b87 | ~ 0xd4fab130) >> 0x3d == 0x66dbb7a4 ) goto L_100c39a04;  /* 0x100c3985c */
    goto L_100c39a0c;  /* 0x100c3985c */
    *(uint64_t *)(frame + 0x69c) = 0x0;  /* 0x100c398dc */
    /* 0x100c39928: umull x14, w14, w11 */
    /* 0x100c39930: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x68c) = (0xcbadf77e > (0x2000dd0d79eb13d8 & ~ 0x2000dd0ddc1a25a7) >> 0x3d - 0x2000dd0d + 0x2000dd0d ? 1 : 0);  /* 0x100c39948 */
    uint64_t v14_9950 = dispatch_table_101d53990[(0xcbadf77e > (0x2000dd0d79eb13d8 & ~ 0x2000dd0ddc1a25a7) >> 0x3d - 0x2000dd0d + 0x2000dd0d ? 1 : 0)];  /* 0x100c39950 */
    goto *(v14_9950);  /* unresolved indirect jump */  /* 0x100c39958 */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x100c39960 */
    goto *(0x8008b9b000c390dc);  /* unresolved indirect jump */  /* 0x100c39974 */
    _objc_retainAutorelease(a2, @selector(length), 0x4);  /* 0x100c3997c */
    _objc_retainAutorelease(a2, @selector(length), 0x4);  /* 0x100c399c4 */
    *(uint64_t *)(frame + 0x5fc) = ((r_97e0 + 0x13cd83d17) - (r_97e0 & 0x13cd83d17) < 0x9af17915 ? 1 : 0);  /* 0x100c399c8 */
    if (((r_97e0 + 0x13cd83d17) - (r_97e0 & 0x13cd83d17) < 0x9af17915 ) goto L_100c39978;  /* 0x100c399d8 */
    goto L_100c38db8;  /* 0x100c399d8 */
    uint64_t t_99e0 = (uint64_t)_objc_retain(a2);  /* 0x100c399e0 */
    _objc_retain(a2);  /* 0x100c399e8 */
    *(uint64_t *)(frame + 0x80c) = 0x1;  /* 0x100c399f0 */
    goto *(0x8008b9b000c391bc);  /* unresolved indirect jump */  /* 0x100c39a00 */
    _malloc(r_97e0 + 0x10);  /* 0x100c39a08 */
    uint64_t v8_9a50 = (0x4678bef0 & ~ 0x1d4077662) | (0x1d4077662 & ~ 0x4678bef0) ^ (0x4678bef0 & ~ 0x7f74ff4b) | (0x7f74ff4b & ~ 0x4678bef0) | ~ (0x1d4077662 | ~ 0x7f74ff4b);  /* 0x100c39a50 */
    _malloc(r_97e0 + 0x10);  /* 0x100c39a6c */
    *(uint64_t *)(frame + 0x6ec) = (v8_9a50 == 0xa5cf7a3d ? 1 : 0);  /* 0x100c39a70 */
    if ((v8_9a50 == 0xa5cf7a3d ) goto L_100c39a04;  /* 0x100c39a80 */
    goto L_100c39628;  /* 0x100c39a80 */
    uint64_t v9_9ab4 = (0x2161fdad5b647f55 | (dispatch_table_101d53960[(v8_9a50 == 0xa5cf7a3d ? 1 : 0)])) & ~ (0x2161fdad5b647f55 ^ (dispatch_table_101d53960[(v8_9a50 == 0xa5cf7a3d ? 1 : 0)]));  /* 0x100c39ab4 */
    *(uint64_t *)(frame + 0x71c) = (v9_9ab4 < 0x13b1a12 ? 1 : 0);  /* 0x100c39ac8 */
    if ((v9_9ab4 < 0x13b1a12 ) goto L_100c397cc;  /* 0x100c39ad8 */
    goto L_100c39a84;  /* 0x100c39ad8 */
}

// ---- 0x100c39adc..0x100c3c184 (2474 insns) ----
uint64_t sub_100c39adc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x970];
    uint64_t r_a924;
    uint64_t r_aa4c;
    uint64_t r_ab38;
    uint64_t r_ac20;
    uint64_t r_ac30;
    uint64_t r_b2f8;
    uint64_t r_b924;
    uint64_t r_bce8;
    uint64_t t_a330;
    uint64_t t_a338;
    uint64_t t_a388;
    uint64_t t_a390;
    uint64_t t_a398;
    uint64_t t_a508;
    uint64_t t_bcf0;
    uint64_t v10_ae3c;
    uint64_t v10_afe8;
    uint64_t v10_b0f0;
    uint64_t v10_bb14;
    uint64_t v10_bc98;
    uint64_t v10_c0e8;
    uint64_t v10_c14c;
    uint64_t v10_c15c;
    uint64_t v11_b54c;
    uint64_t v11_c0dc;
    uint64_t v12_a9ac;
    uint64_t v14_a8f8;
    uint64_t v14_a998;
    uint64_t v14_b2bc;
    uint64_t v14_b2d0;
    uint64_t v15_a99c;
    uint64_t v15_a9a8;
    uint64_t v15_ba6c;
    uint64_t v15_baa4;
    uint64_t v15_bdc8;
    uint64_t v15_bdd8;
    uint64_t v16_aa2c;
    uint64_t v16_b150;
    uint64_t v16_ba68;
    uint64_t v20_a380;
    uint64_t v8_a2e8;
    uint64_t v8_c06c;
    uint64_t v9_ad78;
    uint64_t v9_b558;
    uint64_t v9_bf14;
L_100c39adc:;
    *(uint64_t *)(frame + 0x948) = 0x101d53c50;  /* 0x100c39b1c */
    /* 0x100c39b3c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x944) = 0x0;  /* 0x100c39b70 */
    *(uint64_t *)(frame + 0x938) = 0x101d53c60;  /* 0x100c39b7c */
    *(uint64_t *)(frame + 0x928) = 0x101d51230;  /* 0x100c39b88 */
    *(uint64_t *)(frame + 0x924) = 0x90;  /* 0x100c39b90 */
    *(uint64_t *)(frame + 0x918) = 0x101d53c70;  /* 0x100c39b9c */
    *(uint64_t *)(frame + 0x908) = 0x101d53c80;  /* 0x100c39ba8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d51230;  /* 0x100c39bac */
    *(uint64_t *)(frame + 0x8f4) = 0x93;  /* 0x100c39bb4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d53c90;  /* 0x100c39bc0 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d53ca0;  /* 0x100c39bcc */
    *(uint64_t *)(frame + 0x8c8) = 0x101d53cb0;  /* 0x100c39bd8 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d53cc0;  /* 0x100c39be4 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d51230;  /* 0x100c39be8 */
    *(uint64_t *)(frame + 0x8a4) = 0x99;  /* 0x100c39bf0 */
    *(uint64_t *)(frame + 0x898) = 0x101d53cd0;  /* 0x100c39bfc */
    *(uint64_t *)(frame + 0x888) = 0x101d53ce0;  /* 0x100c39c08 */
    *(uint64_t *)(frame + 0x878) = 0x101d51230;  /* 0x100c39c0c */
    *(uint64_t *)(frame + 0x874) = 0x9d;  /* 0x100c39c14 */
    *(uint64_t *)(frame + 0x868) = 0x101d53cf0;  /* 0x100c39c20 */
    *(uint64_t *)(frame + 0x858) = 0x101d53d00;  /* 0x100c39c2c */
    *(uint64_t *)(frame + 0x848) = 0x101d53d10;  /* 0x100c39c38 */
    *(uint64_t *)(frame + 0x838) = 0x101d51230;  /* 0x100c39c44 */
    *(uint64_t *)(frame + 0x834) = 0xa1;  /* 0x100c39c4c */
    *(uint64_t *)(frame + 0x828) = 0x101d53d20;  /* 0x100c39c58 */
    *(uint64_t *)(frame + 0x818) = 0x101d53d30;  /* 0x100c39c6c */
    *(uint64_t *)(frame + 0x808) = 0x101d51230;  /* 0x100c39c70 */
    *(uint64_t *)(frame + 0x804) = 0x104;  /* 0x100c39c80 */
    *(uint64_t *)(frame + 0x7f8) = 0x101d53d40;  /* 0x100c39c84 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d53d50;  /* 0x100c39c90 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d51230;  /* 0x100c39c94 */
    *(uint64_t *)(frame + 0x7d4) = 0xa7;  /* 0x100c39c9c */
    *(uint64_t *)(frame + 0x7c8) = 0x101d53d60;  /* 0x100c39cb0 */
    *(uint64_t *)(frame + 0x7b8) = 0x101d53d70;  /* 0x100c39cb4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101d51230;  /* 0x100c39cb8 */
    *(uint64_t *)(frame + 0x7a4) = 0xab;  /* 0x100c39cc8 */
    *(uint64_t *)(frame + 0x798) = 0x101d53d80;  /* 0x100c39ccc */
    *(uint64_t *)(frame + 0x788) = 0x101d53d90;  /* 0x100c39cd8 */
    *(uint64_t *)(frame + 0x778) = 0x101d51230;  /* 0x100c39cdc */
    *(uint64_t *)(frame + 0x774) = 0xae;  /* 0x100c39ce4 */
    *(uint64_t *)(frame + 0x768) = 0x101d53da0;  /* 0x100c39cf8 */
    *(uint64_t *)(frame + 0x758) = 0x101d53db0;  /* 0x100c39cfc */
    *(uint64_t *)(frame + 0x748) = 0x101d53dc0;  /* 0x100c39d08 */
    *(uint64_t *)(frame + 0x738) = 0x101d51230;  /* 0x100c39d0c */
    *(uint64_t *)(frame + 0x734) = 0xb2;  /* 0x100c39d14 */
    *(uint64_t *)(frame + 0x728) = 0x101d53dd0;  /* 0x100c39d28 */
    *(uint64_t *)(frame + 0x718) = 0x101d53de0;  /* 0x100c39d2c */
    *(uint64_t *)(frame + 0x708) = 0x101d51230;  /* 0x100c39d30 */
    *(uint64_t *)(frame + 0x704) = 0x100;  /* 0x100c39d40 */
    *(uint64_t *)(frame + 0x6f8) = 0x101d53df0;  /* 0x100c39d44 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d53e00;  /* 0x100c39d50 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d51230;  /* 0x100c39d54 */
    *(uint64_t *)(frame + 0x6d4) = 0xb8;  /* 0x100c39d5c */
    *(uint64_t *)(frame + 0x6c8) = 0x101d51230;  /* 0x100c39d60 */
    *(uint64_t *)(frame + 0x6c4) = 0xb9;  /* 0x100c39d70 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d53e10;  /* 0x100c39d74 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d53e20;  /* 0x100c39d88 */
    *(uint64_t *)(frame + 0x698) = 0x101d53e30;  /* 0x100c39d8c */
    *(uint64_t *)(frame + 0x688) = 0x101d53e40;  /* 0x100c39da0 */
    *(uint64_t *)(frame + 0x678) = 0x101d53e50;  /* 0x100c39da4 */
    *(uint64_t *)(frame + 0x668) = 0x101d53e60;  /* 0x100c39db0 */
    *(uint64_t *)(frame + 0x658) = 0x101d51230;  /* 0x100c39db4 */
    *(uint64_t *)(frame + 0x654) = 0xc2;  /* 0x100c39dbc */
    *(uint64_t *)(frame + 0x648) = 0x101d51230;  /* 0x100c39dc0 */
    *(uint64_t *)(frame + 0x644) = 0xc4;  /* 0x100c39dd0 */
    *(uint64_t *)(frame + 0x638) = 0x101d53e70;  /* 0x100c39dd4 */
    *(uint64_t *)(frame + 0x628) = 0x101d53e80;  /* 0x100c39de8 */
    *(uint64_t *)(frame + 0x618) = 0x101d53e90;  /* 0x100c39dec */
    *(uint64_t *)(frame + 0x608) = 0x101d53ea0;  /* 0x100c39e00 */
    *(uint64_t *)(frame + 0x5f8) = 0x101d53eb0;  /* 0x100c39e04 */
    *(uint64_t *)(frame + 0x5e8) = 0x101d53ec0;  /* 0x100c39e10 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d51230;  /* 0x100c39e14 */
    *(uint64_t *)(frame + 0x5d4) = 0xce;  /* 0x100c39e1c */
    *(uint64_t *)(frame + 0x5c8) = 0x101d53ed0;  /* 0x100c39e30 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d53ee0;  /* 0x100c39e34 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d53ef0;  /* 0x100c39e48 */
    *(uint64_t *)(frame + 0x598) = 0x101d53f00;  /* 0x100c39e4c */
    *(uint64_t *)(frame + 0x588) = 0x101d53f10;  /* 0x100c39e58 */
    *(uint64_t *)(frame + 0x578) = 0x101d51230;  /* 0x100c39e5c */
    *(uint64_t *)(frame + 0x574) = 0xd4;  /* 0x100c39e64 */
    *(uint64_t *)(frame + 0x568) = 0x101d53f20;  /* 0x100c39e78 */
    *(uint64_t *)(frame + 0x558) = 0x101d53f30;  /* 0x100c39e7c */
    *(uint64_t *)(frame + 0x548) = 0x101d51230;  /* 0x100c39e80 */
    *(uint64_t *)(frame + 0x544) = 0xfe;  /* 0x100c39e88 */
    *(uint64_t *)(frame + 0x538) = 0x101d51230;  /* 0x100c39e8c */
    *(uint64_t *)(frame + 0x534) = 0xd8;  /* 0x100c39e94 */
    *(uint64_t *)(frame + 0x528) = 0x101d53f40;  /* 0x100c39ea8 */
    *(uint64_t *)(frame + 0x518) = 0x101d53f50;  /* 0x100c39eac */
    *(uint64_t *)(frame + 0x508) = 0x101d51230;  /* 0x100c39eb0 */
    *(uint64_t *)(frame + 0x504) = 0xff;  /* 0x100c39eb8 */
    *(uint64_t *)(frame + 0x4f4) = 0xdc;  /* 0x100c39ec0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d53f60;  /* 0x100c39ecc */
    *(uint64_t *)(frame + 0x4f8) = 0x101d51230;  /* 0x100c39ed8 */
    *(uint64_t *)(frame + 0x4d8) = 0x101d53f70;  /* 0x100c39edc */
    *(uint64_t *)(frame + 0x4c4) = 0xdf;  /* 0x100c39ee4 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d53f80;  /* 0x100c39ef0 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d53f90;  /* 0x100c39efc */
    *(uint64_t *)(frame + 0x4c8) = 0x101d51230;  /* 0x100c39f08 */
    *(uint64_t *)(frame + 0x498) = 0x101d53fa0;  /* 0x100c39f0c */
    *(uint64_t *)(frame + 0x488) = 0x101d53fb0;  /* 0x100c39f18 */
    *(uint64_t *)(frame + 0x478) = 0x101d51230;  /* 0x100c39f1c */
    *(uint64_t *)(frame + 0x474) = 0xe5;  /* 0x100c39f24 */
    *(uint64_t *)(frame + 0x464) = 0xe6;  /* 0x100c39f2c */
    *(uint64_t *)(frame + 0x468) = 0x101d51230;  /* 0x100c39f38 */
    *(uint64_t *)(frame + 0x458) = 0x101d53fc0;  /* 0x100c39f3c */
    *(uint64_t *)(frame + 0x448) = 0x101d53fd0;  /* 0x100c39f48 */
    *(uint64_t *)(frame + 0x434) = 0xea;  /* 0x100c39f50 */
    *(uint64_t *)(frame + 0x428) = 0x101d53fe0;  /* 0x100c39f5c */
    *(uint64_t *)(frame + 0x418) = 0x101d53ff0;  /* 0x100c39f68 */
    *(uint64_t *)(frame + 0x408) = 0x101d54000;  /* 0x100c39f74 */
    *(uint64_t *)(frame + 0x438) = 0x101d51230;  /* 0x100c39f80 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d54010;  /* 0x100c39f84 */
    *(uint64_t *)(frame + 0x3e4) = 0xf0;  /* 0x100c39f8c */
    *(uint64_t *)(frame + 0x3e8) = 0x101d51230;  /* 0x100c39f98 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d54020;  /* 0x100c39f9c */
    *(uint64_t *)(frame + 0x3c8) = 0x101d54030;  /* 0x100c39fa8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101d51230;  /* 0x100c39fac */
    *(uint64_t *)(frame + 0x3b4) = 0xfe;  /* 0x100c39fb0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d51230;  /* 0x100c39fb4 */
    *(uint64_t *)(frame + 0x3a4) = 0xf4;  /* 0x100c39fbc */
    *(uint64_t *)(frame + 0x398) = 0x101d54040;  /* 0x100c39fc8 */
    *(uint64_t *)(frame + 0x388) = 0x101d54050;  /* 0x100c39fd4 */
    *(uint64_t *)(frame + 0x378) = 0x101d51230;  /* 0x100c39fd8 */
    *(uint64_t *)(frame + 0x374) = 0xff;  /* 0x100c39fdc */
    *(uint64_t *)(frame + 0x368) = 0x101d51230;  /* 0x100c39fe0 */
    *(uint64_t *)(frame + 0x364) = 0xf8;  /* 0x100c39fe8 */
    *(uint64_t *)(frame + 0x358) = 0x101d54060;  /* 0x100c39ff4 */
    *(uint64_t *)(frame + 0x348) = 0x101d54070;  /* 0x100c3a000 */
    *(uint64_t *)(frame + 0x338) = 0x101d51230;  /* 0x100c3a004 */
    *(uint64_t *)(frame + 0x334) = 0xfb;  /* 0x100c3a00c */
    *(uint64_t *)(frame + 0x328) = 0x101d54080;  /* 0x100c3a018 */
    *(uint64_t *)(frame + 0x318) = 0x101d54090;  /* 0x100c3a024 */
    *(uint64_t *)(frame + 0x308) = 0x101d51230;  /* 0x100c3a028 */
    *(uint64_t *)(frame + 0x304) = 0xff;  /* 0x100c3a02c */
    *(uint64_t *)(frame + 0x2f8) = 0x101d51230;  /* 0x100c3a030 */
    *(uint64_t *)(frame + 0x2f4) = 0x101;  /* 0x100c3a038 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d51230;  /* 0x100c3a03c */
    *(uint64_t *)(frame + 0x2e4) = 0x100;  /* 0x100c3a040 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d51230;  /* 0x100c3a044 */
    *(uint64_t *)(frame + 0x2d4) = 0x104;  /* 0x100c3a048 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d540a0;  /* 0x100c3a054 */
    *(uint64_t *)(frame + 0x2b8) = 0x101d540b0;  /* 0x100c3a060 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d540c0;  /* 0x100c3a06c */
    *(uint64_t *)(frame + 0x298) = 0x101d540d0;  /* 0x100c3a078 */
    *(uint64_t *)(frame + 0x288) = 0x101d51230;  /* 0x100c3a07c */
    *(uint64_t *)(frame + 0x284) = 0x8e;  /* 0x100c3a084 */
    *(uint64_t *)(frame + 0x278) = 0x101d51230;  /* 0x100c3a088 */
    *(uint64_t *)(frame + 0x274) = 0x91;  /* 0x100c3a090 */
    *(uint64_t *)(frame + 0x268) = 0x101d51230;  /* 0x100c3a094 */
    *(uint64_t *)(frame + 0x264) = 0x94;  /* 0x100c3a09c */
    *(uint64_t *)(frame + 0x258) = 0x101d51230;  /* 0x100c3a0a0 */
    *(uint64_t *)(frame + 0x254) = 0x97;  /* 0x100c3a0a8 */
    *(uint64_t *)(frame + 0x248) = 0x101d51230;  /* 0x100c3a0ac */
    *(uint64_t *)(frame + 0x244) = 0x9b;  /* 0x100c3a0b4 */
    *(uint64_t *)(frame + 0x238) = 0x101d51230;  /* 0x100c3a0b8 */
    *(uint64_t *)(frame + 0x234) = 0x9e;  /* 0x100c3a0c0 */
    *(uint64_t *)(frame + 0x228) = 0x101d51230;  /* 0x100c3a0c4 */
    *(uint64_t *)(frame + 0x224) = 0xa2;  /* 0x100c3a0cc */
    *(uint64_t *)(frame + 0x218) = 0x101d51230;  /* 0x100c3a0d0 */
    *(uint64_t *)(frame + 0x214) = 0xa5;  /* 0x100c3a0d8 */
    *(uint64_t *)(frame + 0x208) = 0x101d51230;  /* 0x100c3a0dc */
    *(uint64_t *)(frame + 0x204) = 0xa8;  /* 0x100c3a0e4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101d51230;  /* 0x100c3a0e8 */
    *(uint64_t *)(frame + 0x1f4) = 0xac;  /* 0x100c3a0f0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d51230;  /* 0x100c3a0f4 */
    *(uint64_t *)(frame + 0x1e4) = 0xaf;  /* 0x100c3a0fc */
    *(uint64_t *)(frame + 0x1d8) = 0x101d51230;  /* 0x100c3a100 */
    *(uint64_t *)(frame + 0x1d4) = 0xb3;  /* 0x100c3a108 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d51230;  /* 0x100c3a10c */
    *(uint64_t *)(frame + 0x1c4) = 0xb6;  /* 0x100c3a114 */
    *(uint64_t *)(frame + 0x1b8) = 0x101d51230;  /* 0x100c3a118 */
    *(uint64_t *)(frame + 0x1b4) = 0xba;  /* 0x100c3a120 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d51230;  /* 0x100c3a124 */
    *(uint64_t *)(frame + 0x1a4) = 0xbd;  /* 0x100c3a12c */
    *(uint64_t *)(frame + 0x198) = 0x101d51230;  /* 0x100c3a130 */
    *(uint64_t *)(frame + 0x194) = 0xc0;  /* 0x100c3a138 */
    *(uint64_t *)(frame + 0x188) = 0x101d51230;  /* 0x100c3a13c */
    *(uint64_t *)(frame + 0x184) = 0xc5;  /* 0x100c3a144 */
    *(uint64_t *)(frame + 0x178) = 0x101d51230;  /* 0x100c3a148 */
    *(uint64_t *)(frame + 0x174) = 0xc9;  /* 0x100c3a150 */
    *(uint64_t *)(frame + 0x168) = 0x101d51230;  /* 0x100c3a154 */
    *(uint64_t *)(frame + 0x164) = 0xcc;  /* 0x100c3a15c */
    *(uint64_t *)(frame + 0x158) = 0x101d51230;  /* 0x100c3a160 */
    *(uint64_t *)(frame + 0x154) = 0xcf;  /* 0x100c3a168 */
    *(uint64_t *)(frame + 0x148) = 0x101d51230;  /* 0x100c3a16c */
    *(uint64_t *)(frame + 0x144) = 0xd2;  /* 0x100c3a174 */
    *(uint64_t *)(frame + 0x138) = 0x101d51230;  /* 0x100c3a178 */
    *(uint64_t *)(frame + 0x134) = 0xd5;  /* 0x100c3a180 */
    *(uint64_t *)(frame + 0x128) = 0x101d51230;  /* 0x100c3a184 */
    *(uint64_t *)(frame + 0x124) = 0xd9;  /* 0x100c3a18c */
    *(uint64_t *)(frame + 0x118) = 0x101d51230;  /* 0x100c3a190 */
    *(uint64_t *)(frame + 0x114) = 0xdd;  /* 0x100c3a198 */
    *(uint64_t *)(frame + 0x108) = 0x101d51230;  /* 0x100c3a19c */
    *(uint64_t *)(frame + 0x104) = 0xe0;  /* 0x100c3a1a4 */
    *(uint64_t *)(frame + 0xf8) = 0x101d51230;  /* 0x100c3a1a8 */
    *(uint64_t *)(frame + 0xf4) = 0xe3;  /* 0x100c3a1b0 */
    *(uint64_t *)(frame + 0xe8) = 0x101d51230;  /* 0x100c3a1b4 */
    *(uint64_t *)(frame + 0xe4) = 0xe7;  /* 0x100c3a1bc */
    *(uint64_t *)(frame + 0xd8) = 0x101d51230;  /* 0x100c3a1c0 */
    *(uint64_t *)(frame + 0xd4) = 0xeb;  /* 0x100c3a1c8 */
    *(uint64_t *)(frame + 0xc8) = 0x101d51230;  /* 0x100c3a1cc */
    *(uint64_t *)(frame + 0xc4) = 0xee;  /* 0x100c3a1d4 */
    *(uint64_t *)(frame + 0xb8) = 0x101d51230;  /* 0x100c3a1d8 */
    *(uint64_t *)(frame + 0xb4) = 0xf1;  /* 0x100c3a1e0 */
    *(uint64_t *)(frame + 0xa8) = 0x101d51230;  /* 0x100c3a1e4 */
    *(uint64_t *)(frame + 0xa4) = 0xf5;  /* 0x100c3a1ec */
    *(uint64_t *)(frame + 0x98) = 0x101d51230;  /* 0x100c3a1f0 */
    *(uint64_t *)(frame + 0x94) = 0xf9;  /* 0x100c3a1f8 */
    *(uint64_t *)(frame + 0x88) = 0x101d51230;  /* 0x100c3a1fc */
    *(uint64_t *)(frame + 0x84) = 0xfc;  /* 0x100c3a204 */
    *(uint64_t *)(frame + 0x78) = 0x101d51230;  /* 0x100c3a208 */
    *(uint64_t *)(frame + 0x74) = 0x102;  /* 0x100c3a210 */
    *(uint64_t *)(frame + 0x68) = 0x101d51230;  /* 0x100c3a214 */
    *(uint64_t *)(frame + 0x64) = 0x105;  /* 0x100c3a21c */
    goto L_100c3a228;  /* dispatch[0] */  /* 0x100c3a224 */
    *(uint64_t *)(frame + 0x934) = ((0x36e05803ca460254 & ~ 0xcab40916 - 0x6dc0b006cb380d96) != 0x7c99472e ? 1 : 0);  /* 0x100c3a298 */
    if (((0x36e05803ca460254 & ~ 0xcab40916 - 0x6dc0b006cb380d96) != 0x7c99472e ) goto L_100c3a2ac;  /* 0x100c3a2a8 */
    goto L_100c3a230;  /* 0x100c3a2a8 */
    uint64_t v8_a2e8 = (0xa2b612dc | ~ 0x28454263 + 0x28454263) + 0x1 + 0xc2371c3a - (0xa2b612dc | ~ 0x28454263 + 0x28454263) + 0x1 & 0xc2371c3a;  /* 0x100c3a2e8 */
    /* 0x100c3a300: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x914) = ((v8_a2e8 + 0xa33ef030) >> 0x3d > 0xe6d7bd43 ? 1 : 0);  /* 0x100c3a318 */
    if (((v8_a2e8 + 0xa33ef030) >> 0x3d > 0xe6d7bd43 ) goto L_100c3a32c;  /* 0x100c3a328 */
    goto L_100c3a344;  /* 0x100c3a328 */
    uint64_t t_a330 = (uint64_t)_objc_retain(a0);  /* 0x100c3a330 */
    uint64_t t_a338 = (uint64_t)_objc_retain(a1);  /* 0x100c3a338 */
    _objc_retain(a2);  /* 0x100c3a340 */
    uint64_t v20_a380 = ((0x9323a16d / 0x70e9b054) & ~ 0x6b1ecded - (0x6b1ecded & ~ (0x9323a16d / 0x70e9b054)) & 0x83817050 + 0x70df9dfa != 0x56eb6371 ? 1 : 0);  /* 0x100c3a380 */
    uint64_t t_a388 = (uint64_t)_objc_retain(a0);  /* 0x100c3a388 */
    uint64_t t_a390 = (uint64_t)_objc_retain(a1);  /* 0x100c3a390 */
    uint64_t t_a398 = (uint64_t)_objc_retain(a2);  /* 0x100c3a398 */
    *(uint64_t *)(frame + 0x904) = v20_a380;  /* 0x100c3a3a4 */
    goto *(dispatch_101d53c80[v20_a380]);  /* table 101d53c80, 64 entries; first: 0x100c3a344, 0x100c3a3b8, 0x100c3a444, 0x100c3a444, 0x100c3a484, 0x100c3a444 ... */  /* 0x100c3a3b4 */
    /* 0x100c3a3fc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x8e4) = 0x1;  /* 0x100c3a420 */
    /* 0x100c3a450: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x8d4) = ((0x49aa6224 & ~ 0xc97f0813) | (0xc97f0813 & ~ 0x49aa6224) < 0xe296692 ? 1 : 0);  /* 0x100c3a470 */
    if (((0x49aa6224 & ~ 0xc97f0813) | (0xc97f0813 & ~ 0x49aa6224) < 0xe296692 ) goto L_100c3a444;  /* 0x100c3a480 */
    goto L_100c3a484;  /* 0x100c3a480 */
    _objc_alloc(0x4008000000000211, a1, a2);  /* 0x100c3a488 */
    *(uint64_t *)(frame + 0x8c4) = 0x1;  /* 0x100c3a4f0 */
    goto L_100c3c110;  /* dispatch[1] */  /* 0x100c3a500 */
    uint64_t t_a508 = (uint64_t)__Unwind_Resume(0x70df9dfa, a1, a2);  /* 0x100c3a508 */
    *(uint64_t *)(frame + 0x394) = ((0x6dfadb530ee1257f | ~ 0xa8fbd36b) != 0x86ea7457 ? 1 : 0);  /* 0x100c3a584 */
    *(uint64_t *)(frame + 0x384) = 0x0;  /* 0x100c3a5d0 */
    goto L_100c3b17c;  /* dispatch[0] */  /* 0x100c3a5e0 */
    _malloc(0x6b1ecded);  /* 0x100c3a5e8 */
    _malloc(0x6b1ecded);  /* 0x100c3a654 */
    *(uint64_t *)(frame + 0x784) = ((0x5bc9132787a000 | a0) madd (0x5bc9132787a000 & a0) ^ 0x836a9f00 > 0x4240223b ? 1 : 0);  /* 0x100c3a658 */
    if (((0x5bc9132787a000 | a0) madd (0x5bc9132787a000 & a0) ^ 0x836a9f00 > 0x4240223b ) goto L_100c3a66c;  /* 0x100c3a668 */
    goto L_100c3a5ec;  /* 0x100c3a668 */
    *(uint64_t *)(frame + 0x764) = 0x0;  /* 0x100c3a6bc */
    *(uint64_t *)(frame + 0x754) = 0x1;  /* 0x100c3a700 */
    goto L_100c3a714;  /* dispatch[1] */  /* 0x100c3a710 */
    *(uint64_t *)(frame + 0x744) = (0 == 0x0 ? 1 : 0);  /* 0x100c3a720 */
    if ((0 == 0x0 ) goto L_100c3bf88;  /* 0x100c3a730 */
    goto L_100c3a734;  /* 0x100c3a730 */
    /* 0x100c3a758: umull x8, w8, w9 */
    /* 0x100c3a774: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6f4) = 0x1;  /* 0x100c3a78c */
    goto L_100c3a7ac;  /* dispatch[1] */  /* 0x100c3a79c */
    *(uint64_t *)((frame + 0x8) - 0x10) = 0;  /* 0x100c3a7a0 */
    _objc_retainAutorelease(a2, a1, a2);  /* 0x100c3a7a8 */
    *(uint64_t *)((frame + 0x8) - 0x10) = 0;  /* 0x100c3a80c */
    _objc_retainAutorelease(a2, a1, a2);  /* 0x100c3a814 */
    *(uint64_t *)(frame + 0x6e4) = ((0x12159c786 & ~ 0xf720a86a - 0x2f7d33772) < 0xc463d1bc ? 1 : 0);  /* 0x100c3a818 */
    if (((0x12159c786 & ~ 0xf720a86a - 0x2f7d33772) < 0xc463d1bc ) goto L_100c3a7ac;  /* 0x100c3a828 */
    goto L_100c3a82c;  /* 0x100c3a828 */
    *(uint64_t *)(frame + 0x6b4) = ((0x1a3c72a5fff7fbf & ~ (0x1a3c72a4f9672bd & ~ 0x1fff5d13)) != 0x247c4c73 ? 1 : 0);  /* 0x100c3a8a8 */
    /* 0x100c3a8f4: umull x14, w14, w12 */
    uint64_t v14_a8f8 = (0xe6c76f4e / 0xb8fb9f88) | 0xacb13e0b & ~ 0x15836191 | ~ (0xe6c76f4e / 0xb8fb9f88) | 0xacb13e0b | 0x15836191 >> 0x1 >> 0x39;  /* 0x100c3a8f8 */
    *(uint64_t *)(frame + 0x6a4) = (v14_a8f8 != 0xc95d79a4 ? 1 : 0);  /* 0x100c3a904 */
    if ((v14_a8f8 != 0xc95d79a4 ) goto L_100c3a918;  /* 0x100c3a914 */
    goto L_100c3a8cc;  /* 0x100c3a914 */
    id r_a924 = objc_msgSend(a2, ((0x12159c786 & ~ 0xf720a86a - 0x2f7d33772) < 0xc463d1bc ? 1 : 0));  /* 0x100c3a924 */
    *(uint64_t *)(frame + 0x30) = r_a924;  /* 0x100c3a928 */
    uint64_t v14_a998 = (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) | 0xa424610c madd (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) & 0xa424610c & ~ 0x7f76efee;  /* 0x100c3a998 */
    uint64_t v15_a99c = (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) | 0xa424610c madd (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) & 0xa424610c | ~ 0x7f76efee;  /* 0x100c3a99c */
    uint64_t v15_a9a8 = (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) | 0xa424610c madd (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) & 0xa424610c & 0x7f76efee;  /* 0x100c3a9a8 */
    uint64_t v12_a9ac = (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) | 0xa424610c madd (0x91ef229b & ~ (0x1ea2213 & ~ 0x91ad2288)) & 0xa424610c | 0x7f76efee;  /* 0x100c3a9ac */
    *(uint64_t *)(frame + 0x694) = ((v12_a9ac madd v15_a9a8) * 0xcb19555e == 0x2f732d0c ? 1 : 0);  /* 0x100c3a9d0 */
    /* 0x100c3aa00: umull x16, w16, w14 */
    uint64_t v16_aa2c = ((0x6796a138 & ~ 0x4cfd710b) | (0x4cfd710b & ~ 0x6796a138) ^ (0x6796a138 & ~ 0x90819843) | (0x90819843 & ~ 0x6796a138) < 0xf7d2df41 ? 1 : 0);  /* 0x100c3aa2c */
    *(uint64_t *)(frame + 0x684) = v16_aa2c;  /* 0x100c3aa30 */
    goto *(dispatch_101d53e40[v16_aa2c]);  /* table 101d53e40, 64 entries; first: 0x100c3a9ec, 0x100c3aa44, 0x100c3aac8, 0x100c3aac4, 0x100c3aac8, 0x100c3ab2c ... */  /* 0x100c3aa40 */
    id r_aa4c = objc_msgSend(a2, *(uint64_t *)(frame + 0x48));  /* 0x100c3aa4c */
    *(uint64_t *)(frame + 0x28) = r_aa4c;  /* 0x100c3aa50 */
    *(uint64_t *)(frame + 0x674) = 0x0;  /* 0x100c3aab0 */
    goto L_100c3aac8;  /* dispatch[0] */  /* 0x100c3aac0 */
    _objc_retainAutorelease(a2, *(uint64_t *)(frame + 0x48), a2);  /* 0x100c3aac4 */
    /* 0x100c3aae4: umull x8, w8, w9 */
    _objc_retainAutorelease(0, *(uint64_t *)(frame + 0x48), a2);  /* 0x100c3ab14 */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x100c3ab18 */
    goto L_100c3ab2c;  /* dispatch[1] */  /* 0x100c3ab28 */
    id r_ab38 = objc_msgSend(0, 0x9150aad9);  /* 0x100c3ab38 */
    *(uint64_t *)(frame + 0x20) = r_ab38;  /* 0x100c3ab3c */
    _objc_retainAutorelease(*(uint64_t *)(frame + 0x58), 0x9150aad9, a2);  /* 0x100c3ab44 */
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x100c3abc8 */
    /* 0x100c3abf0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x624) = 0x0;  /* 0x100c3ac04 */
    goto L_100c3ac18;  /* dispatch[0] */  /* 0x100c3ac14 */
    id r_ac20 = objc_msgSend(*(uint64_t *)(frame + 0x58), 0x9150aad9);  /* 0x100c3ac20 */
    id r_ac30 = objc_msgSend(*(uint64_t *)(frame + 0x58), *(uint64_t *)(frame + 0x48));  /* 0x100c3ac30 */
    /* 0x100c3ac5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x614) = ((0xce800da2 & ~ 0xdd4788e0) | (0xdd4788e0 & ~ 0xce800da2) != 0xfc565565 ? 1 : 0);  /* 0x100c3ac94 */
    *(uint64_t *)(frame + 0x604) = 0x1;  /* 0x100c3ace0 */
    goto L_100c3acf4;  /* dispatch[1] */  /* 0x100c3acf0 */
    _CCCrypt(0x1, 0x0, 0x1);  /* 0x100c3ad18 */
    uint64_t v9_ad78 = ((0x129f2ce4e & ~ 0xe15dbfc9 - 0x80b6f48c) & ~ (0x129f2ce4e & ~ 0xe15dbfc9 - 0x80b6f48c) ^ 0xc0696844 > 0xea582cb9 ? 1 : 0);  /* 0x100c3ad78 */
    *(uint64_t *)(frame + 0x5f4) = v9_ad78;  /* 0x100c3ad7c */
    goto *(dispatch_101d53eb0[v9_ad78]);  /* table 101d53eb0, 64 entries; first: 0x100c3ad90, 0x100c3ad90, 0x100c3adf0, 0x100c3ad90, 0x100c3ae64, 0x100c3ae64 ... */  /* 0x100c3ad8c */
    /* 0x100c3adac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x5e4) = 0x0;  /* 0x100c3addc */
    goto L_100c3adf0;  /* dispatch[0] */  /* 0x100c3adec */
    uint64_t v10_ae3c = ((0x87aba6d0 / 0xb0d31ca8) * 0xe8687d20 & 0xfb722941 | ~ (0x87aba6d0 / 0xb0d31ca8) * 0xe8687d20 | ~ 0xfb722941 != 0x9aad0da1 ? 1 : 0);  /* 0x100c3ae3c */
    *(uint64_t *)(frame + 0x5c4) = v10_ae3c;  /* 0x100c3ae44 */
    /* 0x100c3ae80: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x5b4) = 0x0;  /* 0x100c3ae90 */
    goto L_100c3aea4;  /* dispatch[0] */  /* 0x100c3aea0 */
    *(uint64_t *)(frame + 0x5a4) = (0 == 0x0 ? 1 : 0);  /* 0x100c3aeac */
    if ((0 == 0x0 ) goto L_100c3af34;  /* 0x100c3aebc */
    goto L_100c3aec0;  /* 0x100c3aebc */
    /* 0x100c3af00: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x594) = (0x66921aa6 != (0xf78ca626 / 0xa074c2c9) | ~ 0x327ee367 - 0x0 + 0x0 ? 1 : 0);  /* 0x100c3af20 */
    if ((0x66921aa6 != (0xf78ca626 / 0xa074c2c9) | ~ 0x327ee367 - 0x0 + 0x0 ) goto L_100c3c018;  /* 0x100c3af30 */
    goto L_100c3c010;  /* 0x100c3af30 */
    *(uint64_t *)(frame + 0x4e4) = ((0xbf6ddbe9 / 0x138d4fae) & 0x4413e830 ^ 0x581887d1 + 0xa8e927c9 < 0x187b2728 ? 1 : 0);  /* 0x100c3af90 */
    if (((0xbf6ddbe9 / 0x138d4fae) & 0x4413e830 ^ 0x581887d1 + 0xa8e927c9 < 0x187b2728 ) goto L_100c3afa4;  /* 0x100c3afa0 */
    goto L_100c3afa4;  /* 0x100c3afa0 */
    uint64_t v10_afe8 = (0xcb22b196 | ~ (0x7ccc991526ff955 | ~ 0xff261494)) madd (0xcb22b196 & ~ (0x7ccc991526ff955 | ~ 0xff261494)) * 0x947c34d2;  /* 0x100c3afe8 */
    *(uint64_t *)(frame + 0x4d4) = (v10_afe8 < 0x92b31eec ? 1 : 0);  /* 0x100c3b000 */
    if ((v10_afe8 < 0x92b31eec ) goto L_100c3afa4;  /* 0x100c3b010 */
    goto L_100c3b014;  /* 0x100c3b010 */
    *(uint64_t *)(frame + 0x4b4) = ((0x15938b2f / 0xf51557a8) + 0xcff116d3 | ~ 0x662ff3d1 ^ 0x8041e3ba > 0x756e6809 ? 1 : 0);  /* 0x100c3b070 */
    if (((0x15938b2f / 0xf51557a8) + 0xcff116d3 | ~ 0x662ff3d1 ^ 0x8041e3ba > 0x756e6809 ) goto L_100c3bc70;  /* 0x100c3b080 */
    goto L_100c3bc70;  /* 0x100c3b080 */
    uint64_t v10_b0f0 = (0xb61be7f & ~ 0x68bba618) | ~ 0x6bfbbe7f + 0x6d2c1984 - (0x6d2c1984 & ~ (0xb61be7f & ~ 0x68bba618) | ~ 0x6bfbbe7f) | 0xfffdc772;  /* 0x100c3b0f0 */
    *(uint64_t *)(frame + 0x524) = (v10_b0f0 > 0x3eaa688f ? 1 : 0);  /* 0x100c3b104 */
    uint64_t v16_b150 = (0xe5a13e72 & ~ 0x620ad03e) | (0x620ad03e & ~ 0xe5a13e72) ^ (0xe5a13e72 & ~ 0x3b8b6ce1) | (0x3b8b6ce1 & ~ 0xe5a13e72) - 0x1d2d4cb9;  /* 0x100c3b150 */
    *(uint64_t *)(frame + 0x514) = ((v16_b150 + 0x4b49ff04) & 0x12ad4173 * 0x2091195b > 0x59c31676 ? 1 : 0);  /* 0x100c3b168 */
    if (((v16_b150 + 0x4b49ff04) & 0x12ad4173 * 0x2091195b > 0x59c31676 ) goto L_100c3b17c;  /* 0x100c3b178 */
    goto L_100c3b12c;  /* 0x100c3b178 */
    goto L_100c3b45c;  /* 0x100c3b17c */
L_100c3b180:;
    /* 0x100c3b1c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x354) = 0x1;  /* 0x100c3b1d8 */
    goto L_100c3b1f4;  /* dispatch[1] */  /* 0x100c3b1e8 */
    _objc_release(0x10f6bc6a);  /* 0x100c3b1f0 */
    _objc_release(0x10f6bc6a);  /* 0x100c3b24c */
    *(uint64_t *)(frame + 0x344) = 0x1;  /* 0x100c3b250 */
    goto L_100c3b264;  /* dispatch[1] */  /* 0x100c3b260 */
    *(uint64_t *)(frame + 0x324) = 0x1;  /* 0x100c3b280 */
    uint64_t v14_b2bc = (0x57158c1b & ~ (0x7c9860b8 / 0x430b9520)) | (0x7c9860b8 / 0x430b9520) & ~ 0x57158c1b ^ (0x57158c1b & ~ 0x74d26a59) | (0x74d26a59 & ~ 0x57158c1b);  /* 0x100c3b2bc */
    uint64_t v14_b2d0 = (v14_b2bc | ~ (0x7c9860b8 / 0x430b9520) | ~ 0x74d26a59) + 0x5d367ff2 - (v14_b2bc | ~ (0x7c9860b8 / 0x430b9520) | ~ 0x74d26a59) & 0x5d367ff2;  /* 0x100c3b2d0 */
    *(uint64_t *)(frame + 0x314) = (v14_b2d0 != 0xe4332dff ? 1 : 0);  /* 0x100c3b2dc */
    if ((v14_b2d0 != 0xe4332dff ) goto L_100c3b17c;  /* 0x100c3b2ec */
    goto L_100c3b294;  /* 0x100c3b2ec */
    id r_b2f8 = objc_msgSend(0x74d26a59 & ~ 0x57158c1b, 0xe5a13e72 & ~ 0x3b8b6ce1);  /* 0x100c3b2f8 */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x100c3b33c */
    goto L_100c3b358;  /* dispatch[0] */  /* 0x100c3b34c */
    _objc_release(0x10f6bc6a);  /* 0x100c3b354 */
    _objc_release(0x10f6bc6a);  /* 0x100c3b3a0 */
    *(uint64_t *)(frame + 0x3f4) = ((0xc27d036b & ~ 0xfe9c7de3) < 0xc3948dc4 ? 1 : 0);  /* 0x100c3b3a4 */
    if (((0xc27d036b & ~ 0xfe9c7de3) < 0xc3948dc4 ) goto L_100c3b3b8;  /* 0x100c3b3b4 */
    goto L_100c3b358;  /* 0x100c3b3b4 */
    *(uint64_t *)(frame + 0x3d4) = ((0x4e562815 | ~ 0xc98c9ae2 + 0xc98c9ae2) - 0xe6ebf690 != 0x58c255e8 ? 1 : 0);  /* 0x100c3b3f4 */
    *(uint64_t *)(frame + 0x3c4) = ((0x6ea7c9a25eb7fdba & ~ 0xd03f1ce2 - 0xdd4f9344ed40df12) < 0x8517f0fa ? 1 : 0);  /* 0x100c3b448 */
    if (((0x6ea7c9a25eb7fdba & ~ 0xd03f1ce2 - 0xdd4f9344ed40df12) < 0x8517f0fa ) goto L_100c3b41c;  /* 0x100c3b458 */
    goto L_100c3bf88;  /* 0x100c3b458 */
L_100c3b45c:;
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x100c3b460 */
    goto L_100c3b5cc;  /* 0x100c3b464 */
L_100c3b468:;
    _objc_release(((0xc27d036b & ~ 0xfe9c7de3) < 0xc3948dc4 ? 1 : 0));  /* 0x100c3b46c */
    _objc_release(0);  /* 0x100c3b474 */
    _objc_release(0x6b1ecded);  /* 0x100c3b47c */
    _objc_release(((0xc27d036b & ~ 0xfe9c7de3) < 0xc3948dc4 ? 1 : 0));  /* 0x100c3b4c8 */
    _objc_release(0);  /* 0x100c3b4d0 */
    _objc_release(0x6b1ecded);  /* 0x100c3b4d8 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x100c3b4dc */
    goto L_100c3a504;  /* dispatch[1] */  /* 0x100c3b4ec */
    _objc_alloc(0, 0xe5a13e72 & ~ 0x3b8b6ce1, 0x10f6bc6a);  /* 0x100c3b4f0 */
    /* 0x100c3b530: umull x9, w9, w10 */
    uint64_t v11_b54c = (0x363a4b06 / 0x35925892) + 0x4288bd23 >> 0x2 >> 0x39 | ~ 0x221698fa * (0x363a4b06 / 0x35925892) + 0x4288bd23 >> 0x2 >> 0x39 & ~ 0x221698fa;  /* 0x100c3b54c */
    uint64_t v9_b558 = (0x363a4b06 / 0x35925892) + 0x4288bd23 >> 0x2 >> 0x39 | 0x221698fa madd (0x363a4b06 / 0x35925892) + 0x4288bd23 >> 0x2 >> 0x39 & 0xaaaaaaaa;  /* 0x100c3b558 */
    *(uint64_t *)(frame + 0x424) = (v9_b558 > 0xb46e8c93 ? 1 : 0);  /* 0x100c3b570 */
    *(uint64_t *)(frame + 0x414) = ((0xb9ccaf76 & ~ 0x89c4af76) < 0xeaf31379 ? 1 : 0);  /* 0x100c3b5b8 */
    if (((0xb9ccaf76 & ~ 0x89c4af76) < 0xeaf31379 ) goto L_100c3b2f0;  /* 0x100c3b5c8 */
    goto L_100c3b590;  /* 0x100c3b5c8 */
L_100c3b5cc:;
    *(uint64_t *)(frame + 0x2a4) = ((0x6f926bf5 & ~ 0x13668dd6 - 0xec875218) > 0x164e506e ? 1 : 0);  /* 0x100c3b640 */
    if (((0x6f926bf5 & ~ 0x13668dd6 - 0xec875218) > 0x164e506e ) goto L_100c3b480;  /* 0x100c3b658 */
    goto L_100c3b468;  /* 0x100c3b658 */
    *(uint64_t *)(frame + 0x864) = ((0x41793143 & ~ 0xf6ffd736) | (0xf6ffd736 & ~ 0x41793143) + 0xc920abd < 0x7a8e2712 ? 1 : 0);  /* 0x100c3b6c4 */
    /* 0x100c3b708: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x854) = 0x0;  /* 0x100c3b71c */
    goto L_100c3b730;  /* dispatch[0] */  /* 0x100c3b72c */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x100c3b734 */
    *(uint64_t *)(frame + 0x844) = (0 == 0x0 ? 1 : 0);  /* 0x100c3b740 */
    if ((0 == 0x0 ) goto L_100c3bf88;  /* 0x100c3b750 */
    goto L_100c3b754;  /* 0x100c3b750 */
    /* 0x100c3b780: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7f4) = ((0x0 & ~ 0xe23f63dc) * 0xe949a169 > 0xc1f89da7 ? 1 : 0);  /* 0x100c3b7b8 */
    if (((0x0 & ~ 0xe23f63dc) * 0xe949a169 > 0xc1f89da7 ) goto L_100c3b7cc;  /* 0x100c3b7c8 */
    goto L_100c3b7cc;  /* 0x100c3b7c8 */
    /* 0x100c3b7e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x7e4) = 0x0;  /* 0x100c3b820 */
    goto L_100c3b834;  /* dispatch[0] */  /* 0x100c3b830 */
    /* 0x100c3b890: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7c4) = 0x0;  /* 0x100c3b8cc */
    *(uint64_t *)(frame + 0x7b4) = 0x0;  /* 0x100c3b90c */
    goto L_100c3b920;  /* dispatch[0] */  /* 0x100c3b91c */
    id r_b924 = objc_msgSend(0, 0x1);  /* 0x100c3b924 */
    *(uint64_t *)(frame + 0x794) = 0x0;  /* 0x100c3b998 */
    goto L_100c3a5ec;  /* dispatch[0] */  /* 0x100c3b9a8 */
    *(uint64_t *)(frame + 0x724) = ((0xff7fbfb6 & ~ 0x1b2c3e9b) - (0x1b2c3e9b & ~ 0xff7fbfb6) < 0x39d63660 ? 1 : 0);  /* 0x100c3ba28 */
    uint64_t v16_ba68 = (0x287c0064 & ~ 0x21818d2) | (0x21818d2 & ~ 0x287c0064) ^ (0x287c0064 & ~ 0x43bcc88b) | (0x43bcc88b & ~ 0x287c0064) ^ 0x942a63af;  /* 0x100c3ba68 */
    uint64_t v15_ba6c = (0x287c0064 & ~ 0x21818d2) | (0x21818d2 & ~ 0x287c0064) ^ (0x287c0064 & ~ 0x43bcc88b) | (0x43bcc88b & ~ 0x287c0064) | 0x942a63af;  /* 0x100c3ba6c */
    *(uint64_t *)(frame + 0x714) = ((v15_ba6c & ~ v16_ba68) | 0xfd869e82 madd (v15_ba6c & ~ v16_ba68) & 0xfd869e82 + 0xe3588d6b > 0x3927e7a7 ? 1 : 0);  /* 0x100c3ba9c */
    uint64_t v15_baa4 = dispatch_table_101d53de0[((v15_ba6c & ~ v16_ba68) | 0xfd869e82 madd (v15_ba6c & ~ v16_ba68) & 0xfd869e82 + 0xe3588d6b > 0x3927e7a7 ? 1 : 0)];  /* 0x100c3baa4 */
    goto *(v15_baa4);  /* unresolved indirect jump */  /* 0x100c3baac */
    [0x287c0064 & ~ 0x43bcc88b initWithBase64EncodedString:0xc74d86f options:0x0];  /* 0x100c3bac0 */
    *(uint64_t *)(frame + 0x894) = ((0x88b95253 & ~ 0xffffffffdc66c156) | (0xffffffffdc66c156 & ~ 0x88b95253) == 0xe5606626 ? 1 : 0);  /* 0x100c3bb0c */
    uint64_t v10_bb14 = dispatch_table_101d53cd0[((0x88b95253 & ~ 0xffffffffdc66c156) | (0xffffffffdc66c156 & ~ 0x88b95253) == 0xe5606626 ? 1 : 0)];  /* 0x100c3bb14 */
    goto *(v10_bb14);  /* unresolved indirect jump */  /* 0x100c3bb1c */
    *(uint64_t *)(frame + 0x824) = ((0x557ad7ae | ~ (0x1527bb0d1 | ~ 0x9035a457)) > 0xb799250f ? 1 : 0);  /* 0x100c3bb78 */
    /* 0x100c3bbb0: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x814) = 0x0;  /* 0x100c3bbc4 */
    goto L_100c3b5cc;  /* dispatch[0] */  /* 0x100c3bbd4 */
    _objc_release(0x9ba0faa);  /* 0x100c3bbdc */
    _objc_release(0);  /* 0x100c3bbe4 */
    _objc_release(0);  /* 0x100c3bbec */
    _objc_release(0);  /* 0x100c3bbf4 */
    _objc_autoreleaseReturnValue(0xc74d86f);  /* 0x100c3bbfc */
    _objc_release(0x9ba0faa);  /* 0x100c3bc14 */
    _objc_release(0);  /* 0x100c3bc1c */
    _objc_release(0);  /* 0x100c3bc24 */
    _objc_release(0);  /* 0x100c3bc2c */
    _objc_autoreleaseReturnValue(0xc74d86f);  /* 0x100c3bc34 */
    *(uint64_t *)(frame + 0x2b4) = 0x1;  /* 0x100c3bc38 */
    goto L_100c3bc00;  /* dispatch[1] */  /* 0x100c3bc48 */
    return 0xc74d86f;  /* 0x100c3bc6c */
    uint64_t v10_bc98 = (0x87ab1b95 | dispatch_table_101d540b0[0x1]) & ~ (0x87ab1b95 ^ dispatch_table_101d540b0[0x1]) + 0x101d50000 - (0x101d50000 & (0x87ab1b95 | dispatch_table_101d540b0[0x1]) & ~ (0x87ab1b95 ^ dispatch_table_101d540b0[0x1]));  /* 0x100c3bc98 */
    /* 0x100c3bca4: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x4a4) = (0x9a22388c > (v10_bc98 - 0x0 + 0x0) ? 1 : 0);  /* 0x100c3bcc4 */
    if ((0x9a22388c > (v10_bc98 - 0x0 + 0x0) ) goto L_100c3bcd8;  /* 0x100c3bcd4 */
    goto L_100c3bc70;  /* 0x100c3bcd4 */
    id r_bce8 = [0xc74d86f dataWithBytesNoCopy:0 length:0x0 freeWhenDone:0x1];  /* 0x100c3bce8 */
    uint64_t t_bcf0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bce8);  /* 0x100c3bcf0 */
    /* 0x100c3bd4c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x100c3bd78 */
    uint64_t v15_bdc8 = (0xe3186aa1 & ~ (0x8144dc4e6406de7 & ~ 0x133530ac - 0x10289b89dbb5cb32) & 0x7f7dd02a) | (0x8144dc4e6406de7 & ~ 0x133530ac - 0x10289b89dbb5cb32) & 0x7f7dd02a & ~ 0xe3186aa1;  /* 0x100c3bdc8 */
    uint64_t v15_bdd8 = (v15_bdc8 ^ (0xe3186aa1 & ~ 0x4951a040) | (0x4951a040 & ~ 0xe3186aa1)) | ~ (0x8144dc4e6406de7 & ~ 0x133530ac - 0x10289b89dbb5cb32) & 0x7f7dd02a | ~ 0x4951a040;  /* 0x100c3bdd8 */
    *(uint64_t *)(frame + 0x484) = (v15_bdd8 > 0x8295f7a5 ? 1 : 0);  /* 0x100c3bde4 */
    if ((v15_bdd8 > 0x8295f7a5 ) goto L_100c3bd94;  /* 0x100c3bdf4 */
    goto L_100c3bdf8;  /* 0x100c3bdf4 */
    *(uint64_t *)(frame + 0x454) = ((0x109b583bc & ~ 0xce45887b) - 0xb19cd05e - 0xf9ed9460 + 0xb19cd05e - 0x1ee4225d > 0xe1be54f8 ? 1 : 0);  /* 0x100c3be68 */
    *(uint64_t *)(frame + 0x444) = ((0x3247f24a & ~ 0x3ef53e67) + 0xca7c42e2 madd 0x9a95c856 > 0xa3e0b1f1 ? 1 : 0);  /* 0x100c3beb0 */
    if (((0x3247f24a & ~ 0x3ef53e67) + 0xca7c42e2 madd 0x9a95c856 > 0xa3e0b1f1 ) goto L_100c3be8c;  /* 0x100c3bec0 */
    goto L_100c3b4f0;  /* 0x100c3bec0 */
    /* 0x100c3bef4: umull x9, w9, w10 */
    uint64_t v9_bf14 = (0xafb7ef7b & ~ (0xab27eb6b & ~ 0x8fb44518)) >> 0x3b * 0xd8515d76 + (0x1ad2e664 | ~ (0xafb7ef7b & ~ (0xab27eb6b & ~ 0x8fb44518)) >> 0x3b * 0xd8515d76);  /* 0x100c3bf14 */
    *(uint64_t *)(frame + 0x564) = ((v9_bf14 + 0x1) > 0x2220c74 ? 1 : 0);  /* 0x100c3bf2c */
    *(uint64_t *)(frame + 0x554) = ((0x33510e8a & ~ 0xc1a6f32c - 0x33510e8a + 0x1542100cb) < 0x5d2306ed ? 1 : 0);  /* 0x100c3bf74 */
    if (((0x33510e8a & ~ 0xc1a6f32c - 0x33510e8a + 0x1542100cb) < 0x5d2306ed ) goto L_100c3bf88;  /* 0x100c3bf84 */
    goto L_100c3bf48;  /* 0x100c3bf84 */
    *(uint64_t *)(frame + 0x2c4) = ((0x4e6e07d779 & ~ 0x4f37e41f - 0x9c8f380adf) == 0x981ab62 ? 1 : 0);  /* 0x100c3bff8 */
    if (((0x4e6e07d779 & ~ 0x4f37e41f - 0x9c8f380adf) == 0x981ab62 ) goto L_100c3bbd8;  /* 0x100c3c00c */
    goto L_100c3bc00;  /* 0x100c3c00c */
    _free(0);  /* 0x100c3c014 */
    uint64_t v8_c06c = (0x1c5c27cd & ~ (0x1bc8999990cb7db4 | t_bcf0) madd (0x1bc8999990cb7db4 & t_bcf0) & 0x62baebea) | (0x1bc8999990cb7db4 | t_bcf0) madd (0x1bc8999990cb7db4 & t_bcf0) & 0x62baebea & ~ 0x1c5c27cd;  /* 0x100c3c06c */
    _free(0);  /* 0x100c3c084 */
    *(uint64_t *)(frame + 0x584) = (v8_c06c < 0x94227ea ? 1 : 0);  /* 0x100c3c088 */
    if ((v8_c06c < 0x94227ea ) goto L_100c3c010;  /* 0x100c3c098 */
    goto L_100c3bec4;  /* 0x100c3c098 */
    uint64_t v11_c0dc = (0xe0f80546d40bb3d0 & ~ (dispatch_table_101d53f10[(v8_c06c < 0x94227ea ? 1 : 0)])) * (dispatch_table_101d53f10[(v8_c06c < 0x94227ea ? 1 : 0)]) & ~ 0xe0f80546d40bb3d0;  /* 0x100c3c0dc */
    uint64_t v10_c0e8 = (0xe0f80546d40bb3d0 | (dispatch_table_101d53f10[(v8_c06c < 0x94227ea ? 1 : 0)])) madd (0xe0f80546d40bb3d0 & (dispatch_table_101d53f10[(v8_c06c < 0x94227ea ? 1 : 0)]));  /* 0x100c3c0e8 */
    *(uint64_t *)(frame + 0x884) = (v10_c0e8 == 0xf1fc9259 ? 1 : 0);  /* 0x100c3c0fc */
    if ((v10_c0e8 == 0xf1fc9259 ) goto L_100c3c09c;  /* 0x100c3c10c */
    goto L_100c3b65c;  /* 0x100c3c10c */
    uint64_t v10_c14c = (0x94227ea & ~ 0xc9d5a5a0) | (0xc9d5a5a0 & ~ 0x94227ea) ^ (0x94227ea & ~ 0x95e0e8af) | (0x95e0e8af & ~ 0x94227ea) madd 0x7ddbd94a;  /* 0x100c3c14c */
    uint64_t v10_c15c = (v10_c14c + (v10_c14c ^ (dispatch_table_101d53f10[(v8_c06c < 0x94227ea ? 1 : 0)]))) - (v10_c14c & ~ (dispatch_table_101d53f10[(v8_c06c < 0x94227ea ? 1 : 0)]));  /* 0x100c3c15c */
    *(uint64_t *)(frame + 0x8b4) = (v10_c15c > 0xbce91e8a ? 1 : 0);  /* 0x100c3c170 */
    if ((v10_c15c > 0xbce91e8a ) goto L_100c3c110;  /* 0x100c3c180 */
    goto L_100c3bab0;  /* 0x100c3c180 */
}

// ---- 0x100c3c184..0x100c3cd70 (763 insns) ----
uint64_t sub_100c3c184(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x470];
    uint64_t r_c42c;
    uint64_t r_c930;
    uint64_t r_cb98;
    uint64_t r_cc00;
    uint64_t t_c938;
    uint64_t t_cc08;
    uint64_t v11_c8dc;
    uint64_t v11_c918;
    uint64_t v11_cc88;
    uint64_t v14_c5f4;
    uint64_t v14_c9f8;
    uint64_t v15_c9ec;
    uint64_t v8_c498;
    uint64_t v8_ca68;
    uint64_t v9_c6a4;
    uint64_t v9_c818;
L_100c3c184:;
    *(uint64_t *)(frame + 0x2a4) = 0x101d540e0;  /* 0x100c3c1b4 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x100c3c1f4 */
    *(uint64_t *)(frame + 0x294) = 0x101d540f0;  /* 0x100c3c204 */
    *(uint64_t *)(frame + 0x284) = 0x101d51230;  /* 0x100c3c210 */
    *(uint64_t *)(frame + 0x280) = 0x12c;  /* 0x100c3c220 */
    *(uint64_t *)(frame + 0x274) = 0x101d54100;  /* 0x100c3c224 */
    *(uint64_t *)(frame + 0x264) = 0x101d54110;  /* 0x100c3c230 */
    *(uint64_t *)(frame + 0x254) = 0x101d51230;  /* 0x100c3c234 */
    *(uint64_t *)(frame + 0x250) = 0x12f;  /* 0x100c3c23c */
    *(uint64_t *)(frame + 0x244) = 0x101d54120;  /* 0x100c3c250 */
    *(uint64_t *)(frame + 0x234) = 0x101d54130;  /* 0x100c3c254 */
    *(uint64_t *)(frame + 0x224) = 0x101d54140;  /* 0x100c3c268 */
    *(uint64_t *)(frame + 0x214) = 0x101d54150;  /* 0x100c3c26c */
    *(uint64_t *)(frame + 0x204) = 0x101d51230;  /* 0x100c3c278 */
    *(uint64_t *)(frame + 0x200) = 0x136;  /* 0x100c3c280 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d54160;  /* 0x100c3c28c */
    *(uint64_t *)(frame + 0x1e4) = 0x101d54170;  /* 0x100c3c298 */
    *(uint64_t *)(frame + 0x1d4) = 0x101d54180;  /* 0x100c3c2a4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d51230;  /* 0x100c3c2a8 */
    *(uint64_t *)(frame + 0x1c0) = 0x13a;  /* 0x100c3c2b0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d54190;  /* 0x100c3c2bc */
    *(uint64_t *)(frame + 0x1a4) = 0x101d541a0;  /* 0x100c3c2c8 */
    *(uint64_t *)(frame + 0x194) = 0x101d51230;  /* 0x100c3c2cc */
    *(uint64_t *)(frame + 0x190) = 0x13d;  /* 0x100c3c2d4 */
    *(uint64_t *)(frame + 0x184) = 0x101d541b0;  /* 0x100c3c2e0 */
    *(uint64_t *)(frame + 0x174) = 0x101d541c0;  /* 0x100c3c2ec */
    *(uint64_t *)(frame + 0x164) = 0x101d541d0;  /* 0x100c3c2f8 */
    *(uint64_t *)(frame + 0x154) = 0x101d541e0;  /* 0x100c3c304 */
    *(uint64_t *)(frame + 0x144) = 0x101d51230;  /* 0x100c3c308 */
    *(uint64_t *)(frame + 0x140) = 0x143;  /* 0x100c3c310 */
    *(uint64_t *)(frame + 0x134) = 0x101d541f0;  /* 0x100c3c31c */
    *(uint64_t *)(frame + 0x124) = 0x101d54200;  /* 0x100c3c328 */
    *(uint64_t *)(frame + 0x114) = 0x101d51230;  /* 0x100c3c32c */
    *(uint64_t *)(frame + 0x110) = 0x146;  /* 0x100c3c334 */
    *(uint64_t *)(frame + 0x104) = 0x101d51230;  /* 0x100c3c338 */
    *(uint64_t *)(frame + 0x100) = 0x148;  /* 0x100c3c340 */
    *(uint64_t *)(frame + 0xf4) = 0x101d54210;  /* 0x100c3c34c */
    *(uint64_t *)(frame + 0xe4) = 0x101d54220;  /* 0x100c3c358 */
    *(uint64_t *)(frame + 0xd4) = 0x101d51230;  /* 0x100c3c35c */
    *(uint64_t *)(frame + 0xd0) = 0x14b;  /* 0x100c3c364 */
    *(uint64_t *)(frame + 0xc4) = 0x101d54230;  /* 0x100c3c370 */
    *(uint64_t *)(frame + 0xb4) = 0x101d54240;  /* 0x100c3c37c */
    *(uint64_t *)(frame + 0xa4) = 0x101d51230;  /* 0x100c3c380 */
    *(uint64_t *)(frame + 0xa0) = 0x12a;  /* 0x100c3c388 */
    *(uint64_t *)(frame + 0x94) = 0x101d51230;  /* 0x100c3c38c */
    *(uint64_t *)(frame + 0x90) = 0x12d;  /* 0x100c3c394 */
    *(uint64_t *)(frame + 0x84) = 0x101d51230;  /* 0x100c3c398 */
    *(uint64_t *)(frame + 0x80) = 0x130;  /* 0x100c3c3a0 */
    *(uint64_t *)(frame + 0x74) = 0x101d51230;  /* 0x100c3c3a4 */
    *(uint64_t *)(frame + 0x70) = 0x134;  /* 0x100c3c3ac */
    *(uint64_t *)(frame + 0x64) = 0x101d51230;  /* 0x100c3c3b0 */
    *(uint64_t *)(frame + 0x60) = 0x137;  /* 0x100c3c3b8 */
    *(uint64_t *)(frame + 0x54) = 0x101d51230;  /* 0x100c3c3bc */
    *(uint64_t *)(frame + 0x50) = 0x13b;  /* 0x100c3c3c4 */
    *(uint64_t *)(frame + 0x44) = 0x101d51230;  /* 0x100c3c3c8 */
    *(uint64_t *)(frame + 0x40) = 0x13e;  /* 0x100c3c3d0 */
    *(uint64_t *)(frame + 0x34) = 0x101d51230;  /* 0x100c3c3d4 */
    *(uint64_t *)(frame + 0x30) = 0x141;  /* 0x100c3c3dc */
    *(uint64_t *)(frame + 0x24) = 0x101d51230;  /* 0x100c3c3e0 */
    *(uint64_t *)(frame + 0x20) = 0x144;  /* 0x100c3c3e8 */
    *(uint64_t *)(frame + 0x14) = 0x101d51230;  /* 0x100c3c3ec */
    *(uint64_t *)(frame + 0x10) = 0x149;  /* 0x100c3c3f4 */
    *(uint64_t *)(frame + 0x4) = 0x101d51230;  /* 0x100c3c3f8 */
    *(uint64_t *)(frame + 0x0) = 0x14c;  /* 0x100c3c400 */
    goto L_100c3c7d8;  /* dispatch[0] */  /* 0x100c3c408 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100c3c414 */
    goto *(0x8008065900c3c428);  /* unresolved indirect jump */  /* 0x100c3c424 */
    id r_c42c = objc_msgSend(x19, *(uint64_t *)(0xc66efd1b + 0x2c8));  /* 0x100c3c42c */
    _SecRandomCopyBytes(*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x80)), 0x20, r_c42c);  /* 0x100c3c444 */
    uint64_t v8_c498 = ((0x33a716ac & ~ 0xa8454a7d - 0xcf89737d) & 0xffff | (0x33a716ac & ~ 0xa8454a7d - 0xcf89737d) & ~ 0x83801cff | 0xe788ffa6 == 0x1397ee61 ? 1 : 0);  /* 0x100c3c498 */
    *(uint64_t *)(frame + 0x220) = v8_c498;  /* 0x100c3c49c */
    goto *(dispatch_101d54140[v8_c498]);  /* table 101d54140, 64 entries; first: 0x100c3c4b8, 0x100c3c500, 0x100c3c500, 0x100c3c548, 0x100c3c5d0, 0x100c3c5d0 ... */  /* 0x100c3c4b4 */
    *(uint64_t *)(frame + 0x210) = ((0x356d393f / 0xeec922ad) ^ 0xd3836e8a + 0x9c7c7511 > 0x13b55e9b ? 1 : 0);  /* 0x100c3c4ec */
    if (((0x356d393f / 0xeec922ad) ^ 0xd3836e8a + 0x9c7c7511 > 0x13b55e9b ) goto L_100c3c548;  /* 0x100c3c4fc */
    goto L_100c3c500;  /* 0x100c3c4fc */
    *(uint64_t *)(frame + 0x210) = ((0x356d393f / 0xeec922ad) ^ 0xd3836e8a + 0x9c7c7511 > 0x13b55e9b ? 1 : 0);  /* 0x100c3c534 */
    if (((0x356d393f / 0xeec922ad) ^ 0xd3836e8a + 0x9c7c7511 > 0x13b55e9b ) goto L_100c3c548;  /* 0x100c3c544 */
    goto L_100c3c500;  /* 0x100c3c544 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x100c3c5b4 */
    uint64_t v14_c5f4 = (0xd1ddfe15 & ~ 0xd1cdf615) & 0x8b989ff1 ^ 0x3feb0cbc - 0xdb5fa205 + (0xd1ddfe15 & ~ 0xd1cdf615) & 0x8b989ff1 & ~ 0x3feb0cbc;  /* 0x100c3c5f4 */
    *(uint64_t *)(frame + 0x1e0) = (v14_c5f4 < 0xc091be4 ? 1 : 0);  /* 0x100c3c600 */
    if ((v14_c5f4 < 0xc091be4 ) goto L_100c3c5d0;  /* 0x100c3c610 */
    goto L_100c3c614;  /* 0x100c3c610 */
    *(uint64_t *)(frame + 0x1d0) = (0 == 0x0 ? 1 : 0);  /* 0x100c3c620 */
    if ((0 == 0x0 ) goto L_100c3c634;  /* 0x100c3c630 */
    goto L_100c3ca1c;  /* 0x100c3c630 */
    *(uint64_t *)(frame + 0x160) = ((0x3006708 / 0x47deb3b7) | ~ 0x759e7129 + 0x7711b534 - 0x2f6740ef + 0xd50bfc59 < 0xf95dda75 ? 1 : 0);  /* 0x100c3c69c */
    uint64_t v9_c6a4 = dispatch_table_101d541d0[((0x3006708 / 0x47deb3b7) | ~ 0x759e7129 + 0x7711b534 - 0x2f6740ef + 0xd50bfc59 < 0xf95dda75 ? 1 : 0)];  /* 0x100c3c6a4 */
    goto *(v9_c6a4);  /* unresolved indirect jump */  /* 0x100c3c6ac */
    *(uint64_t *)(frame + 0x180) = ((0xea42ba2c / 0x13ed847) | 0xe7ffedd3 == 0xfc12fe05 ? 1 : 0);  /* 0x100c3c6ec */
    /* 0x100c3c718: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100c3c758 */
    goto L_100c3c70c;  /* dispatch[0] */  /* 0x100c3c768 */
    __Unwind_Resume(0x0, 0x20, r_c42c);  /* 0x100c3c770 */
    *(uint64_t *)(frame + 0x240) = ((0x42e207f4 / 0x1c8af9c9) * 0x752d380f > 0x4795b568 ? 1 : 0);  /* 0x100c3c7a4 */
    if (((0x42e207f4 / 0x1c8af9c9) * 0x752d380f > 0x4795b568 ) goto L_100c3c7bc;  /* 0x100c3c7b8 */
    goto L_100c3c40c;  /* 0x100c3c7b8 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100c3c7c4 */
    goto *(0x8008065900c3c428);  /* unresolved indirect jump */  /* 0x100c3c7d4 */
    /* 0x100c3c808: umull x9, w9, w10 */
    uint64_t v9_c818 = (0xef7ef39f & ~ 0xe772a38e) * 0x357ceacd >> 0x39 | 0x10193c000 & ~ (0xef7ef39f & ~ 0xe772a38e) * 0x357ceacd >> 0x39 ^ 0x10193c000;  /* 0x100c3c818 */
    *(uint64_t *)(frame + 0x290) = (v9_c818 == 0x41154a8c ? 1 : 0);  /* 0x100c3c834 */
    if ((v9_c818 == 0x41154a8c ) goto L_100c3c7d8;  /* 0x100c3c844 */
    goto L_100c3c848;  /* 0x100c3c844 */
    /* 0x100c3c884: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x270) = ((0x72f103f3 & ~ 0xf00e6) < 0x7681e5e1 ? 1 : 0);  /* 0x100c3c8b0 */
    if (((0x72f103f3 & ~ 0xf00e6) < 0x7681e5e1 ) goto L_100c3cba8;  /* 0x100c3c8c0 */
    goto L_100c3cb8c;  /* 0x100c3c8c0 */
    uint64_t v11_c8dc = (dispatch_table_101d54100[((0x72f103f3 & ~ 0xf00e6) < 0x7681e5e1 ? 1 : 0)] - 0x8d4028ed) - 0xc741f009 + (dispatch_table_101d54100[((0x72f103f3 & ~ 0xf00e6) < 0x7681e5e1 ? 1 : 0)]);  /* 0x100c3c8dc */
    *(uint64_t *)(frame + 0x120) = ((v11_c8dc & ~ 0x101d540f0) << 0x1 - (v11_c8dc ^ 0x101d540f0) | 0x101d54100 * 0x866697ec < 0x24bd2320 ? 1 : 0);  /* 0x100c3c910 */
    uint64_t v11_c918 = dispatch_table_101d54200[((v11_c8dc & ~ 0x101d540f0) << 0x1 - (v11_c8dc ^ 0x101d540f0) | 0x101d54100 * 0x866697ec < 0x24bd2320 ? 1 : 0)];  /* 0x100c3c918 */
    goto *(v11_c918);  /* unresolved indirect jump */  /* 0x100c3c920 */
    id r_c930 = [0 dataWithData:x19];  /* 0x100c3c930 */
    uint64_t t_c938 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c930);  /* 0x100c3c938 */
    *(uint64_t *)(frame + 0xf0) = ((0x985903 | ~ 0x8008016e) & ~ (0x8008016e & ~ 0x9f67a6fc) * 0xd4db018 & 0x532719d8 < 0x1c2b5df7 ? 1 : 0);  /* 0x100c3c9b4 */
    uint64_t v15_c9ec = (0x8796872 | ~ (0x3a7b6a42 / 0x62e6f8ac)) & ~ (0x8796872 & ~ (0x3a7b6a42 / 0x62e6f8ac)) & ~ 0xa11be572 * (0xa11be572 & (0x8796872 | ~ (0x3a7b6a42 / 0x62e6f8ac)) & ~ (0x8796872 & ~ (0x3a7b6a42 / 0x62e6f8ac)));  /* 0x100c3c9ec */
    uint64_t v14_c9f8 = (0xa11be572 | ~ (0x8796872 | ~ (0x3a7b6a42 / 0x62e6f8ac)) & ~ (0x8796872 & ~ (0x3a7b6a42 / 0x62e6f8ac))) madd (0xa11be572 & ~ (0x8796872 | ~ (0x3a7b6a42 / 0x62e6f8ac)) & ~ (0x8796872 & ~ (0x3a7b6a42 / 0x62e6f8ac)));  /* 0x100c3c9f8 */
    *(uint64_t *)(frame + 0xe0) = ((v14_c9f8 + 0x49238e54) > 0x61316b30 ? 1 : 0);  /* 0x100c3ca08 */
    if (((v14_c9f8 + 0x49238e54) > 0x61316b30 ) goto L_100c3c9c8;  /* 0x100c3ca18 */
    goto L_100c3ca1c;  /* 0x100c3ca18 */
    /* 0x100c3ca50: umull x8, w8, w9 */
    uint64_t v8_ca68 = (0x7026e103 & ~ 0x8fdfea75) | (0x8fdfea75 & ~ 0x7026e103) >> 0x1 >> 0x34 + (0x7026e103 & ~ 0x8fdfea75) | (0x8fdfea75 & ~ 0x7026e103) >> 0x1 >> 0x34 & 0x1 - 0x5fda5401;  /* 0x100c3ca68 */
    *(uint64_t *)(frame + 0xc0) = (v8_ca68 == 0x5bb7efd7 ? 1 : 0);  /* 0x100c3ca7c */
    if ((v8_ca68 == 0x5bb7efd7 ) goto L_100c3ca90;  /* 0x100c3ca8c */
    goto L_100c3caa0;  /* 0x100c3ca8c */
    _objc_release(x19);  /* 0x100c3ca94 */
    _objc_autoreleaseReturnValue(t_c938);  /* 0x100c3ca9c */
    _objc_release(x19);  /* 0x100c3cae8 */
    _objc_autoreleaseReturnValue(t_c938);  /* 0x100c3caf0 */
    *(uint64_t *)(frame + 0xb0) = ((0xbfbffc2f & ~ 0xa8ada426) + 0x3c4a46ff ^ 0x7e7c7c8a < 0x872c04a2 ? 1 : 0);  /* 0x100c3caf4 */
    if (((0xbfbffc2f & ~ 0xa8ada426) + 0x3c4a46ff ^ 0x7e7c7c8a < 0x872c04a2 ) goto L_100c3cb08;  /* 0x100c3cb04 */
    goto L_100c3caa0;  /* 0x100c3cb04 */
    return t_c938;  /* 0x100c3cb28 */
    /* 0x100c3cb60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x460) = 0x0;  /* 0x100c3cb78 */
    goto L_100c3cd10;  /* dispatch[0] */  /* 0x100c3cb88 */
    id r_cb98 = objc_msgSend(t_c938, 0xddf1387b);  /* 0x100c3cb98 */
    _objc_retainAutoreleasedReturnValue(r_cb98);  /* 0x100c3cba0 */
    _objc_retainAutorelease(0, 0xddf1387b, 0x20);  /* 0x100c3cba4 */
    id r_cc00 = objc_msgSend(t_c938, 0xddf1387b);  /* 0x100c3cc00 */
    uint64_t t_cc08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cc00);  /* 0x100c3cc08 */
    _objc_retainAutorelease(t_cc08, 0xddf1387b, 0x20);  /* 0x100c3cc10 */
    *(uint64_t *)(frame + 0x260) = ((0xff5f1bfea7b9d40 & ~ 0x424169bf) - (0x424169bf & ~ 0xff5f1bfea7b9d40) > 0x76f9049b ? 1 : 0);  /* 0x100c3cc14 */
    if (((0xff5f1bfea7b9d40 & ~ 0x424169bf) - (0x424169bf & ~ 0xff5f1bfea7b9d40) > 0x76f9049b ) goto L_100c3c774;  /* 0x100c3cc24 */
    goto L_100c3cb8c;  /* 0x100c3cc24 */
    uint64_t v11_cc88 = ((0x9b85e66 / 0x7d7470f6) + 0x94d495fd + 0xcc4a0023 + (0x25ad7280 | ~ (0x9b85e66 / 0x7d7470f6) + 0x94d495fd) > 0xed32d46d ? 1 : 0);  /* 0x100c3cc88 */
    *(uint64_t *)(frame + 0x3e0) = v11_cc88;  /* 0x100c3cc8c */
    goto *(dispatch_101d541f0[v11_cc88]);  /* table 101d541f0, 64 entries; first: 0x100c3c8c4, 0x100c3c8c4, 0x100c3c924, 0x100c3c8c4, 0x100c3c9c8, 0x100c3c9c8 ... */  /* 0x100c3cc9c */
    /* 0x100c3ccbc: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x400) = ((0xd7df7532 | ~ 0x42d63b97) | (-11) == 0xe8bef215 ? 1 : 0);  /* 0x100c3ccf4 */
    if (((0xd7df7532 | ~ 0x42d63b97) | (-11) == 0xe8bef215 ) goto L_100c3cca0;  /* 0x100c3cd04 */
    goto L_100c3cc28;  /* 0x100c3cd04 */
    _objc_release(t_cc08);  /* 0x100c3cd0c */
    _objc_release(t_cc08);  /* 0x100c3cd58 */
    *(uint64_t *)(frame + 0x450) = ((0x44f1c59d | ~ 0xddf1387b) != 0x347a48ae ? 1 : 0);  /* 0x100c3cd5c */
    if (((0x44f1c59d | ~ 0xddf1387b) != 0x347a48ae ) goto L_100c3c6b0;  /* 0x100c3cd6c */
    goto L_100c3cd08;  /* 0x100c3cd6c */
}

// ---- 0x100c3cd70..0x100c3db8c (903 insns) ----
uint64_t sub_100c3cd70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x510];
    uint64_t r_d2bc;
    uint64_t r_d768;
    uint64_t t_d770;
    uint64_t t_d9a0;
    uint64_t v10_d31c;
    uint64_t v10_d49c;
    uint64_t v10_d87c;
    uint64_t v10_d888;
    uint64_t v11_d688;
    uint64_t v12_d67c;
    uint64_t v15_d8f8;
    uint64_t v8_d180;
    uint64_t v8_d1f4;
    uint64_t v8_d258;
    uint64_t v8_d954;
    uint64_t v8_d968;
    uint64_t v8_da88;
    uint64_t v9_d24c;
    uint64_t v9_d964;
L_100c3cd70:;
    *(uint64_t *)(frame + 0x304) = 0x101d54250;  /* 0x100c3cda0 */
    *(uint64_t *)(frame + 0x300) = 0;  /* 0x100c3cda4 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d54260;  /* 0x100c3cdb8 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d51230;  /* 0x100c3cdc4 */
    *(uint64_t *)(frame + 0x2e0) = 0x15b;  /* 0x100c3cdcc */
    *(uint64_t *)(frame + 0x2d4) = 0x101d54270;  /* 0x100c3cdd8 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d54280;  /* 0x100c3cde4 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d51230;  /* 0x100c3cde8 */
    *(uint64_t *)(frame + 0x2b0) = 0x15e;  /* 0x100c3cdf0 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d54290;  /* 0x100c3cdfc */
    *(uint64_t *)(frame + 0x294) = 0x101d542a0;  /* 0x100c3ce08 */
    *(uint64_t *)(frame + 0x284) = 0x101d542b0;  /* 0x100c3ce14 */
    *(uint64_t *)(frame + 0x274) = 0x101d542c0;  /* 0x100c3ce20 */
    *(uint64_t *)(frame + 0x264) = 0x101d542d0;  /* 0x100c3ce2c */
    *(uint64_t *)(frame + 0x254) = 0x101d542e0;  /* 0x100c3ce38 */
    *(uint64_t *)(frame + 0x244) = 0x101d51230;  /* 0x100c3ce3c */
    *(uint64_t *)(frame + 0x240) = 0x167;  /* 0x100c3ce44 */
    *(uint64_t *)(frame + 0x234) = 0x101d542f0;  /* 0x100c3ce50 */
    *(uint64_t *)(frame + 0x224) = 0x101d54300;  /* 0x100c3ce5c */
    *(uint64_t *)(frame + 0x214) = 0x101d54310;  /* 0x100c3ce68 */
    *(uint64_t *)(frame + 0x204) = 0x101d51230;  /* 0x100c3ce6c */
    *(uint64_t *)(frame + 0x200) = 0x16b;  /* 0x100c3ce74 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d54320;  /* 0x100c3ce80 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d54330;  /* 0x100c3ce8c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d51230;  /* 0x100c3ce90 */
    *(uint64_t *)(frame + 0x1d0) = 0x16e;  /* 0x100c3ce98 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d54340;  /* 0x100c3cea4 */
    *(uint64_t *)(frame + 0x1b4) = 0x101d54350;  /* 0x100c3ceb0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d54360;  /* 0x100c3cebc */
    *(uint64_t *)(frame + 0x194) = 0x101d54370;  /* 0x100c3cec8 */
    *(uint64_t *)(frame + 0x184) = 0x101d51230;  /* 0x100c3cecc */
    *(uint64_t *)(frame + 0x180) = 0x174;  /* 0x100c3ced4 */
    *(uint64_t *)(frame + 0x174) = 0x101d51230;  /* 0x100c3ced8 */
    *(uint64_t *)(frame + 0x170) = 0x175;  /* 0x100c3cee0 */
    *(uint64_t *)(frame + 0x164) = 0x101d54380;  /* 0x100c3ceec */
    *(uint64_t *)(frame + 0x154) = 0x101d54390;  /* 0x100c3cef8 */
    *(uint64_t *)(frame + 0x144) = 0x101d543a0;  /* 0x100c3cf04 */
    *(uint64_t *)(frame + 0x134) = 0x101d543b0;  /* 0x100c3cf10 */
    *(uint64_t *)(frame + 0x124) = 0x101d51230;  /* 0x100c3cf14 */
    *(uint64_t *)(frame + 0x120) = 0x17b;  /* 0x100c3cf1c */
    *(uint64_t *)(frame + 0x114) = 0x101d543c0;  /* 0x100c3cf28 */
    *(uint64_t *)(frame + 0x104) = 0x101d543d0;  /* 0x100c3cf34 */
    *(uint64_t *)(frame + 0xf4) = 0x101d51230;  /* 0x100c3cf38 */
    *(uint64_t *)(frame + 0xf0) = 0x17e;  /* 0x100c3cf40 */
    *(uint64_t *)(frame + 0xe4) = 0x101d543e0;  /* 0x100c3cf4c */
    *(uint64_t *)(frame + 0xd4) = 0x101d543f0;  /* 0x100c3cf58 */
    *(uint64_t *)(frame + 0xc4) = 0x101d51230;  /* 0x100c3cf5c */
    *(uint64_t *)(frame + 0xc0) = 0x159;  /* 0x100c3cf64 */
    *(uint64_t *)(frame + 0xb4) = 0x101d51230;  /* 0x100c3cf68 */
    *(uint64_t *)(frame + 0xb0) = 0x15c;  /* 0x100c3cf70 */
    *(uint64_t *)(frame + 0xa4) = 0x101d51230;  /* 0x100c3cf74 */
    *(uint64_t *)(frame + 0xa0) = 0x15f;  /* 0x100c3cf7c */
    *(uint64_t *)(frame + 0x94) = 0x101d51230;  /* 0x100c3cf80 */
    *(uint64_t *)(frame + 0x90) = 0x162;  /* 0x100c3cf88 */
    *(uint64_t *)(frame + 0x84) = 0x101d51230;  /* 0x100c3cf8c */
    *(uint64_t *)(frame + 0x80) = 0x165;  /* 0x100c3cf94 */
    *(uint64_t *)(frame + 0x74) = 0x101d51230;  /* 0x100c3cf98 */
    *(uint64_t *)(frame + 0x70) = 0x168;  /* 0x100c3cfa0 */
    *(uint64_t *)(frame + 0x64) = 0x101d51230;  /* 0x100c3cfa4 */
    *(uint64_t *)(frame + 0x60) = 0x16c;  /* 0x100c3cfac */
    *(uint64_t *)(frame + 0x54) = 0x101d51230;  /* 0x100c3cfb0 */
    *(uint64_t *)(frame + 0x50) = 0x16f;  /* 0x100c3cfb8 */
    *(uint64_t *)(frame + 0x44) = 0x101d51230;  /* 0x100c3cfbc */
    *(uint64_t *)(frame + 0x40) = 0x172;  /* 0x100c3cfc4 */
    *(uint64_t *)(frame + 0x34) = 0x101d51230;  /* 0x100c3cfc8 */
    *(uint64_t *)(frame + 0x30) = 0x176;  /* 0x100c3cfd0 */
    *(uint64_t *)(frame + 0x24) = 0x101d51230;  /* 0x100c3cfd4 */
    *(uint64_t *)(frame + 0x20) = 0x179;  /* 0x100c3cfdc */
    *(uint64_t *)(frame + 0x14) = 0x101d51230;  /* 0x100c3cfe0 */
    *(uint64_t *)(frame + 0x10) = 0x17c;  /* 0x100c3cfe8 */
    *(uint64_t *)(frame + 0x4) = 0x101d51230;  /* 0x100c3cfec */
    *(uint64_t *)(frame + 0x0) = 0x17f;  /* 0x100c3cff4 */
    goto *(0x8008b30d00c3d000);  /* unresolved indirect jump */  /* 0x100c3cffc */
    *(uint64_t *)(frame + 0x2f0) = ((0xe1f0cdf2 & ~ 0x16081383 - 0x1d9e9ac63) + 0x22813b9c & 0xdf7d8f76 == 0xace6c21e ? 1 : 0);  /* 0x100c3d050 */
    if (((0xe1f0cdf2 & ~ 0x16081383 - 0x1d9e9ac63) + 0x22813b9c & 0xdf7d8f76 == 0xace6c21e ) goto L_100c3d000;  /* 0x100c3d060 */
    goto L_100c3d064;  /* 0x100c3d060 */
    /* 0x100c3d0d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d0) = 0x0;  /* 0x100c3d0e8 */
    goto L_100c3d118;  /* dispatch[0] */  /* 0x100c3d0fc */
    [x20 dataWithLength:0x10];  /* 0x100c3d10c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c3d114 */
    [x20 dataWithLength:0x10];  /* 0x100c3d16c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c3d174 */
    *(uint64_t *)(frame + 0x2c0) = ((0xffffffffe4fbcf63 & ~ 0xffffffffc4524821) + 0x4510649e - 0x35f9d6c1 - 0x4510649e | 0xc5ebc58a < 0xa8950139 ? 1 : 0);  /* 0x100c3d178 */
    uint64_t v8_d180 = dispatch_table_101d54280[((0xffffffffe4fbcf63 & ~ 0xffffffffc4524821) + 0x4510649e - 0x35f9d6c1 - 0x4510649e | 0xc5ebc58a < 0xa8950139 ? 1 : 0)];  /* 0x100c3d180 */
    goto *(v8_d180);  /* unresolved indirect jump */  /* 0x100c3d188 */
    uint64_t v8_d1f4 = (0xeb0527b1 | ~ 0x69b5f6a4) - 0x1f2c7ce6 - 0xfb8852f1 + 0x1f2c7ce6 | 0xdbb62cd6 + 0x726c65e4 - (0xeb0527b1 | ~ 0x69b5f6a4) - 0x1f2c7ce6 - 0xfb8852f1 + 0x1f2c7ce6 | 0xdbb62cd6 & 0x726c65e4;  /* 0x100c3d1f4 */
    *(uint64_t *)(frame + 0x2a0) = (v8_d1f4 == 0x9f78b2df ? 1 : 0);  /* 0x100c3d208 */
    if ((v8_d1f4 == 0x9f78b2df ) goto L_100c3d21c;  /* 0x100c3d218 */
    goto L_100c3d224;  /* 0x100c3d218 */
    _objc_retainAutorelease(0, @selector(dataWithLength:), 0x10);  /* 0x100c3d220 */
    uint64_t v9_d24c = (0x25492de3 & ~ 0x1f50d123) | ~ (0x25492de3 | ~ 0x1f50d123) | ~ 0x45f268ee * (0x25492de3 & ~ 0x1f50d123) | ~ (0x25492de3 | ~ 0x1f50d123) & ~ 0x45f268ee;  /* 0x100c3d24c */
    uint64_t v8_d258 = (0x25492de3 & ~ 0x1f50d123) | ~ (0x25492de3 | ~ 0x1f50d123) | 0x45f268ee madd (0x25492de3 & ~ 0x1f50d123) | ~ (0x25492de3 | ~ 0x1f50d123) & 0x45f268ee;  /* 0x100c3d258 */
    _objc_retainAutorelease(0, @selector(dataWithLength:), 0x10);  /* 0x100c3d298 */
    *(uint64_t *)(frame + 0x290) = ((v8_d258 | 0xeaf53775) madd (v8_d258 & 0xeaf53775) * 0x48477d6e != 0x923185c9 ? 1 : 0);  /* 0x100c3d29c */
    if (((v8_d258 | 0xeaf53775) madd (v8_d258 & 0xeaf53775) * 0x48477d6e != 0x923185c9 ) goto L_100c3d2b0;  /* 0x100c3d2ac */
    goto L_100c3d224;  /* 0x100c3d2ac */
    id r_d2bc = [0 mutableBytes:0x10];  /* 0x100c3d2bc */
    uint64_t v10_d31c = (0x41c8171d & ~ 0x53ddee51) | (0x53ddee51 & ~ 0x41c8171d) ^ (0x41c8171d & ~ 0xfb81da5) | (0xfb81da5 & ~ 0x41c8171d) | ~ (0x53ddee51 | ~ 0xfb81da5);  /* 0x100c3d31c */
    *(uint64_t *)(frame + 0x280) = ((v10_d31c + 0x466e4d90) - 0xe1a3bb46 - 0x466e4d90 madd 0x5a98f31f < 0xcf73a10e ? 1 : 0);  /* 0x100c3d360 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100c3d3ac */
    goto L_100c3d3c0;  /* dispatch[1] */  /* 0x100c3d3bc */
    _SecRandomCopyBytes(*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x80)), 0x10, r_d2bc);  /* 0x100c3d3c4 */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x100c3d438 */
    goto L_100c3d44c;  /* dispatch[0] */  /* 0x100c3d448 */
    uint64_t v10_d49c = ((0x26ed6c6e | ~ (0x6a8ecfc8e909ec2a | ~ 0x165be7ae)) madd (0x26ed6c6e & ~ (0x6a8ecfc8e909ec2a | ~ 0x165be7ae)) < 0x9795b77b ? 1 : 0);  /* 0x100c3d49c */
    *(uint64_t *)(frame + 0x250) = v10_d49c;  /* 0x100c3d4a0 */
    goto *(dispatch_101d542e0[v10_d49c]);  /* table 101d542e0, 64 entries; first: 0x100c3d4b4, 0x100c3d44c, 0x100c3d538, 0x100c3d538, 0x100c3d538, 0x100c3d594 ... */  /* 0x100c3d4b0 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100c3d514 */
    /* 0x100c3d55c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x220) = ((0xa0b0e28 | ~ (0xae1b2f6a | ~ 0x4b0fde28)) < 0xd81b9393 ? 1 : 0);  /* 0x100c3d580 */
    if (((0xa0b0e28 | ~ (0xae1b2f6a | ~ 0x4b0fde28)) < 0xd81b9393 ) goto L_100c3d594;  /* 0x100c3d590 */
    goto L_100c3d538;  /* 0x100c3d590 */
    *(uint64_t *)(frame + 0x210) = (0 == 0x0 ? 1 : 0);  /* 0x100c3d5a0 */
    if ((0 == 0x0 ) goto L_100c3d5b4;  /* 0x100c3d5b0 */
    goto L_100c3d91c;  /* 0x100c3d5b0 */
    /* 0x100c3d608: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100c3d620 */
    goto L_100c3d634;  /* dispatch[0] */  /* 0x100c3d630 */
    uint64_t v12_d67c = (0x68fa87b3577af62 & ~ 0x24249c35 - 0xd1f50f646cae2b9) | ~ 0x1c0bc60f * (0x68fa87b3577af62 & ~ 0x24249c35 - 0xd1f50f646cae2b9) & ~ 0x1c0bc60f;  /* 0x100c3d67c */
    uint64_t v11_d688 = (0x68fa87b3577af62 & ~ 0x24249c35 - 0xd1f50f646cae2b9) | 0x1c0bc60f madd (0x68fa87b3577af62 & ~ 0x24249c35 - 0xd1f50f646cae2b9) & 0x1c0bc60f;  /* 0x100c3d688 */
    *(uint64_t *)(frame + 0x190) = (v11_d688 > 0xdebd2eb8 ? 1 : 0);  /* 0x100c3d6a4 */
    if ((v11_d688 > 0xdebd2eb8 ) goto L_100c3d634;  /* 0x100c3d6b4 */
    goto L_100c3d6b8;  /* 0x100c3d6b4 */
    /* 0x100c3d6f0: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x160) = (0x412b8f3d > (0x5e832b0e / 0x796ad1c9) | 0xb7f65bdf - 0x0 + 0x0 ? 1 : 0);  /* 0x100c3d710 */
    *(uint64_t *)(frame + 0x150) = ((0xd1ba51f & ~ 0x1c58c2b30) | (0x1c58c2b30 & ~ 0xd1ba51f) == 0xb49ee685 ? 1 : 0);  /* 0x100c3d750 */
    if (((0xd1ba51f & ~ 0x1c58c2b30) | (0x1c58c2b30 & ~ 0xd1ba51f) == 0xb49ee685 ) goto L_100c3d72c;  /* 0x100c3d760 */
    goto L_100c3d764;  /* 0x100c3d760 */
    id r_d768 = [0x4008000000000211 dataWithData:0];  /* 0x100c3d768 */
    uint64_t t_d770 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d768);  /* 0x100c3d770 */
    /* 0x100c3d7a0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x100c3d7c0 */
    /* 0x100c3d7f0: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100c3d804 */
    goto L_100c3d818;  /* dispatch[0] */  /* 0x100c3d814 */
    uint64_t v10_d87c = (0x128060c0 | (0x1a8068e0 & ~ 0x1681f6d0)) ^ 0xc1bfdc3b & ~ 0x132897fe * (0x128060c0 | (0x1a8068e0 & ~ 0x1681f6d0)) ^ 0x120003c4 & 0x132897fe;  /* 0x100c3d87c */
    uint64_t v10_d888 = (0x128060c0 | (0x1a8068e0 & ~ 0x1681f6d0)) ^ 0xc1bfdc3b | 0x132897fe madd (0x128060c0 | (0x1a8068e0 & ~ 0x1681f6d0)) ^ 0xc1bfdc3b & 0x132897fe;  /* 0x100c3d888 */
    *(uint64_t *)(frame + 0x110) = (v10_d888 < 0x86fca817 ? 1 : 0);  /* 0x100c3d89c */
    /* 0x100c3d8cc: umull x15, w15, w12 */
    uint64_t v15_d8f8 = (0x659d259a & ~ 0x0) | (0x0 & ~ 0x659d259a) ^ (0x659d259a & ~ 0x6ced0661) | (0x6ced0661 & ~ 0x659d259a) | ~ (0x0 | ~ 0x6ced0661);  /* 0x100c3d8f8 */
    *(uint64_t *)(frame + 0x100) = ((v15_d8f8 | 0x325e05cd) > 0xb47664f6 ? 1 : 0);  /* 0x100c3d908 */
    if (((v15_d8f8 | 0x325e05cd) > 0xb47664f6 ) goto L_100c3d8c0;  /* 0x100c3d918 */
    goto L_100c3d91c;  /* 0x100c3d918 */
    uint64_t v8_d954 = (0x91293bb4 / 0x89bee1f3) & ~ 0xe998ba8e - (0xe998ba8e & ~ (0x91293bb4 / 0x89bee1f3)) + (0x91293bb4 / 0x89bee1f3) & ~ 0xe998ba8e - (0xe998ba8e & ~ (0x91293bb4 / 0x89bee1f3)) ^ 0x119c5411;  /* 0x100c3d954 */
    uint64_t v9_d964 = 0xfe203967 | ~ (v8_d954 - (0x91293bb4 / 0x89bee1f3) & ~ 0xe998ba8e - (0xe998ba8e & ~ (0x91293bb4 / 0x89bee1f3)) & ~ 0x119c5411);  /* 0x100c3d964 */
    uint64_t v8_d968 = (v8_d954 - (0x91293bb4 / 0x89bee1f3) & ~ 0xe998ba8e - (0xe998ba8e & ~ (0x91293bb4 / 0x89bee1f3)) & ~ 0x119c5411) + v9_d964;  /* 0x100c3d968 */
    *(uint64_t *)(frame + 0xe0) = ((v8_d968 + 0x1) > 0xb3e905f1 ? 1 : 0);  /* 0x100c3d980 */
    if (((v8_d968 + 0x1) > 0xb3e905f1 ) goto L_100c3d994;  /* 0x100c3d990 */
    goto L_100c3d9a4;  /* 0x100c3d990 */
    _objc_release(0);  /* 0x100c3d998 */
    uint64_t t_d9a0 = (uint64_t)_objc_autoreleaseReturnValue(t_d770);  /* 0x100c3d9a0 */
    _objc_release(0);  /* 0x100c3d9a8 */
    _objc_autoreleaseReturnValue(t_d770);  /* 0x100c3d9b0 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x100c3d9b8 */
    goto *(0x8008b30d00c3d9cc);  /* unresolved indirect jump */  /* 0x100c3d9c8 */
    return t_d770;  /* 0x100c3d9ec */
    *(uint64_t *)(frame + 0x500) = 0x0;  /* 0x100c3da34 */
    goto L_100c3da48;  /* dispatch[0] */  /* 0x100c3da44 */
    _objc_release(0);  /* 0x100c3da4c */
    uint64_t v8_da88 = (0x29a0efeb / 0xf437c14) * 0x548d9693 & ~ 0xa5a1f39c << 0x1 - (0x29a0efeb / 0xf437c14) * 0x548d9693 ^ 0xa5a1f39c & 0x240ee476;  /* 0x100c3da88 */
    _objc_release(0);  /* 0x100c3daa0 */
    *(uint64_t *)(frame + 0x4f0) = (v8_da88 > 0x19cac96f ? 1 : 0);  /* 0x100c3daa4 */
    if ((v8_da88 > 0x19cac96f ) goto L_100c3da50;  /* 0x100c3dab4 */
    goto L_100c3dab8;  /* 0x100c3dab4 */
    /* 0x100c3dae4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4d0) = ((0x289d8533 & ~ 0x6312d749) | (0x6312d749 & ~ 0x289d8533) >> 0x3b + 0xcbc3cec9 ^ 0xe2f295db < 0xe9635c52 ? 1 : 0);  /* 0x100c3db14 */
    /* 0x100c3db5c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x4c0) = 0x0;  /* 0x100c3db70 */
    goto L_100c3db84;  /* dispatch[0] */  /* 0x100c3db80 */
    __Unwind_Resume(t_d770, 0x6ced0661 & ~ 0x659d259a, 0);  /* 0x100c3db88 */
}

// ---- 0x100c3db8c..0x100c3f680 (1725 insns) ----
uint64_t sub_100c3db8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xac0];
    uint64_t r_e204;
    uint64_t r_e25c;
    uint64_t r_e380;
    uint64_t r_e940;
    uint64_t r_f000;
    uint64_t r_f27c;
    uint64_t t_e6b0;
    uint64_t t_e6b8;
    uint64_t t_f008;
    uint64_t v10_e2d8;
    uint64_t v10_f608;
    uint64_t v10_f660;
    uint64_t v11_dbf4;
    uint64_t v11_ed60;
    uint64_t v11_f404;
    uint64_t v11_f410;
    uint64_t v11_f614;
    uint64_t v12_f31c;
    uint64_t v12_f364;
    uint64_t v14_f250;
    uint64_t v14_f268;
    uint64_t v14_f47c;
    uint64_t v15_efe4;
    uint64_t v15_f478;
    uint64_t v22_ee68;
    uint64_t v8_dc38;
    uint64_t v8_e274;
    uint64_t v8_e70c;
    uint64_t v8_ea84;
    uint64_t v8_eae8;
    uint64_t v8_eb6c;
    uint64_t v8_ebd8;
    uint64_t v8_eef8;
    uint64_t v8_f0dc;
    uint64_t v8_f154;
    uint64_t v8_f5ac;
    uint64_t v9_dc00;
    uint64_t v9_e790;
    uint64_t v9_e928;
    uint64_t v9_ed6c;
    uint64_t v9_f0d4;
    uint64_t v9_f150;
    uint64_t v9_f1e4;
L_100c3db8c:;
    *(uint64_t *)(frame + 0x6b0) = 0x101d54400;  /* 0x100c3dbbc */
    uint64_t v11_dbf4 = (0xf82d1fc0 & ~ 0xe68a6f21) << 0x1 - 0x1ea770e1 | ~ 0x4224bef2 * (0xf82d1fc0 & ~ 0xe68a6f21) << 0x1 - 0x1ea770e1 & ~ 0x4224bef2;  /* 0x100c3dbf4 */
    uint64_t v9_dc00 = (0xf82d1fc0 & ~ 0xe68a6f21) << 0x1 - 0x1ea770e1 | 0x4224bef2 madd (0xf82d1fc0 & ~ 0xe68a6f21) << 0x1 - 0x1ea770e1 & 0x4224bef2;  /* 0x100c3dc00 */
    *(uint64_t *)(frame + 0x6ac) = ((v9_dc00 * 0x7b38fc28) + 0xece28965 - (v9_dc00 * 0x7b38fc28) & 0xece28965 == 0xcc373973 ? 1 : 0);  /* 0x100c3dc34 */
    uint64_t v8_dc38 = dispatch_table_101d54400[((v9_dc00 * 0x7b38fc28) + 0xece28965 - (v9_dc00 * 0x7b38fc28) & 0xece28965 == 0xcc373973 ? 1 : 0)];  /* 0x100c3dc38 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d54410;  /* 0x100c3dc4c */
    *(uint64_t *)(frame + 0x690) = 0x101d51230;  /* 0x100c3dc50 */
    *(uint64_t *)(frame + 0x68c) = 0x190;  /* 0x100c3dc58 */
    *(uint64_t *)(frame + 0x680) = 0x101d54420;  /* 0x100c3dc64 */
    *(uint64_t *)(frame + 0x670) = 0x101d54430;  /* 0x100c3dc70 */
    *(uint64_t *)(frame + 0x660) = 0x101d51230;  /* 0x100c3dc74 */
    *(uint64_t *)(frame + 0x65c) = 0x193;  /* 0x100c3dc7c */
    *(uint64_t *)(frame + 0x650) = 0x101d54440;  /* 0x100c3dc88 */
    *(uint64_t *)(frame + 0x640) = 0x101d54450;  /* 0x100c3dc94 */
    *(uint64_t *)(frame + 0x630) = 0x101d54460;  /* 0x100c3dca0 */
    *(uint64_t *)(frame + 0x620) = 0x101d54470;  /* 0x100c3dcac */
    *(uint64_t *)(frame + 0x610) = 0x101d54480;  /* 0x100c3dcb8 */
    *(uint64_t *)(frame + 0x600) = 0x101d54490;  /* 0x100c3dcc4 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d51230;  /* 0x100c3dcc8 */
    *(uint64_t *)(frame + 0x5ec) = 0x19c;  /* 0x100c3dcd0 */
    *(uint64_t *)(frame + 0x5e0) = 0x101d544a0;  /* 0x100c3dcdc */
    *(uint64_t *)(frame + 0x5d0) = 0x101d544b0;  /* 0x100c3dce8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101d544c0;  /* 0x100c3dcf4 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d51230;  /* 0x100c3dcf8 */
    *(uint64_t *)(frame + 0x5ac) = 0x1a0;  /* 0x100c3dd00 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d544d0;  /* 0x100c3dd0c */
    *(uint64_t *)(frame + 0x590) = 0x101d544e0;  /* 0x100c3dd18 */
    *(uint64_t *)(frame + 0x580) = 0x101d51230;  /* 0x100c3dd1c */
    *(uint64_t *)(frame + 0x57c) = 0x1e1;  /* 0x100c3dd24 */
    *(uint64_t *)(frame + 0x570) = 0x101d544f0;  /* 0x100c3dd30 */
    *(uint64_t *)(frame + 0x560) = 0x101d54500;  /* 0x100c3dd3c */
    *(uint64_t *)(frame + 0x550) = 0x101d51230;  /* 0x100c3dd40 */
    *(uint64_t *)(frame + 0x54c) = 0x1a6;  /* 0x100c3dd48 */
    *(uint64_t *)(frame + 0x540) = 0x101d54510;  /* 0x100c3dd54 */
    *(uint64_t *)(frame + 0x530) = 0x101d54520;  /* 0x100c3dd60 */
    *(uint64_t *)(frame + 0x520) = 0x101d51230;  /* 0x100c3dd64 */
    *(uint64_t *)(frame + 0x51c) = 0x1a9;  /* 0x100c3dd6c */
    *(uint64_t *)(frame + 0x510) = 0x101d54530;  /* 0x100c3dd78 */
    *(uint64_t *)(frame + 0x500) = 0x101d54540;  /* 0x100c3dd84 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d54550;  /* 0x100c3dd90 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d54560;  /* 0x100c3dd9c */
    *(uint64_t *)(frame + 0x4d0) = 0x101d51230;  /* 0x100c3dda0 */
    *(uint64_t *)(frame + 0x4cc) = 0x1af;  /* 0x100c3dda8 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d54570;  /* 0x100c3ddb4 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d54580;  /* 0x100c3ddc0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101d51230;  /* 0x100c3ddc4 */
    *(uint64_t *)(frame + 0x49c) = 0x1b2;  /* 0x100c3ddcc */
    *(uint64_t *)(frame + 0x490) = 0x101d54590;  /* 0x100c3ddd8 */
    *(uint64_t *)(frame + 0x480) = 0x101d545a0;  /* 0x100c3dde4 */
    *(uint64_t *)(frame + 0x470) = 0x101d545b0;  /* 0x100c3ddf0 */
    *(uint64_t *)(frame + 0x460) = 0x101d545c0;  /* 0x100c3ddfc */
    *(uint64_t *)(frame + 0x450) = 0x101d51230;  /* 0x100c3de00 */
    *(uint64_t *)(frame + 0x44c) = 0x1b8;  /* 0x100c3de08 */
    *(uint64_t *)(frame + 0x440) = 0x101d545d0;  /* 0x100c3de14 */
    *(uint64_t *)(frame + 0x430) = 0x101d545e0;  /* 0x100c3de20 */
    *(uint64_t *)(frame + 0x420) = 0x101d51230;  /* 0x100c3de24 */
    *(uint64_t *)(frame + 0x41c) = 0x1c1;  /* 0x100c3de2c */
    *(uint64_t *)(frame + 0x410) = 0x101d51230;  /* 0x100c3de30 */
    *(uint64_t *)(frame + 0x40c) = 0x1bc;  /* 0x100c3de38 */
    *(uint64_t *)(frame + 0x400) = 0x101d51230;  /* 0x100c3de3c */
    *(uint64_t *)(frame + 0x3fc) = 0x1e1;  /* 0x100c3de40 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d51230;  /* 0x100c3de44 */
    *(uint64_t *)(frame + 0x3ec) = 0x1be;  /* 0x100c3de4c */
    *(uint64_t *)(frame + 0x3e0) = 0x101d545f0;  /* 0x100c3de58 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d54600;  /* 0x100c3de64 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d51230;  /* 0x100c3de68 */
    *(uint64_t *)(frame + 0x3bc) = 0x1dd;  /* 0x100c3de70 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d54610;  /* 0x100c3de7c */
    *(uint64_t *)(frame + 0x3a0) = 0x101d54620;  /* 0x100c3de88 */
    *(uint64_t *)(frame + 0x390) = 0x101d51230;  /* 0x100c3de8c */
    *(uint64_t *)(frame + 0x38c) = 0x1c5;  /* 0x100c3de94 */
    *(uint64_t *)(frame + 0x380) = 0x101d54630;  /* 0x100c3dea0 */
    *(uint64_t *)(frame + 0x370) = 0x101d54640;  /* 0x100c3deac */
    *(uint64_t *)(frame + 0x360) = 0x101d51230;  /* 0x100c3deb0 */
    *(uint64_t *)(frame + 0x35c) = 0x1c8;  /* 0x100c3deb8 */
    *(uint64_t *)(frame + 0x350) = 0x101d54650;  /* 0x100c3dec4 */
    *(uint64_t *)(frame + 0x340) = 0x101d54660;  /* 0x100c3ded0 */
    *(uint64_t *)(frame + 0x330) = 0x101d54670;  /* 0x100c3dedc */
    *(uint64_t *)(frame + 0x320) = 0x101d54680;  /* 0x100c3dee8 */
    *(uint64_t *)(frame + 0x310) = 0x101d51230;  /* 0x100c3deec */
    *(uint64_t *)(frame + 0x30c) = 0x1ce;  /* 0x100c3def4 */
    *(uint64_t *)(frame + 0x300) = 0x101d54690;  /* 0x100c3df00 */
    *(uint64_t *)(frame + 0x2f0) = 0x101d546a0;  /* 0x100c3df0c */
    *(uint64_t *)(frame + 0x2e0) = 0x101d51230;  /* 0x100c3df10 */
    *(uint64_t *)(frame + 0x2dc) = 0x1d1;  /* 0x100c3df18 */
    *(uint64_t *)(frame + 0x2d0) = 0x101d546b0;  /* 0x100c3df24 */
    *(uint64_t *)(frame + 0x2c0) = 0x101d546c0;  /* 0x100c3df30 */
    *(uint64_t *)(frame + 0x2b0) = 0x101d546d0;  /* 0x100c3df3c */
    *(uint64_t *)(frame + 0x2a0) = 0x101d51230;  /* 0x100c3df40 */
    *(uint64_t *)(frame + 0x29c) = 0x1d5;  /* 0x100c3df48 */
    *(uint64_t *)(frame + 0x290) = 0x101d546e0;  /* 0x100c3df54 */
    *(uint64_t *)(frame + 0x280) = 0x101d546f0;  /* 0x100c3df60 */
    *(uint64_t *)(frame + 0x270) = 0x101d51230;  /* 0x100c3df64 */
    *(uint64_t *)(frame + 0x26c) = 0x1dd;  /* 0x100c3df68 */
    *(uint64_t *)(frame + 0x25c) = 0x1d9;  /* 0x100c3df70 */
    *(uint64_t *)(frame + 0x260) = 0x101d51230;  /* 0x100c3df7c */
    *(uint64_t *)(frame + 0x250) = 0x101d54700;  /* 0x100c3df80 */
    *(uint64_t *)(frame + 0x240) = 0x101d54710;  /* 0x100c3df8c */
    *(uint64_t *)(frame + 0x230) = 0x101d51230;  /* 0x100c3df90 */
    *(uint64_t *)(frame + 0x22c) = 0x1dc;  /* 0x100c3df98 */
    *(uint64_t *)(frame + 0x220) = 0x101d51230;  /* 0x100c3df9c */
    *(uint64_t *)(frame + 0x21c) = 0x1dd;  /* 0x100c3dfa0 */
    *(uint64_t *)(frame + 0x210) = 0x101d51230;  /* 0x100c3dfa4 */
    *(uint64_t *)(frame + 0x20c) = 0x1e1;  /* 0x100c3dfa8 */
    *(uint64_t *)(frame + 0x200) = 0x101d54720;  /* 0x100c3dfb4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d54730;  /* 0x100c3dfc0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d54740;  /* 0x100c3dfcc */
    *(uint64_t *)(frame + 0x1d0) = 0x101d54750;  /* 0x100c3dfd8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d51230;  /* 0x100c3dfdc */
    *(uint64_t *)(frame + 0x1bc) = 0x18e;  /* 0x100c3dfe4 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d51230;  /* 0x100c3dfe8 */
    *(uint64_t *)(frame + 0x1ac) = 0x191;  /* 0x100c3dff0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101d51230;  /* 0x100c3dff4 */
    *(uint64_t *)(frame + 0x19c) = 0x194;  /* 0x100c3dffc */
    *(uint64_t *)(frame + 0x190) = 0x101d51230;  /* 0x100c3e000 */
    *(uint64_t *)(frame + 0x18c) = 0x197;  /* 0x100c3e008 */
    *(uint64_t *)(frame + 0x180) = 0x101d51230;  /* 0x100c3e00c */
    *(uint64_t *)(frame + 0x17c) = 0x19a;  /* 0x100c3e014 */
    *(uint64_t *)(frame + 0x170) = 0x101d51230;  /* 0x100c3e018 */
    *(uint64_t *)(frame + 0x16c) = 0x19d;  /* 0x100c3e020 */
    *(uint64_t *)(frame + 0x160) = 0x101d51230;  /* 0x100c3e024 */
    *(uint64_t *)(frame + 0x15c) = 0x1a1;  /* 0x100c3e02c */
    *(uint64_t *)(frame + 0x150) = 0x101d51230;  /* 0x100c3e030 */
    *(uint64_t *)(frame + 0x14c) = 0x1a4;  /* 0x100c3e038 */
    *(uint64_t *)(frame + 0x140) = 0x101d51230;  /* 0x100c3e03c */
    *(uint64_t *)(frame + 0x13c) = 0x1a7;  /* 0x100c3e044 */
    *(uint64_t *)(frame + 0x130) = 0x101d51230;  /* 0x100c3e048 */
    *(uint64_t *)(frame + 0x12c) = 0x1aa;  /* 0x100c3e050 */
    *(uint64_t *)(frame + 0x120) = 0x101d51230;  /* 0x100c3e054 */
    *(uint64_t *)(frame + 0x11c) = 0x1ad;  /* 0x100c3e05c */
    *(uint64_t *)(frame + 0x110) = 0x101d51230;  /* 0x100c3e060 */
    *(uint64_t *)(frame + 0x10c) = 0x1b0;  /* 0x100c3e068 */
    *(uint64_t *)(frame + 0x100) = 0x101d51230;  /* 0x100c3e06c */
    *(uint64_t *)(frame + 0xfc) = 0x1b3;  /* 0x100c3e074 */
    *(uint64_t *)(frame + 0xf0) = 0x101d51230;  /* 0x100c3e078 */
    *(uint64_t *)(frame + 0xec) = 0x1b6;  /* 0x100c3e080 */
    *(uint64_t *)(frame + 0xe0) = 0x101d51230;  /* 0x100c3e084 */
    *(uint64_t *)(frame + 0xdc) = 0x1b9;  /* 0x100c3e08c */
    *(uint64_t *)(frame + 0xd0) = 0x101d51230;  /* 0x100c3e090 */
    *(uint64_t *)(frame + 0xcc) = 0x1bf;  /* 0x100c3e098 */
    *(uint64_t *)(frame + 0xc0) = 0x101d51230;  /* 0x100c3e09c */
    *(uint64_t *)(frame + 0xbc) = 0x1c3;  /* 0x100c3e0a4 */
    *(uint64_t *)(frame + 0xb0) = 0x101d51230;  /* 0x100c3e0a8 */
    *(uint64_t *)(frame + 0xac) = 0x1c6;  /* 0x100c3e0b0 */
    *(uint64_t *)(frame + 0xa0) = 0x101d51230;  /* 0x100c3e0b4 */
    *(uint64_t *)(frame + 0x9c) = 0x1c9;  /* 0x100c3e0bc */
    *(uint64_t *)(frame + 0x90) = 0x101d51230;  /* 0x100c3e0c0 */
    *(uint64_t *)(frame + 0x8c) = 0x1cc;  /* 0x100c3e0c8 */
    *(uint64_t *)(frame + 0x80) = 0x101d51230;  /* 0x100c3e0cc */
    *(uint64_t *)(frame + 0x7c) = 0x1cf;  /* 0x100c3e0d4 */
    *(uint64_t *)(frame + 0x70) = 0x101d51230;  /* 0x100c3e0d8 */
    *(uint64_t *)(frame + 0x6c) = 0x1d2;  /* 0x100c3e0e0 */
    *(uint64_t *)(frame + 0x60) = 0x101d51230;  /* 0x100c3e0e4 */
    *(uint64_t *)(frame + 0x5c) = 0x1d6;  /* 0x100c3e0ec */
    *(uint64_t *)(frame + 0x50) = 0x101d51230;  /* 0x100c3e0f0 */
    *(uint64_t *)(frame + 0x4c) = 0x1da;  /* 0x100c3e0f8 */
    *(uint64_t *)(frame + 0x40) = 0x101d51230;  /* 0x100c3e0fc */
    *(uint64_t *)(frame + 0x3c) = 0x1df;  /* 0x100c3e104 */
    *(uint64_t *)(frame + 0x30) = 0x101d51230;  /* 0x100c3e108 */
    *(uint64_t *)(frame + 0x2c) = 0x1e2;  /* 0x100c3e110 */
    goto *(v8_dc38);  /* unresolved indirect jump */  /* 0x100c3e118 */
    /* 0x100c3e150: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x69c) = 0x1;  /* 0x100c3e170 */
    goto L_100c3e184;  /* dispatch[1] */  /* 0x100c3e180 */
    *(uint64_t *)(frame + 0x67c) = ((0x70e3d2fb & ~ 0x67c4da9b) - (0x67c4da9b & ~ 0x70e3d2fb) ^ 0xee107f82 < 0x1487bb0f ? 1 : 0);  /* 0x100c3e1e4 */
    if (((0x70e3d2fb & ~ 0x67c4da9b) - (0x67c4da9b & ~ 0x70e3d2fb) ^ 0xee107f82 < 0x1487bb0f ) goto L_100c3e1f8;  /* 0x100c3e1f4 */
    goto L_100c3e214;  /* 0x100c3e1f4 */
    id r_e204 = objc_msgSend(x20, x21);  /* 0x100c3e204 */
    _objc_retainAutoreleasedReturnValue(r_e204);  /* 0x100c3e20c */
    _objc_retainAutorelease(0, x21, 0x10);  /* 0x100c3e210 */
    id r_e25c = objc_msgSend(x20, x21);  /* 0x100c3e25c */
    _objc_retainAutoreleasedReturnValue(r_e25c);  /* 0x100c3e264 */
    _objc_retainAutorelease(0, x21, 0x10);  /* 0x100c3e268 */
    *(uint64_t *)(frame + 0x66c) = ((0x5180a94a / 0x5f868aba) & 0x94f78455 + (0x5180a94a / 0x5f868aba) | 0x94f78455 | 0xc8dd1970 != 0xe23e9d38 ? 1 : 0);  /* 0x100c3e26c */
    uint64_t v8_e274 = dispatch_table_101d54430[((0x5180a94a / 0x5f868aba) & 0x94f78455 + (0x5180a94a / 0x5f868aba) | 0x94f78455 | 0xc8dd1970 != 0xe23e9d38 ? 1 : 0)];  /* 0x100c3e274 */
    goto *(v8_e274);  /* unresolved indirect jump */  /* 0x100c3e27c */
    uint64_t v10_e2d8 = (0x11d4b779 & ~ 0x75834f94) | (0x75834f94 & ~ 0x11d4b779) ^ (0x11d4b779 & ~ 0x33af9a7b) | (0x33af9a7b & ~ 0x11d4b779) * 0x1ad7817;  /* 0x100c3e2d8 */
    *(uint64_t *)(frame + 0x64c) = ((v10_e2d8 & 0xb085b635) ^ 0x4631515d < 0x21bf901e ? 1 : 0);  /* 0x100c3e304 */
    if (((v10_e2d8 & 0xb085b635) ^ 0x4631515d < 0x21bf901e ) goto L_100c3e318;  /* 0x100c3e314 */
    goto L_100c3e318;  /* 0x100c3e314 */
    /* 0x100c3e348: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x63c) = ((0xe8a6bfb4 | ~ 0xa98bc98a) | ~ (0xa98bc98a | ~ 0xe8a6bfb4) >> 0x3e < 0x37907e5e ? 1 : 0);  /* 0x100c3e360 */
    if (((0xe8a6bfb4 | ~ 0xa98bc98a) | ~ (0xa98bc98a | ~ 0xe8a6bfb4) >> 0x3e < 0x37907e5e ) goto L_100c3e374;  /* 0x100c3e370 */
    goto L_100c3e318;  /* 0x100c3e370 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100c3e37c */
    id r_e380 = [0 mutableBytes:0x10];  /* 0x100c3e380 */
    /* 0x100c3e3b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x62c) = ((0xd85f083 & ~ 0xa48fdf4d) >> 0x3b + 0x5ceb7e1 & 0x40ca1c1 > 0x6da040d4 ? 1 : 0);  /* 0x100c3e3e4 */
    *(uint64_t *)(frame + 0x61c) = 0x0;  /* 0x100c3e430 */
    goto L_100c3e444;  /* dispatch[0] */  /* 0x100c3e440 */
    _SecRandomCopyBytes(x20, 0x10, r_e380);  /* 0x100c3e44c */
    *(uint64_t *)(frame + 0x60c) = ((0xffffffff2d6aa9c0 & ~ 0x7baf640c) << 0x1 - 0xffffffff56c5cdcc > 0x4fb1e645 ? 1 : 0);  /* 0x100c3e4bc */
    if (((0xffffffff2d6aa9c0 & ~ 0x7baf640c) << 0x1 - 0xffffffff56c5cdcc > 0x4fb1e645 ) goto L_100c3e4d0;  /* 0x100c3e4cc */
    goto L_100c3e4d0;  /* 0x100c3e4cc */
    *(uint64_t *)(frame + 0x5fc) = 0x1;  /* 0x100c3e4e0 */
    goto L_100c3e4f4;  /* dispatch[1] */  /* 0x100c3e4f0 */
    *(uint64_t *)(frame + 0x5dc) = ((0x44a619d8 & ~ 0x70a801b9) | (0x70a801b9 & ~ 0x44a619d8) != 0x6f7a6a72 ? 1 : 0);  /* 0x100c3e534 */
    *(uint64_t *)(frame + 0x5cc) = ((0xae3af12a & ~ 0x39d194d7 - 0x146265727) madd 0x274134d0 * 0xaf771992 > 0x35951f1 ? 1 : 0);  /* 0x100c3e584 */
    if (((0xae3af12a & ~ 0x39d194d7 - 0x146265727) madd 0x274134d0 * 0xaf771992 > 0x35951f1 ) goto L_100c3e598;  /* 0x100c3e594 */
    goto L_100c3e55c;  /* 0x100c3e594 */
    *(uint64_t *)(frame + 0x5bc) = (0 == 0x0 ? 1 : 0);  /* 0x100c3e5a4 */
    if ((0 == 0x0 ) goto L_100c3e5b8;  /* 0x100c3e5b4 */
    goto L_100c3ec0c;  /* 0x100c3e5b4 */
    *(uint64_t *)(frame + 0x56c) = 0;  /* 0x100c3e5c8 */
    goto *(0x8008dd6e00c3f5f4);  /* unresolved indirect jump */  /* 0x100c3e5d8 */
    *(uint64_t *)(frame + 0x59c) = 0x0;  /* 0x100c3e648 */
    *(uint64_t *)(frame + 0x58c) = 0x0;  /* 0x100c3e680 */
    goto L_100c3e694;  /* dispatch[0] */  /* 0x100c3e690 */
    goto L_100c3ee90;  /* 0x100c3e694 */
L_100c3e698:;
    goto L_100c3eb88;  /* 0x100c3e698 */
L_100c3e69c:;
    uint64_t t_e6b0 = sub_100c3f680(0x1018decd3, 0x81, r_e380, a3, a4, a5);  /* 0x100c3e6b0 */
    uint64_t t_e6b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e6b0);  /* 0x100c3e6b8 */
    uint64_t v8_e70c = (0x286da67e & ~ 0xf46e161c69a293e0) | (0xf46e161c69a293e0 & ~ 0x286da67e) ^ (0x286da67e & ~ 0x60bc28c3) | (0x60bc28c3 & ~ 0x286da67e);  /* 0x100c3e70c */
    *(uint64_t *)(frame + 0x3ac) = ((v8_e70c | ~ (0xf46e161c69a293e0 | ~ 0x60bc28c3)) < 0xf62245e4 ? 1 : 0);  /* 0x100c3e728 */
    if (((v8_e70c | ~ (0xf46e161c69a293e0 | ~ 0x60bc28c3)) < 0xf62245e4 ) goto L_100c3e748;  /* 0x100c3e744 */
    goto L_100c3e748;  /* 0x100c3e744 */
    /* 0x100c3e770: eon w9, w11, w9 */
    uint64_t v9_e790 = ((w27 & ~ 0xeb5b0777) & ~ (0xeb5b0777 & ~ w27) & ~ (w27 & ~ 0xeb5b0777) & ~ (0xeb5b0777 & ~ w27) * 0x3c8a2ad7 == 0xdcae2c82 ? 1 : 0);  /* 0x100c3e790 */
    *(uint64_t *)(frame + 0x39c) = v9_e790;  /* 0x100c3e798 */
    goto *(dispatch_101d54620[v9_e790]);  /* table 101d54620, 64 entries; first: 0x100c3e7ac, 0x100c3e748, 0x100c3e810, 0x100c3e810, 0x100c3e810, 0x100c3e874 ... */  /* 0x100c3e7a8 */
    /* 0x100c3e7c8: umull x9, w9, w10 */
    /* 0x100c3e7e4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x100c3e7fc */
    goto L_100c3e810;  /* dispatch[1] */  /* 0x100c3e80c */
    /* 0x100c3e82c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x36c) = ((0x0 | w25) madd (0x0 & w25) > 0x34ce0fb7 ? 1 : 0);  /* 0x100c3e860 */
    if (((0x0 | w25) madd (0x0 & w25) > 0x34ce0fb7 ) goto L_100c3e874;  /* 0x100c3e870 */
    goto L_100c3e810;  /* 0x100c3e870 */
    /* 0x100c3e8a0: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x34c) = (0x9fd4c5f == (0x65275aef & ~ 0xbe2630ce) & 0xbdde4812 - 0x0 + 0x0 ? 1 : 0);  /* 0x100c3e8c0 */
    /* 0x100c3e8e0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x33c) = ((w26 & ~ (0x0 | w28) madd (0x0 & w28)) & ~ (0x0 | w28) madd (0x0 & w28) & ~ w26 < 0x47ab64bb ? 1 : 0);  /* 0x100c3e920 */
    uint64_t v9_e928 = dispatch_table_101d54660[((w26 & ~ (0x0 | w28) madd (0x0 & w28)) & ~ (0x0 | w28) madd (0x0 & w28) & ~ w26 < 0x47ab64bb ? 1 : 0)];  /* 0x100c3e928 */
    goto *(v9_e928);  /* unresolved indirect jump */  /* 0x100c3e930 */
    *(uint64_t *)(frame + 0x0) = *(uint8_t *)(0 + 0x94f78455);  /* 0x100c3e934 */
    id r_e940 = objc_msgSend(0x0, *(uint64_t *)(frame + 0x18));  /* 0x100c3e940 */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x100c3e99c */
    goto L_100c3e9c4;  /* dispatch[0] */  /* 0x100c3e9b8 */
    _objc_release(t_e6b8);  /* 0x100c3e9c0 */
    _objc_release(t_e6b8);  /* 0x100c3ea14 */
    *(uint64_t *)(frame + 0x31c) = ((0xb408ea17cfed48c2 & w20) | ~ (0xb408ea17cfed48c2 | ~ w20) != 0xa7fae3b0 ? 1 : 0);  /* 0x100c3ea18 */
    if (((0xb408ea17cfed48c2 & w20) | ~ (0xb408ea17cfed48c2 | ~ w20) != 0xa7fae3b0 ) goto L_100c3ea2c;  /* 0x100c3ea28 */
    goto L_100c3e9c4;  /* 0x100c3ea28 */
    /* 0x100c3ea68: umull x9, w8, w9 */
    uint64_t v8_ea84 = (0xc884f654 == (0x69036d96 / 0x274057e9) | 0x274c871f ^ 0xbdfa6c4e + (0x69036d96 / 0x274057e9) | 0x274c871f & 0xbdfa6c4e - 0x0 + 0x0 ? 1 : 0);  /* 0x100c3ea84 */
    *(uint64_t *)(frame + 0x2fc) = v8_ea84;  /* 0x100c3ea88 */
    goto *(dispatch_101d54690[v8_ea84]);  /* table 101d54690, 64 entries; first: 0x100c3eaa8, 0x100c3eaa8, 0x100c3eaa8, 0x100c3eaf4, 0x100c3eb88, 0x100c3e698 ... */  /* 0x100c3eaa4 */
    *(uint64_t *)(frame + 0x2ec) = ((0xc5409f51 / 0xfba5a752) + 0xb9bb885f & ~ (0x117a0ce6 ^ (0xc5409f51 / 0xfba5a752) + 0xb9bb885f) < 0xbd005550 ? 1 : 0);  /* 0x100c3eae0 */
    uint64_t v8_eae8 = dispatch_table_101d546a0[((0xc5409f51 / 0xfba5a752) + 0xb9bb885f & ~ (0x117a0ce6 ^ (0xc5409f51 / 0xfba5a752) + 0xb9bb885f) < 0xbd005550 ? 1 : 0)];  /* 0x100c3eae8 */
    goto *(v8_eae8);  /* unresolved indirect jump */  /* 0x100c3eaf0 */
    *(uint64_t *)(frame + 0x2cc) = ((0xf3d7999911de540 & ~ 0xe8f017da) - (0xe8f017da & ~ 0xf3d7999911de540) | ~ 0x2b5920dd == 0x8c6c9e6f ? 1 : 0);  /* 0x100c3eb64 */
    uint64_t v8_eb6c = dispatch_table_101d546b0[((0xf3d7999911de540 & ~ 0xe8f017da) - (0xe8f017da & ~ 0xf3d7999911de540) | ~ 0x2b5920dd == 0x8c6c9e6f ? 1 : 0)];  /* 0x100c3eb6c */
    goto *(v8_eb6c);  /* unresolved indirect jump */  /* 0x100c3eb84 */
L_100c3eb88:;
    uint64_t v8_ebd8 = ((0x4f3c0d50 / 0xbc491002) ^ 0x79da59a7 | 0xdd3f1540 madd (0x4f3c0d50 / 0xbc491002) ^ 0x79da59a7 & 0xdd3f1540 == 0x22b6ca7d ? 1 : 0);  /* 0x100c3ebd8 */
    *(uint64_t *)(frame + 0x2bc) = v8_ebd8;  /* 0x100c3ebdc */
    goto *(dispatch_101d546c0[v8_ebd8]);  /* table 101d546c0, 64 entries; first: 0x100c3ebf0, 0x100c3e698, 0x100c3e69c, 0x100c3ec0c, 0x100c3eda8, 0x100c3eda8 ... */  /* 0x100c3ebec */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x100c3ebf8 */
    goto L_100c3e69c;  /* dispatch[0] */  /* 0x100c3ec08 */
    /* 0x100c3ec44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1fc) = 0x1;  /* 0x100c3ec5c */
    goto L_100c3ec84;  /* dispatch[1] */  /* 0x100c3ec70 */
    _objc_release(frame + 0xb0);  /* 0x100c3ec78 */
    _objc_autoreleaseReturnValue(((0xb408ea17cfed48c2 & w20) | ~ (0xb408ea17cfed48c2 | ~ w20) != 0xa7fae3b0 ? 1 : 0));  /* 0x100c3ec80 */
    /* 0x100c3eca0: umull x8, w8, w9 */
    _objc_release(frame + 0xb0);  /* 0x100c3ecd0 */
    _objc_autoreleaseReturnValue(((0xb408ea17cfed48c2 & w20) | ~ (0xb408ea17cfed48c2 | ~ w20) != 0xa7fae3b0 ? 1 : 0));  /* 0x100c3ecd8 */
    *(uint64_t *)(frame + 0x1ec) = ((0x0 | ~ 0x5bd52cfd) < 0x14b029f9 ? 1 : 0);  /* 0x100c3ecdc */
    if (((0x0 | ~ 0x5bd52cfd) < 0x14b029f9 ) goto L_100c3ec84;  /* 0x100c3ecec */
    goto L_100c3ecf0;  /* 0x100c3ecec */
    return ((0xb408ea17cfed48c2 & w20) | ~ (0xb408ea17cfed48c2 | ~ w20) != 0xa7fae3b0 ? 1 : 0);  /* 0x100c3ed10 */
    uint64_t v11_ed60 = (0xe38777a0 / 0x547cd09c) & 0xa39d0248 ^ 0x3784cf1b | ~ 0x1eba36f0 * (0xe38777a0 / 0x547cd09c) & 0xa39d0248 ^ 0x3784cf1b & ~ 0x1eba36f0;  /* 0x100c3ed60 */
    uint64_t v9_ed6c = (0xe38777a0 / 0x547cd09c) & 0xa39d0248 ^ 0x3784cf1b | 0x1eba36f0 madd (0xe38777a0 / 0x547cd09c) & 0xa39d0248 ^ 0x3784cf1b & 0x1eba36f0;  /* 0x100c3ed6c */
    *(uint64_t *)(frame + 0x94c) = (v9_ed6c < 0xeb2a9fba ? 1 : 0);  /* 0x100c3ed84 */
    /* 0x100c3edb4: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x93c) = 0x1;  /* 0x100c3ede4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x940)) + 0x1));  /* unresolved indirect jump */  /* 0x100c3edf4 */
    *(uint64_t *)(frame + 0x90c) = 0;  /* 0x100c3ee0c */
    goto *(0x8008dd6e00c3ee28);  /* unresolved indirect jump */  /* 0x100c3ee1c */
    _objc_release(t_e6b8);  /* 0x100c3ee24 */
    uint64_t v22_ee68 = ((0x75810b6 | ~ 0xd2754d1f + 0x116543ce3) & 0xa38b62fd + (0x75810b6 | ~ 0xd2754d1f + 0x116543ce3) | 0xa38b62fd != 0x5e4c97ad ? 1 : 0);  /* 0x100c3ee68 */
    _objc_release(t_e6b8);  /* 0x100c3ee70 */
    *(uint64_t *)(frame + 0x8fc) = v22_ee68;  /* 0x100c3ee74 */
    goto *(dispatch_101d54710[v22_ee68]);  /* table 101d54710, 64 entries; first: 0x100c3ee28, 0x100c3ee88, 0x100c3ec74, 0x100c3ec84, 0x100c3ecf0, 0x100c3ec84 ... */  /* 0x100c3ee84 */
    _objc_release(*(uint64_t *)(frame + 0x6e0));  /* 0x100c3ee8c */
L_100c3ee90:;
    uint64_t v8_eef8 = ((0x3302469b / 0xdba38d3c) | 0xb29faf4b & ~ (0x3302469b / 0xdba38d3c) & ~ 0xb29faf4b + 0xdc620ddf | 0x8575f200 < 0x392fa3c0 ? 1 : 0);  /* 0x100c3eef8 */
    *(uint64_t *)(frame + 0x89c) = v8_eef8;  /* 0x100c3eefc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8a0)) + v8_eef8));  /* unresolved indirect jump */  /* 0x100c3ef14 */
    /* 0x100c3ef4c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbec) = 0x1;  /* 0x100c3ef64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xbf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c3ef74 */
    *(uint64_t *)(frame + 0xbcc) = 0;  /* 0x100c3ef94 */
    uint64_t v15_efe4 = ((0x90b3d133 & ~ 0x709aaa69 - 0x90b3d133 + 0xe0297b5a) madd 0xda6518f7 - 0xe5c669e8 - 0x6602f1d + 0xd74dc39 < 0xa250ee61 ? 1 : 0);  /* 0x100c3efe4 */
    *(uint64_t *)(frame + 0xbbc) = v15_efe4;  /* 0x100c3efe8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xbc0)) + v15_efe4));  /* unresolved indirect jump */  /* 0x100c3eff8 */
    id r_f000 = [0 stringWithCapacity:0x20];  /* 0x100c3f000 */
    uint64_t t_f008 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f000);  /* 0x100c3f008 */
    *(uint64_t *)(frame + 0x6e0) = t_f008;  /* 0x100c3f00c */
    *(uint64_t *)(frame + 0xbac) = 0x1;  /* 0x100c3f088 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xbb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c3f098 */
    _objc_retainAutorelease(t_e6b8, @selector(stringWithCapacity:), 0x20);  /* 0x100c3f0a0 */
    uint64_t v9_f0d4 = (0x583aed08 / 0xefc08a9d + 0x53a86023) | 0x2608a093 madd (0x583aed08 / 0xefc08a9d + 0x53a86023) & 0x2608a093 | 0xad008152;  /* 0x100c3f0d4 */
    uint64_t v8_f0dc = (0x583aed08 / 0xefc08a9d + 0x53a86023) | 0x2608a093 madd (0x583aed08 / 0xefc08a9d + 0x53a86023) & 0x2608a093 & ~ 0xad008152;  /* 0x100c3f0dc */
    _objc_retainAutorelease(t_e6b8, @selector(stringWithCapacity:), 0x20);  /* 0x100c3f0f8 */
    *(uint64_t *)(frame + 0xb9c) = ((v8_f0dc | ~ v9_f0d4) >= 0xf717d6f2 ? 1 : 0);  /* 0x100c3f0fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xba0)) + ((v8_f0dc | ~ v9_f0d4) >= 0xf717d6f2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3f10c */
    uint64_t v9_f150 = (0xbe5f7ae4 & ~ (0xf435bd64 & ~ 0x377a12f)) + 0xd7422ce - (0xbe5f7ae4 & ~ (0xf435bd64 & ~ 0x377a12f)) & 0xd7422ce ^ 0x7abf6daf;  /* 0x100c3f150 */
    uint64_t v8_f154 = (0xbe5f7ae4 & ~ (0xf435bd64 & ~ 0x377a12f)) + 0xd7422ce - (0xbe5f7ae4 & ~ (0xf435bd64 & ~ 0x377a12f)) & 0xd7422ce & ~ v9_f150;  /* 0x100c3f154 */
    *(uint64_t *)(frame + 0xb7c) = (v8_f154 == 0x614b2c60 ? 1 : 0);  /* 0x100c3f168 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb80)) + (v8_f154 == 0x614b2c60 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3f178 */
    *(uint64_t *)(frame + 0xb6c) = 0;  /* 0x100c3f17c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xb70)));  /* unresolved indirect jump */  /* 0x100c3f18c */
    uint64_t v9_f1e4 = (0xe8770e7f | ~ 0xd7aecdfe + 0xd7aecdfe) + 0x1 + (0xe8770e7f | ~ 0xd7aecdfe + 0xd7aecdfe) + 0x1 ^ 0x272d90ce - (0xe8770e7f | ~ 0xd7aecdfe + 0xd7aecdfe) + 0x1 & ~ 0x272d90ce;  /* 0x100c3f1e4 */
    *(uint64_t *)(frame + 0xb4c) = ((v9_f1e4 | 0xe97e051b) < 0x2ec7830b ? 1 : 0);  /* 0x100c3f204 */
    /* 0x100c3f234: umull x14, w14, w11 */
    /* 0x100c3f248: umull x15, w14, w12 */
    uint64_t v14_f250 = (0x85c2f1f7 & ~ (0x5a452585 / 0x7345b7b2) >> 0x3c) | (0x5a452585 / 0x7345b7b2) >> 0x3c & ~ 0x85c2f1f7 - (0x85c2f1f7 & ~ (0x5a452585 / 0x7345b7b2) >> 0x3c) >> 0x20;  /* 0x100c3f250 */
    *(uint64_t *)(frame + 0xb3c) = (0x19bed362 < (0x85c2f1f7 & ~ (0x5a452585 / 0x7345b7b2) >> 0x3c) >> 0x20 + v14_f250 ? 1 : 0);  /* 0x100c3f260 */
    uint64_t v14_f268 = *(uint64_t *)((*(uint64_t *)(frame + 0xb40)) + (0x19bed362 < (0x85c2f1f7 & ~ (0x5a452585 / 0x7345b7b2) >> 0x3c) >> 0x20 + v14_f250 ? 1 : 0));  /* 0x100c3f268 */
    goto *(v14_f268);  /* unresolved indirect jump */  /* 0x100c3f270 */
    id r_f27c = [t_e6b8 bytes:0x20];  /* 0x100c3f27c */
    *(uint64_t *)(frame + 0xb2c) = 0x1;  /* 0x100c3f2c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb30)) + 0x1));  /* unresolved indirect jump */  /* 0x100c3f2dc */
    *(uint64_t *)(frame + 0xb1c) = ((0x3b5afb2a3a7d9b8a & ~ 0xe423fe3f) | ~ (0x3b5afb2a3a7d9b8a | ~ 0xe423fe3f) == 0x67402f2d ? 1 : 0);  /* 0x100c3f314 */
    uint64_t v12_f31c = *(uint64_t *)((*(uint64_t *)(frame + 0xb20)) + ((0x3b5afb2a3a7d9b8a & ~ 0xe423fe3f) | ~ (0x3b5afb2a3a7d9b8a | ~ 0xe423fe3f) == 0x67402f2d ? 1 : 0));  /* 0x100c3f31c */
    goto *(v12_f31c);  /* unresolved indirect jump */  /* 0x100c3f324 */
    *(uint64_t *)(frame + 0xb1c) = ((0x3b5afb2a3a7d9b8a & ~ 0xe423fe3f) | ~ (0x3b5afb2a3a7d9b8a | ~ 0xe423fe3f) == 0x67402f2d ? 1 : 0);  /* 0x100c3f35c */
    uint64_t v12_f364 = *(uint64_t *)((*(uint64_t *)(frame + 0xb20)) + ((0x3b5afb2a3a7d9b8a & ~ 0xe423fe3f) | ~ (0x3b5afb2a3a7d9b8a | ~ 0xe423fe3f) == 0x67402f2d ? 1 : 0));  /* 0x100c3f364 */
    goto *(v12_f364);  /* unresolved indirect jump */  /* 0x100c3f36c */
    *(uint64_t *)(frame + 0x6d8) = @selector(appendFormat:);  /* 0x100c3f370 */
    uint64_t v11_f404 = (0x225ea744 & ~ 0x1f77514b8) | (0x1f77514b8 & ~ 0x225ea744) ^ 0xd150d6d7 & ~ 0x188070a * (0x225ea744 & ~ 0x1f77514b8) | (0x1f77514b8 & ~ 0x225ea744) ^ 0x880108 & 0x188070a;  /* 0x100c3f404 */
    uint64_t v11_f410 = (0x225ea744 & ~ 0x1f77514b8) | (0x1f77514b8 & ~ 0x225ea744) ^ 0xd150d6d7 | 0x188070a madd (0x225ea744 & ~ 0x1f77514b8) | (0x1f77514b8 & ~ 0x225ea744) ^ 0xd150d6d7 & 0x188070a;  /* 0x100c3f410 */
    /* 0x100c3f420: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xafc) = ((v11_f410 >> 0x4) >> 0x38 > 0xb65d6ee5 ? 1 : 0);  /* 0x100c3f438 */
    uint64_t v15_f478 = 0xbf48b740 & ~ (0x2f86ac49 / 0x5b00f2e) | ~ 0x8ff7a91b & 0x28c12489 | (0x2f86ac49 / 0x5b00f2e) | ~ 0x8ff7a91b & ~ 0x28c12489;  /* 0x100c3f478 */
    uint64_t v14_f47c = (0x2f86ac49 / 0x5b00f2e) | ~ 0x8ff7a91b & 0x28c12489 | (0x2f86ac49 / 0x5b00f2e) | ~ 0x8ff7a91b & ~ 0x28c12489 & ~ 0xbf48b740;  /* 0x100c3f47c */
    *(uint64_t *)(frame + 0xaec) = ((v15_f478 | v14_f47c) == 0x480219a4 ? 1 : 0);  /* 0x100c3f48c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xaf0)) + ((v15_f478 | v14_f47c) == 0x480219a4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3f49c */
    *(uint64_t *)(frame + 0xa9c) = ((0x979ece2c | ~ (0xae49d2d3 & ~ 0x44670cf6)) > 0x60761e6d ? 1 : 0);  /* 0x100c3f4fc */
    /* 0x100c3f548: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xa8c) = 0x1;  /* 0x100c3f55c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa90)) + 0x1));  /* unresolved indirect jump */  /* 0x100c3f56c */
    goto L_100c3ee90;  /* 0x100c3f574 */
L_100c3f578:;
    _objc_release(0xd9b94815);  /* 0x100c3f57c */
    uint64_t v8_f5ac = (0x148b31aa & ~ ((v8_f0dc | ~ v9_f0d4) >= 0xf717d6f2 ? 1 : 0)) | ~ (0x148b31aa | ((v8_f0dc | ~ v9_f0d4) >= 0xf717d6f2 ? 1 : 0));  /* 0x100c3f5ac */
    _objc_release(0xd9b94815);  /* 0x100c3f5d4 */
    *(uint64_t *)(frame + 0x88c) = ((v8_f5ac + 0x0) - 0x81b4009f - 0x0 != 0x8b914824 ? 1 : 0);  /* 0x100c3f5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x890)) + ((v8_f5ac + 0x0) - 0x81b4009f - 0x0 != 0x8b914824 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3f5e8 */
    __Unwind_Resume(frame + 0x770, @selector(bytes), 0x20);  /* 0x100c3f5f0 */
    uint64_t v10_f608 = (*(uint64_t *)((*(uint64_t *)(frame + 0x890)) + ((v8_f5ac + 0x0) - 0x81b4009f - 0x0 != 0x8b914824 ? 1 : 0)) - 0x1071cfd7) - 0xb8383823;  /* 0x100c3f608 */
    uint64_t v11_f614 = (*(uint64_t *)((*(uint64_t *)(frame + 0x890)) + ((v8_f5ac + 0x0) - 0x81b4009f - 0x0 != 0x8b914824 ? 1 : 0))) + 0x1e311cd3;  /* 0x100c3f614 */
    *(uint64_t *)(frame + 0xc1c) = ((v10_f608 + v11_f614) ^ 0xc25bf31 + (v10_f608 + v11_f614) ^ 0xf3da40ce | 0x8b914824 + 0x1 < 0x3693344a ? 1 : 0);  /* 0x100c3f658 */
    uint64_t v10_f660 = *(uint64_t *)((*(uint64_t *)(frame + 0xc20)) + ((v10_f608 + v11_f614) ^ 0xc25bf31 + (v10_f608 + v11_f614) ^ 0xf3da40ce | 0x8b914824 + 0x1 < 0x3693344a ? 1 : 0));  /* 0x100c3f660 */
    goto *(v10_f660);  /* unresolved indirect jump */  /* 0x100c3f668 */
    *(uint64_t *)(frame + 0xbfc) = 0;  /* 0x100c3f66c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xc00)));  /* unresolved indirect jump */  /* 0x100c3f67c */
}

// ---- 0x100c3f680..0x100c3f920 (168 insns) ----
uint64_t sub_100c3f680(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_f6b0;
    uint64_t v15_f7fc;
    uint64_t v8_f8fc;
L_100c3f680:;
    *(uint64_t *)(frame + 0xa0) = 0x1fe;  /* 0x100c3f6ac */
    uint64_t t_f6b0 = sub_100c48024(a0, a1, a2, a3, a4, a5);  /* 0x100c3f6b0 */
    _objc_retainAutoreleasedReturnValue(t_f6b0);  /* 0x100c3f6b8 */
    *(uint64_t *)(frame + 0x90) = 0x1ff;  /* 0x100c3f6c4 */
    *(uint64_t *)(frame + 0x84) = 0x101d54760;  /* 0x100c3f6d0 */
    *(uint64_t *)(frame + 0x74) = 0x101d54770;  /* 0x100c3f6dc */
    *(uint64_t *)(frame + 0x64) = 0x101d54780;  /* 0x100c3f6e8 */
    *(uint64_t *)(frame + 0x50) = 0x203;  /* 0x100c3f6f4 */
    *(uint64_t *)(frame + 0x44) = 0x101d54790;  /* 0x100c3f700 */
    *(uint64_t *)(frame + 0x34) = 0x101d547a0;  /* 0x100c3f70c */
    *(uint64_t *)(frame + 0x20) = 0x207;  /* 0x100c3f718 */
    *(uint64_t *)(frame + 0x10) = 0x200;  /* 0x100c3f724 */
    *(uint64_t *)(frame + 0x0) = 0x205;  /* 0x100c3f730 */
    *(uint64_t *)(frame + 0x80) = ((0x4c797e4d & ~ 0xffffffff785b34b0) | 0x300200b0 * 0x686cf672 > 0x8b6ba7c7 ? 1 : 0);  /* 0x100c3f7b4 */
    *(uint64_t *)(frame + 0x70) = ((0x4d8ec587 / 0x45dcea9b) - 0x8e2b0cbd madd 0xd71bc08c - 0x4de8df66 - 0xe32adf37 < 0x4f9a6320 ? 1 : 0);  /* 0x100c3f7f4 */
    uint64_t v15_f7fc = dispatch_table_101d54770[((0x4d8ec587 / 0x45dcea9b) - 0x8e2b0cbd madd 0xd71bc08c - 0x4de8df66 - 0xe32adf37 < 0x4f9a6320 ? 1 : 0)];  /* 0x100c3f7fc */
    goto *(v15_f7fc);  /* unresolved indirect jump */  /* 0x100c3f804 */
    *(uint64_t *)(frame + 0x60) = (0 == 0x0 ? 1 : 0);  /* 0x100c3f810 */
    if ((0 == 0x0 ) goto L_100c3f91c;  /* 0x100c3f820 */
    goto L_100c3f824;  /* 0x100c3f820 */
    /* 0x100c3f864: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100c3f888 */
    goto L_100c3f8a0;  /* dispatch[0] */  /* 0x100c3f898 */
    _objc_autoreleaseReturnValue(0);  /* 0x100c3f89c */
    _objc_autoreleaseReturnValue(0);  /* 0x100c3f8f0 */
    *(uint64_t *)(frame + 0x30) = ((0x1c624b7450f4546a & ~ 0x4eed6b46) | ~ (0x1c624b7450f4546a | ~ 0x4eed6b46) - 0xdbac724b > 0x5167fd48 ? 1 : 0);  /* 0x100c3f8f4 */
    uint64_t v8_f8fc = dispatch_table_101d547a0[((0x1c624b7450f4546a & ~ 0x4eed6b46) | ~ (0x1c624b7450f4546a | ~ 0x4eed6b46) - 0xdbac724b > 0x5167fd48 ? 1 : 0)];  /* 0x100c3f8fc */
    goto *(v8_f8fc);  /* unresolved indirect jump */  /* 0x100c3f904 */
    return 0;  /* 0x100c3f918 */
    _abort(0, a1, a2);  /* 0x100c3f91c */
}

// ---- 0x100c3f920..0x100c43d44 (4361 insns) ----
uint64_t sub_100c3f920(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x510];
    uint64_t r_10f4;
    uint64_t r_1808;
    uint64_t r_1c44;
    uint64_t r_23a8;
    uint64_t r_272c;
    uint64_t r_2950;
    uint64_t r_2ecc;
    uint64_t r_3844;
    uint64_t r_894;
    uint64_t t_10fc;
    uint64_t t_1810;
    uint64_t t_1c4c;
    uint64_t t_22c8;
    uint64_t t_22d0;
    uint64_t t_23b0;
    uint64_t t_26b8;
    uint64_t t_26c0;
    uint64_t t_2734;
    uint64_t t_2958;
    uint64_t t_2bd4;
    uint64_t t_2bdc;
    uint64_t t_2ccc;
    uint64_t t_3524;
    uint64_t t_352c;
    uint64_t t_384c;
    uint64_t t_3ac4;
    uint64_t t_3acc;
    uint64_t t_3b58;
    uint64_t t_3b60;
    uint64_t t_89c;
    uint64_t t_c6c;
    uint64_t v10_1608;
    uint64_t v10_1954;
    uint64_t v10_1ca0;
    uint64_t v10_20c8;
    uint64_t v10_2da4;
    uint64_t v10_316c;
    uint64_t v10_331c;
    uint64_t v10_3650;
    uint64_t v10_3d1c;
    uint64_t v10_7e8;
    uint64_t v10_dac;
    uint64_t v11_1b94;
    uint64_t v11_2a30;
    uint64_t v11_2c24;
    uint64_t v11_2e54;
    uint64_t v11_3444;
    uint64_t v11_35e8;
    uint64_t v11_3c58;
    uint64_t v11_3d10;
    uint64_t v11_b34;
    uint64_t v12_103c;
    uint64_t v12_1c94;
    uint64_t v12_343c;
    uint64_t v12_35d4;
    uint64_t v12_3c30;
    uint64_t v13_1b88;
    uint64_t v13_35d8;
    uint64_t v13_35e4;
    uint64_t v13_399c;
    uint64_t v13_39b8;
    uint64_t v14_14a0;
    uint64_t v14_19b4;
    uint64_t v14_1d04;
    uint64_t v14_1f94;
    uint64_t v14_2520;
    uint64_t v14_2894;
    uint64_t v14_38e4;
    uint64_t v14_8f4;
    uint64_t v14_d24;
    uint64_t v14_e98;
    uint64_t v14_ebc;
    uint64_t v15_138c;
    uint64_t v15_19a8;
    uint64_t v15_1f88;
    uint64_t v15_2aac;
    uint64_t v15_2abc;
    uint64_t v15_3998;
    uint64_t v15_39ac;
    uint64_t v15_a70;
    uint64_t v15_e94;
    uint64_t v22_30dc;
    uint64_t v22_31d0;
    uint64_t v23_129c;
    uint64_t v8_11f0;
    uint64_t v8_1524;
    uint64_t v8_1a38;
    uint64_t v8_1dd4;
    uint64_t v8_1e5c;
    uint64_t v8_1e88;
    uint64_t v8_1f04;
    uint64_t v8_214c;
    uint64_t v8_2294;
    uint64_t v8_28dc;
    uint64_t v8_293c;
    uint64_t v8_2d20;
    uint64_t v8_2da8;
    uint64_t v8_33a0;
    uint64_t v8_3588;
    uint64_t v8_393c;
    uint64_t v8_3a5c;
    uint64_t v8_3bb8;
    uint64_t v8_7f4;
    uint64_t v9_1864;
    uint64_t v9_1ef8;
    uint64_t v9_2838;
    uint64_t v9_2c30;
    uint64_t v9_3800;
    uint64_t v9_3bb4;
    uint64_t v9_bd4;
    uint64_t v9_f9b4;
    uint64_t v9_f9dc;
L_100c3f920:;
    *(uint64_t *)(frame + 0xf0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c3f964 */
    *(uint64_t *)(frame + 0x10e8) = 0x101d547b0;  /* 0x100c3f974 */
    uint64_t v9_f9b4 = (0x6580199 & ~ 0xf4da7f8a) | (0xf4da7f8a & ~ 0x6580199) ^ (0x6580199 & ~ 0x2341389e) | (0x2341389e & ~ 0x6580199) | ~ (0xf4da7f8a | ~ 0x2341389e);  /* 0x100c3f9b4 */
    uint64_t v9_f9dc = (v9_f9b4 & ~ 0x3d7e0b31) << 0x1 - (v9_f9b4 ^ 0x3d7e0b31) & ~ (v9_f9b4 & ~ 0x3d7e0b31) << 0x1 - (v9_f9b4 ^ 0x3d7e0b31) ^ 0x7ae30c23;  /* 0x100c3f9dc */
    *(uint64_t *)(frame + 0xe4) = ((v9_f9dc + 0x47e81aee) - (v9_f9dc & 0x47e81aee) < 0x22862cac ? 1 : 0);  /* 0x100c3fa04 */
    *(uint64_t *)(frame + 0x10d8) = 0x101d547c0;  /* 0x100c3fa14 */
    *(uint64_t *)(frame + 0x10c8) = 0x101d51230;  /* 0x100c3fa20 */
    *(uint64_t *)(frame + 0xc4) = 0x20c;  /* 0x100c3fa28 */
    *(uint64_t *)(frame + 0x10b8) = 0x101d51230;  /* 0x100c3fa2c */
    *(uint64_t *)(frame + 0xb4) = 0x20d;  /* 0x100c3fa34 */
    *(uint64_t *)(frame + 0x10a8) = 0x101d51230;  /* 0x100c3fa38 */
    *(uint64_t *)(frame + 0xa4) = 0x20f;  /* 0x100c3fa40 */
    *(uint64_t *)(frame + 0x1098) = 0x101d547d0;  /* 0x100c3fa54 */
    *(uint64_t *)(frame + 0x1088) = 0x101d547e0;  /* 0x100c3fa58 */
    *(uint64_t *)(frame + 0x1078) = 0x101d51230;  /* 0x100c3fa5c */
    *(uint64_t *)(frame + 0x74) = 0x212;  /* 0x100c3fa64 */
    *(uint64_t *)(frame + 0x1068) = 0x101d51230;  /* 0x100c3fa68 */
    *(uint64_t *)(frame + 0x64) = 0x214;  /* 0x100c3fa70 */
    *(uint64_t *)(frame + 0x1058) = 0x101d547f0;  /* 0x100c3fa84 */
    *(uint64_t *)(frame + 0x1048) = 0x101d54800;  /* 0x100c3fa88 */
    *(uint64_t *)(frame + 0x1038) = 0x101d51230;  /* 0x100c3fa8c */
    *(uint64_t *)(frame + 0x1034) = 0x217;  /* 0x100c3fa9c */
    *(uint64_t *)(frame + 0x1028) = 0x101d54810;  /* 0x100c3faa0 */
    *(uint64_t *)(frame + 0x1018) = 0x101d54820;  /* 0x100c3faac */
    *(uint64_t *)(frame + 0x1008) = 0x101d51230;  /* 0x100c3fab0 */
    *(uint64_t *)(frame + 0x1004) = 0x21b;  /* 0x100c3fab8 */
    *(uint64_t *)(frame + 0xff8) = 0x101d54830;  /* 0x100c3facc */
    *(uint64_t *)(frame + 0xfe8) = 0x101d54840;  /* 0x100c3fad0 */
    *(uint64_t *)(frame + 0xfd8) = 0x101d51230;  /* 0x100c3fad4 */
    *(uint64_t *)(frame + 0xfd4) = 0x21e;  /* 0x100c3fae4 */
    *(uint64_t *)(frame + 0xfc8) = 0x101d54850;  /* 0x100c3fae8 */
    *(uint64_t *)(frame + 0xfb8) = 0x101d54860;  /* 0x100c3fafc */
    *(uint64_t *)(frame + 0xfa8) = 0x101d54870;  /* 0x100c3fb00 */
    *(uint64_t *)(frame + 0xf98) = 0x101d54880;  /* 0x100c3fb0c */
    *(uint64_t *)(frame + 0xf88) = 0x101d51230;  /* 0x100c3fb10 */
    *(uint64_t *)(frame + 0xf84) = 0x224;  /* 0x100c3fb18 */
    *(uint64_t *)(frame + 0xf78) = 0x101d51230;  /* 0x100c3fb24 */
    *(uint64_t *)(frame + 0xf74) = 0x225;  /* 0x100c3fb2c */
    *(uint64_t *)(frame + 0xf68) = 0x101d54890;  /* 0x100c3fb38 */
    *(uint64_t *)(frame + 0xf58) = 0x101d548a0;  /* 0x100c3fb44 */
    *(uint64_t *)(frame + 0xf48) = 0x101d51230;  /* 0x100c3fb48 */
    *(uint64_t *)(frame + 0xf44) = 0x229;  /* 0x100c3fb50 */
    *(uint64_t *)(frame + 0xf38) = 0x101d548b0;  /* 0x100c3fb5c */
    *(uint64_t *)(frame + 0xf28) = 0x101d548c0;  /* 0x100c3fb68 */
    *(uint64_t *)(frame + 0xf18) = 0x101d51230;  /* 0x100c3fb6c */
    *(uint64_t *)(frame + 0xf14) = 0x22d;  /* 0x100c3fb74 */
    *(uint64_t *)(frame + 0xf08) = 0x101d51230;  /* 0x100c3fb78 */
    *(uint64_t *)(frame + 0xf04) = 0x22e;  /* 0x100c3fb80 */
    *(uint64_t *)(frame + 0xef8) = 0x101d548d0;  /* 0x100c3fb8c */
    *(uint64_t *)(frame + 0xee8) = 0x101d548e0;  /* 0x100c3fb98 */
    *(uint64_t *)(frame + 0xed8) = 0x101d51230;  /* 0x100c3fb9c */
    *(uint64_t *)(frame + 0xed4) = 0x232;  /* 0x100c3fba4 */
    *(uint64_t *)(frame + 0xec8) = 0x101d548f0;  /* 0x100c3fbb0 */
    *(uint64_t *)(frame + 0xeb8) = 0x101d54900;  /* 0x100c3fbbc */
    *(uint64_t *)(frame + 0xea8) = 0x101d51230;  /* 0x100c3fbc0 */
    *(uint64_t *)(frame + 0xea4) = 0x235;  /* 0x100c3fbc8 */
    *(uint64_t *)(frame + 0xe98) = 0x101d51230;  /* 0x100c3fbcc */
    *(uint64_t *)(frame + 0xe94) = 0x237;  /* 0x100c3fbd4 */
    *(uint64_t *)(frame + 0xe88) = 0x101d54910;  /* 0x100c3fbe0 */
    *(uint64_t *)(frame + 0xe78) = 0x101d54920;  /* 0x100c3fbec */
    *(uint64_t *)(frame + 0xe68) = 0x101d51230;  /* 0x100c3fbf0 */
    *(uint64_t *)(frame + 0xe64) = 0x23a;  /* 0x100c3fbf8 */
    *(uint64_t *)(frame + 0xe58) = 0x101d54930;  /* 0x100c3fc04 */
    *(uint64_t *)(frame + 0xe48) = 0x101d54940;  /* 0x100c3fc10 */
    *(uint64_t *)(frame + 0xe38) = 0x101d54950;  /* 0x100c3fc1c */
    *(uint64_t *)(frame + 0xe28) = 0x101d54960;  /* 0x100c3fc28 */
    *(uint64_t *)(frame + 0xe18) = 0x101d51230;  /* 0x100c3fc2c */
    *(uint64_t *)(frame + 0xe14) = 0x240;  /* 0x100c3fc34 */
    *(uint64_t *)(frame + 0xe08) = 0x101d54970;  /* 0x100c3fc40 */
    *(uint64_t *)(frame + 0xdf8) = 0x101d54980;  /* 0x100c3fc4c */
    *(uint64_t *)(frame + 0xde8) = 0x101d51230;  /* 0x100c3fc50 */
    *(uint64_t *)(frame + 0xde4) = 0x244;  /* 0x100c3fc58 */
    *(uint64_t *)(frame + 0xdd8) = 0x101d54990;  /* 0x100c3fc64 */
    *(uint64_t *)(frame + 0xdc8) = 0x101d549a0;  /* 0x100c3fc70 */
    *(uint64_t *)(frame + 0xdb8) = 0x101d549b0;  /* 0x100c3fc7c */
    *(uint64_t *)(frame + 0xda8) = 0x101d51230;  /* 0x100c3fc80 */
    *(uint64_t *)(frame + 0xda4) = 0x299;  /* 0x100c3fc88 */
    *(uint64_t *)(frame + 0xd98) = 0x101d51230;  /* 0x100c3fc8c */
    *(uint64_t *)(frame + 0xd94) = 0x249;  /* 0x100c3fc94 */
    *(uint64_t *)(frame + 0xd88) = 0x101d549c0;  /* 0x100c3fca0 */
    *(uint64_t *)(frame + 0xd78) = 0x101d549d0;  /* 0x100c3fcac */
    *(uint64_t *)(frame + 0xd68) = 0x101d51230;  /* 0x100c3fcb0 */
    *(uint64_t *)(frame + 0xd64) = 0x253;  /* 0x100c3fcb8 */
    *(uint64_t *)(frame + 0xd58) = 0x101d51230;  /* 0x100c3fcbc */
    *(uint64_t *)(frame + 0xd54) = 0x24d;  /* 0x100c3fcc4 */
    *(uint64_t *)(frame + 0xd48) = 0x101d549e0;  /* 0x100c3fcd0 */
    *(uint64_t *)(frame + 0xd38) = 0x101d549f0;  /* 0x100c3fcdc */
    *(uint64_t *)(frame + 0xd28) = 0x101d51230;  /* 0x100c3fce0 */
    *(uint64_t *)(frame + 0xd24) = 0x250;  /* 0x100c3fce8 */
    *(uint64_t *)(frame + 0xd18) = 0x101d54a00;  /* 0x100c3fcf4 */
    *(uint64_t *)(frame + 0xd08) = 0x101d54a10;  /* 0x100c3fd00 */
    *(uint64_t *)(frame + 0xcf8) = 0x101d51230;  /* 0x100c3fd04 */
    *(uint64_t *)(frame + 0xcf4) = 0x253;  /* 0x100c3fd08 */
    *(uint64_t *)(frame + 0xce8) = 0x101d51230;  /* 0x100c3fd0c */
    *(uint64_t *)(frame + 0xce4) = 0x299;  /* 0x100c3fd10 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d51230;  /* 0x100c3fd14 */
    *(uint64_t *)(frame + 0xcd4) = 0x255;  /* 0x100c3fd24 */
    *(uint64_t *)(frame + 0xcc8) = 0x101d54a20;  /* 0x100c3fd28 */
    *(uint64_t *)(frame + 0xcb8) = 0x101d54a30;  /* 0x100c3fd34 */
    *(uint64_t *)(frame + 0xca8) = 0x101d51230;  /* 0x100c3fd38 */
    *(uint64_t *)(frame + 0xca4) = 0x25f;  /* 0x100c3fd40 */
    *(uint64_t *)(frame + 0xc98) = 0x101d51230;  /* 0x100c3fd44 */
    *(uint64_t *)(frame + 0xc94) = 0x259;  /* 0x100c3fd54 */
    *(uint64_t *)(frame + 0xc88) = 0x101d54a40;  /* 0x100c3fd58 */
    *(uint64_t *)(frame + 0xc78) = 0x101d54a50;  /* 0x100c3fd64 */
    *(uint64_t *)(frame + 0xc68) = 0x101d51230;  /* 0x100c3fd68 */
    *(uint64_t *)(frame + 0xc64) = 0x25c;  /* 0x100c3fd70 */
    *(uint64_t *)(frame + 0xc58) = 0x101d54a60;  /* 0x100c3fd84 */
    *(uint64_t *)(frame + 0xc48) = 0x101d54a70;  /* 0x100c3fd88 */
    *(uint64_t *)(frame + 0xc38) = 0x101d51230;  /* 0x100c3fd8c */
    *(uint64_t *)(frame + 0xc34) = 0x25f;  /* 0x100c3fd90 */
    *(uint64_t *)(frame + 0xc28) = 0x101d54a80;  /* 0x100c3fd9c */
    *(uint64_t *)(frame + 0xc18) = 0x101d54a90;  /* 0x100c3fda8 */
    *(uint64_t *)(frame + 0xc08) = 0x101d51230;  /* 0x100c3fdac */
    *(uint64_t *)(frame + 0xc04) = 0x299;  /* 0x100c3fdb0 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d51230;  /* 0x100c3fdb4 */
    *(uint64_t *)(frame + 0xbf4) = 0x263;  /* 0x100c3fdbc */
    *(uint64_t *)(frame + 0xbe8) = 0x101d54aa0;  /* 0x100c3fdc8 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d54ab0;  /* 0x100c3fdd4 */
    *(uint64_t *)(frame + 0xbc8) = 0x101d51230;  /* 0x100c3fdd8 */
    *(uint64_t *)(frame + 0xbc4) = 0x266;  /* 0x100c3fde0 */
    *(uint64_t *)(frame + 0xbb8) = 0x101d51230;  /* 0x100c3fde4 */
    *(uint64_t *)(frame + 0xbb4) = 0x299;  /* 0x100c3fde8 */
    *(uint64_t *)(frame + 0xba8) = 0x101d51230;  /* 0x100c3fdec */
    *(uint64_t *)(frame + 0xba4) = 0x268;  /* 0x100c3fdfc */
    *(uint64_t *)(frame + 0xb98) = 0x101d54ac0;  /* 0x100c3fe00 */
    *(uint64_t *)(frame + 0xb88) = 0x101d54ad0;  /* 0x100c3fe0c */
    *(uint64_t *)(frame + 0xb78) = 0x101d51230;  /* 0x100c3fe10 */
    *(uint64_t *)(frame + 0xb74) = 0x299;  /* 0x100c3fe14 */
    *(uint64_t *)(frame + 0xb68) = 0x101d51230;  /* 0x100c3fe18 */
    *(uint64_t *)(frame + 0xb64) = 0x26c;  /* 0x100c3fe20 */
    *(uint64_t *)(frame + 0xb58) = 0x101d54ae0;  /* 0x100c3fe2c */
    *(uint64_t *)(frame + 0xb48) = 0x101d54af0;  /* 0x100c3fe38 */
    *(uint64_t *)(frame + 0xb38) = 0x101d51230;  /* 0x100c3fe3c */
    *(uint64_t *)(frame + 0xb34) = 0x26f;  /* 0x100c3fe44 */
    *(uint64_t *)(frame + 0xb28) = 0x101d54b00;  /* 0x100c3fe50 */
    *(uint64_t *)(frame + 0xb18) = 0x101d54b10;  /* 0x100c3fe5c */
    *(uint64_t *)(frame + 0xb08) = 0x101d54b20;  /* 0x100c3fe68 */
    *(uint64_t *)(frame + 0xaf8) = 0x101d54b30;  /* 0x100c3fe74 */
    *(uint64_t *)(frame + 0xae8) = 0x101d51230;  /* 0x100c3fe78 */
    *(uint64_t *)(frame + 0xae4) = 0x275;  /* 0x100c3fe80 */
    *(uint64_t *)(frame + 0xad8) = 0x101d54b40;  /* 0x100c3fe8c */
    *(uint64_t *)(frame + 0xac8) = 0x101d54b50;  /* 0x100c3fe98 */
    *(uint64_t *)(frame + 0xab8) = 0x101d51230;  /* 0x100c3fe9c */
    *(uint64_t *)(frame + 0xab4) = 0x278;  /* 0x100c3fea4 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d54b60;  /* 0x100c3feb0 */
    *(uint64_t *)(frame + 0xa98) = 0x101d54b70;  /* 0x100c3febc */
    *(uint64_t *)(frame + 0xa88) = 0x101d54b80;  /* 0x100c3fec8 */
    *(uint64_t *)(frame + 0xa78) = 0x101d54b90;  /* 0x100c3fed4 */
    *(uint64_t *)(frame + 0xa68) = 0x101d51230;  /* 0x100c3fed8 */
    *(uint64_t *)(frame + 0xa64) = 0x27e;  /* 0x100c3fee0 */
    *(uint64_t *)(frame + 0xa58) = 0x101d51230;  /* 0x100c3fee4 */
    *(uint64_t *)(frame + 0xa54) = 0x27f;  /* 0x100c3feec */
    *(uint64_t *)(frame + 0xa48) = 0x101d54ba0;  /* 0x100c3fef8 */
    *(uint64_t *)(frame + 0xa38) = 0x101d54bb0;  /* 0x100c3ff04 */
    *(uint64_t *)(frame + 0xa28) = 0x101d54bc0;  /* 0x100c3ff10 */
    *(uint64_t *)(frame + 0xa18) = 0x101d54bd0;  /* 0x100c3ff1c */
    *(uint64_t *)(frame + 0xa08) = 0x101d51230;  /* 0x100c3ff20 */
    *(uint64_t *)(frame + 0xa04) = 0x285;  /* 0x100c3ff28 */
    *(uint64_t *)(frame + 0x9f8) = 0x101d51230;  /* 0x100c3ff2c */
    *(uint64_t *)(frame + 0x9f4) = 0x29c;  /* 0x100c3ff34 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d51230;  /* 0x100c3ff38 */
    *(uint64_t *)(frame + 0x9e4) = 0x287;  /* 0x100c3ff40 */
    *(uint64_t *)(frame + 0x9d8) = 0x101d54be0;  /* 0x100c3ff4c */
    *(uint64_t *)(frame + 0x9c8) = 0x101d54bf0;  /* 0x100c3ff58 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d51230;  /* 0x100c3ff5c */
    *(uint64_t *)(frame + 0x9b4) = 0x296;  /* 0x100c3ff64 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d51230;  /* 0x100c3ff68 */
    *(uint64_t *)(frame + 0x9a4) = 0x28b;  /* 0x100c3ff70 */
    *(uint64_t *)(frame + 0x998) = 0x101d54c00;  /* 0x100c3ff7c */
    *(uint64_t *)(frame + 0x988) = 0x101d54c10;  /* 0x100c3ff88 */
    *(uint64_t *)(frame + 0x978) = 0x101d51230;  /* 0x100c3ff8c */
    *(uint64_t *)(frame + 0x974) = 0x28e;  /* 0x100c3ff94 */
    *(uint64_t *)(frame + 0x968) = 0x101d54c20;  /* 0x100c3ffa0 */
    *(uint64_t *)(frame + 0x958) = 0x101d54c30;  /* 0x100c3ffac */
    *(uint64_t *)(frame + 0x948) = 0x101d51230;  /* 0x100c3ffb0 */
    *(uint64_t *)(frame + 0x944) = 0x296;  /* 0x100c3ffb4 */
    *(uint64_t *)(frame + 0x938) = 0x101d51230;  /* 0x100c3ffb8 */
    *(uint64_t *)(frame + 0x934) = 0x292;  /* 0x100c3ffc0 */
    *(uint64_t *)(frame + 0x928) = 0x101d54c40;  /* 0x100c3ffcc */
    *(uint64_t *)(frame + 0x918) = 0x101d54c50;  /* 0x100c3ffd8 */
    *(uint64_t *)(frame + 0x908) = 0x101d51230;  /* 0x100c3ffdc */
    *(uint64_t *)(frame + 0x904) = 0x295;  /* 0x100c3ffe4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101d51230;  /* 0x100c3ffe8 */
    *(uint64_t *)(frame + 0x8f4) = 0x296;  /* 0x100c3fff4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d54c60;  /* 0x100c3fff8 */
    *(uint64_t *)(frame + 0x8d8) = 0x101d54c70;  /* 0x100c40004 */
    *(uint64_t *)(frame + 0x8c8) = 0x101d51230;  /* 0x100c40008 */
    *(uint64_t *)(frame + 0x8c4) = 0x299;  /* 0x100c4000c */
    *(uint64_t *)(frame + 0x8b8) = 0x101d54c80;  /* 0x100c40018 */
    *(uint64_t *)(frame + 0x8a8) = 0x101d54c90;  /* 0x100c40024 */
    *(uint64_t *)(frame + 0x898) = 0x101d51230;  /* 0x100c40028 */
    *(uint64_t *)(frame + 0x894) = 0x2eb;  /* 0x100c40030 */
    *(uint64_t *)(frame + 0x888) = 0x101d54ca0;  /* 0x100c4003c */
    *(uint64_t *)(frame + 0x878) = 0x101d54cb0;  /* 0x100c40048 */
    *(uint64_t *)(frame + 0x868) = 0x101d54cc0;  /* 0x100c40054 */
    *(uint64_t *)(frame + 0x858) = 0x101d54cd0;  /* 0x100c40060 */
    *(uint64_t *)(frame + 0x848) = 0x101d54ce0;  /* 0x100c4006c */
    *(uint64_t *)(frame + 0x838) = 0x101d51230;  /* 0x100c40070 */
    *(uint64_t *)(frame + 0x834) = 0x2a2;  /* 0x100c40078 */
    *(uint64_t *)(frame + 0x828) = 0x101d54cf0;  /* 0x100c40084 */
    *(uint64_t *)(frame + 0x818) = 0x101d54d00;  /* 0x100c40090 */
    *(uint64_t *)(frame + 0x808) = 0x101d51230;  /* 0x100c40094 */
    *(uint64_t *)(frame + 0x804) = 0x2a5;  /* 0x100c4009c */
    *(uint64_t *)(frame + 0x7f8) = 0x101d54d10;  /* 0x100c400a8 */
    *(uint64_t *)(frame + 0x7e8) = 0x101d54d20;  /* 0x100c400b4 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d54d30;  /* 0x100c400c0 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d54d40;  /* 0x100c400cc */
    *(uint64_t *)(frame + 0x7b8) = 0x101d51230;  /* 0x100c400d0 */
    *(uint64_t *)(frame + 0x7b4) = 0x2ab;  /* 0x100c400d8 */
    *(uint64_t *)(frame + 0x7a8) = 0x101d54d50;  /* 0x100c400e4 */
    *(uint64_t *)(frame + 0x798) = 0x101d54d60;  /* 0x100c400f0 */
    *(uint64_t *)(frame + 0x788) = 0x101d51230;  /* 0x100c400f4 */
    *(uint64_t *)(frame + 0x784) = 0x2ae;  /* 0x100c400fc */
    *(uint64_t *)(frame + 0x778) = 0x101d54d70;  /* 0x100c40108 */
    *(uint64_t *)(frame + 0x768) = 0x101d54d80;  /* 0x100c40114 */
    *(uint64_t *)(frame + 0x758) = 0x101d54d90;  /* 0x100c40120 */
    *(uint64_t *)(frame + 0x748) = 0x101d54da0;  /* 0x100c4012c */
    *(uint64_t *)(frame + 0x738) = 0x101d51230;  /* 0x100c40130 */
    *(uint64_t *)(frame + 0x734) = 0x2b4;  /* 0x100c40138 */
    *(uint64_t *)(frame + 0x728) = 0x101d54db0;  /* 0x100c40144 */
    *(uint64_t *)(frame + 0x718) = 0x101d54dc0;  /* 0x100c40150 */
    *(uint64_t *)(frame + 0x708) = 0x101d51230;  /* 0x100c40154 */
    *(uint64_t *)(frame + 0x704) = 0x2b7;  /* 0x100c4015c */
    *(uint64_t *)(frame + 0x6f8) = 0x101d54dd0;  /* 0x100c40168 */
    *(uint64_t *)(frame + 0x6e8) = 0x101d54de0;  /* 0x100c40174 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d54df0;  /* 0x100c40180 */
    *(uint64_t *)(frame + 0x6c8) = 0x101d54e00;  /* 0x100c4018c */
    *(uint64_t *)(frame + 0x6b8) = 0x101d51230;  /* 0x100c40190 */
    *(uint64_t *)(frame + 0x6b4) = 0x2be;  /* 0x100c40198 */
    *(uint64_t *)(frame + 0x6a8) = 0x101d54e10;  /* 0x100c401a4 */
    *(uint64_t *)(frame + 0x698) = 0x101d54e20;  /* 0x100c401b0 */
    *(uint64_t *)(frame + 0x688) = 0x101d51230;  /* 0x100c401b4 */
    *(uint64_t *)(frame + 0x684) = 0x2c1;  /* 0x100c401bc */
    *(uint64_t *)(frame + 0x678) = 0x101d54e30;  /* 0x100c401c8 */
    *(uint64_t *)(frame + 0x668) = 0x101d54e40;  /* 0x100c401d4 */
    *(uint64_t *)(frame + 0x658) = 0x101d54e50;  /* 0x100c401e0 */
    *(uint64_t *)(frame + 0x648) = 0x101d54e60;  /* 0x100c401ec */
    *(uint64_t *)(frame + 0x638) = 0x101d54e70;  /* 0x100c401f8 */
    *(uint64_t *)(frame + 0x628) = 0x101d54e80;  /* 0x100c40204 */
    *(uint64_t *)(frame + 0x618) = 0x101d51230;  /* 0x100c40208 */
    *(uint64_t *)(frame + 0x614) = 0x2c9;  /* 0x100c40210 */
    *(uint64_t *)(frame + 0x608) = 0x101d54e90;  /* 0x100c4021c */
    *(uint64_t *)(frame + 0x5f8) = 0x101d54ea0;  /* 0x100c40228 */
    *(uint64_t *)(frame + 0x5e8) = 0x101d51230;  /* 0x100c4022c */
    *(uint64_t *)(frame + 0x5e4) = 0x2eb;  /* 0x100c40230 */
    *(uint64_t *)(frame + 0x5d8) = 0x101d51230;  /* 0x100c40234 */
    *(uint64_t *)(frame + 0x5d4) = 0x2cd;  /* 0x100c4023c */
    *(uint64_t *)(frame + 0x5c8) = 0x101d54eb0;  /* 0x100c40248 */
    *(uint64_t *)(frame + 0x5b8) = 0x101d54ec0;  /* 0x100c40254 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d51230;  /* 0x100c40258 */
    *(uint64_t *)(frame + 0x5a4) = 0x2e9;  /* 0x100c40260 */
    *(uint64_t *)(frame + 0x598) = 0x101d51230;  /* 0x100c40264 */
    *(uint64_t *)(frame + 0x594) = 0x2d1;  /* 0x100c4026c */
    *(uint64_t *)(frame + 0x588) = 0x101d54ed0;  /* 0x100c40278 */
    *(uint64_t *)(frame + 0x578) = 0x101d54ee0;  /* 0x100c40284 */
    *(uint64_t *)(frame + 0x568) = 0x101d51230;  /* 0x100c40288 */
    *(uint64_t *)(frame + 0x564) = 0x2e8;  /* 0x100c40290 */
    *(uint64_t *)(frame + 0x558) = 0x101d51230;  /* 0x100c40294 */
    *(uint64_t *)(frame + 0x554) = 0x2d5;  /* 0x100c4029c */
    *(uint64_t *)(frame + 0x548) = 0x101d54ef0;  /* 0x100c402a8 */
    *(uint64_t *)(frame + 0x538) = 0x101d54f00;  /* 0x100c402b4 */
    *(uint64_t *)(frame + 0x528) = 0x101d51230;  /* 0x100c402b8 */
    *(uint64_t *)(frame + 0x524) = 0x2d8;  /* 0x100c402c0 */
    *(uint64_t *)(frame + 0x518) = 0x101d51230;  /* 0x100c402c4 */
    *(uint64_t *)(frame + 0x514) = 0x2e8;  /* 0x100c402c8 */
    *(uint64_t *)(frame + 0x508) = 0x101d54f10;  /* 0x100c402dc */
    *(uint64_t *)(frame + 0x4f8) = 0x101d54f20;  /* 0x100c402e0 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d51230;  /* 0x100c402e4 */
    *(uint64_t *)(frame + 0x4e4) = 0x2dc;  /* 0x100c402f4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101d54f30;  /* 0x100c402f8 */
    *(uint64_t *)(frame + 0x4c8) = 0x101d54f40;  /* 0x100c4030c */
    *(uint64_t *)(frame + 0x4b8) = 0x101d54f50;  /* 0x100c40310 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d54f60;  /* 0x100c4031c */
    *(uint64_t *)(frame + 0x498) = 0x101d51230;  /* 0x100c40320 */
    *(uint64_t *)(frame + 0x494) = 0x2e2;  /* 0x100c40328 */
    *(uint64_t *)(frame + 0x488) = 0x101d54f70;  /* 0x100c4033c */
    *(uint64_t *)(frame + 0x478) = 0x101d54f80;  /* 0x100c40340 */
    *(uint64_t *)(frame + 0x468) = 0x101d51230;  /* 0x100c40344 */
    *(uint64_t *)(frame + 0x464) = 0x2e5;  /* 0x100c40354 */
    *(uint64_t *)(frame + 0x458) = 0x101d54f90;  /* 0x100c40358 */
    *(uint64_t *)(frame + 0x448) = 0x101d54fa0;  /* 0x100c40364 */
    *(uint64_t *)(frame + 0x438) = 0x101d51230;  /* 0x100c40368 */
    *(uint64_t *)(frame + 0x434) = 0x2ea;  /* 0x100c40370 */
    *(uint64_t *)(frame + 0x428) = 0x101d51230;  /* 0x100c40374 */
    *(uint64_t *)(frame + 0x424) = 0x2e9;  /* 0x100c40378 */
    *(uint64_t *)(frame + 0x418) = 0x101d51230;  /* 0x100c4037c */
    *(uint64_t *)(frame + 0x414) = 0x2eb;  /* 0x100c40380 */
    *(uint64_t *)(frame + 0x408) = 0x101d51230;  /* 0x100c40384 */
    *(uint64_t *)(frame + 0x404) = 0x20a;  /* 0x100c4038c */
    *(uint64_t *)(frame + 0x3f8) = 0x101d51230;  /* 0x100c40390 */
    *(uint64_t *)(frame + 0x3f4) = 0x210;  /* 0x100c40398 */
    *(uint64_t *)(frame + 0x3e8) = 0x101d51230;  /* 0x100c4039c */
    *(uint64_t *)(frame + 0x3e4) = 0x215;  /* 0x100c403a4 */
    *(uint64_t *)(frame + 0x3d8) = 0x101d51230;  /* 0x100c403a8 */
    *(uint64_t *)(frame + 0x3d4) = 0x219;  /* 0x100c403b0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101d51230;  /* 0x100c403b4 */
    *(uint64_t *)(frame + 0x3c4) = 0x21c;  /* 0x100c403bc */
    *(uint64_t *)(frame + 0x3b8) = 0x101d51230;  /* 0x100c403c0 */
    *(uint64_t *)(frame + 0x3b4) = 0x21f;  /* 0x100c403c8 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d51230;  /* 0x100c403cc */
    *(uint64_t *)(frame + 0x3a4) = 0x222;  /* 0x100c403d4 */
    *(uint64_t *)(frame + 0x398) = 0x101d51230;  /* 0x100c403d8 */
    *(uint64_t *)(frame + 0x394) = 0x226;  /* 0x100c403e0 */
    *(uint64_t *)(frame + 0x388) = 0x101d51230;  /* 0x100c403e4 */
    *(uint64_t *)(frame + 0x384) = 0x22a;  /* 0x100c403ec */
    *(uint64_t *)(frame + 0x378) = 0x101d51230;  /* 0x100c403f0 */
    *(uint64_t *)(frame + 0x374) = 0x22f;  /* 0x100c403f8 */
    *(uint64_t *)(frame + 0x368) = 0x101d51230;  /* 0x100c403fc */
    *(uint64_t *)(frame + 0x364) = 0x233;  /* 0x100c40404 */
    *(uint64_t *)(frame + 0x358) = 0x101d51230;  /* 0x100c40408 */
    *(uint64_t *)(frame + 0x354) = 0x238;  /* 0x100c40410 */
    *(uint64_t *)(frame + 0x348) = 0x101d51230;  /* 0x100c40414 */
    *(uint64_t *)(frame + 0x344) = 0x23b;  /* 0x100c4041c */
    *(uint64_t *)(frame + 0x338) = 0x101d51230;  /* 0x100c40420 */
    *(uint64_t *)(frame + 0x334) = 0x23e;  /* 0x100c40428 */
    *(uint64_t *)(frame + 0x328) = 0x101d51230;  /* 0x100c4042c */
    *(uint64_t *)(frame + 0x324) = 0x241;  /* 0x100c40434 */
    *(uint64_t *)(frame + 0x318) = 0x101d51230;  /* 0x100c40438 */
    *(uint64_t *)(frame + 0x314) = 0x245;  /* 0x100c40440 */
    *(uint64_t *)(frame + 0x308) = 0x101d51230;  /* 0x100c40444 */
    *(uint64_t *)(frame + 0x304) = 0x24a;  /* 0x100c4044c */
    *(uint64_t *)(frame + 0x2f8) = 0x101d51230;  /* 0x100c40450 */
    *(uint64_t *)(frame + 0x2f4) = 0x24e;  /* 0x100c40458 */
    *(uint64_t *)(frame + 0x2e8) = 0x101d51230;  /* 0x100c4045c */
    *(uint64_t *)(frame + 0x2e4) = 0x251;  /* 0x100c40464 */
    *(uint64_t *)(frame + 0x2d8) = 0x101d51230;  /* 0x100c40468 */
    *(uint64_t *)(frame + 0x2d4) = 0x256;  /* 0x100c40470 */
    *(uint64_t *)(frame + 0x2c8) = 0x101d51230;  /* 0x100c40474 */
    *(uint64_t *)(frame + 0x2c4) = 0x25a;  /* 0x100c4047c */
    *(uint64_t *)(frame + 0x2b8) = 0x101d51230;  /* 0x100c40480 */
    *(uint64_t *)(frame + 0x2b4) = 0x25d;  /* 0x100c40488 */
    *(uint64_t *)(frame + 0x2a8) = 0x101d51230;  /* 0x100c4048c */
    *(uint64_t *)(frame + 0x2a4) = 0x260;  /* 0x100c40494 */
    *(uint64_t *)(frame + 0x298) = 0x101d51230;  /* 0x100c40498 */
    *(uint64_t *)(frame + 0x294) = 0x264;  /* 0x100c404a0 */
    *(uint64_t *)(frame + 0x288) = 0x101d51230;  /* 0x100c404a4 */
    *(uint64_t *)(frame + 0x284) = 0x269;  /* 0x100c404ac */
    *(uint64_t *)(frame + 0x278) = 0x101d51230;  /* 0x100c404b0 */
    *(uint64_t *)(frame + 0x274) = 0x26d;  /* 0x100c404b8 */
    *(uint64_t *)(frame + 0x268) = 0x101d51230;  /* 0x100c404bc */
    *(uint64_t *)(frame + 0x264) = 0x270;  /* 0x100c404c4 */
    *(uint64_t *)(frame + 0x258) = 0x101d51230;  /* 0x100c404c8 */
    *(uint64_t *)(frame + 0x254) = 0x273;  /* 0x100c404d0 */
    *(uint64_t *)(frame + 0x248) = 0x101d51230;  /* 0x100c404d4 */
    *(uint64_t *)(frame + 0x244) = 0x276;  /* 0x100c404dc */
    *(uint64_t *)(frame + 0x238) = 0x101d51230;  /* 0x100c404e0 */
    *(uint64_t *)(frame + 0x234) = 0x279;  /* 0x100c404e8 */
    *(uint64_t *)(frame + 0x228) = 0x101d51230;  /* 0x100c404ec */
    *(uint64_t *)(frame + 0x224) = 0x27c;  /* 0x100c404f4 */
    *(uint64_t *)(frame + 0x218) = 0x101d51230;  /* 0x100c404f8 */
    *(uint64_t *)(frame + 0x214) = 0x280;  /* 0x100c40500 */
    *(uint64_t *)(frame + 0x208) = 0x101d51230;  /* 0x100c40504 */
    *(uint64_t *)(frame + 0x204) = 0x283;  /* 0x100c4050c */
    *(uint64_t *)(frame + 0x1f8) = 0x101d51230;  /* 0x100c40510 */
    *(uint64_t *)(frame + 0x1f4) = 0x288;  /* 0x100c40518 */
    *(uint64_t *)(frame + 0x1e8) = 0x101d51230;  /* 0x100c4051c */
    *(uint64_t *)(frame + 0x1e4) = 0x28c;  /* 0x100c40524 */
    *(uint64_t *)(frame + 0x1d8) = 0x101d51230;  /* 0x100c40528 */
    *(uint64_t *)(frame + 0x1d4) = 0x28f;  /* 0x100c40530 */
    *(uint64_t *)(frame + 0x1c8) = 0x101d51230;  /* 0x100c40534 */
    *(uint64_t *)(frame + 0x1c4) = 0x293;  /* 0x100c4053c */
    *(uint64_t *)(frame + 0x1b8) = 0x101d51230;  /* 0x100c40540 */
    *(uint64_t *)(frame + 0x1b4) = 0x297;  /* 0x100c40548 */
    *(uint64_t *)(frame + 0x1a8) = 0x101d51230;  /* 0x100c4054c */
    *(uint64_t *)(frame + 0x1a4) = 0x29a;  /* 0x100c40554 */
    *(uint64_t *)(frame + 0x198) = 0x101d51230;  /* 0x100c40558 */
    *(uint64_t *)(frame + 0x194) = 0x29d;  /* 0x100c40560 */
    *(uint64_t *)(frame + 0x188) = 0x101d51230;  /* 0x100c40564 */
    *(uint64_t *)(frame + 0x184) = 0x2a0;  /* 0x100c4056c */
    *(uint64_t *)(frame + 0x178) = 0x101d51230;  /* 0x100c40570 */
    *(uint64_t *)(frame + 0x174) = 0x2a3;  /* 0x100c40578 */
    *(uint64_t *)(frame + 0x168) = 0x101d51230;  /* 0x100c4057c */
    *(uint64_t *)(frame + 0x164) = 0x2a6;  /* 0x100c40584 */
    *(uint64_t *)(frame + 0x158) = 0x101d51230;  /* 0x100c40588 */
    *(uint64_t *)(frame + 0x154) = 0x2a9;  /* 0x100c40590 */
    *(uint64_t *)(frame + 0x148) = 0x101d51230;  /* 0x100c40594 */
    *(uint64_t *)(frame + 0x144) = 0x2ac;  /* 0x100c4059c */
    *(uint64_t *)(frame + 0x138) = 0x101d51230;  /* 0x100c405a0 */
    *(uint64_t *)(frame + 0x134) = 0x2af;  /* 0x100c405a8 */
    *(uint64_t *)(frame + 0x128) = 0x101d51230;  /* 0x100c405ac */
    *(uint64_t *)(frame + 0x124) = 0x2b2;  /* 0x100c405b4 */
    *(uint64_t *)(frame + 0x118) = 0x101d51230;  /* 0x100c405b8 */
    *(uint64_t *)(frame + 0x114) = 0x2b5;  /* 0x100c405c0 */
    *(uint64_t *)(frame + 0x108) = 0x101d51230;  /* 0x100c405c4 */
    *(uint64_t *)(frame + 0x104) = 0x2b9;  /* 0x100c405cc */
    *(uint64_t *)(frame + 0xf8) = 0x101d51230;  /* 0x100c405d0 */
    *(uint64_t *)(frame + 0xf4) = 0x2bc;  /* 0x100c405d8 */
    *(uint64_t *)(frame + 0xe8) = 0x101d51230;  /* 0x100c405dc */
    *(uint64_t *)(frame + 0xe4) = 0x2bf;  /* 0x100c405e4 */
    *(uint64_t *)(frame + 0xd8) = 0x101d51230;  /* 0x100c405e8 */
    *(uint64_t *)(frame + 0xd4) = 0x2c3;  /* 0x100c405f0 */
    *(uint64_t *)(frame + 0xc8) = 0x101d51230;  /* 0x100c405f4 */
    *(uint64_t *)(frame + 0xc4) = 0x2c6;  /* 0x100c405fc */
    *(uint64_t *)(frame + 0xb8) = 0x101d51230;  /* 0x100c40600 */
    *(uint64_t *)(frame + 0xb4) = 0x2ca;  /* 0x100c40608 */
    *(uint64_t *)(frame + 0xa8) = 0x101d51230;  /* 0x100c4060c */
    *(uint64_t *)(frame + 0xa4) = 0x2ce;  /* 0x100c40614 */
    *(uint64_t *)(frame + 0x98) = 0x101d51230;  /* 0x100c40618 */
    *(uint64_t *)(frame + 0x94) = 0x2d2;  /* 0x100c40620 */
    *(uint64_t *)(frame + 0x88) = 0x101d51230;  /* 0x100c40624 */
    *(uint64_t *)(frame + 0x84) = 0x2d6;  /* 0x100c4062c */
    *(uint64_t *)(frame + 0x78) = 0x101d51230;  /* 0x100c40630 */
    *(uint64_t *)(frame + 0x74) = 0x2da;  /* 0x100c40638 */
    *(uint64_t *)(frame + 0x68) = 0x101d51230;  /* 0x100c4063c */
    *(uint64_t *)(frame + 0x64) = 0x2dd;  /* 0x100c40644 */
    *(uint64_t *)(frame + 0x58) = 0x101d51230;  /* 0x100c40648 */
    *(uint64_t *)(frame + 0x54) = 0x2e0;  /* 0x100c40650 */
    *(uint64_t *)(frame + 0x48) = 0x101d51230;  /* 0x100c40654 */
    *(uint64_t *)(frame + 0x44) = 0x2e3;  /* 0x100c4065c */
    *(uint64_t *)(frame + 0x38) = 0x101d51230;  /* 0x100c40660 */
    *(uint64_t *)(frame + 0x34) = 0x2e6;  /* 0x100c40668 */
    if (((v9_f9dc + 0x47e81aee) - (v9_f9dc & 0x47e81aee) < 0x22862cac ) goto L_100c43aa8;  /* 0x100c40670 */
    goto L_100c43ae0;  /* 0x100c40670 */
    *(uint64_t *)(frame + 0xb24) = 0;  /* 0x100c4069c */
    goto *(0x8008638500c4396c);  /* unresolved indirect jump */  /* 0x100c406ac */
    *(uint64_t *)(frame + 0x8b4) = 0x1;  /* 0x100c406cc */
    goto *(0x8008638500c41a84);  /* unresolved indirect jump */  /* 0x100c406e4 */
    /* 0x100c4071c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x100c40734 */
    goto L_100c4074c;  /* dispatch[1] */  /* 0x100c40748 */
    /* 0x100c40774: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x814) = 0x1;  /* 0x100c40798 */
    goto L_100c407ac;  /* dispatch[1] */  /* 0x100c407a8 */
    uint64_t v10_7e8 = (0x850564df & ~ 0x7327d6a - 0x850564df + 0x823719b5) | ~ 0x83049f3c * (0x850564df & ~ 0x7327d6a - 0x850564df + 0x823719b5) & ~ 0x83049f3c;  /* 0x100c407e8 */
    uint64_t v8_7f4 = (0x850564df & ~ 0x7327d6a - 0x850564df + 0x823719b5) | 0x83049f3c madd (0x850564df & ~ 0x7327d6a - 0x850564df + 0x823719b5) & 0x83049f3c;  /* 0x100c407f4 */
    *(uint64_t *)(frame + 0x7f4) = ((v8_7f4 | 0x7ec8d6d6) madd (v8_7f4 & 0x7ec8d6d6) | 0x85f4f2b3 > 0x50432bad ? 1 : 0);  /* 0x100c40834 */
    /* 0x100c40868: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x7e4) = 0x1;  /* 0x100c40878 */
    goto L_100c4088c;  /* dispatch[1] */  /* 0x100c40888 */
    id r_894 = [a0 dataWithData:x22];  /* 0x100c40894 */
    uint64_t t_89c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_894);  /* 0x100c4089c */
    *(uint64_t *)(frame + 0x7d4) = 0;  /* 0x100c408b4 */
    /* 0x100c408e4: umull x14, w14, w12 */
    uint64_t v14_8f4 = (0xee451c6b & ~ (0x567255dc / 0x985f6e66) | 0x1d92e443 >> 0x2 >> 0x3b) | (0x567255dc / 0x985f6e66) | 0x1d92e443 >> 0x2 >> 0x3b & ~ 0xee451c6b;  /* 0x100c408f4 */
    *(uint64_t *)(frame + 0x7c4) = (v14_8f4 < 0x26d63869 ? 1 : 0);  /* 0x100c40900 */
    if ((v14_8f4 < 0x26d63869 ) goto L_100c408d0;  /* 0x100c40910 */
    goto L_100c40914;  /* 0x100c40910 */
    /* 0x100c40930: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7a4) = 0x1;  /* 0x100c40948 */
    goto L_100c4095c;  /* dispatch[1] */  /* 0x100c40958 */
    *(uint64_t *)(frame + 0x794) = 0x0;  /* 0x100c409a4 */
    goto L_100c409b8;  /* dispatch[0] */  /* 0x100c409b4 */
    *(uint64_t *)(frame + 0x774) = ((0x413cb073 | ~ 0x916573a7) > 0x9688ceea ? 1 : 0);  /* 0x100c40a20 */
    uint64_t v15_a70 = (0xd816728 & ~ 0xffffffff30893cb5) | (0xffffffff30893cb5 & ~ 0xd816728) ^ (0xd816728 & ~ 0x4ad857a) | (0x4ad857a & ~ 0xd816728);  /* 0x100c40a70 */
    *(uint64_t *)(frame + 0x764) = (v15_a70 > 0x72dcd6c2 ? 1 : 0);  /* 0x100c40a7c */
    if ((v15_a70 > 0x72dcd6c2 ) goto L_100c40a3c;  /* 0x100c40a8c */
    goto L_100c40a90;  /* 0x100c40a8c */
    [t_89c appendData:0xb1b8eb67];  /* 0x100c40a98 */
    *(uint64_t *)(frame + 0x754) = 0x0;  /* 0x100c40af0 */
    goto L_100c40b08;  /* dispatch[0] */  /* 0x100c40b00 */
    *(uint64_t *)(a0) = 0;  /* 0x100c40b04 */
    uint64_t v11_b34 = (0x6869ff7f & ~ (0xd241e86e / 0x6965e61f)) | (0xd241e86e / 0x6965e61f) & ~ 0x6869ff7f | 0x5e93e676 ^ 0xe78e2916 + (0x6869ff7f & ~ (0xd241e86e / 0x6965e61f)) | (0xd241e86e / 0x6965e61f) & ~ 0x6869ff7f | 0x5e93e676 & 0xe78e2916;  /* 0x100c40b34 */
    *(uint64_t *)(a0) = 0;  /* 0x100c40b48 */
    *(uint64_t *)(frame + 0x744) = (v11_b34 != 0x1640ac58 ? 1 : 0);  /* 0x100c40b4c */
    if ((v11_b34 != 0x1640ac58 ) goto L_100c40b60;  /* 0x100c40b5c */
    goto L_100c40b08;  /* 0x100c40b5c */
    /* 0x100c40bc0: umull x9, w9, w10 */
    uint64_t v9_bd4 = ((0x80421415 | (0xc0431617 & ~ 0x87da5c15)) - 0x17b1c4ef - 0xcf6a65a1 + 0x17b1c4ef ^ 0x5bb28ebe >> 0x1 >> 0x3c < 0x5bd862a4 ? 1 : 0);  /* 0x100c40bd4 */
    *(uint64_t *)(frame + 0x724) = v9_bd4;  /* 0x100c40bd8 */
    goto *(dispatch_101d54db0[v9_bd4]);  /* table 101d54db0, 64 entries; first: 0x100c40bec, 0x100c40bec, 0x100c40bec, 0x100c40c54, 0x100c40cf4, 0x100c40cf4 ... */  /* 0x100c40be8 */
    /* 0x100c40c28: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x714) = ((0x10ba59415 | ~ 0x772142a2) >> 0x3f < 0xcc1b681b ? 1 : 0);  /* 0x100c40c40 */
    if (((0x10ba59415 | ~ 0x772142a2) >> 0x3f < 0xcc1b681b ) goto L_100c40c54;  /* 0x100c40c50 */
    goto L_100c40bec;  /* 0x100c40c50 */
    uint64_t t_c6c = (uint64_t)_SecKeyCreateEncryptedData(a2, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x58)), t_89c);  /* 0x100c40c6c */
    /* 0x100c40c98: umull x9, w9, w10 */
    /* 0x100c40cb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x6f4) = 0x0;  /* 0x100c40cd0 */
    uint64_t v14_d24 = ((0x7c26bbe7 / 0xd926aa01) ^ 0x7886235c | 0xb5a5b4fd madd (0x7c26bbe7 / 0xd926aa01) ^ 0x7886235c & 0xb5a5b4fd != 0xb81e223a ? 1 : 0);  /* 0x100c40d24 */
    *(uint64_t *)(frame + 0x6e4) = v14_d24;  /* 0x100c40d28 */
    goto *(dispatch_101d54de0[v14_d24]);  /* table 101d54de0, 64 entries; first: 0x100c40cf4, 0x100c40d3c, 0x100c4326c, 0x100c4326c, 0x100c4326c, 0x100c42ae4 ... */  /* 0x100c40d38 */
    _CFRelease(a2, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x58)), t_89c);  /* 0x100c40d40 */
    uint64_t v10_dac = (0x2c68993b / 0x9d95ce1f) | 0xd37c6a2e madd (0x2c68993b / 0x9d95ce1f) & 0xd37c6a2e ^ 0xd46a3729 + 0x51a3f907 - 0x81051a0f;  /* 0x100c40dac */
    *(uint64_t *)(frame + 0x6d4) = ((v10_dac - 0x51a3f907) != 0xc811b03 ? 1 : 0);  /* 0x100c40dc4 */
    if (((v10_dac - 0x51a3f907) != 0xc811b03 ) goto L_100c4326c;  /* 0x100c40dd4 */
    goto L_100c4326c;  /* 0x100c40dd4 */
    *(uint64_t *)(frame + 0x584) = ((0x19cdf4f8fffe1fd0 & ~ 0xfc6171f4) > 0x34ec4219 ? 1 : 0);  /* 0x100c40e5c */
    uint64_t v15_e94 = 0x2a1d268d & ~ (0xa2899dd3 & ~ 0xd907f903) << 0x1 - 0x7b8e64d0 + (0xfc4f45b2 | ~ (0xa2899dd3 & ~ 0xd907f903) << 0x1 - 0x7b8e64d0) + 0x1;  /* 0x100c40e94 */
    uint64_t v14_e98 = (0xa2899dd3 & ~ 0xd907f903) << 0x1 - 0x7b8e64d0 + (0xfc4f45b2 | ~ (0xa2899dd3 & ~ 0xd907f903) << 0x1 - 0x7b8e64d0) + 0x1 & ~ 0x2a1d268d;  /* 0x100c40e98 */
    *(uint64_t *)(frame + 0x574) = ((0x774dad21 & ~ (v15_e94 | v14_e98)) | (v15_e94 | v14_e98) & ~ 0x774dad21 == 0xd703176a ? 1 : 0);  /* 0x100c40eb4 */
    uint64_t v14_ebc = dispatch_table_101d54ee0[((0x774dad21 & ~ (v15_e94 | v14_e98)) | (v15_e94 | v14_e98) & ~ 0x774dad21 == 0xd703176a ? 1 : 0)];  /* 0x100c40ebc */
    goto *(v14_ebc);  /* unresolved indirect jump */  /* 0x100c40ec4 */
    *(uint64_t *)(frame + 0x5c4) = 0x1;  /* 0x100c40ee8 */
    *(uint64_t *)(frame + 0x5b4) = ((0xffdada74f9ffdfe9 & ~ 0xffdada7471969e29) > 0x4d511a67 ? 1 : 0);  /* 0x100c40f3c */
    if (((0xffdada74f9ffdfe9 & ~ 0xffdada7471969e29) > 0x4d511a67 ) goto L_100c40f50;  /* 0x100c40f4c */
    goto L_100c40efc;  /* 0x100c40f4c */
    goto L_100c4222c;  /* 0x100c40f50 */
L_100c40f54:;
    *(uint64_t *)(frame + 0x604) = 0;  /* 0x100c40f60 */
    *(uint64_t *)(frame + 0x5f4) = 0x0;  /* 0x100c40f7c */
    goto L_100c40f74;  /* dispatch[0] */  /* 0x100c40f8c */
    *(uint64_t *)(frame + 0xdb4) = (a1 == 0x0 ? 1 : 0);  /* 0x100c40f9c */
    if ((a1 == 0x0 ) goto L_100c42020;  /* 0x100c40fac */
    goto L_100c40fb0;  /* 0x100c40fac */
    *(uint64_t *)(0xb1b8eb67) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x100c40fbc */
    *(uint64_t *)(t_c6c) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x8));  /* 0x100c40fcc */
    *(uint64_t *)(frame + 0xb54) = ((0x946667 & ~ 0x6393cc72) << 0x1 - 0x6307aa15 & ~ 0x8ec9d585 + 0xc55c11fe < 0x8668c77f ? 1 : 0);  /* 0x100c41034 */
    uint64_t v12_103c = dispatch_table_101d54ae0[((0x946667 & ~ 0x6393cc72) << 0x1 - 0x6307aa15 & ~ 0x8ec9d585 + 0xc55c11fe < 0x8668c77f ? 1 : 0)];  /* 0x100c4103c */
    goto *(v12_103c);  /* unresolved indirect jump */  /* 0x100c4105c */
    *(uint64_t *)(t_c6c + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x100c41068 */
    *(uint64_t *)(0xb1b8eb67 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x100c41070 */
    *(uint64_t *)(0xb1b8eb67 + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff0));  /* 0x100c41070 */
    /* 0x100c41098: umull x12, w12, w13 */
    *(uint64_t *)(t_c6c + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x100c410c4 */
    *(uint64_t *)(0xb1b8eb67 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x100c410cc */
    *(uint64_t *)(0xb1b8eb67 + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff0));  /* 0x100c410cc */
    *(uint64_t *)(frame + 0xb44) = 0x1;  /* 0x100c410d0 */
    goto L_100c40674;  /* dispatch[1] */  /* 0x100c410e0 */
    id r_10f4 = [0x0 stringByTrimmingCharactersInSet:a1];  /* 0x100c410f4 */
    uint64_t t_10fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_10f4);  /* 0x100c410fc */
    _objc_release(0x0);  /* 0x100c41108 */
    /* 0x100c41140: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe84) = ((0xfdeeffaf & ~ 0xe0cecba7) >> 0x3d * 0x51a1649 & 0x37a88d5 == 0x8f4c598f ? 1 : 0);  /* 0x100c41170 */
    if (((0xfdeeffaf & ~ 0xe0cecba7) >> 0x3d * 0x51a1649 & 0x37a88d5 == 0x8f4c598f ) goto L_100c43b88;  /* 0x100c41180 */
    goto L_100c43b90;  /* 0x100c41180 */
    uint64_t v8_11f0 = (0x819cd3bc & ~ (0x59d40d8 & ~ 0xf9aa3c84) | (0xf9aa3c84 & ~ 0x59d40d8) ^ 0x3be57c6a | ~ (0xf9aa3c84 | ~ 0x3e783cb2)) | (0x59d40d8 & ~ 0xf9aa3c84) | (0xf9aa3c84 & ~ 0x59d40d8) ^ 0x3be57c6a | ~ (0xf9aa3c84 | ~ 0x3e783cb2) & ~ 0x819cd3bc;  /* 0x100c411f0 */
    *(uint64_t *)(frame + 0xbe4) = ((v8_11f0 ^ 0x28384000) & 0x2b386a91 > 0x205d0ee7 ? 1 : 0);  /* 0x100c4121c */
    if (((v8_11f0 ^ 0x28384000) & 0x2b386a91 > 0x205d0ee7 ) goto L_100c425f0;  /* 0x100c4122c */
    goto L_100c425f8;  /* 0x100c4122c */
    _CFRelease(0, @selector(stringByTrimmingCharactersInSet:), a1);  /* 0x100c41230 */
    *(uint64_t *)(frame + 0x454) = 0;  /* 0x100c41240 */
    goto *(0x8008638500c41264);  /* unresolved indirect jump */  /* 0x100c41250 */
    _objc_release(t_c6c);  /* 0x100c41258 */
    _objc_release(t_89c);  /* 0x100c41260 */
    uint64_t v23_129c = ((0x944529cf / 0x89753b72) * 0x5a88b586 & 0x4f0ebe7e + (0x944529cf / 0x89753b72) * 0x5a88b586 | 0x4f0ebe7e == 0x90d42e77 ? 1 : 0);  /* 0x100c4129c */
    _objc_release(t_c6c);  /* 0x100c412a4 */
    _objc_release(t_89c);  /* 0x100c412ac */
    *(uint64_t *)(frame + 0x444) = v23_129c;  /* 0x100c412b0 */
    goto *(dispatch_101d54fa0[v23_129c]);  /* table 101d54fa0, 64 entries; first: 0x100c41bc8, 0x100c41264, 0x100c449bc, 0x100c449ac, 0x100c449bc, 0x100c44a28 ... */  /* 0x100c412c0 */
    *(uint64_t *)(frame + 0xd84) = ((0x609e367a771fcdcd & ~ (0x609e367a540e8d45 & ~ 0x231d4d88)) != 0xd4572b0 ? 1 : 0);  /* 0x100c41340 */
    uint64_t v15_138c = (0x672b52e1 & ~ 0xc7aa4b11) | (0xc7aa4b11 & ~ 0x672b52e1) ^ (0x672b52e1 & ~ 0xc62409a3) | (0xc62409a3 & ~ 0x672b52e1) ^ 0x34c9e136;  /* 0x100c4138c */
    /* 0x100c41390: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xd74) = ((v15_138c >> 0x3f) < 0xa4332395 ? 1 : 0);  /* 0x100c413a0 */
    if (((v15_138c >> 0x3f) < 0xa4332395 ) goto L_100c413b4;  /* 0x100c413b0 */
    goto L_100c41364;  /* 0x100c413b0 */
    _objc_release(a1);  /* 0x100c413b8 */
    *(uint64_t *)(frame + 0x8b4) = 0x1;  /* 0x100c413d8 */
    goto *(0x8008638500c41a84);  /* unresolved indirect jump */  /* 0x100c413f0 */
    /* 0x100c4142c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x100c4145c */
    /* 0x100c41484: eon w14, w14, w15 */
    uint64_t v14_14a0 = (0x2a043082 | ~ (0xc048ec74 | ~ 0x2ad4f8c2)) & 0x32883b25 + (0x2a043082 | ~ (0xc048ec74 | ~ 0x2ad4f8c2)) | 0x32883b25 ^ 0x96aeb5;  /* 0x100c414a0 */
    *(uint64_t *)(frame + 0x954) = (v14_14a0 > 0xb9260af1 ? 1 : 0);  /* 0x100c414ac */
    if ((v14_14a0 > 0xb9260af1 ) goto L_100c41478;  /* 0x100c414bc */
    goto L_100c42158;  /* 0x100c414bc */
    *(uint64_t *)(frame + 0x674) = 0x32883b25;  /* 0x100c414c0 */
    goto *(dispatch_101d54e30[0x32883b25]);  /* table 101d54e30, 64 entries; first: 0x100c414d4, 0x100c41678, 0x100c41564, 0x100c41564, 0x100c41564, 0x100c4159c ... */  /* 0x100c414d0 */
    uint64_t v8_1524 = (0xda21450e & ~ 0xef6fc2fc) - (0xef6fc2fc & ~ 0xda21450e) & ~ (0xda21450e & ~ 0xef6fc2fc) - (0xef6fc2fc & ~ 0xda21450e) ^ 0x447bb19;  /* 0x100c41524 */
    *(uint64_t *)(frame + 0x664) = (v8_1524 > 0x462f686b ? 1 : 0);  /* 0x100c41538 */
    /* 0x100c41578: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x654) = 0x1;  /* 0x100c41588 */
    goto L_100c4159c;  /* dispatch[1] */  /* 0x100c41598 */
    *(uint64_t *)(frame + 0x644) = (0 == 0x0 ? 1 : 0);  /* 0x100c415a8 */
    if ((0 == 0x0 ) goto L_100c41238;  /* 0x100c415b8 */
    goto L_100c415bc;  /* 0x100c415b8 */
    /* 0x100c415f0: eon w10, w10, w11 */
    uint64_t v10_1608 = (0xa0ffb38d | ~ 0x2305bbb9) + (0x14e0c596 & ~ (0xa0ffb38d | ~ 0x2305bbb9)) ^ 0x6f4171f0 + (0xa0ffb38d | ~ 0x2305bbb9) + (0x14e0c596 & ~ (0xa0ffb38d | ~ 0x2305bbb9)) & 0x6f4171f0;  /* 0x100c41608 */
    *(uint64_t *)(frame + 0x634) = ((v10_1608 + 0xd874b9a5) < 0xe9a2b025 ? 1 : 0);  /* 0x100c41628 */
    *(uint64_t *)(frame + 0x624) = 0x0;  /* 0x100c41664 */
    goto L_100c41230;  /* dispatch[0] */  /* 0x100c41674 */
    /* 0x100c416c4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x504) = 0x0;  /* 0x100c416dc */
    goto L_100c416f0;  /* dispatch[0] */  /* 0x100c416ec */
    /* 0x100c41728: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4f4) = 0x0;  /* 0x100c41744 */
    goto L_100c41758;  /* dispatch[0] */  /* 0x100c41754 */
    *(uint64_t *)(frame + 0x4d4) = 0x0;  /* 0x100c417ac */
    *(uint64_t *)(frame + 0x4c4) = ((0x1e24ce8f7 | ~ 0x69867b8) >= 0xaa6161ff ? 1 : 0);  /* 0x100c417ec */
    if (((0x1e24ce8f7 | ~ 0x69867b8) >= 0xaa6161ff ) goto L_100c41800;  /* 0x100c417fc */
    goto L_100c417c8;  /* 0x100c417fc */
    id r_1808 = [0x81894fca base64EncodedStringWithOptions:0x0];  /* 0x100c41808 */
    uint64_t t_1810 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1808);  /* 0x100c41810 */
    uint64_t v9_1864 = (0x8fa621bd & ~ (0xedadffb7 & ~ 0xe48467b1) & 0xe996cc3a) | (0xedadffb7 & ~ 0xe48467b1) & 0xe996cc3a & ~ 0x8fa621bd ^ 0x2b77611c;  /* 0x100c41864 */
    *(uint64_t *)(frame + 0x4b4) = ((v9_1864 & 0x8ff1329c) + (v9_1864 | 0x8ff1329c) == 0x2e6c2e28 ? 1 : 0);  /* 0x100c4188c */
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x100c418e8 */
    goto L_100c418fc;  /* dispatch[0] */  /* 0x100c418f8 */
    uint64_t v10_1954 = (0x80c8f3c2 / 0xcca417cb) ^ 0x85c6a51d ^ 0x1240a375 + (0x80c8f3c2 / 0xcca417cb) ^ 0x85c6a51d & 0x1240a375 & 0xe9061978 | (0x80c8f3c2 / 0xcca417cb) ^ 0x85c6a51d ^ 0x1240a375 + (0x80c8f3c2 / 0xcca417cb) ^ 0x85c6a51d & 0x1240a375 & ~ 0xe9061978;  /* 0x100c41954 */
    *(uint64_t *)(frame + 0x484) = (v10_1954 != 0xa9a8cf9f ? 1 : 0);  /* 0x100c41968 */
    uint64_t v15_19a8 = (0x52ced10b & ~ 0x6a149c - 0x52ced10b + 0x52a4c597) | ~ 0x9fead8d8 * (0x52ced10b & ~ 0x6a149c - 0x52ced10b + 0x52a4c597) & ~ 0x9fead8d8;  /* 0x100c419a8 */
    uint64_t v14_19b4 = (0x52ced10b & ~ 0x6a149c - 0x52ced10b + 0x52a4c597) | 0x9fead8d8 madd (0x52ced10b & ~ 0x6a149c - 0x52ced10b + 0x52a4c597) & 0x9fead8d8;  /* 0x100c419b4 */
    /* 0x100c419b8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x474) = ((v14_19b4 >> 0x3d) & ~ 0xea1c5c5e < 0x3aa3c221 ? 1 : 0);  /* 0x100c419d0 */
    if (((v14_19b4 >> 0x3d) & ~ 0xea1c5c5e < 0x3aa3c221 ) goto L_100c41238;  /* 0x100c419e0 */
    goto L_100c41984;  /* 0x100c419e0 */
    uint64_t v8_1a38 = (0xcd6cb30d / 0x84d91972) + (0x86c05283 | ~ (0xcd6cb30d / 0x84d91972)) + 0x1 + (0xcd6cb30d / 0x84d91972) + (0x86c05283 | ~ (0xcd6cb30d / 0x84d91972)) + 0x1 & 0x43059f22 - 0x43059f22;  /* 0x100c41a38 */
    *(uint64_t *)(frame + 0x544) = ((0x3623125 & ~ v8_1a38) | (v8_1a38 & ~ 0x3623125) > 0xa046c679 ? 1 : 0);  /* 0x100c41a60 */
    if (((0x3623125 & ~ v8_1a38) | (v8_1a38 & ~ 0x3623125) > 0xa046c679 ) goto L_100c43904;  /* 0x100c41a70 */
    goto L_100c4390c;  /* 0x100c41a70 */
    _objc_release(x22);  /* 0x100c41a78 */
    _objc_release(x22);  /* 0x100c41a80 */
    /* 0x100c41aa8: umull x8, w8, w9 */
    _objc_release(x22);  /* 0x100c41ad0 */
    _objc_release(x22);  /* 0x100c41ad8 */
    *(uint64_t *)(frame + 0x8a4) = 0x0;  /* 0x100c41adc */
    goto L_100c41a74;  /* dispatch[0] */  /* 0x100c41aec */
L_100c41af0:;
    _objc_release(x22);  /* 0x100c41af4 */
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x100c41afc */
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x100c41b04 */
    __Unwind_Resume(t_1810, @selector(base64EncodedStringWithOptions:), 0x0);  /* 0x100c41b0c */
    *(uint64_t *)(frame + 0x864) = (x22 == 0x0 ? 1 : 0);  /* 0x100c41b1c */
    if ((x22 == 0x0 ) goto L_100c41bc8;  /* 0x100c41b30 */
    goto L_100c41b34;  /* 0x100c41b30 */
    uint64_t v13_1b88 = (0x862baaed & ~ (0x2467a411 & ~ 0x2072aa65) & ~ (0x2072aa65 & ~ 0x2467a411)) & ~ 0xcafedb8b * (0xcafedb8b & ~ (0x862baaed & ~ (0x2467a411 & ~ 0x2072aa65) & ~ (0x2072aa65 & ~ 0x2467a411)));  /* 0x100c41b88 */
    uint64_t v11_1b94 = (0x862baaed & ~ (0x2467a411 & ~ 0x2072aa65) & ~ (0x2072aa65 & ~ 0x2467a411)) | 0xcafedb8b madd (0x862baaed & ~ (0x2467a411 & ~ 0x2072aa65) & ~ (0x2072aa65 & ~ 0x2467a411)) & 0xcafedb8b;  /* 0x100c41b94 */
    *(uint64_t *)(frame + 0x854) = ((v11_1b94 + 0x7347be72) > 0xf92f4188 ? 1 : 0);  /* 0x100c41bb4 */
    if (((v11_1b94 + 0x7347be72) > 0xf92f4188 ) goto L_100c43bf8;  /* 0x100c41bc4 */
    goto L_100c43bf8;  /* 0x100c41bc4 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x100c41bcc */
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x100c41bd4 */
    _objc_release(x22);  /* 0x100c41bdc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c41c2c;  /* 0x100c41bf4 */
L_100c41bf8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c41c28;  /* 0x100c41c20 */
L_100c41c24:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c41c24 */
L_100c41c28:;
    goto L_1018dad84;  /* 0x100c41c28 */
L_100c41c2c:;
    ___stack_chk_fail(0x0, @selector(base64EncodedStringWithOptions:), 0x0);  /* 0x100c41c2c */
    id r_1c44 = [0 dictionaryWithObjects:0x81894fca forKeys:0xbec7dc5f count:0x3];  /* 0x100c41c44 */
    uint64_t t_1c4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1c44);  /* 0x100c41c4c */
    uint64_t v12_1c94 = (0xd4eb42ab & ~ 0xce72caac) << 0x1 - 0x1a998807 & ~ 0x32292547 * (0x32292547 & ~ (0xd4eb42ab & ~ 0xce72caac) << 0x1 - 0x1a998807);  /* 0x100c41c94 */
    uint64_t v10_1ca0 = (0xd4eb42ab & ~ 0xce72caac) << 0x1 - 0x1a998807 | 0x32292547 madd (0xd4eb42ab & ~ 0xce72caac) << 0x1 - 0x1a998807 & 0x32292547;  /* 0x100c41ca0 */
    /* 0x100c41cac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa84) = ((v10_1ca0 >> 0x3e) < 0x324fb76b ? 1 : 0);  /* 0x100c41cc4 */
    uint64_t v14_1d04 = (0xabe1a418 & ~ 0x602aa82) | (0x602aa82 & ~ 0xabe1a418) ^ 0xc2f5634b + 0x5ff22fa3 - (0xabe1a418 & ~ 0x602aa82) | (0x602aa82 & ~ 0xabe1a418) ^ 0xc2f5634b & 0x5ff22fa3;  /* 0x100c41d04 */
    *(uint64_t *)(frame + 0xa74) = (v14_1d04 < 0x5ecce0d ? 1 : 0);  /* 0x100c41d10 */
    if ((v14_1d04 < 0x5ecce0d ) goto L_100c41ce0;  /* 0x100c41d20 */
    goto L_100c41d24;  /* 0x100c41d20 */
    *(uint64_t *)(frame + 0xa44) = ((0xd43212ac / 0x93038530) ^ 0x7e95fabf + 0x3c667702 ^ 0x1743165a > 0x771b64ba ? 1 : 0);  /* 0x100c41d6c */
    if (((0xd43212ac / 0x93038530) ^ 0x7e95fabf + 0x3c667702 ^ 0x1743165a > 0x771b64ba ) goto L_100c43c6c;  /* 0x100c41d7c */
    goto L_100c43c64;  /* 0x100c41d7c */
    uint64_t v8_1dd4 = (0xffffffffff257c3d & ~ 0xfffffffffb25682d) & 0x25c50cdb + (0xffffffffff257c3d & ~ 0xfffffffffb25682d) | 0x25c50cdb + 0xc07bbdd2;  /* 0x100c41dd4 */
    *(uint64_t *)(frame + 0x994) = (v8_1dd4 > 0x56a02f35 ? 1 : 0);  /* 0x100c41de8 */
    if ((v8_1dd4 > 0x56a02f35 ) goto L_100c43720;  /* 0x100c41df8 */
    goto L_100c43718;  /* 0x100c41df8 */
    uint64_t v8_1e5c = (0x2088adf4 & ~ (0xaebef680 & ~ 0xb10ac8e1) << 0x1 - 0x1fb43e61 + 0x369a323e | 0xacc92392) | (0xaebef680 & ~ 0xb10ac8e1) << 0x1 - 0x1fb43e61 + 0x369a323e | 0xacc92392 & ~ 0x2088adf4;  /* 0x100c41e5c */
    uint64_t v8_1e88 = ((v8_1e5c ^ 0x23b6b900) | ~ (0xaebef680 & ~ 0xb10ac8e1) << 0x1 - 0x1fb43e61 + 0x369a323e | 0xacc92392 | ~ 0xb3f16f6 > 0xf37bff7e ? 1 : 0);  /* 0x100c41e88 */
    *(uint64_t *)(frame + 0xc84) = v8_1e88;  /* 0x100c41e8c */
    goto *(dispatch_101d54a40[v8_1e88]);  /* table 101d54a40, 64 entries; first: 0x100c41ea8, 0x100c41ea0, 0x100c41ea8, 0x100c41f34, 0x100c41f64, 0x100c41f64 ... */  /* 0x100c41e9c */
    _objc_release(0xe37ca160);  /* 0x100c41ea4 */
    uint64_t v9_1ef8 = (0x2c2e0170 & ~ 0x19d9424dfc9a07f9) | (0x19d9424dfc9a07f9 & ~ 0x2c2e0170) | ~ 0x5c2c6be9 * (0x2c2e0170 & ~ 0x19d9424dfc9a07f9) | (0x19d9424dfc9a07f9 & ~ 0x2c2e0170) & ~ 0x5c2c6be9;  /* 0x100c41ef8 */
    uint64_t v8_1f04 = (0x2c2e0170 & ~ 0x19d9424dfc9a07f9) | (0x19d9424dfc9a07f9 & ~ 0x2c2e0170) | 0x5c2c6be9 madd (0x2c2e0170 & ~ 0x19d9424dfc9a07f9) | (0x19d9424dfc9a07f9 & ~ 0x2c2e0170) & 0x5c2c6be9;  /* 0x100c41f04 */
    _objc_release(0xe37ca160);  /* 0x100c41f1c */
    *(uint64_t *)(frame + 0xc74) = (v8_1f04 > 0x2100f622 ? 1 : 0);  /* 0x100c41f20 */
    if ((v8_1f04 > 0x2100f622 ) goto L_100c41f34;  /* 0x100c41f30 */
    goto L_100c41ea8;  /* 0x100c41f30 */
    *(uint64_t *)(frame + 0xc54) = 0x1;  /* 0x100c41f48 */
    uint64_t v15_1f88 = (0xed5568a6 & ~ 0xffffffffef77fcfb) | (0xffffffffef77fcfb & ~ 0xed5568a6) & ~ 0xe68aa313 * (0xe68aa313 & ~ (0xed5568a6 & ~ 0xffffffffef77fcfb) | (0xffffffffef77fcfb & ~ 0xed5568a6));  /* 0x100c41f88 */
    uint64_t v14_1f94 = (0xed5568a6 & ~ 0xffffffffef77fcfb) | (0xffffffffef77fcfb & ~ 0xed5568a6) | 0xe68aa313 madd (0xed5568a6 & ~ 0xffffffffef77fcfb) | (0xffffffffef77fcfb & ~ 0xed5568a6) & 0xe68aa313;  /* 0x100c41f94 */
    *(uint64_t *)(frame + 0xc44) = (v14_1f94 > 0x5726b10d ? 1 : 0);  /* 0x100c41fa0 */
    if ((v14_1f94 > 0x5726b10d ) goto L_100c4252c;  /* 0x100c41fb0 */
    goto L_100c41f64;  /* 0x100c41fb0 */
    _objc_release(0x5c2c6be9);  /* 0x100c41fb8 */
    /* 0x100c41fec: umull x8, w8, w9 */
    _objc_release(0x5c2c6be9);  /* 0x100c42008 */
    *(uint64_t *)(frame + 0xa14) = ((0x20008020 & ~ t_1c4c) << 0x1 - (0x20008020 ^ t_1c4c) >> 0x39 != 0x89f7aac3 ? 1 : 0);  /* 0x100c4200c */
    if (((0x20008020 & ~ t_1c4c) << 0x1 - (0x20008020 ^ t_1c4c) >> 0x39 != 0x89f7aac3 ) goto L_100c42020;  /* 0x100c4201c */
    goto L_100c41fb4;  /* 0x100c4201c */
    *(uint64_t *)(frame + 0x884) = 0x0;  /* 0x100c42088 */
    goto L_100c43a10;  /* dispatch[0] */  /* 0x100c4209c */
    uint64_t v10_20c8 = (0xcdbc2e4 / 0x665ba92c) | ~ 0x101d54ca0 + dispatch_table_101d54ca0[0x0] - (dispatch_table_101d54ca0[0x0] & ~ (0xcdbc2e4 / 0x665ba92c) | ~ 0x101d54ca0);  /* 0x100c420c8 */
    *(uint64_t *)(frame + 0xeb4) = (v10_20c8 == 0xf43100c1 ? 1 : 0);  /* 0x100c420dc */
    if ((v10_20c8 == 0xf43100c1 ) goto L_100c420a0;  /* 0x100c420ec */
    goto L_100c410e4;  /* 0x100c420ec */
    _objc_release(0x2c14490a);  /* 0x100c420f4 */
    _objc_release(0x2c14490a);  /* 0x100c42140 */
    *(uint64_t *)(frame + 0xc14) = ((0xbde8b553 & ~ 0x45ad220d) - (0x45ad220d & ~ 0xbde8b553) madd 0x9c8ffa7b + 0x150e3d8f > 0xab08549f ? 1 : 0);  /* 0x100c42144 */
    uint64_t v8_214c = dispatch_table_101d54a90[((0xbde8b553 & ~ 0x45ad220d) - (0x45ad220d & ~ 0xbde8b553) madd 0x9c8ffa7b + 0x150e3d8f > 0xab08549f ? 1 : 0)];  /* 0x100c4214c */
    goto *(v8_214c);  /* unresolved indirect jump */  /* 0x100c42154 */
    /* 0x100c4219c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e4) = ((0x7d0d62c1 & ~ 0x70bf0555) | 0xa589fe0 * 0x5089abbb >> 0x1 >> 0x3b < 0xe714b825 ? 1 : 0);  /* 0x100c421b4 */
    if (((0x7d0d62c1 & ~ 0x70bf0555) | 0xa589fe0 * 0x5089abbb >> 0x1 >> 0x3b < 0xe714b825 ) goto L_100c421d0;  /* 0x100c421c4 */
    goto L_100c421c8;  /* 0x100c421c4 */
    _objc_release(0x2c14490a);  /* 0x100c421cc */
    _objc_release(0x2c14490a);  /* 0x100c42214 */
    *(uint64_t *)(frame + 0x8d4) = 0x0;  /* 0x100c42218 */
    goto L_100c406b0;  /* dispatch[0] */  /* 0x100c42228 */
L_100c4222c:;
    _objc_release(((0xbde8b553 & ~ 0x45ad220d) - (0x45ad220d & ~ 0xbde8b553) madd 0x9c8ffa7b + 0x150e3d8f > 0xab08549f ? 1 : 0));  /* 0x100c42230 */
    goto L_100c41af0;  /* 0x100c42238 */
L_100c4223c:;
    uint64_t v8_2294 = (0x3f00307e & ~ 0x97fe7a57 - 0xe7fe7aa7) + 0xccfbd908 | 0xa4a54429 & ~ (0x3f00307e & ~ 0x97fe7a57 - 0xe7fe7aa7) + 0xccfbd908 ^ 0xa4a54429;  /* 0x100c42294 */
    *(uint64_t *)(frame + 0xf64) = (v8_2294 != 0x7d5bfa22 ? 1 : 0);  /* 0x100c422a8 */
    *(uint64_t *)(frame + 0xf54) = 0;  /* 0x100c422ac */
    goto *(0x8008638500c422c0);  /* unresolved indirect jump */  /* 0x100c422bc */
    uint64_t t_22c8 = sub_100c3f680(0xabd62595, 0x81, 0x81894fca, 0xbec7dc5f, 0x3, a5);  /* 0x100c422c8 */
    uint64_t t_22d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_22c8);  /* 0x100c422d0 */
    *(uint64_t *)(frame + 0xf34) = ((0xa2bd9592 & ~ 0xb57f4046) << 0x1 - 0x17c2d5d4 < 0x2b19a0fc ? 1 : 0);  /* 0x100c42334 */
    *(uint64_t *)(frame + 0xf24) = ((0x1324c424 | ~ (0x73234854bff4cd3c | ~ 0x1325c464)) > 0xb03bd7d1 ? 1 : 0);  /* 0x100c42384 */
    if (((0x1324c424 | ~ (0x73234854bff4cd3c | ~ 0x1325c464)) > 0xb03bd7d1 ) goto L_100c42358;  /* 0x100c42394 */
    goto L_100c42398;  /* 0x100c42394 */
    id r_23a8 = objc_msgSend(0x0, *(uint64_t *)(frame + 0x0));  /* 0x100c423a8 */
    uint64_t t_23b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_23a8);  /* 0x100c423b0 */
    _objc_release(0x0);  /* 0x100c423bc */
    _objc_release(t_22d0);  /* 0x100c423c4 */
    *(uint64_t *)(frame + 0xef4) = 0x0;  /* 0x100c42430 */
    goto L_100c428a8;  /* dispatch[0] */  /* 0x100c42440 */
    *(uint64_t *)(frame + 0xcc4) = 0x0;  /* 0x100c424b4 */
    *(uint64_t *)(frame + 0xcb4) = ((0xaf2143244f992b50 & ~ 0x4987845d) << 0x1 - 0xaf214324061eaf0d madd 0xddf5b69a > 0x2a6f8ad5 ? 1 : 0);  /* 0x100c42518 */
    uint64_t v14_2520 = dispatch_table_101d54a30[((0xaf2143244f992b50 & ~ 0x4987845d) << 0x1 - 0xaf214324061eaf0d madd 0xddf5b69a > 0x2a6f8ad5 ? 1 : 0)];  /* 0x100c42520 */
    goto *(v14_2520);  /* unresolved indirect jump */  /* 0x100c42528 */
    *(uint64_t *)(frame + 0xc24) = ((0x6d79b33efd7fbb & ~ 0xc3c89690) - (0xc3c89690 & ~ 0x6d79b33efd7fbb) > 0xd13af50e ? 1 : 0);  /* 0x100c425a8 */
    if (((0x6d79b33efd7fbb & ~ 0xc3c89690) - (0xc3c89690 & ~ 0x6d79b33efd7fbb) > 0xd13af50e ) goto L_100c420f0;  /* 0x100c425b8 */
    goto L_100c420f8;  /* 0x100c425b8 */
    _objc_release(0xe7301a6);  /* 0x100c425c0 */
    _objc_release(0xe7301a6);  /* 0x100c425d8 */
    *(uint64_t *)(frame + 0x914) = 0x0;  /* 0x100c425dc */
    goto L_100c42158;  /* dispatch[0] */  /* 0x100c425ec */
    _objc_release(0x2c14490a);  /* 0x100c425f4 */
    _objc_release(0x2c14490a);  /* 0x100c42634 */
    *(uint64_t *)(frame + 0xbd4) = ((0x28061dcc | ~ 0x20160008 + 0x20160008) != 0xe72a2bff ? 1 : 0);  /* 0x100c42638 */
    if (((0x28061dcc | ~ 0x20160008 + 0x20160008) != 0xe72a2bff ) goto L_100c406b0;  /* 0x100c4264c */
    goto L_100c425f0;  /* 0x100c4264c */
    /* 0x100c42684: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x84) = 0x0;  /* 0x100c4269c */
    goto L_100c426b0;  /* dispatch[0] */  /* 0x100c426ac */
    uint64_t t_26b8 = sub_100c3f680(0x28062890, 0x81, 0x2c14490a, t_22d0, 0x3, a5);  /* 0x100c426b8 */
    uint64_t t_26c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_26b8);  /* 0x100c426c0 */
    *(uint64_t *)(frame + 0x54) = 0x1;  /* 0x100c426d4 */
    goto *(0x8008638500c437d0);  /* unresolved indirect jump */  /* 0x100c426e4 */
    *(uint64_t *)(frame + 0x8b4) = 0x1;  /* 0x100c42708 */
    goto *(0x8008638500c41a84);  /* unresolved indirect jump */  /* 0x100c4271c */
    id r_272c = [t_26c0 numberWithInt:0x800];  /* 0x100c4272c */
    uint64_t t_2734 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_272c);  /* 0x100c42734 */
    *(uint64_t *)(frame + 0xb04) = 0x1;  /* 0x100c427b0 */
    goto L_100c43cdc;  /* dispatch[1] */  /* 0x100c427c0 */
    uint64_t v9_2838 = ((0xf281607 & ~ 0x9c20f6b9) | (0x9c20f6b9 & ~ 0xf281607) + 0xedbf53c4 & ~ 0xe69d0815 - 0x12947fd7 + 0xd50946c6 < 0x35e90815 ? 1 : 0);  /* 0x100c42838 */
    *(uint64_t *)(frame + 0x9d4) = v9_2838;  /* 0x100c4283c */
    /* 0x100c4287c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x9c4) = ((0x183863fe & ~ 0x40040818) | (0x40040818 & ~ 0x183863fe) + 0x829ac7f6 >> 0x3e < 0x44df1400 ? 1 : 0);  /* 0x100c4288c */
    uint64_t v14_2894 = dispatch_table_101d54bf0[((0x183863fe & ~ 0x40040818) | (0x40040818 & ~ 0x183863fe) + 0x829ac7f6 >> 0x3e < 0x44df1400 ? 1 : 0)];  /* 0x100c42894 */
    goto *(v14_2894);  /* unresolved indirect jump */  /* 0x100c4289c */
    _objc_release(0x2c14490a);  /* 0x100c428a4 */
    uint64_t v8_28dc = (t_2734 & ~ 0x202ff62a) | (0x202ff62a & ~ t_2734) ^ (t_2734 & ~ 0xce2c2477) | (0xce2c2477 & ~ t_2734) | ~ (0x202ff62a | ~ 0xce2c2477);  /* 0x100c428dc */
    _objc_release(0x2c14490a);  /* 0x100c42928 */
    *(uint64_t *)(frame + 0xee4) = ((v8_28dc + 0xd8cfb22f) | 0xb1b8eb67 madd (v8_28dc + 0xd8cfb22f) & 0xb1b8eb67 * 0xac4c1035 != 0xbb17468f ? 1 : 0);  /* 0x100c42934 */
    uint64_t v8_293c = dispatch_table_101d548e0[((v8_28dc + 0xd8cfb22f) | 0xb1b8eb67 madd (v8_28dc + 0xd8cfb22f) & 0xb1b8eb67 * 0xac4c1035 != 0xbb17468f ? 1 : 0)];  /* 0x100c4293c */
    goto *(v8_293c);  /* unresolved indirect jump */  /* 0x100c42944 */
    id r_2950 = [0x4008000000000220 whitespaceAndNewlineCharacterSet:0x800];  /* 0x100c42950 */
    uint64_t t_2958 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2950);  /* 0x100c42958 */
    *(uint64_t *)(frame + 0xec4) = 0x1;  /* 0x100c429c0 */
    goto L_100c420a0;  /* dispatch[1] */  /* 0x100c429d0 */
    uint64_t v11_2a30 = (0x9ea3d30a & ~ (0x95e88285 / 0xb24aab26)) | (0x95e88285 / 0xb24aab26) & ~ 0x9ea3d30a ^ 0xe8153fa1 | ~ (0x95e88285 / 0xb24aab26) | ~ 0x76b6ecab;  /* 0x100c42a30 */
    *(uint64_t *)(frame + 0xd14) = ((v11_2a30 & ~ 0x7dce209f) - (0x7dce209f & ~ v11_2a30) | 0x533ba53e != 0xe8f4ef4e ? 1 : 0);  /* 0x100c42a64 */
    uint64_t v15_2aac = (0x1b1a436e & ~ (0x7b8168e4 & ~ (0x7101d8a0 / 0xef8cd97d)) | (0x7101d8a0 / 0xef8cd97d) & ~ 0x7b8168e4) | (0x7b8168e4 & ~ (0x7101d8a0 / 0xef8cd97d)) | (0x7101d8a0 / 0xef8cd97d) & ~ 0x7b8168e4 & ~ 0x1b1a436e;  /* 0x100c42aac */
    uint64_t v15_2abc = (v15_2aac ^ (0x1b1a436e & ~ 0x3f01cc6c) | (0x3f01cc6c & ~ 0x1b1a436e)) | ~ (0x7b8168e4 & ~ (0x7101d8a0 / 0xef8cd97d)) | (0x7101d8a0 / 0xef8cd97d) & ~ 0x7b8168e4 | ~ 0x3f01cc6c;  /* 0x100c42abc */
    /* 0x100c42ac0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xd04) = ((v15_2abc >> 0x3b) > 0xee30f495 ? 1 : 0);  /* 0x100c42ad0 */
    if (((v15_2abc >> 0x3b) > 0xee30f495 ) goto L_100c42a80;  /* 0x100c42ae0 */
    goto L_100c413b4;  /* 0x100c42ae0 */
    /* 0x100c42b30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6a4) = 0x1;  /* 0x100c42b48 */
    goto L_100c42b5c;  /* dispatch[1] */  /* 0x100c42b58 */
    /* 0x100c42b9c: ccmp x25, #0, #4, eq */
    *(uint64_t *)(frame + 0x694) = 0x1;  /* 0x100c42ba4 */
    goto L_100c42b5c;  /* dispatch[1] */  /* 0x100c42bb4 */
    uint64_t t_2bd4 = sub_100c3f680(0x1018e56e7, 0x91, 0x800, t_22d0, 0x3, a5);  /* 0x100c42bd4 */
    uint64_t t_2bdc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2bd4);  /* 0x100c42bdc */
    uint64_t v11_2c24 = (0x2aea6024 | ~ 0xeb357541 + 0xeb357541) + 0x1 | ~ 0xc3847dc6 * (0x2aea6024 | ~ 0xeb357541 + 0xeb357541) + 0x1 & ~ 0xc3847dc6;  /* 0x100c42c24 */
    uint64_t v9_2c30 = (0x2aea6024 | ~ 0xeb357541 + 0xeb357541) + 0x1 | 0xc3847dc6 madd (0x2aea6024 | ~ 0xeb357541 + 0xeb357541) + 0x1 & 0xc3847dc6;  /* 0x100c42c30 */
    /* 0x100c42c48: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xfa4) = ((v9_2c30 + 0x6b99a692) >> 0x3a < 0xed4a940e ? 1 : 0);  /* 0x100c42c60 */
    *(uint64_t *)(frame + 0xf94) = 0x0;  /* 0x100c42cac */
    goto L_100c42c8c;  /* dispatch[0] */  /* 0x100c42cbc */
    uint64_t t_2ccc = (uint64_t)_SecKeyCreateWithData(t_2bdc, 0x81894fca, 0x0);  /* 0x100c42ccc */
    uint64_t v8_2d20 = (0x7f2dacc2 & ~ (0xd32c779b / 0x35f0b0e8) | 0x179894bb) | (0xd32c779b / 0x35f0b0e8) | 0x179894bb & ~ 0x7f2dacc2 ^ 0x2cecf068;  /* 0x100c42d20 */
    *(uint64_t *)(frame + 0xa24) = ((v8_2d20 + 0xb474fdc6) < 0xb164547 ? 1 : 0);  /* 0x100c42d40 */
    if (((v8_2d20 + 0xb474fdc6) < 0xb164547 ) goto L_100c41fb4;  /* 0x100c42d50 */
    goto L_100c41fbc;  /* 0x100c42d50 */
    uint64_t v10_2da4 = 0x71ab604c & ~ (0x58fe6c26 & ~ 0x8682e63a) | ~ 0xdefeee3e & ~ 0xf7c71897 - (0x58fe6c26 & ~ 0x8682e63a) | ~ 0xdefeee3e & 0xf7c71897;  /* 0x100c42da4 */
    uint64_t v8_2da8 = (0x58fe6c26 & ~ 0x8682e63a) | ~ 0xdefeee3e & ~ 0xf7c71897 - (0x58fe6c26 & ~ 0x8682e63a) | ~ 0xdefeee3e & 0xf7c71897 & ~ 0x71ab604c;  /* 0x100c42da8 */
    /* 0x100c42dc4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x924) = (0x91d94a62 != (v10_2da4 | v8_2da8) ^ 0x9ade823b - 0x0 + 0x0 ? 1 : 0);  /* 0x100c42de4 */
    if ((0x91d94a62 != (v10_2da4 | v8_2da8) ^ 0x9ade823b - 0x0 + 0x0 ) goto L_100c425c4;  /* 0x100c42df4 */
    goto L_100c425bc;  /* 0x100c42df4 */
    uint64_t v11_2e54 = ((0x6c13c4fc / 0x4c53b94d) & ~ 0xc4adbcae << 0x1 - (0x6c13c4fc / 0x4c53b94d) ^ 0xc4adbcae | 0xd7f7deff < 0xd5301d30 ? 1 : 0);  /* 0x100c42e54 */
    *(uint64_t *)(frame + 0xe04) = v11_2e54;  /* 0x100c42e60 */
    /* 0x100c42e90: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xdf4) = ((0x10 | (0x1b & ~ 0xe70bc214)) < 0x6dec3dda ? 1 : 0);  /* 0x100c42eb0 */
    if (((0x10 | (0x1b & ~ 0xe70bc214)) < 0x6dec3dda ) goto L_100c42ec4;  /* 0x100c42ec0 */
    goto L_100c42e80;  /* 0x100c42ec0 */
    id r_2ecc = [t_2ccc initWithBase64EncodedString:0x539d5f3f options:0x0];  /* 0x100c42ecc */
    *(uint64_t *)(frame + 0xdd4) = 0x1;  /* 0x100c42f24 */
    *(uint64_t *)(frame + 0xdc4) = ((0x40000100 | ~ 0xf5248a1d) & 0xf5248b1d > 0xcb692d98 ? 1 : 0);  /* 0x100c42f68 */
    if (((0x40000100 | ~ 0xf5248a1d) & 0xf5248b1d > 0xcb692d98 ) goto L_100c42f40;  /* 0x100c42f78 */
    goto L_100c40f90;  /* 0x100c42f78 */
    *(uint64_t *)(frame + 0xe54) = 0x1;  /* 0x100c42fe4 */
    goto L_100c43418;  /* dispatch[1] */  /* 0x100c42ff4 */
    /* 0x100c4304c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xff4) = ((0x3ef7ddf7 & ~ 0x1464dd13) - 0xd3a98ddb ^ 0x43d36075 >> 0x3d < 0x8ce5c983 ? 1 : 0);  /* 0x100c43064 */
    if (((0x3ef7ddf7 & ~ 0x1464dd13) - 0xd3a98ddb ^ 0x43d36075 >> 0x3d < 0x8ce5c983 ) goto L_100c43094;  /* 0x100c43078 */
    goto L_100c4307c;  /* 0x100c43078 */
    _objc_release(0x539d5f3f);  /* 0x100c43080 */
    _objc_release(t_2ccc);  /* 0x100c43088 */
    _objc_release(r_2ecc);  /* 0x100c43090 */
    uint64_t v22_30dc = ((0x758c3554776bff8f & ~ (0x758c3554336bdd8e & ~ 0x6669f205)) | 0x63c94d17 - 0x7b377fa + 0xc465528c != 0xa9ee76e9 ? 1 : 0);  /* 0x100c430dc */
    _objc_release(0x539d5f3f);  /* 0x100c430e4 */
    _objc_release(t_2ccc);  /* 0x100c430ec */
    _objc_release(r_2ecc);  /* 0x100c430f4 */
    *(uint64_t *)(frame + 0xfe4) = v22_30dc;  /* 0x100c430f8 */
    goto *(dispatch_101d54840[v22_30dc]);  /* table 101d54840, 64 entries; first: 0x100c43094, 0x100c4310c, 0x100c432d0, 0x100c432d0, 0x100c42bb8, 0x100c432d0 ... */  /* 0x100c43108 */
    /* 0x100c4314c: eon w10, w10, w11 */
    uint64_t v10_316c = ((0x3f28d7b1411b3e9 & ~ 0xf31ad9e7) + (0x17a36ed7 & ~ (0x3f28d7b1411b3e9 & ~ 0xf31ad9e7)) + 0xdbf0d435 < 0xee4c2224 ? 1 : 0);  /* 0x100c4316c */
    *(uint64_t *)(frame + 0xfc4) = v10_316c;  /* 0x100c43170 */
    goto *(dispatch_101d54850[v10_316c]);  /* table 101d54850, 64 entries; first: 0x100c432d0, 0x100c432d0, 0x100c42bb8, 0x100c432d0, 0x100c42c8c, 0x100c42c8c ... */  /* 0x100c43180 */
    _objc_release(t_2ccc);  /* 0x100c43188 */
    uint64_t v22_31d0 = ((0xbcb1da92 & ~ 0xcb5c8b8a) | (0xcb5c8b8a & ~ 0xbcb1da92) ^ 0x9c6e32f8 - 0x81894fca - 0x7b377fa + 0x81894fca != 0x373ee411 ? 1 : 0);  /* 0x100c431d0 */
    _objc_release(t_2ccc);  /* 0x100c431d8 */
    *(uint64_t *)(frame + 0xd34) = v22_31d0;  /* 0x100c431dc */
    goto *(dispatch_101d549f0[v22_31d0]);  /* table 101d549f0, 64 entries; first: 0x100c43184, 0x100c429d4, 0x100c42a80, 0x100c42a80, 0x100c413b4, 0x100c42a80 ... */  /* 0x100c431ec */
    *(uint64_t *)(frame + 0xb94) = 0x1;  /* 0x100c43204 */
    /* 0x100c43244: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xb84) = ((0xdfbff7dd & ~ 0x74b7f84b - 0x18ac80773) >> 0x3d | 0x7d9044cc < 0xf24ebfea ? 1 : 0);  /* 0x100c43258 */
    if (((0xdfbff7dd & ~ 0x74b7f84b - 0x18ac80773) >> 0x3d | 0x7d9044cc < 0xf24ebfea ) goto L_100c406b0;  /* 0x100c43268 */
    goto L_100c43228;  /* 0x100c43268 */
    *(uint64_t *)(frame + 0x6c4) = 0x1;  /* 0x100c432bc */
    goto L_100c42ae4;  /* dispatch[1] */  /* 0x100c432cc */
    uint64_t v10_331c = ((0x3505183 / 0x47ca3084) + 0xf1941c60 | 0x74b7f84b madd (0x3505183 / 0x47ca3084) + 0xf1941c60 & 0x74b7f84b & 0x101d50000 == 0x294378b7 ? 1 : 0);  /* 0x100c4331c */
    *(uint64_t *)(frame + 0xfb4) = v10_331c;  /* 0x100c43320 */
    goto *(dispatch_101d54860[v10_331c]);  /* table 101d54860, 64 entries; first: 0x100c42bb8, 0x100c432d0, 0x100c42c8c, 0x100c42c8c, 0x100c42c8c, 0x100c4223c ... */  /* 0x100c43330 */
    *(uint64_t *)(frame + 0xac4) = ((0x94480868 & ~ 0x81e14e8 - 0x94480868 + 0x9c561c80) | 0x404012a1 & 0xc15093b3 + 0xadb58a33 < 0x42e0af0b ? 1 : 0);  /* 0x100c43398 */
    uint64_t v8_33a0 = dispatch_table_101d54b50[((0x94480868 & ~ 0x81e14e8 - 0x94480868 + 0x9c561c80) | 0x404012a1 & 0xc15093b3 + 0xadb58a33 < 0x42e0af0b ? 1 : 0)];  /* 0x100c433a0 */
    goto *(v8_33a0);  /* unresolved indirect jump */  /* 0x100c433a8 */
    *(uint64_t *)(frame + 0xaa4) = ((0x90a89078 & ~ 0xdc3d683ec9e1498a) | ~ 0x91b8d378 > 0xe8505eb4 ? 1 : 0);  /* 0x100c43404 */
    if (((0x90a89078 & ~ 0xdc3d683ec9e1498a) | ~ 0x91b8d378 > 0xe8505eb4 ) goto L_100c43614;  /* 0x100c43414 */
    goto L_100c43614;  /* 0x100c43414 */
    uint64_t v12_343c = (0xfffdffef | (dispatch_table_101d54b60[((0x90a89078 & ~ 0xdc3d683ec9e1498a) | ~ 0x91b8d378 > 0xe8505eb4 ? 1 : 0)])) & 0x3d47d322;  /* 0x100c4343c */
    uint64_t v11_3444 = (0xfffdffef | (dispatch_table_101d54b60[((0x90a89078 & ~ 0xdc3d683ec9e1498a) | ~ 0x91b8d378 > 0xe8505eb4 ? 1 : 0)])) | ~ 0x3d47d322;  /* 0x100c43444 */
    *(uint64_t *)(frame + 0xe44) = ((v11_3444 & ~ v12_343c) < 0xc48629c7 ? 1 : 0);  /* 0x100c43464 */
    if (((v11_3444 & ~ v12_343c) < 0xc48629c7 ) goto L_100c43418;  /* 0x100c43474 */
    goto L_100c43478;  /* 0x100c43474 */
    _objc_alloc(0x4008000000000211, @selector(initWithBase64EncodedString:options:), 0x539d5f3f);  /* 0x100c43478 */
    /* 0x100c434bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe34) = 0x0;  /* 0x100c434f0 */
    goto L_100c435a0;  /* dispatch[0] */  /* 0x100c43500 */
    uint64_t t_3524 = sub_100c3f680(0x1018e5656, 0x91, 0x539d5f3f, 0x0, 0x3, a5);  /* 0x100c43524 */
    uint64_t t_352c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3524);  /* 0x100c4352c */
    uint64_t v8_3588 = ((0x14a6a28 | ~ 0x688b3c83) + 0x6c3f72b0 & ~ 0xdc776d11 - (0xdc776d11 & ~ (0x14a6a28 | ~ 0x688b3c83) + 0x6c3f72b0) > 0x644146dc ? 1 : 0);  /* 0x100c43588 */
    *(uint64_t *)(frame + 0x94) = v8_3588;  /* 0x100c4358c */
    goto *(dispatch_101d547d0[v8_3588]);  /* table 101d547d0, 64 entries; first: 0x100c42650, 0x100c42650, 0x100c426b0, 0x100c42650, 0x100c437d0, 0x100c437d0 ... */  /* 0x100c4359c */
    uint64_t v12_35d4 = (0x181d3c76d | dispatch_table_101d547d0[v8_3588]) madd (0x181d3c76d & dispatch_table_101d547d0[v8_3588]) & ~ (0xdc776d11 & ~ (0x14a6a28 | ~ 0x688b3c83) + 0x6c3f72b0);  /* 0x100c435d4 */
    uint64_t v13_35d8 = (0x181d3c76d | dispatch_table_101d547d0[v8_3588]) madd (0x181d3c76d & dispatch_table_101d547d0[v8_3588]) | ~ (0xdc776d11 & ~ (0x14a6a28 | ~ 0x688b3c83) + 0x6c3f72b0);  /* 0x100c435d8 */
    uint64_t v13_35e4 = (0x181d3c76d | dispatch_table_101d547d0[v8_3588]) madd (0x181d3c76d & dispatch_table_101d547d0[v8_3588]) & (0xdc776d11 & ~ (0x14a6a28 | ~ 0x688b3c83) + 0x6c3f72b0);  /* 0x100c435e4 */
    uint64_t v11_35e8 = (0x181d3c76d | dispatch_table_101d547d0[v8_3588]) madd (0x181d3c76d & dispatch_table_101d547d0[v8_3588]) | (0xdc776d11 & ~ (0x14a6a28 | ~ 0x688b3c83) + 0x6c3f72b0);  /* 0x100c435e8 */
    *(uint64_t *)(frame + 0xe24) = ((v11_35e8 madd v13_35e4) < 0x72983dec ? 1 : 0);  /* 0x100c43600 */
    if (((v11_35e8 madd v13_35e4) < 0x72983dec ) goto L_100c42df8;  /* 0x100c43610 */
    goto L_100c435a0;  /* 0x100c43610 */
    /* 0x100c43630: umull x10, w10, w11 */
    uint64_t v10_3650 = (dispatch_table_101d547d0[v8_3588] & ~ 0x0) | (0x0 & ~ dispatch_table_101d547d0[v8_3588]) & ~ 0x101d547d0 << 0x1 - (dispatch_table_101d547d0[v8_3588] & ~ 0x0) | (0x0 & ~ dispatch_table_101d547d0[v8_3588]) ^ 0x101d547d0;  /* 0x100c43650 */
    *(uint64_t *)(frame + 0xa94) = (v10_3650 != 0x6362bb13 ? 1 : 0);  /* 0x100c43664 */
    if ((v10_3650 != 0x6362bb13 ) goto L_100c41c30;  /* 0x100c43674 */
    goto L_100c43614;  /* 0x100c43674 */
    *(uint64_t *)(frame + 0xd44) = 0x0;  /* 0x100c43700 */
    goto L_100c4318c;  /* dispatch[0] */  /* 0x100c43710 */
    goto L_100c4222c;  /* 0x100c43714 */
L_100c43718:;
    _objc_release(t_2ccc);  /* 0x100c4371c */
    _objc_release(t_2ccc);  /* 0x100c43764 */
    *(uint64_t *)(frame + 0x984) = 0x0;  /* 0x100c43768 */
    goto L_100c43718;  /* dispatch[0] */  /* 0x100c43778 */
    /* 0x100c437a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x100c437bc */
    goto L_100c43338;  /* dispatch[0] */  /* 0x100c437cc */
    uint64_t v9_3800 = (0x9cf141a / 0x74abbb2b) + 0x618f63e3 | 0x25dd20cf + (dispatch_table_101d54b40[0x0] | ~ (0x9cf141a / 0x74abbb2b) + 0x618f63e3 | 0x25dd20cf);  /* 0x100c43800 */
    *(uint64_t *)(frame + 0x1044) = ((v9_3800 + 0x1) > 0xee963ad7 ? 1 : 0);  /* 0x100c43818 */
    if (((v9_3800 + 0x1) > 0xee963ad7 ) goto L_100c437d0;  /* 0x100c43828 */
    goto L_100c4382c;  /* 0x100c43828 */
    id r_3844 = objc_msgSend(*(uint64_t *)(frame + 0x28), 0x8ab7c714);  /* 0x100c43844 */
    uint64_t t_384c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3844);  /* 0x100c4384c */
    *(uint64_t *)(frame + 0x18) = t_384c;  /* 0x100c43850 */
    /* 0x100c43890: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1024) = 0x1;  /* 0x100c438ac */
    uint64_t v14_38e4 = (0xb4788586 / 0x1b2c81b9) + 0x2a1069de & ~ 0x580b26ef - (0x580b26ef & ~ (0xb4788586 / 0x1b2c81b9) + 0x2a1069de) + 0x68047bd4;  /* 0x100c438e4 */
    *(uint64_t *)(frame + 0x1014) = (v14_38e4 < 0x9dff92c ? 1 : 0);  /* 0x100c438f0 */
    if ((v14_38e4 < 0x9dff92c ) goto L_100c438c8;  /* 0x100c43900 */
    goto L_100c42ff8;  /* 0x100c43900 */
    _objc_release(0x3c5c794e);  /* 0x100c43908 */
    uint64_t v8_393c = (0x7f08c04 / 0xc5c86cfe) | ~ t_352c + 0x539d5f3f + (0x8ab7c714 & ~ (0x7f08c04 / 0xc5c86cfe) | ~ t_352c + 0x539d5f3f ^ 0x8ab7c714 - 0x8ab7c714);  /* 0x100c4393c */
    _objc_release(0x3c5c794e);  /* 0x100c43954 */
    *(uint64_t *)(frame + 0x534) = (v8_393c < 0x79e73488 ? 1 : 0);  /* 0x100c43958 */
    if ((v8_393c < 0x79e73488 ) goto L_100c43904;  /* 0x100c43968 */
    goto L_100c43714;  /* 0x100c43968 */
    uint64_t v15_3998 = (dispatch_table_101d54f00[(v8_393c < 0x79e73488 ? 1 : 0)]) & ~ (0x933d2374 & ~ 0x2376efcf) | ~ (0x933d2374 | ~ 0x2376efcf) - 0x101d50000 - 0x79e73488 + 0x101d50000;  /* 0x100c43998 */
    uint64_t v13_399c = (0x933d2374 & ~ 0x2376efcf) | ~ (0x933d2374 | ~ 0x2376efcf) - 0x101d50000 - 0x79e73488 + 0x101d50000 & ~ (dispatch_table_101d54f00[(v8_393c < 0x79e73488 ? 1 : 0)]);  /* 0x100c4399c */
    uint64_t v15_39ac = (dispatch_table_101d54f00[(v8_393c < 0x79e73488 ? 1 : 0)]) & ~ 0x2a1069de | (0x2a1069de & ~ (dispatch_table_101d54f00[(v8_393c < 0x79e73488 ? 1 : 0)]));  /* 0x100c439ac */
    uint64_t v13_39b8 = (v15_3998 | v13_399c) ^ v15_39ac | ~ (0x933d2374 & ~ 0x2376efcf) | ~ (0x933d2374 | ~ 0x2376efcf) - 0x101d50000 - 0x79e73488 + 0x101d50000 | ~ 0x2a1069de;  /* 0x100c439b8 */
    *(uint64_t *)(frame + 0xb14) = ((v13_39b8 & ~ 0x101d50000) << 0x1 - (v13_39b8 ^ 0x101d50000) < 0x39232cf8 ? 1 : 0);  /* 0x100c439e4 */
    if (((v13_39b8 & ~ 0x101d50000) << 0x1 - (v13_39b8 ^ 0x101d50000) < 0x39232cf8 ) goto L_100c4396c;  /* 0x100c439f4 */
    goto L_100c42720;  /* 0x100c439f4 */
    _objc_release(t_352c);  /* 0x100c439fc */
    _objc_release(0x539d5f3f);  /* 0x100c43a04 */
    _objc_release(t_352c);  /* 0x100c43a0c */
    /* 0x100c43a30: umull x8, w8, w9 */
    uint64_t v8_3a5c = (0x8ab7c714 & ~ 0x0) | (0x0 & ~ 0x8ab7c714) ^ (0x8ab7c714 & ~ 0x3c5c794e) | (0x3c5c794e & ~ 0x8ab7c714) | ~ (0x0 | ~ 0x3c5c794e);  /* 0x100c43a5c */
    _objc_release(t_352c);  /* 0x100c43a80 */
    _objc_release(0x539d5f3f);  /* 0x100c43a88 */
    _objc_release(t_352c);  /* 0x100c43a90 */
    *(uint64_t *)(frame + 0x874) = ((v8_3a5c * 0xfea0aa2e) > 0xbd4aaf4e ? 1 : 0);  /* 0x100c43a94 */
    if (((v8_3a5c * 0xfea0aa2e) > 0xbd4aaf4e ) goto L_100c439f8;  /* 0x100c43aa4 */
    goto L_100c41b10;  /* 0x100c43aa4 */
    uint64_t t_3ac4 = (uint64_t)_objc_retain(t_352c);  /* 0x100c43ac4 */
    uint64_t t_3acc = (uint64_t)_objc_retain(t_352c);  /* 0x100c43acc */
    _objc_retain((v8_393c < 0x79e73488 ? 1 : 0));  /* 0x100c43ad4 */
    _objc_retain(0);  /* 0x100c43ad8 */
    _objc_retain(0);  /* 0x100c43adc */
    /* 0x100c43b18: umull x8, w8, w9 */
    uint64_t t_3b58 = (uint64_t)_objc_retain(t_352c);  /* 0x100c43b58 */
    uint64_t t_3b60 = (uint64_t)_objc_retain(t_352c);  /* 0x100c43b60 */
    _objc_retain((v8_393c < 0x79e73488 ? 1 : 0));  /* 0x100c43b68 */
    _objc_retain(0);  /* 0x100c43b6c */
    _objc_retain(0);  /* 0x100c43b70 */
    *(uint64_t *)(frame + 0xd4) = 0x1;  /* 0x100c43b74 */
    goto L_100c43504;  /* dispatch[1] */  /* 0x100c43b84 */
    _objc_release(t_352c);  /* 0x100c43b8c */
    uint64_t v9_3bb4 = (0x472e5afc / 0x8c94296) + (frame + 0x100) - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 | ~ (0x472e5afc / 0x8c94296) + 0x1 | ~ t_352c;  /* 0x100c43bb4 */
    uint64_t v8_3bb8 = (0x472e5afc / 0x8c94296) + (frame + 0x100) - 0x20 - 0x20 - 0x10 - 0x20 - 0x20 | ~ (0x472e5afc / 0x8c94296) + 0x1 & t_352c;  /* 0x100c43bb8 */
    _objc_release(t_352c);  /* 0x100c43be0 */
    *(uint64_t *)(frame + 0xe74) = ((v8_3bb8 | ~ v9_3bb4) | 0xf4a80617 > 0xb5ecb21e ? 1 : 0);  /* 0x100c43be4 */
    if (((v8_3bb8 | ~ v9_3bb4) | 0xf4a80617 > 0xb5ecb21e ) goto L_100c42f7c;  /* 0x100c43bf4 */
    goto L_100c43b88;  /* 0x100c43bf4 */
    uint64_t v12_3c30 = (dispatch_table_101d54920[((v8_3bb8 | ~ v9_3bb4) | 0xf4a80617 > 0xb5ecb21e ? 1 : 0)]) ^ (0xfa99438a475cb4 & ~ 0xe7e256f8) - (0xe7e256f8 & ~ 0xfa99438a475cb4);  /* 0x100c43c30 */
    *(uint64_t *)(frame + 0x844) = ((0xfa99438a475cb4 & ~ 0xe7e256f8) - (0xe7e256f8 & ~ 0xfa99438a475cb4) & ~ v12_3c30 > 0x4e969545 ? 1 : 0);  /* 0x100c43c50 */
    uint64_t v11_3c58 = dispatch_table_101d54ce0[((0xfa99438a475cb4 & ~ 0xe7e256f8) - (0xe7e256f8 & ~ 0xfa99438a475cb4) & ~ v12_3c30 > 0x4e969545 ? 1 : 0)];  /* 0x100c43c58 */
    goto *(v11_3c58);  /* unresolved indirect jump */  /* 0x100c43c60 */
    _objc_release((v8_393c < 0x79e73488 ? 1 : 0));  /* 0x100c43c68 */
    /* 0x100c43c9c: umull x8, w8, w9 */
    _objc_release((v8_393c < 0x79e73488 ? 1 : 0));  /* 0x100c43cc4 */
    *(uint64_t *)(frame + 0xa34) = 0x1;  /* 0x100c43cc8 */
    goto L_100c42cc0;  /* dispatch[1] */  /* 0x100c43cd8 */
    /* 0x100c43cfc: umull x10, w10, w11 */
    uint64_t v11_3d10 = (dispatch_table_101d54bb0[0x1] + 0x2888785c) >> 0x3f | ~ 0x78906fba * (dispatch_table_101d54bb0[0x1] + 0x2888785c) >> 0x3f & ~ 0x78906fba;  /* 0x100c43d10 */
    uint64_t v10_3d1c = (dispatch_table_101d54bb0[0x1] + 0x2888785c) >> 0x3f | 0x78906fba madd (dispatch_table_101d54bb0[0x1] + 0x2888785c) >> 0x3f & 0x78906fba;  /* 0x100c43d1c */
    *(uint64_t *)(frame + 0xaf4) = (v10_3d1c > 0x4871c452 ? 1 : 0);  /* 0x100c43d30 */
    if ((v10_3d1c > 0x4871c452 ) goto L_100c43cdc;  /* 0x100c43d40 */
    goto L_100c4377c;  /* 0x100c43d40 */
}
