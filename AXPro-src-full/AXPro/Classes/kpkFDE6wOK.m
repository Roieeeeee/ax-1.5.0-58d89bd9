// kpkFDE6wOK - implementation (12 methods, every body lifted)
#import "kpkFDE6wOK.h"

@implementation kpkFDE6wOK

- (id)initOTyEtM2Gl1:(id)initOTyEtM2Gl1
{
    uint8_t frame[0x1a0];
    uint64_t r_2af0;
    uint64_t r_2b24;
    uint64_t r_2b44;
    uint64_t r_2b60;
    uint64_t r_2b78;
    uint64_t r_2ba0;
    uint64_t r_2bb8;
    uint64_t r_2bcc;
    uint64_t r_2be8;
    uint64_t r_2c14;
    uint64_t r_2c28;
    uint64_t r_2c3c;
    uint64_t r_2c60;
    uint64_t r_2c74;
    uint64_t r_2c88;
    uint64_t t_2b2c;
    uint64_t t_2b4c;
    uint64_t t_2b68;
    uint64_t t_2ba8;
    uint64_t t_2bc0;
    uint64_t t_2bd4;
    uint64_t t_2c1c;
    uint64_t t_2c30;
    uint64_t t_2c68;
    uint64_t t_2c7c;
L_100d729d8:;
    *(uint64_t *)(frame + 0x134) = 0x101dba180;  /* 0x100d72a10 */
    _objc_retain(initOTyEtM2Gl1);  /* 0x100d72a18 */
    *(uint64_t *)(frame + 0x11c) = self;  /* 0x100d72a24 */
    *(uint64_t *)(frame + 0x124) = [kpkFDE6wOK class];  /* 0x100d72a24 */
    *(uint64_t *)(frame + 0x114) = 0x101db8d60;  /* 0x100d72a38 */
    *(uint64_t *)(frame + 0x110) = 0x10d;  /* 0x100d72a40 */
    *(uint64_t *)(frame + 0x104) = 0x101db8d60;  /* 0x100d72a44 */
    *(uint64_t *)(frame + 0x100) = 0x10e;  /* 0x100d72a4c */
    *(uint64_t *)(frame + 0xf4) = 0x101db8d60;  /* 0x100d72a50 */
    *(uint64_t *)(frame + 0xf0) = 0x101;  /* 0x100d72a58 */
    *(uint64_t *)(frame + 0xe4) = 0x101db8d60;  /* 0x100d72a5c */
    *(uint64_t *)(frame + 0xe0) = 0x100;  /* 0x100d72a64 */
    *(uint64_t *)(frame + 0xd4) = 0x101db8d60;  /* 0x100d72a68 */
    *(uint64_t *)(frame + 0xd0) = 0x100;  /* 0x100d72a6c */
    *(uint64_t *)(frame + 0xc4) = 0x101db8d60;  /* 0x100d72a70 */
    *(uint64_t *)(frame + 0xc0) = 0x101;  /* 0x100d72a74 */
    *(uint64_t *)(frame + 0xb4) = 0x101db8d60;  /* 0x100d72a78 */
    *(uint64_t *)(frame + 0xb0) = 0x10e;  /* 0x100d72a7c */
    *(uint64_t *)(frame + 0xa4) = 0x101db8d60;  /* 0x100d72a80 */
    *(uint64_t *)(frame + 0xa0) = 0x106;  /* 0x100d72a88 */
    *(uint64_t *)(frame + 0x94) = 0x101db8d60;  /* 0x100d72a8c */
    *(uint64_t *)(frame + 0x90) = 0x105;  /* 0x100d72a94 */
    *(uint64_t *)(frame + 0x84) = 0x101db8d60;  /* 0x100d72a98 */
    *(uint64_t *)(frame + 0x80) = 0x105;  /* 0x100d72a9c */
    *(uint64_t *)(frame + 0x74) = 0x101db8d60;  /* 0x100d72aa0 */
    *(uint64_t *)(frame + 0x70) = 0x106;  /* 0x100d72aa4 */
    *(uint64_t *)(frame + 0x64) = 0x101db8d60;  /* 0x100d72aa8 */
    *(uint64_t *)(frame + 0x60) = 0x10e;  /* 0x100d72aac */
    *(uint64_t *)(frame + 0x54) = 0x101db8d60;  /* 0x100d72ab0 */
    *(uint64_t *)(frame + 0x50) = 0x109;  /* 0x100d72ab8 */
    *(uint64_t *)(frame + 0x44) = 0x101db8d60;  /* 0x100d72abc */
    *(uint64_t *)(frame + 0x40) = 0x109;  /* 0x100d72ac0 */
    *(uint64_t *)(frame + 0x34) = 0x101db8d60;  /* 0x100d72ac4 */
    *(uint64_t *)(frame + 0x30) = 0x10e;  /* 0x100d72ac8 */
    *(uint64_t *)(frame + 0x24) = 0x101db8d60;  /* 0x100d72acc */
    *(uint64_t *)(frame + 0x20) = 0x10c;  /* 0x100d72ad4 */
    *(uint64_t *)(frame + 0x14) = 0x101db8d60;  /* 0x100d72ad8 */
    *(uint64_t *)(frame + 0x10) = 0x10c;  /* 0x100d72adc */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d72ae0 */
    *(uint64_t *)(frame + 0x0) = 0x10e;  /* 0x100d72ae4 */
    id r_2af0 = [frame + 0x11c init:initOTyEtM2Gl1];  /* 0x100d72af0 */
    *(uint64_t *)(frame + 0x130) = (r_2af0 == 0x0 ? 1 : 0);  /* 0x100d72b00 */
    if ((r_2af0 == 0x0 ) goto L_100d72ca0;  /* 0x100d72b10 */
    goto L_100d72b14;  /* 0x100d72b10 */
    id r_2b24 = objc_msgSend(initOTyEtM2Gl1, x23);  /* 0x100d72b24 */
    uint64_t t_2b2c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2b24);  /* 0x100d72b2c */
    id r_2b44 = objc_msgSend(t_2b2c, x24);  /* 0x100d72b44 */
    uint64_t t_2b4c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2b44);  /* 0x100d72b4c */
    id r_2b60 = objc_msgSend(t_2b4c, frame + 0x84);  /* 0x100d72b60 */
    uint64_t t_2b68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2b60);  /* 0x100d72b68 */
    id r_2b78 = [t_2b68 sampleCount:0x0];  /* 0x100d72b78 */
    *(uint64_t *)(r_2af0 + 0x8) = r_2b78;  /* 0x100d72b7c */
    _objc_release(t_2b68);  /* 0x100d72b84 */
    _objc_release(t_2b4c);  /* 0x100d72b8c */
    _objc_release(t_2b2c);  /* 0x100d72b94 */
    id r_2ba0 = objc_msgSend(initOTyEtM2Gl1, x23);  /* 0x100d72ba0 */
    uint64_t t_2ba8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2ba0);  /* 0x100d72ba8 */
    id r_2bb8 = objc_msgSend(t_2ba8, x24);  /* 0x100d72bb8 */
    uint64_t t_2bc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2bb8);  /* 0x100d72bc0 */
    id r_2bcc = objc_msgSend(t_2bc0, frame + 0x84);  /* 0x100d72bcc */
    uint64_t t_2bd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2bcc);  /* 0x100d72bd4 */
    id r_2be8 = objc_msgSend(t_2bd4, t_2b2c);  /* 0x100d72be8 */
    *(uint64_t *)(r_2af0 + 0x10) = r_2be8;  /* 0x100d72bec */
    _objc_release(t_2bd4);  /* 0x100d72bf4 */
    _objc_release(t_2bc0);  /* 0x100d72bfc */
    _objc_release(t_2ba8);  /* 0x100d72c04 */
    id r_2c14 = [initOTyEtM2Gl1 depthAttachment:0x0];  /* 0x100d72c14 */
    uint64_t t_2c1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c14);  /* 0x100d72c1c */
    id r_2c28 = objc_msgSend(t_2c1c, frame + 0x84);  /* 0x100d72c28 */
    uint64_t t_2c30 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c28);  /* 0x100d72c30 */
    id r_2c3c = objc_msgSend(t_2c30, t_2b2c);  /* 0x100d72c3c */
    *(uint64_t *)(r_2af0 + 0x18) = r_2c3c;  /* 0x100d72c40 */
    _objc_release(t_2c30);  /* 0x100d72c48 */
    _objc_release(t_2c1c);  /* 0x100d72c50 */
    id r_2c60 = [initOTyEtM2Gl1 stencilAttachment:0x0];  /* 0x100d72c60 */
    uint64_t t_2c68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c60);  /* 0x100d72c68 */
    id r_2c74 = objc_msgSend(t_2c68, frame + 0x84);  /* 0x100d72c74 */
    uint64_t t_2c7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c74);  /* 0x100d72c7c */
    id r_2c88 = objc_msgSend(t_2c7c, t_2b2c);  /* 0x100d72c88 */
    *(uint64_t *)(r_2af0 + 0x20) = r_2c88;  /* 0x100d72c8c */
    _objc_release(t_2c7c);  /* 0x100d72c94 */
    _objc_release(t_2c68);  /* 0x100d72c9c */
    _objc_release(initOTyEtM2Gl1);  /* 0x100d72ca4 */
    return r_2af0;  /* 0x100d72cc8 */
    goto L_100d72cec;  /* 0x100d72ccc */
L_100d72cd0:;
    goto L_100d72cfc;  /* 0x100d72cd0 */
L_100d72cd4:;
    goto L_100d72cec;  /* 0x100d72cd4 */
L_100d72cd8:;
    goto L_100d72cfc;  /* 0x100d72cd8 */
L_100d72cdc:;
    _objc_release(t_2bd4);  /* 0x100d72ce4 */
    goto L_100d72cf0;  /* 0x100d72ce8 */
L_100d72cec:;
L_100d72cf0:;
    _objc_release(t_2c7c);  /* 0x100d72cf4 */
    goto L_100d72d00;  /* 0x100d72cf8 */
L_100d72cfc:;
L_100d72d00:;
    goto L_100d72d30;  /* 0x100d72d04 */
L_100d72d08:;
    _objc_release(t_2b68);  /* 0x100d72d10 */
    goto L_100d72d1c;  /* 0x100d72d14 */
L_100d72d18:;
L_100d72d1c:;
    _objc_release(t_2bd4);  /* 0x100d72d20 */
    goto L_100d72d2c;  /* 0x100d72d24 */
L_100d72d28:;
L_100d72d2c:;
L_100d72d30:;
    _objc_release(t_2b2c);  /* 0x100d72d30 */
    goto L_100d72d3c;  /* 0x100d72d34 */
L_100d72d38:;
L_100d72d3c:;
    _objc_release(initOTyEtM2Gl1);  /* 0x100d72d40 */
    _objc_release(r_2af0);  /* 0x100d72d48 */
    __Unwind_Resume(0, t_2b2c, 0x0);  /* 0x100d72d50 */
}

- (id)copyWithZone:(void *)copyWithZone
{
    uint8_t frame[0x20];
    uint64_t r_2d84;
    uint64_t r_2d98;
    uint64_t r_2dac;
    uint64_t r_2dbc;
    uint64_t r_2dd0;
    uint64_t r_2de0;
    uint64_t r_2df4;
    uint64_t r_2e04;
    uint64_t r_2e18;
L_100d72d54:;
    [[kpkFDE6wOK class] allocWithZone:copyWithZone];  /* 0x100d72d78 */
    id r_2d84 = [0 init:copyWithZone];  /* 0x100d72d84 */
    id r_2d98 = [self sampleCount:copyWithZone];  /* 0x100d72d98 */
    id r_2dac = [r_2d84 setSampleCount:r_2d98];  /* 0x100d72dac */
    id r_2dbc = [self qvlYiJY7kL:r_2d98];  /* 0x100d72dbc */
    id r_2dd0 = [r_2d84 setQvlYiJY7kL:r_2dbc];  /* 0x100d72dd0 */
    id r_2de0 = [self cP4y5mpK1g:r_2dbc];  /* 0x100d72de0 */
    id r_2df4 = [r_2d84 setCP4y5mpK1g:r_2de0];  /* 0x100d72df4 */
    id r_2e04 = [self Dau59untQd:r_2de0];  /* 0x100d72e04 */
    id r_2e18 = [r_2d84 setDau59untQd:r_2e04];  /* 0x100d72e18 */
    return r_2d84;  /* 0x100d72e28 */
    _objc_release(r_2d84);  /* 0x100d72e34 */
    __Unwind_Resume(r_2d84, @selector(setDau59untQd:), r_2e04);  /* 0x100d72e3c */
}

- (unsigned long long)hash
{
    uint8_t frame[0x20];
    uint64_t v8_2e80;
L_100d72e40:;
    /* 0x100d72e58: ushl v0.2d, v0.2d, v1.2d */
    /* 0x100d72e74: fmov x9, d0 */
    uint64_t v8_2e80 = (x9 ubfiz 0x3ff000) | (self->_sampleCount) ^ 0xfffffffffffffffc & (self->_sampleCount) | (x9 ubfiz 0x3ff000) & ~ 0x3ff000;  /* 0x100d72e80 */
    return v8_2e80;  /* 0x100d72e88 */
}

- (BOOL)isEqual:(id)isEqual
{
    uint8_t frame[0x80];
    uint64_t r_2f10;
    uint64_t r_2f24;
    uint64_t r_2f50;
    uint64_t r_2f60;
    uint64_t r_2f94;
    uint64_t r_2fa4;
    uint64_t r_2fd8;
    uint64_t r_2fe8;
    uint64_t r_301c;
    uint64_t r_302c;
    uint64_t t_2ebc;
    uint64_t t_2ec4;
L_100d72e8c:;
    *(uint64_t *)(frame + 0x44) = 0x101dba190;  /* 0x100d72eb4 */
    uint64_t t_2ebc = (uint64_t)_objc_retain(isEqual);  /* 0x100d72ebc */
    uint64_t t_2ec4 = (uint64_t)_objc_retain(isEqual);  /* 0x100d72ec4 */
    *(uint64_t *)(frame + 0x34) = 0x101dba1a0;  /* 0x100d72ee0 */
    *(uint64_t *)(frame + 0x24) = 0x101dba1b0;  /* 0x100d72eec */
    *(uint64_t *)(frame + 0x14) = 0x101dba1c0;  /* 0x100d72ef8 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d72f04 */
    *(uint64_t *)(frame + 0x0) = 0x127;  /* 0x100d72f0c */
    id r_2f10 = [[kpkFDE6wOK class] class:isEqual];  /* 0x100d72f10 */
    id r_2f24 = [isEqual isKindOfClass:r_2f10];  /* 0x100d72f24 */
    *(uint64_t *)(frame + 0x40) = r_2f24;  /* 0x100d72f2c */
    goto *(dispatch_101dba190[r_2f24]);  /* table 101dba190, 46 entries; first: 0x100d73038, 0x100d72f40, 0x100d73038, 0x100d72f84, 0x100d73038, 0x100d72fc8 ... */  /* 0x100d72f3c */
    id r_2f50 = objc_msgSend(isEqual, 0x0);  /* 0x100d72f50 */
    id r_2f60 = objc_msgSend(self, 0x0);  /* 0x100d72f60 */
    *(uint64_t *)(frame + 0x30) = (r_2f50 == r_2f60 ? 1 : 0);  /* 0x100d72f70 */
    if ((r_2f50 == r_2f60 ) goto L_100d72f84;  /* 0x100d72f80 */
    goto L_100d73038;  /* 0x100d72f80 */
    id r_2f94 = objc_msgSend(isEqual, 0x0);  /* 0x100d72f94 */
    id r_2fa4 = objc_msgSend(self, 0x0);  /* 0x100d72fa4 */
    *(uint64_t *)(frame + 0x20) = (r_2f94 == r_2fa4 ? 1 : 0);  /* 0x100d72fb4 */
    if ((r_2f94 == r_2fa4 ) goto L_100d72fc8;  /* 0x100d72fc4 */
    goto L_100d73038;  /* 0x100d72fc4 */
    id r_2fd8 = objc_msgSend(isEqual, 0x0);  /* 0x100d72fd8 */
    id r_2fe8 = objc_msgSend(self, 0x0);  /* 0x100d72fe8 */
    *(uint64_t *)(frame + 0x10) = (r_2fd8 == r_2fe8 ? 1 : 0);  /* 0x100d72ff8 */
    if ((r_2fd8 == r_2fe8 ) goto L_100d7300c;  /* 0x100d73008 */
    goto L_100d73038;  /* 0x100d73008 */
    id r_301c = objc_msgSend(isEqual, 0x0);  /* 0x100d7301c */
    id r_302c = objc_msgSend(self, 0x0);  /* 0x100d7302c */
    _objc_release(isEqual);  /* 0x100d7303c */
    _objc_release(isEqual);  /* 0x100d73044 */
    return (r_301c == r_302c ? 1 : 0);  /* 0x100d7305c */
    _objc_release(isEqual);  /* 0x100d73068 */
    _objc_release(isEqual);  /* 0x100d73070 */
    __Unwind_Resume((r_301c == r_302c ? 1 : 0), 0x0, r_2f10);  /* 0x100d73078 */
}

- (unsigned long long)sampleCount
{
    uint8_t frame[0x20];
L_100d7307c:;
    return self->_sampleCount;  /* 0x100d73080 */
}

- (void)setSampleCount:(unsigned long long)setSampleCount
{
    uint8_t frame[0x20];
L_100d73084:;
    self->_sampleCount = setSampleCount;  /* 0x100d73084 */
    return self;  /* 0x100d73088 */
}

- (unsigned long long)qvlYiJY7kL
{
    uint8_t frame[0x20];
L_100d7308c:;
    return self->_qvlYiJY7kL;  /* 0x100d73090 */
}

- (void)setQvlYiJY7kL:(unsigned long long)setQvlYiJY7kL
{
    uint8_t frame[0x20];
L_100d73094:;
    self->_qvlYiJY7kL = setQvlYiJY7kL;  /* 0x100d73094 */
    return self;  /* 0x100d73098 */
}

- (unsigned long long)cP4y5mpK1g
{
    uint8_t frame[0x20];
L_100d7309c:;
    return self->_cP4y5mpK1g;  /* 0x100d730a0 */
}

- (void)setCP4y5mpK1g:(unsigned long long)setCP4y5mpK1g
{
    uint8_t frame[0x20];
L_100d730a4:;
    self->_cP4y5mpK1g = setCP4y5mpK1g;  /* 0x100d730a4 */
    return self;  /* 0x100d730a8 */
}

- (unsigned long long)Dau59untQd
{
    uint8_t frame[0x20];
L_100d730ac:;
    return self->_Dau59untQd;  /* 0x100d730b0 */
}

- (void)setDau59untQd:(unsigned long long)setDau59untQd
{
    uint8_t frame[0x20];
L_100d730b4:;
    self->_Dau59untQd = setDau59untQd;  /* 0x100d730b4 */
    return self;  /* 0x100d730b8 */
}

@end