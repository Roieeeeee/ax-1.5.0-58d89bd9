// C / non-method helpers around 0x1013c0000 (12 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1013c5548..0x1013c569c (85 insns) ----
uint64_t sub_1013c5548(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
L_1013c5548:;
    *(uint64_t *)(frame + 0x74) = 0x101fa50a0;  /* 0x1013c5564 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x0 ? 1 : 0);  /* 0x1013c5574 */
    *(uint64_t *)(frame + 0x64) = 0x101fa50b0;  /* 0x1013c5580 */
    *(uint64_t *)(frame + 0x54) = 0x101fa50c0;  /* 0x1013c558c */
    *(uint64_t *)(frame + 0x44) = 0x101fa2ae0;  /* 0x1013c5598 */
    *(uint64_t *)(frame + 0x40) = 0x104;  /* 0x1013c55a0 */
    *(uint64_t *)(frame + 0x34) = 0x101fa2ae0;  /* 0x1013c55a4 */
    *(uint64_t *)(frame + 0x30) = 0x105;  /* 0x1013c55ac */
    *(uint64_t *)(frame + 0x24) = 0x101fa50d0;  /* 0x1013c55b8 */
    *(uint64_t *)(frame + 0x14) = 0x101fa2ae0;  /* 0x1013c55bc */
    *(uint64_t *)(frame + 0x10) = 0x107;  /* 0x1013c55c4 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c55c8 */
    *(uint64_t *)(frame + 0x0) = 0x108;  /* 0x1013c55d0 */
    if ((a0 == 0x0 ) goto L_1013c568c;  /* 0x1013c55d8 */
    goto L_1013c55dc;  /* 0x1013c55d8 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(a0 + 0x18);  /* 0x1013c55e4 */
    goto *(dispatch_101fa50b0[*(uint8_t *)(a0 + 0x18)]);  /* table 101fa50b0, 64 entries; first: 0x1013c568c, 0x1013c55f8, 0x1013c5620, 0x1013c5658, 0x1013c567c, 0x1013c5684 ... */  /* 0x1013c55f4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x1013c5604 */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_1013c5658;  /* 0x1013c561c */
    goto L_1013c5620;  /* 0x1013c561c */
    _mach_vm_deallocate(*(uint32_t *)(0x101931000), *(uint64_t *)(a0 + 0x10), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)));  /* 0x1013c5630 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0)) + 0x1 < 0x2 ? 1 : 0);  /* 0x1013c5644 */
    if (((*(uint32_t *)(a0)) + 0x1 < 0x2 ) goto L_1013c5684;  /* 0x1013c5654 */
    goto L_1013c567c;  /* 0x1013c5654 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(a0)) + 0x1 < 0x2 ? 1 : 0);  /* 0x1013c5668 */
    if (((*(uint32_t *)(a0)) + 0x1 < 0x2 ) goto L_1013c5684;  /* 0x1013c5678 */
    goto L_1013c567c;  /* 0x1013c5678 */
    _mach_port_deallocate(*(uint32_t *)(0x101931000), *(uint32_t *)(a0), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148)));  /* 0x1013c5680 */
    /* 0x1013c5684: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0) = q0;  /* 0x1013c5688 */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x1013c5688 */
    return 0;  /* 0x1013c5698 */
}

// ---- 0x1013c8990..0x1013c8a70 (56 insns) ----
uint64_t sub_1013c8990(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_89b4;
    uint64_t t_8a0c;
    uint64_t t_8a44;
    uint64_t t_8a4c;
L_1013c8990:;
    *(uint64_t *)(frame + 0x24) = 0x101fa5570;  /* 0x1013c89b0 */
    uint64_t t_89b4 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013c89b4 */
    *(uint64_t *)(frame + 0x20) = ((*(uint32_t *)(0x1020f8874)) == 0x0 ? 0 : t_89b4);  /* 0x1013c89d4 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5580;  /* 0x1013c89e8 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c89f4 */
    *(uint64_t *)(frame + 0x0) = 0x18d;  /* 0x1013c89fc */
    goto *(dispatch_101fa5570[((*(uint32_t *)(0x1020f8874)) == 0x0 ? 0 : t_89b4)]);  /* table 101fa5570, 64 entries; first: 0x1013c8a60, 0x1013c8a08, 0x1013c8a60, 0x1013c8a34, 0x1013c8bb8, 0x1013c8b3c ... */  /* 0x1013c8a04 */
    uint64_t t_8a0c = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8874)), a1, a2, a3, a4, a5);  /* 0x1013c8a0c */
    *(uint64_t *)(frame + 0x10) = (t_8a0c < 0x10 ? 1 : 0);  /* 0x1013c8a20 */
    if ((t_8a0c < 0x10 ) goto L_1013c8a34;  /* 0x1013c8a30 */
    goto L_1013c8a60;  /* 0x1013c8a30 */
    uint64_t t_8a44 = sub_1013e5ec4(a0 + (*(uint32_t *)(0x1020f8874)), (t_8a0c & 0xff2f) | 0x10, a2, a3, a4, a5);  /* 0x1013c8a44 */
    uint64_t t_8a4c = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f8874)), (t_8a0c & 0xff2f) | 0x10, a2, a3, a4, a5);  /* 0x1013c8a4c */
    return ((t_8a4c & 0xd0) == 0x10 ? 1 : 0);  /* 0x1013c8a6c */
}

// ---- 0x1013c8a70..0x1013c8cfc (163 insns) ----
uint64_t sub_1013c8a70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x130];
    uint64_t t_8aa0;
    uint64_t t_8b54;
    uint64_t t_8b5c;
    uint64_t t_8bd0;
    uint64_t t_8bd8;
    uint64_t t_8bf4;
    uint64_t t_8c40;
    uint64_t t_8c9c;
    uint64_t t_8ce4;
    uint64_t t_8cec;
    uint64_t v8_8cc8;
L_1013c8a70:;
    *(uint64_t *)(frame + 0x94) = 0x101fa5590;  /* 0x1013c8a9c */
    uint64_t t_8aa0 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1013c8aa0 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x0 ? 0 : t_8aa0);  /* 0x1013c8abc */
    *(uint64_t *)(frame + 0x84) = 0x101fa55a0;  /* 0x1013c8ac8 */
    *(uint64_t *)(frame + 0x74) = 0x101fa55b0;  /* 0x1013c8ad4 */
    *(uint64_t *)(frame + 0x64) = 0x101fa55c0;  /* 0x1013c8ae0 */
    *(uint64_t *)(frame + 0x50) = 0x192;  /* 0x1013c8ae8 */
    *(uint64_t *)(frame + 0x44) = 0x101fa55d0;  /* 0x1013c8af4 */
    *(uint64_t *)(frame + 0x34) = 0x101fa55e0;  /* 0x1013c8b00 */
    *(uint64_t *)(frame + 0x24) = 0x101fa55f0;  /* 0x1013c8b0c */
    *(uint64_t *)(frame + 0x14) = 0x101fa5600;  /* 0x1013c8b18 */
    *(uint64_t *)(frame + 0x54) = 0x101fa2ae0;  /* 0x1013c8b24 */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013c8b28 */
    *(uint64_t *)(frame + 0x0) = 0x197;  /* 0x1013c8b30 */
    goto *(dispatch_101fa5590[(a1 == 0x0 ? 0 : t_8aa0)]);  /* table 101fa5590, 64 entries; first: 0x1013c8bb8, 0x1013c8b3c, 0x1013c8bb8, 0x1013c8b7c, 0x1013c8bb8, 0x1013c8bcc ... */  /* 0x1013c8b38 */
    uint64_t t_8b54 = sub_1013e68d4((*(uint32_t *)(0x1020f886c)) ^ a0 + (*(uint32_t *)(0x1020f886c)) & a0, a1, a2, a3, a4, a5);  /* 0x1013c8b54 */
    uint64_t t_8b5c = sub_1013e7380(t_8b54, a1, a2, a3, a4, a5);  /* 0x1013c8b5c */
    *(uint64_t *)(frame + 0x80) = t_8b5c;  /* 0x1013c8b68 */
    goto *(dispatch_101fa55a0[t_8b5c]);  /* table 101fa55a0, 64 entries; first: 0x1013c8bb8, 0x1013c8b7c, 0x1013c8bb8, 0x1013c8bcc, 0x1013c8bf0, 0x1013c8c1c ... */  /* 0x1013c8b78 */
    /* 0x1013c8b9c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x70) = ((*(uint32_t *)(0x1020f8910)) != 0x0 ? 1 : 0);  /* 0x1013c8ba4 */
    if (((*(uint32_t *)(0x1020f8910)) != 0x0 ) goto L_1013c8bcc;  /* 0x1013c8bb4 */
    goto L_1013c8bb8;  /* 0x1013c8bb4 */
L_1013c8bb8:;
    return 0x0;  /* 0x1013c8bc8 */
    uint64_t t_8bd0 = sub_1013e6de8((*(uint32_t *)(0x1020f88d0)) + t_8b54, a1, a2, a3, a4, a5);  /* 0x1013c8bd0 */
    uint64_t t_8bd8 = sub_1013ff120(t_8bd0, a1, a2, a3, a4, a5);  /* 0x1013c8bd8 */
    *(uint64_t *)(frame + 0x60) = t_8bd8;  /* 0x1013c8bdc */
    goto *(dispatch_101fa55c0[t_8bd8]);  /* table 101fa55c0, 64 entries; first: 0x1013c8bf0, 0x1013c8c1c, 0x1013c8c3c, 0x1013c8bb8, 0x1013c8bb8, 0x1013c8c6c ... */  /* 0x1013c8bec */
    uint64_t t_8bf4 = sub_1013e713c(t_8bd0 | 0xffffff8000000000, a1, a2, a3, a4, a5);  /* 0x1013c8bf4 */
    *(uint64_t *)(frame + 0x110) = (t_8bf4 == 0x0 ? 1 : 0);  /* 0x1013c8c08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (t_8bf4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8c18 */
    *(uint64_t *)(frame + 0x110) = (t_8bf4 == 0x0 ? 1 : 0);  /* 0x1013c8c28 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (t_8bf4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8c38 */
    uint64_t t_8c40 = sub_1013e7380(t_8bf4, a1, a2, a3, a4, a5);  /* 0x1013c8c40 */
    *(uint64_t *)(frame + 0x100) = t_8c40 csinc 0;  /* 0x1013c8c58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x104)) + t_8c40 csinc 0));  /* unresolved indirect jump */  /* 0x1013c8c68 */
    *(uint64_t *)(frame + 0xf0) = (t_8bf4 == (-281474976710657) ? 1 : 0);  /* 0x1013c8c84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + (t_8bf4 == (-281474976710657) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1013c8c94 */
    uint64_t t_8c9c = sub_1013e7380(t_8bf4 adds (*(uint32_t *)(0x1020f8910)) * (a1 >> 0x8), a1, a2, a3, a4, a5);  /* 0x1013c8c9c */
    *(uint64_t *)(frame + 0xe0) = ((t_8bf4 adds (*(uint32_t *)(0x1020f8910)) * (a1 >> 0x8)) >= (-281474976710656) ? 0 : t_8c9c) csinc 0;  /* 0x1013c8cc0 */
    uint64_t v8_8cc8 = *(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((t_8bf4 adds (*(uint32_t *)(0x1020f8910)) * (a1 >> 0x8)) >= (-281474976710656) ? 0 : t_8c9c) csinc 0);  /* 0x1013c8cc8 */
    goto *(v8_8cc8);  /* unresolved indirect jump */  /* 0x1013c8cd0 */
    uint64_t t_8ce4 = sub_1013e68d4((t_8bf4 adds (*(uint32_t *)(0x1020f8910)) * (a1 >> 0x8)) + (*(uint32_t *)(0x1020f88d4)), a1, a2, a3, a4, a5);  /* 0x1013c8ce4 */
    uint64_t t_8cec = sub_1013e7380(t_8ce4, a1, a2, a3, a4, a5);  /* 0x1013c8cec */
    goto L_1013c8bb8;  /* 0x1013c8cf8 */
}

// ---- 0x1013c9a28..0x1013c9ea0 (286 insns) ----
uint64_t sub_1013c9a28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t r_9c8c;
    uint64_t r_9cc8;
    uint64_t r_9d18;
    uint64_t r_9d58;
    uint64_t r_9da4;
    uint64_t r_9dbc;
    uint64_t r_9e00;
    uint64_t r_9e28;
    uint64_t t_9cb4;
    uint64_t v8_9dec;
L_1013c9a28:;
    *(uint64_t *)(frame + 0xc8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013c9a68 */
    *(uint64_t *)(frame + 0xc0) = 0x101fa5660;  /* 0x1013c9a6c */
    *(uint64_t *)(frame + 0xbc) = ((*(uint32_t *)(0x102083f34)) == 0x0 ? 1 : 0);  /* 0x1013c9a94 */
    *(uint64_t *)(frame + 0xb0) = 0x101fa2ae0;  /* 0x1013c9a98 */
    *(uint64_t *)(frame + 0xac) = 0x1a8;  /* 0x1013c9aa0 */
    *(uint64_t *)(frame + 0xa0) = 0x101fa5670;  /* 0x1013c9aac */
    *(uint64_t *)(frame + 0x90) = 0x101fa5680;  /* 0x1013c9ab8 */
    *(uint64_t *)(frame + 0x80) = 0x101fa5690;  /* 0x1013c9ac4 */
    *(uint64_t *)(frame + 0x70) = 0x101fa56a0;  /* 0x1013c9ad0 */
    *(uint64_t *)(frame + 0x60) = 0x101fa56b0;  /* 0x1013c9adc */
    *(uint64_t *)(frame + 0x50) = 0x101fa2ae0;  /* 0x1013c9ae0 */
    *(uint64_t *)(frame + 0x4c) = 0x1b1;  /* 0x1013c9ae8 */
    *(uint64_t *)(frame + 0x40) = 0x101fa56c0;  /* 0x1013c9af4 */
    *(uint64_t *)(frame + 0x30) = 0x101fa56d0;  /* 0x1013c9b00 */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013c9b04 */
    *(uint64_t *)(frame + 0x1c) = 0x1b1;  /* 0x1013c9b08 */
    if (((*(uint32_t *)(0x102083f34)) == 0x0 ) goto L_1013c9b14;  /* 0x1013c9b10 */
    goto L_1013c9c38;  /* 0x1013c9b10 */
    *(uint8_t *)(0x101fa0a51) = 0x66;  /* 0x1013c9b30 */
    *(uint8_t *)(0x101fa0a51 + 0x1) = 0xffffff72;  /* 0x1013c9b3c */
    *(uint8_t *)(0x101fa0a51 + 0x2) = (0xad & ~ 0xe1) | 0x40 ^ 0x29;  /* 0x1013c9b60 */
    *(uint8_t *)(0x101fa0a51 + 0x3) = 0x67;  /* 0x1013c9b78 */
    *(uint8_t *)(0x101fa0a51 + 0x4) = 0x0;  /* 0x1013c9b80 */
    *(uint8_t *)(0x101fa0a45) = 0x6d;  /* 0x1013c9ba0 */
    *(uint8_t *)(0x101fa0a45 + 0x1) = 0x7d;  /* 0x1013c9bb8 */
    *(uint8_t *)(0x101fa0a45 + 0x2) = 0x12 | (0xad & ~ 0x3e);  /* 0x1013c9bd0 */
    *(uint8_t *)(0x101fa0a45 + 0x3) = (0xec | ~ 0x7f) & 0x7f;  /* 0x1013c9bec */
    *(uint8_t *)(0x101fa0a45 + 0x4) = 0x6f;  /* 0x1013c9bfc */
    *(uint8_t *)(0x101fa0a45 + 0x5) = (0xad & ~ 0x6b) | 0x42 ^ 0xa5;  /* 0x1013c9c18 */
    *(uint8_t *)(0x101fa0a45 + 0x6) = (0x96 | ~ 0x69) & 0x69;  /* 0x1013c9c34 */
    *(uint64_t *)(0x102083f34) = 0x1;  /* 0x1013c9c3c */
    _objc_retain(a0);  /* 0x1013c9c54 */
    /* 0x1013c9c60: ccmp x20, #0, #4, ne */
    *(uint64_t *)(frame + 0x9c) = (a0 != 0x0 ? 1 : 0);  /* 0x1013c9c68 */
    if ((a0 != 0x0 ) goto L_1013c9c7c;  /* 0x1013c9c78 */
    goto L_1013c9e5c;  /* 0x1013c9c78 */
    id r_9c8c = objc_msgSend(a0, x25);  /* 0x1013c9c8c */
    *(uint64_t *)(frame + 0x8c) = (r_9c8c == 0x0 ? 1 : 0);  /* 0x1013c9c9c */
    if ((r_9c8c == 0x0 ) goto L_1013c9e5c;  /* 0x1013c9cac */
    goto L_1013c9cb0;  /* 0x1013c9cac */
    uint64_t t_9cb4 = (uint64_t)_strlen(a1);  /* 0x1013c9cb4 */
    id r_9cc8 = [a0 trojanMemIsStackFallback:a2];  /* 0x1013c9cc8 */
    *(uint64_t *)(frame + 0x7c) = r_9cc8;  /* 0x1013c9ccc */
    goto *(dispatch_101fa5690[r_9cc8]);  /* table 101fa5690, 64 entries; first: 0x1013c9ce0, 0x1013c9db0, 0x1013c9df8, 0x1013c9e5c, 0x1013c9e5c, 0x1013c9e44 ... */  /* 0x1013c9cdc */
    id r_9d18 = objc_msgSend(a0, x25);  /* 0x1013c9d18 */
    *(uint64_t *)(frame + 0x3c) = (r_9d18 == 0x0 ? 1 : 0);  /* 0x1013c9d28 */
    if ((r_9d18 == 0x0 ) goto L_1013c9e5c;  /* 0x1013c9d38 */
    goto L_1013c9d3c;  /* 0x1013c9d38 */
    id r_9d58 = [a0 yR2kL6vP9d:r_9d18 from:a1 size:t_9cb4 + 0x1];  /* 0x1013c9d58 */
    *(uint64_t *)(frame + 0x2c) = r_9d58;  /* 0x1013c9d5c */
    goto *(dispatch_101fa56d0[r_9d58]);  /* table 101fa56d0, 64 entries; first: 0x1013c9d74, 0x1013c9e5c, 0x1013ca184, 0x1013c9f78, 0x1013ca314, 0x1013ca1d0 ... */  /* 0x1013c9d70 */
    id r_9da4 = objc_msgSend(a0, x25);  /* 0x1013c9da4 */
    goto L_1013c9e5c;  /* 0x1013c9dac */
L_1013c9db0:;
    id r_9dbc = [a0 trojanMemScratchOffset:0x5];  /* 0x1013c9dbc */
    *(uint64_t *)(frame + 0x6c) = ((r_9dbc + 0x7) & 0xfffffffffffffff8 + (t_9cb4 + 0x1) > (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148))) ? 1 : 0);  /* 0x1013c9de4 */
    uint64_t v8_9dec = dispatch_table_101fa56a0[((r_9dbc + 0x7) & 0xfffffffffffffff8 + (t_9cb4 + 0x1) > (*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x148))) ? 1 : 0)];  /* 0x1013c9dec */
    goto *(v8_9dec);  /* unresolved indirect jump */  /* 0x1013c9df4 */
    id r_9e00 = objc_msgSend(a0, x25);  /* 0x1013c9e00 */
    id r_9e28 = [a0 yR2kL6vP9d:(r_9e00 ^ (r_9dbc + 0x7) & 0xfffffffffffffff8) + (r_9e00 & (r_9dbc + 0x7) & 0xfffffffffffffff8) from:a1 size:t_9cb4 + 0x1];  /* 0x1013c9e28 */
    *(uint64_t *)(frame + 0x5c) = r_9e28;  /* 0x1013c9e30 */
    goto *(dispatch_101fa56b0[r_9e28]);  /* table 101fa56b0, 64 entries; first: 0x1013c9e5c, 0x1013c9e44, 0x1013c9d3c, 0x1013c9e5c, 0x1013c9d74, 0x1013c9e5c ... */  /* 0x1013c9e40 */
    [a0 setTrojanMemScratchOffset:(r_9dbc + 0x7) & 0xfffffffffffffff8 + (t_9cb4 + 0x1)];  /* 0x1013c9e54 */
L_1013c9e5c:;
    _objc_release(a0);  /* 0x1013c9e60 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013c9e9c;  /* 0x1013c9e78 */
L_1013c9e7c:;
    return (r_9e00 ^ (r_9dbc + 0x7) & 0xfffffffffffffff8) + (r_9e00 & (r_9dbc + 0x7) & 0xfffffffffffffff8);  /* 0x1013c9e98 */
L_1013c9e9c:;
    ___stack_chk_fail((r_9e00 ^ (r_9dbc + 0x7) & 0xfffffffffffffff8) + (r_9e00 & (r_9dbc + 0x7) & 0xfffffffffffffff8), @selector(setTrojanMemScratchOffset:), (r_9dbc + 0x7) & 0xfffffffffffffff8 + (t_9cb4 + 0x1));  /* 0x1013c9e9c */
}

// ---- 0x1013c9ea0..0x1013ca358 (302 insns) ----
uint64_t sub_1013c9ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t r_a234;
    uint64_t r_a248;
    uint64_t r_a290;
    uint64_t r_a30c;
    uint64_t t_a1d8;
    uint64_t t_a2b4;
L_1013c9ea0:;
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013c9ed8 */
    *(uint64_t *)(frame + 0xa0) = 0x101fa56e0;  /* 0x1013c9ee4 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x102083f38)) == 0x0 ? 1 : 0);  /* 0x1013c9efc */
    *(uint64_t *)(frame + 0x90) = 0x101fa2ae0;  /* 0x1013c9f10 */
    *(uint64_t *)(frame + 0x8c) = 0x1b3;  /* 0x1013c9f18 */
    *(uint64_t *)(frame + 0x80) = 0x101fa56f0;  /* 0x1013c9f24 */
    *(uint64_t *)(frame + 0x70) = 0x101fa5700;  /* 0x1013c9f30 */
    *(uint64_t *)(frame + 0x60) = 0x101fa5710;  /* 0x1013c9f3c */
    *(uint64_t *)(frame + 0x50) = 0x101fa2ae0;  /* 0x1013c9f40 */
    *(uint64_t *)(frame + 0x4c) = 0x1b7;  /* 0x1013c9f48 */
    *(uint64_t *)(frame + 0x40) = 0x101fa5720;  /* 0x1013c9f54 */
    *(uint64_t *)(frame + 0x30) = 0x101fa5730;  /* 0x1013c9f60 */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013c9f64 */
    *(uint64_t *)(frame + 0x1c) = 0x1ba;  /* 0x1013c9f6c */
    if (((*(uint32_t *)(0x102083f38)) == 0x0 ) goto L_1013c9f78;  /* 0x1013c9f74 */
    goto L_1013ca184;  /* 0x1013c9f74 */
    *(uint8_t *)(0x101fa0a80) = (0xea & ~ 0x99) | 0x11;  /* 0x1013c9fa0 */
    *(uint8_t *)(0x101fa0a80 + 0x1) = 0x65;  /* 0x1013c9fc8 */
    *(uint8_t *)(0x101fa0a80 + 0x2) = 0x93;  /* 0x1013c9fd4 */
    *(uint8_t *)(0x101fa0a80 + 0x3) = 0x5f;  /* 0x1013c9fec */
    *(uint8_t *)(0x101fa0a80 + 0x4) = 0x4d;  /* 0x1013c9ff8 */
    *(uint8_t *)(0x101fa0a80 + 0x5) = (0xca & ~ 0xd) | 0x5 ^ 0xa2;  /* 0x1013ca01c */
    *(uint8_t *)(0x101fa0a80 + 0x6) = 0x67;  /* 0x1013ca020 */
    *(uint8_t *)(0x101fa0a80 + 0x7) = 0x7d;  /* 0x1013ca038 */
    *(uint8_t *)(0x101fa0a80 + 0x8) = 0x53;  /* 0x1013ca048 */
    *(uint8_t *)(0x101fa0a80 + 0x9) = 0x7f;  /* 0x1013ca060 */
    *(uint8_t *)(0x101fa0a80 + 0xa) = 0x65;  /* 0x1013ca088 */
    *(uint8_t *)(0x101fa0a80 + 0xb) = 0x72;  /* 0x1013ca0ac */
    *(uint8_t *)(0x101fa0a80 + 0xc) = 0xe4;  /* 0x1013ca0b8 */
    *(uint8_t *)(0x101fa0a80 + 0xd) = 0x61;  /* 0x1013ca0d8 */
    *(uint8_t *)(0x101fa0a80 + 0xe) = (0x73 | ~ 0xe1) & 0xed;  /* 0x1013ca0f0 */
    *(uint8_t *)(0x101fa0a80 + 0xf) = 0x65;  /* 0x1013ca100 */
    *(uint8_t *)(0x101fa0a80 + 0x10) = 0x0;  /* 0x1013ca10c */
    *(uint8_t *)(0x101fa0a5b) = (0x9e & ~ 0xf8) | 0x60;  /* 0x1013ca130 */
    *(uint8_t *)(0x101fa0a5b + 0x1) = 0x52;  /* 0x1013ca13c */
    *(uint8_t *)(0x101fa0a5b + 0x2) = (0x72 & ~ 0xb6) | 0x84 ^ 0xa1;  /* 0x1013ca154 */
    *(uint8_t *)(0x101fa0a5b + 0x3) = 0x65;  /* 0x1013ca160 */
    *(uint8_t *)(0x101fa0a5b + 0x4) = (0x39 & ~ 0x2c) | 0x4 ^ 0x15;  /* 0x1013ca180 */
    *(uint64_t *)(0x102083f38) = 0x1;  /* 0x1013ca188 */
    _objc_retain(a0);  /* 0x1013ca1a8 */
    /* 0x1013ca1b4: ccmp x20, #0, #4, ne */
    *(uint64_t *)(frame + 0x7c) = (a0 != 0x0 ? 1 : 0);  /* 0x1013ca1bc */
    if ((a0 != 0x0 ) goto L_1013ca1d0;  /* 0x1013ca1cc */
    goto L_1013ca314;  /* 0x1013ca1cc */
    uint64_t t_a1d8 = sub_1013c9a28(a0, a1, a2, a3, a4, a5);  /* 0x1013ca1d8 */
    *(uint64_t *)(frame + 0x6c) = (t_a1d8 == 0x0 ? 1 : 0);  /* 0x1013ca1e4 */
    if ((t_a1d8 == 0x0 ) goto L_1013ca2b0;  /* 0x1013ca1f4 */
    goto L_1013ca1f8;  /* 0x1013ca1f4 */
    *(uint64_t *)(frame + 0x0) = t_a1d8;  /* 0x1013ca1fc */
    id r_a234 = objc_msgSend(a0, x26);  /* 0x1013ca234 */
    id r_a248 = [a0 trojanMemIsStackFallback:0x5];  /* 0x1013ca248 */
    *(uint64_t *)(frame + 0x5c) = r_a248;  /* 0x1013ca24c */
    goto *(dispatch_101fa5710[r_a248]);  /* table 101fa5710, 64 entries; first: 0x1013ca260, 0x1013ca294, 0x1013ca314, 0x1013ca2b0, 0x1013ca2d8, 0x1013ca314 ... */  /* 0x1013ca25c */
    id r_a290 = objc_msgSend(a0, x26);  /* 0x1013ca290 */
    *(uint64_t *)(frame + 0x3c) = (r_a234 == 0x0 ? 1 : 0);  /* 0x1013ca29c */
    if ((r_a234 == 0x0 ) goto L_1013ca2b0;  /* 0x1013ca2ac */
    goto L_1013ca314;  /* 0x1013ca2ac */
    uint64_t t_a2b4 = sub_1013ca358(a1, x26, 0x5, 0x101fa0a5b, *(uint64_t *)(0x101930000 + 0xf20), (frame + 0x0) - 0x10);  /* 0x1013ca2b4 */
    *(uint64_t *)(frame + 0x2c) = (t_a2b4 == 0x0 ? 1 : 0);  /* 0x1013ca2c4 */
    if ((t_a2b4 == 0x0 ) goto L_1013ca314;  /* 0x1013ca2d4 */
    goto L_1013ca2d8;  /* 0x1013ca2d4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = t_a2b4;  /* 0x1013ca2d8 */
    id r_a30c = [a0 uC8rV4kN2s:0x5 functionName:0x101fa0a80 functionPointer:*(uint64_t *)(0x101931000 + 0x118) args:(frame + 0x0) - 0x10 - 0x10 argCount:0x1];  /* 0x1013ca30c */
    _objc_release(a0);  /* 0x1013ca318 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013ca354;  /* 0x1013ca330 */
L_1013ca334:;
    return r_a30c;  /* 0x1013ca350 */
L_1013ca354:;
    ___stack_chk_fail(r_a30c, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5);  /* 0x1013ca354 */
}

// ---- 0x1013ca358..0x1013caac4 (475 insns) ----
uint64_t sub_1013ca358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_a904;
    uint64_t t_a90c;
    uint64_t t_a93c;
    uint64_t t_a9a4;
    uint64_t t_a9f4;
    uint64_t t_aabc;
L_1013ca358:;
    *(uint64_t *)(frame + 0x120) = 0x101fa5740;  /* 0x1013ca390 */
    *(uint64_t *)(frame + 0x11c) = ((*(uint32_t *)(0x102083f3c)) == 0x0 ? 1 : 0);  /* 0x1013ca3b8 */
    *(uint64_t *)(frame + 0x110) = 0x101fa2ae0;  /* 0x1013ca3bc */
    *(uint64_t *)(frame + 0x10c) = 0x1bc;  /* 0x1013ca3c4 */
    *(uint64_t *)(frame + 0x100) = 0x101fa5750;  /* 0x1013ca3d0 */
    *(uint64_t *)(frame + 0xf0) = 0x101fa5760;  /* 0x1013ca3dc */
    *(uint64_t *)(frame + 0xe0) = 0x101fa2ae0;  /* 0x1013ca3e0 */
    *(uint64_t *)(frame + 0xdc) = 0x1c0;  /* 0x1013ca3e8 */
    *(uint64_t *)(frame + 0xd0) = 0x101fa2ae0;  /* 0x1013ca3ec */
    *(uint64_t *)(frame + 0xcc) = 0x1c0;  /* 0x1013ca3f0 */
    *(uint64_t *)(frame + 0xc0) = 0x101fa5770;  /* 0x1013ca3fc */
    *(uint64_t *)(frame + 0xb0) = 0x101fa5780;  /* 0x1013ca408 */
    *(uint64_t *)(frame + 0xa0) = 0x101fa5790;  /* 0x1013ca414 */
    *(uint64_t *)(frame + 0x90) = 0x101fa57a0;  /* 0x1013ca420 */
    *(uint64_t *)(frame + 0x80) = 0x101fa57b0;  /* 0x1013ca42c */
    *(uint64_t *)(frame + 0x70) = 0x101fa57c0;  /* 0x1013ca438 */
    *(uint64_t *)(frame + 0x60) = 0x101fa57d0;  /* 0x1013ca444 */
    *(uint64_t *)(frame + 0x50) = 0x101fa57e0;  /* 0x1013ca450 */
    *(uint64_t *)(frame + 0x40) = 0x101fa57f0;  /* 0x1013ca45c */
    *(uint64_t *)(frame + 0x30) = 0x101fa5800;  /* 0x1013ca468 */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013ca46c */
    *(uint64_t *)(frame + 0x1c) = 0x1cb;  /* 0x1013ca474 */
    if (((*(uint32_t *)(0x102083f3c)) == 0x0 ) goto L_1013ca4b4;  /* 0x1013ca47c */
    goto L_1013ca480;  /* 0x1013ca47c */
    *(uint64_t *)(0x102083f3c) = 0x1;  /* 0x1013ca484 */
    *(uint64_t *)(frame + 0xfc) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1013ca4a0 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_1013caa98;  /* 0x1013ca4b0 */
    goto L_1013ca8dc;  /* 0x1013ca4b0 */
    *(uint8_t *)(0x101fa0b08) = 0x5f;  /* 0x1013ca4d0 */
    *(uint8_t *)(0x101fa0b08 + 0x1) = 0x5f;  /* 0x1013ca4e4 */
    *(uint8_t *)(0x101fa0b08 + 0x2) = 0x54;  /* 0x1013ca4f4 */
    *(uint8_t *)(0x101fa0b08 + 0x3) = 0x45;  /* 0x1013ca500 */
    *(uint8_t *)(0x101fa0b08 + 0x4) = 0x58;  /* 0x1013ca510 */
    *(uint8_t *)(0x101fa0b08 + 0x5) = 0xbf & (0x41 | ~ 0x15);  /* 0x1013ca530 */
    *(uint8_t *)(0x101fa0b08 + 0x6) = 0x18;  /* 0x1013ca544 */
    *(uint8_t *)(0x101fa0af1) = 0x5f;  /* 0x1013ca564 */
    *(uint8_t *)(0x101fa0af1 + 0x1) = 0x5f;  /* 0x1013ca574 */
    *(uint8_t *)(0x101fa0af1 + 0x2) = 0x96 & (0xe9 | ~ 0x86);  /* 0x1013ca594 */
    *(uint8_t *)(0x101fa0af1 + 0x3) = 0x62;  /* 0x1013ca5a4 */
    *(uint8_t *)(0x101fa0af1 + 0x4) = 0x9999996a;  /* 0x1013ca5b0 */
    *(uint8_t *)(0x101fa0af1 + 0x5) = 0x63;  /* 0x1013ca5c0 */
    *(uint8_t *)(0x101fa0af1 + 0x6) = 0xc0;  /* 0x1013ca5d8 */
    *(uint8_t *)(0x101fa0af1 + 0x7) = (0x9 & ~ 0x94) | 0x94 ^ 0xf0;  /* 0x1013ca5f8 */
    *(uint8_t *)(0x101fa0af1 + 0x8) = (0xb0 & ~ 0x65) | 0x45 ^ 0xb0;  /* 0x1013ca618 */
    *(uint8_t *)(0x101fa0af1 + 0x9) = (0x8 & ~ 0x7c) | 0x74;  /* 0x1013ca630 */
    *(uint8_t *)(0x101fa0af1 + 0xa) = 0x68;  /* 0x1013ca640 */
    *(uint8_t *)(0x101fa0af1 + 0xb) = 0x6e;  /* 0x1013ca64c */
    *(uint8_t *)(0x101fa0af1 + 0xc) = (0xc4 & ~ 0xa5) | 0x21;  /* 0x1013ca668 */
    *(uint8_t *)(0x101fa0af1 + 0xd) = 0x6d;  /* 0x1013ca678 */
    *(uint8_t *)(0x101fa0af1 + 0xe) = 0x65;  /* 0x1013ca688 */
    *(uint8_t *)(0x101fa0af1 + 0xf) = (0x19 & ~ 0x6d) | 0x64 ^ 0x74;  /* 0x1013ca6ac */
    *(uint8_t *)(0x101fa0ad0) = (0x15 & ~ 0x4a) | 0x4a;  /* 0x1013ca6d8 */
    *(uint8_t *)(0x101fa0ad0 + 0x1) = 0x5f;  /* 0x1013ca6ec */
    *(uint8_t *)(0x101fa0ad0 + 0x2) = (0x70 & ~ 0x1f) | 0xf;  /* 0x1013ca704 */
    *(uint8_t *)(0x101fa0ad0 + 0x3) = (0x9a & ~ 0xf8) | 0x60;  /* 0x1013ca720 */
    *(uint8_t *)(0x101fa0ad0 + 0x4) = 0x6a;  /* 0x1013ca72c */
    *(uint8_t *)(0x101fa0ad0 + 0x5) = 0x63;  /* 0x1013ca73c */
    *(uint8_t *)(0x101fa0ad0 + 0x6) = 0xffffff5f;  /* 0x1013ca748 */
    *(uint8_t *)(0x101fa0ad0 + 0x7) = 0x63;  /* 0x1013ca758 */
    *(uint8_t *)(0x101fa0ad0 + 0x8) = 0x6c;  /* 0x1013ca764 */
    *(uint8_t *)(0x101fa0ad0 + 0x9) = 0x61;  /* 0x1013ca76c */
    *(uint8_t *)(0x101fa0ad0 + 0xa) = 0x77;  /* 0x1013ca780 */
    *(uint8_t *)(0x101fa0ad0 + 0xb) = (0xa2 & ~ 0xd1) | 0x51;  /* 0x1013ca79c */
    *(uint8_t *)(0x101fa0ad0 + 0xc) = 0xffffff6e;  /* 0x1013ca7a8 */
    *(uint8_t *)(0x101fa0ad0 + 0xd) = 0x61;  /* 0x1013ca7b8 */
    *(uint8_t *)(0x101fa0ad0 + 0xe) = 0x7777776d;  /* 0x1013ca7c4 */
    *(uint8_t *)(0x101fa0ad0 + 0xf) = 0x65;  /* 0x1013ca7d0 */
    *(uint8_t *)(0x101fa0ad0 + 0x10) = 0xffffff00;  /* 0x1013ca7dc */
    *(uint8_t *)(0x101fa0a9b) = 0x5f;  /* 0x1013ca7fc */
    *(uint8_t *)(0x101fa0a9b + 0x1) = 0x5f;  /* 0x1013ca80c */
    *(uint8_t *)(0x101fa0a9b + 0x2) = 0x63;  /* 0x1013ca818 */
    *(uint8_t *)(0x101fa0a9b + 0x3) = 0x73;  /* 0x1013ca828 */
    *(uint8_t *)(0x101fa0a9b + 0x4) = 0x74;  /* 0x1013ca840 */
    *(uint8_t *)(0x101fa0a9b + 0x5) = (0x6f | ~ 0xe2) & 0xf2;  /* 0x1013ca85c */
    *(uint8_t *)(0x101fa0a9b + 0x6) = 0x69;  /* 0x1013ca86c */
    *(uint8_t *)(0x101fa0a9b + 0x7) = 0x6e;  /* 0x1013ca87c */
    *(uint8_t *)(0x101fa0a9b + 0x8) = (0x5d & ~ 0x71) | 0x20 ^ 0x4b;  /* 0x1013ca898 */
    *(uint8_t *)(0x101fa0a9b + 0x9) = 0x0;  /* 0x1013ca8a4 */
    *(uint64_t *)(dispatch_table_101fa5750[((*(uint8_t *)(a0)) == 0x0 ? 1 : 0)]) = 0x1;  /* 0x1013ca8ac */
    *(uint64_t *)(frame + 0xfc) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1013ca8c8 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_1013caa98;  /* 0x1013ca8d8 */
    goto L_1013ca8dc;  /* 0x1013ca8d8 */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x1013ca8ec */
    goto L_1013caabc;  /* dispatch[0] */  /* 0x1013ca8fc */
L_1013ca900:;
    uint64_t t_a904 = (uint64_t)_strlen(a0);  /* 0x1013ca904 */
    uint64_t t_a90c = (uint64_t)__dyld_image_count(t_a904, a1, a2);  /* 0x1013ca90c */
    *(uint64_t *)(frame + 0xbc) = (t_a90c == 0x0 ? 1 : 0);  /* 0x1013ca924 */
    if ((t_a90c == 0x0 ) goto L_1013caa98;  /* 0x1013ca934 */
    goto L_1013ca938;  /* 0x1013ca934 */
    uint64_t t_a93c = (uint64_t)__dyld_get_image_header(0x0, a1, a2);  /* 0x1013ca93c */
    *(uint64_t *)(frame + 0xac) = (t_a93c == 0x0 ? 1 : 0);  /* 0x1013ca948 */
    if ((t_a93c == 0x0 ) goto L_1013caa74;  /* 0x1013ca958 */
    goto L_1013ca95c;  /* 0x1013ca958 */
    *(uint64_t *)(frame + 0x9c) = (*(uint32_t *)(t_a93c + 0x18)) >> 0x1f;  /* 0x1013ca970 */
    goto *(dispatch_101fa5790[(*(uint32_t *)(t_a93c + 0x18)) >> 0x1f]);  /* table 101fa5790, 64 entries; first: 0x1013ca984, 0x1013caa74, 0x1013ca9c4, 0x1013caa54, 0x1013ca9e8, 0x1013caa54 ... */  /* 0x1013ca980 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0;  /* 0x1013ca984 */
    uint64_t t_a9a4 = (uint64_t)_getsectiondata(t_a93c, 0x101fa0b08, dispatch_table_1019342c8[0x0]);  /* 0x1013ca9a4 */
    *(uint64_t *)(frame + 0x8c) = (t_a9a4 == 0x0 ? 1 : 0);  /* 0x1013ca9b0 */
    if ((t_a9a4 == 0x0 ) goto L_1013caa54;  /* 0x1013ca9c0 */
    goto L_1013ca9c4;  /* 0x1013ca9c0 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint64_t *)((frame + 0x0) - 0x10)) < (t_a904 + 0x1) ? 1 : 0);  /* 0x1013ca9d4 */
    if (((*(uint64_t *)((frame + 0x0) - 0x10)) < (t_a904 + 0x1) ) goto L_1013caa54;  /* 0x1013ca9e4 */
    goto L_1013ca9e8;  /* 0x1013ca9e4 */
    uint64_t t_a9f4 = (uint64_t)_memmem(t_a9a4, *(uint64_t *)((frame + 0x0) - 0x10), a0);  /* 0x1013ca9f4 */
    *(uint64_t *)(frame + 0x6c) = (t_a9f4 == 0x0 ? 1 : 0);  /* 0x1013caa00 */
    if ((t_a9f4 == 0x0 ) goto L_1013caa54;  /* 0x1013caa10 */
    goto L_1013caa14;  /* 0x1013caa10 */
    *(uint64_t *)(frame + 0x5c) = (t_a9f4 == t_a9a4 ? 1 : 0);  /* 0x1013caa1c */
    if ((t_a9f4 == t_a9a4 ) goto L_1013caa98;  /* 0x1013caa2c */
    goto L_1013caa30;  /* 0x1013caa2c */
    *(uint64_t *)(frame + 0x4c) = ((*(uint8_t *)(t_a9f4 + -0x1)) == 0x0 ? 1 : 0);  /* 0x1013caa3c */
    if (((*(uint8_t *)(t_a9f4 + -0x1)) == 0x0 ) goto L_1013caa98;  /* 0x1013caa50 */
    goto L_1013caa54;  /* 0x1013caa50 */
    *(uint64_t *)(frame + 0x3c) = 0x0;  /* 0x1013caa60 */
    goto L_1013ca984;  /* dispatch[0] */  /* 0x1013caa70 */
    *(uint64_t *)(frame + 0x2c) = (0x1 == t_a90c ? 1 : 0);  /* 0x1013caa84 */
    if ((0x1 == t_a90c ) goto L_1013caa98;  /* 0x1013caa94 */
    goto L_1013ca938;  /* 0x1013caa94 */
    return 0x0;  /* 0x1013caab8 */
    uint64_t t_aabc = sub_1018d51b0(0x0, *(uint64_t *)((frame + 0x0) - 0x10), a0, t_a904 + 0x1, a4, a5);  /* 0x1013caabc */
    goto L_1013ca900;  /* 0x1013caac0 */
}

// ---- 0x1013caac4..0x1013caf78 (301 insns) ----
uint64_t sub_1013caac4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t r_ae38;
    uint64_t r_ae4c;
    uint64_t r_ae94;
    uint64_t r_af2c;
    uint64_t t_addc;
    uint64_t t_aed4;
L_1013caac4:;
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013caafc */
    *(uint64_t *)(frame + 0xa0) = 0x101fa5810;  /* 0x1013cab08 */
    *(uint64_t *)(frame + 0x9c) = ((*(uint32_t *)(0x102083f40)) == 0x0 ? 1 : 0);  /* 0x1013cab20 */
    *(uint64_t *)(frame + 0x90) = 0x101fa2ae0;  /* 0x1013cab34 */
    *(uint64_t *)(frame + 0x8c) = 0x1cd;  /* 0x1013cab3c */
    *(uint64_t *)(frame + 0x80) = 0x101fa5820;  /* 0x1013cab48 */
    *(uint64_t *)(frame + 0x70) = 0x101fa5830;  /* 0x1013cab54 */
    *(uint64_t *)(frame + 0x60) = 0x101fa5840;  /* 0x1013cab60 */
    *(uint64_t *)(frame + 0x50) = 0x101fa2ae0;  /* 0x1013cab64 */
    *(uint64_t *)(frame + 0x4c) = 0x1d1;  /* 0x1013cab6c */
    *(uint64_t *)(frame + 0x40) = 0x101fa5850;  /* 0x1013cab78 */
    *(uint64_t *)(frame + 0x30) = 0x101fa5860;  /* 0x1013cab84 */
    *(uint64_t *)(frame + 0x20) = 0x101fa2ae0;  /* 0x1013cab88 */
    *(uint64_t *)(frame + 0x1c) = 0x1d4;  /* 0x1013cab90 */
    if (((*(uint32_t *)(0x102083f40)) == 0x0 ) goto L_1013cab9c;  /* 0x1013cab98 */
    goto L_1013cad88;  /* 0x1013cab98 */
    *(uint8_t *)(0x101fa0b27) = 0x81;  /* 0x1013cabc4 */
    *(uint8_t *)(0x101fa0b27 + 0x1) = (0x3e & ~ 0x5) | 0x1 ^ 0x59;  /* 0x1013cabe4 */
    *(uint8_t *)(0x101fa0b27 + 0x2) = 0xf7 & (0x9c | ~ 0xf6);  /* 0x1013cac04 */
    *(uint8_t *)(0x101fa0b27 + 0x3) = 0xc | (0xf2 & ~ 0x6e);  /* 0x1013cac24 */
    *(uint8_t *)(0x101fa0b27 + 0x4) = 0x5f;  /* 0x1013cac38 */
    *(uint8_t *)(0x101fa0b27 + 0x5) = (0xd2 & ~ 0xb4) | 0x24 ^ 0x1;  /* 0x1013cac58 */
    *(uint8_t *)(0x101fa0b27 + 0x6) = (0xe2 & ~ 0x87) | 0x5;  /* 0x1013cac74 */
    *(uint8_t *)(0x101fa0b27 + 0x7) = 0x7e;  /* 0x1013cac8c */
    *(uint8_t *)(0x101fa0b27 + 0x8) = 0x43;  /* 0x1013cac9c */
    *(uint8_t *)(0x101fa0b27 + 0x9) = 0x6c;  /* 0x1013cacac */
    *(uint8_t *)(0x101fa0b27 + 0xa) = 0x61;  /* 0x1013cacb8 */
    *(uint8_t *)(0x101fa0b27 + 0xb) = 0xbbbbbb73;  /* 0x1013cacc4 */
    *(uint8_t *)(0x101fa0b27 + 0xc) = 0xc | (0xc2 & ~ 0x4e);  /* 0x1013cace4 */
    *(uint8_t *)(0x101fa0b27 + 0xd) = 0x0;  /* 0x1013cacf4 */
    *(uint8_t *)(0x101fa0b14) = (0xb4 & ~ 0xd2) | 0x42;  /* 0x1013cad20 */
    *(uint8_t *)(0x101fa0b14 + 0x1) = 0x7e;  /* 0x1013cad34 */
    *(uint8_t *)(0x101fa0b14 + 0x2) = 0x65;  /* 0x1013cad44 */
    *(uint8_t *)(0x101fa0b14 + 0x3) = (0x6e | ~ 0xf4) & 0xf5;  /* 0x1013cad60 */
    *(uint8_t *)(0x101fa0b14 + 0x4) = (0xfa & ~ 0xa5) | 0x5 ^ 0x5f;  /* 0x1013cad84 */
    *(uint64_t *)(0x102083f40) = 0x1;  /* 0x1013cad8c */
    _objc_retain(a0);  /* 0x1013cadac */
    /* 0x1013cadb8: ccmp x20, #0, #4, ne */
    *(uint64_t *)(frame + 0x7c) = (a0 != 0x0 ? 1 : 0);  /* 0x1013cadc0 */
    if ((a0 != 0x0 ) goto L_1013cadd4;  /* 0x1013cadd0 */
    goto L_1013caf34;  /* 0x1013cadd0 */
    uint64_t t_addc = sub_1013c9a28(a0, a1, a2, a3, a4, a5);  /* 0x1013caddc */
    *(uint64_t *)(frame + 0x6c) = (t_addc == 0x0 ? 1 : 0);  /* 0x1013cade8 */
    if ((t_addc == 0x0 ) goto L_1013caed0;  /* 0x1013cadf8 */
    goto L_1013cadfc;  /* 0x1013cadf8 */
    *(uint64_t *)(frame + 0x0) = t_addc;  /* 0x1013cae00 */
    id r_ae38 = objc_msgSend(a0, x26);  /* 0x1013cae38 */
    id r_ae4c = [a0 trojanMemIsStackFallback:0x5];  /* 0x1013cae4c */
    *(uint64_t *)(frame + 0x5c) = r_ae4c;  /* 0x1013cae50 */
    goto *(dispatch_101fa5840[r_ae4c]);  /* table 101fa5840, 64 entries; first: 0x1013cae64, 0x1013caeb4, 0x1013caf34, 0x1013caed0, 0x1013caef8, 0x1013caf34 ... */  /* 0x1013cae60 */
    id r_ae94 = objc_msgSend(a0, x26);  /* 0x1013cae94 */
    *(uint64_t *)(frame + 0x3c) = (r_ae38 == 0x0 ? 1 : 0);  /* 0x1013caea0 */
    if ((r_ae38 == 0x0 ) goto L_1013caed0;  /* 0x1013caeb0 */
    goto L_1013caf34;  /* 0x1013caeb0 */
    *(uint64_t *)(frame + 0x3c) = (r_ae38 == 0x0 ? 1 : 0);  /* 0x1013caebc */
    if ((r_ae38 == 0x0 ) goto L_1013caed0;  /* 0x1013caecc */
    goto L_1013caf34;  /* 0x1013caecc */
    uint64_t t_aed4 = sub_1013ca358(a1, x26, 0x5, 0x101fa0b14, *(uint64_t *)(0x101930000 + 0xf20), (frame + 0x0) - 0x10);  /* 0x1013caed4 */
    *(uint64_t *)(frame + 0x2c) = (t_aed4 == 0x0 ? 1 : 0);  /* 0x1013caee4 */
    if ((t_aed4 == 0x0 ) goto L_1013caf34;  /* 0x1013caef4 */
    goto L_1013caef8;  /* 0x1013caef4 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = t_aed4;  /* 0x1013caef8 */
    id r_af2c = [a0 uC8rV4kN2s:0x5 functionName:0x101fa0b27 functionPointer:*(uint64_t *)(0x101931000 + 0xe0) args:(frame + 0x0) - 0x10 - 0x10 argCount:0x1];  /* 0x1013caf2c */
    _objc_release(a0);  /* 0x1013caf38 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013caf74;  /* 0x1013caf50 */
L_1013caf54:;
    return r_af2c;  /* 0x1013caf70 */
L_1013caf74:;
    ___stack_chk_fail(r_af2c, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5);  /* 0x1013caf74 */
}

// ---- 0x1013caf78..0x1013cb168 (124 insns) ----
uint64_t sub_1013caf78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
L_1013caf78:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013caf94 */
    *(uint64_t *)(frame + 0x50) = 0x101fa5870;  /* 0x1013cafa0 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(0x102083f44)) == 0x0 ? 1 : 0);  /* 0x1013cafc0 */
    *(uint64_t *)(frame + 0x40) = 0x101fa2ae0;  /* 0x1013cafcc */
    *(uint64_t *)(frame + 0x3c) = 0x1d6;  /* 0x1013cafd4 */
    if (((*(uint32_t *)(0x102083f44)) == 0x0 ) goto L_1013cafe0;  /* 0x1013cafdc */
    goto L_1013cb0f0;  /* 0x1013cafdc */
    *(uint8_t *)(0x101fa0b42) = 0x6f;  /* 0x1013caffc */
    *(uint8_t *)(0x101fa0b42 + 0x1) = 0x62;  /* 0x1013cb00c */
    *(uint8_t *)(0x101fa0b42 + 0x2) = 0x6a;  /* 0x1013cb014 */
    *(uint8_t *)(0x101fa0b42 + 0x3) = 0x63;  /* 0x1013cb024 */
    *(uint8_t *)(0x101fa0b42 + 0x4) = (0x39 & ~ 0x20) | 0x0 ^ 0x46;  /* 0x1013cb044 */
    *(uint8_t *)(0x101fa0b42 + 0x5) = 0x7f;  /* 0x1013cb058 */
    *(uint8_t *)(0x101fa0b42 + 0x6) = (0x47 & ~ 0x34) | 0x30;  /* 0x1013cb074 */
    *(uint8_t *)(0x101fa0b42 + 0x7) = 0x67;  /* 0x1013cb080 */
    *(uint8_t *)(0x101fa0b42 + 0x8) = 0x44444453;  /* 0x1013cb08c */
    *(uint8_t *)(0x101fa0b42 + 0x9) = (0xbc & ~ 0xd9) | 0x41;  /* 0x1013cb0a8 */
    *(uint8_t *)(0x101fa0b42 + 0xa) = 0x7f;  /* 0x1013cb0dc */
    *(uint8_t *)(0x101fa0b42 + 0xb) = 0x7e;  /* 0x1013cb0e0 */
    *(uint8_t *)(0x101fa0b42 + 0xc) = 0xa;  /* 0x1013cb0ec */
    *(uint64_t *)(0x102083f44) = 0x1;  /* 0x1013cb0f4 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1013cb104 */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x1013cb104 */
    *(uint64_t *)(frame + 0x10) = a3;  /* 0x1013cb108 */
    *(uint64_t *)(frame + 0x18) = a4;  /* 0x1013cb108 */
    *(uint64_t *)(frame + 0x20) = a5;  /* 0x1013cb10c */
    *(uint64_t *)(frame + 0x28) = a6;  /* 0x1013cb10c */
    [a0 uC8rV4kN2s:0x5 functionName:0x101fa0b42 functionPointer:*(uint64_t *)(0x101931000 + 0xe8) args:frame + 0x0 argCount:0x6];  /* 0x1013cb13c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013cb164;  /* 0x1013cb154 */
L_1013cb158:;
    return 0;  /* 0x1013cb160 */
L_1013cb164:;
    ___stack_chk_fail(0, @selector(uC8rV4kN2s:functionName:functionPointer:args:argCount:), 0x5);  /* 0x1013cb164 */
}

// ---- 0x1013cb168..0x1013cb35c (125 insns) ----
uint64_t sub_1013cb168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t r_b2dc;
    uint64_t r_b30c;
    uint64_t r_b324;
    uint64_t t_b314;
L_1013cb168:;
    *(uint64_t *)(frame + 0x34) = 0x101fa5880;  /* 0x1013cb18c */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)(0x102083f48)) == 0x0 ? 1 : 0);  /* 0x1013cb1ac */
    *(uint64_t *)(frame + 0x24) = 0x101fa2ae0;  /* 0x1013cb1b8 */
    *(uint64_t *)(frame + 0x20) = 0x1d8;  /* 0x1013cb1c0 */
    *(uint64_t *)(frame + 0x14) = 0x101fa5890;  /* 0x1013cb1cc */
    *(uint64_t *)(frame + 0x4) = 0x101fa2ae0;  /* 0x1013cb1d0 */
    *(uint64_t *)(frame + 0x0) = 0x1da;  /* 0x1013cb1d8 */
    if (((*(uint32_t *)(0x102083f48)) == 0x0 ) goto L_1013cb1e4;  /* 0x1013cb1e0 */
    goto L_1013cb29c;  /* 0x1013cb1e0 */
    /* 0x1013cb1f4: bfxil w11, w10, #0, #6 */
    *(uint8_t *)(0x101fa0b57) = 0x9f;  /* 0x1013cb200 */
    *(uint8_t *)(0x101fa0b57 + 0x1) = (0x49 | ~ 0xe9) & 0xff;  /* 0x1013cb21c */
    *(uint8_t *)(0x101fa0b57 + 0x2) = 0xffffff65;  /* 0x1013cb228 */
    *(uint8_t *)(0x101fa0b57 + 0x3) = (0xd0 | ~ 0x5d) & 0x7f;  /* 0x1013cb244 */
    *(uint8_t *)(0x101fa0b57 + 0x4) = (0x38 & ~ 0x4a) | 0x42;  /* 0x1013cb25c */
    *(uint8_t *)(0x101fa0b57 + 0x5) = 0x7f;  /* 0x1013cb270 */
    *(uint8_t *)(0x101fa0b57 + 0x6) = 0x72;  /* 0x1013cb280 */
    *(uint8_t *)(0x101fa0b57 + 0x7) = 0x15;  /* 0x1013cb298 */
    *(uint64_t *)(0x102083f48) = 0x1;  /* 0x1013cb2a0 */
    _objc_retain(a0);  /* 0x1013cb2ac */
    id r_b2dc = [0 uC8rV4kN2s:0x5 functionName:0x101fa0b57 functionPointer:*(uint64_t *)(0x101930000 + 0xeb0) args:sp argCount:0x0];  /* 0x1013cb2dc */
    *(uint64_t *)(frame + 0x10) = (r_b2dc == 0x0 ? 1 : 0);  /* 0x1013cb2e8 */
    if ((r_b2dc == 0x0 ) goto L_1013cb338;  /* 0x1013cb2f8 */
    goto L_1013cb2fc;  /* 0x1013cb2f8 */
    id r_b30c = [a0 objectAtIndexedSubscript:r_b2dc];  /* 0x1013cb30c */
    uint64_t t_b314 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b30c);  /* 0x1013cb314 */
    id r_b324 = [t_b314 xR6pF8wM3j:r_b2dc];  /* 0x1013cb324 */
    _objc_release(t_b314);  /* 0x1013cb330 */
    goto L_1013cb33c;  /* 0x1013cb334 */
L_1013cb338:;
L_1013cb33c:;
    _objc_release(a0);  /* 0x1013cb340 */
    return -1;  /* 0x1013cb358 */
}

// ---- 0x1013cb35c..0x1013cb974 (390 insns) ----
uint64_t sub_1013cb35c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t r_b8d0;
    uint64_t r_b8e4;
    uint64_t r_b92c;
    uint64_t t_b820;
    uint64_t t_b834;
    uint64_t t_b868;
L_1013cb35c:;
    *(uint64_t *)(frame + 0x98) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013cb390 */
    *(uint64_t *)(frame + 0x90) = 0x101fa58a0;  /* 0x1013cb39c */
    *(uint64_t *)(frame + 0x8c) = ((*(uint32_t *)(0x102083f4c)) == 0x0 ? 1 : 0);  /* 0x1013cb3bc */
    *(uint64_t *)(frame + 0x80) = 0x101fa2ae0;  /* 0x1013cb3c8 */
    *(uint64_t *)(frame + 0x7c) = 0x1dc;  /* 0x1013cb3d0 */
    *(uint64_t *)(frame + 0x70) = 0x101fa58b0;  /* 0x1013cb3dc */
    *(uint64_t *)(frame + 0x60) = 0x101fa58c0;  /* 0x1013cb3e8 */
    *(uint64_t *)(frame + 0x50) = 0x101fa58d0;  /* 0x1013cb3f4 */
    *(uint64_t *)(frame + 0x40) = 0x101fa2ae0;  /* 0x1013cb3f8 */
    *(uint64_t *)(frame + 0x3c) = 0x1e0;  /* 0x1013cb400 */
    if (((*(uint32_t *)(0x102083f4c)) == 0x0 ) goto L_1013cb40c;  /* 0x1013cb408 */
    goto L_1013cb7f8;  /* 0x1013cb408 */
    *(uint8_t *)(0x101fa0bb0) = 0x73;  /* 0x1013cb428 */
    *(uint8_t *)(0x101fa0bb0 + 0x1) = 0xfffffffffffffffc;  /* 0x1013cb43c */
    *(uint8_t *)(0x101fa0bb0 + 0x2) = 0xcf & (0x34 | ~ 0x46);  /* 0x1013cb45c */
    *(uint8_t *)(0x101fa0bb0 + 0x3) = 0x66666669;  /* 0x1013cb468 */
    *(uint8_t *)(0x101fa0bb0 + 0x4) = 0x6e;  /* 0x1013cb478 */
    *(uint8_t *)(0x101fa0bb0 + 0x5) = 0x8 | (0x93 & ~ 0xb);  /* 0x1013cb498 */
    *(uint8_t *)(0x101fa0bb0 + 0x6) = 0x57;  /* 0x1013cb4a4 */
    *(uint8_t *)(0x101fa0bb0 + 0x7) = 0x69;  /* 0x1013cb4b0 */
    *(uint8_t *)(0x101fa0bb0 + 0x8) = (0xe2 & ~ 0xf0) | 0x10 ^ 0x66666666;  /* 0x1013cb4d0 */
    *(uint8_t *)(0x101fa0bb0 + 0x9) = 0x68;  /* 0x1013cb4e0 */
    *(uint8_t *)(0x101fa0bb0 + 0xa) = 0x57;  /* 0x1013cb4f8 */
    *(uint8_t *)(0x101fa0bb0 + 0xb) = 0x54;  /* 0x1013cb508 */
    *(uint8_t *)(0x101fa0bb0 + 0xc) = 0x46;  /* 0x1013cb518 */
    *(uint8_t *)(0x101fa0bb0 + 0xd) = 0x38;  /* 0x1013cb524 */
    *(uint8_t *)(0x101fa0bb0 + 0xe) = 0x53;  /* 0x1013cb534 */
    *(uint8_t *)(0x101fa0bb0 + 0xf) = 0x74;  /* 0x1013cb544 */
    *(uint8_t *)(0x101fa0bb0 + 0x10) = 0x77;  /* 0x1013cb558 */
    *(uint8_t *)(0x101fa0bb0 + 0x11) = 0x69;  /* 0x1013cb560 */
    *(uint8_t *)(0x101fa0bb0 + 0x12) = (0x5c & ~ 0x32) | 0x22;  /* 0x1013cb57c */
    *(uint8_t *)(0x101fa0bb0 + 0x13) = 0x67;  /* 0x1013cb58c */
    *(uint8_t *)(0x101fa0bb0 + 0x14) = (0xd0 & ~ 0xea) | 0x2a;  /* 0x1013cb5a8 */
    *(uint8_t *)(0x101fa0bb0 + 0x15) = 0x0;  /* 0x1013cb5b8 */
    *(uint8_t *)(0x101fa0bcf) = 0x4e;  /* 0x1013cb5d8 */
    *(uint8_t *)(0x101fa0bcf + 0x1) = 0x53;  /* 0x1013cb5e4 */
    *(uint8_t *)(0x101fa0bcf + 0x2) = (0x7e & ~ 0x2d) | 0x1;  /* 0x1013cb5fc */
    *(uint8_t *)(0x101fa0bcf + 0x3) = 0x66666683;  /* 0x1013cb618 */
    *(uint8_t *)(0x101fa0bcf + 0x4) = 0x72;  /* 0x1013cb628 */
    *(uint8_t *)(0x101fa0bcf + 0x5) = 0x6f;  /* 0x1013cb63c */
    *(uint8_t *)(0x101fa0bcf + 0x6) = 0x6e;  /* 0x1013cb64c */
    *(uint8_t *)(0x101fa0bcf + 0x7) = 0x77;  /* 0x1013cb664 */
    *(uint8_t *)(0x101fa0bcf + 0x8) = 0x0;  /* 0x1013cb678 */
    *(uint8_t *)(0x101fa0b76) = 0xffffff6f;  /* 0x1013cb68c */
    *(uint8_t *)(0x101fa0b76 + 0x1) = 0x62;  /* 0x1013cb69c */
    *(uint8_t *)(0x101fa0b76 + 0x2) = 0x6a;  /* 0x1013cb6ac */
    *(uint8_t *)(0x101fa0b76 + 0x3) = 0xe2;  /* 0x1013cb6c4 */
    *(uint8_t *)(0x101fa0b76 + 0x4) = 0x5f;  /* 0x1013cb6d8 */
    *(uint8_t *)(0x101fa0b76 + 0x5) = 0x6d;  /* 0x1013cb6e8 */
    *(uint8_t *)(0x101fa0b76 + 0x6) = 0x73;  /* 0x1013cb6f4 */
    *(uint8_t *)(0x101fa0b76 + 0x7) = 0x6f;  /* 0x1013cb70c */
    *(uint8_t *)(0x101fa0b76 + 0x8) = 0x53;  /* 0x1013cb71c */
    *(uint8_t *)(0x101fa0b76 + 0x9) = 0xfffffffffffffff5;  /* 0x1013cb734 */
    *(uint8_t *)(0x101fa0b76 + 0xa) = (0x7c & ~ 0xd6) | 0x82 ^ 0xc4;  /* 0x1013cb74c */
    *(uint8_t *)(0x101fa0b76 + 0xb) = (0xda | ~ 0x41) & 0x65;  /* 0x1013cb768 */
    *(uint8_t *)(0x101fa0b76 + 0xc) = 0xff & (0x3d | ~ 0x3d);  /* 0x1013cb788 */
    *(uint8_t *)(0x101fa0b64) = 0x66;  /* 0x1013cb7a8 */
    *(uint8_t *)(0x101fa0b64 + 0x1) = 0x72;  /* 0x1013cb7b8 */
    *(uint8_t *)(0x101fa0b64 + 0x2) = 0x65;  /* 0x1013cb7c8 */
    *(uint8_t *)(0x101fa0b64 + 0x3) = 0x65;  /* 0x1013cb7e4 */
    *(uint8_t *)(0x101fa0b64 + 0x4) = (0x96 & ~ 0x96) | 0x0;  /* 0x1013cb7f4 */
    *(uint64_t *)(0x102083f4c) = 0x1;  /* 0x1013cb7fc */
    _objc_retain(a0);  /* 0x1013cb814 */
    uint64_t t_b820 = sub_1013c9ea0(0, 0x101fa0bb0, a2, a3, a4, a5);  /* 0x1013cb820 */
    uint64_t t_b834 = sub_1013caac4(a0, 0x101fa0bcf, a2, a3, a4, a5);  /* 0x1013cb834 */
    /* 0x1013cb840: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x6c) = (t_b820 != 0x0 ? 1 : 0);  /* 0x1013cb848 */
    if ((t_b820 != 0x0 ) goto L_1013cb85c;  /* 0x1013cb858 */
    goto L_1013cb930;  /* 0x1013cb858 */
    uint64_t t_b868 = sub_1013c9a28(a0, a1, a2, a3, a4, a5);  /* 0x1013cb868 */
    *(uint64_t *)(frame + 0x5c) = (t_b868 == 0x0 ? 1 : 0);  /* 0x1013cb878 */
    if ((t_b868 == 0x0 ) goto L_1013cb930;  /* 0x1013cb888 */
    goto L_1013cb88c;  /* 0x1013cb888 */
    *(uint64_t *)(frame + 0x10) = t_b868;  /* 0x1013cb894 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x1013cb894 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x1013cb898 */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x1013cb898 */
    id r_b8d0 = objc_msgSend(a0, t_b820);  /* 0x1013cb8d0 */
    id r_b8e4 = [a0 trojanMemIsStackFallback:0x5];  /* 0x1013cb8e4 */
    *(uint64_t *)(frame + 0x4c) = r_b8e4;  /* 0x1013cb8e8 */
    goto *(dispatch_101fa58d0[r_b8e4]);  /* table 101fa58d0, 64 entries; first: 0x1013cb8fc, 0x1013cb930, 0x1013cbe40, 0x1013cb9f0, 0x1013cc440, 0x1013cbffc ... */  /* 0x1013cb8f8 */
    id r_b92c = objc_msgSend(a0, t_b820);  /* 0x1013cb92c */
    _objc_release(a0);  /* 0x1013cb934 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013cb970;  /* 0x1013cb94c */
L_1013cb950:;
    return r_b8d0;  /* 0x1013cb96c */
L_1013cb970:;
    ___stack_chk_fail(r_b8d0, t_b820, 0x5);  /* 0x1013cb970 */
}

// ---- 0x1013cb974..0x1013cbf74 (384 insns) ----
uint64_t sub_1013cb974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t r_beb0;
    uint64_t r_bec0;
    uint64_t r_bf0c;
    uint64_t r_bf28;
    uint64_t t_bedc;
    uint64_t t_bee0;
L_1013cb974:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013cb9a4 */
    *(uint64_t *)(frame + 0x50) = 0x101fa58e0;  /* 0x1013cb9b0 */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(0x102083f50)) == 0x0 ? 1 : 0);  /* 0x1013cb9d0 */
    *(uint64_t *)(frame + 0x40) = 0x101fa2ae0;  /* 0x1013cb9dc */
    *(uint64_t *)(frame + 0x3c) = 0x1e2;  /* 0x1013cb9e4 */
    if (((*(uint32_t *)(0x102083f50)) == 0x0 ) goto L_1013cb9f0;  /* 0x1013cb9ec */
    goto L_1013cbe40;  /* 0x1013cb9ec */
    *(uint8_t *)(0x101fa0c40) = (0x4f & ~ 0x1e) | 0x10 ^ 0x22222222;  /* 0x1013cba1c */
    *(uint8_t *)(0x101fa0c40 + 0x1) = 0x65;  /* 0x1013cba2c */
    *(uint8_t *)(0x101fa0c40 + 0x2) = 0x75;  /* 0x1013cba44 */
    *(uint8_t *)(0x101fa0c40 + 0x3) = 0x11111144;  /* 0x1013cba50 */
    *(uint8_t *)(0x101fa0c40 + 0x4) = 0x6f;  /* 0x1013cba60 */
    *(uint8_t *)(0x101fa0c40 + 0x5) = 0x75;  /* 0x1013cba70 */
    *(uint8_t *)(0x101fa0c40 + 0x6) = (0xd7 & ~ 0xb5) | 0x20;  /* 0x1013cba8c */
    *(uint8_t *)(0x101fa0c40 + 0x7) = 0x6c;  /* 0x1013cba9c */
    *(uint8_t *)(0x101fa0c40 + 0x8) = 0x88 | (0x16 & ~ 0x8c);  /* 0x1013cbabc */
    *(uint8_t *)(0x101fa0c40 + 0x9) = (0xa3 & ~ 0xf1) | 0x50;  /* 0x1013cbad8 */
    *(uint8_t *)(0x101fa0c40 + 0xa) = (0x61 & ~ 0x4) | 0x4;  /* 0x1013cbaf4 */
    *(uint8_t *)(0x101fa0c40 + 0xb) = (0x28 | ~ 0xb0) & 0xf7;  /* 0x1013cbb08 */
    *(uint8_t *)(0x101fa0c40 + 0xc) = 0x69;  /* 0x1013cbb18 */
    *(uint8_t *)(0x101fa0c40 + 0xd) = 0x73;  /* 0x1013cbb28 */
    *(uint8_t *)(0x101fa0c40 + 0xe) = (0x30 & ~ 0x44) | 0x44;  /* 0x1013cbb40 */
    *(uint8_t *)(0x101fa0c40 + 0xf) = (0xd0 | ~ 0x4a) & 0x6f;  /* 0x1013cbb5c */
    *(uint8_t *)(0x101fa0c40 + 0x10) = 0x77;  /* 0x1013cbb70 */
    *(uint8_t *)(0x101fa0c40 + 0x11) = 0x77;  /* 0x1013cbb88 */
    *(uint8_t *)(0x101fa0c40 + 0x12) = 0x49;  /* 0x1013cbb98 */
    *(uint8_t *)(0x101fa0c40 + 0x13) = 0x15;  /* 0x1013cbbb4 */
    *(uint8_t *)(0x101fa0c40 + 0x14) = (0x5 & ~ 0x75) | 0x70;  /* 0x1013cbbcc */
    *(uint8_t *)(0x101fa0c40 + 0x15) = 0x0;  /* 0x1013cbbdc */
    *(uint8_t *)(0x101fa0c02) = (0x2 & ~ 0x41) | 0x41;  /* 0x1013cbc04 */
    *(uint8_t *)(0x101fa0c02 + 0x1) = 0x79;  /* 0x1013cbc1c */
    *(uint8_t *)(0x101fa0c02 + 0x2) = 0x4d;  /* 0x1013cbc2c */
    *(uint8_t *)(0x101fa0c02 + 0x3) = 0xeeeeee65;  /* 0x1013cbc38 */
    *(uint8_t *)(0x101fa0c02 + 0x4) = (0xed & ~ 0x38) | 0x10 ^ 0xa1;  /* 0x1013cbc5c */
    *(uint8_t *)(0x101fa0c02 + 0x5) = 0x61;  /* 0x1013cbc68 */
    *(uint8_t *)(0x101fa0c02 + 0x6) = 0x6c;  /* 0x1013cbc74 */
    *(uint8_t *)(0x101fa0c02 + 0x7) = 0x44;  /* 0x1013cbc84 */
    *(uint8_t *)(0x101fa0c02 + 0x8) = 0xffffff72;  /* 0x1013cbc90 */
    *(uint8_t *)(0x101fa0c02 + 0x9) = 0x65;  /* 0x1013cbca8 */
    *(uint8_t *)(0x101fa0c02 + 0xa) = 0x77;  /* 0x1013cbcb8 */
    *(uint8_t *)(0x101fa0c02 + 0xb) = (0x57 & ~ 0x36) | 0x20;  /* 0x1013cbcd4 */
    *(uint8_t *)(0x101fa0c02 + 0xc) = (0xcb & ~ 0xe) | 0x4 ^ 0xa7;  /* 0x1013cbcf8 */
    *(uint8_t *)(0x101fa0c02 + 0xd) = 0x6c;  /* 0x1013cbd08 */
    *(uint8_t *)(0x101fa0c02 + 0xe) = 0x75;  /* 0x1013cbd1c */
    *(uint8_t *)(0x101fa0c02 + 0xf) = 0x3e;  /* 0x1013cbd38 */
    *(uint8_t *)(0x101fa0be5) = 0x6f;  /* 0x1013cbd58 */
    *(uint8_t *)(0x101fa0be5 + 0x1) = 0x62;  /* 0x1013cbd68 */
    *(uint8_t *)(0x101fa0be5 + 0x2) = (0x62 & ~ 0x7f) | 0x1d ^ 0x77777777;  /* 0x1013cbd84 */
    *(uint8_t *)(0x101fa0be5 + 0x3) = 0x6f;  /* 0x1013cbd98 */
    *(uint8_t *)(0x101fa0be5 + 0x4) = 0x6c;  /* 0x1013cbdb0 */
    *(uint8_t *)(0x101fa0be5 + 0x5) = 0x6d;  /* 0x1013cbdbc */
    *(uint8_t *)(0x101fa0be5 + 0x6) = 0x73;  /* 0x1013cbdcc */
    *(uint8_t *)(0x101fa0be5 + 0x7) = 0xbbbbbb67;  /* 0x1013cbdd8 */
    *(uint8_t *)(0x101fa0be5 + 0x8) = 0xae & (0x7d | ~ 0x2e);  /* 0x1013cbdf8 */
    *(uint8_t *)(0x101fa0be5 + 0x9) = 0xffffffffffffffff;  /* 0x1013cbe0c */
    *(uint8_t *)(0x101fa0be5 + 0xa) = 0x6e;  /* 0x1013cbe18 */
    *(uint8_t *)(0x101fa0be5 + 0xb) = (0xfa & ~ 0x9e) | 0x4;  /* 0x1013cbe2c */
    *(uint8_t *)(0x101fa0be5 + 0xc) = 0x0;  /* 0x1013cbe3c */
    *(uint64_t *)(0x102083f50) = 0x1;  /* 0x1013cbe44 */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x1013cbe6c */
    *(uint64_t *)(frame + 0x8) = a2;  /* 0x1013cbe6c */
    /* 0x1013cbe70: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x1013cbe74 */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x1013cbe74 */
    _objc_retain(a0);  /* 0x1013cbe84 */
    id r_beb0 = objc_msgSend(0, x23);  /* 0x1013cbeb0 */
    id r_bec0 = [a0 trojanMem:0x5];  /* 0x1013cbec0 */
    _NSClassFromString(0x101fa0c60, @selector(trojanMem), 0x5);  /* 0x1013cbed0 */
    uint64_t t_bedc = (uint64_t)_class_getInstanceMethod(0, @selector(setDirtyRect:), 0x5);  /* 0x1013cbedc */
    uint64_t t_bee0 = (uint64_t)_method_getImplementation(t_bedc, @selector(setDirtyRect:), 0x5);  /* 0x1013cbee0 */
    *(uint64_t *)(frame + 0x20) = r_bec0 - 0x20;  /* 0x1013cbeec */
    id r_bf0c = objc_msgSend(a0, x23);  /* 0x1013cbf0c */
    id r_bf28 = [a0 kV4pD9sF2x:r_bec0 to:frame + 0x10 size:0x20];  /* 0x1013cbf28 */
    _objc_release(a0);  /* 0x1013cbf30 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013cbf70;  /* 0x1013cbf50 */
L_1013cbf54:;
    return 0;  /* 0x1013cbf6c */
L_1013cbf70:;
    ___stack_chk_fail(0, @selector(kV4pD9sF2x:to:size:), r_bec0);  /* 0x1013cbf70 */
}

// ---- 0x1013cbf74..0x1013cc57c (386 insns) ----
uint64_t sub_1013cbf74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t r_c488;
    uint64_t r_c4a8;
    uint64_t r_c4f8;
    uint64_t r_c534;
    uint64_t t_c480;
    uint64_t t_c4c0;
    uint64_t t_c4c4;
L_1013cbf74:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1013cbfb0 */
    *(uint64_t *)(frame + 0x50) = 0x101fa58f0;  /* 0x1013cbfbc */
    *(uint64_t *)(frame + 0x4c) = ((*(uint32_t *)(0x102083f54)) == 0x0 ? 1 : 0);  /* 0x1013cbfdc */
    *(uint64_t *)(frame + 0x40) = 0x101fa2ae0;  /* 0x1013cbfe8 */
    *(uint64_t *)(frame + 0x3c) = 0x1e4;  /* 0x1013cbff0 */
    if (((*(uint32_t *)(0x102083f54)) == 0x0 ) goto L_1013cbffc;  /* 0x1013cbff8 */
    goto L_1013cc440;  /* 0x1013cbff8 */
    *(uint8_t *)(0x101fa0ce0) = 0x73;  /* 0x1013cc014 */
    *(uint8_t *)(0x101fa0ce0 + 0x1) = (0xa6 & ~ 0x9e) | 0x18 ^ 0x5d;  /* 0x1013cc038 */
    *(uint8_t *)(0x101fa0ce0 + 0x2) = 0xeb & (0x16 | ~ 0x62);  /* 0x1013cc058 */
    *(uint8_t *)(0x101fa0ce0 + 0x3) = (0x3c & ~ 0x8e) | 0x82 ^ 0xf6;  /* 0x1013cc078 */
    *(uint8_t *)(0x101fa0ce0 + 0x4) = 0x6f;  /* 0x1013cc090 */
    *(uint8_t *)(0x101fa0ce0 + 0x5) = 0x75;  /* 0x1013cc0a0 */
    *(uint8_t *)(0x101fa0ce0 + 0x6) = (0xc & ~ 0x3e) | 0x32 ^ 0x50;  /* 0x1013cc0bc */
    *(uint8_t *)(0x101fa0ce0 + 0x7) = 0x6c;  /* 0x1013cc0c8 */
    *(uint8_t *)(0x101fa0ce0 + 0x8) = (0x3b | ~ 0xa1) & 0xe5;  /* 0x1013cc0e4 */
    *(uint8_t *)(0x101fa0ce0 + 0x9) = 0xffffff25;  /* 0x1013cc100 */
    *(uint8_t *)(0x101fa0ce0 + 0xa) = (0x28 & ~ 0x4d) | 0x45;  /* 0x1013cc11c */
    *(uint8_t *)(0x101fa0ce0 + 0xb) = 0x23;  /* 0x1013cc138 */
    *(uint8_t *)(0x101fa0ce0 + 0xc) = 0x6f;  /* 0x1013cc150 */
    *(uint8_t *)(0x101fa0ce0 + 0xd) = 0x8c | (0x21 & ~ 0xad);  /* 0x1013cc170 */
    *(uint8_t *)(0x101fa0ce0 + 0xe) = 0x74;  /* 0x1013cc180 */
    *(uint8_t *)(0x101fa0ce0 + 0xf) = 0xdddddd65;  /* 0x1013cc18c */
    *(uint8_t *)(0x101fa0ce0 + 0x10) = 0x72;  /* 0x1013cc198 */
    *(uint8_t *)(0x101fa0ce0 + 0x11) = 0x73;  /* 0x1013cc1a8 */
    *(uint8_t *)(0x101fa0ce0 + 0x12) = 0x49;  /* 0x1013cc1b8 */
    *(uint8_t *)(0x101fa0ce0 + 0x13) = 0x12 | (0xc8 & ~ 0x5a);  /* 0x1013cc1d8 */
    *(uint8_t *)(0x101fa0ce0 + 0x14) = 0x70;  /* 0x1013cc1e8 */
    *(uint8_t *)(0x101fa0ce0 + 0x15) = 0x0;  /* 0x1013cc1f4 */
    *(uint8_t *)(0x101fa0caa) = 0x43;  /* 0x1013cc214 */
    *(uint8_t *)(0x101fa0caa + 0x1) = 0x41;  /* 0x1013cc224 */
    *(uint8_t *)(0x101fa0caa + 0x2) = 0x4d;  /* 0x1013cc234 */
    *(uint8_t *)(0x101fa0caa + 0x3) = 0x65;  /* 0x1013cc240 */
    *(uint8_t *)(0x101fa0caa + 0x4) = 0x76;  /* 0x1013cc258 */
    *(uint8_t *)(0x101fa0caa + 0x5) = (0x5 & ~ 0x64) | 0x60;  /* 0x1013cc274 */
    *(uint8_t *)(0x101fa0caa + 0x6) = 0x6c;  /* 0x1013cc284 */
    *(uint8_t *)(0x101fa0caa + 0x7) = (0x20 & ~ 0x64) | 0x44;  /* 0x1013cc29c */
    *(uint8_t *)(0x101fa0caa + 0x8) = 0x72;  /* 0x1013cc2ac */
    *(uint8_t *)(0x101fa0caa + 0x9) = 0xdf & (0xa6 | ~ 0xc7);  /* 0x1013cc2c4 */
    *(uint8_t *)(0x101fa0caa + 0xa) = 0x77;  /* 0x1013cc2d4 */
    *(uint8_t *)(0x101fa0caa + 0xb) = 0x96;  /* 0x1013cc2ec */
    *(uint8_t *)(0x101fa0caa + 0xc) = 0x62;  /* 0x1013cc2fc */
    *(uint8_t *)(0x101fa0caa + 0xd) = 0x6c;  /* 0x1013cc30c */
    *(uint8_t *)(0x101fa0caa + 0xe) = 0x6d;  /* 0x1013cc324 */
    *(uint8_t *)(0x101fa0caa + 0xf) = 0x0;  /* 0x1013cc338 */
    *(uint8_t *)(0x101fa0c8d) = 0x6f;  /* 0x1013cc350 */
    *(uint8_t *)(0x101fa0c8d + 0x1) = 0x62;  /* 0x1013cc360 */
    *(uint8_t *)(0x101fa0c8d + 0x2) = 0x6a;  /* 0x1013cc370 */
    *(uint8_t *)(0x101fa0c8d + 0x3) = 0x63;  /* 0x1013cc380 */
    *(uint8_t *)(0x101fa0c8d + 0x4) = 0xa0 | (0x43 & ~ 0xe3);  /* 0x1013cc39c */
    *(uint8_t *)(0x101fa0c8d + 0x5) = 0x6d;  /* 0x1013cc3b4 */
    *(uint8_t *)(0x101fa0c8d + 0x6) = 0x73;  /* 0x1013cc3c4 */
    *(uint8_t *)(0x101fa0c8d + 0x7) = (0x76 & ~ 0x11) | 0x1;  /* 0x1013cc3e0 */
    *(uint8_t *)(0x101fa0c8d + 0x8) = 0x7b;  /* 0x1013cc3f4 */
    *(uint8_t *)(0x101fa0c8d + 0x9) = 0x65;  /* 0x1013cc400 */
    *(uint8_t *)(0x101fa0c8d + 0xa) = 0xa1;  /* 0x1013cc41c */
    *(uint8_t *)(0x101fa0c8d + 0xb) = (0xd7 & ~ 0xb3) | 0x20;  /* 0x1013cc430 */
    *(uint8_t *)(0x101fa0c8d + 0xc) = 0x0;  /* 0x1013cc43c */
    *(uint64_t *)(0x102083f54) = 0x1;  /* 0x1013cc444 */
    *(uint64_t *)(frame + 0x10) = d0;  /* 0x1013cc46c */
    *(uint64_t *)(frame + 0x18) = d1;  /* 0x1013cc46c */
    *(uint64_t *)(frame + 0x20) = d2;  /* 0x1013cc470 */
    *(uint64_t *)(frame + 0x28) = d3;  /* 0x1013cc470 */
    uint64_t t_c480 = (uint64_t)_objc_retain(a0);  /* 0x1013cc480 */
    id r_c488 = objc_msgSend(t_c480, x25);  /* 0x1013cc488 */
    id r_c4a8 = [a0 yR2kL6vP9d:r_c488 from:frame + 0x10 size:0x20];  /* 0x1013cc4a8 */
    _NSClassFromString(0x101fa0d00, @selector(yR2kL6vP9d:from:size:), r_c488);  /* 0x1013cc4b4 */
    uint64_t t_c4c0 = (uint64_t)_class_getInstanceMethod(0, @selector(dirtyRect), r_c488);  /* 0x1013cc4c0 */
    uint64_t t_c4c4 = (uint64_t)_method_getImplementation(t_c4c0, @selector(dirtyRect), r_c488);  /* 0x1013cc4c4 */
    *(uint64_t *)(frame + 0x20) = r_c488 - 0x20;  /* 0x1013cc4d0 */
    id r_c4f8 = objc_msgSend(a0, frame + 0x10);  /* 0x1013cc4f8 */
    /* 0x1013cc500: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x1013cc504 */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x1013cc504 */
    id r_c534 = objc_msgSend(a0, frame + 0x10);  /* 0x1013cc534 */
    _objc_release(a0);  /* 0x1013cc53c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1013cc578;  /* 0x1013cc554 */
L_1013cc558:;
    return 0;  /* 0x1013cc574 */
L_1013cc578:;
    ___stack_chk_fail(0, frame + 0x10, 0x5);  /* 0x1013cc578 */
}
