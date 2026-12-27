// omfhghy34 - implementation (7 methods, every body lifted)
#import "omfhghy34.h"

@implementation omfhghy34

+ (BOOL)_isSystemWindow
{
    uint8_t frame[0x30];
L_10148f700:;
    *(uint64_t *)(frame + 0x24) = 0x101fd1940;  /* 0x10148f72c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x10148f730 */
    *(uint64_t *)(frame + 0x14) = 0x101fd1950;  /* 0x10148f73c */
    *(uint64_t *)(frame + 0x4) = 0x101fd18b0;  /* 0x10148f748 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10148f74c */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10148f7c0 */
    goto L_10148f7d4;  /* dispatch[1] */  /* 0x10148f7d0 */
    return 0x1;  /* 0x10148f7dc */
}

- (BOOL)_isWindowServerHostingManaged
{
    uint8_t frame[0x30];
L_10148f7e0:;
    *(uint64_t *)(frame + 0x24) = 0x101fd1960;  /* 0x10148f7f4 */
    *(uint64_t *)(frame + 0x20) = ((0x415249c | (0x1cc6de5c8537a69f & ~ 0x56557d9c)) != 0x1350e8f6 ? 1 : 0);  /* 0x10148f850 */
    *(uint64_t *)(frame + 0x14) = 0x101fd1970;  /* 0x10148f854 */
    *(uint64_t *)(frame + 0x4) = 0x101fd18b0;  /* 0x10148f860 */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x10148f868 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10148f8ac */
    goto L_10148f8c0;  /* dispatch[1] */  /* 0x10148f8bc */
    return 0x0;  /* 0x10148f8c8 */
}

- (BOOL)_isSecure
{
    uint8_t frame[0x30];
L_10148f8cc:;
    *(uint64_t *)(frame + 0x24) = 0x101fd1980;  /* 0x10148f8e8 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10148f954 */
    *(uint64_t *)(frame + 0x14) = 0x101fd1990;  /* 0x10148f960 */
    *(uint64_t *)(frame + 0x4) = 0x101fd18b0;  /* 0x10148f96c */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x10148f974 */
    /* 0x10148f9b4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x10148f9c8 */
    goto L_10148f9dc;  /* dispatch[0] */  /* 0x10148f9d8 */
    return 0x0;  /* 0x10148f9e4 */
}

- (BOOL)_shouldCreateContextAsSecure
{
    uint8_t frame[0x20];
L_10148f9e8:;
    return 0x0;  /* 0x10148f9ec */
}

- (BOOL)_canBecomeKeyWindow
{
    uint8_t frame[0x30];
L_10148f9f0:;
    *(uint64_t *)(frame + 0x24) = 0x101fd19a0;  /* 0x10148f9fc */
    /* 0x10148fa34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x20) = ((0x84508000 & ~ 0xb0e8b23e - 0xb908b23e) >> 0x3c != 0xc312b8d3 ? 1 : 0);  /* 0x10148fa4c */
    *(uint64_t *)(frame + 0x14) = 0x101fd19b0;  /* 0x10148fa58 */
    *(uint64_t *)(frame + 0x4) = 0x101fd18b0;  /* 0x10148fa64 */
    *(uint64_t *)(frame + 0x0) = 0x9;  /* 0x10148fa6c */
    /* 0x10148faac: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = ((0xc780c227 / 0x816de6fa) + 0x323e8aa6 & 0xa6b415a9 >> 0x3b > 0xaa408ca2 ? 1 : 0);  /* 0x10148fabc */
    if (((0xc780c227 / 0x816de6fa) + 0x323e8aa6 & 0xa6b415a9 >> 0x3b > 0xaa408ca2 ) goto L_10148fa98;  /* 0x10148facc */
    goto L_10148fad0;  /* 0x10148facc */
    return 0x1;  /* 0x10148fad8 */
}

- (BOOL)_isApplicationKeyWindow
{
    uint8_t frame[0x30];
    uint64_t v15_fb74;
L_10148fadc:;
    *(uint64_t *)(frame + 0x24) = 0x101fd19c0;  /* 0x10148fb00 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x10148fb04 */
    *(uint64_t *)(frame + 0x14) = 0x101fd19d0;  /* 0x10148fb10 */
    *(uint64_t *)(frame + 0x4) = 0x101fd18b0;  /* 0x10148fb1c */
    *(uint64_t *)(frame + 0x0) = 0xc;  /* 0x10148fb24 */
    uint64_t v15_fb74 = (0xe57c0ef2 & ~ 0xbdfde67b) | (0xbdfde67b & ~ 0xe57c0ef2) ^ (0xe57c0ef2 & ~ 0x2a2baa11) | (0x2a2baa11 & ~ 0xe57c0ef2) | ~ (0xbdfde67b | ~ 0x2a2baa11);  /* 0x10148fb74 */
    *(uint64_t *)(frame + 0x10) = ((v15_fb74 | ~ 0x8343ea00) & (v15_fb74 | 0x8343ea00) == 0xab16960d ? 1 : 0);  /* 0x10148fb90 */
    if (((v15_fb74 | ~ 0x8343ea00) & (v15_fb74 | 0x8343ea00) == 0xab16960d ) goto L_10148fb40;  /* 0x10148fba0 */
    goto L_10148fba4;  /* 0x10148fba0 */
    return 0x0;  /* 0x10148fbac */
}

- (BOOL)_ignoresHitTest
{
    uint8_t frame[0x30];
L_10148fbb0:;
    *(uint64_t *)(frame + 0x24) = 0x101fd19e0;  /* 0x10148fbc4 */
    /* 0x10148fc08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0xc1ee1c1 & ~ 0x1284f7df4) | (0x1284f7df4 & ~ 0xc1ee1c1) >> 0x3e < 0x8931477c ? 1 : 0);  /* 0x10148fc28 */
    *(uint64_t *)(frame + 0x14) = 0x101fd19f0;  /* 0x10148fc2c */
    *(uint64_t *)(frame + 0x4) = 0x101fd18b0;  /* 0x10148fc38 */
    *(uint64_t *)(frame + 0x0) = 0xf;  /* 0x10148fc40 */
    /* 0x10148fc78: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x10) = ((0x4d6617d1 / 0x11806dab) - 0x83e705ab & 0xa22ffd14 >> 0x3c != 0xc984bf98 ? 1 : 0);  /* 0x10148fc88 */
    if (((0x4d6617d1 / 0x11806dab) - 0x83e705ab & 0xa22ffd14 >> 0x3c != 0xc984bf98 ) goto L_10148fc9c;  /* 0x10148fc98 */
    goto L_10148fc64;  /* 0x10148fc98 */
    return 0x1;  /* 0x10148fca4 */
}

@end