// NormalAppDelegate - implementation (5 methods, every body lifted)
#import "NormalAppDelegate.h"

@implementation NormalAppDelegate

- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions
{
    uint8_t frame[0x170];
    uint64_t r_adb0;
    uint64_t r_adc8;
    uint64_t r_add8;
    uint64_t r_adf0;
    uint64_t r_ae20;
    uint64_t r_ae38;
    uint64_t r_ae54;
    uint64_t r_ae68;
    uint64_t r_af00;
    uint64_t r_af18;
    uint64_t r_af28;
    uint64_t r_af40;
    uint64_t r_af70;
    uint64_t r_af88;
    uint64_t r_afa4;
    uint64_t r_afb8;
    uint64_t t_ad98;
    uint64_t t_adb8;
    uint64_t t_ae0c;
    uint64_t t_ae28;
    uint64_t t_ae5c;
    uint64_t t_aee8;
    uint64_t t_af08;
    uint64_t t_af5c;
    uint64_t t_af78;
    uint64_t t_afac;
    uint64_t v11_b054;
    uint64_t v11_b0d4;
    uint64_t v13_b0c8;
L_10103ac14:;
    *(uint64_t *)(frame + 0xa4) = 0x101e8f428;  /* 0x10103ac48 */
    /* 0x10103ac80: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x10103ac98 */
    *(uint64_t *)(frame + 0x94) = 0x101e8f438;  /* 0x10103aca8 */
    *(uint64_t *)(frame + 0x84) = 0x101e8f448;  /* 0x10103acb4 */
    *(uint64_t *)(frame + 0x74) = 0x101e8f458;  /* 0x10103acc0 */
    *(uint64_t *)(frame + 0x64) = 0x101e8f468;  /* 0x10103accc */
    *(uint64_t *)(frame + 0x54) = 0x101e8e930;  /* 0x10103acd8 */
    *(uint64_t *)(frame + 0x50) = 0x4f;  /* 0x10103ace0 */
    *(uint64_t *)(frame + 0x44) = 0x101e8f478;  /* 0x10103acf4 */
    *(uint64_t *)(frame + 0x34) = 0x101e8f488;  /* 0x10103acf8 */
    *(uint64_t *)(frame + 0x24) = 0x101e8e930;  /* 0x10103acfc */
    *(uint64_t *)(frame + 0x20) = 0x4a;  /* 0x10103ad04 */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x10103ad10 */
    *(uint64_t *)(frame + 0x10) = 0x4d;  /* 0x10103ad18 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103ad1c */
    *(uint64_t *)(frame + 0x0) = 0x50;  /* 0x10103ad24 */
    goto L_10103affc;  /* dispatch[1] */  /* 0x10103ad2c */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10103ad70 */
    goto L_10103ae74;  /* dispatch[0] */  /* 0x10103ad8c */
    uint64_t t_ad98 = (uint64_t)_objc_alloc([Qm7Vx2Lp9R class], a1, application);  /* 0x10103ad98 */
    id r_adb0 = [0x400800000000023a mainScreen:application];  /* 0x10103adb0 */
    uint64_t t_adb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_adb0);  /* 0x10103adb8 */
    id r_adc8 = [t_adb8 bounds:application];  /* 0x10103adc8 */
    id r_add8 = [t_ad98 initWithFrame:application];  /* 0x10103add8 */
    id r_adf0 = [self setWindow:r_add8];  /* 0x10103adf0 */
    _objc_release(r_add8);  /* 0x10103adf8 */
    _objc_release(t_adb8);  /* 0x10103ae00 */
    uint64_t t_ae0c = (uint64_t)_objc_alloc_init([BYG6trFgTr5X class], @selector(setWindow:), r_add8);  /* 0x10103ae0c */
    id r_ae20 = objc_msgSend(self, t_adb8);  /* 0x10103ae20 */
    uint64_t t_ae28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ae20);  /* 0x10103ae28 */
    id r_ae38 = [t_ae28 setRootViewController:t_ae0c];  /* 0x10103ae38 */
    _objc_release(t_ae28);  /* 0x10103ae40 */
    _objc_release(t_ae0c);  /* 0x10103ae48 */
    id r_ae54 = objc_msgSend(self, t_adb8);  /* 0x10103ae54 */
    uint64_t t_ae5c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ae54);  /* 0x10103ae5c */
    id r_ae68 = [t_ae5c makeKeyAndVisible:t_ae0c];  /* 0x10103ae68 */
    _objc_release(t_ae5c);  /* 0x10103ae70 */
    uint64_t t_aee8 = (uint64_t)_objc_alloc([Qm7Vx2Lp9R class], @selector(makeKeyAndVisible), t_ae0c);  /* 0x10103aee8 */
    id r_af00 = [0x400800000000023a mainScreen:t_ae0c];  /* 0x10103af00 */
    uint64_t t_af08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_af00);  /* 0x10103af08 */
    id r_af18 = [t_af08 bounds:t_ae0c];  /* 0x10103af18 */
    id r_af28 = [t_aee8 initWithFrame:t_ae0c];  /* 0x10103af28 */
    id r_af40 = [self setWindow:r_af28];  /* 0x10103af40 */
    _objc_release(r_af28);  /* 0x10103af48 */
    _objc_release(t_af08);  /* 0x10103af50 */
    uint64_t t_af5c = (uint64_t)_objc_alloc_init([BYG6trFgTr5X class], @selector(setWindow:), r_af28);  /* 0x10103af5c */
    id r_af70 = objc_msgSend(self, t_af08);  /* 0x10103af70 */
    uint64_t t_af78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_af70);  /* 0x10103af78 */
    id r_af88 = [t_af78 setRootViewController:t_af5c];  /* 0x10103af88 */
    _objc_release(t_af78);  /* 0x10103af90 */
    _objc_release(t_af5c);  /* 0x10103af98 */
    id r_afa4 = objc_msgSend(self, t_af08);  /* 0x10103afa4 */
    uint64_t t_afac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_afa4);  /* 0x10103afac */
    id r_afb8 = [t_afac makeKeyAndVisible:t_af5c];  /* 0x10103afb8 */
    _objc_release(t_afac);  /* 0x10103afc0 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10103afc4 */
    goto L_10103b074;  /* dispatch[0] */  /* 0x10103afd4 */
    return 0x1;  /* 0x10103aff8 */
    /* 0x10103b018: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x90) = ((0x0 & ~ 0x9c48e501) & 0xf836e555 != 0x32edc59c ? 1 : 0);  /* 0x10103b04c */
    uint64_t v11_b054 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101e8f468[0x0] + 0x10)) + ((0x0 & ~ 0x9c48e501) & 0xf836e555 != 0x32edc59c ? 1 : 0));  /* 0x10103b054 */
    goto *(v11_b054);  /* unresolved indirect jump */  /* 0x10103b05c */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)(0x102083000 + 0xd10);  /* 0x10103b060 */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101e8f468[0x0])) + *(uint8_t *)(0x102083000 + 0xd10)));  /* unresolved indirect jump */  /* 0x10103b070 */
    /* 0x10103b0a8: umull x11, w11, w12 */
    uint64_t v13_b0c8 = (0x8f519b1c / 0xe26ca44e) >> 0x3d & 0xfffffffd | ~ 0xb92a2d8b * (0x8f519b1c / 0xe26ca44e) >> 0x3d & 0xfffffffd & ~ 0xb92a2d8b;  /* 0x10103b0c8 */
    uint64_t v11_b0d4 = (0x8f519b1c / 0xe26ca44e) >> 0x3d & 0xfffffffd | 0xb92a2d8b madd (0x8f519b1c / 0xe26ca44e) >> 0x3d & 0xfffffffd & 0xb92a2d8b;  /* 0x10103b0d4 */
    *(uint64_t *)(frame + 0x160) = (v11_b0d4 < 0x3959bffd ? 1 : 0);  /* 0x10103b0e8 */
    *(uint64_t *)(frame + 0x150) = 0x1;  /* 0x10103b14c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x154)) + 0x1));  /* unresolved indirect jump */  /* 0x10103b15c */
}

- (id)application:(id)application configurationForConnectingSceneSession:(id)configurationForConnectingSceneSession options:(id)options
{
    uint8_t frame[0x210];
    uint64_t r_b41c;
    uint64_t r_b490;
    uint64_t r_ba00;
    uint64_t r_ba3c;
    uint64_t r_ba68;
    uint64_t r_bb20;
    uint64_t t_b9f4;
    uint64_t t_ba1c;
    uint64_t t_ba28;
    uint64_t t_ba44;
    uint64_t v13_b50c;
    uint64_t v14_b540;
    uint64_t v14_b568;
    uint64_t v14_b9cc;
    uint64_t v8_baf0;
    uint64_t v8_bb00;
    uint64_t v8_bb30;
    uint64_t v9_b584;
L_10103b160:;
    *(uint64_t *)(frame + 0xf4) = 0x101e8f498;  /* 0x10103b194 */
    /* 0x10103b1b8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x10103b1ec */
    *(uint64_t *)(frame + 0xe4) = 0x101e8f4a8;  /* 0x10103b1f8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e8f4b8;  /* 0x10103b204 */
    *(uint64_t *)(frame + 0xc4) = 0x101e8f4c8;  /* 0x10103b210 */
    *(uint64_t *)(frame + 0xb4) = 0x101e8f4d8;  /* 0x10103b21c */
    *(uint64_t *)(frame + 0xa4) = 0x101e8e930;  /* 0x10103b228 */
    *(uint64_t *)(frame + 0xa0) = 0x5a;  /* 0x10103b230 */
    *(uint64_t *)(frame + 0x94) = 0x101e8f4e8;  /* 0x10103b23c */
    *(uint64_t *)(frame + 0x84) = 0x101e8f4f8;  /* 0x10103b248 */
    *(uint64_t *)(frame + 0x74) = 0x101e8f508;  /* 0x10103b254 */
    *(uint64_t *)(frame + 0x64) = 0x101e8e930;  /* 0x10103b258 */
    *(uint64_t *)(frame + 0x60) = 0x5e;  /* 0x10103b260 */
    *(uint64_t *)(frame + 0x54) = 0x101e8f518;  /* 0x10103b26c */
    *(uint64_t *)(frame + 0x44) = 0x101e8f528;  /* 0x10103b278 */
    *(uint64_t *)(frame + 0x34) = 0x101e8e930;  /* 0x10103b27c */
    *(uint64_t *)(frame + 0x30) = 0x55;  /* 0x10103b284 */
    *(uint64_t *)(frame + 0x24) = 0x101e8e930;  /* 0x10103b288 */
    *(uint64_t *)(frame + 0x20) = 0x58;  /* 0x10103b290 */
    *(uint64_t *)(frame + 0x14) = 0x101e8e930;  /* 0x10103b2b4 */
    *(uint64_t *)(frame + 0x10) = 0x5c;  /* 0x10103b2bc */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103b2c0 */
    *(uint64_t *)(frame + 0x0) = 0x5f;  /* 0x10103b2c8 */
    goto L_10103b4e0;  /* dispatch[0] */  /* 0x10103b2d8 */
    *(uint64_t *)(frame + 0x80) = ((0x1993c96cb & ~ 0x3e259754) - 0x59500 > 0xc50d105a ? 1 : 0);  /* 0x10103b370 */
    if (((0x1993c96cb & ~ 0x3e259754) - 0x59500 > 0xc50d105a ) goto L_10103ba9c;  /* 0x10103b388 */
    goto L_10103baa8;  /* 0x10103b388 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x10103b3f8 */
    goto L_10103b410;  /* dispatch[1] */  /* 0x10103b40c */
    id r_b41c = [configurationForConnectingSceneSession setDelegateClass:x21];  /* 0x10103b41c */
    _objc_release(x20);  /* 0x10103b424 */
    _objc_autoreleaseReturnValue(configurationForConnectingSceneSession);  /* 0x10103b42c */
    id r_b490 = [configurationForConnectingSceneSession setDelegateClass:x21];  /* 0x10103b490 */
    _objc_release(x20);  /* 0x10103b498 */
    _objc_autoreleaseReturnValue(configurationForConnectingSceneSession);  /* 0x10103b4a0 */
    *(uint64_t *)(frame + 0x40) = ((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ? 1 : 0);  /* 0x10103b4a4 */
    if (((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ) goto L_10103b4b8;  /* 0x10103b4b4 */
    goto L_10103b430;  /* 0x10103b4b4 */
    return configurationForConnectingSceneSession;  /* 0x10103b4d8 */
    uint64_t v13_b50c = (0xdfa00adf & ~ 0xf509843b) | (0xf509843b & ~ 0xdfa00adf) ^ (0xdfa00adf & ~ 0xf589f9a0) | (0xf589f9a0 & ~ 0xdfa00adf) - 0x6488804;  /* 0x10103b50c */
    uint64_t v14_b540 = (v13_b50c ^ 0xa809b7a6) & 0x2de30868 | (v13_b50c ^ 0x57f64859) & ~ 0x2de30868 ^ (0x2de30868 & ~ 0x40194020) | (0x40194020 & ~ 0x2de30868);  /* 0x10103b540 */
    *(uint64_t *)(frame + 0xe0) = ((v14_b540 | ~ (v13_b50c ^ 0xa809b7a6) | ~ 0x40194020) != 0x9022be3f ? 1 : 0);  /* 0x10103b560 */
    uint64_t v14_b568 = *(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x60)) + ((v14_b540 | ~ (v13_b50c ^ 0xa809b7a6) | ~ 0x40194020) != 0x9022be3f ? 1 : 0));  /* 0x10103b568 */
    goto *(v14_b568);  /* unresolved indirect jump */  /* 0x10103b570 */
    *(uint64_t *)(frame + 0xd0) = ((*(uint32_t *)(dispatch_table_101e8f528[((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x10103b57c */
    uint64_t v9_b584 = *(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x50)) + ((*(uint32_t *)(dispatch_table_101e8f528[((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ? 1 : 0)])) == 0x0 ? 1 : 0));  /* 0x10103b584 */
    goto *(v9_b584);  /* unresolved indirect jump */  /* 0x10103b58c */
    *(uint64_t *)(frame + 0xc0) = ((0x64837dcb / 0x90d13879) | 0x3fbb8a5f == 0x3ec42fe2 ? 1 : 0);  /* 0x10103b5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x40)) + ((0x64837dcb / 0x90d13879) | 0x3fbb8a5f == 0x3ec42fe2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10103b5f8 */
    *(uint8_t *)(0x101e8e010) = 0x44;  /* 0x10103b604 */
    *(uint8_t *)(0x101e8e010 + 0x1) = 0x65;  /* 0x10103b614 */
    *(uint8_t *)(0x101e8e010 + 0x2) = (0x6a & ~ 0xc) | 0x4;  /* 0x10103b630 */
    *(uint8_t *)(0x101e8e010 + 0x3) = 0x61;  /* 0x10103b640 */
    *(uint8_t *)(0x101e8e010 + 0x4) = 0x75;  /* 0x10103b650 */
    *(uint8_t *)(0x101e8e010 + 0x5) = 0x6c;  /* 0x10103b660 */
    *(uint8_t *)(0x101e8e010 + 0x6) = (0x2b & ~ 0x9f) | 0x94 ^ 0xc0;  /* 0x10103b680 */
    /* 0x10103b690: bfxil w17, w16, #0, #7 */
    *(uint8_t *)(0x101e8e010 + 0x7) = 0x80 & ~ 0x5f;  /* 0x10103b698 */
    *(uint8_t *)(0x101e8e010 + 0x8) = 0x43;  /* 0x10103b6a4 */
    *(uint8_t *)(0x101e8e010 + 0x9) = (0xca | ~ 0x5a) & 0x7f;  /* 0x10103b6c0 */
    *(uint8_t *)(0x101e8e010 + 0xa) = 0x95 & (0x7b | ~ 0x15);  /* 0x10103b6e0 */
    *(uint8_t *)(0x101e8e010 + 0xb) = 0x66;  /* 0x10103b6ec */
    *(uint8_t *)(0x101e8e010 + 0xc) = 0x69;  /* 0x10103b708 */
    *(uint8_t *)(0x101e8e010 + 0xd) = 0xbe & (0xd1 | ~ 0xb6);  /* 0x10103b730 */
    *(uint8_t *)(0x101e8e010 + 0xe) = 0x75;  /* 0x10103b73c */
    *(uint8_t *)(0x101e8e010 + 0xf) = (0x49 & ~ 0xca) | 0x82 ^ 0xfffffff1;  /* 0x10103b760 */
    *(uint8_t *)(0x101e8e010 + 0x10) = 0x61;  /* 0x10103b778 */
    *(uint8_t *)(0x101e8e010 + 0x11) = 0x4c;  /* 0x10103b790 */
    *(uint8_t *)(0x101e8e010 + 0x12) = (0xc5 & ~ 0xac) | 0x28;  /* 0x10103b7a4 */
    *(uint8_t *)(0x101e8e010 + 0x13) = 0xffffffffffffffef;  /* 0x10103b7bc */
    *(uint8_t *)(0x101e8e010 + 0x14) = (0x95 & ~ 0xfb) | 0x6a;  /* 0x10103b7c8 */
    *(uint8_t *)(0x101e8e010 + 0x15) = (0x12 & ~ 0x9) | 0x9 ^ 0x1b;  /* 0x10103b7d8 */
    *(uint8_t *)(0x101e8e010) = 0x44;  /* 0x10103b800 */
    *(uint8_t *)(0x101e8e010 + 0x1) = 0x65;  /* 0x10103b810 */
    *(uint8_t *)(0x101e8e010 + 0x2) = (0x6a & ~ 0xc) | 0x4;  /* 0x10103b82c */
    *(uint8_t *)(0x101e8e010 + 0x3) = 0x67;  /* 0x10103b844 */
    *(uint8_t *)(0x101e8e010 + 0x4) = 0x75;  /* 0x10103b854 */
    *(uint8_t *)(0x101e8e010 + 0x5) = (0xa & ~ 0x31) | 0x31 ^ 0x57;  /* 0x10103b878 */
    *(uint8_t *)(0x101e8e010 + 0x6) = 0x74;  /* 0x10103b890 */
    *(uint8_t *)(0x101e8e010 + 0x7) = 0x20;  /* 0x10103b8ac */
    *(uint8_t *)(0x101e8e010 + 0x8) = 0x43;  /* 0x10103b8cc */
    *(uint8_t *)(0x101e8e010 + 0x9) = 0x7f;  /* 0x10103b8e4 */
    *(uint8_t *)(0x101e8e010 + 0xa) = 0x6e;  /* 0x10103b8f4 */
    *(uint8_t *)(0x101e8e010 + 0xb) = 0x66;  /* 0x10103b904 */
    *(uint8_t *)(0x101e8e010 + 0xc) = 0x69;  /* 0x10103b914 */
    *(uint8_t *)(0x101e8e010 + 0xd) = 0xbe & (0xd1 | ~ 0xb6);  /* 0x10103b934 */
    *(uint8_t *)(0x101e8e010 + 0xe) = (0x2e & ~ 0x5b) | 0x51;  /* 0x10103b948 */
    *(uint8_t *)(0x101e8e010 + 0xf) = 0x72;  /* 0x10103b958 */
    *(uint8_t *)(0x101e8e010 + 0x10) = 0x7b;  /* 0x10103b970 */
    *(uint8_t *)(0x101e8e010 + 0x11) = 0x74;  /* 0x10103b97c */
    *(uint8_t *)(0x101e8e010 + 0x12) = 0x69;  /* 0x10103b98c */
    *(uint8_t *)(0x101e8e010 + 0x13) = 0xffffff6f;  /* 0x10103b998 */
    *(uint8_t *)(0x101e8e010 + 0x14) = 0x6e;  /* 0x10103b9a4 */
    *(uint8_t *)(0x101e8e010 + 0x15) = (0xf6 | ~ 0x9) & 0x9;  /* 0x10103b9c0 */
    *(uint64_t *)(frame + 0xb0) = ((0xff48411e | ~ 0xb3822721) + 0xc21fb40b - 0x88eb1287 - 0xc21fb40b ^ 0x7a2c385d + 0x95e89752 == 0x2044d682 ? 1 : 0);  /* 0x10103b9c4 */
    uint64_t v14_b9cc = *(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x30)) + ((0xff48411e | ~ 0xb3822721) + 0xc21fb40b - 0x88eb1287 - 0xc21fb40b ^ 0x7a2c385d + 0x95e89752 == 0x2044d682 ? 1 : 0));  /* 0x10103b9cc */
    goto *(v14_b9cc);  /* unresolved indirect jump */  /* 0x10103b9d4 */
    *(uint64_t *)(dispatch_table_101e8f528[((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ? 1 : 0)]) = 0x1;  /* 0x10103b9dc */
    uint64_t t_b9f4 = (uint64_t)_objc_retain(configurationForConnectingSceneSession);  /* 0x10103b9f4 */
    id r_ba00 = objc_msgSend(x20, x21);  /* 0x10103ba00 */
    uint64_t t_ba1c = (uint64_t)_objc_retain((r_ba00 == 0x0 ? 0x101e8e030 : 0));  /* 0x10103ba1c */
    uint64_t t_ba28 = (uint64_t)_objc_alloc(0x4008000000000248, x21, x21);  /* 0x10103ba28 */
    id r_ba3c = [configurationForConnectingSceneSession role:x21];  /* 0x10103ba3c */
    uint64_t t_ba44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ba3c);  /* 0x10103ba44 */
    _objc_release(configurationForConnectingSceneSession);  /* 0x10103ba50 */
    id r_ba68 = [t_ba28 initWithName:(r_ba00 == 0x0 ? 0x101e8e030 : 0) sessionRole:t_ba44];  /* 0x10103ba68 */
    _objc_release(t_ba44);  /* 0x10103ba74 */
    *(uint64_t *)(frame + 0x200) = (t_ba28 == 0x0 ? 1 : 0);  /* 0x10103ba88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x10)) + (t_ba28 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10103ba98 */
    [*(uint64_t *)(0x1c6e0388 + 0x890) class:(r_ba00 == 0x0 ? 0x101e8e030 : 0)];  /* 0x10103baa4 */
    uint64_t v8_baf0 = (0x10193d000 & ~ (0x70ec937c26eaffe0 & ~ (t_ba44 ^ 0x70ec937c26eaffe0))) | (0x70ec937c26eaffe0 & ~ (t_ba44 ^ 0x70ec937c26eaffe0)) & ~ 0x10193d000;  /* 0x10103baf0 */
    uint64_t v8_bb00 = (v8_baf0 ^ (0x10193d000 & ~ 0x91385ca) | (0x91385ca & ~ 0x10193d000)) | ~ (0x70ec937c26eaffe0 & ~ (t_ba44 ^ 0x70ec937c26eaffe0)) | ~ 0x91385ca;  /* 0x10103bb00 */
    id r_bb20 = [*(uint64_t *)(0x1c6e0388 + 0x890) class:(r_ba00 == 0x0 ? 0x101e8e030 : 0)];  /* 0x10103bb20 */
    *(uint64_t *)(frame + 0x1e0) = ((v8_bb00 - ((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ? 1 : 0)) > 0xe08f12f1 ? 1 : 0);  /* 0x10103bb28 */
    uint64_t v8_bb30 = *(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((v8_bb00 - ((0xc88dda350a249fe0 | ~ 0x1c6e0388) > 0xdfa00adf ? 1 : 0)) > 0xe08f12f1 ? 1 : 0));  /* 0x10103bb30 */
    goto *(v8_bb30);  /* unresolved indirect jump */  /* 0x10103bb38 */
}

- (id)window
{
    uint8_t frame[0x60];
    uint64_t v10_bb94;
L_10103bb3c:;
    *(uint64_t *)(frame + 0x24) = 0x101e8f538;  /* 0x10103bb50 */
    uint64_t v10_bb94 = (0xd459bd2 & ~ (0xa72ec5c5 | ~ 0xfc7585b1)) * 0x2104130a + 0xb67f2ab2 - (0xd459bd2 & ~ (0xa72ec5c5 | ~ 0xfc7585b1)) * 0x2104130a & 0xb67f2ab2;  /* 0x10103bb94 */
    *(uint64_t *)(frame + 0x20) = (v10_bb94 != 0xd11edd19 ? 1 : 0);  /* 0x10103bba8 */
    *(uint64_t *)(frame + 0x14) = 0x101e8f548;  /* 0x10103bbb8 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103bbc4 */
    *(uint64_t *)(frame + 0x0) = 0x65;  /* 0x10103bbcc */
    if ((v10_bb94 != 0xd11edd19 ) goto L_10103bbe4;  /* 0x10103bbd4 */
    goto L_10103bbe4;  /* 0x10103bbd4 */
    return dispatch_table_101e8f538[(v10_bb94 != 0xd11edd19 ? 1 : 0)];  /* 0x10103bbe0 */
L_10103bbe4:;
    /* 0x10103bc00: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x40) = ((0xecebb406 | ~ 0xc8cc2925) > 0x128686f3 ? 1 : 0);  /* 0x10103bc38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + ((0xecebb406 | ~ 0xc8cc2925) > 0x128686f3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10103bc48 */
}

- (void)setWindow:(id)setWindow
{
    uint8_t frame[0xa0];
L_10103bc4c:;
    *(uint64_t *)(frame + 0x24) = 0x101e8f558;  /* 0x10103bc80 */
    /* 0x10103bcb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0x50276f89 / 0xd5b7e186) | 0xe6a541d2 + 0x6c03cbe9 >> 0x3e < 0x505ffc55 ? 1 : 0);  /* 0x10103bcd0 */
    *(uint64_t *)(frame + 0x14) = 0x101e8f568;  /* 0x10103bce0 */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103bcec */
    *(uint64_t *)(frame + 0x0) = 0x68;  /* 0x10103bcf4 */
    if (((0x50276f89 / 0xd5b7e186) | 0xe6a541d2 + 0x6c03cbe9 >> 0x3e < 0x505ffc55 ) goto L_10103bd2c;  /* 0x10103bd00 */
    goto L_10103bd1c;  /* 0x10103bd00 */
    return self;  /* 0x10103bd18 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), setWindow);  /* 0x10103bd28 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), setWindow);  /* 0x10103bd80 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x10103bd84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + 0x1));  /* unresolved indirect jump */  /* 0x10103bd94 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x70];
L_10103bd98:;
    *(uint64_t *)(frame + 0x24) = 0x101e8f578;  /* 0x10103bdd0 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10103be1c */
    *(uint64_t *)(frame + 0x14) = 0x101e8f588;  /* 0x10103be2c */
    *(uint64_t *)(frame + 0x4) = 0x101e8e930;  /* 0x10103be38 */
    *(uint64_t *)(frame + 0x0) = 0x6b;  /* 0x10103be40 */
    goto L_10103be60;  /* dispatch[1] */  /* 0x10103be4c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), 0x0);  /* 0x10103be5c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), 0x0);  /* 0x10103beb0 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10103beb4 */
    goto L_10103bec8;  /* dispatch[1] */  /* 0x10103bec4 */
    return 0;  /* 0x10103bedc */
}

@end