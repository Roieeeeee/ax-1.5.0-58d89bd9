// AppDelegate - implementation (24 methods, every body lifted)
#import "AppDelegate.h"

@implementation AppDelegate

- (void)commitMenuWindowGeometry
{
    uint8_t frame[0x140];
    uint64_t r_1558;
    uint64_t r_1570;
    uint64_t r_15e4;
    uint64_t r_15fc;
    uint64_t r_16b4;
    uint64_t r_16d0;
    uint64_t r_1724;
    uint64_t r_1740;
    uint64_t r_1758;
    uint64_t r_1764;
    uint64_t r_1778;
    uint64_t r_178c;
    uint64_t r_17a8;
    uint64_t r_17c0;
    uint64_t r_17dc;
    uint64_t r_17f0;
    uint64_t r_1808;
    uint64_t t_1560;
    uint64_t t_15ec;
    uint64_t t_16bc;
    uint64_t t_16d8;
    uint64_t t_172c;
    uint64_t t_176c;
    uint64_t t_1794;
    uint64_t t_17b0;
    uint64_t t_17e4;
    uint64_t t_17f8;
    uint64_t v8_1890;
    uint64_t v9_1474;
L_1010113e0:;
    *(uint64_t *)(frame + 0xc4) = 0x101e86778;  /* 0x101011414 */
    uint64_t v9_1474 = (0x3fbbc99d & ~ 0xea9827ed) | (0xea9827ed & ~ 0x3fbbc99d) ^ 0x37fb9791 | ~ (0xea9827ed | ~ 0x48405e0c) + 0xa3045883 | 0xdc98f75e;  /* 0x101011474 */
    *(uint64_t *)(frame + 0xc0) = (v9_1474 < 0x134aba18 ? 1 : 0);  /* 0x101011488 */
    *(uint64_t *)(frame + 0xb4) = 0x101e86788;  /* 0x101011498 */
    *(uint64_t *)(frame + 0xa4) = 0x101e86798;  /* 0x1010114a4 */
    *(uint64_t *)(frame + 0x94) = 0x101e867a8;  /* 0x1010114b0 */
    *(uint64_t *)(frame + 0x84) = 0x101e867b8;  /* 0x1010114bc */
    *(uint64_t *)(frame + 0x74) = 0x101e867c8;  /* 0x1010114c8 */
    *(uint64_t *)(frame + 0x64) = 0x101e84d80;  /* 0x1010114d4 */
    *(uint64_t *)(frame + 0x60) = 0xc7;  /* 0x1010114dc */
    *(uint64_t *)(frame + 0x54) = 0x101e867d8;  /* 0x1010114e8 */
    *(uint64_t *)(frame + 0x44) = 0x101e867e8;  /* 0x1010114f4 */
    *(uint64_t *)(frame + 0x34) = 0x101e84d80;  /* 0x1010114f8 */
    *(uint64_t *)(frame + 0x30) = 0xca;  /* 0x101011500 */
    *(uint64_t *)(frame + 0x24) = 0x101e84d80;  /* 0x101011504 */
    *(uint64_t *)(frame + 0x20) = 0xc1;  /* 0x10101150c */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x101011520 */
    *(uint64_t *)(frame + 0x10) = 0xc4;  /* 0x101011528 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101152c */
    *(uint64_t *)(frame + 0x0) = 0xc8;  /* 0x101011534 */
    if ((v9_1474 < 0x134aba18 ) goto L_101011550;  /* 0x10101154c */
    goto L_101011584;  /* 0x10101154c */
    id r_1558 = [self window:commitMenuWindowGeometry];  /* 0x101011558 */
    uint64_t t_1560 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1558);  /* 0x101011560 */
    id r_1570 = [[mjh763hgxc class] class:commitMenuWindowGeometry];  /* 0x101011570 */
    [t_1560 isKindOfClass:r_1570];  /* 0x101011580 */
    id r_15e4 = objc_msgSend(self, t_1560);  /* 0x1010115e4 */
    uint64_t t_15ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_15e4);  /* 0x1010115ec */
    id r_15fc = [[mjh763hgxc class] class:r_1570];  /* 0x1010115fc */
    [t_15ec isKindOfClass:r_15fc];  /* 0x10101160c */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x101011614 */
    goto L_101011584;  /* dispatch[1] */  /* 0x101011624 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x101011628 */
    goto *(dispatch_101e86798[0]);  /* table 101e86798, 64 entries; first: 0x101011640, 0x101011644, 0x1010116c8, 0x1010116ac, 0x1010116c8, 0x101011700 ... */  /* 0x10101163c */
    goto L_101011834;  /* 0x101011640 */
L_101011644:;
    *(uint64_t *)(frame + 0x90) = ((0x7f9ffdef | ~ 0xaa81e212) & 0xff9fffff ^ 0x1603004 & 0x77e03244 > 0xa6be1d9b ? 1 : 0);  /* 0x101011698 */
    if (((0x7f9ffdef | ~ 0xaa81e212) & 0xff9fffff ^ 0x1603004 & 0x77e03244 > 0xa6be1d9b ) goto L_1010116ac;  /* 0x1010116a8 */
    goto L_1010116c8;  /* 0x1010116a8 */
    id r_16b4 = objc_msgSend(self, t_1560);  /* 0x1010116b4 */
    uint64_t t_16bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_16b4);  /* 0x1010116bc */
    _objc_release(t_15ec);  /* 0x1010116c4 */
    id r_16d0 = objc_msgSend(self, t_1560);  /* 0x1010116d0 */
    uint64_t t_16d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_16d0);  /* 0x1010116d8 */
    _objc_release(t_15ec);  /* 0x1010116e4 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1010116ec */
    goto *(0x8008052001011700);  /* unresolved indirect jump */  /* 0x1010116fc */
    *(uint64_t *)(frame + 0x70) = (t_16d8 == 0x0 ? 1 : 0);  /* 0x101011708 */
    if ((t_16d8 == 0x0 ) goto L_10101190c;  /* 0x101011718 */
    goto L_10101171c;  /* 0x101011718 */
    id r_1724 = objc_msgSend(self, t_1560);  /* 0x101011724 */
    uint64_t t_172c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1724);  /* 0x10101172c */
    id r_1740 = objc_msgSend(t_172c, frame + 0x84);  /* 0x101011740 */
    _objc_release(t_172c);  /* 0x101011748 */
    id r_1758 = [t_16d8 refreshHUDInteractionGeometry:r_15fc];  /* 0x101011758 */
    id r_1764 = objc_msgSend(self, t_1560);  /* 0x101011764 */
    uint64_t t_176c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1764);  /* 0x10101176c */
    id r_1778 = objc_msgSend(t_176c, frame + 0x84);  /* 0x101011778 */
    _objc_release(t_176c);  /* 0x101011780 */
    id r_178c = objc_msgSend(self, t_1560);  /* 0x10101178c */
    uint64_t t_1794 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_178c);  /* 0x101011794 */
    id r_17a8 = objc_msgSend(t_1794, frame + 0x84);  /* 0x1010117a8 */
    uint64_t t_17b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_17a8);  /* 0x1010117b0 */
    id r_17c0 = [t_17b0 setNeedsDisplay:r_15fc];  /* 0x1010117c0 */
    _objc_release(t_17b0);  /* 0x1010117c8 */
    _objc_release(t_1794);  /* 0x1010117d0 */
    id r_17dc = objc_msgSend(self, t_1560);  /* 0x1010117dc */
    uint64_t t_17e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_17dc);  /* 0x1010117e4 */
    id r_17f0 = objc_msgSend(t_17e4, frame + 0x84);  /* 0x1010117f0 */
    uint64_t t_17f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_17f0);  /* 0x1010117f8 */
    id r_1808 = [t_17f8 displayIfNeeded:r_15fc];  /* 0x101011808 */
    _objc_release(t_17f8);  /* 0x101011810 */
    _objc_release(t_17e4);  /* 0x101011818 */
    [0x400800000000023d flush:r_15fc];  /* 0x10101182c */
L_101011834:;
    uint64_t v8_1890 = ((0x788d7dfe / 0xc0f6b90b) + 0x41ab2c24 | 0x46c41e1 madd (0x788d7dfe / 0xc0f6b90b) + 0x41ab2c24 & 0x46c41e1 | 0xc7cd30f4 > 0x8420eb99 ? 1 : 0);  /* 0x101011890 */
    *(uint64_t *)(frame + 0x50) = v8_1890;  /* 0x101011894 */
    goto *(dispatch_101e867d8[v8_1890]);  /* table 101e867d8, 64 entries; first: 0x1010118a8, 0x1010118b0, 0x10101190c, 0x1010118b0, 0x101011a44, 0x101011a2c ... */  /* 0x1010118a4 */
    _objc_release(t_16d8);  /* 0x1010118ac */
    /* 0x1010118cc: umull x8, w8, w9 */
    _objc_release(t_16d8);  /* 0x1010118f4 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1010118f8 */
    goto L_10101190c;  /* dispatch[0] */  /* 0x101011908 */
    return 0;  /* 0x101011928 */
}

- (void)flushMenuWindowForDisplay
{
    uint8_t frame[0xe0];
    uint64_t r_1a90;
    uint64_t r_1adc;
    uint64_t r_1afc;
    uint64_t r_1b10;
    uint64_t r_1b30;
    uint64_t r_1b44;
    uint64_t r_1b60;
    uint64_t r_1b7c;
    uint64_t r_1b94;
    uint64_t r_1bb8;
    uint64_t r_1bcc;
    uint64_t r_1be0;
    uint64_t r_1bf8;
    uint64_t r_1c1c;
    uint64_t r_1c34;
    uint64_t t_1a98;
    uint64_t t_1ae4;
    uint64_t t_1b18;
    uint64_t t_1b4c;
    uint64_t t_1b68;
    uint64_t t_1b84;
    uint64_t t_1bc0;
    uint64_t t_1bd4;
    uint64_t t_1be8;
    uint64_t t_1c24;
L_10101192c:;
    *(uint64_t *)(frame + 0x74) = 0x101e867f8;  /* 0x10101195c */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1010119c0 */
    *(uint64_t *)(frame + 0x64) = 0x101e86808;  /* 0x1010119c4 */
    *(uint64_t *)(frame + 0x54) = 0x101e86818;  /* 0x1010119d8 */
    *(uint64_t *)(frame + 0x44) = 0x101e84d80;  /* 0x1010119dc */
    *(uint64_t *)(frame + 0x40) = 0xd1;  /* 0x1010119e4 */
    *(uint64_t *)(frame + 0x34) = 0x101e86828;  /* 0x1010119f0 */
    *(uint64_t *)(frame + 0x24) = 0x101e86838;  /* 0x1010119fc */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x101011a08 */
    *(uint64_t *)(frame + 0x10) = 0xce;  /* 0x101011a10 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101011a14 */
    *(uint64_t *)(frame + 0x0) = 0xd2;  /* 0x101011a1c */
    goto L_101011a2c;  /* dispatch[1] */  /* 0x101011a28 */
    [self window:flushMenuWindowForDisplay];  /* 0x101011a34 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101011a3c */
    _objc_release(0);  /* 0x101011a40 */
    id r_1a90 = objc_msgSend(self, x20);  /* 0x101011a90 */
    uint64_t t_1a98 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1a90);  /* 0x101011a98 */
    _objc_release(t_1a98);  /* 0x101011aa0 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x101011aa4 */
    goto L_101011ab8;  /* dispatch[0] */  /* 0x101011ab4 */
    *(uint64_t *)(frame + 0x50) = (t_1a98 == 0x0 ? 1 : 0);  /* 0x101011ac0 */
    if ((t_1a98 == 0x0 ) goto L_101011c50;  /* 0x101011ad0 */
    goto L_101011ad4;  /* 0x101011ad0 */
    id r_1adc = objc_msgSend(self, x20);  /* 0x101011adc */
    uint64_t t_1ae4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1adc);  /* 0x101011ae4 */
    id r_1afc = objc_msgSend(t_1ae4, 0x1f2037c0);  /* 0x101011afc */
    _objc_release(t_1ae4);  /* 0x101011b04 */
    id r_1b10 = objc_msgSend(self, x20);  /* 0x101011b10 */
    uint64_t t_1b18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1b10);  /* 0x101011b18 */
    /* 0x101011b28: fmov d0, #1.00000000 */
    id r_1b30 = objc_msgSend(t_1b18, t_1ae4);  /* 0x101011b30 */
    _objc_release(t_1b18);  /* 0x101011b38 */
    id r_1b44 = objc_msgSend(self, x20);  /* 0x101011b44 */
    uint64_t t_1b4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1b44);  /* 0x101011b4c */
    id r_1b60 = objc_msgSend(t_1b4c, 0x0);  /* 0x101011b60 */
    uint64_t t_1b68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1b60);  /* 0x101011b68 */
    id r_1b7c = objc_msgSend(t_1b68, x26);  /* 0x101011b7c */
    uint64_t t_1b84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1b7c);  /* 0x101011b84 */
    id r_1b94 = objc_msgSend(t_1b84, 0x1f2037c0);  /* 0x101011b94 */
    _objc_release(t_1b84);  /* 0x101011b9c */
    _objc_release(t_1b68);  /* 0x101011ba4 */
    _objc_release(t_1b4c);  /* 0x101011bac */
    id r_1bb8 = objc_msgSend(self, x20);  /* 0x101011bb8 */
    uint64_t t_1bc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1bb8);  /* 0x101011bc0 */
    id r_1bcc = objc_msgSend(t_1bc0, 0x0);  /* 0x101011bcc */
    uint64_t t_1bd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1bcc);  /* 0x101011bd4 */
    id r_1be0 = objc_msgSend(t_1bd4, x26);  /* 0x101011be0 */
    uint64_t t_1be8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1be0);  /* 0x101011be8 */
    /* 0x101011bf0: fmov d0, #1.00000000 */
    id r_1bf8 = objc_msgSend(t_1be8, t_1ae4);  /* 0x101011bf8 */
    _objc_release(t_1be8);  /* 0x101011c00 */
    _objc_release(t_1bd4);  /* 0x101011c08 */
    _objc_release(t_1bc0);  /* 0x101011c10 */
    id r_1c1c = objc_msgSend(self, x20);  /* 0x101011c1c */
    uint64_t t_1c24 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1c1c);  /* 0x101011c24 */
    id r_1c34 = [t_1c24 makeKeyAndVisible:0x0];  /* 0x101011c34 */
    _objc_release(t_1c24);  /* 0x101011c3c */
    [self commitMenuWindowGeometry:0x0];  /* 0x101011c4c */
    *(uint64_t *)(frame + 0x30) = ((0xbec91a02 | ~ (0xb7fffbbf & ~ (0x9566fbbb & ~ 0xb3bbfb8c)) | ~ 0xfb1265ad) > 0x634de254 ? 1 : 0);  /* 0x101011cc8 */
    /* 0x101011d04: umull x16, w15, w13 */
    *(uint64_t *)(frame + 0x20) = ((0x97177326 & ~ 0xce11743e - 0xf01d7a3e) != 0x9b265bdf ? 1 : 0);  /* 0x101011d3c */
    if (((0x97177326 & ~ 0xce11743e - 0xf01d7a3e) != 0x9b265bdf ) goto L_101011d50;  /* 0x101011d4c */
    goto L_101011ce4;  /* 0x101011d4c */
    return 0x82948520;  /* 0x101011d6c */
}

- (BOOL)application:(id)application didFinishLaunchingWithOptions:(id)didFinishLaunchingWithOptions
{
    uint8_t frame[0x710];
    uint64_t r_2720;
    uint64_t r_27e8;
    uint64_t r_2804;
    uint64_t r_2820;
    uint64_t r_2840;
    uint64_t r_2864;
    uint64_t r_2880;
    uint64_t r_28a0;
    uint64_t r_28d4;
    uint64_t r_28f0;
    uint64_t r_290c;
    uint64_t r_2934;
    uint64_t r_2950;
    uint64_t r_2968;
    uint64_t r_297c;
    uint64_t r_2994;
    uint64_t r_29b8;
    uint64_t r_29cc;
    uint64_t r_29ec;
    uint64_t r_2a08;
    uint64_t r_2a1c;
    uint64_t r_2a38;
    uint64_t r_2a54;
    uint64_t r_2a6c;
    uint64_t r_2a88;
    uint64_t r_2ac0;
    uint64_t r_2ad4;
    uint64_t r_2af0;
    uint64_t r_2b08;
    uint64_t r_2b20;
    uint64_t r_2b34;
    uint64_t r_2b40;
    uint64_t r_2b54;
    uint64_t r_2b74;
    uint64_t r_2ba8;
    uint64_t r_2bd0;
    uint64_t r_2be0;
    uint64_t r_2bf0;
    uint64_t r_2c00;
    uint64_t r_2c18;
    uint64_t r_2c2c;
    uint64_t r_2c48;
    uint64_t r_2c6c;
    uint64_t r_2c8c;
    uint64_t r_2c98;
    uint64_t r_2cb0;
    uint64_t r_2cc4;
    uint64_t r_2cd8;
    uint64_t r_2cf0;
    uint64_t r_2d00;
    uint64_t r_2d74;
    uint64_t r_2e3c;
    uint64_t r_2e58;
    uint64_t r_2e74;
    uint64_t r_2e98;
    uint64_t r_2ec0;
    uint64_t r_2edc;
    uint64_t r_2efc;
    uint64_t r_2f30;
    uint64_t r_2f4c;
    uint64_t r_2f68;
    uint64_t r_2f90;
    uint64_t r_2fac;
    uint64_t r_2fc4;
    uint64_t r_2fd8;
    uint64_t r_2ff0;
    uint64_t r_3014;
    uint64_t r_3028;
    uint64_t r_3048;
    uint64_t r_3064;
    uint64_t r_3078;
    uint64_t r_3094;
    uint64_t r_30b0;
    uint64_t r_30c8;
    uint64_t r_30e4;
    uint64_t r_311c;
    uint64_t r_3130;
    uint64_t r_3150;
    uint64_t r_316c;
    uint64_t r_3184;
    uint64_t r_319c;
    uint64_t r_31a8;
    uint64_t r_31bc;
    uint64_t r_31dc;
    uint64_t r_3210;
    uint64_t r_3228;
    uint64_t r_323c;
    uint64_t r_3250;
    uint64_t r_3260;
    uint64_t r_3270;
    uint64_t r_3288;
    uint64_t r_329c;
    uint64_t r_32b8;
    uint64_t r_32dc;
    uint64_t r_32fc;
    uint64_t r_3308;
    uint64_t r_3324;
    uint64_t r_3338;
    uint64_t r_3350;
    uint64_t r_336c;
    uint64_t r_337c;
    uint64_t r_36d8;
    uint64_t r_36f0;
    uint64_t r_3708;
    uint64_t r_3718;
    uint64_t r_37b8;
    uint64_t r_37d0;
    uint64_t r_37e8;
    uint64_t r_37f8;
    uint64_t r_38cc;
    uint64_t r_38e4;
    uint64_t r_3900;
    uint64_t r_3910;
    uint64_t r_3924;
    uint64_t r_39d0;
    uint64_t r_39e8;
    uint64_t r_3a04;
    uint64_t r_3a14;
    uint64_t r_3a28;
    uint64_t r_3aa0;
    uint64_t r_3ab8;
    uint64_t r_3ad4;
    uint64_t r_3af0;
    uint64_t r_3b04;
    uint64_t r_3b1c;
    uint64_t r_3b30;
    uint64_t r_3b48;
    uint64_t r_3b74;
    uint64_t r_3b88;
    uint64_t r_3ba4;
    uint64_t r_3bbc;
    uint64_t r_3bcc;
    uint64_t r_3bdc;
    uint64_t r_3be8;
    uint64_t r_3c00;
    uint64_t r_3c2c;
    uint64_t r_3c44;
    uint64_t r_3c60;
    uint64_t r_3c78;
    uint64_t r_3c8c;
    uint64_t r_3ca4;
    uint64_t r_3cbc;
    uint64_t r_3cd8;
    uint64_t r_3cf4;
    uint64_t r_3d00;
    uint64_t r_3d14;
    uint64_t r_3d28;
    uint64_t r_3d98;
    uint64_t r_3db0;
    uint64_t r_3dcc;
    uint64_t r_3de8;
    uint64_t r_3dfc;
    uint64_t r_3e14;
    uint64_t r_3e28;
    uint64_t r_3e40;
    uint64_t r_3e6c;
    uint64_t r_3e80;
    uint64_t r_3e9c;
    uint64_t r_3eb4;
    uint64_t r_3ec4;
    uint64_t r_3ed4;
    uint64_t r_3ee0;
    uint64_t r_3ef8;
    uint64_t r_3f24;
    uint64_t r_3f3c;
    uint64_t r_3f58;
    uint64_t r_3f70;
    uint64_t r_3f84;
    uint64_t r_3f9c;
    uint64_t r_3fb0;
    uint64_t r_3fcc;
    uint64_t r_3fe8;
    uint64_t r_3ff4;
    uint64_t r_4008;
    uint64_t r_401c;
    uint64_t t_209c;
    uint64_t t_2114;
    uint64_t t_256c;
    uint64_t t_2728;
    uint64_t t_27bc;
    uint64_t t_2828;
    uint64_t t_286c;
    uint64_t t_2888;
    uint64_t t_28bc;
    uint64_t t_28f8;
    uint64_t t_2914;
    uint64_t t_2958;
    uint64_t t_2970;
    uint64_t t_2984;
    uint64_t t_29c0;
    uint64_t t_29d4;
    uint64_t t_2a10;
    uint64_t t_2a24;
    uint64_t t_2a5c;
    uint64_t t_2a74;
    uint64_t t_2adc;
    uint64_t t_2b48;
    uint64_t t_2b5c;
    uint64_t t_2c08;
    uint64_t t_2c34;
    uint64_t t_2c50;
    uint64_t t_2ca0;
    uint64_t t_2ce0;
    uint64_t t_2d7c;
    uint64_t t_2e10;
    uint64_t t_2e7c;
    uint64_t t_2ec8;
    uint64_t t_2ee4;
    uint64_t t_2f18;
    uint64_t t_2f54;
    uint64_t t_2f70;
    uint64_t t_2fb4;
    uint64_t t_2fcc;
    uint64_t t_2fe0;
    uint64_t t_301c;
    uint64_t t_3030;
    uint64_t t_306c;
    uint64_t t_3080;
    uint64_t t_30b8;
    uint64_t t_30d0;
    uint64_t t_3138;
    uint64_t t_31b0;
    uint64_t t_31c4;
    uint64_t t_3278;
    uint64_t t_32a4;
    uint64_t t_32c0;
    uint64_t t_3310;
    uint64_t t_3358;
    uint64_t t_36c0;
    uint64_t t_36f8;
    uint64_t t_3724;
    uint64_t t_37a0;
    uint64_t t_37d8;
    uint64_t t_3804;
    uint64_t t_38b4;
    uint64_t t_38ec;
    uint64_t t_3918;
    uint64_t t_3930;
    uint64_t t_39b8;
    uint64_t t_39f0;
    uint64_t t_3a1c;
    uint64_t t_3a34;
    uint64_t t_3adc;
    uint64_t t_3b0c;
    uint64_t t_3b38;
    uint64_t t_3b90;
    uint64_t t_3bf0;
    uint64_t t_3c68;
    uint64_t t_3c94;
    uint64_t t_3cc4;
    uint64_t t_3d08;
    uint64_t t_3dd4;
    uint64_t t_3e04;
    uint64_t t_3e30;
    uint64_t t_3e88;
    uint64_t t_3ee8;
    uint64_t t_3f60;
    uint64_t t_3f8c;
    uint64_t t_3fb8;
    uint64_t t_3ffc;
    uint64_t v10_3634;
    uint64_t v11_21d0;
    uint64_t v12_2154;
    uint64_t v12_216c;
    uint64_t v12_21c4;
    uint64_t v12_36b0;
    uint64_t v14_2658;
    uint64_t v8_20f4;
    uint64_t v8_3494;
    uint64_t v8_35a8;
    uint64_t v8_381c;
    uint64_t v8_3860;
    uint64_t v8_38a4;
    uint64_t v8_3994;
    uint64_t v9_2218;
    uint64_t v9_26f4;
L_101011d70:;
    *(uint64_t *)(frame + 0x330) = 0x101e86848;  /* 0x101011db4 */
    *(uint64_t *)(frame + 0x32c) = ((0x1d167576f | ~ 0xb9f09acf) < 0x9959ec90 ? 1 : 0);  /* 0x101011e14 */
    *(uint64_t *)(frame + 0x320) = 0x101e86858;  /* 0x101011e18 */
    *(uint64_t *)(frame + 0x310) = 0x101e86868;  /* 0x101011e2c */
    *(uint64_t *)(frame + 0x300) = 0x101e84d80;  /* 0x101011e30 */
    *(uint64_t *)(frame + 0x2fc) = 0xd9;  /* 0x101011e38 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e86878;  /* 0x101011e44 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e86888;  /* 0x101011e50 */
    *(uint64_t *)(frame + 0x2d0) = 0x101e86898;  /* 0x101011e5c */
    *(uint64_t *)(frame + 0x2c0) = 0x101e868a8;  /* 0x101011e68 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e868b8;  /* 0x101011e74 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e868c8;  /* 0x101011e80 */
    *(uint64_t *)(frame + 0x290) = 0x101e868d8;  /* 0x101011e8c */
    *(uint64_t *)(frame + 0x280) = 0x101e868e8;  /* 0x101011e98 */
    *(uint64_t *)(frame + 0x270) = 0x101e868f8;  /* 0x101011ea4 */
    *(uint64_t *)(frame + 0x260) = 0x101e84d80;  /* 0x101011ea8 */
    *(uint64_t *)(frame + 0x25c) = 0xe3;  /* 0x101011eb0 */
    *(uint64_t *)(frame + 0x250) = 0x101e86908;  /* 0x101011ebc */
    *(uint64_t *)(frame + 0x240) = 0x101e84d80;  /* 0x101011ec0 */
    *(uint64_t *)(frame + 0x23c) = 0xe8;  /* 0x101011ec8 */
    *(uint64_t *)(frame + 0x230) = 0x101e86918;  /* 0x101011ed4 */
    *(uint64_t *)(frame + 0x220) = 0x101e86928;  /* 0x101011ee0 */
    *(uint64_t *)(frame + 0x210) = 0x101e84d80;  /* 0x101011ee4 */
    *(uint64_t *)(frame + 0x20c) = 0xe8;  /* 0x101011ee8 */
    *(uint64_t *)(frame + 0x200) = 0x101e86938;  /* 0x101011ef4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e86948;  /* 0x101011f00 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e86958;  /* 0x101011f0c */
    *(uint64_t *)(frame + 0x1d0) = 0x101e86968;  /* 0x101011f18 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e86978;  /* 0x101011f24 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e84d80;  /* 0x101011f34 */
    *(uint64_t *)(frame + 0x1ac) = 0xee;  /* 0x101011f44 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e86988;  /* 0x101011f50 */
    *(uint64_t *)(frame + 0x190) = 0x101e86998;  /* 0x101011f5c */
    *(uint64_t *)(frame + 0x180) = 0x101e84d80;  /* 0x101011f60 */
    *(uint64_t *)(frame + 0x17c) = 0xf1;  /* 0x101011f68 */
    *(uint64_t *)(frame + 0x170) = 0x101e869a8;  /* 0x101011f74 */
    *(uint64_t *)(frame + 0x160) = 0x101e869b8;  /* 0x101011f80 */
    *(uint64_t *)(frame + 0x150) = 0x101e84d80;  /* 0x101011f84 */
    *(uint64_t *)(frame + 0x14c) = 0xd6;  /* 0x101011f8c */
    *(uint64_t *)(frame + 0x140) = 0x101e84d80;  /* 0x101011f90 */
    *(uint64_t *)(frame + 0x13c) = 0xdb;  /* 0x101011f98 */
    *(uint64_t *)(frame + 0x130) = 0x101e84d80;  /* 0x101011f9c */
    *(uint64_t *)(frame + 0x12c) = 0xde;  /* 0x101011fa4 */
    *(uint64_t *)(frame + 0x120) = 0x101e84d80;  /* 0x101011fa8 */
    *(uint64_t *)(frame + 0x11c) = 0xe1;  /* 0x101011fb0 */
    *(uint64_t *)(frame + 0x110) = 0x101e84d80;  /* 0x101011fb4 */
    *(uint64_t *)(frame + 0x10c) = 0xe6;  /* 0x101011fbc */
    *(uint64_t *)(frame + 0x100) = 0x101e84d80;  /* 0x101011fc0 */
    *(uint64_t *)(frame + 0xfc) = 0xe9;  /* 0x101011fc8 */
    *(uint64_t *)(frame + 0xf0) = 0x101e84d80;  /* 0x101011fcc */
    *(uint64_t *)(frame + 0xec) = 0xec;  /* 0x101011fd4 */
    *(uint64_t *)(frame + 0xe0) = 0x101e84d80;  /* 0x101011fd8 */
    *(uint64_t *)(frame + 0xdc) = 0xef;  /* 0x101011fe0 */
    *(uint64_t *)(frame + 0xd0) = 0x101e84d80;  /* 0x101011fe4 */
    *(uint64_t *)(frame + 0xcc) = 0xf2;  /* 0x101011ff4 */
    if (((0x1d167576f | ~ 0xb9f09acf) < 0x9959ec90 ) goto L_101012198;  /* 0x101011ffc */
    goto L_101012194;  /* 0x101011ffc */
    *(uint64_t *)(frame + 0x27c) = 0x0;  /* 0x10101204c */
    goto L_101013730;  /* dispatch[0] */  /* 0x101012068 */
    *(uint64_t *)(frame + 0x19c) = 0;  /* 0x101012074 */
    goto *(0x8008c453010120c0);  /* unresolved indirect jump */  /* 0x101012098 */
    uint64_t t_209c = sub_100ff7d4c(self, a1, application, didFinishLaunchingWithOptions, a4, a5);  /* 0x10101209c */
    /* 0x1010120a4: stlrb w8, [x21] */
    _objc_release(x26);  /* 0x1010120ac */
    _objc_release(0x10193c000);  /* 0x1010120b4 */
    _objc_release(0x10193c000);  /* 0x1010120bc */
    uint64_t v8_20f4 = (0x9c8857e9 & ~ 0x73019865) << 0x1 - 0xef89cf8c & 0xe7fe5cfb | 0xa51c4e3c & ~ (0x9c8857e9 & ~ 0x73019865) << 0x1 - 0xef89cf8c & 0xe7fe5cfb ^ 0xa51c4e3c;  /* 0x1010120f4 */
    uint64_t t_2114 = sub_100ff7d4c(0, a1, application, didFinishLaunchingWithOptions, a4, a5);  /* 0x101012114 */
    /* 0x10101211c: stlrb w8, [x21] */
    _objc_release(x26);  /* 0x101012124 */
    _objc_release(0x10193c000);  /* 0x10101212c */
    _objc_release(0x10193c000);  /* 0x101012134 */
    *(uint64_t *)(frame + 0x18c) = ((v8_20f4 * 0xd6fe0cf5) > 0x7fad0a49 ? 1 : 0);  /* 0x101012138 */
    if (((v8_20f4 * 0xd6fe0cf5) > 0x7fad0a49 ) goto L_101012588;  /* 0x101012148 */
    goto L_1010120c0;  /* 0x101012148 */
    uint64_t v12_2154 = (*(uint32_t *)(0xef89cf8c + 0x7b8)) | (*(uint32_t *)((dispatch_table_101e86848[((0x1d167576f | ~ 0xb9f09acf) < 0x9959ec90 ? 1 : 0)]) + 0x7bc));  /* 0x101012154 */
    uint64_t v12_216c = (v12_2154 & ~ (dispatch_table_101e86998[((v8_20f4 * 0xd6fe0cf5) > 0x7fad0a49 ? 1 : 0)]) ^ v12_2154) | 0x6720ac08 + 0x7fad0a49;  /* 0x10101216c */
    *(uint64_t *)(frame + 0x21c) = (v12_216c > 0x9f392612 ? 1 : 0);  /* 0x101012180 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(frame + 0x6c)) + 0xd0)) + (v12_216c > 0x9f392612 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101012190 */
    uint64_t v12_21c4 = (0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1 | ~ 0x7fad0a49 * (0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1 & ~ 0x7fad0a49;  /* 0x1010121c4 */
    uint64_t v11_21d0 = (0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1 | 0x7fad0a49 madd (0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1 & 0x7fad0a49;  /* 0x1010121d0 */
    *(uint64_t *)(frame + 0x31c) = ((v11_21d0 + 0xc079ebfa) < 0x6eb06de3 ? 1 : 0);  /* 0x1010121f4 */
    if (((v11_21d0 + 0xc079ebfa) < 0x6eb06de3 ) goto L_101012208;  /* 0x101012204 */
    goto L_101012194;  /* 0x101012204 */
    *(uint64_t *)(frame + 0x30c) = ((*(uint32_t *)(dispatch_table_101e86998[((v8_20f4 * 0xd6fe0cf5) > 0x7fad0a49 ? 1 : 0)])) == 0x0 ? 1 : 0);  /* 0x101012210 */
    uint64_t v9_2218 = dispatch_table_101e86868[((*(uint32_t *)(dispatch_table_101e86998[((v8_20f4 * 0xd6fe0cf5) > 0x7fad0a49 ? 1 : 0)])) == 0x0 ? 1 : 0)];  /* 0x101012218 */
    goto *(v9_2218);  /* unresolved indirect jump */  /* 0x101012220 */
    *(uint8_t *)(0x101e84190) = 0x53;  /* 0x101012240 */
    *(uint8_t *)(0x101e84190 + 0x1) = 0xa1 | (0x5c & ~ 0xe1);  /* 0x101012260 */
    *(uint8_t *)(0x101e84190 + 0x2) = 0x53;  /* 0x101012270 */
    *(uint8_t *)(0x101e84190 + 0x3) = 0x41;  /* 0x101012280 */
    *(uint8_t *)(0x101e84190 + 0x4) = 0x98 | (0x27 & ~ 0xbb);  /* 0x1010122a0 */
    *(uint8_t *)(0x101e84190 + 0x5) = (0x89 & ~ 0x66) | 0x66 ^ 0x8c;  /* 0x1010122c4 */
    *(uint8_t *)(0x101e84190 + 0x6) = 0x65;  /* 0x1010122d4 */
    *(uint8_t *)(0x101e84190 + 0x7) = 0x73;  /* 0x1010122e4 */
    *(uint8_t *)(0x101e84190 + 0x8) = 0x73;  /* 0x1010122f4 */
    *(uint8_t *)(0x101e84190 + 0x9) = 0x69;  /* 0x101012304 */
    *(uint8_t *)(0x101e84190 + 0xa) = 0x62;  /* 0x101012314 */
    *(uint8_t *)(0x101e84190 + 0xb) = 0x7f;  /* 0x10101232c */
    *(uint8_t *)(0x101e84190 + 0xc) = 0x7e;  /* 0x101012344 */
    *(uint8_t *)(0x101e84190 + 0xd) = 0x69;  /* 0x101012354 */
    *(uint8_t *)(0x101e84190 + 0xe) = 0x74;  /* 0x101012360 */
    *(uint8_t *)(0x101e84190 + 0xf) = 0x79;  /* 0x101012370 */
    *(uint8_t *)(0x101e84190 + 0x10) = 0x77;  /* 0x101012384 */
    *(uint8_t *)(0x101e84190 + 0x11) = 0xf7 & (0x9a | ~ 0xf3);  /* 0x1010123a4 */
    *(uint8_t *)(0x101e84190 + 0x12) = 0x4444446e;  /* 0x1010123b0 */
    *(uint8_t *)(0x101e84190 + 0x13) = (0x43 & ~ 0x27) | 0x24;  /* 0x1010123cc */
    *(uint8_t *)(0x101e84190 + 0x14) = 0xec;  /* 0x1010123e4 */
    *(uint8_t *)(0x101e84190 + 0x15) = (0xf4 & ~ 0x83) | 0x3;  /* 0x101012400 */
    *(uint8_t *)(0x101e84190 + 0x16) = 0xc7;  /* 0x101012418 */
    *(uint8_t *)(0x101e84190 + 0x17) = (0xa5 & ~ 0xcc) | 0x48 ^ 0x6;  /* 0x101012434 */
    *(uint8_t *)(0x101e84190 + 0x18) = (0x2c & ~ 0x11) | 0x11 ^ 0x4e;  /* 0x101012458 */
    /* 0x101012464: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101e84190 + 0x19) = 0x7b;  /* 0x101012468 */
    *(uint8_t *)(0x101e84190 + 0x1a) = 0xffffff69;  /* 0x101012474 */
    *(uint8_t *)(0x101e84190 + 0x1b) = (0x1a & ~ 0x74) | 0x64;  /* 0x101012490 */
    *(uint8_t *)(0x101e84190 + 0x1c) = 0x11111167;  /* 0x10101249c */
    *(uint8_t *)(0x101e84190 + 0x1d) = 0x43;  /* 0x1010124a8 */
    *(uint8_t *)(0x101e84190 + 0x1e) = 0x6f;  /* 0x1010124b8 */
    *(uint8_t *)(0x101e84190 + 0x1f) = 0x7e;  /* 0x1010124cc */
    *(uint8_t *)(0x101e84190 + 0x20) = 0x74;  /* 0x1010124dc */
    *(uint8_t *)(0x101e84190 + 0x21) = 0x72;  /* 0x1010124ec */
    *(uint8_t *)(0x101e84190 + 0x22) = 0x6f;  /* 0x1010124f8 */
    *(uint8_t *)(0x101e84190 + 0x23) = 0x6c;  /* 0x101012508 */
    *(uint8_t *)(0x101e84190 + 0x24) = 0x6c;  /* 0x101012514 */
    *(uint8_t *)(0x101e84190 + 0x25) = 0x6d;  /* 0x10101252c */
    *(uint8_t *)(0x101e84190 + 0x26) = 0x80 | (0x4d & ~ 0xc0);  /* 0x101012548 */
    *(uint8_t *)(0x101e84190 + 0x27) = 0x0;  /* 0x101012558 */
    *(uint64_t *)(dispatch_table_101e86998[((v8_20f4 * 0xd6fe0cf5) > 0x7fad0a49 ? 1 : 0)]) = 0x1;  /* 0x101012560 */
    uint64_t t_256c = sub_10157e418(0, a1, application, didFinishLaunchingWithOptions, a4, a5);  /* 0x10101256c */
    *(uint64_t *)(frame + 0x2ec) = t_256c;  /* 0x101012574 */
    goto *(dispatch_101e86878[t_256c]);  /* table 101e86878, 64 entries; first: 0x101012588, 0x101012694, 0x101012708, 0x101012d0c, 0x1010133a8, 0x101012d0c ... */  /* 0x101012584 */
    *(uint64_t *)(frame + 0x16c) = 0x0;  /* 0x1010125fc */
    *(uint64_t *)(frame + 0x15c) = ((0x8adda9d | ~ (0xfc37f4f5 | ~ 0xb205ecba) msub (0xfc37f4f5 & ~ 0xb205ecba) - 0xf7adc3a9) == 0x67172df2 ? 1 : 0);  /* 0x101012650 */
    uint64_t v14_2658 = dispatch_table_101e869b8[((0x8adda9d | ~ (0xfc37f4f5 | ~ 0xb205ecba) msub (0xfc37f4f5 & ~ 0xb205ecba) - 0xf7adc3a9) == 0x67172df2 ? 1 : 0)];  /* 0x101012658 */
    goto *(v14_2658);  /* unresolved indirect jump */  /* 0x101012660 */
    return t_256c;  /* 0x101012690 */
    *(uint64_t *)(frame + 0x6c) = t_256c;  /* 0x101012698 */
    /* 0x1010126d8: umull x8, w8, w9 */
    uint64_t v9_26f4 = dispatch_table_101e86888[((0xac094026 / 0x73ac351) + 0xba1be20 - (0xac094026 / 0x73ac351) & 0xba1be20 ^ 0x50041b0b >> 0x3c != 0x922a737a ? 1 : 0)];  /* 0x1010126f4 */
    *(uint64_t *)(frame + 0x2dc) = ((0xac094026 / 0x73ac351) + 0xba1be20 - (0xac094026 / 0x73ac351) & 0xba1be20 ^ 0x50041b0b >> 0x3c != 0x922a737a ? 1 : 0);  /* 0x1010126f8 */
    goto *(v9_26f4);  /* unresolved indirect jump */  /* 0x101012704 */
    *(uint64_t *)(0x102083000 + 0xb84) = 0;  /* 0x10101270c */
    id r_2720 = [0x400800000000023a mainScreen:application];  /* 0x101012720 */
    uint64_t t_2728 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2720);  /* 0x101012728 */
    [t_2728 bounds:application];  /* 0x101012738 */
    /* 0x10101273c: fmov d9, d0 */
    /* 0x101012740: fmov d10, d1 */
    /* 0x101012744: fmov d11, d2 */
    /* 0x101012748: fmov d12, d3 */
    _objc_release(t_2728);  /* 0x101012750 */
    /* 0x101012754: fmov d0, d9 */
    /* 0x101012758: fmov d1, d10 */
    /* 0x10101275c: fmov d2, d11 */
    /* 0x101012760: fmov d3, d12 */
    _CGRectGetWidth(0, @selector(bounds), application);  /* 0x101012764 */
    /* 0x101012768: fmov d8, d0 */
    /* 0x10101276c: fmov d0, d9 */
    /* 0x101012770: fmov d1, d10 */
    /* 0x101012774: fmov d2, d11 */
    /* 0x101012778: fmov d3, d12 */
    _CGRectGetHeight(0, @selector(bounds), application);  /* 0x10101277c */
    /* 0x101012780: fcmp d8, d0 */
    /* 0x101012784: fcsel d8, d8, d0, mi */
    /* 0x101012788: fmov d0, d9 */
    /* 0x10101278c: fmov d1, d10 */
    /* 0x101012790: fmov d2, d11 */
    /* 0x101012794: fmov d3, d12 */
    _CGRectGetWidth(0, @selector(bounds), application);  /* 0x101012798 */
    /* 0x10101279c: fmov d13, d0 */
    /* 0x1010127a0: fmov d0, d9 */
    /* 0x1010127a4: fmov d1, d10 */
    /* 0x1010127a8: fmov d2, d11 */
    /* 0x1010127ac: fmov d3, d12 */
    _CGRectGetHeight(0, @selector(bounds), application);  /* 0x1010127b0 */
    /* 0x1010127b4: fcmp d13, d0 */
    /* 0x1010127b8: fcsel d9, d0, d13, mi */
    uint64_t t_27bc = sub_10100d410(0, @selector(bounds), application, didFinishLaunchingWithOptions, a4, a5);  /* 0x1010127bc */
    _objc_alloc([mjh763hgxc class], @selector(bounds), application);  /* 0x1010127c8 */
    *(uint64_t *)(frame + 0xc0) = @selector(initWithFrame:);  /* 0x1010127d4 */
    /* 0x1010127d8: movi d0, #0000000000000000 */
    /* 0x1010127dc: movi d1, #0000000000000000 */
    /* 0x1010127e0: fmov d2, d8 */
    /* 0x1010127e4: fmov d3, d9 */
    id r_27e8 = [0 initWithFrame:application];  /* 0x1010127e8 */
    id r_2804 = [0xa51c4e3c setWindow:r_27e8];  /* 0x101012804 */
    _objc_release(r_27e8);  /* 0x10101280c */
    id r_2820 = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012820 */
    uint64_t t_2828 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2820);  /* 0x101012828 */
    id r_2840 = [t_2828 setWindowLevel:r_27e8];  /* 0x101012840 */
    _objc_release(t_2828);  /* 0x101012848 */
    id r_2864 = objc_msgSend(0x400800000000023e, t_2828);  /* 0x101012864 */
    uint64_t t_286c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2864);  /* 0x10101286c */
    id r_2880 = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012880 */
    uint64_t t_2888 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2880);  /* 0x101012888 */
    id r_28a0 = objc_msgSend(t_2888, t_256c);  /* 0x1010128a0 */
    _objc_release(t_2888);  /* 0x1010128a8 */
    _objc_release(t_286c);  /* 0x1010128b0 */
    uint64_t t_28bc = (uint64_t)_objc_alloc_init([AXHUDMenuRootViewController class], t_256c, t_286c);  /* 0x1010128bc */
    id r_28d4 = [0xa51c4e3c setMenuRootViewController:t_28bc];  /* 0x1010128d4 */
    _objc_release(t_28bc);  /* 0x1010128dc */
    id r_28f0 = objc_msgSend(0xa51c4e3c, t_28bc);  /* 0x1010128f0 */
    uint64_t t_28f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_28f0);  /* 0x1010128f8 */
    id r_290c = objc_msgSend(t_28f8, t_2888);  /* 0x10101290c */
    uint64_t t_2914 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_290c);  /* 0x101012914 */
    /* 0x101012924: movi d0, #0000000000000000 */
    /* 0x101012928: movi d1, #0000000000000000 */
    /* 0x10101292c: fmov d2, d8 */
    /* 0x101012930: fmov d3, d9 */
    id r_2934 = [t_2914 setFrame:t_28bc];  /* 0x101012934 */
    _objc_release(t_2914);  /* 0x10101293c */
    _objc_release(t_28f8);  /* 0x101012944 */
    id r_2950 = objc_msgSend(0x400800000000023e, t_2828);  /* 0x101012950 */
    uint64_t t_2958 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2950);  /* 0x101012958 */
    id r_2968 = objc_msgSend(0xa51c4e3c, t_28bc);  /* 0x101012968 */
    uint64_t t_2970 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2968);  /* 0x101012970 */
    id r_297c = objc_msgSend(t_2970, t_2888);  /* 0x10101297c */
    uint64_t t_2984 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_297c);  /* 0x101012984 */
    id r_2994 = objc_msgSend(t_2984, t_256c);  /* 0x101012994 */
    _objc_release(t_2984);  /* 0x10101299c */
    _objc_release(t_2970);  /* 0x1010129a4 */
    _objc_release(t_2958);  /* 0x1010129ac */
    id r_29b8 = objc_msgSend(0xa51c4e3c, t_28bc);  /* 0x1010129b8 */
    uint64_t t_29c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_29b8);  /* 0x1010129c0 */
    id r_29cc = objc_msgSend(t_29c0, t_2888);  /* 0x1010129cc */
    uint64_t t_29d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_29cc);  /* 0x1010129d4 */
    id r_29ec = objc_msgSend(t_29d4, t_2970);  /* 0x1010129ec */
    _objc_release(t_29d4);  /* 0x1010129f4 */
    _objc_release(t_29c0);  /* 0x1010129fc */
    id r_2a08 = objc_msgSend(0xa51c4e3c, t_28bc);  /* 0x101012a08 */
    uint64_t t_2a10 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a08);  /* 0x101012a10 */
    id r_2a1c = objc_msgSend(t_2a10, t_2888);  /* 0x101012a1c */
    uint64_t t_2a24 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a1c);  /* 0x101012a24 */
    id r_2a38 = [t_2a24 setClipsToBounds:0x40000000];  /* 0x101012a38 */
    _objc_release(t_2a24);  /* 0x101012a40 */
    _objc_release(t_2a10);  /* 0x101012a48 */
    id r_2a54 = objc_msgSend(0xa51c4e3c, t_28bc);  /* 0x101012a54 */
    uint64_t t_2a5c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a54);  /* 0x101012a5c */
    id r_2a6c = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012a6c */
    uint64_t t_2a74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2a6c);  /* 0x101012a74 */
    id r_2a88 = [t_2a74 setRootViewController:t_2a5c];  /* 0x101012a88 */
    _objc_release(t_2a74);  /* 0x101012a90 */
    _objc_release(t_2a5c);  /* 0x101012a98 */
    _objc_alloc([sfepfCnpF4 class], @selector(setRootViewController:), t_2a5c);  /* 0x101012aa4 */
    /* 0x101012aa8: movi d0, #0000000000000000 */
    /* 0x101012aac: movi d1, #0000000000000000 */
    /* 0x101012ab8: fmov d2, d8 */
    /* 0x101012abc: fmov d3, d9 */
    id r_2ac0 = objc_msgSend(0, r_27e8);  /* 0x101012ac0 */
    id r_2ad4 = objc_msgSend(0x400800000000023e, t_2828);  /* 0x101012ad4 */
    uint64_t t_2adc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2ad4);  /* 0x101012adc */
    id r_2af0 = objc_msgSend(r_2ac0, t_256c);  /* 0x101012af0 */
    _objc_release(t_2adc);  /* 0x101012af8 */
    id r_2b08 = objc_msgSend(r_2ac0, t_2970);  /* 0x101012b08 */
    id r_2b20 = objc_msgSend(r_2ac0, t_2828);  /* 0x101012b20 */
    id r_2b34 = [r_2ac0 WQmVWIFXK9:0x40000000];  /* 0x101012b34 */
    id r_2b40 = objc_msgSend(0xa51c4e3c, t_28bc);  /* 0x101012b40 */
    uint64_t t_2b48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2b40);  /* 0x101012b48 */
    id r_2b54 = objc_msgSend(t_2b48, t_2888);  /* 0x101012b54 */
    uint64_t t_2b5c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2b54);  /* 0x101012b5c */
    id r_2b74 = objc_msgSend(t_2b5c, t_256c);  /* 0x101012b74 */
    _objc_release(t_2b5c);  /* 0x101012b7c */
    _objc_release(t_2b48);  /* 0x101012b84 */
    _objc_alloc([mjfuey2a class], t_256c, r_2ac0);  /* 0x101012b90 */
    /* 0x101012b94: movi d0, #0000000000000000 */
    /* 0x101012b98: movi d1, #0000000000000000 */
    /* 0x101012ba0: fmov d2, d8 */
    /* 0x101012ba4: fmov d3, d9 */
    id r_2ba8 = objc_msgSend(0, r_27e8);  /* 0x101012ba8 */
    [r_2ba8 setHidden:0x40000000];  /* 0x101012bbc */
    /* 0x101012bc8: fmov d0, #1.00000000 */
    id r_2bd0 = [r_2ba8 setAlpha:0x40000000];  /* 0x101012bd0 */
    id r_2be0 = objc_msgSend(r_2ba8, t_2828);  /* 0x101012be0 */
    id r_2bf0 = objc_msgSend(r_2ac0, t_256c);  /* 0x101012bf0 */
    id r_2c00 = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012c00 */
    uint64_t t_2c08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c00);  /* 0x101012c08 */
    id r_2c18 = [t_2c08 layoutIfNeeded:r_2ba8];  /* 0x101012c18 */
    _objc_release(t_2c08);  /* 0x101012c20 */
    id r_2c2c = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012c2c */
    uint64_t t_2c34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c2c);  /* 0x101012c34 */
    id r_2c48 = [r_2ba8 hudFloatingButtonView:r_2ba8];  /* 0x101012c48 */
    uint64_t t_2c50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c48);  /* 0x101012c50 */
    id r_2c6c = [t_2c34 configureHUDInteractionCanvas:r_2ac0 compactAnchorView:t_2c50];  /* 0x101012c6c */
    _objc_release(t_2c50);  /* 0x101012c74 */
    _objc_release(t_2c34);  /* 0x101012c7c */
    id r_2c8c = [0xa51c4e3c flushMenuWindowForDisplay:r_2ac0];  /* 0x101012c8c */
    id r_2c98 = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012c98 */
    uint64_t t_2ca0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c98);  /* 0x101012ca0 */
    id r_2cb0 = [t_2ca0 _contextId:r_2ac0];  /* 0x101012cb0 */
    id r_2cc4 = [0xa51c4e3c setMenuContextId:r_2cb0];  /* 0x101012cc4 */
    _objc_release(t_2ca0);  /* 0x101012ccc */
    id r_2cd8 = objc_msgSend(0xa51c4e3c, r_27e8);  /* 0x101012cd8 */
    uint64_t t_2ce0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2cd8);  /* 0x101012ce0 */
    id r_2cf0 = [t_2ce0 windowLevel:r_2cb0];  /* 0x101012cf0 */
    id r_2d00 = [0xa51c4e3c setMenuWindowLevel:r_2cb0];  /* 0x101012d00 */
    _objc_release(t_2ce0);  /* 0x101012d08 */
    /* 0x101012d40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb8) = ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0);  /* 0x101012d58 */
    *(uint64_t *)(0x102083000 + 0xb84) = 0;  /* 0x101012d60 */
    id r_2d74 = [0x400800000000023a mainScreen:r_2cb0];  /* 0x101012d74 */
    uint64_t t_2d7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2d74);  /* 0x101012d7c */
    [t_2d7c bounds:r_2cb0];  /* 0x101012d8c */
    /* 0x101012d90: fmov d9, d0 */
    /* 0x101012d94: fmov d10, d1 */
    /* 0x101012d98: fmov d11, d2 */
    /* 0x101012d9c: fmov d12, d3 */
    _objc_release(t_2d7c);  /* 0x101012da4 */
    /* 0x101012da8: fmov d0, d9 */
    /* 0x101012dac: fmov d1, d10 */
    /* 0x101012db0: fmov d2, d11 */
    /* 0x101012db4: fmov d3, d12 */
    _CGRectGetWidth(0, @selector(bounds), r_2cb0);  /* 0x101012db8 */
    /* 0x101012dbc: fmov d8, d0 */
    /* 0x101012dc0: fmov d0, d9 */
    /* 0x101012dc4: fmov d1, d10 */
    /* 0x101012dc8: fmov d2, d11 */
    /* 0x101012dcc: fmov d3, d12 */
    _CGRectGetHeight(0, @selector(bounds), r_2cb0);  /* 0x101012dd0 */
    /* 0x101012dd4: fcmp d8, d0 */
    /* 0x101012dd8: fcsel d8, d8, d0, mi */
    /* 0x101012ddc: fmov d0, d9 */
    /* 0x101012de0: fmov d1, d10 */
    /* 0x101012de4: fmov d2, d11 */
    /* 0x101012de8: fmov d3, d12 */
    _CGRectGetWidth(0, @selector(bounds), r_2cb0);  /* 0x101012dec */
    /* 0x101012df0: fmov d13, d0 */
    /* 0x101012df4: fmov d0, d9 */
    /* 0x101012df8: fmov d1, d10 */
    /* 0x101012dfc: fmov d2, d11 */
    /* 0x101012e00: fmov d3, d12 */
    _CGRectGetHeight(0, @selector(bounds), r_2cb0);  /* 0x101012e04 */
    /* 0x101012e08: fcmp d13, d0 */
    /* 0x101012e0c: fcsel d9, d0, d13, mi */
    uint64_t t_2e10 = sub_10100d410(0, @selector(bounds), r_2cb0, t_2c50, a4, a5);  /* 0x101012e10 */
    _objc_alloc([mjh763hgxc class], @selector(bounds), r_2cb0);  /* 0x101012e1c */
    *(uint64_t *)(frame + 0x98) = @selector(initWithFrame:);  /* 0x101012e28 */
    /* 0x101012e2c: movi d0, #0000000000000000 */
    /* 0x101012e30: movi d1, #0000000000000000 */
    /* 0x101012e34: fmov d2, d8 */
    /* 0x101012e38: fmov d3, d9 */
    id r_2e3c = [0 initWithFrame:r_2cb0];  /* 0x101012e3c */
    id r_2e58 = [r_2ac0 setWindow:r_2e3c];  /* 0x101012e58 */
    _objc_release(r_2e3c);  /* 0x101012e60 */
    id r_2e74 = objc_msgSend(r_2ac0, t_2970);  /* 0x101012e74 */
    uint64_t t_2e7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2e74);  /* 0x101012e7c */
    *(uint64_t *)(frame + 0xa8) = @selector(setWindowLevel:);  /* 0x101012e94 */
    id r_2e98 = [t_2e7c setWindowLevel:r_2e3c];  /* 0x101012e98 */
    _objc_release(t_2e7c);  /* 0x101012ea0 */
    id r_2ec0 = objc_msgSend(0x400800000000023e, t_2b5c);  /* 0x101012ec0 */
    uint64_t t_2ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2ec0);  /* 0x101012ec8 */
    id r_2edc = objc_msgSend(r_2ac0, t_2970);  /* 0x101012edc */
    uint64_t t_2ee4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2edc);  /* 0x101012ee4 */
    id r_2efc = objc_msgSend(t_2ee4, t_2c34);  /* 0x101012efc */
    _objc_release(t_2ee4);  /* 0x101012f04 */
    _objc_release(t_2ec8);  /* 0x101012f0c */
    uint64_t t_2f18 = (uint64_t)_objc_alloc_init([AXHUDMenuRootViewController class], t_2c34, t_2ec8);  /* 0x101012f18 */
    id r_2f30 = [r_2ac0 setMenuRootViewController:t_2f18];  /* 0x101012f30 */
    _objc_release(t_2f18);  /* 0x101012f38 */
    id r_2f4c = objc_msgSend(r_2ac0, t_2ee4);  /* 0x101012f4c */
    uint64_t t_2f54 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f4c);  /* 0x101012f54 */
    id r_2f68 = objc_msgSend(t_2f54, t_2888);  /* 0x101012f68 */
    uint64_t t_2f70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f68);  /* 0x101012f70 */
    /* 0x101012f80: movi d0, #0000000000000000 */
    /* 0x101012f84: movi d1, #0000000000000000 */
    /* 0x101012f88: fmov d2, d8 */
    /* 0x101012f8c: fmov d3, d9 */
    id r_2f90 = [t_2f70 setFrame:t_2f18];  /* 0x101012f90 */
    _objc_release(t_2f70);  /* 0x101012f98 */
    _objc_release(t_2f54);  /* 0x101012fa0 */
    id r_2fac = objc_msgSend(0x400800000000023e, t_2b5c);  /* 0x101012fac */
    uint64_t t_2fb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2fac);  /* 0x101012fb4 */
    id r_2fc4 = objc_msgSend(r_2ac0, t_2ee4);  /* 0x101012fc4 */
    uint64_t t_2fcc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2fc4);  /* 0x101012fcc */
    id r_2fd8 = objc_msgSend(t_2fcc, t_2888);  /* 0x101012fd8 */
    uint64_t t_2fe0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2fd8);  /* 0x101012fe0 */
    id r_2ff0 = objc_msgSend(t_2fe0, t_2c34);  /* 0x101012ff0 */
    _objc_release(t_2fe0);  /* 0x101012ff8 */
    _objc_release(t_2fcc);  /* 0x101013000 */
    _objc_release(t_2fb4);  /* 0x101013008 */
    id r_3014 = objc_msgSend(r_2ac0, t_2ee4);  /* 0x101013014 */
    uint64_t t_301c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3014);  /* 0x10101301c */
    id r_3028 = objc_msgSend(t_301c, t_2888);  /* 0x101013028 */
    uint64_t t_3030 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3028);  /* 0x101013030 */
    id r_3048 = [t_3030 sleepForTimeInterval:0x40000000];  /* 0x101013048 */
    _objc_release(t_3030);  /* 0x101013050 */
    _objc_release(t_301c);  /* 0x101013058 */
    id r_3064 = objc_msgSend(r_2ac0, t_2ee4);  /* 0x101013064 */
    uint64_t t_306c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3064);  /* 0x10101306c */
    id r_3078 = objc_msgSend(t_306c, t_2888);  /* 0x101013078 */
    uint64_t t_3080 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3078);  /* 0x101013080 */
    id r_3094 = [t_3080 setClipsToBounds:0x40000000];  /* 0x101013094 */
    _objc_release(t_3080);  /* 0x10101309c */
    _objc_release(t_306c);  /* 0x1010130a4 */
    id r_30b0 = objc_msgSend(r_2ac0, t_2ee4);  /* 0x1010130b0 */
    uint64_t t_30b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_30b0);  /* 0x1010130b8 */
    id r_30c8 = objc_msgSend(r_2ac0, t_2970);  /* 0x1010130c8 */
    uint64_t t_30d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_30c8);  /* 0x1010130d0 */
    id r_30e4 = [t_30d0 setRootViewController:t_30b8];  /* 0x1010130e4 */
    _objc_release(t_30d0);  /* 0x1010130ec */
    _objc_release(t_30b8);  /* 0x1010130f4 */
    _objc_alloc([sfepfCnpF4 class], @selector(setRootViewController:), t_30b8);  /* 0x101013100 */
    /* 0x101013104: movi d0, #0000000000000000 */
    /* 0x101013108: movi d1, #0000000000000000 */
    /* 0x101013114: fmov d2, d8 */
    /* 0x101013118: fmov d3, d9 */
    id r_311c = objc_msgSend(0, t_2fb4);  /* 0x10101311c */
    id r_3130 = [0x400800000000023e initWithFrame:t_30b8];  /* 0x101013130 */
    uint64_t t_3138 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3130);  /* 0x101013138 */
    id r_3150 = objc_msgSend(r_311c, t_2c34);  /* 0x101013150 */
    _objc_release(t_3138);  /* 0x101013158 */
    id r_316c = [r_311c sleepForTimeInterval:0x40000000];  /* 0x10101316c */
    id r_3184 = objc_msgSend(r_311c, t_30d0);  /* 0x101013184 */
    *(uint64_t *)(frame + 0xa0) = @selector(WQmVWIFXK9:);  /* 0x101013194 */
    id r_319c = [r_311c WQmVWIFXK9:0x40000000];  /* 0x10101319c */
    id r_31a8 = objc_msgSend(r_2ac0, t_2ee4);  /* 0x1010131a8 */
    uint64_t t_31b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_31a8);  /* 0x1010131b0 */
    id r_31bc = objc_msgSend(t_31b0, t_2888);  /* 0x1010131bc */
    uint64_t t_31c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_31bc);  /* 0x1010131c4 */
    id r_31dc = [t_31c4 sleepForTimeInterval:r_311c];  /* 0x1010131dc */
    _objc_release(t_31c4);  /* 0x1010131e4 */
    _objc_release(t_31b0);  /* 0x1010131ec */
    _objc_alloc([mjfuey2a class], 0x10193e000, r_311c);  /* 0x1010131f8 */
    /* 0x1010131fc: movi d0, #0000000000000000 */
    /* 0x101013200: movi d1, #0000000000000000 */
    /* 0x101013208: fmov d2, d8 */
    /* 0x10101320c: fmov d3, d9 */
    id r_3210 = objc_msgSend(0, t_2fb4);  /* 0x101013210 */
    id r_3228 = objc_msgSend(r_3210, t_2c34);  /* 0x101013228 */
    /* 0x101013234: fmov d0, #1.00000000 */
    id r_323c = [r_3210 setAlpha:0x40000000];  /* 0x10101323c */
    id r_3250 = objc_msgSend(r_3210, t_30d0);  /* 0x101013250 */
    id r_3260 = [r_311c sleepForTimeInterval:r_3210];  /* 0x101013260 */
    id r_3270 = objc_msgSend(r_2ac0, t_30d0);  /* 0x101013270 */
    uint64_t t_3278 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3270);  /* 0x101013278 */
    id r_3288 = [t_3278 layoutIfNeeded:r_3210];  /* 0x101013288 */
    _objc_release(t_3278);  /* 0x101013290 */
    id r_329c = objc_msgSend(r_2ac0, t_30d0);  /* 0x10101329c */
    uint64_t t_32a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_329c);  /* 0x1010132a4 */
    id r_32b8 = [r_3210 hudFloatingButtonView:r_3210];  /* 0x1010132b8 */
    uint64_t t_32c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_32b8);  /* 0x1010132c0 */
    id r_32dc = [t_32a4 configureHUDInteractionCanvas:r_311c compactAnchorView:t_32c0];  /* 0x1010132dc */
    _objc_release(t_32c0);  /* 0x1010132e4 */
    _objc_release(t_32a4);  /* 0x1010132ec */
    id r_32fc = [r_2ac0 flushMenuWindowForDisplay:r_311c];  /* 0x1010132fc */
    id r_3308 = objc_msgSend(r_2ac0, t_30d0);  /* 0x101013308 */
    uint64_t t_3310 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3308);  /* 0x101013310 */
    id r_3324 = objc_msgSend(t_3310, t_2fb4);  /* 0x101013324 */
    id r_3338 = [r_2ac0 setMenuContextId:r_3324];  /* 0x101013338 */
    _objc_release(t_3310);  /* 0x101013340 */
    id r_3350 = objc_msgSend(r_2ac0, t_30d0);  /* 0x101013350 */
    uint64_t t_3358 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3350);  /* 0x101013358 */
    id r_336c = objc_msgSend(t_3358, t_32c0);  /* 0x10101336c */
    id r_337c = [r_2ac0 setMenuWindowLevel:r_3324];  /* 0x10101337c */
    _objc_release(t_3358);  /* 0x101013384 */
    *(uint64_t *)(frame + 0x2cc) = ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0);  /* 0x101013394 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x400001b0)) + ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010133a4 */
    *(uint64_t *)(frame + 0x2bc) = *(uint8_t *)(0x102083000 + 0xb70);  /* 0x1010133c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x400001a0)) + *(uint8_t *)(0x102083000 + 0xb70)));  /* unresolved indirect jump */  /* 0x1010133d8 */
    *(uint64_t *)(frame + 0x2ac) = 0x1;  /* 0x101013434 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x40000190)) + 0x1));  /* unresolved indirect jump */  /* 0x101013448 */
    /* 0x101013490: eon w9, w9, w10 */
    uint64_t v8_3494 = (0xf0884805 & ~ 0x81c20000) | ~ (0xf0884805 | ~ 0x81c20000) & ~ (0xf0884805 & ~ 0x81c20000) | ~ (0xf0884805 | ~ 0x81c20000);  /* 0x101013494 */
    *(uint64_t *)(frame + 0x1cc) = (v8_3494 == 0x9ad00000 ? 1 : 0);  /* 0x1010134a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x400000b0)) + (v8_3494 == 0x9ad00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010134bc */
    *(uint64_t *)(frame + 0x28c) = (0 == 0x40000000 ? 1 : 0);  /* 0x1010134d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x40000170)) + (0 == 0x40000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010134e0 */
    *(uint64_t *)(frame + 0x3c) = 0x40000000;  /* 0x1010134e4 */
    /* 0x101013500: pacda x10, x9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x101013504 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x8) = 0xd0800000;  /* 0x101013510 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x10) = 0x1d1814000;  /* 0x101013528 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x60)) + 0x18) = 0x1d2133000;  /* 0x101013528 */
    *(uint64_t *)(frame + 0x24c) = 0x0;  /* 0x101013540 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd0800130)) + 0x0));  /* unresolved indirect jump */  /* 0x101013558 */
    _dispatch_once(0x1d2883000, *(uint64_t *)(frame + 0x60), r_3324);  /* 0x101013564 */
    uint64_t v8_35a8 = (0xfff35938 & ~ 0xb7708453 - 0xfff35938 + 0x4883dd6b) * 0xebde0000 + 0x5fe00000 - (0xfff35938 & ~ 0xb7708453 - 0xfff35938 + 0x4883dd6b) * 0xebde0000 & 0x5fe00000;  /* 0x1010135a8 */
    *(uint64_t *)(frame + 0x1fc) = ((v8_35a8 | ~ 0xd7850000) > 0x97e20000 ? 1 : 0);  /* 0x1010135cc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd08000e0)) + ((v8_35a8 | ~ 0xd7850000) > 0x97e20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010135e0 */
    /* 0x10101361c: umull x11, w10, w11 */
    uint64_t v10_3634 = (0x56c0000 >> 0xd0800000) + (0xa1546d9c | ~ 0xf3af9f2d) & ~ (0xa1546d9c & ~ 0xf3af9f2d) - (0x56c0000 >> 0xd0800000) + 0x45a10000;  /* 0x101013634 */
    *(uint64_t *)(frame + 0x22c) = ((v10_3634 & 0x800000) < 0x96990000 ? 1 : 0);  /* 0x101013654 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd0800110)) + ((v10_3634 & 0x800000) < 0x96990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101013670 */
    *(uint64_t *)(frame + 0x21c) = ((0x826ffe75 & ~ 0x504bfe75) | 0x67200000 + 0x2d840000 > 0x9f390000 ? 1 : 0);  /* 0x1010136a8 */
    uint64_t v12_36b0 = *(uint64_t *)((*(uint64_t *)(frame + 0xd0800100)) + ((0x826ffe75 & ~ 0x504bfe75) | 0x67200000 + 0x2d840000 > 0x9f390000 ? 1 : 0));  /* 0x1010136b0 */
    goto *(v12_36b0);  /* unresolved indirect jump */  /* 0x1010136b8 */
    uint64_t t_36c0 = (uint64_t)_objc_alloc_init(0x40000000, *(uint64_t *)(frame + 0x60), r_3324);  /* 0x1010136c0 */
    id r_36d8 = [0x10193e000 setWindowHostingController:t_36c0];  /* 0x1010136d8 */
    _objc_release(t_36c0);  /* 0x1010136e0 */
    id r_36f0 = [0x10193e000 windowHostingController:t_36c0];  /* 0x1010136f0 */
    uint64_t t_36f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_36f0);  /* 0x1010136f8 */
    id r_3708 = objc_msgSend(0x10193e000, *(uint64_t *)(0x3fe0000 + 0xf90));  /* 0x101013708 */
    id r_3718 = objc_msgSend(0x10193e000, *(uint64_t *)(frame + 0x40000fc8));  /* 0x101013718 */
    uint64_t t_3724 = sub_101014040(t_36f8, r_3708, t_36c0, t_32c0, a4, a5);  /* 0x101013724 */
    _objc_release(t_36f8);  /* 0x10101372c */
    /* 0x101013770: umull x8, w8, w9 */
    uint64_t t_37a0 = (uint64_t)_objc_alloc_init(0x40000000, r_3708, t_36c0);  /* 0x1010137a0 */
    id r_37b8 = [0x10193e000 setWindowHostingController:t_37a0];  /* 0x1010137b8 */
    _objc_release(t_37a0);  /* 0x1010137c0 */
    id r_37d0 = [0x10193e000 windowHostingController:t_37a0];  /* 0x1010137d0 */
    uint64_t t_37d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_37d0);  /* 0x1010137d8 */
    id r_37e8 = objc_msgSend(0x10193e000, *(uint64_t *)(0x3fe0000 + 0xf90));  /* 0x1010137e8 */
    id r_37f8 = objc_msgSend(0x10193e000, *(uint64_t *)(frame + 0x40000fc8));  /* 0x1010137f8 */
    uint64_t t_3804 = sub_101014040(t_37d8, r_37e8, t_37a0, t_32c0, a4, a5);  /* 0x101013804 */
    _objc_release(t_37d8);  /* 0x10101380c */
    *(uint64_t *)(frame + 0x26c) = ((0x88200000 >> 0xd0800000) ^ 0xaa160000 + (0x88200000 >> 0xd0800000) & 0xaa160000 > 0xe0c60000 ? 1 : 0);  /* 0x101013810 */
    uint64_t v8_381c = *(uint64_t *)((*(uint64_t *)(frame + 0xd0800150)) + ((0x88200000 >> 0xd0800000) ^ 0xaa160000 + (0x88200000 >> 0xd0800000) & 0xaa160000 > 0xe0c60000 ? 1 : 0));  /* 0x10101381c */
    goto *(v8_381c);  /* unresolved indirect jump */  /* 0x101013828 */
    _objc_getClass(0x1d2684000, r_37e8, t_37a0);  /* 0x101013834 */
    uint64_t v8_3860 = (0xa5cfcf32 & ~ 0x932a5839) | (0x932a5839 & ~ 0xa5cfcf32) & ~ 0x3fe0000 << 0xd0800000 - (0xa5cfcf32 & ~ 0x932a5839) | (0x932a5839 & ~ 0xa5cfcf32) ^ 0x3fe0000;  /* 0x101013860 */
    /* 0x101013878: umull x8, w8, w9 */
    _objc_getClass(0x1d2684000, r_37e8, t_37a0);  /* 0x101013898 */
    *(uint64_t *)(frame + 0x29c) = ((v8_3860 + t_37d8) - (t_37d8 & v8_3860) >> 0xd0800000 != 0xdbb60000 ? 1 : 0);  /* 0x10101389c */
    uint64_t v8_38a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x40000180)) + ((v8_3860 + t_37d8) - (t_37d8 & v8_3860) >> 0xd0800000 != 0xdbb60000 ? 1 : 0));  /* 0x1010138a4 */
    goto *(v8_38a4);  /* unresolved indirect jump */  /* 0x1010138ac */
    uint64_t t_38b4 = (uint64_t)_objc_alloc_init(0x3fe0000, r_37e8, t_37a0);  /* 0x1010138b4 */
    id r_38cc = [0x10193e000 setDrawWindowHostingController:t_38b4];  /* 0x1010138cc */
    _objc_release(t_38b4);  /* 0x1010138d4 */
    id r_38e4 = [0x10193e000 drawWindowHostingController:t_38b4];  /* 0x1010138e4 */
    uint64_t t_38ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_38e4);  /* 0x1010138ec */
    id r_3900 = [0x10193e000 drawContextId:t_38b4];  /* 0x101013900 */
    id r_3910 = objc_msgSend(0x10193e000, frame + 0x40000030);  /* 0x101013910 */
    uint64_t t_3918 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3910);  /* 0x101013918 */
    id r_3924 = objc_msgSend(t_3918, t_37d8);  /* 0x101013924 */
    uint64_t t_3930 = sub_101014040(t_38ec, r_3900, t_38b4, t_32c0, a4, a5);  /* 0x101013930 */
    _objc_release(t_3918);  /* 0x101013938 */
    _objc_release(t_38ec);  /* 0x101013940 */
    uint64_t v8_3994 = (0x29b80000 & ~ 0x19c4b0ab - 0x29b80000 + 0x307cb0ab) & ~ 0x27900000 << 0xd0800000 - (0x29b80000 & ~ 0x19c4b0ab - 0x29b80000 + 0x307cb0ab) ^ 0x27900000;  /* 0x101013994 */
    uint64_t t_39b8 = (uint64_t)_objc_alloc_init(0x3fe0000, r_3900, t_38b4);  /* 0x1010139b8 */
    id r_39d0 = [0x10193e000 setDrawWindowHostingController:t_39b8];  /* 0x1010139d0 */
    _objc_release(t_39b8);  /* 0x1010139d8 */
    id r_39e8 = [0x10193e000 drawWindowHostingController:t_39b8];  /* 0x1010139e8 */
    uint64_t t_39f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_39e8);  /* 0x1010139f0 */
    id r_3a04 = [0x10193e000 drawContextId:t_39b8];  /* 0x101013a04 */
    id r_3a14 = objc_msgSend(0x10193e000, frame + 0x40000030);  /* 0x101013a14 */
    uint64_t t_3a1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3a14);  /* 0x101013a1c */
    id r_3a28 = objc_msgSend(t_3a1c, t_37d8);  /* 0x101013a28 */
    uint64_t t_3a34 = sub_101014040(t_39f0, r_3a04, t_39b8, t_32c0, a4, a5);  /* 0x101013a34 */
    _objc_release(t_3a1c);  /* 0x101013a3c */
    _objc_release(t_39f0);  /* 0x101013a44 */
    *(uint64_t *)(frame + 0x1bc) = ((v8_3994 + 0x6f1f0000) < 0xf2210000 ? 1 : 0);  /* 0x101013a48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd08000a0)) + ((v8_3994 + 0x6f1f0000) < 0xf2210000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101013a5c */
    *(uint64_t *)(frame + 0x1dc) = 0x40000000;  /* 0x101013a64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd08000c0)) + 0x40000000));  /* unresolved indirect jump */  /* 0x101013a7c */
    _objc_alloc([omfhghy34 class], r_3a04, t_39b8);  /* 0x101013a88 */
    /* 0x101013a8c: movi d0, #0000000000000000 */
    /* 0x101013a90: movi d1, #0000000000000000 */
    /* 0x101013a98: fmov d2, d8 */
    /* 0x101013a9c: fmov d3, d9 */
    id r_3aa0 = objc_msgSend(0, t_3a1c);  /* 0x101013aa0 */
    id r_3ab8 = [0x10193e000 setDrawWindow:r_3aa0];  /* 0x101013ab8 */
    _objc_release(r_3aa0);  /* 0x101013ac0 */
    id r_3ad4 = objc_msgSend(0x10193e000, r_3aa0);  /* 0x101013ad4 */
    uint64_t t_3adc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ad4);  /* 0x101013adc */
    id r_3af0 = [t_3adc setWindowLevel:r_3aa0];  /* 0x101013af0 */
    _objc_release(t_3adc);  /* 0x101013af8 */
    id r_3b04 = objc_msgSend(0x10193e000, r_3aa0);  /* 0x101013b04 */
    uint64_t t_3b0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3b04);  /* 0x101013b0c */
    id r_3b1c = objc_msgSend(t_3b0c, *(uint64_t *)(frame + 0x90));  /* 0x101013b1c */
    _objc_release(t_3b0c);  /* 0x101013b24 */
    id r_3b30 = objc_msgSend(0x10193e000, r_3aa0);  /* 0x101013b30 */
    uint64_t t_3b38 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3b30);  /* 0x101013b38 */
    id r_3b48 = objc_msgSend(t_3b38, t_39f0);  /* 0x101013b48 */
    _objc_release(t_3b38);  /* 0x101013b50 */
    _objc_alloc([sfepfCnpF4 class], t_39f0, 0x20000000);  /* 0x101013b5c */
    /* 0x101013b60: movi d0, #0000000000000000 */
    /* 0x101013b64: movi d1, #0000000000000000 */
    /* 0x101013b6c: fmov d2, d8 */
    /* 0x101013b70: fmov d3, d9 */
    id r_3b74 = objc_msgSend(0, t_3a1c);  /* 0x101013b74 */
    id r_3b88 = [0x400800000000023e initWithFrame:0x20000000];  /* 0x101013b88 */
    uint64_t t_3b90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3b88);  /* 0x101013b90 */
    id r_3ba4 = objc_msgSend(r_3b74, *(uint64_t *)(frame + 0xb0));  /* 0x101013ba4 */
    _objc_release(t_3b90);  /* 0x101013bac */
    id r_3bbc = objc_msgSend(r_3b74, t_39f0);  /* 0x101013bbc */
    id r_3bcc = objc_msgSend(r_3b74, r_3a04);  /* 0x101013bcc */
    id r_3bdc = [r_3b74 WQmVWIFXK9:0x20000000];  /* 0x101013bdc */
    id r_3be8 = objc_msgSend(0x10193e000, r_3aa0);  /* 0x101013be8 */
    uint64_t t_3bf0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3be8);  /* 0x101013bf0 */
    id r_3c00 = objc_msgSend(t_3bf0, ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0));  /* 0x101013c00 */
    _objc_release(t_3bf0);  /* 0x101013c08 */
    _objc_alloc([gdr2sae1a class], ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0), r_3b74);  /* 0x101013c14 */
    /* 0x101013c18: movi d0, #0000000000000000 */
    /* 0x101013c1c: movi d1, #0000000000000000 */
    /* 0x101013c24: fmov d2, d8 */
    /* 0x101013c28: fmov d3, d9 */
    id r_3c2c = objc_msgSend(0, t_3a1c);  /* 0x101013c2c */
    id r_3c44 = [0x10193e000 setDrawView:r_3c2c];  /* 0x101013c44 */
    _objc_release(r_3c2c);  /* 0x101013c4c */
    id r_3c60 = objc_msgSend(0x10193e000, r_3c2c);  /* 0x101013c60 */
    uint64_t t_3c68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3c60);  /* 0x101013c68 */
    id r_3c78 = objc_msgSend(t_3c68, t_39f0);  /* 0x101013c78 */
    _objc_release(t_3c68);  /* 0x101013c80 */
    id r_3c8c = objc_msgSend(0x10193e000, r_3c2c);  /* 0x101013c8c */
    uint64_t t_3c94 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3c8c);  /* 0x101013c94 */
    id r_3ca4 = objc_msgSend(t_3c94, r_3a04);  /* 0x101013ca4 */
    _objc_release(t_3c94);  /* 0x101013cac */
    id r_3cbc = objc_msgSend(0x10193e000, r_3c2c);  /* 0x101013cbc */
    uint64_t t_3cc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3cbc);  /* 0x101013cc4 */
    id r_3cd8 = objc_msgSend(r_3b74, r_3c2c);  /* 0x101013cd8 */
    _objc_release(t_3cc4);  /* 0x101013ce0 */
    id r_3cf4 = [0x400800000000023d flush:t_3cc4];  /* 0x101013cf4 */
    id r_3d00 = objc_msgSend(0x10193e000, r_3aa0);  /* 0x101013d00 */
    uint64_t t_3d08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3d00);  /* 0x101013d08 */
    id r_3d14 = objc_msgSend(t_3d08, *(uint64_t *)(frame + 0x88));  /* 0x101013d14 */
    id r_3d28 = [0x10193e000 setDrawContextId:r_3d14];  /* 0x101013d28 */
    _objc_release(t_3d08);  /* 0x101013d30 */
    _objc_alloc([omfhghy34 class], @selector(setDrawContextId:), r_3d14);  /* 0x101013d80 */
    /* 0x101013d84: movi d0, #0000000000000000 */
    /* 0x101013d88: movi d1, #0000000000000000 */
    /* 0x101013d90: fmov d2, d8 */
    /* 0x101013d94: fmov d3, d9 */
    id r_3d98 = objc_msgSend(0, t_3a1c);  /* 0x101013d98 */
    id r_3db0 = [0x10193e000 setDrawWindow:r_3d98];  /* 0x101013db0 */
    _objc_release(r_3d98);  /* 0x101013db8 */
    id r_3dcc = objc_msgSend(0x10193e000, r_3b74);  /* 0x101013dcc */
    uint64_t t_3dd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3dcc);  /* 0x101013dd4 */
    id r_3de8 = [t_3dd4 setWindowLevel:r_3d98];  /* 0x101013de8 */
    _objc_release(t_3dd4);  /* 0x101013df0 */
    id r_3dfc = objc_msgSend(0x10193e000, r_3b74);  /* 0x101013dfc */
    uint64_t t_3e04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3dfc);  /* 0x101013e04 */
    id r_3e14 = objc_msgSend(t_3e04, *(uint64_t *)(frame + 0x90));  /* 0x101013e14 */
    _objc_release(t_3e04);  /* 0x101013e1c */
    id r_3e28 = objc_msgSend(0x10193e000, r_3b74);  /* 0x101013e28 */
    uint64_t t_3e30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3e28);  /* 0x101013e30 */
    id r_3e40 = objc_msgSend(t_3e30, t_39f0);  /* 0x101013e40 */
    _objc_release(t_3e30);  /* 0x101013e48 */
    _objc_alloc([sfepfCnpF4 class], t_39f0, 0x20000000);  /* 0x101013e54 */
    /* 0x101013e58: movi d0, #0000000000000000 */
    /* 0x101013e5c: movi d1, #0000000000000000 */
    /* 0x101013e64: fmov d2, d8 */
    /* 0x101013e68: fmov d3, d9 */
    id r_3e6c = objc_msgSend(0, t_3a1c);  /* 0x101013e6c */
    id r_3e80 = [0x400800000000023e initWithFrame:0x20000000];  /* 0x101013e80 */
    uint64_t t_3e88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3e80);  /* 0x101013e88 */
    id r_3e9c = objc_msgSend(r_3e6c, *(uint64_t *)(frame + 0xb0));  /* 0x101013e9c */
    _objc_release(t_3e88);  /* 0x101013ea4 */
    id r_3eb4 = objc_msgSend(r_3e6c, t_39f0);  /* 0x101013eb4 */
    id r_3ec4 = objc_msgSend(r_3e6c, r_3a04);  /* 0x101013ec4 */
    id r_3ed4 = [r_3e6c WQmVWIFXK9:0x20000000];  /* 0x101013ed4 */
    id r_3ee0 = objc_msgSend(0x10193e000, r_3b74);  /* 0x101013ee0 */
    uint64_t t_3ee8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ee0);  /* 0x101013ee8 */
    id r_3ef8 = objc_msgSend(t_3ee8, r_3c2c);  /* 0x101013ef8 */
    _objc_release(t_3ee8);  /* 0x101013f00 */
    _objc_alloc([gdr2sae1a class], r_3c2c, r_3e6c);  /* 0x101013f0c */
    /* 0x101013f10: movi d0, #0000000000000000 */
    /* 0x101013f14: movi d1, #0000000000000000 */
    /* 0x101013f1c: fmov d2, d8 */
    /* 0x101013f20: fmov d3, d9 */
    id r_3f24 = objc_msgSend(0, t_3a1c);  /* 0x101013f24 */
    id r_3f3c = [0x10193e000 setDrawView:r_3f24];  /* 0x101013f3c */
    _objc_release(r_3f24);  /* 0x101013f44 */
    id r_3f58 = objc_msgSend(0x10193e000, r_3f24);  /* 0x101013f58 */
    uint64_t t_3f60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3f58);  /* 0x101013f60 */
    id r_3f70 = objc_msgSend(t_3f60, t_39f0);  /* 0x101013f70 */
    _objc_release(t_3f60);  /* 0x101013f78 */
    id r_3f84 = objc_msgSend(0x10193e000, r_3f24);  /* 0x101013f84 */
    uint64_t t_3f8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3f84);  /* 0x101013f8c */
    id r_3f9c = objc_msgSend(t_3f8c, r_3a04);  /* 0x101013f9c */
    _objc_release(t_3f8c);  /* 0x101013fa4 */
    id r_3fb0 = objc_msgSend(0x10193e000, r_3f24);  /* 0x101013fb0 */
    uint64_t t_3fb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3fb0);  /* 0x101013fb8 */
    id r_3fcc = objc_msgSend(r_3e6c, ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0));  /* 0x101013fcc */
    _objc_release(t_3fb8);  /* 0x101013fd4 */
    id r_3fe8 = [0x400800000000023d flush:t_3fb8];  /* 0x101013fe8 */
    id r_3ff4 = objc_msgSend(0x10193e000, r_3b74);  /* 0x101013ff4 */
    uint64_t t_3ffc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ff4);  /* 0x101013ffc */
    id r_4008 = objc_msgSend(t_3ffc, *(uint64_t *)(frame + 0x88));  /* 0x101014008 */
    id r_401c = [0x10193e000 setDrawContextId:r_4008];  /* 0x10101401c */
    _objc_release(t_3ffc);  /* 0x101014024 */
    *(uint64_t *)(frame + 0x1ec) = ((0xc8aaa3de & ~ 0xcf0c8db8) + 0x5ea60000 > 0xd8480000 ? 1 : 0);  /* 0x101014028 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x200000d0)) + ((0xc8aaa3de & ~ 0xcf0c8db8) + 0x5ea60000 > 0xd8480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10101403c */
}

- (void)applicationWillTerminate:(id)applicationWillTerminate
{
    uint8_t frame[0x20];
    uint64_t t_595c;
L_101015948:;
    uint64_t t_595c = sub_100edf79c(self, a1, applicationWillTerminate, a3, a4, a5);  /* 0x10101595c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101015984;  /* 0x10101597c */
L_101015980:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101015980 */
L_101015984:;
    goto L_1018dae44;  /* 0x101015984 */
}

- (void)requestHUDTermination
{
    uint8_t frame[0x160];
    uint64_t r_5adc;
    uint64_t r_5af0;
    uint64_t r_5b10;
    uint64_t r_5b2c;
    uint64_t r_5b44;
    uint64_t r_5b64;
    uint64_t r_5b74;
    uint64_t r_5b90;
    uint64_t r_5bbc;
    uint64_t r_5bd8;
    uint64_t r_5c00;
    uint64_t r_5c1c;
    uint64_t r_5c44;
    uint64_t r_5c60;
    uint64_t r_5c74;
    uint64_t r_5c8c;
    uint64_t r_5ca8;
    uint64_t r_5cc8;
    uint64_t r_5cdc;
    uint64_t r_5cf4;
    uint64_t r_5d10;
    uint64_t r_5d24;
    uint64_t r_5d38;
    uint64_t r_5d4c;
    uint64_t r_5d60;
    uint64_t r_5d74;
    uint64_t r_5d88;
    uint64_t r_5d9c;
    uint64_t r_5da8;
    uint64_t t_5ac8;
    uint64_t t_5af8;
    uint64_t t_5b34;
    uint64_t t_5b7c;
    uint64_t t_5ba4;
    uint64_t t_5bc4;
    uint64_t t_5bec;
    uint64_t t_5c08;
    uint64_t t_5c24;
    uint64_t t_5c68;
    uint64_t t_5c7c;
    uint64_t t_5cb0;
    uint64_t t_5ce4;
    uint64_t t_5dac;
    uint64_t t_5dbc;
    uint64_t v9_5a18;
    uint64_t v9_5e38;
L_101015988:;
    *(uint64_t *)(frame + 0x74) = 0x101e86b38;  /* 0x1010159b8 */
    /* 0x1010159f0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = ((0xd6bffeeb & ~ (0xd09efcc1 & ~ 0x86334aaa)) - 0xbd148266 >> 0x3e | 0x5907d7f2 > 0x695d9243 ? 1 : 0);  /* 0x101015a14 */
    uint64_t v9_5a18 = dispatch_table_101e86b38[((0xd6bffeeb & ~ (0xd09efcc1 & ~ 0x86334aaa)) - 0xbd148266 >> 0x3e | 0x5907d7f2 > 0x695d9243 ? 1 : 0)];  /* 0x101015a18 */
    *(uint64_t *)(frame + 0x64) = 0x101e86b48;  /* 0x101015a24 */
    *(uint64_t *)(frame + 0x54) = 0x101e86b58;  /* 0x101015a30 */
    *(uint64_t *)(frame + 0x44) = 0x101e84d80;  /* 0x101015a3c */
    *(uint64_t *)(frame + 0x40) = 0x126;  /* 0x101015a4c */
    *(uint64_t *)(frame + 0x34) = 0x101e86b68;  /* 0x101015a50 */
    *(uint64_t *)(frame + 0x24) = 0x101e86b78;  /* 0x101015a5c */
    *(uint64_t *)(frame + 0x14) = 0x101e84d80;  /* 0x101015a60 */
    *(uint64_t *)(frame + 0x10) = 0x123;  /* 0x101015a68 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101015a6c */
    *(uint64_t *)(frame + 0x0) = 0x127;  /* 0x101015a74 */
    goto *(v9_5a18);  /* unresolved indirect jump */  /* 0x101015a80 */
    return self;  /* 0x101015aa0 */
    *(uint64_t *)(frame + 0x130) = (v9_5a18 == 0x0 ? 1 : 0);  /* 0x101015aac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (v9_5a18 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101015abc */
    *(uint64_t *)(0x102083000 + 0xb84) = 0x1;  /* 0x101015ac4 */
    uint64_t t_5ac8 = sub_100ffd81c(self, a1, requestHUDTermination, a3, a4, a5);  /* 0x101015ac8 */
    id r_5adc = [[kif8h31uie class] zt6m3qx8vk:requestHUDTermination];  /* 0x101015adc */
    id r_5af0 = objc_msgSend(self, x21);  /* 0x101015af0 */
    uint64_t t_5af8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5af0);  /* 0x101015af8 */
    id r_5b10 = objc_msgSend(t_5af8, x23);  /* 0x101015b10 */
    _objc_release(t_5af8);  /* 0x101015b18 */
    id r_5b2c = objc_msgSend(self, x22);  /* 0x101015b2c */
    uint64_t t_5b34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5b2c);  /* 0x101015b34 */
    id r_5b44 = objc_msgSend(t_5b34, x23);  /* 0x101015b44 */
    _objc_release(t_5b34);  /* 0x101015b4c */
    id r_5b64 = objc_msgSend(0x400800000000023d, t_5b34);  /* 0x101015b64 */
    id r_5b74 = [self drawWindowHostingController:0x1];  /* 0x101015b74 */
    uint64_t t_5b7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5b74);  /* 0x101015b7c */
    id r_5b90 = [self drawContextId:0x1];  /* 0x101015b90 */
    uint64_t t_5ba4 = sub_101015f10(t_5b7c, r_5b90, 0x1, a3, a4, a5);  /* 0x101015ba4 */
    _objc_release(t_5b7c);  /* 0x101015bac */
    id r_5bbc = [self windowHostingController:0x1];  /* 0x101015bbc */
    uint64_t t_5bc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5bbc);  /* 0x101015bc4 */
    id r_5bd8 = [self menuContextId:0x1];  /* 0x101015bd8 */
    uint64_t t_5bec = sub_101015f10(t_5bc4, r_5bd8, 0x1, a3, a4, a5);  /* 0x101015bec */
    _objc_release(t_5bc4);  /* 0x101015bf4 */
    id r_5c00 = objc_msgSend(self, x22);  /* 0x101015c00 */
    uint64_t t_5c08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c00);  /* 0x101015c08 */
    id r_5c1c = objc_msgSend(t_5c08, x24);  /* 0x101015c1c */
    uint64_t t_5c24 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c1c);  /* 0x101015c24 */
    id r_5c44 = objc_msgSend(t_5c24, x27);  /* 0x101015c44 */
    _objc_release(t_5c24);  /* 0x101015c4c */
    _objc_release(t_5c08);  /* 0x101015c54 */
    id r_5c60 = objc_msgSend(self, x21);  /* 0x101015c60 */
    uint64_t t_5c68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c60);  /* 0x101015c68 */
    id r_5c74 = objc_msgSend(t_5c68, x24);  /* 0x101015c74 */
    uint64_t t_5c7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c74);  /* 0x101015c7c */
    id r_5c8c = objc_msgSend(t_5c7c, x27);  /* 0x101015c8c */
    _objc_release(t_5c7c);  /* 0x101015c94 */
    _objc_release(t_5c68);  /* 0x101015c9c */
    id r_5ca8 = objc_msgSend(self, x22);  /* 0x101015ca8 */
    uint64_t t_5cb0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5ca8);  /* 0x101015cb0 */
    id r_5cc8 = objc_msgSend(t_5cb0, t_5c68);  /* 0x101015cc8 */
    _objc_release(t_5cb0);  /* 0x101015cd0 */
    id r_5cdc = objc_msgSend(self, x21);  /* 0x101015cdc */
    uint64_t t_5ce4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5cdc);  /* 0x101015ce4 */
    id r_5cf4 = objc_msgSend(t_5ce4, t_5c68);  /* 0x101015cf4 */
    _objc_release(t_5ce4);  /* 0x101015cfc */
    id r_5d10 = [self setDrawView:0x40000000];  /* 0x101015d10 */
    id r_5d24 = [self setDrawWindow:0x40000000];  /* 0x101015d24 */
    id r_5d38 = [self setWindow:0x40000000];  /* 0x101015d38 */
    id r_5d4c = [self setMenuRootViewController:0x40000000];  /* 0x101015d4c */
    id r_5d60 = [self setDrawWindowHostingController:0x40000000];  /* 0x101015d60 */
    id r_5d74 = [self setWindowHostingController:0x40000000];  /* 0x101015d74 */
    id r_5d88 = [self setDrawContextId:0x40000000];  /* 0x101015d88 */
    id r_5d9c = [self setMenuContextId:0x40000000];  /* 0x101015d9c */
    id r_5da8 = objc_msgSend(0x400800000000023d, t_5b34);  /* 0x101015da8 */
    uint64_t t_5dac = sub_10100e100(r_5da8, t_5b34, 0x40000000, a3, a4, a5);  /* 0x101015dac */
    /* 0x101015db8: stlrb wzr, [x8] */
    uint64_t t_5dbc = sub_10103a0fc(t_5dac, t_5b34, 0x40000000, a3, a4, a5);  /* 0x101015dbc */
    /* 0x101015e34: umull x9, w9, w10 */
    uint64_t v9_5e38 = (0x785d0000 & ~ 0xdb5b28c155cb00) | (0xdb5b28c155cb00 & ~ 0x785d0000) ^ 0xd56c0000 | ~ (0xdb5b28c155cb00 | ~ 0xad310000) >> 0x40000000;  /* 0x101015e38 */
    *(uint64_t *)(frame + 0x110) = ((v9_5e38 | 0x9f380000) != 0x59520000 ? 1 : 0);  /* 0x101015e58 */
    *(uint64_t *)(frame + 0x100) = ((0x1eacb46fd & ~ 0xb12d0000) ^ 0xbb830000 < 0x59900000 ? 1 : 0);  /* 0x101015ea0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((0x1eacb46fd & ~ 0xb12d0000) ^ 0xbb830000 < 0x59900000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101015eb0 */
    /* 0x101015ee0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x140) = ((0x1d19ee4e4aba0000 >> 0x40000000) > 0x2cf20000 ? 1 : 0);  /* 0x101015efc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + ((0x1d19ee4e4aba0000 >> 0x40000000) > 0x2cf20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101015f0c */
}

- (id)window
{
    uint8_t frame[0x20];
L_1010178d0:;
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa80));  /* 0x1010178dc */
}

- (void)setWindow:(id)setWindow
{
    uint8_t frame[0x20];
L_1010178e0:;
    goto L_1018daf14;  /* 0x1010178f0 */
}

- (id)windowHostingController
{
    uint8_t frame[0x60];
    uint64_t v11_7950;
L_1010178f4:;
    *(uint64_t *)(frame + 0x24) = 0x101e86d48;  /* 0x101017910 */
    uint64_t v11_7950 = (0xf5ca0096 / 0x2d881680) + 0x45544f84 & 0x366599c7 ^ 0x5b06430e + (0xf5ca0096 / 0x2d881680) + 0x45544f84 & 0x366599c7 & 0x5b06430e;  /* 0x101017950 */
    *(uint64_t *)(frame + 0x20) = (v11_7950 < 0x53683323 ? 1 : 0);  /* 0x101017964 */
    *(uint64_t *)(frame + 0x14) = 0x101e86d58;  /* 0x101017974 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101017980 */
    *(uint64_t *)(frame + 0x0) = 0x158;  /* 0x101017988 */
    if ((v11_7950 < 0x53683323 ) goto L_1010179a0;  /* 0x101017990 */
    goto L_1010179a0;  /* 0x101017990 */
    return dispatch_table_101e86d48[(v11_7950 < 0x53683323 ? 1 : 0)];  /* 0x10101799c */
L_1010179a0:;
    /* 0x1010179c8: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x101017a04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + 0x0));  /* unresolved indirect jump */  /* 0x101017a14 */
}

- (void)setWindowHostingController:(id)setWindowHostingController
{
    uint8_t frame[0x20];
L_101017a18:;
    goto L_1018daf14;  /* 0x101017a28 */
}

- (id)drawWindowHostingController
{
    uint8_t frame[0x30];
    uint64_t v10_7b10;
L_101017a2c:;
    *(uint64_t *)(frame + 0x24) = 0x101e86d68;  /* 0x101017a40 */
    /* 0x101017a6c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = ((0xa6b3c99d / 0x5cdcea6a) ^ 0xe4e94dd0 >> 0x3e > 0xc1fd5d58 ? 1 : 0);  /* 0x101017a84 */
    *(uint64_t *)(frame + 0x14) = 0x101e86d78;  /* 0x101017a94 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101017aa0 */
    *(uint64_t *)(frame + 0x0) = 0x15b;  /* 0x101017aa8 */
    if (((0xa6b3c99d / 0x5cdcea6a) ^ 0xe4e94dd0 >> 0x3e > 0xc1fd5d58 ) goto L_101017ab4;  /* 0x101017ab0 */
    goto L_101017ab4;  /* 0x101017ab0 */
    *(uint64_t *)(frame + 0x10) = ((0x5d9ead2ffabef77 & ~ 0x1fc8b3a9) | ~ (0x5d9ead2ffabef77 | ~ 0x1fc8b3a9) + 0x9f72d2c > 0x8e460e0e ? 1 : 0);  /* 0x101017b08 */
    uint64_t v10_7b10 = dispatch_table_101e86d78[((0x5d9ead2ffabef77 & ~ 0x1fc8b3a9) | ~ (0x5d9ead2ffabef77 | ~ 0x1fc8b3a9) + 0x9f72d2c > 0x8e460e0e ? 1 : 0)];  /* 0x101017b10 */
    goto *(v10_7b10);  /* unresolved indirect jump */  /* 0x101017b18 */
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa88));  /* 0x101017b24 */
}

- (void)setDrawWindowHostingController:(id)setDrawWindowHostingController
{
    uint8_t frame[0x80];
    uint64_t v8_7c3c;
    uint64_t v9_7bc4;
L_101017b28:;
    *(uint64_t *)(frame + 0x24) = 0x101e86d88;  /* 0x101017b70 */
    /* 0x101017bb0: umull x9, w9, w10 */
    uint64_t v9_7bc4 = ((0x7aebcb2 & ~ (0x9ad0db0f / 0xc92d0b2f)) | (0x9ad0db0f / 0xc92d0b2f) & ~ 0x7aebcb2 + 0x255e9a3b >> 0x3e < 0x288e20c1 ? 1 : 0);  /* 0x101017bc4 */
    *(uint64_t *)(frame + 0x20) = v9_7bc4;  /* 0x101017bc8 */
    *(uint64_t *)(frame + 0x14) = 0x101e86d98;  /* 0x101017bd8 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101017be4 */
    *(uint64_t *)(frame + 0x0) = 0x15e;  /* 0x101017bec */
    goto *(dispatch_101e86d88[v9_7bc4]);  /* table 101e86d88, 64 entries; first: 0x101017bfc, 0x101017c0c, 0x101017c74, 0x101017bfc, 0x101017d3c, 0x101017d3c ... */  /* 0x101017bf8 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), setDrawWindowHostingController);  /* 0x101017c08 */
    uint64_t v8_7c3c = (0x90153fa5 & ~ (0x476f9457 / 0x579b7ec3) ^ 0xeb47fb2d + (0x476f9457 / 0x579b7ec3) & 0xeb47fb2d | ~ 0xf229fe49) | ~ (0x476f9457 / 0x579b7ec3) ^ 0xeb47fb2d + (0x476f9457 / 0x579b7ec3) & 0xeb47fb2d | ~ 0xf229fe49 | ~ 0x90153fa5;  /* 0x101017c3c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), setDrawWindowHostingController);  /* 0x101017c5c */
    *(uint64_t *)(frame + 0x10) = (v8_7c3c == 0xc9c770cf ? 1 : 0);  /* 0x101017c60 */
    if ((v8_7c3c == 0xc9c770cf ) goto L_101017bfc;  /* 0x101017c70 */
    goto L_101017c74;  /* 0x101017c70 */
    return 0;  /* 0x101017c8c */
}

- (id)drawWindow
{
    uint8_t frame[0x30];
    uint64_t v9_7cf8;
L_101017c90:;
    *(uint64_t *)(frame + 0x24) = 0x101e86da8;  /* 0x101017c9c */
    uint64_t v9_7cf8 = (0xcb737ec1 & ~ 0x72584313) | (0x72584313 & ~ 0xcb737ec1) | 0x5b2d8dd6 - 0x1d3dfa1f + 0x1194ee458 & ~ 0x4e0bbbec | ~ (0xcb737ec1 & ~ 0x72584313) | (0x72584313 & ~ 0xcb737ec1) | 0x5b2d8dd6 - 0x1d3dfa1f + 0x1194ee458 | ~ 0x4e0bbbec;  /* 0x101017cf8 */
    *(uint64_t *)(frame + 0x20) = (v9_7cf8 >= 0x2e9fe50a ? 1 : 0);  /* 0x101017d0c */
    *(uint64_t *)(frame + 0x14) = 0x101e86db8;  /* 0x101017d1c */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101017d28 */
    *(uint64_t *)(frame + 0x0) = 0x161;  /* 0x101017d30 */
    if ((v9_7cf8 >= 0x2e9fe50a ) goto L_101017d3c;  /* 0x101017d38 */
    goto L_101017d3c;  /* 0x101017d38 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x101017d48 */
    goto *(0x8008909301017d5c);  /* unresolved indirect jump */  /* 0x101017d58 */
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa8c));  /* 0x101017d64 */
}

- (void)setDrawWindow:(id)setDrawWindow
{
    uint8_t frame[0x20];
L_101017d68:;
    goto L_1018daf14;  /* 0x101017d78 */
}

- (id)drawView
{
    uint8_t frame[0x60];
    uint64_t v8_7e60;
L_101017d7c:;
    *(uint64_t *)(frame + 0x24) = 0x101e86dc8;  /* 0x101017d90 */
    /* 0x101017dbc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = ((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49 >> 0x3d | 0x9293fc70 < 0x71bfc756 ? 1 : 0);  /* 0x101017de0 */
    *(uint64_t *)(frame + 0x14) = 0x101e86dd8;  /* 0x101017df0 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101017dfc */
    *(uint64_t *)(frame + 0x0) = 0x164;  /* 0x101017e04 */
    if (((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49 >> 0x3d | 0x9293fc70 < 0x71bfc756 ) goto L_101017e1c;  /* 0x101017e0c */
    goto L_101017e1c;  /* 0x101017e0c */
    return dispatch_table_101e86dc8[((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49 >> 0x3d | 0x9293fc70 < 0x71bfc756 ? 1 : 0)];  /* 0x101017e18 */
L_101017e1c:;
    uint64_t v8_7e60 = *(uint64_t *)((dispatch_table_101e86dc8[((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49 >> 0x3d | 0x9293fc70 < 0x71bfc756 ? 1 : 0)]) + *(int32_t *)(0x10193e000 + 0xa90));  /* 0x101017e60 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101017e64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + 0x1));  /* unresolved indirect jump */  /* 0x101017e74 */
}

- (void)setDrawView:(id)setDrawView
{
    uint8_t frame[0x20];
L_101017e78:;
    goto L_1018daf14;  /* 0x101017e88 */
}

- (id)menuRootViewController
{
    uint8_t frame[0x20];
L_101017e8c:;
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa94));  /* 0x101017e98 */
}

- (void)setMenuRootViewController:(id)setMenuRootViewController
{
    uint8_t frame[0x70];
L_101017e9c:;
    *(uint64_t *)(frame + 0x24) = 0x101e86de8;  /* 0x101017ed8 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101017f24 */
    *(uint64_t *)(frame + 0x14) = 0x101e86df8;  /* 0x101017f34 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101017f40 */
    *(uint64_t *)(frame + 0x0) = 0x167;  /* 0x101017f48 */
    goto L_101017f58;  /* dispatch[1] */  /* 0x101017f54 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), setMenuRootViewController);  /* 0x101017f64 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), setMenuRootViewController);  /* 0x101017fb4 */
    *(uint64_t *)(frame + 0x10) = ((0x771ede93 & ~ 0x4bcd1569) - 0x871571fe - 0xc3418c35 + 0x1242ef7ec > 0xe1cecd4d ? 1 : 0);  /* 0x101017fb8 */
    if (((0x771ede93 & ~ 0x4bcd1569) - 0x871571fe - 0xc3418c35 + 0x1242ef7ec > 0xe1cecd4d ) goto L_101017f68;  /* 0x101017fc8 */
    goto L_101017fcc;  /* 0x101017fc8 */
    return 0;  /* 0x101017fe0 */
}

- (unsigned int)menuContextId
{
    uint8_t frame[0x20];
L_101017fe4:;
    return *(uint32_t *)(self + *(int32_t *)(0x10193e000 + 0xa98));  /* 0x101017ff0 */
}

- (void)setMenuContextId:(unsigned int)setMenuContextId
{
    uint8_t frame[0x30];
L_101017ff4:;
    *(uint64_t *)(frame + 0x24) = 0x101e86e08;  /* 0x101018000 */
    *(uint64_t *)(frame + 0x20) = ((0x88904500 | ~ (0x3f53b2bb8d2d7d0 | ~ 0x8a9d6d2d)) < 0xf785756c ? 1 : 0);  /* 0x101018054 */
    *(uint64_t *)(frame + 0x14) = 0x101e86e18;  /* 0x101018064 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101018070 */
    *(uint64_t *)(frame + 0x0) = 0x16a;  /* 0x101018078 */
    if (((0x88904500 | ~ (0x3f53b2bb8d2d7d0 | ~ 0x8a9d6d2d)) < 0xf785756c ) goto L_101018090;  /* 0x101018084 */
    goto L_101018088;  /* 0x101018084 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa98)) = setMenuContextId;  /* 0x10101808c */
    /* 0x1010180ac: umull x10, w9, w10 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa98)) = setMenuContextId;  /* 0x1010180e8 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1010180ec */
    goto L_101018100;  /* dispatch[0] */  /* 0x1010180fc */
    return self;  /* 0x101018104 */
}

- (unsigned int)drawContextId
{
    uint8_t frame[0x30];
L_101018108:;
    *(uint64_t *)(frame + 0x24) = 0x101e86e28;  /* 0x101018124 */
    /* 0x101018150: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x101018174 */
    *(uint64_t *)(frame + 0x14) = 0x101e86e38;  /* 0x101018184 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101018190 */
    *(uint64_t *)(frame + 0x0) = 0x16d;  /* 0x101018198 */
    goto L_1010181a4;  /* dispatch[0] */  /* 0x1010181a0 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x101018208 */
    goto L_10101821c;  /* dispatch[0] */  /* 0x101018218 */
    return *(uint32_t *)(self + *(int32_t *)(0x10193e000 + 0xa9c));  /* 0x101018224 */
}

- (void)setDrawContextId:(unsigned int)setDrawContextId
{
    uint8_t frame[0x30];
L_101018228:;
    *(uint64_t *)(frame + 0x24) = 0x101e86e48;  /* 0x101018234 */
    /* 0x10101828c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1010182b0 */
    *(uint64_t *)(frame + 0x14) = 0x101e86e58;  /* 0x1010182c0 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x1010182cc */
    *(uint64_t *)(frame + 0x0) = 0x170;  /* 0x1010182d4 */
    goto L_1010182ec;  /* dispatch[1] */  /* 0x1010182e0 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa9c)) = setDrawContextId;  /* 0x1010182e8 */
    /* 0x10101831c: umull x9, w9, w10 */
    /* 0x101018338: umull x9, w9, w10 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xa9c)) = setDrawContextId;  /* 0x101018354 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101018358 */
    goto L_10101836c;  /* dispatch[1] */  /* 0x101018368 */
    return self;  /* 0x101018370 */
}

- (double)menuWindowLevel
{
    uint8_t frame[0x30];
L_101018374:;
    *(uint64_t *)(frame + 0x24) = 0x101e86e68;  /* 0x101018390 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101018400 */
    *(uint64_t *)(frame + 0x14) = 0x101e86e78;  /* 0x101018410 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101841c */
    *(uint64_t *)(frame + 0x0) = 0x173;  /* 0x101018424 */
    goto L_101018430;  /* dispatch[1] */  /* 0x10101842c */
    /* 0x101018458: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101018488 */
    goto L_10101849c;  /* dispatch[1] */  /* 0x101018498 */
    return self;  /* 0x1010184a0 */
}

- (void)setMenuWindowLevel:(double)setMenuWindowLevel
{
    uint8_t frame[0x60];
    uint64_t v11_858c;
L_1010184a4:;
    *(uint64_t *)(frame + 0x24) = 0x101e86e88;  /* 0x1010184c0 */
    *(uint64_t *)(frame + 0x20) = ((0x1e3746f57 & ~ 0x1fdaf97df) + 0xe30d5500 & 0xd2d32d74 > 0xa94353a8 ? 1 : 0);  /* 0x101018510 */
    *(uint64_t *)(frame + 0x14) = 0x101e86e98;  /* 0x101018520 */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x10101852c */
    *(uint64_t *)(frame + 0x0) = 0x176;  /* 0x101018534 */
    if (((0x1e3746f57 & ~ 0x1fdaf97df) + 0xe30d5500 & 0xd2d32d74 > 0xa94353a8 ) goto L_101018554;  /* 0x101018540 */
    goto L_10101854c;  /* 0x101018540 */
    return self;  /* 0x101018548 */
L_10101854c:;
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa0)) = d0;  /* 0x101018550 */
    /* 0x101018570: eon w12, w11, w9 */
    uint64_t v11_858c = (0x26ef3506 | ~ (0x93dc40e3 | ~ 0x2fbdb002) & ~ (0x93dc40e3 & ~ 0x2fbdb002)) & ~ 0x93dc40e3 + 0xcf6a0a69 + (0x9427cab3 | ~ (0x26ef3506 | ~ (0x93dc40e3 | ~ 0x2fbdb002) & ~ (0x93dc40e3 & ~ 0x2fbdb002)) & ~ 0x93dc40e3 + 0xcf6a0a69);  /* 0x10101858c */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xaa0)) = d0;  /* 0x1010185a8 */
    *(uint64_t *)(frame + 0x40) = ((v11_858c + 0x1) < 0xbbe7a4ef ? 1 : 0);  /* 0x1010185ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + ((v11_858c + 0x1) < 0xbbe7a4ef ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010185bc */
}

- (void).cxx_destruct
{
    uint8_t frame[0x90];
L_1010185c0:;
    *(uint64_t *)(frame + 0x24) = 0x101e86ea8;  /* 0x101018600 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10101866c */
    *(uint64_t *)(frame + 0x14) = 0x101e86eb8;  /* 0x10101867c */
    *(uint64_t *)(frame + 0x4) = 0x101e84d80;  /* 0x101018688 */
    *(uint64_t *)(frame + 0x0) = 0x179;  /* 0x101018690 */
    goto L_101018714;  /* dispatch[1] */  /* 0x1010186b0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), 0x0);  /* 0x1010186c0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa90)), 0x0);  /* 0x1010186d0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa8c)), 0x0);  /* 0x1010186e0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), 0x0);  /* 0x1010186f0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa84)), 0x0);  /* 0x101018700 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa80)), 0x0);  /* 0x101018710 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), 0x0);  /* 0x10101876c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa90)), 0x0);  /* 0x10101877c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa8c)), 0x0);  /* 0x10101878c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), 0x0);  /* 0x10101879c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa84)), 0x0);  /* 0x1010187ac */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa80)), 0x0);  /* 0x1010187bc */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1010187c0 */
    goto L_1010187d4;  /* dispatch[1] */  /* 0x1010187d0 */
    return 0;  /* 0x1010187f0 */
}

@end