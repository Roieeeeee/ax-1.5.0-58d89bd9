// STPendingTouchAction - implementation (9 methods, every body lifted)
#import "STPendingTouchAction.h"

@implementation STPendingTouchAction

- (id /* block */)actionBlock
{
    uint8_t frame[0x20];
L_101622be0:;
    return self->_actionBlock;  /* 0x101622be4 */
}

- (void)setActionBlock:(id /* block */)setActionBlock
{
    uint8_t frame[0x80];
    uint64_t v8_2ce4;
L_101622be8:;
    *(uint64_t *)(frame + 0x24) = 0x1020449c0;  /* 0x101622c34 */
    *(uint64_t *)(frame + 0x20) = ((0x2d0ca02f906e7444 & ~ 0x2d0ca02f9a8be1e4) != 0x67552747 ? 1 : 0);  /* 0x101622c80 */
    *(uint64_t *)(frame + 0x14) = 0x1020449d0;  /* 0x101622c84 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101622c90 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x101622c94 */
    if (((0x2d0ca02f906e7444 & ~ 0x2d0ca02f9a8be1e4) != 0x67552747 ) goto L_101622cb4;  /* 0x101622c9c */
    goto L_101622ca0;  /* 0x101622c9c */
    _objc_setProperty_nonatomic_copy(self, a1, setActionBlock);  /* 0x101622cb0 */
    /* 0x101622cd0: eon w9, w8, w22 */
    uint64_t v8_2ce4 = (0xeab6e3d4 | ~ (0x1aa5c46ca & ~ 0x9b398395)) & ~ 0xc2d25aac ^ 0x6922bbd2 + (0xeab6e3d4 | ~ (0x1aa5c46ca & ~ 0x9b398395)) & ~ 0xc2d25aac & 0x6922bbd2;  /* 0x101622ce4 */
    _objc_setProperty_nonatomic_copy(self, a1, setActionBlock);  /* 0x101622d08 */
    *(uint64_t *)(frame + 0x10) = (v8_2ce4 > 0x72058ead ? 1 : 0);  /* 0x101622d0c */
    if ((v8_2ce4 > 0x72058ead ) goto L_101622cb4;  /* 0x101622d1c */
    goto L_101622d20;  /* 0x101622d1c */
    return 0;  /* 0x101622d38 */
}

- (unsigned char)kind
{
    uint8_t frame[0x30];
L_101622d3c:;
    *(uint64_t *)(frame + 0x24) = 0x1020449e0;  /* 0x101622d50 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101622da4 */
    *(uint64_t *)(frame + 0x14) = 0x1020449f0;  /* 0x101622db4 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101622dc0 */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x101622dc8 */
    goto L_101622dd4;  /* dispatch[1] */  /* 0x101622dd0 */
    /* 0x101622e08: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101622e3c */
    goto L_101622dd4;  /* dispatch[1] */  /* 0x101622e4c */
    return self->_kind;  /* 0x101622e58 */
}

- (void)setKind:(unsigned char)setKind
{
    uint8_t frame[0x30];
    uint64_t v10_2f30;
    uint64_t v11_2ed0;
L_101622e5c:;
    *(uint64_t *)(frame + 0x24) = 0x102044a00;  /* 0x101622e78 */
    /* 0x101622e9c: umull x11, w11, w12 */
    uint64_t v11_2ed0 = ((0xf4cf263 & ~ 0x91238d2d) >> 0x3f << 0x1 - (0xf4cf263 & ~ 0x91238d2d) >> 0x3f | 0x64c0af86 + 0x3a5838b < 0xac4acea5 ? 1 : 0);  /* 0x101622ed0 */
    *(uint64_t *)(frame + 0x20) = v11_2ed0;  /* 0x101622ed4 */
    *(uint64_t *)(frame + 0x14) = 0x102044a10;  /* 0x101622ee4 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101622ef0 */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x101622ef8 */
    goto *(dispatch_102044a00[v11_2ed0]);  /* table 102044a00, 64 entries; first: 0x101622f04, 0x101622f08, 0x101622f08, 0x101622f68, 0x101623008, 0x101623008 ... */  /* 0x101622f00 */
    self->_kind = setKind;  /* 0x101622f04 */
    uint64_t v10_2f30 = (0xc47e1040 & ~ 0xc407283a - 0xc4f748ba) - 0x87ed45e4 & ~ (0x47705276 ^ (0xc47e1040 & ~ 0xc407283a - 0xc4f748ba) - 0x87ed45e4);  /* 0x101622f30 */
    self->_kind = setKind;  /* 0x101622f50 */
    *(uint64_t *)(frame + 0x10) = ((v10_2f30 + 0x7e18ff85) > 0x2e9f00fd ? 1 : 0);  /* 0x101622f54 */
    if (((v10_2f30 + 0x7e18ff85) > 0x2e9f00fd ) goto L_101622f68;  /* 0x101622f64 */
    goto L_101622f08;  /* 0x101622f64 */
    return self;  /* 0x101622f6c */
}

- (long long)pointerID
{
    uint8_t frame[0x30];
    uint64_t v8_3044;
L_101622f70:;
    *(uint64_t *)(frame + 0x24) = 0x102044a20;  /* 0x101622f84 */
    /* 0x101622fc0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101622fd8 */
    *(uint64_t *)(frame + 0x14) = 0x102044a30;  /* 0x101622fe8 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101622ff4 */
    *(uint64_t *)(frame + 0x0) = 0x9;  /* 0x101622ffc */
    goto L_101623008;  /* dispatch[1] */  /* 0x101623004 */
    uint64_t v8_3044 = (0x3284a082 & ~ (0xfb9d4278 | ~ 0xf2742edf) & ~ 0xf2140258) | 0xd6b5f5d + (0x84c8f3ce | ~ (0x3284a082 & ~ (0xfb9d4278 | ~ 0xf2742edf) & ~ 0xf2140258) | 0xd6b5f5d);  /* 0x101623044 */
    *(uint64_t *)(frame + 0x10) = (v8_3044 != 0xb725d89f ? 1 : 0);  /* 0x10162305c */
    if ((v8_3044 != 0xb725d89f ) goto L_101623070;  /* 0x10162306c */
    goto L_101623008;  /* 0x10162306c */
    return self->_pointerID;  /* 0x101623078 */
}

- (void)setPointerID:(long long)setPointerID
{
    uint8_t frame[0x60];
    uint64_t v9_3164;
L_10162307c:;
    *(uint64_t *)(frame + 0x24) = 0x102044a40;  /* 0x101623090 */
    *(uint64_t *)(frame + 0x20) = ((0x531e67b | ~ 0xc200a28 + 0xe1d0bd23) < 0x71a18f0f ? 1 : 0);  /* 0x1016230e0 */
    *(uint64_t *)(frame + 0x14) = 0x102044a50;  /* 0x1016230f0 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1016230fc */
    *(uint64_t *)(frame + 0x0) = 0xc;  /* 0x101623104 */
    if (((0x531e67b | ~ 0xc200a28 + 0xe1d0bd23) < 0x71a18f0f ) goto L_101623118;  /* 0x10162310c */
    goto L_10162311c;  /* 0x10162310c */
    return self;  /* 0x101623114 */
L_101623118:;
    self->_pointerID = setPointerID;  /* 0x101623118 */
    self->_pointerID = setPointerID;  /* 0x101623158 */
    *(uint64_t *)(frame + 0x40) = ((0x848c945 / 0x41f343d9) & 0xb3fe84d3 + (0x848c945 / 0x41f343d9) | 0xb3fe84d3 & 0x8802e404 != 0xd3be199f ? 1 : 0);  /* 0x10162315c */
    uint64_t v9_3164 = *(uint64_t *)((*(uint64_t *)(frame + 0x44)) + ((0x848c945 / 0x41f343d9) & 0xb3fe84d3 + (0x848c945 / 0x41f343d9) | 0xb3fe84d3 & 0x8802e404 != 0xd3be199f ? 1 : 0));  /* 0x101623164 */
    goto *(v9_3164);  /* unresolved indirect jump */  /* 0x10162316c */
}

- (double)expirationTime
{
    uint8_t frame[0x30];
L_101623170:;
    *(uint64_t *)(frame + 0x24) = 0x102044a60;  /* 0x10162317c */
    *(uint64_t *)(frame + 0x20) = ((0x943de47e | ~ 0xe15b3159) & ~ 0x80192058 & 0xa05c030 | ~ 0x5eb7e173 != 0x3013c56f ? 1 : 0);  /* 0x1016231c8 */
    *(uint64_t *)(frame + 0x14) = 0x102044a70;  /* 0x1016231d8 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1016231e4 */
    *(uint64_t *)(frame + 0x0) = 0xf;  /* 0x1016231ec */
    if (((0x943de47e | ~ 0xe15b3159) & ~ 0x80192058 & 0xa05c030 | ~ 0x5eb7e173 != 0x3013c56f ) goto L_1016231f8;  /* 0x1016231f4 */
    goto L_1016231f8;  /* 0x1016231f4 */
    /* 0x101623220: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10) = ((0x91ab6788 / 0x3845a50f) + 0x336b1e0b ubfx 0x3d < 0x60cff155 ? 1 : 0);  /* 0x10162323c */
    if (((0x91ab6788 / 0x3845a50f) + 0x336b1e0b ubfx 0x3d < 0x60cff155 ) goto L_101623250;  /* 0x10162324c */
    goto L_1016231f8;  /* 0x10162324c */
    return self;  /* 0x101623254 */
}

- (void)setExpirationTime:(double)setExpirationTime
{
    uint8_t frame[0x20];
L_101623258:;
    self->_expirationTime = d0;  /* 0x101623258 */
    return self;  /* 0x10162325c */
}

- (void).cxx_destruct
{
    uint8_t frame[0xb0];
    uint64_t v10_35a0;
    uint64_t v11_360c;
    uint64_t v12_3594;
    uint64_t v14_3510;
L_101623260:;
    *(uint64_t *)(frame + 0x74) = 0x102044a80;  /* 0x10162328c */
    *(uint64_t *)(frame + 0x70) = ((0xcd627b3c & ~ 0x8f716712) << 0x1 - 0x42131c2e + 0x59875e9 > 0xf53c0ec4 ? 1 : 0);  /* 0x1016232e4 */
    *(uint64_t *)(frame + 0x64) = 0x102044a90;  /* 0x1016232f4 */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x101623300 */
    *(uint64_t *)(frame + 0x50) = 0x12;  /* 0x101623308 */
    if (((0xcd627b3c & ~ 0x8f716712) << 0x1 - 0x42131c2e + 0x59875e9 > 0xf53c0ec4 ) goto L_101623314;  /* 0x101623310 */
    goto L_101623320;  /* 0x101623310 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x10162331c */
    /* 0x10162333c: umull x8, w8, w9 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x101623374 */
    *(uint64_t *)(frame + 0x60) = ((0x9a53ea23 & ~ 0x9a53ea23) ^ 0xd75fc022 < 0x71c7f67c ? 1 : 0);  /* 0x101623378 */
    if (((0x9a53ea23 & ~ 0x9a53ea23) ^ 0xd75fc022 < 0x71c7f67c ) goto L_101623314;  /* 0x101623388 */
    goto L_10162338c;  /* 0x101623388 */
    return 0;  /* 0x10162339c */
    *(uint64_t *)(frame + 0xa4) = 0x102044aa0;  /* 0x1016233b0 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x101623404 */
    *(uint64_t *)(frame + 0x94) = 0x102044ab0;  /* 0x101623414 */
    *(uint64_t *)(frame + 0x84) = 0x102044ac0;  /* 0x101623420 */
    *(uint64_t *)(frame + 0x74) = 0x102044ad0;  /* 0x10162342c */
    *(uint64_t *)(frame + 0x64) = 0x102044ae0;  /* 0x101623438 */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x101623444 */
    *(uint64_t *)(frame + 0x50) = 0x1a;  /* 0x10162344c */
    *(uint64_t *)(frame + 0x44) = 0x102044af0;  /* 0x101623458 */
    *(uint64_t *)(frame + 0x34) = 0x102044b00;  /* 0x101623464 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x101623468 */
    *(uint64_t *)(frame + 0x20) = 0x15;  /* 0x101623470 */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x101623494 */
    *(uint64_t *)(frame + 0x10) = 0x18;  /* 0x10162349c */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x1016234a0 */
    *(uint64_t *)(frame + 0x0) = 0x1b;  /* 0x1016234a8 */
    goto L_1016234c0;  /* dispatch[1] */  /* 0x1016234b8 */
    *(uint64_t *)(frame + 0x90) = ((0x28eb86a0 & ~ 0x12e8cb61a - 0x28eb86a0 + 0x1066730ba) - 0x1f651c13 + 0xe932b4d5 < 0x135c5b02 ? 1 : 0);  /* 0x101623508 */
    uint64_t v14_3510 = dispatch_table_102044ab0[((0x28eb86a0 & ~ 0x12e8cb61a - 0x28eb86a0 + 0x1066730ba) - 0x1f651c13 + 0xe932b4d5 < 0x135c5b02 ? 1 : 0)];  /* 0x101623510 */
    goto *(v14_3510);  /* unresolved indirect jump */  /* 0x101623518 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(0x1020f8558)) == 0x0 ? 1 : 0);  /* 0x101623524 */
    if (((*(uint64_t *)(0x1020f8558)) == 0x0 ) goto L_101623538;  /* 0x101623534 */
    goto L_101623638;  /* 0x101623534 */
    uint64_t v12_3594 = (0x52fbdd63 & ~ 0xb5043944) << 0x1 - 0xe7ffe427 ^ 0x20002040 | 0x5f55cfad | ~ 0x1d4b6532 * (0x52fbdd63 & ~ 0xb5043944) << 0x1 - 0xe7ffe427 ^ 0x20002040 | 0x5f55cfad & ~ 0x1d4b6532;  /* 0x101623594 */
    uint64_t v10_35a0 = (0x52fbdd63 & ~ 0xb5043944) << 0x1 - 0xe7ffe427 ^ 0x20002040 | 0x5f55cfad | 0x1d4b6532 madd (0x52fbdd63 & ~ 0xb5043944) << 0x1 - 0xe7ffe427 ^ 0x20002040 | 0x5f55cfad & 0x1d4b6532;  /* 0x1016235a0 */
    *(uint64_t *)(frame + 0x70) = (v10_35a0 == 0xefcb0fc9 ? 1 : 0);  /* 0x1016235b4 */
    if ((v10_35a0 == 0xefcb0fc9 ) goto L_1016235d0;  /* 0x1016235cc */
    goto L_1016235d4;  /* 0x1016235cc */
    uint64_t v11_360c = (0x414201b4 | ~ 0x1918127) & (0x1918127 | ~ 0x414201b4) * 0x6595049d | 0x1f0208fa & ~ (0x414201b4 | ~ 0x1918127) & (0x1918127 | ~ 0x414201b4) * 0x6595049d ^ 0x1f0208fa;  /* 0x10162360c */
    *(uint64_t *)(frame + 0x60) = (v11_360c > 0xe7307f1 ? 1 : 0);  /* 0x101623624 */
    if ((v11_360c > 0xe7307f1 ) goto L_1016235d4;  /* 0x101623634 */
    goto L_101623638;  /* 0x101623634 */
    *(uint64_t *)(frame + 0x40) = ((0x40a210 & ~ 0xd3f73283 - 0xd3f832a3) == 0x8a7bd93c ? 1 : 0);  /* 0x101623680 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1016236c8 */
    goto L_1016236dc;  /* dispatch[0] */  /* 0x1016236d8 */
    return *(uint64_t *)(0x1020f8560);  /* 0x1016236e0 */
}

@end