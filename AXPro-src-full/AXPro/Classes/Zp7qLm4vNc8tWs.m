// Zp7qLm4vNc8tWs - implementation (1 methods, every body lifted)
#import "Zp7qLm4vNc8tWs.h"

@implementation Zp7qLm4vNc8tWs

- (void).cxx_destruct
{
    uint8_t frame[0xe0];
    uint64_t v10_6d24;
    uint64_t v11_6e08;
    uint64_t v11_6e0c;
    uint64_t v14_7014;
    uint64_t v8_6eb8;
L_100916cac:;
    *(uint64_t *)(frame + 0xa4) = 0x101ce2f78;  /* 0x100916cd4 */
    /* 0x100916cfc: umull x10, w10, w11 */
    uint64_t v10_6d24 = (0x2f5827d4 & ~ 0xa341e34a) - (0xa341e34a & ~ 0x2f5827d4) >> 0x3f + 0x981768d3 | 0xc5d24fc2 & ~ (0x2f5827d4 & ~ 0xa341e34a) - (0xa341e34a & ~ 0x2f5827d4) >> 0x3f + 0x981768d3 & ~ 0xc5d24fc2;  /* 0x100916d24 */
    *(uint64_t *)(frame + 0xa0) = (v10_6d24 < 0x1939d72f ? 1 : 0);  /* 0x100916d38 */
    *(uint64_t *)(frame + 0x94) = 0x101ce2f88;  /* 0x100916d48 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100916d54 */
    *(uint64_t *)(frame + 0x80) = 0x2;  /* 0x100916d64 */
    *(uint64_t *)(frame + 0x74) = 0x101ce2f98;  /* 0x100916d68 */
    *(uint64_t *)(frame + 0x64) = 0x101ce2fa8;  /* 0x100916d74 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100916d78 */
    *(uint64_t *)(frame + 0x50) = 0x5;  /* 0x100916d80 */
    *(uint64_t *)(frame + 0x44) = 0x101ce2fb8;  /* 0x100916d94 */
    *(uint64_t *)(frame + 0x34) = 0x101ce2fc8;  /* 0x100916d98 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100916d9c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x100916da0 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100916db4 */
    *(uint64_t *)(frame + 0x10) = 0x3;  /* 0x100916dbc */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100916dc0 */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x100916dc8 */
    if ((v10_6d24 < 0x1939d72f ) goto L_100916dd4;  /* 0x100916dd0 */
    goto L_100916dd4;  /* 0x100916dd0 */
    uint64_t v11_6e08 = (0x5829eeaa / 0x9ef10b43) & 0x55f38fc | 0x78b3b89f & ~ (0x5829eeaa / 0x9ef10b43) & 0x55f38fc ^ 0x78b3b89f & ~ 0xf5e0c032 << 0x1;  /* 0x100916e08 */
    uint64_t v11_6e0c = v11_6e08 - (0x5829eeaa / 0x9ef10b43) & 0x55f38fc | 0x78b3b89f & ~ (0x5829eeaa / 0x9ef10b43) & 0x55f38fc ^ 0x78b3b89f ^ 0xf5e0c032;  /* 0x100916e0c */
    *(uint64_t *)(frame + 0x90) = (v11_6e0c < 0x44c3bdd5 ? 1 : 0);  /* 0x100916e20 */
    if ((v11_6e0c < 0x44c3bdd5 ) goto L_100916e34;  /* 0x100916e30 */
    goto L_100916dd4;  /* 0x100916e30 */
    uint64_t v8_6eb8 = (0x80975a9 & ~ 0x2466b42388588949) | (0x2466b42388588949 & ~ 0x80975a9) ^ 0x6b6bca21 | ~ (0x2466b42388588949 | ~ 0x6362bf88);  /* 0x100916eb8 */
    *(uint64_t *)(frame + 0x70) = (v8_6eb8 == 0x51fca6a2 ? 1 : 0);  /* 0x100916ecc */
    if ((v8_6eb8 == 0x51fca6a2 ) goto L_100916ee0;  /* 0x100916edc */
    goto L_100916ef8;  /* 0x100916edc */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x100916ee8 */
    _objc_storeStrong(self + 0x8, 0x0);  /* 0x100916ef4 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x100916f58 */
    _objc_storeStrong(self + 0x8, 0x0);  /* 0x100916f64 */
    *(uint64_t *)(frame + 0x60) = ((0xd2db455 & ~ 0x15e603238c977cfd - 0xd2db455 + 0x15e6032381bac8a8) < 0x47d790b5 ? 1 : 0);  /* 0x100916f68 */
    if (((0xd2db455 & ~ 0x15e603238c977cfd - 0xd2db455 + 0x15e6032381bac8a8) < 0x47d790b5 ) goto L_100916f7c;  /* 0x100916f78 */
    goto L_100916ee0;  /* 0x100916f78 */
    *(uint64_t *)(frame + 0x40) = ((0xefdf7f7f | ~ (0x955254f5 & ~ 0x7652a8cd)) < 0x1f4a90c4 ? 1 : 0);  /* 0x100916fc0 */
    /* 0x100916ffc: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x30) = ((0xcaa416a6 & ~ 0x1297fc1e4) | (0x1297fc1e4 & ~ 0xcaa416a6) >> 0x1 >> 0x3b < 0x65b4d87 ? 1 : 0);  /* 0x10091700c */
    uint64_t v14_7014 = dispatch_table_101ce2fc8[((0xcaa416a6 & ~ 0x1297fc1e4) | (0x1297fc1e4 & ~ 0xcaa416a6) >> 0x1 >> 0x3b < 0x65b4d87 ? 1 : 0)];  /* 0x100917014 */
    goto *(v14_7014);  /* unresolved indirect jump */  /* 0x10091701c */
    return 0;  /* 0x100917030 */
}

@end