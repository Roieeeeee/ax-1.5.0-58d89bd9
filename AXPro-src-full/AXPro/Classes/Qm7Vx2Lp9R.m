// Qm7Vx2Lp9R - implementation (10 methods, every body lifted)
#import "Qm7Vx2Lp9R.h"

@implementation Qm7Vx2Lp9R

- (id)initWithFrame:(struct /* anonymous */)initWithFrame
{
    uint8_t frame[0xa0];
    uint64_t v8_dea4;
L_10101de18:;
    /* 0x10101de3c: fmov d8, d3 */
    /* 0x10101de40: fmov d9, d2 */
    /* 0x10101de44: fmov d10, d1 */
    /* 0x10101de48: fmov d11, d0 */
    *(uint64_t *)(frame + 0x88) = 0x101e886b0;  /* 0x10101de5c */
    uint64_t v8_dea4 = ((0x700dcb12 / 0x5aed8c66) + 0x34355630 + 0x917869a + (0x639dd0f | ~ (0x700dcb12 / 0x5aed8c66) + 0x34355630) > 0xc39deb94 ? 1 : 0);  /* 0x10101dea4 */
    *(uint64_t *)(frame + 0x84) = v8_dea4;  /* 0x10101dea8 */
    *(uint64_t *)(frame + 0x78) = 0x101e886c0;  /* 0x10101deb8 */
    *(uint64_t *)(frame + 0x68) = 0x101e886d0;  /* 0x10101dec4 */
    *(uint64_t *)(frame + 0x58) = 0x101e87ce0;  /* 0x10101ded0 */
    *(uint64_t *)(frame + 0x54) = 0x3;  /* 0x10101dee0 */
    *(uint64_t *)(frame + 0x48) = 0x101e886e0;  /* 0x10101dee4 */
    *(uint64_t *)(frame + 0x38) = 0x101e886f0;  /* 0x10101def0 */
    *(uint64_t *)(frame + 0x28) = 0x101e87ce0;  /* 0x10101def4 */
    *(uint64_t *)(frame + 0x24) = 0;  /* 0x10101def8 */
    *(uint64_t *)(frame + 0x18) = 0x101e87ce0;  /* 0x10101defc */
    *(uint64_t *)(frame + 0x14) = 0x4;  /* 0x10101df04 */
    goto *(dispatch_101e886b0[v8_dea4]);  /* table 101e886b0, 64 entries; first: 0x10101df44, 0x10101df18, 0x10101dfdc, 0x10101df18, 0x10101dffc, 0x10101e00c ... */  /* 0x10101df14 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10101df28 */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x10101df28 */
    /* 0x10101df30: fmov d0, d11 */
    /* 0x10101df34: fmov d1, d10 */
    /* 0x10101df38: fmov d2, d9 */
    /* 0x10101df3c: fmov d3, d8 */
    [frame + 0x0 initWithFrame:initWithFrame];  /* 0x10101df40 */
    /* 0x10101df78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10101dfac */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x10101dfac */
    /* 0x10101dfb4: fmov d0, d11 */
    /* 0x10101dfb8: fmov d1, d10 */
    /* 0x10101dfbc: fmov d2, d9 */
    /* 0x10101dfc0: fmov d3, d8 */
    [frame + 0x0 initWithFrame:initWithFrame];  /* 0x10101dfc4 */
    *(uint64_t *)(frame + 0x74) = 0x0;  /* 0x10101dfc8 */
    goto L_10101dfdc;  /* dispatch[0] */  /* 0x10101dfd8 */
    *(uint64_t *)(frame + 0x64) = (0 == 0x0 ? 1 : 0);  /* 0x10101dfe8 */
    if ((0 == 0x0 ) goto L_10101e00c;  /* 0x10101dff8 */
    goto L_10101dffc;  /* 0x10101dff8 */
    [0 Bn4Ks8Yq2F:initWithFrame];  /* 0x10101e008 */
    *(uint64_t *)(frame + 0x44) = 0x0;  /* 0x10101e078 */
    *(uint64_t *)(frame + 0x34) = ((0xfb864e2a & ~ 0xd4b3568b - 0xfb864e2a + 0x2f3518a1) > 0x3788147c ? 1 : 0);  /* 0x10101e0c0 */
    if (((0xfb864e2a & ~ 0xd4b3568b - 0xfb864e2a + 0x2f3518a1) > 0x3788147c ) goto L_10101e0d4;  /* 0x10101e0d0 */
    goto L_10101e094;  /* 0x10101e0d0 */
    return 0;  /* 0x10101e0f4 */
}

- (id)initWithWindowScene:(id)initWithWindowScene
{
    uint8_t frame[0x130];
    uint64_t r_e504;
    uint64_t r_e510;
    uint64_t r_e598;
    uint64_t r_e5a4;
    uint64_t v11_e17c;
    uint64_t v8_e390;
    uint64_t v8_e41c;
    uint64_t v8_e4a8;
    uint64_t v8_e56c;
    uint64_t v9_e188;
L_10101e0f8:;
    *(uint64_t *)(frame + 0xc0) = 0x101e88700;  /* 0x10101e130 */
    uint64_t v11_e17c = (0xcf7ac09d / 0xd48b3235) | 0x6226a7fe madd (0xcf7ac09d / 0xd48b3235) & 0x6226a7fe & ~ 0x993281d4 * (0x993281d4 & ~ (0xcf7ac09d / 0xd48b3235) | 0x6226a7fe madd (0xcf7ac09d / 0xd48b3235) & 0x6226a7fe);  /* 0x10101e17c */
    uint64_t v9_e188 = (0xcf7ac09d / 0xd48b3235) | 0x6226a7fe madd (0xcf7ac09d / 0xd48b3235) & 0x6226a7fe | 0x993281d4 madd (0xcf7ac09d / 0xd48b3235) | 0x6226a7fe madd (0xcf7ac09d / 0xd48b3235) & 0x6226a7fe & 0x993281d4;  /* 0x10101e188 */
    *(uint64_t *)(frame + 0xbc) = ((0x904eb75c & ~ v9_e188) | (v9_e188 & ~ 0x904eb75c) > 0x1598d0ee ? 1 : 0);  /* 0x10101e1b0 */
    *(uint64_t *)(frame + 0xb0) = 0x101e88710;  /* 0x10101e1c8 */
    *(uint64_t *)(frame + 0xa0) = 0x101e88720;  /* 0x10101e1cc */
    *(uint64_t *)(frame + 0x90) = 0x101e88730;  /* 0x10101e1e0 */
    *(uint64_t *)(frame + 0x80) = 0x101e88740;  /* 0x10101e1e4 */
    *(uint64_t *)(frame + 0x70) = 0x101e87ce0;  /* 0x10101e1f0 */
    *(uint64_t *)(frame + 0x6c) = 0xd;  /* 0x10101e1f8 */
    *(uint64_t *)(frame + 0x60) = 0x101e88750;  /* 0x10101e204 */
    *(uint64_t *)(frame + 0x50) = 0x101e88760;  /* 0x10101e210 */
    *(uint64_t *)(frame + 0x40) = 0x101e87ce0;  /* 0x10101e214 */
    *(uint64_t *)(frame + 0x3c) = 0x8;  /* 0x10101e21c */
    *(uint64_t *)(frame + 0x30) = 0x101e87ce0;  /* 0x10101e220 */
    *(uint64_t *)(frame + 0x2c) = 0xb;  /* 0x10101e228 */
    *(uint64_t *)(frame + 0x20) = 0x101e87ce0;  /* 0x10101e22c */
    *(uint64_t *)(frame + 0x1c) = 0xe;  /* 0x10101e238 */
    if (((0x904eb75c & ~ v9_e188) | (v9_e188 & ~ 0x904eb75c) > 0x1598d0ee ) goto L_10101e278;  /* 0x10101e248 */
    goto L_10101e24c;  /* 0x10101e248 */
    _objc_retain(initWithWindowScene);  /* 0x10101e25c */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10101e264 */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x10101e264 */
    [frame + 0x0 initWithWindowScene:initWithWindowScene];  /* 0x10101e274 */
    /* 0x10101e2a0: umull x8, w8, w9 */
    _objc_retain(initWithWindowScene);  /* 0x10101e2d4 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10101e2dc */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x10101e2dc */
    [frame + 0x0 initWithWindowScene:initWithWindowScene];  /* 0x10101e2ec */
    *(uint64_t *)(frame + 0xac) = 0x0;  /* 0x10101e2f0 */
    goto L_10101e304;  /* dispatch[0] */  /* 0x10101e300 */
    *(uint64_t *)(frame + 0x9c) = (0 == 0x0 ? 1 : 0);  /* 0x10101e310 */
    if ((0 == 0x0 ) goto L_10101e3c8;  /* 0x10101e320 */
    goto L_10101e324;  /* 0x10101e320 */
    uint64_t v8_e390 = (0x1fffff5b & ~ (0xf3f5f5b & ~ 0x11ddec49)) & 0x74aa1c18 | ~ (0x1fffff5b & ~ (0xf3f5f5b & ~ 0x11ddec49)) | ~ 0x74aa1c18 * 0xf717042e;  /* 0x10101e390 */
    *(uint64_t *)(frame + 0x8c) = (v8_e390 > 0x70357c05 ? 1 : 0);  /* 0x10101e3a4 */
    if ((v8_e390 > 0x70357c05 ) goto L_10101e4fc;  /* 0x10101e3c4 */
    goto L_10101e530;  /* 0x10101e3c4 */
    uint64_t v8_e41c = (0x11026c05 & ~ 0xc2835520) | (0xc2835520 & ~ 0x11026c05) ^ (0x11026c05 & ~ 0x88a871c2) | (0x88a871c2 & ~ 0x11026c05) | ~ (0xc2835520 | ~ 0x88a871c2);  /* 0x10101e41c */
    *(uint64_t *)(frame + 0x5c) = ((v8_e41c ^ 0x2ccd7a54) + 0x6291f60f | 0xb0b25e62 == 0x314ecc09 ? 1 : 0);  /* 0x10101e454 */
    if (((v8_e41c ^ 0x2ccd7a54) + 0x6291f60f | 0xb0b25e62 == 0x314ecc09 ) goto L_10101e468;  /* 0x10101e464 */
    goto L_10101e470;  /* 0x10101e464 */
    _objc_release(initWithWindowScene);  /* 0x10101e46c */
    uint64_t v8_e4a8 = (0xaa263159 | ~ 0x94fd7489) madd 0x87e9395f - 0xaccd3d78 - 0xf14dd26d | 0x926067f8 & ~ (0xaa263159 | ~ 0x94fd7489) madd 0x87e9395f - 0xaccd3d78 - 0xf14dd26d ^ 0x926067f8;  /* 0x10101e4a8 */
    _objc_release(initWithWindowScene);  /* 0x10101e4c0 */
    *(uint64_t *)(frame + 0x4c) = (v8_e4a8 < 0xee4f83f0 ? 1 : 0);  /* 0x10101e4c4 */
    if ((v8_e4a8 < 0xee4f83f0 ) goto L_10101e4d8;  /* 0x10101e4d4 */
    goto L_10101e470;  /* 0x10101e4d4 */
    return 0;  /* 0x10101e4f8 */
    id r_e504 = [0 Bn4Ks8Yq2F:initWithWindowScene];  /* 0x10101e504 */
    id r_e510 = [initWithWindowScene activationState:initWithWindowScene];  /* 0x10101e510 */
    *(uint8_t *)(0 + *(int32_t *)(0x10193e000 + 0xaa4)) = (r_e510 != 0x0 ? 1 : 0);  /* 0x10101e520 */
    [0 Vt5Lm9Dz3K:initWithWindowScene];  /* 0x10101e52c */
    uint64_t v8_e56c = (0x1ab85c95 & ~ 0x3530324a - 0x4a40cb74) + 0xaccd3d78 - (v8_e4a8 < 0xee4f83f0 ? 1 : 0) - 0xaccd3d78 | ~ 0xf14dd26d | ~ (0x1ab85c95 & ~ 0x3530324a - 0x4a40cb74) + 0xaccd3d78 - (v8_e4a8 < 0xee4f83f0 ? 1 : 0) - 0xaccd3d78 | 0xf14dd26d;  /* 0x10101e56c */
    id r_e598 = [0 Bn4Ks8Yq2F:initWithWindowScene];  /* 0x10101e598 */
    id r_e5a4 = [initWithWindowScene activationState:initWithWindowScene];  /* 0x10101e5a4 */
    *(uint8_t *)(0 + *(int32_t *)(0x10193e000 + 0xaa4)) = (r_e5a4 != 0x0 ? 1 : 0);  /* 0x10101e5b4 */
    [0 Vt5Lm9Dz3K:initWithWindowScene];  /* 0x10101e5c0 */
    *(uint64_t *)(frame + 0x7c) = ((v8_e56c - 0x5e5d5692) < 0x4630fa65 ? 1 : 0);  /* 0x10101e5c4 */
    if (((v8_e56c - 0x5e5d5692) < 0x4630fa65 ) goto L_10101e3c8;  /* 0x10101e5d4 */
    goto L_10101e4fc;  /* 0x10101e5d4 */
}

- (void)dealloc
{
    uint8_t frame[0x30];
    uint64_t r_e600;
    uint64_t r_e61c;
    uint64_t t_e608;
L_10101e5d8:;
    id r_e600 = [0x4008000000000222 defaultCenter:dealloc];  /* 0x10101e600 */
    uint64_t t_e608 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e600);  /* 0x10101e608 */
    id r_e61c = [t_e608 removeObserver:self];  /* 0x10101e61c */
    _objc_release(t_e608);  /* 0x10101e624 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10101e630 */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x10101e630 */
    [sp dealloc:self];  /* 0x10101e640 */
    return 0;  /* 0x10101e650 */
}

- (void)Bn4Ks8Yq2F
{
    uint8_t frame[0xaa0];
    uint64_t r_40;
    uint64_t r_e9e0;
    uint64_t r_ea8c;
    uint64_t r_eaec;
    uint64_t r_eca8;
    uint64_t r_eccc;
    uint64_t r_eda4;
    uint64_t r_ee08;
    uint64_t r_f1cc;
    uint64_t r_f240;
    uint64_t r_f4d4;
    uint64_t r_f72c;
    uint64_t r_f768;
    uint64_t r_f7a0;
    uint64_t r_f7b8;
    uint64_t r_f7cc;
    uint64_t r_f7e4;
    uint64_t r_f820;
    uint64_t r_f844;
    uint64_t r_f864;
    uint64_t r_f87c;
    uint64_t r_f890;
    uint64_t r_f8c0;
    uint64_t r_f8e0;
    uint64_t r_f910;
    uint64_t r_f928;
    uint64_t r_f954;
    uint64_t r_f96c;
    uint64_t r_f990;
    uint64_t r_f9b0;
    uint64_t r_f9ec;
    uint64_t r_fa10;
    uint64_t r_fa30;
    uint64_t r_fa58;
    uint64_t r_fa78;
    uint64_t r_facc;
    uint64_t r_fad8;
    uint64_t r_faf4;
    uint64_t r_fb28;
    uint64_t r_fb4c;
    uint64_t r_fb64;
    uint64_t r_fb70;
    uint64_t r_fb84;
    uint64_t r_fba4;
    uint64_t r_fbc4;
    uint64_t r_fbe0;
    uint64_t r_fc0c;
    uint64_t r_fc58;
    uint64_t r_fc78;
    uint64_t r_fca8;
    uint64_t r_fcb4;
    uint64_t r_fcc4;
    uint64_t r_fce0;
    uint64_t r_fcf8;
    uint64_t r_fd10;
    uint64_t r_fd50;
    uint64_t r_fd68;
    uint64_t r_fd84;
    uint64_t r_fdac;
    uint64_t r_ff04;
    uint64_t r_ff34;
    uint64_t r_ff80;
    uint64_t r_ff9c;
    uint64_t r_ffc8;
    uint64_t t_48;
    uint64_t t_e9e8;
    uint64_t t_eaf4;
    uint64_t t_ecb0;
    uint64_t t_f1d4;
    uint64_t t_f1dc;
    uint64_t t_f248;
    uint64_t t_f250;
    uint64_t t_f828;
    uint64_t t_f86c;
    uint64_t t_f8c8;
    uint64_t t_f918;
    uint64_t t_f920;
    uint64_t t_f95c;
    uint64_t t_f964;
    uint64_t t_f998;
    uint64_t t_f9f4;
    uint64_t t_fa18;
    uint64_t t_fa38;
    uint64_t t_fa60;
    uint64_t t_fae0;
    uint64_t t_fb08;
    uint64_t t_fb30;
    uint64_t t_fbac;
    uint64_t t_fbcc;
    uint64_t t_fc40;
    uint64_t t_fc60;
    uint64_t t_fce8;
    uint64_t t_fd00;
    uint64_t t_fd8c;
    uint64_t t_ff0c;
    uint64_t v10_f550;
    uint64_t v10_f58c;
    uint64_t v25_ec74;
    uint64_t v8_24;
    uint64_t v8_ebc4;
    uint64_t v8_ed14;
    uint64_t v8_ed6c;
    uint64_t v8_ee14;
    uint64_t v8_efec;
    uint64_t v8_f3b4;
    uint64_t v8_f430;
    uint64_t v8_f440;
    uint64_t v8_f4b0;
    uint64_t v9_efe8;
    uint64_t v9_f688;
    uint64_t v9_f700;
L_10101e654:;
    *(uint64_t *)(frame + 0x99999912) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10101e68c */
    *(uint64_t *)(frame + 0x99999792) = 0x101e88770;  /* 0x10101e69c */
    *(uint64_t *)(frame + 0x9999978e) = ((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8))) == 0x0 ? 1 : 0);  /* 0x10101e6b4 */
    *(uint64_t *)(frame + 0x999996e2) = 0x101e88780;  /* 0x10101e6c8 */
    *(uint64_t *)(frame + 0x999996d2) = 0x101e88790;  /* 0x10101e6dc */
    *(uint64_t *)(frame + 0x999996c2) = 0x101e887a0;  /* 0x10101e6e0 */
    *(uint64_t *)(frame + 0x999996b2) = 0x101e87ce0;  /* 0x10101e6ec */
    *(uint64_t *)(frame + 0x999996ae) = 0x1a;  /* 0x10101e6f4 */
    *(uint64_t *)(frame + 0x999996a2) = 0x101e887b0;  /* 0x10101e700 */
    *(uint64_t *)(frame + 0x99999692) = 0x101e887c0;  /* 0x10101e70c */
    *(uint64_t *)(frame + 0x99999682) = 0x101e87ce0;  /* 0x10101e710 */
    *(uint64_t *)(frame + 0x9999967e) = 0x1a;  /* 0x10101e714 */
    *(uint64_t *)(frame + 0x99999672) = 0x101e887d0;  /* 0x10101e720 */
    *(uint64_t *)(frame + 0x99999662) = 0x101e887e0;  /* 0x10101e72c */
    *(uint64_t *)(frame + 0x99999652) = 0x101e887f0;  /* 0x10101e738 */
    *(uint64_t *)(frame + 0x99999642) = 0x101e87ce0;  /* 0x10101e73c */
    *(uint64_t *)(frame + 0x9999963e) = 0x1e;  /* 0x10101e744 */
    *(uint64_t *)(frame + 0x99999632) = 0x101e87ce0;  /* 0x10101e748 */
    *(uint64_t *)(frame + 0x9999962e) = 0x1f;  /* 0x10101e750 */
    *(uint64_t *)(frame + 0x99999622) = 0x101e88800;  /* 0x10101e75c */
    *(uint64_t *)(frame + 0x99999612) = 0x101e88810;  /* 0x10101e768 */
    *(uint64_t *)(frame + 0x99999602) = 0x101e88820;  /* 0x10101e774 */
    *(uint64_t *)(frame + 0x999995f2) = 0x101e87ce0;  /* 0x10101e778 */
    *(uint64_t *)(frame + 0x999995ee) = 0x23;  /* 0x10101e780 */
    *(uint64_t *)(frame + 0x999995e2) = 0x101e88830;  /* 0x10101e78c */
    *(uint64_t *)(frame + 0x999995d2) = 0x101e88840;  /* 0x10101e798 */
    *(uint64_t *)(frame + 0x999995c2) = 0x101e88850;  /* 0x10101e7a4 */
    *(uint64_t *)(frame + 0x999995b2) = 0x101e88860;  /* 0x10101e7b0 */
    *(uint64_t *)(frame + 0x999995a2) = 0x101e88870;  /* 0x10101e7bc */
    *(uint64_t *)(frame + 0x99999592) = 0x101e88880;  /* 0x10101e7c8 */
    *(uint64_t *)(frame + 0x99999582) = 0x101e88890;  /* 0x10101e7d4 */
    *(uint64_t *)(frame + 0x99999572) = 0x101e888a0;  /* 0x10101e7e0 */
    *(uint64_t *)(frame + 0x99999562) = 0x101e888b0;  /* 0x10101e7ec */
    *(uint64_t *)(frame + 0x99999552) = 0x101e888c0;  /* 0x10101e7f8 */
    *(uint64_t *)(frame + 0x99999542) = 0x101e888d0;  /* 0x10101e804 */
    *(uint64_t *)(frame + 0x99999532) = 0x101e87ce0;  /* 0x10101e808 */
    *(uint64_t *)(frame + 0x9999952e) = 0x2f;  /* 0x10101e810 */
    *(uint64_t *)(frame + 0x99999522) = 0x101e888e0;  /* 0x10101e81c */
    *(uint64_t *)(frame + 0x99999512) = 0x101e888f0;  /* 0x10101e828 */
    *(uint64_t *)(frame + 0x99999502) = 0x101e88900;  /* 0x10101e834 */
    *(uint64_t *)(frame + 0x999994f2) = 0x101e88910;  /* 0x10101e840 */
    *(uint64_t *)(frame + 0x999994e2) = 0x101e88920;  /* 0x10101e84c */
    *(uint64_t *)(frame + 0x999994d2) = 0x101e88930;  /* 0x10101e858 */
    *(uint64_t *)(frame + 0x999994c2) = 0x101e88940;  /* 0x10101e864 */
    *(uint64_t *)(frame + 0x999994b2) = 0x101e87ce0;  /* 0x10101e868 */
    *(uint64_t *)(frame + 0x999994ae) = 0x37;  /* 0x10101e870 */
    *(uint64_t *)(frame + 0x999994a2) = 0x101e87ce0;  /* 0x10101e874 */
    *(uint64_t *)(frame + 0x9999949e) = 0x38;  /* 0x10101e87c */
    *(uint64_t *)(frame + 0x99999492) = 0x101e88950;  /* 0x10101e888 */
    *(uint64_t *)(frame + 0x99999482) = 0x101e88960;  /* 0x10101e894 */
    *(uint64_t *)(frame + 0x99999472) = 0x101e88970;  /* 0x10101e8a0 */
    *(uint64_t *)(frame + 0x99999462) = 0x101e87ce0;  /* 0x10101e8a4 */
    *(uint64_t *)(frame + 0x9999945e) = 0x3c;  /* 0x10101e8ac */
    *(uint64_t *)(frame + 0x99999452) = 0x101e88980;  /* 0x10101e8b8 */
    *(uint64_t *)(frame + 0x99999442) = 0x101e88990;  /* 0x10101e8c4 */
    *(uint64_t *)(frame + 0x99999432) = 0x101e889a0;  /* 0x10101e8d0 */
    *(uint64_t *)(frame + 0x99999422) = 0x101e889b0;  /* 0x10101e8dc */
    *(uint64_t *)(frame + 0x99999412) = 0x101e889c0;  /* 0x10101e8e8 */
    *(uint64_t *)(frame + 0x99999402) = 0x101e889d0;  /* 0x10101e8f4 */
    *(uint64_t *)(frame + 0x999993f2) = 0x101e87ce0;  /* 0x10101e8f8 */
    *(uint64_t *)(frame + 0x999993ee) = 0x43;  /* 0x10101e900 */
    *(uint64_t *)(frame + 0x999993e2) = 0x101e889e0;  /* 0x10101e90c */
    *(uint64_t *)(frame + 0x999993d2) = 0x101e889f0;  /* 0x10101e918 */
    *(uint64_t *)(frame + 0x999993c2) = 0x101e87ce0;  /* 0x10101e91c */
    *(uint64_t *)(frame + 0x999993be) = 0x15;  /* 0x10101e924 */
    *(uint64_t *)(frame + 0x999993b2) = 0x101e87ce0;  /* 0x10101e928 */
    *(uint64_t *)(frame + 0x999993ae) = 0x18;  /* 0x10101e930 */
    *(uint64_t *)(frame + 0x999993a2) = 0x101e87ce0;  /* 0x10101e934 */
    *(uint64_t *)(frame + 0x9999939e) = 0x1c;  /* 0x10101e93c */
    *(uint64_t *)(frame + 0x99999392) = 0x101e87ce0;  /* 0x10101e940 */
    *(uint64_t *)(frame + 0x9999938e) = 0x21;  /* 0x10101e948 */
    *(uint64_t *)(frame + 0x99999382) = 0x101e87ce0;  /* 0x10101e94c */
    *(uint64_t *)(frame + 0x9999937e) = 0x24;  /* 0x10101e954 */
    *(uint64_t *)(frame + 0x99999372) = 0x101e87ce0;  /* 0x10101e958 */
    *(uint64_t *)(frame + 0x9999936e) = 0x27;  /* 0x10101e960 */
    *(uint64_t *)(frame + 0x99999362) = 0x101e87ce0;  /* 0x10101e964 */
    *(uint64_t *)(frame + 0x9999935e) = 0x2a;  /* 0x10101e96c */
    *(uint64_t *)(frame + 0x99999352) = 0x101e87ce0;  /* 0x10101e970 */
    *(uint64_t *)(frame + 0x9999934e) = 0x2d;  /* 0x10101e978 */
    *(uint64_t *)(frame + 0x99999342) = 0x101e87ce0;  /* 0x10101e97c */
    *(uint64_t *)(frame + 0x9999933e) = 0x30;  /* 0x10101e984 */
    *(uint64_t *)(frame + 0x99999332) = 0x101e87ce0;  /* 0x10101e988 */
    *(uint64_t *)(frame + 0x9999932e) = 0x35;  /* 0x10101e990 */
    *(uint64_t *)(frame + 0x99999322) = 0x101e87ce0;  /* 0x10101e994 */
    *(uint64_t *)(frame + 0x9999931e) = 0x3a;  /* 0x10101e99c */
    *(uint64_t *)(frame + 0x99999312) = 0x101e87ce0;  /* 0x10101e9a0 */
    *(uint64_t *)(frame + 0x9999930e) = 0x3e;  /* 0x10101e9a8 */
    *(uint64_t *)(frame + 0x99999302) = 0x101e87ce0;  /* 0x10101e9ac */
    *(uint64_t *)(frame + 0x999992fe) = 0x41;  /* 0x10101e9b4 */
    *(uint64_t *)(frame + 0x999992f2) = 0x101e87ce0;  /* 0x10101e9b8 */
    *(uint64_t *)(frame + 0x999992ee) = 0x44;  /* 0x10101e9c0 */
    if (((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8))) == 0x0 ) goto L_10101e9cc;  /* 0x10101e9c8 */
    goto L_10101f4f8;  /* 0x10101e9c8 */
    *(uint64_t *)(frame + 0x999992ca) = *(int32_t *)(0x10193e000 + 0xaa8);  /* 0x10101e9d0 */
    id r_e9e0 = objc_msgSend(self, x21);  /* 0x10101e9e0 */
    uint64_t t_e9e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e9e0);  /* 0x10101e9e8 */
    *(uint64_t *)(frame + 0x999996de) = (t_e9e8 == 0x0 ? 1 : 0);  /* 0x10101e9f8 */
    if ((t_e9e8 == 0x0 ) goto L_10101eb18;  /* 0x10101ea0c */
    goto L_10101ea10;  /* 0x10101ea0c */
    *(uint64_t *)(frame + 0x9999969e) = ((0xa620186e | (0xf7ec9d2a & ~ 0xbe341c6e)) != 0x78cab5b1 ? 1 : 0);  /* 0x10101ea70 */
    if (((0xa620186e | (0xf7ec9d2a & ~ 0xbe341c6e)) != 0x78cab5b1 ) goto L_10101ea98;  /* 0x10101ea80 */
    goto L_10101ea84;  /* 0x10101ea80 */
    id r_ea8c = objc_msgSend(self, x21);  /* 0x10101ea8c */
    _objc_retainAutoreleasedReturnValue(r_ea8c);  /* 0x10101ea94 */
    /* 0x10101eacc: umull x8, w8, w9 */
    id r_eaec = objc_msgSend(self, x21);  /* 0x10101eaec */
    uint64_t t_eaf4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eaec);  /* 0x10101eaf4 */
    *(uint64_t *)(frame + 0x9999968e) = 0x1;  /* 0x10101eafc */
    goto L_10101f724;  /* dispatch[1] */  /* 0x10101eb14 */
    *(uint64_t *)(frame + 0x999996ce) = 0x1;  /* 0x10101eb6c */
    goto L_10101ffd4;  /* dispatch[1] */  /* 0x10101eb84 */
    *(uint64_t *)(frame + 0x9999948e) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x999996fa))) == (*(uint64_t *)(frame + 0x999992e2)) ? 1 : 0);  /* 0x10101ebbc */
    uint64_t v8_ebc4 = dispatch_table_101e88950[((*(uint64_t *)(*(uint64_t *)(frame + 0x999996fa))) == (*(uint64_t *)(frame + 0x999992e2)) ? 1 : 0)];  /* 0x10101ebc4 */
    goto *(v8_ebc4);  /* unresolved indirect jump */  /* 0x10101ebcc */
    *(uint64_t *)(frame + 0x9999947e) = ((0xd9b58a14 / 0xe053fe44) + 0x8ba4b9c1 | 0x2845bf9f > 0x86d1228 ? 1 : 0);  /* 0x10101ec0c */
    if (((0xd9b58a14 / 0xe053fe44) + 0x8ba4b9c1 | 0x2845bf9f > 0x86d1228 ) goto L_10101ec28;  /* 0x10101ec1c */
    goto L_10101ec20;  /* 0x10101ec1c */
    _objc_enumerationMutation(t_e9e8, x21, Bn4Ks8Yq2F);  /* 0x10101ec24 */
    uint64_t v25_ec74 = ((0x759abe06 / 0x4a1c285a) ^ 0x167f8e7a + (0x759abe06 / 0x4a1c285a) & 0x167f8e7a + 0x1cff4673 | 0x376f0565 == 0x2d3edcae ? 1 : 0);  /* 0x10101ec74 */
    _objc_enumerationMutation(t_e9e8, x21, Bn4Ks8Yq2F);  /* 0x10101ec7c */
    *(uint64_t *)(frame + 0x9999946e) = v25_ec74;  /* 0x10101ec80 */
    goto *(dispatch_101e88970[v25_ec74]);  /* table 101e88970, 64 entries; first: 0x10101ec94, 0x10101ec20, 0x10101ecf4, 0x10101ed20, 0x10101ed90, 0x10101eda8 ... */  /* 0x10101ec90 */
    id r_eca8 = objc_msgSend(0x4008000000000222, 0x610097ac);  /* 0x10101eca8 */
    uint64_t t_ecb0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eca8);  /* 0x10101ecb0 */
    id r_eccc = [t_ecb0 sleepForTimeInterval:*(uint64_t *)(frame + 0x999992da)];  /* 0x10101eccc */
    _objc_release(t_ecb0);  /* 0x10101ecd4 */
    *(uint64_t *)(frame + 0x9999944e) = ((t_eaf4 - 0x1) == 0x0 ? 1 : 0);  /* 0x10101ece0 */
    if (((t_eaf4 - 0x1) == 0x0 ) goto L_10101ed20;  /* 0x10101ecf0 */
    goto L_10101ecf4;  /* 0x10101ecf0 */
    *(uint64_t *)(frame + 0x9999948e) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x999996fa))) == (*(uint64_t *)(frame + 0x999992e2)) ? 1 : 0);  /* 0x10101ed0c */
    uint64_t v8_ed14 = dispatch_table_101e88950[((*(uint64_t *)(*(uint64_t *)(frame + 0x999996fa))) == (*(uint64_t *)(frame + 0x999992e2)) ? 1 : 0)];  /* 0x10101ed14 */
    goto *(v8_ed14);  /* unresolved indirect jump */  /* 0x10101ed1c */
    uint64_t v8_ed6c = ((0x8487e24 / 0x60c819fc) + 0x518d4ddd | 0xcff87ec4 madd (0x8487e24 / 0x60c819fc) + 0x518d4ddd & 0xcff87ec4 != 0xd1ed7ab1 ? 1 : 0);  /* 0x10101ed6c */
    *(uint64_t *)(frame + 0x9999943e) = v8_ed6c;  /* 0x10101ed70 */
    goto *(dispatch_101e88990[v8_ed6c]);  /* table 101e88990, 64 entries; first: 0x10101ed90, 0x10101eda8, 0x10101ee20, 0x10101eda8, 0x10101eb88, 0x10101ff54 ... */  /* 0x10101ed8c */
    id r_eda4 = objc_msgSend(t_e9e8, 0x610097ac);  /* 0x10101eda4 */
    id r_ee08 = objc_msgSend(t_e9e8, 0x610097ac);  /* 0x10101ee08 */
    *(uint64_t *)(frame + 0x9999942e) = ((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0);  /* 0x10101ee0c */
    uint64_t v8_ee14 = dispatch_table_101e889a0[((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0)];  /* 0x10101ee14 */
    goto *(v8_ee14);  /* unresolved indirect jump */  /* 0x10101ee1c */
    *(uint64_t *)(frame + 0x9999941e) = (r_ee08 == 0x0 ? 1 : 0);  /* 0x10101ee28 */
    if ((r_ee08 == 0x0 ) goto L_10101ff54;  /* 0x10101ee38 */
    goto L_10101eb88;  /* 0x10101ee38 */
    *(uint64_t *)(frame + 0x999992e2) = 0;  /* 0x10101ee3c */
    *(uint64_t *)(frame + 0x9999961e) = ((*(uint64_t *)(@selector(setPointerID:))) == (*(uint64_t *)(frame + 0x999992d2)) ? 1 : 0);  /* 0x10101ee54 */
    if (((*(uint64_t *)(@selector(setPointerID:))) == (*(uint64_t *)(frame + 0x999992d2)) ) goto L_10101ef48;  /* 0x10101ee68 */
    goto L_10101ee6c;  /* 0x10101ee68 */
    /* 0x10101eeac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9999960e) = ((0x100c6e6ec & ~ 0x5bbaa9d9 - 0x25c433621) + 0xfcc22887 >> 0x3d == 0xe4a179af ? 1 : 0);  /* 0x10101eec4 */
    if (((0x100c6e6ec & ~ 0x5bbaa9d9 - 0x25c433621) + 0xfcc22887 >> 0x3d == 0xe4a179af ) goto L_10101eed8;  /* 0x10101eed4 */
    goto L_10101eee0;  /* 0x10101eed4 */
    _objc_enumerationMutation(0x16c480b3, 0x610097ac, frame + 0x999996ea);  /* 0x10101eedc */
    _objc_enumerationMutation(0x16c480b3, 0x610097ac, frame + 0x999996ea);  /* 0x10101ef30 */
    *(uint64_t *)(frame + 0x999995fe) = ((0xbe5a51360397b0 | v25_ec74) + 0x159267a9 < 0xe52aafc9 ? 1 : 0);  /* 0x10101ef34 */
    if (((0xbe5a51360397b0 | v25_ec74) + 0x159267a9 < 0xe52aafc9 ) goto L_10101ef48;  /* 0x10101ef44 */
    goto L_10101eee0;  /* 0x10101ef44 */
    *(uint64_t *)(frame + 0x999995de) = 0x0;  /* 0x10101ef78 */
    goto L_10101efac;  /* dispatch[0] */  /* 0x10101efa8 */
L_10101efac:;
    uint64_t v9_efe8 = (0x8f2b92ca & ~ 0x15bebfeb7) | (0x15bebfeb7 & ~ 0x8f2b92ca) ^ (0x8f2b92ca & ~ 0xfb13b2d4) | (0xfb13b2d4 & ~ 0x8f2b92ca) & 0xb7bd976a;  /* 0x10101efe8 */
    uint64_t v8_efec = (0x8f2b92ca & ~ 0x15bebfeb7) | (0x15bebfeb7 & ~ 0x8f2b92ca) ^ (0x8f2b92ca & ~ 0xfb13b2d4) | (0xfb13b2d4 & ~ 0x8f2b92ca) + 0xb7bd976a;  /* 0x10101efec */
    *(uint64_t *)(frame + 0x999995ce) = ((v8_efec - v9_efe8) < 0x6cca345d ? 1 : 0);  /* 0x10101f010 */
    if (((v8_efec - v9_efe8) < 0x6cca345d ) goto L_10101f028;  /* 0x10101f020 */
    goto L_10101f024;  /* 0x10101f020 */
    goto L_10101efac;  /* 0x10101f024 */
L_10101f028:;
    *(uint64_t *)(frame + 0x999995be) = (v25_ec74 == (*(uint64_t *)(t_ecb0 + *(int32_t *)(0x10193e000 + 0xaa8))) ? 1 : 0);  /* 0x10101f030 */
    if ((v25_ec74 == (*(uint64_t *)(t_ecb0 + *(int32_t *)(0x10193e000 + 0xaa8))) ) goto L_10101f384;  /* 0x10101f040 */
    goto L_10101f044;  /* 0x10101f040 */
    /* 0x10101f060: umull x8, w8, w9 */
    /* 0x10101f084: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x999995ae) = ((0x40cd2dea & ~ 0x40cd2dea) >> 0x3c != 0x7721607c ? 1 : 0);  /* 0x10101f09c */
    if (((0x40cd2dea & ~ 0x40cd2dea) >> 0x3c != 0x7721607c ) goto L_10101f0b0;  /* 0x10101f0ac */
    goto L_10101f0b0;  /* 0x10101f0ac */
    /* 0x10101f0ec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9999959e) = ((0x92266e5b & ~ 0xd7bf51af) >> 0x1 >> 0x3d != 0xe10b60a1 ? 1 : 0);  /* 0x10101f108 */
    if (((0x92266e5b & ~ 0xd7bf51af) >> 0x1 >> 0x3d != 0xe10b60a1 ) goto L_10101f11c;  /* 0x10101f118 */
    goto L_10101f0b0;  /* 0x10101f118 */
    *(uint64_t *)(frame + 0x9999958e) = (v25_ec74 == (*(uint64_t *)(t_ecb0 + t_eaf4)) ? 1 : 0);  /* 0x10101f124 */
    if ((v25_ec74 == (*(uint64_t *)(t_ecb0 + t_eaf4)) ) goto L_10101f384;  /* 0x10101f134 */
    goto L_10101f138;  /* 0x10101f134 */
    /* 0x10101f174: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x9999957e) = 0x0;  /* 0x10101f198 */
    goto L_10101f1e8;  /* dispatch[0] */  /* 0x10101f1c0 */
    id r_f1cc = objc_msgSend(v25_ec74, t_eaf4);  /* 0x10101f1cc */
    uint64_t t_f1d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f1cc);  /* 0x10101f1d4 */
    uint64_t t_f1dc = sub_101020070(t_f1d4, t_eaf4, frame + 0x999996ea, frame + 0x9999979a, 0x10, 0x0);  /* 0x10101f1dc */
    _objc_release(t_f1d4);  /* 0x10101f1e4 */
    /* 0x10101f204: umull x9, w8, w9 */
    id r_f240 = objc_msgSend(v25_ec74, t_eaf4);  /* 0x10101f240 */
    uint64_t t_f248 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f240);  /* 0x10101f248 */
    uint64_t t_f250 = sub_101020070(t_f248, t_eaf4, frame + 0x999996ea, frame + 0x9999979a, 0x10, 0x0);  /* 0x10101f250 */
    _objc_release(t_f248);  /* 0x10101f25c */
    *(uint64_t *)(frame + 0x9999956e) = ((0xed7f4fcf & ~ 0xad7f0b29 - 0xed7f4fcf + 0x400044e6) > 0x9c30cb67 ? 1 : 0);  /* 0x10101f260 */
    if (((0xed7f4fcf & ~ 0xad7f0b29 - 0xed7f4fcf + 0x400044e6) > 0x9c30cb67 ) goto L_10101f274;  /* 0x10101f270 */
    goto L_10101f1e8;  /* 0x10101f270 */
    *(uint64_t *)(frame + 0x9999955e) = t_f250;  /* 0x10101f274 */
    goto *(dispatch_101e888b0[t_f250]);  /* table 101e888b0, 64 entries; first: 0x10101f29c, 0x10101f384, 0x10101f2fc, 0x10101f308, 0x10101f2fc, 0x10101f384 ... */  /* 0x10101f298 */
    *(uint64_t *)(frame + 0x9999954e) = 0x1;  /* 0x10101f2e4 */
    goto L_10101f308;  /* dispatch[1] */  /* 0x10101f2f8 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x999992da) + *(int32_t *)(0x10193e000 + 0xab0)) = 0x1;  /* 0x10101f304 */
    /* 0x10101f32c: umull x9, w9, w10 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x999992da) + *(int32_t *)(0x10193e000 + 0xab0)) = 0x1;  /* 0x10101f36c */
    *(uint64_t *)(frame + 0x9999953e) = 0x1;  /* 0x10101f370 */
    goto L_10101f384;  /* dispatch[1] */  /* 0x10101f380 */
    uint64_t v8_f3b4 = (0x66e0dbef | ~ 0x426a94a6 + 0x426a94a6) + 0x1 | 0xcc4af289 & ~ (0x66e0dbef | ~ 0x426a94a6 + 0x426a94a6) + 0x1 & ~ 0xcc4af289;  /* 0x10101f3b4 */
    *(uint64_t *)(frame + 0x9999951e) = ((v8_f3b4 - 0x5c669f8) - 0x6bea90d4 + 0x5c669f8 == 0x73e3619 ? 1 : 0);  /* 0x10101f3e4 */
    if (((v8_f3b4 - 0x5c669f8) - 0x6bea90d4 + 0x5c669f8 == 0x73e3619 ) goto L_10101f400;  /* 0x10101f3fc */
    goto L_10101f400;  /* 0x10101f3fc */
    uint64_t v8_f430 = (0xb100011 | (t_eaf4 - 0x1)) madd (0xb100011 & (t_eaf4 - 0x1)) + (0x7d6acab0 | ~ (0xb100011 | (t_eaf4 - 0x1)) madd (0xb100011 & (t_eaf4 - 0x1)));  /* 0x10101f430 */
    uint64_t v8_f440 = (v8_f430 + 0x1) & ~ ((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0) - ((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0) & ~ (v8_f430 + 0x1);  /* 0x10101f440 */
    *(uint64_t *)(frame + 0x9999950e) = (v8_f440 != 0xe38c5f4a ? 1 : 0);  /* 0x10101f454 */
    if ((v8_f440 != 0xe38c5f4a ) goto L_10101f468;  /* 0x10101f464 */
    goto L_10101f400;  /* 0x10101f464 */
    *(uint64_t *)(frame + 0x999994fe) = 0x0;  /* 0x10101f474 */
    goto L_10101f490;  /* dispatch[0] */  /* 0x10101f48c */
    *(uint64_t *)(frame + 0x999992e2) = 0x1;  /* 0x10101f490 */
    *(uint64_t *)(frame + 0x9999961e) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x9999973a))) == (*(uint64_t *)(frame + 0x999992d2)) ? 1 : 0);  /* 0x10101f4a8 */
    uint64_t v8_f4b0 = dispatch_table_101e88800[((*(uint64_t *)(*(uint64_t *)(frame + 0x9999973a))) == (*(uint64_t *)(frame + 0x999992d2)) ? 1 : 0)];  /* 0x10101f4b0 */
    goto *(v8_f4b0);  /* unresolved indirect jump */  /* 0x10101f4b8 */
    id r_f4d4 = objc_msgSend(0xed7f4fcf, t_f250);  /* 0x10101f4d4 */
    *(uint64_t *)(frame + 0x999994ee) = (r_f4d4 == 0x0 ? 1 : 0);  /* 0x10101f4e4 */
    if ((r_f4d4 == 0x0 ) goto L_10101fe68;  /* 0x10101f4f4 */
    goto L_10101ee3c;  /* 0x10101f4f4 */
    uint64_t v10_f550 = (0xd0381b05 | ~ 0xfb46737) & 0x3fc1c592 | (0xd0381b05 | ~ 0xfb46737) & ~ 0x3fc1c592 ^ 0xe1636909 | ~ (0xd0381b05 | ~ 0xfb46737) | ~ 0xdea2ac9b;  /* 0x10101f550 */
    uint64_t v10_f58c = (v10_f550 | 0x898e3027) madd (v10_f550 & 0x898e3027) & 0x288c78fd | ~ (v10_f550 | 0x898e3027) madd (v10_f550 & 0x898e3027) | ~ 0x288c78fd;  /* 0x10101f58c */
    *(uint64_t *)(frame + 0x999993de) = (v10_f58c != 0xd7f0fee8 ? 1 : 0);  /* 0x10101f5a0 */
    *(uint64_t *)(frame + 0x999993ce) = 0x1;  /* 0x10101f5dc */
    goto L_10101f5f0;  /* dispatch[1] */  /* 0x10101f5ec */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10101f630;  /* 0x10101f604 */
L_10101f608:;
    return r_f4d4;  /* 0x10101f62c */
L_10101f630:;
    ___stack_chk_fail(r_f4d4, t_f250, frame + 0x9999972a);  /* 0x10101f630 */
    *(uint64_t *)(frame + 0x99999b6e) = 0x1;  /* 0x10101f648 */
    goto *(0x8008a5930101f65c);  /* unresolved indirect jump */  /* 0x10101f658 */
    uint64_t v9_f688 = (0x7c1d05d5 / 0x79cddae7) + (0x7c1d05d5 / 0x79cddae7) ^ 0x638a2de7 - (0x7c1d05d5 / 0x79cddae7) & ~ 0x638a2de7 ^ 0xa334fd34;  /* 0x10101f688 */
    *(uint64_t *)(frame + 0x99999982) = *(uint64_t *)(*(uint64_t *)(frame + 0x999996fa));  /* 0x10101f6a4 */
    *(uint64_t *)(frame + 0x99999b5e) = (v9_f688 < 0x7a445d8e ? 1 : 0);  /* 0x10101f6a8 */
    if ((v9_f688 < 0x7a445d8e ) goto L_10101f65c;  /* 0x10101f6b8 */
    goto L_10101eb88;  /* 0x10101f6b8 */
    uint64_t v9_f700 = ((0x262a7be1 / 0x18cbdba5) & ~ 0x638a2de7 - (0x638a2de7 & ~ (0x262a7be1 / 0x18cbdba5)) + 0x15557512 ^ 0x588278c3 > 0xcd9217e4 ? 1 : 0);  /* 0x10101f700 */
    *(uint64_t *)(frame + 0x99999972) = *(uint64_t *)(*(uint64_t *)(frame + 0x9999973a));  /* 0x10101f70c */
    *(uint64_t *)(frame + 0x99999cee) = v9_f700;  /* 0x10101f710 */
    goto *(dispatch_101e887f0[v9_f700]);  /* table 101e887f0, 64 entries; first: 0x10101f6bc, 0x10101ee3c, 0x10101ee6c, 0x10101ef48, 0x10101eee0, 0x10101eed8 ... */  /* 0x10101f720 */
    id r_f72c = objc_msgSend(0x5431504b, *(uint64_t *)(0x638a2de7));  /* 0x10101f72c */
    *(uint8_t *)(*(uint64_t *)(frame + 0x999992da) + *(int32_t *)(0x10193e000 + 0xaa4)) = (r_f72c != 0x0 ? 1 : 0);  /* 0x10101f740 */
    _objc_release(0x5431504b);  /* 0x10101f748 */
    _objc_release(r_f4d4);  /* 0x10101f750 */
    id r_f768 = objc_msgSend(*(uint64_t *)(frame + 0x999992da), ((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0));  /* 0x10101f768 */
    /* 0x10101f76c: fmov d8, d0 */
    /* 0x10101f770: fmov d9, d1 */
    /* 0x10101f774: fmov d10, d2 */
    /* 0x10101f778: fmov d11, d3 */
    _objc_alloc(0x4008000000000244, ((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0), frame + 0x9999972a);  /* 0x10101f784 */
    /* 0x10101f790: fmov d0, d8 */
    /* 0x10101f794: fmov d1, d9 */
    /* 0x10101f798: fmov d2, d10 */
    /* 0x10101f79c: fmov d3, d11 */
    id r_f7a0 = [0 initWithFrame:frame + 0x9999972a];  /* 0x10101f7a0 */
    *(uint64_t *)(frame + 0x99999962) = @selector(setAutoresizingMask:);  /* 0x10101f7b0 */
    id r_f7b8 = [r_f7a0 setAutoresizingMask:0x12];  /* 0x10101f7b8 */
    id r_f7cc = [r_f7a0 setUserInteractionEnabled:0x0];  /* 0x10101f7cc */
    id r_f7e4 = [r_f7a0 setAccessibilityElementsHidden:0x1];  /* 0x10101f7e4 */
    /* 0x10101f814: fmov d3, #1.00000000 */
    /* 0x10101f81c: fmov d0, d9 */
    id r_f820 = objc_msgSend(0x400800000000023e, t_f250);  /* 0x10101f820 */
    uint64_t t_f828 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f820);  /* 0x10101f828 */
    *(uint64_t *)(frame + 0x9999994a) = @selector(setBackgroundColor:);  /* 0x10101f838 */
    id r_f844 = [r_f7a0 setBackgroundColor:t_f828];  /* 0x10101f844 */
    _objc_release(t_f828);  /* 0x10101f84c */
    *(uint64_t *)(frame + 0x9999995a) = @selector(layer);  /* 0x10101f860 */
    id r_f864 = [0x4008000000000245 layer:t_f828];  /* 0x10101f864 */
    uint64_t t_f86c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f864);  /* 0x10101f86c */
    id r_f87c = objc_msgSend(r_f7a0, ((0x101f8e399 | t_eaf4) madd (0x101f8e399 & t_eaf4) | 0x5f9de1b7 + 0x16c480b3 > 0xe3f3461d ? 1 : 0));  /* 0x10101f87c */
    *(uint64_t *)(frame + 0x99999972) = @selector(setFrame:);  /* 0x10101f888 */
    id r_f890 = [t_f86c setFrame:t_f828];  /* 0x10101f890 */
    /* 0x10101f8b4: fmov d3, #1.00000000 */
    /* 0x10101f8bc: fmov d0, d10 */
    id r_f8c0 = objc_msgSend(0x400800000000023e, t_f250);  /* 0x10101f8c0 */
    uint64_t t_f8c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f8c0);  /* 0x10101f8c8 */
    _objc_retainAutorelease(t_f8c8, t_f250, t_f828);  /* 0x10101f8d0 */
    id r_f8e0 = [0 sleepForTimeInterval:t_f828];  /* 0x10101f8e0 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x210) = r_f8e0;  /* 0x10101f8e8 */
    /* 0x10101f900: fmov d3, #1.00000000 */
    /* 0x10101f908: fmov d0, d8 */
    /* 0x10101f90c: fmov d2, d10 */
    id r_f910 = objc_msgSend(0x400800000000023e, t_f250);  /* 0x10101f910 */
    uint64_t t_f918 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f910);  /* 0x10101f918 */
    uint64_t t_f920 = (uint64_t)_objc_retainAutorelease(t_f918, t_f250, t_f828);  /* 0x10101f920 */
    id r_f928 = [t_f920 sleepForTimeInterval:t_f828];  /* 0x10101f928 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x218) = r_f928;  /* 0x10101f92c */
    /* 0x10101f94c: fmov d3, #1.00000000 */
    id r_f954 = objc_msgSend(0x400800000000023e, t_f250);  /* 0x10101f954 */
    uint64_t t_f95c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f954);  /* 0x10101f95c */
    uint64_t t_f964 = (uint64_t)_objc_retainAutorelease(t_f95c, t_f250, t_f828);  /* 0x10101f964 */
    id r_f96c = [t_f964 sleepForTimeInterval:t_f828];  /* 0x10101f96c */
    *(uint64_t *)((frame + 0x1333332c4) + 0x220) = r_f96c;  /* 0x10101f970 */
    id r_f990 = objc_msgSend(0x4008000000000216, *(uint64_t *)(frame + 0x999992da));  /* 0x10101f990 */
    uint64_t t_f998 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f990);  /* 0x10101f998 */
    id r_f9b0 = [t_f86c setColors:t_f998];  /* 0x10101f9b0 */
    _objc_release(t_f998);  /* 0x10101f9b8 */
    _objc_release(t_f95c);  /* 0x10101f9c0 */
    _objc_release(t_f918);  /* 0x10101f9c8 */
    _objc_release(t_f8c8);  /* 0x10101f9d0 */
    /* 0x10101f9e4: movi d0, #0000000000000000 */
    id r_f9ec = objc_msgSend(0x4008000000000213, t_f95c);  /* 0x10101f9ec */
    uint64_t t_f9f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f9ec);  /* 0x10101f9f4 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x1f8) = t_f9f4;  /* 0x10101f9fc */
    id r_fa10 = objc_msgSend(0x4008000000000213, t_f95c);  /* 0x10101fa10 */
    uint64_t t_fa18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa10);  /* 0x10101fa18 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x200) = t_fa18;  /* 0x10101fa20 */
    /* 0x10101fa28: fmov d0, #1.00000000 */
    id r_fa30 = objc_msgSend(0x4008000000000213, t_f95c);  /* 0x10101fa30 */
    uint64_t t_fa38 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa30);  /* 0x10101fa38 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x208) = t_fa38;  /* 0x10101fa40 */
    id r_fa58 = objc_msgSend(0x4008000000000216, *(uint64_t *)(frame + 0x999992da));  /* 0x10101fa58 */
    uint64_t t_fa60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa58);  /* 0x10101fa60 */
    id r_fa78 = [t_f86c setLocations:t_fa60];  /* 0x10101fa78 */
    _objc_release(t_fa60);  /* 0x10101fa80 */
    _objc_release(t_fa38);  /* 0x10101fa88 */
    _objc_release(t_fa18);  /* 0x10101fa90 */
    _objc_release(t_f9f4);  /* 0x10101fa98 */
    /* 0x10101faa4: movi d0, #0000000000000000 */
    /* 0x10101faa8: movi d1, #0000000000000000 */
    [t_f86c setStartPoint:t_fa60];  /* 0x10101fab0 */
    /* 0x10101fabc: fmov d0, #1.00000000 */
    /* 0x10101fac0: fmov d1, #1.00000000 */
    id r_facc = [t_f86c setEndPoint:t_fa60];  /* 0x10101facc */
    id r_fad8 = [*(uint64_t *)(frame + 0x99999952) setEndPoint:t_fa60];  /* 0x10101fad8 */
    uint64_t t_fae0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fad8);  /* 0x10101fae0 */
    id r_faf4 = [t_fae0 addSublayer:t_f86c];  /* 0x10101faf4 */
    _objc_release(t_fae0);  /* 0x10101fafc */
    uint64_t t_fb08 = (uint64_t)_objc_alloc(0x4008000000000241, @selector(addSublayer:), t_f86c);  /* 0x10101fb08 */
    id r_fb28 = objc_msgSend(0x4008000000000242, t_fa60);  /* 0x10101fb28 */
    uint64_t t_fb30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fb28);  /* 0x10101fb30 */
    id r_fb4c = objc_msgSend(t_fb08, *(uint64_t *)(frame + 0x999992da));  /* 0x10101fb4c */
    _objc_release(t_fb30);  /* 0x10101fb58 */
    id r_fb64 = objc_msgSend(*(uint64_t *)(frame + 0x99999952), *(uint64_t *)(*(uint64_t *)(frame + 0x999996fa)));  /* 0x10101fb64 */
    id r_fb70 = [r_fb4c setFrame:t_fb30];  /* 0x10101fb70 */
    id r_fb84 = [r_fb4c sleepForTimeInterval:0x9999999a];  /* 0x10101fb84 */
    *(uint64_t *)(frame + 0x99999942) = @selector(colorWithWhite:alpha:);  /* 0x10101fb98 */
    /* 0x10101fb9c: fmov d0, #0.75000000 */
    /* 0x10101fba0: fmov d1, d9 */
    id r_fba4 = [0x400800000000023e colorWithWhite:0x9999999a alpha:0x9999999a];  /* 0x10101fba4 */
    uint64_t t_fbac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fba4);  /* 0x10101fbac */
    id r_fbc4 = objc_msgSend(r_fb4c, t_fb30);  /* 0x10101fbc4 */
    uint64_t t_fbcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fbc4);  /* 0x10101fbcc */
    id r_fbe0 = objc_msgSend(t_fbcc, frame + 0x1333332c4);  /* 0x10101fbe0 */
    _objc_release(t_fbcc);  /* 0x10101fbe8 */
    _objc_release(t_fbac);  /* 0x10101fbf0 */
    id r_fc0c = objc_msgSend(*(uint64_t *)(frame + 0x99999952), t_fbac);  /* 0x10101fc0c */
    _objc_release(r_fb4c);  /* 0x10101fc14 */
    _objc_release(*(uint64_t *)(frame + 0x99999932));  /* 0x10101fc1c */
    _objc_release(*(uint64_t *)((*(uint64_t *)(frame + 0x9999997a)) + *(uint64_t *)(frame + 0x99999952)));  /* 0x10101fc34 */
    uint64_t t_fc40 = (uint64_t)_objc_alloc(0x4008000000000241, t_fbac, r_fb4c);  /* 0x10101fc40 */
    id r_fc58 = objc_msgSend(0x4008000000000242, t_fa60);  /* 0x10101fc58 */
    uint64_t t_fc60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fc58);  /* 0x10101fc60 */
    id r_fc78 = objc_msgSend(t_fc40, *(uint64_t *)(frame + 0x999992da));  /* 0x10101fc78 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x999992da) + *(int32_t *)(0x10193e000 + 0xaac)) = r_fc78;  /* 0x10101fc88 */
    _objc_release(*(uint64_t *)((*(uint64_t *)(frame + 0x999992da)) + *(int32_t *)(0x10193e000 + 0xaac)));  /* 0x10101fc90 */
    _objc_release(t_fc60);  /* 0x10101fc9c */
    id r_fca8 = objc_msgSend(*(uint64_t *)(frame + 0x999992da), *(uint64_t *)(*(uint64_t *)(frame + 0x999996fa)));  /* 0x10101fca8 */
    id r_fcb4 = [*(uint64_t *)((*(uint64_t *)(frame + 0x999992da)) + *(int32_t *)(0x10193e000 + 0xaac)) setFrame:t_fc60];  /* 0x10101fcb4 */
    id r_fcc4 = [*(uint64_t *)((*(uint64_t *)(frame + 0x999992da)) + *(int32_t *)(0x10193e000 + 0xaac)) sleepForTimeInterval:0x9999999a];  /* 0x10101fcc4 */
    /* 0x10101fcdc: fmov d1, d8 */
    id r_fce0 = [0x400800000000023e colorWithWhite:0x9999999a alpha:0x9999999a];  /* 0x10101fce0 */
    uint64_t t_fce8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fce0);  /* 0x10101fce8 */
    id r_fcf8 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(frame + 0x999992da)) + *(int32_t *)(0x10193e000 + 0xaac)), t_fb30);  /* 0x10101fcf8 */
    uint64_t t_fd00 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fcf8);  /* 0x10101fd00 */
    id r_fd10 = objc_msgSend(t_fd00, frame + 0x1333332c4);  /* 0x10101fd10 */
    _objc_release(t_fd00);  /* 0x10101fd18 */
    _objc_release(t_fce8);  /* 0x10101fd20 */
    [*(uint64_t *)((*(uint64_t *)(frame + 0x999992da)) + *(int32_t *)(0x10193e000 + 0xaac)) setAccessibilityViewIsModal:0xcccccccd];  /* 0x10101fd34 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x90) = *(uint64_t *)(frame + 0x999992da);  /* 0x10101fd44 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x98) = [Qm7Vx2Lp9R class];  /* 0x10101fd44 */
    id r_fd50 = objc_msgSend(frame + 0x1666665f7, t_fbac);  /* 0x10101fd50 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x80) = *(uint64_t *)(frame + 0x999992da);  /* 0x10101fd5c */
    *(uint64_t *)((frame + 0x1333332c4) + 0x88) = [Qm7Vx2Lp9R class];  /* 0x10101fd5c */
    id r_fd68 = objc_msgSend(frame + 0x1666665f7, t_fbac);  /* 0x10101fd68 */
    /* 0x10101fd6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x60) = 0xcccccccd;  /* 0x10101fd70 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x68) = 0xcccccccd;  /* 0x10101fd70 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x40) = 0xcccccccd;  /* 0x10101fd74 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x48) = 0xcccccccd;  /* 0x10101fd74 */
    id r_fd84 = [*(uint64_t *)(frame + 0x999992da) subviews:*(uint64_t *)((*(uint64_t *)(frame + 0x999992da)) + *(int32_t *)(0x10193e000 + 0xaac))];  /* 0x10101fd84 */
    uint64_t t_fd8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fd84);  /* 0x10101fd8c */
    id r_fdac = objc_msgSend(t_fd8c, t_fce8);  /* 0x10101fdac */
    *(uint64_t *)(frame + 0x99999d0e) = (r_fdac == 0xcccccccd ? 1 : 0);  /* 0x10101fdb8 */
    if ((r_fdac == 0xcccccccd ) goto L_10101fe68;  /* 0x10101fdcc */
    goto L_10101fdd0;  /* 0x10101fdcc */
    /* 0x10101fe38: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x99999cfe) = ((0xcdb6d10e >> 0xcccccccd) > 0xf020cccd ? 1 : 0);  /* 0x10101fe50 */
    if (((0xcdb6d10e >> 0xcccccccd) > 0xf020cccd ) goto L_10101f6bc;  /* 0x10101fe64 */
    goto L_10101f6bc;  /* 0x10101fe64 */
    _objc_release(t_fd8c);  /* 0x10101fe6c */
    *(uint64_t *)((frame + 0x1333332c4) + 0x130) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xe58));  /* 0x10101fe88 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x138) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xe00));  /* 0x10101fe88 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x140) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xdf0));  /* 0x10101fea4 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x148) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xdf8));  /* 0x10101fea4 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x150) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xde8));  /* 0x10101fec8 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x158) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xe48));  /* 0x10101fec8 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x160) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xe40));  /* 0x10101fedc */
    *(uint64_t *)((frame + 0x1333332c4) + 0x168) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xe50));  /* 0x10101fedc */
    *(uint64_t *)((frame + 0x1333332c4) + 0x170) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xe38));  /* 0x10101feec */
    id r_ff04 = objc_msgSend(0x4008000000000216, *(uint64_t *)(frame + 0x9999993a));  /* 0x10101ff04 */
    uint64_t t_ff0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff04);  /* 0x10101ff0c */
    /* 0x10101ff14: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x1333332c4) = 0xcccccccd;  /* 0x10101ff18 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x8) = 0xcccccccd;  /* 0x10101ff18 */
    *(uint64_t *)((frame + 0x1333332c4) + 0x20) = 0xcccccccd;  /* 0x10101ff1c */
    *(uint64_t *)((frame + 0x1333332c4) + 0x28) = 0xcccccccd;  /* 0x10101ff1c */
    _objc_retain(t_ff0c);  /* 0x10101ff20 */
    id r_ff34 = objc_msgSend(0, t_fce8);  /* 0x10101ff34 */
    *(uint64_t *)(frame + 0x99999b7e) = (r_ff34 == 0xcccccccd ? 1 : 0);  /* 0x10101ff40 */
    if ((r_ff34 == 0xcccccccd ) goto L_10101ff54;  /* 0x10101ff50 */
    goto L_10101f634;  /* 0x10101ff50 */
    *(uint64_t *)(frame + 0x99999aae) = 0;  /* 0x10101ff54 */
    goto *(0x8008a5930101ff8c);  /* unresolved indirect jump */  /* 0x10101ff6c */
    _objc_release(t_ff0c);  /* 0x10101ff74 */
    id r_ff80 = [t_fce8 Vt5Lm9Dz3K:frame + 0x1666665f7];  /* 0x10101ff80 */
    _objc_release(t_ff0c);  /* 0x10101ff88 */
    _objc_release(t_ff0c);  /* 0x10101ff90 */
    id r_ff9c = [t_fce8 Vt5Lm9Dz3K:frame + 0x1666665f7];  /* 0x10101ff9c */
    _objc_release(t_ff0c);  /* 0x10101ffa4 */
    *(uint64_t *)(frame + 0x99999a9e) = 0xcccccccd;  /* 0x10101ffac */
    goto *(0x8008a5930101f4f8);  /* unresolved indirect jump */  /* 0x10101ffbc */
    id r_ffc8 = objc_msgSend(*(uint64_t *)(frame + 0x133333a8c), *(uint64_t *)(0x54c5cccd + 0xed0));  /* 0x10101ffc8 */
    _objc_retainAutoreleasedReturnValue(r_ffc8);  /* 0x10101ffd0 */
    uint64_t v8_24 = (t_fd8c - 0x2c1483c8b0aa6be3) - t_fce8 + (t_fd8c + 0x5f60cccd) | ~ 0x10193d000 | ~ (t_fd8c - 0x2c1483c8b0aa6be3) - t_fce8 + (t_fd8c + 0x5f60cccd) | 0x10193d000;  /* 0x101020024 */
    id r_40 = objc_msgSend(*(uint64_t *)(frame + 0x133333a8c), *(uint64_t *)(0x54c5cccd + 0xed0));  /* 0x101020040 */
    uint64_t t_48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_40);  /* 0x101020048 */
    *(uint64_t *)(frame + 0x99999d5e) = (v8_24 < 0xebcccccd ? 1 : 0);  /* 0x101020050 */
    if ((v8_24 < 0xebcccccd ) goto L_10101f724;  /* 0x10102006c */
    goto L_10101ffc0;  /* 0x10102006c */
}

- (void)didAddSubview:(id)didAddSubview
{
    uint8_t frame[0x140];
    uint64_t r_1838;
    uint64_t r_1984;
    uint64_t t_1840;
    uint64_t t_1848;
    uint64_t v11_1764;
L_1010214c0:;
    *(uint64_t *)(frame + 0xe8) = 0x101e88cb0;  /* 0x1010214f4 */
    *(uint64_t *)(frame + 0xe4) = 0x1;  /* 0x101021584 */
    *(uint64_t *)(frame + 0xd8) = 0x101e88cc0;  /* 0x101021588 */
    *(uint64_t *)(frame + 0xc8) = 0x101e88cd0;  /* 0x10102159c */
    *(uint64_t *)(frame + 0xb8) = 0x101e88ce0;  /* 0x1010215a0 */
    *(uint64_t *)(frame + 0xa8) = 0x101e88cf0;  /* 0x1010215b4 */
    *(uint64_t *)(frame + 0x98) = 0x101e88d00;  /* 0x1010215b8 */
    *(uint64_t *)(frame + 0x88) = 0x101e88d10;  /* 0x1010215cc */
    *(uint64_t *)(frame + 0x78) = 0x101e88d20;  /* 0x1010215d0 */
    *(uint64_t *)(frame + 0x68) = 0x101e88d30;  /* 0x1010215e4 */
    *(uint64_t *)(frame + 0x58) = 0x101e87ce0;  /* 0x1010215e8 */
    *(uint64_t *)(frame + 0x54) = 0xaa;  /* 0x1010215f0 */
    *(uint64_t *)(frame + 0x48) = 0x101e87ce0;  /* 0x1010215f4 */
    *(uint64_t *)(frame + 0x44) = 0xab;  /* 0x1010215fc */
    *(uint64_t *)(frame + 0x38) = 0x101e87ce0;  /* 0x101021600 */
    *(uint64_t *)(frame + 0x34) = 0xa1;  /* 0x101021608 */
    *(uint64_t *)(frame + 0x28) = 0x101e87ce0;  /* 0x101021610 */
    *(uint64_t *)(frame + 0x24) = 0xa4;  /* 0x10102161c */
    *(uint64_t *)(frame + 0x18) = 0x101e87ce0;  /* 0x101021624 */
    *(uint64_t *)(frame + 0x14) = 0xa8;  /* 0x101021630 */
    goto L_101021670;  /* dispatch[1] */  /* 0x101021640 */
    _objc_retain(didAddSubview);  /* 0x101021654 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10102165c */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x10102165c */
    [frame + 0x0 didAddSubview:didAddSubview];  /* 0x10102166c */
    _objc_retain(didAddSubview);  /* 0x101021680 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x101021688 */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x101021688 */
    [frame + 0x0 didAddSubview:didAddSubview];  /* 0x101021698 */
    /* 0x1010216ac: ccmp x8, x19, #4, ne */
    *(uint64_t *)(frame + 0xd4) = 0;  /* 0x1010216b4 */
    goto *(0x80082994010216c8);  /* unresolved indirect jump */  /* 0x1010216c4 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8))) == 0x0 ? 1 : 0);  /* 0x1010216c8 */
    if (((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8))) == 0x0 ) goto L_101021988;  /* 0x1010216d8 */
    goto L_1010216dc;  /* 0x1010216d8 */
    uint64_t v11_1764 = ((0x5ae3182e | ~ 0x4ade7495) & 0x468b73d6 | (0x5ae3182e | ~ 0x4ade7495) & ~ 0x468b73d6 ^ 0x17127a9b < 0x7959dc28 ? 1 : 0);  /* 0x101021764 */
    *(uint64_t *)(frame + 0xb4) = v11_1764;  /* 0x101021768 */
    goto *(dispatch_101e88ce0[v11_1764]);  /* table 101e88ce0, 64 entries; first: 0x1010217cc, 0x101021788, 0x1010217cc, 0x101021810, 0x10102182c, 0x101021988 ... */  /* 0x101021784 */
    *(uint64_t *)(frame + 0xa4) = 0x1;  /* 0x1010217b8 */
    goto L_101021810;  /* dispatch[1] */  /* 0x1010217c8 */
    *(uint64_t *)(frame + 0xa4) = 0x1;  /* 0x1010217fc */
    goto L_101021810;  /* dispatch[1] */  /* 0x10102180c */
    *(uint64_t *)(frame + 0x94) = ((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaac))) == didAddSubview ? 1 : 0);  /* 0x101021818 */
    if (((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaac))) == didAddSubview ) goto L_101021988;  /* 0x101021828 */
    goto L_10102182c;  /* 0x101021828 */
    id r_1838 = [didAddSubview layer:didAddSubview];  /* 0x101021838 */
    uint64_t t_1840 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1838);  /* 0x101021840 */
    uint64_t t_1848 = sub_101020070(t_1840, @selector(layer), didAddSubview, a3, a4, a5);  /* 0x101021848 */
    _objc_release(t_1840);  /* 0x101021854 */
    *(uint64_t *)(frame + 0x84) = t_1848;  /* 0x101021858 */
    goto *(dispatch_101e88d10[t_1848]);  /* table 101e88d10, 64 entries; first: 0x10102186c, 0x101021978, 0x101021900, 0x10102190c, 0x10102190c, 0x101021978 ... */  /* 0x101021868 */
    *(uint64_t *)(frame + 0x74) = 0x0;  /* 0x1010218e8 */
    goto L_101021900;  /* dispatch[0] */  /* 0x1010218fc */
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xab0)) = 0x1;  /* 0x101021908 */
    /* 0x101021934: umull x10, w10, w11 */
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xab0)) = 0x1;  /* 0x101021960 */
    *(uint64_t *)(frame + 0x64) = ((0x80011880 | ~ 0xc51a85de) >> 0x3e * 0x75a12744 > 0x74ae0fe2 ? 1 : 0);  /* 0x101021964 */
    if (((0x80011880 | ~ 0xc51a85de) >> 0x3e * 0x75a12744 > 0x74ae0fe2 ) goto L_101021978;  /* 0x101021974 */
    goto L_10102190c;  /* 0x101021974 */
    id r_1984 = [self Vt5Lm9Dz3K:didAddSubview];  /* 0x101021984 */
    _objc_release(didAddSubview);  /* 0x10102198c */
    return 0;  /* 0x1010219a8 */
}

- (void)layoutSubviews
{
    uint8_t frame[0xb0];
    uint64_t r_1c24;
    uint64_t r_1c38;
    uint64_t r_1c54;
    uint64_t r_1c60;
    uint64_t r_1c74;
    uint64_t r_1c84;
    uint64_t r_1c98;
    uint64_t r_1ca4;
    uint64_t r_1cc4;
    uint64_t r_1cdc;
    uint64_t r_1cf4;
    uint64_t r_1d18;
    uint64_t r_1db0;
    uint64_t r_1dc4;
    uint64_t r_1de0;
    uint64_t r_1dec;
    uint64_t r_1e00;
    uint64_t r_1e10;
    uint64_t r_1e24;
    uint64_t r_1e30;
    uint64_t r_1e50;
    uint64_t r_1e68;
    uint64_t r_1e80;
    uint64_t r_1ea4;
    uint64_t t_1ccc;
    uint64_t t_1ce4;
    uint64_t t_1cfc;
    uint64_t t_1e58;
    uint64_t t_1e70;
    uint64_t t_1e88;
    uint64_t v15_1bc4;
    uint64_t v9_1a38;
L_1010219ac:;
    *(uint64_t *)(frame + 0x90) = 0x101e88d40;  /* 0x1010219e4 */
    uint64_t v9_1a38 = (0x5cee4734 | ~ 0xf6e7dffe + 0xf6e7dffe) + 0x1 + (0x5cee4734 | ~ 0xf6e7dffe + 0xf6e7dffe) + 0x1 ^ 0xa9e617d2 - (0x5cee4734 | ~ 0xf6e7dffe + 0xf6e7dffe) + 0x1 & ~ 0xa9e617d2;  /* 0x101021a38 */
    *(uint64_t *)(frame + 0x8c) = (v9_1a38 < 0xe385d425 ? 1 : 0);  /* 0x101021a4c */
    *(uint64_t *)(frame + 0x80) = 0x101e88d50;  /* 0x101021a5c */
    *(uint64_t *)(frame + 0x70) = 0x101e88d60;  /* 0x101021a68 */
    *(uint64_t *)(frame + 0x60) = 0x101e87ce0;  /* 0x101021a74 */
    *(uint64_t *)(frame + 0x5c) = 0xb2;  /* 0x101021a84 */
    *(uint64_t *)(frame + 0x50) = 0x101e88d70;  /* 0x101021a88 */
    *(uint64_t *)(frame + 0x40) = 0x101e88d80;  /* 0x101021a94 */
    *(uint64_t *)(frame + 0x30) = 0x101e87ce0;  /* 0x101021a98 */
    *(uint64_t *)(frame + 0x2c) = 0xaf;  /* 0x101021aa0 */
    *(uint64_t *)(frame + 0x20) = 0x101e87ce0;  /* 0x101021aa4 */
    *(uint64_t *)(frame + 0x1c) = 0xb3;  /* 0x101021aac */
    if ((v9_1a38 < 0xe385d425 ) goto L_101021c04;  /* 0x101021abc */
    goto L_101021d40;  /* 0x101021abc */
    *(uint64_t *)(frame + 0x6c) = (layoutSubviews == 0x0 ? 1 : 0);  /* 0x101021ac8 */
    if ((layoutSubviews == 0x0 ) goto L_101021b00;  /* 0x101021ad8 */
    goto L_101021adc;  /* 0x101021ad8 */
    [self sendSubviewToBack:layoutSubviews];  /* 0x101021ae8 */
    [self bringSubviewToFront:*(uint64_t *)(self + x25)];  /* 0x101021afc */
    /* 0x101021b44: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4c) = 0x1;  /* 0x101021b5c */
    /* 0x101021b90: umull x16, w15, w13 */
    uint64_t v15_1bc4 = ((0xb952f577 & ~ 0xa76f0d65) | (0x5 & ~ 0xb952f577) ^ (0xb952f577 & ~ 0xb5a1534e) | (0xb5a1534e & ~ 0xb952f577) < 0xcf25f3df ? 1 : 0);  /* 0x101021bc4 */
    *(uint64_t *)(frame + 0x3c) = v15_1bc4;  /* 0x101021bc8 */
    goto *(dispatch_101e88d80[v15_1bc4]);  /* table 101e88d80, 64 entries; first: 0x101021b80, 0x101021bdc, 0x101022108, 0x101022110, 0x101022108, 0x101022168 ... */  /* 0x101021bd8 */
    return 0xb5a1534e & ~ 0xb952f577;  /* 0x101021c00 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x101021c18 */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x101021c18 */
    id r_1c24 = [frame + 0x0 layoutSubviews:*(uint64_t *)(self + x25)];  /* 0x101021c24 */
    id r_1c38 = objc_msgSend(self, x21);  /* 0x101021c38 */
    id r_1c54 = objc_msgSend(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8)), x20);  /* 0x101021c54 */
    id r_1c60 = objc_msgSend(self, x21);  /* 0x101021c60 */
    id r_1c74 = objc_msgSend(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaac)), x20);  /* 0x101021c74 */
    id r_1c84 = [0x400800000000023d begin:*(uint64_t *)(self + x25)];  /* 0x101021c84 */
    id r_1c98 = [0x400800000000023d setDisableActions:0x1];  /* 0x101021c98 */
    id r_1ca4 = objc_msgSend(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8)), x21);  /* 0x101021ca4 */
    /* 0x101021ca8: fmov d8, d0 */
    /* 0x101021cac: fmov d9, d1 */
    /* 0x101021cb0: fmov d10, d2 */
    /* 0x101021cb4: fmov d11, d3 */
    id r_1cc4 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8)) layer:0x1];  /* 0x101021cc4 */
    uint64_t t_1ccc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1cc4);  /* 0x101021ccc */
    id r_1cdc = [t_1ccc sublayers:0x1];  /* 0x101021cdc */
    uint64_t t_1ce4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1cdc);  /* 0x101021ce4 */
    id r_1cf4 = [t_1ce4 firstObject:0x1];  /* 0x101021cf4 */
    uint64_t t_1cfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1cf4);  /* 0x101021cfc */
    /* 0x101021d08: fmov d0, d8 */
    /* 0x101021d0c: fmov d1, d9 */
    /* 0x101021d10: fmov d2, d10 */
    /* 0x101021d14: fmov d3, d11 */
    id r_1d18 = objc_msgSend(t_1cfc, x20);  /* 0x101021d18 */
    _objc_release(t_1cfc);  /* 0x101021d20 */
    _objc_release(t_1ce4);  /* 0x101021d28 */
    _objc_release(t_1ccc);  /* 0x101021d30 */
    [0x400800000000023d commit:0x1];  /* 0x101021d3c */
    /* 0x101021d78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x101021da4 */
    *(uint64_t *)(frame + 0x8) = [Qm7Vx2Lp9R class];  /* 0x101021da4 */
    id r_1db0 = [frame + 0x0 layoutSubviews:0x1];  /* 0x101021db0 */
    id r_1dc4 = objc_msgSend(self, t_1ccc);  /* 0x101021dc4 */
    id r_1de0 = objc_msgSend(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8)), x20);  /* 0x101021de0 */
    id r_1dec = objc_msgSend(self, t_1ccc);  /* 0x101021dec */
    id r_1e00 = objc_msgSend(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaac)), x20);  /* 0x101021e00 */
    id r_1e10 = [0x400800000000023d begin:0x1];  /* 0x101021e10 */
    id r_1e24 = [0x400800000000023d setDisableActions:0x1];  /* 0x101021e24 */
    id r_1e30 = objc_msgSend(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8)), t_1ccc);  /* 0x101021e30 */
    /* 0x101021e34: fmov d8, d0 */
    /* 0x101021e38: fmov d9, d1 */
    /* 0x101021e3c: fmov d10, d2 */
    /* 0x101021e40: fmov d11, d3 */
    id r_1e50 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa8)) layer:0x1];  /* 0x101021e50 */
    uint64_t t_1e58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1e50);  /* 0x101021e58 */
    id r_1e68 = [t_1e58 sublayers:0x1];  /* 0x101021e68 */
    uint64_t t_1e70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1e68);  /* 0x101021e70 */
    id r_1e80 = [t_1e70 firstObject:0x1];  /* 0x101021e80 */
    uint64_t t_1e88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1e80);  /* 0x101021e88 */
    /* 0x101021e94: fmov d0, d8 */
    /* 0x101021e98: fmov d1, d9 */
    /* 0x101021e9c: fmov d2, d10 */
    /* 0x101021ea0: fmov d3, d11 */
    id r_1ea4 = objc_msgSend(t_1e88, x20);  /* 0x101021ea4 */
    _objc_release(t_1e88);  /* 0x101021eac */
    _objc_release(t_1e70);  /* 0x101021eb4 */
    _objc_release(t_1e58);  /* 0x101021ebc */
    [0x400800000000023d commit:0x1];  /* 0x101021ec8 */
    *(uint64_t *)(frame + 0x7c) = 0x1;  /* 0x101021ed0 */
    goto L_101021ac0;  /* dispatch[1] */  /* 0x101021ee0 */
}

- (void)setHidden:(BOOL)setHidden
{
    uint8_t frame[0xd0];
    uint64_t v10_1f7c;
    uint64_t v10_215c;
    uint64_t v8_2068;
    uint64_t v8_2170;
L_101021ee4:;
    *(uint64_t *)(frame + 0xb8) = 0x101e88d90;  /* 0x101021f1c */
    uint64_t v10_1f7c = ((0x452a7af8 & ~ 0xdbee9bbd) | (0xdbee9bbd & ~ 0x452a7af8) & 0x1349e7a8 ^ 0xa1aef2c4 - 0xede68cb8 + 0x168f649e3 < 0x3a6254a4 ? 1 : 0);  /* 0x101021f7c */
    *(uint64_t *)(frame + 0xb4) = v10_1f7c;  /* 0x101021f80 */
    *(uint64_t *)(frame + 0xa8) = 0x101e88da0;  /* 0x101021f90 */
    *(uint64_t *)(frame + 0x98) = 0x101e88db0;  /* 0x101021f9c */
    *(uint64_t *)(frame + 0x88) = 0x101e88dc0;  /* 0x101021fa8 */
    *(uint64_t *)(frame + 0x78) = 0x101e88dd0;  /* 0x101021fb4 */
    *(uint64_t *)(frame + 0x68) = 0x101e87ce0;  /* 0x101021fc0 */
    *(uint64_t *)(frame + 0x64) = 0xbc;  /* 0x101021fc8 */
    *(uint64_t *)(frame + 0x58) = 0x101e88de0;  /* 0x101021fdc */
    *(uint64_t *)(frame + 0x48) = 0x101e88df0;  /* 0x101021fe0 */
    *(uint64_t *)(frame + 0x38) = 0x101e87ce0;  /* 0x101021fe4 */
    *(uint64_t *)(frame + 0x34) = 0xb7;  /* 0x101021fec */
    *(uint64_t *)(frame + 0x28) = 0x101e87ce0;  /* 0x101021ff8 */
    *(uint64_t *)(frame + 0x24) = 0xba;  /* 0x101022000 */
    *(uint64_t *)(frame + 0x18) = 0x101e87ce0;  /* 0x101022004 */
    *(uint64_t *)(frame + 0x14) = 0xbd;  /* 0x10102200c */
    goto *(dispatch_101e88d90[v10_1f7c]);  /* table 101e88d90, 64 entries; first: 0x101022108, 0x101022110, 0x101022108, 0x101022168, 0x101022018, 0x10102217c ... */  /* 0x101022014 */
    /* 0x101022054: umull x8, w8, w9 */
    uint64_t v8_2068 = (0x158a4fbd & ~ 0xf4977531 - 0xf6a78a49) + 0x7a62ce5e >> 0x3f + 0xd4db605f - (0x158a4fbd & ~ 0xf4977531 - 0xf6a78a49) + 0x7a62ce5e >> 0x3f;  /* 0x101022068 */
    *(uint64_t *)(frame + 0x84) = (v8_2068 > 0x1e114dd3 ? 1 : 0);  /* 0x10102207c */
    if ((v8_2068 > 0x1e114dd3 ) goto L_1010220a0;  /* 0x101022090 */
    goto L_101022094;  /* 0x101022090 */
    [self Vt5Lm9Dz3K:setHidden];  /* 0x10102209c */
    [self Vt5Lm9Dz3K:setHidden];  /* 0x1010220f0 */
    *(uint64_t *)(frame + 0x74) = ((0x59ab85c5 | ~ 0x3044070 + 0x3044070) + 0x1 < 0xc424488 ? 1 : 0);  /* 0x1010220f4 */
    if (((0x59ab85c5 | ~ 0x3044070 + 0x3044070) + 0x1 < 0xc424488 ) goto L_10102217c;  /* 0x101022104 */
    goto L_101022094;  /* 0x101022104 */
    *(uint64_t *)(frame + 0xa4) = ((0xc424488 & ~ 0xc06f2edc) | (0xc06f2edc & ~ 0xc424488) < 0xbe34c62f ? 1 : 0);  /* 0x101022154 */
    uint64_t v10_215c = *(uint64_t *)((*(uint64_t *)((dispatch_table_101e88dd0[((0x59ab85c5 | ~ 0x3044070 + 0x3044070) + 0x1 < 0xc424488 ? 1 : 0)]) + 0x10)) + ((0xc424488 & ~ 0xc06f2edc) | (0xc06f2edc & ~ 0xc424488) < 0xbe34c62f ? 1 : 0));  /* 0x10102215c */
    goto *(v10_215c);  /* unresolved indirect jump */  /* 0x101022164 */
    *(uint64_t *)(frame + 0x94) = setHidden;  /* 0x101022168 */
    uint64_t v8_2170 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101e88dd0[((0x59ab85c5 | ~ 0x3044070 + 0x3044070) + 0x1 < 0xc424488 ? 1 : 0)])) + setHidden);  /* 0x101022170 */
    goto *(v8_2170);  /* unresolved indirect jump */  /* 0x101022178 */
    /* 0x1010221b4: umull x8, w8, w9 */
    /* 0x1010221d0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x54) = 0x0;  /* 0x1010221f0 */
    goto L_101022224;  /* dispatch[0] */  /* 0x101022208 */
    *(uint64_t *)((frame + 0x0) - 0x10) = self;  /* 0x101022210 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = [Qm7Vx2Lp9R class];  /* 0x101022210 */
    [(frame + 0x0) - 0x10 setHidden:setHidden];  /* 0x101022220 */
    *(uint64_t *)((frame + 0x0) - 0x10) = self;  /* 0x101022278 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = [Qm7Vx2Lp9R class];  /* 0x101022278 */
    [(frame + 0x0) - 0x10 setHidden:setHidden];  /* 0x101022288 */
    *(uint64_t *)(frame + 0x44) = 0x1;  /* 0x10102228c */
    goto L_1010222a0;  /* dispatch[1] */  /* 0x10102229c */
    return 0;  /* 0x1010222bc */
}

- (void)Pr6Jw3Nc9H:(id)Pr6Jw3Nc9H
{
    uint8_t frame[0x6b0];
    uint64_t r_26ec;
    uint64_t r_27b8;
    uint64_t r_285c;
    uint64_t r_2878;
    uint64_t r_28dc;
    uint64_t r_28ec;
    uint64_t r_2968;
    uint64_t r_2978;
    uint64_t r_29a8;
    uint64_t r_2a14;
    uint64_t r_2adc;
    uint64_t r_2b48;
    uint64_t r_2d2c;
    uint64_t r_2d48;
    uint64_t r_2d80;
    uint64_t r_2df4;
    uint64_t r_3144;
    uint64_t r_31b8;
    uint64_t r_3274;
    uint64_t t_26f4;
    uint64_t t_27c0;
    uint64_t t_27dc;
    uint64_t t_2864;
    uint64_t t_2880;
    uint64_t t_29b0;
    uint64_t t_2a1c;
    uint64_t t_2d34;
    uint64_t t_2d74;
    uint64_t t_2de8;
    uint64_t t_2fcc;
    uint64_t t_2fd4;
    uint64_t t_2fe8;
    uint64_t t_2ff8;
    uint64_t t_30a0;
    uint64_t t_30a8;
    uint64_t t_30bc;
    uint64_t t_30cc;
    uint64_t t_327c;
    uint64_t v10_3230;
    uint64_t v10_323c;
    uint64_t v11_2330;
    uint64_t v26_295c;
    uint64_t v8_237c;
    uint64_t v8_25c8;
    uint64_t v8_2838;
    uint64_t v8_2c60;
    uint64_t v8_2dac;
    uint64_t v8_2e90;
    uint64_t v8_2f60;
    uint64_t v8_3050;
    uint64_t v8_3130;
    uint64_t v8_318c;
    uint64_t v8_319c;
    uint64_t v8_3240;
    uint64_t v8_32ac;
    uint64_t v9_233c;
    uint64_t v9_2f54;
    uint64_t v9_322c;
L_1010222c0:;
    *(uint64_t *)(frame + 0x18) = self;  /* 0x1010222ec */
    *(uint64_t *)(frame + 0x2b0) = 0x101e88e00;  /* 0x1010222fc */
    uint64_t v11_2330 = (0xe67f5740 & ~ 0x85d0d18d) - (0x85d0d18d & ~ 0xe67f5740) | ~ 0x14e7b712 * (0xe67f5740 & ~ 0x85d0d18d) - (0x85d0d18d & ~ 0xe67f5740) & ~ 0x14e7b712;  /* 0x101022330 */
    uint64_t v9_233c = (0xe67f5740 & ~ 0x85d0d18d) - (0x85d0d18d & ~ 0xe67f5740) | 0x14e7b712 madd (0xe67f5740 & ~ 0x85d0d18d) - (0x85d0d18d & ~ 0xe67f5740) & 0x14e7b712;  /* 0x10102233c */
    uint64_t v8_237c = dispatch_table_101e88e00[((v9_233c | 0x3de66b2d) | 0xc9f84098 madd (v9_233c | 0x3de66b2d) & 0xc9f84098 < 0xdbc210a2 ? 1 : 0)];  /* 0x10102237c */
    *(uint64_t *)(frame + 0x2ac) = ((v9_233c | 0x3de66b2d) | 0xc9f84098 madd (v9_233c | 0x3de66b2d) & 0xc9f84098 < 0xdbc210a2 ? 1 : 0);  /* 0x101022380 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e88e10;  /* 0x10102238c */
    *(uint64_t *)(frame + 0x290) = 0x101e88e20;  /* 0x101022398 */
    *(uint64_t *)(frame + 0x280) = 0x101e88e30;  /* 0x1010223a4 */
    *(uint64_t *)(frame + 0x270) = 0x101e88e40;  /* 0x1010223b0 */
    *(uint64_t *)(frame + 0x260) = 0x101e87ce0;  /* 0x1010223bc */
    *(uint64_t *)(frame + 0x25c) = 0xe0;  /* 0x1010223c4 */
    *(uint64_t *)(frame + 0x250) = 0x101e88e50;  /* 0x1010223d0 */
    *(uint64_t *)(frame + 0x240) = 0x101e88e60;  /* 0x1010223dc */
    *(uint64_t *)(frame + 0x230) = 0x101e88e70;  /* 0x1010223e8 */
    *(uint64_t *)(frame + 0x220) = 0x101e88e80;  /* 0x1010223f4 */
    *(uint64_t *)(frame + 0x210) = 0x101e88e90;  /* 0x101022400 */
    *(uint64_t *)(frame + 0x200) = 0x101e88ea0;  /* 0x10102240c */
    *(uint64_t *)(frame + 0x1f0) = 0x101e88eb0;  /* 0x101022418 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e88ec0;  /* 0x101022424 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e88ed0;  /* 0x101022430 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e88ee0;  /* 0x10102243c */
    *(uint64_t *)(frame + 0x1b0) = 0x101e88ef0;  /* 0x101022448 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e88f00;  /* 0x101022454 */
    *(uint64_t *)(frame + 0x190) = 0x101e88f10;  /* 0x101022460 */
    *(uint64_t *)(frame + 0x180) = 0x101e88f20;  /* 0x10102246c */
    *(uint64_t *)(frame + 0x170) = 0x101e88f30;  /* 0x101022478 */
    *(uint64_t *)(frame + 0x160) = 0x101e88f40;  /* 0x101022484 */
    *(uint64_t *)(frame + 0x150) = 0x101e88f50;  /* 0x101022490 */
    *(uint64_t *)(frame + 0x140) = 0x101e88f60;  /* 0x10102249c */
    *(uint64_t *)(frame + 0x130) = 0x101e87ce0;  /* 0x1010224a0 */
    *(uint64_t *)(frame + 0x12c) = 0xda;  /* 0x1010224a8 */
    *(uint64_t *)(frame + 0x120) = 0x101e88f70;  /* 0x1010224b4 */
    *(uint64_t *)(frame + 0x110) = 0x101e88f80;  /* 0x1010224c0 */
    *(uint64_t *)(frame + 0x100) = 0x101e87ce0;  /* 0x1010224c4 */
    *(uint64_t *)(frame + 0xfc) = 0xdd;  /* 0x1010224cc */
    *(uint64_t *)(frame + 0xf0) = 0x101e88f90;  /* 0x1010224d8 */
    *(uint64_t *)(frame + 0xe0) = 0x101e88fa0;  /* 0x1010224e4 */
    *(uint64_t *)(frame + 0xd0) = 0x101e87ce0;  /* 0x1010224e8 */
    *(uint64_t *)(frame + 0xcc) = 0xe0;  /* 0x1010224ec */
    *(uint64_t *)(frame + 0xc0) = 0x101e87ce0;  /* 0x1010224f0 */
    *(uint64_t *)(frame + 0xbc) = 0xc2;  /* 0x1010224f8 */
    *(uint64_t *)(frame + 0xb0) = 0x101e87ce0;  /* 0x1010224fc */
    *(uint64_t *)(frame + 0xac) = 0xc5;  /* 0x101022504 */
    *(uint64_t *)(frame + 0xa0) = 0x101e87ce0;  /* 0x101022508 */
    *(uint64_t *)(frame + 0x9c) = 0xc8;  /* 0x101022510 */
    *(uint64_t *)(frame + 0x90) = 0x101e87ce0;  /* 0x101022514 */
    *(uint64_t *)(frame + 0x8c) = 0xcc;  /* 0x101022524 */
    *(uint64_t *)(frame + 0x80) = 0x101e87ce0;  /* 0x101022530 */
    *(uint64_t *)(frame + 0x7c) = 0xcf;  /* 0x101022538 */
    *(uint64_t *)(frame + 0x70) = 0x101e87ce0;  /* 0x10102253c */
    *(uint64_t *)(frame + 0x6c) = 0xd2;  /* 0x101022544 */
    *(uint64_t *)(frame + 0x60) = 0x101e87ce0;  /* 0x101022548 */
    *(uint64_t *)(frame + 0x5c) = 0xd5;  /* 0x101022550 */
    *(uint64_t *)(frame + 0x50) = 0x101e87ce0;  /* 0x101022554 */
    *(uint64_t *)(frame + 0x4c) = 0xd8;  /* 0x10102255c */
    *(uint64_t *)(frame + 0x40) = 0x101e87ce0;  /* 0x101022560 */
    *(uint64_t *)(frame + 0x3c) = 0xdb;  /* 0x101022568 */
    *(uint64_t *)(frame + 0x30) = 0x101e87ce0;  /* 0x10102256c */
    *(uint64_t *)(frame + 0x2c) = 0xde;  /* 0x101022574 */
    goto *(v8_237c);  /* unresolved indirect jump */  /* 0x101022584 */
    uint64_t v8_25c8 = (0xd0330dd4 & ~ 0x41b50dbb) | ~ 0x1cdbf424 & (0xd0330dd4 & ~ 0x41b50dbb) | 0x1cdbf424 & ~ 0x3210ddcd - (0x3210ddcd & ~ (0xd0330dd4 & ~ 0x41b50dbb) | ~ 0x1cdbf424 & (0xd0330dd4 & ~ 0x41b50dbb) | 0x1cdbf424);  /* 0x1010225c8 */
    *(uint64_t *)(frame + 0x1ac) = ((v8_25c8 & 0xddfd567a) > 0x68e42620 ? 1 : 0);  /* 0x1010225e8 */
    if (((v8_25c8 & 0xddfd567a) > 0x68e42620 ) goto L_1010229a0;  /* 0x1010225fc */
    goto L_1010229c0;  /* 0x1010225fc */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x101022604 */
    goto *(0x80082f4301023004);  /* unresolved indirect jump */  /* 0x101022634 */
    *(uint64_t *)(frame + 0x15c) = 0x10193e000;  /* 0x101022638 */
    goto *(dispatch_101e88f40[0x10193e000]);  /* table 101e88f40, 64 entries; first: 0x101022a6c, 0x101022ea8, 0x101022ad0, 0x101022aec, 0x101022aec, 0x101022b78 ... */  /* 0x101022658 */
    *(uint64_t *)(frame + 0x22c) = self;  /* 0x10102265c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1010232b8 + 0x180)) + self));  /* unresolved indirect jump */  /* 0x101022670 */
    *(uint64_t *)(frame + 0x1dc) = 0x1;  /* 0x1010226c4 */
    goto L_1010231d0;  /* dispatch[1] */  /* 0x1010226d8 */
    id r_26ec = objc_msgSend(Pr6Jw3Nc9H, x23);  /* 0x1010226ec */
    uint64_t t_26f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_26ec);  /* 0x1010226f4 */
    *(uint64_t *)(frame + 0x21c) = (t_26f4 == 0x0 ? 1 : 0);  /* 0x101022700 */
    if ((t_26f4 == 0x0 ) goto L_101022b78;  /* 0x101022714 */
    goto L_101022718;  /* 0x101022714 */
    *(uint64_t *)(frame + 0x20c) = ((0xf0726718e5811e79 | ~ 0xac50900a) & 0xf0726718bd59baaa >= 0xbb80ff5c ? 1 : 0);  /* 0x10102279c */
    if (((0xf0726718e5811e79 | ~ 0xac50900a) & 0xf0726718bd59baaa >= 0xbb80ff5c ) goto L_1010227b0;  /* 0x1010227ac */
    goto L_1010227f4;  /* 0x1010227ac */
    id r_27b8 = objc_msgSend(Pr6Jw3Nc9H, *(uint64_t *)(frame + 0x20));  /* 0x1010227b8 */
    uint64_t t_27c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_27b8);  /* 0x1010227c0 */
    [0x1010232b8 screen:Pr6Jw3Nc9H];  /* 0x1010227d4 */
    uint64_t t_27dc = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1010227dc */
    _objc_release(t_27dc);  /* 0x1010227e0 */
    _objc_release(t_27c0);  /* 0x1010227e8 */
    _objc_release(t_26f4);  /* 0x1010227f0 */
    uint64_t v8_2838 = (0x2917fd33 & ~ (0xc9e6f25c / 0x23dccf8b) madd 0x47784579) | (0xc9e6f25c / 0x23dccf8b) madd 0x47784579 & ~ 0x2917fd33 ^ (0x2917fd33 & ~ 0xd1798914) | (0xd1798914 & ~ 0x2917fd33);  /* 0x101022838 */
    id r_285c = objc_msgSend(Pr6Jw3Nc9H, *(uint64_t *)(frame + 0x20));  /* 0x10102285c */
    uint64_t t_2864 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_285c);  /* 0x101022864 */
    id r_2878 = [0x1010232b8 screen:Pr6Jw3Nc9H];  /* 0x101022878 */
    uint64_t t_2880 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2878);  /* 0x101022880 */
    _objc_release(t_2880);  /* 0x101022888 */
    _objc_release(t_2864);  /* 0x101022890 */
    _objc_release(t_26f4);  /* 0x101022898 */
    *(uint64_t *)(frame + 0x1fc) = ((v8_2838 | ~ (0xc9e6f25c / 0x23dccf8b) madd 0x47784579 | ~ 0xd1798914) > 0xc5567efd ? 1 : 0);  /* 0x1010228a0 */
    if (((v8_2838 | ~ (0xc9e6f25c / 0x23dccf8b) madd 0x47784579 | ~ 0xd1798914) > 0xc5567efd ) goto L_1010228b4;  /* 0x1010228b0 */
    goto L_1010227f4;  /* 0x1010228b0 */
    *(uint64_t *)(frame + 0x1ec) = (t_2864 == t_2880 ? 1 : 0);  /* 0x1010228bc */
    if ((t_2864 == t_2880 ) goto L_101022b78;  /* 0x1010228d0 */
    goto L_101022ea8;  /* 0x1010228d0 */
    id r_28dc = objc_msgSend(*(uint64_t *)(0x2917fd33 + 0x850), *(uint64_t *)(frame + 0x720));  /* 0x1010228dc */
    id r_28ec = objc_msgSend(t_26f4, *(uint64_t *)(0x1010232b8 + 0x700));  /* 0x1010228ec */
    _objc_release(t_26f4);  /* 0x1010228f4 */
    uint64_t v26_295c = ((0x8884251eb5acf3e0 & ~ 0x1c00d597) - (0x1c00d597 & ~ 0x8884251eb5acf3e0) + 0x6464a76d | ~ 0x8828e608 != 0xa9b2f38c ? 1 : 0);  /* 0x10102295c */
    id r_2968 = objc_msgSend(*(uint64_t *)(0x2917fd33 + 0x850), *(uint64_t *)(frame + 0x720));  /* 0x101022968 */
    id r_2978 = objc_msgSend(t_26f4, *(uint64_t *)(0x1010232b8 + 0x700));  /* 0x101022978 */
    _objc_release(t_26f4);  /* 0x101022984 */
    *(uint64_t *)(frame + 0x16c) = v26_295c;  /* 0x101022988 */
    goto *(dispatch_101e88f30[v26_295c]);  /* table 101e88f30, 64 entries; first: 0x1010228d4, 0x101022638, 0x101022a6c, 0x101022ea8, 0x101022ad0, 0x101022aec ... */  /* 0x10102299c */
    id r_29a8 = objc_msgSend(0x2917fd33, r_2978);  /* 0x1010229a8 */
    uint64_t t_29b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_29a8);  /* 0x1010229b0 */
    _objc_release(t_29b0);  /* 0x1010229b4 */
    _objc_release(t_26f4);  /* 0x1010229bc */
    /* 0x1010229f4: umull x8, w8, w9 */
    id r_2a14 = objc_msgSend(0x2917fd33, r_2978);  /* 0x101022a14 */
    uint64_t t_2a1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a14);  /* 0x101022a1c */
    _objc_release(t_2a1c);  /* 0x101022a24 */
    _objc_release(t_26f4);  /* 0x101022a2c */
    *(uint64_t *)(frame + 0x19c) = 0x0;  /* 0x101022a30 */
    goto L_101022a44;  /* dispatch[0] */  /* 0x101022a40 */
    *(uint64_t *)(frame + 0x18c) = (t_26f4 == t_2a1c ? 1 : 0);  /* 0x101022a4c */
    if ((t_26f4 == t_2a1c ) goto L_101022a6c;  /* 0x101022a68 */
    goto L_101022ea8;  /* 0x101022a68 */
    *(uint64_t *)(frame + 0x14c) = 0x1;  /* 0x101022ab8 */
    goto L_101022aec;  /* dispatch[1] */  /* 0x101022acc */
    id r_2adc = objc_msgSend(x22, 0xd1798914);  /* 0x101022adc */
    *(uint8_t *)(0x2917fd33 + *(int32_t *)(0x10193e000 + 0xaa4)) = r_2adc ^ 0x1;  /* 0x101022ae8 */
    id r_2b48 = objc_msgSend(x22, 0xd1798914);  /* 0x101022b48 */
    *(uint8_t *)(0x2917fd33 + *(int32_t *)(0x10193e000 + 0xaa4)) = r_2b48 ^ 0x1;  /* 0x101022b54 */
    *(uint64_t *)(frame + 0x13c) = 0x1;  /* 0x101022b58 */
    goto L_101022b78;  /* dispatch[1] */  /* 0x101022b74 */
    *(uint64_t *)(frame + 0x11c) = 0x0;  /* 0x101022be8 */
    goto L_10102313c;  /* dispatch[0] */  /* 0x101022bfc */
    uint64_t v8_2c60 = (0x85e54f59 / 0xcb711229) | 0x8b3e76ff madd (0x85e54f59 / 0xcb711229) & 0x8b3e76ff - 0xc3679c62 - 0x3a378dc3 + 0x12bc5f6c6;  /* 0x101022c60 */
    *(uint64_t *)(frame + 0x24c) = (v8_2c60 < 0x382cade4 ? 1 : 0);  /* 0x101022c74 */
    if ((v8_2c60 < 0x382cade4 ) goto L_101022cbc;  /* 0x101022c98 */
    goto L_101022c9c;  /* 0x101022c98 */
    [Pr6Jw3Nc9H name:*(uint64_t *)(0x101930000)];  /* 0x101022ca4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101022cac */
    [0 isEqualToString:*(uint64_t *)(0x101930000)];  /* 0x101022cb8 */
    id r_2d2c = [Pr6Jw3Nc9H name:*(uint64_t *)(0x101930000)];  /* 0x101022d2c */
    uint64_t t_2d34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2d2c);  /* 0x101022d34 */
    id r_2d48 = objc_msgSend(t_2d34, 0x86aa9ea2);  /* 0x101022d48 */
    *(uint64_t *)(frame + 0x23c) = 0x0;  /* 0x101022d4c */
    goto L_10102265c;  /* dispatch[0] */  /* 0x101022d5c */
    uint64_t t_2d74 = (uint64_t)_objc_retain(Pr6Jw3Nc9H);  /* 0x101022d74 */
    id r_2d80 = objc_msgSend(@selector(setLeftView:), *(uint64_t *)(0x101930000 + 0x890));  /* 0x101022d80 */
    uint64_t v8_2dac = (0x59264a68 & ~ 0xf9c660e) - (0xf9c660e & ~ 0x59264a68) & ~ (frame + 0xb0) << 0x1 - (0x59264a68 & ~ 0xf9c660e) - (0xf9c660e & ~ 0x59264a68) ^ (frame + 0xb0);  /* 0x101022dac */
    uint64_t t_2de8 = (uint64_t)_objc_retain(Pr6Jw3Nc9H);  /* 0x101022de8 */
    id r_2df4 = objc_msgSend(@selector(setLeftView:), *(uint64_t *)(0x101930000 + 0x890));  /* 0x101022df4 */
    *(uint64_t *)(frame + 0x29c) = ((0x63631e47 & ~ (v8_2dac | ~ 0x9f0da918)) > 0x8336cdf ? 1 : 0);  /* 0x101022df8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1f0)) + ((0x63631e47 & ~ (v8_2dac | ~ 0x9f0da918)) > 0x8336cdf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101022e08 */
    *(uint64_t *)(frame + 0x28c) = r_2df4;  /* 0x101022e0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1e0)) + r_2df4));  /* unresolved indirect jump */  /* 0x101022e1c */
    *(uint64_t *)(frame + 0x17c) = ((0x40af71febddd3fd & ~ 0x40af71febdd13b0) & 0xf1d17034 == 0x57cfe83c ? 1 : 0);  /* 0x101022e88 */
    uint64_t v8_2e90 = *(uint64_t *)((*(uint64_t *)(0x0 + 0xd0)) + ((0x40af71febddd3fd & ~ 0x40af71febdd13b0) & 0xf1d17034 == 0x57cfe83c ? 1 : 0));  /* 0x101022e90 */
    goto *(v8_2e90);  /* unresolved indirect jump */  /* 0x101022ea4 */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x101022ef4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x10193c000 + 0x40)) + 0x0));  /* unresolved indirect jump */  /* 0x101022f08 */
    _objc_release((frame + 0x0) - 0x30 - 0x10);  /* 0x101022f10 */
    uint64_t v9_2f54 = (0xfcb61d52 & ~ 0x2125dee6) + 0xcddacf25 & 0x15ef90e0 | ~ 0x5505a2db * (0xfcb61d52 & ~ 0x2125dee6) + 0xcddacf25 & 0x15ef90e0 & ~ 0x5505a2db;  /* 0x101022f54 */
    uint64_t v8_2f60 = (0xfcb61d52 & ~ 0x2125dee6) + 0xcddacf25 & 0x15ef90e0 | 0x5505a2db madd (0xfcb61d52 & ~ 0x2125dee6) + 0xcddacf25 & 0x15ef90e0 & 0x5505a2db;  /* 0x101022f60 */
    _objc_release((frame + 0x0) - 0x30 - 0x10);  /* 0x101022f78 */
    *(uint64_t *)(frame + 0xdc) = (v8_2f60 != 0x27cf9983 ? 1 : 0);  /* 0x101022f7c */
    if ((v8_2f60 != 0x27cf9983 ) goto L_1010230f0;  /* 0x101022f8c */
    goto L_101022f14;  /* 0x101022f8c */
    _objc_initWeak((frame + 0x0) - 0x30 - 0x10, 0x10193c000, *(uint64_t *)(0x101930000));  /* 0x101022f98 */
    /* 0x101022fa4: pacda x8, x26 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101022fa8 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x8) = *(uint32_t *)(0x10193e000 + 0xd60);  /* 0x101022fb0 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x10) = 0x5505a2db;  /* 0x101022fc0 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x18) = frame + 0xb0;  /* 0x101022fc0 */
    uint64_t t_2fcc = (uint64_t)_objc_copyWeak((v8_2f60 != 0x27cf9983 ? 1 : 0) + (*(uint32_t *)(0x10193e000 + 0xd60)), (frame + 0x0) - 0x30 - 0x10, *(uint64_t *)(0x101930000));  /* 0x101022fcc */
    uint64_t t_2fd4 = (uint64_t)_objc_retain(Pr6Jw3Nc9H);  /* 0x101022fd4 */
    uint64_t t_2fe8 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), (v8_2f60 != 0x27cf9983 ? 1 : 0), *(uint64_t *)(0x101930000));  /* 0x101022fe8 */
    _objc_release(*(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x20));  /* 0x101022ff0 */
    uint64_t t_2ff8 = (uint64_t)_objc_destroyWeak((v8_2f60 != 0x27cf9983 ? 1 : 0) + (*(uint32_t *)(0x10193e000 + 0xd60)), (v8_2f60 != 0x27cf9983 ? 1 : 0), *(uint64_t *)(0x101930000));  /* 0x101022ff8 */
    _objc_destroyWeak((frame + 0x0) - 0x30 - 0x10, (v8_2f60 != 0x27cf9983 ? 1 : 0), *(uint64_t *)(0x101930000));  /* 0x101023000 */
    /* 0x101023038: umull x8, w8, w9 */
    uint64_t v8_3050 = (0x25db0862 & ~ 0xa2ed0000 - 0xad1110c4) >> (*(uint32_t *)(0x10193e000 + 0xd60)) | 0xb1960000 & ~ (0x25db0862 & ~ 0xa2ed0000 - 0xad1110c4) >> (*(uint32_t *)(0x10193e000 + 0xd60)) ^ 0xb1960000;  /* 0x101023050 */
    _objc_initWeak((frame + 0x0) - 0x30 - 0x10, 0x10193c000, *(uint64_t *)(0x101930000));  /* 0x10102306c */
    /* 0x101023078: pacda x8, x26 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0)) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10102307c */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x8) = *(uint32_t *)(0x10193e000 + 0xd60);  /* 0x101023084 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x10) = 0x5505a2db;  /* 0x101023094 */
    *(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x18) = frame + 0xb0;  /* 0x101023094 */
    uint64_t t_30a0 = (uint64_t)_objc_copyWeak((v8_2f60 != 0x27cf9983 ? 1 : 0) + (*(uint32_t *)(0x10193e000 + 0xd60)), (frame + 0x0) - 0x30 - 0x10, *(uint64_t *)(0x101930000));  /* 0x1010230a0 */
    uint64_t t_30a8 = (uint64_t)_objc_retain(Pr6Jw3Nc9H);  /* 0x1010230a8 */
    uint64_t t_30bc = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), (v8_2f60 != 0x27cf9983 ? 1 : 0), *(uint64_t *)(0x101930000));  /* 0x1010230bc */
    _objc_release(*(uint64_t *)((v8_2f60 != 0x27cf9983 ? 1 : 0) + 0x20));  /* 0x1010230c4 */
    uint64_t t_30cc = (uint64_t)_objc_destroyWeak((v8_2f60 != 0x27cf9983 ? 1 : 0) + (*(uint32_t *)(0x10193e000 + 0xd60)), (v8_2f60 != 0x27cf9983 ? 1 : 0), *(uint64_t *)(0x101930000));  /* 0x1010230cc */
    _objc_destroyWeak((frame + 0x0) - 0x30 - 0x10, (v8_2f60 != 0x27cf9983 ? 1 : 0), *(uint64_t *)(0x101930000));  /* 0x1010230d4 */
    *(uint64_t *)(frame + 0x26c) = (v8_3050 != 0x9abe0000 ? 1 : 0);  /* 0x1010230d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x10193e000 + 0xd60))) + 0x1c0)) + (v8_3050 != 0x9abe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010230ec */
    _objc_release(Pr6Jw3Nc9H);  /* 0x1010230f4 */
    return 0;  /* 0x101023114 */
    *(uint64_t *)(frame + 0x1bc) = (0x101930000 == (*(uint32_t *)(0x10193e000 + 0xd60)) ? 1 : 0);  /* 0x101023124 */
    uint64_t v8_3130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x10193e000 + 0xd60))) + 0x110)) + (0x101930000 == (*(uint32_t *)(0x10193e000 + 0xd60)) ? 1 : 0));  /* 0x101023130 */
    goto *(v8_3130);  /* unresolved indirect jump */  /* 0x101023138 */
    id r_3144 = objc_msgSend(0x5505a2db, *(uint64_t *)(0x101930000 + 0x1e8));  /* 0x101023144 */
    uint64_t v8_318c = (v8_2f60 != 0x27cf9983 ? 1 : 0) - 0x3c7d793b41b7e4a4 - 0 + (v8_2f60 != 0x27cf9983 ? 1 : 0) + (0xe7bc0000 | ~ (v8_2f60 != 0x27cf9983 ? 1 : 0) - 0x3c7d793b41b7e4a4 - 0 + (v8_2f60 != 0x27cf9983 ? 1 : 0));  /* 0x10102318c */
    uint64_t v8_319c = (v8_318c + (*(uint32_t *)(0x10193e000 + 0xd60))) | (v8_3050 != 0x9abe0000 ? 1 : 0) & ~ (v8_318c + (*(uint32_t *)(0x10193e000 + 0xd60))) ^ (v8_3050 != 0x9abe0000 ? 1 : 0);  /* 0x10102319c */
    id r_31b8 = objc_msgSend(0x5505a2db, *(uint64_t *)(0x101930000 + 0x1e8));  /* 0x1010231b8 */
    *(uint64_t *)(frame + 0x10c) = (v8_319c > 0x18b70000 ? 1 : 0);  /* 0x1010231bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x10193e000 + 0xd60))) + 0x60)) + (v8_319c > 0x18b70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010231cc */
    [sp + (*(uint32_t *)(0x10193e000 + 0xd60)) windowScene:*(uint64_t *)(0x101930000)];  /* 0x1010231dc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010231e4 */
    _objc_release(0);  /* 0x1010231e8 */
    [Pr6Jw3Nc9H object:*(uint64_t *)(0x101930000)];  /* 0x1010231f8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101023200 */
    uint64_t v9_322c = (0x65a31711 | ~ 0xb9533918 + 0xb9533918) + (*(uint32_t *)(0x10193e000 + 0xd60)) ^ 0x7def0000 & ~ (v8_319c > 0x18b70000 ? 1 : 0);  /* 0x10102322c */
    uint64_t v10_3230 = (0x65a31711 | ~ 0xb9533918 + 0xb9533918) + (*(uint32_t *)(0x10193e000 + 0xd60)) ^ 0x7def0000 | ~ (v8_319c > 0x18b70000 ? 1 : 0);  /* 0x101023230 */
    uint64_t v10_323c = (0x65a31711 | ~ 0xb9533918 + 0xb9533918) + (*(uint32_t *)(0x10193e000 + 0xd60)) ^ 0x7def0000 & (v8_319c > 0x18b70000 ? 1 : 0);  /* 0x10102323c */
    uint64_t v8_3240 = (0x65a31711 | ~ 0xb9533918 + 0xb9533918) + (*(uint32_t *)(0x10193e000 + 0xd60)) ^ 0x7def0000 | (v8_319c > 0x18b70000 ? 1 : 0);  /* 0x101023240 */
    id r_3274 = objc_msgSend(sp + (*(uint32_t *)(0x10193e000 + 0xd60)), (v8_3050 != 0x9abe0000 ? 1 : 0));  /* 0x101023274 */
    uint64_t t_327c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3274);  /* 0x10102327c */
    _objc_release(t_327c);  /* 0x101023284 */
    [Pr6Jw3Nc9H object:*(uint64_t *)(0x101930000)];  /* 0x101023294 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10102329c */
    *(uint64_t *)(frame + 0x1cc) = ((v8_3240 madd v10_323c) + 0xd58e0000 == 0xf4a50000 ? 1 : 0);  /* 0x1010232a0 */
    uint64_t v8_32ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x10193e000 + 0xd60))) + 0x120)) + ((v8_3240 madd v10_323c) + 0xd58e0000 == 0xf4a50000 ? 1 : 0));  /* 0x1010232ac */
    goto *(v8_32ac);  /* unresolved indirect jump */  /* 0x1010232b4 */
}

- (void)Vt5Lm9Dz3K
{
    uint8_t frame[0x190];
    uint64_t r_3ca4;
    uint64_t r_3cb4;
    uint64_t r_3d20;
    uint64_t r_3d34;
    uint64_t t_3d28;
    uint64_t v11_3874;
    uint64_t v12_3878;
    uint64_t v12_3884;
    uint64_t v14_3c50;
    uint64_t v8_398c;
    uint64_t v8_3b70;
    uint64_t v8_3bf4;
    uint64_t v8_3cf0;
    uint64_t v9_384c;
    uint64_t v9_3888;
L_1010235b8:;
    *(uint64_t *)(frame + 0xd07fffa0) = 0x101e88ff0;  /* 0x1010235f0 */
    /* 0x101023624: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd07fff9c) = 0x0;  /* 0x101023648 */
    *(uint64_t *)(frame + 0xd07fff90) = 0x101e89000;  /* 0x10102364c */
    *(uint64_t *)(frame + 0xd07fff80) = 0x101e89010;  /* 0x101023660 */
    *(uint64_t *)(frame + 0xd07fff70) = 0x101e89020;  /* 0x101023664 */
    *(uint64_t *)(frame + 0xd07fff60) = 0x101e89030;  /* 0x101023678 */
    *(uint64_t *)(frame + 0xd07fff50) = 0x101e89040;  /* 0x10102367c */
    *(uint64_t *)(frame + 0xd07fff40) = 0x101e89050;  /* 0x101023690 */
    *(uint64_t *)(frame + 0xd07fff30) = 0x101e89060;  /* 0x101023694 */
    *(uint64_t *)(frame + 0xd07fff20) = 0x101e89070;  /* 0x1010236a8 */
    *(uint64_t *)(frame + 0xd07fff10) = 0x101e87ce0;  /* 0x1010236ac */
    *(uint64_t *)(frame + 0xd07fff0c) = 0xfa;  /* 0x1010236b4 */
    *(uint64_t *)(frame + 0xd07fff00) = 0x101e89080;  /* 0x1010236c0 */
    *(uint64_t *)(frame + 0xd07ffef0) = 0x101e89090;  /* 0x1010236cc */
    *(uint64_t *)(frame + 0xd07ffee0) = 0x101e87ce0;  /* 0x1010236d0 */
    *(uint64_t *)(frame + 0xd07ffedc) = 0xfd;  /* 0x1010236d8 */
    *(uint64_t *)(frame + 0xd07ffed0) = 0x101e890a0;  /* 0x1010236e4 */
    *(uint64_t *)(frame + 0xd07ffec0) = 0x101e890b0;  /* 0x1010236f0 */
    *(uint64_t *)(frame + 0xd07ffeb0) = 0x101e87ce0;  /* 0x1010236f4 */
    *(uint64_t *)(frame + 0xd07ffeac) = 0x100;  /* 0x1010236fc */
    *(uint64_t *)(frame + 0xd07ffea0) = 0x101e890c0;  /* 0x101023708 */
    *(uint64_t *)(frame + 0xd07ffe90) = 0x101e890d0;  /* 0x101023714 */
    *(uint64_t *)(frame + 0xd07ffe80) = 0x101e87ce0;  /* 0x101023718 */
    *(uint64_t *)(frame + 0xd07ffe7c) = 0xf1;  /* 0x101023720 */
    *(uint64_t *)(frame + 0xd07ffe70) = 0x101e87ce0;  /* 0x101023734 */
    *(uint64_t *)(frame + 0xd07ffe6c) = 0xf4;  /* 0x10102373c */
    *(uint64_t *)(frame + 0xd07ffe60) = 0x101e87ce0;  /* 0x101023740 */
    *(uint64_t *)(frame + 0xd07ffe5c) = 0xf7;  /* 0x101023748 */
    *(uint64_t *)(frame + 0xd07ffe50) = 0x101e87ce0;  /* 0x10102374c */
    *(uint64_t *)(frame + 0xd07ffe4c) = 0xfb;  /* 0x101023754 */
    *(uint64_t *)(frame + 0xd07ffe40) = 0x101e87ce0;  /* 0x101023758 */
    *(uint64_t *)(frame + 0xd07ffe3c) = 0xfe;  /* 0x101023760 */
    *(uint64_t *)(frame + 0xd07ffe30) = 0x101e87ce0;  /* 0x101023764 */
    *(uint64_t *)(frame + 0xd07ffe2c) = 0x101;  /* 0x10102376c */
    goto L_101023780;  /* dispatch[0] */  /* 0x101023774 */
    *(uint64_t *)(frame + 0xd07fff8c) = 0x1;  /* 0x1010237dc */
    goto L_1010237f0;  /* dispatch[1] */  /* 0x1010237ec */
    *(uint64_t *)(frame + 0xd07fff7c) = ((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaac))) == 0x0 ? 1 : 0);  /* 0x1010237f8 */
    if (((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaac))) == 0x0 ) goto L_101023c08;  /* 0x101023808 */
    goto L_10102380c;  /* 0x101023808 */
    uint64_t v9_384c = (0xeecf3aa0 & ~ (0xab0d4eeb / 0x2da4d22f) & ~ (0xab0d4eeb / 0x2da4d22f) ^ 0x775dba68) | (0xab0d4eeb / 0x2da4d22f) & ~ (0xab0d4eeb / 0x2da4d22f) ^ 0x775dba68 & ~ 0xeecf3aa0;  /* 0x10102384c */
    uint64_t v11_3874 = (v9_384c ^ 0x7a8c782a) | ~ (0xab0d4eeb / 0x2da4d22f) & ~ (0xab0d4eeb / 0x2da4d22f) ^ 0x775dba68 | ~ 0x9443428a & ~ 0xb976e5a8;  /* 0x101023874 */
    uint64_t v12_3878 = (v9_384c ^ 0x7a8c782a) | ~ (0xab0d4eeb / 0x2da4d22f) & ~ (0xab0d4eeb / 0x2da4d22f) ^ 0x775dba68 | ~ 0x9443428a | ~ 0xb976e5a8;  /* 0x101023878 */
    uint64_t v12_3884 = (v9_384c ^ 0x7a8c782a) | ~ (0xab0d4eeb / 0x2da4d22f) & ~ (0xab0d4eeb / 0x2da4d22f) ^ 0x775dba68 | ~ 0x9443428a & 0xb976e5a8;  /* 0x101023884 */
    uint64_t v9_3888 = (v9_384c ^ 0x7a8c782a) | ~ (0xab0d4eeb / 0x2da4d22f) & ~ (0xab0d4eeb / 0x2da4d22f) ^ 0x775dba68 | ~ 0x9443428a | 0xb976e5a8;  /* 0x101023888 */
    *(uint64_t *)(frame + 0xd07fff6c) = ((v9_3888 madd v12_3884) > 0xd5742070 ? 1 : 0);  /* 0x1010238a0 */
    if (((v9_3888 madd v12_3884) > 0xd5742070 ) goto L_1010238b4;  /* 0x1010238b0 */
    goto L_1010238b4;  /* 0x1010238b0 */
    *(uint64_t *)(frame + 0xd07fff5c) = ((0x8c28004a & ~ 0x96c2d5f2) << 0x1 - 0x1aead5b8 * 0xc3246db2 == 0xa95e3e31 ? 1 : 0);  /* 0x101023900 */
    if (((0x8c28004a & ~ 0x96c2d5f2) << 0x1 - 0x1aead5b8 * 0xc3246db2 == 0xa95e3e31 ) goto L_1010238b4;  /* 0x101023910 */
    goto L_101023914;  /* 0x101023910 */
    *(uint64_t *)(frame + 0xd07fff4c) = *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xaa4));  /* 0x101023914 */
    goto *(dispatch_101e89040[*(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xaa4))]);  /* table 101e89040, 64 entries; first: 0x10102392c, 0x101023ab4, 0x101023cb8, 0x101023c9c, 0x101023a34, 0x101023c9c ... */  /* 0x101023928 */
    /* 0x101023978: umull x8, w8, w9 */
    uint64_t v8_398c = ((0xf656dd20 / 0x12b87068) ^ 0xb4823b8c + (0xf656dd20 / 0x12b87068) & 0xb4823b8c + 0x60f54bc1 >> 0x3d == 0x4da8f3f3 ? 1 : 0);  /* 0x10102398c */
    *(uint64_t *)(frame + 0xd07fff3c) = v8_398c;  /* 0x101023990 */
    goto *(dispatch_101e89050[v8_398c]);  /* table 101e89050, 64 entries; first: 0x101023cb8, 0x101023c9c, 0x101023a34, 0x101023c9c, 0x1010239ac, 0x1010239bc ... */  /* 0x1010239a8 */
    goto L_1010239c0;  /* 0x1010239b8 */
L_1010239bc:;
L_1010239c0:;
    /* 0x1010239fc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd07ffefc) = 0x1;  /* 0x101023a20 */
    goto L_101023a48;  /* dispatch[1] */  /* 0x101023a30 */
    *(uint64_t *)(frame + 0xd07fff1c) = self;  /* 0x101023a34 */
    goto *(dispatch_101e89070[self]);  /* table 101e89070, 64 entries; first: 0x1010239ac, 0x1010239bc, 0x101023a50, 0x101023a48, 0x101023a48, 0x101023ab4 ... */  /* 0x101023a44 */
    _objc_release(x22);  /* 0x101023a4c */
    /* 0x101023a7c: umull x8, w8, w9 */
    _objc_release(x22);  /* 0x101023a9c */
    *(uint64_t *)(frame + 0xd07ffeec) = ((0x225fd18b & ~ 0x32f22f3a) | ~ 0xe8591bdd >> 0x3a + 0x690c1b62 > 0x509f8631 ? 1 : 0);  /* 0x101023aa0 */
    if (((0x225fd18b & ~ 0x32f22f3a) | ~ 0xe8591bdd >> 0x3a + 0x690c1b62 > 0x509f8631 ) goto L_101023ab4;  /* 0x101023ab0 */
    goto L_101023a48;  /* 0x101023ab0 */
    *(uint64_t *)(frame + 0xd07ffecc) = 0;  /* 0x101023acc */
    goto *(0x8008072501023b44);  /* unresolved indirect jump */  /* 0x101023ae8 */
    /* 0x101023b00: pacda x9, x28 */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x101023b04 */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30 + 0x8) = 0xd0800000;  /* 0x101023b10 */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30 + 0x10) = 0x1d1823000;  /* 0x101023b2c */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30 + 0x18) = 0x1d2133000;  /* 0x101023b2c */
    *(uint8_t *)((frame + 0xd07ffdf0) - 0x30 + 0x28) = 0x1;  /* 0x101023b34 */
    [0x4008000000000244 performWithoutAnimation:(frame + 0xd07ffdf0) - 0x30];  /* 0x101023b40 */
    uint64_t v8_3b70 = (0xbcffef3f & ~ 0x4a928006) << 0xd0800000 - 0xf66d6f39 + (0xbcffef3f & ~ 0x4a928006) << 0xd0800000 - 0xf66d6f39 ^ 0xfc2bdcf6;  /* 0x101023b70 */
    /* 0x101023ba8: pacda x9, x28 */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x101023bac */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30 + 0x8) = 0xd0800000;  /* 0x101023bb8 */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30 + 0x10) = 0x1d1823000;  /* 0x101023bd4 */
    *(uint64_t *)((frame + 0xd07ffdf0) - 0x30 + 0x18) = 0x1d2133000;  /* 0x101023bd4 */
    *(uint8_t *)((frame + 0xd07ffdf0) - 0x30 + 0x28) = 0x0;  /* 0x101023bdc */
    [0x4008000000000244 performWithoutAnimation:(frame + 0xd07ffdf0) - 0x30];  /* 0x101023be8 */
    *(uint64_t *)(frame + 0xd07ffebc) = ((0xbcffef3f & ~ 0x4a928006) << 0xd0800000 - 0xf66d6f39 & ~ 0xfc2bdcf6 + 0xff2b8b80 + v8_3b70 != 0x740e0000 ? 1 : 0);  /* 0x101023bec */
    uint64_t v8_3bf4 = dispatch_table_101e890b0[((0xbcffef3f & ~ 0x4a928006) << 0xd0800000 - 0xf66d6f39 & ~ 0xfc2bdcf6 + 0xff2b8b80 + v8_3b70 != 0x740e0000 ? 1 : 0)];  /* 0x101023bf4 */
    goto *(v8_3bf4);  /* unresolved indirect jump */  /* 0x101023c04 */
    *(uint64_t *)(frame + 0xd07ffe9c) = 0;  /* 0x101023c14 */
    uint64_t v14_3c50 = (0xd83549a1 & ~ 0xcf7089ea) - (0xcf7089ea & ~ 0xd83549a1) & 0x299e0000 + (0xd83549a1 & ~ 0xcf7089ea) - (0xcf7089ea & ~ 0xd83549a1) | 0x299e0000;  /* 0x101023c50 */
    /* 0x101023c54: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xd07ffe8c) = ((v14_3c50 >> 0xd0800000) ^ 0xc4100000 < 0x83e20000 ? 1 : 0);  /* 0x101023c68 */
    if (((v14_3c50 >> 0xd0800000) ^ 0xc4100000 < 0x83e20000 ) goto L_101023c34;  /* 0x101023c78 */
    goto L_101023c7c;  /* 0x101023c78 */
    return 0;  /* 0x101023c98 */
    id r_3ca4 = objc_msgSend(self, *(uint64_t *)(0xff2b0000 + 0x290));  /* 0x101023ca4 */
    _objc_retainAutoreleasedReturnValue(r_3ca4);  /* 0x101023cac */
    id r_3cb4 = objc_msgSend(0, *(uint64_t *)(0x6ae1000000000000 + 0x298));  /* 0x101023cb4 */
    uint64_t v8_3cf0 = (0x1 & ~ (0x71a49ae1 / 0xdaf0722f) * 0xc41f0000) | (0x71a49ae1 / 0xdaf0722f) * 0xc41f0000 & ~ 0x1 ^ (0x1 & ~ 0x4a928006) | (0x4a928006 & ~ 0x1);  /* 0x101023cf0 */
    id r_3d20 = objc_msgSend(self, *(uint64_t *)(0xff2b0000 + 0x290));  /* 0x101023d20 */
    uint64_t t_3d28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3d20);  /* 0x101023d28 */
    id r_3d34 = objc_msgSend(t_3d28, *(uint64_t *)(0x6ae1000000000000 + 0x298));  /* 0x101023d34 */
    *(uint64_t *)(frame + 0xd07fff2c) = ((v8_3cf0 | 0xc4640000) & ~ (v8_3cf0 ^ 0xc4640000) > 0x97f60000 ? 1 : 0);  /* 0x101023d38 */
    if (((v8_3cf0 | 0xc4640000) & ~ (v8_3cf0 ^ 0xc4640000) > 0x97f60000 ) goto L_101023c9c;  /* 0x101023d48 */
    goto L_101023a34;  /* 0x101023d48 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x70];
L_101023f6c:;
    *(uint64_t *)(frame + 0x24) = 0x101e89100;  /* 0x101023f9c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101023fe4 */
    *(uint64_t *)(frame + 0x14) = 0x101e89110;  /* 0x101023ffc */
    *(uint64_t *)(frame + 0x4) = 0x101e87ce0;  /* 0x101024000 */
    *(uint64_t *)(frame + 0x0) = 0x10c;  /* 0x101024008 */
    goto L_10102403c;  /* dispatch[1] */  /* 0x101024018 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xaac)), 0x0);  /* 0x101024028 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xaa8)), 0x0);  /* 0x101024038 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xaac)), 0x0);  /* 0x101024094 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xaa8)), 0x0);  /* 0x1010240a4 */
    *(uint64_t *)(frame + 0x10) = ((0x1a2fdb7f & ~ 0xdcfa95ae) << 0x1 - 0xc6d54ed1 < 0x14f1593d ? 1 : 0);  /* 0x1010240a8 */
    if (((0x1a2fdb7f & ~ 0xdcfa95ae) << 0x1 - 0xc6d54ed1 < 0x14f1593d ) goto L_10102403c;  /* 0x1010240b8 */
    goto L_1010240bc;  /* 0x1010240b8 */
    return 0;  /* 0x1010240d0 */
}

@end