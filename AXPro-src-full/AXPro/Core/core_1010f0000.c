// C / non-method helpers around 0x1010f0000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1010f58f4..0x1010f5cd8 (249 insns) ----
uint64_t sub_1010f58f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_5a1c;
    uint64_t t_5a88;
    uint64_t v14_5c9c;
    uint64_t v14_5ca0;
    uint64_t v8_597c;
    uint64_t v8_5a70;
    uint64_t v8_5b20;
    uint64_t v8_5b3c;
    uint64_t v8_5bb4;
L_1010f58f4:;
    *(uint64_t *)(frame + 0xa4) = 0x101f3e798;  /* 0x1010f5920 */
    /* 0x1010f5948: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = ((0x4fe5e87f & ~ 0x3573ed3) | (0x3573ed3 & ~ 0x4fe5e87f) >> 0x3e - 0x22601c4f & 0xdd17c123 < 0xd399b7dd ? 1 : 0);  /* 0x1010f5978 */
    uint64_t v8_597c = dispatch_table_101f3e798[((0x4fe5e87f & ~ 0x3573ed3) | (0x3573ed3 & ~ 0x4fe5e87f) >> 0x3e - 0x22601c4f & 0xdd17c123 < 0xd399b7dd ? 1 : 0)];  /* 0x1010f597c */
    *(uint64_t *)(frame + 0x94) = 0x101f3e7a8;  /* 0x1010f5990 */
    *(uint64_t *)(frame + 0x84) = 0x101f3e7b8;  /* 0x1010f5994 */
    *(uint64_t *)(frame + 0x74) = 0x101f3e7c8;  /* 0x1010f59a8 */
    *(uint64_t *)(frame + 0x64) = 0x101f3e7d8;  /* 0x1010f59ac */
    *(uint64_t *)(frame + 0x54) = 0x101eba490;  /* 0x1010f59b8 */
    *(uint64_t *)(frame + 0x50) = 0x2897;  /* 0x1010f59c0 */
    *(uint64_t *)(frame + 0x44) = 0x101f3e7e8;  /* 0x1010f59cc */
    *(uint64_t *)(frame + 0x34) = 0x101f3e7f8;  /* 0x1010f59d8 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010f59dc */
    *(uint64_t *)(frame + 0x20) = 0x2892;  /* 0x1010f59e4 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010f59f8 */
    *(uint64_t *)(frame + 0x10) = 0x2895;  /* 0x1010f5a00 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010f5a04 */
    *(uint64_t *)(frame + 0x0) = 0x2898;  /* 0x1010f5a0c */
    goto *(v8_597c);  /* unresolved indirect jump */  /* 0x1010f5a14 */
    uint64_t t_5a1c = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010f5a1c */
    uint64_t v8_5a70 = (0xafdf7d9b & ~ 0x83df798b) ^ 0xf48b92b3 | 0xa993fea7 madd (0xafdf7d9b & ~ 0x83df798b) ^ 0xf48b92b3 & 0xa993fea7 & ~ 0xb853846;  /* 0x1010f5a70 */
    uint64_t t_5a88 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010f5a88 */
    *(uint64_t *)(frame + 0x90) = (v8_5a70 < 0x8868239c ? 1 : 0);  /* 0x1010f5a90 */
    if ((v8_5a70 < 0x8868239c ) goto L_1010f5aa4;  /* 0x1010f5aa0 */
    goto L_1010f5a20;  /* 0x1010f5aa0 */
    *(uint64_t *)(frame + 0x80) = (x20 == 0x0 ? 1 : 0);  /* 0x1010f5aac */
    if ((x20 == 0x0 ) goto L_1010f5bec;  /* 0x1010f5abc */
    goto L_1010f5ac0;  /* 0x1010f5abc */
    /* 0x1010f5ae4: umull x8, w8, w9 */
    uint64_t v8_5b20 = (0x2b3db65b & ~ (0x4a5594bf & ~ (0xbb7f4a24 / 0x4f62963e) >> 0x3f) ^ 0x75d1e2be | (0xbb7f4a24 / 0x4f62963e) >> 0x3f) | 0x14804000;  /* 0x1010f5b20 */
    uint64_t v8_5b3c = (v8_5b20 ^ 0x375bf5e3) | ~ (0x4a5594bf & ~ (0xbb7f4a24 / 0x4f62963e) >> 0x3f) ^ 0x75d1e2be | (0xbb7f4a24 / 0x4f62963e) >> 0x3f | ~ 0x1c6643b8;  /* 0x1010f5b3c */
    *(uint64_t *)(frame + 0x70) = (v8_5b3c < 0x2a06b168 ? 1 : 0);  /* 0x1010f5b50 */
    if ((v8_5b3c < 0x2a06b168 ) goto L_1010f5b64;  /* 0x1010f5b60 */
    goto L_1010f5b74;  /* 0x1010f5b60 */
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1010f5b70 */
    /* 0x1010f5ba4: umull x8, w8, w9 */
    uint64_t v8_5bb4 = (0x11ef9e6f & ~ 0x1cb8e6d) | 0x33d674fe >> 0x3e + 0x2635f99f - (0x2635f99f & (0x11ef9e6f & ~ 0x1cb8e6d) | 0x33d674fe >> 0x3e);  /* 0x1010f5bb4 */
    /* indirect call through *(uint64_t *)(x20 + 0x10) */  /* 0x1010f5bd4 */
    *(uint64_t *)(frame + 0x60) = (v8_5bb4 > 0x6cc6f084 ? 1 : 0);  /* 0x1010f5bd8 */
    if ((v8_5bb4 > 0x6cc6f084 ) goto L_1010f5b74;  /* 0x1010f5be8 */
    goto L_1010f5bec;  /* 0x1010f5be8 */
    /* 0x1010f5c38: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1010f5c50 */
    /* 0x1010f5c8c: umull x14, w14, w12 */
    uint64_t v14_5c9c = (0x169c67be & ~ 0xa376e1e8) | 0x53c2c04e & ~ (0x169c67be & ~ 0xa376e1e8) & 0x53c2c04e >> 0x1 >> 0x3c + (0x169c67be & ~ 0xa376e1e8) | 0x53c2c04e & ~ (0x169c67be & ~ 0xa376e1e8) & 0x53c2c04e >> 0x1 >> 0x3c ^ 0x9379be7a;  /* 0x1010f5c9c */
    uint64_t v14_5ca0 = v14_5c9c - (0x169c67be & ~ 0xa376e1e8) | 0x53c2c04e & ~ (0x169c67be & ~ 0xa376e1e8) & 0x53c2c04e >> 0x1 >> 0x3c & ~ 0x9379be7a;  /* 0x1010f5ca0 */
    *(uint64_t *)(frame + 0x30) = (v14_5ca0 < 0x6181c774 ? 1 : 0);  /* 0x1010f5cac */
    if ((v14_5ca0 < 0x6181c774 ) goto L_1010f5c6c;  /* 0x1010f5cbc */
    goto L_1010f5cc0;  /* 0x1010f5cbc */
    return x20;  /* 0x1010f5cd4 */
}

// ---- 0x1010f5cd8..0x1010f5d1c (17 insns) ----
uint64_t sub_1010f5cd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_5cf0;
L_1010f5cd8:;
    uint64_t t_5cf0 = sub_100822cfc(0x0, a1, a2, a3, a4, a5);  /* 0x1010f5cf0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1010f5d18;  /* 0x1010f5d10 */
L_1010f5d14:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1010f5d14 */
L_1010f5d18:;
    goto L_1018dae44;  /* 0x1010f5d18 */
}
