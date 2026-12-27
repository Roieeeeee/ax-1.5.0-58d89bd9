// mjh763hgxc - implementation (38 methods, every body lifted)
#import "mjh763hgxc.h"

@implementation mjh763hgxc

+ (BOOL)_isSystemWindow
{
    uint8_t frame[0x20];
L_1016eed94:;
    return 0x1;  /* 0x1016eed98 */
}

- (BOOL)_isWindowServerHostingManaged
{
    uint8_t frame[0x30];
    uint64_t v15_ee88;
L_1016eed9c:;
    *(uint64_t *)(frame + 0x24) = 0x102079ad0;  /* 0x1016eedc0 */
    *(uint64_t *)(frame + 0x20) = ((0x504aaf1d / 0xc60e0b0c) & 0x1480840 | 0x968676ad ^ 0x2eb4894a < 0xcfdb515d ? 1 : 0);  /* 0x1016eee0c */
    *(uint64_t *)(frame + 0x14) = 0x102079ae0;  /* 0x1016eee18 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016eee28 */
    *(uint64_t *)(frame + 0x0) = 0x1f;  /* 0x1016eee2c */
    uint64_t v15_ee88 = (0x9db28b64 & ~ 0x23ce13a020f8560) | (0x23ce13a020f8560 & ~ 0x9db28b64) ^ (0x9db28b64 & ~ 0x195ac250) | (0x195ac250 & ~ 0x9db28b64);  /* 0x1016eee88 */
    *(uint64_t *)(frame + 0x10) = ((v15_ee88 * 0xbd922bdf) != 0x1b383a64 ? 1 : 0);  /* 0x1016eee98 */
    if (((v15_ee88 * 0xbd922bdf) != 0x1b383a64 ) goto L_1016eeeac;  /* 0x1016eeea8 */
    goto L_1016eee48;  /* 0x1016eeea8 */
    return 0x0;  /* 0x1016eeeb4 */
}

- (BOOL)_isSecure
{
    uint8_t frame[0x30];
L_1016eeeb8:;
    *(uint64_t *)(frame + 0x24) = 0x102079af0;  /* 0x1016eeec4 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1016eeecc */
    *(uint64_t *)(frame + 0x14) = 0x102079b00;  /* 0x1016eeed8 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016eeee4 */
    *(uint64_t *)(frame + 0x0) = 0x22;  /* 0x1016eeef4 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016eef38 */
    goto L_1016eef4c;  /* dispatch[0] */  /* 0x1016eef48 */
    return 0x0;  /* 0x1016eef54 */
}

- (BOOL)_shouldCreateContextAsSecure
{
    uint8_t frame[0x30];
    uint64_t v14_f044;
L_1016eef58:;
    *(uint64_t *)(frame + 0x24) = 0x102079b10;  /* 0x1016eef74 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016eefc0 */
    *(uint64_t *)(frame + 0x14) = 0x102079b20;  /* 0x1016eefcc */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016eefd8 */
    *(uint64_t *)(frame + 0x0) = 0x25;  /* 0x1016eefe0 */
    *(uint64_t *)(frame + 0x10) = ((0x561a5530 & ~ 0xd39ec9440a8606c) | (0xd39ec9440a8606c & ~ 0x561a5530) - 0x917e0ae4 + 0x22c3456d > 0x32f4ba31 ? 1 : 0);  /* 0x1016ef03c */
    uint64_t v14_f044 = dispatch_table_102079b20[((0x561a5530 & ~ 0xd39ec9440a8606c) | (0xd39ec9440a8606c & ~ 0x561a5530) - 0x917e0ae4 + 0x22c3456d > 0x32f4ba31 ? 1 : 0)];  /* 0x1016ef044 */
    goto *(v14_f044);  /* unresolved indirect jump */  /* 0x1016ef04c */
    return 0x0;  /* 0x1016ef058 */
}

- (BOOL)_canBecomeKeyWindow
{
    uint8_t frame[0x30];
L_1016ef05c:;
    *(uint64_t *)(frame + 0x24) = 0x102079b30;  /* 0x1016ef070 */
    *(uint64_t *)(frame + 0x20) = ((0x144702d1 & ~ (0xa7bcb86fff1931a | ~ 0x9cc14d31) & ~ (0xa7bcb86fff1931a & ~ 0x9cc14d31)) != 0x18f9ac7d ? 1 : 0);  /* 0x1016ef0c0 */
    *(uint64_t *)(frame + 0x14) = 0x102079b40;  /* 0x1016ef0c4 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016ef0d0 */
    *(uint64_t *)(frame + 0x0) = 0x28;  /* 0x1016ef0d8 */
    /* 0x1016ef108: umull x15, w14, w11 */
    /* 0x1016ef120: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016ef130 */
    goto L_1016ef144;  /* dispatch[0] */  /* 0x1016ef140 */
    return 0x1;  /* 0x1016ef14c */
}

- (BOOL)_isApplicationKeyWindow
{
    uint8_t frame[0x20];
L_1016ef150:;
    return 0x0;  /* 0x1016ef154 */
}

- (BOOL)_ignoresHitTest
{
    uint8_t frame[0x30];
    uint64_t v10_f1cc;
    uint64_t v14_f26c;
L_1016ef158:;
    *(uint64_t *)(frame + 0x24) = 0x102079b50;  /* 0x1016ef174 */
    uint64_t v10_f1cc = (0x68e4d2c0 / 0x5a8912cb) | 0x7eb51b66 madd (0x68e4d2c0 / 0x5a8912cb) & 0x7eb51b66 & 0x8569b98 ^ 0xa25d0299 + (0x68e4d2c0 / 0x5a8912cb) | 0x7eb51b66 madd (0x68e4d2c0 / 0x5a8912cb) & 0x7eb51b66 & 0x8569b98 & 0xa25d0299;  /* 0x1016ef1cc */
    *(uint64_t *)(frame + 0x20) = (v10_f1cc < 0x292e8d0 ? 1 : 0);  /* 0x1016ef1e0 */
    *(uint64_t *)(frame + 0x14) = 0x102079b60;  /* 0x1016ef1ec */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016ef1fc */
    *(uint64_t *)(frame + 0x0) = 0x2b;  /* 0x1016ef200 */
    *(uint64_t *)(frame + 0x10) = ((0xf06ce4f9b09d04c & ~ 0xd2f64461) << 0x1 - 0xf06ce4f49ff942d ^ 0x93946d62 < 0x312fd10e ? 1 : 0);  /* 0x1016ef264 */
    uint64_t v14_f26c = dispatch_table_102079b60[((0xf06ce4f9b09d04c & ~ 0xd2f64461) << 0x1 - 0xf06ce4f49ff942d ^ 0x93946d62 < 0x312fd10e ? 1 : 0)];  /* 0x1016ef26c */
    goto *(v14_f26c);  /* unresolved indirect jump */  /* 0x1016ef274 */
    return 0x0;  /* 0x1016ef280 */
}

- (void)configureHUDInteractionCanvas:(id)configureHUDInteractionCanvas compactAnchorView:(id)compactAnchorView
{
    uint8_t frame[0xa0];
    uint64_t r_f334;
    uint64_t r_f348;
    uint64_t r_f368;
    uint64_t r_f388;
    uint64_t r_f39c;
    uint64_t r_f3bc;
    uint64_t r_f3d8;
    uint64_t r_f3ec;
    uint64_t r_f400;
    uint64_t r_f414;
    uint64_t r_f428;
    uint64_t r_f43c;
    uint64_t r_f454;
    uint64_t r_f468;
    uint64_t r_f490;
    uint64_t r_f4a4;
    uint64_t r_f4bc;
    uint64_t r_f4d4;
    uint64_t r_f4f0;
    uint64_t t_f31c;
    uint64_t t_f324;
    uint64_t t_f370;
    uint64_t t_f3a4;
    uint64_t t_f42c;
    uint64_t t_f440;
    uint64_t t_f458;
    uint64_t t_f4c4;
    uint64_t t_f4dc;
    uint64_t v14_f5d0;
L_1016ef284:;
    *(uint64_t *)(frame + 0x44) = 0x102079b70;  /* 0x1016ef2ac */
    /* 0x1016ef2b4: ccmp x3, #0, #4, ne */
    *(uint64_t *)(frame + 0x40) = (configureHUDInteractionCanvas != 0x0 ? 1 : 0);  /* 0x1016ef2bc */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016ef2cc */
    *(uint64_t *)(frame + 0x30) = 0x2f;  /* 0x1016ef2d4 */
    *(uint64_t *)(frame + 0x24) = 0x102079b80;  /* 0x1016ef2e0 */
    *(uint64_t *)(frame + 0x14) = 0x102079b90;  /* 0x1016ef2ec */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016ef2f0 */
    *(uint64_t *)(frame + 0x0) = 0x30;  /* 0x1016ef2f8 */
    if ((configureHUDInteractionCanvas != 0x0 ) goto L_1016ef304;  /* 0x1016ef300 */
    goto L_1016ef514;  /* 0x1016ef300 */
    uint64_t t_f31c = (uint64_t)_objc_retain(compactAnchorView);  /* 0x1016ef31c */
    uint64_t t_f324 = (uint64_t)_objc_retain(configureHUDInteractionCanvas);  /* 0x1016ef324 */
    id r_f334 = objc_msgSend(self, x22);  /* 0x1016ef334 */
    id r_f348 = [self setHudCompactAnchorView:compactAnchorView];  /* 0x1016ef348 */
    _objc_release(compactAnchorView);  /* 0x1016ef350 */
    id r_f368 = objc_msgSend(0x400800000000025f, compactAnchorView);  /* 0x1016ef368 */
    uint64_t t_f370 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f368);  /* 0x1016ef370 */
    id r_f388 = [self setHudActivePointerIDs:t_f370];  /* 0x1016ef388 */
    _objc_release(t_f370);  /* 0x1016ef390 */
    id r_f39c = objc_msgSend(0x400800000000025f, compactAnchorView);  /* 0x1016ef39c */
    uint64_t t_f3a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f39c);  /* 0x1016ef3a4 */
    id r_f3bc = [self setHudActiveGeometryTransitionIDs:t_f3a4];  /* 0x1016ef3bc */
    _objc_release(t_f3a4);  /* 0x1016ef3c4 */
    id r_f3d8 = [self setHudContentRequiresFullScreen:0x0];  /* 0x1016ef3d8 */
    id r_f3ec = [self setHudGeometryTransitionGeneration:0x0];  /* 0x1016ef3ec */
    id r_f400 = [self setHudInteractionGeometryConfigured:0x1];  /* 0x1016ef400 */
    id r_f414 = [self setHudCompactGeometryApplied:0x0];  /* 0x1016ef414 */
    id r_f428 = objc_msgSend(configureHUDInteractionCanvas, t_f3a4);  /* 0x1016ef428 */
    uint64_t t_f42c = (uint64_t)_CGRectGetWidth(r_f428, t_f3a4, 0x0);  /* 0x1016ef42c */
    /* 0x1016ef430: fmov d8, d0 */
    id r_f43c = objc_msgSend(configureHUDInteractionCanvas, t_f3a4);  /* 0x1016ef43c */
    uint64_t t_f440 = (uint64_t)_CGRectGetHeight(r_f43c, t_f3a4, 0x0);  /* 0x1016ef440 */
    /* 0x1016ef444: fcmp d8, d0 */
    /* 0x1016ef448: fcsel d8, d8, d0, mi */
    id r_f454 = objc_msgSend(configureHUDInteractionCanvas, t_f3a4);  /* 0x1016ef454 */
    uint64_t t_f458 = (uint64_t)_CGRectGetWidth(r_f454, t_f3a4, 0x0);  /* 0x1016ef458 */
    /* 0x1016ef45c: fmov d9, d0 */
    id r_f468 = objc_msgSend(configureHUDInteractionCanvas, t_f3a4);  /* 0x1016ef468 */
    _CGRectGetHeight(r_f468, t_f3a4, 0x0);  /* 0x1016ef46c */
    /* 0x1016ef470: fcmp d9, d0 */
    /* 0x1016ef474: fcsel d3, d0, d9, mi */
    /* 0x1016ef480: movi d0, #0000000000000000 */
    /* 0x1016ef484: movi d1, #0000000000000000 */
    /* 0x1016ef48c: fmov d2, d8 */
    id r_f490 = [self setHudSurfaceBounds:0x0];  /* 0x1016ef490 */
    id r_f4a4 = [configureHUDInteractionCanvas setAutoresizingMask:0x0];  /* 0x1016ef4a4 */
    _objc_release(configureHUDInteractionCanvas);  /* 0x1016ef4ac */
    id r_f4bc = [self rootViewController:0x0];  /* 0x1016ef4bc */
    uint64_t t_f4c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f4bc);  /* 0x1016ef4c4 */
    id r_f4d4 = [t_f4c4 view:0x0];  /* 0x1016ef4d4 */
    uint64_t t_f4dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f4d4);  /* 0x1016ef4dc */
    id r_f4f0 = [t_f4dc setClipsToBounds:0x1];  /* 0x1016ef4f0 */
    _objc_release(t_f4dc);  /* 0x1016ef4f8 */
    _objc_release(t_f4c4);  /* 0x1016ef500 */
    [self hudReconcileInteractionGeometry:0x1];  /* 0x1016ef510 */
    *(uint64_t *)(frame + 0x20) = ((0xfd957bfe & ~ 0x4f54fb54) - (0x4f54fb54 & ~ 0xfd957bfe) - 0xefc25759 & 0x29d7989 != 0x41222079 ? 1 : 0);  /* 0x1016ef574 */
    /* 0x1016ef5c4: eon w14, w14, w9 */
    uint64_t v14_f5d0 = (0x400e600 | (0x73ad0fb1632e640 & ~ 0xe405efb0)) + (0x6767fea9 & ~ (0x400e600 | (0x73ad0fb1632e640 & ~ 0xe405efb0)) - 0x6767fea9);  /* 0x1016ef5d0 */
    /* 0x1016ef5d4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = ((v14_f5d0 >> 0x3a) != 0x7107ef22 ? 1 : 0);  /* 0x1016ef5e4 */
    if (((v14_f5d0 >> 0x3a) != 0x7107ef22 ) goto L_1016ef5f8;  /* 0x1016ef5f4 */
    goto L_1016ef590;  /* 0x1016ef5f4 */
    return 0;  /* 0x1016ef610 */
}

- (BOOL)refreshHUDInteractionGeometry
{
    uint8_t frame[0x270];
    uint64_t r_f89c;
    uint64_t r_f918;
    uint64_t r_f95c;
    uint64_t r_f978;
    uint64_t r_f9f4;
    uint64_t r_fa08;
    uint64_t r_fb00;
    uint64_t t_f964;
    uint64_t t_f9fc;
    uint64_t v14_f854;
    uint64_t v8_f8f0;
    uint64_t v8_faa0;
L_1016ef614:;
    *(uint64_t *)(frame + 0x144) = 0x102079ba0;  /* 0x1016ef644 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1016ef6a0 */
    *(uint64_t *)(frame + 0x134) = 0x102079bb0;  /* 0x1016ef6ac */
    *(uint64_t *)(frame + 0x124) = 0x102079bc0;  /* 0x1016ef6b8 */
    *(uint64_t *)(frame + 0x114) = 0x102079bd0;  /* 0x1016ef6c4 */
    *(uint64_t *)(frame + 0x104) = 0x102079be0;  /* 0x1016ef6d0 */
    *(uint64_t *)(frame + 0xf4) = 0x102079bf0;  /* 0x1016ef6dc */
    *(uint64_t *)(frame + 0xe4) = 0x102078d30;  /* 0x1016ef6e8 */
    *(uint64_t *)(frame + 0xe0) = 0x3a;  /* 0x1016ef6f0 */
    *(uint64_t *)(frame + 0xd4) = 0x102079c00;  /* 0x1016ef6fc */
    *(uint64_t *)(frame + 0xc4) = 0x102079c10;  /* 0x1016ef708 */
    *(uint64_t *)(frame + 0xb4) = 0x102079c20;  /* 0x1016ef714 */
    *(uint64_t *)(frame + 0xa4) = 0x102078d30;  /* 0x1016ef718 */
    *(uint64_t *)(frame + 0xa0) = 0x40;  /* 0x1016ef720 */
    *(uint64_t *)(frame + 0x94) = 0x102079c30;  /* 0x1016ef72c */
    *(uint64_t *)(frame + 0x84) = 0x102079c40;  /* 0x1016ef738 */
    *(uint64_t *)(frame + 0x74) = 0x102078d30;  /* 0x1016ef73c */
    *(uint64_t *)(frame + 0x70) = 0x40;  /* 0x1016ef748 */
    *(uint64_t *)(frame + 0x64) = 0x102079c50;  /* 0x1016ef74c */
    *(uint64_t *)(frame + 0x54) = 0x102079c60;  /* 0x1016ef758 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016ef75c */
    *(uint64_t *)(frame + 0x40) = 0x33;  /* 0x1016ef764 */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016ef770 */
    *(uint64_t *)(frame + 0x30) = 0x37;  /* 0x1016ef780 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016ef784 */
    *(uint64_t *)(frame + 0x20) = 0x3b;  /* 0x1016ef78c */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016ef790 */
    *(uint64_t *)(frame + 0x10) = 0x3e;  /* 0x1016ef798 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016ef79c */
    *(uint64_t *)(frame + 0x0) = 0x41;  /* 0x1016ef7a4 */
    goto L_1016ef8ac;  /* dispatch[1] */  /* 0x1016ef7b4 */
    *(uint64_t *)(frame + 0x60) = ((0xc9cf6ab2 & ~ (0x2ffd2f7f & ~ 0x38a97ce0) | ~ (0x2ffd2f7f | ~ 0x38a97ce0)) + 0x719b0e5 > 0x5ba5cc2e ? 1 : 0);  /* 0x1016ef814 */
    uint64_t v14_f854 = (0xd0e48786 / 0xe20d62f6) + (0xd0e48786 / 0xe20d62f6) ^ 0x1c30f638 - (0xd0e48786 / 0xe20d62f6) & ~ 0x1c30f638 | 0xd1cc4fdf;  /* 0x1016ef854 */
    *(uint64_t *)(frame + 0x50) = ((v14_f854 * 0x48269011) == 0x9e822aad ? 1 : 0);  /* 0x1016ef864 */
    if (((v14_f854 * 0x48269011) == 0x9e822aad ) goto L_1016ef838;  /* 0x1016ef874 */
    goto L_1016ef878;  /* 0x1016ef874 */
    return self;  /* 0x1016ef890 */
    id r_f89c = [self hudReconcileInteractionGeometry:refreshHUDInteractionGeometry];  /* 0x1016ef89c */
    [self hudContentRequiresFullScreen:refreshHUDInteractionGeometry];  /* 0x1016ef8a8 */
    uint64_t v8_f8f0 = (0x12397a97 & ~ 0x1e6acff76) | (0x1e6acff76 & ~ 0x12397a97) ^ (0x12397a97 & ~ 0x54bfba85) | (0x54bfba85 & ~ 0x12397a97) | ~ (0x1e6acff76 | ~ 0x54bfba85);  /* 0x1016ef8f0 */
    id r_f918 = [self hudReconcileInteractionGeometry:refreshHUDInteractionGeometry];  /* 0x1016ef918 */
    [self hudContentRequiresFullScreen:refreshHUDInteractionGeometry];  /* 0x1016ef924 */
    *(uint64_t *)(frame + 0x130) = ((v8_f8f0 + 0x21d8825f) > 0xe3b34c29 ? 1 : 0);  /* 0x1016ef928 */
    if (((v8_f8f0 + 0x21d8825f) > 0xe3b34c29 ) goto L_1016ef894;  /* 0x1016ef938 */
    goto L_1016ef93c;  /* 0x1016ef938 */
    *(uint64_t *)(frame + 0x120) = 0;  /* 0x1016ef93c */
    goto *(dispatch_102079bc0[0]);  /* table 102079bc0, 64 entries; first: 0x1016ef950, 0x1016efa38, 0x1016ef998, 0x1016ef9e8, 0x1016ef9bc, 0x1016ef9b4 ... */  /* 0x1016ef94c */
    id r_f95c = [self hudActivePointerIDs:refreshHUDInteractionGeometry];  /* 0x1016ef95c */
    uint64_t t_f964 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f95c);  /* 0x1016ef964 */
    id r_f978 = objc_msgSend(t_f964, 0x12397a97);  /* 0x1016ef978 */
    *(uint64_t *)(frame + 0x110) = (r_f978 == 0x0 ? 1 : 0);  /* 0x1016ef984 */
    if ((r_f978 == 0x0 ) goto L_1016ef9e8;  /* 0x1016ef994 */
    goto L_1016ef998;  /* 0x1016ef994 */
    *(uint64_t *)(frame + 0x100) = 0;  /* 0x1016ef9a0 */
    goto *(0x8008a256016ef9bc);  /* unresolved indirect jump */  /* 0x1016ef9b0 */
    _objc_release(t_f964);  /* 0x1016ef9b8 */
    _objc_release(t_f964);  /* 0x1016ef9d0 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1016ef9d4 */
    goto L_1016efa38;  /* dispatch[1] */  /* 0x1016ef9e4 */
    id r_f9f4 = [self hudActiveGeometryTransitionIDs:refreshHUDInteractionGeometry];  /* 0x1016ef9f4 */
    uint64_t t_f9fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f9f4);  /* 0x1016ef9fc */
    id r_fa08 = objc_msgSend(t_f9fc, 0xca84b294);  /* 0x1016efa08 */
    _objc_release(t_f9fc);  /* 0x1016efa18 */
    _objc_release(t_f964);  /* 0x1016efa20 */
    *(uint64_t *)(frame + 0xd0) = (r_fa08 == 0x0 ? 1 : 0);  /* 0x1016efa24 */
    if ((r_fa08 == 0x0 ) goto L_1016efb1c;  /* 0x1016efa34 */
    goto L_1016efa38;  /* 0x1016efa34 */
    *(uint64_t *)(frame + 0x260) = ((0xe2b2227f & ~ 0x7e5ff2be40e531e8) | (0x7e5ff2be40e531e8 & ~ 0xe2b2227f) != 0x360b3a4c ? 1 : 0);  /* 0x1016efa98 */
    uint64_t v8_faa0 = dispatch_table_102079c10[((0xe2b2227f & ~ 0x7e5ff2be40e531e8) | (0x7e5ff2be40e531e8 & ~ 0xe2b2227f) != 0x360b3a4c ? 1 : 0)];  /* 0x1016efaa0 */
    goto *(v8_faa0);  /* unresolved indirect jump */  /* 0x1016efaac */
    [self hudCompactGeometryApplied:refreshHUDInteractionGeometry];  /* 0x1016efab8 */
    id r_fb00 = [self hudCompactGeometryApplied:refreshHUDInteractionGeometry];  /* 0x1016efb00 */
    *(uint64_t *)(frame + 0x250) = ((0x1204ebd8c & ~ 0x16392cb75) + 0xb307cf84 > 0x5ea3cfda ? 1 : 0);  /* 0x1016efb08 */
    if (((0x1204ebd8c & ~ 0x16392cb75) + 0xb307cf84 > 0x5ea3cfda ) goto L_1016ef7b8;  /* 0x1016efb18 */
    goto L_1016efabc;  /* 0x1016efb18 */
    *(uint64_t *)(frame + 0x230) = ((0xa80c1a7a & ~ 0xfc55c86) == 0x5a7ad3e0 ? 1 : 0);  /* 0x1016efb88 */
    if (((0xa80c1a7a & ~ 0xfc55c86) == 0x5a7ad3e0 ) goto L_1016efb9c;  /* 0x1016efb98 */
    goto L_1016efbac;  /* 0x1016efb98 */
    [self hudCompactGeometryApplied:refreshHUDInteractionGeometry];  /* 0x1016efba8 */
    /* 0x1016efbf0: umull x8, w8, w9 */
    [self hudCompactGeometryApplied:refreshHUDInteractionGeometry];  /* 0x1016efc14 */
    *(uint64_t *)(frame + 0x220) = ((0xc3da94f2dfff7e76 & ~ 0xc3da94f214ae1e04) >> 0x3d < 0xf3d78ea0 ? 1 : 0);  /* 0x1016efc18 */
    if (((0xc3da94f2dfff7e76 & ~ 0xc3da94f214ae1e04) >> 0x3d < 0xf3d78ea0 ) goto L_1016ef7b8;  /* 0x1016efc28 */
    goto L_1016efbac;  /* 0x1016efc28 */
}

- (void)setHUDContentRequiresFullScreen:(BOOL)setHUDContentRequiresFullScreen
{
    uint8_t frame[0xc0];
    uint64_t r_fe10;
    uint64_t v14_fec4;
    uint64_t v8_fd90;
    uint64_t v8_fddc;
    uint64_t v9_fc98;
L_1016efc2c:;
    *(uint64_t *)(frame + 0x74) = 0x102079c70;  /* 0x1016efc58 */
    uint64_t v9_fc98 = (0xf69f17b3 & ~ 0x44776d3) | (0x44776d3 & ~ 0xf69f17b3) ^ (0xf69f17b3 & ~ 0x65f3bf14) | (0x65f3bf14 & ~ 0xf69f17b3) | ~ (0x44776d3 | ~ 0x65f3bf14);  /* 0x1016efc98 */
    *(uint64_t *)(frame + 0x70) = ((v9_fc98 + 0x1887f09d) | 0x84ed5fa6 + 0x5b54e07 < 0xbf1fdabe ? 1 : 0);  /* 0x1016efcd0 */
    *(uint64_t *)(frame + 0x64) = 0x102079c80;  /* 0x1016efce0 */
    *(uint64_t *)(frame + 0x54) = 0x102079c90;  /* 0x1016efcec */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016efcf8 */
    *(uint64_t *)(frame + 0x40) = 0x4b;  /* 0x1016efd00 */
    *(uint64_t *)(frame + 0x34) = 0x102079ca0;  /* 0x1016efd0c */
    *(uint64_t *)(frame + 0x24) = 0x102079cb0;  /* 0x1016efd18 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016efd2c */
    *(uint64_t *)(frame + 0x10) = 0x48;  /* 0x1016efd34 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016efd38 */
    *(uint64_t *)(frame + 0x0) = 0x4c;  /* 0x1016efd40 */
    if (((v9_fc98 + 0x1887f09d) | 0x84ed5fa6 + 0x5b54e07 < 0xbf1fdabe ) goto L_1016efd5c;  /* 0x1016efd4c */
    goto L_1016efd50;  /* 0x1016efd4c */
    [self hudContentRequiresFullScreen:setHUDContentRequiresFullScreen];  /* 0x1016efd58 */
    uint64_t v8_fd90 = (0xb7d8ebe1 & ~ 0x5c09b10d) | (0x5c09b10d & ~ 0xb7d8ebe1) ^ (0xb7d8ebe1 & ~ 0x71de5102) | (0x71de5102 & ~ 0xb7d8ebe1) | ~ (0x5c09b10d | ~ 0x71de5102);  /* 0x1016efd90 */
    [self hudContentRequiresFullScreen:setHUDContentRequiresFullScreen];  /* 0x1016efdd0 */
    *(uint64_t *)(frame + 0x60) = ((v8_fd90 + 0x35750e54) | 0x7f6cf961 madd (v8_fd90 + 0x35750e54) & 0x7f6cf961 == 0x3fe2bfd5 ? 1 : 0);  /* 0x1016efdd4 */
    uint64_t v8_fddc = dispatch_table_102079c80[((v8_fd90 + 0x35750e54) | 0x7f6cf961 madd (v8_fd90 + 0x35750e54) & 0x7f6cf961 == 0x3fe2bfd5 ? 1 : 0)];  /* 0x1016efddc */
    goto *(v8_fddc);  /* unresolved indirect jump */  /* 0x1016efde4 */
    *(uint64_t *)(frame + 0x50) = 0 ^ setHUDContentRequiresFullScreen;  /* 0x1016efdec */
    goto *(dispatch_102079c90[0 ^ setHUDContentRequiresFullScreen]);  /* table 102079c90, 64 entries; first: 0x1016efe24, 0x1016efe00, 0x1016efea8, 0x1016efea8, 0x1016efef0, 0x1016efea8 ... */  /* 0x1016efdfc */
    id r_fe10 = [self setHudContentRequiresFullScreen:setHUDContentRequiresFullScreen];  /* 0x1016efe10 */
    [self hudReconcileInteractionGeometry:setHUDContentRequiresFullScreen];  /* 0x1016efe20 */
    /* 0x1016efe70: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x30) = ((0xffffffffeedd5409 & ~ 0x8e735310) << 0x1 - 0xffffffff60ae0719 >> 0x3f ^ 0x344a8167 > 0x8b54134b ? 1 : 0);  /* 0x1016efe94 */
    uint64_t v14_fec4 = (0xcdeac7e4 / 0x18b92d36) & ~ (0xa7e575a0 ^ (0xcdeac7e4 / 0x18b92d36)) + 0xe09cbe95 - (0xcdeac7e4 / 0x18b92d36) & ~ (0xa7e575a0 ^ (0xcdeac7e4 / 0x18b92d36)) & 0xe09cbe95;  /* 0x1016efec4 */
    *(uint64_t *)(frame + 0x20) = ((v14_fec4 & ~ 0x90bcbb88) - (0x90bcbb88 & ~ v14_fec4) == 0x5df33833 ? 1 : 0);  /* 0x1016efedc */
    if (((v14_fec4 & ~ 0x90bcbb88) - (0x90bcbb88 & ~ v14_fec4) == 0x5df33833 ) goto L_1016efea8;  /* 0x1016efeec */
    goto L_1016efef0;  /* 0x1016efeec */
    return 0;  /* 0x1016eff04 */
}

- (void)beginHUDSyntheticInteractionForPointerID:(long long)beginHUDSyntheticInteractionForPointerID
{
    uint8_t frame[0xe0];
    uint64_t r_104;
    uint64_t r_50;
    uint64_t r_68;
    uint64_t r_ec;
    uint64_t t_58;
    uint64_t t_f4;
    uint64_t v8_b8;
    uint64_t v9_180;
L_1016eff08:;
    *(uint64_t *)(frame + 0x74) = 0x102079cc0;  /* 0x1016eff34 */
    *(uint64_t *)(frame + 0x70) = (beginHUDSyntheticInteractionForPointerID < 0x1 ? 1 : 0);  /* 0x1016eff44 */
    *(uint64_t *)(frame + 0x64) = 0x102079cd0;  /* 0x1016eff50 */
    *(uint64_t *)(frame + 0x54) = 0x102079ce0;  /* 0x1016eff5c */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016eff68 */
    *(uint64_t *)(frame + 0x40) = 0x53;  /* 0x1016eff70 */
    *(uint64_t *)(frame + 0x34) = 0x102079cf0;  /* 0x1016eff7c */
    *(uint64_t *)(frame + 0x24) = 0x102079d00;  /* 0x1016eff88 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016eff8c */
    *(uint64_t *)(frame + 0x10) = 0x51;  /* 0x1016eff94 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016eff98 */
    *(uint64_t *)(frame + 0x0) = 0x54;  /* 0x1016effa0 */
    if ((beginHUDSyntheticInteractionForPointerID < 0x1 ) goto L_1016f0130;  /* 0x1016effa8 */
    goto L_1016effac;  /* 0x1016effa8 */
    /* 0x1016effe0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x60) = ((0xe8832090 & ~ 0xb517d0ec) << 0x1 - 0x5d94f07c > 0x76a90178 ? 1 : 0);  /* 0x1016f0028 */
    if (((0xe8832090 & ~ 0xb517d0ec) << 0x1 - 0x5d94f07c > 0x76a90178 ) goto L_1016f0080;  /* 0x1016f0044 */
    goto L_1016f0048;  /* 0x1016f0044 */
    id r_50 = [self hudActivePointerIDs:beginHUDSyntheticInteractionForPointerID];  /* 0x1016f0050 */
    uint64_t t_58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_50);  /* 0x1016f0058 */
    id r_68 = [t_58 addIndex:beginHUDSyntheticInteractionForPointerID];  /* 0x1016f0068 */
    _objc_release(t_58);  /* 0x1016f0070 */
    [self hudReconcileInteractionGeometry:beginHUDSyntheticInteractionForPointerID];  /* 0x1016f007c */
    /* 0x1016f0094: eon w8, w8, w9 */
    uint64_t v8_b8 = (0xcb9a5932 & ~ 0x75d08c9b) | (0x75d08c9b & ~ 0xcb9a5932) ^ (0xcb9a5932 & ~ 0xdb9ba549) | (0xdb9ba549 & ~ 0xcb9a5932) | ~ (0xfd87a122 | ~ 0xdb9ba549);  /* 0x1016f00b8 */
    id r_ec = [self hudActivePointerIDs:beginHUDSyntheticInteractionForPointerID];  /* 0x1016f00ec */
    uint64_t t_f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ec);  /* 0x1016f00f4 */
    id r_104 = [t_f4 addIndex:beginHUDSyntheticInteractionForPointerID];  /* 0x1016f0104 */
    _objc_release(t_f4);  /* 0x1016f010c */
    [self hudReconcileInteractionGeometry:beginHUDSyntheticInteractionForPointerID];  /* 0x1016f0118 */
    *(uint64_t *)(frame + 0x50) = ((v8_b8 ^ 0x3ee3dc4f) * 0xcc14034a > 0x4195ef5d ? 1 : 0);  /* 0x1016f011c */
    if (((v8_b8 ^ 0x3ee3dc4f) * 0xcc14034a > 0x4195ef5d ) goto L_1016f0130;  /* 0x1016f012c */
    goto L_1016f0048;  /* 0x1016f012c */
    uint64_t v9_180 = (0x8f40930 / 0x790bae4c) | 0x8381394 madd (0x8f40930 / 0x790bae4c) & 0x8381394 & 0x346c5290 + (0x8f40930 / 0x790bae4c) | 0x8381394 madd (0x8f40930 / 0x790bae4c) & 0x8381394 | 0x346c5290;  /* 0x1016f0180 */
    *(uint64_t *)(frame + 0x30) = ((v9_180 & ~ 0xc521976b) << 0x1 - (v9_180 ^ 0xc521976b) > 0x4a9d52d8 ? 1 : 0);  /* 0x1016f01b0 */
    *(uint64_t *)(frame + 0x20) = ((0x3bd2f48bf909128c | ~ 0x16454707) + 0x1235fbde > 0xd506ba94 ? 1 : 0);  /* 0x1016f01f4 */
    if (((0x3bd2f48bf909128c | ~ 0x16454707) + 0x1235fbde > 0xd506ba94 ) goto L_1016f01d0;  /* 0x1016f0204 */
    goto L_1016f0208;  /* 0x1016f0204 */
    return 0;  /* 0x1016f0224 */
}

- (void)endHUDSyntheticInteractionForPointerID:(long long)endHUDSyntheticInteractionForPointerID
{
    uint8_t frame[0x120];
    uint64_t r_468;
    uint64_t r_480;
    uint64_t r_4e0;
    uint64_t r_4f8;
    uint64_t t_470;
    uint64_t t_4e8;
    uint64_t v12_388;
    uint64_t v14_5e0;
    uint64_t v8_448;
L_1016f0228:;
    *(uint64_t *)(frame + 0xa4) = 0x102079d10;  /* 0x1016f0260 */
    /* 0x1016f0298: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1016f02b4 */
    *(uint64_t *)(frame + 0x94) = 0x102079d20;  /* 0x1016f02c0 */
    *(uint64_t *)(frame + 0x84) = 0x102079d30;  /* 0x1016f02cc */
    *(uint64_t *)(frame + 0x74) = 0x102079d40;  /* 0x1016f02d8 */
    *(uint64_t *)(frame + 0x64) = 0x102079d50;  /* 0x1016f02e4 */
    *(uint64_t *)(frame + 0x54) = 0x102078d30;  /* 0x1016f02f0 */
    *(uint64_t *)(frame + 0x50) = 0x5d;  /* 0x1016f02f8 */
    *(uint64_t *)(frame + 0x44) = 0x102079d60;  /* 0x1016f0304 */
    *(uint64_t *)(frame + 0x34) = 0x102079d70;  /* 0x1016f0310 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f0314 */
    *(uint64_t *)(frame + 0x20) = 0x58;  /* 0x1016f031c */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f0338 */
    *(uint64_t *)(frame + 0x10) = 0x5b;  /* 0x1016f0340 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f0344 */
    *(uint64_t *)(frame + 0x0) = 0x5e;  /* 0x1016f034c */
    goto L_1016f0358;  /* dispatch[0] */  /* 0x1016f0354 */
    uint64_t v12_388 = (0x9ff1b0ef & ~ 0xad7eedb9) | (0xad7eedb9 & ~ 0x9ff1b0ef) ^ (0x9ff1b0ef & ~ 0x9fb09abd) | (0x9fb09abd & ~ 0x9ff1b0ef) + 0x2ce5caba;  /* 0x1016f0388 */
    *(uint64_t *)(frame + 0x90) = ((v12_388 & 0x81a51b25) < 0x15bb84db ? 1 : 0);  /* 0x1016f03a8 */
    if (((v12_388 & 0x81a51b25) < 0x15bb84db ) goto L_1016f03bc;  /* 0x1016f03b8 */
    goto L_1016f0358;  /* 0x1016f03b8 */
    *(uint64_t *)(frame + 0x80) = (endHUDSyntheticInteractionForPointerID < 0x1 ? 1 : 0);  /* 0x1016f03c4 */
    if ((endHUDSyntheticInteractionForPointerID < 0x1 ) goto L_1016f0524;  /* 0x1016f03d4 */
    goto L_1016f03d8;  /* 0x1016f03d4 */
    *(uint64_t *)(frame + 0x70) = ((0x7a4dd106 & ~ 0x1c482004) | (0x1c482004 & ~ 0x7a4dd106) ^ 0xf003420e & 0xf40bd2ce > 0xf635fbb9 ? 1 : 0);  /* 0x1016f0440 */
    uint64_t v8_448 = dispatch_table_102079d40[((0x7a4dd106 & ~ 0x1c482004) | (0x1c482004 & ~ 0x7a4dd106) ^ 0xf003420e & 0xf40bd2ce > 0xf635fbb9 ? 1 : 0)];  /* 0x1016f0448 */
    goto *(v8_448);  /* unresolved indirect jump */  /* 0x1016f045c */
    id r_468 = [self hudActivePointerIDs:endHUDSyntheticInteractionForPointerID];  /* 0x1016f0468 */
    uint64_t t_470 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_468);  /* 0x1016f0470 */
    id r_480 = [t_470 removeIndex:endHUDSyntheticInteractionForPointerID];  /* 0x1016f0480 */
    _objc_release(t_470);  /* 0x1016f0488 */
    [self hudReconcileInteractionGeometry:endHUDSyntheticInteractionForPointerID];  /* 0x1016f0494 */
    id r_4e0 = [self hudActivePointerIDs:endHUDSyntheticInteractionForPointerID];  /* 0x1016f04e0 */
    uint64_t t_4e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4e0);  /* 0x1016f04e8 */
    id r_4f8 = [t_4e8 removeIndex:endHUDSyntheticInteractionForPointerID];  /* 0x1016f04f8 */
    _objc_release(t_4e8);  /* 0x1016f0500 */
    [self hudReconcileInteractionGeometry:endHUDSyntheticInteractionForPointerID];  /* 0x1016f050c */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016f0510 */
    goto L_1016f0524;  /* dispatch[1] */  /* 0x1016f0520 */
    /* 0x1016f0540: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = ((0x0 | ~ 0x1c35decb) | 0x82305a0a & 0x61fa7b3f >= 0xaff8d0a3 ? 1 : 0);  /* 0x1016f057c */
    *(uint64_t *)(frame + 0x30) = ((0x7734d336 & ~ 0x572f200d) | ~ 0x773ff33f + 0xd4ecb637 | 0xbe339fc3 ^ 0x40a45b4a > 0x7c247359 ? 1 : 0);  /* 0x1016f05d8 */
    uint64_t v14_5e0 = dispatch_table_102079d70[((0x7734d336 & ~ 0x572f200d) | ~ 0x773ff33f + 0xd4ecb637 | 0xbe339fc3 ^ 0x40a45b4a > 0x7c247359 ? 1 : 0)];  /* 0x1016f05e0 */
    goto *(v14_5e0);  /* unresolved indirect jump */  /* 0x1016f05e8 */
    return 0;  /* 0x1016f0608 */
}

- (unsigned long long)beginHUDGeometryTransition
{
    uint8_t frame[0x5f0];
    uint64_t r_650;
    uint64_t r_668;
    uint64_t r_678;
    uint64_t r_694;
    uint64_t r_6ac;
    uint64_t t_680;
    uint64_t t_b08;
    uint64_t t_b10;
    uint64_t t_b60;
    uint64_t t_b9c;
    uint64_t v12_8e4;
    uint64_t v12_910;
    uint64_t v13_8d4;
    uint64_t v14_8e0;
    uint64_t v14_8f4;
    uint64_t v8_87c;
    uint64_t v8_b74;
    uint64_t v8_bb4;
    uint64_t v8_c24;
    uint64_t v8_cb4;
    uint64_t v8_d20;
L_1016f060c:;
    *(uint64_t *)(frame + 0xc1ffff90) = 0x102079d80;  /* 0x1016f0644 */
    id r_650 = [self hudGeometryTransitionGeneration:beginHUDGeometryTransition];  /* 0x1016f0650 */
    id r_668 = [self setHudGeometryTransitionGeneration:r_650 + 0x1];  /* 0x1016f0668 */
    id r_678 = [self hudActiveGeometryTransitionIDs:r_650 + 0x1];  /* 0x1016f0678 */
    uint64_t t_680 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_678);  /* 0x1016f0680 */
    id r_694 = [t_680 addIndex:r_650 + 0x1];  /* 0x1016f0694 */
    _objc_release(t_680);  /* 0x1016f069c */
    id r_6ac = [self hudReconcileInteractionGeometry:r_650 + 0x1];  /* 0x1016f06ac */
    _objc_initWeak(frame + 0xc1ffff80, self, r_650 + 0x1);  /* 0x1016f06b8 */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x102079d90;  /* 0x1016f06c4 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x102079da0;  /* 0x1016f06d0 */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x102079db0;  /* 0x1016f06dc */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x102079dc0;  /* 0x1016f06e8 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x102079dd0;  /* 0x1016f06f4 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x102079de0;  /* 0x1016f0700 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x102078d30;  /* 0x1016f070c */
    *(uint64_t *)(frame + 0xc1fffee4) = 0x74;  /* 0x1016f0714 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x102078d30;  /* 0x1016f0718 */
    *(uint64_t *)(frame + 0xc1fffed4) = 0x74;  /* 0x1016f071c */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x102078d30;  /* 0x1016f0720 */
    *(uint64_t *)(frame + 0xc1fffec4) = 0x74;  /* 0x1016f0724 */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x102079df0;  /* 0x1016f0730 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x102079e00;  /* 0x1016f073c */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x102079e10;  /* 0x1016f0748 */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x102079e20;  /* 0x1016f0754 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x102078d30;  /* 0x1016f0758 */
    *(uint64_t *)(frame + 0xc1fffe74) = 0x64;  /* 0x1016f0760 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x102078d30;  /* 0x1016f0764 */
    *(uint64_t *)(frame + 0xc1fffe64) = 0x69;  /* 0x1016f076c */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x102078d30;  /* 0x1016f0770 */
    *(uint64_t *)(frame + 0xc1fffe54) = 0x6c;  /* 0x1016f0778 */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x102078d30;  /* 0x1016f077c */
    *(uint64_t *)(frame + 0xc1fffe44) = 0x72;  /* 0x1016f0784 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x102078d30;  /* 0x1016f0788 */
    *(uint64_t *)(frame + 0xc1fffe34) = 0x75;  /* 0x1016f0790 */
    _CFAbsoluteTimeGetCurrent(0, self, r_650 + 0x1);  /* 0x1016f0794 */
    /* 0x1016f0798: fmov d8, d0 */
    *(uint64_t *)(frame + 0xc1fffe28) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60));  /* 0x1016f07a8 */
    *(uint64_t *)(frame + 0xc1ffff8c) = ((0x826a9b73 / 0x567c30b0) - 0xf500692 * 0x1a6bcac6 != 0x55dc38a9 ? 1 : 0);  /* 0x1016f0808 */
    if (((0x826a9b73 / 0x567c30b0) - 0xf500692 * 0x1a6bcac6 != 0x55dc38a9 ) goto L_1016f0c70;  /* 0x1016f0824 */
    goto L_1016f0c30;  /* 0x1016f0824 */
    goto L_1016f083c;  /* 0x1016f082c */
L_1016f0830:;
    _objc_destroyWeak(t_680 + 0x20, self, r_650 + 0x1);  /* 0x1016f0838 */
L_1016f083c:;
    uint64_t v8_87c = (0x86030420 & ~ 0x3b537b60) - (0x3b537b60 & ~ 0x86030420) & ~ 0xdfb1ea62 - (0xdfb1ea62 & ~ (0x86030420 & ~ 0x3b537b60) - (0x3b537b60 & ~ 0x86030420));  /* 0x1016f087c */
    /* 0x1016f0888: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffe94) = ((v8_87c >> 0x3a) == 0x946e7bb2 ? 1 : 0);  /* 0x1016f08a0 */
    if (((v8_87c >> 0x3a) == 0x946e7bb2 ) goto L_1016f0aa8;  /* 0x1016f08b0 */
    goto L_1016f0ab0;  /* 0x1016f08b0 */
    uint64_t v13_8d4 = (0xdfb1ea62 & ~ (0x86030420 & ~ 0x3b537b60) - (0x3b537b60 & ~ 0x86030420)) ^ (w11 & ~ 0x14dd530b4) | ~ (w11 | ~ 0x14dd530b4);  /* 0x1016f08d4 */
    uint64_t v14_8e0 = (dispatch_table_102079e10[((v8_87c >> 0x3a) == 0x946e7bb2 ? 1 : 0)]) & ~ (w11 & ~ 0x14dd530b4) | ~ (w11 | ~ 0x14dd530b4) & ~ v13_8d4;  /* 0x1016f08e0 */
    uint64_t v12_8e4 = (w11 & ~ 0x14dd530b4) | ~ (w11 | ~ 0x14dd530b4) & ~ v13_8d4 & ~ (dispatch_table_102079e10[((v8_87c >> 0x3a) == 0x946e7bb2 ? 1 : 0)]);  /* 0x1016f08e4 */
    uint64_t v14_8f4 = (dispatch_table_102079e10[((v8_87c >> 0x3a) == 0x946e7bb2 ? 1 : 0)]) & ~ 0x102079e10 | (0x102079e10 & ~ (dispatch_table_102079e10[((v8_87c >> 0x3a) == 0x946e7bb2 ? 1 : 0)]));  /* 0x1016f08f4 */
    uint64_t v12_910 = ((v14_8e0 | v12_8e4) ^ v14_8f4 | ~ (w11 & ~ 0x14dd530b4) | ~ (w11 | ~ 0x14dd530b4) & ~ v13_8d4 | ~ 0x102079e10 < 0x2c5977bb ? 1 : 0);  /* 0x1016f0910 */
    *(uint64_t *)(frame + 0xc1ffff14) = v12_910;  /* 0x1016f0914 */
    goto *(dispatch_102079dc0[v12_910]);  /* table 102079dc0, 64 entries; first: 0x1016f0928, 0x1016f08b4, 0x1016f09ac, 0x1016f09ac, 0x1016f09ac, 0x1016f09e8 ... */  /* 0x1016f0924 */
    _CFRunLoopAddTimer(0, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0938 */
    /* 0x1016f0970: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1ffff04) = 0x1;  /* 0x1016f0988 */
    /* 0x1016f09c4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffef4) = ((0xa0465e52 | ~ 0x7139951 + 0x7139951) madd 0xf938844b >> 0x3b != 0xeb6917cf ? 1 : 0);  /* 0x1016f09d4 */
    if (((0xa0465e52 | ~ 0x7139951 + 0x7139951) madd 0xf938844b >> 0x3b != 0xeb6917cf ) goto L_1016f09e8;  /* 0x1016f09e4 */
    goto L_1016f09ac;  /* 0x1016f09e4 */
    _CFRelease(0x1b1c61d6, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f09ec */
    goto L_1016f0bc0;  /* 0x1016f09f0 */
L_1016f09f4:;
    return 0;  /* 0x1016f0a18 */
    _CFRunLoopGetMain(0, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0a1c */
    *(uint64_t *)(frame + 0xc1ffff24) = 0x1;  /* 0x1016f0a90 */
    goto L_1016f08b4;  /* dispatch[1] */  /* 0x1016f0aa0 */
    goto L_1016f0830;  /* 0x1016f0aa4 */
L_1016f0aa8:;
    _objc_destroyWeak(frame + 0xc1ffff80, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0aac */
    _objc_destroyWeak(frame + 0xc1ffff80, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0aec */
    *(uint64_t *)(frame + 0xc2000074) = ((0xf7fae6fe & ~ 0xece68728) + 0x380139ba < 0x9b9d38c8 ? 1 : 0);  /* 0x1016f0af0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000078)) + ((0xf7fae6fe & ~ 0xece68728) + 0x380139ba < 0x9b9d38c8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016f0b00 */
    uint64_t t_b08 = (uint64_t)__Unwind_Resume(0, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0b08 */
    uint64_t t_b10 = (uint64_t)_objc_destroyWeak(((0xf7fae6fe & ~ 0xece68728) + 0x380139ba < 0x9b9d38c8 ? 1 : 0) + 0x20, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0b10 */
    _objc_destroyWeak(frame + 0xc1ffff80, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0b18 */
    /* 0x1016f0b2c: eon w8, w8, w9 */
    /* 0x1016f0b44: umull x8, w8, w9 */
    uint64_t t_b60 = (uint64_t)_objc_destroyWeak(((0xf7fae6fe & ~ 0xece68728) + 0x380139ba < 0x9b9d38c8 ? 1 : 0) + 0x20, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0b60 */
    _objc_destroyWeak(frame + 0xc1ffff80, 0x1b1c61d6, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf88)));  /* 0x1016f0b68 */
    *(uint64_t *)(frame + 0xc2000094) = ((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0);  /* 0x1016f0b6c */
    uint64_t v8_b74 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000098)) + ((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0));  /* 0x1016f0b74 */
    goto *(v8_b74);  /* unresolved indirect jump */  /* 0x1016f0b7c */
    /* 0x1016f0b80: fmov d0, #1.00000000 */
    /* 0x1016f0b84: fadd d0, d8, d0 */
    /* 0x1016f0b88: movi d1, #0000000000000000 */
    uint64_t t_b9c = (uint64_t)_CFRunLoopTimerCreateWithHandler(*(uint64_t *)(frame + 0xc2000018), 0x0, 0x0);  /* 0x1016f0b9c */
    *(uint64_t *)(frame + 0xc1ffff34) = (t_b9c == 0x0 ? 1 : 0);  /* 0x1016f0bac */
    uint64_t v8_bb4 = *(uint64_t *)((*(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0x80)) + (t_b9c == 0x0 ? 1 : 0));  /* 0x1016f0bb4 */
    goto *(v8_bb4);  /* unresolved indirect jump */  /* 0x1016f0bbc */
L_1016f0bc0:;
    *(uint64_t *)(frame + 0xc20000a4) = ((0x7cb87cbf / 0xe70c0c4e) - 0x58142420 * 0xb384f731 | ~ 0x1cf36176 > 0x3714f699 ? 1 : 0);  /* 0x1016f0c1c */
    uint64_t v8_c24 = *(uint64_t *)((*(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0))) + ((0x7cb87cbf / 0xe70c0c4e) - 0x58142420 * 0xb384f731 | ~ 0x1cf36176 > 0x3714f699 ? 1 : 0));  /* 0x1016f0c24 */
    goto *(v8_c24);  /* unresolved indirect jump */  /* 0x1016f0c2c */
    /* 0x1016f0c40: pacda x10, x9 */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0x98) = 0x101930000;  /* 0x1016f0c44 */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0xa0) = 0xc2000000;  /* 0x1016f0c4c */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0xa8) = 0x8e8dc5ff;  /* 0x1016f0c5c */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0xb0) = 0x101935278;  /* 0x1016f0c5c */
    _objc_copyWeak((frame + 0xc1ffff50) + 0xc2000000, frame + 0x0, 0x0);  /* 0x1016f0c68 */
    uint64_t v8_cb4 = (0x14115000 | ~ (0xb4995ef9 | ~ 0x5f53d102)) - 0x56430968 - 0xa2bf0000 + 0x56430968 - 0x6c39305e - 0x924a0000 + 0x6c39305e;  /* 0x1016f0cb4 */
    /* 0x1016f0cc0: umull x8, w8, w9 */
    /* 0x1016f0ce8: pacda x9, x8 */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0x98) = 0x101930000;  /* 0x1016f0cec */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0xa0) = 0xc2000000;  /* 0x1016f0cf4 */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0xa8) = 0x8e8dc5ff;  /* 0x1016f0d04 */
    *(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0xb0) = 0x101935278;  /* 0x1016f0d04 */
    _objc_copyWeak((frame + 0x0) + 0xc2000000, frame + 0x0, 0x0);  /* 0x1016f0d10 */
    *(uint64_t *)(frame + 0xc1ffff44) = ((v8_cb4 >> 0xc2000000) == 0x1550000 ? 1 : 0);  /* 0x1016f0d18 */
    uint64_t v8_d20 = *(uint64_t *)((*(uint64_t *)(((0xba4bd67f | ~ 0x1b1c61d6) | ~ 0xb0f5e71b >> 0x39 > 0x7a76506 ? 1 : 0) + 0x90)) + ((v8_cb4 >> 0xc2000000) == 0x1550000 ? 1 : 0));  /* 0x1016f0d20 */
    goto *(v8_d20);  /* unresolved indirect jump */  /* 0x1016f0d28 */
}

- (void)endHUDGeometryTransitionForToken:(unsigned long long)endHUDGeometryTransitionForToken
{
    uint8_t frame[0xd0];
    uint64_t r_1318;
    uint64_t r_1334;
    uint64_t r_1360;
    uint64_t r_137c;
    uint64_t t_1320;
    uint64_t t_1368;
    uint64_t v12_1290;
    uint64_t v12_12e0;
L_1016f1168:;
    *(uint64_t *)(frame + 0x84) = 0x102079eb0;  /* 0x1016f1194 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1016f11bc */
    *(uint64_t *)(frame + 0x74) = 0x102079ec0;  /* 0x1016f11cc */
    *(uint64_t *)(frame + 0x64) = 0x102079ed0;  /* 0x1016f11d8 */
    *(uint64_t *)(frame + 0x54) = 0x102079ee0;  /* 0x1016f11e4 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016f11f0 */
    *(uint64_t *)(frame + 0x40) = 0x8f;  /* 0x1016f11f8 */
    *(uint64_t *)(frame + 0x34) = 0x102079ef0;  /* 0x1016f120c */
    *(uint64_t *)(frame + 0x24) = 0x102079f00;  /* 0x1016f1210 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f1224 */
    *(uint64_t *)(frame + 0x10) = 0x8b;  /* 0x1016f122c */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f1230 */
    *(uint64_t *)(frame + 0x0) = 0x90;  /* 0x1016f1238 */
    goto L_1016f124c;  /* dispatch[0] */  /* 0x1016f1248 */
    /* 0x1016f1260: eon w13, w12, w9 */
    *(uint64_t *)(frame + 0x70) = ((0x20ec0447 | ~ (0x34d3e1900125fb6c | ~ 0x2a3dab7c)) & ~ 0xc3482374 + 0x94d1c106 > 0xe134b931 ? 1 : 0);  /* 0x1016f1288 */
    uint64_t v12_1290 = dispatch_table_102079ec0[((0x20ec0447 | ~ (0x34d3e1900125fb6c | ~ 0x2a3dab7c)) & ~ 0xc3482374 + 0x94d1c106 > 0xe134b931 ? 1 : 0)];  /* 0x1016f1290 */
    goto *(v12_1290);  /* unresolved indirect jump */  /* 0x1016f1298 */
    /* 0x1016f12b0: eon w13, w12, w9 */
    *(uint64_t *)(frame + 0x70) = ((0x20ec0447 | ~ (0x34d3e1900125fb6c | ~ 0x2a3dab7c)) & ~ 0xc3482374 + 0x94d1c106 > 0xe134b931 ? 1 : 0);  /* 0x1016f12d8 */
    uint64_t v12_12e0 = dispatch_table_102079ec0[((0x20ec0447 | ~ (0x34d3e1900125fb6c | ~ 0x2a3dab7c)) & ~ 0xc3482374 + 0x94d1c106 > 0xe134b931 ? 1 : 0)];  /* 0x1016f12e0 */
    goto *(v12_12e0);  /* unresolved indirect jump */  /* 0x1016f12e8 */
    *(uint64_t *)(frame + 0x60) = (endHUDGeometryTransitionForToken == 0x0 ? 1 : 0);  /* 0x1016f12f4 */
    if ((endHUDGeometryTransitionForToken == 0x0 ) goto L_1016f1398;  /* 0x1016f1304 */
    goto L_1016f1308;  /* 0x1016f1304 */
    id r_1318 = objc_msgSend(self, x21);  /* 0x1016f1318 */
    uint64_t t_1320 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1318);  /* 0x1016f1320 */
    id r_1334 = [t_1320 containsIndex:endHUDGeometryTransitionForToken];  /* 0x1016f1334 */
    _objc_release(t_1320);  /* 0x1016f1340 */
    *(uint64_t *)(frame + 0x50) = r_1334;  /* 0x1016f1344 */
    goto *(dispatch_102079ee0[r_1334]);  /* table 102079ee0, 64 entries; first: 0x1016f1398, 0x1016f1358, 0x1016f140c, 0x1016f140c, 0x1016f1438, 0x1016f140c ... */  /* 0x1016f1354 */
    id r_1360 = objc_msgSend(self, x21);  /* 0x1016f1360 */
    uint64_t t_1368 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1360);  /* 0x1016f1368 */
    id r_137c = [t_1368 removeIndex:endHUDGeometryTransitionForToken];  /* 0x1016f137c */
    _objc_release(t_1368);  /* 0x1016f1384 */
    [self hudReconcileInteractionGeometry:endHUDGeometryTransitionForToken];  /* 0x1016f1394 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1016f13f0 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016f1424 */
    goto L_1016f1438;  /* dispatch[0] */  /* 0x1016f1434 */
    return 0;  /* 0x1016f144c */
}

- (void)hudReconcileInteractionGeometry
{
    uint8_t frame[0x210];
    uint64_t r_1490;
    uint64_t r_159c;
    uint64_t r_15d4;
    uint64_t r_1824;
    uint64_t r_183c;
    uint64_t r_191c;
    uint64_t r_1930;
    uint64_t r_19fc;
    uint64_t r_1a5c;
    uint64_t t_15a4;
    uint64_t t_15dc;
    uint64_t t_182c;
    uint64_t t_1924;
    uint64_t v8_1644;
    uint64_t v8_1690;
    uint64_t v8_16e0;
    uint64_t v8_1790;
    uint64_t v8_1a30;
    uint64_t v9_16d4;
L_1016f1450:;
    *(uint64_t *)(frame + 0x134) = 0x102079f10;  /* 0x1016f1484 */
    id r_1490 = [self hudInteractionGeometryConfigured:hudReconcileInteractionGeometry];  /* 0x1016f1490 */
    *(uint64_t *)(frame + 0x130) = r_1490;  /* 0x1016f1494 */
    *(uint64_t *)(frame + 0x124) = 0x102079f20;  /* 0x1016f14b0 */
    *(uint64_t *)(frame + 0x114) = 0x102079f30;  /* 0x1016f14b4 */
    *(uint64_t *)(frame + 0x104) = 0x102079f40;  /* 0x1016f14c8 */
    *(uint64_t *)(frame + 0xf4) = 0x102079f50;  /* 0x1016f14cc */
    *(uint64_t *)(frame + 0xe4) = 0x102079f60;  /* 0x1016f14e0 */
    *(uint64_t *)(frame + 0xd4) = 0x102079f70;  /* 0x1016f14e4 */
    *(uint64_t *)(frame + 0xc4) = 0x102079f80;  /* 0x1016f14f8 */
    *(uint64_t *)(frame + 0xb4) = 0x102079f90;  /* 0x1016f14fc */
    *(uint64_t *)(frame + 0xa4) = 0x102079fa0;  /* 0x1016f1510 */
    *(uint64_t *)(frame + 0x94) = 0x102079fb0;  /* 0x1016f1514 */
    *(uint64_t *)(frame + 0x84) = 0x102078d30;  /* 0x1016f1520 */
    *(uint64_t *)(frame + 0x80) = 0xa0;  /* 0x1016f1528 */
    *(uint64_t *)(frame + 0x74) = 0x102078d30;  /* 0x1016f152c */
    *(uint64_t *)(frame + 0x70) = 0xa0;  /* 0x1016f1530 */
    *(uint64_t *)(frame + 0x64) = 0x102079fc0;  /* 0x1016f153c */
    *(uint64_t *)(frame + 0x54) = 0x102079fd0;  /* 0x1016f1548 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016f154c */
    *(uint64_t *)(frame + 0x40) = 0xa3;  /* 0x1016f1554 */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016f1558 */
    *(uint64_t *)(frame + 0x30) = 0x97;  /* 0x1016f1560 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f1564 */
    *(uint64_t *)(frame + 0x20) = 0x9a;  /* 0x1016f156c */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f1570 */
    *(uint64_t *)(frame + 0x10) = 0x9d;  /* 0x1016f1578 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f157c */
    *(uint64_t *)(frame + 0x0) = 0xa1;  /* 0x1016f1584 */
    goto *(dispatch_102079f10[r_1490]);  /* table 102079f10, 64 entries; first: 0x1016f19d4, 0x1016f1590, 0x1016f15c4, 0x1016f19d4, 0x1016f1608, 0x1016f19d4 ... */  /* 0x1016f158c */
    id r_159c = [self hudInteractionCanvas:hudReconcileInteractionGeometry];  /* 0x1016f159c */
    uint64_t t_15a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_159c);  /* 0x1016f15a4 */
    *(uint64_t *)(frame + 0x120) = (t_15a4 == 0x0 ? 1 : 0);  /* 0x1016f15b0 */
    if ((t_15a4 == 0x0 ) goto L_1016f19d4;  /* 0x1016f15c0 */
    goto L_1016f15c4;  /* 0x1016f15c0 */
    id r_15d4 = [self hudCompactAnchorView:hudReconcileInteractionGeometry];  /* 0x1016f15d4 */
    uint64_t t_15dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_15d4);  /* 0x1016f15dc */
    _objc_release(t_15dc);  /* 0x1016f15e8 */
    _objc_release(t_15a4);  /* 0x1016f15f0 */
    *(uint64_t *)(frame + 0x110) = (t_15dc == 0x0 ? 1 : 0);  /* 0x1016f15f4 */
    if ((t_15dc == 0x0 ) goto L_1016f19d4;  /* 0x1016f1604 */
    goto L_1016f1608;  /* 0x1016f1604 */
    uint64_t v8_1644 = (0xcb5a4f58 & ~ 0xe118af0) - (0xe118af0 & ~ 0xcb5a4f58) & ~ 0xfe964175 - (0xfe964175 & ~ (0xcb5a4f58 & ~ 0xe118af0) - (0xe118af0 & ~ 0xcb5a4f58));  /* 0x1016f1644 */
    /* 0x1016f1668: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x100) = (0xddbd6915 > (v8_1644 + (v8_1644 ^ 0x4995b1cc)) - (v8_1644 & ~ 0x4995b1cc) - 0x0 + 0x0 ? 1 : 0);  /* 0x1016f1688 */
    uint64_t v8_1690 = dispatch_table_102079f40[(0xddbd6915 > (v8_1644 + (v8_1644 ^ 0x4995b1cc)) - (v8_1644 & ~ 0x4995b1cc) - 0x0 + 0x0 ? 1 : 0)];  /* 0x1016f1690 */
    goto *(v8_1690);  /* unresolved indirect jump */  /* 0x1016f169c */
    [self hudContentRequiresFullScreen:hudReconcileInteractionGeometry];  /* 0x1016f16a8 */
    uint64_t v9_16d4 = (0x503bf134 & ~ 0x168c55fa) - (0x168c55fa & ~ 0x503bf134) | ~ 0x4659f1a8 * (0x503bf134 & ~ 0x168c55fa) - (0x168c55fa & ~ 0x503bf134) & ~ 0x4659f1a8;  /* 0x1016f16d4 */
    uint64_t v8_16e0 = (0x503bf134 & ~ 0x168c55fa) - (0x168c55fa & ~ 0x503bf134) | 0x4659f1a8 madd (0x503bf134 & ~ 0x168c55fa) - (0x168c55fa & ~ 0x503bf134) & 0x4659f1a8;  /* 0x1016f16e0 */
    [self hudContentRequiresFullScreen:hudReconcileInteractionGeometry];  /* 0x1016f1710 */
    *(uint64_t *)(frame + 0xf0) = ((v8_16e0 | ~ 0xd8eb1355) ^ 0xd67424e9 < 0x8192c387 ? 1 : 0);  /* 0x1016f1714 */
    if (((v8_16e0 | ~ 0xd8eb1355) ^ 0xd67424e9 < 0x8192c387 ) goto L_1016f16ac;  /* 0x1016f1724 */
    goto L_1016f1728;  /* 0x1016f1724 */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x1016f1728 */
    goto *(dispatch_102079f60[0]);  /* table 102079f60, 64 entries; first: 0x1016f1744, 0x1016f1958, 0x1016f17cc, 0x1016f17b0, 0x1016f1854, 0x1016f17cc ... */  /* 0x1016f1740 */
    uint64_t v8_1790 = ((0x917cdfdd / 0x33ff9829) + 0x57b9525b | ~ 0xb2f11c1d & ~ (0x917cdfdd / 0x33ff9829) + 0x57b9525b & ~ 0xb2f11c1d == 0xf21281ac ? 1 : 0);  /* 0x1016f1790 */
    *(uint64_t *)(frame + 0xd0) = v8_1790;  /* 0x1016f1794 */
    goto *(dispatch_102079f70[v8_1790]);  /* table 102079f70, 64 entries; first: 0x1016f17cc, 0x1016f17b0, 0x1016f1854, 0x1016f17cc, 0x1016f1870, 0x1016f1910 ... */  /* 0x1016f17ac */
    [self hudActivePointerIDs:hudReconcileInteractionGeometry];  /* 0x1016f17b8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016f17c0 */
    [0 count:hudReconcileInteractionGeometry];  /* 0x1016f17c8 */
    /* 0x1016f17f4: umull x8, w8, w9 */
    id r_1824 = [self hudActivePointerIDs:hudReconcileInteractionGeometry];  /* 0x1016f1824 */
    uint64_t t_182c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1824);  /* 0x1016f182c */
    id r_183c = objc_msgSend(t_182c, 0x4659f1a8);  /* 0x1016f183c */
    *(uint64_t *)(frame + 0xc0) = ((0xf7fe129b & ~ 0xf7fe129b - 0xf7fe129b + 0x0) == 0x50a47865 ? 1 : 0);  /* 0x1016f1840 */
    if (((0xf7fe129b & ~ 0xf7fe129b - 0xf7fe129b + 0x0) == 0x50a47865 ) goto L_1016f17cc;  /* 0x1016f1850 */
    goto L_1016f1854;  /* 0x1016f1850 */
    *(uint64_t *)(frame + 0xb0) = (r_183c == 0x0 ? 1 : 0);  /* 0x1016f185c */
    if ((r_183c == 0x0 ) goto L_1016f1910;  /* 0x1016f186c */
    goto L_1016f1870;  /* 0x1016f186c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x1016f1878 */
    goto *(0x80081cda016f1894);  /* unresolved indirect jump */  /* 0x1016f1888 */
    _objc_release(t_182c);  /* 0x1016f1890 */
    /* 0x1016f18c4: umull x8, w8, w9 */
    _objc_release(t_182c);  /* 0x1016f18f0 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1016f18f4 */
    goto L_1016f1958;  /* dispatch[0] */  /* 0x1016f190c */
    id r_191c = [self hudActiveGeometryTransitionIDs:hudReconcileInteractionGeometry];  /* 0x1016f191c */
    uint64_t t_1924 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_191c);  /* 0x1016f1924 */
    id r_1930 = objc_msgSend(t_1924, 0x3a5dae78);  /* 0x1016f1930 */
    _objc_release(t_1924);  /* 0x1016f193c */
    _objc_release(t_182c);  /* 0x1016f1944 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016f19c0 */
    goto L_1016f1a00;  /* dispatch[1] */  /* 0x1016f19d0 */
    return 0;  /* 0x1016f19f0 */
    id r_19fc = objc_msgSend(self, *(uint64_t *)((r_1930 == 0x0 ? 0x10193e608 : 0x10193e600)));  /* 0x1016f19fc */
    uint64_t v8_1a30 = (0x7b16d425 & ~ 0x88f50bcf - 0x7b16d425 + 0xf3e3dfea) & ~ 0x2bb5c2c3 | ~ (0x7b16d425 & ~ 0x88f50bcf - 0x7b16d425 + 0xf3e3dfea) | 0x2bb5c2c3;  /* 0x1016f1a30 */
    id r_1a5c = objc_msgSend(self, *(uint64_t *)((r_1930 == 0x0 ? 0x10193e608 : 0x10193e600)));  /* 0x1016f1a5c */
    *(uint64_t *)(frame + 0x1f0) = ((v8_1a30 + 0x87b936c0) - 0x1c68e8de - 0x87b936c0 != 0x2ecdf99d ? 1 : 0);  /* 0x1016f1a60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + ((v8_1a30 + 0x87b936c0) - 0x1c68e8de - 0x87b936c0 != 0x2ecdf99d ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016f1a70 */
}

- (struct /* anonymous */)hudResolvedFullScreenBounds
{
    uint8_t frame[0x2c0];
    uint64_t r_1cc4;
    uint64_t r_1d38;
    uint64_t r_1d98;
    uint64_t r_1e20;
    uint64_t r_1ee4;
    uint64_t r_228c;
    uint64_t t_1ad4;
    uint64_t t_1ccc;
    uint64_t v10_1fcc;
    uint64_t v8_1c6c;
    uint64_t v8_1fd8;
    uint64_t v8_2108;
    uint64_t v8_226c;
    uint64_t v9_20fc;
L_1016f1a74:;
    *(uint64_t *)(frame + 0x194) = 0x102079fe0;  /* 0x1016f1ab4 */
    [self hudSurfaceBounds:hudResolvedFullScreenBounds];  /* 0x1016f1ac0 */
    /* 0x1016f1ac4: fmov d10, d0 */
    /* 0x1016f1ac8: fmov d11, d1 */
    /* 0x1016f1acc: fmov d8, d2 */
    /* 0x1016f1ad0: fmov d9, d3 */
    uint64_t t_1ad4 = (uint64_t)_CGRectIsNull(0, @selector(hudSurfaceBounds), hudResolvedFullScreenBounds);  /* 0x1016f1ad4 */
    *(uint64_t *)(frame + 0x190) = t_1ad4;  /* 0x1016f1ad8 */
    *(uint64_t *)(frame + 0x184) = 0x102079ff0;  /* 0x1016f1af4 */
    *(uint64_t *)(frame + 0x174) = 0x10207a000;  /* 0x1016f1af8 */
    *(uint64_t *)(frame + 0x164) = 0x10207a010;  /* 0x1016f1b0c */
    *(uint64_t *)(frame + 0x154) = 0x10207a020;  /* 0x1016f1b10 */
    *(uint64_t *)(frame + 0x144) = 0x10207a030;  /* 0x1016f1b24 */
    *(uint64_t *)(frame + 0x134) = 0x10207a040;  /* 0x1016f1b28 */
    *(uint64_t *)(frame + 0x124) = 0x10207a050;  /* 0x1016f1b3c */
    *(uint64_t *)(frame + 0x114) = 0x10207a060;  /* 0x1016f1b40 */
    *(uint64_t *)(frame + 0x104) = 0x10207a070;  /* 0x1016f1b54 */
    *(uint64_t *)(frame + 0xf4) = 0x10207a080;  /* 0x1016f1b58 */
    *(uint64_t *)(frame + 0xe4) = 0x102078d30;  /* 0x1016f1b64 */
    *(uint64_t *)(frame + 0xe0) = 0xb6;  /* 0x1016f1b6c */
    *(uint64_t *)(frame + 0xd4) = 0x10207a090;  /* 0x1016f1b78 */
    *(uint64_t *)(frame + 0xc4) = 0x10207a0a0;  /* 0x1016f1b84 */
    *(uint64_t *)(frame + 0xb4) = 0x102078d30;  /* 0x1016f1b88 */
    *(uint64_t *)(frame + 0xb0) = 0xb6;  /* 0x1016f1b8c */
    *(uint64_t *)(frame + 0xa4) = 0x10207a0b0;  /* 0x1016f1b98 */
    *(uint64_t *)(frame + 0x94) = 0x10207a0c0;  /* 0x1016f1ba4 */
    *(uint64_t *)(frame + 0x84) = 0x102078d30;  /* 0x1016f1ba8 */
    *(uint64_t *)(frame + 0x80) = 0xb9;  /* 0x1016f1bb0 */
    *(uint64_t *)(frame + 0x74) = 0x10207a0d0;  /* 0x1016f1bbc */
    *(uint64_t *)(frame + 0x64) = 0x10207a0e0;  /* 0x1016f1bc8 */
    *(uint64_t *)(frame + 0x54) = 0x102078d30;  /* 0x1016f1bcc */
    *(uint64_t *)(frame + 0x50) = 0xa9;  /* 0x1016f1bd4 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016f1bd8 */
    *(uint64_t *)(frame + 0x40) = 0xac;  /* 0x1016f1be0 */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016f1be4 */
    *(uint64_t *)(frame + 0x30) = 0xb0;  /* 0x1016f1bec */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f1bf0 */
    *(uint64_t *)(frame + 0x20) = 0xb4;  /* 0x1016f1bf8 */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f1bfc */
    *(uint64_t *)(frame + 0x10) = 0xb7;  /* 0x1016f1c04 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f1c08 */
    *(uint64_t *)(frame + 0x0) = 0xba;  /* 0x1016f1c10 */
    goto *(dispatch_102079fe0[t_1ad4]);  /* table 102079fe0, 64 entries; first: 0x1016f1c1c, 0x1016f21b8, 0x1016f20c0, 0x1016f20d4, 0x1016f2158, 0x1016f20c0 ... */  /* 0x1016f1c18 */
    uint64_t v8_1c6c = (0x7af7ff77 & ~ 0xedb8a0db) << 0x1 - 0x974f5fac & ~ 0xb77ce3fd | ~ (0x7af7ff77 & ~ 0xedb8a0db) << 0x1 - 0x974f5fac | ~ 0xb77ce3fd;  /* 0x1016f1c6c */
    *(uint64_t *)(frame + 0x180) = ((v8_1c6c - 0x5fe027d5) - 0x99d4c556 + 0x5fe027d5 < 0xb5201bce ? 1 : 0);  /* 0x1016f1ca0 */
    if (((v8_1c6c - 0x5fe027d5) - 0x99d4c556 + 0x5fe027d5 < 0xb5201bce ) goto L_1016f20d4;  /* 0x1016f1cb0 */
    goto L_1016f20c0;  /* 0x1016f1cb0 */
    id r_1cc4 = [0x400800000000023a mainScreen:hudResolvedFullScreenBounds];  /* 0x1016f1cc4 */
    uint64_t t_1ccc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1cc4);  /* 0x1016f1ccc */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1016f1d1c */
    goto L_1016f1e94;  /* dispatch[1] */  /* 0x1016f1d2c */
    id r_1d38 = objc_msgSend(self, x22);  /* 0x1016f1d38 */
    _objc_retainAutoreleasedReturnValue(r_1d38);  /* 0x1016f1d40 */
    /* 0x1016f1d6c: umull x8, w8, w9 */
    id r_1d98 = objc_msgSend(self, x22);  /* 0x1016f1d98 */
    _objc_retainAutoreleasedReturnValue(r_1d98);  /* 0x1016f1da0 */
    *(uint64_t *)(frame + 0xc0) = ((w25 & ~ 0x0) | (0x0 & ~ w25) != 0xc909daff ? 1 : 0);  /* 0x1016f1da4 */
    if (((w25 & ~ 0x0) | (0x0 & ~ w25) != 0xc909daff ) goto L_1016f1db8;  /* 0x1016f1db4 */
    goto L_1016f1d44;  /* 0x1016f1db4 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1016f1e04 */
    goto L_1016f1e94;  /* dispatch[1] */  /* 0x1016f1e14 */
    /* ldr x1, [x24 + 0xec0] (untracked base) */
    id r_1e20 = objc_msgSend(0, x0);  /* 0x1016f1e20 */
    /* 0x1016f1e24: fmov d8, d0 */
    /* 0x1016f1e28: fmov d9, d1 */
    /* 0x1016f1e2c: fmov d10, d2 */
    /* 0x1016f1e30: fmov d11, d3 */
    _objc_release(0);  /* 0x1016f1e38 */
    _objc_release(0xe5056767);  /* 0x1016f1e40 */
    /* 0x1016f1e44: fmov d0, d8 */
    /* 0x1016f1e48: fmov d1, d9 */
    /* 0x1016f1e4c: fmov d2, d10 */
    /* 0x1016f1e50: fmov d3, d11 */
    _CGRectGetWidth(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1e54 */
    /* 0x1016f1e58: fmov d0, d8 */
    /* 0x1016f1e5c: fmov d1, d9 */
    /* 0x1016f1e60: fmov d2, d10 */
    /* 0x1016f1e64: fmov d3, d11 */
    _CGRectGetHeight(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1e68 */
    /* 0x1016f1e6c: fmov d0, d8 */
    /* 0x1016f1e70: fmov d1, d9 */
    /* 0x1016f1e74: fmov d2, d10 */
    /* 0x1016f1e78: fmov d3, d11 */
    _CGRectGetWidth(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1e7c */
    /* 0x1016f1e80: fmov d0, d8 */
    /* 0x1016f1e84: fmov d1, d9 */
    /* 0x1016f1e88: fmov d2, d10 */
    /* 0x1016f1e8c: fmov d3, d11 */
    _CGRectGetHeight(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1e90 */
    /* ldr x1, [x24 + 0xec0] (untracked base) */
    id r_1ee4 = objc_msgSend(0, x0);  /* 0x1016f1ee4 */
    /* 0x1016f1ee8: fmov d9, d0 */
    /* 0x1016f1eec: fmov d10, d1 */
    /* 0x1016f1ef0: fmov d11, d2 */
    /* 0x1016f1ef4: fmov d12, d3 */
    _objc_release(0);  /* 0x1016f1efc */
    _objc_release(0xe5056767);  /* 0x1016f1f04 */
    /* 0x1016f1f08: fmov d0, d9 */
    /* 0x1016f1f0c: fmov d1, d10 */
    /* 0x1016f1f10: fmov d2, d11 */
    /* 0x1016f1f14: fmov d3, d12 */
    _CGRectGetWidth(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1f18 */
    /* 0x1016f1f1c: fmov d8, d0 */
    /* 0x1016f1f20: fmov d0, d9 */
    /* 0x1016f1f24: fmov d1, d10 */
    /* 0x1016f1f28: fmov d2, d11 */
    /* 0x1016f1f2c: fmov d3, d12 */
    _CGRectGetHeight(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1f30 */
    /* 0x1016f1f34: fcmp d8, d0 */
    /* 0x1016f1f38: fcsel d8, d8, d0, mi */
    /* 0x1016f1f3c: fmov d0, d9 */
    /* 0x1016f1f40: fmov d1, d10 */
    /* 0x1016f1f44: fmov d2, d11 */
    /* 0x1016f1f48: fmov d3, d12 */
    _CGRectGetWidth(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1f4c */
    /* 0x1016f1f50: fmov d13, d0 */
    /* 0x1016f1f54: fmov d0, d9 */
    /* 0x1016f1f58: fmov d1, d10 */
    /* 0x1016f1f5c: fmov d2, d11 */
    /* 0x1016f1f60: fmov d3, d12 */
    _CGRectGetHeight(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f1f64 */
    /* 0x1016f1f68: fcmp d13, d0 */
    /* 0x1016f1f6c: fcsel d9, d0, d13, mi */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x1016f1f70 */
    /* 0x1016f1f7c: movi d10, #0000000000000000 */
    /* 0x1016f1f80: movi d11, #0000000000000000 */
    goto L_1016f1f8c;  /* dispatch[1] */  /* 0x1016f1f88 */
    uint64_t v10_1fcc = (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 & ~ (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 ^ 0xa572f366 & ~ 0xf001315d * (0xf001315d & ~ (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 & ~ (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 ^ 0xa572f366);  /* 0x1016f1fcc */
    uint64_t v8_1fd8 = (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 & ~ (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 ^ 0xa572f366 | 0xf001315d madd (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 & ~ (0x219216ad / 0xc07377b9) + 0xbf1c2cd0 ^ 0xa572f366 & 0xf001315d;  /* 0x1016f1fd8 */
    *(uint64_t *)(frame + 0x70) = (v8_1fd8 == 0x5ff5a8f2 ? 1 : 0);  /* 0x1016f1fec */
    if ((v8_1fd8 == 0x5ff5a8f2 ) goto L_1016f2000;  /* 0x1016f1ffc */
    goto L_1016f2000;  /* 0x1016f1ffc */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1016f2050 */
    goto L_1016f2000;  /* dispatch[0] */  /* 0x1016f2060 */
    /* 0x1016f2064: fmov d0, d10 */
    /* 0x1016f2068: fmov d1, d11 */
    /* 0x1016f206c: fmov d2, d8 */
    /* 0x1016f2070: fmov d3, d9 */
    return 0;  /* 0x1016f209c */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x1016f20ac */
    goto *(0x8008d54f016f234c);  /* unresolved indirect jump */  /* 0x1016f20bc */
    /* 0x1016f20c0: fmov d0, d10 */
    /* 0x1016f20c4: fmov d1, d11 */
    /* 0x1016f20c8: fmov d2, d8 */
    /* 0x1016f20cc: fmov d3, d9 */
    _CGRectIsInfinite(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f20d0 */
    uint64_t v9_20fc = (0x9c06e784 & ~ 0x227b4c8) | (0x227b4c8 & ~ 0x9c06e784) | ~ 0x4d392c81 * (0x9c06e784 & ~ 0x227b4c8) | (0x227b4c8 & ~ 0x9c06e784) & ~ 0x4d392c81;  /* 0x1016f20fc */
    uint64_t v8_2108 = (0x9c06e784 & ~ 0x227b4c8) | (0x227b4c8 & ~ 0x9c06e784) | 0x4d392c81 madd (0x9c06e784 & ~ 0x227b4c8) | (0x227b4c8 & ~ 0x9c06e784) & 0x4d392c81;  /* 0x1016f2108 */
    /* 0x1016f2130: fmov d0, d10 */
    /* 0x1016f2134: fmov d1, d11 */
    /* 0x1016f2138: fmov d2, d8 */
    /* 0x1016f213c: fmov d3, d9 */
    _CGRectIsInfinite(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f2140 */
    *(uint64_t *)(frame + 0x170) = ((v8_2108 + (0 + 0xc3ea8680)) < 0x81204e4d ? 1 : 0);  /* 0x1016f2144 */
    if (((v8_2108 + (0 + 0xc3ea8680)) < 0x81204e4d ) goto L_1016f20c0;  /* 0x1016f2154 */
    goto L_1016f2158;  /* 0x1016f2154 */
    *(uint64_t *)(frame + 0x160) = 0;  /* 0x1016f2158 */
    goto *(dispatch_10207a010[0]);  /* table 10207a010, 64 entries; first: 0x1016f20a0, 0x1016f21b8, 0x1016f2338, 0x1016f234c, 0x1016f219c, 0x1016f2338 ... */  /* 0x1016f2168 */
    /* 0x1016f216c: fmov d0, d10 */
    /* 0x1016f2170: fmov d1, d11 */
    /* 0x1016f2174: fmov d2, d8 */
    /* 0x1016f2178: fmov d3, d9 */
    _CGRectGetHeight(0, x0, hudResolvedFullScreenBounds);  /* 0x1016f217c */
    /* 0x1016f2180: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x120) = ((v8_2108 + (0 + 0xc3ea8680)) > 0x81204e4d ? 1 : 0);  /* 0x1016f2188 */
    if (((v8_2108 + (0 + 0xc3ea8680)) > 0x81204e4d ) goto L_1016f1f8c;  /* 0x1016f2198 */
    goto L_1016f21b8;  /* 0x1016f2198 */
    /* 0x1016f219c: fcmp d0, #0.0 */
    *(uint64_t *)(frame + 0x130) = ((v8_2108 + (0 + 0xc3ea8680)) > 0x81204e4d ? 1 : 0);  /* 0x1016f21a4 */
    if (((v8_2108 + (0 + 0xc3ea8680)) > 0x81204e4d ) goto L_1016f216c;  /* 0x1016f21b4 */
    goto L_1016f21b8;  /* 0x1016f21b4 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x1016f2210 */
    goto L_1016f223c;  /* dispatch[1] */  /* 0x1016f2224 */
    [0x1 screen:hudResolvedFullScreenBounds];  /* 0x1016f2230 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016f2238 */
    uint64_t v8_226c = (0x66f0c7bc | ~ 0xb42f4643 + 0xb42f4643) + 0x1 | 0xb7200317 ^ 0x899be8ee + (0x66f0c7bc | ~ 0xb42f4643 + 0xb42f4643) + 0x1 | 0xb7200317 & 0x899be8ee;  /* 0x1016f226c */
    id r_228c = objc_msgSend(0x1, ((v8_2108 + (0 + 0xc3ea8680)) < 0x81204e4d ? 1 : 0));  /* 0x1016f228c */
    _objc_retainAutoreleasedReturnValue(r_228c);  /* 0x1016f2294 */
    *(uint64_t *)(frame + 0x2a0) = (v8_226c != 0x39959b22 ? 1 : 0);  /* 0x1016f2298 */
    if ((v8_226c != 0x39959b22 ) goto L_1016f22ac;  /* 0x1016f22a8 */
    goto L_1016f223c;  /* 0x1016f22a8 */
    *(uint64_t *)(frame + 0x290) = (0 == 0x0 ? 1 : 0);  /* 0x1016f22b8 */
    if ((0 == 0x0 ) goto L_1016f1cb4;  /* 0x1016f22cc */
    goto L_1016f22d0;  /* 0x1016f22cc */
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x1016f2324 */
    goto L_1016f1d44;  /* dispatch[0] */  /* 0x1016f2334 */
    /* 0x1016f2338: fmov d0, d10 */
    /* 0x1016f233c: fmov d1, d11 */
    /* 0x1016f2340: fmov d2, d8 */
    /* 0x1016f2344: fmov d3, d9 */
    _CGRectGetWidth(0, ((v8_2108 + (0 + 0xc3ea8680)) < 0x81204e4d ? 1 : 0), hudResolvedFullScreenBounds);  /* 0x1016f2348 */
    /* 0x1016f2394: fmov d0, d10 */
    /* 0x1016f2398: fmov d1, d11 */
    /* 0x1016f239c: fmov d2, d8 */
    /* 0x1016f23a0: fmov d3, d9 */
    _CGRectGetWidth(0, ((v8_2108 + (0 + 0xc3ea8680)) < 0x81204e4d ? 1 : 0), hudResolvedFullScreenBounds);  /* 0x1016f23a4 */
    *(uint64_t *)(frame + 0x140) = ((0 & ~ 0x71df4410) | (0x71df4410 & ~ 0) ^ 0x68e5acc > 0xa5d4690a ? 1 : 0);  /* 0x1016f23a8 */
    if (((0 & ~ 0x71df4410) | (0x71df4410 & ~ 0) ^ 0x68e5acc > 0xa5d4690a ) goto L_1016f2338;  /* 0x1016f23b8 */
    goto L_1016f219c;  /* 0x1016f23b8 */
}

- (void)hudApplyFullScreenGeometry
{
    uint8_t frame[0x5e0];
    uint64_t r_244c;
    uint64_t r_2464;
    uint64_t r_2488;
    uint64_t r_24a4;
    uint64_t r_2570;
    uint64_t r_25bc;
    uint64_t r_2608;
    uint64_t r_2628;
    uint64_t r_2680;
    uint64_t r_269c;
    uint64_t r_27c8;
    uint64_t r_27d8;
    uint64_t r_28cc;
    uint64_t r_28dc;
    uint64_t t_2454;
    uint64_t t_246c;
    uint64_t t_2490;
    uint64_t t_2584;
    uint64_t t_25fc;
    uint64_t t_26c0;
    uint64_t t_27a8;
    uint64_t t_28ac;
L_1016f23bc:;
    *(uint64_t *)(frame + 0x12c) = 0x10207a0f0;  /* 0x1016f2400 */
    [self hudResolvedFullScreenBounds:hudApplyFullScreenGeometry];  /* 0x1016f240c */
    /* 0x1016f2410: fmov d8, d0 */
    /* 0x1016f2414: fmov d9, d1 */
    /* 0x1016f2418: fmov d10, d2 */
    /* 0x1016f241c: fmov d11, d3 */
    /* 0x1016f242c: ldaddal w9, w10, [x8] */
    *(uint8_t *)(0x1020f8000 + 0x664) = 0x2;  /* 0x1016f2438 */
    /* 0x1016f243c: ldaddl w9, w8, [x8] */
    id r_244c = [self rootViewController:hudApplyFullScreenGeometry];  /* 0x1016f244c */
    uint64_t t_2454 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_244c);  /* 0x1016f2454 */
    id r_2464 = [t_2454 view:hudApplyFullScreenGeometry];  /* 0x1016f2464 */
    uint64_t t_246c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2464);  /* 0x1016f246c */
    _objc_release(t_2454);  /* 0x1016f2478 */
    id r_2488 = [self hudInteractionCanvas:hudApplyFullScreenGeometry];  /* 0x1016f2488 */
    uint64_t t_2490 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2488);  /* 0x1016f2490 */
    id r_24a4 = [self hudCompactGeometryApplied:hudApplyFullScreenGeometry];  /* 0x1016f24a4 */
    *(uint64_t *)(frame + 0x128) = r_24a4;  /* 0x1016f24b0 */
    *(uint64_t *)(frame + 0xc4) = 0x10207a100;  /* 0x1016f24bc */
    *(uint64_t *)(frame + 0xb4) = 0x10207a110;  /* 0x1016f24c8 */
    *(uint64_t *)(frame + 0xa4) = 0x10207a120;  /* 0x1016f24d4 */
    *(uint64_t *)(frame + 0x94) = 0x10207a130;  /* 0x1016f24e0 */
    *(uint64_t *)(frame + 0x84) = 0x10207a140;  /* 0x1016f24ec */
    *(uint64_t *)(frame + 0x74) = 0x10207a150;  /* 0x1016f24f8 */
    *(uint64_t *)(frame + 0x64) = 0x10207a160;  /* 0x1016f2504 */
    *(uint64_t *)(frame + 0x54) = 0x102078d30;  /* 0x1016f2510 */
    *(uint64_t *)(frame + 0x50) = 0xca;  /* 0x1016f2518 */
    *(uint64_t *)(frame + 0x44) = 0x10207a170;  /* 0x1016f2524 */
    *(uint64_t *)(frame + 0x34) = 0x10207a180;  /* 0x1016f2530 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f2534 */
    *(uint64_t *)(frame + 0x20) = 0xc4;  /* 0x1016f253c */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f2540 */
    *(uint64_t *)(frame + 0x10) = 0xc8;  /* 0x1016f2548 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f254c */
    *(uint64_t *)(frame + 0x0) = 0xcb;  /* 0x1016f2554 */
    goto *(dispatch_10207a0f0[r_24a4]);  /* table 10207a0f0, 64 entries; first: 0x1016f2560, 0x1016f26d8, 0x1016f26d8, 0x1016f259c, 0x1016f2600, 0x1016f25b4 ... */  /* 0x1016f255c */
    id r_2570 = objc_msgSend(self, x22);  /* 0x1016f2570 */
    /* 0x1016f2574: fmov d4, d8 */
    /* 0x1016f2578: fmov d5, d9 */
    /* 0x1016f257c: fmov d6, d10 */
    /* 0x1016f2580: fmov d7, d11 */
    uint64_t t_2584 = (uint64_t)_CGRectEqualToRect(r_2570, x22, hudApplyFullScreenGeometry);  /* 0x1016f2584 */
    *(uint64_t *)(frame + 0xc0) = t_2584;  /* 0x1016f2588 */
    goto *(dispatch_10207a100[t_2584]);  /* table 10207a100, 64 entries; first: 0x1016f26d8, 0x1016f259c, 0x1016f2600, 0x1016f25b4, 0x1016f2664, 0x1016f2600 ... */  /* 0x1016f2598 */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x1016f259c */
    goto *(0x8008f5ac016f2600);  /* unresolved indirect jump */  /* 0x1016f25b0 */
    id r_25bc = objc_msgSend(t_246c, x22);  /* 0x1016f25bc */
    /* 0x1016f25c0: fmov d12, d0 */
    /* 0x1016f25c4: fmov d13, d1 */
    /* 0x1016f25c8: fmov d14, d2 */
    /* 0x1016f25cc: fmov d15, d3 */
    [self bounds:hudApplyFullScreenGeometry];  /* 0x1016f25d8 */
    /* 0x1016f25dc: fmov d4, d0 */
    /* 0x1016f25e0: fmov d5, d1 */
    /* 0x1016f25e4: fmov d6, d2 */
    /* 0x1016f25e8: fmov d7, d3 */
    /* 0x1016f25ec: fmov d0, d12 */
    /* 0x1016f25f0: fmov d1, d13 */
    /* 0x1016f25f4: fmov d2, d14 */
    /* 0x1016f25f8: fmov d3, d15 */
    uint64_t t_25fc = (uint64_t)_CGRectEqualToRect(0, @selector(bounds), hudApplyFullScreenGeometry);  /* 0x1016f25fc */
    id r_2608 = objc_msgSend(t_246c, x22);  /* 0x1016f2608 */
    /* 0x1016f260c: fmov d12, d0 */
    /* 0x1016f2610: fmov d13, d1 */
    /* 0x1016f2614: fmov d14, d2 */
    /* 0x1016f2618: fmov d15, d3 */
    id r_2628 = objc_msgSend(self, x23);  /* 0x1016f2628 */
    /* 0x1016f262c: fmov d4, d0 */
    /* 0x1016f2630: fmov d5, d1 */
    /* 0x1016f2634: fmov d6, d2 */
    /* 0x1016f2638: fmov d7, d3 */
    /* 0x1016f263c: fmov d0, d12 */
    /* 0x1016f2640: fmov d1, d13 */
    /* 0x1016f2644: fmov d2, d14 */
    /* 0x1016f2648: fmov d3, d15 */
    _CGRectEqualToRect(r_2628, x23, hudApplyFullScreenGeometry);  /* 0x1016f264c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x1016f2650 */
    goto *(0x8008f5ac016f2664);  /* unresolved indirect jump */  /* 0x1016f2660 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1016f2664 */
    goto *(dispatch_10207a130[0]);  /* table 10207a130, 64 entries; first: 0x1016f26d8, 0x1016f2678, 0x1016f26d8, 0x1016f2904, 0x1016f27ec, 0x1016f2750 ... */  /* 0x1016f2674 */
    id r_2680 = objc_msgSend(t_2490, x22);  /* 0x1016f2680 */
    /* 0x1016f2684: fmov d12, d0 */
    /* 0x1016f2688: fmov d13, d1 */
    /* 0x1016f268c: fmov d14, d2 */
    /* 0x1016f2690: fmov d15, d3 */
    id r_269c = objc_msgSend(self, x23);  /* 0x1016f269c */
    /* 0x1016f26a0: fmov d4, d0 */
    /* 0x1016f26a4: fmov d5, d1 */
    /* 0x1016f26a8: fmov d6, d2 */
    /* 0x1016f26ac: fmov d7, d3 */
    /* 0x1016f26b0: fmov d0, d12 */
    /* 0x1016f26b4: fmov d1, d13 */
    /* 0x1016f26b8: fmov d2, d14 */
    /* 0x1016f26bc: fmov d3, d15 */
    uint64_t t_26c0 = (uint64_t)_CGRectEqualToRect(r_269c, x23, hudApplyFullScreenGeometry);  /* 0x1016f26c0 */
    *(uint64_t *)(frame + 0x80) = t_26c0;  /* 0x1016f26c4 */
    goto *(dispatch_10207a140[t_26c0]);  /* table 10207a140, 64 entries; first: 0x1016f26d8, 0x1016f2904, 0x1016f27ec, 0x1016f2750, 0x1016f27ec, 0x1016f2904 ... */  /* 0x1016f26d4 */
    /* 0x1016f2714: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1016f272c */
    goto L_1016f27ec;  /* dispatch[0] */  /* 0x1016f274c */
    /* 0x1016f276c: pacda x10, x9 */
    *(uint64_t *)(frame + 0xcc) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x1016f2770 */
    *(uint64_t *)(frame + 0xd4) = 0xd0800000;  /* 0x1016f277c */
    *(uint64_t *)(frame + 0xdc) = 0x1016f31f8;  /* 0x1016f2794 */
    *(uint64_t *)(frame + 0xe4) = 0x1d2135000;  /* 0x1016f2794 */
    uint64_t t_27a8 = (uint64_t)_objc_retain(t_246c);  /* 0x1016f27a8 */
    _objc_retain(t_2490);  /* 0x1016f27b4 */
    id r_27c8 = [x22 performWithoutAnimation:frame + 0xd07ffffc];  /* 0x1016f27c8 */
    id r_27d8 = [self setHudCompactGeometryApplied:0xd0800000];  /* 0x1016f27d8 */
    _objc_release(*(uint64_t *)(frame + 0xfc));  /* 0x1016f27e0 */
    _objc_release(*(uint64_t *)(frame + 0xf4));  /* 0x1016f27e8 */
    /* 0x1016f2854: pacda x11, x10 */
    *(uint64_t *)(frame + 0xcc) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x1016f2858 */
    /* 0x1016f2864: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd4) = 0xd0800000;  /* 0x1016f286c */
    *(uint64_t *)(frame + 0xdc) = 0x1016f31f8;  /* 0x1016f2888 */
    *(uint64_t *)(frame + 0xe4) = 0x1d2135000;  /* 0x1016f2888 */
    uint64_t t_28ac = (uint64_t)_objc_retain(t_246c);  /* 0x1016f28ac */
    _objc_retain(t_2490);  /* 0x1016f28b8 */
    id r_28cc = [x22 performWithoutAnimation:frame + 0xd07ffffc];  /* 0x1016f28cc */
    id r_28dc = [self setHudCompactGeometryApplied:0xd0800000];  /* 0x1016f28dc */
    _objc_release(*(uint64_t *)(frame + 0xfc));  /* 0x1016f28e4 */
    _objc_release(*(uint64_t *)(frame + 0xf4));  /* 0x1016f28ec */
    *(uint64_t *)(frame + 0x60) = ((0x1d672eb7da2e04c6 & ~ 0x8826b7e7 - 0x3ace5d6f2c36b7e7) >> 0xd0800000 < 0xd1510000 ? 1 : 0);  /* 0x1016f28f0 */
    if (((0x1d672eb7da2e04c6 & ~ 0x8826b7e7 - 0x3ace5d6f2c36b7e7) >> 0xd0800000 < 0xd1510000 ) goto L_1016f2904;  /* 0x1016f2900 */
    goto L_1016f27ec;  /* 0x1016f2900 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1016f2954 */
    goto L_1016f29a8;  /* dispatch[1] */  /* 0x1016f2964 */
    return 0;  /* 0x1016f2994 */
    _objc_release(t_2490);  /* 0x1016f299c */
    _objc_release(t_246c);  /* 0x1016f29a4 */
    /* 0x1016f29e0: umull x8, w8, w9 */
    _objc_release(t_2490);  /* 0x1016f29fc */
    _objc_release(t_246c);  /* 0x1016f2a04 */
    *(uint64_t *)(frame + 0x210) = ((0x27e519657 >> 0xd0800000) >> 0xd0800000 != 0x9ee00000 ? 1 : 0);  /* 0x1016f2a08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + ((0x27e519657 >> 0xd0800000) >> 0xd0800000 != 0x9ee00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016f2a18 */
}

- (void)hudApplyCompactGeometry
{
    uint8_t frame[0x790];
    uint64_t r_3494;
    uint64_t r_34b0;
    uint64_t r_34cc;
    uint64_t r_34e4;
    uint64_t r_3508;
    uint64_t r_3858;
    uint64_t r_3874;
    uint64_t r_3908;
    uint64_t r_3924;
    uint64_t r_398c;
    uint64_t r_4278;
    uint64_t r_4288;
    uint64_t r_43a8;
    uint64_t r_43b8;
    uint64_t r_44cc;
    uint64_t r_4500;
    uint64_t r_4560;
    uint64_t r_45c0;
    uint64_t t_349c;
    uint64_t t_34b8;
    uint64_t t_34d4;
    uint64_t t_34ec;
    uint64_t t_3510;
    uint64_t t_39a0;
    uint64_t t_3a4c;
    uint64_t t_3aac;
    uint64_t t_3ad4;
    uint64_t t_3f24;
    uint64_t t_4130;
    uint64_t t_4240;
    uint64_t t_42a0;
    uint64_t t_4370;
    uint64_t t_43d0;
    uint64_t t_45e8;
    uint64_t v8_38ec;
    uint64_t v8_3b28;
    uint64_t v8_3c90;
    uint64_t v8_3d48;
    uint64_t v8_3f8c;
    uint64_t v8_42ec;
    uint64_t v8_4528;
    uint64_t v8_4684;
L_1016f3444:;
    *(uint64_t *)(frame + 0x338) = 0x10207a290;  /* 0x1016f3488 */
    id r_3494 = [self hudCompactAnchorView:hudApplyCompactGeometry];  /* 0x1016f3494 */
    uint64_t t_349c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3494);  /* 0x1016f349c */
    id r_34b0 = [self hudInteractionCanvas:hudApplyCompactGeometry];  /* 0x1016f34b0 */
    uint64_t t_34b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_34b0);  /* 0x1016f34b8 */
    id r_34cc = [self rootViewController:hudApplyCompactGeometry];  /* 0x1016f34cc */
    uint64_t t_34d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_34cc);  /* 0x1016f34d4 */
    id r_34e4 = [t_34d4 view:hudApplyCompactGeometry];  /* 0x1016f34e4 */
    uint64_t t_34ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_34e4);  /* 0x1016f34ec */
    _objc_release(t_34d4);  /* 0x1016f34f8 */
    id r_3508 = [t_349c window:hudApplyCompactGeometry];  /* 0x1016f3508 */
    uint64_t t_3510 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3508);  /* 0x1016f3510 */
    /* 0x1016f3518: ccmp x20, #0, #4, ne */
    /* 0x1016f351c: ccmp x21, #0, #4, ne */
    _objc_release(t_3510);  /* 0x1016f3524 */
    *(uint64_t *)(frame + 0x334) = (t_3510 == 0x0 ? 1 : 0);  /* 0x1016f3528 */
    *(uint64_t *)(frame + 0x2b0) = 0x10207a2a0;  /* 0x1016f353c */
    *(uint64_t *)(frame + 0x2a0) = 0x10207a2b0;  /* 0x1016f3548 */
    *(uint64_t *)(frame + 0x290) = 0x10207a2c0;  /* 0x1016f3554 */
    *(uint64_t *)(frame + 0x280) = 0x102078d30;  /* 0x1016f3560 */
    *(uint64_t *)(frame + 0x27c) = 0xee;  /* 0x1016f3570 */
    *(uint64_t *)(frame + 0x270) = 0x10207a2d0;  /* 0x1016f3574 */
    *(uint64_t *)(frame + 0x260) = 0x10207a2e0;  /* 0x1016f3580 */
    *(uint64_t *)(frame + 0x250) = 0x102078d30;  /* 0x1016f3584 */
    *(uint64_t *)(frame + 0x24c) = 0xee;  /* 0x1016f3588 */
    *(uint64_t *)(frame + 0x240) = 0x10207a2f0;  /* 0x1016f3594 */
    *(uint64_t *)(frame + 0x230) = 0x10207a300;  /* 0x1016f35a0 */
    *(uint64_t *)(frame + 0x220) = 0x10207a310;  /* 0x1016f35ac */
    *(uint64_t *)(frame + 0x210) = 0x10207a320;  /* 0x1016f35b8 */
    *(uint64_t *)(frame + 0x200) = 0x10207a330;  /* 0x1016f35c4 */
    *(uint64_t *)(frame + 0x1f0) = 0x10207a340;  /* 0x1016f35d0 */
    *(uint64_t *)(frame + 0x1e0) = 0x10207a350;  /* 0x1016f35dc */
    *(uint64_t *)(frame + 0x1d0) = 0x10207a360;  /* 0x1016f35e8 */
    *(uint64_t *)(frame + 0x1c0) = 0x10207a370;  /* 0x1016f35f4 */
    *(uint64_t *)(frame + 0x1b0) = 0x10207a380;  /* 0x1016f3600 */
    *(uint64_t *)(frame + 0x1a0) = 0x10207a390;  /* 0x1016f360c */
    *(uint64_t *)(frame + 0x190) = 0x10207a3a0;  /* 0x1016f3618 */
    *(uint64_t *)(frame + 0x180) = 0x10207a3b0;  /* 0x1016f3624 */
    *(uint64_t *)(frame + 0x170) = 0x10207a3c0;  /* 0x1016f3630 */
    *(uint64_t *)(frame + 0x160) = 0x10207a3d0;  /* 0x1016f363c */
    *(uint64_t *)(frame + 0x150) = 0x10207a3e0;  /* 0x1016f3648 */
    *(uint64_t *)(frame + 0x140) = 0x10207a3f0;  /* 0x1016f3654 */
    *(uint64_t *)(frame + 0x130) = 0x102078d30;  /* 0x1016f3658 */
    *(uint64_t *)(frame + 0x12c) = 0x103;  /* 0x1016f3660 */
    *(uint64_t *)(frame + 0x120) = 0x10207a400;  /* 0x1016f366c */
    *(uint64_t *)(frame + 0x110) = 0x10207a410;  /* 0x1016f3678 */
    *(uint64_t *)(frame + 0x100) = 0x102078d30;  /* 0x1016f367c */
    *(uint64_t *)(frame + 0xfc) = 0x103;  /* 0x1016f3680 */
    *(uint64_t *)(frame + 0xf0) = 0x10207a420;  /* 0x1016f368c */
    *(uint64_t *)(frame + 0xe0) = 0x10207a430;  /* 0x1016f3698 */
    *(uint64_t *)(frame + 0xd0) = 0x102078d30;  /* 0x1016f369c */
    *(uint64_t *)(frame + 0xcc) = 0x106;  /* 0x1016f36a4 */
    *(uint64_t *)(frame + 0xc0) = 0x10207a440;  /* 0x1016f36b0 */
    *(uint64_t *)(frame + 0xb0) = 0x10207a450;  /* 0x1016f36bc */
    *(uint64_t *)(frame + 0xa0) = 0x102078d30;  /* 0x1016f36c0 */
    *(uint64_t *)(frame + 0x9c) = 0xe8;  /* 0x1016f36c8 */
    *(uint64_t *)(frame + 0x90) = 0x102078d30;  /* 0x1016f36cc */
    *(uint64_t *)(frame + 0x8c) = 0xec;  /* 0x1016f36d4 */
    *(uint64_t *)(frame + 0x80) = 0x102078d30;  /* 0x1016f36d8 */
    *(uint64_t *)(frame + 0x7c) = 0xf1;  /* 0x1016f36e0 */
    *(uint64_t *)(frame + 0x70) = 0x102078d30;  /* 0x1016f36e4 */
    *(uint64_t *)(frame + 0x6c) = 0xf4;  /* 0x1016f36ec */
    *(uint64_t *)(frame + 0x60) = 0x102078d30;  /* 0x1016f36f0 */
    *(uint64_t *)(frame + 0x5c) = 0xf7;  /* 0x1016f36f8 */
    *(uint64_t *)(frame + 0x50) = 0x102078d30;  /* 0x1016f36fc */
    *(uint64_t *)(frame + 0x4c) = 0xfa;  /* 0x1016f3704 */
    *(uint64_t *)(frame + 0x40) = 0x102078d30;  /* 0x1016f3708 */
    *(uint64_t *)(frame + 0x3c) = 0xfe;  /* 0x1016f3710 */
    *(uint64_t *)(frame + 0x30) = 0x102078d30;  /* 0x1016f3714 */
    *(uint64_t *)(frame + 0x2c) = 0x101;  /* 0x1016f371c */
    *(uint64_t *)(frame + 0x20) = 0x102078d30;  /* 0x1016f3720 */
    *(uint64_t *)(frame + 0x1c) = 0x104;  /* 0x1016f3728 */
    *(uint64_t *)(frame + 0x10) = 0x102078d30;  /* 0x1016f372c */
    *(uint64_t *)(frame + 0xc) = 0x107;  /* 0x1016f3734 */
    if ((t_3510 == 0x0 ) goto L_1016f3c4c;  /* 0x1016f373c */
    goto L_1016f3740;  /* 0x1016f373c */
    *(uint64_t *)(frame + 0x2ac) = ((0x74c1d811 / 0x74f256dc) ^ 0x10100080 & 0x14d040c1 == 0x2ad9c7bc ? 1 : 0);  /* 0x1016f3790 */
    if (((0x74c1d811 / 0x74f256dc) ^ 0x10100080 & 0x14d040c1 == 0x2ad9c7bc ) goto L_1016f4644;  /* 0x1016f37a4 */
    goto L_1016f4658;  /* 0x1016f37a4 */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x1016f37f8 */
    goto L_1016f46e0;  /* dispatch[0] */  /* 0x1016f380c */
    *(uint64_t *)(frame + 0x19c) = 0;  /* 0x1016f3810 */
    goto *(dispatch_10207a390[0]);  /* table 10207a390, 64 entries; first: 0x1016f4174, 0x1016f3824, 0x1016f389c, 0x1016f3850, 0x1016f3960, 0x1016f389c ... */  /* 0x1016f3820 */
    /* 0x1016f3830: fmov d11, d15 */
    *(uint64_t *)(frame + 0x18c) = 0;  /* 0x1016f383c */
    goto *(0x80080375016f389c);  /* unresolved indirect jump */  /* 0x1016f384c */
    id r_3858 = objc_msgSend(t_34ec, 0x3e9f3b58);  /* 0x1016f3858 */
    /* 0x1016f385c: fmov d8, d0 */
    /* 0x1016f3860: fmov d10, d1 */
    /* 0x1016f3864: fmov d14, d2 */
    /* 0x1016f3868: fmov d15, d3 */
    id r_3874 = objc_msgSend(self, x19);  /* 0x1016f3874 */
    /* 0x1016f3878: fmov d4, d0 */
    /* 0x1016f387c: fmov d5, d1 */
    /* 0x1016f3880: fmov d6, d2 */
    /* 0x1016f3884: fmov d7, d3 */
    /* 0x1016f3888: fmov d0, d8 */
    /* 0x1016f388c: fmov d1, d10 */
    /* 0x1016f3890: fmov d2, d14 */
    /* 0x1016f3894: fmov d3, d15 */
    _CGRectEqualToRect(r_3874, x19, hudApplyCompactGeometry);  /* 0x1016f3898 */
    /* 0x1016f38d0: umull x9, w8, w9 */
    uint64_t v8_38ec = (0x7317da0 & ~ 0xddd13c9d - 0x7317da0 + 0xdae0413d) | 0x2a482fac - 0x0 + 0x0 >> 0x1f & ~ 0x3a03629a - (0x3a03629a & ~ (0x7317da0 & ~ 0xddd13c9d - 0x7317da0 + 0xdae0413d) | 0x2a482fac - 0x0 + 0x0);  /* 0x1016f38ec */
    id r_3908 = objc_msgSend(t_34ec, 0x3e9f3b58);  /* 0x1016f3908 */
    /* 0x1016f390c: fmov d8, d0 */
    /* 0x1016f3910: fmov d10, d1 */
    /* 0x1016f3914: fmov d14, d2 */
    /* 0x1016f3918: fmov d15, d3 */
    id r_3924 = objc_msgSend(self, x19);  /* 0x1016f3924 */
    /* 0x1016f3928: fmov d4, d0 */
    /* 0x1016f392c: fmov d5, d1 */
    /* 0x1016f3930: fmov d6, d2 */
    /* 0x1016f3934: fmov d7, d3 */
    /* 0x1016f3938: fmov d0, d8 */
    /* 0x1016f393c: fmov d1, d10 */
    /* 0x1016f3940: fmov d2, d14 */
    /* 0x1016f3944: fmov d3, d15 */
    _CGRectEqualToRect(r_3924, x19, hudApplyCompactGeometry);  /* 0x1016f3948 */
    *(uint64_t *)(frame + 0x17c) = (v8_38ec == 0xb6b4516 ? 1 : 0);  /* 0x1016f394c */
    if ((v8_38ec == 0xb6b4516 ) goto L_1016f389c;  /* 0x1016f395c */
    goto L_1016f3960;  /* 0x1016f395c */
    *(uint64_t *)(frame + 0x16c) = 0;  /* 0x1016f3960 */
    /* 0x1016f396c: fmov d15, d11 */
    goto *(dispatch_10207a3c0[0]);  /* table 10207a3c0, 64 entries; first: 0x1016f4174, 0x1016f3984, 0x1016f4174, 0x1016f39b8, 0x1016f3a38, 0x1016f3a50 ... */  /* 0x1016f3980 */
    id r_398c = objc_msgSend(t_34b8, 0x3e9f3b58);  /* 0x1016f398c */
    /* 0x1016f3990: fmov d4, d12 */
    /* 0x1016f3994: fmov d5, d13 */
    /* 0x1016f399c: fmov d7, d15 */
    uint64_t t_39a0 = (uint64_t)_CGRectEqualToRect(r_398c, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f39a0 */
    *(uint64_t *)(frame + 0x15c) = t_39a0;  /* 0x1016f39a4 */
    goto *(dispatch_10207a3d0[t_39a0]);  /* table 10207a3d0, 64 entries; first: 0x1016f4174, 0x1016f39b8, 0x1016f3a38, 0x1016f3a50, 0x1016f37a8, 0x1016f3a50 ... */  /* 0x1016f39b4 */
    /* 0x1016f3a0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14c) = ((0x24140000 >> (*(uint32_t *)(frame + 0x0))) < 0x2a20000 ? 1 : 0);  /* 0x1016f3a24 */
    if (((0x24140000 >> (*(uint32_t *)(frame + 0x0))) < 0x2a20000 ) goto L_1016f3a50;  /* 0x1016f3a34 */
    goto L_1016f3a38;  /* 0x1016f3a34 */
    /* 0x1016f3a3c: fmov d0, d8 */
    /* 0x1016f3a40: fmov d1, d9 */
    /* 0x1016f3a44: fmov d2, d11 */
    /* 0x1016f3a48: fmov d3, d14 */
    uint64_t t_3a4c = sub_1016f2a1c(*(uint32_t *)(frame + 0x0), 0x3e9f3b58, hudApplyCompactGeometry, a3, a4, a5);  /* 0x1016f3a4c */
    /* 0x1016f3a9c: fmov d0, d8 */
    /* 0x1016f3aa0: fmov d1, d9 */
    /* 0x1016f3aa4: fmov d2, d11 */
    /* 0x1016f3aa8: fmov d3, d14 */
    uint64_t t_3aac = sub_1016f2a1c(*(uint32_t *)(frame + 0x0), 0x3e9f3b58, hudApplyCompactGeometry, a3, a4, a5);  /* 0x1016f3aac */
    *(uint64_t *)(frame + 0x13c) = ((0x71f2e824 | ~ 0x27680000) + 0xe5320000 | 0x45580000 == 0xb79a0000 ? 1 : 0);  /* 0x1016f3ab0 */
    if (((0x71f2e824 | ~ 0x27680000) + 0xe5320000 | 0x45580000 == 0xb79a0000 ) goto L_1016f3a50;  /* 0x1016f3ac0 */
    goto L_1016f37a8;  /* 0x1016f3ac0 */
    /* 0x1016f3ac4: fmov d0, d12 */
    /* 0x1016f3ac8: fmov d1, d10 */
    /* 0x1016f3acc: fmov d2, d11 */
    /* 0x1016f3ad0: fmov d3, d13 */
    uint64_t t_3ad4 = (uint64_t)_CGRectIsInfinite(t_3aac, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3ad4 */
    *(uint64_t *)(frame + 0x22c) = t_3ad4;  /* 0x1016f3ad8 */
    goto *(dispatch_10207a300[t_3ad4]);  /* table 10207a300, 64 entries; first: 0x1016f3aec, 0x1016f37a8, 0x1016f3b64, 0x1016f3b78, 0x1016f3b78, 0x1016f3bf8 ... */  /* 0x1016f3ae8 */
    uint64_t v8_3b28 = (0xf018ed7b / 0x23477f47) ^ 0x76cf0000 & ~ 0x746a0000 << (*(uint32_t *)(frame + 0x0)) - (0xf018ed7b / 0x23477f47) ^ 0x76cf0000 ^ 0x746a0000;  /* 0x1016f3b28 */
    *(uint64_t *)(frame + 0x21c) = ((v8_3b28 + 0x19d80000) - (v8_3b28 & 0x19d80000) < 0xeec20000 ? 1 : 0);  /* 0x1016f3b50 */
    if (((v8_3b28 + 0x19d80000) - (v8_3b28 & 0x19d80000) < 0xeec20000 ) goto L_1016f3b78;  /* 0x1016f3b60 */
    goto L_1016f3b64;  /* 0x1016f3b60 */
    /* 0x1016f3b64: fmov d0, d12 */
    /* 0x1016f3b68: fmov d1, d10 */
    /* 0x1016f3b6c: fmov d2, d11 */
    /* 0x1016f3b70: fmov d3, d13 */
    _CGRectIsEmpty(t_3ad4, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3b74 */
    /* 0x1016f3bd0: fmov d0, d12 */
    /* 0x1016f3bd4: fmov d1, d10 */
    /* 0x1016f3bd8: fmov d2, d11 */
    /* 0x1016f3bdc: fmov d3, d13 */
    _CGRectIsEmpty(0, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3be0 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x1016f3be4 */
    goto L_1016f3b78;  /* dispatch[0] */  /* 0x1016f3bf4 */
    *(uint64_t *)(frame + 0x1fc) = 0;  /* 0x1016f3bf8 */
    goto *(dispatch_10207a330[0]);  /* table 10207a330, 64 entries; first: 0x1016f3c0c, 0x1016f37a8, 0x1016f3d94, 0x1016f3f34, 0x1016f3d94, 0x1016f4158 ... */  /* 0x1016f3c08 */
    *(uint64_t *)(frame + 0x1ec) = *(uint32_t *)(frame + 0x0);  /* 0x1016f3c24 */
    goto *(0x80080375016f3f34);  /* unresolved indirect jump */  /* 0x1016f3c48 */
    /* 0x1016f3c80: umull x8, w8, w9 */
    uint64_t v8_3c90 = (0x1936bfbb / 0xe49c2552) - (*(uint32_t *)(frame + 0x0)) - (*(uint32_t *)(frame + 0x0)) >> (*(uint32_t *)(frame + 0x0)) | 0x1dc30000;  /* 0x1016f3c90 */
    *(uint64_t *)(frame + 0xbc) = (v8_3c90 < 0x98b60000 ? 1 : 0);  /* 0x1016f3ca4 */
    if ((v8_3c90 < 0x98b60000 ) goto L_1016f3cd0;  /* 0x1016f3cb4 */
    goto L_1016f3cb8;  /* 0x1016f3cb4 */
    _objc_release(t_34ec);  /* 0x1016f3cbc */
    _objc_release(t_34b8);  /* 0x1016f3cc4 */
    _objc_release(0x10193e000);  /* 0x1016f3ccc */
    _objc_release(t_34ec);  /* 0x1016f3d2c */
    _objc_release(t_34b8);  /* 0x1016f3d34 */
    _objc_release(0x10193e000);  /* 0x1016f3d3c */
    *(uint64_t *)(frame + 0xac) = ((0x15040000 | ~ 0x2e86f0e9e9900000) & ~ (0x15040000 & ~ 0x2e86f0e9e9900000) * 0xa3d40000 != 0x35cd0000 ? 1 : 0);  /* 0x1016f3d40 */
    uint64_t v8_3d48 = dispatch_table_10207a450[((0x15040000 | ~ 0x2e86f0e9e9900000) & ~ (0x15040000 & ~ 0x2e86f0e9e9900000) * 0xa3d40000 != 0x35cd0000 ? 1 : 0)];  /* 0x1016f3d48 */
    goto *(v8_3d48);  /* unresolved indirect jump */  /* 0x1016f3d50 */
    return 0;  /* 0x1016f3d80 */
    _objc_retain(0x10193e000);  /* 0x1016f3d88 */
    goto L_1016f4584;  /* 0x1016f3d90 */
L_1016f3d94:;
    /* 0x1016f3d98: fmov d4, #-4.00000000 */
    /* 0x1016f3d9c: fmov d5, #-4.00000000 */
    /* 0x1016f3da0: fmov d0, d12 */
    _CGRectInset(0, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3dac */
    /* 0x1016f3db0: fmov d8, d0 */
    /* 0x1016f3db4: fmov d13, d1 */
    /* 0x1016f3db8: fcmp d2, d9 */
    /* 0x1016f3dbc: fcsel d11, d2, d9, mi */
    /* 0x1016f3dc0: fcmp d3, d15 */
    /* 0x1016f3dc4: fcsel d0, d3, d15, mi */
    *(uint64_t *)(frame + 0x388) = *(uint32_t *)(frame + 0x360);  /* 0x1016f3dc8 */
    /* 0x1016f3dd0: fmov d0, d10 */
    /* 0x1016f3dd4: fmov d1, d14 */
    /* 0x1016f3dd8: fmov d2, d9 */
    /* 0x1016f3ddc: fmov d3, d15 */
    _CGRectGetMinX(0, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3de0 */
    /* 0x1016f3de4: fmov d12, d0 */
    /* 0x1016f3de8: fmov d0, d10 */
    /* 0x1016f3dec: fmov d1, d14 */
    /* 0x1016f3df0: fmov d2, d9 */
    /* 0x1016f3df4: fmov d3, d15 */
    _CGRectGetMaxX(0, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3df8 */
    /* 0x1016f3dfc: fsub d0, d0, d11 */
    /* 0x1016f3e00: fcmp d8, d0 */
    /* 0x1016f3e04: fcsel d0, d8, d0, mi */
    /* 0x1016f3e08: fcmp d12, d0 */
    /* 0x1016f3e0c: fcsel d12, d0, d12, mi */
    /* 0x1016f3e10: fmov d0, d10 */
    /* 0x1016f3e14: fmov d1, d14 */
    /* 0x1016f3e18: fmov d2, d9 */
    /* 0x1016f3e1c: fmov d3, d15 */
    _CGRectGetMinY(0, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3e20 */
    /* 0x1016f3e24: fmov d8, d0 */
    /* 0x1016f3e28: fmov d0, d10 */
    /* 0x1016f3e2c: fmov d1, d14 */
    /* 0x1016f3e30: fmov d2, d9 */
    /* 0x1016f3e34: fmov d3, d15 */
    _CGRectGetMaxY(0, 0x3e9f3b58, hudApplyCompactGeometry);  /* 0x1016f3e38 */
    /* 0x1016f3e40: fsub d0, d0, d10 */
    /* 0x1016f3e44: fcmp d13, d0 */
    /* 0x1016f3e48: fcsel d0, d13, d0, mi */
    /* 0x1016f3e4c: fcmp d8, d0 */
    /* 0x1016f3e50: fcsel d8, d0, d8, mi */
    [0x10193e000 scale:hudApplyCompactGeometry];  /* 0x1016f3e60 */
    /* 0x1016f3e64: fcmp d0, #0.0 */
    /* 0x1016f3e68: fmov d1, #1.00000000 */
    /* 0x1016f3e6c: fcsel d14, d0, d1, gt */
    /* 0x1016f3e70: fmov d0, d12 */
    /* 0x1016f3e74: fmov d1, d8 */
    /* 0x1016f3e78: fmov d2, d11 */
    /* 0x1016f3e7c: fmov d3, d10 */
    _CGRectGetMinX(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f3e80 */
    /* 0x1016f3e84: fmul d0, d0, d14 */
    /* 0x1016f3e88: frintm d0, d0 */
    /* 0x1016f3e8c: fdiv d13, d0, d14 */
    /* 0x1016f3e90: fmov d0, d12 */
    /* 0x1016f3e94: fmov d1, d8 */
    /* 0x1016f3e98: fmov d2, d11 */
    /* 0x1016f3e9c: fmov d3, d10 */
    _CGRectGetMinY(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f3ea0 */
    /* 0x1016f3ea4: fmul d0, d14, d0 */
    /* 0x1016f3ea8: frintm d0, d0 */
    /* 0x1016f3eac: fdiv d9, d0, d14 */
    /* 0x1016f3eb0: fmov d0, d12 */
    /* 0x1016f3eb4: fmov d1, d8 */
    /* 0x1016f3eb8: fmov d2, d11 */
    /* 0x1016f3ebc: fmov d3, d10 */
    _CGRectGetMaxX(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f3ec0 */
    /* 0x1016f3ec4: fmul d0, d14, d0 */
    /* 0x1016f3ec8: frintp d0, d0 */
    /* 0x1016f3ecc: fdiv d15, d0, d14 */
    /* 0x1016f3ed0: fmov d0, d12 */
    /* 0x1016f3ed8: fmov d1, d8 */
    /* 0x1016f3edc: fmov d2, d11 */
    /* 0x1016f3ee0: fmov d3, d10 */
    _CGRectGetMaxY(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f3ee4 */
    /* 0x1016f3ee8: fmul d0, d14, d0 */
    /* 0x1016f3eec: frintp d0, d0 */
    /* 0x1016f3ef0: fdiv d0, d0, d14 */
    /* 0x1016f3ef4: fsub d8, d15, d13 */
    /* 0x1016f3efc: fsub d10, d0, d9 */
    /* 0x1016f3f00: fmov d0, d13 */
    /* 0x1016f3f04: fmov d1, d9 */
    /* 0x1016f3f08: fmov d2, d8 */
    /* 0x1016f3f0c: fmov d3, d10 */
    _CGRectGetMinX(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f3f10 */
    /* 0x1016f3f14: fmov d0, d13 */
    /* 0x1016f3f18: fmov d1, d9 */
    /* 0x1016f3f1c: fmov d2, d8 */
    /* 0x1016f3f20: fmov d3, d10 */
    uint64_t t_3f24 = (uint64_t)_CGRectGetMinY(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f3f24 */
    [0x3eba0000 hudCompactGeometryApplied:hudApplyCompactGeometry];  /* 0x1016f3f30 */
    /* 0x1016f3f34: fmov d11, d15 */
    uint64_t v8_3f8c = (0xa2ca0000 & ~ 0xeb8fb109cee80000 - 0xa2ca0000 + 0xeb8fb1096c220000) & 0x71a70000 + (0xa2ca0000 & ~ 0xeb8fb109cee80000 - 0xa2ca0000 + 0xeb8fb1096c220000) | 0x71a70000;  /* 0x1016f3f8c */
    /* 0x1016f3fa0: fmov d4, #-4.00000000 */
    /* 0x1016f3fa4: fmov d5, #-4.00000000 */
    /* 0x1016f3fa8: fmov d0, d12 */
    _CGRectInset(0, @selector(hudCompactGeometryApplied), hudApplyCompactGeometry);  /* 0x1016f3fb4 */
    /* 0x1016f3fb8: fmov d10, d0 */
    *(uint64_t *)(frame + 0x388) = *(uint32_t *)(frame + 0x360);  /* 0x1016f3fbc */
    /* 0x1016f3fc0: fcmp d2, d9 */
    /* 0x1016f3fc4: fcsel d12, d2, d9, mi */
    /* 0x1016f3fc8: fcmp d3, d15 */
    /* 0x1016f3fcc: fcsel d13, d3, d15, mi */
    /* 0x1016f3fd4: fmov d0, d14 */
    /* 0x1016f3fd8: fmov d1, d15 */
    /* 0x1016f3fdc: fmov d2, d9 */
    /* 0x1016f3fe0: fmov d3, d11 */
    _CGRectGetMinX(0, @selector(hudCompactGeometryApplied), hudApplyCompactGeometry);  /* 0x1016f3fe4 */
    /* 0x1016f3fe8: fmov d8, d0 */
    /* 0x1016f3fec: fmov d0, d14 */
    /* 0x1016f3ff0: fmov d1, d15 */
    /* 0x1016f3ff4: fmov d2, d9 */
    /* 0x1016f3ff8: fmov d3, d11 */
    _CGRectGetMaxX(0, @selector(hudCompactGeometryApplied), hudApplyCompactGeometry);  /* 0x1016f3ffc */
    /* 0x1016f4000: fsub d0, d0, d12 */
    /* 0x1016f4004: fcmp d10, d0 */
    /* 0x1016f4008: fcsel d0, d10, d0, mi */
    /* 0x1016f400c: fcmp d8, d0 */
    /* 0x1016f4010: fcsel d10, d0, d8, mi */
    /* 0x1016f4014: fmov d0, d14 */
    /* 0x1016f4018: fmov d1, d15 */
    /* 0x1016f401c: fmov d2, d9 */
    /* 0x1016f4020: fmov d3, d11 */
    _CGRectGetMinY(0, @selector(hudCompactGeometryApplied), hudApplyCompactGeometry);  /* 0x1016f4024 */
    /* 0x1016f4028: fmov d8, d0 */
    /* 0x1016f402c: fmov d0, d14 */
    /* 0x1016f4030: fmov d1, d15 */
    /* 0x1016f4034: fmov d2, d9 */
    /* 0x1016f4038: fmov d3, d11 */
    _CGRectGetMaxY(0, @selector(hudCompactGeometryApplied), hudApplyCompactGeometry);  /* 0x1016f403c */
    /* 0x1016f4040: fsub d0, d0, d13 */
    /* 0x1016f4048: fcmp d1, d0 */
    /* 0x1016f404c: fcsel d0, d1, d0, mi */
    /* 0x1016f4050: fcmp d8, d0 */
    /* 0x1016f4054: fcsel d8, d0, d8, mi */
    [0x10193e000 scale:hudApplyCompactGeometry];  /* 0x1016f4064 */
    /* 0x1016f4068: fcmp d0, #0.0 */
    /* 0x1016f406c: fmov d1, #1.00000000 */
    /* 0x1016f4070: fcsel d9, d0, d1, gt */
    /* 0x1016f4074: fmov d0, d10 */
    /* 0x1016f4078: fmov d1, d8 */
    /* 0x1016f407c: fmov d2, d12 */
    /* 0x1016f4080: fmov d3, d13 */
    _CGRectGetMinX(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f4084 */
    /* 0x1016f4088: fmul d0, d0, d9 */
    /* 0x1016f408c: frintm d0, d0 */
    /* 0x1016f4090: fdiv d15, d0, d9 */
    /* 0x1016f4094: fmov d0, d10 */
    /* 0x1016f4098: fmov d1, d8 */
    /* 0x1016f409c: fmov d2, d12 */
    /* 0x1016f40a0: fmov d3, d13 */
    _CGRectGetMinY(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f40a4 */
    /* 0x1016f40a8: fmul d0, d9, d0 */
    /* 0x1016f40ac: frintm d0, d0 */
    /* 0x1016f40b0: fdiv d14, d0, d9 */
    /* 0x1016f40b4: fmov d0, d10 */
    /* 0x1016f40b8: fmov d1, d8 */
    /* 0x1016f40bc: fmov d2, d12 */
    /* 0x1016f40c0: fmov d3, d13 */
    _CGRectGetMaxX(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f40c4 */
    /* 0x1016f40c8: fmul d0, d9, d0 */
    /* 0x1016f40cc: frintp d0, d0 */
    /* 0x1016f40d0: fdiv d11, d0, d9 */
    /* 0x1016f40d4: fmov d0, d10 */
    /* 0x1016f40d8: fmov d1, d8 */
    /* 0x1016f40dc: fmov d8, d15 */
    /* 0x1016f40e0: fmov d2, d12 */
    /* 0x1016f40e8: fmov d3, d13 */
    _CGRectGetMaxY(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f40ec */
    /* 0x1016f40f0: fmul d0, d9, d0 */
    /* 0x1016f40f4: frintp d0, d0 */
    /* 0x1016f40f8: fdiv d0, d0, d9 */
    /* 0x1016f40fc: fmov d9, d14 */
    /* 0x1016f4100: fsub d11, d11, d8 */
    /* 0x1016f4104: fsub d14, d0, d14 */
    /* 0x1016f4108: fmov d0, d8 */
    /* 0x1016f410c: fmov d1, d9 */
    /* 0x1016f4110: fmov d2, d11 */
    /* 0x1016f4114: fmov d3, d14 */
    _CGRectGetMinX(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f4118 */
    /* 0x1016f411c: fmov d10, d0 */
    /* 0x1016f4120: fmov d0, d8 */
    /* 0x1016f4124: fmov d1, d9 */
    /* 0x1016f4128: fmov d2, d11 */
    /* 0x1016f412c: fmov d3, d14 */
    uint64_t t_4130 = (uint64_t)_CGRectGetMinY(0, @selector(scale), hudApplyCompactGeometry);  /* 0x1016f4130 */
    /* 0x1016f4134: fmov d13, d0 */
    [0x3eba0000 hudCompactGeometryApplied:hudApplyCompactGeometry];  /* 0x1016f4140 */
    *(uint64_t *)(frame + 0x56c) = (v8_3f8c < 0x7bcf0000 ? 1 : 0);  /* 0x1016f4144 */
    if ((v8_3f8c < 0x7bcf0000 ) goto L_1016f4158;  /* 0x1016f4154 */
    goto L_1016f3d94;  /* 0x1016f4154 */
    /* 0x1016f4158: fneg d12, d10 */
    /* 0x1016f415c: fneg d13, d13 */
    *(uint64_t *)(frame + 0x55c) = 0;  /* 0x1016f4160 */
    goto *(dispatch_10207a360[0]);  /* table 10207a360, 64 entries; first: 0x1016f4174, 0x1016f43f8, 0x1016f447c, 0x1016f445c, 0x1016f3810, 0x1016f447c ... */  /* 0x1016f4170 */
    *(uint64_t *)(frame + 0x4ac) = 0x0;  /* 0x1016f41c0 */
    goto L_1016f42b4;  /* dispatch[0] */  /* 0x1016f41d4 */
    /* 0x1016f41f4: pacda x10, x9 */
    *(uint64_t *)(frame + 0x2b8) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x1016f41f8 */
    *(uint64_t *)(frame + 0x2c0) = 0xd0800000;  /* 0x1016f4204 */
    *(uint64_t *)(frame + 0x2c8) = 0x1d1ef4000;  /* 0x1016f4218 */
    *(uint64_t *)(frame + 0x2d0) = 0x1d2135000;  /* 0x1016f4224 */
    uint64_t t_4240 = (uint64_t)_objc_retain(t_34ec);  /* 0x1016f4240 */
    _objc_retain(t_34b8);  /* 0x1016f424c */
    *(uint64_t *)(frame + 0x320) = *(uint32_t *)(frame + 0x390);  /* 0x1016f4260 */
    id r_4278 = [0x10193e000 performWithoutAnimation:sp + (*(uint32_t *)(frame + 0x390))];  /* 0x1016f4278 */
    id r_4288 = [0x3eba0000 setHudCompactGeometryApplied:*(uint32_t *)(frame + 0x390)];  /* 0x1016f4288 */
    /* 0x1016f4290: fmov d0, d8 */
    /* 0x1016f4294: fmov d1, d9 */
    /* 0x1016f4298: fmov d2, d11 */
    /* 0x1016f429c: fmov d3, d14 */
    uint64_t t_42a0 = sub_1016f2a1c(*(uint32_t *)(frame + 0x390), @selector(setHudCompactGeometryApplied:), *(uint32_t *)(frame + 0x390), a3, a4, a5);  /* 0x1016f42a0 */
    _objc_release(*(uint64_t *)(frame + 0x2e8));  /* 0x1016f42a8 */
    _objc_release(*(uint64_t *)(frame + 0x2e0));  /* 0x1016f42b0 */
    /* 0x1016f42d0: umull x9, w8, w9 */
    uint64_t v8_42ec = (0x48f70000 >> (*(uint32_t *)(frame + 0x390))) + (0x48f70000 >> (*(uint32_t *)(frame + 0x390)) - 0x32c9f47a) + 0xbbb60000;  /* 0x1016f42ec */
    /* 0x1016f4300: pacda x10, x9 */
    *(uint64_t *)(frame + 0x2b8) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x1016f4304 */
    *(uint64_t *)(frame + 0x2c0) = 0xd0800000;  /* 0x1016f431c */
    *(uint64_t *)(frame + 0x2c8) = 0x1d1ef4000;  /* 0x1016f4330 */
    *(uint64_t *)(frame + 0x2d0) = 0x1d2135000;  /* 0x1016f4344 */
    uint64_t t_4370 = (uint64_t)_objc_retain(t_34ec);  /* 0x1016f4370 */
    _objc_retain(t_34b8);  /* 0x1016f437c */
    *(uint64_t *)(frame + 0x320) = *(uint32_t *)(frame + 0x390);  /* 0x1016f4390 */
    id r_43a8 = [0x10193e000 performWithoutAnimation:sp + (*(uint32_t *)(frame + 0x390))];  /* 0x1016f43a8 */
    id r_43b8 = [0x3eba0000 setHudCompactGeometryApplied:*(uint32_t *)(frame + 0x390)];  /* 0x1016f43b8 */
    /* 0x1016f43c0: fmov d0, d8 */
    /* 0x1016f43c4: fmov d1, d9 */
    /* 0x1016f43c8: fmov d2, d11 */
    /* 0x1016f43cc: fmov d3, d14 */
    uint64_t t_43d0 = sub_1016f2a1c(*(uint32_t *)(frame + 0x390), @selector(setHudCompactGeometryApplied:), *(uint32_t *)(frame + 0x390), a3, a4, a5);  /* 0x1016f43d0 */
    _objc_release(*(uint64_t *)(frame + 0x2e8));  /* 0x1016f43d8 */
    _objc_release(*(uint64_t *)(frame + 0x2e0));  /* 0x1016f43e0 */
    *(uint64_t *)(frame + 0x49c) = ((v8_42ec + 0x5f860000) > 0xdb60000 ? 1 : 0);  /* 0x1016f43e4 */
    if (((v8_42ec + 0x5f860000) > 0xdb60000 ) goto L_1016f37a8;  /* 0x1016f43f4 */
    goto L_1016f42b4;  /* 0x1016f43f4 */
    *(uint64_t *)(frame + 0x54c) = ((0xd05e0000 & ~ 0xb45b75ba37e0000) | (0xb45b75ba37e0000 & ~ 0xd05e0000) < 0x43770000 ? 1 : 0);  /* 0x1016f4444 */
    if (((0xd05e0000 & ~ 0xb45b75ba37e0000) | (0xb45b75ba37e0000 & ~ 0xd05e0000) < 0x43770000 ) goto L_1016f445c;  /* 0x1016f4458 */
    goto L_1016f447c;  /* 0x1016f4458 */
    [0x3eba0000 frame:*(uint32_t *)(frame + 0x390)];  /* 0x1016f4464 */
    /* 0x1016f4468: fmov d4, d8 */
    /* 0x1016f446c: fmov d5, d9 */
    /* 0x1016f4470: fmov d6, d11 */
    /* 0x1016f4474: fmov d7, d14 */
    _CGRectEqualToRect(0, @selector(frame), *(uint32_t *)(frame + 0x390));  /* 0x1016f4478 */
    id r_44cc = objc_msgSend(0x3eba0000, ((v8_42ec + 0x5f860000) > 0xdb60000 ? 1 : 0));  /* 0x1016f44cc */
    /* 0x1016f44d0: fmov d4, d8 */
    /* 0x1016f44d4: fmov d5, d9 */
    /* 0x1016f44d8: fmov d6, d11 */
    /* 0x1016f44dc: fmov d7, d14 */
    _CGRectEqualToRect(r_44cc, ((v8_42ec + 0x5f860000) > 0xdb60000 ? 1 : 0), *(uint32_t *)(frame + 0x390));  /* 0x1016f44e0 */
    *(uint64_t *)(frame + 0x53c) = ((0xfb02b350 / 0xd72e90e) ^ 0x3f3e0000 madd 0x87760000 < 0x27380000 ? 1 : 0);  /* 0x1016f44e4 */
    if (((0xfb02b350 / 0xd72e90e) ^ 0x3f3e0000 madd 0x87760000 < 0x27380000 ) goto L_1016f447c;  /* 0x1016f44f4 */
    goto L_1016f3810;  /* 0x1016f44f4 */
    id r_4500 = objc_msgSend(*(uint64_t *)(((0xfb02b350 / 0xd72e90e) ^ 0x3f3e0000 madd 0x87760000 < 0x27380000 ? 1 : 0) + 0x7c0), *(uint64_t *)(0x10193e000 + 0xeb8));  /* 0x1016f4500 */
    _objc_retainAutoreleasedReturnValue(r_4500);  /* 0x1016f4508 */
    uint64_t v8_4528 = ((v8_42ec + 0x5f860000) > 0xdb60000 ? 1 : 0) + 0x8865cfab18e8515 - (0x8865cfab18e8515 & ((v8_42ec + 0x5f860000) > 0xdb60000 ? 1 : 0));  /* 0x1016f4528 */
    /* 0x1016f4534: umull x8, w8, w9 */
    id r_4560 = objc_msgSend(*(uint64_t *)(((0xfb02b350 / 0xd72e90e) ^ 0x3f3e0000 madd 0x87760000 < 0x27380000 ? 1 : 0) + 0x7c0), *(uint64_t *)(0x10193e000 + 0xeb8));  /* 0x1016f4560 */
    _objc_retainAutoreleasedReturnValue(r_4560);  /* 0x1016f4568 */
    *(uint64_t *)(frame + 0x5ec) = ((v8_4528 >> (*(uint32_t *)(frame + 0x390))) + 0x5f40000 > 0x39960000 ? 1 : 0);  /* 0x1016f456c */
    if (((v8_4528 >> (*(uint32_t *)(frame + 0x390))) + 0x5f40000 > 0x39960000 ) goto L_1016f450c;  /* 0x1016f457c */
    goto L_1016f4580;  /* 0x1016f457c */
L_1016f4584:;
    _objc_release(0x10193d000);  /* 0x1016f4588 */
    [0x3eba0000 hudResolvedFullScreenBounds:*(uint32_t *)(frame + 0x390)];  /* 0x1016f4598 */
    /* 0x1016f459c: fmov d8, d0 */
    /* 0x1016f45a0: fmov d9, d1 */
    *(uint64_t *)(frame + 0x390) = *(uint32_t *)(frame + 0x390);  /* 0x1016f45a4 */
    /* 0x1016f45a8: fmov d15, d3 */
    id r_45c0 = objc_msgSend(((v8_4528 >> (*(uint32_t *)(frame + 0x390))) + 0x5f40000 > 0x39960000 ? 1 : 0), ((0xfb02b350 / 0xd72e90e) ^ 0x3f3e0000 madd 0x87760000 < 0x27380000 ? 1 : 0));  /* 0x1016f45c0 */
    [((v8_4528 >> (*(uint32_t *)(frame + 0x390))) + 0x5f40000 > 0x39960000 ? 1 : 0) convertRect:t_34b8 toView:a3];  /* 0x1016f45d4 */
    /* 0x1016f45d8: fmov d12, d0 */
    /* 0x1016f45dc: fmov d10, d1 */
    /* 0x1016f45e0: fmov d11, d2 */
    /* 0x1016f45e4: fmov d13, d3 */
    uint64_t t_45e8 = (uint64_t)_CGRectIsNull(0, @selector(convertRect:toView:), t_34b8);  /* 0x1016f45e8 */
    *(uint64_t *)(frame + 0x5cc) = t_45e8;  /* 0x1016f45ec */
    goto *(dispatch_10207a2f0[t_45e8]);  /* table 10207a2f0, 64 entries; first: 0x1016f3ac4, 0x1016f37a8, 0x1016f3aec, 0x1016f37a8, 0x1016f3b64, 0x1016f3b78 ... */  /* 0x1016f45fc */
    *(uint64_t *)(frame + 0x5fc) = 0;  /* 0x1016f4608 */
    goto *(0x80080375016f450c);  /* unresolved indirect jump */  /* 0x1016f4620 */
    *(uint64_t *)(frame + 0x61c) = (t_45e8 == (*(uint32_t *)(frame + 0x390)) ? 1 : 0);  /* 0x1016f4630 */
    if ((t_45e8 == (*(uint32_t *)(frame + 0x390)) ) goto L_1016f4600;  /* 0x1016f4640 */
    goto L_1016f3d84;  /* 0x1016f4640 */
    [0x3eba0000 wHnWah4KEA:t_34b8];  /* 0x1016f464c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016f4654 */
    /* 0x1016f4674: umull x8, w8, w9 */
    uint64_t v8_4684 = (0xe350e685 / 0xd4987b26) >> (*(uint32_t *)(frame + 0x390)) + 0 - (0xe350e685 / 0xd4987b26) >> (*(uint32_t *)(frame + 0x390)) & 0;  /* 0x1016f4684 */
    [0x3eba0000 wHnWah4KEA:t_34b8];  /* 0x1016f46b8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016f46c0 */
    *(uint64_t *)(frame + 0x62c) = ((v8_4684 | 0xf1660000) madd (v8_4684 & 0xf1660000) == 0xd5050000 ? 1 : 0);  /* 0x1016f46c4 */
    if (((v8_4684 | 0xf1660000) madd (v8_4684 & 0xf1660000) == 0xd5050000 ) goto L_1016f4644;  /* 0x1016f46d4 */
    goto L_1016f4624;  /* 0x1016f46d4 */
    _objc_release(0);  /* 0x1016f46dc */
    _objc_release(0);  /* 0x1016f46e4 */
    *(uint64_t *)(frame + 0x46c) = *(uint32_t *)(frame + 0x390);  /* 0x1016f46ec */
    goto *(0x80080375016f3c4c);  /* unresolved indirect jump */  /* 0x1016f46fc */
}

- (id)hitTest:(struct /* anonymous */)hitTest withEvent:(id)withEvent
{
    uint8_t frame[0x320];
    uint64_t r_4a24;
    uint64_t r_4a3c;
    uint64_t r_4d70;
    uint64_t r_4fac;
    uint64_t r_4fc0;
    uint64_t r_4ff0;
    uint64_t r_5054;
    uint64_t r_52cc;
    uint64_t r_5318;
    uint64_t r_53d0;
    uint64_t r_5438;
    uint64_t t_4a14;
    uint64_t t_4a2c;
    uint64_t t_4a44;
    uint64_t t_4eb0;
    uint64_t t_4eb8;
    uint64_t t_4f34;
    uint64_t t_4f3c;
    uint64_t t_4fc8;
    uint64_t v10_5218;
    uint64_t v26_530c;
    uint64_t v8_4f1c;
    uint64_t v8_51a0;
    uint64_t v8_5224;
    uint64_t v8_5340;
    uint64_t v8_53b0;
    uint64_t v8_541c;
L_1016f49c8:;
    /* 0x1016f49f4: fmov d8, d1 */
    /* 0x1016f49f8: fmov d9, d0 */
    *(uint64_t *)(frame + 0x1d4) = 0x10207a480;  /* 0x1016f4a0c */
    uint64_t t_4a14 = (uint64_t)_objc_retain(hitTest);  /* 0x1016f4a14 */
    id r_4a24 = [self rootViewController:hitTest];  /* 0x1016f4a24 */
    uint64_t t_4a2c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4a24);  /* 0x1016f4a2c */
    id r_4a3c = [t_4a2c view:hitTest];  /* 0x1016f4a3c */
    uint64_t t_4a44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4a3c);  /* 0x1016f4a44 */
    _objc_release(t_4a2c);  /* 0x1016f4a50 */
    *(uint64_t *)(frame + 0x1d0) = (t_4a44 == 0x0 ? 1 : 0);  /* 0x1016f4a68 */
    *(uint64_t *)(frame + 0x1c4) = 0x10207a490;  /* 0x1016f4a74 */
    *(uint64_t *)(frame + 0x1b4) = 0x10207a4a0;  /* 0x1016f4a80 */
    *(uint64_t *)(frame + 0x1a4) = 0x10207a4b0;  /* 0x1016f4a8c */
    *(uint64_t *)(frame + 0x194) = 0x10207a4c0;  /* 0x1016f4a98 */
    *(uint64_t *)(frame + 0x184) = 0x10207a4d0;  /* 0x1016f4aa4 */
    *(uint64_t *)(frame + 0x174) = 0x10207a4e0;  /* 0x1016f4ab0 */
    *(uint64_t *)(frame + 0x164) = 0x10207a4f0;  /* 0x1016f4abc */
    *(uint64_t *)(frame + 0x154) = 0x10207a500;  /* 0x1016f4ac8 */
    *(uint64_t *)(frame + 0x144) = 0x10207a510;  /* 0x1016f4ad4 */
    *(uint64_t *)(frame + 0x134) = 0x10207a520;  /* 0x1016f4ae0 */
    *(uint64_t *)(frame + 0x124) = 0x10207a530;  /* 0x1016f4aec */
    *(uint64_t *)(frame + 0x114) = 0x10207a540;  /* 0x1016f4af8 */
    *(uint64_t *)(frame + 0x104) = 0x10207a550;  /* 0x1016f4b04 */
    *(uint64_t *)(frame + 0xf4) = 0x10207a560;  /* 0x1016f4b10 */
    *(uint64_t *)(frame + 0xe4) = 0x10207a570;  /* 0x1016f4b1c */
    *(uint64_t *)(frame + 0xd4) = 0x10207a580;  /* 0x1016f4b28 */
    *(uint64_t *)(frame + 0xc4) = 0x10207a590;  /* 0x1016f4b34 */
    *(uint64_t *)(frame + 0xb4) = 0x10207a5a0;  /* 0x1016f4b40 */
    *(uint64_t *)(frame + 0xa4) = 0x10207a5b0;  /* 0x1016f4b4c */
    *(uint64_t *)(frame + 0x90) = 0x12a;  /* 0x1016f4b54 */
    *(uint64_t *)(frame + 0x84) = 0x10207a5c0;  /* 0x1016f4b60 */
    *(uint64_t *)(frame + 0x74) = 0x10207a5d0;  /* 0x1016f4b6c */
    *(uint64_t *)(frame + 0x60) = 0x117;  /* 0x1016f4b74 */
    *(uint64_t *)(frame + 0x50) = 0x11a;  /* 0x1016f4b7c */
    *(uint64_t *)(frame + 0x40) = 0x11d;  /* 0x1016f4b84 */
    *(uint64_t *)(frame + 0x30) = 0x120;  /* 0x1016f4b8c */
    *(uint64_t *)(frame + 0x20) = 0x123;  /* 0x1016f4b94 */
    *(uint64_t *)(frame + 0x10) = 0x127;  /* 0x1016f4b9c */
    *(uint64_t *)(frame + 0x94) = 0x102078d30;  /* 0x1016f4ba8 */
    *(uint64_t *)(frame + 0x64) = 0x102078d30;  /* 0x1016f4bac */
    *(uint64_t *)(frame + 0x54) = 0x102078d30;  /* 0x1016f4bb0 */
    *(uint64_t *)(frame + 0x44) = 0x102078d30;  /* 0x1016f4bb4 */
    *(uint64_t *)(frame + 0x34) = 0x102078d30;  /* 0x1016f4bb8 */
    *(uint64_t *)(frame + 0x24) = 0x102078d30;  /* 0x1016f4bbc */
    *(uint64_t *)(frame + 0x14) = 0x102078d30;  /* 0x1016f4bc0 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f4bc4 */
    *(uint64_t *)(frame + 0x0) = 0x12b;  /* 0x1016f4bcc */
    if ((t_4a44 == 0x0 ) goto L_1016f5358;  /* 0x1016f4bd4 */
    goto L_1016f4bd8;  /* 0x1016f4bd4 */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x1016f4c20 */
    goto L_1016f4c44;  /* dispatch[0] */  /* 0x1016f4c34 */
    [self isHidden:hitTest];  /* 0x1016f4c40 */
    /* 0x1016f4c6c: umull x8, w8, w9 */
    [self isHidden:hitTest];  /* 0x1016f4c98 */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x1016f4c9c */
    goto L_1016f4cb0;  /* dispatch[1] */  /* 0x1016f4cac */
    *(uint64_t *)(frame + 0x1a0) = 0;  /* 0x1016f4cb4 */
    goto *(dispatch_10207a4b0[0]);  /* table 10207a4b0, 64 entries; first: 0x1016f4cc8, 0x1016f5358, 0x1016f52d0, 0x1016f52c4, 0x1016f5330, 0x1016f52c4 ... */  /* 0x1016f4cc4 */
    *(uint64_t *)(frame + 0x190) = 0x0;  /* 0x1016f4d28 */
    goto L_1016f52d0;  /* dispatch[0] */  /* 0x1016f4d3c */
    *(uint64_t *)(frame + 0xe0) = (0 == 0x0 ? 1 : 0);  /* 0x1016f4d4c */
    if ((0 == 0x0 ) goto L_1016f4d88;  /* 0x1016f4d5c */
    goto L_1016f4d60;  /* 0x1016f4d5c */
    id r_4d70 = [0 isDescendantOfView:t_4a44];  /* 0x1016f4d70 */
    *(uint64_t *)(frame + 0xd0) = r_4d70;  /* 0x1016f4d74 */
    goto *(dispatch_10207a580[r_4d70]);  /* table 10207a580, 64 entries; first: 0x1016f4d88, 0x1016f4f94, 0x1016f4eac, 0x1016f4ed8, 0x1016f4eac, 0x1016f4f70 ... */  /* 0x1016f4d84 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x1016f4de4 */
    goto L_1016f4ed8;  /* dispatch[1] */  /* 0x1016f4df4 */
    _objc_release(t_4a44);  /* 0x1016f4dfc */
    _objc_release(hitTest);  /* 0x1016f4e04 */
    _objc_autoreleaseReturnValue(0xf1c6a6f7);  /* 0x1016f4e0c */
    _objc_release(t_4a44);  /* 0x1016f4e5c */
    _objc_release(hitTest);  /* 0x1016f4e64 */
    _objc_autoreleaseReturnValue(0xf1c6a6f7);  /* 0x1016f4e6c */
    *(uint64_t *)(frame + 0x70) = ((self + 0x2001d184) - (0x2001d184 & self) + 0xa4c0f0cc > 0xb3abe707 ? 1 : 0);  /* 0x1016f4e70 */
    if (((self + 0x2001d184) - (0x2001d184 & self) + 0xa4c0f0cc > 0xb3abe707 ) goto L_1016f4e84;  /* 0x1016f4e80 */
    goto L_1016f4df8;  /* 0x1016f4e80 */
    return 0xf1c6a6f7;  /* 0x1016f4ea8 */
    uint64_t t_4eb0 = sub_1016f5450(t_4a44, @selector(isDescendantOfView:), t_4a44, withEvent, a4, a5);  /* 0x1016f4eb0 */
    uint64_t t_4eb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4eb0);  /* 0x1016f4eb8 */
    _objc_release(((self + 0x2001d184) - (0x2001d184 & self) + 0xa4c0f0cc > 0xb3abe707 ? 1 : 0));  /* 0x1016f4ec4 */
    _objc_storeWeak(0x1020f8658, t_4eb8, t_4a44);  /* 0x1016f4ed4 */
    uint64_t v8_4f1c = (0xd9f46d85 & ~ 0x7c8924da) | (0x7c8924da & ~ 0xd9f46d85) ^ (0xd9f46d85 & ~ 0x5bec8e57) | (0x5bec8e57 & ~ 0xd9f46d85) ^ 0x5a8ccf98;  /* 0x1016f4f1c */
    uint64_t t_4f34 = sub_1016f5450(t_4a44, t_4eb8, t_4a44, withEvent, a4, a5);  /* 0x1016f4f34 */
    uint64_t t_4f3c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f34);  /* 0x1016f4f3c */
    _objc_release(((self + 0x2001d184) - (0x2001d184 & self) + 0xa4c0f0cc > 0xb3abe707 ? 1 : 0));  /* 0x1016f4f48 */
    _objc_storeWeak(0x1020f8658, t_4f3c, t_4a44);  /* 0x1016f4f58 */
    *(uint64_t *)(frame + 0x290) = (v8_4f1c < 0x8525e5c8 ? 1 : 0);  /* 0x1016f4f5c */
    if ((v8_4f1c < 0x8525e5c8 ) goto L_1016f4f70;  /* 0x1016f4f6c */
    goto L_1016f4eac;  /* 0x1016f4f6c */
    *(uint64_t *)(frame + 0x280) = (t_4f3c == 0x0 ? 1 : 0);  /* 0x1016f4f7c */
    if ((t_4f3c == 0x0 ) goto L_1016f5358;  /* 0x1016f4f90 */
    goto L_1016f4f94;  /* 0x1016f4f90 */
    /* 0x1016f4fa0: fmov d0, d9 */
    /* 0x1016f4fa4: fmov d1, d8 */
    id r_4fac = [t_4f3c convertPoint:self fromView:withEvent];  /* 0x1016f4fac */
    id r_4fc0 = [t_4f3c hitTest:hitTest withEvent:withEvent];  /* 0x1016f4fc0 */
    uint64_t t_4fc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4fc0);  /* 0x1016f4fc8 */
    _objc_release(t_4f3c);  /* 0x1016f4fd4 */
    goto L_1016f5358;  /* 0x1016f4fd8 */
L_1016f4fdc:;
    /* 0x1016f4fe4: fmov d0, d9 */
    /* 0x1016f4fe8: fmov d1, d8 */
    id r_4ff0 = objc_msgSend(self, *(uint64_t *)(t_4f3c + 0x3a8));  /* 0x1016f4ff0 */
    /* 0x1016f5048: fmov d0, d9 */
    /* 0x1016f504c: fmov d1, d8 */
    id r_5054 = objc_msgSend(self, *(uint64_t *)(t_4f3c + 0x3a8));  /* 0x1016f5054 */
    *(uint64_t *)(frame + 0x300) = ((0x169f2276d | t_4fc8) madd (0x169f2276d & t_4fc8) > 0xe1fd9c1a ? 1 : 0);  /* 0x1016f5058 */
    if (((0x169f2276d | t_4fc8) madd (0x169f2276d & t_4fc8) > 0xe1fd9c1a ) goto L_1016f4fdc;  /* 0x1016f5068 */
    goto L_1016f506c;  /* 0x1016f5068 */
    *(uint64_t *)(frame + 0x2f0) = r_5054;  /* 0x1016f5070 */
    goto *(dispatch_10207a540[r_5054]);  /* table 10207a540, 64 entries; first: 0x1016f5358, 0x1016f5084, 0x1016f525c, 0x1016f5250, 0x1016f5250, 0x1016f4d40 ... */  /* 0x1016f5080 */
    *(uint64_t *)(frame + 0x2e0) = ((0xa50df720f0ba54a | ~ 0x90842de1) & (0x90842de1 | ~ 0xa50df720f0ba54a) < 0x205d0af0 ? 1 : 0);  /* 0x1016f50f4 */
    if (((0xa50df720f0ba54a | ~ 0x90842de1) & (0x90842de1 | ~ 0xa50df720f0ba54a) < 0x205d0af0 ) goto L_1016f5250;  /* 0x1016f5104 */
    goto L_1016f525c;  /* 0x1016f5104 */
    *(uint64_t *)(frame + 0x140) = r_5054;  /* 0x1016f510c */
    goto *(dispatch_10207a510[r_5054]);  /* table 10207a510, 64 entries; first: 0x1016f5358, 0x1016f5120, 0x1016f4ff4, 0x1016f4fdc, 0x1016f506c, 0x1016f4fdc ... */  /* 0x1016f511c */
    /* 0x1016f518c: umull x8, w8, w9 */
    uint64_t v8_51a0 = ((0xcdf41625 & ~ 0x98110537) | (0x98110537 & ~ 0xcdf41625) ^ 0x280b4991 | ~ (0x98110537 | ~ 0xe5ff5fb4) >> 0x3e > 0x82db7cb4 ? 1 : 0);  /* 0x1016f51a0 */
    *(uint64_t *)(frame + 0x310) = v8_51a0;  /* 0x1016f51a4 */
    goto *(dispatch_10207a520[v8_51a0]);  /* table 10207a520, 64 entries; first: 0x1016f4ff4, 0x1016f4fdc, 0x1016f506c, 0x1016f4fdc, 0x1016f5358, 0x1016f5084 ... */  /* 0x1016f51b8 */
    uint64_t v10_5218 = (0x348a43bc & ~ 0x106edb2a2) | (0x106edb2a2 & ~ 0x348a43bc) & ~ 0x52c75e4b * (0x52c75e4b & ~ (0x348a43bc & ~ 0x106edb2a2) | (0x106edb2a2 & ~ 0x348a43bc));  /* 0x1016f5218 */
    uint64_t v8_5224 = (0x348a43bc & ~ 0x106edb2a2) | (0x106edb2a2 & ~ 0x348a43bc) | 0x52c75e4b madd (0x348a43bc & ~ 0x106edb2a2) | (0x106edb2a2 & ~ 0x348a43bc) & 0x52c75e4b;  /* 0x1016f5224 */
    *(uint64_t *)(frame + 0x160) = (v8_5224 < 0xdfb881af ? 1 : 0);  /* 0x1016f5238 */
    if ((v8_5224 < 0xdfb881af ) goto L_1016f53c8;  /* 0x1016f524c */
    goto L_1016f53d4;  /* 0x1016f524c */
    _objc_loadWeakRetained(0x1020f8658, *(uint64_t *)(t_4f3c + 0x3a8), hitTest);  /* 0x1016f5258 */
    _objc_loadWeakRetained(0x1020f8658, *(uint64_t *)(t_4f3c + 0x3a8), hitTest);  /* 0x1016f52ac */
    *(uint64_t *)(frame + 0x2d0) = 0x1;  /* 0x1016f52b0 */
    goto L_1016f4d40;  /* dispatch[1] */  /* 0x1016f52c0 */
    id r_52cc = objc_msgSend(self, *(uint64_t *)(0x290c38e7 + 0xf48));  /* 0x1016f52cc */
    uint64_t v26_530c = ((0x89e1f9e73c27953f & ~ 0xbbd1bc8f) - (0xbbd1bc8f & ~ 0x89e1f9e73c27953f) + 0xcb7dc7b4 ^ 0x89bc2d46 > 0x880c6c15 ? 1 : 0);  /* 0x1016f530c */
    id r_5318 = objc_msgSend(self, *(uint64_t *)(0x290c38e7 + 0xf48));  /* 0x1016f5318 */
    *(uint64_t *)(frame + 0x180) = v26_530c;  /* 0x1016f531c */
    goto *(dispatch_10207a4d0[v26_530c]);  /* table 10207a4d0, 64 entries; first: 0x1016f5330, 0x1016f52c4, 0x1016f5358, 0x1016f51bc, 0x1016f53d4, 0x1016f53c8 ... */  /* 0x1016f532c */
    /* 0x1016f533c: fcmp d0, d1 */
    uint64_t v8_5340 = ((0x89e1f9e73c27953f & ~ 0xbbd1bc8f) - (0xbbd1bc8f & ~ 0x89e1f9e73c27953f) + 0xcb7dc7b4 ^ 0x89bc2d46 > 0x880c6c15 ? 1 : 0);  /* 0x1016f5340 */
    *(uint64_t *)(frame + 0x170) = v8_5340;  /* 0x1016f5344 */
    goto *(dispatch_10207a4e0[v8_5340]);  /* table 10207a4e0, 64 entries; first: 0x1016f5358, 0x1016f51bc, 0x1016f53d4, 0x1016f53c8, 0x1016f53c8, 0x1016f5108 ... */  /* 0x1016f5354 */
L_1016f5358:;
    uint64_t v8_53b0 = ((0xa344d10a / 0xe0b02c2a) & ~ 0xb4ec147b << 0x47ae147b - (0xa344d10a / 0xe0b02c2a) ^ 0xb4ec147b | 0x611147b ^ 0x81c7147b > 0x7ec6147b ? 1 : 0);  /* 0x1016f53b0 */
    *(uint64_t *)(frame + 0x260) = v8_53b0;  /* 0x1016f53b4 */
    goto *(dispatch_10207a5c0[v8_53b0]);  /* table 10207a5c0, 64 entries; first: 0x1016f4df8, 0x1016f4e10, 0x1016f4df8, 0x1016f4e84, 0x1016f605c, 0x1016f6090 ... */  /* 0x1016f53c4 */
    id r_53d0 = objc_msgSend(0xce0147b, *(uint64_t *)(v26_530c + 0xf50));  /* 0x1016f53d0 */
    uint64_t v8_541c = (0x290c38e7 & ~ 0xf52f967e74de915a) | (0xf52f967e74de915a & ~ 0x290c38e7) ^ (0x290c38e7 & ~ 0x0) | (0x0 & ~ 0x290c38e7) | ~ (0xf52f967e74de915a | ~ 0x0);  /* 0x1016f541c */
    id r_5438 = objc_msgSend(0xce0147b, *(uint64_t *)(v26_530c + 0xf50));  /* 0x1016f5438 */
    *(uint64_t *)(frame + 0x150) = (v8_541c > 0x7e97147b ? 1 : 0);  /* 0x1016f543c */
    if ((v8_541c > 0x7e97147b ) goto L_1016f5108;  /* 0x1016f544c */
    goto L_1016f53c8;  /* 0x1016f544c */
}

- (id)hudInteractionCanvas
{
    uint8_t frame[0x20];
L_1016f6378:;
    _objc_loadWeakRetained(self + (*(int32_t *)(0x10193e000 + 0xc98)), a1, hudInteractionCanvas);  /* 0x1016f6390 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1016f63a8;  /* 0x1016f63a0 */
L_1016f63a4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1016f63a4 */
L_1016f63a8:;
    goto L_1018dad84;  /* 0x1016f63a8 */
}

- (void)setHudInteractionCanvas:(id)setHudInteractionCanvas
{
    uint8_t frame[0x20];
L_1016f63ac:;
    goto L_1018daf24;  /* 0x1016f63bc */
}

- (id)hudCompactAnchorView
{
    uint8_t frame[0x60];
L_1016f63c0:;
    *(uint64_t *)(frame + 0x24) = 0x10207a7a0;  /* 0x1016f63e4 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1016f6438 */
    *(uint64_t *)(frame + 0x14) = 0x10207a7b0;  /* 0x1016f6448 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6454 */
    *(uint64_t *)(frame + 0x0) = 0x161;  /* 0x1016f645c */
    goto L_1016f646c;  /* dispatch[1] */  /* 0x1016f6468 */
    _objc_loadWeakRetained(self + (*(int32_t *)(0x10193e000 + 0xc9c)), a1, hudCompactAnchorView);  /* 0x1016f6474 */
    _objc_autoreleaseReturnValue(0);  /* 0x1016f6478 */
    _objc_loadWeakRetained(self + (*(int32_t *)(0x10193e000 + 0xc9c)), a1, hudCompactAnchorView);  /* 0x1016f64c0 */
    _objc_autoreleaseReturnValue(0);  /* 0x1016f64c4 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016f64c8 */
    goto L_1016f64dc;  /* dispatch[0] */  /* 0x1016f64d8 */
    return 0;  /* 0x1016f64ec */
}

- (void)setHudCompactAnchorView:(id)setHudCompactAnchorView
{
    uint8_t frame[0x70];
    uint64_t v8_65f0;
L_1016f64f0:;
    *(uint64_t *)(frame + 0x24) = 0x10207a7c0;  /* 0x1016f6524 */
    /* 0x1016f656c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1016f6584 */
    *(uint64_t *)(frame + 0x14) = 0x10207a7d0;  /* 0x1016f6594 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f65a0 */
    *(uint64_t *)(frame + 0x0) = 0x164;  /* 0x1016f65a8 */
    goto L_1016f65c8;  /* dispatch[1] */  /* 0x1016f65b4 */
    _objc_storeWeak(self + (*(int32_t *)(0x10193e000 + 0xc9c)), setHudCompactAnchorView, setHudCompactAnchorView);  /* 0x1016f65c4 */
    uint64_t v8_65f0 = (0xf6aefd60 & ~ 0x9c87613c) - (0x9c87613c & ~ 0xf6aefd60) & ~ 0x522f2db6 << 0x1 - (0xf6aefd60 & ~ 0x9c87613c) - (0x9c87613c & ~ 0xf6aefd60) ^ 0x522f2db6;  /* 0x1016f65f0 */
    _objc_storeWeak(self + (*(int32_t *)(0x10193e000 + 0xc9c)), setHudCompactAnchorView, setHudCompactAnchorView);  /* 0x1016f661c */
    *(uint64_t *)(frame + 0x10) = ((v8_65f0 ^ 0x2f86ee75) > 0x9563d5e2 ? 1 : 0);  /* 0x1016f6620 */
    if (((v8_65f0 ^ 0x2f86ee75) > 0x9563d5e2 ) goto L_1016f65b8;  /* 0x1016f6630 */
    goto L_1016f6634;  /* 0x1016f6630 */
    return 0;  /* 0x1016f6648 */
}

- (id)hudActivePointerIDs
{
    uint8_t frame[0x30];
    uint64_t v10_6758;
L_1016f664c:;
    *(uint64_t *)(frame + 0x24) = 0x10207a7e0;  /* 0x1016f6660 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016f66f0 */
    *(uint64_t *)(frame + 0x14) = 0x10207a7f0;  /* 0x1016f6700 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f670c */
    *(uint64_t *)(frame + 0x0) = 0x167;  /* 0x1016f6714 */
    goto L_1016f6720;  /* dispatch[0] */  /* 0x1016f671c */
    uint64_t v10_6758 = ((0xda72f947 / 0x6ca9eadf) & 0x8bb8250 + 0x5896dd1c - (0x5896dd1c & (0xda72f947 / 0x6ca9eadf) & 0x8bb8250) > 0xea22bead ? 1 : 0);  /* 0x1016f6758 */
    *(uint64_t *)(frame + 0x10) = v10_6758;  /* 0x1016f6768 */
    goto *(dispatch_10207a7f0[v10_6758]);  /* table 10207a7f0, 42 entries; first: 0x1016f677c, 0x1016f6720, 0x1016f6878, 0x1016f6888, 0x1016f6878, 0x1016f6860 ... */  /* 0x1016f6778 */
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xca0));  /* 0x1016f6784 */
}

- (void)setHudActivePointerIDs:(id)setHudActivePointerIDs
{
    uint8_t frame[0xa0];
    uint64_t v8_68d8;
    uint64_t v9_6828;
L_1016f6788:;
    *(uint64_t *)(frame + 0x24) = 0x10207a800;  /* 0x1016f67c4 */
    uint64_t v9_6828 = ((0x113a921b0 & ~ 0xcdf2e4f7) + 0xc9387ccf & 0x7231578a | (0x113a921b0 & ~ 0xcdf2e4f7) + 0xc9387ccf & ~ 0x72b157bb != 0xaf647437 ? 1 : 0);  /* 0x1016f6828 */
    *(uint64_t *)(frame + 0x20) = v9_6828;  /* 0x1016f682c */
    *(uint64_t *)(frame + 0x14) = 0x10207a810;  /* 0x1016f683c */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6848 */
    *(uint64_t *)(frame + 0x0) = 0x16a;  /* 0x1016f6850 */
    goto *(dispatch_10207a800[v9_6828]);  /* table 10207a800, 40 entries; first: 0x1016f6878, 0x1016f6888, 0x1016f6878, 0x1016f6860, 0x1016f6988, 0x1016f6988 ... */  /* 0x1016f685c */
    return self;  /* 0x1016f6874 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xca0)), setHudActivePointerIDs);  /* 0x1016f6884 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xca0)), setHudActivePointerIDs);  /* 0x1016f68cc */
    *(uint64_t *)(frame + 0x80) = ((0x84f3db4d / 0x7b881bc3) & 0x928a7538 + 0xf7584122 & 0xf93455c4 > 0x6573cea8 ? 1 : 0);  /* 0x1016f68d0 */
    uint64_t v8_68d8 = *(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((0x84f3db4d / 0x7b881bc3) & 0x928a7538 + 0xf7584122 & 0xf93455c4 > 0x6573cea8 ? 1 : 0));  /* 0x1016f68d8 */
    goto *(v8_68d8);  /* unresolved indirect jump */  /* 0x1016f68e0 */
}

- (id)hudActiveGeometryTransitionIDs
{
    uint8_t frame[0x30];
    uint64_t v10_6944;
L_1016f68e4:;
    *(uint64_t *)(frame + 0x24) = 0x10207a820;  /* 0x1016f68f8 */
    /* 0x1016f6930: umull x10, w10, w11 */
    uint64_t v10_6944 = (0x6ea567ed & ~ 0xc85660de) | (0xc85660de & ~ 0x6ea567ed) >> 0x1 >> 0x3e + 0xb05def87 - (0x6ea567ed & ~ 0xc85660de) | (0xc85660de & ~ 0x6ea567ed) >> 0x1 >> 0x3e;  /* 0x1016f6944 */
    *(uint64_t *)(frame + 0x20) = (v10_6944 < 0x21e2f14b ? 1 : 0);  /* 0x1016f6958 */
    *(uint64_t *)(frame + 0x14) = 0x10207a830;  /* 0x1016f6968 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6974 */
    *(uint64_t *)(frame + 0x0) = 0x16d;  /* 0x1016f697c */
    if ((v10_6944 < 0x21e2f14b ) goto L_1016f6988;  /* 0x1016f6984 */
    goto L_1016f6988;  /* 0x1016f6984 */
    *(uint64_t *)(frame + 0x10) = ((0x37aa2c8bad27850f & ~ 0x37aa2c8b0fe311df) == 0x298e3230 ? 1 : 0);  /* 0x1016f69d4 */
    if (((0x37aa2c8bad27850f & ~ 0x37aa2c8b0fe311df) == 0x298e3230 ) goto L_1016f6988;  /* 0x1016f69e4 */
    goto L_1016f69e8;  /* 0x1016f69e4 */
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xca4));  /* 0x1016f69f0 */
}

- (void)setHudActiveGeometryTransitionIDs:(id)setHudActiveGeometryTransitionIDs
{
    uint8_t frame[0x20];
L_1016f69f4:;
    goto L_1018daf14;  /* 0x1016f6a04 */
}

- (BOOL)hudContentRequiresFullScreen
{
    uint8_t frame[0x30];
    uint64_t v9_6a5c;
L_1016f6a08:;
    *(uint64_t *)(frame + 0x24) = 0x10207a840;  /* 0x1016f6a14 */
    uint64_t v9_6a5c = (0x1f0d7474 | ~ 0x2046286 + 0x2046286) + 0x1 | 0xfc2c84e5 & 0x923b8ca9 + (0x1f0d7474 | ~ 0x2046286 + 0x2046286) + 0x1 | 0xfc2c84e5 | 0x923b8ca9;  /* 0x1016f6a5c */
    *(uint64_t *)(frame + 0x20) = (v9_6a5c < 0xc5fda7e4 ? 1 : 0);  /* 0x1016f6a70 */
    *(uint64_t *)(frame + 0x14) = 0x10207a850;  /* 0x1016f6a80 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6a8c */
    *(uint64_t *)(frame + 0x0) = 0x170;  /* 0x1016f6a94 */
    if ((v9_6a5c < 0xc5fda7e4 ) goto L_1016f6aa0;  /* 0x1016f6a9c */
    goto L_1016f6aa0;  /* 0x1016f6a9c */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016f6af4 */
    goto L_1016f6b08;  /* dispatch[0] */  /* 0x1016f6b04 */
    return *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xca8));  /* 0x1016f6b10 */
}

- (void)setHudContentRequiresFullScreen:(BOOL)setHudContentRequiresFullScreen
{
    uint8_t frame[0x60];
    uint64_t v12_6c14;
    uint64_t v13_6c08;
L_1016f6b14:;
    *(uint64_t *)(frame + 0x24) = 0x10207a860;  /* 0x1016f6b38 */
    *(uint64_t *)(frame + 0x20) = ((0x3b590c97 | ~ (0xffffffff7f7fcdbf | ~ 0xc426f328)) + 0xe2256f11 < 0x7c62e366 ? 1 : 0);  /* 0x1016f6b9c */
    *(uint64_t *)(frame + 0x14) = 0x10207a870;  /* 0x1016f6bac */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6bb8 */
    *(uint64_t *)(frame + 0x0) = 0x173;  /* 0x1016f6bc0 */
    if (((0x3b590c97 | ~ (0xffffffff7f7fcdbf | ~ 0xc426f328)) + 0xe2256f11 < 0x7c62e366 ) goto L_1016f6be0;  /* 0x1016f6bcc */
    goto L_1016f6bd8;  /* 0x1016f6bcc */
    return self;  /* 0x1016f6bd4 */
L_1016f6bd8:;
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xca8)) = setHudContentRequiresFullScreen;  /* 0x1016f6bdc */
    uint64_t v13_6c08 = (0x20c0f310 | ~ 0xdd2ee5f9 + 0xdd2ee5f9) + 0x1 & ~ 0xa80f418c * (0xa80f418c & ~ (0x20c0f310 | ~ 0xdd2ee5f9 + 0xdd2ee5f9) + 0x1);  /* 0x1016f6c08 */
    uint64_t v12_6c14 = (0x20c0f310 | ~ 0xdd2ee5f9 + 0xdd2ee5f9) + 0x1 | 0xa80f418c madd (0x20c0f310 | ~ 0xdd2ee5f9 + 0xdd2ee5f9) + 0x1 & 0xa80f418c;  /* 0x1016f6c14 */
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xca8)) = setHudContentRequiresFullScreen;  /* 0x1016f6c30 */
    *(uint64_t *)(frame + 0x40) = ((v12_6c14 & 0xa229e2ff) != 0xe72ca752 ? 1 : 0);  /* 0x1016f6c34 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + ((v12_6c14 & 0xa229e2ff) != 0xe72ca752 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016f6c44 */
}

- (unsigned long long)hudGeometryTransitionGeneration
{
    uint8_t frame[0x30];
    uint64_t v10_6d44;
L_1016f6c48:;
    *(uint64_t *)(frame + 0x24) = 0x10207a880;  /* 0x1016f6c5c */
    /* 0x1016f6c90: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016f6cd0 */
    *(uint64_t *)(frame + 0x14) = 0x10207a890;  /* 0x1016f6ce0 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6cec */
    *(uint64_t *)(frame + 0x0) = 0x176;  /* 0x1016f6cf4 */
    goto L_1016f6d00;  /* dispatch[0] */  /* 0x1016f6cfc */
    /* 0x1016f6d1c: umull x8, w8, w10 */
    uint64_t v10_6d44 = ((0xe2945830 / 0xb6d60ea0) >> 0x3e & ~ (0xe4d26926 ^ (0xe2945830 / 0xb6d60ea0) >> 0x3e) * 0xfa0e06b6 > 0x150cd8f0 ? 1 : 0);  /* 0x1016f6d44 */
    *(uint64_t *)(frame + 0x10) = v10_6d44;  /* 0x1016f6d54 */
    goto *(dispatch_10207a890[v10_6d44]);  /* table 10207a890, 22 entries; first: 0x1016f6d68, 0x1016f6d00, 0x1016f6e50, 0x1016f6e48, 0x1016f6e48, 0x1016f6eb4 ... */  /* 0x1016f6d64 */
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xcac));  /* 0x1016f6d70 */
}

- (void)setHudGeometryTransitionGeneration:(unsigned long long)setHudGeometryTransitionGeneration
{
    uint8_t frame[0x30];
    uint64_t v10_6e10;
    uint64_t v10_6e84;
L_1016f6d74:;
    *(uint64_t *)(frame + 0x24) = 0x10207a8a0;  /* 0x1016f6d88 */
    uint64_t v10_6e10 = ((0xc35f579b & ~ 0x93e12ac904bb7140) | (0x93e12ac904bb7140 & ~ 0xc35f579b) ^ 0xc73bdf36 + 0x30900a16 > 0x640402f2 ? 1 : 0);  /* 0x1016f6e10 */
    *(uint64_t *)(frame + 0x20) = v10_6e10;  /* 0x1016f6e14 */
    *(uint64_t *)(frame + 0x14) = 0x10207a8b0;  /* 0x1016f6e24 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6e30 */
    *(uint64_t *)(frame + 0x0) = 0x179;  /* 0x1016f6e38 */
    goto *(dispatch_10207a8a0[v10_6e10]);  /* table 10207a8a0, 20 entries; first: 0x1016f6e50, 0x1016f6e48, 0x1016f6e48, 0x1016f6eb4, 0x1016f6f6c, 0x1016f6f6c ... */  /* 0x1016f6e44 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xcac)) = setHudGeometryTransitionGeneration;  /* 0x1016f6e4c */
    uint64_t v10_6e84 = (0x3c404615 / 0xd064c87d) + 0xeaea06c0 & 0xe2965b86 + 0x8ca08940 - (0x3c404615 / 0xd064c87d) + 0xeaea06c0 & 0xe2965b86 & 0x8ca08940;  /* 0x1016f6e84 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xcac)) = setHudGeometryTransitionGeneration;  /* 0x1016f6e9c */
    *(uint64_t *)(frame + 0x10) = (v10_6e84 < 0xff07a9a1 ? 1 : 0);  /* 0x1016f6ea0 */
    if ((v10_6e84 < 0xff07a9a1 ) goto L_1016f6eb4;  /* 0x1016f6eb0 */
    goto L_1016f6e48;  /* 0x1016f6eb0 */
    return self;  /* 0x1016f6eb8 */
}

- (BOOL)hudInteractionGeometryConfigured
{
    uint8_t frame[0x30];
    uint64_t v8_6f90;
L_1016f6ebc:;
    *(uint64_t *)(frame + 0x24) = 0x10207a8c0;  /* 0x1016f6ee0 */
    *(uint64_t *)(frame + 0x20) = ((0x833d0864 & ~ 0xfffffffeffff76a5) | 0x7cc27681 < 0xcfb11bcf ? 1 : 0);  /* 0x1016f6f3c */
    *(uint64_t *)(frame + 0x14) = 0x10207a8d0;  /* 0x1016f6f4c */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f6f58 */
    *(uint64_t *)(frame + 0x0) = 0x17c;  /* 0x1016f6f60 */
    if (((0x833d0864 & ~ 0xfffffffeffff76a5) | 0x7cc27681 < 0xcfb11bcf ) goto L_1016f6f6c;  /* 0x1016f6f68 */
    goto L_1016f6f6c;  /* 0x1016f6f68 */
    uint64_t v8_6f90 = (0x44461ac / 0x44fc6605 + 0x9230dd39) + (0x44461ac / 0x44fc6605 + 0x9230dd39) ^ 0xe62e709d - (0x44461ac / 0x44fc6605 + 0x9230dd39) & ~ 0xe62e709d;  /* 0x1016f6f90 */
    *(uint64_t *)(frame + 0x10) = ((v8_6f90 | 0x2e1e7c2a) > 0x85f3e998 ? 1 : 0);  /* 0x1016f6fb4 */
    if (((v8_6f90 | 0x2e1e7c2a) > 0x85f3e998 ) goto L_1016f6fc8;  /* 0x1016f6fc4 */
    goto L_1016f6f6c;  /* 0x1016f6fc4 */
    return *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xcb0));  /* 0x1016f6fd0 */
}

- (void)setHudInteractionGeometryConfigured:(BOOL)setHudInteractionGeometryConfigured
{
    uint8_t frame[0x20];
L_1016f6fd4:;
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xcb0)) = setHudInteractionGeometryConfigured;  /* 0x1016f6fdc */
    return self;  /* 0x1016f6fe0 */
}

- (BOOL)hudCompactGeometryApplied
{
    uint8_t frame[0x30];
    uint64_t v10_705c;
    uint64_t v12_7050;
    uint64_t v8_70d8;
L_1016f6fe4:;
    *(uint64_t *)(frame + 0x24) = 0x10207a8e0;  /* 0x1016f6ff8 */
    uint64_t v12_7050 = (0xc5798d33 | ~ 0xffffffffd25fb2e8) & ~ (0xffffffffd25fb2e8 & ~ 0x3a8672cc) | ~ 0x6ae6ff68 * (0xc5798d33 | ~ 0xffffffffd25fb2e8) & ~ (0xffffffffd25fb2e8 & ~ 0x3a8672cc) & ~ 0x6ae6ff68;  /* 0x1016f7050 */
    uint64_t v10_705c = (0xc5798d33 | ~ 0xffffffffd25fb2e8) & ~ (0xffffffffd25fb2e8 & ~ 0x3a8672cc) | 0x6ae6ff68 madd (0xc5798d33 | ~ 0xffffffffd25fb2e8) & ~ (0xffffffffd25fb2e8 & ~ 0x3a8672cc) & 0x6ae6ff68;  /* 0x1016f705c */
    *(uint64_t *)(frame + 0x20) = (v10_705c < 0x5d79f5d3 ? 1 : 0);  /* 0x1016f7070 */
    *(uint64_t *)(frame + 0x14) = 0x10207a8f0;  /* 0x1016f7080 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f708c */
    *(uint64_t *)(frame + 0x0) = 0x17f;  /* 0x1016f7094 */
    if ((v10_705c < 0x5d79f5d3 ) goto L_1016f70a0;  /* 0x1016f709c */
    goto L_1016f70a0;  /* 0x1016f709c */
    /* 0x1016f70c8: umull x8, w8, w10 */
    uint64_t v8_70d8 = (0x2ce795b8 & ~ (0x62af6377 / 0xc5d7bd5) + 0x3430e370 >> 0x3e) | (0x62af6377 / 0xc5d7bd5) + 0x3430e370 >> 0x3e & ~ 0x2ce795b8;  /* 0x1016f70d8 */
    *(uint64_t *)(frame + 0x10) = (v8_70d8 > 0xd1acc8ad ? 1 : 0);  /* 0x1016f70f8 */
    if ((v8_70d8 > 0xd1acc8ad ) goto L_1016f70a0;  /* 0x1016f7108 */
    goto L_1016f710c;  /* 0x1016f7108 */
    return *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xcb4));  /* 0x1016f7114 */
}

- (void)setHudCompactGeometryApplied:(BOOL)setHudCompactGeometryApplied
{
    uint8_t frame[0x30];
L_1016f7118:;
    *(uint64_t *)(frame + 0x24) = 0x10207a900;  /* 0x1016f7124 */
    /* 0x1016f7168: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016f718c */
    *(uint64_t *)(frame + 0x14) = 0x10207a910;  /* 0x1016f719c */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f71a8 */
    *(uint64_t *)(frame + 0x0) = 0x182;  /* 0x1016f71b0 */
    goto L_1016f71c8;  /* dispatch[0] */  /* 0x1016f71bc */
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xcb4)) = setHudCompactGeometryApplied;  /* 0x1016f71c4 */
    *(uint8_t *)(self + *(int32_t *)(0x10193e000 + 0xcb4)) = setHudCompactGeometryApplied;  /* 0x1016f71cc */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1016f71d4 */
    goto *(0x80088f83016f71e8);  /* unresolved indirect jump */  /* 0x1016f71e4 */
    return self;  /* 0x1016f71ec */
}

- (struct /* anonymous */)hudSurfaceBounds
{
    uint8_t frame[0x30];
L_1016f71f0:;
    *(uint64_t *)(frame + 0x24) = 0x10207a920;  /* 0x1016f7204 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1016f7238 */
    *(uint64_t *)(frame + 0x14) = 0x10207a930;  /* 0x1016f7248 */
    *(uint64_t *)(frame + 0x4) = 0x102078d30;  /* 0x1016f7254 */
    *(uint64_t *)(frame + 0x0) = 0x185;  /* 0x1016f725c */
    goto L_1016f7268;  /* dispatch[0] */  /* 0x1016f7264 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1016f728c */
    goto L_1016f72a0;  /* dispatch[1] */  /* 0x1016f729c */
    return self;  /* 0x1016f72a4 */
}

- (void)setHudSurfaceBounds:(struct /* anonymous */)setHudSurfaceBounds
{
    uint8_t frame[0x20];
L_1016f72a8:;
    *(uint64_t *)(self + (*(int32_t *)(0x10193e000 + 0xcb8))) = d0;  /* 0x1016f72b4 */
    *(uint64_t *)((self + (*(int32_t *)(0x10193e000 + 0xcb8))) + 0x8) = d1;  /* 0x1016f72b4 */
    *(uint64_t *)((self + (*(int32_t *)(0x10193e000 + 0xcb8))) + 0x10) = d2;  /* 0x1016f72b8 */
    *(uint64_t *)((self + (*(int32_t *)(0x10193e000 + 0xcb8))) + 0x18) = d3;  /* 0x1016f72b8 */
    return self;  /* 0x1016f72bc */
}

- (void).cxx_destruct
{
    uint8_t frame[0x20];
    uint64_t t_7308;
L_1016f72c0:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xca4)), 0x0);  /* 0x1016f72e4 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xca0)), 0x0);  /* 0x1016f72f8 */
    uint64_t t_7308 = (uint64_t)_objc_destroyWeak(self + (*(int32_t *)(0x10193e000 + 0xc9c)), 0x0, .cxx_destruct);  /* 0x1016f7308 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1016f7330;  /* 0x1016f7328 */
L_1016f732c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1016f732c */
L_1016f7330:;
    goto L_1018dadb4;  /* 0x1016f7330 */
}

@end