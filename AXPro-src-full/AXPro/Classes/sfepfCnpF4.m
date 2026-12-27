// sfepfCnpF4 - implementation (13 methods, every body lifted)
#import "sfepfCnpF4.h"

@implementation sfepfCnpF4

- (id)init
{
    uint8_t frame[0x130];
    uint64_t r_a758;
    uint64_t v14_a96c;
    uint64_t v8_a81c;
    uint64_t v8_a86c;
L_1016ea718:;
    *(uint64_t *)(frame + 0x84) = 0x102077ef0;  /* 0x1016ea73c */
    *(uint64_t *)(frame + 0x6c) = self;  /* 0x1016ea748 */
    *(uint64_t *)(frame + 0x74) = [sfepfCnpF4 class];  /* 0x1016ea748 */
    id r_a758 = [frame + 0x6c init:init];  /* 0x1016ea758 */
    *(uint64_t *)(frame + 0x80) = (r_a758 == 0x0 ? 1 : 0);  /* 0x1016ea770 */
    *(uint64_t *)(frame + 0x64) = 0x102077f00;  /* 0x1016ea77c */
    *(uint64_t *)(frame + 0x54) = 0x102077f10;  /* 0x1016ea788 */
    *(uint64_t *)(frame + 0x44) = 0x102077c20;  /* 0x1016ea794 */
    *(uint64_t *)(frame + 0x40) = 0x3;  /* 0x1016ea79c */
    *(uint64_t *)(frame + 0x34) = 0x102077f20;  /* 0x1016ea7a8 */
    *(uint64_t *)(frame + 0x24) = 0x102077f30;  /* 0x1016ea7b4 */
    *(uint64_t *)(frame + 0x14) = 0x102077c20;  /* 0x1016ea7b8 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1016ea7c0 */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016ea7c4 */
    *(uint64_t *)(frame + 0x0) = 0x4;  /* 0x1016ea7cc */
    if ((r_a758 == 0x0 ) goto L_1016ea8fc;  /* 0x1016ea7d4 */
    goto L_1016ea7d8;  /* 0x1016ea7d4 */
    uint64_t v8_a81c = (0x67bff3eb & ~ 0xc1b80bd8) - (0xc1b80bd8 & ~ 0x67bff3eb) & 0xcf74f407 | ~ (0x67bff3eb & ~ 0xc1b80bd8) - (0xc1b80bd8 & ~ 0x67bff3eb) | ~ 0xcf74f407;  /* 0x1016ea81c */
    *(uint64_t *)(frame + 0x60) = ((0x3414217f & ~ v8_a81c) | (v8_a81c & ~ 0x3414217f) ^ 0xd743d755 | ~ (v8_a81c | ~ 0xe357f62a) > 0x4082a225 ? 1 : 0);  /* 0x1016ea864 */
    uint64_t v8_a86c = dispatch_table_102077f00[((0x3414217f & ~ v8_a81c) | (v8_a81c & ~ 0x3414217f) ^ 0xd743d755 | ~ (v8_a81c | ~ 0xe357f62a) > 0x4082a225 ? 1 : 0)];  /* 0x1016ea86c */
    goto *(v8_a86c);  /* unresolved indirect jump */  /* 0x1016ea878 */
    return r_a758;  /* 0x1016ea890 */
    [r_a758 hu7ty65rf:init];  /* 0x1016ea89c */
    [r_a758 hu7ty65rf:init];  /* 0x1016ea8e4 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x1016ea8e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x1));  /* unresolved indirect jump */  /* 0x1016ea8f8 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1016ea930 */
    /* 0x1016ea964: eon w14, w14, w8 */
    uint64_t v14_a96c = (0x7ebfa6cd | ~ 0x8592db2d) | ~ 0x84ea0f65 + (0x7ebfa6cd | ~ 0x8592db2d) | ~ 0x84ea0f65 - (0x7ebfa6cd | ~ 0x8592db2d) | ~ 0x84ea0f65 & ~ 0xfe02b7f3;  /* 0x1016ea96c */
    *(uint64_t *)(frame + 0xe0) = (v14_a96c < 0x5744e33a ? 1 : 0);  /* 0x1016ea978 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + (v14_a96c < 0x5744e33a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ea988 */
}

- (id)initWithFrame:(struct /* anonymous */)initWithFrame
{
    uint8_t frame[0x130];
    uint64_t v14_acf4;
    uint64_t v25_ab4c;
L_1016ea98c:;
    /* 0x1016ea9b4: fmov d8, d3 */
    /* 0x1016ea9b8: fmov d9, d2 */
    /* 0x1016ea9bc: fmov d10, d1 */
    /* 0x1016ea9c0: fmov d11, d0 */
    *(uint64_t *)(frame + 0xb8) = 0x102077f40;  /* 0x1016ea9d4 */
    *(uint64_t *)(frame + 0xb4) = 0x1;  /* 0x1016eaa24 */
    *(uint64_t *)(frame + 0xa8) = 0x102077f50;  /* 0x1016eaa30 */
    *(uint64_t *)(frame + 0x98) = 0x102077f60;  /* 0x1016eaa3c */
    *(uint64_t *)(frame + 0x88) = 0x102077f70;  /* 0x1016eaa48 */
    *(uint64_t *)(frame + 0x78) = 0x102077f80;  /* 0x1016eaa54 */
    *(uint64_t *)(frame + 0x68) = 0x102077c20;  /* 0x1016eaa60 */
    *(uint64_t *)(frame + 0x64) = 0xd;  /* 0x1016eaa68 */
    *(uint64_t *)(frame + 0x58) = 0x102077f90;  /* 0x1016eaa74 */
    *(uint64_t *)(frame + 0x48) = 0x102077fa0;  /* 0x1016eaa80 */
    *(uint64_t *)(frame + 0x38) = 0x102077c20;  /* 0x1016eaa84 */
    *(uint64_t *)(frame + 0x34) = 0x8;  /* 0x1016eaa8c */
    *(uint64_t *)(frame + 0x28) = 0x102077c20;  /* 0x1016eaa98 */
    *(uint64_t *)(frame + 0x24) = 0xb;  /* 0x1016eaaa0 */
    *(uint64_t *)(frame + 0x18) = 0x102077c20;  /* 0x1016eaaa8 */
    *(uint64_t *)(frame + 0x14) = 0xe;  /* 0x1016eaab4 */
    goto L_1016eaac8;  /* dispatch[1] */  /* 0x1016eaac4 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1016eaad8 */
    *(uint64_t *)(frame + 0x8) = [sfepfCnpF4 class];  /* 0x1016eaad8 */
    /* 0x1016eaae0: fmov d0, d11 */
    /* 0x1016eaae4: fmov d1, d10 */
    /* 0x1016eaae8: fmov d2, d9 */
    /* 0x1016eaaec: fmov d3, d8 */
    [frame + 0x0 initWithFrame:initWithFrame];  /* 0x1016eaaf0 */
    uint64_t v25_ab4c = ((0x1a64d40 | ~ (0xd38954a5 & ~ 0x6a23bf0b)) madd (0x1a64d40 & ~ (0xd38954a5 & ~ 0x6a23bf0b)) madd 0xc381dba8 > 0x45d7114e ? 1 : 0);  /* 0x1016eab4c */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1016eab60 */
    *(uint64_t *)(frame + 0x8) = [sfepfCnpF4 class];  /* 0x1016eab60 */
    /* 0x1016eab68: fmov d0, d11 */
    /* 0x1016eab6c: fmov d1, d10 */
    /* 0x1016eab70: fmov d2, d9 */
    /* 0x1016eab74: fmov d3, d8 */
    [frame + 0x0 initWithFrame:initWithFrame];  /* 0x1016eab78 */
    *(uint64_t *)(frame + 0xa4) = v25_ab4c;  /* 0x1016eab7c */
    goto *(dispatch_102077f50[v25_ab4c]);  /* table 102077f50, 64 entries; first: 0x1016eab90, 0x1016eaaf4, 0x1016eabb0, 0x1016eac50, 0x1016eabdc, 0x1016eabd0 ... */  /* 0x1016eab8c */
    *(uint64_t *)(frame + 0x94) = (0 == 0x0 ? 1 : 0);  /* 0x1016eab9c */
    if ((0 == 0x0 ) goto L_1016eac50;  /* 0x1016eabac */
    goto L_1016eabb0;  /* 0x1016eabac */
    *(uint64_t *)(frame + 0x84) = 0;  /* 0x1016eabb8 */
    goto *(0x8008f0a2016eabdc);  /* unresolved indirect jump */  /* 0x1016eabcc */
    [0 hu7ty65rf:initWithFrame];  /* 0x1016eabd8 */
    [0 hu7ty65rf:initWithFrame];  /* 0x1016eac38 */
    *(uint64_t *)(frame + 0x74) = 0x0;  /* 0x1016eac3c */
    goto L_1016eac50;  /* dispatch[0] */  /* 0x1016eac4c */
    *(uint64_t *)(frame + 0x54) = 0x1;  /* 0x1016eaca0 */
    *(uint64_t *)(frame + 0x44) = ((0x13c9fbdb6 & ~ 0x339df7ab) - (0x339df7ab & ~ 0x13c9fbdb6) & 0xe6d5fa22 == 0x7b2389b8 ? 1 : 0);  /* 0x1016eacec */
    uint64_t v14_acf4 = dispatch_table_102077fa0[((0x13c9fbdb6 & ~ 0x339df7ab) - (0x339df7ab & ~ 0x13c9fbdb6) & 0xe6d5fa22 == 0x7b2389b8 ? 1 : 0)];  /* 0x1016eacf4 */
    goto *(v14_acf4);  /* unresolved indirect jump */  /* 0x1016eacfc */
    return 0;  /* 0x1016ead24 */
}

- (id)initWithCoder:(id)initWithCoder
{
    uint8_t frame[0x130];
    uint64_t r_ad68;
    uint64_t v15_af10;
    uint64_t v15_af34;
L_1016ead28:;
    *(uint64_t *)(frame + 0x84) = 0x102077fb0;  /* 0x1016ead4c */
    *(uint64_t *)(frame + 0x6c) = self;  /* 0x1016ead58 */
    *(uint64_t *)(frame + 0x74) = [sfepfCnpF4 class];  /* 0x1016ead58 */
    id r_ad68 = [frame + 0x6c initWithCoder:initWithCoder];  /* 0x1016ead68 */
    *(uint64_t *)(frame + 0x80) = (r_ad68 == 0x0 ? 1 : 0);  /* 0x1016ead80 */
    *(uint64_t *)(frame + 0x64) = 0x102077fc0;  /* 0x1016ead8c */
    *(uint64_t *)(frame + 0x54) = 0x102077fd0;  /* 0x1016ead98 */
    *(uint64_t *)(frame + 0x44) = 0x102077c20;  /* 0x1016eada4 */
    *(uint64_t *)(frame + 0x40) = 0x16;  /* 0x1016eadac */
    *(uint64_t *)(frame + 0x34) = 0x102077fe0;  /* 0x1016eadb8 */
    *(uint64_t *)(frame + 0x24) = 0x102077ff0;  /* 0x1016eadc4 */
    *(uint64_t *)(frame + 0x14) = 0x102077c20;  /* 0x1016eadc8 */
    *(uint64_t *)(frame + 0x10) = 0x14;  /* 0x1016eadd0 */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016eadd4 */
    *(uint64_t *)(frame + 0x0) = 0x17;  /* 0x1016eaddc */
    if ((r_ad68 == 0x0 ) goto L_1016eae6c;  /* 0x1016eade4 */
    goto L_1016eade8;  /* 0x1016eade4 */
    /* 0x1016eae3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = ((0x9859c4187fefbf7c & ~ 0x9859c4183a86be70) >> 0x3f < 0x60948cd0 ? 1 : 0);  /* 0x1016eae54 */
    if (((0x9859c4187fefbf7c & ~ 0x9859c4183a86be70) >> 0x3f < 0x60948cd0 ) goto L_1016eaf64;  /* 0x1016eae68 */
    goto L_1016eaf58;  /* 0x1016eae68 */
    /* 0x1016eaeac: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1016eaed0 */
    uint64_t v15_af10 = (0x76ba5569 & ~ 0x8378a07c) | (0x8378a07c & ~ 0x76ba5569) ^ (0x76ba5569 & ~ 0x9c5fbe1b) | (0x9c5fbe1b & ~ 0x76ba5569) & 0x9524db3d;  /* 0x1016eaf10 */
    *(uint64_t *)(frame + 0x20) = ((v15_af10 * 0xc83ff739) | 0xf1b7f73d & ~ (v15_af10 * 0xc83ff739) ^ 0xf1b7f73d > 0x9c50d8b ? 1 : 0);  /* 0x1016eaf2c */
    uint64_t v15_af34 = dispatch_table_102077ff0[((v15_af10 * 0xc83ff739) | 0xf1b7f73d & ~ (v15_af10 * 0xc83ff739) ^ 0xf1b7f73d > 0x9c50d8b ? 1 : 0)];  /* 0x1016eaf34 */
    goto *(v15_af34);  /* unresolved indirect jump */  /* 0x1016eaf3c */
    return r_ad68;  /* 0x1016eaf54 */
    [r_ad68 hu7ty65rf:initWithCoder];  /* 0x1016eaf60 */
    /* 0x1016eaf8c: umull x8, w8, w9 */
    [r_ad68 hu7ty65rf:initWithCoder];  /* 0x1016eafac */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1016eafb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + 0x0));  /* unresolved indirect jump */  /* 0x1016eafc0 */
}

- (void)layoutSubviews
{
    uint8_t frame[0x50];
    uint64_t r_b064;
    uint64_t r_b074;
    uint64_t r_b090;
    uint64_t r_b0b8;
    uint64_t r_b0cc;
    uint64_t r_b0e8;
    uint64_t r_b10c;
    uint64_t r_b130;
    uint64_t r_b140;
    uint64_t r_b15c;
    uint64_t r_b184;
    uint64_t r_b198;
    uint64_t r_b1b4;
    uint64_t r_b1d8;
    uint64_t t_b098;
    uint64_t t_b0f0;
    uint64_t t_b164;
    uint64_t t_b1bc;
L_1016eafc4:;
    *(uint64_t *)(frame + 0x38) = 0x102078000;  /* 0x1016eaffc */
    *(uint64_t *)(frame + 0x34) = 0x1;  /* 0x1016eb004 */
    *(uint64_t *)(frame + 0x28) = 0x102078010;  /* 0x1016eb014 */
    *(uint64_t *)(frame + 0x18) = 0x102077c20;  /* 0x1016eb020 */
    *(uint64_t *)(frame + 0x14) = 0x1b;  /* 0x1016eb030 */
    goto *(0x80088c0b016eb118);  /* unresolved indirect jump */  /* 0x1016eb048 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1016eb05c */
    *(uint64_t *)(frame + 0x8) = [sfepfCnpF4 class];  /* 0x1016eb05c */
    id r_b064 = [frame + 0x0 layoutSubviews:layoutSubviews];  /* 0x1016eb064 */
    id r_b074 = objc_msgSend(self, x20);  /* 0x1016eb074 */
    /* 0x1016eb078: fmov d8, d0 */
    /* 0x1016eb07c: fmov d9, d1 */
    /* 0x1016eb080: fmov d10, d2 */
    /* 0x1016eb084: fmov d11, d3 */
    id r_b090 = [self wJsJPYXr7q:layoutSubviews];  /* 0x1016eb090 */
    uint64_t t_b098 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b090);  /* 0x1016eb098 */
    /* 0x1016eb0a8: fmov d0, d8 */
    /* 0x1016eb0ac: fmov d1, d9 */
    /* 0x1016eb0b0: fmov d2, d10 */
    /* 0x1016eb0b4: fmov d3, d11 */
    id r_b0b8 = objc_msgSend(t_b098, x22);  /* 0x1016eb0b8 */
    _objc_release(t_b098);  /* 0x1016eb0c0 */
    id r_b0cc = objc_msgSend(self, x20);  /* 0x1016eb0cc */
    /* 0x1016eb0d0: fmov d8, d0 */
    /* 0x1016eb0d4: fmov d9, d1 */
    /* 0x1016eb0d8: fmov d10, d2 */
    /* 0x1016eb0dc: fmov d11, d3 */
    id r_b0e8 = [self pAyvI2vzvH:layoutSubviews];  /* 0x1016eb0e8 */
    uint64_t t_b0f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b0e8);  /* 0x1016eb0f0 */
    /* 0x1016eb0fc: fmov d0, d8 */
    /* 0x1016eb100: fmov d1, d9 */
    /* 0x1016eb104: fmov d2, d10 */
    /* 0x1016eb108: fmov d3, d11 */
    id r_b10c = objc_msgSend(t_b0f0, x22);  /* 0x1016eb10c */
    _objc_release(t_b0f0);  /* 0x1016eb114 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1016eb128 */
    *(uint64_t *)(frame + 0x8) = [sfepfCnpF4 class];  /* 0x1016eb128 */
    id r_b130 = [frame + 0x0 layoutSubviews:layoutSubviews];  /* 0x1016eb130 */
    id r_b140 = objc_msgSend(self, t_b0f0);  /* 0x1016eb140 */
    /* 0x1016eb144: fmov d8, d0 */
    /* 0x1016eb148: fmov d9, d1 */
    /* 0x1016eb14c: fmov d10, d2 */
    /* 0x1016eb150: fmov d11, d3 */
    id r_b15c = [self wJsJPYXr7q:layoutSubviews];  /* 0x1016eb15c */
    uint64_t t_b164 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b15c);  /* 0x1016eb164 */
    /* 0x1016eb174: fmov d0, d8 */
    /* 0x1016eb178: fmov d1, d9 */
    /* 0x1016eb17c: fmov d2, d10 */
    /* 0x1016eb180: fmov d3, d11 */
    id r_b184 = objc_msgSend(t_b164, x22);  /* 0x1016eb184 */
    _objc_release(t_b164);  /* 0x1016eb18c */
    id r_b198 = objc_msgSend(self, t_b0f0);  /* 0x1016eb198 */
    /* 0x1016eb19c: fmov d8, d0 */
    /* 0x1016eb1a0: fmov d9, d1 */
    /* 0x1016eb1a4: fmov d10, d2 */
    /* 0x1016eb1a8: fmov d11, d3 */
    id r_b1b4 = [self pAyvI2vzvH:layoutSubviews];  /* 0x1016eb1b4 */
    uint64_t t_b1bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b1b4);  /* 0x1016eb1bc */
    /* 0x1016eb1c8: fmov d0, d8 */
    /* 0x1016eb1cc: fmov d1, d9 */
    /* 0x1016eb1d0: fmov d2, d10 */
    /* 0x1016eb1d4: fmov d3, d11 */
    id r_b1d8 = objc_msgSend(t_b1bc, x22);  /* 0x1016eb1d8 */
    _objc_release(t_b1bc);  /* 0x1016eb1e0 */
    *(uint64_t *)(frame + 0x24) = 0x1;  /* 0x1016eb1e8 */
    goto *(0x80088c0b016eb1fc);  /* unresolved indirect jump */  /* 0x1016eb1f8 */
    return 0;  /* 0x1016eb220 */
}

- (id)hitTest:(struct /* anonymous */)hitTest withEvent:(id)withEvent
{
    uint8_t frame[0x1e0];
    uint64_t r_b274;
    uint64_t r_b294;
    uint64_t r_b2ac;
    uint64_t r_b2c4;
    uint64_t r_b44c;
    uint64_t r_b460;
    uint64_t r_b4b0;
    uint64_t t_b27c;
    uint64_t t_b29c;
    uint64_t t_b2b4;
    uint64_t t_b2cc;
    uint64_t t_b454;
    uint64_t t_b4b8;
    uint64_t t_b538;
    uint64_t v10_b5b4;
    uint64_t v8_b40c;
    uint64_t v8_b5c0;
    uint64_t v8_b640;
L_1016eb224:;
    *(uint64_t *)(frame + 0x114) = 0x102078020;  /* 0x1016eb258 */
    *(uint64_t *)(frame + 0xfc) = self;  /* 0x1016eb264 */
    *(uint64_t *)(frame + 0x104) = [sfepfCnpF4 class];  /* 0x1016eb264 */
    id r_b274 = [frame + 0xfc hitTest:hitTest withEvent:withEvent];  /* 0x1016eb274 */
    uint64_t t_b27c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b274);  /* 0x1016eb27c */
    id r_b294 = objc_msgSend(self, x23);  /* 0x1016eb294 */
    uint64_t t_b29c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b294);  /* 0x1016eb29c */
    id r_b2ac = [t_b29c subviews:hitTest];  /* 0x1016eb2ac */
    uint64_t t_b2b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b2ac);  /* 0x1016eb2b4 */
    id r_b2c4 = [t_b2b4 firstObject:hitTest];  /* 0x1016eb2c4 */
    uint64_t t_b2cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b2c4);  /* 0x1016eb2cc */
    _objc_release(t_b2b4);  /* 0x1016eb2d8 */
    _objc_release(t_b29c);  /* 0x1016eb2e0 */
    *(uint64_t *)(frame + 0x110) = (t_b27c == self ? 1 : 0);  /* 0x1016eb300 */
    *(uint64_t *)(frame + 0xf4) = 0x102078030;  /* 0x1016eb304 */
    *(uint64_t *)(frame + 0xe4) = 0x102078040;  /* 0x1016eb318 */
    *(uint64_t *)(frame + 0xd4) = 0x102078050;  /* 0x1016eb31c */
    *(uint64_t *)(frame + 0xc4) = 0x102078060;  /* 0x1016eb330 */
    *(uint64_t *)(frame + 0xb4) = 0x102078070;  /* 0x1016eb334 */
    *(uint64_t *)(frame + 0x94) = 0x102078080;  /* 0x1016eb348 */
    *(uint64_t *)(frame + 0x84) = 0x102078090;  /* 0x1016eb34c */
    *(uint64_t *)(frame + 0xa4) = 0x102077c20;  /* 0x1016eb360 */
    *(uint64_t *)(frame + 0x74) = 0x1020780a0;  /* 0x1016eb364 */
    *(uint64_t *)(frame + 0xa0) = 0x28;  /* 0x1016eb36c */
    *(uint64_t *)(frame + 0x64) = 0x102077c20;  /* 0x1016eb370 */
    *(uint64_t *)(frame + 0x60) = 0x28;  /* 0x1016eb374 */
    *(uint64_t *)(frame + 0x54) = 0x1020780b0;  /* 0x1016eb380 */
    *(uint64_t *)(frame + 0x44) = 0x1020780c0;  /* 0x1016eb38c */
    *(uint64_t *)(frame + 0x34) = 0x102077c20;  /* 0x1016eb390 */
    *(uint64_t *)(frame + 0x30) = 0x1f;  /* 0x1016eb398 */
    *(uint64_t *)(frame + 0x24) = 0x102077c20;  /* 0x1016eb39c */
    *(uint64_t *)(frame + 0x20) = 0x22;  /* 0x1016eb3a4 */
    *(uint64_t *)(frame + 0x14) = 0x102077c20;  /* 0x1016eb3a8 */
    *(uint64_t *)(frame + 0x10) = 0x26;  /* 0x1016eb3b0 */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016eb3b4 */
    *(uint64_t *)(frame + 0x0) = 0x29;  /* 0x1016eb3bc */
    if ((t_b27c == self ) goto L_1016eb680;  /* 0x1016eb3c4 */
    goto L_1016eb3c8;  /* 0x1016eb3c4 */
    uint64_t v8_b40c = (0x5edf5a7f & ~ (0xd20183f1 / 0xe1cd4fb6)) | (0xd20183f1 / 0xe1cd4fb6) & ~ 0x5edf5a7f ^ 0x81400820 | ~ (0xd20183f1 / 0xe1cd4fb6) | ~ 0x97964211;  /* 0x1016eb40c */
    *(uint64_t *)(frame + 0xf0) = ((v8_b40c | ~ 0x8376afb0) != 0xbfc52cd ? 1 : 0);  /* 0x1016eb430 */
    if (((v8_b40c | ~ 0x8376afb0) != 0xbfc52cd ) goto L_1016eb458;  /* 0x1016eb440 */
    goto L_1016eb444;  /* 0x1016eb440 */
    id r_b44c = objc_msgSend(self, x23);  /* 0x1016eb44c */
    uint64_t t_b454 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b44c);  /* 0x1016eb454 */
    id r_b460 = objc_msgSend(self, x23);  /* 0x1016eb460 */
    _objc_retainAutoreleasedReturnValue(r_b460);  /* 0x1016eb468 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x1016eb470 */
    goto *(0x800878cd016eb484);  /* unresolved indirect jump */  /* 0x1016eb480 */
    *(uint64_t *)(frame + 0xd0) = (t_b27c == 0 ? 1 : 0);  /* 0x1016eb490 */
    if ((t_b27c == 0 ) goto L_1016eb560;  /* 0x1016eb4a0 */
    goto L_1016eb4a4;  /* 0x1016eb4a0 */
    id r_b4b0 = [self pAyvI2vzvH:hitTest];  /* 0x1016eb4b0 */
    uint64_t t_b4b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b4b0);  /* 0x1016eb4b8 */
    /* 0x1016eb4c0: ccmp x19, x20, #4, ne */
    _objc_release(t_b4b8);  /* 0x1016eb4c8 */
    _objc_release(0);  /* 0x1016eb4d0 */
    *(uint64_t *)(frame + 0x90) = (t_b27c == t_b4b8 ? 1 : 0);  /* 0x1016eb4d8 */
    if ((t_b27c == t_b4b8 ) goto L_1016eb680;  /* 0x1016eb4e8 */
    goto L_1016eb4ec;  /* 0x1016eb4e8 */
    *(uint64_t *)(frame + 0x80) = ((0x1fada25a & ~ 0xee50e3be) & 0xad7fb863 == 0x430b317b ? 1 : 0);  /* 0x1016eb520 */
    if (((0x1fada25a & ~ 0xee50e3be) & 0xad7fb863 == 0x430b317b ) goto L_1016eb534;  /* 0x1016eb530 */
    goto L_1016eb53c;  /* 0x1016eb530 */
    uint64_t t_b538 = (uint64_t)_objc_retain(t_b27c);  /* 0x1016eb538 */
    _objc_retain(t_b27c);  /* 0x1016eb540 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1016eb548 */
    goto *(0x800878cd016eb680);  /* unresolved indirect jump */  /* 0x1016eb55c */
    uint64_t v10_b5b4 = (0xbbc87ba7 & ~ 0xf97f5770) << 0x1 - 0x42b72cd7 & ~ 0x291729ad * (0x291729ad & ~ (0xbbc87ba7 & ~ 0xf97f5770) << 0x1 - 0x42b72cd7);  /* 0x1016eb5b4 */
    uint64_t v8_b5c0 = (0xbbc87ba7 & ~ 0xf97f5770) << 0x1 - 0x42b72cd7 | 0x291729ad madd (0xbbc87ba7 & ~ 0xf97f5770) << 0x1 - 0x42b72cd7 & 0x291729ad;  /* 0x1016eb5c0 */
    *(uint64_t *)(frame + 0xc0) = ((v8_b5c0 | 0xe72f8218) madd (v8_b5c0 & 0xe72f8218) > 0xb0cf25e4 ? 1 : 0);  /* 0x1016eb5f8 */
    if (((v8_b5c0 | 0xe72f8218) madd (v8_b5c0 & 0xe72f8218) > 0xb0cf25e4 ) goto L_1016eb614;  /* 0x1016eb608 */
    goto L_1016eb60c;  /* 0x1016eb608 */
    _objc_release(0);  /* 0x1016eb610 */
    uint64_t v8_b640 = (0x769b6f3b / 0x91759492) + (0xfe3ccea2 & ~ (0x769b6f3b / 0x91759492) ^ 0xfe3ccea2 - 0xfe3ccea2) + 0x42f185fc - (0x769b6f3b / 0x91759492) + (0xfe3ccea2 & ~ (0x769b6f3b / 0x91759492) ^ 0xfe3ccea2 - 0xfe3ccea2) & 0x42f185fc;  /* 0x1016eb640 */
    _objc_release(0);  /* 0x1016eb664 */
    *(uint64_t *)(frame + 0xb0) = ((0xe5464514 & ~ v8_b640) | (v8_b640 & ~ 0xe5464514) > 0xa62077dc ? 1 : 0);  /* 0x1016eb66c */
    if (((0xe5464514 & ~ v8_b640) | (v8_b640 & ~ 0xe5464514) > 0xa62077dc ) goto L_1016eb614;  /* 0x1016eb67c */
    goto L_1016eb680;  /* 0x1016eb67c */
    *(uint64_t *)(frame + 0x50) = ((0x1e71f3102 | ~ 0xabf79e05) ^ 0x309fab3a > 0xcf71d356 ? 1 : 0);  /* 0x1016eb6d4 */
    if (((0x1e71f3102 | ~ 0xabf79e05) ^ 0x309fab3a > 0xcf71d356 ) goto L_1016eb70c;  /* 0x1016eb6e4 */
    goto L_1016eb724;  /* 0x1016eb6e4 */
    return 0x0;  /* 0x1016eb708 */
    _objc_release(t_b2cc);  /* 0x1016eb710 */
    _objc_release(t_b27c);  /* 0x1016eb718 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1016eb720 */
    /* 0x1016eb740: umull x8, w8, w9 */
    _objc_release(t_b2cc);  /* 0x1016eb784 */
    _objc_release(t_b27c);  /* 0x1016eb78c */
    _objc_autoreleaseReturnValue(0x0);  /* 0x1016eb794 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x1016eb798 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + 0x1));  /* unresolved indirect jump */  /* 0x1016eb7a8 */
}

- (void)hu7ty65rf
{
    uint8_t frame[0x1e0];
    uint64_t r_b7fc;
    uint64_t r_b81c;
    uint64_t r_b838;
    uint64_t r_b85c;
    uint64_t r_b888;
    uint64_t r_b89c;
    uint64_t r_b8c0;
    uint64_t r_b8e4;
    uint64_t r_b8f8;
    uint64_t r_b928;
    uint64_t r_b93c;
    uint64_t r_b96c;
    uint64_t r_bbc0;
    uint64_t r_bc20;
    uint64_t r_bcc8;
    uint64_t r_bcd4;
    uint64_t r_bcf0;
    uint64_t r_bd74;
    uint64_t r_bd80;
    uint64_t r_bd9c;
    uint64_t t_b804;
    uint64_t t_b864;
    uint64_t t_b8c8;
    uint64_t t_b900;
    uint64_t t_b944;
    uint64_t t_b95c;
    uint64_t t_b974;
    uint64_t t_bc28;
    uint64_t t_bcdc;
    uint64_t t_bd88;
    uint64_t v8_ba80;
    uint64_t v8_bc38;
    uint64_t v8_bc90;
    uint64_t v8_bdb8;
L_1016eb7ac:;
    *(uint64_t *)(frame + 0xd0) = 0x1020780d0;  /* 0x1016eb7e8 */
    id r_b7fc = [0x400800000000023e clearColor:hu7ty65rf];  /* 0x1016eb7fc */
    uint64_t t_b804 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b7fc);  /* 0x1016eb804 */
    id r_b81c = [self setBackgroundColor:t_b804];  /* 0x1016eb81c */
    _objc_release(t_b804);  /* 0x1016eb824 */
    id r_b838 = objc_msgSend(self, t_b804);  /* 0x1016eb838 */
    /* 0x1016eb83c: fmov d8, d0 */
    /* 0x1016eb840: fmov d9, d1 */
    /* 0x1016eb844: fmov d10, d2 */
    /* 0x1016eb848: fmov d11, d3 */
    id r_b85c = objc_msgSend(self, x25);  /* 0x1016eb85c */
    uint64_t t_b864 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b85c);  /* 0x1016eb864 */
    /* 0x1016eb878: fmov d0, d8 */
    /* 0x1016eb87c: fmov d1, d9 */
    /* 0x1016eb880: fmov d2, d10 */
    /* 0x1016eb884: fmov d3, d11 */
    id r_b888 = objc_msgSend(t_b864, x22);  /* 0x1016eb888 */
    _objc_release(t_b864);  /* 0x1016eb890 */
    id r_b89c = objc_msgSend(self, t_b804);  /* 0x1016eb89c */
    /* 0x1016eb8a0: fmov d8, d0 */
    /* 0x1016eb8a4: fmov d9, d1 */
    /* 0x1016eb8a8: fmov d10, d2 */
    /* 0x1016eb8ac: fmov d11, d3 */
    id r_b8c0 = objc_msgSend(self, t_b804);  /* 0x1016eb8c0 */
    uint64_t t_b8c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b8c0);  /* 0x1016eb8c8 */
    /* 0x1016eb8d4: fmov d0, d8 */
    /* 0x1016eb8d8: fmov d1, d9 */
    /* 0x1016eb8dc: fmov d2, d10 */
    /* 0x1016eb8e0: fmov d3, d11 */
    id r_b8e4 = objc_msgSend(t_b8c8, x22);  /* 0x1016eb8e4 */
    _objc_release(t_b8c8);  /* 0x1016eb8ec */
    id r_b8f8 = objc_msgSend(self, x25);  /* 0x1016eb8f8 */
    uint64_t t_b900 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b8f8);  /* 0x1016eb900 */
    *(uint64_t *)(frame + 0xb8) = self;  /* 0x1016eb910 */
    *(uint64_t *)(frame + 0xc0) = [sfepfCnpF4 class];  /* 0x1016eb910 */
    id r_b928 = objc_msgSend(frame + 0xb8, t_b8c8);  /* 0x1016eb928 */
    _objc_release(t_b900);  /* 0x1016eb930 */
    id r_b93c = objc_msgSend(self, x25);  /* 0x1016eb93c */
    uint64_t t_b944 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b93c);  /* 0x1016eb944 */
    [t_b944 subviews:t_b900];  /* 0x1016eb954 */
    uint64_t t_b95c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1016eb95c */
    *(uint64_t *)(frame + 0x0) = t_b95c;  /* 0x1016eb968 */
    id r_b96c = [t_b95c firstObject:t_b900];  /* 0x1016eb96c */
    uint64_t t_b974 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b96c);  /* 0x1016eb974 */
    *(uint64_t *)(frame + 0xcc) = (t_b974 == 0x0 ? 1 : 0);  /* 0x1016eb984 */
    *(uint64_t *)(frame + 0xb0) = 0x1020780e0;  /* 0x1016eb9a0 */
    *(uint64_t *)(frame + 0xa0) = 0x1020780f0;  /* 0x1016eb9a4 */
    *(uint64_t *)(frame + 0x90) = 0x102077c20;  /* 0x1016eb9b0 */
    *(uint64_t *)(frame + 0x8c) = 0x35;  /* 0x1016eb9b8 */
    *(uint64_t *)(frame + 0x80) = 0x102078100;  /* 0x1016eb9c4 */
    *(uint64_t *)(frame + 0x70) = 0x102078110;  /* 0x1016eb9d0 */
    *(uint64_t *)(frame + 0x60) = 0x102077c20;  /* 0x1016eb9d4 */
    *(uint64_t *)(frame + 0x5c) = 0x35;  /* 0x1016eb9d8 */
    *(uint64_t *)(frame + 0x50) = 0x102078120;  /* 0x1016eb9e4 */
    *(uint64_t *)(frame + 0x40) = 0x102078130;  /* 0x1016eb9f0 */
    *(uint64_t *)(frame + 0x30) = 0x102077c20;  /* 0x1016eb9f4 */
    *(uint64_t *)(frame + 0x2c) = 0x30;  /* 0x1016eb9fc */
    *(uint64_t *)(frame + 0x20) = 0x102077c20;  /* 0x1016eba00 */
    *(uint64_t *)(frame + 0x1c) = 0x33;  /* 0x1016eba08 */
    *(uint64_t *)(frame + 0x10) = 0x102077c20;  /* 0x1016eba0c */
    *(uint64_t *)(frame + 0xc) = 0x36;  /* 0x1016eba14 */
    if ((t_b974 == 0x0 ) goto L_1016ebb0c;  /* 0x1016eba1c */
    goto L_1016eba20;  /* 0x1016eba1c */
    /* 0x1016eba6c: umull x8, w8, w9 */
    uint64_t v8_ba80 = ((0xbe902939 & ~ 0xc2f1b832) ^ 0x74ad9fab & ~ (0xbe902939 & ~ 0xc2f1b832) ^ 0x74ad9fab ^ 0xffa7249d >> 0x3c != 0x62c48aa0 ? 1 : 0);  /* 0x1016eba80 */
    *(uint64_t *)(frame + 0xac) = v8_ba80;  /* 0x1016eba84 */
    goto *(dispatch_1020780e0[v8_ba80]);  /* table 1020780e0, 50 entries; first: 0x1016eba98, 0x1016ebaa0, 0x1016ebc44, 0x1016ebaa0, 0x1016ebbcc, 0x1016ebbb8 ... */  /* 0x1016eba94 */
    _objc_retain(t_b974);  /* 0x1016eba9c */
    /* 0x1016ebabc: umull x8, w8, w9 */
    _objc_retain(t_b974);  /* 0x1016ebaf0 */
    *(uint64_t *)(frame + 0x9c) = 0x0;  /* 0x1016ebaf4 */
    goto L_1016ebc44;  /* dispatch[0] */  /* 0x1016ebb08 */
    *(uint64_t *)(frame + 0x7c) = 0x0;  /* 0x1016ebb7c */
    goto L_1016ebbcc;  /* dispatch[0] */  /* 0x1016ebb8c */
    return 0;  /* 0x1016ebbb4 */
    id r_bbc0 = objc_msgSend(self, 0x56c713b0);  /* 0x1016ebbc0 */
    _objc_retainAutoreleasedReturnValue(r_bbc0);  /* 0x1016ebbc8 */
    /* 0x1016ebc00: umull x8, w8, w9 */
    id r_bc20 = objc_msgSend(self, 0x56c713b0);  /* 0x1016ebc20 */
    uint64_t t_bc28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bc20);  /* 0x1016ebc28 */
    *(uint64_t *)(frame + 0x1cc) = ((0x4fecbe6e | ~ 0x17001208 + 0x17001208) + 0x1 ^ 0xbeb3848d >> 0x3d < 0x4bcb664a ? 1 : 0);  /* 0x1016ebc30 */
    uint64_t v8_bc38 = *(uint64_t *)((*(uint64_t *)(frame + 0x1d0)) + ((0x4fecbe6e | ~ 0x17001208 + 0x17001208) + 0x1 ^ 0xbeb3848d >> 0x3d < 0x4bcb664a ? 1 : 0));  /* 0x1016ebc38 */
    goto *(v8_bc38);  /* unresolved indirect jump */  /* 0x1016ebc40 */
    *(uint64_t *)(frame + 0x1ac) = ((0xf92fe0c8 & ~ 0xe59ba667) << 0x1 - 0x1cb446af madd 0x943c7873 < 0x77556caa ? 1 : 0);  /* 0x1016ebc88 */
    uint64_t v8_bc90 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b0)) + ((0xf92fe0c8 & ~ 0xe59ba667) << 0x1 - 0x1cb446af madd 0x943c7873 < 0x77556caa ? 1 : 0));  /* 0x1016ebc90 */
    goto *(v8_bc90);  /* unresolved indirect jump */  /* 0x1016ebca0 */
    _objc_release(t_b974);  /* 0x1016ebca8 */
    _objc_release(0x4fecbe6e);  /* 0x1016ebcb0 */
    _objc_release(t_b944);  /* 0x1016ebcb8 */
    id r_bcc8 = [t_bc28 setUserInteractionEnabled:0x1];  /* 0x1016ebcc8 */
    id r_bcd4 = objc_msgSend(self, t_b804);  /* 0x1016ebcd4 */
    uint64_t t_bcdc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bcd4);  /* 0x1016ebcdc */
    id r_bcf0 = objc_msgSend(t_bc28, t_b804);  /* 0x1016ebcf0 */
    _objc_release(t_bcdc);  /* 0x1016ebcf8 */
    _objc_release(t_bc28);  /* 0x1016ebd00 */
    _objc_release(t_b974);  /* 0x1016ebd54 */
    _objc_release(0x4fecbe6e);  /* 0x1016ebd5c */
    _objc_release(t_b944);  /* 0x1016ebd64 */
    id r_bd74 = [t_bc28 setUserInteractionEnabled:0x1];  /* 0x1016ebd74 */
    id r_bd80 = objc_msgSend(self, t_b804);  /* 0x1016ebd80 */
    uint64_t t_bd88 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bd80);  /* 0x1016ebd88 */
    id r_bd9c = objc_msgSend(t_bc28, t_b804);  /* 0x1016ebd9c */
    _objc_release(t_bd88);  /* 0x1016ebda4 */
    _objc_release(t_bc28);  /* 0x1016ebdac */
    *(uint64_t *)(frame + 0x19c) = ((0x88010203 & ~ (0x4b0c9d14 & ~ 0x5299c7d - 0x4b0c9d14 + 0x4e250169) | ~ 0xb6962693) != 0x77db25ce ? 1 : 0);  /* 0x1016ebdb0 */
    uint64_t v8_bdb8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a0)) + ((0x88010203 & ~ (0x4b0c9d14 & ~ 0x5299c7d - 0x4b0c9d14 + 0x4e250169) | ~ 0xb6962693) != 0x77db25ce ? 1 : 0));  /* 0x1016ebdb8 */
    goto *(v8_bdb8);  /* unresolved indirect jump */  /* 0x1016ebdc0 */
}

- (void)addSubview:(id)addSubview
{
    uint8_t frame[0xe0];
    uint64_t r_bf68;
    uint64_t r_c054;
    uint64_t r_c070;
    uint64_t r_c0cc;
    uint64_t r_c0e8;
    uint64_t t_bee8;
    uint64_t t_bf5c;
    uint64_t t_bf70;
    uint64_t t_c05c;
    uint64_t t_c0d4;
    uint64_t v8_c0fc;
    uint64_t v8_c178;
    uint64_t v8_c208;
L_1016ebdc4:;
    *(uint64_t *)(frame + 0xc8) = 0x102078140;  /* 0x1016ebdf8 */
    *(uint64_t *)(frame + 0xc4) = ((0xec516bbb | ~ 0xed23da6b) * 0x8cca275e < 0x774ea54c ? 1 : 0);  /* 0x1016ebe44 */
    *(uint64_t *)(frame + 0xb8) = 0x102078150;  /* 0x1016ebe50 */
    *(uint64_t *)(frame + 0xa8) = 0x102078160;  /* 0x1016ebe5c */
    *(uint64_t *)(frame + 0x98) = 0x102078170;  /* 0x1016ebe68 */
    *(uint64_t *)(frame + 0x88) = 0x102078180;  /* 0x1016ebe74 */
    *(uint64_t *)(frame + 0x78) = 0x102077c20;  /* 0x1016ebe80 */
    *(uint64_t *)(frame + 0x74) = 0x41;  /* 0x1016ebe88 */
    *(uint64_t *)(frame + 0x64) = 0x41;  /* 0x1016ebe8c */
    *(uint64_t *)(frame + 0x58) = 0x102078190;  /* 0x1016ebe98 */
    *(uint64_t *)(frame + 0x68) = 0x102077c20;  /* 0x1016ebea4 */
    *(uint64_t *)(frame + 0x48) = 0x1020781a0;  /* 0x1016ebea8 */
    *(uint64_t *)(frame + 0x38) = 0x102077c20;  /* 0x1016ebeac */
    *(uint64_t *)(frame + 0x34) = 0x3b;  /* 0x1016ebeb4 */
    *(uint64_t *)(frame + 0x28) = 0x102077c20;  /* 0x1016ebeb8 */
    *(uint64_t *)(frame + 0x24) = 0x3e;  /* 0x1016ebec0 */
    *(uint64_t *)(frame + 0x18) = 0x102077c20;  /* 0x1016ebec4 */
    *(uint64_t *)(frame + 0x14) = 0x42;  /* 0x1016ebecc */
    if (((0xec516bbb | ~ 0xed23da6b) * 0x8cca275e < 0x774ea54c ) goto L_1016ebedc;  /* 0x1016ebed8 */
    goto L_1016ebf04;  /* 0x1016ebed8 */
    uint64_t t_bee8 = (uint64_t)_objc_retain(addSubview);  /* 0x1016ebee8 */
    [self wJsJPYXr7q:addSubview];  /* 0x1016ebef4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1016ebefc */
    _objc_release(0);  /* 0x1016ebf00 */
    uint64_t t_bf5c = (uint64_t)_objc_retain(addSubview);  /* 0x1016ebf5c */
    id r_bf68 = [self wJsJPYXr7q:addSubview];  /* 0x1016ebf68 */
    uint64_t t_bf70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_bf68);  /* 0x1016ebf70 */
    _objc_release(t_bf70);  /* 0x1016ebf78 */
    *(uint64_t *)(frame + 0xb4) = ((0xf1362886 & ~ 0xc169bd0b) + 0x1a60468b ^ 0x24920098 & 0x2df200de == 0x37e76c76 ? 1 : 0);  /* 0x1016ebf7c */
    if (((0xf1362886 & ~ 0xc169bd0b) + 0x1a60468b ^ 0x24920098 & 0x2df200de == 0x37e76c76 ) goto L_1016ebf04;  /* 0x1016ebf8c */
    goto L_1016ebf90;  /* 0x1016ebf8c */
    *(uint64_t *)(frame + 0xa4) = (t_bf70 == addSubview ? 1 : 0);  /* 0x1016ebf98 */
    if ((t_bf70 == addSubview ) goto L_1016ec108;  /* 0x1016ebfa8 */
    goto L_1016ebfac;  /* 0x1016ebfa8 */
    *(uint64_t *)(frame + 0x94) = 0x1;  /* 0x1016ec034 */
    goto L_1016ec07c;  /* dispatch[1] */  /* 0x1016ec048 */
    id r_c054 = [self pAyvI2vzvH:addSubview];  /* 0x1016ec054 */
    uint64_t t_c05c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c054);  /* 0x1016ec05c */
    id r_c070 = [t_c05c addSubview:addSubview];  /* 0x1016ec070 */
    _objc_release(t_c05c);  /* 0x1016ec078 */
    id r_c0cc = [self pAyvI2vzvH:addSubview];  /* 0x1016ec0cc */
    uint64_t t_c0d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c0cc);  /* 0x1016ec0d4 */
    id r_c0e8 = [t_c0d4 addSubview:addSubview];  /* 0x1016ec0e8 */
    _objc_release(t_c0d4);  /* 0x1016ec0f0 */
    *(uint64_t *)(frame + 0x84) = ((0xb1abaa7a | ~ 0xe7a93e7) & ~ 0x57b7eef7 - (0xb1abaa7a | ~ 0xe7a93e7) & 0x57b7eef7 | 0xbac2d99d == 0xcc6aaaef ? 1 : 0);  /* 0x1016ec0f4 */
    uint64_t v8_c0fc = dispatch_table_102078180[((0xb1abaa7a | ~ 0xe7a93e7) & ~ 0x57b7eef7 - (0xb1abaa7a | ~ 0xe7a93e7) & 0x57b7eef7 | 0xbac2d99d == 0xcc6aaaef ? 1 : 0)];  /* 0x1016ec0fc */
    goto *(v8_c0fc);  /* unresolved indirect jump */  /* 0x1016ec104 */
    *(uint64_t *)(t_c0d4) = self;  /* 0x1016ec110 */
    *(uint64_t *)(t_c0d4 + 0x8) = [sfepfCnpF4 class];  /* 0x1016ec110 */
    [t_c0d4 addSubview:addSubview];  /* 0x1016ec124 */
    uint64_t v8_c178 = (0xe261c33b & ~ 0x4bee9b63) | (0x4bee9b63 & ~ 0xe261c33b) & 0xe5a5db19 ^ 0xe81b006 & ~ 0x669f7ea1 << 0x1 - (0xe261c33b & ~ 0x4bee9b63) | (0x4bee9b63 & ~ 0xe261c33b) & 0xe5a5db19 ^ 0xe81b006 ^ 0x669f7ea1;  /* 0x1016ec178 */
    *(uint64_t *)(frame + 0x54) = (v8_c178 > 0xe4952bbd ? 1 : 0);  /* 0x1016ec18c */
    if ((v8_c178 > 0xe4952bbd ) goto L_1016ec1a0;  /* 0x1016ec19c */
    goto L_1016ec1a8;  /* 0x1016ec19c */
    _objc_release(addSubview);  /* 0x1016ec1a4 */
    _objc_release(addSubview);  /* 0x1016ec1fc */
    *(uint64_t *)(frame + 0x44) = ((0x19834ecb3 & ~ 0xb14c8546) - (0xb14c8546 & ~ 0x19834ecb3) + 0x5c16b164 | 0xf9f2058 < 0xd949d09f ? 1 : 0);  /* 0x1016ec200 */
    uint64_t v8_c208 = dispatch_table_1020781a0[((0x19834ecb3 & ~ 0xb14c8546) - (0xb14c8546 & ~ 0x19834ecb3) + 0x5c16b164 | 0xf9f2058 < 0xd949d09f ? 1 : 0)];  /* 0x1016ec208 */
    goto *(v8_c208);  /* unresolved indirect jump */  /* 0x1016ec210 */
    return 0;  /* 0x1016ec22c */
}

- (id)wJsJPYXr7q
{
    uint8_t frame[0x80];
    uint64_t r_c2e4;
    uint64_t r_c304;
    uint64_t r_c320;
    uint64_t r_c334;
    uint64_t r_c348;
    uint64_t t_c2c0;
    uint64_t t_c2ec;
L_1016ec230:;
    *(uint64_t *)(frame + 0x44) = 0x1020781b0;  /* 0x1016ec254 */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90))) == 0x0 ? 1 : 0);  /* 0x1016ec26c */
    *(uint64_t *)(frame + 0x34) = 0x102077c20;  /* 0x1016ec27c */
    *(uint64_t *)(frame + 0x30) = 0x48;  /* 0x1016ec284 */
    *(uint64_t *)(frame + 0x24) = 0x1020781c0;  /* 0x1016ec290 */
    *(uint64_t *)(frame + 0x14) = 0x1020781d0;  /* 0x1016ec29c */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016ec2a0 */
    *(uint64_t *)(frame + 0x0) = 0x49;  /* 0x1016ec2a8 */
    if (((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90))) == 0x0 ) goto L_1016ec2b8;  /* 0x1016ec2b0 */
    goto L_1016ec2b4;  /* 0x1016ec2b0 */
    goto L_1016ec350;  /* 0x1016ec2b4 */
L_1016ec2b8:;
    uint64_t t_c2c0 = (uint64_t)_objc_alloc_init(0x4008000000000246, a1, wJsJPYXr7q);  /* 0x1016ec2c0 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)) = t_c2c0;  /* 0x1016ec2c8 */
    _objc_release(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)));  /* 0x1016ec2d0 */
    id r_c2e4 = [0x400800000000023e clearColor:wJsJPYXr7q];  /* 0x1016ec2e4 */
    uint64_t t_c2ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c2e4);  /* 0x1016ec2ec */
    id r_c304 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)) setBackgroundColor:t_c2ec];  /* 0x1016ec304 */
    _objc_release(t_c2ec);  /* 0x1016ec30c */
    id r_c320 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)) setBorderStyle:0x0];  /* 0x1016ec320 */
    id r_c334 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)) setUserInteractionEnabled:0x1];  /* 0x1016ec334 */
    id r_c348 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)) setSecureTextEntry:0x1];  /* 0x1016ec348 */
L_1016ec350:;
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1016ec3ac */
    goto L_1016ec3c4;  /* dispatch[1] */  /* 0x1016ec3bc */
    _objc_retainAutoreleaseReturnValue(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc90)), @selector(setSecureTextEntry:), 0x1);  /* 0x1016ec3c0 */
    _objc_retainAutoreleaseReturnValue(0, @selector(setSecureTextEntry:), 0x1);  /* 0x1016ec408 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1016ec40c */
    goto L_1016ec420;  /* dispatch[1] */  /* 0x1016ec41c */
    return 0;  /* 0x1016ec430 */
}

- (void)WQmVWIFXK9:(BOOL)WQmVWIFXK9
{
    uint8_t frame[0xa0];
    uint64_t r_c514;
    uint64_t r_c52c;
    uint64_t r_c594;
    uint64_t r_c5ac;
    uint64_t t_c51c;
    uint64_t t_c59c;
L_1016ec434:;
    *(uint64_t *)(frame + 0x24) = 0x1020781e0;  /* 0x1016ec464 */
    *(uint64_t *)(frame + 0x20) = ((0x17e6a9dc6 & ~ 0x3f33e4a0) << 0x1 - 0x141597966 > 0xc27f9075 ? 1 : 0);  /* 0x1016ec4bc */
    *(uint64_t *)(frame + 0x14) = 0x1020781f0;  /* 0x1016ec4d4 */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016ec4d8 */
    *(uint64_t *)(frame + 0x0) = 0x4c;  /* 0x1016ec4e0 */
    if (((0x17e6a9dc6 & ~ 0x3f33e4a0) << 0x1 - 0x141597966 > 0xc27f9075 ) goto L_1016ec50c;  /* 0x1016ec4f0 */
    goto L_1016ec538;  /* 0x1016ec4f0 */
    return self;  /* 0x1016ec508 */
    id r_c514 = [self wJsJPYXr7q:WQmVWIFXK9];  /* 0x1016ec514 */
    uint64_t t_c51c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c514);  /* 0x1016ec51c */
    id r_c52c = [t_c51c setSecureTextEntry:0x1];  /* 0x1016ec52c */
    _objc_release(t_c51c);  /* 0x1016ec534 */
    id r_c594 = [self wJsJPYXr7q:0x1];  /* 0x1016ec594 */
    uint64_t t_c59c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c594);  /* 0x1016ec59c */
    id r_c5ac = [t_c59c setSecureTextEntry:0x1];  /* 0x1016ec5ac */
    _objc_release(t_c59c);  /* 0x1016ec5b4 */
    *(uint64_t *)(frame + 0x80) = ((0x51933487 | ~ 0x141a5906 + 0x141a5906) + 0xf39 != 0x5cd ? 1 : 0);  /* 0x1016ec5b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((0x51933487 | ~ 0x141a5906 + 0x141a5906) + 0xf39 != 0x5cd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ec5c8 */
}

- (id)pAyvI2vzvH
{
    uint8_t frame[0x130];
    uint64_t r_c7d0;
    uint64_t r_c7ec;
    uint64_t r_c8a0;
    uint64_t r_c8bc;
    uint64_t r_c8d4;
    uint64_t t_c7b4;
    uint64_t t_c7d8;
    uint64_t t_c884;
    uint64_t t_c8a8;
    uint64_t v8_c840;
    uint64_t v8_c868;
L_1016ec5cc:;
    *(uint64_t *)(frame + 0x74) = 0x102078200;  /* 0x1016ec5fc */
    /* 0x1016ec634: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1016ec64c */
    *(uint64_t *)(frame + 0x64) = 0x102078210;  /* 0x1016ec65c */
    *(uint64_t *)(frame + 0x54) = 0x102078220;  /* 0x1016ec668 */
    *(uint64_t *)(frame + 0x44) = 0x102078230;  /* 0x1016ec674 */
    *(uint64_t *)(frame + 0x34) = 0x102078240;  /* 0x1016ec680 */
    *(uint64_t *)(frame + 0x24) = 0x102077c20;  /* 0x1016ec68c */
    *(uint64_t *)(frame + 0x20) = 0x54;  /* 0x1016ec694 */
    *(uint64_t *)(frame + 0x14) = 0x102077c20;  /* 0x1016ec698 */
    *(uint64_t *)(frame + 0x10) = 0x4f;  /* 0x1016ec6a0 */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016ec6a4 */
    *(uint64_t *)(frame + 0x0) = 0x52;  /* 0x1016ec6ac */
    goto L_1016ec6bc;  /* dispatch[0] */  /* 0x1016ec6b8 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016ec6c8 */
    goto *(0x8008dc15016ec6fc);  /* unresolved indirect jump */  /* 0x1016ec6d8 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1016ec6e8 */
    goto *(0x8008dc15016ec6fc);  /* unresolved indirect jump */  /* 0x1016ec6f8 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94))) == 0x0 ? 1 : 0);  /* 0x1016ec704 */
    if (((*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94))) == 0x0 ) goto L_1016ec718;  /* 0x1016ec714 */
    goto L_1016ec77c;  /* 0x1016ec714 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1016ec760 */
    goto L_1016ec808;  /* dispatch[0] */  /* 0x1016ec778 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1016ec7a8;  /* 0x1016ec7a0 */
L_1016ec7a4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1016ec7a4 */
L_1016ec7a8:;
    goto L_1018daec4;  /* 0x1016ec7a8 */
L_1016ec7ac:;
    uint64_t t_c7b4 = (uint64_t)_objc_alloc_init(0x4008000000000244, a1, pAyvI2vzvH);  /* 0x1016ec7b4 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)) = t_c7b4;  /* 0x1016ec7bc */
    _objc_release(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)));  /* 0x1016ec7c4 */
    id r_c7d0 = [0x400800000000023e clearColor:pAyvI2vzvH];  /* 0x1016ec7d0 */
    uint64_t t_c7d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c7d0);  /* 0x1016ec7d8 */
    id r_c7ec = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)) setBackgroundColor:t_c7d8];  /* 0x1016ec7ec */
    _objc_release(t_c7d8);  /* 0x1016ec7f4 */
    [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)) setUserInteractionEnabled:0x1];  /* 0x1016ec804 */
    uint64_t v8_c840 = (0xdaa07923 & ~ (0xdf3de5f3 & ~ 0xcb1924f0)) | (0xdf3de5f3 & ~ 0xcb1924f0) & ~ 0xdaa07923 ^ (0xdaa07923 & ~ 0xe40b8def) | (0xe40b8def & ~ 0xdaa07923);  /* 0x1016ec840 */
    uint64_t v8_c868 = (0xa2e55242 & ~ (v8_c840 | ~ (0xdf3de5f3 & ~ 0xcb1924f0) | ~ 0xe40b8def) & 0xf1bbaacf) | (v8_c840 | ~ (0xdf3de5f3 & ~ 0xcb1924f0) | ~ 0xe40b8def) & 0xf1bbaacf & ~ 0xa2e55242;  /* 0x1016ec868 */
    uint64_t t_c884 = (uint64_t)_objc_alloc_init(0x4008000000000244, @selector(setUserInteractionEnabled:), 0x1);  /* 0x1016ec884 */
    *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)) = t_c884;  /* 0x1016ec88c */
    _objc_release(*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)));  /* 0x1016ec894 */
    id r_c8a0 = [0x400800000000023e clearColor:0x1];  /* 0x1016ec8a0 */
    uint64_t t_c8a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c8a0);  /* 0x1016ec8a8 */
    id r_c8bc = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)) setBackgroundColor:t_c8a8];  /* 0x1016ec8bc */
    _objc_release(t_c8a8);  /* 0x1016ec8c4 */
    id r_c8d4 = [*(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xc94)) setUserInteractionEnabled:0x1];  /* 0x1016ec8d4 */
    *(uint64_t *)(frame + 0x110) = (v8_c868 < 0x2635c27e ? 1 : 0);  /* 0x1016ec8dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (v8_c868 < 0x2635c27e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1016ec8ec */
}

- (void)setWJsJPYXr7q:(id)setWJsJPYXr7q
{
    uint8_t frame[0x20];
L_1016ec8f0:;
    goto L_1018daf14;  /* 0x1016ec900 */
}

- (void)setPAyvI2vzvH:(id)setPAyvI2vzvH
{
    uint8_t frame[0x20];
L_1016ec904:;
    goto L_1018daf14;  /* 0x1016ec914 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x70];
L_1016ec918:;
    *(uint64_t *)(frame + 0x24) = 0x102078250;  /* 0x1016ec948 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1016ec994 */
    *(uint64_t *)(frame + 0x14) = 0x102078260;  /* 0x1016ec9ac */
    *(uint64_t *)(frame + 0x4) = 0x102077c20;  /* 0x1016ec9b0 */
    *(uint64_t *)(frame + 0x0) = 0x57;  /* 0x1016ec9b8 */
    goto L_1016ec9ec;  /* dispatch[1] */  /* 0x1016ec9c8 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xc94)), 0x0);  /* 0x1016ec9d8 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xc90)), 0x0);  /* 0x1016ec9e8 */
    /* 0x1016eca08: umull x8, w8, w9 */
    /* 0x1016eca1c: umull x8, w8, w9 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xc94)), 0x0);  /* 0x1016eca40 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xc90)), 0x0);  /* 0x1016eca50 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016eca54 */
    goto L_1016eca68;  /* dispatch[0] */  /* 0x1016eca64 */
    return 0;  /* 0x1016eca7c */
}

@end