// C / non-method helpers around 0x100db0000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100db33a8..0x100db60ec (2897 insns) ----
uint64_t sub_100db33a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6b0];
    uint64_t t_52b4;
    uint64_t t_5370;
    uint64_t t_5478;
    uint64_t t_54ac;
    uint64_t t_55f0;
    uint64_t t_569c;
    uint64_t t_56fc;
    uint64_t t_5778;
    uint64_t t_57cc;
    uint64_t t_58cc;
    uint64_t t_5918;
    uint64_t t_5920;
    uint64_t t_5998;
    uint64_t t_5a28;
    uint64_t t_5a74;
    uint64_t t_5a7c;
    uint64_t t_5ae4;
    uint64_t t_5cc0;
    uint64_t t_5cec;
    uint64_t t_5d20;
    uint64_t t_5d94;
    uint64_t t_5f28;
    uint64_t t_5f5c;
    uint64_t t_5f64;
    uint64_t t_60b4;
    uint64_t t_60bc;
    uint64_t t_60e0;
    uint64_t t_60e4;
    uint64_t t_60e8;
    uint64_t v10_52d4;
    uint64_t v10_52f0;
    uint64_t v10_530c;
    uint64_t v10_544c;
    uint64_t v10_5880;
    uint64_t v10_589c;
    uint64_t v10_5900;
    uint64_t v10_5908;
    uint64_t v10_59a8;
    uint64_t v10_5a58;
    uint64_t v10_5a64;
    uint64_t v10_5b48;
    uint64_t v10_6024;
    uint64_t v11_542c;
    uint64_t v20_54bc;
    uint64_t v20_56a4;
    uint64_t v20_5730;
    uint64_t v20_57d4;
    uint64_t v20_5c3c;
    uint64_t v20_5f94;
    uint64_t v22_58c0;
    uint64_t v22_5bb8;
    uint64_t v22_5e8c;
    uint64_t v23_52bc;
    uint64_t v24_5968;
    uint64_t v24_5cd0;
    uint64_t v24_5f20;
    uint64_t v26_5290;
    uint64_t v26_5c48;
    uint64_t v8_5164;
    uint64_t v8_51c8;
    uint64_t v8_5220;
    uint64_t v8_524c;
    uint64_t v8_529c;
    uint64_t v8_5354;
    uint64_t v8_53e4;
    uint64_t v8_545c;
    uint64_t v8_5494;
    uint64_t v8_5554;
    uint64_t v8_55a8;
    uint64_t v8_55b8;
    uint64_t v8_562c;
    uint64_t v8_5678;
    uint64_t v8_56d8;
    uint64_t v8_5814;
    uint64_t v8_584c;
    uint64_t v8_5878;
    uint64_t v8_58dc;
    uint64_t v8_590c;
    uint64_t v8_5948;
    uint64_t v8_59f0;
    uint64_t v8_5a38;
    uint64_t v8_5a68;
    uint64_t v8_5b08;
    uint64_t v8_5b34;
    uint64_t v8_5b8c;
    uint64_t v8_5c18;
    uint64_t v8_5c34;
    uint64_t v8_5c74;
    uint64_t v8_5c9c;
    uint64_t v8_5d3c;
    uint64_t v8_5d44;
    uint64_t v8_5d58;
    uint64_t v8_5de0;
    uint64_t v8_5e0c;
    uint64_t v8_5e1c;
    uint64_t v8_5e30;
    uint64_t v8_5ee0;
    uint64_t v8_5f44;
    uint64_t v8_5f98;
    uint64_t v8_6068;
    uint64_t v9_5328;
    uint64_t v9_538c;
    uint64_t v9_53e0;
    uint64_t v9_5420;
    uint64_t v9_54e4;
    uint64_t v9_550c;
    uint64_t v9_5534;
    uint64_t v9_5550;
    uint64_t v9_5588;
    uint64_t v9_55b4;
    uint64_t v9_560c;
    uint64_t v9_5658;
    uint64_t v9_5718;
    uint64_t v9_578c;
    uint64_t v9_58fc;
    uint64_t v9_597c;
    uint64_t v9_59e0;
    uint64_t v9_5a5c;
    uint64_t v9_5b28;
    uint64_t v9_5bc4;
    uint64_t v9_5be0;
    uint64_t v9_5bfc;
    uint64_t v9_5c70;
    uint64_t v9_5d14;
    uint64_t v9_5d30;
    uint64_t v9_5e20;
    uint64_t v9_5e9c;
    uint64_t v9_5f9c;
    uint64_t v9_6018;
L_100db33a8:;
    *(uint64_t *)(frame + 0x58) = a0;  /* 0x100db33d0 */
    *(uint64_t *)(frame + 0x6b0) = 0x101df2638;  /* 0x100db33e8 */
    *(uint64_t *)(frame + 0x6ac) = ((*(uint32_t *)(0x1020818e4)) == 0x0 ? 1 : 0);  /* 0x100db33f8 */
    *(uint64_t *)(frame + 0x6a0) = 0x101dd9c30;  /* 0x100db340c */
    *(uint64_t *)(frame + 0x69c) = 0xba9;  /* 0x100db3414 */
    *(uint64_t *)(frame + 0x690) = 0x101df2648;  /* 0x100db3420 */
    *(uint64_t *)(frame + 0x680) = 0x101dd9c30;  /* 0x100db3424 */
    *(uint64_t *)(frame + 0x67c) = 0xbab;  /* 0x100db342c */
    *(uint64_t *)(frame + 0x670) = 0x101df2658;  /* 0x100db3438 */
    *(uint64_t *)(frame + 0x660) = 0x101dd9c30;  /* 0x100db343c */
    *(uint64_t *)(frame + 0x65c) = 0xbad;  /* 0x100db3444 */
    *(uint64_t *)(frame + 0x650) = 0x101dd9c30;  /* 0x100db3448 */
    *(uint64_t *)(frame + 0x64c) = 0xbae;  /* 0x100db3450 */
    *(uint64_t *)(frame + 0x640) = 0x101df2668;  /* 0x100db345c */
    *(uint64_t *)(frame + 0x630) = 0x101df2678;  /* 0x100db3468 */
    *(uint64_t *)(frame + 0x620) = 0x101df2688;  /* 0x100db3474 */
    *(uint64_t *)(frame + 0x610) = 0x101df2698;  /* 0x100db3480 */
    *(uint64_t *)(frame + 0x600) = 0x101df26a8;  /* 0x100db348c */
    *(uint64_t *)(frame + 0x5f0) = 0x101df26b8;  /* 0x100db3498 */
    *(uint64_t *)(frame + 0x5e0) = 0x101df26c8;  /* 0x100db34a4 */
    *(uint64_t *)(frame + 0x5d0) = 0x101df26d8;  /* 0x100db34b0 */
    *(uint64_t *)(frame + 0x5c0) = 0x101df26e8;  /* 0x100db34bc */
    *(uint64_t *)(frame + 0x5b0) = 0x101df26f8;  /* 0x100db34c8 */
    *(uint64_t *)(frame + 0x5a0) = 0x101dd9c30;  /* 0x100db34cc */
    *(uint64_t *)(frame + 0x59c) = 0xbd9;  /* 0x100db34d4 */
    *(uint64_t *)(frame + 0x590) = 0x101df2708;  /* 0x100db34e0 */
    *(uint64_t *)(frame + 0x580) = 0x101df2718;  /* 0x100db34ec */
    *(uint64_t *)(frame + 0x570) = 0x101df2728;  /* 0x100db34f8 */
    *(uint64_t *)(frame + 0x560) = 0x101df2738;  /* 0x100db3504 */
    *(uint64_t *)(frame + 0x550) = 0x101dd9c30;  /* 0x100db3508 */
    *(uint64_t *)(frame + 0x54c) = 0xbd9;  /* 0x100db350c */
    *(uint64_t *)(frame + 0x540) = 0x101df2748;  /* 0x100db3518 */
    *(uint64_t *)(frame + 0x530) = 0x101dd9c30;  /* 0x100db351c */
    *(uint64_t *)(frame + 0x52c) = 0xbd9;  /* 0x100db3520 */
    *(uint64_t *)(frame + 0x520) = 0x101df2758;  /* 0x100db3534 */
    *(uint64_t *)(frame + 0x510) = 0x101df2768;  /* 0x100db3538 */
    *(uint64_t *)(frame + 0x500) = 0x101df2778;  /* 0x100db354c */
    *(uint64_t *)(frame + 0x4f0) = 0x101df2788;  /* 0x100db3550 */
    *(uint64_t *)(frame + 0x4e0) = 0x101df2798;  /* 0x100db3564 */
    *(uint64_t *)(frame + 0x4d0) = 0x101df27a8;  /* 0x100db3568 */
    *(uint64_t *)(frame + 0x4c0) = 0x101df27b8;  /* 0x100db3574 */
    *(uint64_t *)(frame + 0x4b0) = 0x101dd9c30;  /* 0x100db3578 */
    *(uint64_t *)(frame + 0x4ac) = 0xbca;  /* 0x100db3580 */
    *(uint64_t *)(frame + 0x4a0) = 0x101dd9c30;  /* 0x100db3584 */
    *(uint64_t *)(frame + 0x49c) = 0xbd9;  /* 0x100db3588 */
    *(uint64_t *)(frame + 0x490) = 0x101df27c8;  /* 0x100db3594 */
    *(uint64_t *)(frame + 0x480) = 0x101df27d8;  /* 0x100db35a0 */
    *(uint64_t *)(frame + 0x470) = 0x101df27e8;  /* 0x100db35ac */
    *(uint64_t *)(frame + 0x460) = 0x101df27f8;  /* 0x100db35b8 */
    *(uint64_t *)(frame + 0x450) = 0x101df2808;  /* 0x100db35c4 */
    *(uint64_t *)(frame + 0x440) = 0x101dd9c30;  /* 0x100db35c8 */
    *(uint64_t *)(frame + 0x43c) = 0xbd6;  /* 0x100db35d0 */
    *(uint64_t *)(frame + 0x430) = 0x101df2818;  /* 0x100db35dc */
    *(uint64_t *)(frame + 0x420) = 0x101dd9c30;  /* 0x100db35e0 */
    *(uint64_t *)(frame + 0x41c) = 0xbd3;  /* 0x100db35e8 */
    *(uint64_t *)(frame + 0x410) = 0x101df2828;  /* 0x100db35f4 */
    *(uint64_t *)(frame + 0x400) = 0x101dd9c30;  /* 0x100db35f8 */
    *(uint64_t *)(frame + 0x3fc) = 0xbd5;  /* 0x100db3600 */
    *(uint64_t *)(frame + 0x3f0) = 0x101dd9c30;  /* 0x100db3604 */
    *(uint64_t *)(frame + 0x3ec) = 0xbd6;  /* 0x100db3608 */
    *(uint64_t *)(frame + 0x3e0) = 0x101dd9c30;  /* 0x100db360c */
    *(uint64_t *)(frame + 0x3dc) = 0xbd9;  /* 0x100db3610 */
    *(uint64_t *)(frame + 0x3d0) = 0x101dd9c30;  /* 0x100db3614 */
    *(uint64_t *)(frame + 0x3cc) = 0xbd9;  /* 0x100db3618 */
    *(uint64_t *)(frame + 0x3c0) = 0x101df2838;  /* 0x100db3624 */
    *(uint64_t *)(frame + 0x3b0) = 0x101df2848;  /* 0x100db3630 */
    *(uint64_t *)(frame + 0x3a0) = 0x101dd9c30;  /* 0x100db3634 */
    *(uint64_t *)(frame + 0x39c) = 0xbdd;  /* 0x100db363c */
    *(uint64_t *)(frame + 0x390) = 0x101dd9c30;  /* 0x100db3640 */
    *(uint64_t *)(frame + 0x38c) = 0xc08;  /* 0x100db3648 */
    *(uint64_t *)(frame + 0x380) = 0x101df2858;  /* 0x100db3654 */
    *(uint64_t *)(frame + 0x370) = 0x101df2868;  /* 0x100db3660 */
    *(uint64_t *)(frame + 0x360) = 0x101dd9c30;  /* 0x100db3664 */
    *(uint64_t *)(frame + 0x35c) = 0xbe6;  /* 0x100db366c */
    *(uint64_t *)(frame + 0x350) = 0x101df2878;  /* 0x100db3678 */
    *(uint64_t *)(frame + 0x340) = 0x101dd9c30;  /* 0x100db367c */
    *(uint64_t *)(frame + 0x33c) = 0xbe3;  /* 0x100db3684 */
    *(uint64_t *)(frame + 0x330) = 0x101df2888;  /* 0x100db3690 */
    *(uint64_t *)(frame + 0x320) = 0x101dd9c30;  /* 0x100db3694 */
    *(uint64_t *)(frame + 0x31c) = 0xbe5;  /* 0x100db369c */
    *(uint64_t *)(frame + 0x310) = 0x101dd9c30;  /* 0x100db36a0 */
    *(uint64_t *)(frame + 0x30c) = 0xbe6;  /* 0x100db36a4 */
    *(uint64_t *)(frame + 0x300) = 0x101df2898;  /* 0x100db36b0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101df28a8;  /* 0x100db36bc */
    *(uint64_t *)(frame + 0x2e0) = 0x101dd9c30;  /* 0x100db36c0 */
    *(uint64_t *)(frame + 0x2dc) = 0xbe9;  /* 0x100db36c8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101dd9c30;  /* 0x100db36cc */
    *(uint64_t *)(frame + 0x2cc) = 0xbea;  /* 0x100db36d4 */
    *(uint64_t *)(frame + 0x2c0) = 0x101df28b8;  /* 0x100db36e0 */
    *(uint64_t *)(frame + 0x2b0) = 0x101df28c8;  /* 0x100db36ec */
    *(uint64_t *)(frame + 0x2a0) = 0x101df28d8;  /* 0x100db36f8 */
    *(uint64_t *)(frame + 0x290) = 0x101df28e8;  /* 0x100db3704 */
    *(uint64_t *)(frame + 0x280) = 0x101df28f8;  /* 0x100db3710 */
    *(uint64_t *)(frame + 0x270) = 0x101df2908;  /* 0x100db371c */
    *(uint64_t *)(frame + 0x260) = 0x101df2918;  /* 0x100db3728 */
    *(uint64_t *)(frame + 0x250) = 0x101df2928;  /* 0x100db3734 */
    *(uint64_t *)(frame + 0x240) = 0x101df2938;  /* 0x100db3740 */
    *(uint64_t *)(frame + 0x230) = 0x101df2948;  /* 0x100db374c */
    *(uint64_t *)(frame + 0x220) = 0x101dd9c30;  /* 0x100db3750 */
    *(uint64_t *)(frame + 0x21c) = 0xc07;  /* 0x100db3758 */
    *(uint64_t *)(frame + 0x210) = 0x101df2958;  /* 0x100db3764 */
    *(uint64_t *)(frame + 0x200) = 0x101df2968;  /* 0x100db3770 */
    *(uint64_t *)(frame + 0x1f0) = 0x101dd9c30;  /* 0x100db3774 */
    *(uint64_t *)(frame + 0x1ec) = 0xbf8;  /* 0x100db377c */
    *(uint64_t *)(frame + 0x1e0) = 0x101dd9c30;  /* 0x100db3780 */
    *(uint64_t *)(frame + 0x1dc) = 0xc07;  /* 0x100db378c */
    *(uint64_t *)(frame + 0x1d0) = 0x101df2978;  /* 0x100db3790 */
    *(uint64_t *)(frame + 0x1c0) = 0x101df2988;  /* 0x100db379c */
    *(uint64_t *)(frame + 0x1b0) = 0x101dd9c30;  /* 0x100db37a0 */
    *(uint64_t *)(frame + 0x1ac) = 0xbfc;  /* 0x100db37a8 */
    *(uint64_t *)(frame + 0x1a0) = 0x101dd9c30;  /* 0x100db37ac */
    *(uint64_t *)(frame + 0x19c) = 0xc07;  /* 0x100db37b0 */
    *(uint64_t *)(frame + 0x190) = 0x101df2998;  /* 0x100db37bc */
    *(uint64_t *)(frame + 0x180) = 0x101df29a8;  /* 0x100db37c8 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100db37cc */
    *(uint64_t *)(frame + 0x16c) = 0xc00;  /* 0x100db37d4 */
    *(uint64_t *)(frame + 0x160) = 0x101dd9c30;  /* 0x100db37d8 */
    *(uint64_t *)(frame + 0x15c) = 0xc07;  /* 0x100db37dc */
    *(uint64_t *)(frame + 0x150) = 0x101df29b8;  /* 0x100db37e8 */
    *(uint64_t *)(frame + 0x140) = 0x101dd9c30;  /* 0x100db37ec */
    *(uint64_t *)(frame + 0x13c) = 0xc07;  /* 0x100db37f0 */
    *(uint64_t *)(frame + 0x130) = 0x101df29c8;  /* 0x100db37fc */
    *(uint64_t *)(frame + 0x120) = 0x101dd9c30;  /* 0x100db3800 */
    *(uint64_t *)(frame + 0x11c) = 0xc07;  /* 0x100db3804 */
    *(uint64_t *)(frame + 0x110) = 0x101df29d8;  /* 0x100db3810 */
    *(uint64_t *)(frame + 0x100) = 0x101dd9c30;  /* 0x100db3814 */
    *(uint64_t *)(frame + 0xfc) = 0xc07;  /* 0x100db3818 */
    *(uint64_t *)(frame + 0xf0) = 0x101df29e8;  /* 0x100db3824 */
    *(uint64_t *)(frame + 0xe0) = 0x101df29f8;  /* 0x100db3830 */
    *(uint64_t *)(frame + 0xd0) = 0x101df2a08;  /* 0x100db383c */
    *(uint64_t *)(frame + 0xc0) = 0x101df2a18;  /* 0x100db3848 */
    *(uint64_t *)(frame + 0xb0) = 0x101dd9c30;  /* 0x100db384c */
    *(uint64_t *)(frame + 0xac) = 0xc0c;  /* 0x100db3854 */
    *(uint64_t *)(frame + 0xa0) = 0x101dd9c30;  /* 0x100db3858 */
    *(uint64_t *)(frame + 0x9c) = 0xc10;  /* 0x100db3860 */
    *(uint64_t *)(frame + 0x90) = 0x101df2a28;  /* 0x100db386c */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100db3870 */
    *(uint64_t *)(frame + 0x7c) = 0xc10;  /* 0x100db387c */
    *(uint64_t *)(frame + 0x70) = 0x101df2a38;  /* 0x100db3880 */
    *(uint64_t *)(frame + 0x60) = 0x101dd9c30;  /* 0x100db3884 */
    *(uint64_t *)(frame + 0x5c) = 0xc12;  /* 0x100db3890 */
    if (((*(uint32_t *)(0x1020818e4)) == 0x0 ) goto L_100db38fc;  /* 0x100db3898 */
    goto L_100db389c;  /* 0x100db3898 */
    *(uint64_t *)(0x1020818e4) = 0x1;  /* 0x100db38a0 */
    *(uint64_t *)(frame + 0x68c) = a0;  /* 0x100db38b8 */
    goto *(dispatch_101df2648[a0]);  /* table 101df2648, 64 entries; first: 0x100db38cc, 0x100db4fc0, 0x100db5fe4, 0x100db4ffc, 0x100db5bdc, 0x100db504c ... */  /* 0x100db38c8 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x100db38cc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100db38d0 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x100db38d0 */
    *(uint64_t *)(frame + 0x38) = frame + 0x0;  /* 0x100db38d4 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x100db38d8 */
    *(uint64_t *)(frame + 0x66c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) > 0x0 ? 1 : 0);  /* 0x100db38e8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) > 0x0 ) goto L_100db4ffc;  /* 0x100db38f8 */
    goto L_100db5fe4;  /* 0x100db38f8 */
    *(uint8_t *)(0x101dbda20) = 0x5b;  /* 0x100db391c */
    *(uint8_t *)(0x101dbda20 + 0x1) = (0x82 & ~ 0x69) | 0x69 ^ 0x82;  /* 0x100db393c */
    *(uint8_t *)(0x101dbda20 + 0x2) = 0x6f;  /* 0x100db3954 */
    *(uint8_t *)(0x101dbda20 + 0x3) = 0xeeeeee5d;  /* 0x100db3960 */
    *(uint8_t *)(0x101dbda20 + 0x4) = 0x20;  /* 0x100db3970 */
    *(uint8_t *)(0x101dbda20 + 0x5) = 0xffffffffffffffe7;  /* 0x100db3984 */
    *(uint8_t *)(0x101dbda20 + 0x6) = (0x64 & ~ 0x17) | 0x13;  /* 0x100db39a0 */
    *(uint8_t *)(0x101dbda20 + 0x7) = 0xa3;  /* 0x100db39bc */
    *(uint8_t *)(0x101dbda20 + 0x8) = 0x20;  /* 0x100db39cc */
    *(uint8_t *)(0x101dbda20 + 0x9) = 0x41;  /* 0x100db39dc */
    *(uint8_t *)(0x101dbda20 + 0xa) = 0x89 | (0x16 & ~ 0x99);  /* 0x100db39fc */
    *(uint8_t *)(0x101dbda20 + 0xb) = 0x11111170;  /* 0x100db3a08 */
    *(uint8_t *)(0x101dbda20 + 0xc) = 0x46;  /* 0x100db3a14 */
    *(uint8_t *)(0x101dbda20 + 0xd) = 0x6f;  /* 0x100db3a28 */
    *(uint8_t *)(0x101dbda20 + 0xe) = 0x63;  /* 0x100db3a38 */
    *(uint8_t *)(0x101dbda20 + 0xf) = 0x75;  /* 0x100db3a48 */
    *(uint8_t *)(0x101dbda20 + 0x10) = (0xb4 & ~ 0xc7) | 0x43;  /* 0x100db3a60 */
    *(uint8_t *)(0x101dbda20 + 0x11) = 0x65;  /* 0x100db3a70 */
    *(uint8_t *)(0x101dbda20 + 0x12) = 0x64;  /* 0x100db3a80 */
    *(uint8_t *)(0x101dbda20 + 0x13) = (0xaf & ~ 0x8f) | 0x0;  /* 0x100db3aa0 */
    *(uint8_t *)(0x101dbda20 + 0x14) = 0x65;  /* 0x100db3ab4 */
    *(uint8_t *)(0x101dbda20 + 0x15) = 0xffffff64;  /* 0x100db3ac0 */
    *(uint8_t *)(0x101dbda20 + 0x16) = 0xa;  /* 0x100db3ad4 */
    *(uint8_t *)(0x101dbda20 + 0x17) = 0x0;  /* 0x100db3ae4 */
    *(uint8_t *)(0x101dbd9e0) = 0xffffff5b;  /* 0x100db3b00 */
    *(uint8_t *)(0x101dbd9e0 + 0x1) = 0x6f;  /* 0x100db3b18 */
    *(uint8_t *)(0x101dbd9e0 + 0x2) = 0xe8;  /* 0x100db3b30 */
    *(uint8_t *)(0x101dbd9e0 + 0x3) = 0x5f;  /* 0x100db3b48 */
    *(uint8_t *)(0x101dbd9e0 + 0x4) = 0xffffff20;  /* 0x100db3b54 */
    *(uint8_t *)(0x101dbd9e0 + 0x5) = 0x25;  /* 0x100db3b64 */
    *(uint8_t *)(0x101dbd9e0 + 0x6) = 0x73;  /* 0x100db3b74 */
    *(uint8_t *)(0x101dbd9e0 + 0x7) = 0x7b;  /* 0x100db3b8c */
    *(uint8_t *)(0x101dbd9e0 + 0x8) = 0x20;  /* 0x100db3b98 */
    *(uint8_t *)(0x101dbd9e0 + 0x9) = 0x54;  /* 0x100db3ba8 */
    *(uint8_t *)(0x101dbd9e0 + 0xa) = (0x19 & ~ 0x7c) | 0x64;  /* 0x100db3bc8 */
    /* 0x100db3bd4: bfxil w11, w10, #0, #5 */
    *(uint8_t *)(0x101dbd9e0 + 0xb) = 0x98;  /* 0x100db3bd8 */
    *(uint8_t *)(0x101dbd9e0 + 0xc) = 0x74;  /* 0x100db3be8 */
    *(uint8_t *)(0x101dbd9e0 + 0xd) = 0x7e;  /* 0x100db3c00 */
    *(uint8_t *)(0x101dbd9e0 + 0xe) = 0x20;  /* 0x100db3c10 */
    *(uint8_t *)(0x101dbd9e0 + 0xf) = 0x25;  /* 0x100db3c20 */
    *(uint8_t *)(0x101dbd9e0 + 0x10) = 0x63;  /* 0x100db3c30 */
    *(uint8_t *)(0x101dbd9e0 + 0x11) = 0x20;  /* 0x100db3c44 */
    *(uint8_t *)(0x101dbd9e0 + 0x12) = 0x28;  /* 0x100db3c54 */
    *(uint8_t *)(0x101dbd9e0 + 0x13) = 0xa0 | (0x5b & ~ 0xf1);  /* 0x100db3c74 */
    *(uint8_t *)(0x101dbd9e0 + 0x14) = 0x2b;  /* 0x100db3c84 */
    *(uint8_t *)(0x101dbd9e0 + 0x15) = 0x2d;  /* 0x100db3ca0 */
    *(uint8_t *)(0x101dbd9e0 + 0x16) = (0xbe & ~ 0x8e) | 0x0;  /* 0x100db3cbc */
    *(uint8_t *)(0x101dbd9e0 + 0x17) = 0x38;  /* 0x100db3ccc */
    *(uint8_t *)(0x101dbd9e0 + 0x18) = 0x7e;  /* 0x100db3ce4 */
    *(uint8_t *)(0x101dbd9e0 + 0x19) = 0x29;  /* 0x100db3cf0 */
    *(uint8_t *)(0x101dbd9e0 + 0x1a) = 0xffffff0a;  /* 0x100db3cfc */
    *(uint8_t *)(0x101dbd9e0 + 0x1b) = (0xf2 & ~ 0xf2) | 0x0;  /* 0x100db3d18 */
    *(uint8_t *)(0x101dbd90e) = (0x68 & ~ 0x3d) | 0x15;  /* 0x100db3d48 */
    *(uint8_t *)(0x101dbd90e + 0x1) = (0xbe & ~ 0xce) | 0x40;  /* 0x100db3d5c */
    *(uint8_t *)(0x101dbd90e + 0x2) = 0x0;  /* 0x100db3d6c */
    *(uint8_t *)(0x101dbd880) = 0x5b;  /* 0x100db3d8c */
    *(uint8_t *)(0x101dbd880 + 0x1) = 0x55;  /* 0x100db3da4 */
    *(uint8_t *)(0x101dbd880 + 0x2) = 0x6f;  /* 0x100db3db0 */
    *(uint8_t *)(0x101dbd880 + 0x3) = 0xffffffffffffffff;  /* 0x100db3dc4 */
    *(uint8_t *)(0x101dbd880 + 0x4) = 0xa8;  /* 0x100db3ddc */
    *(uint8_t *)(0x101dbd880 + 0x5) = 0x25;  /* 0x100db3dec */
    *(uint8_t *)(0x101dbd880 + 0x6) = 0x8e & (0x75 | ~ 0x6);  /* 0x100db3e0c */
    *(uint8_t *)(0x101dbd880 + 0x7) = (0x15 & ~ 0x2f) | 0x2a;  /* 0x100db3e2c */
    *(uint8_t *)(0x101dbd880 + 0x8) = 0xdf;  /* 0x100db3e38 */
    *(uint8_t *)(0x101dbd880 + 0x9) = 0x4d;  /* 0x100db3e48 */
    *(uint8_t *)(0x101dbd880 + 0xa) = 0xf8 & (0x97 | ~ 0xf8);  /* 0x100db3e64 */
    *(uint8_t *)(0x101dbd880 + 0xb) = (0x89 & ~ 0xfc) | 0x74;  /* 0x100db3e80 */
    *(uint8_t *)(0x101dbd880 + 0xc) = 0x7f;  /* 0x100db3e98 */
    *(uint8_t *)(0x101dbd880 + 0xd) = 0x65;  /* 0x100db3ea8 */
    *(uint8_t *)(0x101dbd880 + 0xe) = 0x50;  /* 0x100db3eb4 */
    *(uint8_t *)(0x101dbd880 + 0xf) = (0x32 & ~ 0x5d) | 0x4d;  /* 0x100db3ed0 */
    *(uint8_t *)(0x101dbd880 + 0x10) = 0x73;  /* 0x100db3ee0 */
    *(uint8_t *)(0x101dbd880 + 0x11) = 0xec;  /* 0x100db3ef8 */
    *(uint8_t *)(0x101dbd880 + 0x12) = 0xddddddd1;  /* 0x100db3f14 */
    *(uint8_t *)(0x101dbd880 + 0x13) = 0x6f;  /* 0x100db3f28 */
    *(uint8_t *)(0x101dbd880 + 0x14) = 0x2e;  /* 0x100db3f38 */
    *(uint8_t *)(0x101dbd880 + 0x15) = 0x31;  /* 0x100db3f4c */
    *(uint8_t *)(0x101dbd880 + 0x16) = (0x15 & ~ 0xb2) | 0xa2 ^ 0xffffffc1;  /* 0x100db3f68 */
    *(uint8_t *)(0x101dbd880 + 0x17) = 0x2c;  /* 0x100db3f78 */
    *(uint8_t *)(0x101dbd880 + 0x18) = (0x37 & ~ 0xa7) | 0x80 ^ 0xb0;  /* 0x100db3f94 */
    /* 0x100db3fa4: bfxil w8, w9, #0, #5 */
    *(uint8_t *)(0x101dbd880 + 0x19) = 0x38;  /* 0x100db3fb0 */
    *(uint8_t *)(0x101dbd880 + 0x1a) = 0x2e;  /* 0x100db3fbc */
    *(uint8_t *)(0x101dbd880 + 0x1b) = 0x71;  /* 0x100db3fd0 */
    *(uint8_t *)(0x101dbd880 + 0x1c) = 0x66;  /* 0x100db3fdc */
    *(uint8_t *)(0x101dbd880 + 0x1d) = 0x2f;  /* 0x100db3ff4 */
    *(uint8_t *)(0x101dbd880 + 0x1e) = 0x20;  /* 0x100db4000 */
    *(uint8_t *)(0x101dbd880 + 0x1f) = 0xf7 & (0xb | ~ 0x23);  /* 0x100db401c */
    *(uint8_t *)(0x101dbd880 + 0x20) = 0x77;  /* 0x100db4034 */
    *(uint8_t *)(0x101dbd880 + 0x21) = 0x73;  /* 0x100db4044 */
    *(uint8_t *)(0x101dbd880 + 0x22) = 0x29;  /* 0x100db4054 */
    *(uint8_t *)(0x101dbd880 + 0x23) = 0xa;  /* 0x100db4064 */
    *(uint8_t *)(0x101dbd880 + 0x24) = 0x0;  /* 0x100db4074 */
    *(uint8_t *)(0x101dbd8e0) = 0xad & (0xf6 | ~ 0xad);  /* 0x100db40a0 */
    *(uint8_t *)(0x101dbd8e0 + 0x1) = (0xb2 & ~ 0xee) | 0x4c ^ 0x35;  /* 0x100db40c4 */
    *(uint8_t *)(0x101dbd8e0 + 0x2) = 0x6f;  /* 0x100db40d4 */
    *(uint8_t *)(0x101dbd8e0 + 0x3) = 0xb2 & (0xcd | ~ 0x90);  /* 0x100db40ec */
    *(uint8_t *)(0x101dbd8e0 + 0x4) = 0xffffff20;  /* 0x100db40f8 */
    *(uint8_t *)(0x101dbd8e0 + 0x5) = 0xfe & (0x1b | ~ 0x3e);  /* 0x100db4118 */
    *(uint8_t *)(0x101dbd8e0 + 0x6) = (0xc6 & ~ 0x8a) | 0x8 ^ 0x3f;  /* 0x100db4138 */
    *(uint8_t *)(0x101dbd8e0 + 0x7) = 0x7a;  /* 0x100db414c */
    *(uint8_t *)(0x101dbd8e0 + 0x8) = 0x20;  /* 0x100db415c */
    *(uint8_t *)(0x101dbd8e0 + 0x9) = (0xe5 | ~ 0x57) & 0x5f;  /* 0x100db4174 */
    *(uint8_t *)(0x101dbd8e0 + 0xa) = (0x9b & ~ 0xeb) | 0x60 ^ 0x1f;  /* 0x100db4190 */
    *(uint8_t *)(0x101dbd8e0 + 0xb) = 0x75;  /* 0x100db4198 */
    *(uint8_t *)(0x101dbd8e0 + 0xc) = 0x7b;  /* 0x100db41ac */
    *(uint8_t *)(0x101dbd8e0 + 0xd) = 0x65;  /* 0x100db41b8 */
    *(uint8_t *)(0x101dbd8e0 + 0xe) = 0x42;  /* 0x100db41c4 */
    *(uint8_t *)(0x101dbd8e0 + 0xf) = 0x75;  /* 0x100db41d4 */
    *(uint8_t *)(0x101dbd8e0 + 0x10) = 0x21;  /* 0x100db41f4 */
    *(uint8_t *)(0x101dbd8e0 + 0x11) = (0xa1 & ~ 0xd5) | 0x54;  /* 0x100db420c */
    *(uint8_t *)(0x101dbd8e0 + 0x12) = (0x97 & ~ 0x50) | 0x40 ^ 0xa8;  /* 0x100db4228 */
    *(uint8_t *)(0x101dbd8e0 + 0x13) = (0x38 & ~ 0x5d) | 0x45 ^ 0xb;  /* 0x100db4244 */
    *(uint8_t *)(0x101dbd8e0 + 0x14) = 0x28;  /* 0x100db4260 */
    *(uint8_t *)(0x101dbd8e0 + 0x15) = 0x25;  /* 0x100db426c */
    *(uint8_t *)(0x101dbd8e0 + 0x16) = 0x64;  /* 0x100db427c */
    *(uint8_t *)(0x101dbd8e0 + 0x17) = 0x20;  /* 0x100db4288 */
    *(uint8_t *)(0x101dbd8e0 + 0x18) = 0x25;  /* 0x100db4298 */
    *(uint8_t *)(0x101dbd8e0 + 0x19) = 0x80 | (0x5e & ~ 0xd2);  /* 0x100db42b0 */
    *(uint8_t *)(0x101dbd8e0 + 0x1a) = 0x20;  /* 0x100db42bc */
    *(uint8_t *)(0x101dbd8e0 + 0x1b) = 0x28;  /* 0x100db42cc */
    *(uint8_t *)(0x101dbd8e0 + 0x1c) = 0x25;  /* 0x100db42dc */
    *(uint8_t *)(0x101dbd8e0 + 0x1d) = 0x84;  /* 0x100db42f4 */
    *(uint8_t *)(0x101dbd8e0 + 0x1e) = (0xa6 & ~ 0x81) | 0x1 ^ 0xe;  /* 0x100db4314 */
    *(uint8_t *)(0x101dbd8e0 + 0x1f) = 0xa;  /* 0x100db4324 */
    *(uint8_t *)(0x101dbd8e0 + 0x20) = 0xed | (0x12 & ~ 0xed);  /* 0x100db4340 */
    *(uint8_t *)(0x101dbd820) = 0x5b;  /* 0x100db435c */
    *(uint8_t *)(0x101dbd820 + 0x1) = 0xfe & (0x13 | ~ 0x7a);  /* 0x100db437c */
    *(uint8_t *)(0x101dbd820 + 0x2) = 0x6f;  /* 0x100db4388 */
    *(uint8_t *)(0x101dbd820 + 0x3) = 0x5d;  /* 0x100db439c */
    *(uint8_t *)(0x101dbd820 + 0x4) = 0x20;  /* 0x100db43ac */
    *(uint8_t *)(0x101dbd820 + 0x5) = 0x25;  /* 0x100db43b8 */
    *(uint8_t *)(0x101dbd820 + 0x6) = (0x74 & ~ 0x7) | 0x3;  /* 0x100db43d4 */
    *(uint8_t *)(0x101dbd820 + 0x7) = 0x3a;  /* 0x100db43e4 */
    *(uint8_t *)(0x101dbd820 + 0x8) = 0x20;  /* 0x100db43f4 */
    *(uint8_t *)(0x101dbd820 + 0x9) = 0x4d;  /* 0x100db4404 */
    *(uint8_t *)(0x101dbd820 + 0xa) = (0x5f & ~ 0xff) | 0xa0 ^ 0xffffffcf;  /* 0x100db4424 */
    *(uint8_t *)(0x101dbd820 + 0xb) = (0x9b & ~ 0xee) | 0x64;  /* 0x100db4438 */
    *(uint8_t *)(0x101dbd820 + 0xc) = 0x7f;  /* 0x100db444c */
    *(uint8_t *)(0x101dbd820 + 0xd) = 0xffffffba;  /* 0x100db4468 */
    *(uint8_t *)(0x101dbd820 + 0xe) = (0x9d & ~ 0xec) | 0x60 ^ 0x21;  /* 0x100db448c */
    *(uint8_t *)(0x101dbd820 + 0xf) = 0x6f;  /* 0x100db4498 */
    *(uint8_t *)(0x101dbd820 + 0x10) = 0x73;  /* 0x100db44a8 */
    *(uint8_t *)(0x101dbd820 + 0x11) = 0x20;  /* 0x100db44b8 */
    *(uint8_t *)(0x101dbd820 + 0x12) = 0xffffff28;  /* 0x100db44c4 */
    *(uint8_t *)(0x101dbd820 + 0x13) = 0x2d;  /* 0x100db44d0 */
    *(uint8_t *)(0x101dbd820 + 0x14) = 0x46;  /* 0x100db44dc */
    *(uint8_t *)(0x101dbd820 + 0x15) = 0x4c;  /* 0x100db44f0 */
    *(uint8_t *)(0x101dbd820 + 0x16) = 0x57;  /* 0x100db4504 */
    *(uint8_t *)(0x101dbd820 + 0x17) = 0x7f;  /* 0x100db451c */
    *(uint8_t *)(0x101dbd820 + 0x18) = 0x4d;  /* 0x100db452c */
    /* 0x100db4538: bfxil w14, w10, #0, #7 */
    *(uint8_t *)(0x101dbd820 + 0x19) = 0xc1;  /* 0x100db453c */
    *(uint8_t *)(0x101dbd820 + 0x1a) = 0x7a;  /* 0x100db4554 */
    *(uint8_t *)(0x101dbd820 + 0x1b) = 0x6d;  /* 0x100db456c */
    *(uint8_t *)(0x101dbd820 + 0x1c) = 0x20;  /* 0x100db4578 */
    *(uint8_t *)(0x101dbd820 + 0x1d) = (0x9c & ~ 0xd5) | 0x41 ^ 0x64;  /* 0x100db4594 */
    *(uint8_t *)(0x101dbd820 + 0x1e) = 0x46;  /* 0x100db45a4 */
    *(uint8_t *)(0x101dbd820 + 0x1f) = 0x4c;  /* 0x100db45b0 */
    *(uint8_t *)(0x101dbd820 + 0x20) = 0x54;  /* 0x100db45bc */
    *(uint8_t *)(0x101dbd820 + 0x21) = 0x5f;  /* 0x100db45d0 */
    *(uint8_t *)(0x101dbd820 + 0x22) = 0x6f;  /* 0x100db45e8 */
    *(uint8_t *)(0x101dbd820 + 0x23) = 0x41;  /* 0x100db45f8 */
    *(uint8_t *)(0x101dbd820 + 0x24) = 0x5a;  /* 0x100db4610 */
    *(uint8_t *)(0x101dbd820 + 0x25) = (0xd8 & ~ 0xfd) | 0x25 ^ 0xc;  /* 0x100db4628 */
    *(uint8_t *)(0x101dbd820 + 0x26) = 0xa;  /* 0x100db4634 */
    *(uint8_t *)(0x101dbd820 + 0x27) = 0x0;  /* 0x100db4644 */
    *(uint8_t *)(0x101dbd7e5) = 0x50;  /* 0x100db4664 */
    *(uint8_t *)(0x101dbd7e5 + 0x1) = (0x6a & ~ 0xf) | 0x5;  /* 0x100db467c */
    *(uint8_t *)(0x101dbd7e5 + 0x2) = 0x6e;  /* 0x100db4688 */
    *(uint8_t *)(0x101dbd7e5 + 0x3) = 0xff & (0xbe | ~ 0xbe);  /* 0x100db46a4 */
    *(uint8_t *)(0x101dbd906) = 0x44;  /* 0x100db46c0 */
    *(uint8_t *)(0x101dbd906 + 0x1) = 0x6f;  /* 0x100db46d4 */
    *(uint8_t *)(0x101dbd906 + 0x2) = 0x77;  /* 0x100db46e4 */
    *(uint8_t *)(0x101dbd906 + 0x3) = 0x6e;  /* 0x100db46f0 */
    *(uint8_t *)(0x101dbd906 + 0x4) = 0x0;  /* 0x100db4704 */
    *(uint8_t *)(0x101dbd9a0) = (0xf2 & ~ 0xba) | 0x8 ^ 0x13;  /* 0x100db472c */
    *(uint8_t *)(0x101dbd9a0 + 0x1) = 0x66666669;  /* 0x100db4738 */
    *(uint8_t *)(0x101dbd9a0 + 0x2) = 0x6f;  /* 0x100db474c */
    *(uint8_t *)(0x101dbd9a0 + 0x3) = 0x5d;  /* 0x100db4758 */
    *(uint8_t *)(0x101dbd9a0 + 0x4) = 0x38;  /* 0x100db476c */
    *(uint8_t *)(0x101dbd9a0 + 0x5) = 0xeeeeee25;  /* 0x100db4778 */
    *(uint8_t *)(0x101dbd9a0 + 0x6) = 0x73;  /* 0x100db4788 */
    /* 0x100db4794: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101dbd9a0 + 0x7) = 0x3d;  /* 0x100db4798 */
    *(uint8_t *)(0x101dbd9a0 + 0x8) = 0xcf | (0x30 & ~ 0xef);  /* 0x100db47b4 */
    *(uint8_t *)(0x101dbd9a0 + 0x9) = 0x4b;  /* 0x100db47c0 */
    *(uint8_t *)(0x101dbd9a0 + 0xa) = (0x5d & ~ 0x26) | 0x22 ^ 0x1e;  /* 0x100db47e0 */
    *(uint8_t *)(0x101dbd9a0 + 0xb) = (0xc9 & ~ 0x9b) | 0x12 ^ 0x2b;  /* 0x100db4800 */
    *(uint8_t *)(0x101dbd9a0 + 0xc) = (0xe4 & ~ 0x33) | 0x13 ^ 0xfffffff7;  /* 0x100db4818 */
    *(uint8_t *)(0x101dbd9a0 + 0xd) = (0x20 & ~ 0x2) | 0x2;  /* 0x100db4830 */
    *(uint8_t *)(0x101dbd9a0 + 0xe) = 0x25;  /* 0x100db483c */
    *(uint8_t *)(0x101dbd9a0 + 0xf) = 0x7f;  /* 0x100db4850 */
    *(uint8_t *)(0x101dbd9a0 + 0x10) = (0x4b & ~ 0xac) | 0xa4 ^ 0xc5;  /* 0x100db4874 */
    *(uint8_t *)(0x101dbd9a0 + 0x11) = 0xcf;  /* 0x100db488c */
    *(uint8_t *)(0x101dbd9a0 + 0x12) = (0xd4 & ~ 0xf1) | 0x21;  /* 0x100db48a4 */
    *(uint8_t *)(0x101dbd9a0 + 0x13) = (0x17 & ~ 0x64) | 0x60;  /* 0x100db48bc */
    *(uint8_t *)(0x101dbd9a0 + 0x14) = 0x6a;  /* 0x100db48d0 */
    *(uint8_t *)(0x101dbd9a0 + 0x15) = 0x0;  /* 0x100db48e0 */
    *(uint8_t *)(0x101dbd7db) = (0x79 & ~ 0x58) | 0x0 ^ 0x6c;  /* 0x100db4910 */
    *(uint8_t *)(0x101dbd7db + 0x1) = 0x6f;  /* 0x100db4924 */
    *(uint8_t *)(0x101dbd7db + 0x2) = (0xa5 & ~ 0x9d) | 0x18 ^ 0x4d;  /* 0x100db4944 */
    *(uint8_t *)(0x101dbd7db + 0x3) = 0x73;  /* 0x100db4954 */
    *(uint8_t *)(0x101dbd7db + 0x4) = 0x65;  /* 0x100db4960 */
    *(uint8_t *)(0x101dbd7db + 0x5) = 0x0;  /* 0x100db496c */
    *(uint8_t *)(0x101dbd7c9) = 0x55;  /* 0x100db4990 */
    *(uint8_t *)(0x101dbd7c9 + 0x1) = (0x84 & ~ 0xe6) | 0x62 ^ 0xd;  /* 0x100db49b4 */
    *(uint8_t *)(0x101dbd7c9 + 0x2) = 0x75;  /* 0x100db49c4 */
    *(uint8_t *)(0x101dbd7c9 + 0x3) = (0x90 & ~ 0x4) | 0x4 ^ 0xfffffff7;  /* 0x100db49e4 */
    *(uint8_t *)(0x101dbd7c9 + 0x4) = 0x7f;  /* 0x100db49fc */
    *(uint8_t *)(0x101dbd7c9 + 0x5) = 0x53;  /* 0x100db4a08 */
    *(uint8_t *)(0x101dbd7c9 + 0x6) = 0x63;  /* 0x100db4a14 */
    *(uint8_t *)(0x101dbd7c9 + 0x7) = 0x72;  /* 0x100db4a20 */
    *(uint8_t *)(0x101dbd7c9 + 0x8) = (0x62 | ~ 0xf8) & 0xfd;  /* 0x100db4a34 */
    *(uint8_t *)(0x101dbd7c9 + 0x9) = 0xffffff65;  /* 0x100db4a40 */
    *(uint8_t *)(0x101dbd7c9 + 0xa) = 0xffffff6e;  /* 0x100db4a4c */
    *(uint8_t *)(0x101dbd7c9 + 0xb) = 0xffffff00;  /* 0x100db4a58 */
    *(uint8_t *)(0x101dbd950) = (0x42 & ~ 0xdd) | 0x9d ^ 0xc4;  /* 0x100db4a84 */
    *(uint8_t *)(0x101dbd950 + 0x1) = (0x6b & ~ 0x8c) | 0x84 ^ 0x8e;  /* 0x100db4aa8 */
    *(uint8_t *)(0x101dbd950 + 0x2) = 0x6f;  /* 0x100db4ab4 */
    *(uint8_t *)(0x101dbd950 + 0x3) = 0x5d;  /* 0x100db4ac0 */
    *(uint8_t *)(0x101dbd950 + 0x4) = 0x20;  /* 0x100db4acc */
    *(uint8_t *)(0x101dbd950 + 0x5) = 0x27;  /* 0x100db4ae0 */
    *(uint8_t *)(0x101dbd950 + 0x6) = 0xffffff73;  /* 0x100db4aec */
    *(uint8_t *)(0x101dbd950 + 0x7) = 0x3a;  /* 0x100db4af8 */
    *(uint8_t *)(0x101dbd950 + 0x8) = 0x7e;  /* 0x100db4b0c */
    *(uint8_t *)(0x101dbd950 + 0x9) = (0xa9 & ~ 0xe4) | 0x44;  /* 0x100db4b24 */
    *(uint8_t *)(0x101dbd950 + 0xa) = 0x6f;  /* 0x100db4b34 */
    *(uint8_t *)(0x101dbd950 + 0xb) = 0x8a | (0x30 & ~ 0xba);  /* 0x100db4b4c */
    *(uint8_t *)(0x101dbd950 + 0xc) = 0x73;  /* 0x100db4b5c */
    *(uint8_t *)(0x101dbd950 + 0xd) = 0x65;  /* 0x100db4b6c */
    *(uint8_t *)(0x101dbd950 + 0xe) = 0x57;  /* 0x100db4b7c */
    *(uint8_t *)(0x101dbd950 + 0xf) = 0xcccccc68;  /* 0x100db4b88 */
    *(uint8_t *)(0x101dbd950 + 0x10) = 0xea;  /* 0x100db4ba8 */
    *(uint8_t *)(0x101dbd950 + 0x11) = 0x0 | (0x9a & ~ 0x0);  /* 0x100db4bc8 */
    *(uint8_t *)(0x101dbd950 + 0x12) = 0x6c;  /* 0x100db4bd8 */
    *(uint8_t *)(0x101dbd950 + 0x13) = 0x20;  /* 0x100db4be8 */
    *(uint8_t *)(0x101dbd950 + 0x14) = 0xdddddd28;  /* 0x100db4bf4 */
    *(uint8_t *)(0x101dbd950 + 0x15) = 0x25;  /* 0x100db4c00 */
    *(uint8_t *)(0x101dbd950 + 0x16) = 0x2e;  /* 0x100db4c0c */
    *(uint8_t *)(0x101dbd950 + 0x17) = 0x44444433;  /* 0x100db4c18 */
    *(uint8_t *)(0x101dbd950 + 0x18) = 0x66;  /* 0x100db4c24 */
    *(uint8_t *)(0x101dbd950 + 0x19) = 0x2c;  /* 0x100db4c34 */
    *(uint8_t *)(0x101dbd950 + 0x1a) = 0xff & (0x17 | ~ 0x37);  /* 0x100db4c4c */
    *(uint8_t *)(0x101dbd950 + 0x1b) = 0x25;  /* 0x100db4c58 */
    *(uint8_t *)(0x101dbd950 + 0x1c) = (0xea & ~ 0xc4) | 0x4;  /* 0x100db4c70 */
    *(uint8_t *)(0x101dbd950 + 0x1d) = 0x33;  /* 0x100db4c80 */
    *(uint8_t *)(0x101dbd950 + 0x1e) = 0x66;  /* 0x100db4c90 */
    *(uint8_t *)(0x101dbd950 + 0x1f) = 0xffffff29;  /* 0x100db4c9c */
    *(uint8_t *)(0x101dbd950 + 0x20) = (0x91 & ~ 0xb1) | 0x20;  /* 0x100db4cb8 */
    *(uint8_t *)(0x101dbd950 + 0x21) = 0xdf & (0xb4 | ~ 0x9c);  /* 0x100db4cd0 */
    *(uint8_t *)(0x101dbd950 + 0x22) = 0x25;  /* 0x100db4ce0 */
    *(uint8_t *)(0x101dbd950 + 0x23) = 0x73;  /* 0x100db4cf4 */
    *(uint8_t *)(0x101dbd950 + 0x24) = 0x29;  /* 0x100db4d04 */
    *(uint8_t *)(0x101dbd950 + 0x25) = (0x6d & ~ 0x67) | 0x2;  /* 0x100db4d20 */
    *(uint8_t *)(0x101dbd950 + 0x26) = (0xa3 & ~ 0xa3) | 0x0;  /* 0x100db4d3c */
    *(uint8_t *)(0x101dbd79f) = (0x89 & ~ 0xd9) | 0x50;  /* 0x100db4d68 */
    *(uint8_t *)(0x101dbd79f + 0x1) = (0x3c & ~ 0x4e) | 0x42;  /* 0x100db4d84 */
    *(uint8_t *)(0x101dbd79f + 0x2) = 0x6f;  /* 0x100db4d98 */
    *(uint8_t *)(0x101dbd79f + 0x3) = 0x63;  /* 0x100db4dac */
    *(uint8_t *)(0x101dbd79f + 0x4) = (0x2c & ~ 0x49) | 0x41;  /* 0x100db4dbc */
    *(uint8_t *)(0x101dbd79f + 0x5) = 0x73;  /* 0x100db4dcc */
    *(uint8_t *)(0x101dbd79f + 0x6) = 0x73;  /* 0x100db4dd8 */
    *(uint8_t *)(0x101dbd79f + 0x7) = (0x50 & ~ 0xb8) | 0xa8 ^ 0x8d;  /* 0x100db4dfc */
    *(uint8_t *)(0x101dbd79f + 0x8) = 0x97;  /* 0x100db4e14 */
    *(uint8_t *)(0x101dbd79f + 0x9) = 0xf1;  /* 0x100db4e2c */
    *(uint8_t *)(0x101dbd7b3) = 0x52;  /* 0x100db4e4c */
    *(uint8_t *)(0x101dbd7b3 + 0x1) = 0xe4;  /* 0x100db4e64 */
    *(uint8_t *)(0x101dbd7b3 + 0x2) = 0x6d;  /* 0x100db4e78 */
    *(uint8_t *)(0x101dbd7b3 + 0x3) = 0x61;  /* 0x100db4e84 */
    *(uint8_t *)(0x101dbd7b3 + 0x4) = (0xd7 | ~ 0x41) & 0x69;  /* 0x100db4e9c */
    *(uint8_t *)(0x101dbd7b3 + 0x5) = 0x6e;  /* 0x100db4eb0 */
    *(uint8_t *)(0x101dbd7b3 + 0x6) = 0x69;  /* 0x100db4ec0 */
    *(uint8_t *)(0x101dbd7b3 + 0x7) = 0x6e;  /* 0x100db4ecc */
    *(uint8_t *)(0x101dbd7b3 + 0x8) = 0x77;  /* 0x100db4ef0 */
    *(uint8_t *)(0x101dbd7b3 + 0x9) = (0x17 & ~ 0x17) | 0x0;  /* 0x100db4f08 */
    *(uint8_t *)(0x101dbd78d) = (0x9d & ~ 0xa7) | 0x22 ^ 0x6f;  /* 0x100db4f20 */
    /* 0x100db4f34: bfxil w12, w13, #0, #7 */
    *(uint8_t *)(0x101dbd78d + 0x1) = 0x11;  /* 0x100db4f38 */
    *(uint8_t *)(0x101dbd78d + 0x2) = (0x93 & ~ 0xf8) | 0x68;  /* 0x100db4f44 */
    *(uint8_t *)(0x101dbd78d + 0x3) = 0x6e;  /* 0x100db4f54 */
    *(uint8_t *)(0x101dbd78d + 0x4) = 0xffffff6f;  /* 0x100db4f60 */
    *(uint8_t *)(0x101dbd78d + 0x5) = 0x77;  /* 0x100db4f6c */
    *(uint8_t *)(0x101dbd78d + 0x6) = 0x6e;  /* 0x100db4f78 */
    *(uint8_t *)(0x101dbd78d + 0x7) = 0x0;  /* 0x100db4f84 */
    *(uint64_t *)(0x1020818e4) = 0x1;  /* 0x100db4f94 */
    *(uint64_t *)(frame + 0x68c) = a0;  /* 0x100db4fac */
    goto *(dispatch_101df2648[a0]);  /* table 101df2648, 64 entries; first: 0x100db38cc, 0x100db4fc0, 0x100db5fe4, 0x100db4ffc, 0x100db5bdc, 0x100db504c ... */  /* 0x100db4fbc */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x29f0)) == 0x1 ? 1 : 0);  /* 0x100db4fcc */
    *(uint64_t *)((frame + 0x0) - 0x20) = 0;  /* 0x100db4fd0 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = 0;  /* 0x100db4fd0 */
    *(uint64_t *)(frame + 0x38) = (frame + 0x0) - 0x20;  /* 0x100db4fd4 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = 0;  /* 0x100db4fd8 */
    *(uint64_t *)(frame + 0x66c) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) > 0x0 ? 1 : 0);  /* 0x100db4fe8 */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) > 0x0 ) goto L_100db4ffc;  /* 0x100db4ff8 */
    goto L_100db5fe4;  /* 0x100db4ff8 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x100db5008 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x100db5008 */
    *(uint64_t *)(frame + 0x2c) = 0;  /* 0x100db500c */
    *(uint64_t *)(frame + 0x30) = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xfc;  /* 0x100db5014 */
    *(uint64_t *)(frame + 0x63c) = ((*(uint32_t *)(0x0)) < 0x4 ? 1 : 0);  /* 0x100db5030 */
    *(uint64_t *)(frame + 0x20) = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xe0;  /* 0x100db5040 */
    if (((*(uint32_t *)(0x0)) < 0x4 ) goto L_100db504c;  /* 0x100db5048 */
    goto L_100db5bdc;  /* 0x100db5048 */
    *(uint64_t *)(frame + 0x5fc) = ((*(uint32_t *)(0x0)) < 0x2 ? 1 : 0);  /* 0x100db5054 */
    if (((*(uint32_t *)(0x0)) < 0x2 ) goto L_100db5160;  /* 0x100db5064 */
    goto L_100db5068;  /* 0x100db5064 */
    *(uint64_t *)(frame + 0x5ec) = ((*(uint32_t *)(0x0)) < 0x3 ? 1 : 0);  /* 0x100db5070 */
    if (((*(uint32_t *)(0x0)) < 0x3 ) goto L_100db522c;  /* 0x100db5080 */
    goto L_100db5084;  /* 0x100db5080 */
    *(uint64_t *)(frame + 0x58c) = ((*(uint32_t *)(0x0 + 0xc)) > 0x4 ? 1 : 0);  /* 0x100db5090 */
    if (((*(uint32_t *)(0x0 + 0xc)) > 0x4 ) goto L_100db52b4;  /* 0x100db50a0 */
    goto L_100db50a4;  /* 0x100db50a0 */
    *(uint64_t *)(frame + 0x57c) = a0;  /* 0x100db50b0 */
    goto *(dispatch_101df2718[a0]);  /* table 101df2718, 64 entries; first: 0x100db5118, 0x100db50c4, 0x100db50f0, 0x100db5fc4, 0x100db5118, 0x100db5fc4 ... */  /* 0x100db50c0 */
    *(uint64_t *)(frame + 0x56c) = ((0x1 << (*(uint32_t *)(0x0 + 0xc))) != 0x0 ? 1 : 0) | (*(uint32_t *)(frame + 0x44)) & 0x1;  /* 0x100db50d8 */
    goto *(dispatch_101df2728[((0x1 << (*(uint32_t *)(0x0 + 0xc))) != 0x0 ? 1 : 0) | (*(uint32_t *)(frame + 0x44)) & 0x1]);  /* table 101df2728, 64 entries; first: 0x100db50f0, 0x100db5fc4, 0x100db5118, 0x100db5fc4, 0x100db5258, 0x100db5fc4 ... */  /* 0x100db50ec */
    *(uint64_t *)(frame + 0x55c) = ((*(uint32_t *)(0x0 + 0x14)) == 0x1 ? 1 : 0) & (*(uint32_t *)(frame + 0x4c));  /* 0x100db5104 */
    goto *(dispatch_101df2738[((*(uint32_t *)(0x0 + 0x14)) == 0x1 ? 1 : 0) & (*(uint32_t *)(frame + 0x4c))]);  /* table 101df2738, 64 entries; first: 0x100db5118, 0x100db5fc4, 0x100db5258, 0x100db5fc4, 0x100db5e18, 0x100db5c94 ... */  /* 0x100db5114 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xe0 + *(uint32_t *)(0x0 + 0xc)) = *(uint8_t *)(0x0 + 0x10);  /* 0x100db5120 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xf0) = *(uint32_t *)(0x0 + 0x14);  /* 0x100db5128 */
    *(uint64_t *)(frame + 0x3bc) = (0x1 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db514c */
    if ((0x1 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5bb0;  /* 0x100db515c */
    goto L_100db5b54;  /* 0x100db515c */
    uint64_t v8_5164 = ((dispatch_table_101df2838[(0x1 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0)]) == 0x1 ? 1 : 0);  /* 0x100db5164 */
    *(uint64_t *)(frame + 0x5dc) = v8_5164;  /* 0x100db5168 */
    goto *(dispatch_101df26c8[v8_5164]);  /* table 101df26c8, 64 entries; first: 0x100db60e0, 0x100db517c, 0x100db5194, 0x100db5e18, 0x100db51e8, 0x100db51b0 ... */  /* 0x100db5178 */
    *(uint64_t *)(frame + 0x5cc) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xab);  /* 0x100db5180 */
    goto *(dispatch_101df26d8[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xab)]);  /* table 101df26d8, 64 entries; first: 0x100db5194, 0x100db5e18, 0x100db51e8, 0x100db51b0, 0x100db51e8, 0x100db5fc4 ... */  /* 0x100db5190 */
    *(uint64_t *)(frame + 0x5bc) = a0;  /* 0x100db519c */
    goto *(dispatch_101df26e8[a0]);  /* table 101df26e8, 64 entries; first: 0x100db51e8, 0x100db51b0, 0x100db51e8, 0x100db5fc4, 0x100db50a4, 0x100db52b4 ... */  /* 0x100db51ac */
    uint64_t v8_51c8 = ((0x1 << (*(uint32_t *)(0x0 + 0xc))) | 0x0 != (*(uint32_t *)(0x0 + 0xc)) ? 1 : 0) | (*(uint32_t *)(frame + 0x44)) | 0 | (*(uint8_t *)(0x0 + 0x10));  /* 0x100db51c8 */
    *(uint64_t *)(frame + 0x5ac) = v8_51c8 & (*(uint32_t *)(0x0 + 0xc));  /* 0x100db51d0 */
    goto *(dispatch_101df26f8[v8_51c8 & (*(uint32_t *)(0x0 + 0xc))]);  /* table 101df26f8, 64 entries; first: 0x100db51e8, 0x100db5fc4, 0x100db50a4, 0x100db52b4, 0x100db5118, 0x100db50c4 ... */  /* 0x100db51e4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xd8) = *(uint32_t *)(0x0 + 0xc);  /* 0x100db51e8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xf0) = *(uint32_t *)(0x0 + 0x14);  /* 0x100db51f0 */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)(0x0 + 0xc);  /* 0x100db51f8 */
    *(uint64_t *)(frame + 0x3bc) = ((*(uint32_t *)(0x0 + 0xc) + 0x1) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5218 */
    uint64_t v8_5220 = dispatch_table_101df2838[((*(uint32_t *)(0x0 + 0xc) + 0x1) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0)];  /* 0x100db5220 */
    goto *(v8_5220);  /* unresolved indirect jump */  /* 0x100db5228 */
    *(uint64_t *)(frame + 0x53c) = a0 & (*(uint32_t *)(0x0 + 0xc)) | ((0x1 << (*(uint32_t *)(0x0 + 0xc))) | 0x0 != (*(uint32_t *)(0x0 + 0xc)) ? 1 : 0);  /* 0x100db5244 */
    uint64_t v8_524c = dispatch_table_101df2748[a0 & (*(uint32_t *)(0x0 + 0xc)) | ((0x1 << (*(uint32_t *)(0x0 + 0xc))) | 0x0 != (*(uint32_t *)(0x0 + 0xc)) ? 1 : 0)];  /* 0x100db524c */
    goto *(v8_524c);  /* unresolved indirect jump */  /* 0x100db5254 */
    /* 0x100db5260: fadd s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xec) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xe8);  /* 0x100db5264 */
    /* 0x100db526c: fadd s0, s0, s2 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xe8) = *(uint32_t *)(0x0 + 0x10);  /* 0x100db5270 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xf0) = *(uint32_t *)(0x0 + 0x14);  /* 0x100db5278 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(0x0 + 0x10);  /* 0x100db5280 */
    uint64_t v26_5290 = (0x1 ^ (*(uint32_t *)(0x0 + 0xc))) + (0x1 & (*(uint32_t *)(0x0 + 0xc))) ^ (*(uint32_t *)(0x0 + 0x10)) + (0x1 ^ (*(uint32_t *)(0x0 + 0xc))) + (0x1 & (*(uint32_t *)(0x0 + 0xc))) & (*(uint32_t *)(0x0 + 0x10));  /* 0x100db5290 */
    uint64_t v8_529c = ((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db529c */
    *(uint64_t *)(frame + 0x3bc) = v8_529c;  /* 0x100db52a0 */
    goto *(dispatch_101df2838[v8_529c]);  /* table 101df2838, 64 entries; first: 0x100db5b54, 0x100db5bb0, 0x100db5b54, 0x100db5fe4, 0x100db5998, 0x100db5800 ... */  /* 0x100db52b0 */
    uint64_t t_52b4 = sub_101862450(0x10, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db52b4 */
L_100db52b8:;
    uint64_t v23_52bc = ((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) < (0x1 << (*(uint32_t *)(0x0 + 0xc))) | 0x0 ? 0x64 : 0x11);  /* 0x100db52bc */
    uint64_t v10_52d4 = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4)) < (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db52d4 */
    *(uint64_t *)(frame + 0x2bc) = v10_52d4;  /* 0x100db52d8 */
    goto *(dispatch_101df28b8[v10_52d4]);  /* table 101df28b8, 64 entries; first: 0x100db52ec, 0x100db53a4, 0x100db5308, 0x100db5454, 0x100db5324, 0x100db55b0 ... */  /* 0x100db52e8 */
    uint64_t v10_52f0 = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4)) < (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db52f0 */
    *(uint64_t *)(frame + 0x2ac) = v10_52f0;  /* 0x100db52f4 */
    goto *(dispatch_101df28c8[v10_52f0]);  /* table 101df28c8, 64 entries; first: 0x100db5308, 0x100db5454, 0x100db5324, 0x100db55b0, 0x100db5730, 0x100db5340 ... */  /* 0x100db5304 */
    uint64_t v10_530c = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4)) < (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db530c */
    *(uint64_t *)(frame + 0x29c) = v10_530c;  /* 0x100db5310 */
    goto *(dispatch_101df28d8[v10_530c]);  /* table 101df28d8, 64 entries; first: 0x100db5324, 0x100db55b0, 0x100db5730, 0x100db5340, 0x100db53c0, 0x100db54e0 ... */  /* 0x100db5320 */
    uint64_t v9_5328 = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4)) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db5328 */
    *(uint64_t *)(frame + 0x28c) = v9_5328;  /* 0x100db532c */
    goto *(dispatch_101df28e8[v9_5328]);  /* table 101df28e8, 64 entries; first: 0x100db5730, 0x100db5340, 0x100db53c0, 0x100db54e0, 0x100db53dc, 0x100db5624 ... */  /* 0x100db533c */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)((*(uint64_t *)(v26_5290 + 0x6a0)) + 0x27f4)) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db534c */
    uint64_t v8_5354 = dispatch_table_101df29d8[((*(uint32_t *)((*(uint64_t *)(v26_5290 + 0x6a0)) + 0x27f4)) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0)];  /* 0x100db5354 */
    goto *(v8_5354);  /* unresolved indirect jump */  /* 0x100db535c */
    *(uint64_t *)((frame + 0x0) - 0x20 + -0x10) = v23_52bc;  /* 0x100db5364 */
    *(uint64_t *)((frame + 0x0) - 0x20 + -0x8) = *(uint8_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db5364 */
    uint64_t t_5370 = sub_100d7ccb8(*(uint32_t *)(0x0 + 0x10) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db5370 */
    uint64_t v9_538c = ((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) + (*(uint32_t *)(0x0 + 0x10)) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db538c */
    *(uint64_t *)(frame + 0xfc) = v9_538c;  /* 0x100db5390 */
    goto *(dispatch_101df29e8[v9_538c]);  /* table 101df29e8, 64 entries; first: 0x100db59cc, 0x100db5754, 0x100db6008, 0x100db59ec, 0x100db5a08, 0x100db5a24 ... */  /* 0x100db53a0 */
    *(uint64_t *)(frame + 0x28c) = (dispatch_table_101df29e8[v9_538c] < (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db53ac */
    if ((dispatch_table_101df29e8[v9_538c] < (*(uint32_t *)(0x0 + 0x10)) ) goto L_100db54e0;  /* 0x100db53bc */
    goto L_100db53c0;  /* 0x100db53bc */
    *(uint64_t *)(frame + 0x27c) = (dispatch_table_101df29e8[v9_538c] < (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db53c8 */
    if ((dispatch_table_101df29e8[v9_538c] < (*(uint32_t *)(0x0 + 0x10)) ) goto L_100db5624;  /* 0x100db53d8 */
    goto L_100db53dc;  /* 0x100db53d8 */
    uint64_t v9_53e0 = (*(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) + 0x27f4)) ^ (*(uint32_t *)(0x0 + 0x10));  /* 0x100db53e0 */
    uint64_t v8_53e4 = (*(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) + 0x27f4)) | (*(uint32_t *)(0x0 + 0x10));  /* 0x100db53e4 */
    *(uint64_t *)(frame + 0x1dc) = (v8_53e4 == v9_53e0 ? 1 : 0);  /* 0x100db53f0 */
    if ((v8_53e4 == v9_53e0 ) goto L_100db5730;  /* 0x100db5400 */
    goto L_100db5404;  /* 0x100db5400 */
    uint64_t v9_5420 = ((*(uint8_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10)) != (*(uint32_t *)(0x0 + 0x10)) ? *(uint32_t *)(0x0 + 0x10) + 0x101dbd000 : *(uint32_t *)(0x0 + 0x10) + 0x101dbd000);  /* 0x100db5420 */
    uint64_t v11_542c = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x14)) > (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db542c */
    *(uint64_t *)(frame + 0x1cc) = v11_542c;  /* 0x100db5430 */
    goto *(dispatch_101df2988[v11_542c]);  /* table 101df2988, 64 entries; first: 0x100db5444, 0x100db5680, 0x100db5644, 0x100db5730, 0x100db5670, 0x100db5758 ... */  /* 0x100db5440 */
    uint64_t v10_544c = *(uint64_t *)((*(uint32_t *)(0x0 + 0x10) + 0x101933000) + *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x14));  /* 0x100db544c */
    goto L_100db5688;  /* 0x100db5450 */
L_100db5454:;
    uint64_t v8_545c = ((*(uint32_t *)((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc)) + 0x27f4)) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db545c */
    *(uint64_t *)(frame + 0x15c) = v8_545c;  /* 0x100db5460 */
    goto *(dispatch_101df29b8[v8_545c]);  /* table 101df29b8, 64 entries; first: 0x100db5474, 0x100db5730, 0x100db55d8, 0x100db5730, 0x100db5360, 0x100db5730 ... */  /* 0x100db5470 */
    uint64_t t_5478 = sub_100de31c4(*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc), 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db5478 */
    uint64_t v8_5494 = ((*(uint8_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10)) != (*(uint32_t *)(0x0 + 0x10)) ? *(uint32_t *)(0x0 + 0x10) + 0x101dbd000 : *(uint32_t *)(0x0 + 0x10) + 0x101dbd000);  /* 0x100db5494 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = t_5478;  /* 0x100db549c */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = v8_5494;  /* 0x100db549c */
    uint64_t t_54ac = sub_100d7ccb8(*(uint32_t *)(0x0 + 0x10) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db54ac */
    uint64_t v20_54bc = (*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) + (*(uint32_t *)(0x0 + 0x10)) + (*(uint32_t *)(0x0 + 0x10));  /* 0x100db54bc */
    *(uint64_t *)(frame + 0xfc) = (v20_54bc < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db54cc */
    if ((v20_54bc < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5754;  /* 0x100db54dc */
    goto L_100db59cc;  /* 0x100db54dc */
    uint64_t v9_54e4 = ((dispatch_table_101df29e8[(v20_54bc < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0)]) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db54e4 */
    *(uint64_t *)(frame + 0x26c) = v9_54e4;  /* 0x100db54e8 */
    goto *(dispatch_101df2918[v9_54e4]);  /* table 101df2918, 64 entries; first: 0x100db5730, 0x100db54fc, 0x100db554c, 0x100db5524, 0x100db554c, 0x100db56d0 ... */  /* 0x100db54f8 */
    /* 0x100db5504: fmov s1, w9 */
    /* 0x100db5508: fcmp s0, s1 */
    uint64_t v9_550c = ((dispatch_table_101df29e8[(v20_54bc < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0)]) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db550c */
    *(uint64_t *)(frame + 0x25c) = v9_550c;  /* 0x100db5510 */
    goto *(dispatch_101df2928[v9_550c]);  /* table 101df2928, 64 entries; first: 0x100db554c, 0x100db5524, 0x100db554c, 0x100db56d0, 0x100db56f0, 0x100db5730 ... */  /* 0x100db5520 */
    /* 0x100db552c: fmov s2, w9 */
    /* 0x100db5530: fcmp s1, s2 */
    uint64_t v9_5534 = ((dispatch_table_101df29e8[(v20_54bc < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0)]) == (*(uint32_t *)(0x0 + 0x10)) ? 1 : 0);  /* 0x100db5534 */
    *(uint64_t *)(frame + 0x24c) = v9_5534;  /* 0x100db5538 */
    goto *(dispatch_101df2938[v9_5534]);  /* table 101df2938, 64 entries; first: 0x100db554c, 0x100db56d0, 0x100db56f0, 0x100db5730, 0x100db5574, 0x100db5730 ... */  /* 0x100db5548 */
    uint64_t v9_5550 = (*(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) + 0x27f4)) ^ (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10));  /* 0x100db5550 */
    uint64_t v8_5554 = (*(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) + 0x27f4)) | (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10));  /* 0x100db5554 */
    *(uint64_t *)(frame + 0x21c) = (v8_5554 == v9_5550 ? 1 : 0);  /* 0x100db5560 */
    if ((v8_5554 == v9_5550 ) goto L_100db5730;  /* 0x100db5570 */
    goto L_100db5574;  /* 0x100db5570 */
    /* 0x100db5574: fcvt d0, s0 */
    /* 0x100db557c: fcvt d1, s1 */
    uint64_t v9_5588 = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x14)) > (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10)) ? 1 : 0);  /* 0x100db5588 */
    *(uint64_t *)(frame + 0x20c) = v9_5588;  /* 0x100db558c */
    goto *(dispatch_101df2968[v9_5588]);  /* table 101df2968, 64 entries; first: 0x100db55a0, 0x100db57ac, 0x100db5404, 0x100db5730, 0x100db5444, 0x100db5680 ... */  /* 0x100db559c */
    uint64_t v8_55a8 = *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10) + 0x101933000) + *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x14));  /* 0x100db55a8 */
    goto L_100db57b4;  /* 0x100db55ac */
L_100db55b0:;
    uint64_t v9_55b4 = (*(uint32_t *)(v8_55a8 + 0x27f4)) ^ (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10));  /* 0x100db55b4 */
    uint64_t v8_55b8 = (*(uint32_t *)(v8_55a8 + 0x27f4)) | (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10));  /* 0x100db55b8 */
    *(uint64_t *)(frame + 0x13c) = (v8_55b8 == v9_55b4 ? 1 : 0);  /* 0x100db55c4 */
    if ((v8_55b8 == v9_55b4 ) goto L_100db5730;  /* 0x100db55d4 */
    goto L_100db55d8;  /* 0x100db55d4 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db55e0 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db55e0 */
    uint64_t t_55f0 = sub_100d7ccb8(*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db55f0 */
    uint64_t v9_560c = ((v20_54bc + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10))) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db560c */
    *(uint64_t *)(frame + 0xfc) = v9_560c;  /* 0x100db5610 */
    goto *(dispatch_101df29e8[v9_560c]);  /* table 101df29e8, 64 entries; first: 0x100db59cc, 0x100db5754, 0x100db6008, 0x100db59ec, 0x100db5a08, 0x100db5a24 ... */  /* 0x100db5620 */
    uint64_t v8_562c = ((*(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) + 0x27f4)) == (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10)) ? 1 : 0);  /* 0x100db562c */
    *(uint64_t *)(frame + 0x19c) = v8_562c;  /* 0x100db5630 */
    goto *(dispatch_101df2998[v8_562c]);  /* table 101df2998, 64 entries; first: 0x100db5644, 0x100db5730, 0x100db5670, 0x100db5758, 0x100db5474, 0x100db5730 ... */  /* 0x100db5640 */
    /* 0x100db5648: fcvt d0, s0 */
    /* 0x100db564c: fcvt d1, s1 */
    uint64_t v9_5658 = ((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x14)) > (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc)) ? 1 : 0);  /* 0x100db5658 */
    *(uint64_t *)(frame + 0x18c) = v9_5658;  /* 0x100db565c */
    goto *(dispatch_101df29a8[v9_5658]);  /* table 101df29a8, 64 entries; first: 0x100db5670, 0x100db5758, 0x100db5474, 0x100db5730, 0x100db55d8, 0x100db5730 ... */  /* 0x100db566c */
    uint64_t v8_5678 = *(uint64_t *)((*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101933000) + *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x14));  /* 0x100db5678 */
    goto L_100db5760;  /* 0x100db567c */
L_100db5680:;
L_100db5688:;
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101933000;  /* 0x100db568c */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x18) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000;  /* 0x100db568c */
    *(uint64_t *)((frame + 0x0) - 0x20) = v23_52bc;  /* 0x100db5690 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = v8_5678;  /* 0x100db5690 */
    uint64_t t_569c = sub_100d7ccb8(*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db569c */
    uint64_t v20_56a4 = (v20_54bc + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0x10))) + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc));  /* 0x100db56a4 */
    *(uint64_t *)(frame + 0xfc) = (v20_56a4 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db56b4 */
    if ((v20_56a4 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5754;  /* 0x100db56cc */
    goto L_100db59cc;  /* 0x100db56cc */
    uint64_t v8_56d8 = ((*(uint32_t *)((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) + 0x27f4)) == (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc)) ? 1 : 0);  /* 0x100db56d8 */
    *(uint64_t *)(frame + 0x23c) = v8_56d8;  /* 0x100db56dc */
    goto *(dispatch_101df2948[v8_56d8]);  /* table 101df2948, 64 entries; first: 0x100db56f0, 0x100db5730, 0x100db5574, 0x100db5730, 0x100db55a0, 0x100db57ac ... */  /* 0x100db56ec */
    uint64_t t_56fc = sub_100d7ccb8(*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db56fc */
    uint64_t v9_5718 = ((v20_56a4 + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc))) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5718 */
    *(uint64_t *)(frame + 0x10c) = v9_5718;  /* 0x100db571c */
    goto *(dispatch_101df29e8[v9_5718]);  /* table 101df29e8, 64 entries; first: 0x100db59cc, 0x100db5754, 0x100db6008, 0x100db59ec, 0x100db5a08, 0x100db5a24 ... */  /* 0x100db572c */
    uint64_t v20_5730 = (v20_56a4 + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc))) + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc));  /* 0x100db5730 */
    *(uint64_t *)(frame + 0x10c) = (v20_5730 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5740 */
    if ((v20_5730 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5754;  /* 0x100db5750 */
    goto L_100db59cc;  /* 0x100db5750 */
    goto L_100db52b8;  /* 0x100db5754 */
L_100db5758:;
L_100db5760:;
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x18) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000;  /* 0x100db5764 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db5768 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db5768 */
    uint64_t t_5778 = sub_100d7ccb8(*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db5778 */
    uint64_t v9_578c = ((v20_5730 + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc))) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db578c */
    *(uint64_t *)(frame + 0x10c) = v9_578c;  /* 0x100db5790 */
    goto *(dispatch_101df29e8[v9_578c]);  /* table 101df29e8, 64 entries; first: 0x100db59cc, 0x100db5754, 0x100db6008, 0x100db59ec, 0x100db5a08, 0x100db5a24 ... */  /* 0x100db57a8 */
L_100db57b4:;
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x18) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000;  /* 0x100db57b8 */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db57bc */
    *(uint64_t *)((frame + 0x0) - 0x20 + 0x10) = *(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc);  /* 0x100db57bc */
    uint64_t t_57cc = sub_100d7ccb8(*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc) + 0x101dbd000, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db57cc */
    uint64_t v20_57d4 = (v20_5730 + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc))) + (*(uint32_t *)((*(uint32_t *)(0x0 + 0xc) + 0x1) + (*(uint32_t *)(0x0 + 0x10)) madd 0xe4 + 0xc));  /* 0x100db57d4 */
    *(uint64_t *)(frame + 0x10c) = (v20_57d4 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db57e4 */
    if ((v20_57d4 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5754;  /* 0x100db57fc */
    goto L_100db59cc;  /* 0x100db57fc */
    uint64_t v8_5814 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e4)) ? 1 : 0);  /* 0x100db5814 */
    *(uint64_t *)(frame + 0x38c) = v8_5814;  /* 0x100db5818 */
    goto *(dispatch_101df2868[v8_5814]);  /* table 101df2868, 64 entries; first: 0x100db582c, 0x100db5878, 0x100db5898, 0x100db58b8, 0x100db58f4, 0x100db5924 ... */  /* 0x100db5828 */
    /* 0x100db5834: smaddl x8, w9, w10, x8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8)) + 0xc) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc);  /* 0x100db5840 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc);  /* 0x100db5844 */
    uint64_t v8_584c = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db584c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0) = v8_584c;  /* 0x100db5850 */
    *(uint64_t *)(frame + 0x31c) = (v23_52bc == 0xe4 ? 1 : 0);  /* 0x100db5860 */
    if ((v23_52bc == 0xe4 ) goto L_100db599c;  /* 0x100db5874 */
    goto L_100db5974;  /* 0x100db5874 */
    uint64_t v8_5878 = (dispatch_table_101df2898[(v23_52bc == 0xe4 ? 1 : 0)]) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5878 */
    uint64_t v10_5880 = ((dispatch_table_101df2898[(v23_52bc == 0xe4 ? 1 : 0)]) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5880 */
    *(uint64_t *)(frame + 0x36c) = v10_5880;  /* 0x100db5884 */
    goto *(dispatch_101df2878[v10_5880]);  /* table 101df2878, 64 entries; first: 0x100db5898, 0x100db58b8, 0x100db58f4, 0x100db5924, 0x100db5974, 0x100db599c ... */  /* 0x100db5894 */
    uint64_t v10_589c = (dispatch_table_101df2898[(v23_52bc == 0xe4 ? 1 : 0)]) cinc (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db589c */
    goto L_100db58bc;  /* 0x100db58b4 */
L_100db58b8:;
L_100db58bc:;
    uint64_t v22_58c0 = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) > v8_5878 ? *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc) : v8_5878);  /* 0x100db58c0 */
    /* 0x100db58c8: smull x0, w22, w26 */
    uint64_t t_58cc = sub_100d7dc8c(t_57cc, 0x28, a0, 0x17, 0x9d, 0xb4);  /* 0x100db58cc */
    uint64_t v8_58dc = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db58dc */
    *(uint64_t *)(frame + 0x34c) = v8_58dc;  /* 0x100db58e0 */
    goto *(dispatch_101df2888[v8_58dc]);  /* table 101df2888, 64 entries; first: 0x100db58f4, 0x100db5924, 0x100db5974, 0x100db599c, 0x100db59cc, 0x100db5aa0 ... */  /* 0x100db58f0 */
    uint64_t v9_58fc = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db58fc */
    uint64_t v10_5900 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5900 */
    uint64_t v10_5908 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5908 */
    uint64_t v8_590c = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db590c */
    /* 0x100db5910: smaddl x2, w8, w10, x9 */
    uint64_t t_5918 = (uint64_t)_memcpy(t_58cc, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8), a0);  /* 0x100db5918 */
    uint64_t t_5920 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5920 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e4) = v22_58c0;  /* 0x100db5928 */
    /* 0x100db5930: smaddl x8, w8, w26, x20 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) + 0xc) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc);  /* 0x100db593c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc);  /* 0x100db5940 */
    uint64_t v8_5948 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5948 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e0) = v8_5948;  /* 0x100db594c */
    *(uint64_t *)(frame + 0x31c) = (v23_52bc == 0xe4 ? 1 : 0);  /* 0x100db595c */
    uint64_t v24_5968 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc) + 0x64) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5968 */
    if ((v23_52bc == 0xe4 ) goto L_100db599c;  /* 0x100db5970 */
    goto L_100db5974;  /* 0x100db5970 */
    uint64_t v9_597c = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc) + 0xe4) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db597c */
    *(uint64_t *)(frame + 0x39c) = v9_597c;  /* 0x100db5980 */
    goto *(dispatch_101df2858[v9_597c]);  /* table 101df2858, 64 entries; first: 0x100db5998, 0x100db5800, 0x100db582c, 0x100db5878, 0x100db5898, 0x100db58b8 ... */  /* 0x100db5994 */
    uint64_t t_5998 = sub_101862b30(t_5920, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5998 */
    uint64_t v10_59a8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) > (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db59a8 */
    *(uint64_t *)(frame + 0x30c) = v10_59a8 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x27ec));  /* 0x100db59b0 */
    goto *(dispatch_101df28a8[v10_59a8 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x27ec))]);  /* table 101df28a8, 64 entries; first: 0x100db59cc, 0x100db5aa0, 0x100db52ec, 0x100db53a4, 0x100db5308, 0x100db5454 ... */  /* 0x100db59c8 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint32_t *)(frame + 0x78)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db59d8 */
    uint64_t v9_59e0 = dispatch_table_101df29f8[((*(uint32_t *)(frame + 0x78)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0)];  /* 0x100db59e0 */
    goto *(v9_59e0);  /* unresolved indirect jump */  /* 0x100db59e8 */
    uint64_t v8_59f0 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d4)) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db59f0 */
    *(uint64_t *)(frame + 0xec) = v8_59f0;  /* 0x100db59f4 */
    goto *(dispatch_101df29e8[v8_59f0]);  /* table 101df29e8, 64 entries; first: 0x100db59cc, 0x100db5754, 0x100db6008, 0x100db59ec, 0x100db5a08, 0x100db5a24 ... */  /* 0x100db5a04 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0) = 0;  /* 0x100db5a08 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4);  /* 0x100db5a10 */
    goto *(dispatch_101df2a28[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4)]);  /* table 101df2a28, 64 entries; first: 0x100db6048, 0x100db60e8, 0x100db60c0, 0x100db60b0, 0x100db61d8, 0x100db6244 ... */  /* 0x100db5a20 */
    uint64_t t_5a28 = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13e8), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5a28 */
    uint64_t v8_5a38 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5a38 */
    *(uint64_t *)(frame + 0xdc) = v8_5a38;  /* 0x100db5a3c */
    goto *(dispatch_101df29f8[v8_5a38]);  /* table 101df29f8, 64 entries; first: 0x100db6008, 0x100db59ec, 0x100db5a08, 0x100db5a24, 0x100db5a50, 0x100db5abc ... */  /* 0x100db5a4c */
    uint64_t v10_5a58 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5a58 */
    uint64_t v9_5a5c = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5a5c */
    /* 0x100db5a60: smull x9, w9, w10 */
    uint64_t v10_5a64 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5a64 */
    uint64_t v8_5a68 = (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5a68 */
    /* 0x100db5a6c: smaddl x2, w8, w10, x9 */
    uint64_t t_5a74 = (uint64_t)_memcpy(t_5a28, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8), a0);  /* 0x100db5a74 */
    uint64_t t_5a7c = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5a7c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0) = 0;  /* 0x100db5a84 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4);  /* 0x100db5a8c */
    goto *(dispatch_101df2a28[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4)]);  /* table 101df2a28, 64 entries; first: 0x100db6048, 0x100db60e8, 0x100db60c0, 0x100db60b0, 0x100db61d8, 0x100db6244 ... */  /* 0x100db5a9c */
    goto L_100db52b8;  /* 0x100db5ab8 */
L_100db5abc:;
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0) = 0;  /* 0x100db5ac0 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4);  /* 0x100db5ac8 */
    goto *(dispatch_101df2a28[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4)]);  /* table 101df2a28, 64 entries; first: 0x100db6048, 0x100db60e8, 0x100db60c0, 0x100db60b0, 0x100db61d8, 0x100db6244 ... */  /* 0x100db5ad8 */
    uint64_t t_5ae4 = sub_100dedb00(a0, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc) + 0x101dbd000, a0, 0x17, 0x9d, 0xb4);  /* 0x100db5ae4 */
    *(uint64_t *)(frame + 0x4fc) = t_5ae4 csinc 0;  /* 0x100db5af0 */
    goto *(dispatch_101df2798[t_5ae4 csinc 0]);  /* table 101df2798, 64 entries; first: 0x100db5cec, 0x100db5fc4, 0x100db5fc4, 0x100db5d64, 0x100db5d8c, 0x100db5ebc ... */  /* 0x100db5b00 */
    uint64_t v8_5b08 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 != (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5b08 */
    uint64_t v9_5b28 = (v8_5b08 | (*(uint32_t *)(frame + 0x6c)) | 0x101df2798 | 0x101dd0830) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5b28 */
    *(uint64_t *)(frame + 0x48c) = v9_5b28;  /* 0x100db5b2c */
    uint64_t v8_5b34 = (v8_5b08 | (*(uint32_t *)(frame + 0x6c)) | 0x101df2798 | 0x101dd0830) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5b34 */
    goto *(dispatch_101df27e8[v8_5b34]);  /* table 101df27e8, 64 entries; first: 0x100db5e80, 0x100db5fc4, 0x100db5e80, 0x100db5fc4, 0x100db5eb4, 0x100db5ef8 ... */  /* 0x100db5b40 */
    uint64_t v10_5b48 = dispatch_table_101df27e8[v8_5b34] cinc (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5b48 */
    goto L_100db5f1c;  /* 0x100db5b50 */
L_100db5b54:;
    *(uint64_t *)(frame + 0x78) = 0x1020f8000;  /* 0x100db5b58 */
    *(uint64_t *)(frame + 0x70) = 0x1020f8000;  /* 0x100db5b60 */
    *(uint64_t *)(frame + 0x39c) = (0 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5b74 */
    if ((0 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5800;  /* 0x100db5b88 */
    goto L_100db5998;  /* 0x100db5b88 */
    uint64_t v8_5b8c = *(uint8_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc) - 0x1020f8000);  /* 0x100db5b8c */
    *(uint64_t *)(frame + 0x50c) = (v8_5b8c == (*(uint8_t *)(v22_58c0 + 0x10)) ? 1 : 0);  /* 0x100db5b9c */
    if ((v8_5b8c == (*(uint8_t *)(v22_58c0 + 0x10)) ) goto L_100db5cec;  /* 0x100db5bac */
    goto L_100db5adc;  /* 0x100db5bac */
    uint64_t v22_5bb8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) madd (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5bb8 */
    uint64_t v9_5bc4 = ((*(uint32_t *)(v22_5bb8)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5bc4 */
    *(uint64_t *)(frame + 0x63c) = v9_5bc4;  /* 0x100db5bc8 */
    goto *(dispatch_101df2668[v9_5bc4]);  /* table 101df2668, 64 entries; first: 0x100db5bdc, 0x100db504c, 0x100db5bf8, 0x100db5c6c, 0x100db5c14, 0x100db5df8 ... */  /* 0x100db5bd8 */
    uint64_t v9_5be0 = ((*(uint32_t *)(v22_5bb8)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5be0 */
    *(uint64_t *)(frame + 0x62c) = v9_5be0;  /* 0x100db5be4 */
    goto *(dispatch_101df2678[v9_5be0]);  /* table 101df2678, 64 entries; first: 0x100db5bf8, 0x100db5c6c, 0x100db5c14, 0x100db5df8, 0x100db60e0, 0x100db5c30 ... */  /* 0x100db5bf4 */
    uint64_t v9_5bfc = ((*(uint32_t *)(v22_5bb8)) < (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5bfc */
    *(uint64_t *)(frame + 0x61c) = v9_5bfc;  /* 0x100db5c00 */
    goto *(dispatch_101df2688[v9_5bfc]);  /* table 101df2688, 64 entries; first: 0x100db5c14, 0x100db5df8, 0x100db60e0, 0x100db5c30, 0x100db5068, 0x100db5160 ... */  /* 0x100db5c10 */
    uint64_t v8_5c18 = ((*(uint32_t *)(v22_5bb8)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5c18 */
    *(uint64_t *)(frame + 0x62c) = v8_5c18;  /* 0x100db5c1c */
    goto *(dispatch_101df2698[v8_5c18]);  /* table 101df2698, 64 entries; first: 0x100db60e0, 0x100db5c30, 0x100db5068, 0x100db5160, 0x100db5084, 0x100db522c ... */  /* 0x100db5c2c */
    uint64_t v8_5c34 = (*(uint8_t *)(v22_5bb8 + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5c34 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4) = v8_5c34;  /* 0x100db5c38 */
    uint64_t v20_5c3c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5c3c */
    uint64_t v26_5c48 = (0x1020f8000 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc))) + (0x1020f8000 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)));  /* 0x100db5c48 */
    *(uint64_t *)(frame + 0x3dc) = (v20_5c3c < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5c58 */
    if ((v20_5c3c < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5bb0;  /* 0x100db5c68 */
    goto L_100db5b54;  /* 0x100db5c68 */
    uint64_t v9_5c70 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5c70 */
    uint64_t v8_5c74 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5c74 */
    *(uint64_t *)(frame + 0x53c) = (v8_5c74 == v9_5c70 ? 1 : 0);  /* 0x100db5c80 */
    if ((v8_5c74 == v9_5c70 ) goto L_100db5c94;  /* 0x100db5c90 */
    goto L_100db5e18;  /* 0x100db5c90 */
    uint64_t v8_5c9c = ((*(uint32_t *)(v22_5bb8 + 0xc)) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)) ? 1 : 0);  /* 0x100db5c9c */
    *(uint64_t *)(frame + 0x52c) = v8_5c9c;  /* 0x100db5ca0 */
    goto *(dispatch_101df2768[v8_5c9c]);  /* table 101df2768, 64 entries; first: 0x100db5cb4, 0x100db60e4, 0x100db5cec, 0x100db5b8c, 0x100db5adc, 0x100db5cec ... */  /* 0x100db5cb0 */
    uint64_t t_5cc0 = sub_100d7bcf4(*(uint64_t *)(0x1020f8000 + 0x6a0), *(uint32_t *)(v22_5bb8 + 0xc), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5cc0 */
    uint64_t v24_5cd0 = (t_5cc0 - ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x29f0)) == 0x1 ? 1 : 0)) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5cd0 */
    *(uint64_t *)(frame + 0x51c) = 0x1020f8000;  /* 0x100db5cd8 */
    goto *(dispatch_101df2778[0x1020f8000]);  /* table 101df2778, 64 entries; first: 0x100db5cec, 0x100db5b8c, 0x100db5adc, 0x100db5cec, 0x100db5cec, 0x100db5fc4 ... */  /* 0x100db5ce8 */
    uint64_t t_5cec = sub_100dedb60(t_5cc0, *(uint32_t *)(v22_5bb8 + 0xc), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5cec */
    uint64_t v9_5d14 = (0x34460000 & ~ t_5cec) | (t_5cec & ~ 0x34460000) ^ (0x34460000 & ~ (*(uint32_t *)(v22_5bb8 + 0xc))) | (*(uint32_t *)(v22_5bb8 + 0xc)) & ~ 0x34460000;  /* 0x100db5d14 */
    uint64_t t_5d20 = sub_100dec2fc(v9_5d14 | ~ (t_5cec | ~ (*(uint32_t *)(v22_5bb8 + 0xc))), *(uint32_t *)(v22_5bb8 + 0xc), a0, 0x17, 0x9d, 0xb4);  /* 0x100db5d20 */
    uint64_t v9_5d30 = (0x1020f8000 & (*(uint32_t *)(frame + 0x68))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5d30 */
    uint64_t v8_5d3c = (t_5d20 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc))) | (0x1020f8000 & (*(uint32_t *)(frame + 0x68)));  /* 0x100db5d3c */
    uint64_t v8_5d44 = (t_5d20 ^ v9_5d30) | (v8_5d3c ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc)));  /* 0x100db5d44 */
    *(uint64_t *)(frame + 0x4ec) = v8_5d44 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc));  /* 0x100db5d4c */
    uint64_t v8_5d58 = dispatch_table_101df27a8[v8_5d44 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc))];  /* 0x100db5d58 */
    goto *(v8_5d58);  /* unresolved indirect jump */  /* 0x100db5d60 */
    *(uint64_t *)(frame + 0x4dc) = ((*(uint8_t *)(t_5cc0)) == (*(uint8_t *)(v22_5bb8 + 0x10)) ? 1 : 0);  /* 0x100db5d78 */
    if (((*(uint8_t *)(t_5cc0)) == (*(uint8_t *)(v22_5bb8 + 0x10)) ) goto L_100db5ebc;  /* 0x100db5d88 */
    goto L_100db5d8c;  /* 0x100db5d88 */
    uint64_t t_5d94 = sub_100dedbdc(a0, v24_5cd0, a0, 0x17, 0x9d, 0xb4);  /* 0x100db5d94 */
    *(uint64_t *)(frame + 0x60) = (t_5d20 ^ 0x1020f8000) & 0x1020f8000 | 0x101dd9c30;  /* 0x100db5dac */
    *(uint64_t *)(frame + 0x4c) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8)) + 0x64 + 0xc);  /* 0x100db5db8 */
    *(uint8_t *)(t_5cc0) = *(uint8_t *)(v22_5bb8 + 0x10);  /* 0x100db5dbc */
    *(uint64_t *)(t_5cc0 + 0xc) = *(uint32_t *)(v22_5bb8 + 0x14);  /* 0x100db5dc4 */
    uint64_t v8_5de0 = ((v20_5c3c + (*(uint32_t *)(v22_5bb8 + 0x14))) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5de0 */
    *(uint64_t *)(frame + 0x3dc) = v8_5de0;  /* 0x100db5de4 */
    goto *(dispatch_101df2838[v8_5de0]);  /* table 101df2838, 64 entries; first: 0x100db5b54, 0x100db5bb0, 0x100db5b54, 0x100db5fe4, 0x100db5998, 0x100db5800 ... */  /* 0x100db5df4 */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) == (*(uint32_t *)(v22_5bb8 + 0x14)) ? 1 : 0);  /* 0x100db5e04 */
    uint64_t v8_5e0c = dispatch_table_101df27c8[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8)) == (*(uint32_t *)(v22_5bb8 + 0x14)) ? 1 : 0)];  /* 0x100db5e0c */
    goto *(v8_5e0c);  /* unresolved indirect jump */  /* 0x100db5e14 */
    uint64_t v8_5e1c = (v26_5c48 ^ (*(uint32_t *)(v22_5bb8 + 0x14))) + (v26_5c48 & (*(uint32_t *)(v22_5bb8 + 0x14))) & (*(uint32_t *)(v22_5bb8 + 0x14));  /* 0x100db5e1c */
    uint64_t v9_5e20 = (v26_5c48 ^ (*(uint32_t *)(v22_5bb8 + 0x14))) + (v26_5c48 & (*(uint32_t *)(v22_5bb8 + 0x14))) ^ (*(uint32_t *)(v22_5bb8 + 0x14));  /* 0x100db5e20 */
    uint64_t v8_5e30 = ((v20_5c3c + (*(uint32_t *)(v22_5bb8 + 0x14))) + (*(uint32_t *)(v22_5bb8 + 0x14)) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5e30 */
    *(uint64_t *)(frame + 0x3dc) = v8_5e30;  /* 0x100db5e34 */
    goto *(dispatch_101df2838[v8_5e30]);  /* table 101df2838, 64 entries; first: 0x100db5b54, 0x100db5bb0, 0x100db5b54, 0x100db5fe4, 0x100db5998, 0x100db5800 ... */  /* 0x100db5e44 */
    *(uint64_t *)(frame + 0x49c) = 0x1020f8000;  /* 0x100db5e4c */
    goto *(dispatch_101df27d8[0x1020f8000]);  /* table 101df27d8, 64 entries; first: 0x100db5e60, 0x100db5b04, 0x100db5e80, 0x100db5fc4, 0x100db5e80, 0x100db5fc4 ... */  /* 0x100db5e5c */
    *(uint64_t *)(frame + 0x47c) = 0x1020f8000 & (t_5d20 ^ 0x1020f8000) & 0x1020f8000 | 0x101dd9c30;  /* 0x100db5e6c */
    goto *(dispatch_101df27f8[0x1020f8000 & (t_5d20 ^ 0x1020f8000) & 0x1020f8000 | 0x101dd9c30]);  /* table 101df27f8, 64 entries; first: 0x100db5e80, 0x100db5fc4, 0x100db5eb4, 0x100db5ef8, 0x100db5b44, 0x100db5f18 ... */  /* 0x100db5e7c */
    uint64_t v22_5e8c = ((*(uint32_t *)(v22_5bb8 + 0xc)) < (*(uint32_t *)(v22_5bb8 + 0x14)) ? *(uint32_t *)(v22_5bb8 + 0xc) : *(uint32_t *)(v22_5bb8 + 0x14));  /* 0x100db5e8c */
    uint64_t v9_5e9c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbac)) ? 1 : 0);  /* 0x100db5e9c */
    *(uint64_t *)(frame + 0x46c) = v9_5e9c;  /* 0x100db5ea0 */
    goto *(dispatch_101df2808[v9_5e9c]);  /* table 101df2808, 64 entries; first: 0x100db5eb4, 0x100db5ef8, 0x100db5b44, 0x100db5f18, 0x100db5f50, 0x100db5f68 ... */  /* 0x100db5eb0 */
    goto L_100db5f74;  /* 0x100db5eb8 */
L_100db5ebc:;
    *(uint8_t *)(t_5cc0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8);  /* 0x100db5ebc */
    *(uint64_t *)(t_5cc0 + 0xc) = *(uint32_t *)(v22_5e8c + 0x14);  /* 0x100db5ec4 */
    uint64_t v8_5ee0 = ((v20_5c3c + (*(uint32_t *)(v22_5bb8 + 0x14))) + (*(uint32_t *)(v22_5bb8 + 0x14)) + (*(uint32_t *)(v22_5e8c + 0x14)) < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5ee0 */
    *(uint64_t *)(frame + 0x3dc) = v8_5ee0;  /* 0x100db5ee4 */
    goto *(dispatch_101df2838[v8_5ee0]);  /* table 101df2838, 64 entries; first: 0x100db5b54, 0x100db5bb0, 0x100db5b54, 0x100db5fe4, 0x100db5998, 0x100db5800 ... */  /* 0x100db5ef4 */
    *(uint64_t *)(frame + 0x44c) = (dispatch_table_101df2838[v8_5ee0] == (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0);  /* 0x100db5f04 */
    if ((dispatch_table_101df2838[v8_5ee0] == (*(uint32_t *)(v22_5e8c + 0x14)) ) goto L_100db5f18;  /* 0x100db5f14 */
    goto L_100db5b44;  /* 0x100db5f14 */
L_100db5f1c:;
    uint64_t v24_5f20 = ((*(uint32_t *)(v22_5e8c + 0x14)) > (dispatch_table_101df2838[v8_5ee0] + (*(uint32_t *)(v22_5e8c + 0x14))) ? *(uint32_t *)(v22_5e8c + 0x14) : dispatch_table_101df2838[v8_5ee0] + (*(uint32_t *)(v22_5e8c + 0x14)));  /* 0x100db5f20 */
    uint64_t t_5f28 = sub_100d7dc8c(v24_5f20 sbfiz (*(uint32_t *)(v22_5e8c + 0x14)), v24_5cd0, a0, 0x17, 0x9d, 0xb4);  /* 0x100db5f28 */
    *(uint64_t *)(frame + 0x42c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0)) == (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0);  /* 0x100db5f3c */
    uint64_t v8_5f44 = dispatch_table_101df2828[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0)) == (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0)];  /* 0x100db5f44 */
    goto *(v8_5f44);  /* unresolved indirect jump */  /* 0x100db5f4c */
    uint64_t t_5f5c = (uint64_t)_memcpy(t_5f28, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8)) << (*(uint32_t *)(v22_5e8c + 0x14)));  /* 0x100db5f5c */
    uint64_t t_5f64 = sub_100d7dea4(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8)) << (*(uint32_t *)(v22_5e8c + 0x14)), 0x17, 0x9d, 0xb4);  /* 0x100db5f64 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbac) = v24_5f20;  /* 0x100db5f6c */
L_100db5f74:;
    *(uint16_t *)(t_5f28 + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8)) = v22_5e8c;  /* 0x100db5f74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba8)) + (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db5f80 */
    *(uint64_t *)(frame + 0x68) = 0x1020f8000 | (*(uint32_t *)(frame + 0x68));  /* 0x100db5f90 */
    uint64_t v20_5f94 = (v20_5c3c + (*(uint32_t *)(v22_5bb8 + 0x14))) + (*(uint32_t *)(v22_5bb8 + 0x14)) + (*(uint32_t *)(v22_5e8c + 0x14)) + (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db5f94 */
    uint64_t v8_5f98 = (v9_5e20 + v8_5e1c) ^ (*(uint32_t *)(v22_5e8c + 0x14)) + (v9_5e20 + v8_5e1c) & (*(uint32_t *)(v22_5e8c + 0x14)) & (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db5f98 */
    uint64_t v9_5f9c = (v9_5e20 + v8_5e1c) ^ (*(uint32_t *)(v22_5e8c + 0x14)) + (v9_5e20 + v8_5e1c) & (*(uint32_t *)(v22_5e8c + 0x14)) ^ (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db5f9c */
    *(uint64_t *)(frame + 0x3dc) = (v20_5f94 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5fb0 */
    if ((v20_5f94 < (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db5bb0;  /* 0x100db5fc0 */
    goto L_100db5b54;  /* 0x100db5fc0 */
    *(uint64_t *)(frame + 0x3cc) = (v20_5f94 == (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0);  /* 0x100db5fcc */
    if ((v20_5f94 == (*(uint32_t *)(v22_5e8c + 0x14)) ) goto L_100db5fe4;  /* 0x100db5fe0 */
    goto L_100db5b54;  /* 0x100db5fe0 */
    *(uint64_t *)(frame + 0xfc) = (0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ? 1 : 0);  /* 0x100db5ff4 */
    if ((0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) ) goto L_100db59ec;  /* 0x100db6004 */
    goto L_100db6008;  /* 0x100db6004 */
    uint64_t v9_6018 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) < (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0) ^ ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) < (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0);  /* 0x100db6018 */
    uint64_t v10_6024 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) <= (*(uint32_t *)(v22_5e8c + 0x14)) ? 0 : ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) < (*(uint32_t *)(v22_5e8c + 0x14)) ? 1 : 0));  /* 0x100db6024 */
    *(uint64_t *)(frame + 0xac) = (v9_6018 cinc (*(uint32_t *)(v22_5e8c + 0x14))) - v10_6024 & (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db6030 */
    goto *(dispatch_101dd9c30[(v9_6018 cinc (*(uint32_t *)(v22_5e8c + 0x14))) - v10_6024 & (*(uint32_t *)(v22_5e8c + 0x14))]);  /* table 101dd9c30, 64 entries; first: 0x100d79fec, 0x100d7a208, 0x100d7a36c, 0x100d7a304, 0x100d7a39c, 0x100d7a3cc ... */  /* 0x100db6044 */
    /* 0x100db6058: umaddl x1, w20, w11, x0 */
    uint64_t v8_6068 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) & ~ (*(uint32_t *)(v22_5e8c + 0x14)) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) & (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db6068 */
    _memmove(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d8), *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (v8_6068 | (*(uint32_t *)(v22_5e8c + 0x14))) madd (v8_6068 & (*(uint32_t *)(v22_5e8c + 0x14))));  /* 0x100db6088 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0x13d0)) - (*(uint32_t *)(v22_5e8c + 0x14));  /* 0x100db6094 */
    *(uint64_t *)(frame + 0x8c) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4);  /* 0x100db609c */
    goto *(dispatch_101df2a28[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xba4)]);  /* table 101df2a28, 64 entries; first: 0x100db6048, 0x100db60e8, 0x100db60c0, 0x100db60b0, 0x100db61d8, 0x100db6244 ... */  /* 0x100db60ac */
    uint64_t t_60b4 = sub_100d7b0b4((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (v8_6068 | (*(uint32_t *)(v22_5e8c + 0x14))) madd (v8_6068 & (*(uint32_t *)(v22_5e8c + 0x14))), 0x17, 0x9d, 0xb4);  /* 0x100db60b4 */
    uint64_t t_60bc = sub_100d7b27c((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (v8_6068 | (*(uint32_t *)(v22_5e8c + 0x14))) madd (v8_6068 & (*(uint32_t *)(v22_5e8c + 0x14))), 0x17, 0x9d, 0xb4);  /* 0x100db60bc */
    return t_60bc;  /* 0x100db60dc */
    uint64_t t_60e0 = sub_1018636ec(t_60bc, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (v8_6068 | (*(uint32_t *)(v22_5e8c + 0x14))) madd (v8_6068 & (*(uint32_t *)(v22_5e8c + 0x14))), 0x17, 0x9d, 0xb4);  /* 0x100db60e0 */
    uint64_t t_60e4 = sub_101861fe0(t_60e0, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (v8_6068 | (*(uint32_t *)(v22_5e8c + 0x14))) madd (v8_6068 & (*(uint32_t *)(v22_5e8c + 0x14))), 0x17, 0x9d, 0xb4);  /* 0x100db60e4 */
    uint64_t t_60e8 = sub_101862f00(t_60e4, *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x8 + 0xbb0), (v8_6068 | (*(uint32_t *)(v22_5e8c + 0x14))) madd (v8_6068 & (*(uint32_t *)(v22_5e8c + 0x14))), 0x17, 0x9d, 0xb4);  /* 0x100db60e8 */
}

// ---- 0x100db60ec..0x100db6354 (154 insns) ----
uint64_t sub_100db60ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_6224;
    uint64_t t_6320;
L_100db60ec:;
    *(uint64_t *)(frame + 0xc4) = 0x101df2a48;  /* 0x100db611c */
    /* ldr w8, [x21 + 0x1410] (untracked base) */
    *(uint64_t *)(frame + 0xc0) = (a0 == 0x0 ? 1 : 0);  /* 0x100db6140 */
    *(uint64_t *)(frame + 0xb4) = 0x101df2a58;  /* 0x100db6144 */
    *(uint64_t *)(frame + 0xa4) = 0x101df2a68;  /* 0x100db6158 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100db615c */
    *(uint64_t *)(frame + 0x90) = 0xc16;  /* 0x100db6164 */
    *(uint64_t *)(frame + 0x84) = 0x101df2a78;  /* 0x100db6170 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100db6174 */
    *(uint64_t *)(frame + 0x70) = 0xc18;  /* 0x100db617c */
    *(uint64_t *)(frame + 0x64) = 0x101df2a88;  /* 0x100db6188 */
    *(uint64_t *)(frame + 0x54) = 0x101df2a98;  /* 0x100db6194 */
    *(uint64_t *)(frame + 0x44) = 0x101df2aa8;  /* 0x100db61a0 */
    *(uint64_t *)(frame + 0x34) = 0x101df2ab8;  /* 0x100db61ac */
    *(uint64_t *)(frame + 0x24) = 0x101df2ac8;  /* 0x100db61b8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100db61bc */
    *(uint64_t *)(frame + 0x10) = 0xc20;  /* 0x100db61c4 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100db61c8 */
    *(uint64_t *)(frame + 0x0) = 0xc20;  /* 0x100db61cc */
    if ((a0 == 0x0 ) goto L_100db6244;  /* 0x100db61d4 */
    goto L_100db61d8;  /* 0x100db61d4 */
    *(uint64_t *)(frame + 0xb0) = ((*(uint32_t *)(a0 + 0x14)) == 0x1000000 ? 1 : 0);  /* 0x100db61e4 */
    if (((*(uint32_t *)(a0 + 0x14)) == 0x1000000 ) goto L_100db6224;  /* 0x100db61f8 */
    goto L_100db61fc;  /* 0x100db61f8 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == 0x1000000 ? 1 : 0);  /* 0x100db6210 */
    if (((*(uint32_t *)((*(uint64_t *)(a0 + 0x3b0)) + 0x14)) == 0x1000000 ) goto L_100db6224;  /* 0x100db6220 */
    goto L_100db61fc;  /* 0x100db6220 */
    uint64_t t_6224 = sub_100df67e8(*(uint64_t *)(a0 + 0x3b0), a1, a2, a3, a4, a5);  /* 0x100db6224 */
    *(uint64_t *)(frame + 0x80) = (t_6224 + 0x0) >> 0x1f;  /* 0x100db6230 */
    goto *(dispatch_101df2a78[(t_6224 + 0x0) >> 0x1f]);  /* table 101df2a78, 64 entries; first: 0x100db6260, 0x100db6324, 0x100db6320, 0x100db628c, 0x100db62b0, 0x100db62e8 ... */  /* 0x100db6240 */
    *(uint64_t *)(frame + 0x80) = (t_6224 + 0x0) - 0x1 >> 0x1f;  /* 0x100db624c */
    goto *(dispatch_101df2a78[(t_6224 + 0x0) - 0x1 >> 0x1f]);  /* table 101df2a78, 64 entries; first: 0x100db6260, 0x100db6324, 0x100db6320, 0x100db628c, 0x100db62b0, 0x100db62e8 ... */  /* 0x100db625c */
    /* ldr w10, [x21 + 0x1410] (untracked base) */
    *(uint64_t *)(frame + 0x60) = ((t_6224 + 0x0) - 0x1 < x0 ? 1 : 0);  /* 0x100db6278 */
    if (((t_6224 + 0x0) - 0x1 < x0 ) goto L_100db628c;  /* 0x100db6288 */
    goto L_100db6320;  /* 0x100db6288 */
    /* ldr x12, [x21 + 0x1418] (untracked base) */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) == a1 ? 1 : 0);  /* 0x100db629c */
    if (((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) == a1 ) goto L_100db62e8;  /* 0x100db62ac */
    goto L_100db62b0;  /* 0x100db62ac */
    *(uint64_t *)(frame + 0x40) = *(uint8_t *)((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) + 0xcd);  /* 0x100db62b4 */
    goto *(dispatch_101df2aa8[*(uint8_t *)((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) + 0xcd)]);  /* table 101df2aa8, 64 entries; first: 0x100db62e8, 0x100db62c8, 0x100db6328, 0x100db62e8, 0x100db6304, 0x100db6324 ... */  /* 0x100db62c4 */
    /* 0x100db62cc: bics wzr, w9, w12 */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) == a1 ? 1 : 0);  /* 0x100db62d4 */
    if (((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) == a1 ) goto L_100db62e8;  /* 0x100db62e4 */
    goto L_100db6328;  /* 0x100db62e4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) < a1 ? 1 : 0);  /* 0x100db62f0 */
    if (((*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1)) < a1 ) goto L_100db6324;  /* 0x100db6300 */
    goto L_100db6304;  /* 0x100db6300 */
    *(uint64_t *)(frame + 0x60) = ((t_6224 + 0x0) - 0x1 < x0 ? 1 : 0);  /* 0x100db630c */
    if (((t_6224 + 0x0) - 0x1 < x0 ) goto L_100db628c;  /* 0x100db631c */
    goto L_100db6320;  /* 0x100db631c */
    uint64_t t_6320 = sub_101863b50(*(uint64_t *)(x0 + (t_6224 + 0x0) - 0x1), a1, a2, a3, a4, a5);  /* 0x100db6320 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100db6350;  /* 0x100db6348 */
L_100db634c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100db634c */
L_100db6350:;
    goto L_100da30f4;  /* 0x100db6350 */
}

// ---- 0x100db6354..0x100db63c4 (28 insns) ----
uint64_t sub_100db6354(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_63c0;
L_100db6354:;
    *(uint64_t *)(frame + 0x4) = 0x101df2ad8;  /* 0x100db636c */
    *(uint64_t *)(frame + 0x0) = (a1 != (a1 - 0x1) ? 1 : 0);  /* 0x100db637c */
    if ((a1 != (a1 - 0x1) ) goto L_100db63c0;  /* 0x100db6388 */
    goto L_100db638c;  /* 0x100db6388 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | 0x2;  /* 0x100db639c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1eb0) = *(uint64_t *)(a0);  /* 0x100db63a4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e98) = a1 csinc 0;  /* 0x100db63b0 */
    return a0;  /* 0x100db63bc */
    uint64_t t_63c0 = sub_101863ee4(a0, a1, a2, a3, a4, a5);  /* 0x100db63c0 */
}

// ---- 0x100db63c4..0x100dbeb60 (8679 insns) ----
uint64_t sub_100db63c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa90];
    uint64_t t_8364;
    uint64_t t_8374;
    uint64_t t_85d8;
    uint64_t t_85e8;
    uint64_t t_8600;
    uint64_t t_8628;
    uint64_t t_865c;
    uint64_t t_866c;
    uint64_t t_86a0;
    uint64_t t_8adc;
    uint64_t t_8b28;
    uint64_t t_8b30;
    uint64_t t_8b64;
    uint64_t t_8b98;
    uint64_t t_8ba0;
    uint64_t t_8c90;
    uint64_t t_8d14;
    uint64_t t_8d7c;
    uint64_t t_8da4;
    uint64_t t_8ed0;
    uint64_t t_8f58;
    uint64_t t_8fa4;
    uint64_t t_8fac;
    uint64_t t_9178;
    uint64_t t_9248;
    uint64_t t_9274;
    uint64_t t_93a0;
    uint64_t t_949c;
    uint64_t t_94d0;
    uint64_t t_94d8;
    uint64_t t_94f4;
    uint64_t t_9560;
    uint64_t t_95a8;
    uint64_t t_95b0;
    uint64_t t_962c;
    uint64_t t_977c;
    uint64_t t_97c0;
    uint64_t t_9810;
    uint64_t t_9848;
    uint64_t t_9868;
    uint64_t t_9a78;
    uint64_t t_9aac;
    uint64_t t_9ab4;
    uint64_t t_9b84;
    uint64_t t_9b98;
    uint64_t t_9bcc;
    uint64_t t_9bd4;
    uint64_t t_9ca4;
    uint64_t t_9cd0;
    uint64_t t_9ce0;
    uint64_t t_a084;
    uint64_t t_a240;
    uint64_t t_a4b4;
    uint64_t t_a6f0;
    uint64_t t_a724;
    uint64_t t_a72c;
    uint64_t t_a8a0;
    uint64_t t_a8d4;
    uint64_t t_ad54;
    uint64_t t_ae54;
    uint64_t t_ae6c;
    uint64_t t_ae8c;
    uint64_t t_af0c;
    uint64_t t_af20;
    uint64_t t_b0c8;
    uint64_t t_b1b0;
    uint64_t t_b314;
    uint64_t t_b32c;
    uint64_t t_b344;
    uint64_t t_b368;
    uint64_t t_b618;
    uint64_t t_b89c;
    uint64_t t_b8e8;
    uint64_t t_ba70;
    uint64_t t_bb28;
    uint64_t t_bb80;
    uint64_t t_bc70;
    uint64_t t_c054;
    uint64_t t_c568;
    uint64_t t_c5a4;
    uint64_t t_c610;
    uint64_t t_c620;
    uint64_t t_c82c;
    uint64_t t_c960;
    uint64_t t_c98c;
    uint64_t t_ca00;
    uint64_t t_ca24;
    uint64_t t_cadc;
    uint64_t t_cb88;
    uint64_t t_cbe0;
    uint64_t t_cbfc;
    uint64_t t_ce10;
    uint64_t t_ce44;
    uint64_t t_ce4c;
    uint64_t t_cef8;
    uint64_t t_cf2c;
    uint64_t t_cf34;
    uint64_t t_cf7c;
    uint64_t t_cf94;
    uint64_t t_d0b8;
    uint64_t t_d0cc;
    uint64_t t_d1b4;
    uint64_t t_d240;
    uint64_t t_d260;
    uint64_t t_d4f4;
    uint64_t t_d5cc;
    uint64_t t_d600;
    uint64_t t_d608;
    uint64_t t_d630;
    uint64_t t_d664;
    uint64_t t_d66c;
    uint64_t t_d6c8;
    uint64_t t_d6fc;
    uint64_t t_d704;
    uint64_t t_d828;
    uint64_t t_d920;
    uint64_t t_d964;
    uint64_t t_d9ec;
    uint64_t t_da30;
    uint64_t t_dcbc;
    uint64_t t_dd34;
    uint64_t t_dd3c;
    uint64_t t_ddb8;
    uint64_t t_ddc0;
    uint64_t t_de10;
    uint64_t t_e01c;
    uint64_t t_e030;
    uint64_t t_e068;
    uint64_t t_e3ec;
    uint64_t t_e85c;
    uint64_t t_e8b4;
    uint64_t t_e8cc;
    uint64_t t_e920;
    uint64_t t_e9c8;
    uint64_t t_ea18;
    uint64_t t_ea64;
    uint64_t t_eabc;
    uint64_t t_eac0;
    uint64_t t_eac4;
    uint64_t t_eac8;
    uint64_t t_ead0;
    uint64_t t_ead4;
    uint64_t t_ead8;
    uint64_t t_eadc;
    uint64_t t_eae0;
    uint64_t t_eae4;
    uint64_t t_eae8;
    uint64_t t_eaec;
    uint64_t t_eaf0;
    uint64_t v0_85f8;
    uint64_t v0_8da0;
    uint64_t v0_9b94;
    uint64_t v0_bb18;
    uint64_t v0_bb70;
    uint64_t v0_ce0c;
    uint64_t v0_cef4;
    uint64_t v10_8518;
    uint64_t v10_8580;
    uint64_t v10_89f4;
    uint64_t v10_9698;
    uint64_t v10_96b4;
    uint64_t v10_9b00;
    uint64_t v10_a6b0;
    uint64_t v10_aaf8;
    uint64_t v10_af3c;
    uint64_t v10_afec;
    uint64_t v10_b1c8;
    uint64_t v10_b960;
    uint64_t v10_bc84;
    uint64_t v10_bf38;
    uint64_t v10_c214;
    uint64_t v10_c3e4;
    uint64_t v10_c66c;
    uint64_t v10_cdd8;
    uint64_t v10_cdf4;
    uint64_t v10_cec0;
    uint64_t v10_cedc;
    uint64_t v10_d1e8;
    uint64_t v10_daa8;
    uint64_t v10_e2a8;
    uint64_t v10_e940;
    uint64_t v10_ea38;
    uint64_t v11_8520;
    uint64_t v11_9b08;
    uint64_t v11_aacc;
    uint64_t v11_c258;
    uint64_t v11_c294;
    uint64_t v11_c398;
    uint64_t v11_c3bc;
    uint64_t v11_c70c;
    uint64_t v12_8560;
    uint64_t v12_9b6c;
    uint64_t v12_c210;
    uint64_t v12_c37c;
    uint64_t v13_9b34;
    uint64_t v17_aae8;
    uint64_t v17_ab10;
    uint64_t v17_b1d0;
    uint64_t v17_b204;
    uint64_t v17_b288;
    uint64_t v17_b2a8;
    uint64_t v17_b2c8;
    uint64_t v17_b808;
    uint64_t v17_ba54;
    uint64_t v17_baac;
    uint64_t v17_baec;
    uint64_t v17_bb10;
    uint64_t v17_bb44;
    uint64_t v17_bb68;
    uint64_t v17_bba0;
    uint64_t v17_e8e4;
    uint64_t v1_bb1c;
    uint64_t v1_bb74;
    uint64_t v20_a6e8;
    uint64_t v20_b06c;
    uint64_t v20_b264;
    uint64_t v20_b908;
    uint64_t v20_ba90;
    uint64_t v20_bad0;
    uint64_t v20_ccd8;
    uint64_t v20_cd20;
    uint64_t v20_ded0;
    uint64_t v21_9d2c;
    uint64_t v21_bbe4;
    uint64_t v21_c7fc;
    uint64_t v22_ce08;
    uint64_t v22_cef0;
    uint64_t v24_9a70;
    uint64_t v24_b238;
    uint64_t v24_b290;
    uint64_t v24_b90c;
    uint64_t v24_ba94;
    uint64_t v24_bad4;
    uint64_t v25_b280;
    uint64_t v25_b8f8;
    uint64_t v25_ba80;
    uint64_t v25_bac0;
    uint64_t v27_9494;
    uint64_t v27_b234;
    uint64_t v2_a71c;
    uint64_t v2_bb20;
    uint64_t v2_bb78;
    uint64_t v2_ce3c;
    uint64_t v2_cf24;
    uint64_t v2_cf74;
    uint64_t v3_bb24;
    uint64_t v3_bb7c;
    uint64_t v3_cb40;
    uint64_t v4_8144;
    uint64_t v8_81e8;
    uint64_t v8_84d0;
    uint64_t v8_84e0;
    uint64_t v8_8f48;
    uint64_t v8_9054;
    uint64_t v8_96b8;
    uint64_t v8_9764;
    uint64_t v8_97f0;
    uint64_t v8_9a60;
    uint64_t v8_9a94;
    uint64_t v8_9af4;
    uint64_t v8_9c14;
    uint64_t v8_9c60;
    uint64_t v8_9d38;
    uint64_t v8_9d6c;
    uint64_t v8_9d98;
    uint64_t v8_9e98;
    uint64_t v8_9ec4;
    uint64_t v8_9f18;
    uint64_t v8_9f70;
    uint64_t v8_a030;
    uint64_t v8_a050;
    uint64_t v8_a070;
    uint64_t v8_a0b0;
    uint64_t v8_a0d8;
    uint64_t v8_a1f0;
    uint64_t v8_a204;
    uint64_t v8_a4d4;
    uint64_t v8_a54c;
    uint64_t v8_a564;
    uint64_t v8_a5dc;
    uint64_t v8_a600;
    uint64_t v8_a64c;
    uint64_t v8_a65c;
    uint64_t v8_a6d4;
    uint64_t v8_a700;
    uint64_t v8_a750;
    uint64_t v8_a760;
    uint64_t v8_a7a4;
    uint64_t v8_a7b4;
    uint64_t v8_a928;
    uint64_t v8_aa94;
    uint64_t v8_ab24;
    uint64_t v8_acd4;
    uint64_t v8_afc0;
    uint64_t v8_b0a4;
    uint64_t v8_b0e8;
    uint64_t v8_b1f0;
    uint64_t v8_b218;
    uint64_t v8_b224;
    uint64_t v8_b230;
    uint64_t v8_b240;
    uint64_t v8_b24c;
    uint64_t v8_b258;
    uint64_t v8_b270;
    uint64_t v8_b298;
    uint64_t v8_b2b8;
    uint64_t v8_b2dc;
    uint64_t v8_b2f4;
    uint64_t v8_b2fc;
    uint64_t v8_b4e8;
    uint64_t v8_b5d0;
    uint64_t v8_b65c;
    uint64_t v8_b734;
    uint64_t v8_b8f0;
    uint64_t v8_b914;
    uint64_t v8_b938;
    uint64_t v8_ba50;
    uint64_t v8_ba78;
    uint64_t v8_ba9c;
    uint64_t v8_bab8;
    uint64_t v8_badc;
    uint64_t v8_baf4;
    uint64_t v8_bb34;
    uint64_t v8_bb50;
    uint64_t v8_bb88;
    uint64_t v8_bba8;
    uint64_t v8_c1e4;
    uint64_t v8_c204;
    uint64_t v8_c450;
    uint64_t v8_c45c;
    uint64_t v8_c4b0;
    uint64_t v8_c5ec;
    uint64_t v8_c894;
    uint64_t v8_c8b0;
    uint64_t v8_c998;
    uint64_t v8_ca50;
    uint64_t v8_cab8;
    uint64_t v8_cb90;
    uint64_t v8_cc7c;
    uint64_t v8_cd7c;
    uint64_t v8_ce20;
    uint64_t v8_ce70;
    uint64_t v8_cf08;
    uint64_t v8_cf54;
    uint64_t v8_cfb0;
    uint64_t v8_d060;
    uint64_t v8_d084;
    uint64_t v8_d09c;
    uint64_t v8_d204;
    uint64_t v8_d26c;
    uint64_t v8_d310;
    uint64_t v8_d3bc;
    uint64_t v8_d3fc;
    uint64_t v8_d4dc;
    uint64_t v8_d524;
    uint64_t v8_d550;
    uint64_t v8_d67c;
    uint64_t v8_d738;
    uint64_t v8_da3c;
    uint64_t v8_da78;
    uint64_t v8_daec;
    uint64_t v8_db04;
    uint64_t v8_dbfc;
    uint64_t v8_dcdc;
    uint64_t v8_de94;
    uint64_t v8_def4;
    uint64_t v8_e20c;
    uint64_t v8_e228;
    uint64_t v8_e240;
    uint64_t v8_e2d8;
    uint64_t v8_e2e8;
    uint64_t v8_e330;
    uint64_t v8_e358;
    uint64_t v8_e37c;
    uint64_t v8_e3d4;
    uint64_t v8_e410;
    uint64_t v8_e434;
    uint64_t v8_e44c;
    uint64_t v8_e464;
    uint64_t v8_e484;
    uint64_t v8_e5b0;
    uint64_t v8_e960;
    uint64_t v8_e974;
    uint64_t v8_e9f0;
    uint64_t v8_eaac;
    uint64_t v8_eb54;
    uint64_t v9_8464;
    uint64_t v9_84f8;
    uint64_t v9_85a0;
    uint64_t v9_86ec;
    uint64_t v9_90b0;
    uint64_t v9_9310;
    uint64_t v9_9334;
    uint64_t v9_9690;
    uint64_t v9_9e00;
    uint64_t v9_9e30;
    uint64_t v9_a440;
    uint64_t v9_a460;
    uint64_t v9_a4c8;
    uint64_t v9_a558;
    uint64_t v9_a588;
    uint64_t v9_a61c;
    uint64_t v9_aa14;
    uint64_t v9_aa34;
    uint64_t v9_aa4c;
    uint64_t v9_aabc;
    uint64_t v9_aac0;
    uint64_t v9_aad4;
    uint64_t v9_ab1c;
    uint64_t v9_ac3c;
    uint64_t v9_accc;
    uint64_t v9_afb4;
    uint64_t v9_b048;
    uint64_t v9_b1dc;
    uint64_t v9_b210;
    uint64_t v9_b214;
    uint64_t v9_b23c;
    uint64_t v9_b2e4;
    uint64_t v9_b398;
    uint64_t v9_b814;
    uint64_t v9_b8c8;
    uint64_t v9_b958;
    uint64_t v9_c22c;
    uint64_t v9_c364;
    uint64_t v9_c644;
    uint64_t v9_c6c8;
    uint64_t v9_c760;
    uint64_t v9_c7a4;
    uint64_t v9_c7e4;
    uint64_t v9_cbc0;
    uint64_t v9_cdd0;
    uint64_t v9_ce6c;
    uint64_t v9_ceb8;
    uint64_t v9_d02c;
    uint64_t v9_d04c;
    uint64_t v9_d21c;
    uint64_t v9_d2e8;
    uint64_t v9_daa0;
    uint64_t v9_e144;
    uint64_t v9_e1cc;
    uint64_t v9_e210;
    uint64_t v9_e214;
    uint64_t v9_e21c;
    uint64_t v9_e264;
    uint64_t v9_e2dc;
    uint64_t v9_e324;
    uint64_t v9_e7a0;
L_100db63c4:;
    *(uint64_t *)(frame + 0x230) = a1;  /* 0x100db6404 */
    *(uint64_t *)(frame + 0x680) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100db6418 */
    *(uint64_t *)(frame + 0x2678) = 0x101df2ae8;  /* 0x100db6428 */
    *(uint64_t *)(frame + 0x674) = ((*(uint32_t *)(0x1020818e8)) == 0x0 ? 1 : 0);  /* 0x100db6440 */
    *(uint64_t *)(frame + 0x664) = 0xc24;  /* 0x100db6450 */
    *(uint64_t *)(frame + 0x2658) = 0x101df2af8;  /* 0x100db645c */
    *(uint64_t *)(frame + 0x2648) = 0x101df2b08;  /* 0x100db6468 */
    *(uint64_t *)(frame + 0x2638) = 0x101df2b18;  /* 0x100db6474 */
    *(uint64_t *)(frame + 0x2628) = 0x101df2b28;  /* 0x100db6480 */
    *(uint64_t *)(frame + 0x2618) = 0x101df2b38;  /* 0x100db648c */
    *(uint64_t *)(frame + 0x2608) = 0x101df2b48;  /* 0x100db6498 */
    *(uint64_t *)(frame + 0x25f8) = 0x101df2b58;  /* 0x100db64a4 */
    *(uint64_t *)(frame + 0x25e4) = 0xc2f;  /* 0x100db64ac */
    *(uint64_t *)(frame + 0x25d8) = 0x101df2b68;  /* 0x100db64b8 */
    *(uint64_t *)(frame + 0x25c4) = 0xc39;  /* 0x100db64c8 */
    *(uint64_t *)(frame + 0x25b8) = 0x101df2b78;  /* 0x100db64cc */
    *(uint64_t *)(frame + 0x25a4) = 0xc38;  /* 0x100db64d4 */
    *(uint64_t *)(frame + 0x2598) = 0x101df2b88;  /* 0x100db64e0 */
    *(uint64_t *)(frame + 0x2584) = 0xc35;  /* 0x100db64e8 */
    *(uint64_t *)(frame + 0x2578) = 0x101df2b98;  /* 0x100db64f4 */
    *(uint64_t *)(frame + 0x2564) = 0xc37;  /* 0x100db6504 */
    *(uint64_t *)(frame + 0x2554) = 0xc38;  /* 0x100db6508 */
    *(uint64_t *)(frame + 0x2544) = 0xc39;  /* 0x100db650c */
    *(uint64_t *)(frame + 0x2534) = 0xc3a;  /* 0x100db6514 */
    *(uint64_t *)(frame + 0x2528) = 0x101df2ba8;  /* 0x100db6520 */
    *(uint64_t *)(frame + 0x2514) = 0xc3c;  /* 0x100db6528 */
    *(uint64_t *)(frame + 0x2508) = 0x101df2bb8;  /* 0x100db6534 */
    *(uint64_t *)(frame + 0x24f4) = 0xc3e;  /* 0x100db653c */
    *(uint64_t *)(frame + 0x24e8) = 0x101df2bc8;  /* 0x100db6548 */
    *(uint64_t *)(frame + 0x24d8) = 0x101df2bd8;  /* 0x100db6554 */
    *(uint64_t *)(frame + 0x24c8) = 0x101df2be8;  /* 0x100db6560 */
    *(uint64_t *)(frame + 0x24b8) = 0x101df2bf8;  /* 0x100db656c */
    *(uint64_t *)(frame + 0x24a4) = 0xc44;  /* 0x100db6574 */
    *(uint64_t *)(frame + 0x2498) = 0x101df2c08;  /* 0x100db6588 */
    *(uint64_t *)(frame + 0x2488) = 0x101df2c18;  /* 0x100db658c */
    *(uint64_t *)(frame + 0x2474) = 0xc47;  /* 0x100db6594 */
    *(uint64_t *)(frame + 0x2468) = 0x101df2c28;  /* 0x100db65a0 */
    *(uint64_t *)(frame + 0x2458) = 0x101df2c38;  /* 0x100db65ac */
    *(uint64_t *)(frame + 0x2448) = 0x101df2c48;  /* 0x100db65b8 */
    *(uint64_t *)(frame + 0x2438) = 0x101df2c58;  /* 0x100db65c4 */
    *(uint64_t *)(frame + 0x2424) = 0xc4d;  /* 0x100db65cc */
    *(uint64_t *)(frame + 0x2418) = 0x101df2c68;  /* 0x100db65d8 */
    *(uint64_t *)(frame + 0x2404) = 0xc4f;  /* 0x100db65e0 */
    *(uint64_t *)(frame + 0x23f4) = 0xc50;  /* 0x100db65e8 */
    *(uint64_t *)(frame + 0x23e4) = 0xc5f;  /* 0x100db65f0 */
    *(uint64_t *)(frame + 0x23d8) = 0x101df2c78;  /* 0x100db65fc */
    *(uint64_t *)(frame + 0x23c8) = 0x101df2c88;  /* 0x100db6608 */
    *(uint64_t *)(frame + 0x23b8) = 0x101df2c98;  /* 0x100db6614 */
    *(uint64_t *)(frame + 0x23a8) = 0x101df2ca8;  /* 0x100db6620 */
    *(uint64_t *)(frame + 0x2394) = 0xc5c;  /* 0x100db6628 */
    *(uint64_t *)(frame + 0x2384) = 0xc59;  /* 0x100db6630 */
    *(uint64_t *)(frame + 0x2378) = 0x101df2cb8;  /* 0x100db663c */
    *(uint64_t *)(frame + 0x2364) = 0xc5f;  /* 0x100db6648 */
    *(uint64_t *)(frame + 0x2358) = 0x101df2cc8;  /* 0x100db664c */
    *(uint64_t *)(frame + 0x2348) = 0x101df2cd8;  /* 0x100db6660 */
    *(uint64_t *)(frame + 0x2338) = 0x101df2ce8;  /* 0x100db6664 */
    *(uint64_t *)(frame + 0x2324) = 0xc61;  /* 0x100db666c */
    *(uint64_t *)(frame + 0x2314) = 0xc63;  /* 0x100db6674 */
    *(uint64_t *)(frame + 0x2304) = 0xc63;  /* 0x100db6678 */
    *(uint64_t *)(frame + 0x22f8) = 0x101df2cf8;  /* 0x100db6684 */
    *(uint64_t *)(frame + 0x22e8) = 0x101df2d08;  /* 0x100db6690 */
    *(uint64_t *)(frame + 0x22d4) = 0xc67;  /* 0x100db6698 */
    *(uint64_t *)(frame + 0x22c8) = 0x101df2d18;  /* 0x100db66a4 */
    *(uint64_t *)(frame + 0x22b4) = 0xc6a;  /* 0x100db66ac */
    *(uint64_t *)(frame + 0x22a4) = 0xc6a;  /* 0x100db66b0 */
    *(uint64_t *)(frame + 0x2298) = 0x101df2d28;  /* 0x100db66bc */
    *(uint64_t *)(frame + 0x2288) = 0x101df2d38;  /* 0x100db66c8 */
    *(uint64_t *)(frame + 0x2278) = 0x101df2d48;  /* 0x100db66d4 */
    *(uint64_t *)(frame + 0x2264) = 0xc72;  /* 0x100db66dc */
    *(uint64_t *)(frame + 0x2258) = 0x101df2d58;  /* 0x100db66e8 */
    *(uint64_t *)(frame + 0x2244) = 0xc71;  /* 0x100db66f0 */
    *(uint64_t *)(frame + 0x2234) = 0xc72;  /* 0x100db66f4 */
    *(uint64_t *)(frame + 0x2224) = 0xc73;  /* 0x100db66fc */
    *(uint64_t *)(frame + 0x2218) = 0x101df2d68;  /* 0x100db6708 */
    *(uint64_t *)(frame + 0x2208) = 0x101df2d78;  /* 0x100db6714 */
    *(uint64_t *)(frame + 0x21f4) = 0xc76;  /* 0x100db671c */
    *(uint64_t *)(frame + 0x21e8) = 0x101df2d88;  /* 0x100db6728 */
    *(uint64_t *)(frame + 0x21d4) = 0xc78;  /* 0x100db6730 */
    *(uint64_t *)(frame + 0x21c4) = 0xc79;  /* 0x100db6738 */
    *(uint64_t *)(frame + 0x21b8) = 0x101df2d98;  /* 0x100db6744 */
    *(uint64_t *)(frame + 0x21a8) = 0x101df2da8;  /* 0x100db6750 */
    *(uint64_t *)(frame + 0x2194) = 0xc7d;  /* 0x100db6758 */
    *(uint64_t *)(frame + 0x2188) = 0x101df2db8;  /* 0x100db6764 */
    *(uint64_t *)(frame + 0x2174) = 0xc7f;  /* 0x100db676c */
    *(uint64_t *)(frame + 0x2168) = 0x101df2dc8;  /* 0x100db6780 */
    *(uint64_t *)(frame + 0x2158) = 0x101df2dd8;  /* 0x100db6784 */
    *(uint64_t *)(frame + 0x2144) = 0xc82;  /* 0x100db678c */
    *(uint64_t *)(frame + 0x2134) = 0xc83;  /* 0x100db6794 */
    *(uint64_t *)(frame + 0x2128) = 0x101df2de8;  /* 0x100db67a0 */
    *(uint64_t *)(frame + 0x2118) = 0x101df2df8;  /* 0x100db67ac */
    *(uint64_t *)(frame + 0x2108) = 0x101df2e08;  /* 0x100db67b8 */
    *(uint64_t *)(frame + 0x20f4) = 0xc8b;  /* 0x100db67c8 */
    *(uint64_t *)(frame + 0x20e8) = 0x101df2e18;  /* 0x100db67cc */
    *(uint64_t *)(frame + 0x20d4) = 0xc8a;  /* 0x100db67d4 */
    *(uint64_t *)(frame + 0x20c4) = 0xc8b;  /* 0x100db67d8 */
    *(uint64_t *)(frame + 0x20b4) = 0xc8c;  /* 0x100db67e0 */
    *(uint64_t *)(frame + 0x20a8) = 0x101df2e28;  /* 0x100db67ec */
    *(uint64_t *)(frame + 0x2098) = 0x101df2e38;  /* 0x100db67f8 */
    *(uint64_t *)(frame + 0x2088) = 0x101df2e48;  /* 0x100db6804 */
    *(uint64_t *)(frame + 0x2074) = 0xc91;  /* 0x100db680c */
    *(uint64_t *)(frame + 0x2064) = 0xc91;  /* 0x100db6810 */
    *(uint64_t *)(frame + 0x2058) = 0x101df2e58;  /* 0x100db681c */
    *(uint64_t *)(frame + 0x2048) = 0x101df2e68;  /* 0x100db6828 */
    *(uint64_t *)(frame + 0x2034) = 0xc94;  /* 0x100db6830 */
    *(uint64_t *)(frame + 0x2028) = 0x101df2e78;  /* 0x100db683c */
    *(uint64_t *)(frame + 0x2014) = 0xc96;  /* 0x100db6844 */
    *(uint64_t *)(frame + 0x2008) = 0x101df2e88;  /* 0x100db6858 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101df2e98;  /* 0x100db685c */
    *(uint64_t *)(frame + 0x1fe4) = 0xc99;  /* 0x100db6864 */
    *(uint64_t *)(frame + 0x1fd4) = 0xc9a;  /* 0x100db686c */
    *(uint64_t *)(frame + 0x1fc8) = 0x101df2ea8;  /* 0x100db6878 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101df2eb8;  /* 0x100db6884 */
    *(uint64_t *)(frame + 0x1fa4) = 0xc9d;  /* 0x100db688c */
    *(uint64_t *)(frame + 0x1f98) = 0x101df2ec8;  /* 0x100db6898 */
    *(uint64_t *)(frame + 0x1f84) = 0xc9f;  /* 0x100db68a0 */
    *(uint64_t *)(frame + 0x1f78) = 0x101df2ed8;  /* 0x100db68ac */
    *(uint64_t *)(frame + 0x1f64) = 0xca3;  /* 0x100db68b4 */
    *(uint64_t *)(frame + 0x1f58) = 0x101df2ee8;  /* 0x100db68c0 */
    *(uint64_t *)(frame + 0x1f44) = 0xca3;  /* 0x100db68c4 */
    *(uint64_t *)(frame + 0x1f38) = 0x101df2ef8;  /* 0x100db68d0 */
    *(uint64_t *)(frame + 0x1f24) = 0xca5;  /* 0x100db68d8 */
    *(uint64_t *)(frame + 0x1f18) = 0x101df2f08;  /* 0x100db68e4 */
    *(uint64_t *)(frame + 0x1f04) = 0xca7;  /* 0x100db68ec */
    *(uint64_t *)(frame + 0x1ef8) = 0x101df2f18;  /* 0x100db68f8 */
    *(uint64_t *)(frame + 0x1ee4) = 0xca9;  /* 0x100db6900 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101df2f28;  /* 0x100db690c */
    *(uint64_t *)(frame + 0x1ec8) = 0x101df2f38;  /* 0x100db6918 */
    *(uint64_t *)(frame + 0x1eb4) = 0xcac;  /* 0x100db6920 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101df2f48;  /* 0x100db692c */
    *(uint64_t *)(frame + 0x1e98) = 0x101df2f58;  /* 0x100db6938 */
    *(uint64_t *)(frame + 0x1e88) = 0x101df2f68;  /* 0x100db6944 */
    *(uint64_t *)(frame + 0x1e78) = 0x101df2f78;  /* 0x100db6950 */
    *(uint64_t *)(frame + 0x1e68) = 0x101df2f88;  /* 0x100db695c */
    *(uint64_t *)(frame + 0x1e54) = 0xcb2;  /* 0x100db6964 */
    *(uint64_t *)(frame + 0x1e44) = 0xcb3;  /* 0x100db696c */
    *(uint64_t *)(frame + 0x1e38) = 0x101df2f98;  /* 0x100db6978 */
    *(uint64_t *)(frame + 0x1e24) = 0xcb5;  /* 0x100db6980 */
    *(uint64_t *)(frame + 0x1e18) = 0x101df2fa8;  /* 0x100db698c */
    *(uint64_t *)(frame + 0x1e08) = 0x101df2fb8;  /* 0x100db6998 */
    *(uint64_t *)(frame + 0x1df4) = 0xcb8;  /* 0x100db69a8 */
    *(uint64_t *)(frame + 0x1de8) = 0x101df2fc8;  /* 0x100db69ac */
    *(uint64_t *)(frame + 0x1dd4) = 0xcba;  /* 0x100db69b4 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101df2fd8;  /* 0x100db69c0 */
    *(uint64_t *)(frame + 0x1db4) = 0xcbc;  /* 0x100db69c8 */
    *(uint64_t *)(frame + 0x1da8) = 0x101df2fe8;  /* 0x100db69d4 */
    *(uint64_t *)(frame + 0x1d94) = 0xcbe;  /* 0x100db69dc */
    *(uint64_t *)(frame + 0x1d88) = 0x101df2ff8;  /* 0x100db69e8 */
    *(uint64_t *)(frame + 0x1d74) = 0xcc0;  /* 0x100db69f0 */
    *(uint64_t *)(frame + 0x1d68) = 0x101df3008;  /* 0x100db69fc */
    *(uint64_t *)(frame + 0x1d58) = 0x101df3018;  /* 0x100db6a08 */
    *(uint64_t *)(frame + 0x1d48) = 0x101df3028;  /* 0x100db6a14 */
    *(uint64_t *)(frame + 0x1d34) = 0xcc4;  /* 0x100db6a1c */
    *(uint64_t *)(frame + 0x1d28) = 0x101df3038;  /* 0x100db6a28 */
    *(uint64_t *)(frame + 0x1d14) = 0xcc6;  /* 0x100db6a30 */
    *(uint64_t *)(frame + 0x1d04) = 0xcc7;  /* 0x100db6a38 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101df3048;  /* 0x100db6a44 */
    *(uint64_t *)(frame + 0x1ce4) = 0xcce;  /* 0x100db6a4c */
    *(uint64_t *)(frame + 0x1cd8) = 0x101df3058;  /* 0x100db6a58 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101df3068;  /* 0x100db6a64 */
    *(uint64_t *)(frame + 0x1cb8) = 0x101df3078;  /* 0x100db6a70 */
    *(uint64_t *)(frame + 0x1ca4) = 0xccd;  /* 0x100db6a78 */
    *(uint64_t *)(frame + 0x1c94) = 0xcce;  /* 0x100db6a7c */
    *(uint64_t *)(frame + 0x1c88) = 0x101df3088;  /* 0x100db6a88 */
    *(uint64_t *)(frame + 0x1c74) = 0xcd0;  /* 0x100db6a98 */
    *(uint64_t *)(frame + 0x1c68) = 0x101df3098;  /* 0x100db6a9c */
    *(uint64_t *)(frame + 0x1c54) = 0xcd2;  /* 0x100db6aa4 */
    *(uint64_t *)(frame + 0x1c48) = 0x101df30a8;  /* 0x100db6ab0 */
    *(uint64_t *)(frame + 0x1c38) = 0x101df30b8;  /* 0x100db6abc */
    *(uint64_t *)(frame + 0x1c24) = 0xcd5;  /* 0x100db6ac4 */
    *(uint64_t *)(frame + 0x1c18) = 0x101df30c8;  /* 0x100db6ad0 */
    *(uint64_t *)(frame + 0x1c08) = 0x101df30d8;  /* 0x100db6adc */
    *(uint64_t *)(frame + 0x1bf4) = 0xcd8;  /* 0x100db6ae4 */
    *(uint64_t *)(frame + 0x1be8) = 0x101df30e8;  /* 0x100db6af8 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101df30f8;  /* 0x100db6afc */
    *(uint64_t *)(frame + 0x1bc8) = 0x101df3108;  /* 0x100db6b10 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101df3118;  /* 0x100db6b14 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101df3128;  /* 0x100db6b28 */
    *(uint64_t *)(frame + 0x1b98) = 0x101df3138;  /* 0x100db6b2c */
    *(uint64_t *)(frame + 0x1b88) = 0x101df3148;  /* 0x100db6b40 */
    *(uint64_t *)(frame + 0x1b78) = 0x101df3158;  /* 0x100db6b44 */
    *(uint64_t *)(frame + 0x1b58) = 0x101df3168;  /* 0x100db6b50 */
    *(uint64_t *)(frame + 0x1ac4) = 0xceb;  /* 0x100db6b58 */
    *(uint64_t *)(frame + 0x1a44) = 0xcf3;  /* 0x100db6b60 */
    *(uint64_t *)(frame + 0x1a38) = 0x101df3218;  /* 0x100db6b6c */
    *(uint64_t *)(frame + 0x1a28) = 0x101df3228;  /* 0x100db6b78 */
    *(uint64_t *)(frame + 0x1a18) = 0x101df3238;  /* 0x100db6b84 */
    *(uint64_t *)(frame + 0x1a04) = 0xcf7;  /* 0x100db6b8c */
    *(uint64_t *)(frame + 0x19f4) = 0xcf8;  /* 0x100db6b94 */
    *(uint64_t *)(frame + 0x19e8) = 0x101df3248;  /* 0x100db6ba0 */
    *(uint64_t *)(frame + 0x19d8) = 0x101df3258;  /* 0x100db6bac */
    *(uint64_t *)(frame + 0x19c8) = 0x101df3268;  /* 0x100db6bb8 */
    *(uint64_t *)(frame + 0x19a8) = 0x101df3278;  /* 0x100db6bc4 */
    *(uint64_t *)(frame + 0x1988) = 0x101df3288;  /* 0x100db6bd0 */
    *(uint64_t *)(frame + 0x1954) = 0xd03;  /* 0x100db6bd8 */
    *(uint64_t *)(frame + 0x18f8) = 0x101df32f8;  /* 0x100db6be4 */
    *(uint64_t *)(frame + 0x18e4) = 0xd0b;  /* 0x100db6bec */
    *(uint64_t *)(frame + 0x18d8) = 0x101df3308;  /* 0x100db6bf8 */
    *(uint64_t *)(frame + 0x18c4) = 0xd0d;  /* 0x100db6c00 */
    *(uint64_t *)(frame + 0x18a8) = 0x101df3318;  /* 0x100db6c0c */
    *(uint64_t *)(frame + 0x1888) = 0x101df3328;  /* 0x100db6c18 */
    *(uint64_t *)(frame + 0x1878) = 0x101df3338;  /* 0x100db6c24 */
    *(uint64_t *)(frame + 0x1858) = 0x101df3348;  /* 0x100db6c30 */
    *(uint64_t *)(frame + 0x1838) = 0x101df3358;  /* 0x100db6c3c */
    *(uint64_t *)(frame + 0x1818) = 0x101df3368;  /* 0x100db6c48 */
    *(uint64_t *)(frame + 0x17f8) = 0x101df3378;  /* 0x100db6c54 */
    *(uint64_t *)(frame + 0x17b4) = 0xd1f;  /* 0x100db6c5c */
    *(uint64_t *)(frame + 0x1768) = 0x101df33c8;  /* 0x100db6c68 */
    *(uint64_t *)(frame + 0x1738) = 0x101df33d8;  /* 0x100db6c74 */
    *(uint64_t *)(frame + 0x1728) = 0x101df33e8;  /* 0x100db6c80 */
    *(uint64_t *)(frame + 0x1628) = 0x101df34a8;  /* 0x100db6c8c */
    *(uint64_t *)(frame + 0x15b8) = 0x101df34e8;  /* 0x100db6c98 */
    *(uint64_t *)(frame + 0x1548) = 0x101df3538;  /* 0x100db6ca4 */
    *(uint64_t *)(frame + 0x1514) = 0xd49;  /* 0x100db6cac */
    *(uint64_t *)(frame + 0x14f8) = 0x101df3558;  /* 0x100db6cc0 */
    *(uint64_t *)(frame + 0x1488) = 0x101df35a8;  /* 0x100db6cc4 */
    *(uint64_t *)(frame + 0x1424) = 0xd57;  /* 0x100db6ccc */
    *(uint64_t *)(frame + 0x1408) = 0x101df35f8;  /* 0x100db6cd8 */
    *(uint64_t *)(frame + 0x13f8) = 0x101df3608;  /* 0x100db6ce4 */
    *(uint64_t *)(frame + 0x13e8) = 0x101df3618;  /* 0x100db6cf0 */
    *(uint64_t *)(frame + 0x13d8) = 0x101df3628;  /* 0x100db6cfc */
    *(uint64_t *)(frame + 0x13c8) = 0x101df3638;  /* 0x100db6d08 */
    *(uint64_t *)(frame + 0x13b8) = 0x101df3648;  /* 0x100db6d14 */
    *(uint64_t *)(frame + 0x13a8) = 0x101df3658;  /* 0x100db6d20 */
    *(uint64_t *)(frame + 0x1398) = 0x101df3668;  /* 0x100db6d2c */
    *(uint64_t *)(frame + 0x1384) = 0xd61;  /* 0x100db6d34 */
    *(uint64_t *)(frame + 0x1378) = 0x101df3678;  /* 0x100db6d40 */
    *(uint64_t *)(frame + 0x1368) = 0x101df3688;  /* 0x100db6d4c */
    *(uint64_t *)(frame + 0x1354) = 0xd64;  /* 0x100db6d54 */
    *(uint64_t *)(frame + 0x1348) = 0x101df3698;  /* 0x100db6d68 */
    *(uint64_t *)(frame + 0x1338) = 0x101df36a8;  /* 0x100db6d6c */
    *(uint64_t *)(frame + 0x1328) = 0x101df36b8;  /* 0x100db6d78 */
    *(uint64_t *)(frame + 0x1314) = 0xd68;  /* 0x100db6d80 */
    *(uint64_t *)(frame + 0x1304) = 0xd69;  /* 0x100db6d88 */
    *(uint64_t *)(frame + 0x12f8) = 0x101df36c8;  /* 0x100db6d94 */
    *(uint64_t *)(frame + 0x12e8) = 0x101df36d8;  /* 0x100db6da0 */
    *(uint64_t *)(frame + 0x12d8) = 0x101df36e8;  /* 0x100db6dac */
    *(uint64_t *)(frame + 0x12c8) = 0x101df36f8;  /* 0x100db6db8 */
    *(uint64_t *)(frame + 0x12b4) = 0xd6e;  /* 0x100db6dc8 */
    *(uint64_t *)(frame + 0x12a8) = 0x101df3708;  /* 0x100db6dcc */
    *(uint64_t *)(frame + 0x1294) = 0xd70;  /* 0x100db6dd4 */
    *(uint64_t *)(frame + 0x1274) = 0xd72;  /* 0x100db6ddc */
    *(uint64_t *)(frame + 0x1268) = 0x101df3718;  /* 0x100db6de8 */
    *(uint64_t *)(frame + 0x1248) = 0x101df3738;  /* 0x100db6df4 */
    *(uint64_t *)(frame + 0x1138) = 0x101df37e8;  /* 0x100db6e00 */
    *(uint64_t *)(frame + 0x1054) = 0xd94;  /* 0x100db6e10 */
    *(uint64_t *)(frame + 0x1048) = 0x101df3878;  /* 0x100db6e14 */
    *(uint64_t *)(frame + 0x1038) = 0x101df3888;  /* 0x100db6e28 */
    *(uint64_t *)(frame + 0x1028) = 0x101df3898;  /* 0x100db6e2c */
    *(uint64_t *)(frame + 0x1014) = 0xd99;  /* 0x100db6e34 */
    *(uint64_t *)(frame + 0x1008) = 0x101df38a8;  /* 0x100db6e40 */
    *(uint64_t *)(frame + 0xff4) = 0xd9a;  /* 0x100db6e48 */
    *(uint64_t *)(frame + 0xfe8) = 0x101df38b8;  /* 0x100db6e54 */
    *(uint64_t *)(frame + 0xfd4) = 0xd9c;  /* 0x100db6e5c */
    *(uint64_t *)(frame + 0xdf8) = 0x101df39f8;  /* 0x100db6e78 */
    *(uint64_t *)(frame + 0xde8) = 0x101dd9c30;  /* 0x100db6e7c */
    *(uint64_t *)(frame + 0xde4) = 0xdc1;  /* 0x100db6e84 */
    *(uint64_t *)(frame + 0xe78) = 0x101df39a8;  /* 0x100db6e88 */
    *(uint64_t *)(frame + 0xe14) = 0xdbb;  /* 0x100db6e90 */
    *(uint64_t *)(frame + 0xe08) = 0x101dd9c30;  /* 0x100db6e94 */
    *(uint64_t *)(frame + 0xe04) = 0xdec;  /* 0x100db6e9c */
    *(uint64_t *)(frame + 0xe54) = 0xdb6;  /* 0x100db6ea4 */
    *(uint64_t *)(frame + 0xe28) = 0x101df39e8;  /* 0x100db6eb0 */
    *(uint64_t *)(frame + 0xe18) = 0x101dd9c30;  /* 0x100db6eb4 */
    *(uint64_t *)(frame + 0xe48) = 0x101df39c8;  /* 0x100db6ec0 */
    *(uint64_t *)(frame + 0xe38) = 0x101df39d8;  /* 0x100db6ecc */
    *(uint64_t *)(frame + 0xe68) = 0x101df39b8;  /* 0x100db6ed8 */
    *(uint64_t *)(frame + 0xe58) = 0x101dd9c30;  /* 0x100db6ee4 */
    *(uint64_t *)(frame + 0xe98) = 0x101df3998;  /* 0x100db6ee8 */
    *(uint64_t *)(frame + 0xe84) = 0xdb3;  /* 0x100db6ef0 */
    *(uint64_t *)(frame + 0xe88) = 0x101dd9c30;  /* 0x100db6efc */
    *(uint64_t *)(frame + 0xfc8) = 0x101df38c8;  /* 0x100db6f00 */
    *(uint64_t *)(frame + 0xed4) = 0xdad;  /* 0x100db6f08 */
    *(uint64_t *)(frame + 0xea8) = 0x101dd9c30;  /* 0x100db6f0c */
    *(uint64_t *)(frame + 0xea4) = 0xdb1;  /* 0x100db6f14 */
    *(uint64_t *)(frame + 0xec8) = 0x101df3978;  /* 0x100db6f20 */
    *(uint64_t *)(frame + 0xeb8) = 0x101df3988;  /* 0x100db6f2c */
    *(uint64_t *)(frame + 0xf38) = 0x101df3918;  /* 0x100db6f34 */
    *(uint64_t *)(frame + 0xee8) = 0x101df3968;  /* 0x100db6f40 */
    *(uint64_t *)(frame + 0xed8) = 0x101dd9c30;  /* 0x100db6f44 */
    *(uint64_t *)(frame + 0xf08) = 0x101df3948;  /* 0x100db6f50 */
    *(uint64_t *)(frame + 0xef8) = 0x101df3958;  /* 0x100db6f5c */
    *(uint64_t *)(frame + 0xf28) = 0x101df3928;  /* 0x100db6f68 */
    *(uint64_t *)(frame + 0xf18) = 0x101df3938;  /* 0x100db6f74 */
    *(uint64_t *)(frame + 0xf74) = 0xda2;  /* 0x100db6f7c */
    *(uint64_t *)(frame + 0xf54) = 0xda4;  /* 0x100db6f84 */
    *(uint64_t *)(frame + 0xf48) = 0x101dd9c30;  /* 0x100db6f88 */
    *(uint64_t *)(frame + 0xf44) = 0xda5;  /* 0x100db6f8c */
    *(uint64_t *)(frame + 0xf68) = 0x101df3908;  /* 0x100db6f98 */
    *(uint64_t *)(frame + 0xf58) = 0x101dd9c30;  /* 0x100db6fa4 */
    *(uint64_t *)(frame + 0xf98) = 0x101df38e8;  /* 0x100db6fa8 */
    *(uint64_t *)(frame + 0xf88) = 0x101df38f8;  /* 0x100db6fb4 */
    *(uint64_t *)(frame + 0xf78) = 0x101dd9c30;  /* 0x100db6fbc */
    *(uint64_t *)(frame + 0xfb4) = 0xd9e;  /* 0x100db6fc0 */
    *(uint64_t *)(frame + 0xfa8) = 0x101df38d8;  /* 0x100db6fcc */
    *(uint64_t *)(frame + 0xfd8) = 0x101dd9c30;  /* 0x100db6fd0 */
    *(uint64_t *)(frame + 0xfb8) = 0x101dd9c30;  /* 0x100db6fd4 */
    *(uint64_t *)(frame + 0x2668) = 0x101dd9c30;  /* 0x100db6fd8 */
    *(uint64_t *)(frame + 0x25e8) = 0x101dd9c30;  /* 0x100db6fdc */
    *(uint64_t *)(frame + 0x25c8) = 0x101dd9c30;  /* 0x100db6fe0 */
    *(uint64_t *)(frame + 0x25a8) = 0x101dd9c30;  /* 0x100db6fe4 */
    *(uint64_t *)(frame + 0x1018) = 0x101dd9c30;  /* 0x100db6fe8 */
    *(uint64_t *)(frame + 0xff8) = 0x101dd9c30;  /* 0x100db6fec */
    *(uint64_t *)(frame + 0x2588) = 0x101dd9c30;  /* 0x100db6ff0 */
    *(uint64_t *)(frame + 0x2568) = 0x101dd9c30;  /* 0x100db6ff4 */
    *(uint64_t *)(frame + 0x2558) = 0x101dd9c30;  /* 0x100db6ff8 */
    *(uint64_t *)(frame + 0x2548) = 0x101dd9c30;  /* 0x100db6ffc */
    *(uint64_t *)(frame + 0x2538) = 0x101dd9c30;  /* 0x100db7000 */
    *(uint64_t *)(frame + 0x2518) = 0x101dd9c30;  /* 0x100db7004 */
    *(uint64_t *)(frame + 0x24f8) = 0x101dd9c30;  /* 0x100db7008 */
    *(uint64_t *)(frame + 0x1074) = 0xda5;  /* 0x100db700c */
    *(uint64_t *)(frame + 0x1068) = 0x101df3868;  /* 0x100db7018 */
    *(uint64_t *)(frame + 0x1058) = 0x101dd9c30;  /* 0x100db701c */
    *(uint64_t *)(frame + 0x1094) = 0xd90;  /* 0x100db7024 */
    *(uint64_t *)(frame + 0x1088) = 0x101df3858;  /* 0x100db7030 */
    *(uint64_t *)(frame + 0x1078) = 0x101dd9c30;  /* 0x100db7034 */
    *(uint64_t *)(frame + 0x10b4) = 0xd8e;  /* 0x100db703c */
    *(uint64_t *)(frame + 0x10a8) = 0x101df3848;  /* 0x100db7048 */
    *(uint64_t *)(frame + 0x1098) = 0x101dd9c30;  /* 0x100db704c */
    *(uint64_t *)(frame + 0x10d4) = 0xd8c;  /* 0x100db7054 */
    *(uint64_t *)(frame + 0x10c8) = 0x101df3838;  /* 0x100db7060 */
    *(uint64_t *)(frame + 0x10b8) = 0x101dd9c30;  /* 0x100db7064 */
    *(uint64_t *)(frame + 0x1114) = 0xd88;  /* 0x100db706c */
    *(uint64_t *)(frame + 0x10e8) = 0x101df3828;  /* 0x100db7078 */
    *(uint64_t *)(frame + 0x10d8) = 0x101dd9c30;  /* 0x100db707c */
    *(uint64_t *)(frame + 0x1108) = 0x101df3808;  /* 0x100db7088 */
    *(uint64_t *)(frame + 0x10f8) = 0x101df3818;  /* 0x100db7094 */
    *(uint64_t *)(frame + 0x1128) = 0x101df37f8;  /* 0x100db70a0 */
    *(uint64_t *)(frame + 0x1118) = 0x101dd9c30;  /* 0x100db70ac */
    *(uint64_t *)(frame + 0x1198) = 0x101df37a8;  /* 0x100db70b0 */
    *(uint64_t *)(frame + 0x1174) = 0xd82;  /* 0x100db70b8 */
    *(uint64_t *)(frame + 0x1148) = 0x101dd9c30;  /* 0x100db70bc */
    *(uint64_t *)(frame + 0x1144) = 0xd85;  /* 0x100db70c4 */
    *(uint64_t *)(frame + 0x1168) = 0x101df37c8;  /* 0x100db70d0 */
    *(uint64_t *)(frame + 0x1158) = 0x101df37d8;  /* 0x100db70dc */
    *(uint64_t *)(frame + 0x1188) = 0x101df37b8;  /* 0x100db70e8 */
    *(uint64_t *)(frame + 0x1178) = 0x101dd9c30;  /* 0x100db70f4 */
    *(uint64_t *)(frame + 0x11f8) = 0x101df3768;  /* 0x100db70f8 */
    *(uint64_t *)(frame + 0x11d4) = 0xd7c;  /* 0x100db7100 */
    *(uint64_t *)(frame + 0x11a8) = 0x101dd9c30;  /* 0x100db7104 */
    *(uint64_t *)(frame + 0x11a4) = 0xd7f;  /* 0x100db710c */
    *(uint64_t *)(frame + 0x11c8) = 0x101df3788;  /* 0x100db7118 */
    *(uint64_t *)(frame + 0x11b8) = 0x101df3798;  /* 0x100db7124 */
    *(uint64_t *)(frame + 0x11e8) = 0x101df3778;  /* 0x100db7130 */
    *(uint64_t *)(frame + 0x11d8) = 0x101dd9c30;  /* 0x100db713c */
    *(uint64_t *)(frame + 0x1218) = 0x101df3758;  /* 0x100db7140 */
    *(uint64_t *)(frame + 0x1204) = 0xd79;  /* 0x100db7148 */
    *(uint64_t *)(frame + 0x1208) = 0x101dd9c30;  /* 0x100db7154 */
    *(uint64_t *)(frame + 0x1238) = 0x101df3748;  /* 0x100db7158 */
    *(uint64_t *)(frame + 0x1224) = 0xd77;  /* 0x100db7160 */
    *(uint64_t *)(frame + 0x1228) = 0x101dd9c30;  /* 0x100db716c */
    *(uint64_t *)(frame + 0x24a8) = 0x101dd9c30;  /* 0x100db7170 */
    *(uint64_t *)(frame + 0x1258) = 0x101df3728;  /* 0x100db7174 */
    *(uint64_t *)(frame + 0x1288) = 0x101dd9c30;  /* 0x100db717c */
    *(uint64_t *)(frame + 0x1284) = 0xd71;  /* 0x100db7180 */
    *(uint64_t *)(frame + 0x1278) = 0x101dd9c30;  /* 0x100db7184 */
    *(uint64_t *)(frame + 0x2478) = 0x101dd9c30;  /* 0x100db7188 */
    *(uint64_t *)(frame + 0x2428) = 0x101dd9c30;  /* 0x100db718c */
    *(uint64_t *)(frame + 0x2408) = 0x101dd9c30;  /* 0x100db7190 */
    *(uint64_t *)(frame + 0x23f8) = 0x101dd9c30;  /* 0x100db7194 */
    *(uint64_t *)(frame + 0x12b8) = 0x101dd9c30;  /* 0x100db7198 */
    *(uint64_t *)(frame + 0x1298) = 0x101dd9c30;  /* 0x100db719c */
    *(uint64_t *)(frame + 0x23e8) = 0x101dd9c30;  /* 0x100db71a0 */
    *(uint64_t *)(frame + 0x2398) = 0x101dd9c30;  /* 0x100db71a4 */
    *(uint64_t *)(frame + 0x2388) = 0x101dd9c30;  /* 0x100db71a8 */
    *(uint64_t *)(frame + 0x2368) = 0x101dd9c30;  /* 0x100db71ac */
    *(uint64_t *)(frame + 0x2328) = 0x101dd9c30;  /* 0x100db71b0 */
    *(uint64_t *)(frame + 0x1308) = 0x101dd9c30;  /* 0x100db71b4 */
    *(uint64_t *)(frame + 0x2318) = 0x101dd9c30;  /* 0x100db71b8 */
    *(uint64_t *)(frame + 0x2308) = 0x101dd9c30;  /* 0x100db71bc */
    *(uint64_t *)(frame + 0x22d8) = 0x101dd9c30;  /* 0x100db71c0 */
    *(uint64_t *)(frame + 0x22b8) = 0x101dd9c30;  /* 0x100db71c4 */
    *(uint64_t *)(frame + 0x1358) = 0x101dd9c30;  /* 0x100db71c8 */
    *(uint64_t *)(frame + 0x1318) = 0x101dd9c30;  /* 0x100db71cc */
    *(uint64_t *)(frame + 0x22a8) = 0x101dd9c30;  /* 0x100db71d0 */
    *(uint64_t *)(frame + 0x2268) = 0x101dd9c30;  /* 0x100db71d4 */
    *(uint64_t *)(frame + 0x2248) = 0x101dd9c30;  /* 0x100db71d8 */
    *(uint64_t *)(frame + 0x2238) = 0x101dd9c30;  /* 0x100db71dc */
    *(uint64_t *)(frame + 0x2228) = 0x101dd9c30;  /* 0x100db71e0 */
    *(uint64_t *)(frame + 0x1388) = 0x101dd9c30;  /* 0x100db71e4 */
    *(uint64_t *)(frame + 0x21f8) = 0x101dd9c30;  /* 0x100db71e8 */
    *(uint64_t *)(frame + 0x21d8) = 0x101dd9c30;  /* 0x100db71ec */
    *(uint64_t *)(frame + 0x21c8) = 0x101dd9c30;  /* 0x100db71f0 */
    *(uint64_t *)(frame + 0x2198) = 0x101dd9c30;  /* 0x100db71f4 */
    *(uint64_t *)(frame + 0x2178) = 0x101dd9c30;  /* 0x100db71f8 */
    *(uint64_t *)(frame + 0x2148) = 0x101dd9c30;  /* 0x100db71fc */
    *(uint64_t *)(frame + 0x2138) = 0x101dd9c30;  /* 0x100db7200 */
    *(uint64_t *)(frame + 0x20f8) = 0x101dd9c30;  /* 0x100db7204 */
    *(uint64_t *)(frame + 0x20d8) = 0x101dd9c30;  /* 0x100db7208 */
    *(uint64_t *)(frame + 0x20c8) = 0x101dd9c30;  /* 0x100db720c */
    *(uint64_t *)(frame + 0x1418) = 0x101dd9c30;  /* 0x100db7210 */
    *(uint64_t *)(frame + 0x1414) = 0xd71;  /* 0x100db7214 */
    *(uint64_t *)(frame + 0x1464) = 0xd53;  /* 0x100db721c */
    *(uint64_t *)(frame + 0x1438) = 0x101df35e8;  /* 0x100db7228 */
    *(uint64_t *)(frame + 0x1428) = 0x101dd9c30;  /* 0x100db722c */
    *(uint64_t *)(frame + 0x1458) = 0x101df35c8;  /* 0x100db7238 */
    *(uint64_t *)(frame + 0x1448) = 0x101df35d8;  /* 0x100db7244 */
    *(uint64_t *)(frame + 0x1478) = 0x101df35b8;  /* 0x100db7250 */
    *(uint64_t *)(frame + 0x1468) = 0x101dd9c30;  /* 0x100db725c */
    *(uint64_t *)(frame + 0x14e8) = 0x101df3568;  /* 0x100db7260 */
    *(uint64_t *)(frame + 0x14c4) = 0xd4e;  /* 0x100db7268 */
    *(uint64_t *)(frame + 0x1498) = 0x101dd9c30;  /* 0x100db726c */
    *(uint64_t *)(frame + 0x1494) = 0xd51;  /* 0x100db7274 */
    *(uint64_t *)(frame + 0x14b8) = 0x101df3588;  /* 0x100db7280 */
    *(uint64_t *)(frame + 0x14a8) = 0x101df3598;  /* 0x100db728c */
    *(uint64_t *)(frame + 0x14d8) = 0x101df3578;  /* 0x100db7298 */
    *(uint64_t *)(frame + 0x14c8) = 0x101dd9c30;  /* 0x100db72a4 */
    *(uint64_t *)(frame + 0x20b8) = 0x101dd9c30;  /* 0x100db72a8 */
    *(uint64_t *)(frame + 0x1508) = 0x101df3548;  /* 0x100db72ac */
    *(uint64_t *)(frame + 0x1528) = 0x101dd9c30;  /* 0x100db72b4 */
    *(uint64_t *)(frame + 0x1524) = 0xd47;  /* 0x100db72b8 */
    *(uint64_t *)(frame + 0x1518) = 0x101dd9c30;  /* 0x100db72bc */
    *(uint64_t *)(frame + 0x2078) = 0x101dd9c30;  /* 0x100db72c0 */
    *(uint64_t *)(frame + 0x2068) = 0x101dd9c30;  /* 0x100db72c4 */
    *(uint64_t *)(frame + 0x1534) = 0xd47;  /* 0x100db72c8 */
    *(uint64_t *)(frame + 0x1538) = 0x101dd9c30;  /* 0x100db72d4 */
    *(uint64_t *)(frame + 0x15a8) = 0x101df34f8;  /* 0x100db72d8 */
    *(uint64_t *)(frame + 0x1564) = 0xd43;  /* 0x100db72e0 */
    *(uint64_t *)(frame + 0x1558) = 0x101dd9c30;  /* 0x100db72e4 */
    *(uint64_t *)(frame + 0x1554) = 0xd44;  /* 0x100db72ec */
    *(uint64_t *)(frame + 0x1578) = 0x101df3528;  /* 0x100db72f8 */
    *(uint64_t *)(frame + 0x1568) = 0x101dd9c30;  /* 0x100db7304 */
    *(uint64_t *)(frame + 0x1598) = 0x101df3508;  /* 0x100db7308 */
    *(uint64_t *)(frame + 0x1588) = 0x101df3518;  /* 0x100db7314 */
    *(uint64_t *)(frame + 0x2038) = 0x101dd9c30;  /* 0x100db7320 */
    *(uint64_t *)(frame + 0x15f8) = 0x101df34c8;  /* 0x100db7324 */
    *(uint64_t *)(frame + 0x15d4) = 0xd3d;  /* 0x100db732c */
    *(uint64_t *)(frame + 0x15c8) = 0x101dd9c30;  /* 0x100db7330 */
    *(uint64_t *)(frame + 0x15c4) = 0xd3d;  /* 0x100db7334 */
    *(uint64_t *)(frame + 0x15e8) = 0x101df34d8;  /* 0x100db7340 */
    *(uint64_t *)(frame + 0x15d8) = 0x101dd9c30;  /* 0x100db734c */
    *(uint64_t *)(frame + 0x1618) = 0x101df34b8;  /* 0x100db7350 */
    *(uint64_t *)(frame + 0x1604) = 0xd3a;  /* 0x100db7358 */
    *(uint64_t *)(frame + 0x1608) = 0x101dd9c30;  /* 0x100db7364 */
    *(uint64_t *)(frame + 0x2018) = 0x101dd9c30;  /* 0x100db7368 */
    *(uint64_t *)(frame + 0x1648) = 0x101df3498;  /* 0x100db736c */
    *(uint64_t *)(frame + 0x1634) = 0xd36;  /* 0x100db7374 */
    *(uint64_t *)(frame + 0x1638) = 0x101dd9c30;  /* 0x100db737c */
    *(uint64_t *)(frame + 0x16a4) = 0xd2f;  /* 0x100db7380 */
    *(uint64_t *)(frame + 0x1684) = 0xd32;  /* 0x100db7388 */
    *(uint64_t *)(frame + 0x1658) = 0x101dd9c30;  /* 0x100db738c */
    *(uint64_t *)(frame + 0x1654) = 0xd34;  /* 0x100db7394 */
    *(uint64_t *)(frame + 0x1678) = 0x101df3478;  /* 0x100db73a0 */
    *(uint64_t *)(frame + 0x1668) = 0x101df3488;  /* 0x100db73ac */
    *(uint64_t *)(frame + 0x1698) = 0x101df3468;  /* 0x100db73b8 */
    *(uint64_t *)(frame + 0x1688) = 0x101dd9c30;  /* 0x100db73c4 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101dd9c30;  /* 0x100db73c8 */
    *(uint64_t *)(frame + 0x1708) = 0x101df3408;  /* 0x100db73cc */
    *(uint64_t *)(frame + 0x16b8) = 0x101df3458;  /* 0x100db73d8 */
    *(uint64_t *)(frame + 0x16a8) = 0x101dd9c30;  /* 0x100db73dc */
    *(uint64_t *)(frame + 0x16d8) = 0x101df3438;  /* 0x100db73e8 */
    *(uint64_t *)(frame + 0x16c8) = 0x101df3448;  /* 0x100db73f4 */
    *(uint64_t *)(frame + 0x16f8) = 0x101df3418;  /* 0x100db7400 */
    *(uint64_t *)(frame + 0x16e8) = 0x101df3428;  /* 0x100db740c */
    *(uint64_t *)(frame + 0x1718) = 0x101df33f8;  /* 0x100db7418 */
    *(uint64_t *)(frame + 0x1748) = 0x101dd9c30;  /* 0x100db7420 */
    *(uint64_t *)(frame + 0x1744) = 0xd25;  /* 0x100db7424 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101dd9c30;  /* 0x100db7428 */
    *(uint64_t *)(frame + 0x1fa8) = 0x101dd9c30;  /* 0x100db742c */
    *(uint64_t *)(frame + 0x1754) = 0xd25;  /* 0x100db7430 */
    *(uint64_t *)(frame + 0x1758) = 0x101dd9c30;  /* 0x100db743c */
    *(uint64_t *)(frame + 0x1788) = 0x101df33b8;  /* 0x100db7440 */
    *(uint64_t *)(frame + 0x1774) = 0xd22;  /* 0x100db7448 */
    *(uint64_t *)(frame + 0x1778) = 0x101dd9c30;  /* 0x100db7454 */
    *(uint64_t *)(frame + 0x17a8) = 0x101df33a8;  /* 0x100db7458 */
    *(uint64_t *)(frame + 0x1794) = 0xd20;  /* 0x100db7460 */
    *(uint64_t *)(frame + 0x1798) = 0x101dd9c30;  /* 0x100db746c */
    *(uint64_t *)(frame + 0x1f88) = 0x101dd9c30;  /* 0x100db7470 */
    *(uint64_t *)(frame + 0x17e8) = 0x101df3388;  /* 0x100db7474 */
    *(uint64_t *)(frame + 0x17c8) = 0x101dd9c30;  /* 0x100db7478 */
    *(uint64_t *)(frame + 0x17c4) = 0xd1d;  /* 0x100db7480 */
    *(uint64_t *)(frame + 0x17b8) = 0x101dd9c30;  /* 0x100db7484 */
    *(uint64_t *)(frame + 0x17d8) = 0x101df3398;  /* 0x100db7490 */
    *(uint64_t *)(frame + 0x1808) = 0x101dd9c30;  /* 0x100db7498 */
    *(uint64_t *)(frame + 0x1804) = 0xd19;  /* 0x100db749c */
    *(uint64_t *)(frame + 0x1f68) = 0x101dd9c30;  /* 0x100db74a0 */
    *(uint64_t *)(frame + 0x1f48) = 0x101dd9c30;  /* 0x100db74a4 */
    *(uint64_t *)(frame + 0x1848) = 0x101dd9c30;  /* 0x100db74a8 */
    *(uint64_t *)(frame + 0x1844) = 0xd19;  /* 0x100db74ac */
    *(uint64_t *)(frame + 0x1828) = 0x101dd9c30;  /* 0x100db74b0 */
    *(uint64_t *)(frame + 0x1824) = 0xd19;  /* 0x100db74b4 */
    *(uint64_t *)(frame + 0x1f28) = 0x101dd9c30;  /* 0x100db74b8 */
    *(uint64_t *)(frame + 0x1f08) = 0x101dd9c30;  /* 0x100db74bc */
    *(uint64_t *)(frame + 0x1ee8) = 0x101dd9c30;  /* 0x100db74c0 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101dd9c30;  /* 0x100db74c4 */
    *(uint64_t *)(frame + 0x1868) = 0x101dd9c30;  /* 0x100db74c8 */
    *(uint64_t *)(frame + 0x1864) = 0xd19;  /* 0x100db74cc */
    *(uint64_t *)(frame + 0x1894) = 0xd10;  /* 0x100db74d4 */
    *(uint64_t *)(frame + 0x18b8) = 0x101dd9c30;  /* 0x100db74dc */
    *(uint64_t *)(frame + 0x18b4) = 0xd0e;  /* 0x100db74e0 */
    *(uint64_t *)(frame + 0x1898) = 0x101dd9c30;  /* 0x100db74e4 */
    *(uint64_t *)(frame + 0x1e58) = 0x101dd9c30;  /* 0x100db74e8 */
    *(uint64_t *)(frame + 0x1e48) = 0x101dd9c30;  /* 0x100db74ec */
    *(uint64_t *)(frame + 0x1e28) = 0x101dd9c30;  /* 0x100db74f0 */
    *(uint64_t *)(frame + 0x1df8) = 0x101dd9c30;  /* 0x100db74f4 */
    *(uint64_t *)(frame + 0x18e8) = 0x101dd9c30;  /* 0x100db74f8 */
    *(uint64_t *)(frame + 0x18c8) = 0x101dd9c30;  /* 0x100db74fc */
    *(uint64_t *)(frame + 0x1dd8) = 0x101dd9c30;  /* 0x100db7500 */
    *(uint64_t *)(frame + 0x1db8) = 0x101dd9c30;  /* 0x100db7504 */
    *(uint64_t *)(frame + 0x1904) = 0xd0e;  /* 0x100db7508 */
    *(uint64_t *)(frame + 0x1908) = 0x101dd9c30;  /* 0x100db7514 */
    *(uint64_t *)(frame + 0x1928) = 0x101df32d8;  /* 0x100db7518 */
    *(uint64_t *)(frame + 0x1918) = 0x101df32e8;  /* 0x100db7524 */
    *(uint64_t *)(frame + 0x1948) = 0x101df32b8;  /* 0x100db7530 */
    *(uint64_t *)(frame + 0x1938) = 0x101df32c8;  /* 0x100db753c */
    *(uint64_t *)(frame + 0x1d98) = 0x101dd9c30;  /* 0x100db7548 */
    *(uint64_t *)(frame + 0x1978) = 0x101df3298;  /* 0x100db754c */
    *(uint64_t *)(frame + 0x1968) = 0x101df32a8;  /* 0x100db7558 */
    *(uint64_t *)(frame + 0x1958) = 0x101dd9c30;  /* 0x100db755c */
    *(uint64_t *)(frame + 0x1994) = 0xcfe;  /* 0x100db7564 */
    *(uint64_t *)(frame + 0x19b8) = 0x101dd9c30;  /* 0x100db756c */
    *(uint64_t *)(frame + 0x19b4) = 0xcfc;  /* 0x100db7570 */
    *(uint64_t *)(frame + 0x1998) = 0x101dd9c30;  /* 0x100db7574 */
    *(uint64_t *)(frame + 0x1d78) = 0x101dd9c30;  /* 0x100db7578 */
    *(uint64_t *)(frame + 0x1d38) = 0x101dd9c30;  /* 0x100db757c */
    *(uint64_t *)(frame + 0x1d18) = 0x101dd9c30;  /* 0x100db7580 */
    *(uint64_t *)(frame + 0x1d08) = 0x101dd9c30;  /* 0x100db7584 */
    *(uint64_t *)(frame + 0x1a08) = 0x101dd9c30;  /* 0x100db7588 */
    *(uint64_t *)(frame + 0x19f8) = 0x101dd9c30;  /* 0x100db758c */
    *(uint64_t *)(frame + 0x1ce8) = 0x101dd9c30;  /* 0x100db7590 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101dd9c30;  /* 0x100db7594 */
    *(uint64_t *)(frame + 0x1c98) = 0x101dd9c30;  /* 0x100db7598 */
    *(uint64_t *)(frame + 0x1c78) = 0x101dd9c30;  /* 0x100db759c */
    *(uint64_t *)(frame + 0x1c58) = 0x101dd9c30;  /* 0x100db75a0 */
    *(uint64_t *)(frame + 0x1a48) = 0x101dd9c30;  /* 0x100db75a4 */
    *(uint64_t *)(frame + 0x1c28) = 0x101dd9c30;  /* 0x100db75a8 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101dd9c30;  /* 0x100db75ac */
    *(uint64_t *)(frame + 0x1aa4) = 0xcfc;  /* 0x100db75b0 */
    *(uint64_t *)(frame + 0x1a58) = 0x101dd9c30;  /* 0x100db75b4 */
    *(uint64_t *)(frame + 0x1a54) = 0xcf2;  /* 0x100db75bc */
    *(uint64_t *)(frame + 0x1a78) = 0x101df31f8;  /* 0x100db75c8 */
    *(uint64_t *)(frame + 0x1a68) = 0x101df3208;  /* 0x100db75d4 */
    *(uint64_t *)(frame + 0x1a98) = 0x101df31d8;  /* 0x100db75e0 */
    *(uint64_t *)(frame + 0x1a88) = 0x101df31e8;  /* 0x100db75ec */
    *(uint64_t *)(frame + 0x1ab8) = 0x101df31c8;  /* 0x100db75f8 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101dd9c30;  /* 0x100db7604 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101df31a8;  /* 0x100db7608 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101df31b8;  /* 0x100db7614 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101dd9c30;  /* 0x100db761c */
    *(uint64_t *)(frame + 0x1b14) = 0xce7;  /* 0x100db7620 */
    *(uint64_t *)(frame + 0x1b08) = 0x101dd9c30;  /* 0x100db7624 */
    *(uint64_t *)(frame + 0x1b04) = 0xce7;  /* 0x100db7628 */
    *(uint64_t *)(frame + 0x1af8) = 0x101df3198;  /* 0x100db7634 */
    *(uint64_t *)(frame + 0x1b24) = 0xce5;  /* 0x100db763c */
    *(uint64_t *)(frame + 0x1b28) = 0x101dd9c30;  /* 0x100db7648 */
    *(uint64_t *)(frame + 0x1b18) = 0x101dd9c30;  /* 0x100db764c */
    *(uint64_t *)(frame + 0x1b68) = 0x101dd9c30;  /* 0x100db7650 */
    *(uint64_t *)(frame + 0x1b48) = 0x101df3178;  /* 0x100db7654 */
    *(uint64_t *)(frame + 0x1b38) = 0x101df3188;  /* 0x100db7660 */
    *(uint64_t *)(frame + 0x1b64) = 0xce1;  /* 0x100db7668 */
    *(uint64_t *)(frame + 0xdd8) = 0x101df3a08;  /* 0x100db7674 */
    *(uint64_t *)(frame + 0xdc8) = 0x101dd9c30;  /* 0x100db7678 */
    *(uint64_t *)(frame + 0xdc4) = 0xdc0;  /* 0x100db7680 */
    *(uint64_t *)(frame + 0xdb8) = 0x101dd9c30;  /* 0x100db7684 */
    *(uint64_t *)(frame + 0xdb4) = 0xdc1;  /* 0x100db7688 */
    *(uint64_t *)(frame + 0xda8) = 0x101df3a18;  /* 0x100db7694 */
    *(uint64_t *)(frame + 0xd98) = 0x101dd9c30;  /* 0x100db7698 */
    *(uint64_t *)(frame + 0xd94) = 0xdc3;  /* 0x100db76a0 */
    *(uint64_t *)(frame + 0xd88) = 0x101df3a28;  /* 0x100db76ac */
    *(uint64_t *)(frame + 0xd78) = 0x101df3a38;  /* 0x100db76b8 */
    *(uint64_t *)(frame + 0xd68) = 0x101df3a48;  /* 0x100db76c4 */
    *(uint64_t *)(frame + 0xd58) = 0x101dd9c30;  /* 0x100db76c8 */
    *(uint64_t *)(frame + 0xd54) = 0xdc7;  /* 0x100db76d0 */
    *(uint64_t *)(frame + 0xd48) = 0x101dd9c30;  /* 0x100db76d4 */
    *(uint64_t *)(frame + 0xd44) = 0xdc8;  /* 0x100db76dc */
    *(uint64_t *)(frame + 0xd38) = 0x101df3a58;  /* 0x100db76e8 */
    *(uint64_t *)(frame + 0xd28) = 0x101dd9c30;  /* 0x100db76ec */
    *(uint64_t *)(frame + 0xd24) = 0xdca;  /* 0x100db76f4 */
    *(uint64_t *)(frame + 0xd18) = 0x101df3a68;  /* 0x100db7700 */
    *(uint64_t *)(frame + 0xd08) = 0x101dd9c30;  /* 0x100db7704 */
    *(uint64_t *)(frame + 0xd04) = 0xdcc;  /* 0x100db770c */
    *(uint64_t *)(frame + 0xcf8) = 0x101df3a78;  /* 0x100db7718 */
    *(uint64_t *)(frame + 0xce8) = 0x101dd9c30;  /* 0x100db771c */
    *(uint64_t *)(frame + 0xce4) = 0xdce;  /* 0x100db7724 */
    *(uint64_t *)(frame + 0xcd8) = 0x101df3a88;  /* 0x100db7730 */
    *(uint64_t *)(frame + 0xcc8) = 0x101df3a98;  /* 0x100db773c */
    *(uint64_t *)(frame + 0xcb8) = 0x101dd9c30;  /* 0x100db7740 */
    *(uint64_t *)(frame + 0xcb4) = 0xdd6;  /* 0x100db7748 */
    *(uint64_t *)(frame + 0xca8) = 0x101df3aa8;  /* 0x100db7754 */
    *(uint64_t *)(frame + 0xc98) = 0x101dd9c30;  /* 0x100db7758 */
    *(uint64_t *)(frame + 0xc94) = 0xdd3;  /* 0x100db7760 */
    *(uint64_t *)(frame + 0xc88) = 0x101df3ab8;  /* 0x100db776c */
    *(uint64_t *)(frame + 0xc78) = 0x101dd9c30;  /* 0x100db7770 */
    *(uint64_t *)(frame + 0xc74) = 0xdd5;  /* 0x100db7778 */
    *(uint64_t *)(frame + 0xc68) = 0x101dd9c30;  /* 0x100db777c */
    *(uint64_t *)(frame + 0xc64) = 0xdd6;  /* 0x100db7788 */
    *(uint64_t *)(frame + 0xc58) = 0x101df3ac8;  /* 0x100db778c */
    *(uint64_t *)(frame + 0xc48) = 0x101dd9c30;  /* 0x100db7790 */
    *(uint64_t *)(frame + 0xc44) = 0xddd;  /* 0x100db77a0 */
    *(uint64_t *)(frame + 0xc38) = 0x101df3ad8;  /* 0x100db77a4 */
    *(uint64_t *)(frame + 0xc24) = 0xdda;  /* 0x100db77ac */
    *(uint64_t *)(frame + 0xc28) = 0x101dd9c30;  /* 0x100db77b8 */
    *(uint64_t *)(frame + 0xc18) = 0x101df3ae8;  /* 0x100db77bc */
    *(uint64_t *)(frame + 0xc08) = 0x101dd9c30;  /* 0x100db77c0 */
    *(uint64_t *)(frame + 0xc04) = 0xddc;  /* 0x100db77c8 */
    *(uint64_t *)(frame + 0xbf8) = 0x101dd9c30;  /* 0x100db77cc */
    *(uint64_t *)(frame + 0xbf4) = 0xddd;  /* 0x100db77d0 */
    *(uint64_t *)(frame + 0xbe8) = 0x101dd9c30;  /* 0x100db77d4 */
    *(uint64_t *)(frame + 0xbe4) = 0xdde;  /* 0x100db77dc */
    *(uint64_t *)(frame + 0xbd8) = 0x101df3af8;  /* 0x100db77e8 */
    *(uint64_t *)(frame + 0xbc8) = 0x101df3b08;  /* 0x100db77f4 */
    *(uint64_t *)(frame + 0xbb8) = 0x101df3b18;  /* 0x100db7800 */
    *(uint64_t *)(frame + 0xba8) = 0x101df3b28;  /* 0x100db780c */
    *(uint64_t *)(frame + 0xb98) = 0x101dd9c30;  /* 0x100db7810 */
    *(uint64_t *)(frame + 0xb94) = 0xde7;  /* 0x100db7818 */
    *(uint64_t *)(frame + 0xb88) = 0x101df3b38;  /* 0x100db7824 */
    *(uint64_t *)(frame + 0xb78) = 0x101dd9c30;  /* 0x100db7828 */
    *(uint64_t *)(frame + 0xb74) = 0xde5;  /* 0x100db7830 */
    *(uint64_t *)(frame + 0xb68) = 0x101df3b48;  /* 0x100db783c */
    *(uint64_t *)(frame + 0xb58) = 0x101dd9c30;  /* 0x100db7840 */
    *(uint64_t *)(frame + 0xb54) = 0xde7;  /* 0x100db7844 */
    *(uint64_t *)(frame + 0xb48) = 0x101df3b58;  /* 0x100db7850 */
    *(uint64_t *)(frame + 0xb38) = 0x101dd9c30;  /* 0x100db7854 */
    *(uint64_t *)(frame + 0xb34) = 0xde9;  /* 0x100db785c */
    *(uint64_t *)(frame + 0xb28) = 0x101df3b68;  /* 0x100db7868 */
    *(uint64_t *)(frame + 0xb18) = 0x101df3b78;  /* 0x100db7874 */
    *(uint64_t *)(frame + 0xb08) = 0x101dd9c30;  /* 0x100db7878 */
    *(uint64_t *)(frame + 0xb04) = 0xdec;  /* 0x100db787c */
    *(uint64_t *)(frame + 0xaf8) = 0x101df3b88;  /* 0x100db7888 */
    *(uint64_t *)(frame + 0xae8) = 0x101dd9c30;  /* 0x100db788c */
    *(uint64_t *)(frame + 0xae4) = 0xdee;  /* 0x100db7894 */
    *(uint64_t *)(frame + 0xad8) = 0x101df3b98;  /* 0x100db78a8 */
    *(uint64_t *)(frame + 0xac8) = 0x101df3ba8;  /* 0x100db78ac */
    *(uint64_t *)(frame + 0xab8) = 0x101dd9c30;  /* 0x100db78b0 */
    *(uint64_t *)(frame + 0xab4) = 0xdf1;  /* 0x100db78b8 */
    *(uint64_t *)(frame + 0xaa8) = 0x101dd9c30;  /* 0x100db78bc */
    *(uint64_t *)(frame + 0xaa4) = 0xdf2;  /* 0x100db78c4 */
    *(uint64_t *)(frame + 0xa98) = 0x101df3bb8;  /* 0x100db78d0 */
    *(uint64_t *)(frame + 0xa88) = 0x101dd9c30;  /* 0x100db78d4 */
    *(uint64_t *)(frame + 0xa84) = 0xdf7;  /* 0x100db78dc */
    *(uint64_t *)(frame + 0xa78) = 0x101df3bc8;  /* 0x100db78e8 */
    *(uint64_t *)(frame + 0xa68) = 0x101dd9c30;  /* 0x100db78ec */
    *(uint64_t *)(frame + 0xa64) = 0xdf6;  /* 0x100db78f4 */
    *(uint64_t *)(frame + 0xa58) = 0x101dd9c30;  /* 0x100db78f8 */
    *(uint64_t *)(frame + 0xa54) = 0xdf7;  /* 0x100db78fc */
    *(uint64_t *)(frame + 0xa48) = 0x101df3bd8;  /* 0x100db7908 */
    *(uint64_t *)(frame + 0xa38) = 0x101dd9c30;  /* 0x100db790c */
    *(uint64_t *)(frame + 0xa34) = 0xdf9;  /* 0x100db7914 */
    *(uint64_t *)(frame + 0xa28) = 0x101df3be8;  /* 0x100db7920 */
    *(uint64_t *)(frame + 0xa18) = 0x101dd9c30;  /* 0x100db7924 */
    *(uint64_t *)(frame + 0xa14) = 0xdfb;  /* 0x100db792c */
    *(uint64_t *)(frame + 0xa08) = 0x101df3bf8;  /* 0x100db7938 */
    *(uint64_t *)(frame + 0x9f8) = 0x101df3c08;  /* 0x100db7944 */
    *(uint64_t *)(frame + 0x9e8) = 0x101dd9c30;  /* 0x100db7948 */
    *(uint64_t *)(frame + 0x9e4) = 0xdfe;  /* 0x100db7950 */
    *(uint64_t *)(frame + 0x9d8) = 0x101dd9c30;  /* 0x100db7954 */
    *(uint64_t *)(frame + 0x9d4) = 0xdff;  /* 0x100db795c */
    *(uint64_t *)(frame + 0x9c8) = 0x101df3c18;  /* 0x100db7968 */
    *(uint64_t *)(frame + 0x9b8) = 0x101dd9c30;  /* 0x100db796c */
    *(uint64_t *)(frame + 0x9b4) = 0xe01;  /* 0x100db7974 */
    *(uint64_t *)(frame + 0x9a8) = 0x101df3c28;  /* 0x100db7980 */
    *(uint64_t *)(frame + 0x998) = 0x101dd9c30;  /* 0x100db7984 */
    *(uint64_t *)(frame + 0x994) = 0xe04;  /* 0x100db798c */
    *(uint64_t *)(frame + 0x988) = 0x101dd9c30;  /* 0x100db7990 */
    *(uint64_t *)(frame + 0x984) = 0xe04;  /* 0x100db7994 */
    *(uint64_t *)(frame + 0x978) = 0x101df3c38;  /* 0x100db79a0 */
    *(uint64_t *)(frame + 0x968) = 0x101df3c48;  /* 0x100db79ac */
    *(uint64_t *)(frame + 0x958) = 0x101dd9c30;  /* 0x100db79b0 */
    *(uint64_t *)(frame + 0x954) = 0xe07;  /* 0x100db79b8 */
    *(uint64_t *)(frame + 0x948) = 0x101dd9c30;  /* 0x100db79bc */
    *(uint64_t *)(frame + 0x944) = 0xe08;  /* 0x100db79c4 */
    *(uint64_t *)(frame + 0x938) = 0x101df3c58;  /* 0x100db79d0 */
    *(uint64_t *)(frame + 0x928) = 0x101df3c68;  /* 0x100db79dc */
    *(uint64_t *)(frame + 0x918) = 0x101dd9c30;  /* 0x100db79e0 */
    *(uint64_t *)(frame + 0x914) = 0xe0b;  /* 0x100db79e8 */
    *(uint64_t *)(frame + 0x908) = 0x101dd9c30;  /* 0x100db79ec */
    *(uint64_t *)(frame + 0x904) = 0xe0c;  /* 0x100db79f4 */
    *(uint64_t *)(frame + 0x8f8) = 0x101df3c78;  /* 0x100db7a00 */
    *(uint64_t *)(frame + 0x8e8) = 0x101dd9c30;  /* 0x100db7a04 */
    *(uint64_t *)(frame + 0x8e4) = 0xe0e;  /* 0x100db7a0c */
    *(uint64_t *)(frame + 0x8d8) = 0x101df3c88;  /* 0x100db7a18 */
    *(uint64_t *)(frame + 0x8c8) = 0x101dd9c30;  /* 0x100db7a1c */
    *(uint64_t *)(frame + 0x8c4) = 0xe10;  /* 0x100db7a24 */
    *(uint64_t *)(frame + 0x8b8) = 0x101df3c98;  /* 0x100db7a30 */
    *(uint64_t *)(frame + 0x8a8) = 0x101dd9c30;  /* 0x100db7a34 */
    *(uint64_t *)(frame + 0x8a4) = 0xe12;  /* 0x100db7a3c */
    *(uint64_t *)(frame + 0x898) = 0x101df3ca8;  /* 0x100db7a48 */
    *(uint64_t *)(frame + 0x888) = 0x101df3cb8;  /* 0x100db7a54 */
    *(uint64_t *)(frame + 0x878) = 0x101dd9c30;  /* 0x100db7a58 */
    *(uint64_t *)(frame + 0x874) = 0xe15;  /* 0x100db7a60 */
    *(uint64_t *)(frame + 0x868) = 0x101df3cc8;  /* 0x100db7a6c */
    *(uint64_t *)(frame + 0x858) = 0x101df3cd8;  /* 0x100db7a78 */
    *(uint64_t *)(frame + 0x848) = 0x101df3ce8;  /* 0x100db7a84 */
    *(uint64_t *)(frame + 0x838) = 0x101df3cf8;  /* 0x100db7a90 */
    *(uint64_t *)(frame + 0x828) = 0x101df3d08;  /* 0x100db7a9c */
    *(uint64_t *)(frame + 0x818) = 0x101df3d18;  /* 0x100db7aa8 */
    *(uint64_t *)(frame + 0x808) = 0x101dd9c30;  /* 0x100db7aac */
    *(uint64_t *)(frame + 0x804) = 0xe1c;  /* 0x100db7ab4 */
    *(uint64_t *)(frame + 0x7f8) = 0x101df3d28;  /* 0x100db7ac0 */
    *(uint64_t *)(frame + 0x7e8) = 0x101df3d38;  /* 0x100db7acc */
    *(uint64_t *)(frame + 0x7d8) = 0x101dd9c30;  /* 0x100db7ad0 */
    *(uint64_t *)(frame + 0x7d4) = 0xe1f;  /* 0x100db7ad8 */
    *(uint64_t *)(frame + 0x7c8) = 0x101df3d48;  /* 0x100db7ae4 */
    *(uint64_t *)(frame + 0x7b8) = 0x101dd9c30;  /* 0x100db7ae8 */
    *(uint64_t *)(frame + 0x7b4) = 0xe21;  /* 0x100db7af0 */
    *(uint64_t *)(frame + 0x7a8) = 0x101df3d58;  /* 0x100db7afc */
    *(uint64_t *)(frame + 0x798) = 0x101dd9c30;  /* 0x100db7b00 */
    *(uint64_t *)(frame + 0x794) = 0xe23;  /* 0x100db7b08 */
    *(uint64_t *)(frame + 0x788) = 0x101df3d68;  /* 0x100db7b14 */
    *(uint64_t *)(frame + 0x778) = 0x101df3d78;  /* 0x100db7b20 */
    *(uint64_t *)(frame + 0x768) = 0x101df3d88;  /* 0x100db7b2c */
    *(uint64_t *)(frame + 0x758) = 0x101dd9c30;  /* 0x100db7b30 */
    *(uint64_t *)(frame + 0x754) = 0xe28;  /* 0x100db7b38 */
    *(uint64_t *)(frame + 0x748) = 0x101dd9c30;  /* 0x100db7b3c */
    *(uint64_t *)(frame + 0x744) = 0xe28;  /* 0x100db7b48 */
    *(uint64_t *)(frame + 0x738) = 0x101df3d98;  /* 0x100db7b4c */
    *(uint64_t *)(frame + 0x728) = 0x101dd9c30;  /* 0x100db7b50 */
    *(uint64_t *)(frame + 0x724) = 0xe2a;  /* 0x100db7b60 */
    *(uint64_t *)(frame + 0x718) = 0x101df3da8;  /* 0x100db7b64 */
    *(uint64_t *)(frame + 0x708) = 0x101df3db8;  /* 0x100db7b70 */
    *(uint64_t *)(frame + 0x6f8) = 0x101dd9c30;  /* 0x100db7b74 */
    *(uint64_t *)(frame + 0x6f4) = 0xe2d;  /* 0x100db7b7c */
    *(uint64_t *)(frame + 0x6e8) = 0x101df3dc8;  /* 0x100db7b88 */
    *(uint64_t *)(frame + 0x6d8) = 0x101dd9c30;  /* 0x100db7b8c */
    *(uint64_t *)(frame + 0x6d4) = 0xe2f;  /* 0x100db7b94 */
    *(uint64_t *)(frame + 0x6c8) = 0x101df3dd8;  /* 0x100db7ba0 */
    *(uint64_t *)(frame + 0x6b8) = 0x101dd9c30;  /* 0x100db7ba4 */
    *(uint64_t *)(frame + 0x6b4) = 0xe31;  /* 0x100db7bac */
    *(uint64_t *)(frame + 0x6a8) = 0x101df3de8;  /* 0x100db7bb8 */
    *(uint64_t *)(frame + 0x698) = 0x101dd9c30;  /* 0x100db7bbc */
    *(uint64_t *)(frame + 0x694) = 0xe33;  /* 0x100db7bc4 */
    *(uint64_t *)(frame + 0x688) = 0x101df3df8;  /* 0x100db7bd8 */
    *(uint64_t *)(frame + 0x678) = 0x101df3e08;  /* 0x100db7bdc */
    *(uint64_t *)(frame + 0x668) = 0x101dd9c30;  /* 0x100db7be0 */
    *(uint64_t *)(frame + 0x664) = 0xe36;  /* 0x100db7be8 */
    *(uint64_t *)(frame + 0x658) = 0x101dd9c30;  /* 0x100db7bec */
    *(uint64_t *)(frame + 0x654) = 0xe37;  /* 0x100db7bf4 */
    *(uint64_t *)(frame + 0x648) = 0x101df3e18;  /* 0x100db7c00 */
    *(uint64_t *)(frame + 0x638) = 0x101dd9c30;  /* 0x100db7c04 */
    *(uint64_t *)(frame + 0x634) = 0xe39;  /* 0x100db7c0c */
    *(uint64_t *)(frame + 0x628) = 0x101df3e28;  /* 0x100db7c20 */
    *(uint64_t *)(frame + 0x618) = 0x101df3e38;  /* 0x100db7c24 */
    *(uint64_t *)(frame + 0x608) = 0x101dd9c30;  /* 0x100db7c28 */
    *(uint64_t *)(frame + 0x604) = 0xe3c;  /* 0x100db7c38 */
    *(uint64_t *)(frame + 0x5f8) = 0x101df3e48;  /* 0x100db7c3c */
    *(uint64_t *)(frame + 0x5e8) = 0x101df3e58;  /* 0x100db7c50 */
    *(uint64_t *)(frame + 0x5d8) = 0x101df3e68;  /* 0x100db7c54 */
    *(uint64_t *)(frame + 0x5c8) = 0x101dd9c30;  /* 0x100db7c58 */
    *(uint64_t *)(frame + 0x5c4) = 0xe40;  /* 0x100db7c60 */
    *(uint64_t *)(frame + 0x5b8) = 0x101dd9c30;  /* 0x100db7c64 */
    *(uint64_t *)(frame + 0x5b4) = 0xe44;  /* 0x100db7c6c */
    *(uint64_t *)(frame + 0x5a8) = 0x101df3e78;  /* 0x100db7c78 */
    *(uint64_t *)(frame + 0x598) = 0x101dd9c30;  /* 0x100db7c7c */
    *(uint64_t *)(frame + 0x594) = 0xe43;  /* 0x100db7c84 */
    *(uint64_t *)(frame + 0x588) = 0x101dd9c30;  /* 0x100db7c88 */
    *(uint64_t *)(frame + 0x584) = 0xe44;  /* 0x100db7c8c */
    *(uint64_t *)(frame + 0x578) = 0x101df3e88;  /* 0x100db7c98 */
    *(uint64_t *)(frame + 0x568) = 0x101dd9c30;  /* 0x100db7c9c */
    *(uint64_t *)(frame + 0x564) = 0xe46;  /* 0x100db7ca4 */
    *(uint64_t *)(frame + 0x558) = 0x101df3e98;  /* 0x100db7cb0 */
    *(uint64_t *)(frame + 0x548) = 0x101df3ea8;  /* 0x100db7cbc */
    *(uint64_t *)(frame + 0x538) = 0x101df3eb8;  /* 0x100db7cc8 */
    *(uint64_t *)(frame + 0x528) = 0x101df3ec8;  /* 0x100db7cd4 */
    *(uint64_t *)(frame + 0x518) = 0x101df3ed8;  /* 0x100db7ce0 */
    *(uint64_t *)(frame + 0x508) = 0x101df3ee8;  /* 0x100db7cec */
    *(uint64_t *)(frame + 0x4f8) = 0x101df3ef8;  /* 0x100db7cf8 */
    *(uint64_t *)(frame + 0x4e8) = 0x101dd9c30;  /* 0x100db7cfc */
    *(uint64_t *)(frame + 0x4e4) = 0xe4f;  /* 0x100db7d04 */
    *(uint64_t *)(frame + 0x4d8) = 0x101df3f08;  /* 0x100db7d10 */
    *(uint64_t *)(frame + 0x4c8) = 0x101df3f18;  /* 0x100db7d1c */
    *(uint64_t *)(frame + 0x4b8) = 0x101df3f28;  /* 0x100db7d28 */
    *(uint64_t *)(frame + 0x4a8) = 0x101df3f38;  /* 0x100db7d34 */
    *(uint64_t *)(frame + 0x498) = 0x101df3f48;  /* 0x100db7d40 */
    *(uint64_t *)(frame + 0x488) = 0x101dd9c30;  /* 0x100db7d44 */
    *(uint64_t *)(frame + 0x484) = 0xe56;  /* 0x100db7d4c */
    *(uint64_t *)(frame + 0x478) = 0x101dd9c30;  /* 0x100db7d50 */
    *(uint64_t *)(frame + 0x474) = 0xe56;  /* 0x100db7d54 */
    *(uint64_t *)(frame + 0x468) = 0x101df3f58;  /* 0x100db7d60 */
    *(uint64_t *)(frame + 0x458) = 0x101df3f68;  /* 0x100db7d6c */
    *(uint64_t *)(frame + 0x448) = 0x101df3f78;  /* 0x100db7d78 */
    *(uint64_t *)(frame + 0x438) = 0x101dd9c30;  /* 0x100db7d7c */
    *(uint64_t *)(frame + 0x434) = 0xe5a;  /* 0x100db7d84 */
    *(uint64_t *)(frame + 0x428) = 0x101df3f88;  /* 0x100db7d90 */
    *(uint64_t *)(frame + 0x418) = 0x101dd9c30;  /* 0x100db7d94 */
    *(uint64_t *)(frame + 0x414) = 0xe5c;  /* 0x100db7d9c */
    *(uint64_t *)(frame + 0x408) = 0x101df3f98;  /* 0x100db7da8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101dd9c30;  /* 0x100db7dac */
    *(uint64_t *)(frame + 0x3f4) = 0xe61;  /* 0x100db7db4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101df3fa8;  /* 0x100db7dc0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101df3fb8;  /* 0x100db7dcc */
    *(uint64_t *)(frame + 0x3c8) = 0x101dd9c30;  /* 0x100db7dd0 */
    *(uint64_t *)(frame + 0x3c4) = 0xe61;  /* 0x100db7dd4 */
    *(uint64_t *)(frame + 0x3b8) = 0x101df3fc8;  /* 0x100db7de0 */
    *(uint64_t *)(frame + 0x3a8) = 0x101dd9c30;  /* 0x100db7de4 */
    *(uint64_t *)(frame + 0x3a4) = 0xe63;  /* 0x100db7dec */
    *(uint64_t *)(frame + 0x398) = 0x101df3fd8;  /* 0x100db7e00 */
    *(uint64_t *)(frame + 0x388) = 0x101df3fe8;  /* 0x100db7e04 */
    *(uint64_t *)(frame + 0x378) = 0x101df3ff8;  /* 0x100db7e18 */
    *(uint64_t *)(frame + 0x368) = 0x101df4008;  /* 0x100db7e1c */
    *(uint64_t *)(frame + 0x358) = 0x101dd9c30;  /* 0x100db7e20 */
    *(uint64_t *)(frame + 0x354) = 0xe68;  /* 0x100db7e28 */
    *(uint64_t *)(frame + 0x348) = 0x101dd9c30;  /* 0x100db7e2c */
    *(uint64_t *)(frame + 0x344) = 0xe6a;  /* 0x100db7e34 */
    *(uint64_t *)(frame + 0x338) = 0x101dd9c30;  /* 0x100db7e38 */
    *(uint64_t *)(frame + 0x334) = 0xe6a;  /* 0x100db7e3c */
    *(uint64_t *)(frame + 0x328) = 0x101df4018;  /* 0x100db7e48 */
    *(uint64_t *)(frame + 0x318) = 0x101df4028;  /* 0x100db7e54 */
    *(uint64_t *)(frame + 0x308) = 0x101df4038;  /* 0x100db7e60 */
    *(uint64_t *)(frame + 0x2f8) = 0x101df4048;  /* 0x100db7e6c */
    *(uint64_t *)(frame + 0x2e8) = 0x101df4058;  /* 0x100db7e78 */
    *(uint64_t *)(frame + 0x2d8) = 0x101dd9c30;  /* 0x100db7e7c */
    *(uint64_t *)(frame + 0x2d4) = 0xe70;  /* 0x100db7e84 */
    *(uint64_t *)(frame + 0x2c8) = 0x101df4068;  /* 0x100db7e90 */
    *(uint64_t *)(frame + 0x2b8) = 0x101dd9c30;  /* 0x100db7e94 */
    *(uint64_t *)(frame + 0x2b4) = 0xe73;  /* 0x100db7e9c */
    *(uint64_t *)(frame + 0x2a8) = 0x101dd9c30;  /* 0x100db7ea0 */
    *(uint64_t *)(frame + 0x2a4) = 0xe73;  /* 0x100db7ea4 */
    if (((*(uint32_t *)(0x1020818e8)) == 0x0 ) goto L_100db7eb0;  /* 0x100db7eac */
    goto L_100db80b8;  /* 0x100db7eac */
    *(uint8_t *)(0x101dbda63) = 0x23;  /* 0x100db7ecc */
    *(uint8_t *)(0x101dbda63 + 0x1) = 0x5b;  /* 0x100db7ee4 */
    *(uint8_t *)(0x101dbda63 + 0x2) = 0xffffffffffffffff;  /* 0x100db7ef8 */
    *(uint8_t *)(0x101dbda63 + 0x3) = 0x4f;  /* 0x100db7f08 */
    *(uint8_t *)(0x101dbda63 + 0x4) = 0xffffff53;  /* 0x100db7f14 */
    *(uint8_t *)(0x101dbda63 + 0x5) = 0x45;  /* 0x100db7f24 */
    *(uint8_t *)(0x101dbda63 + 0x6) = 0xffffffffffffffaa;  /* 0x100db7f38 */
    *(uint8_t *)(0x101dbda52) = 0x23;  /* 0x100db7f58 */
    *(uint8_t *)(0x101dbda52 + 0x1) = 0x43;  /* 0x100db7f64 */
    *(uint8_t *)(0x101dbda52 + 0x2) = (0xd2 & ~ 0x82) | 0x0 ^ 0x1f;  /* 0x100db7f84 */
    *(uint8_t *)(0x101dbda52 + 0x3) = 0x4e;  /* 0x100db7f9c */
    *(uint8_t *)(0x101dbda52 + 0x4) = 0x4c;  /* 0x100db7fac */
    *(uint8_t *)(0x101dbda52 + 0x5) = 0x41;  /* 0x100db7fbc */
    *(uint8_t *)(0x101dbda52 + 0x6) = 0xcccccc50;  /* 0x100db7fc8 */
    *(uint8_t *)(0x101dbda52 + 0x7) = (0x52 & ~ 0x1) | 0x1;  /* 0x100db7fe4 */
    *(uint8_t *)(0x101dbda52 + 0x8) = 0x7f;  /* 0x100db7ffc */
    *(uint8_t *)(0x101dbda52 + 0x9) = 0x0;  /* 0x100db800c */
    *(uint8_t *)(0x101dbda40) = 0xdf & (0x34 | ~ 0x17);  /* 0x100db803c */
    *(uint8_t *)(0x101dbda40 + 0x1) = 0x52;  /* 0x100db804c */
    *(uint8_t *)(0x101dbda40 + 0x2) = 0xffffff45;  /* 0x100db8058 */
    *(uint8_t *)(0x101dbda40 + 0x3) = (0x36 & ~ 0x65) | 0x41;  /* 0x100db8074 */
    *(uint8_t *)(0x101dbda40 + 0x4) = 0xbbbbbb49;  /* 0x100db8080 */
    *(uint8_t *)(0x101dbda40 + 0x5) = (0xde | ~ 0x7b) & 0x7b;  /* 0x100db809c */
    *(uint8_t *)(0x101dbda40 + 0x6) = 0x45;  /* 0x100db80a8 */
    *(uint8_t *)(0x101dbda40 + 0x7) = 0x0;  /* 0x100db80b4 */
    *(uint64_t *)(0x1020818e8) = 0x1;  /* 0x100db80bc */
    *(uint64_t *)(frame + 0x138) = (sp - 0x2) - 0x10;  /* 0x100db80c4 */
    *(uint64_t *)(frame + 0xc0) = (sp - 0x2) - 0x10 - 0x10;  /* 0x100db80d0 */
    *(uint64_t *)(frame + 0x1f0) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db80ec */
    uint64_t v4_8144 = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8144 */
    *(uint64_t *)(frame + 0x188) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8170 */
    *(uint64_t *)(frame + 0x260) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db818c */
    *(uint64_t *)(frame + 0x120) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8198 */
    *(uint64_t *)(frame + 0x140) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81a4 */
    *(uint64_t *)(frame + 0x1a8) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81b0 */
    *(uint64_t *)(frame + 0x1a0) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81bc */
    *(uint64_t *)(frame + 0x148) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81c8 */
    *(uint64_t *)(frame + 0xd8) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81d4 */
    *(uint64_t *)(frame + 0x1b0) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81e0 */
    uint64_t v8_81e8 = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db81e8 */
    *(uint64_t *)(frame + 0x1c8) = v8_81e8;  /* 0x100db81ec */
    *(uint64_t *)(frame + 0x150) = v8_81e8 - 0x10;  /* 0x100db81f8 */
    *(uint64_t *)(frame + 0xd0) = (v8_81e8 - 0x10) - 0x10;  /* 0x100db8204 */
    *(uint64_t *)(frame + 0xe8) = (v8_81e8 - 0x10) - 0x10 - 0x10;  /* 0x100db8210 */
    *(uint64_t *)(frame + 0xe0) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x100db821c */
    *(uint64_t *)(frame + 0xc8) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8228 */
    *(uint64_t *)(frame + 0xb8) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8234 */
    *(uint64_t *)(frame + 0x190) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8248 */
    *(uint64_t *)(frame + 0x1c0) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8254 */
    *(uint64_t *)(frame + 0x208) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8260 */
    *(uint64_t *)(frame + 0x198) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db826c */
    *(uint64_t *)(frame + 0x298) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8280 */
    *(uint64_t *)(frame + 0x1f8) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db828c */
    *(uint64_t *)(frame + 0x218) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8298 */
    *(uint64_t *)(frame + 0x654) = (a0 == 0x0 ? 1 : 0);  /* 0x100db82b0 */
    if ((a0 == 0x0 ) goto L_100dbeac0;  /* 0x100db82c0 */
    goto L_100db82c4;  /* 0x100db82c0 */
    *(uint64_t *)(frame + 0x644) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100db82d0 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100dbeac0;  /* 0x100db82e0 */
    goto L_100db82e4;  /* 0x100db82e0 */
    *(uint64_t *)(frame + 0x240) = x22 + 0xc54;  /* 0x100db82e8 */
    *(uint64_t *)(frame + 0x634) = *(uint8_t *)((x22 + 0xc54) + 0x764);  /* 0x100db82f0 */
    goto *(dispatch_101df2b18[*(uint8_t *)((x22 + 0xc54) + 0x764)]);  /* table 101df2b18, 64 entries; first: 0x100dbeac4, 0x100db8304, 0x100db8354, 0x100dbeac8, 0x100db83a8, 0x100db85d4 ... */  /* 0x100db8300 */
    *(uint64_t *)(frame + 0x200) = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8304 */
    *(uint64_t *)(frame + 0x160) = (v4_8144 - 0x10) - 0x10 - 0x10;  /* 0x100db830c */
    *(uint64_t *)(frame + 0x168) = v4_8144 - 0x10;  /* 0x100db830c */
    *(uint64_t *)(frame + 0x158) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x100db8310 */
    *(uint64_t *)(frame + 0x170) = v4_8144;  /* 0x100db8314 */
    *(uint64_t *)(frame + 0x178) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8314 */
    *(uint64_t *)(frame + 0x100) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8318 */
    *(uint64_t *)(frame + 0x108) = (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8318 */
    *(uint64_t *)(frame + 0x110) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db831c */
    *(uint64_t *)(frame + 0x118) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db831c */
    *(uint64_t *)(frame + 0x180) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8320 */
    *(uint64_t *)(frame + 0x130) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8324 */
    *(uint64_t *)(frame + 0x1d0) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8328 */
    *(uint64_t *)(frame + 0x1d8) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db8328 */
    *(uint64_t *)(frame + 0x1e0) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100db832c */
    /* ldr w8, [x22 + 0x13ac] (untracked base) */
    /* ldr w9, [x22 + 0x13a8] (untracked base) */
    *(uint64_t *)(frame + 0x624) = (x0 == x0 ? 1 : 0);  /* 0x100db8340 */
    if ((x0 == x0 ) goto L_100dbeac8;  /* 0x100db8350 */
    goto L_100db8354;  /* 0x100db8350 */
    *(uint64_t *)(frame + 0x128) = (sp - 0x2) - 0x10 - 0x10 - 0x10;  /* 0x100db8354 */
    uint64_t t_8364 = sub_100d8078c(a0, 0x0, 0x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8364 */
    uint64_t t_8374 = sub_100d83938(x22 + 0x1440, t_8364, 0x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8374 */
    *(uint64_t *)(frame + 0x2614) = (t_8374 == 0x0 ? 1 : 0);  /* 0x100db8380 */
    *(uint64_t *)(frame + 0x23c) = (t_8374 == 0x0 ? 1 : 0);  /* 0x100db8388 */
    *(uint64_t *)(frame + 0x280) = t_8374;  /* 0x100db8398 */
    if ((t_8374 == 0x0 ) goto L_100db85d4;  /* 0x100db83a4 */
    goto L_100db83a8;  /* 0x100db83a4 */
    /* ldr w8, [x22 + 0x1458] (untracked base) */
    *(uint64_t *)(frame + 0x270) = t_8374;  /* 0x100db83b4 */
    *(uint64_t *)(frame + 0x2524) = (x0 == (*(uint32_t *)(t_8374 + 0x10)) ? 1 : 0);  /* 0x100db83c0 */
    if ((x0 == (*(uint32_t *)(t_8374 + 0x10)) ) goto L_100db83d8;  /* 0x100db83d4 */
    goto L_100db83dc;  /* 0x100db83d4 */
    __builtin_trap();  /* brk ##0xf000 */  /* 0x100db83d8 */
L_100db83dc:;
    /* ldr w27, [x22 + 0x13a8] (untracked base) */
    /* ldr w8, [x22 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0x2504) = (x0 == 0x0 ? 1 : 0);  /* 0x100db843c */
    *(uint64_t *)(frame + 0x28c) = *(uint32_t *)(t_8374 + 0x288);  /* 0x100db8448 */
    if ((x0 == 0x0 ) goto L_100db86d4;  /* 0x100db8450 */
    goto L_100db8454;  /* 0x100db8450 */
    *(uint8_t *)(t_8374 + 0xd5) = 0x0;  /* 0x100db8458 */
    uint64_t v9_8464 = (((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2) == 0x4000000 ? 1 : 0);  /* 0x100db8464 */
    *(uint64_t *)(frame + 0x24e4) = v9_8464;  /* 0x100db8468 */
    goto *(dispatch_101df2bc8[v9_8464]);  /* table 101df2bc8, 64 entries; first: 0x100db8704, 0x100db847c, 0x100db872c, 0x100dbead0, 0x100db84a8, 0x100db8778 ... */  /* 0x100db8478 */
    *(uint64_t *)(frame + 0x27c) = 0;  /* 0x100db847c */
    *(uint8_t *)(t_8374 + 0xd3) = ((*(uint32_t *)(t_8374 + 0x288)) < (x0 - 0x1) ? 1 : 0);  /* 0x100db848c */
    *(uint64_t *)(frame + 0x268) = t_8374;  /* 0x100db8490 */
    *(uint64_t *)(frame + 0x24b4) = ((*(uint32_t *)(t_8374 + 0x288)) < (x0 - 0x1) ? 1 : 0);  /* 0x100db8494 */
    if (((*(uint32_t *)(t_8374 + 0x288)) < (x0 - 0x1) ) goto L_100db8778;  /* 0x100db84a4 */
    goto L_100db84a8;  /* 0x100db84a4 */
    *(uint64_t *)(frame + 0x2494) = ((*(uint32_t *)(t_8374 + 0x288)) == x0 ? 1 : 0);  /* 0x100db84b0 */
    if (((*(uint32_t *)(t_8374 + 0x288)) == x0 ) goto L_100db87b0;  /* 0x100db84c0 */
    goto L_100db84c4;  /* 0x100db84c0 */
    uint64_t v8_84d0 = 0x14000000 | ~ ((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2);  /* 0x100db84d0 */
    uint64_t v8_84e0 = (((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2) + v8_84d0 != 0x3ffffff ? 1 : 0);  /* 0x100db84e0 */
    /* 0x100db84f4: ccmp x11, #0, #4, eq */
    uint64_t v9_84f8 = (v8_84e0 & ((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2)) csinc 0;  /* 0x100db84f8 */
    *(uint64_t *)(frame + 0x2484) = v9_84f8;  /* 0x100db84fc */
    goto *(dispatch_101df2c18[v9_84f8]);  /* table 101df2c18, 64 entries; first: 0x100db8510, 0x100db898c, 0x100db8578, 0x100db853c, 0x100db855c, 0x100dbeabc ... */  /* 0x100db850c */
    uint64_t v10_8518 = (*(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1418)) + (*(int32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1410));  /* 0x100db8518 */
    uint64_t v11_8520 = ((*(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1418)) < v10_8518 ? 1 : 0);  /* 0x100db8520 */
    *(uint64_t *)(frame + 0x2464) = v11_8520;  /* 0x100db8524 */
    goto *(dispatch_101df2c28[v11_8520]);  /* table 101df2c28, 64 entries; first: 0x100db8578, 0x100db853c, 0x100db855c, 0x100dbeabc, 0x100db8598, 0x100db9a30 ... */  /* 0x100db8538 */
    *(uint64_t *)(frame + 0x2454) = (dispatch_table_101df2c28[v11_8520] == t_8374 ? 1 : 0);  /* 0x100db8548 */
    if ((dispatch_table_101df2c28[v11_8520] == t_8374 ) goto L_100dbeabc;  /* 0x100db8558 */
    goto L_100db855c;  /* 0x100db8558 */
    uint64_t v12_8560 = ((*(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1418)) < v10_8518 ? 1 : 0);  /* 0x100db8560 */
    *(uint64_t *)(frame + 0x2464) = v12_8560;  /* 0x100db8564 */
    goto *(dispatch_101df2c28[v12_8560]);  /* table 101df2c28, 64 entries; first: 0x100db8578, 0x100db853c, 0x100db855c, 0x100dbeabc, 0x100db8598, 0x100db9a30 ... */  /* 0x100db8574 */
    uint64_t v10_8580 = ((*(int32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1410)) == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1414)) ? 1 : 0);  /* 0x100db8580 */
    *(uint64_t *)(frame + 0x2444) = v10_8580;  /* 0x100db8584 */
    goto *(dispatch_101df2c48[v10_8580]);  /* table 101df2c48, 64 entries; first: 0x100db8598, 0x100db9a30, 0x100db9a50, 0x100db9b88, 0x100db9bc0, 0x100db9c24 ... */  /* 0x100db8594 */
    uint64_t v9_85a0 = (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1410)) + 0x1;  /* 0x100db85a0 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1410) = v9_85a0;  /* 0x100db85a4 */
    *(uint16_t *)(t_8374 + 0xe2) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1410);  /* 0x100db85a8 */
    *(uint8_t *)(t_8374 + 0xd6) = v8_84e0 & ((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2);  /* 0x100db85ac */
    *(uint64_t *)(t_8374 + 0x14) = ((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2);  /* 0x100db85b0 */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x2334) = (x0 == 0x200 ? 1 : 0);  /* 0x100db85c0 */
    if ((x0 == 0x200 ) goto L_100db8aa4;  /* 0x100db85d0 */
    goto L_100db96e8;  /* 0x100db85d0 */
    uint64_t t_85d8 = sub_100d7dc8c(0x438, t_8364, 0x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db85d8 */
    uint64_t t_85e8 = sub_100d9c2ec(t_85d8, x22, *(uint32_t *)(t_8374 + 0x288), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db85e8 */
    *(uint64_t *)(((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2)) = t_85e8;  /* 0x100db85ec */
    *(uint64_t *)(t_85e8 + 0x14) = a2;  /* 0x100db85f0 */
    uint64_t v0_85f8 = x22 + (v8_84e0 & ((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2));  /* 0x100db85f8 */
    uint64_t t_8600 = sub_100d84a68(v0_85f8, *(uint32_t *)(t_85e8 + 0x10), t_85d8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8600 */
    *(uint64_t *)(frame + 0x2604) = (a2 == 0x100 ? 1 : 0);  /* 0x100db8610 */
    if ((a2 == 0x100 ) goto L_100db8624;  /* 0x100db8620 */
    goto L_100db8668;  /* 0x100db8620 */
    uint64_t t_8628 = sub_100dfe920(t_85d8, 0x0, t_85d8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8628 */
    *(uint64_t *)(frame + 0x25f4) = (t_8628 == 0x0 ? 1 : 0);  /* 0x100db8638 */
    if ((t_8628 == 0x0 ) goto L_100db8668;  /* 0x100db8648 */
    goto L_100db864c;  /* 0x100db8648 */
    uint64_t t_865c = sub_100e412b4(x22 + 0x26d8, t_8628, t_85d8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db865c */
    *(uint64_t *)(t_85d8 + 0x2c4) = t_865c;  /* 0x100db8660 */
    uint64_t t_866c = sub_100dfeb04(t_85d8, t_8628, t_85d8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db866c */
    *(uint64_t *)(frame + 0x25d4) = ((a2 | 0x2000) == (a2 ^ 0xffffdfff) ? 1 : 0);  /* 0x100db8684 */
    if (((a2 | 0x2000) == (a2 ^ 0xffffdfff) ) goto L_100db8928;  /* 0x100db8694 */
    goto L_100db8698;  /* 0x100db8694 */
    uint64_t t_86a0 = sub_100e41314(x22 + 0x1400, ((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2), t_85d8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db86a0 */
    /* ldr w8, [x22 + 0x1458] (untracked base) */
    *(uint64_t *)(frame + 0x270) = t_85d8;  /* 0x100db86b4 */
    *(uint64_t *)(frame + 0x2524) = (x0 == (*(uint32_t *)(t_85d8 + 0x10)) ? 1 : 0);  /* 0x100db86c0 */
    if ((x0 == (*(uint32_t *)(t_85d8 + 0x10)) ) goto L_100db83d8;  /* 0x100db86d0 */
    goto L_100db83dc;  /* 0x100db86d0 */
    *(uint8_t *)(t_85d8 + 0xd5) = (*(uint8_t *)((x22 + 0xc54) + 0x765)) & 0x1;  /* 0x100db86e0 */
    uint64_t v9_86ec = (((a2 ^ 0xfffcfdff) & a2 == 0x30200 ? (0x6a31e39f & ~ a2) | (a2 & 0x95ce1c60) ^ 0x6a31e399 | (a2 & 0x6) : a2) == 0x4000000 ? 1 : 0);  /* 0x100db86ec */
    *(uint64_t *)(frame + 0x24e4) = v9_86ec;  /* 0x100db86f0 */
    goto *(dispatch_101df2bc8[v9_86ec]);  /* table 101df2bc8, 64 entries; first: 0x100db8704, 0x100db847c, 0x100db872c, 0x100dbead0, 0x100db84a8, 0x100db8778 ... */  /* 0x100db8700 */
    /* ldr w9, [x22 + 0x1f80] (untracked base) */
    /* ldr w10, [x22 + 0x1f70] (untracked base) */
    /* 0x100db8710: ccmp w10, w9, #4, ge */
    *(uint64_t *)(frame + 0x24d4) = (x0 <= 0x0 ? 1 : 0);  /* 0x100db8718 */
    if ((x0 <= 0x0 ) goto L_100dbead0;  /* 0x100db8728 */
    goto L_100db872c;  /* 0x100db8728 */
    *(uint64_t *)(frame + 0x27c) = 0;  /* 0x100db872c */
    /* ldr x10, [x22 + 0x1f78] (untracked base) */
    /* 0x100db8738: umaddl x9, w9, w11, x10 */
    /* 0x100db874c: ccmp x23, x9, #0, eq */
    /* 0x100db8750: ccmp w21, w8, #8, eq */
    *(uint8_t *)(t_85d8 + 0xd3) = ((*(uint32_t *)(t_85d8 + 0x94)) < (*(uint32_t *)(x0)) ? 1 : 0);  /* 0x100db875c */
    *(uint64_t *)(frame + 0x268) = t_85d8;  /* 0x100db8760 */
    *(uint64_t *)(frame + 0x24c4) = ((*(uint32_t *)(t_85d8 + 0x94)) < (*(uint32_t *)(x0)) ? 1 : 0);  /* 0x100db8764 */
    if (((*(uint32_t *)(t_85d8 + 0x94)) < (*(uint32_t *)(x0)) ) goto L_100db8778;  /* 0x100db8774 */
    goto L_100db84a8;  /* 0x100db8774 */
    *(uint64_t *)(t_85d8 + 0xf0) = (*(uint32_t *)(t_85d8 + 0xf0)) | 0x80808;  /* 0x100db8788 */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x100db8790 */
    *(uint64_t *)(frame + 0x2494) = (t_8628 == x0 ? 1 : 0);  /* 0x100db879c */
    if ((t_8628 == x0 ) goto L_100db87b0;  /* 0x100db87ac */
    goto L_100db84c4;  /* 0x100db87ac */
    /* ldr w24, [x22 + 0x1430] (untracked base) */
    *(uint64_t *)(frame + 0x22f4) = (x0 == 0x0 ? 1 : 0);  /* 0x100db87c0 */
    if ((x0 == 0x0 ) goto L_100db9734;  /* 0x100db87d0 */
    goto L_100db87d4;  /* 0x100db87d0 */
    *(uint64_t *)(frame + 0x22e4) = (x0 < 0x1 ? 1 : 0);  /* 0x100db87dc */
    if ((x0 < 0x1 ) goto L_100dbead4;  /* 0x100db87ec */
    goto L_100db87f0;  /* 0x100db87ec */
    /* ldr x8, [x22 + 0x1438] (untracked base) */
    /* 0x100db87f8: umaddl x8, w24, w9, x8 */
    *(uint64_t *)(frame + 0x22c4) = (t_8628 == x0 ? 1 : 0);  /* 0x100db8808 */
    if ((t_8628 == x0 ) goto L_100db881c;  /* 0x100db8818 */
    goto L_100db9754;  /* 0x100db8818 */
    *(uint64_t *)(frame + 0x2294) = ((*(uint64_t *)(t_85d8 + 0x3b0)) != 0x0 ? 0 : (*(uint32_t *)(t_85d8 + 0x14)) ubfx 0x18);  /* 0x100db882c */
    goto *(dispatch_101df2d28[((*(uint64_t *)(t_85d8 + 0x3b0)) != 0x0 ? 0 : (*(uint32_t *)(t_85d8 + 0x14)) ubfx 0x18)]);  /* table 101df2d28, 64 entries; first: 0x100db8840, 0x100db977c, 0x100db8868, 0x100db88c4, 0x100db88e4, 0x100db8b60 ... */  /* 0x100db883c */
    *(uint64_t *)(frame + 0x2284) = ((*(uint32_t *)(t_85d8 + 0x108)) == 0x0 ? 1 : 0);  /* 0x100db884c */
    *(uint64_t *)(frame + 0x290) = *(uint64_t *)(t_85d8 + 0x3b0);  /* 0x100db8858 */
    *(uint64_t *)(frame + 0x250) = *(uint64_t *)(x0 + -0x78);  /* 0x100db885c */
    if (((*(uint32_t *)(t_85d8 + 0x108)) == 0x0 ) goto L_100db88c4;  /* 0x100db8864 */
    goto L_100db8868;  /* 0x100db8864 */
    /* ldr w8, [x22 + 0x1434] (untracked base) */
    *(uint64_t *)(frame + 0x2214) = (x0 > x0 ? 1 : 0);  /* 0x100db887c */
    if ((x0 > x0 ) goto L_100db8bf4;  /* 0x100db888c */
    goto L_100db8890;  /* 0x100db888c */
    *(uint64_t *)(frame + 0x2204) = (x0 == 0x0 ? 1 : 0);  /* 0x100db889c */
    if ((x0 == 0x0 ) goto L_100db8aac;  /* 0x100db88ac */
    goto L_100db88b0;  /* 0x100db88ac */
    goto L_100db8ab4;  /* 0x100db88c0 */
L_100db88c4:;
    *(uint64_t *)(frame + 0x2274) = ((*(uint32_t *)(t_85d8 + 0x10c)) == 0x0 ? 1 : 0);  /* 0x100db88d0 */
    if (((*(uint32_t *)(t_85d8 + 0x10c)) == 0x0 ) goto L_100db8b60;  /* 0x100db88e0 */
    goto L_100db88e4;  /* 0x100db88e0 */
    *(uint64_t *)(*(uint64_t *)(t_85d8 + 0x110) + wzr) = *(uint32_t *)(t_85d8 + 0x10);  /* 0x100db88ec */
    *(uint64_t *)(t_85d8 + 0x108) = (*(uint32_t *)(t_85d8 + 0x108)) + 0x1;  /* 0x100db88f8 */
    /* ldr w24, [x22 + 0x1430] (untracked base) */
    /* ldr w8, [x22 + 0x1434] (untracked base) */
    *(uint64_t *)(frame + 0x2214) = (x0 > x0 ? 1 : 0);  /* 0x100db8914 */
    if ((x0 > x0 ) goto L_100db8bf4;  /* 0x100db8924 */
    goto L_100db8890;  /* 0x100db8924 */
    /* ldr w8, [x22 + 0x1400] (untracked base) */
    /* ldr w9, [x22 + 0x1404] (untracked base) */
    *(uint64_t *)(frame + 0x25b4) = (x0 == x0 ? 1 : 0);  /* 0x100db8938 */
    if ((x0 == x0 ) goto L_100db9690;  /* 0x100db8948 */
    goto L_100db894c;  /* 0x100db8948 */
    /* ldr x9, [x22 + 0x1408] (untracked base) */
    /* ldr w8, [x220] (untracked base) */
    /* [x22 + 0x0] = x0 + 0x1; (untracked base) */  /* 0x100db895c */
    /* ldr w8, [x22 + 0x1458] (untracked base) */
    *(uint64_t *)(frame + 0x270) = t_85d8;  /* 0x100db896c */
    *(uint64_t *)(frame + 0x2524) = (x0 == (*(uint32_t *)(t_85d8 + 0x10)) ? 1 : 0);  /* 0x100db8978 */
    if ((x0 == (*(uint32_t *)(t_85d8 + 0x10)) ) goto L_100db83d8;  /* 0x100db8988 */
    goto L_100db83dc;  /* 0x100db8988 */
    *(uint64_t *)(frame + 0x23d4) = (x0 ^ 0x1) csinc 0 csinc 0;  /* 0x100db89a0 */
    goto *(dispatch_101df2c78[(x0 ^ 0x1) csinc 0 csinc 0]);  /* table 101df2c78, 64 entries; first: 0x100db89b4, 0x100db96c0, 0x100db89dc, 0x100dbeae4, 0x100dbeae8, 0x100db8a00 ... */  /* 0x100db89b0 */
    /* 0x100db89c0: ccmp w9, w11, #4, ge */
    *(uint64_t *)(frame + 0x23c4) = ((*(int16_t *)(t_85d8 + 0xe2)) <= 0x0 ? 1 : 0);  /* 0x100db89c8 */
    if (((*(int16_t *)(t_85d8 + 0xe2)) <= 0x0 ) goto L_100dbeae4;  /* 0x100db89d8 */
    goto L_100db89dc;  /* 0x100db89d8 */
    *(uint64_t *)(frame + 0x23b4) = ((*(uint64_t *)((*(uint64_t *)(x0 + 0x1418)) + *(int16_t *)(t_85d8 + 0xe2))) == t_85d8 ? 1 : 0);  /* 0x100db89ec */
    uint64_t v10_89f4 = dispatch_table_101df2c98[((*(uint64_t *)((*(uint64_t *)(x0 + 0x1418)) + *(int16_t *)(t_85d8 + 0xe2))) == t_85d8 ? 1 : 0)];  /* 0x100db89f4 */
    goto *(v10_89f4);  /* unresolved indirect jump */  /* 0x100db89fc */
    *(uint64_t *)(frame + 0x23a4) = ((*(int16_t *)(t_85d8 + 0xe2)) + 0x1 < (*(uint32_t *)(x0 + 0x1410)) ? 1 : 0);  /* 0x100db8a0c */
    if (((*(int16_t *)(t_85d8 + 0xe2)) + 0x1 < (*(uint32_t *)(x0 + 0x1410)) ) goto L_100db9b00;  /* 0x100db8a1c */
    goto L_100db8a20;  /* 0x100db8a1c */
    /* 0x100db8a30: ccmp x9, x10, #4, ge */
    *(uint64_t *)(frame + 0x2374) = ((*(int16_t *)(t_85d8 + 0xe2)) <= 0x0 ? 1 : 0);  /* 0x100db8a38 */
    if (((*(int16_t *)(t_85d8 + 0xe2)) <= 0x0 ) goto L_100db9ca4;  /* 0x100db8a48 */
    goto L_100db8a4c;  /* 0x100db8a48 */
    _memmove((*(uint64_t *)(x0 + 0x1418)) + (*(int16_t *)(t_85d8 + 0xe2)), (*(uint64_t *)(x0 + 0x1418)) + (*(int16_t *)(t_85d8 + 0xe2)) + 0x8, (*(uint32_t *)(x0 + 0x1410)) + (*(int16_t *)(t_85d8 + 0xe2)) << 0x3);  /* 0x100db8a60 */
    *(uint64_t *)(x0 + 0x1410) = (*(uint32_t *)(x0 + 0x1410)) + (*(uint32_t *)(x0 + 0x1410));  /* 0x100db8a70 */
    *(uint16_t *)(t_85d8 + 0xe2) = 0xffff;  /* 0x100db8a78 */
    *(uint8_t *)(t_85d8 + 0xd6) = x0;  /* 0x100db8a7c */
    *(uint64_t *)(t_85d8 + 0x14) = *(uint32_t *)(t_85d8 + 0x14);  /* 0x100db8a80 */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x2334) = (x0 == 0x200 ? 1 : 0);  /* 0x100db8a90 */
    if ((x0 == 0x200 ) goto L_100db8aa4;  /* 0x100db8aa0 */
    goto L_100db96e8;  /* 0x100db8aa0 */
    goto L_100db96ec;  /* 0x100db8aa8 */
L_100db8aac:;
L_100db8ab4:;
    /* 0x100db8acc: smull x8, w8, w10 */
    /* 0x100db8ad8: smaddl x0, w9, w10, x8 */
    uint64_t t_8adc = sub_100d7dc8c(0, (*(uint64_t *)(x0 + 0x1418)) + (*(int16_t *)(t_85d8 + 0xe2)) + 0x8, (*(uint32_t *)(x0 + 0x1410)) + (*(int16_t *)(t_85d8 + 0xe2)) << 0x3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8adc */
    /* ldr x1, [x22 + 0x1438] (untracked base) */
    *(uint64_t *)(frame + 0x21e4) = (x0 == 0x0 ? 1 : 0);  /* 0x100db8af0 */
    if ((x0 == 0x0 ) goto L_100db8d50;  /* 0x100db8b00 */
    goto L_100db8b04;  /* 0x100db8b00 */
    /* ldrsw x8, [x22 + 0x1430] (untracked base) */
    /* 0x100db8b14: smull x9, w9, w10 */
    /* 0x100db8b20: smaddl x2, w8, w10, x9 */
    uint64_t t_8b28 = (uint64_t)_memcpy(t_8adc, x0, (*(uint32_t *)(x0 + 0x1410)) + (*(int16_t *)(t_85d8 + 0xe2)) << 0x3);  /* 0x100db8b28 */
    /* ldr x0, [x22 + 0x1438] (untracked base) */
    uint64_t t_8b30 = sub_100d7dea4(x0, x0, (*(uint32_t *)(x0 + 0x1410)) + (*(int16_t *)(t_85d8 + 0xe2)) << 0x3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8b30 */
    /* [x22 + 0x1434] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100db8b38 */
    /* [x22 + 0x1430] = x0 + 0x1; (untracked base) */  /* 0x100db8b3c */
    *(uint64_t *)(frame + 0x21b4) = x0 >> 0x1f;  /* 0x100db8b44 */
    goto *(dispatch_101df2d98[x0 >> 0x1f]);  /* table 101df2d98, 64 entries; first: 0x100db8c10, 0x100db8d7c, 0x100db8c60, 0x100db8c70, 0x100db8cb0, 0x100db8ccc ... */  /* 0x100db8b5c */
    uint64_t t_8b64 = sub_100d7dc8c(0x20, x0, (*(uint32_t *)(x0 + 0x1410)) + (*(int16_t *)(t_85d8 + 0xe2)) << 0x3, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8b64 */
    *(uint64_t *)(frame + 0x2254) = ((*(uint64_t *)(t_85d8 + 0x110)) == 0x0 ? 1 : 0);  /* 0x100db8b78 */
    if (((*(uint64_t *)(t_85d8 + 0x110)) == 0x0 ) goto L_100db8ba4;  /* 0x100db8b88 */
    goto L_100db8b8c;  /* 0x100db8b88 */
    uint64_t t_8b98 = (uint64_t)_memcpy(t_8b64, *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0x2);  /* 0x100db8b98 */
    uint64_t t_8ba0 = sub_100d7dea4(*(uint64_t *)(t_85d8 + 0x110), *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0x2, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8ba0 */
    *(uint64_t *)(t_85d8 + 0x10c) = 0x8;  /* 0x100db8bac */
    *(uint64_t *)(t_8b64 + *(uint32_t *)(t_85d8 + 0x108)) = *(uint32_t *)(t_85d8 + 0x10);  /* 0x100db8bb8 */
    *(uint64_t *)(t_85d8 + 0x108) = (*(uint32_t *)(t_85d8 + 0x108)) + 0x1;  /* 0x100db8bc4 */
    /* ldr w24, [x22 + 0x1430] (untracked base) */
    /* ldr w8, [x22 + 0x1434] (untracked base) */
    *(uint64_t *)(frame + 0x2214) = (x0 > x0 ? 1 : 0);  /* 0x100db8be0 */
    if ((x0 > x0 ) goto L_100db8bf4;  /* 0x100db8bf0 */
    goto L_100db8890;  /* 0x100db8bf0 */
    /* [x22 + 0x1430] = x0 + 0x1; (untracked base) */  /* 0x100db8bf4 */
    *(uint64_t *)(frame + 0x21b4) = x0 >> 0x1f;  /* 0x100db8bfc */
    goto *(dispatch_101df2d98[x0 >> 0x1f]);  /* table 101df2d98, 64 entries; first: 0x100db8c10, 0x100db8d7c, 0x100db8c60, 0x100db8c70, 0x100db8cb0, 0x100db8ccc ... */  /* 0x100db8c0c */
    /* ldr x9, [x22 + 0x1438] (untracked base) */
    /* 0x100db8c1c: umaddl x24, w25, w10, x9 */
    *(uint64_t *)(x0 + -0x78) = t_85d8;  /* 0x100db8c20 */
    /* ldr q0, [x22 + 0x1e40] (untracked base) */
    *(uint64_t *)(x0 + -0x70) = x0;  /* 0x100db8c28 */
    /* ldr q0, [x22 + 0x1e50] (untracked base) */
    /* ldr q1, [x22 + 0x1e60] (untracked base) */
    /* ldr q2, [x22 + 0x1e70] (untracked base) */
    /* ldr q3, [x22 + 0x1e80] (untracked base) */
    *(uint64_t *)(x0 + -0x40) = x0;  /* 0x100db8c3c */
    *(uint64_t *)(x0 + -0x38) = x0;  /* 0x100db8c3c */
    *(uint64_t *)(x0 + -0x60) = x0;  /* 0x100db8c40 */
    *(uint64_t *)(x0 + -0x58) = x0;  /* 0x100db8c40 */
    *(uint64_t *)(frame + 0x21a4) = ((*(uint32_t *)(t_85d8 + 0x14)) == x0 ? 1 : 0);  /* 0x100db8c4c */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == x0 ) goto L_100db8c70;  /* 0x100db8c5c */
    goto L_100db8c60;  /* 0x100db8c5c */
    /* ldrb w9, [x220] (untracked base) */
    goto L_100db8c74;  /* 0x100db8c6c */
L_100db8c70:;
L_100db8c74:;
    *(uint64_t *)(frame + 0x248) = x22 + 0x1ed0;  /* 0x100db8c7c */
    *(uint64_t *)(x0 + -0xa) = x0;  /* 0x100db8c80 */
    *(uint64_t *)(x0 + -0x8) = 0;  /* 0x100db8c84 */
    uint64_t t_8c90 = sub_100dbeaf4(x0 - x0, *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0x2, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8c90 */
    *(uint64_t *)(frame + 0x2184) = (*(uint32_t *)(t_85d8 + 0x14)) ubfx x0;  /* 0x100db8c9c */
    goto *(dispatch_101df2db8[(*(uint32_t *)(t_85d8 + 0x14)) ubfx x0]);  /* table 101df2db8, 64 entries; first: 0x100db8cb0, 0x100db8ccc, 0x100db8cfc, 0x100db8d88, 0x100db8d40, 0x100db8d80 ... */  /* 0x100db8cac */
    *(uint64_t *)(frame + 0x2164) = ((*(uint32_t *)(t_8374 + 0x288)) == x0 ? 1 : 0);  /* 0x100db8cb8 */
    if (((*(uint32_t *)(t_8374 + 0x288)) == x0 ) goto L_100db8d88;  /* 0x100db8cc8 */
    goto L_100db8cfc;  /* 0x100db8cc8 */
    /* ldr w8, [x22 + 0x2550] (untracked base) */
    /* [x22 + 0x2550] = (x0 & x0) + (x0 | x0); (untracked base) */  /* 0x100db8cdc */
    *(uint64_t *)(frame + 0x2164) = ((*(uint32_t *)(t_8374 + 0x288)) == x0 ? 1 : 0);  /* 0x100db8ce8 */
    if (((*(uint32_t *)(t_8374 + 0x288)) == x0 ) goto L_100db8d88;  /* 0x100db8cf8 */
    goto L_100db8cfc;  /* 0x100db8cf8 */
    uint64_t t_8d14 = sub_100dcf4d4(t_85d8, *(uint32_t *)(t_85d8 + 0x14), x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8d14 */
    *(uint64_t *)(t_85d8 + 0x3b8) = *(uint64_t *)(x0 + -0x78);  /* 0x100db8d1c */
    *(uint64_t *)(t_85d8 + 0x3e0) = ((*(uint32_t *)(t_85d8 + 0x14)) != x0 ? *(uint64_t *)(x0 + -0x78) : 0);  /* 0x100db8d28 */
    *(uint64_t *)(frame + 0x2154) = (x0 == x0 ? 1 : 0);  /* 0x100db8d2c */
    if ((x0 == x0 ) goto L_100db8d80;  /* 0x100db8d3c */
    goto L_100db8d40;  /* 0x100db8d3c */
    /* 0x100db8d48: fmul s0, s0, s1 */
    goto L_100db8d84;  /* 0x100db8d4c */
L_100db8d50:;
    /* [x22 + 0x1434] = *(uint32_t *)(t_85d8 + 0x14); (untracked base) */  /* 0x100db8d54 */
    /* [x22 + 0x1430] = *(uint32_t *)(t_8374 + 0x288); (untracked base) */  /* 0x100db8d58 */
    *(uint64_t *)(frame + 0x21b4) = x0 >> (*(uint32_t *)(x0 + 0x2b8));  /* 0x100db8d60 */
    goto *(dispatch_101df2d98[x0 >> (*(uint32_t *)(x0 + 0x2b8))]);  /* table 101df2d98, 64 entries; first: 0x100db8c10, 0x100db8d7c, 0x100db8c60, 0x100db8c70, 0x100db8cb0, 0x100db8ccc ... */  /* 0x100db8d78 */
    uint64_t t_8d7c = sub_101868924(t_8d14, *(uint32_t *)(t_85d8 + 0x14), x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8d7c */
    /* 0x100db8d80: fmov s0, #1.00000000 */
L_100db8d84:;
    *(uint64_t *)(t_85d8 + 0x2bc) = *(uint32_t *)(x0 + 0x2b8);  /* 0x100db8d84 */
    uint64_t v0_8da0 = *(uint32_t *)(((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(x0 + 0x2b8)) ? t_85d8 : x22 + (*(uint32_t *)(x0 + 0x2b8))));  /* 0x100db8da0 */
    uint64_t t_8da4 = sub_100dcfa20(v0_8da0, *(uint32_t *)(t_85d8 + 0x14), x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8da4 */
    /* ldr w8, [x22 + 0x1dfc] (untracked base) */
    *(uint64_t *)(t_85d8 + 0x428) = x0;  /* 0x100db8dac */
    *(uint64_t *)(frame + 0x214) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100db8db8 */
    *(uint64_t *)(frame + 0x2124) = ((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(x0 + 0x2b8)) ? 1 : 0);  /* 0x100db8dc0 */
    if (((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(x0 + 0x2b8)) ) goto L_100db8e40;  /* 0x100db8dd0 */
    goto L_100db8dd4;  /* 0x100db8dd0 */
    /* ldr w8, [x22 + 0x1f80] (untracked base) */
    /* ldr w9, [x22 + 0x1f70] (untracked base) */
    /* 0x100db8de0: ccmp w9, w8, #4, ge */
    *(uint64_t *)(frame + 0x2114) = (x0 <= (*(uint32_t *)(x0 + 0x2b8)) ? 1 : 0);  /* 0x100db8de8 */
    if ((x0 <= (*(uint32_t *)(x0 + 0x2b8)) ) goto L_100dbead8;  /* 0x100db8df8 */
    goto L_100db8dfc;  /* 0x100db8df8 */
    /* ldr x9, [x22 + 0x1f78] (untracked base) */
    /* 0x100db8e04: umaddl x25, w8, w10, x9 */
    *(uint64_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x18) = *(uint32_t *)((*(uint64_t *)(x0 + -0x78)) + 0x170);  /* 0x100db8e14 */
    /* ldr w9, [x22 + 0x1f84] (untracked base) */
    *(uint64_t *)(frame + 0x2104) = (x0 == x0 ? 1 : 0);  /* 0x100db8e24 */
    if ((x0 == x0 ) goto L_100db8f20;  /* 0x100db8e34 */
    goto L_100db8e38;  /* 0x100db8e34 */
    goto L_100db8fbc;  /* 0x100db8e3c */
L_100db8e40:;
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x20a4) = (x0 == (*(uint32_t *)(x0 + 0x2b8)) ? 1 : 0);  /* 0x100db8e4c */
    if ((x0 == (*(uint32_t *)(x0 + 0x2b8)) ) goto L_100db9014;  /* 0x100db8e5c */
    goto L_100db8e60;  /* 0x100db8e5c */
    /* ldr w2, [x22 + 0x1e94] (untracked base) */
    /* 0x100db8e74: bics wzr, w9, w10 */
    *(uint64_t *)(frame + 0x2094) = (x0 != (*(uint32_t *)(x0 + 0x2b8)) ? 1 : 0);  /* 0x100db8e7c */
    if ((x0 != (*(uint32_t *)(x0 + 0x2b8)) ) goto L_100db8e90;  /* 0x100db8e8c */
    goto L_100db8ec4;  /* 0x100db8e8c */
    /* ldr s0, [x22 + 0x1ea8] (untracked base) */
    /* ldr s1, [x22 + 0x1eac] (untracked base) */
    /* 0x100db8e98: fmul s1, s1, s1 */
    /* 0x100db8e9c: fmadd s0, s0, s0, s1 */
    /* 0x100db8ea8: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x2084) = (x0 > (*(uint32_t *)(x0 + 0x2b8)) ? 1 : 0);  /* 0x100db8eb0 */
    if ((x0 > (*(uint32_t *)(x0 + 0x2b8)) ) goto L_100db9780;  /* 0x100db8ec0 */
    goto L_100db8ec4;  /* 0x100db8ec0 */
    uint64_t t_8ed0 = sub_100da41d0(t_85d8, x22 + 0x3727c5ac, x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8ed0 */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x2054) = (x0 == 0x3727c5ac ? 1 : 0);  /* 0x100db8ee0 */
    if ((x0 == 0x3727c5ac ) goto L_100db8ef4;  /* 0x100db8ef0 */
    goto L_100db9038;  /* 0x100db8ef0 */
    *(uint64_t *)(frame + 0x250) = 0;  /* 0x100db8ef4 */
    *(uint64_t *)(frame + 0x1fc4) = ((x0 | 0x3727c5ac) == 0x3727c5ac ? 1 : 0);  /* 0x100db8f0c */
    if (((x0 | 0x3727c5ac) == 0x3727c5ac ) goto L_100db91ec;  /* 0x100db8f1c */
    goto L_100db91a4;  /* 0x100db8f1c */
    uint64_t v8_8f48 = (x0 == 0x3727c5ac ? 0x3727c5ac : x0 + x0) csinc x0 & 0x3727c5ac * (x0 == 0x3727c5ac ? 0x3727c5ac : x0 + x0) csinc x0 & 0x3727c5ac;  /* 0x100db8f48 */
    /* 0x100db8f54: umaddl x0, w10, w9, x8 */
    uint64_t t_8f58 = sub_100d7dc8c(t_8ed0, x22 + 0x3727c5ac, x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8f58 */
    /* ldr x1, [x22 + 0x1f88] (untracked base) */
    *(uint64_t *)(frame + 0x20e4) = (x0 == 0x3727c5ac ? 1 : 0);  /* 0x100db8f6c */
    if ((x0 == 0x3727c5ac ) goto L_100db8fb0;  /* 0x100db8f7c */
    goto L_100db8f80;  /* 0x100db8f7c */
    /* ldrsw x8, [x22 + 0x1f80] (untracked base) */
    /* 0x100db8f90: smull x9, w9, w10 */
    /* 0x100db8f9c: smaddl x2, w8, w10, x9 */
    uint64_t t_8fa4 = (uint64_t)_memcpy(t_8f58, x0, x0);  /* 0x100db8fa4 */
    /* ldr x0, [x22 + 0x1f88] (untracked base) */
    uint64_t t_8fac = sub_100d7dea4(x0, x0, x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db8fac */
    /* [x22 + 0x1f84] = (x0 == 0x3727c5ac ? 0x3727c5ac : x0 + x0) csinc x0; (untracked base) */  /* 0x100db8fb4 */
    /* ldr w8, [x22 + 0x1f80] (untracked base) */
L_100db8fbc:;
    /* 0x100db8fc0: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0 + 0x30) = *(uint64_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x30);  /* 0x100db8fd0 */
    *(uint64_t *)(x0 + 0x10) = *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20);  /* 0x100db8fd4 */
    *(uint64_t *)(x0 + 0x18) = *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20);  /* 0x100db8fd4 */
    *(uint64_t *)(x0) = *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20);  /* 0x100db8fd8 */
    /* ldr w8, [x22 + 0x1f80] (untracked base) */
    /* [x22 + 0x1f80] = x0 + (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)); (untracked base) */  /* 0x100db8fe4 */
    *(uint64_t *)(t_85d8 + 0x94) = *(uint32_t *)(*(uint32_t *)(t_8374 + 0x288));  /* 0x100db8fec */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x20a4) = (x0 == (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ? 1 : 0);  /* 0x100db8ffc */
    if ((x0 == (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ) goto L_100db9014;  /* 0x100db9010 */
    goto L_100db8e60;  /* 0x100db9010 */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x2054) = (x0 == (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ? 1 : 0);  /* 0x100db9024 */
    if ((x0 == (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ) goto L_100db8ef4;  /* 0x100db9034 */
    goto L_100db9038;  /* 0x100db9034 */
    /* ldr w2, [x22 + 0x1e98] (untracked base) */
    *(uint64_t *)(frame + 0x2044) = (x0 == (*(uint32_t *)(t_85d8 + 0xf0)) << (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ? 1 : 0);  /* 0x100db904c */
    uint64_t v8_9054 = dispatch_table_101df2e68[(x0 == (*(uint32_t *)(t_85d8 + 0xf0)) << (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ? 1 : 0)];  /* 0x100db9054 */
    goto *(v8_9054);  /* unresolved indirect jump */  /* 0x100db905c */
    /* ldr s0, [x22 + 0x1eb0] (untracked base) */
    /* 0x100db9064: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x250) = (x0 > (*(uint32_t *)(t_85d8 + 0xf0)) << (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) ? 1 : 0);  /* 0x100db906c */
    /* ldr s0, [x22 + 0x1eb4] (untracked base) */
    /* 0x100db9074: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x2024) = ((*(uint32_t *)(t_85d8 + 0xf0)) ands x0 | (*(uint32_t *)(t_85d8 + 0x18)) & x0 != x0 ? 1 : 0) cinc x0 + x0 & x0;  /* 0x100db90a4 */
    uint64_t v9_90b0 = dispatch_table_101df2e78[((*(uint32_t *)(t_85d8 + 0xf0)) ands x0 | (*(uint32_t *)(t_85d8 + 0x18)) & x0 != x0 ? 1 : 0) cinc x0 + x0 & x0];  /* 0x100db90b0 */
    goto *(v9_90b0);  /* unresolved indirect jump */  /* 0x100db90b8 */
    *(uint64_t *)(frame + 0x2004) = ((*(uint32_t *)(t_85d8 + 0x18)) == x0 ? 1 : 0);  /* 0x100db90c4 */
    if (((*(uint32_t *)(t_85d8 + 0x18)) == x0 ) goto L_100db916c;  /* 0x100db90d4 */
    goto L_100db9144;  /* 0x100db90d4 */
    *(uint64_t *)(frame + 0x250) = 0;  /* 0x100db90dc */
    *(uint64_t *)(frame + 0x2024) = ((0x101df2e88 ands x0) | (*(uint32_t *)(t_85d8 + 0x18)) & x0 != x0 ? 1 : 0) cinc x0 + x0 & x0;  /* 0x100db9108 */
    goto *(dispatch_101df2e78[((0x101df2e88 ands x0) | (*(uint32_t *)(t_85d8 + 0x18)) & x0 != x0 ? 1 : 0) cinc x0 + x0 & x0]);  /* table 101df2e78, 64 entries; first: 0x100db90bc, 0x100db9120, 0x100db9144, 0x100db916c, 0x100db916c, 0x100db9164 ... */  /* 0x100db911c */
    /* [x22 + 0x1eb0] = *(uint32_t *)(t_85d8 + 0x38); (untracked base) */  /* 0x100db9124 */
    *(uint64_t *)(frame + 0x2004) = ((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(t_85d8 + 0x38)) ? 1 : 0);  /* 0x100db9130 */
    if (((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(t_85d8 + 0x38)) ) goto L_100db916c;  /* 0x100db9140 */
    goto L_100db9144;  /* 0x100db9140 */
    *(uint64_t *)(frame + 0x1ff4) = ((*(uint32_t *)(t_85d8 + 0xf0)) == (*(uint32_t *)(t_85d8 + 0x38)) ? 1 : 0);  /* 0x100db9150 */
    if (((*(uint32_t *)(t_85d8 + 0xf0)) == (*(uint32_t *)(t_85d8 + 0x38)) ) goto L_100db9164;  /* 0x100db9160 */
    goto L_100db916c;  /* 0x100db9160 */
    /* [x22 + 0x1eb4] = *(uint32_t *)(t_85d8 + 0x3c); (untracked base) */  /* 0x100db9168 */
    uint64_t t_9178 = sub_100dcfbcc(t_85d8, x22 + (*(uint32_t *)(t_85d8 + 0x3c)), x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9178 */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x1fc4) = ((x0 | (*(uint32_t *)(t_85d8 + 0x3c))) == (*(uint32_t *)(t_85d8 + 0x3c)) ? 1 : 0);  /* 0x100db9190 */
    if (((x0 | (*(uint32_t *)(t_85d8 + 0x3c))) == (*(uint32_t *)(t_85d8 + 0x3c)) ) goto L_100db91ec;  /* 0x100db91a0 */
    goto L_100db91a4;  /* 0x100db91a0 */
    /* ldr s0, [x22 + 0x1ec0] (untracked base) */
    /* 0x100db91a8: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1fb4) = ((x0 | (*(uint32_t *)(t_85d8 + 0x3c))) < (*(uint32_t *)(t_85d8 + 0x3c)) ? 1 : 0);  /* 0x100db91b0 */
    if (((x0 | (*(uint32_t *)(t_85d8 + 0x3c))) < (*(uint32_t *)(t_85d8 + 0x3c)) ) goto L_100db9294;  /* 0x100db91c0 */
    goto L_100db91c4;  /* 0x100db91c0 */
    *(uint64_t *)(t_85d8 + 0xa8) = x0;  /* 0x100db91c4 */
    *(uint64_t *)(t_85d8 + 0xb0) = 0;  /* 0x100db91c8 */
    /* ldr s0, [x22 + 0x1ec4] (untracked base) */
    /* 0x100db91d0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1f94) = ((x0 | (*(uint32_t *)(t_85d8 + 0x3c))) < (*(uint32_t *)(t_85d8 + 0x3c)) ? 1 : 0);  /* 0x100db91d8 */
    if (((x0 | (*(uint32_t *)(t_85d8 + 0x3c))) < (*(uint32_t *)(t_85d8 + 0x3c)) ) goto L_100db91ec;  /* 0x100db91e8 */
    goto L_100db92b4;  /* 0x100db91e8 */
    *(uint64_t *)(frame + 0x1f74) = (x0 == x0 ? 1 : 0);  /* 0x100db91f4 */
    if ((x0 == x0 ) goto L_100db92d8;  /* 0x100db9204 */
    goto L_100db9208;  /* 0x100db9204 */
    /* ldr x8, [x22 + 0x1eb8] (untracked base) */
    *(uint64_t *)(t_85d8 + 0x50) = x0;  /* 0x100db920c */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x1f34) = ((x0 | x0) == (x0 ^ x0) ? 1 : 0);  /* 0x100db9224 */
    if (((x0 | x0) == (x0 ^ x0) ) goto L_100db9340;  /* 0x100db9234 */
    goto L_100db9238;  /* 0x100db9234 */
    /* ldr w2, [x22 + 0x1e9c] (untracked base) */
    uint64_t t_9248 = sub_100dcffac(t_85d8, *(uint8_t *)(x22 + 0x1ed0), x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9248 */
    /* ldr w8, [x22 + 0x1e90] (untracked base) */
    *(uint64_t *)(frame + 0x1f14) = (x0 == x0 ? 1 : 0);  /* 0x100db9258 */
    if ((x0 == x0 ) goto L_100db935c;  /* 0x100db9268 */
    goto L_100db926c;  /* 0x100db9268 */
    uint64_t t_9274 = sub_100da30f4(t_85d8, x0, x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9274 */
    *(uint64_t *)(frame + 0x1ef4) = *(uint8_t *)(t_85d8);  /* 0x100db9280 */
    goto *(dispatch_101df2f18[*(uint8_t *)(t_85d8)]);  /* table 101df2f18, 64 entries; first: 0x100db9394, 0x100db9378, 0x100db93dc, 0x100db93bc, 0x100db93dc, 0x100db9560 ... */  /* 0x100db9290 */
    /* ldr s0, [x22 + 0x1ec4] (untracked base) */
    /* 0x100db9298: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1f94) = (x0 < x0 ? 1 : 0);  /* 0x100db92a0 */
    if ((x0 < x0 ) goto L_100db91ec;  /* 0x100db92b0 */
    goto L_100db92b4;  /* 0x100db92b0 */
    *(uint64_t *)(t_85d8 + 0xac) = x0;  /* 0x100db92b4 */
    *(uint64_t *)(t_85d8 + 0xb4) = 0;  /* 0x100db92b8 */
    *(uint64_t *)(frame + 0x1f74) = ((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) == x0 ? 1 : 0);  /* 0x100db92c4 */
    if (((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) == x0 ) goto L_100db92d8;  /* 0x100db92d4 */
    goto L_100db9208;  /* 0x100db92d4 */
    *(uint64_t *)(frame + 0x1f54) = ((*(uint32_t *)(t_8374 + 0x288)) == x0 ? 1 : 0);  /* 0x100db92e0 */
    if (((*(uint32_t *)(t_8374 + 0x288)) == x0 ) goto L_100db931c;  /* 0x100db92f0 */
    goto L_100db92f4;  /* 0x100db92f0 */
    *(uint64_t *)(t_85d8 + 0x50) = 0;  /* 0x100db92f4 */
    *(uint64_t *)(frame + 0x1f34) = ((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) | x0 == (dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) ^ x0 ? 1 : 0);  /* 0x100db9308 */
    uint64_t v9_9310 = dispatch_table_101df2ef8[((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) | x0 == (dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) ^ x0 ? 1 : 0)];  /* 0x100db9310 */
    goto *(v9_9310);  /* unresolved indirect jump */  /* 0x100db9318 */
    *(uint64_t *)(frame + 0x1f34) = ((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) | x0 == (dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) ^ x0 ? 1 : 0);  /* 0x100db932c */
    uint64_t v9_9334 = dispatch_table_101df2ef8[((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) | x0 == (dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) ^ x0 ? 1 : 0)];  /* 0x100db9334 */
    goto *(v9_9334);  /* unresolved indirect jump */  /* 0x100db933c */
    *(uint64_t *)(frame + 0x1f14) = ((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) == x0 ? 1 : 0);  /* 0x100db9348 */
    if (((dispatch_table_101df2f18[*(uint8_t *)(t_85d8)]) == x0 ) goto L_100db935c;  /* 0x100db9358 */
    goto L_100db926c;  /* 0x100db9358 */
    *(uint64_t *)(frame + 0x1ef4) = *(uint8_t *)(t_85d8);  /* 0x100db9364 */
    goto *(dispatch_101df2f18[*(uint8_t *)(t_85d8)]);  /* table 101df2f18, 64 entries; first: 0x100db9394, 0x100db9378, 0x100db93dc, 0x100db93bc, 0x100db93dc, 0x100db9560 ... */  /* 0x100db9374 */
    *(uint64_t *)(t_85d8 + 0xf0) = (*(uint32_t *)(t_85d8 + 0xf0)) + (0xfff70000 | ~ (*(uint32_t *)(t_85d8 + 0xf0))) + x0;  /* 0x100db9390 */
    *(uint64_t *)(frame + 0x268) = x0 & x0;  /* 0x100db9398 */
    uint64_t t_93a0 = sub_100dcf728(t_85d8, x0, x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db93a0 */
    *(uint64_t *)(frame + 0x1ed4) = *(uint8_t *)(x0 + -0xa);  /* 0x100db93a8 */
    goto *(dispatch_101df2f28[*(uint8_t *)(x0 + -0xa)]);  /* table 101df2f28, 64 entries; first: 0x100db93dc, 0x100db93bc, 0x100db93dc, 0x100db9560, 0x100db9400, 0x100db9588 ... */  /* 0x100db93b8 */
    *(uint64_t *)(frame + 0x1ec4) = ((*(uint64_t *)(t_85d8 + 0x3c0)) == t_85d8 ? 1 : 0);  /* 0x100db93c8 */
    if (((*(uint64_t *)(t_85d8 + 0x3c0)) == t_85d8 ) goto L_100db9560;  /* 0x100db93d8 */
    goto L_100db93dc;  /* 0x100db93d8 */
    /* [x22 + 0x1460] = 0; (untracked base) */  /* 0x100db93e4 */
    *(uint64_t *)(frame + 0x1ea4) = ((*(uint32_t *)(t_8374 + 0x288)) == x0 ? 1 : 0);  /* 0x100db93ec */
    if (((*(uint32_t *)(t_8374 + 0x288)) == x0 ) goto L_100db9588;  /* 0x100db93fc */
    goto L_100db9400;  /* 0x100db93fc */
    *(uint64_t *)(frame + 0x1e84) = (*(uint8_t *)(t_85d8 + 0xd2)) & x0;  /* 0x100db9404 */
    goto *(dispatch_101df2f68[(*(uint8_t *)(t_85d8 + 0xd2)) & x0]);  /* table 101df2f68, 64 entries; first: 0x100db941c, 0x100db9678, 0x100db94ec, 0x100db9474, 0x100db94c4, 0x100db94dc ... */  /* 0x100db9418 */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20);  /* 0x100db941c */
    *(uint64_t *)(frame + 0xb4) = x0 & x0;  /* 0x100db9424 */
    *(uint64_t *)(frame + 0x98) = *(int8_t *)(t_85d8 + 0xed);  /* 0x100db942c */
    *(uint8_t *)(t_85d8 + 0xcc) = x0;  /* 0x100db9434 */
    *(uint8_t *)(t_85d8 + 0xd7) = (a1 != x0 ? 1 : 0);  /* 0x100db9444 */
    *(uint64_t *)(t_85d8 + 0x260) = 0xff7fffff;  /* 0x100db9450 */
    *(uint64_t *)(frame + 0x1e74) = ((*(uint32_t *)(t_85d8 + 0x10c)) < 0xff7fffff ? 1 : 0);  /* 0x100db9460 */
    if (((*(uint32_t *)(t_85d8 + 0x10c)) < 0xff7fffff ) goto L_100db9474;  /* 0x100db9470 */
    goto L_100db94ec;  /* 0x100db9470 */
    uint64_t v27_9494 = ((*(uint32_t *)(t_85d8 + 0x10c)) == 0xff7fffff ? 0xff7fffff : (*(uint32_t *)(t_85d8 + 0x10c)) - (*(uint32_t *)(t_85d8 + 0x10c)) csinc 0);  /* 0x100db9494 */
    uint64_t t_949c = sub_100d7dc8c(v27_9494 ubfiz 0xff7fffff, x0, x0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db949c */
    *(uint64_t *)(frame + 0x1e64) = ((*(uint64_t *)(t_85d8 + 0x110)) == 0xff7fffff ? 1 : 0);  /* 0x100db94b0 */
    if (((*(uint64_t *)(t_85d8 + 0x110)) == 0xff7fffff ) goto L_100db94dc;  /* 0x100db94c0 */
    goto L_100db94c4;  /* 0x100db94c0 */
    uint64_t t_94d0 = (uint64_t)_memcpy(t_949c, *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0xff7fffff);  /* 0x100db94d0 */
    uint64_t t_94d8 = sub_100d7dea4(*(uint64_t *)(t_85d8 + 0x110), *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0xff7fffff, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db94d8 */
    *(uint64_t *)(t_85d8 + 0x10c) = v27_9494;  /* 0x100db94e0 */
    *(uint64_t *)(t_85d8 + 0x108) = x0;  /* 0x100db94ec */
    uint64_t t_94f4 = sub_100c4bf00(*(uint64_t *)(t_85d8 + 0x2c8), *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0xff7fffff, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db94f4 */
    *(uint64_t *)(t_85d8 + 0x1d0) = 0xff7fffff;  /* 0x100db94fc */
    *(uint64_t *)(frame + 0x1e34) = *(uint8_t *)(t_85d8 + 0x434);  /* 0x100db9504 */
    goto *(dispatch_101df2f98[*(uint8_t *)(t_85d8 + 0x434)]);  /* table 101df2f98, 64 entries; first: 0x100db9520, 0x100db97bc, 0x100db9804, 0x100db9858, 0x100db9830, 0x100db9858 ... */  /* 0x100db951c */
    *(uint64_t *)(frame + 0x1e14) = ((x0 & x0) != 0xff7fffff ? 0 : (x0 ubfx 0xff7fffff) csinc 0) csinc 0;  /* 0x100db9544 */
    goto *(dispatch_101df2fa8[((x0 & x0) != 0xff7fffff ? 0 : (x0 ubfx 0xff7fffff) csinc 0) csinc 0]);  /* table 101df2fa8, 64 entries; first: 0x100db9804, 0x100db9858, 0x100db9830, 0x100db9858, 0x100db988c, 0x100db9924 ... */  /* 0x100db955c */
    uint64_t t_9560 = sub_100dd0088(t_94f4, *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0xff7fffff, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9560 */
    *(uint64_t *)(x22 + 0x1460) = 0;  /* 0x100db956c */
    *(uint64_t *)(frame + 0x1ea4) = (x22 == x0 ? 1 : 0);  /* 0x100db9574 */
    if ((x22 == x0 ) goto L_100db9588;  /* 0x100db9584 */
    goto L_100db9400;  /* 0x100db9584 */
    *(uint64_t *)(frame + 0x1e94) = (*(uint8_t *)(t_85d8 + 0xd2)) & 0xff7fffff;  /* 0x100db958c */
    goto *(dispatch_101df2f58[(*(uint8_t *)(t_85d8 + 0xd2)) & 0xff7fffff]);  /* table 101df2f58, 64 entries; first: 0x100db95ac, 0x100db95a4, 0x100db941c, 0x100db9678, 0x100db94ec, 0x100db9474 ... */  /* 0x100db95a0 */
    uint64_t t_95a8 = sub_100dd1198(t_85d8, *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0xff7fffff, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db95a8 */
    uint64_t t_95b0 = sub_100dd0290(t_85d8, *(uint64_t *)(t_85d8 + 0x110), (*(int32_t *)(t_85d8 + 0x108)) << 0xff7fffff, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db95b0 */
    /* 0x100db95bc: fadd s0, s1, s0 */
    /* 0x100db95c4: fadd s3, s2, s3 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40) = *(uint32_t *)(t_85d8 + 0x8c);  /* 0x100db95dc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100db95e0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48) = *(uint32_t *)(t_85d8 + 0x1e0);  /* 0x100db95e4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e5c) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db95e8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e60) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db95ec */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e64) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db95f0 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e68) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db95f4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e4c) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db95f8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e50) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db95fc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e54) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db9600 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e58) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100db9604 */
    *(uint64_t *)(frame + 0x574) = *(uint8_t *)(t_85d8 + 0xd2);  /* 0x100db960c */
    goto *(dispatch_101df3e88[*(uint8_t *)(t_85d8 + 0xd2)]);  /* table 101df3e88, 64 entries; first: 0x100db9620, 0x100dbe1bc, 0x100dbe1ec, 0x100db9660, 0x100dbe204, 0x100dbe2f8 ... */  /* 0x100db961c */
    uint64_t t_962c = sub_100dbeb60(t_85d8 + (*(uint32_t *)(t_85d8 + 0x68)), t_85d8 + (*(uint32_t *)(t_85d8 + 0x68)), *(uint32_t *)(t_85d8 + 0x68), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db962c */
    *(uint8_t *)(t_85d8 + 0xce) = 0;  /* 0x100db9638 */
    *(uint16_t *)(t_85d8 + 0xda) = (*(uint16_t *)(t_85d8 + 0xda)) + (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100db9644 */
    *(uint64_t *)(x22 + 0x1e90) = 0;  /* 0x100db9648 */
    *(uint64_t *)(frame + 0x554) = (x22 == x0 ? 1 : 0);  /* 0x100db964c */
    if ((x22 == x0 ) goto L_100db9660;  /* 0x100db965c */
    goto L_100dbe1ec;  /* 0x100db965c */
    *(uint64_t *)(frame + 0x324) = *(uint8_t *)(t_85d8 + 0xd5);  /* 0x100db9664 */
    goto *(dispatch_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]);  /* table 101df4018, 64 entries; first: 0x100dbe6bc, 0x100dbe7d4, 0x100dbe6e4, 0x100dbe724, 0x100dbe7d4, 0x100dbe6fc ... */  /* 0x100db9674 */
    *(uint64_t *)(frame + 0x5a4) = 0x101df4018;  /* 0x100db9678 */
    goto *(dispatch_101df3e78[(dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)(t_85d8 + 0x68))]);  /* table 101df3e78, 64 entries; first: 0x100db95ac, 0x100db95a4, 0x100db9620, 0x100dbe1bc, 0x100dbe1ec, 0x100db9660 ... */  /* 0x100db968c */
    uint64_t v9_9690 = (dispatch_table_101df3e78[(dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)(t_85d8 + 0x68))]) + (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100db9690 */
    uint64_t v10_9698 = ((dispatch_table_101df3e78[(dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)(t_85d8 + 0x68))]) == (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100db9698 */
    *(uint64_t *)(frame + 0x2594) = v10_9698;  /* 0x100db969c */
    goto *(dispatch_101df2b88[v10_9698]);  /* table 101df2b88, 64 entries; first: 0x100db96b0, 0x100db9a68, 0x100db9aa0, 0x100db9ab8, 0x100db83dc, 0x100db83d8 ... */  /* 0x100db96ac */
    uint64_t v10_96b4 = (dispatch_table_101df3e78[(dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)(t_85d8 + 0x68))]) cinc (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100db96b4 */
    uint64_t v8_96b8 = (dispatch_table_101df3e78[(dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)(t_85d8 + 0x68))]) + v10_96b4;  /* 0x100db96b8 */
    goto L_100db9a6c;  /* 0x100db96bc */
L_100db96c0:;
    *(uint8_t *)(t_85d8 + 0xd6) = x0;  /* 0x100db96c0 */
    *(uint64_t *)(t_85d8 + 0x14) = x0;  /* 0x100db96c4 */
    *(uint64_t *)(frame + 0x2334) = ((*(uint32_t *)(x22 + 0x1e90)) == (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100db96d4 */
    if (((*(uint32_t *)(x22 + 0x1e90)) == (*(uint32_t *)(t_85d8 + 0x68)) ) goto L_100db8aa4;  /* 0x100db96e4 */
    goto L_100db96e8;  /* 0x100db96e4 */
L_100db96ec:;
    *(uint64_t *)(t_85d8 + 0x18) = *(uint32_t *)(x22 + 0x1ecc);  /* 0x100db96ec */
    *(uint64_t *)(t_85d8 + 0x288) = x0;  /* 0x100db96f0 */
    /* 0x100db96f8: fcvt s0, d0 */
    *(uint64_t *)(t_85d8 + 0x28c) = *(uint32_t *)(x22 + 0x13a0);  /* 0x100db96fc */
    *(uint16_t *)(t_85d8 + 0xde) = 0;  /* 0x100db9700 */
    *(uint64_t *)(x22 + 0x1450) = (*(uint32_t *)(x22 + 0x1450)) + (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db970c */
    *(uint16_t *)(t_85d8 + 0xe0) = *(uint32_t *)(x22 + 0x1450);  /* 0x100db9710 */
    *(uint64_t *)(frame + 0x22f4) = ((*(uint32_t *)(x22 + 0x1430)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9720 */
    if (((*(uint32_t *)(x22 + 0x1430)) == (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9734;  /* 0x100db9730 */
    goto L_100db87d4;  /* 0x100db9730 */
    *(uint64_t *)(frame + 0x22c4) = ((x0 ubfx 0xff7fffff) == x0 ? 1 : 0);  /* 0x100db9740 */
    if (((x0 ubfx 0xff7fffff) == x0 ) goto L_100db881c;  /* 0x100db9750 */
    goto L_100db9754;  /* 0x100db9750 */
    uint64_t v8_9764 = ((x0 == (*(uint32_t *)(x22 + 0x13a0)) ? 0 : *(uint32_t *)(x22 + 0x13a0)) != (*(uint32_t *)(x22 + 0x13a0)) ? 0 : x0 ubfx (*(uint32_t *)(x22 + 0x13a0)));  /* 0x100db9764 */
    *(uint64_t *)(frame + 0x2294) = v8_9764;  /* 0x100db9768 */
    goto *(dispatch_101df2d28[v8_9764]);  /* table 101df2d28, 64 entries; first: 0x100db8840, 0x100db977c, 0x100db8868, 0x100db88c4, 0x100db88e4, 0x100db8b60 ... */  /* 0x100db9778 */
    uint64_t t_977c = sub_101868b8c(t_962c, t_85d8 + (*(uint32_t *)(t_85d8 + 0x68)), *(uint32_t *)(t_85d8 + 0x68), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db977c */
    *(uint64_t *)(t_85d8 + 0xf4) = *(uint64_t *)(x22 + 0x1ea0);  /* 0x100db9784 */
    *(uint64_t *)(t_85d8 + 0xfc) = *(uint64_t *)(x22 + 0x1ea8);  /* 0x100db978c */
    *(uint64_t *)(t_85d8 + 0xf0) = dispatch_table_101df2d28[v8_9764] & (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9794 */
    *(uint64_t *)(frame + 0x2054) = ((*(uint32_t *)(x22 + 0x1e90)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db97a8 */
    if (((*(uint32_t *)(x22 + 0x1e90)) == (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db8ef4;  /* 0x100db97b8 */
    goto L_100db9038;  /* 0x100db97b8 */
    uint64_t t_97c0 = sub_100d9d5b0(t_85d8, t_85d8 + (*(uint32_t *)(t_85d8 + 0x68)), *(uint32_t *)(t_85d8 + 0x68), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db97c0 */
    *(uint64_t *)(frame + 0x1e14) = ((x0 & x0) != (*(uint32_t *)(x22 + 0x13a0)) ? 0 : (*(uint32_t *)(x22 + 0x13a0)) csinc 0) csinc 0;  /* 0x100db97e8 */
    uint64_t v8_97f0 = dispatch_table_101df2fa8[((x0 & x0) != (*(uint32_t *)(x22 + 0x13a0)) ? 0 : (*(uint32_t *)(x22 + 0x13a0)) csinc 0) csinc 0];  /* 0x100db97f0 */
    goto *(v8_97f0);  /* unresolved indirect jump */  /* 0x100db9800 */
    uint64_t t_9810 = (uint64_t)_strcmp(x22, *(uint32_t *)(x22 + 0x13a0));  /* 0x100db9810 */
    *(uint64_t *)(frame + 0x1e04) = (t_9810 == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db981c */
    if ((t_9810 == (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9858;  /* 0x100db982c */
    goto L_100db9830;  /* 0x100db982c */
    *(uint64_t *)(*(uint32_t *)(x22 + 0x1430)) = *(int32_t *)(t_85d8 + 0x88);  /* 0x100db9838 */
    uint64_t t_9848 = sub_100d7dd6c(*(uint32_t *)(x22 + 0x13a0), *(uint32_t *)(x22 + 0x1430), x22, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9848 */
    *(uint64_t *)(t_85d8 + 0x8) = t_9848;  /* 0x100db984c */
    *(uint64_t *)(t_85d8 + 0x88) = *(uint64_t *)(*(uint32_t *)(x22 + 0x1430));  /* 0x100db9854 */
    uint64_t t_9868 = sub_100dcb1dc(t_85d8, t_85d8 + (*(uint32_t *)(x22 + 0x13a0)), t_85d8 + (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9868 */
    *(uint64_t *)(frame + 0x1de4) = ((*(int8_t *)(t_85d8 + 0xec)) > (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9878 */
    if (((*(int8_t *)(t_85d8 + 0xec)) > (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9924;  /* 0x100db9888 */
    goto L_100db988c;  /* 0x100db9888 */
    *(uint64_t *)(frame + 0x1dc4) = ((*(int8_t *)(t_85d8 + 0xed)) > (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9898 */
    if (((*(int8_t *)(t_85d8 + 0xed)) > (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db994c;  /* 0x100db98a8 */
    goto L_100db98ac;  /* 0x100db98a8 */
    *(uint64_t *)(frame + 0x1da4) = ((*(int8_t *)(t_85d8 + 0xee)) > (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db98b8 */
    if (((*(int8_t *)(t_85d8 + 0xee)) > (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9978;  /* 0x100db98c8 */
    goto L_100db98cc;  /* 0x100db98c8 */
    *(uint64_t *)(frame + 0x1d84) = (0 & x0) csinc 0;  /* 0x100db98e0 */
    goto *(dispatch_101df2ff8[(0 & x0) csinc 0]);  /* table 101df2ff8, 64 entries; first: 0x100db98f4, 0x100db99a8, 0x100db9cc8, 0x100db99d0, 0x100db99fc, 0x100db9cc8 ... */  /* 0x100db98f0 */
    *(uint8_t *)(t_85d8 + 0xed) = *(uint32_t *)(x22 + 0x13a0);  /* 0x100db98f8 */
    *(uint64_t *)(frame + 0x1d64) = (t_8374 == (*(uint32_t *)(x22 + 0x13a0)) ? 0 : 0x1);  /* 0x100db9910 */
    goto *(dispatch_101df3008[(t_8374 == (*(uint32_t *)(x22 + 0x13a0)) ? 0 : 0x1)]);  /* table 101df3008, 64 entries; first: 0x100db9cc8, 0x100db99d0, 0x100db99fc, 0x100db9cc8, 0x100db9a14, 0x100db9ca8 ... */  /* 0x100db9920 */
    *(uint8_t *)(t_85d8 + 0xec) = (dispatch_table_101df3008[(t_8374 == (*(uint32_t *)(x22 + 0x13a0)) ? 0 : 0x1)]) - (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9928 */
    *(uint64_t *)(frame + 0x1dc4) = ((*(int8_t *)(t_85d8 + 0xed)) > (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9938 */
    if (((*(int8_t *)(t_85d8 + 0xed)) > (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db994c;  /* 0x100db9948 */
    goto L_100db98ac;  /* 0x100db9948 */
    *(uint8_t *)(t_85d8 + 0xed) = (*(int8_t *)(t_85d8 + 0xed)) + (*(int8_t *)(t_85d8 + 0xed));  /* 0x100db9954 */
    *(uint64_t *)(frame + 0x1da4) = ((*(int8_t *)(t_85d8 + 0xee)) > (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9964 */
    if (((*(int8_t *)(t_85d8 + 0xee)) > (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9978;  /* 0x100db9974 */
    goto L_100db98cc;  /* 0x100db9974 */
    *(uint8_t *)(t_85d8 + 0xee) = (*(int8_t *)(t_85d8 + 0xee)) - (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db997c */
    *(uint64_t *)(frame + 0x1d84) = (0 & x0) csinc 0;  /* 0x100db9994 */
    goto *(dispatch_101df2ff8[(0 & x0) csinc 0]);  /* table 101df2ff8, 64 entries; first: 0x100db98f4, 0x100db99a8, 0x100db9cc8, 0x100db99d0, 0x100db99fc, 0x100db9cc8 ... */  /* 0x100db99a4 */
    *(uint64_t *)(frame + 0x1d64) = (t_8374 == (*(uint32_t *)(x22 + 0x13a0)) ? 0 : 0x1);  /* 0x100db99bc */
    goto *(dispatch_101df3008[(t_8374 == (*(uint32_t *)(x22 + 0x13a0)) ? 0 : 0x1)]);  /* table 101df3008, 64 entries; first: 0x100db9cc8, 0x100db99d0, 0x100db99fc, 0x100db9cc8, 0x100db9a14, 0x100db9ca8 ... */  /* 0x100db99cc */
    *(uint8_t *)(t_85d8 + 0xed) = *(uint32_t *)(x22 + 0x13a0);  /* 0x100db99d4 */
    *(uint64_t *)(frame + 0x1d54) = ((x0 | (*(uint32_t *)(x22 + 0x13a0))) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db99e8 */
    if (((x0 | (*(uint32_t *)(x22 + 0x13a0))) == (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9cc8;  /* 0x100db99f8 */
    goto L_100db99fc;  /* 0x100db99f8 */
    *(uint64_t *)(frame + 0x1d44) = 0;  /* 0x100db9a00 */
    goto L_100db9a14;  /* dispatch[0] */  /* 0x100db9a10 */
    *(uint64_t *)(t_85d8 + 0x38) = 0;  /* 0x100db9a14 */
    *(uint64_t *)(t_85d8 + 0x30) = 0;  /* 0x100db9a18 */
    *(uint64_t *)(frame + 0x1d24) = x0;  /* 0x100db9a1c */
    goto *(dispatch_101df3038[x0]);  /* table 101df3038, 64 entries; first: 0x100db9cbc, 0x100db9cc4, 0x100db9cf8, 0x100db9dd8, 0x100db9e48, 0x100db9e1c ... */  /* 0x100db9a2c */
    *(uint64_t *)(frame + 0x2434) = (dispatch_table_101df3038[x0] == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9a3c */
    if ((dispatch_table_101df3038[x0] == (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9b88;  /* 0x100db9a4c */
    goto L_100db9a50;  /* 0x100db9a4c */
    uint64_t v8_9a60 = (dispatch_table_101df3038[x0] ^ (dispatch_table_101df3038[x0] cinc (*(uint32_t *)(x22 + 0x13a0)))) + (dispatch_table_101df3038[x0] & (dispatch_table_101df3038[x0] cinc (*(uint32_t *)(x22 + 0x13a0))));  /* 0x100db9a60 */
    goto L_100db9b8c;  /* 0x100db9a64 */
L_100db9a68:;
L_100db9a6c:;
    uint64_t v24_9a70 = ((*(uint32_t *)(x22 + 0x13a0)) > (dispatch_table_101df3038[x0] + (*(uint32_t *)(x22 + 0x13a0))) ? *(uint32_t *)(x22 + 0x13a0) : dispatch_table_101df3038[x0] + (*(uint32_t *)(x22 + 0x13a0)));  /* 0x100db9a70 */
    uint64_t t_9a78 = sub_100d7dc8c(v24_9a70 sbfiz (*(uint32_t *)(x22 + 0x13a0)), t_85d8 + (*(uint32_t *)(x22 + 0x13a0)), t_85d8 + (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9a78 */
    *(uint64_t *)(frame + 0x2574) = ((*(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9a8c */
    uint64_t v8_9a94 = dispatch_table_101df2b98[((*(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0)];  /* 0x100db9a94 */
    goto *(v8_9a94);  /* unresolved indirect jump */  /* 0x100db9a9c */
    uint64_t t_9aac = (uint64_t)_memcpy(t_9a78, *(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408), (*(int32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1400)) << (*(uint32_t *)(x22 + 0x13a0)));  /* 0x100db9aac */
    uint64_t t_9ab4 = sub_100d7dea4(*(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408), *(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408), (*(int32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1400)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9ab4 */
    *(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1404) = v24_9a70;  /* 0x100db9abc */
    *(uint64_t *)(t_85d8 + (*(uint32_t *)(x22 + 0x13a0)) + x0) = (*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + x0)) + (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9ad0 */
    *(uint64_t *)(frame + 0x270) = t_85d8;  /* 0x100db9ae0 */
    *(uint64_t *)(frame + 0x2524) = ((*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1458)) == (*(uint32_t *)(t_85d8 + 0x10)) ? 1 : 0);  /* 0x100db9aec */
    uint64_t v8_9af4 = dispatch_table_101df2ba8[((*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1458)) == (*(uint32_t *)(t_85d8 + 0x10)) ? 1 : 0)];  /* 0x100db9af4 */
    goto *(v8_9af4);  /* unresolved indirect jump */  /* 0x100db9afc */
    uint64_t v10_9b00 = (dispatch_table_101df3038[x0] & (dispatch_table_101df3038[x0] cinc (*(uint32_t *)(x22 + 0x13a0)))) + (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9b00 */
    uint64_t v11_9b08 = (v8_9af4 + (dispatch_table_101df3038[x0] & (dispatch_table_101df3038[x0] cinc (*(uint32_t *)(x22 + 0x13a0))))) + (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9b08 */
    *(uint64_t *)(frame + 0x2354) = ((*(uint32_t *)(v24_9a70 + 0x1410)) > (v10_9b00 - (*(uint32_t *)(x22 + 0x13a0))) ? 1 : 0);  /* 0x100db9b1c */
    if (((*(uint32_t *)(v24_9a70 + 0x1410)) > (v10_9b00 - (*(uint32_t *)(x22 + 0x13a0))) ) goto L_100db9b30;  /* 0x100db9b2c */
    goto L_100db9b84;  /* 0x100db9b2c */
    uint64_t v13_9b34 = *(uint16_t *)((dispatch_table_101df2cc8[((*(uint32_t *)(v24_9a70 + 0x1410)) > (v10_9b00 - (*(uint32_t *)(x22 + 0x13a0))) ? 1 : 0)]) + 0xe2);  /* 0x100db9b34 */
    *(uint16_t *)((dispatch_table_101df2cc8[((*(uint32_t *)(v24_9a70 + 0x1410)) > (v10_9b00 - (*(uint32_t *)(x22 + 0x13a0))) ? 1 : 0)]) + 0xe2) = v13_9b34 - (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9b3c */
    *(uint64_t *)(frame + 0x2344) = (0x101df2ba8 > v10_9b00 ? 1 : 0);  /* 0x100db9b48 */
    if ((0x101df2ba8 > v10_9b00 ) goto L_100db9b5c;  /* 0x100db9b58 */
    goto L_100db9c70;  /* 0x100db9b58 */
    uint64_t v12_9b6c = ((*(uint32_t *)(v24_9a70 + 0x1410)) > (v10_9b00 + (*(uint32_t *)(x22 + 0x13a0))) - (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9b6c */
    *(uint64_t *)(frame + 0x2354) = v12_9b6c;  /* 0x100db9b70 */
    goto *(dispatch_101df2cc8[v12_9b6c]);  /* table 101df2cc8, 64 entries; first: 0x100db9b84, 0x100db9b30, 0x100db9c70, 0x100db9b5c, 0x100db96e8, 0x100db8aa4 ... */  /* 0x100db9b80 */
    uint64_t t_9b84 = sub_1018659fc(t_9ab4, *(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408), (*(int32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1400)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9b84 */
L_100db9b8c:;
    uint64_t v0_9b94 = ((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) sbfiz (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9b94 */
    uint64_t t_9b98 = sub_100d7dc8c(v0_9b94, *(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1408), (*(int32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1400)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9b98 */
    *(uint64_t *)(frame + 0x2414) = ((*(uint64_t *)(v24_9a70 + 0x1418)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9bac */
    if (((*(uint64_t *)(v24_9a70 + 0x1418)) == (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9c24;  /* 0x100db9bbc */
    goto L_100db9bc0;  /* 0x100db9bbc */
    uint64_t t_9bcc = (uint64_t)_memcpy(t_9b98, *(uint64_t *)(v24_9a70 + 0x1418), (*(int32_t *)(v24_9a70 + 0x1410)) << (*(uint32_t *)(x22 + 0x13a0)));  /* 0x100db9bcc */
    uint64_t t_9bd4 = sub_100d7dea4(*(uint64_t *)(v24_9a70 + 0x1418), *(uint64_t *)(v24_9a70 + 0x1418), (*(int32_t *)(v24_9a70 + 0x1410)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9bd4 */
    *(uint64_t *)(v24_9a70 + 0x1414) = ((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8);  /* 0x100db9bdc */
    *(uint64_t *)(v24_9a70 + 0x1410) = (*(uint32_t *)(v24_9a70 + 0x1410)) + (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9bf0 */
    *(uint16_t *)(t_85d8 + 0xe2) = *(uint32_t *)(v24_9a70 + 0x1410);  /* 0x100db9bf4 */
    *(uint8_t *)(t_85d8 + 0xd6) = x0;  /* 0x100db9bf8 */
    *(uint64_t *)(t_85d8 + 0x14) = x0;  /* 0x100db9bfc */
    *(uint64_t *)(frame + 0x2334) = ((*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1e90)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9c0c */
    uint64_t v8_9c14 = dispatch_table_101df2ce8[((*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1e90)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0)];  /* 0x100db9c14 */
    goto *(v8_9c14);  /* unresolved indirect jump */  /* 0x100db9c20 */
    *(uint64_t *)(v24_9a70 + 0x1414) = ((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8);  /* 0x100db9c28 */
    *(uint64_t *)(v24_9a70 + 0x1410) = (*(uint32_t *)(v24_9a70 + 0x1410)) + (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9c3c */
    *(uint16_t *)(t_85d8 + 0xe2) = *(uint32_t *)(v24_9a70 + 0x1410);  /* 0x100db9c40 */
    *(uint8_t *)(t_85d8 + 0xd6) = x0;  /* 0x100db9c44 */
    *(uint64_t *)(t_85d8 + 0x14) = x0;  /* 0x100db9c48 */
    *(uint64_t *)(frame + 0x2334) = ((*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1e90)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9c58 */
    uint64_t v8_9c60 = dispatch_table_101df2ce8[((*(uint32_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x1e90)) == (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0)];  /* 0x100db9c60 */
    goto *(v8_9c60);  /* unresolved indirect jump */  /* 0x100db9c6c */
    /* 0x100db9c88: ccmp x9, x10, #4, ge */
    *(uint64_t *)(frame + 0x2374) = ((*(uint16_t *)(t_85d8 + 0xe2)) <= (*(uint32_t *)(x22 + 0x13a0)) ? 1 : 0);  /* 0x100db9c90 */
    if (((*(uint16_t *)(t_85d8 + 0xe2)) <= (*(uint32_t *)(x22 + 0x13a0)) ) goto L_100db9ca4;  /* 0x100db9ca0 */
    goto L_100db8a4c;  /* 0x100db9ca0 */
    uint64_t t_9ca4 = sub_101865d80(t_9bd4, *(uint64_t *)(v24_9a70 + 0x1418), (*(int32_t *)(v24_9a70 + 0x1410)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9ca4 */
    *(uint64_t *)(frame + 0x1d24) = x0;  /* 0x100db9ca8 */
    goto *(dispatch_101df3038[x0]);  /* table 101df3038, 64 entries; first: 0x100db9cbc, 0x100db9cc4, 0x100db9cf8, 0x100db9dd8, 0x100db9e48, 0x100db9e1c ... */  /* 0x100db9cb8 */
    *(uint64_t *)(t_85d8 + 0x3c) = 0;  /* 0x100db9cbc */
    *(uint64_t *)(t_85d8 + 0x34) = 0;  /* 0x100db9cc0 */
    *(uint64_t *)(t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) = 0;  /* 0x100db9cc4 */
    *(uint64_t *)((t_85d8 + (*(uint32_t *)(x22 + 0x13a0))) + 0x8) = 0;  /* 0x100db9cc4 */
    uint64_t t_9cd0 = sub_100dc51f8(t_9ca4, *(uint64_t *)(v24_9a70 + 0x1418), (*(int32_t *)(v24_9a70 + 0x1410)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9cd0 */
    *(uint64_t *)(t_85d8 + 0x20) = t_9cd0;  /* 0x100db9cd8 */
    uint64_t t_9ce0 = sub_100dd0290(t_85d8, *(uint64_t *)(v24_9a70 + 0x1418), (*(int32_t *)(v24_9a70 + 0x1410)) << (*(uint32_t *)(x22 + 0x13a0)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100db9ce0 */
    *(uint64_t *)(frame + 0x1cf4) = x0 ubfx (*(uint32_t *)(x22 + 0x13a0));  /* 0x100db9ce4 */
    goto *(dispatch_101df3048[x0 ubfx (*(uint32_t *)(x22 + 0x13a0))]);  /* table 101df3048, 64 entries; first: 0x100db9cf8, 0x100db9dd8, 0x100db9e48, 0x100db9e1c, 0x100db9e48, 0x100dba168 ... */  /* 0x100db9cf4 */
    *(uint64_t *)(frame + 0x190) = x0;  /* 0x100db9cf8 */
    /* 0x100db9d00: ccmp w21, #0, #4, eq */
    *(uint64_t *)(t_85d8 + 0x64) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + (x0 != (*(uint32_t *)(x22 + 0x13a0)) ? *(uint32_t *)(x22 + 0x13a0) : *(uint32_t *)(x22 + 0x13a0)));  /* 0x100db9d18 */
    *(uint64_t *)(t_85d8 + 0x58) = *(uint64_t *)(x22 + 0xc54);  /* 0x100db9d24 */
    /* 0x100db9d28: fmov s0, w8 */
    uint64_t v21_9d2c = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + (x0 != (*(uint32_t *)(x22 + 0x13a0)) ? *(uint32_t *)(x22 + 0x13a0) : *(uint32_t *)(x22 + 0x13a0)));  /* 0x100db9d2c */
    uint64_t v8_9d38 = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + (x0 != (*(uint32_t *)(x22 + 0x13a0)) ? *(uint32_t *)(x22 + 0x13a0) : *(uint32_t *)(x22 + 0x13a0)))) ? 1 : 0);  /* 0x100db9d38 */
    *(uint64_t *)(frame + 0x290) = v8_9d38;  /* 0x100db9d3c */
    /* 0x100db9d44: fcmp s0, s1 */
    /* 0x100db9d48: fcsel s0, s0, s1, ge */
    /* 0x100db9d50: fcmp s0, s1 */
    /* 0x100db9d54: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t_85d8 + 0x17c) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1efc);  /* 0x100db9d58 */
    *(uint64_t *)(t_85d8 + 0x180) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00);  /* 0x100db9d60 */
    *(uint64_t *)(frame + 0xa4) = x0 ands (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00));  /* 0x100db9d68 */
    uint64_t v8_9d6c = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + (x0 != (*(uint32_t *)(x22 + 0x13a0)) ? *(uint32_t *)(x22 + 0x13a0) : *(uint32_t *)(x22 + 0x13a0)))) ? 1 : 0);  /* 0x100db9d6c */
    *(uint64_t *)(frame + 0x1c84) = v8_9d6c;  /* 0x100db9d70 */
    goto *(dispatch_101df3088[v8_9d6c]);  /* table 101df3088, 64 entries; first: 0x100db9d84, 0x100db9ea4, 0x100db9ee0, 0x100db9db4, 0x100db9f30, 0x100db9f10 ... */  /* 0x100db9d80 */
    /* 0x100db9d84: movi d10, #0000000000000000 */
    *(uint64_t *)(t_85d8 + 0x68) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00);  /* 0x100db9d88 */
    uint64_t v8_9d98 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00))) == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00)) ? 1 : 0);  /* 0x100db9d98 */
    *(uint64_t *)(frame + 0x1c64) = v8_9d98;  /* 0x100db9da0 */
    goto *(dispatch_101df3098[v8_9d98]);  /* table 101df3098, 64 entries; first: 0x100db9ee0, 0x100db9db4, 0x100db9f30, 0x100db9f10, 0x100db9f30, 0x100db9f4c ... */  /* 0x100db9db0 */
    /* 0x100db9db4: movi d11, #0000000000000000 */
    *(uint64_t *)(t_85d8 + 0x6c) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1150);  /* 0x100db9db8 */
    *(uint64_t *)(t_85d8 + 0x2c0) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1150);  /* 0x100db9dbc */
    *(uint64_t *)(frame + 0x1c44) = 0;  /* 0x100db9dc4 */
    goto L_100db9f30;  /* dispatch[0] */  /* 0x100db9dd4 */
    *(uint64_t *)(t_85d8 + 0x64) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80);  /* 0x100db9de0 */
    *(uint64_t *)(t_85d8 + 0x58) = *(uint64_t *)(x22 + 0xc54);  /* 0x100db9dec */
    uint64_t v9_9e00 = ((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) | ~ x0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) ? 1 : 0);  /* 0x100db9e00 */
    *(uint64_t *)(frame + 0x1cd4) = v9_9e00;  /* 0x100db9e04 */
    goto *(dispatch_101df3058[v9_9e00]);  /* table 101df3058, 64 entries; first: 0x100db9e48, 0x100db9e1c, 0x100db9e48, 0x100dba168, 0x100dba184, 0x100dba190 ... */  /* 0x100db9e18 */
    /* 0x100db9e2c: fcmp s0, #0.0 */
    uint64_t v9_9e30 = ((*(uint32_t *)(t_85d8 + 0x18)) != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) ? 0 : ((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) ? 1 : 0));  /* 0x100db9e30 */
    *(uint64_t *)(frame + 0x1cc4) = v9_9e30;  /* 0x100db9e34 */
    goto *(dispatch_101df3068[v9_9e30]);  /* table 101df3068, 64 entries; first: 0x100db9e48, 0x100dba168, 0x100dba184, 0x100dba190, 0x100db9d84, 0x100db9ea4 ... */  /* 0x100db9e44 */
    *(uint64_t *)(frame + 0x190) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100db9e48 */
    /* 0x100db9e4c: fmov s0, w8 */
    *(uint64_t *)(frame + 0x290) = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) ? 1 : 0);  /* 0x100db9e5c */
    /* 0x100db9e64: fcmp s0, s1 */
    /* 0x100db9e68: fcsel s0, s0, s1, ge */
    /* 0x100db9e70: fcmp s0, s1 */
    /* 0x100db9e74: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t_85d8 + 0x17c) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1efc);  /* 0x100db9e78 */
    *(uint64_t *)(t_85d8 + 0x180) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00);  /* 0x100db9e80 */
    *(uint64_t *)(frame + 0xa4) = x0 ands (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00));  /* 0x100db9e88 */
    *(uint64_t *)(frame + 0x1c84) = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) ? 1 : 0);  /* 0x100db9e90 */
    uint64_t v8_9e98 = dispatch_table_101df3088[((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc80)) ? 1 : 0)];  /* 0x100db9e98 */
    goto *(v8_9e98);  /* unresolved indirect jump */  /* 0x100db9ea0 */
    /* 0x100db9eac: fmov s3, #2.00000000 */
    /* 0x100db9eb0: fmadd s10, s2, s3, s1 */
    *(uint64_t *)(t_85d8 + 0x68) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90);  /* 0x100db9eb4 */
    uint64_t v8_9ec4 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90))) == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90)) ? 1 : 0);  /* 0x100db9ec4 */
    *(uint64_t *)(frame + 0x1c64) = v8_9ec4;  /* 0x100db9ecc */
    goto *(dispatch_101df3098[v8_9ec4]);  /* table 101df3098, 64 entries; first: 0x100db9ee0, 0x100db9db4, 0x100db9f30, 0x100db9f10, 0x100db9f30, 0x100db9f4c ... */  /* 0x100db9edc */
    /* 0x100db9ee0: fadd s0, s0, s1 */
    /* 0x100db9ee8: fmov s3, #2.00000000 */
    /* 0x100db9eec: fmadd s11, s2, s3, s0 */
    *(uint64_t *)(t_85d8 + 0x6c) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90);  /* 0x100db9ef0 */
    *(uint64_t *)(t_85d8 + 0x2c0) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90);  /* 0x100db9ef4 */
    *(uint64_t *)(frame + 0x1c44) = 0;  /* 0x100db9efc */
    goto L_100db9f30;  /* dispatch[0] */  /* 0x100db9f0c */
    /* 0x100db9f14: fcmp s0, #0.0 */
    uint64_t v8_9f18 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90))) != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90)) ? 1 : 0);  /* 0x100db9f18 */
    *(uint64_t *)(frame + 0x1c34) = v8_9f18;  /* 0x100db9f1c */
    goto *(dispatch_101df30b8[v8_9f18]);  /* table 101df30b8, 64 entries; first: 0x100db9f30, 0x100db9f4c, 0x100db9f88, 0x100db9f68, 0x100db9f88, 0x100db9fb0 ... */  /* 0x100db9f2c */
    *(uint64_t *)(frame + 0x1c14) = x0;  /* 0x100db9f30 */
    *(uint64_t *)(frame + 0x240) = (t_8374 == 0x0 ? 1 : 0);  /* 0x100db9f40 */
    goto *(dispatch_101df30c8[x0]);  /* table 101df30c8, 64 entries; first: 0x100db9f88, 0x100db9f68, 0x100db9f88, 0x100db9fb0, 0x100db9fa8, 0x100db9fd8 ... */  /* 0x100db9f48 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_85d8 + 0x50);  /* 0x100db9f50 */
    *(uint64_t *)(frame + 0x1c14) = x0;  /* 0x100db9f54 */
    goto *(dispatch_101df30c8[x0]);  /* table 101df30c8, 64 entries; first: 0x100db9f88, 0x100db9f68, 0x100db9f88, 0x100db9fb0, 0x100db9fa8, 0x100db9fd8 ... */  /* 0x100db9f64 */
    /* 0x100db9f6c: fcmp s0, #0.0 */
    uint64_t v8_9f70 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90))) != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc90)) ? 1 : 0);  /* 0x100db9f70 */
    *(uint64_t *)(frame + 0x1c04) = v8_9f70;  /* 0x100db9f74 */
    goto *(dispatch_101df30d8[v8_9f70]);  /* table 101df30d8, 64 entries; first: 0x100db9f88, 0x100db9fb0, 0x100db9fa8, 0x100db9fd8, 0x100dba0e4, 0x100dba01c ... */  /* 0x100db9f84 */
    *(uint64_t *)(frame + 0x1be4) = (x0 == (*(uint32_t *)(t_85d8 + 0x54)) ? 1 : 0);  /* 0x100db9f94 */
    if ((x0 == (*(uint32_t *)(t_85d8 + 0x54)) ) goto L_100db9fd8;  /* 0x100db9fa4 */
    goto L_100db9fa8;  /* 0x100db9fa4 */
    *(uint8_t *)(t_85d8 + 0xcf) = 0;  /* 0x100db9fa8 */
    goto L_100dba21c;  /* 0x100db9fac */
L_100db9fb0:;
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(t_85d8 + 0x54);  /* 0x100db9fb4 */
    *(uint64_t *)(frame + 0x1be4) = (x0 == (*(uint32_t *)(t_85d8 + 0x54)) ? 1 : 0);  /* 0x100db9fc4 */
    if ((x0 == (*(uint32_t *)(t_85d8 + 0x54)) ) goto L_100db9fd8;  /* 0x100db9fd4 */
    goto L_100db9fa8;  /* 0x100db9fd4 */
    /* 0x100db9fe0: fadd s0, s1, s0 */
    /* 0x100db9fe4: fadd s3, s10, s2 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100db9fec */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100db9fec */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100db9ff4 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100db9ff8 */
    *(uint64_t *)(frame + 0x1bd4) = ((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1468)) == t_85d8 ? 1 : 0);  /* 0x100dba008 */
    if (((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1468)) == t_85d8 ) goto L_100dba01c;  /* 0x100dba018 */
    goto L_100dba0e4;  /* 0x100dba018 */
    *(uint64_t *)(frame + 0x1bc4) = ((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x14bc)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba028 */
    uint64_t v8_a030 = dispatch_table_101df3108[((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x14bc)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0)];  /* 0x100dba030 */
    goto *(v8_a030);  /* unresolved indirect jump */  /* 0x100dba038 */
    *(uint64_t *)(frame + 0x1bb4) = ((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x14c0)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba048 */
    uint64_t v8_a050 = dispatch_table_101df3118[((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x14c0)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0)];  /* 0x100dba050 */
    goto *(v8_a050);  /* unresolved indirect jump */  /* 0x100dba058 */
    *(uint64_t *)(frame + 0x1ba4) = ((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x14d4)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba068 */
    uint64_t v8_a070 = dispatch_table_101df3128[((*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x14d4)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0)];  /* 0x100dba070 */
    goto *(v8_a070);  /* unresolved indirect jump */  /* 0x100dba078 */
    uint64_t t_a084 = sub_100da18f8((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(t_85d8 + 0x28), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba084 */
    *(uint64_t *)(frame + 0x1b94) = t_a084;  /* 0x100dba088 */
    goto *(dispatch_101df3138[t_a084]);  /* table 101df3138, 64 entries; first: 0x100dba0e4, 0x100dba09c, 0x100dba0e4, 0x100dba0bc, 0x100dba0e4, 0x100dba1fc ... */  /* 0x100dba098 */
    *(uint64_t *)(frame + 0x1b84) = ((*(uint16_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xb1a)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba0a8 */
    uint64_t v8_a0b0 = dispatch_table_101df3148[((*(uint16_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xb1a)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0)];  /* 0x100dba0b0 */
    goto *(v8_a0b0);  /* unresolved indirect jump */  /* 0x100dba0b8 */
    *(uint64_t *)(frame + 0x1b74) = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c14)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba0d0 */
    uint64_t v8_a0d8 = dispatch_table_101df3158[((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1c14)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0)];  /* 0x100dba0d8 */
    goto *(v8_a0d8);  /* unresolved indirect jump */  /* 0x100dba0e0 */
    *(uint64_t *)(frame + 0x1b54) = *(uint8_t *)(t_85d8 + 0xd0);  /* 0x100dba0e8 */
    goto *(dispatch_101df3168[*(uint8_t *)(t_85d8 + 0xd0)]);  /* table 101df3168, 64 entries; first: 0x100dba21c, 0x100dba0fc, 0x100dba21c, 0x100dba13c, 0x100dba15c, 0x100dba21c ... */  /* 0x100dba0f8 */
    *(uint8_t *)(t_85d8 + 0xcf) = (*(uint8_t *)(t_85d8 + 0xcf)) ^ (*(uint32_t *)(t_85d8 + 0x28));  /* 0x100dba104 */
    *(uint64_t *)(frame + 0x23c) = (*(uint32_t *)(t_85d8 + 0x54)) | (*(uint8_t *)(t_85d8 + 0xcf));  /* 0x100dba110 */
    *(uint64_t *)(frame + 0x1b44) = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba128 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x28)) ) goto L_100dba13c;  /* 0x100dba138 */
    goto L_100dba21c;  /* 0x100dba138 */
    /* 0x100dba140: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x1b34) = ((*(uint32_t *)(t_85d8 + 0x14)) > (*(uint32_t *)(t_85d8 + 0x28)) ? 1 : 0);  /* 0x100dba148 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) > (*(uint32_t *)(t_85d8 + 0x28)) ) goto L_100dba21c;  /* 0x100dba158 */
    goto L_100dba15c;  /* 0x100dba158 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dba160 */
    goto L_100dba21c;  /* 0x100dba164 */
L_100dba168:;
    *(uint64_t *)(frame + 0x1cb4) = (x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0);  /* 0x100dba170 */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ) goto L_100dba190;  /* 0x100dba180 */
    goto L_100dba184;  /* 0x100dba180 */
    *(uint64_t *)(frame + 0x190) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100dba184 */
    goto L_100dba198;  /* 0x100dba18c */
L_100dba190:;
    *(uint64_t *)(frame + 0x190) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100dba190 */
    /* 0x100dba194: movi d0, #0000000000000000 */
L_100dba198:;
    *(uint64_t *)(t_85d8 + 0x58) = 0;  /* 0x100dba19c */
    *(uint64_t *)(t_85d8 + 0x5c) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58);  /* 0x100dba1a0 */
    /* 0x100dba1a4: movi d0, #0000000000000000 */
    *(uint64_t *)(frame + 0x290) = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0);  /* 0x100dba1b4 */
    /* 0x100dba1bc: fcmp s0, s1 */
    /* 0x100dba1c0: fcsel s0, s0, s1, ge */
    /* 0x100dba1c8: fcmp s0, s1 */
    /* 0x100dba1cc: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t_85d8 + 0x17c) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1efc);  /* 0x100dba1d0 */
    *(uint64_t *)(t_85d8 + 0x180) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00);  /* 0x100dba1d8 */
    *(uint64_t *)(frame + 0xa4) = x0 ands (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00));  /* 0x100dba1e0 */
    *(uint64_t *)(frame + 0x1c84) = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0);  /* 0x100dba1e8 */
    uint64_t v8_a1f0 = dispatch_table_101df3088[((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0)];  /* 0x100dba1f0 */
    goto *(v8_a1f0);  /* unresolved indirect jump */  /* 0x100dba1f8 */
    *(uint8_t *)(t_85d8 + 0xd0) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00);  /* 0x100dba200 */
    uint64_t v8_a204 = (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00)) & (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00));  /* 0x100dba204 */
    *(uint64_t *)(frame + 0x1b54) = v8_a204;  /* 0x100dba208 */
    goto *(dispatch_101df3168[v8_a204]);  /* table 101df3168, 64 entries; first: 0x100dba21c, 0x100dba0fc, 0x100dba21c, 0x100dba13c, 0x100dba15c, 0x100dba21c ... */  /* 0x100dba218 */
L_100dba21c:;
    *(uint8_t *)(t_85d8 + 0xd0) = 0;  /* 0x100dba21c */
    *(uint64_t *)(t_85d8 + 0x70) = 0;  /* 0x100dba224 */
    /* 0x100dba228: fadd s0, s10, s11 */
    *(uint64_t *)(t_85d8 + 0x74) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba22c */
    *(uint64_t *)(t_85d8 + 0x78) = 0;  /* 0x100dba230 */
    *(uint64_t *)(t_85d8 + 0xc0) = 0;  /* 0x100dba234 */
    uint64_t t_a240 = sub_100dcb4e0(t_85d8, t_85d8 + (*(uint32_t *)(t_85d8 + 0xc0)), *(uint32_t *)(t_85d8 + 0x28), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba240 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba248 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba248 */
    *(uint64_t *)(frame + 0x1af4) = x0 ubfx (*(uint32_t *)(t_85d8 + 0xc0));  /* 0x100dba250 */
    goto *(dispatch_101df3198[x0 ubfx (*(uint32_t *)(t_85d8 + 0xc0))]);  /* table 101df3198, 64 entries; first: 0x100dba2b4, 0x100dba264, 0x100dba27c, 0x100dba2b4, 0x100dba294, 0x100dba3b4 ... */  /* 0x100dba260 */
    *(uint64_t *)(frame + 0x1ae4) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dba268 */
    goto *(dispatch_101df31a8[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df31a8, 64 entries; first: 0x100dba27c, 0x100dba2b4, 0x100dba294, 0x100dba3b4, 0x100dba3c8, 0x100dba4a8 ... */  /* 0x100dba278 */
    *(uint64_t *)(frame + 0x1ad4) = 0;  /* 0x100dba280 */
    goto L_100dba294;  /* dispatch[0] */  /* 0x100dba290 */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba294 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba29c */
    *(uint64_t *)(frame + 0x1ab4) = x0;  /* 0x100dba2a0 */
    goto *(dispatch_101df31c8[x0]);  /* table 101df31c8, 64 entries; first: 0x100dba3c8, 0x100dba4a8, 0x100dba2d4, 0x100dba2f4, 0x100dba4a8, 0x100dba344 ... */  /* 0x100dba2b0 */
    *(uint64_t *)(frame + 0x1a94) = ((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(t_85d8 + 0xc0)) ? 1 : 0);  /* 0x100dba2c0 */
    if (((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(t_85d8 + 0xc0)) ) goto L_100dba2f4;  /* 0x100dba2d0 */
    goto L_100dba2d4;  /* 0x100dba2d0 */
    *(uint64_t *)(frame + 0x1a84) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(t_85d8 + 0xc0)) ? 1 : 0);  /* 0x100dba2e0 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(t_85d8 + 0xc0)) ) goto L_100dba344;  /* 0x100dba2f0 */
    goto L_100dba4a8;  /* 0x100dba2f0 */
    *(uint64_t *)(frame + 0x1a74) = 0;  /* 0x100dba2f8 */
    goto L_100dba30c;  /* dispatch[0] */  /* 0x100dba308 */
    *(uint64_t *)(frame + 0x1a64) = *(uint8_t *)(t_85d8 + 0xe6);  /* 0x100dba310 */
    goto *(dispatch_101df3208[*(uint8_t *)(t_85d8 + 0xe6)]);  /* table 101df3208, 64 entries; first: 0x100dba324, 0x100dba3d8, 0x100dba358, 0x100dba404, 0x100dba404, 0x100dba378 ... */  /* 0x100dba320 */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba324 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba32c */
    *(uint64_t *)(frame + 0x1a34) = x0;  /* 0x100dba330 */
    goto *(dispatch_101df3218[x0]);  /* table 101df3218, 64 entries; first: 0x100dba358, 0x100dba404, 0x100dba404, 0x100dba378, 0x100dba390, 0x100dba478 ... */  /* 0x100dba340 */
    *(uint64_t *)(frame + 0x1a34) = x0;  /* 0x100dba344 */
    goto *(dispatch_101df3218[x0]);  /* table 101df3218, 64 entries; first: 0x100dba358, 0x100dba404, 0x100dba404, 0x100dba378, 0x100dba390, 0x100dba478 ... */  /* 0x100dba354 */
    *(uint64_t *)(frame + 0x1a24) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(t_85d8 + 0xc0)) ? 1 : 0);  /* 0x100dba364 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(t_85d8 + 0xc0)) ) goto L_100dba378;  /* 0x100dba374 */
    goto L_100dba404;  /* 0x100dba374 */
    *(uint64_t *)(frame + 0x1a14) = *(uint8_t *)(t_85d8 + 0xe6);  /* 0x100dba37c */
    goto *(dispatch_101df3238[*(uint8_t *)(t_85d8 + 0xe6)]);  /* table 101df3238, 64 entries; first: 0x100dba390, 0x100dba478, 0x100dba41c, 0x100dba4a8, 0x100dba4a8, 0x100dba44c ... */  /* 0x100dba38c */
    *(uint64_t *)(t_85d8 + 0x3c) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba390 */
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba398 */
    *(uint64_t *)(frame + 0x19e4) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dba3a0 */
    goto *(dispatch_101df3248[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3248, 64 entries; first: 0x100dba41c, 0x100dba4a8, 0x100dba4a8, 0x100dba44c, 0x100dba46c, 0x100dba4a8 ... */  /* 0x100dba3b0 */
    *(uint64_t *)(frame + 0x1ab4) = x0;  /* 0x100dba3b4 */
    goto *(dispatch_101df31c8[x0]);  /* table 101df31c8, 64 entries; first: 0x100dba3c8, 0x100dba4a8, 0x100dba2d4, 0x100dba2f4, 0x100dba4a8, 0x100dba344 ... */  /* 0x100dba3c4 */
    *(uint64_t *)(t_85d8 + 0x3c) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba3c8 */
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(t_85d8 + 0xc0);  /* 0x100dba3d0 */
    goto L_100dba4a8;  /* 0x100dba3d4 */
L_100dba3d8:;
    /* 0x100dba3dc: fcmp s2, s0 */
    /* 0x100dba3e0: fcsel s0, s2, s0, ge */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)(t_85d8 + 0x38);  /* 0x100dba3e4 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_85d8 + 0x38);  /* 0x100dba3ec */
    *(uint64_t *)(frame + 0x1a34) = x0;  /* 0x100dba3f0 */
    goto *(dispatch_101df3218[x0]);  /* table 101df3218, 64 entries; first: 0x100dba358, 0x100dba404, 0x100dba404, 0x100dba378, 0x100dba390, 0x100dba478 ... */  /* 0x100dba400 */
    *(uint64_t *)(frame + 0x19e4) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dba408 */
    goto *(dispatch_101df3248[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3248, 64 entries; first: 0x100dba41c, 0x100dba4a8, 0x100dba4a8, 0x100dba44c, 0x100dba46c, 0x100dba4a8 ... */  /* 0x100dba418 */
    *(uint64_t *)(frame + 0x19d4) = ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x38)) == (*(uint32_t *)(t_85d8 + 0x38)) ? 1 : 0);  /* 0x100dba438 */
    uint64_t v9_a440 = dispatch_table_101df3258[((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x38)) == (*(uint32_t *)(t_85d8 + 0x38)) ? 1 : 0)];  /* 0x100dba440 */
    goto *(v9_a440);  /* unresolved indirect jump */  /* 0x100dba448 */
    /* 0x100dba450: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x19c4) = ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x38)) > (*(uint32_t *)(t_85d8 + 0x38)) ? 1 : 0);  /* 0x100dba458 */
    uint64_t v9_a460 = dispatch_table_101df3268[((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x38)) > (*(uint32_t *)(t_85d8 + 0x38)) ? 1 : 0)];  /* 0x100dba460 */
    goto *(v9_a460);  /* unresolved indirect jump */  /* 0x100dba468 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dba470 */
    goto L_100dba4a8;  /* 0x100dba474 */
L_100dba478:;
    /* 0x100dba47c: fcmp s0, s1 */
    /* 0x100dba480: fcsel s0, s0, s1, ge */
    *(uint64_t *)(t_85d8 + 0x3c) = *(uint32_t *)(t_85d8 + 0x3c);  /* 0x100dba484 */
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(t_85d8 + 0x3c);  /* 0x100dba48c */
    *(uint64_t *)(frame + 0x19e4) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dba494 */
    goto *(dispatch_101df3248[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3248, 64 entries; first: 0x100dba41c, 0x100dba4a8, 0x100dba4a8, 0x100dba44c, 0x100dba46c, 0x100dba4a8 ... */  /* 0x100dba4a4 */
L_100dba4a8:;
    uint64_t t_a4b4 = sub_100dcba14(t_85d8, t_85d8 + (*(uint32_t *)(t_85d8 + 0x3c)), *(uint32_t *)(t_85d8 + 0x28), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba4b4 */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)(t_85d8 + 0x3c);  /* 0x100dba4b8 */
    *(uint64_t *)(t_85d8 + 0x40) = *(uint32_t *)(t_85d8 + 0x3c);  /* 0x100dba4b8 */
    uint64_t v9_a4c8 = (*(uint8_t *)(t_85d8 + 0xcf)) ^ (*(uint32_t *)(t_85d8 + 0x3c)) | (x0 & (*(uint32_t *)(t_85d8 + 0x3c))) & (*(uint32_t *)(t_85d8 + 0x3c));  /* 0x100dba4c8 */
    *(uint64_t *)(frame + 0x19a4) = v9_a4c8;  /* 0x100dba4cc */
    uint64_t v8_a4d4 = (*(uint8_t *)(t_85d8 + 0xcf)) ^ (*(uint32_t *)(t_85d8 + 0x3c)) | (x0 & (*(uint32_t *)(t_85d8 + 0x3c))) & (*(uint32_t *)(t_85d8 + 0x3c));  /* 0x100dba4d4 */
    goto *(dispatch_101df3278[v8_a4d4]);  /* table 101df3278, 64 entries; first: 0x100dba4e4, 0x100dba518, 0x100dba5c0, 0x100dba534, 0x100dba574, 0x100dba5c0 ... */  /* 0x100dba4e0 */
    /* 0x100dba4e8: fadd s0, s0, s1 */
    /* 0x100dba4f0: fadd s3, s2, s3 */
    /* 0x100dba4f4: fsub s0, s0, s1 */
    /* 0x100dba4f8: fsub s1, s3, s2 */
    *(uint64_t *)(t_85d8 + 0x30) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dba4fc */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dba4fc */
    *(uint64_t *)(frame + 0x1984) = 0x1;  /* 0x100dba504 */
    goto L_100dba534;  /* dispatch[1] */  /* 0x100dba514 */
    *(uint64_t *)(t_85d8 + 0x30) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dba518 */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dba518 */
    *(uint64_t *)(frame + 0x1984) = 0x1;  /* 0x100dba520 */
    goto L_100dba534;  /* dispatch[1] */  /* 0x100dba530 */
    *(uint64_t *)(t_85d8 + 0xe8) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dba538 */
    uint64_t v8_a54c = ((x0 & (*(uint32_t *)(t_85d8 + 0x68))) == (*(uint32_t *)(t_85d8 + 0x68)) ? 0 : *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20));  /* 0x100dba54c */
    uint64_t v9_a558 = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) cinc (*(uint32_t *)(t_85d8 + 0x68)) - v8_a54c & (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100dba558 */
    *(uint64_t *)(frame + 0x1974) = v9_a558;  /* 0x100dba55c */
    uint64_t v8_a564 = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) cinc (*(uint32_t *)(t_85d8 + 0x68)) - v8_a54c & (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100dba564 */
    goto *(dispatch_101df3298[v8_a564]);  /* table 101df3298, 64 entries; first: 0x100dba574, 0x100dba5c0, 0x100dba594, 0x100dbeaf0, 0x100dba7d8, 0x100dba5d8 ... */  /* 0x100dba570 */
    *(uint64_t *)(frame + 0x1964) = ((*(int32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f80)) < (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100dba580 */
    uint64_t v9_a588 = dispatch_table_101df32a8[((*(int32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f80)) < (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0)];  /* 0x100dba588 */
    goto *(v9_a588);  /* unresolved indirect jump */  /* 0x100dba590 */
    /* 0x100dba59c: smaddl x8, w8, w10, x9 */
    *(uint64_t *)(t_85d8 + 0x28) = *(uint64_t *)((*(int32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f80)) + -0x14);  /* 0x100dba5a4 */
    *(uint64_t *)(frame + 0x1944) = x0 ubfx (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100dba5ac */
    goto *(dispatch_101df32b8[x0 ubfx (*(uint32_t *)(t_85d8 + 0x68))]);  /* table 101df32b8, 64 entries; first: 0x100dba7d8, 0x100dba5d8, 0x100dba5f4, 0x100dbeae0, 0x100dbeae0, 0x100dba60c ... */  /* 0x100dba5bc */
    *(uint64_t *)(frame + 0x1944) = x0 ubfx (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100dba5c4 */
    goto *(dispatch_101df32b8[x0 ubfx (*(uint32_t *)(t_85d8 + 0x68))]);  /* table 101df32b8, 64 entries; first: 0x100dba7d8, 0x100dba5d8, 0x100dba5f4, 0x100dbeae0, 0x100dbeae0, 0x100dba60c ... */  /* 0x100dba5d4 */
    uint64_t v8_a5dc = (((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) == (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100dba5dc */
    *(uint64_t *)(frame + 0x1934) = v8_a5dc;  /* 0x100dba5e0 */
    goto *(dispatch_101df32c8[v8_a5dc]);  /* table 101df32c8, 64 entries; first: 0x100dba5f4, 0x100dbeae0, 0x100dbeae0, 0x100dba60c, 0x100dba634, 0x100dba6a8 ... */  /* 0x100dba5f0 */
    *(uint64_t *)(frame + 0x1924) = *(uint8_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0xcc);  /* 0x100dba5f8 */
    uint64_t v8_a600 = dispatch_table_101df32d8[*(uint8_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0xcc)];  /* 0x100dba600 */
    goto *(v8_a600);  /* unresolved indirect jump */  /* 0x100dba608 */
    *(uint16_t *)(t_85d8 + 0xde) = *(uint32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0);  /* 0x100dba610 */
    uint64_t v9_a61c = ((*(uint32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0)) == (*(uint32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b4)) ? 1 : 0);  /* 0x100dba61c */
    *(uint64_t *)(frame + 0x1914) = v9_a61c;  /* 0x100dba620 */
    goto *(dispatch_101df32e8[v9_a61c]);  /* table 101df32e8, 64 entries; first: 0x100dba634, 0x100dba6a8, 0x100dba6c8, 0x100dba6dc, 0x100dba718, 0x100dba784 ... */  /* 0x100dba630 */
    uint64_t v8_a64c = (*(uint32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0)) + (*(uint32_t *)(t_85d8 + 0x68));  /* 0x100dba64c */
    *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0) = v8_a64c;  /* 0x100dba650 */
    uint64_t v8_a65c = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) | ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0);  /* 0x100dba65c */
    *(uint64_t *)(frame + 0x18a4) = v8_a65c csinc 0;  /* 0x100dba664 */
    goto *(dispatch_101df3318[v8_a65c csinc 0]);  /* table 101df3318, 64 entries; first: 0x100dba678, 0x100dba7d8, 0x100dba820, 0x100dba800, 0x100dba820, 0x100dba8ac ... */  /* 0x100dba674 */
    *(uint64_t *)(t_85d8 + 0x28) = *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x118);  /* 0x100dba67c */
    /* 0x100dba688: fmov s1, w8 */
    /* 0x100dba68c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1884) = ((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100dba694 */
    if (((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ) goto L_100dba800;  /* 0x100dba6a4 */
    goto L_100dba820;  /* 0x100dba6a4 */
    uint64_t v10_a6b0 = ((dispatch_table_101df3328[((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0)]) == (*(uint32_t *)(t_85d8 + 0xf4)) ? 1 : 0);  /* 0x100dba6b0 */
    *(uint64_t *)(frame + 0x18f4) = v10_a6b0;  /* 0x100dba6b4 */
    goto *(dispatch_101df32f8[v10_a6b0]);  /* table 101df32f8, 64 entries; first: 0x100dba6c8, 0x100dba6dc, 0x100dba718, 0x100dba784, 0x100dba678, 0x100dba7d8 ... */  /* 0x100dba6c4 */
    uint64_t v8_a6d4 = (dispatch_table_101df3328[((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0)]) + (dispatch_table_101df3328[((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0)]) cinc (*(uint32_t *)(t_85d8 + 0xf4));  /* 0x100dba6d4 */
    goto L_100dba6e4;  /* 0x100dba6d8 */
L_100dba6dc:;
L_100dba6e4:;
    uint64_t v20_a6e8 = ((*(uint32_t *)(t_85d8 + 0xf4)) > (dispatch_table_101df3328[((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0)]) + (*(uint32_t *)(t_85d8 + 0xf4)) ? *(uint32_t *)(t_85d8 + 0xf4) : (dispatch_table_101df3328[((x0 & x0) != (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0)]) + (*(uint32_t *)(t_85d8 + 0xf4)));  /* 0x100dba6e8 */
    uint64_t t_a6f0 = sub_100d7dc8c(v20_a6e8 sbfiz (*(uint32_t *)(t_85d8 + 0xf4)), t_85d8 + (*(uint32_t *)(t_85d8 + 0x3c)), *(uint32_t *)(t_85d8 + 0x28), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba6f0 */
    uint64_t v8_a700 = ((*(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b8)) == (*(uint32_t *)(t_85d8 + 0xf4)) ? 1 : 0);  /* 0x100dba700 */
    *(uint64_t *)(frame + 0x18d4) = v8_a700;  /* 0x100dba704 */
    goto *(dispatch_101df3308[v8_a700]);  /* table 101df3308, 64 entries; first: 0x100dba718, 0x100dba784, 0x100dba678, 0x100dba7d8, 0x100dba820, 0x100dba800 ... */  /* 0x100dba714 */
    uint64_t v2_a71c = (*(int32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0)) << (*(uint32_t *)(t_85d8 + 0xf4));  /* 0x100dba71c */
    uint64_t t_a724 = (uint64_t)_memcpy(t_a6f0, *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b8), v2_a71c);  /* 0x100dba724 */
    uint64_t t_a72c = sub_100d7dea4(*(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b8), *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b8), v2_a71c, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba72c */
    *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b4) = v20_a6e8;  /* 0x100dba734 */
    uint64_t v8_a750 = (*(uint32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0)) + (*(uint32_t *)(t_85d8 + 0xf4));  /* 0x100dba750 */
    *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0) = v8_a750;  /* 0x100dba754 */
    uint64_t v8_a760 = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) | ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0);  /* 0x100dba760 */
    *(uint64_t *)(frame + 0x18a4) = v8_a760 csinc 0;  /* 0x100dba768 */
    goto *(dispatch_101df3318[v8_a760 csinc 0]);  /* table 101df3318, 64 entries; first: 0x100dba678, 0x100dba7d8, 0x100dba820, 0x100dba800, 0x100dba820, 0x100dba8ac ... */  /* 0x100dba780 */
    *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b4) = v20_a6e8;  /* 0x100dba788 */
    uint64_t v8_a7a4 = (*(uint32_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0)) + (*(uint32_t *)(t_85d8 + 0xf4));  /* 0x100dba7a4 */
    *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b0) = v8_a7a4;  /* 0x100dba7a8 */
    uint64_t v8_a7b4 = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) | ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0);  /* 0x100dba7b4 */
    *(uint64_t *)(frame + 0x18a4) = v8_a7b4 csinc 0;  /* 0x100dba7bc */
    goto *(dispatch_101df3318[v8_a7b4 csinc 0]);  /* table 101df3318, 64 entries; first: 0x100dba678, 0x100dba7d8, 0x100dba820, 0x100dba800, 0x100dba820, 0x100dba8ac ... */  /* 0x100dba7d4 */
    /* 0x100dba7e0: fmov s1, w8 */
    /* 0x100dba7e4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1884) = ((x0 & x0) != (*(uint32_t *)(t_85d8 + 0xf4)) ? 1 : 0);  /* 0x100dba7ec */
    if (((x0 & x0) != (*(uint32_t *)(t_85d8 + 0xf4)) ) goto L_100dba800;  /* 0x100dba7fc */
    goto L_100dba820;  /* 0x100dba7fc */
    *(uint64_t *)(frame + 0x1874) = ((*(uint8_t *)(t_85d8 + 0xed)) == (*(uint32_t *)(t_85d8 + 0xf4)) ? 1 : 0);  /* 0x100dba80c */
    if (((*(uint8_t *)(t_85d8 + 0xed)) == (*(uint32_t *)(t_85d8 + 0xf4)) ) goto L_100dba8ac;  /* 0x100dba81c */
    goto L_100dba820;  /* 0x100dba81c */
    *(uint64_t *)(frame + 0x1854) = ((x0 & x0) != (*(uint32_t *)(t_85d8 + 0xf4)) ? 1 : 0);  /* 0x100dba82c */
    if (((x0 & x0) != (*(uint32_t *)(t_85d8 + 0xf4)) ) goto L_100dba89c;  /* 0x100dba83c */
    goto L_100dba840;  /* 0x100dba83c */
    *(uint64_t *)(frame + 0x1834) = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) csinc 0 csinc 0;  /* 0x100dba858 */
    goto *(dispatch_101df3358[(*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) csinc 0 csinc 0]);  /* table 101df3358, 64 entries; first: 0x100dba89c, 0x100dba86c, 0x100dba898, 0x100dba8d8, 0x100dba950, 0x100dba984 ... */  /* 0x100dba868 */
    *(uint64_t *)(frame + 0x1814) = (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) csinc 0 csinc 0;  /* 0x100dba884 */
    goto *(dispatch_101df3368[(*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)) csinc 0 csinc 0]);  /* table 101df3368, 64 entries; first: 0x100dba898, 0x100dba8d8, 0x100dba950, 0x100dba984, 0x100dba9cc, 0x100dba9a8 ... */  /* 0x100dba894 */
L_100dba89c:;
    uint64_t t_a8a0 = sub_100dd08dc(t_85d8, *(uint64_t *)(((*(uint32_t *)(x22 + 0x13a0)) > 0x101df2ba8 ? *(uint32_t *)(x22 + 0x13a0) : 0x101df2ba8) + 0x1b8), v2_a71c, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba8a0 */
    *(uint64_t *)(t_85d8 + 0x28) = *(uint32_t *)(t_85d8 + 0xf4);  /* 0x100dba8a4 */
    *(uint64_t *)(t_85d8 + 0x30) = *(uint32_t *)(t_85d8 + 0xf4);  /* 0x100dba8a4 */
    goto L_100dba8d8;  /* 0x100dba8a8 */
L_100dba8ac:;
    /* 0x100dba8b8: fmul v1.2s, v1.2s, v2.2s */
    /* 0x100dba8bc: ld1 {v0.s}[1], [x8] */
    /* 0x100dba8c0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0xfc);  /* 0x100dba8c8 */
    uint64_t t_a8d4 = sub_100da41d0(t_85d8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(t_85d8 + 0xfc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dba8d4 */
L_100dba8d8:;
    /* 0x100dba8e8: fadd s2, s0, s2 */
    /* 0x100dba8ec: fadd s3, s1, s3 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_9cd0 + 0x10);  /* 0x100dba8f4 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_9cd0 + 0x10);  /* 0x100dba8f4 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_9cd0 + 0x10);  /* 0x100dba8f8 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = *(uint32_t *)(t_9cd0 + 0x10);  /* 0x100dba8f8 */
    /* 0x100dba900: fadd v5.2s, v4.2s, v5.2s */
    /* 0x100dba90c: fcmge v16.2s, v6.2s, v7.2s */
    /* 0x100dba910: bif v6.8b, v7.8b, v16.8b */
    /* 0x100dba914: fadd v4.2s, v4.2s, v6.2s */
    /* 0x100dba918: fsub v11.2s, v5.2s, v6.2s */
    /* 0x100dba924: fcmp s2, s0 */
    uint64_t v8_a928 = (x0 <= (*(uint32_t *)(t_85d8 + 0xfc)) ? 0 : (x0 == (*(uint32_t *)(t_85d8 + 0xfc)) ? 1 : 0) & ~ (*(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x20)));  /* 0x100dba928 */
    /* 0x100dba92c: fcmp s3, s1 */
    *(uint64_t *)(frame + 0x17f4) = (x0 <= (*(uint32_t *)(t_85d8 + 0xfc)) ? 0 : v8_a928);  /* 0x100dba934 */
    goto *(dispatch_101df3378[(x0 <= (*(uint32_t *)(t_85d8 + 0xfc)) ? 0 : v8_a928)]);  /* table 101df3378, 64 entries; first: 0x100dba950, 0x100dba984, 0x100dba9cc, 0x100dba9a8, 0x100dba9cc, 0x100dba9c8 ... */  /* 0x100dba94c */
    /* 0x100dba958: fcvtzs v0.2s, v0.2s */
    /* 0x100dba95c: scvtf v0.2s, v0.2s */
    *(uint64_t *)(frame + 0xa8) = t_85d8;  /* 0x100dba960 */
    *(uint64_t *)(frame + 0x17a4) = x0 ubfx (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xd48));  /* 0x100dba96c */
    goto *(dispatch_101df33a8[x0 ubfx (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xd48))]);  /* table 101df33a8, 64 entries; first: 0x100dba980, 0x100dbaa9c, 0x100dbaa68, 0x100dbaaf0, 0x100dbab18, 0x100dbaa88 ... */  /* 0x100dba97c */
    goto L_100dbaa00;  /* 0x100dba980 */
L_100dba984:;
    *(uint64_t *)(frame + 0x17e4) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x5f);  /* 0x100dba994 */
    goto *(dispatch_101df3388[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x5f)]);  /* table 101df3388, 64 entries; first: 0x100dba9cc, 0x100dba9a8, 0x100dba9cc, 0x100dba9c8, 0x100dba980, 0x100dbaa9c ... */  /* 0x100dba9a4 */
    *(uint64_t *)(frame + 0x17d4) = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dba9b4 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dba9c8;  /* 0x100dba9c4 */
    goto L_100dba9cc;  /* 0x100dba9c4 */
    /* 0x100dba9d0: fsub v0.2s, v4.2s, v0.2s */
    /* 0x100dba9dc: fcmgt v2.2s, v0.2s, v1.2s */
    /* 0x100dba9e0: fcmgt v3.2s, v1.2s, v11.2s */
    /* 0x100dba9e4: bit v1.8b, v11.8b, v3.8b */
    /* 0x100dba9e8: bif v0.8b, v1.8b, v2.8b */
    /* 0x100dba9ec: fcvtzs v0.2s, v0.2s */
    /* 0x100dba9f0: scvtf v0.2s, v0.2s */
    *(uint64_t *)(frame + 0xa8) = t_85d8;  /* 0x100dba9f4 */
L_100dbaa00:;
    uint64_t v9_aa14 = ((x0 & (*(uint32_t *)(t_85d8 + 0x28))) == (*(uint32_t *)(t_85d8 + 0x28)) ? *(uint32_t *)(t_85d8 + 0x28) : *(uint32_t *)(t_85d8 + 0x28));  /* 0x100dbaa14 */
    *(uint64_t *)(t_85d8 + 0x60) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14);  /* 0x100dbaa2c */
    uint64_t v9_aa34 = (x0 != (*(uint32_t *)(t_85d8 + 0x28)) ? 0 : 0x1) csinc 0 cinc (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14));  /* 0x100dbaa34 */
    uint64_t v9_aa4c = ((v9_aa34 + (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14))) != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)) ? ((x0 & x0) == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)) ? 1 : 0) : (x0 != (*(uint32_t *)(t_85d8 + 0x28)) ? 0 : 0x1));  /* 0x100dbaa4c */
    *(uint64_t *)(frame + 0x1c0) = v9_aa4c;  /* 0x100dbaa50 */
    *(uint64_t *)(frame + 0x1784) = x0 ubfx (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xd48));  /* 0x100dbaa54 */
    goto *(dispatch_101df33b8[x0 ubfx (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xd48))]);  /* table 101df33b8, 64 entries; first: 0x100dbaa68, 0x100dbaaf0, 0x100dbab18, 0x100dbaa88, 0x100dbc084, 0x100dbab84 ... */  /* 0x100dbaa64 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100dbaa70 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100dbaa70 */
    *(uint64_t *)(frame + 0x1764) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100dbaa74 */
    goto *(dispatch_101df33c8[(x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0]);  /* table 101df33c8, 64 entries; first: 0x100dbab18, 0x100dbaa88, 0x100dbc084, 0x100dbab84, 0x100dbab9c, 0x100dbc084 ... */  /* 0x100dbaa84 */
    uint64_t v8_aa94 = (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)) cinc (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14));  /* 0x100dbaa94 */
    goto L_100dbab28;  /* 0x100dbaa98 */
L_100dbaa9c:;
    *(uint64_t *)(t_85d8 + 0x60) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14));  /* 0x100dbaab4 */
    uint64_t v9_aabc = (x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)) ? 0 : 0x1) csinc 0 cinc (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)));  /* 0x100dbaabc */
    uint64_t v9_aac0 = v9_aabc + (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)));  /* 0x100dbaac0 */
    uint64_t v11_aacc = ((x0 & x0) == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14))) ? 1 : 0);  /* 0x100dbaacc */
    uint64_t v9_aad4 = (v9_aac0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14))) ? v11_aacc : (x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)) ? 0 : 0x1));  /* 0x100dbaad4 */
    *(uint64_t *)(frame + 0x1c0) = v9_aad4;  /* 0x100dbaad8 */
    *(uint64_t *)(frame + 0x1784) = v8_aa94;  /* 0x100dbaadc */
    uint64_t v17_aae8 = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14));  /* 0x100dbaae8 */
    goto *(dispatch_101df33b8[v8_aa94]);  /* table 101df33b8, 64 entries; first: 0x100dbaa68, 0x100dbaaf0, 0x100dbab18, 0x100dbaa88, 0x100dbc084, 0x100dbab84 ... */  /* 0x100dbaaec */
    uint64_t v10_aaf8 = (*(uint8_t *)((*(uint64_t *)(t_85d8 + 0x3b0)) + 0xd1)) ^ (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14)));  /* 0x100dbaaf8 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100dbab00 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100dbab00 */
    *(uint64_t *)(frame + 0x1764) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100dbab04 */
    uint64_t v17_ab10 = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14));  /* 0x100dbab10 */
    goto *(dispatch_101df33c8[(x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0]);  /* table 101df33c8, 64 entries; first: 0x100dbab18, 0x100dbaa88, 0x100dbc084, 0x100dbab84, 0x100dbab9c, 0x100dbc084 ... */  /* 0x100dbab14 */
    uint64_t v9_ab1c = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14));  /* 0x100dbab1c */
    /* 0x100dbab20: bics wzr, w9, w8 */
    uint64_t v8_ab24 = (v9_aac0 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + v9_aa14))) ? 1 : 0);  /* 0x100dbab24 */
L_100dbab28:;
    *(uint64_t *)(frame + 0x214) = v8_ab24;  /* 0x100dbab28 */
    /* 0x100dbab38: fmul s3, s2, s1 */
    /* 0x100dbab3c: fmov s1, #1.00000000 */
    /* 0x100dbab40: fadd s0, s0, s1 */
    /* 0x100dbab4c: fmadd s2, s2, s1, s0 */
    /* 0x100dbab50: fcmp s3, s2 */
    /* 0x100dbab54: fcsel s10, s3, s2, ge */
    *(uint64_t *)(frame + 0x1734) = v10_aaf8 & 0x3e4ccccd;  /* 0x100dbab5c */
    *(uint64_t *)(frame + 0x198) = v10_aaf8;  /* 0x100dbab64 */
    goto *(dispatch_101df33d8[v10_aaf8 & 0x3e4ccccd]);  /* table 101df33d8, 64 entries; first: 0x100dbc084, 0x100dbab84, 0x100dbab9c, 0x100dbc084, 0x100dbc084, 0x100dbabc4 ... */  /* 0x100dbab80 */
    *(uint64_t *)(frame + 0x1724) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dbab88 */
    goto *(dispatch_101df33e8[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df33e8, 64 entries; first: 0x100dbab9c, 0x100dbc084, 0x100dbc084, 0x100dbabc4, 0x100dbabe4, 0x100dbc084 ... */  /* 0x100dbab98 */
    *(uint64_t *)(frame + 0x1714) = ((*(uint32_t *)(t_85d8 + 0x14)) == 0x3e4ccccd ? 1 : 0);  /* 0x100dbabb0 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == 0x3e4ccccd ) goto L_100dbabc4;  /* 0x100dbabc0 */
    goto L_100dbc084;  /* 0x100dbabc0 */
    *(uint64_t *)(frame + 0x1704) = ((*(int8_t *)(t_85d8 + 0xe4)) > 0x3e4ccccd ? 1 : 0);  /* 0x100dbabd0 */
    if (((*(int8_t *)(t_85d8 + 0xe4)) > 0x3e4ccccd ) goto L_100dbc084;  /* 0x100dbabe0 */
    goto L_100dbabe4;  /* 0x100dbabe0 */
    *(uint64_t *)(frame + 0x16f4) = ((*(int8_t *)(t_85d8 + 0xe5)) > 0x3e4ccccd ? 1 : 0);  /* 0x100dbabf0 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > 0x3e4ccccd ) goto L_100dbc084;  /* 0x100dbac00 */
    goto L_100dbac04;  /* 0x100dbac00 */
    *(uint64_t *)(frame + 0x16e4) = ((*(uint32_t *)(t_85d8 + 0x14)) == 0x3e4ccccd ? 1 : 0);  /* 0x100dbac0c */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == 0x3e4ccccd ) goto L_100dbac48;  /* 0x100dbac1c */
    goto L_100dbac20;  /* 0x100dbac1c */
    *(uint64_t *)(frame + 0x16d4) = ((*(uint32_t *)(t_85d8 + 0x18)) | 0x3e4ccccd == (*(uint32_t *)(t_85d8 + 0x18)) ^ 0x3e4ccccd ? 1 : 0);  /* 0x100dbac34 */
    uint64_t v9_ac3c = dispatch_table_101df3438[((*(uint32_t *)(t_85d8 + 0x18)) | 0x3e4ccccd == (*(uint32_t *)(t_85d8 + 0x18)) ^ 0x3e4ccccd ? 1 : 0)];  /* 0x100dbac3c */
    goto *(v9_ac3c);  /* unresolved indirect jump */  /* 0x100dbac44 */
    *(uint64_t *)(frame + 0x16c4) = ((*(uint8_t *)(t_85d8 + 0xcd)) == 0x3e4ccccd ? 1 : 0);  /* 0x100dbac54 */
    if (((*(uint8_t *)(t_85d8 + 0xcd)) == 0x3e4ccccd ) goto L_100dbc084;  /* 0x100dbac64 */
    goto L_100dbac68;  /* 0x100dbac64 */
    /* 0x100dbac80: fmul s3, s2, s3 */
    /* 0x100dbac84: fmadd s0, s2, s1, s0 */
    /* 0x100dbac88: fcmp s3, s0 */
    /* 0x100dbac8c: fcsel s0, s3, s0, ge */
    /* 0x100dbac90: fcvtzs s0, s0 */
    /* 0x100dbac94: scvtf s0, s0 */
    /* 0x100dbac98: fmov s1, #0.75000000 */
    /* 0x100dbac9c: fmul s0, s0, s1 */
    /* 0x100dbaca0: fcvtzs s0, s0 */
    /* 0x100dbaca4: scvtf s12, s0 */
    /* 0x100dbacb0: movi d0, #0000000000000000 */
    /* 0x100dbacb4: fcsel s0, s0, s12, eq */
    *(uint64_t *)(frame + 0x70) = 0x3faccccd;  /* 0x100dbacb8 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + 0x3faccccd);  /* 0x100dbacc4 */
    uint64_t v9_accc = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + 0x3faccccd));  /* 0x100dbaccc */
    uint64_t v8_acd4 = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + 0x3faccccd)) ? 1 : 0);  /* 0x100dbacd4 */
    *(uint64_t *)(frame + 0x16b4) = v8_acd4 & ~ (v9_accc ^ v8_acd4);  /* 0x100dbace4 */
    *(uint64_t *)(frame + 0x54) = v8_acd4 & ~ (v9_accc ^ v8_acd4);  /* 0x100dbacec */
    goto *(dispatch_101df3458[v8_acd4 & ~ (v9_accc ^ v8_acd4)]);  /* table 101df3458, 64 entries; first: 0x100dbad00, 0x100dbad10, 0x100dbad70, 0x100dbb1d8, 0x100dbb20c, 0x100dbb224 ... */  /* 0x100dbacfc */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100dbad00 */
    *(uint64_t *)(frame + 0x8) = t_85d8;  /* 0x100dbad00 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + 0x3faccccd);  /* 0x100dbad04 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + 0x3faccccd);  /* 0x100dbad08 */
    goto L_100dbad24;  /* 0x100dbad0c */
L_100dbad10:;
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x1020f8000 + 0x6a0);  /* 0x100dbad10 */
    *(uint64_t *)(frame + 0x8) = t_85d8;  /* 0x100dbad10 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x3e4ccccd + 0x3faccccd);  /* 0x100dbad14 */
    /* 0x100dbad1c: fsub s1, s1, s0 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbad20 */
L_100dbad24:;
    /* 0x100dbad2c: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dbad30: fneg v13.2s, v0.2s */
    *(uint64_t *)(t_85d8 + 0x170) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbad48 */
    uint64_t t_ad54 = sub_100de096c(*(uint32_t *)(t_85d8 + 0x68) + 0x101dbd000, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(t_85d8 + 0xfc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbad54 */
    *(uint64_t *)(frame + 0x1694) = (v8_ab24 == (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100dbad5c */
    if ((v8_ab24 == (*(uint32_t *)(t_85d8 + 0x68)) ) goto L_100dbb1d8;  /* 0x100dbad6c */
    goto L_100dbad70;  /* 0x100dbad6c */
    *(uint64_t *)(frame + 0x8c) = 0;  /* 0x100dbad74 */
    /* 0x100dbad78: fneg s0, s12 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbad7c */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbad90 */
    /* 0x100dbad94: fmov v0.2s, #1.00000000 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbad98 */
    *(uint64_t *)(frame + 0x58) = v8_ab24;  /* 0x100dbada4 */
L_100dbada8:;
    /* 0x100dbadc8: fmul v12.2s, v14.2s, v0.s[0] */
    /* 0x100dbadcc: ld1 {v1.s}[1], [x8] */
    /* 0x100dbadd4: fadd v0.2s, v1.2s, v0.2s */
    /* 0x100dbadd8: fsub v0.2s, v0.2s, v1.2s */
    /* 0x100dbaddc: fmla v1.2s, v15.2s, v0.2s */
    /* 0x100dbade0: fsub v2.2s, v1.2s, v12.2s */
    /* 0x100dbade8: fmul v3.2s, v14.2s, v3.s[0] */
    /* 0x100dbadec: fadd v1.2s, v1.2s, v3.2s */
    *(uint64_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbadf4 */
    *(uint64_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbadf4 */
    /* 0x100dbadf8: fcmgt v3.2s, v2.2s, v1.2s */
    /* 0x100dbadfc: fmov w8, s3 */
    *(uint64_t *)(frame + 0x1664) = (t_85d8 + (*(uint32_t *)(t_85d8 + 0x28))) & (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbae04 */
    goto *(dispatch_101df3488[(t_85d8 + (*(uint32_t *)(t_85d8 + 0x28))) & (*(uint32_t *)(t_85d8 + 0x30))]);  /* table 101df3488, 64 entries; first: 0x100dbae1c, 0x100dbaf68, 0x100dbae4c, 0x100dbae44, 0x100dbaeac, 0x100dbaf98 ... */  /* 0x100dbae18 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbae1c */
    /* 0x100dbae28: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1644) = (v8_ab24 > (*(uint32_t *)(t_85d8 + 0x68)) ? 1 : 0);  /* 0x100dbae30 */
    if ((v8_ab24 > (*(uint32_t *)(t_85d8 + 0x68)) ) goto L_100dbae44;  /* 0x100dbae40 */
    goto L_100dbae4c;  /* 0x100dbae40 */
    *(uint64_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + 0x4) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbae44 */
    *(uint64_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + 0xc) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbae48 */
    uint64_t t_ae54 = sub_100ddd37c(t_85d8, *(uint32_t *)(t_85d8 + 0x68), *(uint32_t *)(t_85d8 + 0xfc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbae54 */
    uint64_t t_ae6c = sub_100dc9c3c((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0, t_ae54, *(uint32_t *)(t_85d8 + 0x30), *(uint32_t *)(t_85d8 + 0x30), v4_8144, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbae6c */
    uint64_t t_ae8c = sub_100d1131c((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0, t_ae54, t_ae54, (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0, 0x40000, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbae8c */
    *(uint64_t *)(frame + 0x1624) = *(uint8_t *)(t_ae54);  /* 0x100dbae98 */
    goto *(dispatch_101df34a8[*(uint8_t *)(t_ae54)]);  /* table 101df34a8, 64 entries; first: 0x100dbaeac, 0x100dbaf98, 0x100dbafd8, 0x100dbaed0, 0x100dbafd8, 0x100dbb10c ... */  /* 0x100dbaea8 */
    *(uint64_t *)(frame + 0x1614) = (*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0)) & (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbaeb0 */
    goto *(dispatch_101df34b8[(*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0)) & (*(uint32_t *)(t_85d8 + 0x30))]);  /* table 101df34b8, 64 entries; first: 0x100dbafd8, 0x100dbaed0, 0x100dbafd8, 0x100dbb10c, 0x100dbb128, 0x100dbaf04 ... */  /* 0x100dbaecc */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2418) = (*(uint32_t *)(t_85d8 + 0x30)) cinc (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbaee4 */
    *(uint64_t *)(frame + 0x15e4) = *(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbaef0 */
    goto *(dispatch_101df34d8[*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x30))]);  /* table 101df34d8, 64 entries; first: 0x100dbb128, 0x100dbaf04, 0x100dbaffc, 0x100dbaf48, 0x100dbb018, 0x100dbb090 ... */  /* 0x100dbaf00 */
    uint64_t t_af0c = sub_100dcba14(t_85d8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_ae54, (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0, 0x40000, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbaf0c */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbaf14 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbaf14 */
    uint64_t t_af20 = sub_100d9d7c8(*(uint32_t *)(t_85d8 + 0x30), *(uint32_t *)(t_85d8 + 0x30), t_ae54, (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0, 0x40000, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbaf20 */
    *(uint64_t *)(frame + 0x15b4) = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbaf34 */
    uint64_t v10_af3c = dispatch_table_101df34e8[*(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)];  /* 0x100dbaf3c */
    goto *(v10_af3c);  /* unresolved indirect jump */  /* 0x100dbaf44 */
    *(uint64_t *)(frame + 0x1574) = 0x28 & (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbaf4c */
    goto *(dispatch_101df3528[0x28 & (*(uint32_t *)(t_85d8 + 0x30))]);  /* table 101df3528, 64 entries; first: 0x100dbb094, 0x100dbb090, 0x100dbb100, 0x100dbb1d8, 0x100dbb648, 0x100dbbca4 ... */  /* 0x100dbaf64 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbaf68 */
    *(uint64_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbaf70 */
    *(uint64_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbaf74 */
    /* 0x100dbaf7c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x1644) = ((*(uint32_t *)(t_85d8 + 0x68)) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbaf84 */
    if (((*(uint32_t *)(t_85d8 + 0x68)) > (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbae44;  /* 0x100dbaf94 */
    goto L_100dbae4c;  /* 0x100dbaf94 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2418) = (*(uint32_t *)(t_85d8 + 0x30)) cinc (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbafb0 */
    uint64_t v9_afb4 = (dispatch_table_101df3498[((*(uint32_t *)(t_85d8 + 0x68)) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)]) & (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbafb4 */
    *(uint64_t *)(frame + 0x15f4) = v9_afb4;  /* 0x100dbafb8 */
    uint64_t v8_afc0 = (dispatch_table_101df3498[((*(uint32_t *)(t_85d8 + 0x68)) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)]) & (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbafc0 */
    goto *(dispatch_101df34c8[v8_afc0]);  /* table 101df34c8, 64 entries; first: 0x100dbafd8, 0x100dbb10c, 0x100dbb128, 0x100dbaf04, 0x100dbaffc, 0x100dbaf48 ... */  /* 0x100dbafd4 */
    *(uint64_t *)(frame + 0x15b4) = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbafe4 */
    uint64_t v10_afec = dispatch_table_101df34e8[*(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)];  /* 0x100dbafec */
    goto *(v10_afec);  /* unresolved indirect jump */  /* 0x100dbaff8 */
    *(uint64_t *)(frame + 0x15a4) = 0xd8 & (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbb000 */
    goto *(dispatch_101df34f8[0xd8 & (*(uint32_t *)(t_85d8 + 0x30))]);  /* table 101df34f8, 64 entries; first: 0x100dbb018, 0x100dbb090, 0x100dbb064, 0x100dbb034, 0x100dbb064, 0x100dbb094 ... */  /* 0x100dbb014 */
    *(uint64_t *)(frame + 0x1594) = ((*(uint32_t *)(t_85d8 + 0x68)) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb020 */
    if (((*(uint32_t *)(t_85d8 + 0x68)) == (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbb034;  /* 0x100dbb030 */
    goto L_100dbb064;  /* 0x100dbb030 */
    uint64_t v9_b048 = ((*(uint32_t *)(t_85d8 + 0x14)) + (*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x30)) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb048 */
    *(uint64_t *)(frame + 0x1584) = v9_b048;  /* 0x100dbb04c */
    goto *(dispatch_101df3518[v9_b048]);  /* table 101df3518, 64 entries; first: 0x100dbb064, 0x100dbb094, 0x100dbb094, 0x100dbb090, 0x100dbb100, 0x100dbb1d8 ... */  /* 0x100dbb060 */
    uint64_t v20_b06c = (*(uint32_t *)(t_85d8 + 0x68)) & (*(uint32_t *)(t_85d8 + 0x30)) + (*(uint32_t *)(t_85d8 + 0x68)) | (*(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbb06c */
    *(uint64_t *)(frame + 0x1544) = (v20_b06c == v8_ab24 ? 1 : 0);  /* 0x100dbb07c */
    if ((v20_b06c == v8_ab24 ) goto L_100dbb1d8;  /* 0x100dbb08c */
    goto L_100dbb100;  /* 0x100dbb08c */
    uint64_t v8_b0a4 = ((dispatch_table_101df3538[(v20_b06c == v8_ab24 ? 1 : 0)]) != (*(uint32_t *)(t_85d8 + 0x30)) ? *(uint32_t *)(t_85d8 + 0x30) : *(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbb0a4 */
    *(uint64_t *)((sp - 0x2) - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v8_b0a4 + 0xd60);  /* 0x100dbb0b4 */
    /* 0x100dbb0c0: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 + 0xc);  /* 0x100dbb0c4 */
    uint64_t t_b0c8 = sub_100d83288((sp - 0x2) - 0x10, *(uint32_t *)(t_85d8 + 0x30), t_ae54, (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0, 0x40000, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb0c8 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + v20_b06c) = t_b0c8;  /* 0x100dbb0d0 */
    uint64_t v8_b0e8 = ((v20_b06c & (*(uint32_t *)((sp - 0x2) - 0x10 + 0xc))) + (v20_b06c | (*(uint32_t *)((sp - 0x2) - 0x10 + 0xc))) == v8_ab24 ? 1 : 0);  /* 0x100dbb0e8 */
    *(uint64_t *)(frame + 0x1544) = v8_b0e8;  /* 0x100dbb0ec */
    goto *(dispatch_101df3538[v8_b0e8]);  /* table 101df3538, 64 entries; first: 0x100dbb100, 0x100dbb1d8, 0x100dbb648, 0x100dbbca4, 0x100dbb2d0, 0x100dbb290 ... */  /* 0x100dbb0fc */
    *(uint64_t *)(frame + 0x8c) = 0;  /* 0x100dbb100 */
    goto L_100dbada8;  /* 0x100dbb108 */
L_100dbb10c:;
    *(uint64_t *)(frame + 0x15e4) = *(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x30));  /* 0x100dbb114 */
    goto *(dispatch_101df34d8[*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x30))]);  /* table 101df34d8, 64 entries; first: 0x100dbb128, 0x100dbaf04, 0x100dbaffc, 0x100dbaf48, 0x100dbb018, 0x100dbb090 ... */  /* 0x100dbb124 */
    /* 0x100dbb12c: fcmeq v0.2s, v15.2s, v0.2s */
    /* 0x100dbb130: fcmeq v1.2s, v15.2s, #0.0 */
    /* 0x100dbb150: fmul v2.2s, v14.2s, v2.s[0] */
    /* 0x100dbb154: shl v0.2s, v0.2s, #0x1f */
    /* 0x100dbb158: cmlt v0.2s, v0.2s, #0 */
    /* 0x100dbb15c: mvni v3.2s, #0x80, lsl #16 */
    /* 0x100dbb160: bsl v0.8b, v4.8b, v3.8b */
    /* 0x100dbb16c: bsl v1.8b, v11.8b, v13.8b */
    /* 0x100dbb178: fsub v3.2s, v3.2s, v4.2s */
    /* 0x100dbb17c: fsub v2.2s, v2.2s, v12.2s */
    /* 0x100dbb180: fmla v12.2s, v15.2s, v2.2s */
    /* 0x100dbb184: fadd v2.2s, v12.2s, v3.2s */
    /* 0x100dbb188: fcmgt v3.2s, v0.2s, v2.2s */
    /* 0x100dbb18c: fcmgt v4.2s, v2.2s, v1.2s */
    /* 0x100dbb190: bif v1.8b, v2.8b, v4.8b */
    /* 0x100dbb194: bif v0.8b, v1.8b, v3.8b */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb19c */
    uint64_t t_b1b0 = sub_100e415a4(t_85d8, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb1b0 */
    *(uint64_t *)(frame + 0x15b4) = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbb1c0 */
    uint64_t v10_b1c8 = dispatch_table_101df34e8[*(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10)];  /* 0x100dbb1c8 */
    uint64_t v17_b1d0 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb1d0 */
    goto *(v10_b1c8);  /* unresolved indirect jump */  /* 0x100dbb1d4 */
    uint64_t v9_b1dc = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb1dc */
    *(uint64_t *)(frame + 0x28) = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_b1dc;  /* 0x100dbb1e4 */
    uint64_t v8_b1f0 = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? 1 : 0);  /* 0x100dbb1f0 */
    *(uint64_t *)(frame + 0x1674) = v8_b1f0;  /* 0x100dbb1f4 */
    *(uint64_t *)(frame + 0x8c) = 0;  /* 0x100dbb200 */
    uint64_t v17_b204 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb204 */
    goto *(dispatch_101df3478[v8_b1f0]);  /* table 101df3478, 64 entries; first: 0x100dbb20c, 0x100dbb224, 0x100dbae1c, 0x100dbaf68, 0x100dbae4c, 0x100dbae44 ... */  /* 0x100dbb208 */
    uint64_t v9_b210 = (*(uint32_t *)(t_85d8 + 0x18)) >> (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68))));  /* 0x100dbb210 */
    uint64_t v9_b214 = v9_b210 & (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68))));  /* 0x100dbb214 */
    uint64_t v8_b218 = (*(uint32_t *)(t_85d8 + 0x18)) & (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68))));  /* 0x100dbb218 */
    goto L_100dbb238;  /* 0x100dbb220 */
L_100dbb224:;
    uint64_t v8_b224 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb224 */
    uint64_t v8_b230 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb230 */
    uint64_t v27_b234 = ((*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b224)) != (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? v8_b230 : 0);  /* 0x100dbb234 */
L_100dbb238:;
    uint64_t v24_b238 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb238 */
    uint64_t v9_b23c = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 - (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68))));  /* 0x100dbb23c */
    uint64_t v8_b240 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb240 */
    *(uint64_t *)(frame + 0x58) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b240;  /* 0x100dbb248 */
    *(uint64_t *)(frame + 0x60) = v9_b23c;  /* 0x100dbb248 */
    uint64_t v8_b24c = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb24c */
    *(uint64_t *)(frame + 0x40) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b24c;  /* 0x100dbb254 */
    uint64_t v8_b258 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb258 */
    *(uint64_t *)(frame + 0x30) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b258;  /* 0x100dbb260 */
    uint64_t v20_b264 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb264 */
    uint64_t v8_b270 = ((v27_b234 >> v24_b238) == (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? 1 : 0);  /* 0x100dbb270 */
    *(uint64_t *)(frame + 0x14f4) = v8_b270;  /* 0x100dbb274 */
    uint64_t v25_b280 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb280 */
    *(uint64_t *)(frame + 0xd8) = v27_b234;  /* 0x100dbb284 */
    uint64_t v17_b288 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb288 */
    goto *(dispatch_101df3558[v8_b270]);  /* table 101df3558, 64 entries; first: 0x100dbb2d0, 0x100dbb290, 0x100dbb3e4, 0x100dbb384, 0x100dbb3b0, 0x100dbb3e4 ... */  /* 0x100dbb28c */
    uint64_t v24_b290 = v24_b238 + (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68))));  /* 0x100dbb290 */
    uint64_t v8_b298 = (v24_b290 == (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? 1 : 0);  /* 0x100dbb298 */
    *(uint64_t *)(frame + 0x1264) = v8_b298;  /* 0x100dbb29c */
    uint64_t v17_b2a8 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb2a8 */
    goto *(dispatch_101df3718[v8_b298]);  /* table 101df3718, 64 entries; first: 0x100dbb2b0, 0x100dbb614, 0x100dbbca4, 0x100dbb668, 0x100dbb690, 0x100dbbaf4 ... */  /* 0x100dbb2ac */
    uint64_t v8_b2b8 = ((v27_b234 >> v24_b290) == (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? 1 : 0);  /* 0x100dbb2b8 */
    *(uint64_t *)(frame + 0x14f4) = v8_b2b8;  /* 0x100dbb2bc */
    uint64_t v17_b2c8 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb2c8 */
    goto *(dispatch_101df3558[v8_b2b8]);  /* table 101df3558, 64 entries; first: 0x100dbb2d0, 0x100dbb290, 0x100dbb3e4, 0x100dbb384, 0x100dbb3b0, 0x100dbb3e4 ... */  /* 0x100dbb2cc */
    *(uint64_t *)(frame + 0x1a0) = v25_b280;  /* 0x100dbb2d0 */
    *(uint64_t *)(frame + 0x1a8) = (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0;  /* 0x100dbb2d8 */
    uint64_t v8_b2dc = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb2dc */
    uint64_t v9_b2e4 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68))) + 0x1018ec000;  /* 0x100dbb2e4 */
    *(uint64_t *)(frame + 0x148) = v24_b290 madd v8_b2dc;  /* 0x100dbb2ec */
    uint64_t v8_b2f4 = (v24_b290 > (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? 1 : 0);  /* 0x100dbb2f4 */
    *(uint64_t *)(frame + 0x138) = v8_b2f4;  /* 0x100dbb2f8 */
    uint64_t v8_b2fc = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)));  /* 0x100dbb2fc */
    uint64_t t_b314 = sub_100e417f4(t_85d8, v24_b290, 0, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb314 */
    *(uint64_t *)(v27_b234) = 0x3faccccd;  /* 0x100dbb31c */
    *(uint64_t *)(v27_b234 + 0x8) = 0x3faccccd;  /* 0x100dbb31c */
    *(uint64_t *)(v27_b234 + 0x8) = 0x3faccccd;  /* 0x100dbb320 */
    *(uint64_t *)(v27_b234 + 0x10) = 0x3faccccd;  /* 0x100dbb320 */
    uint64_t t_b32c = sub_100ddd37c(t_85d8, v24_b290 | 0x3faccccd, 0, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb32c */
    uint64_t t_b344 = sub_100dc9c3c(v27_b234, t_b32c, 0x3faccccd, 0x3faccccd, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb344 */
    uint64_t t_b368 = sub_100d1131c(v27_b234, t_b32c, t_b32c, v8_81e8, 0x4cccd, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb368 */
    *(uint64_t *)(frame + 0x14e4) = *(uint8_t *)(t_b32c);  /* 0x100dbb370 */
    goto *(dispatch_101df3568[*(uint8_t *)(t_b32c)]);  /* table 101df3568, 64 entries; first: 0x100dbb3e4, 0x100dbb384, 0x100dbb3b0, 0x100dbb3e4, 0x100dbb400, 0x100dbb590 ... */  /* 0x100dbb380 */
    /* 0x100dbb394: fcmp s0, s1 */
    uint64_t v9_b398 = (v24_b290 > (*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + *(uint32_t *)(t_85d8 + 0x68)))) ? 1 : 0);  /* 0x100dbb398 */
    *(uint64_t *)(frame + 0x14d4) = v9_b398;  /* 0x100dbb39c */
    goto *(dispatch_101df3578[v9_b398]);  /* table 101df3578, 64 entries; first: 0x100dbb3b0, 0x100dbb3e4, 0x100dbb400, 0x100dbb590, 0x100dbb5cc, 0x100dbb424 ... */  /* 0x100dbb3ac */
    *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100dbb3b4 */
    *(uint64_t *)(frame + 0x14a4) = (*(uint8_t *)(v8_81e8)) & 0x3d23d70a;  /* 0x100dbb3c4 */
    goto *(dispatch_101df3598[(*(uint8_t *)(v8_81e8)) & 0x3d23d70a]);  /* table 101df3598, 64 entries; first: 0x100dbb5cc, 0x100dbb424, 0x100dbb5cc, 0x100dbb6b4, 0x100dbb45c, 0x100dbb6d4 ... */  /* 0x100dbb3e0 */
    *(uint64_t *)(frame + 0x14b4) = dispatch_table_101df3598[(*(uint8_t *)(v8_81e8)) & 0x3d23d70a];  /* 0x100dbb3ec */
    goto *(dispatch_101df3588[dispatch_table_101df3598[(*(uint8_t *)(v8_81e8)) & 0x3d23d70a]]);  /* table 101df3588, 64 entries; first: 0x100dbb400, 0x100dbb590, 0x100dbb5cc, 0x100dbb424, 0x100dbb5cc, 0x100dbb6b4 ... */  /* 0x100dbb3fc */
    *(uint64_t *)(frame + 0x14a4) = (*(uint8_t *)(v8_81e8)) & 0x3d23d70a;  /* 0x100dbb404 */
    goto *(dispatch_101df3598[(*(uint8_t *)(v8_81e8)) & 0x3d23d70a]);  /* table 101df3598, 64 entries; first: 0x100dbb5cc, 0x100dbb424, 0x100dbb5cc, 0x100dbb6b4, 0x100dbb45c, 0x100dbb6d4 ... */  /* 0x100dbb420 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2418) = 0x3d23d70a cinc 0x3d23d70a;  /* 0x100dbb438 */
    *(uint64_t *)(frame + 0x1474) = *(uint8_t *)(v20_b264 + 0x3d23d70a);  /* 0x100dbb444 */
    goto *(dispatch_101df35b8[*(uint8_t *)(v20_b264 + 0x3d23d70a)]);  /* table 101df35b8, 64 entries; first: 0x100dbb45c, 0x100dbb6d4, 0x100dbb6f0, 0x100dbb86c, 0x100dbb8e0, 0x100dbb88c ... */  /* 0x100dbb458 */
    *(uint64_t *)(frame + 0x1404) = ((*(uint64_t *)(v20_b264 + 0x3d23d70a)) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb46c */
    if (((*(uint64_t *)(v20_b264 + 0x3d23d70a)) == 0x3d23d70a ) goto L_100dbb4b0;  /* 0x100dbb47c */
    goto L_100dbb480;  /* 0x100dbb47c */
    *(uint64_t *)(frame + 0x13f4) = ((*(uint32_t *)(v20_b264 + 0x3d23d70a)) == (*(uint32_t *)(v20_b264 + 0x3d23d70a)) ? 1 : 0);  /* 0x100dbb498 */
    if (((*(uint32_t *)(v20_b264 + 0x3d23d70a)) == (*(uint32_t *)(v20_b264 + 0x3d23d70a)) ) goto L_100dbb4f4;  /* 0x100dbb4ac */
    goto L_100dbb4b0;  /* 0x100dbb4ac */
    *(uint64_t *)(frame + 0x1394) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_b1dc);  /* 0x100dbb4b8 */
    goto *(dispatch_101df3668[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_b1dc)]);  /* table 101df3668, 64 entries; first: 0x100dbb4cc, 0x100dbb710, 0x100dbb74c, 0x100dbb784, 0x100dbb77c, 0x100dbb784 ... */  /* 0x100dbb4c8 */
    *(uint64_t *)(frame + 0x1374) = ((*(uint32_t *)(t_85d8 + 0x14)) | 0x3d23d70a == (*(uint32_t *)(t_85d8 + 0x14)) ^ 0x3d23d70a ? 1 : 0);  /* 0x100dbb4e0 */
    uint64_t v8_b4e8 = dispatch_table_101df3678[((*(uint32_t *)(t_85d8 + 0x14)) | 0x3d23d70a == (*(uint32_t *)(t_85d8 + 0x14)) ^ 0x3d23d70a ? 1 : 0)];  /* 0x100dbb4e8 */
    goto *(v8_b4e8);  /* unresolved indirect jump */  /* 0x100dbb4f0 */
    *(uint64_t *)(frame + 0x13e4) = (t_85d8 == (*(uint64_t *)(t_85d8 + 0x3c0)) ? 1 : 0);  /* 0x100dbb504 */
    if ((t_85d8 == (*(uint64_t *)(t_85d8 + 0x3c0)) ) goto L_100dbb518;  /* 0x100dbb514 */
    goto L_100dbb4f4;  /* 0x100dbb514 */
    *(uint64_t *)(frame + 0x13d4) = (t_85d8 == v8_b4e8 ? 1 : 0);  /* 0x100dbb520 */
    if ((t_85d8 == v8_b4e8 ) goto L_100dbb710;  /* 0x100dbb534 */
    goto L_100dbb538;  /* 0x100dbb534 */
    *(uint64_t *)(frame + 0x13c4) = (t_85d8 == v8_b4e8 ? 1 : 0);  /* 0x100dbb540 */
    if ((t_85d8 == v8_b4e8 ) goto L_100dbb710;  /* 0x100dbb550 */
    goto L_100dbb554;  /* 0x100dbb550 */
    *(uint64_t *)(frame + 0x13b4) = (t_85d8 == t_85d8 ? 1 : 0);  /* 0x100dbb55c */
    if ((t_85d8 == t_85d8 ) goto L_100dbb4b0;  /* 0x100dbb56c */
    goto L_100dbb570;  /* 0x100dbb56c */
    *(uint64_t *)(frame + 0x13a4) = ((*(uint64_t *)(t_85d8 + 0x3b0)) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb57c */
    if (((*(uint64_t *)(t_85d8 + 0x3b0)) == 0x3d23d70a ) goto L_100dbb4b0;  /* 0x100dbb58c */
    goto L_100dbb538;  /* 0x100dbb58c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2418) = 0x3d23d70a cinc 0x3d23d70a;  /* 0x100dbb5a4 */
    *(uint64_t *)(frame + 0x1484) = t_85d8 & 0x3d23d70a;  /* 0x100dbb5ac */
    goto *(dispatch_101df35a8[t_85d8 & 0x3d23d70a]);  /* table 101df35a8, 64 entries; first: 0x100dbb5cc, 0x100dbb6b4, 0x100dbb45c, 0x100dbb6d4, 0x100dbb6f0, 0x100dbb86c ... */  /* 0x100dbb5c8 */
    uint64_t v8_b5d0 = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbb5d0 */
    *(uint64_t *)(frame + 0x1264) = ((v24_b290 + 0x3d23d70a) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb5fc */
    if (((v24_b290 + 0x3d23d70a) == 0x3d23d70a ) goto L_100dbb614;  /* 0x100dbb610 */
    goto L_100dbb2b0;  /* 0x100dbb610 */
    uint64_t t_b618 = sub_100de2c30(t_b368, t_b32c, t_b32c, v8_81e8, 0x4cccd, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb618 */
    *(uint64_t *)(t_85d8 + 0x170) = 0;  /* 0x100dbb61c */
    *(uint64_t *)(frame + 0x1504) = ((*(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb634 */
    if (((*(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) == 0x3d23d70a ) goto L_100dbbca4;  /* 0x100dbb644 */
    goto L_100dbb648;  /* 0x100dbb644 */
    *(uint64_t *)(frame + 0x1254) = ((*(uint64_t *)((*(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) + 0x3c0)) == t_85d8 ? 1 : 0);  /* 0x100dbb654 */
    uint64_t v8_b65c = dispatch_table_101df3728[((*(uint64_t *)((*(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) + 0x3c0)) == t_85d8 ? 1 : 0)];  /* 0x100dbb65c */
    goto *(v8_b65c);  /* unresolved indirect jump */  /* 0x100dbb664 */
    *(uint64_t *)(frame + 0x1244) = ((*(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb67c */
    if (((*(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) == 0x3d23d70a ) goto L_100dbbaf4;  /* 0x100dbb68c */
    goto L_100dbb690;  /* 0x100dbb68c */
    /* 0x100dbb690: movi d0, #0000000000000000 */
    *(uint64_t *)(frame + 0x1214) = ((*(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb69c */
    /* 0x100dbb6a8: movi d1, #0000000000000000 */
    if (((*(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) - 0x3d23d70a)) == 0x3d23d70a ) goto L_100dbbb70;  /* 0x100dbb6b0 */
    goto L_100dbbb4c;  /* 0x100dbb6b0 */
    *(uint64_t *)(frame + 0x1474) = *(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + 0x3d23d70a);  /* 0x100dbb6bc */
    goto *(dispatch_101df35b8[*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + 0x3d23d70a)]);  /* table 101df35b8, 64 entries; first: 0x100dbb45c, 0x100dbb6d4, 0x100dbb6f0, 0x100dbb86c, 0x100dbb8e0, 0x100dbb88c ... */  /* 0x100dbb6d0 */
    *(uint64_t *)(frame + 0x1454) = ((v24_b290 + 0x3d23d70a) < 0x3d23d70a ? 1 : 0);  /* 0x100dbb6dc */
    if (((v24_b290 + 0x3d23d70a) < 0x3d23d70a ) goto L_100dbb86c;  /* 0x100dbb6ec */
    goto L_100dbb6f0;  /* 0x100dbb6ec */
    *(uint64_t *)(frame + 0x1444) = ((v24_b290 + 0x3d23d70a) == 0x3d23d70a ? 1 : 0);  /* 0x100dbb6f8 */
    if (((v24_b290 + 0x3d23d70a) == 0x3d23d70a ) goto L_100dbb88c;  /* 0x100dbb70c */
    goto L_100dbb8e0;  /* 0x100dbb70c */
    *(uint64_t *)(v9_b23c) = *(uint32_t *)(v8_81e8 - 0x10);  /* 0x100dbb71c */
    *(uint8_t *)(v27_b234) = 0;  /* 0x100dbb720 */
    uint64_t v8_b734 = ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(v8_81e8 - 0x10)) == (*(uint32_t *)(t_85d8 + 0x14)) ^ (*(uint32_t *)(v8_81e8 - 0x10)) ? 1 : 0);  /* 0x100dbb734 */
    *(uint64_t *)(frame + 0x1374) = v8_b734;  /* 0x100dbb738 */
    goto *(dispatch_101df3678[v8_b734]);  /* table 101df3678, 64 entries; first: 0x100dbb74c, 0x100dbb784, 0x100dbb77c, 0x100dbb784, 0x100dbb810, 0x100dbb92c ... */  /* 0x100dbb748 */
    /* 0x100dbb760: ccmp x9, x11, #0, eq */
    *(uint64_t *)(frame + 0x1364) = ((*(uint64_t *)(v9_b23c)) == (*(uint64_t *)(v8_81e8 - 0x10)) ? 1 : 0);  /* 0x100dbb768 */
    if (((*(uint64_t *)(v9_b23c)) == (*(uint64_t *)(v8_81e8 - 0x10)) ) goto L_100dbb784;  /* 0x100dbb778 */
    goto L_100dbb77c;  /* 0x100dbb778 */
    *(uint8_t *)(v27_b234) = *(uint32_t *)(v8_81e8 - 0x10);  /* 0x100dbb780 */
    /* 0x100dbb794: ld1 {v1.s}[1], [x9] */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(t_85d8 + 0x28);  /* 0x100dbb7b0 */
    *(uint64_t *)(frame + 0x1344) = *(uint8_t *)(v27_b234);  /* 0x100dbb7b8 */
    /* 0x100dbb7c8: fcmgt v3.2s, v2.2s, v0.2s */
    /* 0x100dbb7cc: bif v0.8b, v2.8b, v3.8b */
    /* 0x100dbb7d4: fmul v2.2s, v0.2s, v2.2s */
    /* 0x100dbb7d8: fadd v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(v8_81e8 - 0x10) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbb7dc */
    /* 0x100dbb7f4: fsub s1, s1, s2 */
    /* 0x100dbb800: fadd s1, s1, s4 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(v8_81e8 - 0x10)) ? 1 : 0)) = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b240 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(v8_81e8 - 0x10)) ? 1 : 0));  /* 0x100dbb804 */
    uint64_t v17_b808 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b240 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(v8_81e8 - 0x10)) ? 1 : 0));  /* 0x100dbb808 */
    goto *(dispatch_101df3698[*(uint8_t *)(v27_b234)]);  /* table 101df3698, 64 entries; first: 0x100dbb810, 0x100dbb92c, 0x100dbb950, 0x100dbb97c, 0x100dbb810, 0x100dbb97c ... */  /* 0x100dbb80c */
    uint64_t v9_b814 = *(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b240 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(v8_81e8 - 0x10)) ? 1 : 0));  /* 0x100dbb814 */
    /* 0x100dbb818: fmov s1, w9 */
    /* 0x100dbb820: fcsel s1, s2, s1, eq */
    *(uint64_t *)(frame + 0x12f4) = ((v24_b290 + 0x3d23d70a) < (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb82c */
    if (((v24_b290 + 0x3d23d70a) < (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbb9b4;  /* 0x100dbb840 */
    goto L_100dbb844;  /* 0x100dbb840 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbb844 */
    *(uint64_t *)(frame + 0x12e4) = ((v24_b290 + 0x3d23d70a) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb850 */
    /* 0x100dbb860: fmov s2, w10 */
    if (((v24_b290 + 0x3d23d70a) == (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbb9fc;  /* 0x100dbb868 */
    goto L_100dbba00;  /* 0x100dbb868 */
    *(uint64_t *)(frame + 0x1434) = ((v24_b290 + 0x3d23d70a) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb874 */
    if (((v24_b290 + 0x3d23d70a) == (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbb88c;  /* 0x100dbb888 */
    goto L_100dbb8e0;  /* 0x100dbb888 */
    uint64_t t_b89c = sub_100dcba14(t_85d8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_b32c, v8_81e8, 0x4cccd, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb89c */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbb8a4 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbb8a4 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)) = *(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0));  /* 0x100dbb8b0 */
    uint64_t v9_b8c8 = (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) << v8_b2f4 | 0;  /* 0x100dbb8c8 */
    *(uint64_t *)(frame + 0x8c) = v9_b8c8;  /* 0x100dbb8cc */
    *(uint8_t *)(v8_81e8) = 0;  /* 0x100dbb8d4 */
    *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100dbb8dc */
    uint64_t t_b8e8 = sub_100d9d7c8(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)), *(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)), t_b32c, v8_81e8, 0x4cccd, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbb8e8 */
    uint64_t v8_b8f0 = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbb8f0 */
    uint64_t v25_b8f8 = (v8_b8f0 != (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) ? v24_b290 + 0x3d23d70a : v25_b280);  /* 0x100dbb8f8 */
    uint64_t v20_b908 = ((*(uint8_t *)(v8_81e8)) != (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) ? v24_b290 + 0x3d23d70a : ((*(uint8_t *)(v8_81e8)) != 0x3d23d70a ? v24_b290 : v25_b280));  /* 0x100dbb908 */
    uint64_t v24_b90c = (v24_b290 + 0x3d23d70a) + (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbb90c */
    uint64_t v8_b914 = (v24_b90c == (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) ? 1 : 0);  /* 0x100dbb914 */
    *(uint64_t *)(frame + 0x1264) = v8_b914;  /* 0x100dbb918 */
    goto *(dispatch_101df3718[v8_b914]);  /* table 101df3718, 64 entries; first: 0x100dbb2b0, 0x100dbb614, 0x100dbbca4, 0x100dbb668, 0x100dbb690, 0x100dbbaf4 ... */  /* 0x100dbb928 */
    /* 0x100dbb92c: fadd s3, s3, s2 */
    *(uint64_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)) + 0x101df3718) = *(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0));  /* 0x100dbb930 */
    /* 0x100dbb934: fcmp s2, #0.0 */
    uint64_t v8_b938 = (v24_b90c == (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) ? 1 : 0);  /* 0x100dbb938 */
    *(uint64_t *)(frame + 0x1334) = v8_b938;  /* 0x100dbb93c */
    goto *(dispatch_101df36a8[v8_b938]);  /* table 101df36a8, 64 entries; first: 0x100dbb950, 0x100dbb97c, 0x100dbb810, 0x100dbb97c, 0x100dbb844, 0x100dbb9b4 ... */  /* 0x100dbb94c */
    /* 0x100dbb954: fcmp s2, #0.0 */
    uint64_t v9_b958 = (v24_b90c > (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) ? 1 : 0);  /* 0x100dbb958 */
    /* 0x100dbb95c: fcmp s3, s1 */
    uint64_t v10_b960 = (v24_b90c <= (*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) ? 1 : 0);  /* 0x100dbb960 */
    *(uint64_t *)(frame + 0x1324) = v10_b960 ^ v9_b958;  /* 0x100dbb968 */
    goto *(dispatch_101df36b8[v10_b960 ^ v9_b958]);  /* table 101df36b8, 64 entries; first: 0x100dbb810, 0x100dbb97c, 0x100dbb844, 0x100dbb9b4, 0x100dbba00, 0x100dbb9fc ... */  /* 0x100dbb978 */
    /* 0x100dbb988: fmov s1, w9 */
    /* 0x100dbb990: fcsel s1, s2, s1, eq */
    *(uint64_t *)(frame + 0x12f4) = (v24_b90c < (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb99c */
    if ((v24_b90c < (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbb9b4;  /* 0x100dbb9b0 */
    goto L_100dbb844;  /* 0x100dbb9b0 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbb9b4 */
    *(uint64_t *)(frame + 0x12d4) = (v24_b90c == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbb9c0 */
    /* 0x100dbb9d0: fmov s2, w10 */
    if ((v24_b90c == (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbb9dc;  /* 0x100dbb9d8 */
    goto L_100dbba00;  /* 0x100dbb9d8 */
    *(uint64_t *)(frame + 0x12c4) = v8_acd4 & ~ (v9_accc ^ v8_acd4);  /* 0x100dbb9e0 */
    /* 0x100dbb9f0: fmov s2, w10 */
    goto *(dispatch_101df36f8[v8_acd4 & ~ (v9_accc ^ v8_acd4)]);  /* table 101df36f8, 64 entries; first: 0x100dbba00, 0x100dbb9fc, 0x100dbba5c, 0x100dbbab4, 0x100dbb2b0, 0x100dbb614 ... */  /* 0x100dbb9f8 */
    /* 0x100dbba10: fmov s3, w9 */
    /* 0x100dbba18: shl v3.2s, v3.2s, #0x1f */
    /* 0x100dbba1c: cmlt v3.2s, v3.2s, #0 */
    /* 0x100dbba20: mvni v4.2s, #0x80, lsl #16 */
    /* 0x100dbba24: fneg v4.2s, v4.2s */
    /* 0x100dbba28: bsl v3.8b, v11.8b, v4.8b */
    /* 0x100dbba34: fcmgt v2.2s, v1.2s, v4.2s */
    /* 0x100dbba38: fcmgt v5.2s, v4.2s, v3.2s */
    /* 0x100dbba3c: bif v3.8b, v4.8b, v5.8b */
    /* 0x100dbba40: bif v1.8b, v3.8b, v2.8b */
    *(uint64_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))) = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbba44 */
    *(uint64_t *)(frame + 0x12a4) = *(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0));  /* 0x100dbba48 */
    uint64_t v8_ba50 = dispatch_table_101df3708[*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))];  /* 0x100dbba50 */
    uint64_t v17_ba54 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbba54 */
    goto *(v8_ba50);  /* unresolved indirect jump */  /* 0x100dbba58 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbba60 */
    uint64_t t_ba70 = sub_100e415a4(t_85d8, *(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)), (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbba70 */
    uint64_t v8_ba78 = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbba78 */
    uint64_t v25_ba80 = (v8_ba78 != (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? v24_b90c : v25_b8f8);  /* 0x100dbba80 */
    uint64_t v20_ba90 = ((*(uint8_t *)(v8_81e8)) != (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? v24_b90c : v20_b908);  /* 0x100dbba90 */
    uint64_t v24_ba94 = v24_b90c + (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))));  /* 0x100dbba94 */
    uint64_t v8_ba9c = (v24_ba94 == (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? 1 : 0);  /* 0x100dbba9c */
    *(uint64_t *)(frame + 0x1264) = v8_ba9c;  /* 0x100dbbaa0 */
    uint64_t v17_baac = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbaac */
    goto *(dispatch_101df3718[v8_ba9c]);  /* table 101df3718, 64 entries; first: 0x100dbb2b0, 0x100dbb614, 0x100dbbca4, 0x100dbb668, 0x100dbb690, 0x100dbbaf4 ... */  /* 0x100dbbab0 */
    uint64_t v8_bab8 = *(uint8_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbbab8 */
    uint64_t v25_bac0 = (v8_bab8 != (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? v24_ba94 : v25_ba80);  /* 0x100dbbac0 */
    uint64_t v20_bad0 = ((*(uint8_t *)(v8_81e8)) != (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? v24_ba94 : v20_ba90);  /* 0x100dbbad0 */
    uint64_t v24_bad4 = v24_ba94 + (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0))));  /* 0x100dbbad4 */
    uint64_t v8_badc = (v24_bad4 == (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? 1 : 0);  /* 0x100dbbadc */
    *(uint64_t *)(frame + 0x1264) = v8_badc;  /* 0x100dbbae0 */
    uint64_t v17_baec = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbaec */
    goto *(dispatch_101df3718[v8_badc]);  /* table 101df3718, 64 entries; first: 0x100dbb2b0, 0x100dbb614, 0x100dbbca4, 0x100dbb668, 0x100dbb690, 0x100dbbaf4 ... */  /* 0x100dbbaf0 */
    uint64_t v8_baf4 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbaf4 */
    *(uint64_t *)(frame + 0x1234) = *(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b240 + v8_baf4);  /* 0x100dbbafc */
    /* 0x100dbbb08: movi d0, #0000000000000000 */
    /* 0x100dbbb0c: movi d1, #0000000000000000 */
    uint64_t v17_bb10 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb10 */
    goto *(dispatch_101df3748[*(uint8_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 + v8_b240 + v8_baf4)]);  /* table 101df3748, 64 entries; first: 0x100dbbb4c, 0x100dbbb18, 0x100dbbb4c, 0x100dbbb70, 0x100dbbca4, 0x100dbbba8 ... */  /* 0x100dbbb14 */
    uint64_t v0_bb18 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb18 */
    uint64_t v1_bb1c = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb1c */
    uint64_t v2_bb20 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb20 */
    uint64_t v3_bb24 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb24 */
    uint64_t t_bb28 = sub_100de9cd0(v0_bb18, v1_bb1c, v2_bb20, v3_bb24, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbbb28 */
    uint64_t v8_bb34 = ((*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0)) == (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? 1 : 0);  /* 0x100dbbb34 */
    *(uint64_t *)(frame + 0x1214) = v8_bb34;  /* 0x100dbbb38 */
    uint64_t v17_bb44 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb44 */
    goto *(dispatch_101df3758[v8_bb34]);  /* table 101df3758, 64 entries; first: 0x100dbbb4c, 0x100dbbb70, 0x100dbbca4, 0x100dbbba8, 0x100dbbca4, 0x100dbea44 ... */  /* 0x100dbbb48 */
    /* 0x100dbbb4c: fcmp s0, #0.0 */
    uint64_t v8_bb50 = ((*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0)) != (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? 1 : 0);  /* 0x100dbbb50 */
    /* 0x100dbbb54: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x11f4) = v8_bb50 csinc 0;  /* 0x100dbbb5c */
    uint64_t v17_bb68 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb68 */
    goto *(dispatch_101df3768[v8_bb50 csinc 0]);  /* table 101df3768, 64 entries; first: 0x100dbbca4, 0x100dbbba8, 0x100dbbca4, 0x100dbea44, 0x100dbbd04, 0x100dbbcdc ... */  /* 0x100dbbb6c */
    uint64_t v0_bb70 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb70 */
    uint64_t v1_bb74 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb74 */
    uint64_t v2_bb78 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb78 */
    uint64_t v3_bb7c = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbb7c */
    uint64_t t_bb80 = sub_100de9cd0(v0_bb70, v1_bb74, v2_bb78, v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbbb80 */
    /* 0x100dbbb84: fcmp s0, #0.0 */
    uint64_t v8_bb88 = ((*(uint32_t *)((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0)) != (*(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)))) ? 1 : 0);  /* 0x100dbbb88 */
    /* 0x100dbbb8c: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x11f4) = v8_bb88 csinc 0;  /* 0x100dbbb94 */
    uint64_t v17_bba0 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbba0 */
    goto *(dispatch_101df3768[v8_bb88 csinc 0]);  /* table 101df3768, 64 entries; first: 0x100dbbca4, 0x100dbbba8, 0x100dbbca4, 0x100dbea44, 0x100dbbd04, 0x100dbbcdc ... */  /* 0x100dbbba4 */
    uint64_t v8_bba8 = *(uint32_t *)(*(uint32_t *)((v8_81e8 - 0x10) - 0x10 + ((v24_b290 + 0x3d23d70a) > (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)));  /* 0x100dbbba8 */
    /* 0x100dbbbb8: fmov s3, w8 */
    /* 0x100dbbbbc: fmul s2, s2, s3 */
    /* 0x100dbbbd0: fcmp s3, s4 */
    /* 0x100dbbbd4: fcsel s3, s3, s4, mi */
    /* 0x100dbbbd8: fmul s2, s2, s3 */
    /* 0x100dbbbdc: fmul s0, s0, s2 */
    /* 0x100dbbbe0: fmul s1, s1, s2 */
    uint64_t v21_bbe4 = (*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) + *(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) + *(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) + v8_bba8))));  /* 0x100dbbbe4 */
    /* 0x100dbbbec: fadd s0, s2, s0 */
    *(uint64_t *)(v21_bbe4) = *(uint32_t *)(v21_bbe4);  /* 0x100dbbbf0 */
    /* 0x100dbbbfc: fadd s1, s2, s1 */
    *(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4))) = *(uint32_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4)));  /* 0x100dbbc00 */
    /* 0x100dbbc0c: fsub s2, s4, s2 */
    /* 0x100dbbc14: fsub s3, s4, s3 */
    /* 0x100dbbc1c: fsub s2, s2, s4 */
    /* 0x100dbbc20: fsub s3, s3, s5 */
    /* 0x100dbbc24: fcmp s0, s2 */
    /* 0x100dbbc28: fcsel s11, s0, s2, ge */
    /* 0x100dbbc2c: fcmp s1, s3 */
    /* 0x100dbbc30: fcsel s12, s1, s3, ge */
    *(uint64_t *)(v21_bbe4) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbbc34 */
    *(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4))) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbbc38 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_b1dc + 0xcd4) = 0;  /* 0x100dbbc40 */
    *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_b1dc + 0xad1) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbbc48 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xf60);  /* 0x100dbbc5c */
    /* 0x100dbbc68: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc);  /* 0x100dbbc6c */
    uint64_t t_bc70 = sub_100d83288((sp - 0x2) - 0x10 - 0x10, v1_bb74, v2_bb78, v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbbc70 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = t_bc70;  /* 0x100dbbc78 */
    /* 0x100dbbc7c: fcvtzs w8, s11 */
    /* 0x100dbbc80: fcvtzs w9, s12 */
    uint64_t v10_bc84 = (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 | (*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_b1dc;  /* 0x100dbbc84 */
    *(uint64_t *)(frame + 0x11e4) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbc90 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbea44;  /* 0x100dbbca0 */
    goto L_100dbbca4;  /* 0x100dbbca0 */
    /* 0x100dbbcb8: fmov s4, w8 */
    /* 0x100dbbcbc: fcmp s5, s4 */
    *(uint64_t *)(frame + 0x11c4) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbcc4 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbcdc;  /* 0x100dbbcd8 */
    goto L_100dbbd04;  /* 0x100dbbcd8 */
    /* 0x100dbbce0: fcmp s4, s5 */
    /* 0x100dbbce8: fcmp s3, s5 */
    *(uint64_t *)(frame + 0x11b4) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0;  /* 0x100dbbcf0 */
    goto *(dispatch_101df3798[(v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0]);  /* table 101df3798, 64 entries; first: 0x100dbbd04, 0x100dbbd3c, 0x100dbbda8, 0x100dbbd80, 0x100dbbda8, 0x100dbbdd8 ... */  /* 0x100dbbd00 */
    /* 0x100dbbd10: fmov s4, w8 */
    /* 0x100dbbd14: fcmp s6, s4 */
    *(uint64_t *)(frame + 0x1194) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbd1c */
    /* 0x100dbbd28: fmov s4, s3 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbd80;  /* 0x100dbbd38 */
    goto L_100dbbda8;  /* 0x100dbbd38 */
    *(uint64_t *)(t_85d8 + 0x38) = *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4);  /* 0x100dbbd3c */
    *(uint64_t *)(t_85d8 + 0x30) = *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4);  /* 0x100dbbd40 */
    /* 0x100dbbd50: fmov s4, w8 */
    /* 0x100dbbd54: fcmp s6, s4 */
    *(uint64_t *)(frame + 0x1194) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbd5c */
    /* 0x100dbbd68: fmov s4, s3 */
    /* 0x100dbbd6c: fmov s3, s5 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbd80;  /* 0x100dbbd7c */
    goto L_100dbbda8;  /* 0x100dbbd7c */
    /* 0x100dbbd84: fcmp s5, s6 */
    /* 0x100dbbd8c: fcmp s0, s6 */
    *(uint64_t *)(frame + 0x1184) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0;  /* 0x100dbbd94 */
    goto *(dispatch_101df37b8[(v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0]);  /* table 101df37b8, 64 entries; first: 0x100dbbda8, 0x100dbbdd8, 0x100dbbe38, 0x100dbbe14, 0x100dbbe38, 0x100dbbe68 ... */  /* 0x100dbbda4 */
    /* 0x100dbbdb4: fmov s5, w8 */
    /* 0x100dbbdb8: fcmp s7, s5 */
    *(uint64_t *)(frame + 0x1164) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbdc0 */
    /* 0x100dbbdcc: fmov s5, s0 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbe14;  /* 0x100dbbdd4 */
    goto L_100dbbe38;  /* 0x100dbbdd4 */
    *(uint64_t *)(t_85d8 + 0x3c) = *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbbdd8 */
    *(uint64_t *)(t_85d8 + 0x34) = *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbbddc */
    /* 0x100dbbdec: fmov s5, w8 */
    /* 0x100dbbdf0: fcmp s7, s5 */
    *(uint64_t *)(frame + 0x1164) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbdf8 */
    /* 0x100dbbe04: fmov s5, s0 */
    /* 0x100dbbe08: fmov s0, s6 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbe14;  /* 0x100dbbe10 */
    goto L_100dbbe38;  /* 0x100dbbe10 */
    /* 0x100dbbe14: fcvtzs s6, s7 */
    /* 0x100dbbe18: scvtf s6, s6 */
    /* 0x100dbbe1c: fcmp s2, s6 */
    *(uint64_t *)(frame + 0x1154) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbe24 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbe68;  /* 0x100dbbe34 */
    goto L_100dbbe38;  /* 0x100dbbe34 */
    /* 0x100dbbe44: fmov s6, w8 */
    /* 0x100dbbe48: fcmp s7, s6 */
    *(uint64_t *)(frame + 0x1134) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbe50 */
    /* 0x100dbbe5c: fmov s6, s2 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbe9c;  /* 0x100dbbe64 */
    goto L_100dbbec0;  /* 0x100dbbe64 */
    *(uint64_t *)(t_85d8) = *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4);  /* 0x100dbbe6c */
    /* 0x100dbbe7c: fmov s16, w8 */
    /* 0x100dbbe80: fcmp s7, s16 */
    *(uint64_t *)(frame + 0x1134) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbe88 */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbe9c;  /* 0x100dbbe98 */
    goto L_100dbbec0;  /* 0x100dbbe98 */
    /* 0x100dbbe9c: fcvtzs s7, s7 */
    /* 0x100dbbea0: scvtf s7, s7 */
    /* 0x100dbbea4: fcmp s1, s7 */
    *(uint64_t *)(frame + 0x1124) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbbeac */
    if ((v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ) goto L_100dbbef4;  /* 0x100dbbebc */
    goto L_100dbbec0;  /* 0x100dbbebc */
    /* 0x100dbbec0: fcmp s2, s6 */
    /* 0x100dbbec8: fcmp s1, s1 */
    /* 0x100dbbed0: fcmp s4, s3 */
    /* 0x100dbbed8: fcmp s5, s0 */
    *(uint64_t *)(frame + 0x1104) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0 csinc 0 csinc 0;  /* 0x100dbbee0 */
    goto *(dispatch_101df3808[(v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0 csinc 0 csinc 0]);  /* table 101df3808, 64 entries; first: 0x100dbc024, 0x100dbbf2c, 0x100dbc024, 0x100dbbf58, 0x100dbbf78, 0x100dbc024 ... */  /* 0x100dbbef0 */
    *(uint64_t *)(t_85d8) = *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4);  /* 0x100dbbef4 */
    /* 0x100dbbef8: fcmp s2, s6 */
    /* 0x100dbbf00: fcmp s1, s7 */
    /* 0x100dbbf08: fcmp s4, s3 */
    /* 0x100dbbf10: fcmp s5, s0 */
    *(uint64_t *)(frame + 0x1104) = (v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0 csinc 0 csinc 0;  /* 0x100dbbf18 */
    goto *(dispatch_101df3808[(v10_bc84 != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 + 0xc)) ? 1 : 0) csinc 0 csinc 0 csinc 0]);  /* table 101df3808, 64 entries; first: 0x100dbc024, 0x100dbbf2c, 0x100dbc024, 0x100dbbf58, 0x100dbbf78, 0x100dbc024 ... */  /* 0x100dbbf28 */
    uint64_t v10_bf38 = (*(uint32_t *)(t_85d8 + 0x14)) ^ (*(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x4));  /* 0x100dbbf38 */
    *(uint64_t *)(frame + 0x10f4) = (v10_bf38 == (*(uint32_t *)(t_85d8 + 0x14)) ? 1 : 0);  /* 0x100dbbf44 */
    if ((v10_bf38 == (*(uint32_t *)(t_85d8 + 0x14)) ) goto L_100dbbf58;  /* 0x100dbbf54 */
    goto L_100dbc024;  /* 0x100dbbf54 */
    /* 0x100dbbf5c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x10e4) = (v10_bf38 > (*(uint32_t *)(t_85d8 + 0x14)) ? 1 : 0);  /* 0x100dbbf64 */
    if ((v10_bf38 > (*(uint32_t *)(t_85d8 + 0x14)) ) goto L_100dbc024;  /* 0x100dbbf74 */
    goto L_100dbbf78;  /* 0x100dbbf74 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x26b4) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24);  /* 0x100dbbf7c */
    *(uint64_t *)(frame + 0x10c4) = (v20_bad0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0);  /* 0x100dbbf88 */
    if ((v20_bad0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ) goto L_100dbbf9c;  /* 0x100dbbf98 */
    goto L_100dbc040;  /* 0x100dbbf98 */
    *(uint64_t *)(frame + 0x10a4) = (v9_b8c8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0);  /* 0x100dbbfa8 */
    if ((v9_b8c8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ) goto L_100dbc084;  /* 0x100dbbfbc */
    goto L_100dbbfc0;  /* 0x100dbbfbc */
    *(uint64_t *)(frame + 0x240) = (*(uint32_t *)(t_85d8 + 0x38)) + v9_b8c8 - (v9_b8c8 & (*(uint32_t *)(t_85d8 + 0x38)));  /* 0x100dbbfd0 */
    *(uint64_t *)(frame + 0x23c) = (v9_b8c8 != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x24)) ? 1 : 0) | (*(uint32_t *)(t_85d8 + 0x3c));  /* 0x100dbbfe4 */
    *(uint8_t *)(t_85d8 + 0xd8) = v25_bac0;  /* 0x100dbbfe8 */
    *(uint8_t *)(t_85d8 + 0xd9) = v20_bad0;  /* 0x100dbbfec */
    *(uint64_t *)(frame + 0x1084) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dbc000 */
    goto *(dispatch_101df3858[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3858, 64 entries; first: 0x100dbc0b0, 0x100dbc014, 0x100dbc104, 0x100dbc1b8, 0x100dbc15c, 0x100dbc200 ... */  /* 0x100dbc010 */
    goto L_100dbc440;  /* 0x100dbc020 */
L_100dbc024:;
    *(uint64_t *)(frame + 0x10c4) = (v20_bad0 == (*(uint32_t *)(t_85d8 + 0x78)) ? 1 : 0);  /* 0x100dbc02c */
    if ((v20_bad0 == (*(uint32_t *)(t_85d8 + 0x78)) ) goto L_100dbbf9c;  /* 0x100dbc03c */
    goto L_100dbc040;  /* 0x100dbc03c */
    uint64_t t_c054 = sub_100e417f4(t_85d8, v20_bad0, v2_bb78, v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc054 */
    *(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4)) + -0x10) = 0x3faccccd;  /* 0x100dbc058 */
    *(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4)) + -0x8) = 0x3faccccd;  /* 0x100dbc058 */
    *(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4)) + -0x8) = 0x3faccccd;  /* 0x100dbc05c */
    *(uint64_t *)((*(int8_t *)(t_85d8 + 0xed)) - (*(uint32_t *)(v21_bbe4))) = 0x3faccccd;  /* 0x100dbc05c */
    *(uint64_t *)(frame + 0x10a4) = (v9_b8c8 == 0x3faccccd ? 1 : 0);  /* 0x100dbc06c */
    if ((v9_b8c8 == 0x3faccccd ) goto L_100dbc084;  /* 0x100dbc080 */
    goto L_100dbbfc0;  /* 0x100dbc080 */
    *(uint8_t *)(t_85d8 + 0xd8) = v25_bac0;  /* 0x100dbc084 */
    *(uint8_t *)(t_85d8 + 0xd9) = v20_bad0;  /* 0x100dbc088 */
    *(uint64_t *)(frame + 0x1084) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dbc09c */
    goto *(dispatch_101df3858[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3858, 64 entries; first: 0x100dbc0b0, 0x100dbc014, 0x100dbc104, 0x100dbc1b8, 0x100dbc15c, 0x100dbc200 ... */  /* 0x100dbc0ac */
    /* 0x100dbc0c0: fadd s4, s1, s0 */
    /* 0x100dbc0c4: fsub s6, s2, s4 */
    /* 0x100dbc0d0: fsub s2, s2, s4 */
    /* 0x100dbc0dc: fsub s5, s4, s5 */
    /* 0x100dbc0e0: fadd s4, s8, s2 */
    /* 0x100dbc0e4: fadd s7, s9, s5 */
    *(uint64_t *)(frame + 0x1064) = (t_8374 == (*(uint32_t *)(t_85d8 + 0x7c)) ? 1 : 0);  /* 0x100dbc0e8 */
    if ((t_8374 == (*(uint32_t *)(t_85d8 + 0x7c)) ) goto L_100dbc1b8;  /* 0x100dbc100 */
    goto L_100dbc104;  /* 0x100dbc100 */
    /* 0x100dbc108: fadd s2, s2, s2 */
    /* 0x100dbc110: fadd s5, s2, s5 */
    /* 0x100dbc114: fadd s2, s16, s16 */
    /* 0x100dbc118: fadd s2, s2, s17 */
    /* 0x100dbc124: fcsel s4, s3, s4, ne */
    /* 0x100dbc130: fcsel s3, s6, s7, ne */
    *(uint64_t *)(frame + 0x1044) = ((x0 | (*(uint32_t *)(t_85d8 + 0x40))) == (*(uint32_t *)(t_85d8 + 0x40)) ? 1 : 0);  /* 0x100dbc148 */
    if (((x0 | (*(uint32_t *)(t_85d8 + 0x40))) == (*(uint32_t *)(t_85d8 + 0x40)) ) goto L_100dbc200;  /* 0x100dbc158 */
    goto L_100dbc15c;  /* 0x100dbc158 */
    *(uint8_t *)(t_85d8 + 0xc9) = *(uint32_t *)(t_85d8 + 0x40);  /* 0x100dbc164 */
    *(uint64_t *)(frame + 0x1024) = (x0 == (*(uint32_t *)(t_85d8 + 0x40)) ? 1 : 0);  /* 0x100dbc170 */
    if ((x0 == (*(uint32_t *)(t_85d8 + 0x40)) ) goto L_100dbc188;  /* 0x100dbc184 */
    goto L_100dbc248;  /* 0x100dbc184 */
    /* 0x100dbc194: fsub s4, s4, s6 */
    /* 0x100dbc198: fcmp s5, s4 */
    /* 0x100dbc19c: ccmp w12, #0, #0, gt */
    *(uint64_t *)(frame + 0xfe4) = (x0 == (*(uint32_t *)(t_85d8 + 0x40)) ? 1 : 0);  /* 0x100dbc1a4 */
    if ((x0 == (*(uint32_t *)(t_85d8 + 0x40)) ) goto L_100dbc358;  /* 0x100dbc1b4 */
    goto L_100dbc248;  /* 0x100dbc1b4 */
    /* 0x100dbc1b8: movi d2, #0000000000000000 */
    /* 0x100dbc1c4: fcsel s4, s3, s4, ne */
    /* 0x100dbc1d0: fcsel s3, s6, s7, ne */
    uint64_t v8_c1e4 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc1e4 */
    *(uint64_t *)(frame + 0x1044) = v8_c1e4;  /* 0x100dbc1e8 */
    /* 0x100dbc1f4: movi d5, #0000000000000000 */
    goto *(dispatch_101df3878[v8_c1e4]);  /* table 101df3878, 64 entries; first: 0x100dbc15c, 0x100dbc200, 0x100dbc248, 0x100dbc2e4, 0x100dbc248, 0x100dbc188 ... */  /* 0x100dbc1fc */
    /* 0x100dbc200: fcmp s2, s3 */
    uint64_t v8_c204 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) > (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc204 */
    uint64_t v12_c210 = (x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) ands (x0 ^ (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)));  /* 0x100dbc210 */
    uint64_t v10_c214 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 0 : v8_c204);  /* 0x100dbc214 */
    *(uint8_t *)(t_85d8 + 0xc9) = v10_c214;  /* 0x100dbc21c */
    uint64_t v9_c22c = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) == (x0 ^ (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) ? 1 : 0);  /* 0x100dbc22c */
    *(uint64_t *)(frame + 0x1034) = v9_c22c;  /* 0x100dbc230 */
    goto *(dispatch_101df3888[v9_c22c]);  /* table 101df3888, 64 entries; first: 0x100dbc248, 0x100dbc2e4, 0x100dbc248, 0x100dbc188, 0x100dbc2f8, 0x100dbc328 ... */  /* 0x100dbc244 */
    *(uint8_t *)(t_85d8 + 0xc8) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc248 */
    uint64_t v11_c258 = ((*(uint8_t *)(t_85d8 + 0xc8)) != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0) | (*(uint8_t *)(t_85d8 + 0xcb));  /* 0x100dbc258 */
    *(uint8_t *)(t_85d8 + 0xcb) = v11_c258;  /* 0x100dbc260 */
    /* 0x100dbc264: fmov s4, w12 */
    /* 0x100dbc268: cnt v4.8b, v4.8b */
    /* 0x100dbc26c: uaddlv h4, v4.8b */
    /* 0x100dbc270: fmov w11, s4 */
    *(uint64_t *)(frame + 0xfc4) = (v11_c258 > (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc27c */
    if ((v11_c258 > (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ) goto L_100dbc3b0;  /* 0x100dbc28c */
    goto L_100dbc290;  /* 0x100dbc28c */
    *(uint8_t *)(t_85d8 + 0xca) = 0;  /* 0x100dbc290 */
    uint64_t v11_c294 = (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ^ (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4));  /* 0x100dbc294 */
    *(uint64_t *)(frame + 0xfa4) = v11_c294 | v10_c214;  /* 0x100dbc29c */
    goto *(dispatch_101df38d8[v11_c294 | v10_c214]);  /* table 101df38d8, 64 entries; first: 0x100dbc3d8, 0x100dbc2b0, 0x100dbc2c8, 0x100dbc40c, 0x100dbc2c8, 0x100dbc40c ... */  /* 0x100dbc2ac */
    *(uint64_t *)(frame + 0xf84) = v10_c214;  /* 0x100dbc2b0 */
    /* 0x100dbc2bc: movi d2, #0000000000000000 */
    goto *(dispatch_101df38f8[v10_c214]);  /* table 101df38f8, 64 entries; first: 0x100dbc2c8, 0x100dbc40c, 0x100dbc2dc, 0x100dbc424, 0x100dbeadc, 0x100dbc5e0 ... */  /* 0x100dbc2c4 */
    *(uint64_t *)(frame + 0xf64) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc2c8 */
    goto *(dispatch_101df3908[*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)]);  /* table 101df3908, 64 entries; first: 0x100dbc2dc, 0x100dbc424, 0x100dbeadc, 0x100dbc5e0, 0x100dbeadc, 0x100dbc604 ... */  /* 0x100dbc2d8 */
    /* 0x100dbc2dc: movi d3, #0000000000000000 */
    goto L_100dbc428;  /* 0x100dbc2e0 */
L_100dbc2e4:;
    *(uint64_t *)(frame + 0x1004) = v10_c214;  /* 0x100dbc2e4 */
    goto *(dispatch_101df38a8[v10_c214]);  /* table 101df38a8, 64 entries; first: 0x100dbc2f8, 0x100dbc328, 0x100dbc248, 0x100dbc358, 0x100dbc290, 0x100dbc3b0 ... */  /* 0x100dbc2f4 */
    /* 0x100dbc300: movi d6, #0000000000000000 */
    /* 0x100dbc304: fsub s4, s4, s6 */
    /* 0x100dbc308: fcmp s5, s4 */
    /* 0x100dbc30c: ccmp w12, #0, #0, gt */
    *(uint64_t *)(frame + 0xfe4) = (v11_c258 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc314 */
    if ((v11_c258 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ) goto L_100dbc358;  /* 0x100dbc324 */
    goto L_100dbc248;  /* 0x100dbc324 */
    /* 0x100dbc334: fsub s4, s4, s6 */
    /* 0x100dbc338: fcmp s5, s4 */
    /* 0x100dbc33c: ccmp wzr, #0, #0, gt */
    *(uint64_t *)(frame + 0xfe4) = (v11_c258 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc344 */
    if ((v11_c258 == (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ) goto L_100dbc358;  /* 0x100dbc354 */
    goto L_100dbc248;  /* 0x100dbc354 */
    uint64_t v9_c364 = ((x0 | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) != (x0 ^ (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))) ? 1 : 0);  /* 0x100dbc364 */
    *(uint8_t *)(t_85d8 + 0xc8) = v9_c364;  /* 0x100dbc368 */
    uint64_t v12_c37c = ((dispatch_table_101df38d8[v11_c294 | v10_c214]) != v9_c364 ? 1 : 0) | (*(uint8_t *)(t_85d8 + 0xcb)) & (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4));  /* 0x100dbc37c */
    *(uint8_t *)(t_85d8 + 0xcb) = ((dispatch_table_101df38d8[v11_c294 | v10_c214]) != v9_c364 ? 1 : 0) | (*(uint8_t *)(t_85d8 + 0xcb));  /* 0x100dbc380 */
    /* 0x100dbc384: fmov s4, w12 */
    /* 0x100dbc388: cnt v4.8b, v4.8b */
    /* 0x100dbc38c: uaddlv h4, v4.8b */
    /* 0x100dbc390: fmov w11, s4 */
    uint64_t v11_c398 = (((dispatch_table_101df38d8[v11_c294 | v10_c214]) != v9_c364 ? 1 : 0) | (*(uint8_t *)(t_85d8 + 0xcb)) > (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc398 */
    *(uint64_t *)(frame + 0xfc4) = v11_c398;  /* 0x100dbc39c */
    goto *(dispatch_101df38c8[v11_c398]);  /* table 101df38c8, 64 entries; first: 0x100dbc290, 0x100dbc3b0, 0x100dbc3d8, 0x100dbc2b0, 0x100dbc2c8, 0x100dbc40c ... */  /* 0x100dbc3ac */
    *(uint8_t *)(t_85d8 + 0xc8) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc3b4 */
    *(uint8_t *)(t_85d8 + 0xca) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc3b8 */
    uint64_t v11_c3bc = (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ^ (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4));  /* 0x100dbc3bc */
    *(uint64_t *)(frame + 0xfa4) = v11_c3bc | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4));  /* 0x100dbc3c4 */
    goto *(dispatch_101df38d8[v11_c3bc | (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4))]);  /* table 101df38d8, 64 entries; first: 0x100dbc3d8, 0x100dbc2b0, 0x100dbc2c8, 0x100dbc40c, 0x100dbc2c8, 0x100dbc40c ... */  /* 0x100dbc3d4 */
    /* 0x100dbc3dc: fsub s3, s3, s4 */
    /* 0x100dbc3e0: fcmp s2, s3 */
    uint64_t v10_c3e4 = (((dispatch_table_101df38d8[v11_c294 | v10_c214]) != v9_c364 ? 1 : 0) | (*(uint8_t *)(t_85d8 + 0xcb)) > (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 1 : 0);  /* 0x100dbc3e4 */
    *(uint8_t *)(dispatch_table_101df3908[*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)]) = (x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 0 : v10_c3e4);  /* 0x100dbc3f0 */
    *(uint64_t *)(frame + 0xf94) = (x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 0 : v10_c3e4);  /* 0x100dbc3f4 */
    /* 0x100dbc400: movi d2, #0000000000000000 */
    goto *(dispatch_101df38e8[(x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)) ? 0 : v10_c3e4)]);  /* table 101df38e8, 64 entries; first: 0x100dbc2c8, 0x100dbc40c, 0x100dbc2c8, 0x100dbc40c, 0x100dbc2dc, 0x100dbc424 ... */  /* 0x100dbc408 */
    *(uint64_t *)(frame + 0xf64) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc410 */
    goto *(dispatch_101df3908[*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4)]);  /* table 101df3908, 64 entries; first: 0x100dbc2dc, 0x100dbc424, 0x100dbeadc, 0x100dbc5e0, 0x100dbeadc, 0x100dbc604 ... */  /* 0x100dbc420 */
L_100dbc428:;
    *(uint64_t *)(t_85d8 + 0xc0) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc428 */
    *(uint64_t *)(t_85d8 + 0xc8) = *(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xcc4);  /* 0x100dbc428 */
    /* 0x100dbc430: fadd s2, s2, s4 */
    /* 0x100dbc434: fadd s0, s0, s3 */
    *(uint64_t *)(t_85d8 + 0x78) = *(uint32_t *)(t_85d8 + 0x78);  /* 0x100dbc438 */
    *(uint64_t *)(t_85d8 + 0x80) = *(uint32_t *)(t_85d8 + 0x78);  /* 0x100dbc438 */
L_100dbc440:;
    uint64_t v8_c450 = ((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + (*(uint32_t *)(t_85d8 + 0x38));  /* 0x100dbc450 */
    uint64_t v8_c45c = ((v27_b234 csinc 0) != (*(uint32_t *)(t_85d8 + 0x38)) ? (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 : v8_c450);  /* 0x100dbc45c */
    *(uint64_t *)(v27_b234) = *(uint32_t *)(v8_c45c);  /* 0x100dbc464 */
    /* 0x100dbc470: fadd s7, s4, s3 */
    /* 0x100dbc478: fadd s3, s5, s3 */
    *(uint64_t *)(v25_bac0) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbc47c */
    *(uint64_t *)(v25_bac0 + 0x8) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbc47c */
    *(uint64_t *)(v25_bac0 + 0x8) = *(uint32_t *)(t_85d8 + 0x68);  /* 0x100dbc484 */
    *(uint64_t *)(frame + 0x200) = t_85d8;  /* 0x100dbc4ac */
    uint64_t v8_c4b0 = ((x0 & (*(uint32_t *)(t_85d8 + 0x70))) == (*(uint32_t *)(t_85d8 + 0x64)) ? t_85d8 : (x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + (*(uint32_t *)(t_85d8 + 0x70)));  /* 0x100dbc4b0 */
    /* 0x100dbc4b4: fneg s18, s17 */
    /* 0x100dbc4c4: dup v1.2d, v1.d[0] */
    /* 0x100dbc4cc: fadd v1.4s, v1.4s, v16.4s */
    /* 0x100dbc4dc: fcmge v4.4s, v6.4s, v7.4s */
    /* 0x100dbc4e0: xtn v4.4h, v4.4s */
    /* 0x100dbc4e4: fcmgt v5.4s, v7.4s, v6.4s */
    /* 0x100dbc4e8: xtn v5.4h, v5.4s */
    /* 0x100dbc4f0: sshll v4.4s, v4.4h, #0 */
    /* 0x100dbc4f4: bsl v4.16b, v6.16b, v7.16b */
    /* 0x100dbc4f8: movi v5.4s, #0x3f, lsl #24 */
    /* 0x100dbc4fc: movi v6.4s, #0x3f, lsl #24 */
    /* 0x100dbc508: fsub v0.4s, v1.4s, v6.4s */
    /* 0x100dbc50c: fadd v2.4s, v1.4s, v5.4s */
    *(uint64_t *)(t_85d8 + 0x210) = *(uint32_t *)(t_85d8 + 0x64);  /* 0x100dbc514 */
    *(uint64_t *)(t_85d8 + 0x218) = *(uint32_t *)(t_85d8 + 0x64);  /* 0x100dbc514 */
    /* 0x100dbc51c: ld1 {v17.s}[1], [x8] */
    *(uint64_t *)(v25_bac0 + 0xc) = *(uint32_t *)(t_85d8 + 0x64);  /* 0x100dbc520 */
    /* 0x100dbc52c: fmla v2.4s, v5.4s, v17.4s */
    /* 0x100dbc530: fcmge v0.4s, v2.4s, #0.0 */
    /* 0x100dbc538: fcvtzs v1.4s, v2.4s */
    /* 0x100dbc53c: scvtf v3.4s, v1.4s */
    /* 0x100dbc540: fcmeq v2.4s, v2.4s, v3.4s */
    /* 0x100dbc558: scvtf v0.4s, v0.4s */
    *(uint64_t *)(t_85d8 + 0x230) = *(uint32_t *)(t_85d8 + 0x64);  /* 0x100dbc55c */
    uint64_t t_c568 = sub_100ceeda8(t_85d8 + (*(uint32_t *)(t_85d8 + 0x64)), v27_b234, v2_bb78, v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc568 */
    /* 0x100dbc578: ld1 {v0.s}[1], [x8] */
    /* 0x100dbc57c: movi v2.2s, #0x40, lsl #24 */
    /* 0x100dbc580: fmla v1.2s, v2.2s, v0.2s */
    /* 0x100dbc58c: fsub v0.2s, v0.2s, v2.2s */
    /* 0x100dbc590: fsub v0.2s, v1.2s, v0.2s */
    /* 0x100dbc594: fcmle v1.2s, v0.2s, #0.0 */
    *(uint64_t *)(t_85d8 + 0xa0) = *(uint32_t *)(t_85d8 + 0x220);  /* 0x100dbc59c */
    uint64_t t_c5a4 = sub_100dd0d5c(t_85d8, v27_b234, v2_bb78, v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc5a4 */
    *(uint64_t *)(t_85d8 + 0x98) = *(uint32_t *)(t_85d8 + 0x220);  /* 0x100dbc5a8 */
    *(uint64_t *)(t_85d8 + 0xa0) = *(uint32_t *)(t_85d8 + 0x220);  /* 0x100dbc5a8 */
    /* 0x100dbc5ac: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dbc5b0: fneg v0.2s, v0.2s */
    *(uint64_t *)(t_85d8 + 0xa8) = *(uint32_t *)(t_85d8 + 0x220);  /* 0x100dbc5b4 */
    *(uint64_t *)(t_85d8 + 0x80) = 0;  /* 0x100dbc5b8 */
    *(uint64_t *)(frame + 0xf34) = ((*(uint32_t *)(*(uint64_t *)(t_85d8 + 0x2c8))) == (*(uint32_t *)(t_85d8 + 0x220)) ? 1 : 0);  /* 0x100dbc5cc */
    if (((*(uint32_t *)(*(uint64_t *)(t_85d8 + 0x2c8))) == (*(uint32_t *)(t_85d8 + 0x220)) ) goto L_100dbc5e0;  /* 0x100dbc5dc */
    goto L_100dbeadc;  /* 0x100dbc5dc */
    uint64_t v8_c5ec = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(t_85d8 + 0x2c8)) + 0x8)) + 0x28)) == (*(uint32_t *)(t_85d8 + 0x220)) ? 1 : 0);  /* 0x100dbc5ec */
    *(uint64_t *)(frame + 0xf24) = v8_c5ec;  /* 0x100dbc5f0 */
    goto *(dispatch_101df3928[v8_c5ec]);  /* table 101df3928, 64 entries; first: 0x100dbeadc, 0x100dbc604, 0x100dbc63c, 0x100dbc790, 0x100dbc6e0, 0x100dbc664 ... */  /* 0x100dbc600 */
    uint64_t t_c610 = sub_100c4edd8(*(uint64_t *)(t_85d8 + 0x2c8), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1140)) + 0x8)) + 0x28), v2_bb78, v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc610 */
    uint64_t t_c620 = sub_100dbeb60(v27_b234, v27_b234, *(uint32_t *)(t_85d8 + 0x220), v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc620 */
    *(uint64_t *)(frame + 0xf14) = v27_b234 csinc 0;  /* 0x100dbc628 */
    goto *(dispatch_101df3938[v27_b234 csinc 0]);  /* table 101df3938, 64 entries; first: 0x100dbc63c, 0x100dbc790, 0x100dbc6e0, 0x100dbc664, 0x100dbc694, 0x100dbc6e0 ... */  /* 0x100dbc638 */
    uint64_t v9_c644 = *(int32_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0x1b0);  /* 0x100dbc644 */
    *(uint64_t *)(frame + 0xf04) = (v9_c644 > (*(uint32_t *)(t_85d8 + 0x220)) ? 1 : 0);  /* 0x100dbc650 */
    if ((v9_c644 > (*(uint32_t *)(t_85d8 + 0x220)) ) goto L_100dbc664;  /* 0x100dbc660 */
    goto L_100dbc6e0;  /* 0x100dbc660 */
    uint64_t v10_c66c = *(uint64_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0x1b8);  /* 0x100dbc66c */
    *(uint64_t *)(frame + 0xef4) = ((*(uint64_t *)((v10_c66c + v9_c644) + -0x10)) == (*(uint32_t *)(t_85d8 + 0x220)) ? 1 : 0);  /* 0x100dbc680 */
    if (((*(uint64_t *)((v10_c66c + v9_c644) + -0x10)) == (*(uint32_t *)(t_85d8 + 0x220)) ) goto L_100dbc6e0;  /* 0x100dbc690 */
    goto L_100dbc694;  /* 0x100dbc690 */
    /* 0x100dbc6a0: fadd s4, s0, s1 */
    /* 0x100dbc6a4: fadd s3, s2, s3 */
    /* 0x100dbc6b0: fadd s6, s5, s6 */
    /* 0x100dbc6b4: fcmp s6, s2 */
    /* 0x100dbc6bc: fcmp s1, s4 */
    /* 0x100dbc6c0: fccmp s5, s3, #0, mi */
    uint64_t v9_c6c8 = ((*(uint64_t *)((v10_c66c + v9_c644) + -0x10)) < 0 ? 1 : 0) & ((*(uint64_t *)((v10_c66c + v9_c644) + -0x10)) > (*(uint32_t *)(t_85d8 + 0x220)) ? 1 : 0);  /* 0x100dbc6c8 */
    *(uint64_t *)(frame + 0xee4) = v9_c6c8;  /* 0x100dbc6cc */
    goto *(dispatch_101df3968[v9_c6c8]);  /* table 101df3968, 64 entries; first: 0x100dbc6e0, 0x100dbe828, 0x100dbc704, 0x100dbe85c, 0x100dbc744, 0x100dbc790 ... */  /* 0x100dbc6dc */
    *(uint64_t *)(frame + 0xec4) = ((*(int32_t *)(*(uint64_t *)(t_85d8 + 0x2c8))) < (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbc6f0 */
    if (((*(int32_t *)(*(uint64_t *)(t_85d8 + 0x2c8))) < (*(uint32_t *)(t_85d8 + 0x34)) ) goto L_100dbe85c;  /* 0x100dbc700 */
    goto L_100dbc704;  /* 0x100dbc700 */
    uint64_t v11_c70c = *(uint64_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0x2c8);  /* 0x100dbc70c */
    /* 0x100dbc71c: smaddl x9, w9, w13, x10 */
    /* 0x100dbc728: ccmp w12, #0, #4, eq */
    *(uint64_t *)(frame + 0xeb4) = (*(uint32_t *)(t_85d8 + 0x220)) csinc 0;  /* 0x100dbc730 */
    goto *(dispatch_101df3988[(*(uint32_t *)(t_85d8 + 0x220)) csinc 0]);  /* table 101df3988, 64 entries; first: 0x100dbc744, 0x100dbc790, 0x100dbc7b0, 0x100dbc76c, 0x100dbc7d0, 0x100dbc830 ... */  /* 0x100dbc740 */
    *(uint64_t *)(t_85d8 + 0x2c8) = v11_c70c;  /* 0x100dbc744 */
    *(uint64_t *)(frame + 0xe94) = ((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbc758 */
    uint64_t v9_c760 = dispatch_table_101df3998[((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0)];  /* 0x100dbc760 */
    goto *(v9_c760);  /* unresolved indirect jump */  /* 0x100dbc768 */
    *(uint64_t *)(frame + 0x208) = *(uint32_t *)(t_85d8 + 0x34);  /* 0x100dbc76c */
    *(uint64_t *)(frame + 0xe74) = v9_aad4;  /* 0x100dbc778 */
    goto *(dispatch_101df39a8[v9_aad4]);  /* table 101df39a8, 64 entries; first: 0x100dbc7d0, 0x100dbc830, 0x100dbc7f0, 0x100dbc830, 0x100dbc82c, 0x100dbc85c ... */  /* 0x100dbc78c */
    *(uint64_t *)(frame + 0xe94) = ((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbc79c */
    uint64_t v9_c7a4 = dispatch_table_101df3998[((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0)];  /* 0x100dbc7a4 */
    goto *(v9_c7a4);  /* unresolved indirect jump */  /* 0x100dbc7ac */
    *(uint64_t *)(frame + 0x208) = *(uint32_t *)(t_85d8 + 0x34);  /* 0x100dbc7b0 */
    *(uint64_t *)(frame + 0xe74) = v9_aad4;  /* 0x100dbc7b8 */
    goto *(dispatch_101df39a8[v9_aad4]);  /* table 101df39a8, 64 entries; first: 0x100dbc7d0, 0x100dbc830, 0x100dbc7f0, 0x100dbc830, 0x100dbc82c, 0x100dbc85c ... */  /* 0x100dbc7cc */
    *(uint64_t *)(frame + 0xe64) = ((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbc7dc */
    uint64_t v9_c7e4 = dispatch_table_101df39b8[((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0)];  /* 0x100dbc7e4 */
    goto *(v9_c7e4);  /* unresolved indirect jump */  /* 0x100dbc7ec */
    uint64_t v21_c7fc = ((*(uint64_t *)(t_85d8 + 0x3d0)) == (*(uint64_t *)((*(uint64_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x2190)) + 0x3d0)) ? 1 : 0);  /* 0x100dbc7fc */
    *(uint64_t *)(frame + 0xe44) = ((*(uint16_t *)(t_85d8 + 0xda)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbc818 */
    if (((*(uint16_t *)(t_85d8 + 0xda)) == (*(uint32_t *)(t_85d8 + 0x34)) ) goto L_100dbc85c;  /* 0x100dbc828 */
    goto L_100dbc82c;  /* 0x100dbc828 */
    uint64_t t_c82c = sub_1018678e0(t_c620, v27_b234, *(uint32_t *)(t_85d8 + 0x220), v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc82c */
    *(uint64_t *)(frame + 0xe44) = ((*(uint16_t *)(t_85d8 + 0xda)) == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbc848 */
    if (((*(uint16_t *)(t_85d8 + 0xda)) == (*(uint32_t *)(t_85d8 + 0x34)) ) goto L_100dbc85c;  /* 0x100dbc858 */
    goto L_100dbc82c;  /* 0x100dbc858 */
    *(uint8_t *)(t_85d8 + 0xd1) = 0;  /* 0x100dbc85c */
    *(uint64_t *)(t_85d8 + 0x170) = *(uint32_t *)(t_85d8 + 0x34);  /* 0x100dbc864 */
    *(uint64_t *)(frame + 0x250) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbc86c */
    *(uint64_t *)(frame + 0xe34) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dbc874 */
    goto *(dispatch_101df39d8[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df39d8, 64 entries; first: 0x100dbc888, 0x100dbca74, 0x100dbca90, 0x100dbd080, 0x100dbc8ac, 0x100dbca98 ... */  /* 0x100dbc884 */
    uint64_t v8_c894 = ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x60)) == (*(uint32_t *)(t_85d8 + 0x14)) ^ (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbc894 */
    *(uint64_t *)(frame + 0xdf4) = v8_c894;  /* 0x100dbc898 */
    goto *(dispatch_101df39f8[v8_c894]);  /* table 101df39f8, 64 entries; first: 0x100dbc8ac, 0x100dbca98, 0x100dbcb04, 0x100dbcb44, 0x100dbc8c8, 0x100dbcba8 ... */  /* 0x100dbc8a8 */
    uint64_t v8_c8b0 = ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x60)) == (*(uint32_t *)(t_85d8 + 0x14)) ^ (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbc8b0 */
    *(uint64_t *)(frame + 0xda4) = v8_c8b0;  /* 0x100dbc8b4 */
    goto *(dispatch_101df3a18[v8_c8b0]);  /* table 101df3a18, 64 entries; first: 0x100dbc8c8, 0x100dbcba8, 0x100dbc8e4, 0x100dbcc1c, 0x100dbc9e0, 0x100dbc9b4 ... */  /* 0x100dbc8c4 */
    *(uint64_t *)(frame + 0xd84) = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbc8d0 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x60)) ) goto L_100dbcc1c;  /* 0x100dbc8e0 */
    goto L_100dbc8e4;  /* 0x100dbc8e0 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_85d8 + 0x14);  /* 0x100dbc8e4 */
    /* 0x100dbc8f0: fadd s2, s0, s2 */
    /* 0x100dbc8f8: fadd s4, s1, s4 */
    /* 0x100dbc8fc: fadd s3, s2, s3 */
    /* 0x100dbc904: fadd s5, s1, s5 */
    /* 0x100dbc908: fadd s6, s0, s6 */
    /* 0x100dbc90c: fcmp s2, s0 */
    /* 0x100dbc910: fcsel s0, s2, s0, ge */
    *(uint64_t *)(v25_bac0) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbc918 */
    *(uint64_t *)(v25_bac0 + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbc918 */
    /* 0x100dbc91c: fcmp s4, s5 */
    /* 0x100dbc920: fcsel s0, s4, s5, mi */
    /* 0x100dbc924: fcmp s3, s6 */
    /* 0x100dbc928: fcsel s1, s3, s6, mi */
    *(uint64_t *)(v25_bac0 + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbc930 */
    *(uint64_t *)(v25_bac0 + 0xc) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbc934 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xe30);  /* 0x100dbc94c */
    /* 0x100dbc958: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbc95c */
    uint64_t t_c960 = sub_100d83288((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v27_b234, *(uint32_t *)(t_85d8 + 0x220), v3_bb7c, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc960 */
    /* 0x100dbc970: movi d0, #0000000000000000 */
    /* 0x100dbc978: fcsel s0, s0, s1, eq */
    uint64_t t_c98c = sub_100c54004(v21_c7fc, v25_bac0, v25_bac0, t_c960, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbc98c */
    /* 0x100dbc994: fcmp s9, #0.0 */
    uint64_t v8_c998 = ((*(uint32_t *)(t_85d8 + 0x14)) ands (*(uint32_t *)(t_85d8 + 0x60)) > (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbc998 */
    *(uint64_t *)(frame + 0xd74) = v8_c998;  /* 0x100dbc99c */
    *(uint64_t *)(frame + 0x1f8) = x0;  /* 0x100dbc9a8 */
    goto *(dispatch_101df3a38[v8_c998]);  /* table 101df3a38, 64 entries; first: 0x100dbc9e0, 0x100dbc9b4, 0x100dbc9e0, 0x100dbe860, 0x100dbcc38, 0x100dbc9fc ... */  /* 0x100dbc9b0 */
    /* 0x100dbc9c0: fadd s1, s1, s2 */
    /* 0x100dbc9c4: fcmp s0, s1 */
    *(uint64_t *)(frame + 0xd64) = ((*(uint32_t *)(t_85d8 + 0x14)) ands (*(uint32_t *)(t_85d8 + 0x60)) < 0 ? 1 : 0);  /* 0x100dbc9cc */
    if (((*(uint32_t *)(t_85d8 + 0x14)) ands (*(uint32_t *)(t_85d8 + 0x60)) < 0 ) goto L_100dbe860;  /* 0x100dbc9dc */
    goto L_100dbc9e0;  /* 0x100dbc9dc */
    *(uint64_t *)(frame + 0xd34) = *(uint8_t *)(t_85d8 + 0xc8);  /* 0x100dbc9e4 */
    goto *(dispatch_101df3a58[*(uint8_t *)(t_85d8 + 0xc8)]);  /* table 101df3a58, 64 entries; first: 0x100dbcc38, 0x100dbc9fc, 0x100dbcc54, 0x100dbca20, 0x100dbcfbc, 0x100dbcca0 ... */  /* 0x100dbc9f8 */
    uint64_t t_ca00 = sub_100d1384c(*(uint32_t *)(t_85d8 + 0x34), v25_bac0, v25_bac0, t_c960, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbca00 */
    *(uint64_t *)(frame + 0xd14) = *(uint8_t *)(t_85d8 + 0xc9);  /* 0x100dbca08 */
    goto *(dispatch_101df3a68[*(uint8_t *)(t_85d8 + 0xc9)]);  /* table 101df3a68, 64 entries; first: 0x100dbcc54, 0x100dbca20, 0x100dbcfbc, 0x100dbcca0, 0x100dbcd44, 0x100dbccfc ... */  /* 0x100dbca1c */
    uint64_t t_ca24 = sub_100d1384c(*(uint32_t *)(t_85d8 + 0x34), v25_bac0, v25_bac0, t_c960, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbca24 */
    uint64_t v8_ca50 = (v8_ab24 == (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0) | (v25_bac0 ^ (*(uint32_t *)(t_85d8 + 0x34))) | ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x34)) != (*(uint32_t *)(t_85d8 + 0x34)) ? 1 : 0);  /* 0x100dbca50 */
    *(uint64_t *)(frame + 0xcf4) = (v8_ca50 ^ (*(uint32_t *)(t_85d8 + 0x34))) & (*(uint32_t *)(t_85d8 + 0x34));  /* 0x100dbca5c */
    goto *(dispatch_101df3a78[(v8_ca50 ^ (*(uint32_t *)(t_85d8 + 0x34))) & (*(uint32_t *)(t_85d8 + 0x34))]);  /* table 101df3a78, 64 entries; first: 0x100dbcfbc, 0x100dbcca0, 0x100dbcd44, 0x100dbccfc, 0x100dbcdc8, 0x100dbcdd0 ... */  /* 0x100dbca70 */
    *(uint64_t *)(v27_b234 + 0xc98) = *(uint32_t *)(v27_b234 + 0xc98);  /* 0x100dbca78 */
    *(uint64_t *)(frame + 0xe24) = v21_c7fc;  /* 0x100dbca7c */
    goto *(dispatch_101df39e8[v21_c7fc]);  /* table 101df39e8, 64 entries; first: 0x100dbca90, 0x100dbd080, 0x100dbc8ac, 0x100dbca98, 0x100dbcb04, 0x100dbcb44 ... */  /* 0x100dbca8c */
    goto L_100dbd094;  /* 0x100dbca94 */
L_100dbca98:;
    uint64_t v8_cab8 = ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(v27_b234 + 0xc98)) == (*(uint32_t *)(v27_b234 + 0xc98)) ? (*(uint32_t *)(v27_b234 + 0xc98)) cinc (*(uint32_t *)(v27_b234 + 0xc98)) : *(uint32_t *)(v27_b234 + 0xc98));  /* 0x100dbcab8 */
    *(uint64_t *)(v4_8144 - 0x10) = *(uint32_t *)((v27_b234 + v8_cab8) + 0xd60);  /* 0x100dbcac8 */
    /* 0x100dbcad4: fmul s0, s0, s1 */
    *(uint64_t *)((v4_8144 - 0x10) + 0xc) = *(uint32_t *)((v4_8144 - 0x10) + 0xc);  /* 0x100dbcad8 */
    uint64_t t_cadc = sub_100d83288(v4_8144 - 0x10, v25_bac0, v25_bac0, t_c960, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcadc */
    *(uint64_t *)(frame + 0xdd4) = ((*(uint32_t *)(v27_b234 + 0x1e90)) == (*(uint32_t *)((v4_8144 - 0x10) + 0xc)) ? 1 : 0);  /* 0x100dbcaf0 */
    if (((*(uint32_t *)(v27_b234 + 0x1e90)) == (*(uint32_t *)((v4_8144 - 0x10) + 0xc)) ) goto L_100dbcb44;  /* 0x100dbcb00 */
    goto L_100dbcb04;  /* 0x100dbcb00 */
    /* 0x100dbcb14: fmov s1, #1.00000000 */
    /* 0x100dbcb18: fcmp s0, s1 */
    /* 0x100dbcb1c: fcsel s1, s1, s0, gt */
    /* 0x100dbcb20: fcmp s0, #0.0 */
    /* 0x100dbcb24: movi d0, #0000000000000000 */
    /* 0x100dbcb28: fcsel s0, s0, s1, mi */
    /* 0x100dbcb30: fmov s1, w9 */
    /* 0x100dbcb34: fmov s2, #0.50000000 */
    /* 0x100dbcb38: fmadd s0, s0, s1, s2 */
    /* 0x100dbcb3c: fcvtzs w9, s0 */
    uint64_t v3_cb40 = (t_cadc | (*(uint32_t *)(v27_b234 + 0x1ef8))) & (t_cadc ^ (*(uint32_t *)(v27_b234 + 0x1ef8))) | (*(uint32_t *)(v27_b234 + 0x1ef8));  /* 0x100dbcb40 */
    /* 0x100dbcb50: movi d1, #0000000000000000 */
    /* 0x100dbcb58: fadd s1, s2, s1 */
    /* 0x100dbcb5c: fadd s0, s0, s3 */
    *(uint64_t *)(v25_bac0) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100dbcb60 */
    *(uint64_t *)(v25_bac0 + 0x8) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100dbcb60 */
    /* 0x100dbcb6c: fadd v0.2s, v2.2s, v0.2s */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbcb70 */
    uint64_t t_cb88 = sub_100c54004(*(uint64_t *)(t_85d8 + 0x2c8), v25_bac0, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10, v3_cb40, ((*(uint32_t *)(v27_b234 + 0x1e90)) == (*(uint32_t *)((v4_8144 - 0x10) + 0xc)) ? *(uint32_t *)(t_85d8 + 0x30) : 0), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcb88 */
    uint64_t v8_cb90 = ((*(uint32_t *)(t_85d8 + 0x14)) ^ (*(uint32_t *)(t_85d8 + 0x30)) ands (*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbcb90 */
    *(uint64_t *)(frame + 0xda4) = v8_cb90;  /* 0x100dbcb94 */
    goto *(dispatch_101df3a18[v8_cb90]);  /* table 101df3a18, 64 entries; first: 0x100dbc8c8, 0x100dbcba8, 0x100dbc8e4, 0x100dbcc1c, 0x100dbc9e0, 0x100dbc9b4 ... */  /* 0x100dbcba4 */
    uint64_t v9_cbc0 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (v21_c7fc != (*(uint32_t *)(t_85d8 + 0x60)) ? *(uint32_t *)(t_85d8 + 0x60) : *(uint32_t *)(t_85d8 + 0x60));  /* 0x100dbcbc0 */
    *(uint64_t *)(v4_8144) = *(uint32_t *)(v9_cbc0 + 0xd60);  /* 0x100dbcbcc */
    /* 0x100dbcbd8: fmul s0, s0, s1 */
    *(uint64_t *)(v4_8144 + 0xc) = *(uint32_t *)(v4_8144 + 0xc);  /* 0x100dbcbdc */
    uint64_t t_cbe0 = sub_100d83288(v4_8144, v25_bac0, (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10, v3_cb40, ((*(uint32_t *)(v27_b234 + 0x1e90)) == (*(uint32_t *)((v4_8144 - 0x10) + 0xc)) ? *(uint32_t *)(t_85d8 + 0x30) : 0), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcbe0 */
    uint64_t t_cbfc = sub_100c54004(*(uint64_t *)(t_85d8 + 0x2c8), (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v25_bac0, t_cbe0, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcbfc */
    *(uint64_t *)(frame + 0xd84) = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbcc08 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(t_85d8 + 0x60)) ) goto L_100dbcc1c;  /* 0x100dbcc18 */
    goto L_100dbc8e4;  /* 0x100dbcc18 */
    *(uint64_t *)(frame + 0x1f8) = x0;  /* 0x100dbcc1c */
    *(uint64_t *)(frame + 0xd34) = *(uint8_t *)(t_85d8 + 0xc8);  /* 0x100dbcc24 */
    goto *(dispatch_101df3a58[*(uint8_t *)(t_85d8 + 0xc8)]);  /* table 101df3a58, 64 entries; first: 0x100dbcc38, 0x100dbc9fc, 0x100dbcc54, 0x100dbca20, 0x100dbcfbc, 0x100dbcca0 ... */  /* 0x100dbcc34 */
    *(uint64_t *)(frame + 0xd14) = *(uint8_t *)(t_85d8 + 0xc9);  /* 0x100dbcc3c */
    goto *(dispatch_101df3a68[*(uint8_t *)(t_85d8 + 0xc9)]);  /* table 101df3a68, 64 entries; first: 0x100dbcc54, 0x100dbca20, 0x100dbcfbc, 0x100dbcca0, 0x100dbcd44, 0x100dbccfc ... */  /* 0x100dbcc50 */
    uint64_t v8_cc7c = (v8_ab24 == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0) | (v25_bac0 ^ (*(uint32_t *)(t_85d8 + 0x60))) | ((*(uint32_t *)(t_85d8 + 0x14)) | (*(uint32_t *)(t_85d8 + 0x60)) != (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbcc7c */
    *(uint64_t *)(frame + 0xcf4) = (v8_cc7c ^ (*(uint32_t *)(t_85d8 + 0x60))) & (*(uint32_t *)(t_85d8 + 0x60));  /* 0x100dbcc88 */
    goto *(dispatch_101df3a78[(v8_cc7c ^ (*(uint32_t *)(t_85d8 + 0x60))) & (*(uint32_t *)(t_85d8 + 0x60))]);  /* table 101df3a78, 64 entries; first: 0x100dbcfbc, 0x100dbcca0, 0x100dbcd44, 0x100dbccfc, 0x100dbcdc8, 0x100dbcdd0 ... */  /* 0x100dbcc9c */
    /* 0x100dbcca4: fcvtzs s0, s10 */
    /* 0x100dbcca8: scvtf s0, s0 */
    *(uint64_t *)(frame + 0x240) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbccac */
    /* 0x100dbccb0: fmov s0, #0.50000000 */
    /* 0x100dbccb4: fmadd s0, s11, s0, s0 */
    /* 0x100dbccb8: fcvtzs s0, s0 */
    /* 0x100dbccbc: scvtf s1, s0 */
    *(uint64_t *)(frame + 0x23c) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbccc4 */
    /* 0x100dbccc8: fadd s0, s0, s1 */
    *(uint64_t *)(frame + 0x214) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbcccc */
    uint64_t v20_ccd8 = *(uint32_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + xzr);  /* 0x100dbccd8 */
    *(uint64_t *)(frame + 0xcd4) = ((v20_ccd8 >> (*(uint32_t *)(t_85d8 + 0x60))) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbcce8 */
    if (((v20_ccd8 >> (*(uint32_t *)(t_85d8 + 0x60))) == (*(uint32_t *)(t_85d8 + 0x60)) ) goto L_100dbccfc;  /* 0x100dbccf8 */
    goto L_100dbcd44;  /* 0x100dbccf8 */
    *(uint64_t *)(frame + 0xbd4) = ((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) == v8_ab24 ? 1 : 0);  /* 0x100dbcd08 */
    if (((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) == v8_ab24 ) goto L_100dbcfbc;  /* 0x100dbcd18 */
    goto L_100dbcd1c;  /* 0x100dbcd18 */
    uint64_t v20_cd20 = *(uint32_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)));  /* 0x100dbcd20 */
    *(uint64_t *)(frame + 0xcd4) = ((v20_cd20 >> (*(uint32_t *)(t_85d8 + 0x60))) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbcd30 */
    if (((v20_cd20 >> (*(uint32_t *)(t_85d8 + 0x60))) == (*(uint32_t *)(t_85d8 + 0x60)) ) goto L_100dbccfc;  /* 0x100dbcd40 */
    goto L_100dbcd44;  /* 0x100dbcd40 */
    /* 0x100dbcd5c: fadd s2, s0, s2 */
    /* 0x100dbcd60: fadd s3, s1, s3 */
    /* 0x100dbcd64: fsub s2, s2, s0 */
    /* 0x100dbcd6c: fmadd s12, s2, s4, s0 */
    /* 0x100dbcd70: fsub s0, s3, s1 */
    /* 0x100dbcd74: fmadd s13, s0, s5, s1 */
    uint64_t v8_cd7c = (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) ^ (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbcd7c */
    /* 0x100dbcd8c: fcsel s8, s0, s1, eq */
    /* 0x100dbcd90: fcsel s9, s1, s0, eq */
    /* 0x100dbcd98: fmul s0, s8, s14 */
    /* 0x100dbcd9c: fmul s1, s9, s15 */
    /* 0x100dbcda0: fadd s11, s12, s0 */
    /* 0x100dbcda4: fadd s10, s13, s1 */
    *(uint64_t *)(frame + 0xcc4) = ((*(uint32_t *)(x0 + 0x50)) == (*(uint32_t *)(t_85d8 + 0x60) + 0x1018ec000) ? 1 : 0);  /* 0x100dbcdb4 */
    if (((*(uint32_t *)(x0 + 0x50)) == (*(uint32_t *)(t_85d8 + 0x60) + 0x1018ec000) ) goto L_100dbcdd0;  /* 0x100dbcdc4 */
    goto L_100dbcdc8;  /* 0x100dbcdc4 */
    goto L_100dbce60;  /* 0x100dbcdcc */
L_100dbcdd0:;
    uint64_t v9_cdd0 = (*(uint32_t *)(x0 + 0x50)) + (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbcdd0 */
    uint64_t v10_cdd8 = ((*(uint32_t *)(x0 + 0x50)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) ? 1 : 0);  /* 0x100dbcdd8 */
    *(uint64_t *)(frame + 0xca4) = v10_cdd8;  /* 0x100dbcddc */
    goto *(dispatch_101df3aa8[v10_cdd8]);  /* table 101df3aa8, 64 entries; first: 0x100dbcdf0, 0x100dbce00, 0x100dbce38, 0x100dbce50, 0x100dbceb0, 0x100dbceb8 ... */  /* 0x100dbcdec */
    uint64_t v10_cdf4 = (*(uint32_t *)(x0 + 0x50)) cinc (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbcdf4 */
    goto L_100dbce04;  /* 0x100dbcdfc */
L_100dbce00:;
L_100dbce04:;
    uint64_t v22_ce08 = ((*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) > v9_cdd0 ? *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8) : v9_cdd0);  /* 0x100dbce08 */
    uint64_t v0_ce0c = v22_ce08 sbfiz (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbce0c */
    uint64_t t_ce10 = sub_100d7dc8c(v0_ce0c, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v25_bac0, t_cbe0, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbce10 */
    uint64_t v8_ce20 = ((*(uint64_t *)(x0 + 0x8)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) ? 1 : 0);  /* 0x100dbce20 */
    *(uint64_t *)(frame + 0xc84) = v8_ce20;  /* 0x100dbce24 */
    goto *(dispatch_101df3ab8[v8_ce20]);  /* table 101df3ab8, 64 entries; first: 0x100dbce38, 0x100dbce50, 0x100dbceb0, 0x100dbceb8, 0x100dbced8, 0x100dbcee8 ... */  /* 0x100dbce34 */
    uint64_t v2_ce3c = (*(int32_t *)(x0)) << (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbce3c */
    uint64_t t_ce44 = (uint64_t)_memcpy(t_ce10, *(uint64_t *)(x0 + 0x8), v2_ce3c);  /* 0x100dbce44 */
    uint64_t t_ce4c = sub_100d7dea4(*(uint64_t *)(x0 + 0x8), *(uint64_t *)(x0 + 0x8), v2_ce3c, t_cbe0, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbce4c */
    *(uint64_t *)(x0 + 0x4) = v22_ce08;  /* 0x100dbce54 */
L_100dbce60:;
    *(uint64_t *)(t_ce10 + (*(uint32_t *)(x0))) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbce64 */
    *(uint64_t *)((t_ce10 + (*(uint32_t *)(x0))) + 0x8) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbce64 */
    uint64_t v9_ce6c = (*(uint32_t *)(x0)) & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbce6c */
    uint64_t v8_ce70 = (*(uint32_t *)(x0)) ^ (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbce70 */
    *(uint64_t *)(x0) = v8_ce70 + v9_ce6c;  /* 0x100dbce78 */
    /* 0x100dbce80: fmul s0, s9, s14 */
    /* 0x100dbce84: fmul s1, s8, s15 */
    /* 0x100dbce88: fadd s8, s12, s0 */
    /* 0x100dbce8c: fadd s9, s13, s1 */
    *(uint64_t *)(frame + 0xc54) = ((*(uint32_t *)(x0 + 0x50)) == v9_ce6c ? 1 : 0);  /* 0x100dbce9c */
    if (((*(uint32_t *)(x0 + 0x50)) == v9_ce6c ) goto L_100dbceb8;  /* 0x100dbceac */
    goto L_100dbceb0;  /* 0x100dbceac */
    goto L_100dbcf48;  /* 0x100dbceb4 */
L_100dbceb8:;
    uint64_t v9_ceb8 = (*(uint32_t *)(x0 + 0x50)) + (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbceb8 */
    uint64_t v10_cec0 = ((*(uint32_t *)(x0 + 0x50)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) ? 1 : 0);  /* 0x100dbcec0 */
    *(uint64_t *)(frame + 0xc34) = v10_cec0;  /* 0x100dbcec4 */
    goto *(dispatch_101df3ad8[v10_cec0]);  /* table 101df3ad8, 64 entries; first: 0x100dbced8, 0x100dbcee8, 0x100dbcf20, 0x100dbcf38, 0x100dbcd1c, 0x100dbcfbc ... */  /* 0x100dbced4 */
    uint64_t v10_cedc = (*(uint32_t *)(x0 + 0x50)) cinc (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbcedc */
    goto L_100dbceec;  /* 0x100dbcee4 */
L_100dbcee8:;
L_100dbceec:;
    uint64_t v22_cef0 = ((*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) > v9_ceb8 ? *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8) : v9_ceb8);  /* 0x100dbcef0 */
    uint64_t v0_cef4 = v22_cef0 sbfiz (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbcef4 */
    uint64_t t_cef8 = sub_100d7dc8c(v0_cef4, *(uint64_t *)(x0 + 0x8), v2_ce3c, t_cbe0, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcef8 */
    uint64_t v8_cf08 = ((*(uint64_t *)(x0 + 0x8)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) ? 1 : 0);  /* 0x100dbcf08 */
    *(uint64_t *)(frame + 0xc14) = v8_cf08;  /* 0x100dbcf0c */
    goto *(dispatch_101df3ae8[v8_cf08]);  /* table 101df3ae8, 64 entries; first: 0x100dbcf20, 0x100dbcf38, 0x100dbcd1c, 0x100dbcfbc, 0x100dbcfe8, 0x100dbd188 ... */  /* 0x100dbcf1c */
    uint64_t v2_cf24 = (*(int32_t *)(x0)) << (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbcf24 */
    uint64_t t_cf2c = (uint64_t)_memcpy(t_cef8, *(uint64_t *)(x0 + 0x8), v2_cf24);  /* 0x100dbcf2c */
    uint64_t t_cf34 = sub_100d7dea4(*(uint64_t *)(x0 + 0x8), *(uint64_t *)(x0 + 0x8), v2_cf24, t_cbe0, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcf34 */
    *(uint64_t *)(x0 + 0x4) = v22_cef0;  /* 0x100dbcf3c */
L_100dbcf48:;
    *(uint64_t *)(t_cef8 + (*(uint32_t *)(x0))) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbcf4c */
    *(uint64_t *)((t_cef8 + (*(uint32_t *)(x0))) + 0x8) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbcf4c */
    uint64_t v8_cf54 = (*(uint32_t *)(x0)) + (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbcf54 */
    *(uint64_t *)(x0) = v8_cf54;  /* 0x100dbcf58 */
    /* 0x100dbcf64: fmadd s0, s14, s1, s12 */
    /* 0x100dbcf68: fmadd s1, s15, s1, s13 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbcf70 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbcf70 */
    uint64_t v2_cf74 = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x10);  /* 0x100dbcf74 */
    uint64_t t_cf7c = sub_100c51844(*(uint64_t *)(t_85d8 + 0x2c8), (v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_cf74, t_cbe0, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcf7c */
    uint64_t t_cf94 = sub_100c50584(t_cef8, *(uint64_t *)(t_cef8 + 0x58), *(uint32_t *)(t_cef8 + 0x50), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbcf94 */
    *(uint64_t *)(t_cef8 + 0x50) = 0;  /* 0x100dbcf98 */
    *(uint64_t *)(frame + 0xbd4) = ((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) == v8_ab24 ? 1 : 0);  /* 0x100dbcfa8 */
    uint64_t v8_cfb0 = dispatch_table_101df3af8[((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) == v8_ab24 ? 1 : 0)];  /* 0x100dbcfb0 */
    goto *(v8_cfb0);  /* unresolved indirect jump */  /* 0x100dbcfb8 */
    *(uint64_t *)(frame + 0xbc4) = v10_aaf8 & (*(uint32_t *)(t_85d8 + 0x60));  /* 0x100dbcfc4 */
    goto *(dispatch_101df3b08[v10_aaf8 & (*(uint32_t *)(t_85d8 + 0x60))]);  /* table 101df3b08, 64 entries; first: 0x100dbcfe8, 0x100dbd188, 0x100dbd1d8, 0x100dbdc6c, 0x100dbdc8c, 0x100dbe8ec ... */  /* 0x100dbcfe4 */
    *(uint64_t *)(frame + 0xaf4) = *(uint32_t *)(t_85d8 + 0x34);  /* 0x100dbcfec */
    goto *(dispatch_101df3b88[*(uint32_t *)(t_85d8 + 0x34)]);  /* table 101df3b88, 64 entries; first: 0x100dbd0ec, 0x100dbd000, 0x100dbd11c, 0x100dbd038, 0x100dbd140, 0x100dbd2b4 ... */  /* 0x100dbcffc */
    *(uint64_t *)(t_85d8 + 0x2c8) = t_85d8 + (*(uint32_t *)(t_85d8 + 0x60));  /* 0x100dbd004 */
    /* 0x100dbd01c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xad4) = ((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) != v8_ab24 ? 1 : 0);  /* 0x100dbd024 */
    uint64_t v9_d02c = dispatch_table_101df3b98[((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) != v8_ab24 ? 1 : 0)];  /* 0x100dbd02c */
    goto *(v9_d02c);  /* unresolved indirect jump */  /* 0x100dbd034 */
    /* 0x100dbd03c: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xa94) = ((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) != v8_ab24 ? 1 : 0);  /* 0x100dbd044 */
    uint64_t v9_d04c = dispatch_table_101df3bb8[((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) != v8_ab24 ? 1 : 0)];  /* 0x100dbd04c */
    /* 0x100dbd050: fmov s4, s0 */
    goto *(v9_d04c);  /* unresolved indirect jump */  /* 0x100dbd058 */
    uint64_t v8_d060 = ((x0 + (x0 | (*(uint32_t *)(t_85d8 + 0x60)))) + (*(uint32_t *)(t_85d8 + 0x60)) == (*(uint32_t *)(t_85d8 + 0x54)) ? 1 : 0);  /* 0x100dbd060 */
    *(uint64_t *)(frame + 0xa74) = v8_d060;  /* 0x100dbd064 */
    goto *(dispatch_101df3bc8[v8_d060]);  /* table 101df3bc8, 64 entries; first: 0x100dbd078, 0x100dbd284, 0x100dbd3a0, 0x100dbd3f8, 0x100dbd3dc, 0x100dbd41c ... */  /* 0x100dbd074 */
    /* 0x100dbd078: movi d5, #0000000000000000 */
    goto L_100dbd288;  /* 0x100dbd07c */
L_100dbd080:;
    uint64_t v8_d084 = *(uint8_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + *(uint32_t *)(t_85d8 + 0x54));  /* 0x100dbd084 */
L_100dbd094:;
    uint64_t v8_d09c = (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x54)) cinc (*(uint32_t *)(t_85d8 + 0x54));  /* 0x100dbd09c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1b8)) = *(uint32_t *)(v8_d09c + 0xd60);  /* 0x100dbd0a4 */
    /* 0x100dbd0b0: fmul s0, s0, s1 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1b8)) + 0xc) = *(uint32_t *)((*(uint64_t *)(frame + 0x1b8)) + 0xc);  /* 0x100dbd0b4 */
    uint64_t t_d0b8 = sub_100d83288(*(uint64_t *)(frame + 0x1b8), *(uint64_t *)(t_cef8 + 0x58), *(uint32_t *)(t_cef8 + 0x50), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd0b8 */
    uint64_t t_d0cc = sub_100d93a34(t_d0b8, *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8), *(uint32_t *)(t_cef8 + 0x50), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd0cc */
    *(uint64_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + 0xc98) = *(uint32_t *)(t_85d8 + 0x60);  /* 0x100dbd0d0 */
    *(uint64_t *)(frame + 0xaf4) = *(uint32_t *)(t_85d8 + 0x34);  /* 0x100dbd0d8 */
    goto *(dispatch_101df3b88[*(uint32_t *)(t_85d8 + 0x34)]);  /* table 101df3b88, 64 entries; first: 0x100dbd0ec, 0x100dbd000, 0x100dbd11c, 0x100dbd038, 0x100dbd140, 0x100dbd2b4 ... */  /* 0x100dbd0e8 */
    /* 0x100dbd100: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xad4) = (v8_d084 != (*(uint32_t *)(t_85d8 + 0x54)) ? 1 : 0);  /* 0x100dbd108 */
    if ((v8_d084 != (*(uint32_t *)(t_85d8 + 0x54)) ) goto L_100dbd038;  /* 0x100dbd118 */
    goto L_100dbd11c;  /* 0x100dbd118 */
    *(uint64_t *)(frame + 0xac4) = ((x0 & (*(uint32_t *)(t_85d8 + 0x50))) == (*(uint32_t *)(t_85d8 + 0x50)) ? 1 : 0);  /* 0x100dbd12c */
    if (((x0 & (*(uint32_t *)(t_85d8 + 0x50))) == (*(uint32_t *)(t_85d8 + 0x50)) ) goto L_100dbd2b4;  /* 0x100dbd13c */
    goto L_100dbd140;  /* 0x100dbd13c */
    /* 0x100dbd144: fmov s3, #-2.00000000 */
    /* 0x100dbd14c: fmadd s2, s4, s3, s2 */
    /* 0x100dbd158: fadd s3, s3, s4 */
    /* 0x100dbd15c: movi d4, #0000000000000000 */
    /* 0x100dbd160: fsub s2, s2, s3 */
    /* 0x100dbd164: fcmp s4, s2 */
    /* 0x100dbd168: fcsel s4, s4, s2, ge */
    /* 0x100dbd16c: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0xa94) = ((x0 & (*(uint32_t *)(t_85d8 + 0x50))) != (*(uint32_t *)(t_85d8 + 0x50)) ? 1 : 0);  /* 0x100dbd174 */
    if (((x0 & (*(uint32_t *)(t_85d8 + 0x50))) != (*(uint32_t *)(t_85d8 + 0x50)) ) goto L_100dbd300;  /* 0x100dbd184 */
    goto L_100dbd05c;  /* 0x100dbd184 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) + 0xdb0);  /* 0x100dbd1a0 */
    /* 0x100dbd1ac: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbd1b0 */
    uint64_t t_d1b4 = sub_100d83288((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8), *(uint32_t *)(t_cef8 + 0x50), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd1b4 */
    /* 0x100dbd1bc: fcmp s8, #0.0 */
    *(uint64_t *)(frame + 0xbb4) = ((x0 & (*(uint32_t *)(t_85d8 + 0x50))) > (*(uint32_t *)(t_85d8 + 0x50)) ? 1 : 0);  /* 0x100dbd1c4 */
    if (((x0 & (*(uint32_t *)(t_85d8 + 0x50))) > (*(uint32_t *)(t_85d8 + 0x50)) ) goto L_100dbdc6c;  /* 0x100dbd1d4 */
    goto L_100dbd1d8;  /* 0x100dbd1d4 */
    uint64_t v10_d1e8 = ((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd1e8 */
    *(uint64_t *)(frame + 0xb44) = v10_d1e8;  /* 0x100dbd1ec */
    goto *(dispatch_101df3b58[v10_d1e8]);  /* table 101df3b58, 64 entries; first: 0x100dbd200, 0x100dbe94c, 0x100dbcfe8, 0x100dbe96c, 0x100dbcfe8, 0x100dbe98c ... */  /* 0x100dbd1fc */
    uint64_t v8_d204 = ((*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? *(uint8_t *)(t_85d8 + 0xd8) : *(uint8_t *)(t_85d8 + 0xd9));  /* 0x100dbd204 */
    uint64_t v9_d21c = ((*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) : *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc));  /* 0x100dbd21c */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + v9_d21c + 0xd60);  /* 0x100dbd22c */
    /* 0x100dbd238: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbd23c */
    uint64_t t_d240 = sub_100d83288((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8), *(uint32_t *)(t_cef8 + 0x50), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd240 */
    /* 0x100dbd24c: fmov s1, #2.00000000 */
    /* 0x100dbd250: fcmp s0, s1 */
    /* 0x100dbd254: fcsel s0, s1, s0, ls */
    uint64_t t_d260 = sub_100e41990(t_85d8, v8_d204, t_d240, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd260 */
    /* 0x100dbd268: fcmp s0, #0.0 */
    uint64_t v8_d26c = ((*(uint8_t *)(t_85d8 + 0xd9)) > (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd26c */
    *(uint64_t *)(frame + 0xb24) = v8_d26c;  /* 0x100dbd270 */
    goto *(dispatch_101df3b68[v8_d26c]);  /* table 101df3b68, 64 entries; first: 0x100dbcfe8, 0x100dbe96c, 0x100dbcfe8, 0x100dbe98c, 0x100dbd0ec, 0x100dbd000 ... */  /* 0x100dbd280 */
L_100dbd288:;
    /* 0x100dbd290: fmov s6, #-2.00000000 */
    /* 0x100dbd294: fmadd s6, s3, s6, s2 */
    /* 0x100dbd2a0: fadd s7, s2, s7 */
    /* 0x100dbd2a4: fsub s6, s6, s7 */
    /* 0x100dbd2a8: fcmp s5, s6 */
    /* 0x100dbd2ac: fcsel s7, s5, s6, ge */
    goto L_100dbd30c;  /* 0x100dbd2b0 */
L_100dbd2b4:;
    /* 0x100dbd2b8: fmov s3, #-2.00000000 */
    /* 0x100dbd2c0: fmadd s2, s4, s3, s2 */
    /* 0x100dbd2cc: fadd s3, s3, s4 */
    /* 0x100dbd2d8: fsub s2, s2, s3 */
    /* 0x100dbd2dc: fcmp s4, s2 */
    /* 0x100dbd2e0: fcsel s4, s4, s2, ge */
    /* 0x100dbd2e4: fcmp s1, #0.0 */
    uint64_t v9_d2e8 = ((*(uint8_t *)(t_85d8 + 0xd9)) != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd2e8 */
    *(uint64_t *)(frame + 0xa94) = v9_d2e8;  /* 0x100dbd2ec */
    goto *(dispatch_101df3bb8[v9_d2e8]);  /* table 101df3bb8, 64 entries; first: 0x100dbd05c, 0x100dbd300, 0x100dbd078, 0x100dbd284, 0x100dbd3a0, 0x100dbd3f8 ... */  /* 0x100dbd2fc */
    /* 0x100dbd308: fmov s7, s1 */
L_100dbd30c:;
    /* 0x100dbd30c: fcmp s0, #0.0 */
    uint64_t v8_d310 = ((*(uint8_t *)(t_85d8 + 0xd9)) != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd310 */
    /* 0x100dbd324: fsub v16.2s, v16.2s, v6.2s */
    /* 0x100dbd330: ld1r {v18.2s}, [x9] */
    /* 0x100dbd334: fcmge v19.2s, v17.2s, v18.2s */
    /* 0x100dbd338: bif v17.8b, v18.8b, v19.8b */
    /* 0x100dbd33c: fadd v16.2s, v16.2s, v17.2s */
    /* 0x100dbd340: fcvtzs v16.2s, v16.2s */
    /* 0x100dbd344: scvtf v16.2s, v16.2s */
    *(uint64_t *)(t_85d8 + 0x240) = *(uint32_t *)(t_85d8 + 0x98);  /* 0x100dbd348 */
    /* 0x100dbd350: fadd v4.2s, v4.2s, v16.2s */
    *(uint64_t *)(t_85d8 + 0x248) = *(uint32_t *)(t_85d8 + 0x98);  /* 0x100dbd354 */
    *(uint64_t *)(t_85d8 + 0x250) = *(uint32_t *)(t_85d8 + 0x240);  /* 0x100dbd35c */
    /* 0x100dbd364: fsub s16, s7, s6 */
    /* 0x100dbd368: fadd s16, s5, s16 */
    /* 0x100dbd370: fadd s19, s17, s16 */
    *(uint64_t *)(t_85d8 + 0x270) = *(uint32_t *)(t_85d8 + 0x70);  /* 0x100dbd374 */
    /* 0x100dbd37c: fsub s18, s4, s16 */
    /* 0x100dbd380: fadd s18, s3, s18 */
    /* 0x100dbd384: fadd s18, s2, s18 */
    *(uint64_t *)(t_85d8 + 0x274) = *(uint32_t *)(t_85d8 + 0x70);  /* 0x100dbd388 */
    *(uint64_t *)(frame + 0xa44) = v8_d310;  /* 0x100dbd38c */
    goto *(dispatch_101df3bd8[v8_d310]);  /* table 101df3bd8, 64 entries; first: 0x100dbd3a0, 0x100dbd3f8, 0x100dbd3dc, 0x100dbd41c, 0x100dbd51c, 0x100dbd62c ... */  /* 0x100dbd39c */
    /* 0x100dbd3a4: fmov s20, #-2.00000000 */
    /* 0x100dbd3a8: fmadd s0, s5, s20, s0 */
    /* 0x100dbd3b0: fadd s20, s17, s20 */
    /* 0x100dbd3b4: fsub s0, s0, s20 */
    /* 0x100dbd3b8: fcmp s1, #0.0 */
    uint64_t v8_d3bc = ((*(uint8_t *)(t_85d8 + 0xd9)) != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd3bc */
    /* 0x100dbd3c0: fadd s0, s19, s0 */
    *(uint64_t *)(t_85d8 + 0x278) = *(uint32_t *)(t_85d8 + 0x78);  /* 0x100dbd3c4 */
    *(uint64_t *)(frame + 0xa24) = v8_d3bc;  /* 0x100dbd3c8 */
    goto *(dispatch_101df3be8[v8_d3bc]);  /* table 101df3be8, 64 entries; first: 0x100dbd3dc, 0x100dbd41c, 0x100dbd51c, 0x100dbd62c, 0x100dbd658, 0x100dbd72c ... */  /* 0x100dbd3d8 */
    /* 0x100dbd3e0: fmov s1, #-2.00000000 */
    /* 0x100dbd3e4: fmadd s0, s3, s1, s0 */
    /* 0x100dbd3ec: fadd s1, s2, s1 */
    /* 0x100dbd3f0: fsub s1, s0, s1 */
    goto L_100dbd41c;  /* 0x100dbd3f4 */
L_100dbd3f8:;
    /* 0x100dbd3f8: fcmp s1, #0.0 */
    uint64_t v8_d3fc = ((*(uint8_t *)(t_85d8 + 0xd9)) != (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd3fc */
    /* 0x100dbd400: fadd s0, s19, s0 */
    *(uint64_t *)(t_85d8 + 0x278) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd404 */
    *(uint64_t *)(frame + 0xa24) = v8_d3fc;  /* 0x100dbd408 */
    goto *(dispatch_101df3be8[v8_d3fc]);  /* table 101df3be8, 64 entries; first: 0x100dbd3dc, 0x100dbd41c, 0x100dbd51c, 0x100dbd62c, 0x100dbd658, 0x100dbd72c ... */  /* 0x100dbd418 */
L_100dbd41c:;
    /* 0x100dbd41c: fadd s0, s18, s1 */
    *(uint64_t *)(t_85d8 + 0x27c) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd420 */
    /* 0x100dbd424: fadd s0, s5, s17 */
    /* 0x100dbd428: fsub s0, s0, s6 */
    *(uint64_t *)(t_85d8 + 0x15c) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd42c */
    *(uint64_t *)(t_85d8 + 0x160) = 0;  /* 0x100dbd430 */
    /* 0x100dbd434: fcvt d0, s7 */
    /* 0x100dbd438: fcvt d1, s5 */
    /* 0x100dbd43c: fadd d0, d1, d0 */
    /* 0x100dbd440: fcvt d1, s6 */
    /* 0x100dbd444: fsub d0, d0, d1 */
    /* 0x100dbd448: fcvt d1, s17 */
    /* 0x100dbd44c: fadd d0, d0, d1 */
    /* 0x100dbd450: movi d1, #0000000000000000 */
    /* 0x100dbd454: fadd d0, d0, d1 */
    /* 0x100dbd458: fcvt d1, s4 */
    /* 0x100dbd45c: fcvt d3, s3 */
    /* 0x100dbd460: fadd d1, d3, d1 */
    /* 0x100dbd464: fcvt d3, s16 */
    /* 0x100dbd468: fsub d1, d1, d3 */
    /* 0x100dbd46c: fcvt d2, s2 */
    /* 0x100dbd470: fadd d1, d1, d2 */
    /* 0x100dbd474: fcvt s2, d0 */
    /* 0x100dbd478: fcvt s3, d1 */
    *(uint64_t *)(t_85d8 + 0x128) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd47c */
    *(uint64_t *)(t_85d8 + 0x12c) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd480 */
    /* 0x100dbd484: fcvt d2, s2 */
    /* 0x100dbd488: fsub d0, d0, d2 */
    /* 0x100dbd48c: fcvt s0, d0 */
    /* 0x100dbd490: fcvt d2, s3 */
    /* 0x100dbd494: fsub d1, d1, d2 */
    /* 0x100dbd498: fcvt s1, d1 */
    *(uint64_t *)(t_85d8 + 0x168) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd49c */
    *(uint64_t *)(t_85d8 + 0x16c) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd4a0 */
    *(uint64_t *)(t_85d8 + 0x118) = *(uint64_t *)(t_85d8 + 0x128);  /* 0x100dbd4a8 */
    *(uint64_t *)(t_85d8 + 0x120) = *(uint64_t *)(t_85d8 + 0x128);  /* 0x100dbd4a8 */
    *(uint64_t *)(t_85d8 + 0x130) = *(uint64_t *)(t_85d8 + 0x128);  /* 0x100dbd4ac */
    *(uint64_t *)(t_85d8 + 0x138) = *(uint64_t *)(t_85d8 + 0x128);  /* 0x100dbd4ac */
    *(uint64_t *)(t_85d8 + 0x170) = 0;  /* 0x100dbd4b0 */
    *(uint64_t *)(t_85d8 + 0x148) = 0;  /* 0x100dbd4b8 */
    *(uint64_t *)(t_85d8 + 0x150) = 0;  /* 0x100dbd4b8 */
    *(uint64_t *)(t_85d8 + 0x140) = 0;  /* 0x100dbd4bc */
    *(uint16_t *)(t_85d8 + 0x158) = 0;  /* 0x100dbd4c0 */
    *(uint16_t *)(t_85d8 + 0x174) = *(uint16_t *)(t_85d8 + 0x176);  /* 0x100dbd4c8 */
    *(uint64_t *)(t_85d8 + (*(uint32_t *)(t_85d8 + 0x7c))) = *(uint32_t *)(t_85d8 + 0x7c);  /* 0x100dbd4d0 */
    /* 0x100dbd4d8: fcmp s0, #0.0 */
    uint64_t v8_d4dc = ((*(uint8_t *)(t_85d8 + 0xd9)) > (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbd4dc */
    *(uint8_t *)(t_85d8 + 0x17a) = v8_d4dc;  /* 0x100dbd4e0 */
    *(uint8_t *)(t_85d8 + 0x17b) = 0;  /* 0x100dbd4e4 */
    uint64_t t_d4f4 = sub_100d5b19c(t_85d8 + (*(uint32_t *)(v22_cef0 + 0xc9c)), 0x1, t_d240, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd4f4 */
    *(uint64_t *)(t_85d8 + 0x1a8) = 0;  /* 0x100dbd4f8 */
    *(uint64_t *)(t_85d8 + 0x1a0) = 0;  /* 0x100dbd4fc */
    *(uint64_t *)(frame + 0xa04) = (*(uint32_t *)(t_85d8 + 0x1b4)) >> (*(uint32_t *)(v22_cef0 + 0xc9c));  /* 0x100dbd508 */
    goto *(dispatch_101df3bf8[(*(uint32_t *)(t_85d8 + 0x1b4)) >> (*(uint32_t *)(v22_cef0 + 0xc9c))]);  /* table 101df3bf8, 64 entries; first: 0x100dbd51c, 0x100dbd62c, 0x100dbd658, 0x100dbd72c, 0x100dbd550, 0x100dbd760 ... */  /* 0x100dbd518 */
    uint64_t v8_d524 = (((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) == (*(uint32_t *)(v22_cef0 + 0xc9c)) ? 1 : 0);  /* 0x100dbd524 */
    *(uint64_t *)(t_85d8 + 0x1b0) = 0;  /* 0x100dbd528 */
    *(uint64_t *)(t_85d8 + 0x1c0) = t_85d8 + (*(uint32_t *)(v22_cef0 + 0xc9c));  /* 0x100dbd530 */
    *(uint64_t *)(t_85d8 + 0x1c8) = 0;  /* 0x100dbd530 */
    *(uint64_t *)(t_85d8 + 0x1d4) = *(uint32_t *)(v22_cef0 + 0xc9c);  /* 0x100dbd538 */
    *(uint64_t *)(frame + 0x9c4) = v8_d524;  /* 0x100dbd53c */
    goto *(dispatch_101df3c18[v8_d524]);  /* table 101df3c18, 64 entries; first: 0x100dbd550, 0x100dbd760, 0x100dbd588, 0x100dbd798, 0x100dbd7d8, 0x100dbd5c8 ... */  /* 0x100dbd54c */
    uint64_t v8_d550 = *(uint32_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0x1d4);  /* 0x100dbd550 */
    *(uint64_t *)(t_85d8 + 0x1d8) = v8_d550;  /* 0x100dbd554 */
    /* 0x100dbd56c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x9a4) = (x0 != 0x2000000 ? 1 : 0) csinc 0;  /* 0x100dbd574 */
    goto *(dispatch_101df3c28[(x0 != 0x2000000 ? 1 : 0) csinc 0]);  /* table 101df3c28, 64 entries; first: 0x100dbd588, 0x100dbd798, 0x100dbd7d8, 0x100dbd5c8, 0x100dbd5f4, 0x100dbd6a4 ... */  /* 0x100dbd584 */
    /* 0x100dbd590: fmul s0, s0, s1 */
    /* 0x100dbd594: fcvtzs s0, s0 */
    /* 0x100dbd598: scvtf s0, s0 */
    *(uint64_t *)(t_85d8 + 0x290) = 0x3f266666;  /* 0x100dbd59c */
    *(uint64_t *)(t_85d8 + 0x1e8) = 0x3f266666;  /* 0x100dbd5a0 */
    *(uint64_t *)(t_85d8 + 0x1ec) = 0x3f266666;  /* 0x100dbd5a8 */
    *(uint64_t *)(frame + 0x974) = (*(uint32_t *)(t_85d8 + 0x1f4)) >> 0x3f266666;  /* 0x100dbd5b4 */
    goto *(dispatch_101df3c38[(*(uint32_t *)(t_85d8 + 0x1f4)) >> 0x3f266666]);  /* table 101df3c38, 64 entries; first: 0x100dbd7d8, 0x100dbd5c8, 0x100dbd5f4, 0x100dbd6a4, 0x100dbd7f8, 0x100dbd6c4 ... */  /* 0x100dbd5c4 */
    uint64_t t_d5cc = sub_100d7dc8c(0x3f266666, 0x1, t_d240, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd5cc */
    *(uint64_t *)(frame + 0x964) = ((*(uint64_t *)(t_85d8 + 0x1f8)) == 0x3f266666 ? 1 : 0);  /* 0x100dbd5e0 */
    if (((*(uint64_t *)(t_85d8 + 0x1f8)) == 0x3f266666 ) goto L_100dbd6a4;  /* 0x100dbd5f0 */
    goto L_100dbd5f4;  /* 0x100dbd5f0 */
    uint64_t t_d600 = (uint64_t)_memcpy(t_d5cc, *(uint64_t *)(t_85d8 + 0x1f8), (*(int32_t *)(t_85d8 + 0x1f0)) << 0x3f266666);  /* 0x100dbd600 */
    uint64_t t_d608 = sub_100d7dea4(*(uint64_t *)(t_85d8 + 0x1f8), *(uint64_t *)(t_85d8 + 0x1f8), (*(int32_t *)(t_85d8 + 0x1f0)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd608 */
    *(uint64_t *)(t_85d8 + 0x1f0) = 0;  /* 0x100dbd60c */
    *(uint64_t *)(t_85d8 + 0x1f8) = t_d5cc;  /* 0x100dbd60c */
    *(uint64_t *)(frame + 0x934) = (*(uint32_t *)(t_85d8 + 0x204)) >> 0x3f266666;  /* 0x100dbd618 */
    goto *(dispatch_101df3c58[(*(uint32_t *)(t_85d8 + 0x204)) >> 0x3f266666]);  /* table 101df3c58, 64 entries; first: 0x100dbd7f8, 0x100dbd6c4, 0x100dbd6f0, 0x100dbd89c, 0x100dbd818, 0x100dbd8c0 ... */  /* 0x100dbd628 */
    uint64_t t_d630 = sub_100d7dc8c(0x3f266666, *(uint64_t *)(t_85d8 + 0x1f8), (*(int32_t *)(t_85d8 + 0x1f0)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd630 */
    *(uint64_t *)(frame + 0x9f4) = ((*(uint64_t *)(t_85d8 + 0x1b8)) == 0x3f266666 ? 1 : 0);  /* 0x100dbd644 */
    if (((*(uint64_t *)(t_85d8 + 0x1b8)) == 0x3f266666 ) goto L_100dbd72c;  /* 0x100dbd654 */
    goto L_100dbd658;  /* 0x100dbd654 */
    uint64_t t_d664 = (uint64_t)_memcpy(t_d630, *(uint64_t *)(t_85d8 + 0x1b8), (*(int32_t *)(t_85d8 + 0x1b0)) << 0x3f266666);  /* 0x100dbd664 */
    uint64_t t_d66c = sub_100d7dea4(*(uint64_t *)(t_85d8 + 0x1b8), *(uint64_t *)(t_85d8 + 0x1b8), (*(int32_t *)(t_85d8 + 0x1b0)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd66c */
    *(uint64_t *)(t_85d8 + 0x1b0) = 0;  /* 0x100dbd670 */
    *(uint64_t *)(t_85d8 + 0x1b8) = t_d630;  /* 0x100dbd670 */
    uint64_t v8_d67c = (((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) == 0x3f266666 ? 1 : 0);  /* 0x100dbd67c */
    *(uint64_t *)(t_85d8 + 0x1c0) = t_85d8 + 0x3f266666;  /* 0x100dbd684 */
    *(uint64_t *)(t_85d8 + 0x1c8) = 0;  /* 0x100dbd684 */
    *(uint64_t *)(t_85d8 + 0x1d4) = 0x3f266666;  /* 0x100dbd68c */
    *(uint64_t *)(frame + 0x9c4) = v8_d67c;  /* 0x100dbd690 */
    goto *(dispatch_101df3c18[v8_d67c]);  /* table 101df3c18, 64 entries; first: 0x100dbd550, 0x100dbd760, 0x100dbd588, 0x100dbd798, 0x100dbd7d8, 0x100dbd5c8 ... */  /* 0x100dbd6a0 */
    *(uint64_t *)(t_85d8 + 0x1f0) = 0;  /* 0x100dbd6a4 */
    *(uint64_t *)(t_85d8 + 0x1f8) = t_d630;  /* 0x100dbd6a4 */
    *(uint64_t *)(frame + 0x934) = (*(uint32_t *)(t_85d8 + 0x204)) >> 0x3f266666;  /* 0x100dbd6b0 */
    goto *(dispatch_101df3c58[(*(uint32_t *)(t_85d8 + 0x204)) >> 0x3f266666]);  /* table 101df3c58, 64 entries; first: 0x100dbd7f8, 0x100dbd6c4, 0x100dbd6f0, 0x100dbd89c, 0x100dbd818, 0x100dbd8c0 ... */  /* 0x100dbd6c0 */
    uint64_t t_d6c8 = sub_100d7dc8c(0x3f266666, *(uint64_t *)(t_85d8 + 0x1b8), (*(int32_t *)(t_85d8 + 0x1b0)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd6c8 */
    *(uint64_t *)(frame + 0x924) = ((*(uint64_t *)(t_85d8 + 0x208)) == 0x3f266666 ? 1 : 0);  /* 0x100dbd6dc */
    if (((*(uint64_t *)(t_85d8 + 0x208)) == 0x3f266666 ) goto L_100dbd89c;  /* 0x100dbd6ec */
    goto L_100dbd6f0;  /* 0x100dbd6ec */
    uint64_t t_d6fc = (uint64_t)_memcpy(t_d6c8, *(uint64_t *)(t_85d8 + 0x208), (*(int32_t *)(t_85d8 + 0x200)) << 0x3f266666);  /* 0x100dbd6fc */
    uint64_t t_d704 = sub_100d7dea4(*(uint64_t *)(t_85d8 + 0x208), *(uint64_t *)(t_85d8 + 0x208), (*(int32_t *)(t_85d8 + 0x200)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd704 */
    *(uint64_t *)(t_85d8 + 0x200) = 0;  /* 0x100dbd70c */
    *(uint64_t *)(frame + 0x8f4) = (x0 == 0x3f266666 ? 1 : 0);  /* 0x100dbd718 */
    if ((x0 == 0x3f266666 ) goto L_100dbd8c0;  /* 0x100dbd728 */
    goto L_100dbd818;  /* 0x100dbd728 */
    *(uint64_t *)(t_85d8 + 0x1b0) = 0;  /* 0x100dbd72c */
    *(uint64_t *)(t_85d8 + 0x1b8) = t_d6c8;  /* 0x100dbd72c */
    uint64_t v8_d738 = (((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) == 0x3f266666 ? 1 : 0);  /* 0x100dbd738 */
    *(uint64_t *)(t_85d8 + 0x1c0) = t_85d8 + 0x3f266666;  /* 0x100dbd740 */
    *(uint64_t *)(t_85d8 + 0x1c8) = 0;  /* 0x100dbd740 */
    *(uint64_t *)(t_85d8 + 0x1d4) = 0x3f266666;  /* 0x100dbd748 */
    *(uint64_t *)(frame + 0x9c4) = v8_d738;  /* 0x100dbd74c */
    goto *(dispatch_101df3c18[v8_d738]);  /* table 101df3c18, 64 entries; first: 0x100dbd550, 0x100dbd760, 0x100dbd588, 0x100dbd798, 0x100dbd7d8, 0x100dbd5c8 ... */  /* 0x100dbd75c */
    *(uint64_t *)(t_85d8 + 0x1d8) = 0x3f266666;  /* 0x100dbd764 */
    /* 0x100dbd77c: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x9a4) = (x0 != 0x2000000 ? 1 : 0) csinc 0;  /* 0x100dbd784 */
    goto *(dispatch_101df3c28[(x0 != 0x2000000 ? 1 : 0) csinc 0]);  /* table 101df3c28, 64 entries; first: 0x100dbd588, 0x100dbd798, 0x100dbd7d8, 0x100dbd5c8, 0x100dbd5f4, 0x100dbd6a4 ... */  /* 0x100dbd794 */
    /* 0x100dbd79c: fmov s1, #16.00000000 */
    /* 0x100dbd7a0: fmul s0, s0, s1 */
    /* 0x100dbd7a4: fcvtzs s0, s0 */
    /* 0x100dbd7a8: scvtf s0, s0 */
    *(uint64_t *)(t_85d8 + 0x290) = *(uint32_t *)(v22_cef0 + 0x1150);  /* 0x100dbd7ac */
    *(uint64_t *)(t_85d8 + 0x1e8) = *(uint32_t *)(v22_cef0 + 0x1150);  /* 0x100dbd7b0 */
    *(uint64_t *)(t_85d8 + 0x1ec) = *(uint32_t *)(v22_cef0 + 0x1150);  /* 0x100dbd7b8 */
    *(uint64_t *)(frame + 0x974) = (*(uint32_t *)(t_85d8 + 0x1f4)) >> (*(uint32_t *)(v22_cef0 + 0x1150));  /* 0x100dbd7c4 */
    goto *(dispatch_101df3c38[(*(uint32_t *)(t_85d8 + 0x1f4)) >> (*(uint32_t *)(v22_cef0 + 0x1150))]);  /* table 101df3c38, 64 entries; first: 0x100dbd7d8, 0x100dbd5c8, 0x100dbd5f4, 0x100dbd6a4, 0x100dbd7f8, 0x100dbd6c4 ... */  /* 0x100dbd7d4 */
    *(uint64_t *)(t_85d8 + 0x1f0) = 0;  /* 0x100dbd7d8 */
    *(uint64_t *)(frame + 0x934) = (*(uint32_t *)(t_85d8 + 0x204)) >> (*(uint32_t *)(v22_cef0 + 0x1150));  /* 0x100dbd7e4 */
    goto *(dispatch_101df3c58[(*(uint32_t *)(t_85d8 + 0x204)) >> (*(uint32_t *)(v22_cef0 + 0x1150))]);  /* table 101df3c58, 64 entries; first: 0x100dbd7f8, 0x100dbd6c4, 0x100dbd6f0, 0x100dbd89c, 0x100dbd818, 0x100dbd8c0 ... */  /* 0x100dbd7f4 */
    *(uint64_t *)(t_85d8 + 0x200) = 0;  /* 0x100dbd7f8 */
    *(uint64_t *)(frame + 0x8f4) = (x0 == (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd804 */
    if ((x0 == (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd8c0;  /* 0x100dbd814 */
    goto L_100dbd818;  /* 0x100dbd814 */
    uint64_t t_d828 = sub_100d83288((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(v22_cef0 + 0x1150)), *(uint64_t *)(t_85d8 + 0x208), (*(int32_t *)(t_85d8 + 0x200)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd828 */
    *(uint64_t *)(t_85d8 + 0x1dc) = t_d828;  /* 0x100dbd82c */
    *(uint64_t *)(frame + 0x8d4) = ((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd83c */
    if (((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd850;  /* 0x100dbd84c */
    goto L_100dbd8e0;  /* 0x100dbd84c */
    *(uint8_t *)(t_85d8 + 0xe4) = (*(int8_t *)(t_85d8 + 0xe4)) + (*(int8_t *)(t_85d8 + 0xe4));  /* 0x100dbd858 */
    *(uint64_t *)(frame + 0x8b4) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd868 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd87c;  /* 0x100dbd878 */
    goto L_100dbd900;  /* 0x100dbd878 */
    *(uint8_t *)(t_85d8 + 0xe5) = (*(int8_t *)(t_85d8 + 0xe5)) - (*(uint32_t *)(v22_cef0 + 0x1150));  /* 0x100dbd880 */
    *(uint64_t *)(frame + 0x894) = v9_aad4;  /* 0x100dbd888 */
    goto *(dispatch_101df3ca8[v9_aad4]);  /* table 101df3ca8, 64 entries; first: 0x100dbd944, 0x100dbd918, 0x100dbd944, 0x100dbd95c, 0x100dbdafc, 0x100dbd980 ... */  /* 0x100dbd898 */
    *(uint64_t *)(t_85d8 + 0x200) = 0;  /* 0x100dbd8a0 */
    *(uint64_t *)(frame + 0x8f4) = (x0 == (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd8ac */
    if ((x0 == (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd8c0;  /* 0x100dbd8bc */
    goto L_100dbd818;  /* 0x100dbd8bc */
    *(uint64_t *)(frame + 0x8d4) = ((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd8cc */
    if (((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd850;  /* 0x100dbd8dc */
    goto L_100dbd8e0;  /* 0x100dbd8dc */
    *(uint64_t *)(frame + 0x8b4) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd8ec */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd87c;  /* 0x100dbd8fc */
    goto L_100dbd900;  /* 0x100dbd8fc */
    *(uint64_t *)(frame + 0x894) = v9_aad4;  /* 0x100dbd904 */
    goto *(dispatch_101df3ca8[v9_aad4]);  /* table 101df3ca8, 64 entries; first: 0x100dbd944, 0x100dbd918, 0x100dbd944, 0x100dbd95c, 0x100dbdafc, 0x100dbd980 ... */  /* 0x100dbd914 */
    uint64_t t_d920 = sub_100da30f4(t_85d8, *(uint32_t *)(v22_cef0 + 0x1150), (*(int32_t *)(t_85d8 + 0x200)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd920 */
    *(uint64_t *)(frame + 0x884) = (t_85d8 == (*(uint64_t *)(v22_cef0 + 0x1fb8)) ? 1 : 0);  /* 0x100dbd930 */
    if ((t_85d8 == (*(uint64_t *)(v22_cef0 + 0x1fb8)) ) goto L_100dbd95c;  /* 0x100dbd940 */
    goto L_100dbd944;  /* 0x100dbd940 */
    *(uint64_t *)(frame + 0x864) = *(uint8_t *)(v22_cef0 + 0x60);  /* 0x100dbd948 */
    goto *(dispatch_101df3cc8[*(uint8_t *)(v22_cef0 + 0x60)]);  /* table 101df3cc8, 64 entries; first: 0x100dbdafc, 0x100dbd980, 0x100dbd9a0, 0x100dbdafc, 0x100dbdafc, 0x100dbd9c0 ... */  /* 0x100dbd958 */
    uint64_t t_d964 = sub_100dc8c90(t_85d8, *(uint32_t *)(v22_cef0 + 0x1150), (*(int32_t *)(t_85d8 + 0x200)) << 0x3f266666, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd964 */
    *(uint64_t *)(frame + 0x864) = *(uint8_t *)(v22_cef0 + 0x60);  /* 0x100dbd96c */
    goto *(dispatch_101df3cc8[*(uint8_t *)(v22_cef0 + 0x60)]);  /* table 101df3cc8, 64 entries; first: 0x100dbdafc, 0x100dbd980, 0x100dbd9a0, 0x100dbdafc, 0x100dbdafc, 0x100dbd9c0 ... */  /* 0x100dbd97c */
    *(uint64_t *)(frame + 0x854) = ((*(uint64_t *)(v22_cef0 + 0x1fb8)) == (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd98c */
    if (((*(uint64_t *)(v22_cef0 + 0x1fb8)) == (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbdafc;  /* 0x100dbd99c */
    goto L_100dbd9a0;  /* 0x100dbd99c */
    *(uint64_t *)(frame + 0x844) = ((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3c0)) == t_85d8 ? 1 : 0);  /* 0x100dbd9ac */
    if (((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3c0)) == t_85d8 ) goto L_100dbd9c0;  /* 0x100dbd9bc */
    goto L_100dbdafc;  /* 0x100dbd9bc */
    *(uint64_t *)(frame + 0x834) = ((*(uint32_t *)(v22_cef0 + 0x14d4)) == (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbd9cc */
    if (((*(uint32_t *)(v22_cef0 + 0x14d4)) == (*(uint32_t *)(v22_cef0 + 0x1150)) ) goto L_100dbd9e0;  /* 0x100dbd9dc */
    goto L_100dbdafc;  /* 0x100dbd9dc */
    uint64_t t_d9ec = sub_100dee640(*(uint32_t *)(v22_cef0 + 0x1150), *(uint32_t *)(v22_cef0 + 0x1150), *(uint32_t *)(v22_cef0 + 0x1150), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbd9ec */
    *(uint64_t *)(frame + 0x824) = t_d9ec;  /* 0x100dbd9f0 */
    goto *(dispatch_101df3d08[t_d9ec]);  /* table 101df3d08, 64 entries; first: 0x100dbdafc, 0x100dbda04, 0x100dbda28, 0x100dbdafc, 0x100dbdb1c, 0x100dbda54 ... */  /* 0x100dbda00 */
    *(uint64_t *)(frame + 0x814) = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)(v22_cef0 + 0x1150));  /* 0x100dbda14 */
    goto *(dispatch_101df3d18[*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)(v22_cef0 + 0x1150))]);  /* table 101df3d18, 64 entries; first: 0x100dbda28, 0x100dbdafc, 0x100dbdb1c, 0x100dbda54, 0x100dbda94, 0x100dbdb7c ... */  /* 0x100dbda24 */
    uint64_t t_da30 = sub_100dfc5e8(*(uint32_t *)(v22_cef0 + 0x1150), *(uint32_t *)(v22_cef0 + 0x1150), *(uint32_t *)(v22_cef0 + 0x1150), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbda30 */
    uint64_t v8_da3c = ((x0 ands (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00))) == (*(uint32_t *)(v22_cef0 + 0x1150)) ? 1 : 0);  /* 0x100dbda3c */
    *(uint64_t *)(frame + 0x7f4) = v8_da3c;  /* 0x100dbda40 */
    goto *(dispatch_101df3d28[v8_da3c]);  /* table 101df3d28, 64 entries; first: 0x100dbdb1c, 0x100dbda54, 0x100dbda94, 0x100dbdb7c, 0x100dbdbd4, 0x100dbdae4 ... */  /* 0x100dbda50 */
    /* 0x100dbda5c: fadd s10, s1, s0 */
    /* 0x100dbda64: fsub s8, s1, s0 */
    uint64_t v8_da78 = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) ? 1 : 0);  /* 0x100dbda78 */
    *(uint64_t *)(frame + 0x7e4) = v8_da78;  /* 0x100dbda7c */
    *(uint64_t *)(frame + 0x298) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbda88 */
    goto *(dispatch_101df3d38[v8_da78]);  /* table 101df3d38, 64 entries; first: 0x100dbda94, 0x100dbdb7c, 0x100dbdbd4, 0x100dbdae4, 0x100dbdd54, 0x100dbdc08 ... */  /* 0x100dbda90 */
    uint64_t v9_daa0 = (a1 == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) ? 1 : 0);  /* 0x100dbdaa0 */
    uint64_t v10_daa8 = (*(uint32_t *)(v8_d204 + 0x1e00)) | (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbdaa8 */
    *(uint64_t *)(v8_d204 + 0x1e00) = v10_daa8;  /* 0x100dbdaac */
    *(uint64_t *)(t_85d8 + 0x170) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbdab4 */
    /* 0x100dbdab8: movi d0, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbdac0 */
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbdac4 */
    *(uint64_t *)(frame + 0x7c4) = v9_daa0;  /* 0x100dbdac8 */
    goto *(dispatch_101df3d48[v9_daa0]);  /* table 101df3d48, 64 entries; first: 0x100dbdbd4, 0x100dbdae4, 0x100dbdd54, 0x100dbdc08, 0x100dbdc28, 0x100dbdce8 ... */  /* 0x100dbdae0 */
    *(uint64_t *)(frame + 0x7a4) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8);  /* 0x100dbdae4 */
    uint64_t v8_daec = dispatch_table_101df3d58[*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8)];  /* 0x100dbdaec */
    /* 0x100dbdaf0: fmov s13, s12 */
    goto *(v8_daec);  /* unresolved indirect jump */  /* 0x100dbdaf8 */
    uint64_t v8_db04 = ((x0 ands (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0x1f00))) == (*(uint32_t *)(v8_d204 + 0x1150)) ? 1 : 0);  /* 0x100dbdb04 */
    *(uint64_t *)(frame + 0x7f4) = v8_db04;  /* 0x100dbdb08 */
    goto *(dispatch_101df3d28[v8_db04]);  /* table 101df3d28, 64 entries; first: 0x100dbdb1c, 0x100dbda54, 0x100dbda94, 0x100dbdb7c, 0x100dbdbd4, 0x100dbdae4 ... */  /* 0x100dbdb18 */
    *(uint64_t *)(t_85d8 + 0x280) = 0;  /* 0x100dbdb24 */
    *(uint64_t *)(frame + 0x644) = (x0 == (*(uint32_t *)(v8_d204 + 0x1150)) ? 1 : 0);  /* 0x100dbdb28 */
    if ((x0 == (*(uint32_t *)(v8_d204 + 0x1150)) ) goto L_100dbe08c;  /* 0x100dbdb38 */
    goto L_100dbdb3c;  /* 0x100dbdb38 */
    /* 0x100dbdb5c: fsub s3, s3, s2 */
    /* 0x100dbdb60: fcmp s1, s3 */
    *(uint64_t *)(frame + 0x624) = (x0 < (*(uint32_t *)(v8_d204 + 0x1150)) ? 1 : 0);  /* 0x100dbdb68 */
    if ((x0 < (*(uint32_t *)(v8_d204 + 0x1150)) ) goto L_100dbe110;  /* 0x100dbdb78 */
    goto L_100dbe0c8;  /* 0x100dbdb78 */
    *(uint64_t *)(v8_d204 + 0x1e00) = (*(uint32_t *)(v8_d204 + 0x1e00)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4));  /* 0x100dbdb9c */
    *(uint64_t *)(t_85d8 + 0x170) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4);  /* 0x100dbdba4 */
    /* 0x100dbdbb0: movi d0, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = *(uint32_t *)(v8_d204 + 0x1150);  /* 0x100dbdbb8 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4)) = *(uint32_t *)(v8_d204 + 0x1150);  /* 0x100dbdbbc */
    *(uint64_t *)(frame + 0x7c4) = (a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4)) ? 1 : 0);  /* 0x100dbdbc0 */
    if ((a1 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4)) ) goto L_100dbdae4;  /* 0x100dbdbd0 */
    goto L_100dbdbd4;  /* 0x100dbdbd0 */
    /* 0x100dbdbd4: fsub s0, s8, s12 */
    /* 0x100dbdbd8: fsub s0, s0, s14 */
    /* 0x100dbdbe0: fadd s1, s9, s1 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x1e8)) = *(uint32_t *)(v8_d204 + 0xc90);  /* 0x100dbdbe4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x1e8)) + 0x8) = *(uint32_t *)(v8_d204 + 0xc90);  /* 0x100dbdbe4 */
    /* 0x100dbdbec: fadd s0, s14, s0 */
    /* 0x100dbdbf0: fadd s13, s12, s0 */
    *(uint64_t *)(frame + 0x7a4) = ((*(uint32_t *)(v8_d204 + 0xc78)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4)) ? 1 : 0);  /* 0x100dbdbf4 */
    uint64_t v8_dbfc = dispatch_table_101df3d58[((*(uint32_t *)(v8_d204 + 0xc78)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xcb4)) ? 1 : 0)];  /* 0x100dbdbfc */
    goto *(v8_dbfc);  /* unresolved indirect jump */  /* 0x100dbdc04 */
    *(uint64_t *)(frame + 0x784) = ((*(uint32_t *)(v8_d204 + 0xc78)) < (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdc14 */
    if (((*(uint32_t *)(v8_d204 + 0xc78)) < (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbdce8;  /* 0x100dbdc24 */
    goto L_100dbdc28;  /* 0x100dbdc24 */
    *(uint64_t *)(frame + 0x774) = ((*(uint32_t *)(v8_d204 + 0xc78)) == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdc30 */
    if (((*(uint32_t *)(v8_d204 + 0xc78)) == (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbdc44;  /* 0x100dbdc40 */
    goto L_100dbdd24;  /* 0x100dbdc40 */
    /* 0x100dbdc44: fsub s0, s8, s13 */
    /* 0x100dbdc48: fsub s0, s0, s14 */
    /* 0x100dbdc50: fadd s1, s9, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d204 + 0xc90);  /* 0x100dbdc58 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_d204 + 0xc90);  /* 0x100dbdc58 */
    /* 0x100dbdc60: fadd s0, s14, s0 */
    /* 0x100dbdc64: fadd s13, s13, s0 */
    goto L_100dbdd24;  /* 0x100dbdc68 */
L_100dbdc6c:;
    *(uint64_t *)(frame + 0xba4) = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdc78 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbe8ec;  /* 0x100dbdc88 */
    goto L_100dbdc8c;  /* 0x100dbdc88 */
    *(uint64_t *)(frame + 0xb84) = ((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdc98 */
    if (((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbe9e4;  /* 0x100dbdca8 */
    goto L_100dbdcac;  /* 0x100dbdca8 */
    /* 0x100dbdcb8: fmov s0, s8 */
    uint64_t t_dcbc = sub_100e41990(t_85d8, *(uint32_t *)(v8_d204 + 0xca4), *(uint32_t *)(v8_d204 + 0x1e00), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbdcbc */
    *(uint64_t *)(frame + 0xb64) = ((*(uint32_t *)(t_85d8 + 0x18)) | (*(uint32_t *)(v8_d204 + 0xca4)) == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdcd4 */
    uint64_t v8_dcdc = dispatch_table_101df3b48[((*(uint32_t *)(t_85d8 + 0x18)) | (*(uint32_t *)(v8_d204 + 0xca4)) == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0)];  /* 0x100dbdcdc */
    goto *(v8_dcdc);  /* unresolved indirect jump */  /* 0x100dbdce4 */
    *(uint64_t *)(frame + 0x764) = (v8_dcdc == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdcf0 */
    if ((v8_dcdc == (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbdd04;  /* 0x100dbdd00 */
    goto L_100dbdd24;  /* 0x100dbdd00 */
    /* 0x100dbdd04: fadd s0, s10, s12 */
    /* 0x100dbdd0c: fadd s1, s9, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d204 + 0xc90);  /* 0x100dbdd14 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_d204 + 0xc90);  /* 0x100dbdd14 */
    /* 0x100dbdd1c: fadd s0, s14, s0 */
    /* 0x100dbdd20: fadd s12, s12, s0 */
L_100dbdd24:;
    uint64_t t_dd34 = sub_100d9c6f0(t_85d8, *(uint32_t *)(v8_d204 + 0xca4) + 0x101dbd000, *(uint32_t *)(v8_d204 + 0xca4), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbdd34 */
    uint64_t t_dd3c = sub_100d132bc(t_dd34, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_d204 + 0xca4), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbdd3c */
    *(uint64_t *)(frame + 0x734) = t_dd3c;  /* 0x100dbdd40 */
    goto *(dispatch_101df3d98[t_dd3c]);  /* table 101df3d98, 64 entries; first: 0x100dbdd54, 0x100dbdd74, 0x100dbdd9c, 0x100dbdde0, 0x100dbdde0, 0x100dbddd8 ... */  /* 0x100dbdd50 */
    *(uint64_t *)(frame + 0x714) = (a1 == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdd60 */
    if ((a1 == (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbdde0;  /* 0x100dbdd70 */
    goto L_100dbdd9c;  /* 0x100dbdd70 */
    *(uint8_t *)(t_85d8 + 0xd0) = *(uint32_t *)(v8_d204 + 0xca4);  /* 0x100dbdd78 */
    *(uint64_t *)(frame + 0x714) = (a1 == (*(uint32_t *)(v8_d204 + 0xca4)) ? 1 : 0);  /* 0x100dbdd88 */
    if ((a1 == (*(uint32_t *)(v8_d204 + 0xca4)) ) goto L_100dbdde0;  /* 0x100dbdd98 */
    goto L_100dbdd9c;  /* 0x100dbdd98 */
    *(uint64_t *)(v8_d204 + 0x1e00) = (*(uint32_t *)(v8_d204 + 0x1e00)) | (*(uint32_t *)(v8_d204 + 0xca4));  /* 0x100dbdda4 */
    uint64_t t_ddb8 = sub_100d9c6f0(t_85d8, *(uint32_t *)(v8_d204 + 0xca4) + 0x101dbd000, *(uint32_t *)(v8_d204 + 0xca4), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbddb8 */
    uint64_t t_ddc0 = sub_100d13030(t_ddb8, *(uint64_t *)(frame + 0x1e8), *(uint32_t *)(v8_d204 + 0xca4), v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbddc0 */
    *(uint64_t *)(frame + 0x704) = t_ddc0;  /* 0x100dbddc4 */
    goto *(dispatch_101df3db8[t_ddc0]);  /* table 101df3db8, 64 entries; first: 0x100dbdde0, 0x100dbddd8, 0x100dbde44, 0x100dbdea4, 0x100dbded0, 0x100dbde68 ... */  /* 0x100dbddd4 */
    *(uint8_t *)(a1) = 0;  /* 0x100dbdddc */
    *(uint64_t *)(t_85d8 + 0x170) = 0;  /* 0x100dbdde0 */
    *(uint64_t *)(v8_d204 + 0x1e00) = *(uint32_t *)(v8_d204 + 0x1e00);  /* 0x100dbdde4 */
    /* 0x100dbddf0: fmul s14, s14, s0 */
    /* 0x100dbddf8: movi d15, #0000000000000000 */
    /* 0x100dbddfc: fcsel s11, s15, s14, eq */
    /* 0x100dbde00: fmov s0, #-1.00000000 */
    uint64_t t_de10 = sub_100d93044(*(uint64_t *)(frame + 0x228), 0x3f4ccccd, 0x3f4ccccd, v20_cd20, *(uint32_t *)(t_85d8 + 0x60), (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbde10 */
    /* 0x100dbde14: fadd s0, s11, s0 */
    /* 0x100dbde18: fadd s1, s1, s15 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x3f4ccccd;  /* 0x100dbde20 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0x3f4ccccd;  /* 0x100dbde20 */
    /* 0x100dbde28: fcmp s12, s1 */
    *(uint64_t *)(frame + 0x6e4) = ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0);  /* 0x100dbde30 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ) goto L_100dbdea4;  /* 0x100dbde40 */
    goto L_100dbde44;  /* 0x100dbde40 */
    /* 0x100dbde44: fcmp s13, s1 */
    *(uint64_t *)(frame + 0x6c4) = ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0);  /* 0x100dbde4c */
    if (((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ) goto L_100dbde68;  /* 0x100dbde64 */
    goto L_100dbded0;  /* 0x100dbde64 */
    /* 0x100dbde6c: fadd s13, s13, s1 */
    /* 0x100dbde78: fcmp s1, #0.0 */
    /* 0x100dbde80: fmov s2, #1.00000000 */
    /* 0x100dbde84: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x6a4) = ((*(uint32_t *)(t_85d8 + 0x14)) >= 0 ? 0 : ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0));  /* 0x100dbde8c */
    uint64_t v8_de94 = dispatch_table_101df3de8[((*(uint32_t *)(t_85d8 + 0x14)) >= 0 ? 0 : ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0))];  /* 0x100dbde94 */
    goto *(v8_de94);  /* unresolved indirect jump */  /* 0x100dbde9c */
    goto L_100dbdf60;  /* 0x100dbdea0 */
L_100dbdea4:;
    /* 0x100dbdea8: fadd s12, s12, s2 */
    /* 0x100dbdeac: fcmp s13, s1 */
    *(uint64_t *)(frame + 0x6c4) = ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0);  /* 0x100dbdeb4 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ) goto L_100dbde68;  /* 0x100dbdecc */
    goto L_100dbded0;  /* 0x100dbdecc */
    uint64_t v20_ded0 = v8_d204 + (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)) + 0x8));  /* 0x100dbded0 */
    /* 0x100dbded8: fcmp s1, #0.0 */
    /* 0x100dbdee0: fmov s2, #1.00000000 */
    /* 0x100dbdee4: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x6a4) = ((*(uint32_t *)(t_85d8 + 0x14)) >= 0 ? 0 : ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0));  /* 0x100dbdeec */
    uint64_t v8_def4 = dispatch_table_101df3de8[((*(uint32_t *)(t_85d8 + 0x14)) >= 0 ? 0 : ((*(uint32_t *)(t_85d8 + 0x14)) > 0x3f4ccccd ? 1 : 0))];  /* 0x100dbdef4 */
    goto *(v8_def4);  /* unresolved indirect jump */  /* 0x100dbdefc */
    /* 0x100dbdf00: fmov s2, #-0.50000000 */
    /* 0x100dbdf04: fadd s2, s1, s2 */
    /* 0x100dbdf08: fabs s2, s2 */
    /* 0x100dbdf0c: fmov s3, #1.00000000 */
    /* 0x100dbdf10: fmov s4, #-2.00000000 */
    /* 0x100dbdf14: fmadd s2, s2, s4, s3 */
    /* 0x100dbdf18: fcmp s2, s3 */
    /* 0x100dbdf1c: fcsel s3, s3, s2, gt */
    /* 0x100dbdf20: fcmp s2, #0.0 */
    /* 0x100dbdf24: movi d2, #0000000000000000 */
    /* 0x100dbdf28: fcsel s2, s2, s3, mi */
    /* 0x100dbdf2c: fcmp s12, s13 */
    /* 0x100dbdf30: fcsel s3, s12, s13, ge */
    /* 0x100dbdf34: fsub s4, s8, s10 */
    /* 0x100dbdf38: fsub s4, s4, s12 */
    /* 0x100dbdf3c: fsub s4, s4, s13 */
    /* 0x100dbdf40: fsub s4, s4, s0 */
    /* 0x100dbdf44: fcmp s3, s4 */
    /* 0x100dbdf48: fcsel s3, s3, s4, mi */
    /* 0x100dbdf4c: fmul s2, s3, s2 */
    /* 0x100dbdf50: fcmp s12, s2 */
    /* 0x100dbdf54: fcsel s12, s12, s2, ge */
    /* 0x100dbdf58: fcmp s13, s2 */
    /* 0x100dbdf5c: fcsel s13, s13, s2, ge */
L_100dbdf60:;
    /* 0x100dbdf68: fadd s2, s10, s12 */
    /* 0x100dbdf6c: fsub s3, s8, s13 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d204 + 0xc70);  /* 0x100dbdf70 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_d204 + 0xc70);  /* 0x100dbdf70 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_d204 + 0xc70);  /* 0x100dbdf78 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)(v8_d204 + 0xc70);  /* 0x100dbdf7c */
    /* 0x100dbdf84: fadd s4, s3, s4 */
    /* 0x100dbdf88: fcmp s4, s8 */
    /* 0x100dbdf8c: fcsel s11, s4, s8, mi */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d204 + 0xca4);  /* 0x100dbdf90 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_d204 + 0xca4);  /* 0x100dbdf90 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(v8_d204 + 0xca4);  /* 0x100dbdf94 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 + 0x10) = *(uint32_t *)(v8_d204 + 0xca4);  /* 0x100dbdf94 */
    *(uint64_t *)(frame + 0x684) = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(v8_d204 + 0xc70)) ? 1 : 0);  /* 0x100dbdf98 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)(v8_d204 + 0xc70)) ) goto L_100dbe058;  /* 0x100dbdfa8 */
    goto L_100dbdfac;  /* 0x100dbdfa8 */
    /* 0x100dbdfac: fsub s4, s3, s2 */
    /* 0x100dbdfb0: fsub s4, s4, s0 */
    /* 0x100dbdfb4: fmadd s1, s4, s1, s2 */
    /* 0x100dbdfb8: fadd s0, s0, s1 */
    /* 0x100dbdfbc: fcmp s0, s3 */
    /* 0x100dbdfc0: fcsel s1, s3, s0, gt */
    /* 0x100dbdfc4: fcmp s0, s2 */
    /* 0x100dbdfc8: fcsel s8, s2, s1, mi */
    /* 0x100dbdfcc: fcmp s8, s2 */
    *(uint64_t *)(frame + 0x674) = ((*(uint32_t *)(t_85d8 + 0x14)) > (*(uint32_t *)(v8_d204 + 0xc70)) ? 1 : 0);  /* 0x100dbdfd4 */
    if (((*(uint32_t *)(t_85d8 + 0x14)) > (*(uint32_t *)(v8_d204 + 0xc70)) ) goto L_100dbdfe8;  /* 0x100dbdfe4 */
    goto L_100dbe058;  /* 0x100dbdfe4 */
    /* 0x100dbdfe8: fadd s0, s9, s5 */
    /* 0x100dbdfec: fmov s10, #0.50000000 */
    /* 0x100dbdff0: fmul s9, s0, s10 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x10c0);  /* 0x100dbe008 */
    /* 0x100dbe014: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbe018 */
    uint64_t t_e01c = sub_100d83288((sp - 0x2) - 0x10 - 0x10 - 0x10, 0x3f4ccccd, 0x3f4ccccd, v20_cd20, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbe01c */
    /* 0x100dbe028: fmov s0, s8 */
    /* 0x100dbe02c: fmov s1, s9 */
    uint64_t t_e030 = sub_100ce3c1c(v8_d204, t_e01c, 0x3f4ccccd, v20_cd20, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v4_8144 - 0x10) - 0x10 - 0x10);  /* 0x100dbe030 */
    /* 0x100dbe03c: fmul s0, s14, s10 */
    /* 0x100dbe040: fcvtzs s0, s0 */
    /* 0x100dbe044: scvtf s0, s0 */
    /* 0x100dbe048: fsub s0, s8, s0 */
    /* 0x100dbe04c: fcmp s11, s0 */
    /* 0x100dbe050: fcsel s0, s11, s0, mi */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbe054 */
    uint64_t t_e068 = sub_100d93270((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x228), *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0);  /* 0x100dbe068 */
    *(uint64_t *)(t_85d8 + 0x280) = 0;  /* 0x100dbe074 */
    *(uint64_t *)(frame + 0x644) = (x0 == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbe078 */
    if ((x0 == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc)) ) goto L_100dbe08c;  /* 0x100dbe088 */
    goto L_100dbdb3c;  /* 0x100dbe088 */
    /* 0x100dbe0a8: fsub s3, s3, s2 */
    /* 0x100dbe0ac: fcmp s1, s3 */
    *(uint64_t *)(frame + 0x624) = (x0 < (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0);  /* 0x100dbe0b4 */
    if ((x0 < (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc)) ) goto L_100dbe110;  /* 0x100dbe0c4 */
    goto L_100dbe0c8;  /* 0x100dbe0c4 */
    /* 0x100dbe0d8: fsub s6, s6, s4 */
    /* 0x100dbe0dc: fcmp s3, s6 */
    /* 0x100dbe0e4: fadd s2, s2, s5 */
    /* 0x100dbe0e8: fcmp s1, s2 */
    *(uint64_t *)(frame + 0x614) = (x0 >= 0 ? 0 : (x0 >= (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0));  /* 0x100dbe0f0 */
    goto *(dispatch_101df3e38[(x0 >= 0 ? 0 : (x0 >= (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc)) ? 1 : 0))]);  /* table 101df3e38, 64 entries; first: 0x100dbe110, 0x100dbe104, 0x100dbe15c, 0x100dbe1a0, 0x100dbe180, 0x100dbe3ec ... */  /* 0x100dbe100 */
    /* 0x100dbe104: fadd s0, s0, s4 */
    /* 0x100dbe108: fcmp s3, s0 */
    *(uint64_t *)(t_85d8 + 0x1e0) = (x0 < 0 ? 1 : 0);  /* 0x100dbe110 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e40) = *(uint32_t *)(t_85d8 + 0x8c);  /* 0x100dbe11c */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e44) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e00);  /* 0x100dbe120 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e48) = (x0 < 0 ? 1 : 0);  /* 0x100dbe124 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)));  /* 0x100dbe130 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)));  /* 0x100dbe138 */
    uint64_t v9_e144 = ((*(uint32_t *)(v22_cef0 + 0x1e04)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) ? 1 : 0);  /* 0x100dbe144 */
    *(uint64_t *)(frame + 0x5f4) = v9_e144;  /* 0x100dbe148 */
    goto *(dispatch_101df3e48[v9_e144]);  /* table 101df3e48, 64 entries; first: 0x100dbe15c, 0x100dbe1a0, 0x100dbe180, 0x100dbe3ec, 0x100dbe1a0, 0x100dbe3ec ... */  /* 0x100dbe158 */
    *(uint64_t *)(frame + 0x5e4) = ((*(uint32_t *)(t_85d8)) == (*(uint32_t *)(v22_cef0 + 0x1e04)) ? 1 : 0);  /* 0x100dbe16c */
    if (((*(uint32_t *)(t_85d8)) == (*(uint32_t *)(v22_cef0 + 0x1e04)) ) goto L_100dbe3ec;  /* 0x100dbe17c */
    goto L_100dbe180;  /* 0x100dbe17c */
    *(uint64_t *)(frame + 0x5d4) = ((*(uint32_t *)(t_85d8 + 0x8c)) == (*(uint32_t *)(v22_cef0 + 0x1e04)) ? 1 : 0);  /* 0x100dbe18c */
    if (((*(uint32_t *)(t_85d8 + 0x8c)) == (*(uint32_t *)(v22_cef0 + 0x1e04)) ) goto L_100dbe3ec;  /* 0x100dbe19c */
    goto L_100dbe1a0;  /* 0x100dbe19c */
    *(uint64_t *)(frame + 0x574) = *(uint8_t *)(t_85d8 + 0xd2);  /* 0x100dbe1a4 */
    goto *(dispatch_101df3e88[*(uint8_t *)(t_85d8 + 0xd2)]);  /* table 101df3e88, 64 entries; first: 0x100db9620, 0x100dbe1bc, 0x100dbe1ec, 0x100db9660, 0x100dbe204, 0x100dbe2f8 ... */  /* 0x100dbe1b8 */
    *(uint8_t *)(t_85d8 + 0xce) = 0;  /* 0x100dbe1c4 */
    uint64_t v9_e1cc = (*(uint16_t *)(t_85d8 + 0xda)) + (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe1cc */
    *(uint16_t *)(t_85d8 + 0xda) = v9_e1cc;  /* 0x100dbe1d0 */
    *(uint64_t *)(v22_cef0 + 0x1e90) = 0;  /* 0x100dbe1d4 */
    *(uint64_t *)(frame + 0x554) = ((*(uint32_t *)(t_8374 + 0x288)) == (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 ? 1 : 0);  /* 0x100dbe1d8 */
    if (((*(uint32_t *)(t_8374 + 0x288)) == (x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 ) goto L_100db9660;  /* 0x100dbe1e8 */
    goto L_100dbe1ec;  /* 0x100dbe1e8 */
    *(uint64_t *)(frame + 0x544) = *(uint8_t *)(t_85d8 + 0xd2);  /* 0x100dbe1f0 */
    goto *(dispatch_101df3ea8[*(uint8_t *)(t_85d8 + 0xd2)]);  /* table 101df3ea8, 64 entries; first: 0x100dbe204, 0x100dbe2f8, 0x100dbe23c, 0x100dbe5d0, 0x100dbe258, 0x100dbeaec ... */  /* 0x100dbe200 */
    uint64_t v8_e20c = ((x0 & x0) != (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) ? 1 : 0);  /* 0x100dbe20c */
    uint64_t v9_e210 = x0 ubfx (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe210 */
    uint64_t v9_e214 = v9_e210 + (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe214 */
    uint64_t v9_e21c = (v8_e20c | v9_e214) & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe21c */
    *(uint64_t *)(frame + 0x534) = v9_e21c;  /* 0x100dbe220 */
    uint64_t v8_e228 = (v8_e20c | v9_e214) & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe228 */
    goto *(dispatch_101df3eb8[v8_e228]);  /* table 101df3eb8, 64 entries; first: 0x100dbe23c, 0x100dbe5d0, 0x100dbe258, 0x100dbeaec, 0x100dbe27c, 0x100dbe318 ... */  /* 0x100dbe238 */
    uint64_t v8_e240 = (x0 == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) ? 1 : 0);  /* 0x100dbe240 */
    *(uint64_t *)(frame + 0x524) = v8_e240;  /* 0x100dbe244 */
    goto *(dispatch_101df3ec8[v8_e240]);  /* table 101df3ec8, 64 entries; first: 0x100dbe258, 0x100dbeaec, 0x100dbe27c, 0x100dbe318, 0x100dbe318, 0x100dbe29c ... */  /* 0x100dbe254 */
    uint64_t v9_e264 = ((*(uint32_t *)(t_85d8 + 0x18)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) ? 1 : 0);  /* 0x100dbe264 */
    *(uint64_t *)(frame + 0x514) = v9_e264;  /* 0x100dbe268 */
    goto *(dispatch_101df3ed8[v9_e264]);  /* table 101df3ed8, 64 entries; first: 0x100dbe27c, 0x100dbe318, 0x100dbe318, 0x100dbe29c, 0x100dbe2c0, 0x100dbe318 ... */  /* 0x100dbe278 */
    *(uint64_t *)(frame + 0x504) = *(uint8_t *)((x22 + 0x1ed0) + 0x139);  /* 0x100dbe288 */
    goto *(dispatch_101df3ee8[*(uint8_t *)((x22 + 0x1ed0) + 0x139)]);  /* table 101df3ee8, 64 entries; first: 0x100dbe318, 0x100dbe29c, 0x100dbe2c0, 0x100dbe318, 0x100dbe340, 0x100dbe40c ... */  /* 0x100dbe298 */
    uint64_t v10_e2a8 = ((*(uint64_t *)(v22_cef0 + 0x1fb8)) == (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)))) ? 1 : 0);  /* 0x100dbe2a8 */
    *(uint64_t *)(frame + 0x4f4) = v10_e2a8;  /* 0x100dbe2ac */
    goto *(dispatch_101df3ef8[v10_e2a8]);  /* table 101df3ef8, 64 entries; first: 0x100dbe2c0, 0x100dbe318, 0x100dbe340, 0x100dbe40c, 0x100dbe388, 0x100dbe364 ... */  /* 0x100dbe2bc */
    uint64_t v8_e2d8 = (*(uint8_t *)((x22 + 0x1ed0) + 0x890)) | ((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3d8)) == (*(uint64_t *)(t_85d8 + 0x3d8)) ? 1 : 0);  /* 0x100dbe2d8 */
    uint64_t v9_e2dc = v8_e2d8 & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe2dc */
    *(uint64_t *)(frame + 0x4d4) = v9_e2dc;  /* 0x100dbe2e0 */
    uint64_t v8_e2e8 = v8_e2d8 & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe2e8 */
    goto *(dispatch_101df3f08[v8_e2e8]);  /* table 101df3f08, 64 entries; first: 0x100dbe340, 0x100dbe40c, 0x100dbe388, 0x100dbe364, 0x100dbe388, 0x100dbe40c ... */  /* 0x100dbe2f4 */
    *(uint8_t *)(t_85d8 + 0xd1) = *(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60)));  /* 0x100dbe2fc */
    *(uint64_t *)(frame + 0x324) = *(uint8_t *)(t_85d8 + 0xd5);  /* 0x100dbe304 */
    goto *(dispatch_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]);  /* table 101df4018, 64 entries; first: 0x100dbe6bc, 0x100dbe7d4, 0x100dbe6e4, 0x100dbe724, 0x100dbe7d4, 0x100dbe6fc ... */  /* 0x100dbe314 */
    uint64_t v9_e324 = (*(uint8_t *)((x22 + 0x1ed0) + 0x890)) | (dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe324 */
    *(uint64_t *)(frame + 0x4d4) = v9_e324;  /* 0x100dbe328 */
    uint64_t v8_e330 = (*(uint8_t *)((x22 + 0x1ed0) + 0x890)) | (dispatch_table_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]) & (*(uint32_t *)((*(uint32_t *)(t_85d8 + 0x60)) + (*(uint32_t *)(t_85d8 + 0x60)) madd (*(uint32_t *)(t_85d8 + 0x60))));  /* 0x100dbe330 */
    goto *(dispatch_101df3f08[v8_e330]);  /* table 101df3f08, 64 entries; first: 0x100dbe340, 0x100dbe40c, 0x100dbe388, 0x100dbe364, 0x100dbe388, 0x100dbe40c ... */  /* 0x100dbe33c */
    /* 0x100dbe348: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x4c4) = ((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3d8)) < (*(uint64_t *)(t_85d8 + 0x3d8)) ? 1 : 0);  /* 0x100dbe350 */
    uint64_t v8_e358 = dispatch_table_101df3f18[((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3d8)) < (*(uint64_t *)(t_85d8 + 0x3d8)) ? 1 : 0)];  /* 0x100dbe358 */
    goto *(v8_e358);  /* unresolved indirect jump */  /* 0x100dbe360 */
    /* 0x100dbe36c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x4b4) = ((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3d8)) < (*(uint64_t *)(t_85d8 + 0x3d8)) ? 1 : 0);  /* 0x100dbe374 */
    uint64_t v8_e37c = dispatch_table_101df3f28[((*(uint64_t *)((*(uint64_t *)(v22_cef0 + 0x1fb8)) + 0x3d8)) < (*(uint64_t *)(t_85d8 + 0x3d8)) ? 1 : 0)];  /* 0x100dbe37c */
    goto *(v8_e37c);  /* unresolved indirect jump */  /* 0x100dbe384 */
    *(uint64_t *)(frame + 0x4a4) = ((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe394 */
    if (((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(t_85d8 + 0x21c)) ) goto L_100dbe428;  /* 0x100dbe3a4 */
    goto L_100dbe3a8;  /* 0x100dbe3a4 */
    *(uint64_t *)(frame + 0x494) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe3b4 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(t_85d8 + 0x21c)) ) goto L_100dbe428;  /* 0x100dbe3c4 */
    goto L_100dbe3c8;  /* 0x100dbe3c4 */
    *(uint8_t *)(t_85d8 + 0xec) = *(uint32_t *)(t_85d8 + 0x21c);  /* 0x100dbe3cc */
    uint64_t v8_e3d4 = (((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) == (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe3d4 */
    *(uint64_t *)(frame + 0x464) = v8_e3d4;  /* 0x100dbe3d8 */
    goto *(dispatch_101df3f58[v8_e3d4]);  /* table 101df3f58, 64 entries; first: 0x100dbe44c, 0x100dbe5d0, 0x100dbe464, 0x100dbe5a8, 0x100dbe484, 0x100dbe5a8 ... */  /* 0x100dbe3e8 */
    uint64_t t_e3ec = sub_100dd108c(t_e068, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x228), *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0);  /* 0x100dbe3ec */
    *(uint64_t *)(frame + 0x574) = *(uint8_t *)(t_85d8 + 0xd2);  /* 0x100dbe3f4 */
    goto *(dispatch_101df3e88[*(uint8_t *)(t_85d8 + 0xd2)]);  /* table 101df3e88, 64 entries; first: 0x100db9620, 0x100dbe1bc, 0x100dbe1ec, 0x100db9660, 0x100dbe204, 0x100dbe2f8 ... */  /* 0x100dbe408 */
    uint64_t v8_e410 = (((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) == (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe410 */
    *(uint64_t *)(frame + 0x464) = v8_e410;  /* 0x100dbe414 */
    goto *(dispatch_101df3f58[v8_e410]);  /* table 101df3f58, 64 entries; first: 0x100dbe44c, 0x100dbe5d0, 0x100dbe464, 0x100dbe5a8, 0x100dbe484, 0x100dbe5a8 ... */  /* 0x100dbe424 */
    *(uint8_t *)(t_85d8 + 0xed) = *(uint32_t *)(t_85d8 + 0x21c);  /* 0x100dbe42c */
    uint64_t v8_e434 = (((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) == (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe434 */
    *(uint64_t *)(frame + 0x464) = v8_e434;  /* 0x100dbe438 */
    goto *(dispatch_101df3f58[v8_e434]);  /* table 101df3f58, 64 entries; first: 0x100dbe44c, 0x100dbe5d0, 0x100dbe464, 0x100dbe5a8, 0x100dbe484, 0x100dbe5a8 ... */  /* 0x100dbe448 */
    uint64_t v8_e44c = *(uint8_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0xcf);  /* 0x100dbe44c */
    *(uint64_t *)(frame + 0x454) = v8_e44c;  /* 0x100dbe450 */
    goto *(dispatch_101df3f68[v8_e44c]);  /* table 101df3f68, 64 entries; first: 0x100dbe464, 0x100dbe5a8, 0x100dbe484, 0x100dbe5a8, 0x100dbe5d0, 0x100dbe4a4 ... */  /* 0x100dbe460 */
    uint64_t v8_e464 = *(int8_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0xec);  /* 0x100dbe464 */
    *(uint64_t *)(frame + 0x444) = (v8_e464 > (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe470 */
    if ((v8_e464 > (*(uint32_t *)(t_85d8 + 0x21c)) ) goto L_100dbe5a8;  /* 0x100dbe480 */
    goto L_100dbe484;  /* 0x100dbe480 */
    uint64_t v8_e484 = *(int8_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0xed);  /* 0x100dbe484 */
    *(uint64_t *)(frame + 0x424) = (v8_e484 > (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe490 */
    if ((v8_e484 > (*(uint32_t *)(t_85d8 + 0x21c)) ) goto L_100dbe4a4;  /* 0x100dbe4a0 */
    goto L_100dbe5d0;  /* 0x100dbe4a0 */
    *(uint8_t *)(t_85d8 + 0xed) = *(uint32_t *)(t_85d8 + 0x21c);  /* 0x100dbe4a8 */
    /* 0x100dbe4b0: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x404) = (v8_e484 > (*(uint32_t *)(t_85d8 + 0x21c)) ? 1 : 0);  /* 0x100dbe4b8 */
    if ((v8_e484 > (*(uint32_t *)(t_85d8 + 0x21c)) ) goto L_100dbe4cc;  /* 0x100dbe4c8 */
    goto L_100dbe5f0;  /* 0x100dbe4c8 */
    *(uint64_t *)(frame + 0x3e4) = ((*(int8_t *)(t_85d8 + 0xec)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe4dc */
    if (((*(int8_t *)(t_85d8 + 0xec)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe550;  /* 0x100dbe4f0 */
    goto L_100dbe4f4;  /* 0x100dbe4f0 */
    *(uint64_t *)(frame + 0x3d4) = ((*(int8_t *)(t_85d8 + 0xed)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe504 */
    if (((*(int8_t *)(t_85d8 + 0xed)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe550;  /* 0x100dbe518 */
    goto L_100dbe51c;  /* 0x100dbe518 */
    *(uint8_t *)(t_85d8 + 0xd4) = ((*(int8_t *)(t_85d8 + 0xee)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe52c */
    *(uint64_t *)(frame + 0x3b4) = ((*(int8_t *)(t_85d8 + 0xef)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe53c */
    if (((*(int8_t *)(t_85d8 + 0xef)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe574;  /* 0x100dbe54c */
    goto L_100dbe620;  /* 0x100dbe54c */
    *(uint8_t *)(t_85d8 + 0xd4) = *(int8_t *)(t_85d8 + 0xef);  /* 0x100dbe550 */
    *(uint64_t *)(frame + 0x3b4) = ((*(int8_t *)(t_85d8 + 0xef)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe560 */
    if (((*(int8_t *)(t_85d8 + 0xef)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe574;  /* 0x100dbe570 */
    goto L_100dbe620;  /* 0x100dbe570 */
    *(uint8_t *)(t_85d8 + 0xef) = (*(int8_t *)(t_85d8 + 0xef)) - (*(uint32_t *)(v22_cef0 + 0xc4c));  /* 0x100dbe578 */
    *(uint64_t *)(t_85d8 + 0x14) = (*(uint32_t *)(t_85d8 + 0x14)) | 0x30000;  /* 0x100dbe58c */
    *(uint64_t *)(frame + 0x394) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dbe594 */
    goto *(dispatch_101df3fd8[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3fd8, 64 entries; first: 0x100dbe638, 0x100dbe658, 0x100dbe658, 0x100dbe6a0, 0x100dbe6a0, 0x100dbe67c ... */  /* 0x100dbe5a4 */
    *(uint8_t *)(t_85d8 + 0xec) = *(uint32_t *)(v22_cef0 + 0xc4c);  /* 0x100dbe5ac */
    uint64_t v8_e5b0 = *(int8_t *)(((x0 ^ (*(uint32_t *)(x0 + 0x2b8))) ands x0 != (*(uint32_t *)((x0 ubfx (*(uint32_t *)(x22 + 0x13a0))) + 0xc58)) ? 1 : 0) + 0xed);  /* 0x100dbe5b0 */
    *(uint64_t *)(frame + 0x424) = (v8_e5b0 > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe5bc */
    if ((v8_e5b0 > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe4a4;  /* 0x100dbe5cc */
    goto L_100dbe5d0;  /* 0x100dbe5cc */
    /* 0x100dbe5d4: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x404) = (v8_e5b0 > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe5dc */
    if ((v8_e5b0 > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe4cc;  /* 0x100dbe5ec */
    goto L_100dbe5f0;  /* 0x100dbe5ec */
    *(uint8_t *)(t_85d8 + 0xec) = *(uint32_t *)(v22_cef0 + 0xc4c);  /* 0x100dbe5f8 */
    *(uint8_t *)(t_85d8 + 0xd4) = *(uint32_t *)(v22_cef0 + 0xc4c);  /* 0x100dbe5fc */
    *(uint64_t *)(frame + 0x3b4) = ((*(int8_t *)(t_85d8 + 0xef)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe60c */
    if (((*(int8_t *)(t_85d8 + 0xef)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe574;  /* 0x100dbe61c */
    goto L_100dbe620;  /* 0x100dbe61c */
    *(uint64_t *)(frame + 0x394) = *(uint8_t *)(t_85d8 + 0xcf);  /* 0x100dbe624 */
    goto *(dispatch_101df3fd8[*(uint8_t *)(t_85d8 + 0xcf)]);  /* table 101df3fd8, 64 entries; first: 0x100dbe638, 0x100dbe658, 0x100dbe658, 0x100dbe6a0, 0x100dbe6a0, 0x100dbe67c ... */  /* 0x100dbe634 */
    *(uint64_t *)(frame + 0x384) = (*(uint32_t *)(v22_cef0 + 0xc4c)) & (*(uint8_t *)(t_85d8 + 0xcc));  /* 0x100dbe644 */
    goto *(dispatch_101df3fe8[(*(uint32_t *)(v22_cef0 + 0xc4c)) & (*(uint8_t *)(t_85d8 + 0xcc))]);  /* table 101df3fe8, 64 entries; first: 0x100dbe658, 0x100dbe6a0, 0x100dbe6a0, 0x100dbe67c, 0x100dbe6a0, 0x100dbe7ac ... */  /* 0x100dbe654 */
    *(uint64_t *)(frame + 0x374) = ((*(int8_t *)(t_85d8 + 0xe4)) < (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe668 */
    if (((*(int8_t *)(t_85d8 + 0xe4)) < (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe67c;  /* 0x100dbe678 */
    goto L_100dbe6a0;  /* 0x100dbe678 */
    *(uint64_t *)(frame + 0x364) = ((*(int8_t *)(t_85d8 + 0xe5)) < (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe68c */
    if (((*(int8_t *)(t_85d8 + 0xe5)) < (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe7ac;  /* 0x100dbe69c */
    goto L_100dbe6a0;  /* 0x100dbe69c */
    *(uint8_t *)(t_85d8 + 0xd1) = *(uint32_t *)(v22_cef0 + 0xc4c);  /* 0x100dbe6a0 */
    *(uint64_t *)(frame + 0x324) = *(uint8_t *)(t_85d8 + 0xd5);  /* 0x100dbe6a8 */
    goto *(dispatch_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]);  /* table 101df4018, 64 entries; first: 0x100dbe6bc, 0x100dbe7d4, 0x100dbe6e4, 0x100dbe724, 0x100dbe7d4, 0x100dbe6fc ... */  /* 0x100dbe6b8 */
    *(uint64_t *)(frame + 0x314) = (t_8374 == (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0) & (*(uint8_t *)(v22_cef0 + 0x83));  /* 0x100dbe6d0 */
    goto *(dispatch_101df4028[(t_8374 == (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0) & (*(uint8_t *)(v22_cef0 + 0x83))]);  /* table 101df4028, 64 entries; first: 0x100dbe6e4, 0x100dbe724, 0x100dbe7d4, 0x100dbe6fc, 0x100dbe7d4, 0x100dbe724 ... */  /* 0x100dbe6e0 */
    *(uint64_t *)(frame + 0x304) = *(uint8_t *)(v22_cef0 + 0x84);  /* 0x100dbe6e8 */
    goto *(dispatch_101df4038[*(uint8_t *)(v22_cef0 + 0x84)]);  /* table 101df4038, 64 entries; first: 0x100dbe7d4, 0x100dbe6fc, 0x100dbe7d4, 0x100dbe724, 0x100dbe744, 0x100dbe76c ... */  /* 0x100dbe6f8 */
    *(uint64_t *)(frame + 0x2f4) = ((*(uint32_t *)(v22_cef0 + 0x1430)) == (*(int8_t *)((x22 + 0x1ed0) + 0x960)) ? 1 : 0);  /* 0x100dbe710 */
    if (((*(uint32_t *)(v22_cef0 + 0x1430)) == (*(int8_t *)((x22 + 0x1ed0) + 0x960)) ) goto L_100dbe724;  /* 0x100dbe720 */
    goto L_100dbe7d4;  /* 0x100dbe720 */
    *(uint64_t *)(frame + 0x2e4) = ((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe730 */
    if (((*(int8_t *)(t_85d8 + 0xe4)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe76c;  /* 0x100dbe740 */
    goto L_100dbe744;  /* 0x100dbe740 */
    *(uint64_t *)(frame + 0x2c4) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe750 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe794;  /* 0x100dbe760 */
    goto L_100dbe764;  /* 0x100dbe760 */
    goto L_100dbe7dc;  /* 0x100dbe768 */
L_100dbe76c:;
    *(uint8_t *)(t_85d8 + 0xe4) = (*(uint32_t *)(v22_cef0 + 0xc4c)) + (*(uint32_t *)(v22_cef0 + 0xc4c));  /* 0x100dbe770 */
    *(uint64_t *)(frame + 0x2c4) = ((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe780 */
    if (((*(int8_t *)(t_85d8 + 0xe5)) > (*(uint32_t *)(v22_cef0 + 0xc4c)) ) goto L_100dbe794;  /* 0x100dbe790 */
    goto L_100dbe764;  /* 0x100dbe790 */
    uint64_t v9_e7a0 = (*(int8_t *)(t_85d8 + 0xe5)) & (*(uint32_t *)(v22_cef0 + 0xc4c)) + (*(int8_t *)(t_85d8 + 0xe5)) | (*(uint32_t *)(v22_cef0 + 0xc4c));  /* 0x100dbe7a0 */
    *(uint8_t *)(t_85d8 + 0xe5) = v9_e7a0;  /* 0x100dbe7a4 */
    goto L_100dbe7dc;  /* 0x100dbe7a8 */
L_100dbe7ac:;
    *(uint8_t *)(t_85d8 + 0xd1) = ((*(int8_t *)(t_85d8 + 0xed)) < (*(uint32_t *)(v22_cef0 + 0xc4c)) ? 1 : 0);  /* 0x100dbe7b8 */
    *(uint64_t *)(frame + 0x324) = *(uint8_t *)(t_85d8 + 0xd5);  /* 0x100dbe7c0 */
    goto *(dispatch_101df4018[*(uint8_t *)(t_85d8 + 0xd5)]);  /* table 101df4018, 64 entries; first: 0x100dbe6bc, 0x100dbe7d4, 0x100dbe6e4, 0x100dbe724, 0x100dbe7d4, 0x100dbe6fc ... */  /* 0x100dbe7d0 */
L_100dbe7dc:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100dbeacc;  /* 0x100dbe7f0 */
L_100dbe7f4:;
    return (*(uint8_t *)(t_85d8 + 0xd1)) + (*(uint32_t *)(v22_cef0 + 0xc4c)) & (*(uint32_t *)(v22_cef0 + 0xc4c));  /* 0x100dbe824 */
    /* 0x100dbe82c: fadd s1, s1, s2 */
    /* 0x100dbe830: fcmp s1, s0 */
    *(uint64_t *)(frame + 0xec4) = ((*(int32_t *)(*(uint64_t *)(t_85d8 + 0x2c8))) < (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbe848 */
    if (((*(int32_t *)(*(uint64_t *)(t_85d8 + 0x2c8))) < (*(uint32_t *)(t_85d8 + 0x30)) ) goto L_100dbe85c;  /* 0x100dbe858 */
    goto L_100dbc704;  /* 0x100dbe858 */
    uint64_t t_e85c = sub_101867698((*(uint8_t *)(t_85d8 + 0xd1)) + (*(uint32_t *)(v22_cef0 + 0xc4c)) & (*(uint32_t *)(v22_cef0 + 0xc4c)), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x228), *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0);  /* 0x100dbe85c */
    /* 0x100dbe868: fmov s2, #0.50000000 */
    /* 0x100dbe86c: fmul s2, s11, s2 */
    /* 0x100dbe870: fadd s1, s2, s1 */
    /* 0x100dbe874: movi d3, #0000000000000000 */
    /* 0x100dbe878: fadd s3, s0, s3 */
    *(uint64_t *)(v8_d204) = *(uint32_t *)(*(uint32_t *)(t_8374 + 0x288));  /* 0x100dbe880 */
    *(uint64_t *)(v8_d204 + 0x8) = *(uint32_t *)(*(uint32_t *)(t_8374 + 0x288));  /* 0x100dbe880 */
    /* 0x100dbe888: fsub s1, s1, s2 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x8);  /* 0x100dbe88c */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)((*(uint32_t *)(t_8374 + 0x288)) + 0x8);  /* 0x100dbe88c */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xdb0);  /* 0x100dbe8a0 */
    /* 0x100dbe8ac: fmul s0, s0, s1 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbe8b0 */
    uint64_t t_e8b4 = sub_100d83288((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x228), *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 + 0xc), (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0);  /* 0x100dbe8b4 */
    /* 0x100dbe8c8: fmov s0, s9 */
    uint64_t t_e8cc = sub_100c53b8c(v20_ded0, v8_d204, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_e8b4, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0);  /* 0x100dbe8cc */
    *(uint64_t *)(frame + 0xd34) = *(uint8_t *)(t_85d8 + 0xc8);  /* 0x100dbe8d4 */
    uint64_t v17_e8e4 = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc);  /* 0x100dbe8e4 */
    goto *(dispatch_101df3a58[*(uint8_t *)(t_85d8 + 0xc8)]);  /* table 101df3a58, 64 entries; first: 0x100dbcc38, 0x100dbc9fc, 0x100dbcc54, 0x100dbca20, 0x100dbcfbc, 0x100dbcca0 ... */  /* 0x100dbe8e8 */
    /* 0x100dbe8fc: ld1 {v0.s}[1], [x8] */
    /* 0x100dbe900: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbe908 */
    /* 0x100dbe91c: fmov s1, s8 */
    uint64_t t_e920 = sub_100c53ed0(*(uint64_t *)(t_85d8 + 0x2c8), t_85d8, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbe920 */
    *(uint64_t *)(frame + 0xb44) = ((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbe938 */
    uint64_t v10_e940 = dispatch_table_101df3b58[((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0)];  /* 0x100dbe940 */
    goto *(v10_e940);  /* unresolved indirect jump */  /* 0x100dbe948 */
    /* 0x100dbe950: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0xb24) = ((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) > (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0);  /* 0x100dbe958 */
    uint64_t v8_e960 = dispatch_table_101df3b68[((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) > (*(uint32_t *)(t_85d8 + 0x60)) ? 1 : 0)];  /* 0x100dbe960 */
    goto *(v8_e960);  /* unresolved indirect jump */  /* 0x100dbe968 */
    uint64_t v8_e974 = ((*(uint32_t *)(t_85d8 + 0x14)) == (*(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc98)) ? 1 : 0);  /* 0x100dbe974 */
    *(uint64_t *)(frame + 0xb14) = v8_e974;  /* 0x100dbe978 */
    goto *(dispatch_101df3b78[v8_e974]);  /* table 101df3b78, 64 entries; first: 0x100dbcfe8, 0x100dbe98c, 0x100dbd0ec, 0x100dbd000, 0x100dbd11c, 0x100dbd038 ... */  /* 0x100dbe988 */
    /* 0x100dbe994: fadd s1, s2, s1 */
    /* 0x100dbe998: fmov s2, #-1.00000000 */
    /* 0x100dbe99c: fadd s1, s1, s2 */
    /* 0x100dbe9a4: fmov s2, #0.50000000 */
    /* 0x100dbe9a8: fmadd s4, s8, s2, s3 */
    *(uint64_t *)(t_85d8) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100dbe9b0 */
    *(uint64_t *)(t_85d8 + 0x8) = *(uint32_t *)(t_85d8 + 0x28);  /* 0x100dbe9b0 */
    /* 0x100dbe9b8: fadd s3, s3, s4 */
    /* 0x100dbe9bc: fmsub s2, s8, s2, s3 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbe9c0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xf0)) + 0x8) = *(uint32_t *)(t_85d8 + 0x30);  /* 0x100dbe9c0 */
    uint64_t t_e9c8 = sub_100c53b8c(*(uint64_t *)(t_85d8 + 0x2c8), t_85d8, *(uint64_t *)(frame + 0xf0), v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbe9c8 */
    *(uint64_t *)(frame + 0xaf4) = *(uint32_t *)(t_85d8 + 0x34);  /* 0x100dbe9d0 */
    goto *(dispatch_101df3b88[*(uint32_t *)(t_85d8 + 0x34)]);  /* table 101df3b88, 64 entries; first: 0x100dbd0ec, 0x100dbd000, 0x100dbd11c, 0x100dbd038, 0x100dbd140, 0x100dbd2b4 ... */  /* 0x100dbe9e0 */
    uint64_t v8_e9f0 = ((dispatch_table_101df3b88[*(uint32_t *)(t_85d8 + 0x34)]) | (*(uint32_t *)(t_85d8 + 0x30)) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbe9f0 */
    *(uint64_t *)(frame + 0xb64) = v8_e9f0;  /* 0x100dbe9f4 */
    goto *(dispatch_101df3b48[v8_e9f0]);  /* table 101df3b48, 64 entries; first: 0x100dbea08, 0x100dbd1d8, 0x100dbd200, 0x100dbe94c, 0x100dbcfe8, 0x100dbe96c ... */  /* 0x100dbea04 */
    /* 0x100dbea14: fmov s0, s8 */
    uint64_t t_ea18 = sub_100e41990(t_85d8, *(uint32_t *)(t_85d8 + 0x30), v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbea18 */
    *(uint64_t *)(frame + 0xb44) = ((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbea30 */
    uint64_t v10_ea38 = dispatch_table_101df3b58[((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) == (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)];  /* 0x100dbea38 */
    goto *(v10_ea38);  /* unresolved indirect jump */  /* 0x100dbea40 */
    /* 0x100dbea44: scvtf s11, w9 */
    /* 0x100dbea48: scvtf s12, w8 */
    /* 0x100dbea50: fadd s0, s0, s12 */
    /* 0x100dbea54: fadd s1, s1, s11 */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x38);  /* 0x100dbea5c */
    *(uint64_t *)((v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x38);  /* 0x100dbea5c */
    uint64_t t_ea64 = sub_100dcba14(t_85d8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbea64 */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_85d8 + 0x38);  /* 0x100dbea6c */
    *(uint64_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = *(uint32_t *)(t_85d8 + 0x38);  /* 0x100dbea6c */
    /* 0x100dbea74: fsub s0, s0, s12 */
    *(uint64_t *)(v8_d204) = *(uint32_t *)(v8_d204);  /* 0x100dbea78 */
    /* 0x100dbea80: fsub s0, s0, s11 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100dbea84 */
    /* 0x100dbea98: fmov s4, w8 */
    /* 0x100dbea9c: fcmp s5, s4 */
    *(uint64_t *)(frame + 0x11c4) = ((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) != (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0);  /* 0x100dbeaa4 */
    uint64_t v8_eaac = dispatch_table_101df3788[((*(uint8_t *)(t_85d8 + 0xd8)) & (*(uint8_t *)(t_85d8 + 0xd9)) != (*(uint32_t *)(t_85d8 + 0x30)) ? 1 : 0)];  /* 0x100dbeaac */
    goto *(v8_eaac);  /* unresolved indirect jump */  /* 0x100dbeab8 */
    uint64_t t_eabc = sub_101864b80(t_ea64, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeabc */
    uint64_t t_eac0 = sub_10186974c(t_eabc, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeac0 */
    uint64_t t_eac4 = sub_101864484(t_eac0, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeac4 */
    uint64_t t_eac8 = sub_101869304(t_eac4, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeac8 */
L_100dbeacc:;
    ___stack_chk_fail(t_eac8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0);  /* 0x100dbeacc */
    uint64_t t_ead0 = sub_1018647c4(0, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbead0 */
    uint64_t t_ead4 = sub_1018665a8(t_ead0, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbead4 */
    uint64_t t_ead8 = sub_101866804(t_ead4, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbead8 */
    uint64_t t_eadc = sub_101866e1c(t_ead8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeadc */
    uint64_t t_eae0 = sub_101867ea0(t_eadc, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeae0 */
    uint64_t t_eae4 = sub_1018661d0(t_eae0, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeae4 */
    uint64_t t_eae8 = sub_10186520c(t_eae4, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeae8 */
    uint64_t t_eaec = sub_1018683fc(t_eae8, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeaec */
    uint64_t t_eaf0 = sub_101866bf8(t_eaec, (v8_81e8 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v20_ded0, v20_ded0, *(uint32_t *)(t_85d8 + 0x60), v20_ded0);  /* 0x100dbeaf0 */
    *(uint16_t *)(t_eaf0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1430);  /* 0x100dbeb00 */
    *(uint16_t *)(t_eaf0 + 0x2) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x108);  /* 0x100dbeb0c */
    *(uint16_t *)(t_eaf0 + 0x4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1460)) + 0x1a0);  /* 0x100dbeb14 */
    *(uint16_t *)(t_eaf0 + 0x6) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f10);  /* 0x100dbeb1c */
    *(uint16_t *)(t_eaf0 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f20);  /* 0x100dbeb24 */
    *(uint16_t *)(t_eaf0 + 0xa) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f30);  /* 0x100dbeb2c */
    *(uint16_t *)(t_eaf0 + 0xc) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f40);  /* 0x100dbeb34 */
    *(uint16_t *)(t_eaf0 + 0xe) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f60);  /* 0x100dbeb3c */
    *(uint16_t *)(t_eaf0 + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f50);  /* 0x100dbeb44 */
    *(uint16_t *)(t_eaf0 + 0x12) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1f80);  /* 0x100dbeb4c */
    uint64_t v8_eb54 = *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((v4_8144 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* 0x100dbeb54 */
    *(uint16_t *)(t_eaf0 + 0x14) = v8_eb54;  /* 0x100dbeb58 */
    return t_eaf0;  /* 0x100dbeb5c */
}

// ---- 0x100dbeb60..0x100dbebf0 (36 insns) ----
uint64_t sub_100dbeb60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_eba4;
    uint64_t t_ebec;
L_100dbeb60:;
    *(uint64_t *)(frame + 0x4) = 0x101df4078;  /* 0x100dbeb88 */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100dbeb9c */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    uint64_t t_eba4 = sub_100c4eaf4(x0, a0, a1, a2, a4, a5);  /* 0x100dbeba4 */
    /* ldr x8, [x19 + 0x2c8] (untracked base) */
    *(uint64_t *)(frame + 0x0) = ((*(int32_t *)(x0 + 0xa0)) < 0x1 ? 1 : 0);  /* 0x100dbebb8 */
    if (((*(int32_t *)(x0 + 0xa0)) < 0x1 ) goto L_100dbebec;  /* 0x100dbebc8 */
    goto L_100dbebcc;  /* 0x100dbebc8 */
    /* [x19 + 0x260] = *(uint32_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10); (untracked base) */  /* 0x100dbebd8 */
    return t_eba4;  /* 0x100dbebe8 */
    uint64_t t_ebec = sub_101869bdc(t_eba4, a0, a1, a2, a4, a5);  /* 0x100dbebec */
}

// ---- 0x100dbebf0..0x100dbec74 (33 insns) ----
uint64_t sub_100dbebf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_ec28;
    uint64_t t_ec70;
L_100dbebf0:;
    *(uint64_t *)(frame + 0x4) = 0x101df4088;  /* 0x100dbec0c */
    /* [x19 + 0xce] = 0x1; (untracked base) */  /* 0x100dbec20 */
    /* ldr x0, [x19 + 0x2c8] (untracked base) */
    uint64_t t_ec28 = sub_100c4ed58(x0, a1, a2, a3, a4, a5);  /* 0x100dbec28 */
    /* ldr x8, [x19 + 0x2c8] (untracked base) */
    *(uint64_t *)(frame + 0x0) = ((*(int32_t *)(x0 + 0xa0)) < 0x1 ? 1 : 0);  /* 0x100dbec3c */
    if (((*(int32_t *)(x0 + 0xa0)) < 0x1 ) goto L_100dbec70;  /* 0x100dbec4c */
    goto L_100dbec50;  /* 0x100dbec4c */
    /* [x19 + 0x260] = *(uint32_t *)((*(uint64_t *)(x0 + 0xa8)) + (*(int32_t *)(x0 + 0xa0)) + -0x10); (untracked base) */  /* 0x100dbec5c */
    return t_ec28;  /* 0x100dbec6c */
    uint64_t t_ec70 = sub_101869e78(t_ec28, a1, a2, a3, a4, a5);  /* 0x100dbec70 */
}

// ---- 0x100dbec74..0x100dbeebc (146 insns) ----
uint64_t sub_100dbec74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_eca8;
    uint64_t t_eeb8;
    uint64_t v10_ee8c;
    uint64_t v8_ee54;
L_100dbec74:;
    *(uint64_t *)(frame + 0xa0) = 0x101df4098;  /* 0x100dbec9c */
    uint64_t t_eca8 = sub_100dbeebc(a0, a1, a2, a3, a4, a5);  /* 0x100dbeca8 */
    *(uint64_t *)(frame + 0x9c) = t_eca8 >> 0x1f;  /* 0x100dbecb4 */
    *(uint64_t *)(frame + 0x8c) = 0xe79;  /* 0x100dbeccc */
    *(uint64_t *)(frame + 0x80) = 0x101df40a8;  /* 0x100dbecd8 */
    *(uint64_t *)(frame + 0x70) = 0x101df40b8;  /* 0x100dbece4 */
    *(uint64_t *)(frame + 0x60) = 0x101df40c8;  /* 0x100dbecf0 */
    *(uint64_t *)(frame + 0x50) = 0x101df40d8;  /* 0x100dbecfc */
    *(uint64_t *)(frame + 0x40) = 0x101df40e8;  /* 0x100dbed08 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100dbed14 */
    *(uint64_t *)(frame + 0x30) = 0x101df40f8;  /* 0x100dbed18 */
    *(uint64_t *)(frame + 0x20) = 0x101df4108;  /* 0x100dbed24 */
    *(uint64_t *)(frame + 0x10) = 0x101dd9c30;  /* 0x100dbed28 */
    *(uint64_t *)(frame + 0xc) = 0xe82;  /* 0x100dbed30 */
    *(uint64_t *)(frame + 0x0) = 0x101df4118;  /* 0x100dbed40 */
    goto *(dispatch_101df4098[t_eca8 >> 0x1f]);  /* table 101df4098, 64 entries; first: 0x100dbed4c, 0x100dbed64, 0x100dbeeb8, 0x100dbed8c, 0x100dbee78, 0x100dbedb4 ... */  /* 0x100dbed48 */
    return a0;  /* 0x100dbed60 */
    /* ldr w9, [x21 + 0x1400] (untracked base) */
    *(uint64_t *)(frame + 0x7c) = (a0 < x0 ? 1 : 0);  /* 0x100dbed74 */
    if ((a0 < x0 ) goto L_100dbed8c;  /* 0x100dbed88 */
    goto L_100dbeeb8;  /* 0x100dbed88 */
    /* ldr x11, [x21 + 0x1408] (untracked base) */
    *(uint64_t *)(frame + 0x6c) = ((*(uint32_t *)((*(uint64_t *)(x0 + a0)) + 0x14)) == 0x1000000 ? 1 : 0);  /* 0x100dbeda0 */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + a0)) + 0x14)) == 0x1000000 ) goto L_100dbedb4;  /* 0x100dbedb0 */
    goto L_100dbee78;  /* 0x100dbedb0 */
    *(uint64_t *)(frame + 0x13c) = ((*(uint64_t *)((*(uint64_t *)(x0 + a0)) + 0x3c0)) == a0 ? 1 : 0);  /* 0x100dbedc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x140)) + ((*(uint64_t *)((*(uint64_t *)(x0 + a0)) + 0x3c0)) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dbedd4 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)(x0 + a0)) == a0 ? 1 : 0);  /* 0x100dbede0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x130)) + ((*(uint64_t *)(x0 + a0)) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dbedf0 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint64_t *)((*(uint64_t *)(x0 + a0)) + 0x3b8)) == 0x0 ? 1 : 0);  /* 0x100dbee00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x120)) + ((*(uint64_t *)((*(uint64_t *)(x0 + a0)) + 0x3b8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dbee10 */
    *(uint64_t *)(frame + 0x10c) = *(uint8_t *)((*(uint64_t *)(x0 + a0)) + 0xcc);  /* 0x100dbee18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x110)) + *(uint8_t *)((*(uint64_t *)(x0 + a0)) + 0xcc)));  /* unresolved indirect jump */  /* 0x100dbee28 */
    *(uint64_t *)(frame + 0xfc) = *(uint8_t *)((*(uint64_t *)(x0 + a0)) + 0xd4);  /* 0x100dbee30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x100)) + *(uint8_t *)((*(uint64_t *)(x0 + a0)) + 0xd4)));  /* unresolved indirect jump */  /* 0x100dbee40 */
    uint64_t v8_ee54 = ((*(uint32_t *)((*(uint64_t *)(x0 + a0)) + 0x14)) ubfx 0x19 > (*(uint32_t *)(a0 + 0x14)) ubfx 0x19 ? a0 : *(uint64_t *)(x0 + a0));  /* 0x100dbee54 */
    *(uint64_t *)(frame + 0xdc) = (a0 > 0x0 ? 1 : 0);  /* 0x100dbee64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + (a0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100dbee74 */
    *(uint64_t *)(frame + 0xdc) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + (a0 > 0x0 ? 1 : 0))) > 0x0 ? 1 : 0);  /* 0x100dbee84 */
    uint64_t v10_ee8c = *(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xe0)) + (a0 > 0x0 ? 1 : 0))) > 0x0 ? 1 : 0));  /* 0x100dbee8c */
    goto *(v10_ee8c);  /* unresolved indirect jump */  /* 0x100dbee94 */
    *(uint64_t *)(frame + 0x7c) = (a0 < x0 ? 1 : 0);  /* 0x100dbeea0 */
    if ((a0 < x0 ) goto L_100dbed8c;  /* 0x100dbeeb4 */
    goto L_100dbeeb8;  /* 0x100dbeeb4 */
    uint64_t t_eeb8 = sub_10186a0f4(a0, a1, a2, a3, a4, a5);  /* 0x100dbeeb8 */
}

// ---- 0x100dbeebc..0x100dbefac (60 insns) ----
uint64_t sub_100dbeebc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_efa8;
    uint64_t v10_ef0c;
    uint64_t v10_ef74;
    uint64_t v10_ef8c;
    uint64_t v8_ef90;
L_100dbeebc:;
    *(uint64_t *)(frame + 0x34) = 0x101df4128;  /* 0x100dbeed4 */
    *(uint64_t *)(frame + 0x30) = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > 0x0 ? 1 : 0);  /* 0x100dbeef4 */
    *(uint64_t *)(frame + 0x24) = 0x101df4138;  /* 0x100dbef00 */
    uint64_t v10_ef0c = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + (*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400));  /* 0x100dbef0c */
    *(uint64_t *)(frame + 0x14) = 0x101df4148;  /* 0x100dbef10 */
    *(uint64_t *)(frame + 0x4) = 0x101df4158;  /* 0x100dbef1c */
    if (((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1400)) > 0x0 ) goto L_100dbef2c;  /* 0x100dbef28 */
    goto L_100dbef6c;  /* 0x100dbef28 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) == a0 ? 1 : 0);  /* 0x100dbef38 */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408))) == a0 ) goto L_100dbef6c;  /* 0x100dbef48 */
    goto L_100dbef4c;  /* 0x100dbef48 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + 0x8 < v10_ef0c ? 1 : 0);  /* 0x100dbef58 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + 0x8 < v10_ef0c ) goto L_100dbef2c;  /* 0x100dbef68 */
    goto L_100dbef6c;  /* 0x100dbef68 */
    /* 0x100dbef70: ccmp x10, x9, #0, ls */
    uint64_t v10_ef74 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) <= (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + 0x8 ? 1 : 0);  /* 0x100dbef74 */
    *(uint64_t *)(frame + 0x0) = v10_ef74;  /* 0x100dbef78 */
    goto *(dispatch_101df4158[v10_ef74]);  /* table 101df4158, 64 entries; first: 0x100dbef8c, 0x100dbefa8, 0x100dc02d8, 0x100dbf660, 0x100dc1334, 0x100dc0310 ... */  /* 0x100dbef88 */
    uint64_t v10_ef8c = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) & ~ (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + 0x8;  /* 0x100dbef8c */
    uint64_t v8_ef90 = (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408)) + 0x8 & ~ (*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1408));  /* 0x100dbef90 */
    return (v8_ef90 - v10_ef8c) >> 0x3;  /* 0x100dbefa4 */
    uint64_t t_efa8 = sub_10186a4b8((v8_ef90 - v10_ef8c) >> 0x3, a1, a2, a3, a4, a5);  /* 0x100dbefa8 */
}

// ---- 0x100dbefac..0x100dc18a8 (2623 insns) ----
uint64_t sub_100dbefac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x8d0];
    uint64_t t_108c;
    uint64_t t_10e8;
    uint64_t t_1318;
    uint64_t t_1334;
    uint64_t t_1338;
    uint64_t t_133c;
    uint64_t t_1340;
    uint64_t t_1344;
    uint64_t t_1348;
    uint64_t t_145c;
    uint64_t t_1490;
    uint64_t t_1498;
    uint64_t t_1638;
    uint64_t t_166c;
    uint64_t t_1674;
    uint64_t t_17b8;
    uint64_t t_17ec;
    uint64_t t_17f4;
    uint64_t t_35c;
    uint64_t t_38c;
    uint64_t t_448;
    uint64_t t_450;
    uint64_t t_4d8;
    uint64_t t_58c;
    uint64_t t_5b8;
    uint64_t t_644;
    uint64_t t_6cc;
    uint64_t t_6d8;
    uint64_t t_6e4;
    uint64_t t_764;
    uint64_t t_77c;
    uint64_t t_7a4;
    uint64_t t_810;
    uint64_t t_834;
    uint64_t t_83c;
    uint64_t t_9c8;
    uint64_t t_9f0;
    uint64_t t_a6c;
    uint64_t t_a80;
    uint64_t t_a84;
    uint64_t t_b58;
    uint64_t t_ba0;
    uint64_t t_ba8;
    uint64_t t_bdc;
    uint64_t t_be4;
    uint64_t t_c3c;
    uint64_t t_c70;
    uint64_t t_c78;
    uint64_t t_d88;
    uint64_t t_dbc;
    uint64_t t_dc4;
    uint64_t v0_10c8;
    uint64_t v0_7a0;
    uint64_t v10_1004;
    uint64_t v10_1044;
    uint64_t v10_1430;
    uint64_t v10_15a0;
    uint64_t v10_15f0;
    uint64_t v10_160c;
    uint64_t v10_16fc;
    uint64_t v10_1748;
    uint64_t v10_177c;
    uint64_t v10_8cc;
    uint64_t v10_8d8;
    uint64_t v10_d64;
    uint64_t v10_ddc;
    uint64_t v10_e10;
    uint64_t v10_e48;
    uint64_t v10_fa0;
    uint64_t v10_fc0;
    uint64_t v10_fe0;
    uint64_t v11_1110;
    uint64_t v11_f84;
    uint64_t v12_113c;
    uint64_t v12_1160;
    uint64_t v12_1174;
    uint64_t v12_11b8;
    uint64_t v12_11e4;
    uint64_t v12_1224;
    uint64_t v12_125c;
    uint64_t v12_1298;
    uint64_t v12_12b8;
    uint64_t v13_121c;
    uint64_t v14_122c;
    uint64_t v21_13c8;
    uint64_t v21_b5c;
    uint64_t v22_d30;
    uint64_t v23_13fc;
    uint64_t v23_14f4;
    uint64_t v23_1630;
    uint64_t v27_1454;
    uint64_t v27_f38;
    uint64_t v28_16d0;
    uint64_t v2_1488;
    uint64_t v2_1664;
    uint64_t v8_106c;
    uint64_t v8_10a0;
    uint64_t v8_10b8;
    uint64_t v8_10d0;
    uint64_t v8_10f0;
    uint64_t v8_1380;
    uint64_t v8_13a0;
    uint64_t v8_13f4;
    uint64_t v8_146c;
    uint64_t v8_14b0;
    uint64_t v8_14ec;
    uint64_t v8_1648;
    uint64_t v8_168c;
    uint64_t v8_16c8;
    uint64_t v8_17a8;
    uint64_t v8_17c8;
    uint64_t v8_1854;
    uint64_t v8_664;
    uint64_t v8_6a4;
    uint64_t v8_788;
    uint64_t v8_7b0;
    uint64_t v8_7cc;
    uint64_t v8_7e0;
    uint64_t v8_7f8;
    uint64_t v8_81c;
    uint64_t v8_844;
    uint64_t v8_858;
    uint64_t v8_934;
    uint64_t v8_950;
    uint64_t v8_990;
    uint64_t v8_9b0;
    uint64_t v8_9d4;
    uint64_t v8_ad8;
    uint64_t v8_b14;
    uint64_t v8_b3c;
    uint64_t v8_bb8;
    uint64_t v8_c4c;
    uint64_t v8_c94;
    uint64_t v8_cc4;
    uint64_t v8_d38;
    uint64_t v8_d98;
    uint64_t v8_e88;
    uint64_t v8_ea4;
    uint64_t v8_f20;
    uint64_t v8_f3c;
    uint64_t v9_1024;
    uint64_t v9_1040;
    uint64_t v9_1304;
    uint64_t v9_135c;
    uint64_t v9_1410;
    uint64_t v9_14c0;
    uint64_t v9_1508;
    uint64_t v9_154c;
    uint64_t v9_1574;
    uint64_t v9_15dc;
    uint64_t v9_169c;
    uint64_t v9_180c;
    uint64_t v9_1864;
    uint64_t v9_86c;
    uint64_t v9_88c;
    uint64_t v9_8ac;
    uint64_t v9_8e0;
    uint64_t v9_8f0;
    uint64_t v9_a1c;
    uint64_t v9_a44;
    uint64_t v9_a9c;
    uint64_t v9_b10;
    uint64_t v9_b88;
    uint64_t v9_ce8;
    uint64_t v9_ef8;
    uint64_t v9_f5c;
L_100dbefac:;
    *(uint64_t *)(frame + 0x8b0) = 0x101df4168;  /* 0x100dbefe0 */
    *(uint64_t *)(frame + 0x8ac) = ((*(uint32_t *)(0x1020818f0)) == 0x0 ? 1 : 0);  /* 0x100dbeff8 */
    *(uint64_t *)(frame + 0x8a0) = 0x101dd9c30;  /* 0x100dbf00c */
    *(uint64_t *)(frame + 0x89c) = 0xe8a;  /* 0x100dbf014 */
    *(uint64_t *)(frame + 0x890) = 0x101df4178;  /* 0x100dbf028 */
    *(uint64_t *)(frame + 0x880) = 0x101df4188;  /* 0x100dbf02c */
    *(uint64_t *)(frame + 0x870) = 0x101df4198;  /* 0x100dbf040 */
    *(uint64_t *)(frame + 0x860) = 0x101df41a8;  /* 0x100dbf044 */
    *(uint64_t *)(frame + 0x850) = 0x101df41b8;  /* 0x100dbf058 */
    *(uint64_t *)(frame + 0x840) = 0x101df41c8;  /* 0x100dbf05c */
    *(uint64_t *)(frame + 0x830) = 0x101df41d8;  /* 0x100dbf068 */
    *(uint64_t *)(frame + 0x820) = 0x101dd9c30;  /* 0x100dbf06c */
    *(uint64_t *)(frame + 0x81c) = 0xe94;  /* 0x100dbf074 */
    *(uint64_t *)(frame + 0x810) = 0x101df41e8;  /* 0x100dbf088 */
    *(uint64_t *)(frame + 0x800) = 0x101df41f8;  /* 0x100dbf08c */
    *(uint64_t *)(frame + 0x7f0) = 0x101dd9c30;  /* 0x100dbf090 */
    *(uint64_t *)(frame + 0x7ec) = 0xe97;  /* 0x100dbf0a0 */
    *(uint64_t *)(frame + 0x7e0) = 0x101df4208;  /* 0x100dbf0a4 */
    *(uint64_t *)(frame + 0x7d0) = 0x101df4218;  /* 0x100dbf0b8 */
    *(uint64_t *)(frame + 0x7c0) = 0x101df4228;  /* 0x100dbf0bc */
    *(uint64_t *)(frame + 0x7b0) = 0x101df4238;  /* 0x100dbf0d0 */
    *(uint64_t *)(frame + 0x7a0) = 0x101df4248;  /* 0x100dbf0d4 */
    *(uint64_t *)(frame + 0x790) = 0x101df4258;  /* 0x100dbf0e8 */
    *(uint64_t *)(frame + 0x780) = 0x101df4268;  /* 0x100dbf0ec */
    *(uint64_t *)(frame + 0x770) = 0x101dd9c30;  /* 0x100dbf0f0 */
    *(uint64_t *)(frame + 0x76c) = 0xea2;  /* 0x100dbf100 */
    *(uint64_t *)(frame + 0x760) = 0x101df4278;  /* 0x100dbf104 */
    *(uint64_t *)(frame + 0x750) = 0x101dd9c30;  /* 0x100dbf108 */
    *(uint64_t *)(frame + 0x74c) = 0xea5;  /* 0x100dbf118 */
    *(uint64_t *)(frame + 0x740) = 0x101df4288;  /* 0x100dbf11c */
    *(uint64_t *)(frame + 0x730) = 0x101df4298;  /* 0x100dbf128 */
    *(uint64_t *)(frame + 0x720) = 0x101dd9c30;  /* 0x100dbf12c */
    *(uint64_t *)(frame + 0x71c) = 0xea8;  /* 0x100dbf134 */
    *(uint64_t *)(frame + 0x710) = 0x101df42a8;  /* 0x100dbf148 */
    *(uint64_t *)(frame + 0x700) = 0x101df42b8;  /* 0x100dbf14c */
    *(uint64_t *)(frame + 0x6f0) = 0x101df42c8;  /* 0x100dbf158 */
    *(uint64_t *)(frame + 0x6e0) = 0x101dd9c30;  /* 0x100dbf15c */
    *(uint64_t *)(frame + 0x6dc) = 0xeac;  /* 0x100dbf164 */
    *(uint64_t *)(frame + 0x6d0) = 0x101df42d8;  /* 0x100dbf170 */
    *(uint64_t *)(frame + 0x6c0) = 0x101dd9c30;  /* 0x100dbf174 */
    *(uint64_t *)(frame + 0x6bc) = 0xeae;  /* 0x100dbf17c */
    *(uint64_t *)(frame + 0x6b0) = 0x101df42e8;  /* 0x100dbf188 */
    *(uint64_t *)(frame + 0x6a0) = 0x101dd9c30;  /* 0x100dbf18c */
    *(uint64_t *)(frame + 0x69c) = 0xeb1;  /* 0x100dbf194 */
    *(uint64_t *)(frame + 0x690) = 0x101dd9c30;  /* 0x100dbf198 */
    *(uint64_t *)(frame + 0x68c) = 0xec7;  /* 0x100dbf1a8 */
    *(uint64_t *)(frame + 0x680) = 0x101df42f8;  /* 0x100dbf1ac */
    *(uint64_t *)(frame + 0x670) = 0x101df4308;  /* 0x100dbf1c0 */
    *(uint64_t *)(frame + 0x660) = 0x101df4318;  /* 0x100dbf1c4 */
    *(uint64_t *)(frame + 0x650) = 0x101df4328;  /* 0x100dbf1d8 */
    *(uint64_t *)(frame + 0x640) = 0x101df4338;  /* 0x100dbf1dc */
    *(uint64_t *)(frame + 0x630) = 0x101df4348;  /* 0x100dbf1e8 */
    *(uint64_t *)(frame + 0x620) = 0x101dd9c30;  /* 0x100dbf1ec */
    *(uint64_t *)(frame + 0x61c) = 0xeba;  /* 0x100dbf1f4 */
    *(uint64_t *)(frame + 0x610) = 0x101df4358;  /* 0x100dbf208 */
    *(uint64_t *)(frame + 0x600) = 0x101df4368;  /* 0x100dbf20c */
    *(uint64_t *)(frame + 0x5f0) = 0x101df4378;  /* 0x100dbf220 */
    *(uint64_t *)(frame + 0x5e0) = 0x101df4388;  /* 0x100dbf224 */
    *(uint64_t *)(frame + 0x5d0) = 0x101df4398;  /* 0x100dbf238 */
    *(uint64_t *)(frame + 0x5c0) = 0x101df43a8;  /* 0x100dbf23c */
    *(uint64_t *)(frame + 0x5b0) = 0x101df43b8;  /* 0x100dbf250 */
    *(uint64_t *)(frame + 0x5a0) = 0x101df43c8;  /* 0x100dbf254 */
    *(uint64_t *)(frame + 0x590) = 0x101df43d8;  /* 0x100dbf260 */
    *(uint64_t *)(frame + 0x580) = 0x101dd9c30;  /* 0x100dbf264 */
    *(uint64_t *)(frame + 0x57c) = 0xec4;  /* 0x100dbf26c */
    *(uint64_t *)(frame + 0x570) = 0x101dd9c30;  /* 0x100dbf270 */
    *(uint64_t *)(frame + 0x56c) = 0xec5;  /* 0x100dbf278 */
    *(uint64_t *)(frame + 0x560) = 0x101dd9c30;  /* 0x100dbf27c */
    *(uint64_t *)(frame + 0x55c) = 0xec6;  /* 0x100dbf284 */
    *(uint64_t *)(frame + 0x550) = 0x101df43e8;  /* 0x100dbf298 */
    *(uint64_t *)(frame + 0x540) = 0x101df43f8;  /* 0x100dbf29c */
    *(uint64_t *)(frame + 0x530) = 0x101df4408;  /* 0x100dbf2b0 */
    *(uint64_t *)(frame + 0x520) = 0x101df4418;  /* 0x100dbf2b4 */
    *(uint64_t *)(frame + 0x510) = 0x101df4428;  /* 0x100dbf2c8 */
    *(uint64_t *)(frame + 0x500) = 0x101df4438;  /* 0x100dbf2cc */
    *(uint64_t *)(frame + 0x4f0) = 0x101df4448;  /* 0x100dbf2e0 */
    *(uint64_t *)(frame + 0x4e0) = 0x101df4458;  /* 0x100dbf2e4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101df4468;  /* 0x100dbf2f0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101dd9c30;  /* 0x100dbf2f4 */
    *(uint64_t *)(frame + 0x4b0) = 0x101df4478;  /* 0x100dbf304 */
    *(uint64_t *)(frame + 0x4bc) = 0xed9;  /* 0x100dbf310 */
    *(uint64_t *)(frame + 0x4a0) = 0x101df4488;  /* 0x100dbf314 */
    *(uint64_t *)(frame + 0x490) = 0x101dd9c30;  /* 0x100dbf318 */
    *(uint64_t *)(frame + 0x48c) = 0xed9;  /* 0x100dbf31c */
    *(uint64_t *)(frame + 0x480) = 0x101df4498;  /* 0x100dbf328 */
    *(uint64_t *)(frame + 0x470) = 0x101df44a8;  /* 0x100dbf334 */
    *(uint64_t *)(frame + 0x460) = 0x101dd9c30;  /* 0x100dbf338 */
    *(uint64_t *)(frame + 0x45c) = 0xed9;  /* 0x100dbf33c */
    *(uint64_t *)(frame + 0x450) = 0x101df44b8;  /* 0x100dbf348 */
    *(uint64_t *)(frame + 0x440) = 0x101df44c8;  /* 0x100dbf354 */
    *(uint64_t *)(frame + 0x430) = 0x101dd9c30;  /* 0x100dbf358 */
    *(uint64_t *)(frame + 0x42c) = 0xed9;  /* 0x100dbf35c */
    *(uint64_t *)(frame + 0x420) = 0x101dd9c30;  /* 0x100dbf360 */
    *(uint64_t *)(frame + 0x41c) = 0xeda;  /* 0x100dbf370 */
    *(uint64_t *)(frame + 0x410) = 0x101df44d8;  /* 0x100dbf374 */
    *(uint64_t *)(frame + 0x400) = 0x101df44e8;  /* 0x100dbf388 */
    *(uint64_t *)(frame + 0x3f0) = 0x101df44f8;  /* 0x100dbf38c */
    *(uint64_t *)(frame + 0x3e0) = 0x101df4508;  /* 0x100dbf398 */
    *(uint64_t *)(frame + 0x3d0) = 0x101dd9c30;  /* 0x100dbf39c */
    *(uint64_t *)(frame + 0x3cc) = 0xedf;  /* 0x100dbf3a4 */
    *(uint64_t *)(frame + 0x3c0) = 0x101df4518;  /* 0x100dbf3b0 */
    *(uint64_t *)(frame + 0x3b0) = 0x101dd9c30;  /* 0x100dbf3b4 */
    *(uint64_t *)(frame + 0x3ac) = 0xee1;  /* 0x100dbf3bc */
    *(uint64_t *)(frame + 0x3a0) = 0x101df4528;  /* 0x100dbf3d0 */
    *(uint64_t *)(frame + 0x390) = 0x101df4538;  /* 0x100dbf3d4 */
    *(uint64_t *)(frame + 0x380) = 0x101df4548;  /* 0x100dbf3e0 */
    *(uint64_t *)(frame + 0x370) = 0x101dd9c30;  /* 0x100dbf3e4 */
    *(uint64_t *)(frame + 0x36c) = 0xee5;  /* 0x100dbf3ec */
    *(uint64_t *)(frame + 0x360) = 0x101df4558;  /* 0x100dbf400 */
    *(uint64_t *)(frame + 0x350) = 0x101df4568;  /* 0x100dbf404 */
    *(uint64_t *)(frame + 0x340) = 0x101dd9c30;  /* 0x100dbf408 */
    *(uint64_t *)(frame + 0x33c) = 0xee8;  /* 0x100dbf410 */
    *(uint64_t *)(frame + 0x330) = 0x101dd9c30;  /* 0x100dbf414 */
    *(uint64_t *)(frame + 0x32c) = 0xee9;  /* 0x100dbf41c */
    *(uint64_t *)(frame + 0x320) = 0x101df4578;  /* 0x100dbf430 */
    *(uint64_t *)(frame + 0x310) = 0x101df4588;  /* 0x100dbf434 */
    *(uint64_t *)(frame + 0x300) = 0x101dd9c30;  /* 0x100dbf438 */
    *(uint64_t *)(frame + 0x2fc) = 0xeec;  /* 0x100dbf440 */
    *(uint64_t *)(frame + 0x2f0) = 0x101dd9c30;  /* 0x100dbf444 */
    *(uint64_t *)(frame + 0x2ec) = 0xeed;  /* 0x100dbf44c */
    *(uint64_t *)(frame + 0x2e0) = 0x101df4598;  /* 0x100dbf458 */
    *(uint64_t *)(frame + 0x2d0) = 0x101dd9c30;  /* 0x100dbf45c */
    *(uint64_t *)(frame + 0x2cc) = 0xeef;  /* 0x100dbf464 */
    *(uint64_t *)(frame + 0x2c0) = 0x101df45a8;  /* 0x100dbf478 */
    *(uint64_t *)(frame + 0x2b0) = 0x101df45b8;  /* 0x100dbf47c */
    *(uint64_t *)(frame + 0x2a0) = 0x101df45c8;  /* 0x100dbf488 */
    *(uint64_t *)(frame + 0x290) = 0x101dd9c30;  /* 0x100dbf48c */
    *(uint64_t *)(frame + 0x28c) = 0xef3;  /* 0x100dbf494 */
    *(uint64_t *)(frame + 0x280) = 0x101df45d8;  /* 0x100dbf4a8 */
    *(uint64_t *)(frame + 0x270) = 0x101df45e8;  /* 0x100dbf4ac */
    *(uint64_t *)(frame + 0x260) = 0x101df45f8;  /* 0x100dbf4b8 */
    *(uint64_t *)(frame + 0x250) = 0x101dd9c30;  /* 0x100dbf4bc */
    *(uint64_t *)(frame + 0x24c) = 0xef8;  /* 0x100dbf4c4 */
    *(uint64_t *)(frame + 0x240) = 0x101dd9c30;  /* 0x100dbf4c8 */
    *(uint64_t *)(frame + 0x23c) = 0xef9;  /* 0x100dbf4d8 */
    *(uint64_t *)(frame + 0x230) = 0x101df4608;  /* 0x100dbf4dc */
    *(uint64_t *)(frame + 0x220) = 0x101dd9c30;  /* 0x100dbf4e0 */
    *(uint64_t *)(frame + 0x21c) = 0xefd;  /* 0x100dbf4f0 */
    *(uint64_t *)(frame + 0x210) = 0x101df4618;  /* 0x100dbf4f4 */
    *(uint64_t *)(frame + 0x200) = 0x101dd9c30;  /* 0x100dbf4f8 */
    *(uint64_t *)(frame + 0x1fc) = 0xf08;  /* 0x100dbf508 */
    *(uint64_t *)(frame + 0x1f0) = 0x101df4628;  /* 0x100dbf50c */
    *(uint64_t *)(frame + 0x1e0) = 0x101dd9c30;  /* 0x100dbf510 */
    *(uint64_t *)(frame + 0x1dc) = 0xf00;  /* 0x100dbf520 */
    *(uint64_t *)(frame + 0x1d0) = 0x101df4638;  /* 0x100dbf524 */
    *(uint64_t *)(frame + 0x1c0) = 0x101df4648;  /* 0x100dbf530 */
    *(uint64_t *)(frame + 0x1b0) = 0x101dd9c30;  /* 0x100dbf534 */
    *(uint64_t *)(frame + 0x1ac) = 0xf07;  /* 0x100dbf53c */
    *(uint64_t *)(frame + 0x1a0) = 0x101df4658;  /* 0x100dbf548 */
    *(uint64_t *)(frame + 0x190) = 0x101dd9c30;  /* 0x100dbf54c */
    *(uint64_t *)(frame + 0x18c) = 0xf04;  /* 0x100dbf554 */
    *(uint64_t *)(frame + 0x180) = 0x101df4668;  /* 0x100dbf560 */
    *(uint64_t *)(frame + 0x170) = 0x101dd9c30;  /* 0x100dbf564 */
    *(uint64_t *)(frame + 0x16c) = 0xf06;  /* 0x100dbf56c */
    *(uint64_t *)(frame + 0x160) = 0x101dd9c30;  /* 0x100dbf570 */
    *(uint64_t *)(frame + 0x15c) = 0xf07;  /* 0x100dbf574 */
    *(uint64_t *)(frame + 0x150) = 0x101df4678;  /* 0x100dbf580 */
    *(uint64_t *)(frame + 0x140) = 0x101df4688;  /* 0x100dbf58c */
    *(uint64_t *)(frame + 0x130) = 0x101dd9c30;  /* 0x100dbf590 */
    *(uint64_t *)(frame + 0x12c) = 0xf0f;  /* 0x100dbf598 */
    *(uint64_t *)(frame + 0x120) = 0x101df4698;  /* 0x100dbf5a4 */
    *(uint64_t *)(frame + 0x110) = 0x101dd9c30;  /* 0x100dbf5a8 */
    *(uint64_t *)(frame + 0x10c) = 0xf0c;  /* 0x100dbf5b0 */
    *(uint64_t *)(frame + 0x100) = 0x101df46a8;  /* 0x100dbf5bc */
    *(uint64_t *)(frame + 0xf0) = 0x101dd9c30;  /* 0x100dbf5c0 */
    *(uint64_t *)(frame + 0xec) = 0xf0e;  /* 0x100dbf5c8 */
    *(uint64_t *)(frame + 0xe0) = 0x101dd9c30;  /* 0x100dbf5cc */
    *(uint64_t *)(frame + 0xdc) = 0xf0f;  /* 0x100dbf5d0 */
    *(uint64_t *)(frame + 0xd0) = 0x101df46b8;  /* 0x100dbf5dc */
    *(uint64_t *)(frame + 0xc0) = 0x101df46c8;  /* 0x100dbf5e8 */
    *(uint64_t *)(frame + 0xb0) = 0x101df46d8;  /* 0x100dbf5f4 */
    *(uint64_t *)(frame + 0xa0) = 0x101df46e8;  /* 0x100dbf600 */
    *(uint64_t *)(frame + 0x90) = 0x101dd9c30;  /* 0x100dbf604 */
    *(uint64_t *)(frame + 0x8c) = 0xf14;  /* 0x100dbf60c */
    *(uint64_t *)(frame + 0x80) = 0x101dd9c30;  /* 0x100dbf610 */
    *(uint64_t *)(frame + 0x7c) = 0xf15;  /* 0x100dbf618 */
    *(uint64_t *)(frame + 0x70) = 0x101df46f8;  /* 0x100dbf624 */
    *(uint64_t *)(frame + 0x60) = 0x101df4708;  /* 0x100dbf630 */
    *(uint64_t *)(frame + 0x50) = 0x101dd9c30;  /* 0x100dbf634 */
    *(uint64_t *)(frame + 0x4c) = 0xf18;  /* 0x100dbf63c */
    *(uint64_t *)(frame + 0x40) = 0x101df4718;  /* 0x100dbf648 */
    *(uint64_t *)(frame + 0x30) = 0x101df4728;  /* 0x100dbf654 */
    if (((*(uint32_t *)(0x1020818f0)) == 0x0 ) goto L_100dbf660;  /* 0x100dbf65c */
    goto L_100dc02d8;  /* 0x100dbf65c */
    *(uint8_t *)(0x101dbdbe1) = (0xb5 & ~ 0x9f) | 0xa;  /* 0x100dbf688 */
    *(uint8_t *)(0x101dbdbe1 + 0x1) = (0x5e & ~ 0xd) | 0x1 ^ 0x1e;  /* 0x100dbf6a8 */
    *(uint8_t *)(0x101dbdbe1 + 0x2) = 0x69;  /* 0x100dbf6b8 */
    *(uint8_t *)(0x101dbdbe1 + 0x3) = (0x97 & ~ 0xe4) | 0x60;  /* 0x100dbf6d4 */
    *(uint8_t *)(0x101dbdbe1 + 0x4) = 0x7b;  /* 0x100dbf6ec */
    *(uint8_t *)(0x101dbdbe1 + 0x5) = 0x96 & (0x7b | ~ 0x12);  /* 0x100dbf70c */
    *(uint8_t *)(0x101dbdbe1 + 0x6) = 0xffffff6e;  /* 0x100dbf718 */
    *(uint8_t *)(0x101dbdbe1 + 0x7) = 0x67;  /* 0x100dbf728 */
    *(uint8_t *)(0x101dbdbe1 + 0x8) = 0xffffff20;  /* 0x100dbf734 */
    *(uint8_t *)(0x101dbdbe1 + 0x9) = 0x54;  /* 0x100dbf744 */
    *(uint8_t *)(0x101dbdbe1 + 0xa) = 0x65;  /* 0x100dbf754 */
    *(uint8_t *)(0x101dbdbe1 + 0xb) = 0x78;  /* 0x100dbf764 */
    *(uint8_t *)(0x101dbdbe1 + 0xc) = 0x74;  /* 0x100dbf770 */
    *(uint8_t *)(0x101dbdbe1 + 0xd) = 0x2a;  /* 0x100dbf780 */
    *(uint8_t *)(0x101dbdbe1 + 0xe) = 0x0;  /* 0x100dbf78c */
    *(uint8_t *)(0x101dbdbc4) = 0x23;  /* 0x100dbf7ac */
    *(uint8_t *)(0x101dbdbc4 + 0x1) = 0xfd & (0xd2 | ~ 0xf1);  /* 0x100dbf7cc */
    *(uint8_t *)(0x101dbdbc4 + 0x2) = (0x16 & ~ 0x5c) | 0x48 ^ 0x7;  /* 0x100dbf7ec */
    /* 0x100dbf7f8: bfxil w13, w14, #0, #3 */
    *(uint8_t *)(0x101dbdbc4 + 0x3) = 0x66;  /* 0x100dbf7fc */
    *(uint8_t *)(0x101dbdbc4 + 0x4) = 0xf;  /* 0x100dbf818 */
    *(uint8_t *)(0x101dbdbc4 + 0x5) = 0x6e;  /* 0x100dbf824 */
    *(uint8_t *)(0x101dbdbc4 + 0x6) = (0xb4 & ~ 0xdc) | 0x48 ^ 0x25;  /* 0x100dbf848 */
    *(uint8_t *)(0x101dbdbc4 + 0x7) = 0x65;  /* 0x100dbf854 */
    *(uint8_t *)(0x101dbdbc4 + 0x8) = (0x69 & ~ 0x7) | 0x6;  /* 0x100dbf870 */
    *(uint8_t *)(0x101dbdbc4 + 0x9) = 0xffffffffffffffff;  /* 0x100dbf884 */
    *(uint8_t *)(0x101dbdbc4 + 0xa) = 0x42;  /* 0x100dbf894 */
    *(uint8_t *)(0x101dbdbc4 + 0xb) = 0x61;  /* 0x100dbf8a0 */
    *(uint8_t *)(0x101dbdbc4 + 0xc) = 0x72;  /* 0x100dbf8ac */
    *(uint8_t *)(0x101dbdbc4 + 0xd) = 0x0;  /* 0x100dbf8b8 */
    *(uint8_t *)(0x101dbdba0) = 0x23;  /* 0x100dbf8dc */
    *(uint8_t *)(0x101dbdba0 + 0x1) = 0x23;  /* 0x100dbf8ec */
    *(uint8_t *)(0x101dbdba0 + 0x2) = (0x4b | ~ 0xfa) & 0xfe;  /* 0x100dbf900 */
    *(uint8_t *)(0x101dbdba0 + 0x3) = 0x61;  /* 0x100dbf910 */
    *(uint8_t *)(0x101dbdba0 + 0x4) = (0x98 & ~ 0xee) | 0x66;  /* 0x100dbf92c */
    *(uint8_t *)(0x101dbdba0 + 0x5) = (0x64 & ~ 0x3) | 0x3 ^ 0x30;  /* 0x100dbf94c */
    *(uint8_t *)(0x101dbdba0 + 0x6) = 0x7f;  /* 0x100dbf960 */
    *(uint8_t *)(0x101dbdba0 + 0x7) = 0x6e;  /* 0x100dbf970 */
    *(uint8_t *)(0x101dbdba0 + 0x8) = 0x64;  /* 0x100dbf980 */
    *(uint8_t *)(0x101dbdba0 + 0x9) = 0x6f;  /* 0x100dbf990 */
    *(uint8_t *)(0x101dbdba0 + 0xa) = (0x42 & ~ 0x35) | 0x35;  /* 0x100dbf9ac */
    *(uint8_t *)(0x101dbdba0 + 0xb) = 0x69;  /* 0x100dbf9b8 */
    *(uint8_t *)(0x101dbdba0 + 0xc) = 0xffffffffffffffff;  /* 0x100dbf9cc */
    *(uint8_t *)(0x101dbdba0 + 0xd) = 0x67;  /* 0x100dbf9dc */
    *(uint8_t *)(0x101dbdba0 + 0xe) = (0xb8 & ~ 0xf7) | 0x47;  /* 0x100dbf9f8 */
    *(uint8_t *)(0x101dbdba0 + 0xf) = 0x77;  /* 0x100dbfa10 */
    *(uint8_t *)(0x101dbdba0 + 0x10) = 0x7d;  /* 0x100dbfa28 */
    *(uint8_t *)(0x101dbdba0 + 0x11) = 0x72;  /* 0x100dbfa38 */
    *(uint8_t *)(0x101dbdba0 + 0x12) = 0x6c;  /* 0x100dbfa48 */
    *(uint8_t *)(0x101dbdba0 + 0x13) = 0x7;  /* 0x100dbfa64 */
    *(uint8_t *)(0x101dbdba0 + 0x14) = 0x79;  /* 0x100dbfa70 */
    *(uint8_t *)(0x101dbdba0 + 0x15) = 0x0;  /* 0x100dbfa7c */
    *(uint8_t *)(0x101dbdb71) = 0x2e;  /* 0x100dbfa98 */
    *(uint8_t *)(0x101dbdb71 + 0x1) = 0xffffff2e;  /* 0x100dbfaa4 */
    *(uint8_t *)(0x101dbdb71 + 0x2) = 0x2e;  /* 0x100dbfab4 */
    *(uint8_t *)(0x101dbdb71 + 0x3) = 0x3d;  /* 0x100dbfacc */
    *(uint8_t *)(0x101dbdb20) = 0x5b;  /* 0x100dbfae8 */
    *(uint8_t *)(0x101dbdb20 + 0x1) = 0x69;  /* 0x100dbfaf4 */
    *(uint8_t *)(0x101dbdb20 + 0x2) = (0x5c | ~ 0xcc) & 0xef;  /* 0x100dbfb0c */
    *(uint8_t *)(0x101dbdb20 + 0x3) = 0x5d;  /* 0x100dbfb1c */
    *(uint8_t *)(0x101dbdb20 + 0x4) = 0x20;  /* 0x100dbfb2c */
    *(uint8_t *)(0x101dbdb20 + 0x5) = 0x4f;  /* 0x100dbfb44 */
    *(uint8_t *)(0x101dbdb20 + 0x6) = 0x6b;  /* 0x100dbfb5c */
    *(uint8_t *)(0x101dbdb20 + 0x7) = 0x6c;  /* 0x100dbfb6c */
    *(uint8_t *)(0x101dbdb20 + 0x8) = 0x10 | (0x8b & ~ 0x18);  /* 0x100dbfb8c */
    *(uint8_t *)(0x101dbdb20 + 0x9) = 0x69;  /* 0x100dbfb9c */
    *(uint8_t *)(0x101dbdb20 + 0xa) = (0x5c & ~ 0x32) | 0x22;  /* 0x100dbfbb0 */
    *(uint8_t *)(0x101dbdb20 + 0xb) = 0x67;  /* 0x100dbfbc0 */
    *(uint8_t *)(0x101dbdb20 + 0xc) = 0x20;  /* 0x100dbfbd0 */
    *(uint8_t *)(0x101dbdb20 + 0xd) = 0x50;  /* 0x100dbfbe0 */
    *(uint8_t *)(0x101dbdb20 + 0xe) = 0x6c;  /* 0x100dbfbec */
    *(uint8_t *)(0x101dbdb20 + 0xf) = 0x61;  /* 0x100dbfbf8 */
    *(uint8_t *)(0x101dbdb20 + 0x10) = 0x7d;  /* 0x100dbfc10 */
    /* 0x100dbfc1c: bfxil w12, w8, #0, #6 */
    *(uint8_t *)(0x101dbdb20 + 0x11) = 0xa6;  /* 0x100dbfc20 */
    *(uint8_t *)(0x101dbdb20 + 0x12) = 0xffffff6f;  /* 0x100dbfc2c */
    *(uint8_t *)(0x101dbdb20 + 0x13) = (0xaf & ~ 0xdd) | 0x50;  /* 0x100dbfc48 */
    *(uint8_t *)(0x101dbdb20 + 0x14) = (0x59 & ~ 0x34) | 0x24;  /* 0x100dbfc5c */
    *(uint8_t *)(0x101dbdb20 + 0x15) = 0xffffff5f;  /* 0x100dbfc68 */
    *(uint8_t *)(0x101dbdb20 + 0x16) = 0xac;  /* 0x100dbfc74 */
    *(uint8_t *)(0x101dbdb20 + 0x17) = 0x65;  /* 0x100dbfc84 */
    *(uint8_t *)(0x101dbdb20 + 0x18) = 0x74;  /* 0x100dbfc94 */
    *(uint8_t *)(0x101dbdb20 + 0x19) = 0x49;  /* 0x100dbfc9c */
    *(uint8_t *)(0x101dbdb20 + 0x1a) = 0x6d;  /* 0x100dbfca8 */
    *(uint8_t *)(0x101dbdb20 + 0x1b) = 0x65;  /* 0x100dbfcb4 */
    *(uint8_t *)(0x101dbdb20 + 0x1c) = 0x5c;  /* 0x100dbfccc */
    *(uint8_t *)(0x101dbdb20 + 0x1d) = 0x61;  /* 0x100dbfcd8 */
    *(uint8_t *)(0x101dbdb20 + 0x1e) = 0xfb & (0x85 | ~ 0xf1);  /* 0x100dbfcf8 */
    *(uint8_t *)(0x101dbdb20 + 0x1f) = 0xffffff61;  /* 0x100dbfd04 */
    *(uint8_t *)(0x101dbdb20 + 0x20) = 0x46;  /* 0x100dbfd10 */
    *(uint8_t *)(0x101dbdb20 + 0x21) = (0x60 & ~ 0xe) | 0xe;  /* 0x100dbfd28 */
    *(uint8_t *)(0x101dbdb20 + 0x22) = 0x29;  /* 0x100dbfd40 */
    *(uint8_t *)(0x101dbdb20 + 0x23) = 0xca;  /* 0x100dbfd58 */
    *(uint8_t *)(0x101dbdb20 + 0x24) = 0x3a;  /* 0x100dbfd64 */
    *(uint8_t *)(0x101dbdb20 + 0x25) = 0x20;  /* 0x100dbfd70 */
    *(uint8_t *)(0x101dbdb20 + 0x26) = (0x15 & ~ 0xd9) | 0xc8 ^ 0x9b;  /* 0x100dbfd8c */
    *(uint8_t *)(0x101dbdb20 + 0x27) = 0x61;  /* 0x100dbfd98 */
    *(uint8_t *)(0x101dbdb20 + 0x28) = (0xe & ~ 0x60) | 0x60;  /* 0x100dbfdb0 */
    *(uint8_t *)(0x101dbdb20 + 0x29) = 0x74;  /* 0x100dbfdc0 */
    *(uint8_t *)(0x101dbdb20 + 0x2a) = 0x56;  /* 0x100dbfdcc */
    *(uint8_t *)(0x101dbdb20 + 0x2b) = 0x69;  /* 0x100dbfddc */
    *(uint8_t *)(0x101dbdb20 + 0x2c) = 0xbd & (0xce | ~ 0xbd);  /* 0x100dbfdfc */
    *(uint8_t *)(0x101dbdb20 + 0x2d) = 0x7d;  /* 0x100dbfe10 */
    *(uint8_t *)(0x101dbdb20 + 0x2e) = (0x96 & ~ 0xf4) | 0x60;  /* 0x100dbfe24 */
    *(uint8_t *)(0x101dbdb20 + 0x2f) = 0x6c;  /* 0x100dbfe2c */
    *(uint8_t *)(0x101dbdb20 + 0x30) = 0x65;  /* 0x100dbfe34 */
    *(uint8_t *)(0x101dbdb20 + 0x31) = (0x6 & ~ 0x3c) | 0x38;  /* 0x100dbfe4c */
    *(uint8_t *)(0x101dbdb20 + 0x32) = 0x50;  /* 0x100dbfe68 */
    *(uint8_t *)(0x101dbdb20 + 0x33) = 0x25;  /* 0x100dbfe74 */
    *(uint8_t *)(0x101dbdb20 + 0x34) = 0x64;  /* 0x100dbfe80 */
    *(uint8_t *)(0x101dbdb20 + 0x35) = 0x2c;  /* 0x100dbfe8c */
    *(uint8_t *)(0x101dbdb20 + 0x36) = 0x20;  /* 0x100dbfe9c */
    *(uint8_t *)(0x101dbdb20 + 0x37) = 0xf6 & (0x9 | ~ 0x40);  /* 0x100dbfeb4 */
    *(uint8_t *)(0x101dbdb20 + 0x38) = 0x6e;  /* 0x100dbfec0 */
    *(uint8_t *)(0x101dbdb20 + 0x39) = (0x96 & ~ 0x51) | 0x41 ^ 0xb7;  /* 0x100dbfedc */
    *(uint8_t *)(0x101dbdb20 + 0x3a) = 0x75;  /* 0x100dbfee8 */
    *(uint8_t *)(0x101dbdb20 + 0x3b) = 0x7e;  /* 0x100dbfefc */
    *(uint8_t *)(0x101dbdb20 + 0x3c) = 0x52;  /* 0x100dbff14 */
    *(uint8_t *)(0x101dbdb20 + 0x3d) = 0x6f;  /* 0x100dbff20 */
    *(uint8_t *)(0x101dbdb20 + 0x3e) = 0xffffff73;  /* 0x100dbff2c */
    *(uint8_t *)(0x101dbdb20 + 0x3f) = (0x64 & ~ 0x44) | 0x0;  /* 0x100dbff40 */
    *(uint8_t *)(0x101dbdb20 + 0x40) = (0xa1 & ~ 0x70) | 0x50 ^ 0xfffffff9;  /* 0x100dbff5c */
    *(uint8_t *)(0x101dbdb20 + 0x41) = (0x6e & ~ 0x33) | 0x11 ^ 0x78;  /* 0x100dbff7c */
    *(uint8_t *)(0x101dbdb20 + 0x42) = 0x2e;  /* 0x100dbff88 */
    *(uint8_t *)(0x101dbdb20 + 0x43) = 0x33;  /* 0x100dbff9c */
    *(uint8_t *)(0x101dbdb20 + 0x44) = 0x66;  /* 0x100dbffa8 */
    *(uint8_t *)(0x101dbdb20 + 0x45) = 0x2c;  /* 0x100dbffb4 */
    *(uint8_t *)(0x101dbdb20 + 0x46) = 0x25;  /* 0x100dbffc0 */
    *(uint8_t *)(0x101dbdb20 + 0x47) = 0xe1;  /* 0x100dbffdc */
    *(uint8_t *)(0x101dbdb20 + 0x48) = 0x7b;  /* 0x100dbfff0 */
    *(uint8_t *)(0x101dbdb20 + 0x49) = 0xffffff66;  /* 0x100dbfffc */
    *(uint8_t *)(0x101dbdb20 + 0x4a) = 0xffffff29;  /* 0x100dc0008 */
    *(uint8_t *)(0x101dbdb20 + 0x4b) = 0xa;  /* 0x100dc0018 */
    *(uint8_t *)(0x101dbdb20 + 0x4c) = 0x0;  /* 0x100dc0024 */
    *(uint8_t *)(0x101dbdaa0) = 0x4f;  /* 0x100dc0048 */
    *(uint8_t *)(0x101dbdaa0 + 0x1) = 0x80 | (0x79 & ~ 0xe9);  /* 0x100dc0068 */
    *(uint8_t *)(0x101dbdaa0 + 0x2) = (0xb3 & ~ 0xc1) | 0x40;  /* 0x100dc0080 */
    *(uint8_t *)(0x101dbdaa0 + 0x3) = (0x69 & ~ 0xe) | 0x6;  /* 0x100dc0094 */
    *(uint8_t *)(0x101dbdaa0 + 0x4) = 0x6f;  /* 0x100dc00a4 */
    *(uint8_t *)(0x101dbdaa0 + 0x5) = (0x63 & ~ 0x17) | 0x14;  /* 0x100dc00c0 */
    *(uint8_t *)(0x101dbdaa0 + 0x6) = 0x20;  /* 0x100dc00d0 */
    *(uint8_t *)(0x101dbdaa0 + 0x7) = 0x77;  /* 0x100dc00e4 */
    *(uint8_t *)(0x101dbdaa0 + 0x8) = 0xb0 & (0x5f | ~ 0x30);  /* 0x100dc0100 */
    *(uint8_t *)(0x101dbdaa0 + 0x9) = (0x90 & ~ 0xb0) | 0x20;  /* 0x100dc011c */
    *(uint8_t *)(0x101dbdaa0 + 0xa) = 0x63;  /* 0x100dc012c */
    *(uint8_t *)(0x101dbdaa0 + 0xb) = 0x61;  /* 0x100dc013c */
    *(uint8_t *)(0x101dbdaa0 + 0xc) = 0xffffff6c;  /* 0x100dc0148 */
    *(uint8_t *)(0x101dbdaa0 + 0xd) = 0x6c;  /* 0x100dc0160 */
    *(uint8_t *)(0x101dbdaa0 + 0xe) = (0x4b | ~ 0x94) & 0xb4;  /* 0x100dc0174 */
    *(uint8_t *)(0x101dbdaa0 + 0xf) = 0x4d;  /* 0x100dc0188 */
    *(uint8_t *)(0x101dbdaa0 + 0x10) = 0x6d;  /* 0x100dc0198 */
    /* 0x100dc01a8: bfxil w12, w10, #0, #5 */
    *(uint8_t *)(0x101dbdaa0 + 0x11) = (0xe0 & ~ 0x68) ^ 0xffffffcf;  /* 0x100dc01b0 */
    *(uint8_t *)(0x101dbdaa0 + 0x12) = (0xf2 & ~ 0x8e) | 0xc ^ 0x9;  /* 0x100dc01d4 */
    *(uint8_t *)(0x101dbdaa0 + 0x13) = 0x69;  /* 0x100dc01e0 */
    *(uint8_t *)(0x101dbdaa0 + 0x14) = 0x3a;  /* 0x100dc01ec */
    *(uint8_t *)(0x101dbdaa0 + 0x15) = 0x7b;  /* 0x100dc0200 */
    *(uint8_t *)(0x101dbdaa0 + 0x16) = 0xffffffbd;  /* 0x100dc021c */
    *(uint8_t *)(0x101dbdaa0 + 0x17) = 0x65;  /* 0x100dc022c */
    *(uint8_t *)(0x101dbdaa0 + 0x18) = 0x77;  /* 0x100dc023c */
    *(uint8_t *)(0x101dbdaa0 + 0x19) = 0x46;  /* 0x100dc0248 */
    *(uint8_t *)(0x101dbdaa0 + 0x1a) = 0x72;  /* 0x100dc0258 */
    *(uint8_t *)(0x101dbdaa0 + 0x1b) = 0x61;  /* 0x100dc0268 */
    *(uint8_t *)(0x101dbdaa0 + 0x1c) = (0x7b & ~ 0x16) | 0x4;  /* 0x100dc0284 */
    *(uint8_t *)(0x101dbdaa0 + 0x1d) = 0xffffff65;  /* 0x100dc0290 */
    *(uint8_t *)(0x101dbdaa0 + 0x1e) = 0x28;  /* 0x100dc02a0 */
    *(uint8_t *)(0x101dbdaa0 + 0x1f) = 0x88888829;  /* 0x100dc02ac */
    *(uint8_t *)(0x101dbdaa0 + 0x20) = 0x3f;  /* 0x100dc02c4 */
    *(uint8_t *)(0x101dbdaa0 + 0x21) = 0xff & (0x48 | ~ 0x48);  /* 0x100dc02d4 */
    *(uint64_t *)(0x1020818f0) = 0x1;  /* 0x100dc02dc */
    *(uint64_t *)(frame + 0x88c) = *(uint8_t *)(0xbd);  /* 0x100dc02fc */
    goto *(dispatch_101df4178[*(uint8_t *)(0xbd)]);  /* table 101df4178, 64 entries; first: 0x100dc1334, 0x100dc0310, 0x100dc0334, 0x100dc1828, 0x100dc0354, 0x100dc0390 ... */  /* 0x100dc030c */
    *(uint64_t *)(frame + 0x87c) = ((*(uint32_t *)(0xbd + 0x13ac)) == (*(uint32_t *)(0xbd + 0x13a8)) ? 1 : 0);  /* 0x100dc0320 */
    if (((*(uint32_t *)(0xbd + 0x13ac)) == (*(uint32_t *)(0xbd + 0x13a8)) ) goto L_100dc1828;  /* 0x100dc0330 */
    goto L_100dc0334;  /* 0x100dc0330 */
    *(uint64_t *)(frame + 0x86c) = *(uint8_t *)(0x1475);  /* 0x100dc0340 */
    goto *(dispatch_101df4198[*(uint8_t *)(0x1475)]);  /* table 101df4198, 64 entries; first: 0x100dc0354, 0x100dc0390, 0x100dc1828, 0x100dc0374, 0x100dc038c, 0x100dc1828 ... */  /* 0x100dc0350 */
    uint64_t t_35c = sub_100d8ab40(0x101dbdaa0, 0x4c, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc035c */
    *(uint64_t *)(frame + 0x85c) = t_35c;  /* 0x100dc0360 */
    goto *(dispatch_101df41a8[t_35c]);  /* table 101df41a8, 64 entries; first: 0x100dc1828, 0x100dc0374, 0x100dc038c, 0x100dc1828, 0x100dc03b8, 0x100dc0428 ... */  /* 0x100dc0370 */
    *(uint64_t *)(frame + 0x84c) = *(uint8_t *)(0x1475);  /* 0x100dc0378 */
    goto *(dispatch_101df41b8[*(uint8_t *)(0x1475)]);  /* table 101df41b8, 64 entries; first: 0x100dc038c, 0x100dc1828, 0x100dc03b8, 0x100dc0428, 0x100dc03d8, 0x100dc03f8 ... */  /* 0x100dc0388 */
    uint64_t t_38c = sub_10186ad30(t_35c, 0x4c, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc038c */
    *(uint64_t *)(frame + 0x83c) = ((*(int32_t *)(0xbd + 0x26f8)) == 0x0 ? 1 : 0);  /* 0x100dc03a4 */
    if (((*(int32_t *)(0xbd + 0x26f8)) == 0x0 ) goto L_100dc0428;  /* 0x100dc03b4 */
    goto L_100dc03b8;  /* 0x100dc03b4 */
    *(uint64_t *)(frame + 0x82c) = 0x0;  /* 0x100dc03c4 */
    goto L_100dc03d8;  /* dispatch[0] */  /* 0x100dc03d4 */
    *(uint64_t *)(frame + 0x80c) = (0x101dbdb40 == (*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) ? 1 : 0);  /* 0x100dc03e4 */
    if ((0x101dbdb40 == (*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) ) goto L_100dc0428;  /* 0x100dc03f4 */
    goto L_100dc03b8;  /* 0x100dc03f4 */
    /* indirect call through 0x7286a4067d48846d */  /* 0x100dc0404 */
    *(uint64_t *)(frame + 0x80c) = (0x101dbdb60 == (*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) ? 1 : 0);  /* 0x100dc0414 */
    if ((0x101dbdb60 == (*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) ) goto L_100dc0428;  /* 0x100dc0424 */
    goto L_100dc03b8;  /* 0x100dc0424 */
    *(uint64_t *)(frame + 0x7fc) = *(uint8_t *)(0xbd + 0x7c);  /* 0x100dc042c */
    goto *(dispatch_101df41f8[*(uint8_t *)(0xbd + 0x7c)]);  /* table 101df41f8, 64 entries; first: 0x100dc044c, 0x100dc0440, 0x100dc0470, 0x100dc0490, 0x100dc1348, 0x100dc0490 ... */  /* 0x100dc043c */
    uint64_t t_448 = sub_100dc18a8(0x288d, 0x101dbdb40, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc0448 */
    uint64_t t_450 = sub_100dedb60(t_448, 0x101dbdb40, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc0450 */
    *(uint64_t *)(frame + 0x7dc) = (t_450 == 0x0 ? 1 : 0);  /* 0x100dc045c */
    if ((t_450 == 0x0 ) goto L_100dc0490;  /* 0x100dc046c */
    goto L_100dc0470;  /* 0x100dc046c */
    *(uint64_t *)(frame + 0x7cc) = (0x598f529a == t_450 ? 1 : 0);  /* 0x100dc047c */
    if ((0x598f529a == t_450 ) goto L_100dc0490;  /* 0x100dc048c */
    goto L_100dc1348;  /* 0x100dc048c */
    *(uint64_t *)(frame + 0x7bc) = 0x0;  /* 0x100dc049c */
    goto L_100dc1340;  /* dispatch[0] */  /* 0x100dc04ac */
    *(uint64_t *)(frame + 0x7ac) = *(uint8_t *)((*(uint64_t *)(0x69e33b1eaab4a1e5)) + 0xd5);  /* 0x100dc04bc */
    goto *(dispatch_101df4238[*(uint8_t *)((*(uint64_t *)(0x69e33b1eaab4a1e5)) + 0xd5)]);  /* table 101df4238, 64 entries; first: 0x100dc1344, 0x100dc04d0, 0x100dc04fc, 0x100dc05fc, 0x100dc0538, 0x100dc05fc ... */  /* 0x100dc04cc */
    uint64_t t_4d8 = sub_100dc203c(t_450, 0x101dbdb40, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc04d8 */
    *(uint64_t *)(frame + 0x79c) = ((*(uint64_t *)(0xbd + 0xc08)) == 0x0 ? 1 : 0);  /* 0x100dc04e8 */
    if (((*(uint64_t *)(0xbd + 0xc08)) == 0x0 ) goto L_100dc05fc;  /* 0x100dc04f8 */
    goto L_100dc04fc;  /* 0x100dc04f8 */
    /* 0x100dc0518: ccmp x10, x11, #0, eq */
    /* 0x100dc051c: ccmp x12, x13, #0, eq */
    *(uint64_t *)(frame + 0x78c) = ((*(uint64_t *)(0xbd + 0x2678)) == (*(uint64_t *)(0x2735 + 0x14)) ? 1 : 0);  /* 0x100dc0524 */
    if (((*(uint64_t *)(0xbd + 0x2678)) == (*(uint64_t *)(0x2735 + 0x14)) ) goto L_100dc05fc;  /* 0x100dc0534 */
    goto L_100dc0538;  /* 0x100dc0534 */
    *(uint64_t *)(frame + 0x77c) = ((*(uint32_t *)(0xbd + 0x27f4)) + (*(uint32_t *)(0xbd + 0x27f4)) | 0x80 == 0x1 ? 1 : 0);  /* 0x100dc0550 */
    if (((*(uint32_t *)(0xbd + 0x27f4)) + (*(uint32_t *)(0xbd + 0x27f4)) | 0x80 == 0x1 ) goto L_100dc07ec;  /* 0x100dc0560 */
    goto L_100dc0564;  /* 0x100dc0560 */
    /* 0x100dc056c: fcvt d0, s0 */
    /* 0x100dc0574: fcvt d1, s1 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint32_t *)(0xbd + 0x2680);  /* 0x100dc057c */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x10) = *(uint32_t *)(0xbd + 0x2680);  /* 0x100dc057c */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint8_t *)(0x2735);  /* 0x100dc0580 */
    uint64_t t_58c = sub_100d7ccb8(*(uint32_t *)(0xbd + 0x2680) + 0x101dbd000, 0x101dbdb40, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc058c */
    *(uint64_t *)(frame + 0x75c) = ((*(uint32_t *)(0xbd + 0x2688)) == (*(uint32_t *)(0xbd + 0x2680)) ? 1 : 0);  /* 0x100dc05a4 */
    if (((*(uint32_t *)(0xbd + 0x2688)) == (*(uint32_t *)(0xbd + 0x2680)) ) goto L_100dc05b8;  /* 0x100dc05b4 */
    goto L_100dc0810;  /* 0x100dc05b4 */
    uint64_t t_5b8 = sub_100dc51f8(t_58c, 0x101dbdb40, 0xa0, 0x13, 0x6b, 0xd);  /* 0x100dc05b8 */
    /* indirect call through *(uint64_t *)(0xbd + 0xc08) */  /* 0x100dc05cc */
    *(uint64_t *)(0xbd + 0x29f8) = *(uint8_t *)(0x2735 + 0x1);  /* 0x100dc05d4 */
    *(uint8_t *)(0x1475 + 0x1) = 0;  /* 0x100dc05d8 */
    *(uint64_t *)(frame + 0x73c) = ((*(uint64_t *)(0xbd + 0x1460)) == (*(uint32_t *)(0xbd + 0x2680)) ? 1 : 0);  /* 0x100dc05e8 */
    if (((*(uint64_t *)(0xbd + 0x1460)) == (*(uint32_t *)(0xbd + 0x2680)) ) goto L_100dc0644;  /* 0x100dc05f8 */
    goto L_100dc0628;  /* 0x100dc05f8 */
    *(uint64_t *)(0xbd + 0x29f8) = *(uint8_t *)(0x2735 + 0x1);  /* 0x100dc0600 */
    *(uint8_t *)(0x1475 + 0x1) = 0;  /* 0x100dc0604 */
    *(uint64_t *)(frame + 0x73c) = ((*(uint64_t *)(0xbd + 0x1460)) == (*(uint32_t *)(0xbd + 0x2680)) ? 1 : 0);  /* 0x100dc0614 */
    if (((*(uint64_t *)(0xbd + 0x1460)) == (*(uint32_t *)(0xbd + 0x2680)) ) goto L_100dc0644;  /* 0x100dc0624 */
    goto L_100dc0628;  /* 0x100dc0624 */
    *(uint64_t *)(frame + 0x72c) = *(uint8_t *)((*(uint64_t *)(0xbd + 0x1460)) + 0xce);  /* 0x100dc062c */
    goto *(dispatch_101df4298[*(uint8_t *)((*(uint64_t *)(0xbd + 0x1460)) + 0xce)]);  /* table 101df4298, 64 entries; first: 0x100dc0640, 0x100dc0644, 0x100dc0670, 0x100dc07c8, 0x100dc0698, 0x100dc07c8 ... */  /* 0x100dc063c */
    *(uint8_t *)((*(uint64_t *)(0xbd + 0x1460)) + 0xcc) = 0;  /* 0x100dc0640 */
    uint64_t t_644 = sub_100dc5250(0xbd, t_5b8, 0x2735, 0x13, 0x6b, 0xd);  /* 0x100dc0644 */
    *(uint64_t *)(frame + 0x70c) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) == (*(uint32_t *)(0xbd + 0x2680)) ? 1 : 0);  /* 0x100dc065c */
    uint64_t v8_664 = dispatch_table_101df42a8[((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) == (*(uint32_t *)(0xbd + 0x2680)) ? 1 : 0)];  /* 0x100dc0664 */
    goto *(v8_664);  /* unresolved indirect jump */  /* 0x100dc066c */
    /* 0x100dc067c: fcmp s0, s1 */
    *(uint64_t *)(frame + 0x6fc) = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) < 0 ? 1 : 0);  /* 0x100dc0684 */
    if (((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2190)) < 0 ) goto L_100dc07c8;  /* 0x100dc0694 */
    goto L_100dc0698;  /* 0x100dc0694 */
    uint64_t v8_6a4 = ((*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x3e19999a)) == 0x3e19999a ? 1 : 0);  /* 0x100dc06a4 */
    *(uint64_t *)(frame + 0x6ec) = v8_6a4;  /* 0x100dc06a8 */
    goto *(dispatch_101df42c8[v8_6a4]);  /* table 101df42c8, 64 entries; first: 0x100dc06e4, 0x100dc06bc, 0x100dc07a0, 0x100dc0814, 0x100dc0834, 0x100dc0e64 ... */  /* 0x100dc06b8 */
    uint64_t t_6cc = sub_100d8078c(0x13ff5699a, 0x3e19999a, 0x3e19999a, 0x13, 0x6b, 0xd);  /* 0x100dc06cc */
    uint64_t t_6d8 = sub_100d83938((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x3e19999a, t_6cc, 0x3e19999a, 0x13, 0x6b, 0xd);  /* 0x100dc06d8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x3e19999a) = t_6d8;  /* 0x100dc06e0 */
    uint64_t t_6e4 = sub_100dc51f8(t_6d8, t_6cc, 0x3e19999a, 0x13, 0x6b, 0xd);  /* 0x100dc06e4 */
    /* 0x100dc06fc: dup v1.2s, w10 */
    /* 0x100dc0700: fmul v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)(t_6e4 + 0x10)) = *(uint32_t *)(t_6e4 + 0x10);  /* 0x100dc0708 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)(t_6e4 + 0x10)) = 0x7f7f000000000000;  /* 0x100dc0718 */
    /* 0x100dc071c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + *(uint32_t *)(t_6e4 + 0x10)) = *(uint32_t *)(t_6e4 + 0x10);  /* 0x100dc0724 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e90)) | (*(uint32_t *)(t_6e4 + 0x10));  /* 0x100dc0730 */
    /* 0x100dc0738: movi v2.2s, #0x3f, lsl #24 */
    /* 0x100dc073c: fmla v0.2s, v2.2s, v1.2s */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea0) = *(uint32_t *)(t_6e4 + 0x8);  /* 0x100dc0740 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1ea8) = *(uint32_t *)(t_6e4 + 0x8);  /* 0x100dc0744 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x1e94) = *(uint32_t *)(t_6e4 + 0x8);  /* 0x100dc074c */
    /* 0x100dc0754: fadd v0.2s, v0.2s, v0.2s */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)));  /* 0x100dc0758 */
    uint64_t t_764 = sub_100d8d06c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), frame + 0x0, 0x3e19999a, 0x13, 0x6b, 0xd);  /* 0x100dc0764 */
    uint64_t t_77c = sub_100db63c4(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))) + 0x101dbd000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc077c */
    uint64_t v8_788 = ((*(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x774)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0788 */
    *(uint64_t *)(frame + 0x6cc) = v8_788;  /* 0x100dc078c */
    goto *(dispatch_101df42d8[v8_788]);  /* table 101df42d8, 64 entries; first: 0x100dc07a0, 0x100dc0814, 0x100dc0834, 0x100dc0e64, 0x100dc0e88, 0x100dc1338 ... */  /* 0x100dc079c */
    uint64_t v0_7a0 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc07a0 */
    uint64_t t_7a4 = sub_100d19400(v0_7a0, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc07a4 */
    uint64_t v8_7b0 = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x7bc)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc07b0 */
    *(uint64_t *)(frame + 0x6ac) = v8_7b0;  /* 0x100dc07b4 */
    goto *(dispatch_101df42e8[v8_7b0]);  /* table 101df42e8, 64 entries; first: 0x100dc0834, 0x100dc0e64, 0x100dc0e88, 0x100dc1338, 0x100dc0eb0, 0x100dc133c ... */  /* 0x100dc07c4 */
    uint64_t v8_7cc = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc07cc */
    *(uint64_t *)(frame + 0x53c) = (v8_7cc == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc07d8 */
    uint64_t v8_7e0 = dispatch_table_101df43f8[(v8_7cc == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0)];  /* 0x100dc07e0 */
    goto *(v8_7e0);  /* unresolved indirect jump */  /* 0x100dc07e8 */
    uint64_t v8_7f8 = ((*(uint32_t *)(0xbd + 0x2688)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc07f8 */
    *(uint64_t *)(frame + 0x75c) = v8_7f8;  /* 0x100dc07fc */
    goto *(dispatch_101df4278[v8_7f8]);  /* table 101df4278, 64 entries; first: 0x100dc0810, 0x100dc05b8, 0x100dc0628, 0x100dc0644, 0x100dc0640, 0x100dc0644 ... */  /* 0x100dc080c */
    uint64_t t_810 = sub_10186cef8(t_7a4, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0810 */
    uint64_t v8_81c = ((*(int32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x7bc)) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc081c */
    *(uint64_t *)(frame + 0x6ac) = v8_81c;  /* 0x100dc0820 */
    goto *(dispatch_101df42e8[v8_81c]);  /* table 101df42e8, 64 entries; first: 0x100dc0834, 0x100dc0e64, 0x100dc0e88, 0x100dc1338, 0x100dc0eb0, 0x100dc133c ... */  /* 0x100dc0830 */
    uint64_t t_834 = sub_100dc5250(t_810, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0834 */
    uint64_t t_83c = sub_100d8d78c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc083c */
    uint64_t v8_844 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0844 */
    *(uint64_t *)(frame + 0x53c) = (v8_844 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0850 */
    uint64_t v8_858 = dispatch_table_101df43f8[(v8_844 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0)];  /* 0x100dc0858 */
    goto *(v8_858);  /* unresolved indirect jump */  /* 0x100dc0860 */
    uint64_t v9_86c = *(uint8_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc086c */
    *(uint64_t *)(frame + 0x52c) = v9_86c;  /* 0x100dc0870 */
    goto *(dispatch_101df4408[v9_86c]);  /* table 101df4408, 64 entries; first: 0x100dc0908, 0x100dc0884, 0x100dc0908, 0x100dc08a4, 0x100dc0908, 0x100dc08c4 ... */  /* 0x100dc0880 */
    uint64_t v9_88c = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2098)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc088c */
    *(uint64_t *)(frame + 0x51c) = v9_88c;  /* 0x100dc0890 */
    goto *(dispatch_101df4418[v9_88c]);  /* table 101df4418, 64 entries; first: 0x100dc0908, 0x100dc08a4, 0x100dc0908, 0x100dc08c4, 0x100dc0908, 0x100dc1108 ... */  /* 0x100dc08a0 */
    uint64_t v9_8ac = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x2108)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc08ac */
    *(uint64_t *)(frame + 0x50c) = v9_8ac;  /* 0x100dc08b0 */
    goto *(dispatch_101df4428[v9_8ac]);  /* table 101df4428, 64 entries; first: 0x100dc0908, 0x100dc08c4, 0x100dc0908, 0x100dc1108, 0x100dc1148, 0x100dc11b0 ... */  /* 0x100dc08c0 */
    uint64_t v10_8cc = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x13f8)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc08cc */
    uint64_t v10_8d8 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x13f8)) + v10_8cc != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc08d8 */
    uint64_t v9_8e0 = ((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)) + 0x13f8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc08e0 */
    uint64_t v9_8f0 = (v10_8d8 csinc 0) & (v10_8d8 ^ v9_8e0) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc08f0 */
    *(uint64_t *)(frame + 0x4fc) = v9_8f0;  /* 0x100dc08f4 */
    goto *(dispatch_101df4438[v9_8f0]);  /* table 101df4438, 64 entries; first: 0x100dc0908, 0x100dc1108, 0x100dc1148, 0x100dc11b0, 0x100dc11d0, 0x100dc0908 ... */  /* 0x100dc0904 */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)(0x1475 + 0xe18);  /* 0x100dc090c */
    goto *(dispatch_101df44d8[*(uint8_t *)(0x1475 + 0xe18)]);  /* table 101df44d8, 64 entries; first: 0x100dc096c, 0x100dc0920, 0x100dc094c, 0x100dc0988, 0x100dc09f0, 0x100dc09a8 ... */  /* 0x100dc091c */
    uint64_t v8_934 = ((*(uint32_t *)(0xbd + 0x21d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) < (*(uint32_t *)(0xbd + 0x13a8)) ? 1 : 0);  /* 0x100dc0934 */
    *(uint64_t *)(frame + 0x3fc) = v8_934;  /* 0x100dc0938 */
    goto *(dispatch_101df44e8[v8_934]);  /* table 101df44e8, 64 entries; first: 0x100dc094c, 0x100dc0988, 0x100dc09f0, 0x100dc09a8, 0x100dc09c8, 0x100dc09f0 ... */  /* 0x100dc0948 */
    uint64_t v8_950 = 0 & (*(uint8_t *)(0x1475 + 0xe62)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0950 */
    *(uint64_t *)(frame + 0x3bc) = v8_950 | (*(uint8_t *)(0x1475 + 0xe62));  /* 0x100dc0958 */
    goto *(dispatch_101df4518[v8_950 | (*(uint8_t *)(0x1475 + 0xe62))]);  /* table 101df4518, 64 entries; first: 0x100dc096c, 0x100dc09f0, 0x100dc0a78, 0x100dc0a10, 0x100dc0a78, 0x100dc0a34 ... */  /* 0x100dc0968 */
    *(uint64_t *)(frame + 0x39c) = *(uint8_t *)(0x1475 + 0xe18);  /* 0x100dc0974 */
    goto *(dispatch_101df4528[*(uint8_t *)(0x1475 + 0xe18)]);  /* table 101df4528, 64 entries; first: 0x100dc0a78, 0x100dc0a10, 0x100dc0a78, 0x100dc0a34, 0x100dc0a78, 0x100dc0a5c ... */  /* 0x100dc0984 */
    uint64_t v8_990 = ((*(uint32_t *)(0xbd + 0x21d4)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0990 */
    *(uint64_t *)(frame + 0x3ec) = v8_990;  /* 0x100dc0994 */
    goto *(dispatch_101df44f8[v8_990]);  /* table 101df44f8, 64 entries; first: 0x100dc09f0, 0x100dc09a8, 0x100dc09c8, 0x100dc09f0, 0x100dc096c, 0x100dc09f0 ... */  /* 0x100dc09a4 */
    uint64_t v8_9b0 = ((*(uint32_t *)(0xbd + 0x21dc)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc09b0 */
    *(uint64_t *)(frame + 0x3dc) = v8_9b0;  /* 0x100dc09b4 */
    goto *(dispatch_101df4508[v8_9b0]);  /* table 101df4508, 64 entries; first: 0x100dc09c8, 0x100dc09f0, 0x100dc096c, 0x100dc09f0, 0x100dc0a78, 0x100dc0a10 ... */  /* 0x100dc09c4 */
    uint64_t t_9c8 = sub_100dc5e40(*(uint32_t *)(0xbd + 0x21dc), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc09c8 */
    uint64_t v8_9d4 = (t_9c8 ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))) & (*(uint8_t *)(0x1475 + 0xe62)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc09d4 */
    *(uint64_t *)(frame + 0x3bc) = v8_9d4 | (*(uint8_t *)(0x1475 + 0xe62));  /* 0x100dc09dc */
    goto *(dispatch_101df4518[v8_9d4 | (*(uint8_t *)(0x1475 + 0xe62))]);  /* table 101df4518, 64 entries; first: 0x100dc096c, 0x100dc09f0, 0x100dc0a78, 0x100dc0a10, 0x100dc0a78, 0x100dc0a34 ... */  /* 0x100dc09ec */
    uint64_t t_9f0 = sub_100dc5ef4(t_9c8, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc09f0 */
    *(uint64_t *)(frame + 0x39c) = *(uint8_t *)(0x1475 + 0xe18);  /* 0x100dc09fc */
    goto *(dispatch_101df4528[*(uint8_t *)(0x1475 + 0xe18)]);  /* table 101df4528, 64 entries; first: 0x100dc0a78, 0x100dc0a10, 0x100dc0a78, 0x100dc0a34, 0x100dc0a78, 0x100dc0a5c ... */  /* 0x100dc0a0c */
    uint64_t v9_a1c = ((*(uint32_t *)(0xbd + 0x21d8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) < (*(uint32_t *)(0xbd + 0x13a8)) ? 1 : 0);  /* 0x100dc0a1c */
    *(uint64_t *)(frame + 0x38c) = v9_a1c;  /* 0x100dc0a20 */
    goto *(dispatch_101df4538[v9_a1c]);  /* table 101df4538, 64 entries; first: 0x100dc0a78, 0x100dc0a34, 0x100dc0a78, 0x100dc0a5c, 0x100dc0aa8, 0x100dc0ba4 ... */  /* 0x100dc0a30 */
    uint64_t v9_a44 = ((*(uint32_t *)(0xbd + 0x21d4)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) == (*(uint32_t *)(0xbd + 0x21d4)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0a44 */
    *(uint64_t *)(frame + 0x37c) = v9_a44;  /* 0x100dc0a48 */
    goto *(dispatch_101df4548[v9_a44]);  /* table 101df4548, 64 entries; first: 0x100dc0a78, 0x100dc0a5c, 0x100dc0aa8, 0x100dc0ba4, 0x100dc0bd0, 0x100dc0c10 ... */  /* 0x100dc0a58 */
    *(uint8_t *)(0x1475 + 0xe19) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)));  /* 0x100dc0a60 */
    uint64_t t_a6c = sub_100da1a48(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))) + 0x101dbd000, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0a6c */
    *(uint8_t *)(0x1475 + 0xe19) = 0;  /* 0x100dc0a70 */
    *(uint8_t *)(0x1475) = 0;  /* 0x100dc0a78 */
    *(uint64_t *)(0xbd + 0x13ac) = *(uint32_t *)(0xbd + 0x13a8);  /* 0x100dc0a7c */
    uint64_t t_a80 = sub_100dda8dc(t_a6c, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0a80 */
    uint64_t t_a84 = sub_100da4398(t_a80, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0a84 */
    *(uint64_t *)(frame + 0x35c) = (*(uint32_t *)(0xbd + 0x1424)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0a94 */
    uint64_t v9_a9c = dispatch_table_101df4558[(*(uint32_t *)(0xbd + 0x1424)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))];  /* 0x100dc0a9c */
    goto *(v9_a9c);  /* unresolved indirect jump */  /* 0x100dc0aa4 */
    *(uint64_t *)(0xbd + 0x1420) = 0;  /* 0x100dc0aa8 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint32_t *)(0xbd + 0x1424)) < (*(uint32_t *)(0xbd + 0x1400)) ? 1 : 0);  /* 0x100dc0ab8 */
    if (((*(uint32_t *)(0xbd + 0x1424)) < (*(uint32_t *)(0xbd + 0x1400)) ) goto L_100dc0c38;  /* 0x100dc0ac8 */
    goto L_100dc0acc;  /* 0x100dc0ac8 */
    uint64_t v8_ad8 = ((*(uint32_t *)(0xbd + 0x1400)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0ad8 */
    *(uint64_t *)(frame + 0x2dc) = v8_ad8;  /* 0x100dc0adc */
    goto *(dispatch_101df4598[v8_ad8]);  /* table 101df4598, 64 entries; first: 0x100dc0af0, 0x100dc0cdc, 0x100dc0ba0, 0x100dc0d00, 0x100dc0b54, 0x100dc0b0c ... */  /* 0x100dc0aec */
    *(uint64_t *)(frame + 0x2ac) = *(uint8_t *)((*(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62))) + 0xcc);  /* 0x100dc0af8 */
    goto *(dispatch_101df45b8[*(uint8_t *)((*(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62))) + 0xcc)]);  /* table 101df45b8, 64 entries; first: 0x100dc0b54, 0x100dc0b0c, 0x100dc0b34, 0x100dc0b54, 0x100dc0af0, 0x100dc0b7c ... */  /* 0x100dc0b08 */
    uint64_t v9_b10 = (*(uint32_t *)((*(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62))) + 0x14)) ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0b10 */
    uint64_t v8_b14 = (*(uint32_t *)((*(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62))) + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0b14 */
    *(uint64_t *)(frame + 0x29c) = (v8_b14 == v9_b10 ? 1 : 0);  /* 0x100dc0b20 */
    if ((v8_b14 == v9_b10 ) goto L_100dc0b54;  /* 0x100dc0b30 */
    goto L_100dc0b34;  /* 0x100dc0b30 */
    uint64_t v8_b3c = ((*(uint8_t *)(0x1475 + 0xe62)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) == (*(uint8_t *)(0x1475 + 0xe62)) + (*(uint32_t *)(0xbd + 0x1400)) ? 1 : 0);  /* 0x100dc0b3c */
    *(uint64_t *)(frame + 0x27c) = v8_b3c;  /* 0x100dc0b40 */
    goto *(dispatch_101df45d8[v8_b3c]);  /* table 101df45d8, 64 entries; first: 0x100dc0af0, 0x100dc0b7c, 0x100dc0d50, 0x100dc0d84, 0x100dc0db0, 0x100dc0dfc ... */  /* 0x100dc0b50 */
    uint64_t t_b58 = sub_100dc62e0(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))) + 0xbd, *(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62)), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0b58 */
    uint64_t v21_b5c = (*(uint8_t *)(0x1475 + 0xe62)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0b5c */
    *(uint64_t *)(frame + 0x27c) = (v21_b5c == (*(uint8_t *)(0x1475 + 0xe62)) + (*(uint32_t *)(0xbd + 0x1400)) ? 1 : 0);  /* 0x100dc0b68 */
    if ((v21_b5c == (*(uint8_t *)(0x1475 + 0xe62)) + (*(uint32_t *)(0xbd + 0x1400)) ) goto L_100dc0b7c;  /* 0x100dc0b78 */
    goto L_100dc0af0;  /* 0x100dc0b78 */
    uint64_t v9_b88 = ((*(uint32_t *)(0xbd + 0x1400)) == (*(uint32_t *)(0xbd + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))) ? 1 : 0);  /* 0x100dc0b88 */
    *(uint64_t *)(frame + 0x2bc) = v9_b88;  /* 0x100dc0b8c */
    goto *(dispatch_101df45a8[v9_b88]);  /* table 101df45a8, 64 entries; first: 0x100dc0ba0, 0x100dc0d00, 0x100dc0b54, 0x100dc0b0c, 0x100dc0b34, 0x100dc0b54 ... */  /* 0x100dc0b9c */
    uint64_t t_ba0 = sub_10186dd54(t_b58, *(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62)), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0ba0 */
    uint64_t t_ba8 = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), *(uint64_t *)(*(uint8_t *)(0x1475 + 0xe62)), 0x30000, 0x13, 0x6b, 0xd);  /* 0x100dc0ba8 */
    uint64_t v8_bb8 = ((*(uint64_t *)(0xbd + 0x1428)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0bb8 */
    *(uint64_t *)(frame + 0x34c) = v8_bb8;  /* 0x100dc0bbc */
    goto *(dispatch_101df4568[v8_bb8]);  /* table 101df4568, 64 entries; first: 0x100dc0bd0, 0x100dc0c10, 0x100dc0acc, 0x100dc0c38, 0x100dc0c64, 0x100dc0cac ... */  /* 0x100dc0bcc */
    uint64_t t_bdc = (uint64_t)_memcpy(t_ba8, *(uint64_t *)(0xbd + 0x1428), (*(int32_t *)(0xbd + 0x1420)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))));  /* 0x100dc0bdc */
    uint64_t t_be4 = sub_100d7dea4(*(uint64_t *)(0xbd + 0x1428), *(uint64_t *)(0xbd + 0x1428), (*(int32_t *)(0xbd + 0x1420)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))), 0x13, 0x6b, 0xd);  /* 0x100dc0be4 */
    *(uint64_t *)(0xbd + 0x1420) = 0;  /* 0x100dc0bec */
    *(uint64_t *)(frame + 0x31c) = (0 < (*(uint32_t *)(0xbd + 0x1400)) ? 1 : 0);  /* 0x100dc0bfc */
    if ((0 < (*(uint32_t *)(0xbd + 0x1400)) ) goto L_100dc0c38;  /* 0x100dc0c0c */
    goto L_100dc0acc;  /* 0x100dc0c0c */
    *(uint64_t *)(0xbd + 0x1420) = 0;  /* 0x100dc0c14 */
    *(uint64_t *)(frame + 0x31c) = (0 < (*(uint32_t *)(0xbd + 0x1400)) ? 1 : 0);  /* 0x100dc0c24 */
    if ((0 < (*(uint32_t *)(0xbd + 0x1400)) ) goto L_100dc0c38;  /* 0x100dc0c34 */
    goto L_100dc0acc;  /* 0x100dc0c34 */
    uint64_t t_c3c = sub_100d7dc8c((*(uint32_t *)(0xbd + 0x1400)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))), *(uint64_t *)(0xbd + 0x1428), (*(int32_t *)(0xbd + 0x1420)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))), 0x13, 0x6b, 0xd);  /* 0x100dc0c3c */
    uint64_t v8_c4c = ((*(uint64_t *)(0xbd + 0x1428)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0c4c */
    *(uint64_t *)(frame + 0x30c) = v8_c4c;  /* 0x100dc0c50 */
    goto *(dispatch_101df4588[v8_c4c]);  /* table 101df4588, 64 entries; first: 0x100dc0c64, 0x100dc0cac, 0x100dc0af0, 0x100dc0cdc, 0x100dc0ba0, 0x100dc0d00 ... */  /* 0x100dc0c60 */
    uint64_t t_c70 = (uint64_t)_memcpy(t_c3c, *(uint64_t *)(0xbd + 0x1428), (*(int32_t *)(0xbd + 0x1420)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))));  /* 0x100dc0c70 */
    uint64_t t_c78 = sub_100d7dea4(*(uint64_t *)(0xbd + 0x1428), *(uint64_t *)(0xbd + 0x1428), (*(int32_t *)(0xbd + 0x1420)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))), 0x13, 0x6b, 0xd);  /* 0x100dc0c78 */
    *(uint64_t *)(0xbd + 0x1424) = *(uint32_t *)(0xbd + 0x1400);  /* 0x100dc0c80 */
    uint64_t v8_c94 = ((*(uint32_t *)(0xbd + 0x1400)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0c94 */
    *(uint64_t *)(frame + 0x2dc) = v8_c94;  /* 0x100dc0c98 */
    goto *(dispatch_101df4598[v8_c94]);  /* table 101df4598, 64 entries; first: 0x100dc0af0, 0x100dc0cdc, 0x100dc0ba0, 0x100dc0d00, 0x100dc0b54, 0x100dc0b0c ... */  /* 0x100dc0ca8 */
    *(uint64_t *)(0xbd + 0x1424) = *(uint32_t *)(0xbd + 0x1400);  /* 0x100dc0cb0 */
    uint64_t v8_cc4 = ((*(uint32_t *)(0xbd + 0x1400)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0cc4 */
    *(uint64_t *)(frame + 0x2dc) = v8_cc4;  /* 0x100dc0cc8 */
    goto *(dispatch_101df4598[v8_cc4]);  /* table 101df4598, 64 entries; first: 0x100dc0af0, 0x100dc0cdc, 0x100dc0ba0, 0x100dc0d00, 0x100dc0b54, 0x100dc0b0c ... */  /* 0x100dc0cd8 */
    uint64_t v9_ce8 = (0 == (*(uint32_t *)(0xbd + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))) ? 1 : 0);  /* 0x100dc0ce8 */
    *(uint64_t *)(frame + 0x2bc) = v9_ce8;  /* 0x100dc0cec */
    goto *(dispatch_101df45a8[v9_ce8]);  /* table 101df45a8, 64 entries; first: 0x100dc0ba0, 0x100dc0d00, 0x100dc0b54, 0x100dc0b0c, 0x100dc0b34, 0x100dc0b54 ... */  /* 0x100dc0cfc */
    *(uint64_t *)(0xbd + 0x1400) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)));  /* 0x100dc0d00 */
    *(uint64_t *)(0xbd + 0x1424) = *(uint32_t *)(0xbd + 0x1404);  /* 0x100dc0d0c */
    *(uint64_t *)(0xbd + 0x1404) = *(uint32_t *)(0xbd + 0x1424);  /* 0x100dc0d10 */
    *(uint64_t *)(0xbd + 0x1428) = *(uint64_t *)(0xbd + 0x1408);  /* 0x100dc0d1c */
    *(uint64_t *)(0xbd + 0x1408) = *(uint64_t *)(0xbd + 0x1428);  /* 0x100dc0d20 */
    *(uint64_t *)(0xbd + 0xc8) = *(uint32_t *)(0xbd + 0x1450);  /* 0x100dc0d28 */
    uint64_t v22_d30 = (*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0d30 */
    uint64_t v8_d38 = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0xc34)) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0d38 */
    *(uint64_t *)(frame + 0x26c) = v8_d38;  /* 0x100dc0d3c */
    goto *(dispatch_101df45e8[v8_d38]);  /* table 101df45e8, 64 entries; first: 0x100dc0d50, 0x100dc0d84, 0x100dc0db0, 0x100dc0dfc, 0x100dc0e30, 0x100dc16f0 ... */  /* 0x100dc0d4c */
    *(uint64_t *)(v22_d30) = 0;  /* 0x100dc0d54 */
    uint64_t v10_d64 = ((*(int32_t *)(v22_d30 + 0x500)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0d64 */
    *(uint64_t *)(frame + 0x18) = (*(uint64_t *)(v22_d30 + 0x508)) + (*(int32_t *)(v22_d30 + 0x500));  /* 0x100dc0d6c */
    *(uint64_t *)(frame + 0x22c) = v10_d64;  /* 0x100dc0d70 */
    goto *(dispatch_101df4608[v10_d64]);  /* table 101df4608, 64 entries; first: 0x100dc0e30, 0x100dc16f0, 0x100dc1714, 0x100dc173c, 0x100dc15bc, 0x100dc1568 ... */  /* 0x100dc0d80 */
    uint64_t t_d88 = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), *(uint64_t *)(0xbd + 0x1428), (*(int32_t *)(0xbd + 0x1420)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))), 0x13, 0x6b, 0xd);  /* 0x100dc0d88 */
    uint64_t v8_d98 = ((*(uint64_t *)(v22_d30 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0d98 */
    *(uint64_t *)(frame + 0x25c) = v8_d98;  /* 0x100dc0d9c */
    goto *(dispatch_101df45f8[v8_d98]);  /* table 101df45f8, 64 entries; first: 0x100dc0db0, 0x100dc0dfc, 0x100dc0e30, 0x100dc16f0, 0x100dc1714, 0x100dc173c ... */  /* 0x100dc0dac */
    uint64_t t_dbc = (uint64_t)_memcpy(t_d88, *(uint64_t *)(v22_d30 + 0x8), (*(int32_t *)(v22_d30)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))));  /* 0x100dc0dbc */
    uint64_t t_dc4 = sub_100d7dea4(*(uint64_t *)(v22_d30 + 0x8), *(uint64_t *)(v22_d30 + 0x8), (*(int32_t *)(v22_d30)) << (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))), 0x13, 0x6b, 0xd);  /* 0x100dc0dc4 */
    *(uint64_t *)(v22_d30) = 0;  /* 0x100dc0dcc */
    *(uint64_t *)(v22_d30 + 0x8) = t_d88;  /* 0x100dc0dcc */
    uint64_t v10_ddc = ((*(int32_t *)(v22_d30 + 0x500)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0ddc */
    *(uint64_t *)(frame + 0x18) = (*(uint64_t *)(v22_d30 + 0x508)) + (*(int32_t *)(v22_d30 + 0x500));  /* 0x100dc0de4 */
    *(uint64_t *)(frame + 0x22c) = v10_ddc;  /* 0x100dc0de8 */
    goto *(dispatch_101df4608[v10_ddc]);  /* table 101df4608, 64 entries; first: 0x100dc0e30, 0x100dc16f0, 0x100dc1714, 0x100dc173c, 0x100dc15bc, 0x100dc1568 ... */  /* 0x100dc0df8 */
    *(uint64_t *)(v22_d30) = 0;  /* 0x100dc0e00 */
    *(uint64_t *)(v22_d30 + 0x8) = t_d88;  /* 0x100dc0e00 */
    uint64_t v10_e10 = ((*(int32_t *)(v22_d30 + 0x500)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0e10 */
    *(uint64_t *)(frame + 0x18) = (*(uint64_t *)(v22_d30 + 0x508)) + (*(int32_t *)(v22_d30 + 0x500));  /* 0x100dc0e18 */
    *(uint64_t *)(frame + 0x22c) = v10_e10;  /* 0x100dc0e1c */
    goto *(dispatch_101df4608[v10_e10]);  /* table 101df4608, 64 entries; first: 0x100dc0e30, 0x100dc16f0, 0x100dc1714, 0x100dc173c, 0x100dc15bc, 0x100dc1568 ... */  /* 0x100dc0e2c */
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(v22_d30 + 0x508);  /* 0x100dc0e34 */
    uint64_t v10_e48 = ((*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0e48 */
    *(uint64_t *)(frame + 0x1ec) = v10_e48;  /* 0x100dc0e50 */
    goto *(dispatch_101df4628[v10_e48]);  /* table 101df4628, 64 entries; first: 0x100dc15bc, 0x100dc1568, 0x100dc158c, 0x100dc16f0, 0x100dc1848, 0x100dc15e8 ... */  /* 0x100dc0e60 */
    *(uint64_t *)(frame + 0x67c) = (v22_d30 > (*(int32_t *)((t_c3c + (*(uint32_t *)(0xbd + 0x1400))) + 0x7bc)) ? 1 : 0);  /* 0x100dc0e74 */
    if ((v22_d30 > (*(int32_t *)((t_c3c + (*(uint32_t *)(0xbd + 0x1400))) + 0x7bc)) ) goto L_100dc1338;  /* 0x100dc0e84 */
    goto L_100dc0e88;  /* 0x100dc0e84 */
    uint64_t v8_e88 = (t_c3c + (*(uint32_t *)(0xbd + 0x1400))) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0e88 */
    *(uint64_t *)(frame + 0x66c) = (0xf6 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0e9c */
    uint64_t v8_ea4 = dispatch_table_101df4308[(0xf6 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0)];  /* 0x100dc0ea4 */
    goto *(v8_ea4);  /* unresolved indirect jump */  /* 0x100dc0eac */
    *(uint64_t *)(frame + 0x65c) = *(uint8_t *)(0xf6 + 0xcd);  /* 0x100dc0eb4 */
    goto *(dispatch_101df4318[*(uint8_t *)(0xf6 + 0xcd)]);  /* table 101df4318, 64 entries; first: 0x100dc0f10, 0x100dc0ec8, 0x100dc0f10, 0x100dc0ee8, 0x100dc0f10, 0x100dc0f54 ... */  /* 0x100dc0ec4 */
    *(uint64_t *)(frame + 0x64c) = ((*(uint64_t *)(0xf6 + 0x3c0)) == 0xf6 ? 1 : 0);  /* 0x100dc0ed4 */
    if (((*(uint64_t *)(0xf6 + 0x3c0)) == 0xf6 ) goto L_100dc0ee8;  /* 0x100dc0ee4 */
    goto L_100dc0f10;  /* 0x100dc0ee4 */
    uint64_t v9_ef8 = ((*(uint32_t *)(0xf6 + 0x14)) | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0ef8 */
    *(uint64_t *)(frame + 0x63c) = v9_ef8;  /* 0x100dc0efc */
    goto *(dispatch_101df4338[v9_ef8]);  /* table 101df4338, 64 entries; first: 0x100dc0f10, 0x100dc0f54, 0x100dc0f78, 0x100dc1040, 0x100dc0f9c, 0x100dc0fdc ... */  /* 0x100dc0f0c */
    *(uint64_t *)(frame + 0x54c) = (v22_d30 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0f18 */
    uint64_t v8_f20 = dispatch_table_101df43e8[(v22_d30 > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0)];  /* 0x100dc0f20 */
    goto *(v8_f20);  /* unresolved indirect jump */  /* 0x100dc0f28 */
    uint64_t v27_f38 = (v22_d30 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc0f38 */
    uint64_t v8_f3c = ((v22_d30 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))) > (*(int32_t *)((t_c3c + (*(uint32_t *)(0xbd + 0x1400))) + 0x7bc)) ? 1 : 0);  /* 0x100dc0f3c */
    *(uint64_t *)(frame + 0x67c) = v8_f3c;  /* 0x100dc0f40 */
    goto *(dispatch_101df42f8[v8_f3c]);  /* table 101df42f8, 64 entries; first: 0x100dc0e88, 0x100dc1338, 0x100dc0eb0, 0x100dc133c, 0x100dc0f10, 0x100dc0ec8 ... */  /* 0x100dc0f50 */
    uint64_t v9_f5c = ((*(uint64_t *)(0xf6 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0f5c */
    *(uint64_t *)(frame + 0x62c) = v9_f5c;  /* 0x100dc0f60 */
    goto *(dispatch_101df4348[v9_f5c]);  /* table 101df4348, 64 entries; first: 0x100dc0f78, 0x100dc1040, 0x100dc0f9c, 0x100dc0fdc, 0x100dc0ffc, 0x100dc0fb8 ... */  /* 0x100dc0f74 */
    uint64_t v11_f84 = ((*(uint8_t *)(*(uint64_t *)(0xf6 + 0x8))) < (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0f84 */
    *(uint64_t *)(frame + 0x60c) = v11_f84;  /* 0x100dc0f88 */
    goto *(dispatch_101df4358[v11_f84]);  /* table 101df4358, 64 entries; first: 0x100dc0f9c, 0x100dc0fdc, 0x100dc0ffc, 0x100dc0fb8, 0x100dc0ffc, 0x100dc1020 ... */  /* 0x100dc0f98 */
    uint64_t v10_fa0 = ((*(uint8_t *)(*(uint64_t *)(0xf6 + 0x8))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0fa0 */
    *(uint64_t *)(frame + 0x5fc) = v10_fa0;  /* 0x100dc0fa4 */
    goto *(dispatch_101df4368[v10_fa0]);  /* table 101df4368, 64 entries; first: 0x100dc0ffc, 0x100dc0fb8, 0x100dc0ffc, 0x100dc1020, 0x100dc0ffc, 0x100dc1020 ... */  /* 0x100dc0fb4 */
    uint64_t v10_fc0 = ((*(uint8_t *)((*(uint64_t *)(0xf6 + 0x8)) + 0x1)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0fc0 */
    *(uint64_t *)(frame + 0x5dc) = v10_fc0;  /* 0x100dc0fc4 */
    goto *(dispatch_101df4388[v10_fc0]);  /* table 101df4388, 64 entries; first: 0x100dc0ffc, 0x100dc1020, 0x100dc0f78, 0x100dc1020, 0x100dc103c, 0x100dc1040 ... */  /* 0x100dc0fd8 */
    uint64_t v10_fe0 = ((*(uint64_t *)(0xf6 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc0fe0 */
    *(uint64_t *)(frame + 0x5ec) = v10_fe0;  /* 0x100dc0fe4 */
    goto *(dispatch_101df4378[v10_fe0]);  /* table 101df4378, 64 entries; first: 0x100dc0ffc, 0x100dc1020, 0x100dc0ffc, 0x100dc1020, 0x100dc0f78, 0x100dc1020 ... */  /* 0x100dc0ff8 */
    uint64_t v10_1004 = ((*(uint64_t *)(0xf6 + 0x8)) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc1004 */
    *(uint64_t *)(frame + 0x5cc) = v10_1004;  /* 0x100dc1008 */
    goto *(dispatch_101df4398[v10_1004]);  /* table 101df4398, 64 entries; first: 0x100dc0f78, 0x100dc1020, 0x100dc103c, 0x100dc1040, 0x100dc10b4, 0x100dc1068 ... */  /* 0x100dc101c */
    uint64_t v9_1024 = ((*(uint64_t *)(0xf6 + 0x8)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc1024 */
    *(uint64_t *)(frame + 0x5bc) = v9_1024;  /* 0x100dc1028 */
    goto *(dispatch_101df43a8[v9_1024]);  /* table 101df43a8, 64 entries; first: 0x100dc103c, 0x100dc1040, 0x100dc10b4, 0x100dc1068, 0x100dc1084, 0x100dc10b0 ... */  /* 0x100dc1038 */
    goto L_100dc10cc;  /* 0x100dc103c */
L_100dc1040:;
    uint64_t v9_1040 = dispatch_table_101df42f8[v8_f3c] ^ (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc1040 */
    uint64_t v10_1044 = dispatch_table_101df42f8[v8_f3c] | (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc1044 */
    *(uint64_t *)(frame + 0x5ac) = (v10_1044 == v9_1040 ? 1 : 0);  /* 0x100dc1050 */
    if ((v10_1044 == v9_1040 ) goto L_100dc1068;  /* 0x100dc1064 */
    goto L_100dc10b4;  /* 0x100dc1064 */
    uint64_t v8_106c = (dispatch_table_101df42f8[v8_f3c] == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc106c */
    *(uint64_t *)(frame + 0x59c) = v8_106c;  /* 0x100dc1070 */
    goto *(dispatch_101df43c8[v8_106c]);  /* table 101df43c8, 64 entries; first: 0x100dc1084, 0x100dc10b0, 0x100dc10b0, 0x100dc10b4, 0x100dc0834, 0x100dc0f2c ... */  /* 0x100dc1080 */
    uint64_t t_108c = (uint64_t)_strcmp(*(uint64_t *)(0xf6 + 0x8), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))) + 0x101dbd000);  /* 0x100dc108c */
    *(uint64_t *)(frame + 0x58c) = (t_108c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc1098 */
    uint64_t v8_10a0 = dispatch_table_101df43d8[(t_108c == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0)];  /* 0x100dc10a0 */
    goto *(v8_10a0);  /* unresolved indirect jump */  /* 0x100dc10ac */
    uint64_t v8_10b8 = *(uint64_t *)((*(uint64_t *)((*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40) + 0xf6) + 0x6a0)) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc10b8 */
    uint64_t v0_10c8 = (v8_10b8 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))) + 0x101dbd000 : v8_10b8);  /* 0x100dc10c8 */
L_100dc10cc:;
    uint64_t v8_10d0 = *(uint64_t *)((t_c3c + (*(uint32_t *)(0xbd + 0x1400))) + *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))));  /* 0x100dc10d0 */
    *(uint64_t *)(t_d88) = 0;  /* 0x100dc10dc */
    uint64_t t_10e8 = sub_100d1bc48(v0_10c8, (v8_10d0 == 0xf6 ? 1 : 0), *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))), t_d88, 0x6b, 0xd);  /* 0x100dc10e8 */
    uint64_t v8_10f0 = ((v22_d30 - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680))))) > (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + (*(uint32_t *)(0xbd + 0x2680)))) ? 1 : 0);  /* 0x100dc10f0 */
    *(uint64_t *)(frame + 0x54c) = v8_10f0;  /* 0x100dc10f4 */
    goto *(dispatch_101df43e8[v8_10f0]);  /* table 101df43e8, 64 entries; first: 0x100dc0834, 0x100dc0f2c, 0x100dc0864, 0x100dc0908, 0x100dc0908, 0x100dc0884 ... */  /* 0x100dc1104 */
    uint64_t v11_1110 = (*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fc4));  /* 0x100dc1110 */
    *(uint64_t *)(frame + 0x4ec) = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2058)) == (*(uint32_t *)(v11_1110 + 0x404)) ? 1 : 0);  /* 0x100dc1134 */
    uint64_t v12_113c = dispatch_table_101df4448[((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2058)) == (*(uint32_t *)(v11_1110 + 0x404)) ? 1 : 0)];  /* 0x100dc113c */
    goto *(v12_113c);  /* unresolved indirect jump */  /* 0x100dc1144 */
    /* 0x100dc1150: ccmp w0, #1, #0, ne */
    *(uint64_t *)(frame + 0x4ac) = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) != (*(uint32_t *)(v11_1110 + 0x404)) ? 1 : 0);  /* 0x100dc1158 */
    uint64_t v12_1160 = dispatch_table_101df4478[((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) != (*(uint32_t *)(v11_1110 + 0x404)) ? 1 : 0)];  /* 0x100dc1160 */
    goto *(v12_1160);  /* unresolved indirect jump */  /* 0x100dc1168 */
    /* 0x100dc1170: fneg s0, s0 */
    uint64_t v12_1174 = (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ^ (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x58));  /* 0x100dc1174 */
    *(uint64_t *)(frame + 0x49c) = (v12_1174 == (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ? 1 : 0);  /* 0x100dc1180 */
    /* 0x100dc1190: fmov s2, s0 */
    if ((v12_1174 == (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ) goto L_100dc12f4;  /* 0x100dc1198 */
    goto L_100dc119c;  /* 0x100dc1198 */
    /* 0x100dc119c: fsub s2, s3, s1 */
    /* 0x100dc11a0: fadd s1, s1, s2 */
    /* 0x100dc11a4: fadd s3, s3, s2 */
    goto L_100dc1210;  /* 0x100dc11ac */
L_100dc11b0:;
    uint64_t v12_11b8 = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x58)) ? 1 : 0);  /* 0x100dc11b8 */
    *(uint64_t *)(frame + 0x4dc) = v12_11b8;  /* 0x100dc11bc */
    goto *(dispatch_101df4458[v12_11b8]);  /* table 101df4458, 64 entries; first: 0x100dc11d0, 0x100dc0908, 0x100dc1200, 0x100dc12f4, 0x100dc116c, 0x100dc1218 ... */  /* 0x100dc11cc */
    /* 0x100dc11dc: fadd s0, s0, s2 */
    uint64_t v12_11e4 = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x58)) ? 1 : 0);  /* 0x100dc11e4 */
    *(uint64_t *)(frame + 0x4cc) = v12_11e4;  /* 0x100dc11e8 */
    /* 0x100dc11f4: fmov s2, s0 */
    goto *(dispatch_101df4468[v12_11e4]);  /* table 101df4468, 64 entries; first: 0x100dc1200, 0x100dc12f4, 0x100dc116c, 0x100dc1218, 0x100dc119c, 0x100dc12f4 ... */  /* 0x100dc11fc */
    /* 0x100dc1200: fsub s2, s3, s1 */
    /* 0x100dc1204: fsub s1, s1, s2 */
    /* 0x100dc1208: fsub s3, s3, s2 */
L_100dc1210:;
    /* 0x100dc1210: fmov s2, s0 */
    goto L_100dc12f4;  /* 0x100dc1214 */
L_100dc1218:;
    uint64_t v13_121c = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2058)) != (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x58)) ? 1 : 0);  /* 0x100dc121c */
    uint64_t v12_1224 = (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ^ (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x58));  /* 0x100dc1224 */
    uint64_t v14_122c = (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) | (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x58));  /* 0x100dc122c */
    *(uint64_t *)(frame + 0x47c) = v13_121c csinc 0;  /* 0x100dc1238 */
    goto *(dispatch_101df4498[v13_121c csinc 0]);  /* table 101df4498, 64 entries; first: 0x100dc124c, 0x100dc1290, 0x100dc127c, 0x100dc12f4, 0x100dc12b0, 0x100dc0908 ... */  /* 0x100dc1248 */
    /* 0x100dc1254: fadd s1, s1, s3 */
    uint64_t v12_125c = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc125c */
    *(uint64_t *)(frame + 0x46c) = v12_125c;  /* 0x100dc1260 */
    /* 0x100dc1270: fmov s3, s1 */
    goto *(dispatch_101df44a8[v12_125c]);  /* table 101df44a8, 64 entries; first: 0x100dc127c, 0x100dc12f4, 0x100dc12b0, 0x100dc0908, 0x100dc12e0, 0x100dc12f4 ... */  /* 0x100dc1278 */
    /* 0x100dc1280: fsub s3, s2, s0 */
    /* 0x100dc1284: fsub s0, s0, s3 */
    /* 0x100dc1288: fsub s2, s2, s3 */
    goto L_100dc12f0;  /* 0x100dc128c */
L_100dc1290:;
    /* 0x100dc1294: ccmp w12, #0, #4, eq */
    uint64_t v12_1298 = ((*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2058)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc1298 */
    *(uint64_t *)(frame + 0x44c) = v12_1298;  /* 0x100dc129c */
    goto *(dispatch_101df44b8[v12_1298]);  /* table 101df44b8, 64 entries; first: 0x100dc12b0, 0x100dc0908, 0x100dc12e0, 0x100dc12f4, 0x100dc096c, 0x100dc0920 ... */  /* 0x100dc12ac */
    /* 0x100dc12b4: fneg s1, s1 */
    uint64_t v12_12b8 = (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ^ (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc12b8 */
    *(uint64_t *)(frame + 0x43c) = (v12_12b8 == (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ? 1 : 0);  /* 0x100dc12c4 */
    /* 0x100dc12d4: fmov s3, s1 */
    if ((v12_12b8 == (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c)) ) goto L_100dc12f4;  /* 0x100dc12dc */
    goto L_100dc12e0;  /* 0x100dc12dc */
    /* 0x100dc12e0: fsub s3, s2, s0 */
    /* 0x100dc12e4: fadd s0, s0, s3 */
    /* 0x100dc12e8: fadd s2, s2, s3 */
L_100dc12f0:;
    /* 0x100dc12f0: fmov s3, s1 */
L_100dc12f4:;
    *(uint64_t *)(v11_1110 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c);  /* 0x100dc12f8 */
    *(uint64_t *)((v11_1110 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) + 0x8) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c);  /* 0x100dc12f8 */
    *(uint64_t *)((v11_1110 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) + 0x8) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c);  /* 0x100dc12fc */
    *(uint64_t *)((v11_1110 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) + 0x10) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c);  /* 0x100dc12fc */
    uint64_t v9_1304 = (*(uint64_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x3d8)) + (*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fc4));  /* 0x100dc1304 */
    /* 0x100dc1308: mvni v0.2s, #0x80, lsl #16 */
    /* 0x100dc130c: fneg v0.2s, v0.2s */
    *(uint64_t *)(v9_1304 + 0x418) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c);  /* 0x100dc1310 */
    uint64_t t_1318 = sub_100df6e10(*(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2058), *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1318 */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)((*(uint32_t *)(0xbd + 0x1400)) + 0xe18);  /* 0x100dc1320 */
    goto *(dispatch_101df44d8[*(uint8_t *)((*(uint32_t *)(0xbd + 0x1400)) + 0xe18)]);  /* table 101df44d8, 64 entries; first: 0x100dc096c, 0x100dc0920, 0x100dc094c, 0x100dc0988, 0x100dc09f0, 0x100dc09a8 ... */  /* 0x100dc1330 */
    uint64_t t_1334 = sub_10186aa00(t_1318, *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1334 */
    uint64_t t_1338 = sub_10186d984(t_1334, *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1338 */
    uint64_t t_133c = sub_10186d4b4(t_1338, *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc133c */
    uint64_t t_1340 = sub_10186c15c(t_133c, *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1340 */
    uint64_t t_1344 = sub_10186c758(t_1340, *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1344 */
    uint64_t t_1348 = sub_10186b438(t_1344, *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1348 */
    *(uint64_t *)(0xbd + 0xbb0) = 0;  /* 0x100dc134c */
    uint64_t v9_135c = ((*(int32_t *)(0xbd + 0x26f8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc135c */
    *(uint64_t *)(frame + 0x6c) = v9_135c;  /* 0x100dc1364 */
    goto *(dispatch_101df46f8[v9_135c]);  /* table 101df46f8, 64 entries; first: 0x100dc1378, 0x100dc1828, 0x100dc1398, 0x100dc13b8, 0x100dc1378, 0x100dc1828 ... */  /* 0x100dc1374 */
    uint64_t v8_1380 = ((*(uint32_t *)(t_d88 + 0x4)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc1380 */
    *(uint64_t *)(frame + 0x5c) = v8_1380;  /* 0x100dc1384 */
    goto *(dispatch_101df4708[v8_1380]);  /* table 101df4708, 64 entries; first: 0x100dc1398, 0x100dc13b8, 0x100dc1378, 0x100dc1828, 0x100dc1764, 0x100dc1788 ... */  /* 0x100dc1394 */
    uint64_t v8_13a0 = ((t_d88 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) == (t_d88 + (*(int32_t *)(0xbd + 0x26f8))) ? 1 : 0);  /* 0x100dc13a0 */
    *(uint64_t *)(frame + 0x3c) = v8_13a0;  /* 0x100dc13a4 */
    goto *(dispatch_101df4718[v8_13a0]);  /* table 101df4718, 64 entries; first: 0x100dc1378, 0x100dc1828, 0x100dc1764, 0x100dc1788, 0x100dc19b0, 0x100dc19e4 ... */  /* 0x100dc13b4 */
    /* indirect call through *(uint64_t *)((t_d88 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) + 0x10) */  /* 0x100dc13c4 */
    uint64_t v21_13c8 = (t_d88 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc13c8 */
    *(uint64_t *)(frame + 0x3c) = (v21_13c8 == (t_d88 + (*(int32_t *)(0xbd + 0x26f8))) ? 1 : 0);  /* 0x100dc13d4 */
    if ((v21_13c8 == (t_d88 + (*(int32_t *)(0xbd + 0x26f8))) ) goto L_100dc1828;  /* 0x100dc13e4 */
    goto L_100dc1378;  /* 0x100dc13e4 */
    uint64_t v8_13f4 = (*(uint32_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8)))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc13f4 */
    *(uint64_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8))) = v8_13f4;  /* 0x100dc13f8 */
    uint64_t v23_13fc = (t_c3c + (*(uint32_t *)(0xbd + 0x1400))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc13fc */
    *(uint64_t *)(frame + 0xcc) = (v23_13fc == (*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40) + 0xf6) ? 1 : 0);  /* 0x100dc1408 */
    uint64_t v9_1410 = dispatch_table_101df46b8[(v23_13fc == (*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40) + 0xf6) ? 1 : 0)];  /* 0x100dc1410 */
    goto *(v9_1410);  /* unresolved indirect jump */  /* 0x100dc1418 */
    *(uint64_t *)(frame + 0x11c) = (v8_13f4 == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc1428 */
    uint64_t v10_1430 = dispatch_table_101df4698[(v8_13f4 == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0)];  /* 0x100dc1430 */
    goto *(v10_1430);  /* unresolved indirect jump */  /* 0x100dc1438 */
    goto L_100dc1450;  /* 0x100dc1448 */
L_100dc144c:;
L_100dc1450:;
    uint64_t v27_1454 = ((*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) > (v8_13f4 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) ? *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c) : v8_13f4 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)));  /* 0x100dc1454 */
    uint64_t t_145c = sub_100d7dc8c(v27_1454 sbfiz (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)), t_d88 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x204c), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc145c */
    uint64_t v8_146c = ((*(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc146c */
    *(uint64_t *)(frame + 0xfc) = v8_146c;  /* 0x100dc1470 */
    goto *(dispatch_101df46a8[v8_146c]);  /* table 101df46a8, 64 entries; first: 0x100dc1484, 0x100dc14d8, 0x100dc1514, 0x100dc173c, 0x100dc1764, 0x100dc1788 ... */  /* 0x100dc1480 */
    uint64_t v2_1488 = (*(int32_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8)))) << (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc1488 */
    uint64_t t_1490 = (uint64_t)_memcpy(t_145c, *(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), v2_1488);  /* 0x100dc1490 */
    uint64_t t_1498 = sub_100d7dea4(*(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), *(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), v2_1488, *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1498 */
    *(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x4) = v27_1454;  /* 0x100dc14a0 */
    uint64_t v8_14b0 = (*(uint32_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8)))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc14b0 */
    *(uint64_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8))) = v8_14b0;  /* 0x100dc14b4 */
    uint64_t v9_14c0 = ((v23_13fc + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) == (*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40) + 0xf6) ? 1 : 0);  /* 0x100dc14c0 */
    *(uint64_t *)(frame + 0xcc) = v9_14c0;  /* 0x100dc14c4 */
    goto *(dispatch_101df46b8[v9_14c0]);  /* table 101df46b8, 64 entries; first: 0x100dc1514, 0x100dc173c, 0x100dc1764, 0x100dc1788, 0x100dc134c, 0x100dc17b4 ... */  /* 0x100dc14d4 */
    *(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x4) = v27_1454;  /* 0x100dc14dc */
    uint64_t v8_14ec = (*(uint32_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8)))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc14ec */
    *(uint64_t *)(t_d88 + (*(int32_t *)(0xbd + 0x26f8))) = v8_14ec;  /* 0x100dc14f0 */
    uint64_t v23_14f4 = (v23_13fc + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc14f4 */
    *(uint64_t *)(frame + 0xcc) = (v23_14f4 == (*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40) + 0xf6) ? 1 : 0);  /* 0x100dc1500 */
    uint64_t v9_1508 = dispatch_table_101df46b8[(v23_14f4 == (*(int32_t *)((*(int32_t *)(0xbd + 0x26f8) + 0x101dbdb20) + 0x40) + 0xf6) ? 1 : 0)];  /* 0x100dc1508 */
    goto *(v9_1508);  /* unresolved indirect jump */  /* 0x100dc1510 */
    *(uint64_t *)(frame + 0x13c) = (v8_14ec == (*(uint32_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ? 1 : 0);  /* 0x100dc1524 */
    if ((v8_14ec == (*(uint32_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ) goto L_100dc141c;  /* 0x100dc1534 */
    goto L_100dc13e8;  /* 0x100dc1534 */
    *(uint64_t *)(0xbd + 0xbb0) = 0;  /* 0x100dc153c */
    uint64_t v9_154c = ((*(int32_t *)(0xbd + 0x26f8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc154c */
    *(uint64_t *)(frame + 0x6c) = v9_154c;  /* 0x100dc1554 */
    goto *(dispatch_101df46f8[v9_154c]);  /* table 101df46f8, 64 entries; first: 0x100dc1378, 0x100dc1828, 0x100dc1398, 0x100dc13b8, 0x100dc1378, 0x100dc1828 ... */  /* 0x100dc1564 */
    uint64_t v9_1574 = ((*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c) + 0x101df4698) == (*(uint64_t *)(v22_d30 + 0x508)) + (*(int32_t *)(v22_d30 + 0x500)) ? 1 : 0);  /* 0x100dc1574 */
    *(uint64_t *)(frame + 0x1cc) = v9_1574;  /* 0x100dc1578 */
    goto *(dispatch_101df4638[v9_1574]);  /* table 101df4638, 64 entries; first: 0x100dc158c, 0x100dc16f0, 0x100dc1848, 0x100dc15e8, 0x100dc1608, 0x100dc1628 ... */  /* 0x100dc1588 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c) + 0x101df4698;  /* 0x100dc158c */
    uint64_t v10_15a0 = ((*(int32_t *)(v27_1454 + 0x40)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc15a0 */
    *(uint64_t *)(frame + 0x1ec) = v10_15a0;  /* 0x100dc15a8 */
    goto *(dispatch_101df4628[v10_15a0]);  /* table 101df4628, 64 entries; first: 0x100dc15bc, 0x100dc1568, 0x100dc158c, 0x100dc16f0, 0x100dc1848, 0x100dc15e8 ... */  /* 0x100dc15b8 */
    *(uint16_t *)((*(uint32_t *)(0xbd + 0x1400)) + 0x54) = *(uint32_t *)(v27_1454 + 0x2d4);  /* 0x100dc15c4 */
    *(uint64_t *)(frame + 0x1bc) = (dispatch_table_101df46f8[v9_154c] == (*(uint32_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ? 1 : 0);  /* 0x100dc15d4 */
    uint64_t v9_15dc = dispatch_table_101df4648[(dispatch_table_101df46f8[v9_154c] == (*(uint32_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ? 1 : 0)];  /* 0x100dc15dc */
    goto *(v9_15dc);  /* unresolved indirect jump */  /* 0x100dc15e4 */
    uint64_t v10_15f0 = (dispatch_table_101df46f8[v9_154c] == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc15f0 */
    *(uint64_t *)(frame + 0x19c) = v10_15f0;  /* 0x100dc15f4 */
    goto *(dispatch_101df4658[v10_15f0]);  /* table 101df4658, 64 entries; first: 0x100dc1608, 0x100dc1628, 0x100dc1660, 0x100dc16b4, 0x100dc187c, 0x100dc1568 ... */  /* 0x100dc1604 */
    uint64_t v10_160c = dispatch_table_101df46f8[v9_154c] cinc (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc160c */
    goto L_100dc162c;  /* 0x100dc1624 */
L_100dc1628:;
L_100dc162c:;
    uint64_t v23_1630 = ((*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) > (dispatch_table_101df46f8[v9_154c] + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) ? *(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c) : dispatch_table_101df46f8[v9_154c] + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)));  /* 0x100dc1630 */
    uint64_t t_1638 = sub_100d7dc8c(v23_1630 sbfiz (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)), *(uint64_t *)((t_d88 + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), v2_1488, *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1638 */
    uint64_t v8_1648 = ((*(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc1648 */
    *(uint64_t *)(frame + 0x17c) = v8_1648;  /* 0x100dc164c */
    goto *(dispatch_101df4668[v8_1648]);  /* table 101df4668, 64 entries; first: 0x100dc1660, 0x100dc16b4, 0x100dc187c, 0x100dc1568, 0x100dc13e8, 0x100dc141c ... */  /* 0x100dc165c */
    uint64_t v2_1664 = (*(int32_t *)(t_145c + (*(int32_t *)(0xbd + 0x26f8)))) << (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc1664 */
    uint64_t t_166c = (uint64_t)_memcpy(t_1638, *(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), v2_1664);  /* 0x100dc166c */
    uint64_t t_1674 = sub_100d7dea4(*(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), *(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), v2_1664, *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc1674 */
    *(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x4) = v23_1630;  /* 0x100dc167c */
    uint64_t v8_168c = (*(uint32_t *)(t_145c + (*(int32_t *)(0xbd + 0x26f8)))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc168c */
    *(uint64_t *)(t_145c + (*(int32_t *)(0xbd + 0x26f8))) = v8_168c;  /* 0x100dc1690 */
    uint64_t v9_169c = ((*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c) + 0xf6) == (*(int32_t *)(v27_1454 + 0x40) + 0xf6) ? 1 : 0);  /* 0x100dc169c */
    *(uint64_t *)(frame + 0x14c) = v9_169c;  /* 0x100dc16a0 */
    goto *(dispatch_101df4678[v9_169c]);  /* table 101df4678, 64 entries; first: 0x100dc187c, 0x100dc1568, 0x100dc13e8, 0x100dc141c, 0x100dc143c, 0x100dc144c ... */  /* 0x100dc16b0 */
    *(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x4) = v23_1630;  /* 0x100dc16b8 */
    uint64_t v8_16c8 = (*(uint32_t *)(t_145c + (*(int32_t *)(0xbd + 0x26f8)))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc16c8 */
    *(uint64_t *)(t_145c + (*(int32_t *)(0xbd + 0x26f8))) = v8_16c8;  /* 0x100dc16cc */
    uint64_t v28_16d0 = (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c) + 0xf6) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc16d0 */
    *(uint64_t *)(frame + 0x14c) = (v28_16d0 == (*(int32_t *)(v27_1454 + 0x40) + 0xf6) ? 1 : 0);  /* 0x100dc16dc */
    if ((v28_16d0 == (*(int32_t *)(v27_1454 + 0x40) + 0xf6) ) goto L_100dc1568;  /* 0x100dc16ec */
    goto L_100dc187c;  /* 0x100dc16ec */
    uint64_t v10_16fc = ((*(int32_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x1a70)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc16fc */
    *(uint64_t *)(frame + 0x20c) = v10_16fc;  /* 0x100dc1700 */
    goto *(dispatch_101df4618[v10_16fc]);  /* table 101df4618, 64 entries; first: 0x100dc1714, 0x100dc173c, 0x100dc15bc, 0x100dc1568, 0x100dc158c, 0x100dc16f0 ... */  /* 0x100dc1710 */
    *(uint64_t *)(frame + 0x13c) = (v8_16c8 == (*(uint32_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ? 1 : 0);  /* 0x100dc1728 */
    if ((v8_16c8 == (*(uint32_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ) goto L_100dc141c;  /* 0x100dc1738 */
    goto L_100dc13e8;  /* 0x100dc1738 */
    uint64_t v10_1748 = ((*(int32_t *)(0xbd + 0x1130)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc1748 */
    *(uint64_t *)(frame + 0xbc) = v10_1748;  /* 0x100dc1750 */
    goto *(dispatch_101df46c8[v10_1748]);  /* table 101df46c8, 64 entries; first: 0x100dc1764, 0x100dc1788, 0x100dc134c, 0x100dc17b4, 0x100dc17e0, 0x100dc1538 ... */  /* 0x100dc1760 */
    *(uint8_t *)(dispatch_table_101df46c8[v10_1748] + 0x50) = 0;  /* 0x100dc1768 */
    *(uint64_t *)(frame + 0x2c) = ((*(uint64_t *)(0xbd + 0x1138)) == (*(uint64_t *)(0xbd + 0x1138)) + (*(int32_t *)(0xbd + 0x1130)) ? 1 : 0);  /* 0x100dc1774 */
    uint64_t v10_177c = dispatch_table_101df4728[((*(uint64_t *)(0xbd + 0x1138)) == (*(uint64_t *)(0xbd + 0x1138)) + (*(int32_t *)(0xbd + 0x1130)) ? 1 : 0)];  /* 0x100dc177c */
    goto *(v10_177c);  /* unresolved indirect jump */  /* 0x100dc1784 */
    *(uint64_t *)(0xbd + 0xab8) = *(uint64_t *)(0xbd + 0xe0);  /* 0x100dc178c */
    *(uint8_t *)(0xbd + 0xbac) = 0;  /* 0x100dc1790 */
    *(uint64_t *)(0xbd + 0xf0) = 0;  /* 0x100dc1794 */
    *(uint64_t *)(frame + 0xac) = (*(uint32_t *)(0xbd + 0xbb4)) >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc17a0 */
    uint64_t v8_17a8 = dispatch_table_101df46d8[(*(uint32_t *)(0xbd + 0xbb4)) >> (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))];  /* 0x100dc17a8 */
    goto *(v8_17a8);  /* unresolved indirect jump */  /* 0x100dc17b0 */
    uint64_t t_17b8 = sub_100d7dc8c(*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c), *(uint64_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x8), v2_1664, *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc17b8 */
    uint64_t v8_17c8 = ((*(uint64_t *)(0xbd + 0xbb8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc17c8 */
    *(uint64_t *)(frame + 0x9c) = v8_17c8;  /* 0x100dc17cc */
    goto *(dispatch_101df46e8[v8_17c8]);  /* table 101df46e8, 64 entries; first: 0x100dc17e0, 0x100dc1538, 0x100dc1378, 0x100dc1828, 0x100dc1398, 0x100dc13b8 ... */  /* 0x100dc17dc */
    uint64_t t_17ec = (uint64_t)_memcpy(t_17b8, *(uint64_t *)(0xbd + 0xbb8), (*(int32_t *)(0xbd + 0xbb0)) << (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)));  /* 0x100dc17ec */
    uint64_t t_17f4 = sub_100d7dea4(*(uint64_t *)(0xbd + 0xbb8), *(uint64_t *)(0xbd + 0xbb8), (*(int32_t *)(0xbd + 0xbb0)) << (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)), *(uint32_t *)(dispatch_table_101df43e8[v8_10f0] + 0x2050), 0x6b, 0xd);  /* 0x100dc17f4 */
    *(uint64_t *)(0xbd + 0xbb0) = 0;  /* 0x100dc17fc */
    uint64_t v9_180c = ((*(int32_t *)(0xbd + 0x26f8)) == (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c)) ? 1 : 0);  /* 0x100dc180c */
    *(uint64_t *)(frame + 0x6c) = v9_180c;  /* 0x100dc1814 */
    goto *(dispatch_101df46f8[v9_180c]);  /* table 101df46f8, 64 entries; first: 0x100dc1378, 0x100dc1828, 0x100dc1398, 0x100dc13b8, 0x100dc1378, 0x100dc1828 ... */  /* 0x100dc1824 */
    return t_17f4;  /* 0x100dc1844 */
    uint64_t v8_1854 = (*(uint32_t *)(t_17b8 + (*(int32_t *)(0xbd + 0x26f8)))) + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c));  /* 0x100dc1854 */
    *(uint64_t *)(t_17b8 + (*(int32_t *)(0xbd + 0x26f8))) = v8_1854;  /* 0x100dc1858 */
    uint64_t v9_1864 = ((v28_16d0 + (*(uint32_t *)((*(uint64_t *)(dispatch_table_101df43e8[v8_10f0] + 0x1fb8)) + 0x5c))) == (v23_1630 + (*(int32_t *)((t_145c + (*(int32_t *)(0xbd + 0x26f8))) + 0x1a70))) ? 1 : 0);  /* 0x100dc1864 */
    *(uint64_t *)(frame + 0x14c) = v9_1864;  /* 0x100dc1868 */
    goto *(dispatch_101df4678[v9_1864]);  /* table 101df4678, 64 entries; first: 0x100dc187c, 0x100dc1568, 0x100dc13e8, 0x100dc141c, 0x100dc143c, 0x100dc144c ... */  /* 0x100dc1878 */
    *(uint16_t *)((*(uint32_t *)(0xbd + 0x1400)) + 0x54) = *(uint32_t *)(v27_1454 + 0x2d4);  /* 0x100dc1884 */
    *(uint64_t *)(frame + 0x1bc) = (v8_1854 == (*(uint32_t *)((t_17b8 + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ? 1 : 0);  /* 0x100dc1894 */
    if ((v8_1854 == (*(uint32_t *)((t_17b8 + (*(int32_t *)(0xbd + 0x26f8))) + 0x4)) ) goto L_100dc15e8;  /* 0x100dc18a4 */
    goto L_100dc1848;  /* 0x100dc18a4 */
}
