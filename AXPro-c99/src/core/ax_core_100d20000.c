/* helpers around 0x100d20000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d205bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d205bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t v8_a4c = 0;  /* reconstructed temporary */
    uint64_t v8_b5c = 0;  /* reconstructed temporary */
    uint64_t v9_b3c = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x900];
    /* decoy store removed: slot never read */
    /* 0x100d20600: ccmp w6, #1, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a6 == 0x7000000f)) {
        goto L_100d2133c;  /* 0x100d209ac */
    }
    /* 0x100d209c4: fmov s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0)) goto L_100d20b28;  /* 0x100d20a00 */
L_100d20a04:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0)) goto L_100d20a28;  /* 0x100d20a24 */
    goto L_100d212a4;  /* 0x100d20a24 */
L_100d20a28:;
    /* decoy store removed: slot never read */
    v8_a4c = ax_dispatch(0x101dad4f8, (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x14d4) + 0x970)) & 0x800) | (a6 & 0x200000) == 0x0 ? 1 : 0));  /* 0x100d20a4c */
    ax_indirect_jump(v8_a4c);  /* runtime-computed target */  /* 0x100d20a54 */
    return 0;  /* 0x100d20a54 */
L_100d20a58:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x5)) goto L_100d20be4;  /* 0x100d20a70 */
L_100d20a74:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x7)) goto L_100d20c7c;  /* 0x100d20a8c */
L_100d20a90:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x8)) goto L_100d20d44;  /* 0x100d20aa8 */
L_100d20aac:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x9)) goto L_100d20e80;  /* 0x100d20ac4 */
L_100d20ac8:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x9)) {
        goto L_100d21340;  /* 0x100d20ae0 */
    }
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100d212c8;  /* 0x100d20afc */
L_100d20b00:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a3)))) goto L_100d212ec;  /* 0x100d20b1c */
L_100d20b20:;
    goto L_100d212f4;  /* 0x100d20b24 */
L_100d20b28:;
    /* decoy store removed: slot never read */
    v9_b3c = ax_dispatch(0x101dad498, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x14d4) + 0x2c)) == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d20b3c */
    ax_indirect_jump(v9_b3c);  /* runtime-computed target */  /* 0x100d20b44 */
    return 0;  /* 0x100d20b44 */
L_100d20b48:;
    /* decoy store removed: slot never read */
    v8_b5c = ax_dispatch(0x101dad4b8, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x14d4) + 0x2c)) & (*(uint32_t *)(a4)) == (*(uint32_t *)(a4)) ? 1 : 0));  /* 0x100d20b5c */
    ax_indirect_jump(v8_b5c);  /* runtime-computed target */  /* 0x100d20b64 */
    return 0;  /* 0x100d20b64 */
L_100d20b68:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x14d4) + 0xafc)) == a0)) goto L_100d20b88;  /* 0x100d20b84 */
    goto L_100d20a04;  /* 0x100d20b84 */
L_100d20b88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad4d8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x14d4) + 0xc)));  /* table 101dad4d8, 64 entries */  /* 0x100d20b9c */
    return 0;  /* 0x100d20b9c */
L_100d20ba0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad4a8, *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x14d4) + (*(uint32_t *)(a4)))));  /* table 101dad4a8, 64 entries */  /* 0x100d20bb8 */
    return 0;  /* 0x100d20bb8 */
L_100d20bbc:;
    uint64_t t_bbc = sub_100d9e5a0(0x0, a1, a2, a3, a4, a5);  /* 0x100d20bbc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x14d4)) == a0)) goto L_100d20a28;  /* 0x100d20be0 */
    goto L_100d212a4;  /* 0x100d20be0 */
L_100d20be4:;
    /* decoy store removed: slot never read */
    if ((a1 < (*(uint32_t *)(a4)))) {
    L_100d20c00:;
        /* decoy store removed: slot never read */
        if ((a1 < (*(uint32_t *)(a4)))) {
        L_100d20c1c:;
            /* decoy store removed: slot never read */
            if ((a1 < (*(uint32_t *)(a4)))) goto L_100d20ec4;  /* 0x100d20c34 */
        L_100d20c38:;
            /* decoy store removed: slot never read */
            if ((a3 == (*(uint32_t *)(a4)))) goto L_100d21168;  /* 0x100d20c50 */
        L_100d20c54:;
            /* decoy store removed: slot never read */
            if ((a4 == (*(uint32_t *)(a4)))) goto L_100d21188;  /* 0x100d20c70 */
        L_100d20c74:;
            goto L_100d2118c;  /* 0x100d20c78 */
        L_100d20c7c:;
            /* decoy store removed: slot never read */
            if ((a1 < (*(uint32_t *)(a4)))) {
            L_100d20c98:;
                /* decoy store removed: slot never read */
                if ((a3 == (*(uint32_t *)(a4)))) goto L_100d20f10;  /* 0x100d20cb0 */
            L_100d20cb4:;
                /* decoy store removed: slot never read */
                if ((a4 == (*(uint32_t *)(a4)))) goto L_100d20f30;  /* 0x100d20cd0 */
            L_100d20cd4:;
                goto L_100d20f34;  /* 0x100d20cd8 */
            }
            /* decoy store removed: slot never read */
            if ((a1 < (*(uint32_t *)(a4)))) {
            L_100d20cf8:;
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                if ((a3 == (*(uint32_t *)(a4)))) goto L_100d20f7c;  /* 0x100d20d18 */
            L_100d20d1c:;
                /* decoy store removed: slot never read */
                if ((a4 == (*(uint32_t *)(a4)))) goto L_100d20f9c;  /* 0x100d20d38 */
            L_100d20d3c:;
                goto L_100d20fa0;  /* 0x100d20d40 */
            L_100d20d44:;
                /* decoy store removed: slot never read */
                if ((a3 == (*(uint32_t *)(a4)))) goto L_100d20fd0;  /* 0x100d20d5c */
            L_100d20d60:;
                /* decoy store removed: slot never read */
                if ((a4 == (*(uint32_t *)(a4)))) goto L_100d20ff0;  /* 0x100d20d7c */
            L_100d20d80:;
                goto L_100d20ff4;  /* 0x100d20d84 */
                }
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            if ((a3 == (*(uint32_t *)(a4)))) goto L_100d2103c;  /* 0x100d20da8 */
        L_100d20dac:;
            /* decoy store removed: slot never read */
            if ((a4 == (*(uint32_t *)(a4)))) goto L_100d2105c;  /* 0x100d20dc8 */
        L_100d20dcc:;
            goto L_100d21060;  /* 0x100d20dd0 */
                }
        /* decoy store removed: slot never read */
        if ((a3 == (*(uint32_t *)(a4)))) goto L_100d21090;  /* 0x100d20dec */
    L_100d20df0:;
        /* decoy store removed: slot never read */
        if ((a4 == (*(uint32_t *)(a4)))) goto L_100d210b0;  /* 0x100d20e0c */
    L_100d20e10:;
        goto L_100d210b4;  /* 0x100d20e14 */
            }
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(a4)))) goto L_100d20e34;  /* 0x100d20e30 */
    goto L_100d21340;  /* 0x100d20e30 */
L_100d20e34:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(a4)))) goto L_100d2110c;  /* 0x100d20e54 */
L_100d20e58:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d2112c;  /* 0x100d20e74 */
L_100d20e78:;
    goto L_100d21130;  /* 0x100d20e7c */
L_100d20e80:;
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(a4)))) goto L_100d211d4;  /* 0x100d20e98 */
L_100d20e9c:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a3)))) goto L_100d211f8;  /* 0x100d20eb8 */
L_100d20ebc:;
    goto L_100d21200;  /* 0x100d20ec0 */
L_100d20ec4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 == (*(uint32_t *)(a4)))) goto L_100d21248;  /* 0x100d20ee4 */
L_100d20ee8:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d21268;  /* 0x100d20f04 */
L_100d20f08:;
    goto L_100d2126c;  /* 0x100d20f0c */
L_100d20f10:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d20f30;  /* 0x100d20f2c */
    goto L_100d20cd4;  /* 0x100d20f2c */
L_100d20f30:;
L_100d20f34:;
    /* 0x100d20f3c: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d20f78;  /* 0x100d20f70 */
L_100d20f74:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d20f74 */
L_100d20f78:;
    { /* branch to 0x100d22bb8 outside this function */ }  /* 0x100d20f78 */
L_100d20f7c:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d20f9c;  /* 0x100d20f98 */
    goto L_100d20d3c;  /* 0x100d20f98 */
L_100d20f9c:;
L_100d20fa0:;
    /* 0x100d20fa8: fmov s0, s8 */
    uint64_t t_fb4 = sub_100d21f74(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d20fb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad608, t_fb4));  /* table 101dad608, 64 entries */  /* 0x100d20fc8 */
    return 0;  /* 0x100d20fc8 */
L_100d20fcc:;
    goto L_100d212a4;  /* 0x100d20fcc */
L_100d20fd0:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d20ff0;  /* 0x100d20fec */
    goto L_100d20d80;  /* 0x100d20fec */
L_100d20ff0:;
L_100d20ff4:;
    /* 0x100d20ffc: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d21038;  /* 0x100d21030 */
L_100d21034:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d21034 */
L_100d21038:;
    { /* branch to 0x100d237e4 outside this function */ }  /* 0x100d21038 */
L_100d2103c:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d2105c;  /* 0x100d21058 */
    goto L_100d20dcc;  /* 0x100d21058 */
L_100d2105c:;
L_100d21060:;
    /* 0x100d21068: fmov s0, s8 */
    t1 = sub_100d21344(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d21074 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad638, t1));  /* table 101dad638, 64 entries */  /* 0x100d21088 */
    return 0;  /* 0x100d21088 */
L_100d2108c:;
    goto L_100d212a4;  /* 0x100d2108c */
L_100d21090:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d210b0;  /* 0x100d210ac */
    goto L_100d20e10;  /* 0x100d210ac */
L_100d210b0:;
L_100d210b4:;
    /* 0x100d210bc: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d210f8;  /* 0x100d210f0 */
L_100d210f4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d210f4 */
L_100d210f8:;
    { /* branch to 0x100d21f74 outside this function */ }  /* 0x100d210f8 */
L_100d210fc:;
    *(uint8_t *)(a2) = *(uint16_t *)(a2);  /* 0x100d21100 */
    goto L_100d212a4;  /* 0x100d21104 */
L_100d21108:;
    goto L_100d2129c;  /* 0x100d21108 */
L_100d2110c:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d2112c;  /* 0x100d21128 */
    goto L_100d20e78;  /* 0x100d21128 */
L_100d2112c:;
L_100d21130:;
    /* 0x100d21138: fmov s0, s8 */
    t2 = sub_100d21344(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d21144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad5d8, t2));  /* table 101dad5d8, 64 entries */  /* 0x100d21158 */
    return 0;  /* 0x100d21158 */
L_100d2115c:;
    *(uint8_t *)(a2) = *(uint16_t *)(a2);  /* 0x100d21160 */
L_100d21164:;
    goto L_100d212a4;  /* 0x100d21164 */
L_100d21168:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d21188;  /* 0x100d21184 */
    goto L_100d20c74;  /* 0x100d21184 */
L_100d21188:;
L_100d2118c:;
    /* 0x100d21194: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d211d0;  /* 0x100d211c8 */
L_100d211cc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d211cc */
L_100d211d0:;
    { /* branch to 0x100d21344 outside this function */ }  /* 0x100d211d0 */
L_100d211d4:;
    /* 0x100d211d8: fmov s1, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1474)) + ((a4 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d211f4 */
    return 0;  /* 0x100d211f4 */
L_100d211f8:;
    /* 0x100d211fc: fmov s2, w8 */
L_100d21200:;
    /* 0x100d21208: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d21244;  /* 0x100d2123c */
L_100d21240:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d21240 */
L_100d21244:;
    { /* branch to 0x100d2439c outside this function */ }  /* 0x100d21244 */
L_100d21248:;
    /* decoy store removed: slot never read */
    if ((a4 == (*(uint32_t *)(a4)))) goto L_100d21268;  /* 0x100d21264 */
    goto L_100d20f08;  /* 0x100d21264 */
L_100d21268:;
L_100d2126c:;
    /* 0x100d21274: fmov s0, s8 */
    t3 = sub_100d21f74(*(uint32_t *)(a4), fp - (*(uint32_t *)(a4)), *(uint32_t *)(a4), *(uint32_t *)(a4), a5, a6);  /* 0x100d21280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad668, t3));  /* table 101dad668, 64 entries */  /* 0x100d21294 */
    return 0;  /* 0x100d21294 */
L_100d21298:;
    goto L_100d212a4;  /* 0x100d21298 */
L_100d2129c:;
    *(uint16_t *)(a2) = *(uint16_t *)(a2);  /* 0x100d212a0 */
L_100d212a4:;
    return (uint64_t)t3;  /* 0x100d212c4 */
L_100d212c8:;
    /* 0x100d212cc: fmov d1, x8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e24)) + ((a4 == (*(uint32_t *)(a4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d212e8 */
    return 0;  /* 0x100d212e8 */
L_100d212ec:;
    /* 0x100d212f0: fmov d2, x8 */
L_100d212f4:;
    /* 0x100d212fc: fmov s0, s8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d21338;  /* 0x100d21330 */
L_100d21334:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d21334 */
L_100d21338:;
    { /* branch to 0x100d25004 outside this function */ }  /* 0x100d21338 */
L_100d2133c:;
    t4 = sub_1017e26a8(*(uint32_t *)(a4), a2, a5, a6, a5, a6);  /* 0x100d2133c */
L_100d21340:;
    t5 = sub_1017e3c0c(t4, a2, a5, a6, a5, a6);  /* 0x100d21340 */
}

uint64_t sub_100d21344(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d21344 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* decoy store removed: slot never read */
    /* 0x100d21380: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d2161c:;
        /* decoy store removed: slot never read */
        if ((a3 == a2)) {
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d21658: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dad758, (a3 != a2 ? 0 : 0x0)));  /* table 101dad758, 64 entries */  /* 0x100d21678 */
        return 0;  /* 0x100d21678 */
    L_100d2167c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)((x22 + 0x25d1) + (-4305))) == 0x1)) {
            goto L_100d21768;  /* 0x100d2169c */
            }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d216cc: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dad758, (((a5 & 0x400) | a2) != 0x0 ? 0 : (((a5 & 0x400) | a2) != 0x0 ? 1 : 0))));  /* table 101dad758, 64 entries */  /* 0x100d216ec */
        return 0;  /* 0x100d216ec */
    L_100d216f0:;
        /* 0x100d216f0: scvtf s0, w25 */
        /* 0x100d216f8: fmul s8, s1, s0 */
        t1 = ((*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) == (*(uint32_t *)((x22 + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d21708 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dad768, t1));  /* table 101dad768, 64 entries */  /* 0x100d2171c */
        return 0;  /* 0x100d2171c */
        }
    t2 = sub_100da4160(*(uint32_t *)((x22 + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d21724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad778, t2));  /* table 101dad778, 64 entries */  /* 0x100d21738 */
    return 0;  /* 0x100d21738 */
L_100d2173c:;
    /* 0x100d21744: fmov s1, #0.50000000 */
    /* 0x100d21748: fmul s0, s0, s1 */
    t3 = sub_100ded608(*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))), a1, a2, a3, a4, a5);  /* 0x100d21750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad788, t3));  /* table 101dad788, 64 entries */  /* 0x100d21764 */
    return 0;  /* 0x100d21764 */
L_100d21768:;
    t4 = (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))))) | (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))));  /* 0x100d21774 */
    t5 = (((*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))))) + t4) == (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d21780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad798, t5));  /* table 101dad798, 64 entries */  /* 0x100d21794 */
    return 0;  /* 0x100d21794 */
L_100d21798:;
    /* 0x100d21798: movi d0, #0000000000000000 */
    /* 0x100d217a4: fmul s1, s0, s8 */
    /* 0x100d217a8: fnmul s0, s0, s8 */
    /* 0x100d217b4: fcsel s10, s1, s0, eq */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))))) goto L_100d21a60;  /* 0x100d217c8 */
    goto L_100d21a44;  /* 0x100d217c8 */
L_100d217cc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101dad7a8, ((a0 & 0xfffffffe) != (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) ? 1 : 0));  /* 0x100d217ec */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d217f4 */
    return 0;  /* 0x100d217f4 */
L_100d217f8:;
    t7 = sub_100d31b48(a4, *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d21808 */
    goto L_100d21820;  /* 0x100d21810 */
L_100d21814:;
L_100d21820:;
    t8 = ((*(uint32_t *)((x22 + 0x25d1) - (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))))) == (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) ? *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))) : *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))));  /* 0x100d21834 */
    t9 = sub_100dec454(t8, *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d21838 */
    t10 = ((*(uint32_t *)((x22 + 0x25d1) - (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))))) == (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) ? *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))) : *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))));  /* 0x100d21850 */
    t11 = sub_100dec454(t10, *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d21854 */
    /* 0x100d2185c: fmov s0, #1.00000000 */
    /* 0x100d21860: fmov s1, #10.00000000 */
    /* 0x100d21864: fcsel s1, s1, s0, ne */
    /* 0x100d21874: fcsel s1, s2, s1, ne */
    /* 0x100d2187c: fcsel s9, s1, s0, eq */
    t12 = sub_100df6eb0(0 /* unrenderable argument */, *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d21884 */
    /* 0x100d21888: fmul s9, s0, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad7b8, (*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) >> 0x3dcccccd));  /* table 101dad7b8, 64 entries */  /* 0x100d218a0 */
    return 0;  /* 0x100d218a0 */
L_100d218a4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7)))) < 0x3dcccccd)) {
    L_100d218c8:;
        /* 0x100d218cc: scvtf s0, w8 */
        ___exp10f(t12, *(uint32_t *)((x22 + 0x25d1) + (*(uint32_t *)((x22 + 0x25d1) + 0x7))), a2);  /* 0x100d218d0 */
        /* 0x100d218d4: fcmp s8, s0 */
        /* 0x100d218d8: fcsel s0, s8, s0, ge */
        /* 0x100d218e4: fmul s1, s9, s0 */
        /* 0x100d218e8: fnmul s0, s9, s0 */
        /* 0x100d218f4: fcsel s10, s1, s0, eq */
        /* decoy store removed: slot never read */
        if ((a5 == 0x3dcccccd)) goto L_100d21a60;  /* 0x100d21914 */
        goto L_100d21a44;  /* 0x100d21914 */
    L_100d21918:;
        /* 0x100d2191c: fmov s0, w8 */
        /* 0x100d21920: fcmp s8, s0 */
        /* 0x100d21924: fcsel s0, s8, s0, ge */
        /* 0x100d21930: fmul s1, s9, s0 */
        /* 0x100d21934: fnmul s0, s9, s0 */
        /* 0x100d21940: fcsel s10, s1, s0, eq */
        /* decoy store removed: slot never read */
        if ((a5 == 0x3dcccccd)) goto L_100d21a60;  /* 0x100d21968 */
        goto L_100d21a44;  /* 0x100d21968 */
    L_100d2196c:;
        t13 = ((a5 | (*(uint32_t *)(((x22 + 0x25d1) + (/* ubfx */ 0)) + (0x3dcccccd)))) == (*(uint32_t *)(((x22 + 0x25d1) + (/* ubfx */ 0)) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d21990 */
        /* 0x100d2199c: fmul s1, s0, s1 */
        /* 0x100d219a4: fcsel s0, s1, s0, ne */
        /* 0x100d219b4: fmov s1, #10.00000000 */
        /* 0x100d219b8: fmul s1, s0, s1 */
        /* 0x100d219bc: bics wzr, w9, w8 */
        /* 0x100d219c0: fcsel s0, s1, s0, ne */
        /* 0x100d219cc: fmul s1, s0, s8 */
        /* 0x100d219d0: fnmul s0, s0, s8 */
        /* 0x100d219dc: fcsel s10, s1, s0, eq */
        /* decoy store removed: slot never read */
        if ((a5 == 0x3c23d70a)) goto L_100d21a60;  /* 0x100d219f0 */
        goto L_100d21a44;  /* 0x100d219f0 */
    }
    /* 0x100d21a00: fcmp s8, s0 */
    /* 0x100d21a04: fcsel s0, s8, s0, ge */
    /* 0x100d21a10: fmul s1, s9, s0 */
    /* 0x100d21a14: fnmul s0, s9, s0 */
    /* 0x100d21a20: fcsel s10, s1, s0, eq */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)((0x13db2970a) + (a1))))) goto L_100d21a60;  /* 0x100d21a40 */
L_100d21a44:;
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) > (*(uint32_t *)((0x13db2970a) + (a1))))) {
    L_100d21a60:;
        t14 = ((((a5 & 0x400) | a2) != 0x0 ? 1 : 0) + 0x1) | (a5 & (*(uint32_t *)((0x13db2970a) + (a1)))) & (*(uint32_t *)((0x13db2970a) + (a1)));  /* 0x100d21a74 */
        /* decoy store removed: slot never read */
        t15 = ((((a5 & 0x400) | a2) != 0x0 ? 1 : 0) + 0x1) | (a5 & (*(uint32_t *)((0x13db2970a) + (a1)))) & (*(uint32_t *)((0x13db2970a) + (a1)));  /* 0x100d21a80 */
        ax_indirect_jump(ax_dispatch(0x101dad7f8, t15));  /* table 101dad7f8, 64 entries */  /* 0x100d21a8c */
        return 0;  /* 0x100d21a8c */
    L_100d21a90:;
        /* 0x100d21a94: fcmp s10, #0.0 */
        /* 0x100d21a98: ccmp w9, w21, #8, gt */
        /* decoy store removed: slot never read */
        if (((/* subs */ 0) >= (*(uint32_t *)((0x13db2970a) + (a1))))) {
        L_100d21ab4:;
            /* 0x100d21ab4: fcmp s10, #0.0 */
            /* 0x100d21ab8: ccmp w9, w27, #0, mi */
            t16 = (*(uint8_t *)((/* subs */ 0) + (*(uint32_t *)((0x13db2970a) + (a1))))) | ((/* subs */ 0) <= (*(uint32_t *)((0x13db2970a) + (a1))) ? 1 : 0);  /* 0x100d21ac0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101dad818, t16));  /* table 101dad818, 64 entries */  /* 0x100d21ad4 */
            return 0;  /* 0x100d21ad4 */
        }
        *(uint64_t *)((x22 + 0x25d1) + 0x3) = 0;  /* 0x100d21adc */
        *(uint8_t *)(x22 + 0x25d1) = 0;  /* 0x100d21ae0 */
    L_100d21ae4:;
        return (uint64_t)*(uint32_t *)((0x13db2970a) + (a1));  /* 0x100d21b08 */
    }
    /* 0x100d21b0c: ucvtf s0, w25 */
    /* 0x100d21b10: fdiv s10, s10, s0 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101dad7f8, (*(uint32_t *)(((uint64_t)ax_frame) + 0x37c)) | (a5 & (*(uint32_t *)((0x13db2970a) + (a1)))) & (*(uint32_t *)((0x13db2970a) + (a1))));  /* 0x100d21b38 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d21b40 */
    return 0;  /* 0x100d21b40 */
L_100d21b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad818, (*(uint8_t *)((/* subs */ 0) + (*(uint32_t *)((0x13db2970a) + (a1))))) | 0));  /* table 101dad818, 64 entries */  /* 0x100d21b58 */
    return 0;  /* 0x100d21b58 */
L_100d21b5c:;
    /* 0x100d21b5c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0) != (*(uint32_t *)((0x13db2970a) + (a1))))) goto L_100d21c80;  /* 0x100d21b74 */
L_100d21b78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad838, (*(uint8_t *)(x22 + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (a1)))));  /* table 101dad838, 64 entries */  /* 0x100d21b98 */
    return 0;  /* 0x100d21b98 */
L_100d21b9c:;
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)((0x13db2970a) + (a1))))) goto L_100d21bbc;  /* 0x100d21bb8 */
    goto L_100d21cb4;  /* 0x100d21bb8 */
L_100d21bbc:;
    /* 0x100d21bc0: fcvtzs w8, s0 */
    t18 = (*(uint32_t *)(a1)) & (ax_dispatch(0x101dad848, (a5 == (*(uint32_t *)((0x13db2970a) + (a1))) ? 1 : 0))) + (*(uint32_t *)(a1)) | (ax_dispatch(0x101dad848, (a5 == (*(uint32_t *)((0x13db2970a) + (a1))) ? 1 : 0)));  /* 0x100d21bcc */
    /* 0x100d21bd0: movi d8, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* 0x100d21bf0: movi d9, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101dad868, /* csinc */ 0));  /* table 101dad868, 64 entries */  /* 0x100d21bf8 */
    return 0;  /* 0x100d21bf8 */
L_100d21bfc:;
    t19 = sub_100d6a7a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x36c), a0, t18, a3, a4, a5);  /* 0x100d21c08 */
    *(uint8_t *)(x22 + 0x25d1) = 0;  /* 0x100d21c18 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)))) goto L_100d21d88;  /* 0x100d21c2c */
L_100d21c30:;
    /* 0x100d21c30: movi d1, #0000000000000000 */
    /* 0x100d21c48: fmov s0, s8 */
    t20 = sub_100d6a0c4(a0, t19, a0, a1, *(uint32_t *)((x22 + 0x25d1) + 0x3), a5);  /* 0x100d21c4c */
    /* 0x100d21c50: fsub s0, s0, s9 */
    /* 0x100d21c58: fsub s0, s1, s0 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21c5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad888, ((*(uint32_t *)(a1)) == t19 ? 0 : (((a5 & 0x400) | a2) != 0x0 ? 1 : 0))));  /* table 101dad888, 64 entries */  /* 0x100d21c7c */
    return 0;  /* 0x100d21c7c */
L_100d21c80:;
    /* 0x100d21c84: fadd s0, s10, s0 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21c88 */
    *(uint8_t *)(x22 + 0x25d1) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21c90 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)))) goto L_100d21bbc;  /* 0x100d21cb0 */
L_100d21cb4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)))) goto L_100d21ce8;  /* 0x100d21cd0 */
L_100d21cd4:;
    t21 = sub_100d31b48(*(uint64_t *)(((uint64_t)ax_frame) + 0x36c), *(uint32_t *)((x22 + 0x25d1) + 0x3), a0, a1, *(uint32_t *)((x22 + 0x25d1) + 0x3), a5);  /* 0x100d21cdc */
    /* 0x100d21ce0: scvtf s1, w0 */
    goto L_100d21cec;  /* 0x100d21ce4 */
L_100d21ce8:;
    /* 0x100d21ce8: fmov s1, #1.00000000 */
L_100d21cec:;
    t22 = (uint64_t)_powf(t21, *(uint32_t *)((x22 + 0x25d1) + 0x3), a0);  /* 0x100d21cf4 */
    /* 0x100d21cf8: fmov s8, s0 */
    /* 0x100d21cfc: movi d1, #0000000000000000 */
    t23 = sub_100d6a0c4(a0, *(uint32_t *)(a1), a0, a1, 0x3dcccccd, a5);  /* 0x100d21d14 */
    /* 0x100d21d18: fmov s9, s0 */
    /* 0x100d21d20: fadd s0, s9, s0 */
    /* 0x100d21d24: movi d2, #0000000000000000 */
    /* 0x100d21d38: fmov s1, s8 */
    t24 = sub_100d6a460(a0, a0, a1, *(uint32_t *)((x22 + 0x25d1) + 0x3), 0x3dcccccd, a5);  /* 0x100d21d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad868, /* csinc */ 0));  /* table 101dad868, 64 entries */  /* 0x100d21d64 */
    return 0;  /* 0x100d21d64 */
L_100d21d68:;
    *(uint8_t *)(x22 + 0x25d1) = 0;  /* 0x100d21d70 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)((x22 + 0x25d1) + 0x3)))) goto L_100d21d88;  /* 0x100d21d84 */
    goto L_100d21c30;  /* 0x100d21d84 */
L_100d21d88:;
    /* 0x100d21d9c: scvtf s0, w9 */
    /* 0x100d21da4: fsub s0, s1, s0 */
    *(uint64_t *)((x22 + 0x25d1) + 0x3) = *(uint32_t *)((x22 + 0x25d1) + 0x3);  /* 0x100d21da8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad888, ((*(uint32_t *)(a1)) == t24 ? 0 : (((a5 & 0x400) | a2) != 0x0 ? 1 : 0))));  /* table 101dad888, 64 entries */  /* 0x100d21dc4 */
    return 0;  /* 0x100d21dc4 */
L_100d21dc8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad898, *(uint32_t *)(((uint64_t)ax_frame) + 0x368)));  /* table 101dad898, 64 entries */  /* 0x100d21ddc */
    return 0;  /* 0x100d21ddc */
L_100d21de0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3fc)) + ((t24 < a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d21df8 */
    return 0;  /* 0x100d21df8 */
L_100d21dfc:;
    /* 0x100d21dfc: fcmp s10, #0.0 */
    /* 0x100d21e00: ccmp w25, w8, #4, mi */
    /* 0x100d21e08: ccmp w9, #8, #4, gt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3ec)) + ((t24 != a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d21e20 */
    return 0;  /* 0x100d21e20 */
L_100d21e24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3cc)) + ((t24 > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d21e40 */
    return 0;  /* 0x100d21e40 */
L_100d21e44:;
    t25 = (a1 - (((*(uint32_t *)(((uint64_t)ax_frame) + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0) ^ t24)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x384)) != (*(uint32_t *)((x22 + 0x25d1) + 0x3)) ? 1 : 0) & ~ t24);  /* 0x100d21e5c */
    /* decoy store removed: slot never read */
    if (((t24 + (t24 < t24 ? t25 : 0)) > a1)) goto L_100d21e88;  /* 0x100d21e84 */
    goto L_100d21f24;  /* 0x100d21e84 */
L_100d21e88:;
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + (((*(uint32_t *)(a1)) == ((/* cinc */ 0) - a1) + (t24 + (t24 < t24 ? t25 : 0)) ? 1 : 0)));  /* 0x100d21eb8 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d21ec0 */
    return 0;  /* 0x100d21ec0 */
L_100d21ec4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3cc)) + ((t24 > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d21edc */
    return 0;  /* 0x100d21edc */
L_100d21ee0:;
    /* 0x100d21eec: fcmp s10, #0.0 */
    /* 0x100d21ef0: ccmp w27, w8, #0, gt */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc)) + ((/* cinc */ 0) + (*(uint32_t *)((x22 + 0x25d1) + 0x3)) & (*(uint32_t *)((x22 + 0x25d1) + 0x3))));  /* 0x100d21f14 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d21f20 */
    return 0;  /* 0x100d21f20 */
L_100d21f24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + ((t26 == t24 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d21f40 */
    return 0;  /* 0x100d21f40 */
L_100d21f44:;
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + ((t26 == t24 ? 1 : 0)))) == a1 ? 1 : 0)));  /* 0x100d21f58 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100d21f64 */
    return 0;  /* 0x100d21f64 */
L_100d21f68:;
    *(uint64_t *)(a1) = a1;  /* 0x100d21f68 */
    goto L_100d21ae4;  /* 0x100d21f70 */
}

uint64_t sub_100d21f74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d21f74 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x610];
    /* 0x100d21fb0: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: hi */ 0)) {
    L_100d2225c:;
        /* decoy store removed: slot never read */
        if ((a3 == a2)) {
        }
        /* decoy store removed: slot never read */
        /* 0x100d22288: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dad928, (a3 != a2 ? 0 : 0x0)));  /* table 101dad928, 64 entries */  /* 0x100d222a8 */
        return 0;  /* 0x100d222a8 */
    L_100d222ac:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (-4305))) == 0x1)) {
            goto L_100d22388;  /* 0x100d222cc */
            }
        /* decoy store removed: slot never read */
        /* 0x100d222ec: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dad928, (((a5 & 0x400) | a2) != 0x0 ? 0 : (((a5 & 0x400) | a2) != 0x0 ? 1 : 0))));  /* table 101dad928, 64 entries */  /* 0x100d2230c */
        return 0;  /* 0x100d2230c */
    L_100d22310:;
        /* 0x100d22310: ucvtf s0, w8 */
        /* 0x100d22318: fmul s8, s1, s0 */
        t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d22328 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dad938, t1));  /* table 101dad938, 64 entries */  /* 0x100d2233c */
        return 0;  /* 0x100d2233c */
        }
    t2 = sub_100da4160(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d22344 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad948, t2));  /* table 101dad948, 64 entries */  /* 0x100d22358 */
    return 0;  /* 0x100d22358 */
L_100d2235c:;
    /* 0x100d22364: fmov s1, #0.50000000 */
    /* 0x100d22368: fmul s0, s0, s1 */
    t3 = sub_100ded608(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a1, a2, a3, a4, a5);  /* 0x100d22370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad958, t3));  /* table 101dad958, 64 entries */  /* 0x100d22384 */
    return 0;  /* 0x100d22384 */
L_100d22388:;
    t4 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d2238c */
    t5 = t4 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d22394 */
    t6 = ((t4 + t5) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d223a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad968, t6));  /* table 101dad968, 64 entries */  /* 0x100d223b4 */
    return 0;  /* 0x100d223b4 */
L_100d223b8:;
    /* 0x100d223b8: movi d0, #0000000000000000 */
    /* 0x100d223bc: fmul s1, s0, s8 */
    /* 0x100d223c0: fnmul s0, s0, s8 */
    /* 0x100d223cc: fcsel s10, s1, s0, eq */
    /* 0x100d223d4: ccmp w20, w22, #4, ne */
    t7 = (a5 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d223d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad9a8, t7));  /* table 101dad9a8, 64 entries */  /* 0x100d223ec */
    return 0;  /* 0x100d223ec */
L_100d223f0:;
    /* 0x100d22404: ucvtf s0, w8 */
    /* 0x100d22408: fdiv s10, s10, s0 */
    t8 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d22414 */
    t9 = a5 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d22418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad9b8, ((((a5 & 0x400) | a2) != 0x0 ? 1 : 0) ^ 0x1) | t9));  /* table 101dad9b8, 64 entries */  /* 0x100d22434 */
    return 0;  /* 0x100d22434 */
L_100d22438:;
    /* 0x100d2243c: fcmp s10, #0.0 */
    /* 0x100d22440: ccmp w9, w20, #0, gt */
    t10 = (a5 >= (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d22444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad9c8, t10));  /* table 101dad9c8, 64 entries */  /* 0x100d22458 */
    return 0;  /* 0x100d22458 */
L_100d2245c:;
    /* 0x100d2245c: fcmp s10, #0.0 */
    /* 0x100d22460: ccmp w9, w22, #2, mi */
    t11 = (a5 <= (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d22464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad9d8, t8 | t11));  /* table 101dad9d8, 64 entries */  /* 0x100d2247c */
    return 0;  /* 0x100d2247c */
L_100d22480:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = 0;  /* 0x100d22484 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d22488 */
L_100d2248c:;
    return (uint64_t)*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)));  /* 0x100d224b0 */
L_100d224b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = ((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d224c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad978, t12));  /* table 101dad978, 64 entries */  /* 0x100d224dc */
    return 0;  /* 0x100d224dc */
L_100d224e0:;
    t13 = sub_100d31b48(a4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d224f0 */
    goto L_100d22508;  /* 0x100d224f8 */
L_100d224fc:;
L_100d22508:;
    t14 = ((*(uint64_t *)(0x1020f86a0)) + 0x25d1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d22508 */
    t15 = ((*(uint32_t *)(t14)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d2251c */
    t16 = sub_100dec454(t15, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d22520 */
    t17 = ((*(uint32_t *)(t14)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d22538 */
    t18 = sub_100dec454(t17, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d2253c */
    t19 = a5 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d22540 */
    /* 0x100d22548: fmov s0, #1.00000000 */
    /* 0x100d2254c: fmov s1, #10.00000000 */
    /* 0x100d22550: fcsel s1, s1, s0, ne */
    /* 0x100d22560: fcsel s1, s2, s1, ne */
    /* 0x100d22568: fcsel s9, s1, s0, eq */
    t20 = sub_100df6eb0(*(uint32_t *)(((uint64_t)ax_frame) + 0x368), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d22570 */
    /* 0x100d22574: fmul s9, s0, s9 */
    t21 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) >> 0x3dcccccd;  /* 0x100d22578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad988, t21));  /* table 101dad988, 64 entries */  /* 0x100d2258c */
    return 0;  /* 0x100d2258c */
L_100d22590:;
    t22 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) < 0x3dcccccd ? 1 : 0);  /* 0x100d22594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dad998, t22));  /* table 101dad998, 64 entries */  /* 0x100d225ac */
    return 0;  /* 0x100d225ac */
L_100d225b0:;
    /* 0x100d225b4: scvtf s0, w8 */
    ___exp10f(t20, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2);  /* 0x100d225b8 */
    goto L_100d22674;  /* 0x100d225bc */
L_100d225c0:;
    /* 0x100d225c4: fmov s0, w8 */
    goto L_100d22674;  /* 0x100d225cc */
L_100d225d0:;
    t23 = *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x368))) + (0x3dcccccd))));  /* 0x100d225e4 */
    t24 = ((a5 + (a5 | (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x368))) + (0x3dcccccd))))) == (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x368))) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d225f8 */
    /* 0x100d22610: fmul s1, s0, s1 */
    /* 0x100d22618: fcsel s0, s1, s0, ne */
    /* 0x100d22624: fmov s1, #10.00000000 */
    /* 0x100d22628: fmul s1, s0, s1 */
    /* 0x100d22630: fcsel s0, s1, s0, ne */
    /* 0x100d22634: fmul s1, s0, s8 */
    /* 0x100d22638: fnmul s0, s0, s8 */
    /* 0x100d22644: fcsel s10, s1, s0, eq */
    /* 0x100d2264c: ccmp w20, w22, #4, ne */
    /* decoy store removed: slot never read */
    if ((a5 == 0x3c23d70a)) goto L_100d226c4;  /* 0x100d22664 */
    goto L_100d223f0;  /* 0x100d22664 */
L_100d22668:;
L_100d22674:;
    /* 0x100d2267c: fcmp s8, s0 */
    /* 0x100d22680: fcsel s0, s8, s0, ge */
    /* 0x100d22684: fmul s1, s9, s0 */
    /* 0x100d22688: fnmul s0, s9, s0 */
    /* 0x100d22694: fcsel s10, s1, s0, eq */
    /* 0x100d226a0: ccmp w20, w22, #4, ne */
    t25 = (a5 == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d226a4 */
    /* decoy store removed: slot never read */
    t26 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d226bc */
    ax_indirect_jump(ax_dispatch(0x101dad9a8, t25));  /* table 101dad9a8, 64 entries */  /* 0x100d226c0 */
    return 0;  /* 0x100d226c0 */
L_100d226c4:;
    t27 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d226c8 */
    t28 = a5 & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d226d0 */
    /* decoy store removed: slot never read */
    t29 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d226e8 */
    ax_indirect_jump(ax_dispatch(0x101dad9b8, (*(uint32_t *)(((uint64_t)ax_frame) + 0x36c)) | t28));  /* table 101dad9b8, 64 entries */  /* 0x100d226ec */
    return 0;  /* 0x100d226ec */
L_100d226f0:;
    /* decoy store removed: slot never read */
    t30 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d22700 */
    ax_indirect_jump(ax_dispatch(0x101dad9d8, (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x374)) + (t27))) | 0));  /* table 101dad9d8, 64 entries */  /* 0x100d22704 */
    return 0;  /* 0x100d22704 */
L_100d22708:;
    /* 0x100d22708: fcmp s10, #0.0 */
    t31 = (a5 != (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d2270c */
    /* decoy store removed: slot never read */
    t32 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d2271c */
    ax_indirect_jump(ax_dispatch(0x101dad9e8, t31));  /* table 101dad9e8, 64 entries */  /* 0x100d22720 */
    return 0;  /* 0x100d22720 */
L_100d22724:;
    t33 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d22724 */
    t34 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d2272c */
    /* decoy store removed: slot never read */
    t35 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d22738 */
    t36 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d22740 */
    ax_indirect_jump(ax_dispatch(0x101dad9f8, t35));  /* table 101dad9f8, 64 entries */  /* 0x100d22744 */
    return 0;  /* 0x100d22744 */
L_100d22748:;
    /* decoy store removed: slot never read */
    t37 = (a5 == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d22750 */
    /* decoy store removed: slot never read */
    t38 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d22764 */
    ax_indirect_jump(ax_dispatch(0x101dada08, t37));  /* table 101dada08, 64 entries */  /* 0x100d22768 */
    return 0;  /* 0x100d22768 */
L_100d2276c:;
    /* 0x100d22770: fcvtzs w8, s0 */
    /* 0x100d22778: movi d8, #0000000000000000 */
    t39 = (a5 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : ((a0 & 0xfffffffe) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d22790 */
    t40 = (((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) | a5) & (t39 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)));  /* 0x100d22798 */
    /* decoy store removed: slot never read */
    /* 0x100d227a8: movi d9, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101dada48, t40));  /* table 101dada48, 64 entries */  /* 0x100d227b0 */
    return 0;  /* 0x100d227b0 */
L_100d227b4:;
    t41 = sub_100d6acb4(a4, a0, (*(uint32_t *)(a1)) + (ax_dispatch(0x101dada08, t37)), a3, a4, a5);  /* 0x100d227c0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d227d0 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d22984;  /* 0x100d227e4 */
L_100d227e8:;
    /* 0x100d227e8: movi d1, #0000000000000000 */
    /* 0x100d22800: fmov s0, s8 */
    t42 = sub_100d6a974(a0, t41, a3, a3, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a5);  /* 0x100d22804 */
    /* 0x100d22808: fsub s0, s0, s9 */
    /* 0x100d22810: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d22814 */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x101dada68, (((a5 & 0x400) | a2) != 0x0 ? 1 : 0) & ~ ((*(uint32_t *)(a1)) != t41 ? 1 : 0) ^ (((a5 & 0x400) | a2) != 0x0 ? 1 : 0));  /* 0x100d22838 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100d22840 */
    return 0;  /* 0x100d22840 */
L_100d22844:;
    /* decoy store removed: slot never read */
    /* 0x100d2284c: fadd s0, s10, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d22850 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d22858 */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d2276c;  /* 0x100d22878 */
L_100d2287c:;
    /* decoy store removed: slot never read */
    if (((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) {
    L_100d22898:;
        t44 = sub_100d31b48(a4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a3, a3, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a5);  /* 0x100d228a0 */
        /* 0x100d228a4: scvtf s1, w0 */
        goto L_100d228b0;  /* 0x100d228a8 */
    }
    /* 0x100d228ac: fmov s1, #1.00000000 */
L_100d228b0:;
    t45 = (uint64_t)_powf(t44, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a3);  /* 0x100d228b8 */
    /* 0x100d228bc: fmov s8, s0 */
    /* 0x100d228c0: movi d1, #0000000000000000 */
    t46 = sub_100d6a974(a0, *(uint32_t *)(a1), a3, a3, 0x3dcccccd, a5);  /* 0x100d228d8 */
    /* 0x100d228dc: fmov s9, s0 */
    /* 0x100d228e4: fadd s0, s9, s0 */
    /* 0x100d228e8: fcmp s0, #0.0 */
    /* 0x100d228ec: ccmp w20, w22, #4, hi */
    /* decoy store removed: slot never read */
    if (((a0 & 0xfffffffe) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) {
    L_100d2290c:;
        /* 0x100d2290c: fmov s1, #1.00000000 */
        /* 0x100d22910: fcmp s0, s1 */
        /* decoy store removed: slot never read */
        if (((a0 & 0xfffffffe) < (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d22b48;  /* 0x100d2292c */
    }
    t47 = (a5 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : ((a0 & 0xfffffffe) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d22944 */
    t48 = (((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) | a5) & (t47 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)));  /* 0x100d2294c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dada48, t48));  /* table 101dada48, 64 entries */  /* 0x100d22960 */
    return 0;  /* 0x100d22960 */
L_100d22964:;
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d2296c */
    /* decoy store removed: slot never read */
    if ((a5 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d22984;  /* 0x100d22980 */
    goto L_100d227e8;  /* 0x100d22980 */
L_100d22984:;
    /* 0x100d2298c: scvtf s0, w9 */
    /* 0x100d22994: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d22998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dada68, t41 & ~ (((*(uint32_t *)(a1)) != a3 ? 1 : 0) ^ t41)));  /* table 101dada68, 64 entries */  /* 0x100d229c0 */
    return 0;  /* 0x100d229c0 */
L_100d229c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dada78, a2));  /* table 101dada78, 64 entries */  /* 0x100d229d8 */
    return 0;  /* 0x100d229d8 */
L_100d229dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3f4)) + ((a3 < a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d229f4 */
    return 0;  /* 0x100d229f4 */
L_100d229f8:;
    /* 0x100d22a00: fcmp s10, #0.0 */
    /* 0x100d22a04: ccmp w25, w8, #0, mi */
    t49 = ((a0 & 0xfffffffe) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) ^ ((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d22a0c */
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e4)) + (((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) & ~ t49));  /* 0x100d22a1c */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100d22a24 */
    return 0;  /* 0x100d22a24 */
L_100d22a28:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3c4)) + ((a3 > a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d22a44 */
    return 0;  /* 0x100d22a44 */
L_100d22a48:;
    t51 = (a3 < a3 ? (((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) - a3) + a3 : 0);  /* 0x100d22a5c */
    /* decoy store removed: slot never read */
    if (((t51 + a3) > a3)) {
        goto L_100d22af8;  /* 0x100d22a7c */
    }
    t52 = ((a3 - ((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)) - a3) + (t51 + a3);  /* 0x100d22a94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x394)) + (((*(uint32_t *)(a1)) == t52 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d22ab0 */
    return 0;  /* 0x100d22ab0 */
L_100d22ab4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3c4)) + ((a3 > a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d22acc */
    return 0;  /* 0x100d22acc */
L_100d22ad0:;
    /* 0x100d22ad0: fcmp s10, #0.0 */
    /* 0x100d22ad4: ccmp w22, w8, #2, gt */
    /* 0x100d22ad8: ccmp w27, #8, #4, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b4)) + ((a3 != a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d22af4 */
    return 0;  /* 0x100d22af4 */
L_100d22af8:;
    /* decoy store removed: slot never read */
    t53 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x394)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x394)) + (((*(uint32_t *)(a1)) == t52 ? 1 : 0)))) == a3 ? 1 : 0)));  /* 0x100d22b0c */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100d22b14 */
    return 0;  /* 0x100d22b14 */
L_100d22b18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x394)) + ((t53 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d22b38 */
    return 0;  /* 0x100d22b38 */
L_100d22b3c:;
    *(uint64_t *)(a1) = a3;  /* 0x100d22b3c */
    goto L_100d2248c;  /* 0x100d22b44 */
L_100d22b48:;
    /* 0x100d22b48: ucvtf s2, w22 */
    /* 0x100d22b4c: fcmp s8, s2 */
    /* 0x100d22b50: fcsel s2, s8, s2, gt */
    /* 0x100d22b54: ucvtf s3, w20 */
    /* 0x100d22b58: fcmp s8, s3 */
    /* 0x100d22b5c: fcsel s3, s8, s3, gt */
    /* 0x100d22b64: fcsel s11, s3, s2, lo */
    /* 0x100d22b68: fcsel s2, s2, s3, lo */
    /* 0x100d22b6c: fsub s1, s1, s0 */
    /* 0x100d22b70: fcsel s1, s1, s0, lo */
    /* 0x100d22b74: fdiv s0, s2, s11 */
    _powf(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), *(uint32_t *)(a1), a3);  /* 0x100d22b78 */
    /* 0x100d22b7c: fmul s0, s11, s0 */
    /* 0x100d22b80: fcvtzu w25, s0 */
    t54 = (a5 != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : ((a0 & 0xfffffffe) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d22b98 */
    t55 = (((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) | a5) & (t54 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)));  /* 0x100d22ba0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dada48, t55));  /* table 101dada48, 64 entries */  /* 0x100d22bb4 */
    return 0;  /* 0x100d22bb4 */
}

uint64_t sub_100d22bb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d22bb8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x580];
    /* decoy store removed: slot never read */
    /* 0x100d22bf4: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: gt */ 0)) {
    L_100d22e94:;
        /* decoy store removed: slot never read */
        if ((a3 == a2)) {
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d22ed0: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadb08, (a3 == a2 ? 1 : 0) & ~ (0x0 ^ (a3 == a2 ? 1 : 0))));  /* table 101dadb08, 64 entries */  /* 0x100d22ef8 */
        return 0;  /* 0x100d22ef8 */
    L_100d22efc:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (-4305))) == 0x1)) goto L_100d22fb4;  /* 0x100d22f1c */
        goto L_100d22ffc;  /* 0x100d22f1c */
        }
    /* 0x100d22f30: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d22f54: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0 ? 1 : 0) & ~ (a2 != 0x0 ? 1 : 0) ^ (a2 == 0x0)) goto L_100d22f80;  /* 0x100d22f7c */
    goto L_100d22efc;  /* 0x100d22f7c */
L_100d22f80:;
    /* 0x100d22f84: scvtf s0, x8 */
    /* 0x100d22f8c: fmul s8, s1, s0 */
    t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d22f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb18, t1));  /* table 101dadb18, 64 entries */  /* 0x100d22fb0 */
    return 0;  /* 0x100d22fb0 */
L_100d22fb4:;
    t2 = sub_100da4160(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d22fb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb28, t2));  /* table 101dadb28, 64 entries */  /* 0x100d22fcc */
    return 0;  /* 0x100d22fcc */
L_100d22fd0:;
    /* 0x100d22fd8: fmov s1, #0.50000000 */
    /* 0x100d22fdc: fmul s0, s0, s1 */
    t3 = sub_100ded608(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a1, a2, a3, a4, a5);  /* 0x100d22fe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb38, t3));  /* table 101dadb38, 64 entries */  /* 0x100d22ff8 */
    return 0;  /* 0x100d22ff8 */
L_100d22ffc:;
    t4 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23000 */
    t5 = t4 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23004 */
    t6 = (t5 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d2300c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb48, t6));  /* table 101dadb48, 64 entries */  /* 0x100d23020 */
    return 0;  /* 0x100d23020 */
L_100d23024:;
    /* 0x100d23024: movi d0, #0000000000000000 */
    t7 = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d2302c */
    /* 0x100d23030: fmul s1, s0, s8 */
    /* 0x100d23034: fnmul s0, s0, s8 */
    /* 0x100d2303c: fcsel s10, s1, s0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb88, t7));  /* table 101dadb88, 64 entries */  /* 0x100d23050 */
    return 0;  /* 0x100d23050 */
L_100d23054:;
    t8 = ((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d23064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb58, t8));  /* table 101dadb58, 64 entries */  /* 0x100d23078 */
    return 0;  /* 0x100d23078 */
L_100d2307c:;
    t9 = sub_100d31b48(a4, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d2308c */
    goto L_100d230a4;  /* 0x100d23094 */
L_100d23098:;
L_100d230a4:;
    t10 = ((*(uint64_t *)(0x1020f86a0)) + 0x25d1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d230a4 */
    t11 = ((*(uint32_t *)(t10)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d230b8 */
    t12 = sub_100dec454(t11, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d230bc */
    t13 = ((*(uint32_t *)(t10)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d230d4 */
    t14 = sub_100dec454(t13, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d230d8 */
    t15 = a5 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d230e0 */
    /* 0x100d230ec: fmov s0, #1.00000000 */
    /* 0x100d230f0: fmov s1, #10.00000000 */
    /* 0x100d230f4: fcsel s1, s1, s0, ne */
    /* 0x100d23104: fcsel s1, s2, s1, ne */
    /* 0x100d2310c: fcsel s9, s1, s0, eq */
    t16 = sub_100df6eb0(((a5 ^ 0xffefffff) & a5) >> 0x14, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d23114 */
    /* 0x100d23118: fmul s9, s0, s9 */
    t17 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) >> 0x3dcccccd;  /* 0x100d2311c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb68, t17));  /* table 101dadb68, 64 entries */  /* 0x100d23130 */
    return 0;  /* 0x100d23130 */
L_100d23134:;
    t18 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) < 0x3dcccccd ? 1 : 0);  /* 0x100d23138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadb78, t18));  /* table 101dadb78, 64 entries */  /* 0x100d23154 */
    return 0;  /* 0x100d23154 */
L_100d23158:;
    /* 0x100d2315c: scvtf s0, w8 */
    ___exp10f(t16, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2);  /* 0x100d23160 */
    goto L_100d2320c;  /* 0x100d23164 */
L_100d23168:;
    /* 0x100d2316c: fmov s0, w8 */
    goto L_100d2320c;  /* 0x100d23178 */
L_100d2317c:;
    t19 = *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (((a5 ^ 0xffefffff) & a5) >> 0x14)) + (0x3dcccccd))));  /* 0x100d23190 */
    t20 = (a5 == (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (((a5 ^ 0xffefffff) & a5) >> 0x14)) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d23198 */
    /* 0x100d231a4: fmul s1, s0, s1 */
    /* 0x100d231b4: fcsel s0, s1, s0, ne */
    t21 = (t20 | (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (0x3c23d70a)))) & ~ (t20 ^ (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (0x3c23d70a))));  /* 0x100d231c0 */
    /* 0x100d231c4: fmov s1, #10.00000000 */
    /* 0x100d231c8: fmul s1, s0, s1 */
    /* 0x100d231d0: fcsel s0, s1, s0, ne */
    /* 0x100d231dc: fmul s1, s0, s8 */
    /* 0x100d231e0: fnmul s0, s0, s8 */
    /* 0x100d231e8: fcsel s10, s1, s0, eq */
    /* decoy store removed: slot never read */
    if (((a5 | 0x20) & (a5 ^ 0xffffffdf) == 0x3c23d70a)) goto L_100d23268;  /* 0x100d231fc */
    goto L_100d23248;  /* 0x100d231fc */
L_100d23200:;
L_100d2320c:;
    /* 0x100d2320c: fcmp s8, s0 */
    /* 0x100d23210: fcsel s0, s8, s0, ge */
    t22 = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d23218 */
    /* 0x100d2321c: fmul s1, s9, s0 */
    /* 0x100d23220: fnmul s0, s9, s0 */
    /* 0x100d23228: fcsel s10, s1, s0, eq */
    /* decoy store removed: slot never read */
    t23 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23240 */
    ax_indirect_jump(ax_dispatch(0x101dadb88, t22));  /* table 101dadb88, 64 entries */  /* 0x100d23244 */
    return 0;  /* 0x100d23244 */
L_100d23248:;
    t24 = ((/* subs */ 0) > (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d23250 */
    /* decoy store removed: slot never read */
    t25 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23260 */
    ax_indirect_jump(ax_dispatch(0x101dadb98, t24));  /* table 101dadb98, 64 entries */  /* 0x100d23264 */
    return 0;  /* 0x100d23264 */
L_100d23268:;
    t26 = a5 & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23268 */
    t27 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23270 */
    t28 = (((a2 != 0x0 ? 1 : 0) + 0x1) | t26) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23280 */
    /* decoy store removed: slot never read */
    t29 = (((a2 != 0x0 ? 1 : 0) + 0x1) | t26) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d2328c */
    t30 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23294 */
    ax_indirect_jump(ax_dispatch(0x101dadba8, t29));  /* table 101dadba8, 64 entries */  /* 0x100d23298 */
    return 0;  /* 0x100d23298 */
L_100d2329c:;
    t31 = *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d2329c */
    /* 0x100d232a0: fcmp s10, #0.0 */
    /* 0x100d232a4: ccmp x9, x21, #8, gt */
    t32 = ((/* subs */ 0) >= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d232a8 */
    /* decoy store removed: slot never read */
    t33 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d232b8 */
    ax_indirect_jump(ax_dispatch(0x101dadbb8, t32));  /* table 101dadbb8, 64 entries */  /* 0x100d232bc */
    return 0;  /* 0x100d232bc */
L_100d232c0:;
    /* 0x100d232c0: fcmp s10, #0.0 */
    /* 0x100d232c4: ccmp x9, x20, #0, mi */
    t34 = ((/* subs */ 0) <= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d232c8 */
    /* decoy store removed: slot never read */
    t35 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d232dc */
    ax_indirect_jump(ax_dispatch(0x101dadbc8, (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + (t27))) | t34));  /* table 101dadbc8, 64 entries */  /* 0x100d232e0 */
    return 0;  /* 0x100d232e0 */
L_100d232e4:;
    t36 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d232e4 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = 0;  /* 0x100d232e8 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d232ec */
L_100d232f0:;
    return (uint64_t)t36;  /* 0x100d23314 */
L_100d23318:;
    /* 0x100d2331c: ucvtf s0, x8 */
    /* 0x100d23320: fdiv s10, s10, s0 */
    t37 = a5 & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23324 */
    t38 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d2332c */
    t39 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x380)) | t37) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d2333c */
    /* decoy store removed: slot never read */
    t40 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x380)) | t37) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23348 */
    t41 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23350 */
    ax_indirect_jump(ax_dispatch(0x101dadba8, t40));  /* table 101dadba8, 64 entries */  /* 0x100d23354 */
    return 0;  /* 0x100d23354 */
L_100d23358:;
    /* decoy store removed: slot never read */
    t42 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23368 */
    ax_indirect_jump(ax_dispatch(0x101dadbc8, (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x384)) + (t38))) | 0));  /* table 101dadbc8, 64 entries */  /* 0x100d2336c */
    return 0;  /* 0x100d2336c */
L_100d23370:;
    /* 0x100d23370: fcmp s10, #0.0 */
    t43 = ((/* subs */ 0) != (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d23374 */
    /* decoy store removed: slot never read */
    t44 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23384 */
    ax_indirect_jump(ax_dispatch(0x101dadbd8, t43));  /* table 101dadbd8, 64 entries */  /* 0x100d23388 */
    return 0;  /* 0x100d23388 */
L_100d2338c:;
    t45 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d2338c */
    t46 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23394 */
    /* decoy store removed: slot never read */
    t47 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d233a0 */
    t48 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d233a8 */
    ax_indirect_jump(ax_dispatch(0x101dadbe8, t47));  /* table 101dadbe8, 64 entries */  /* 0x100d233ac */
    return 0;  /* 0x100d233ac */
L_100d233b0:;
    t49 = ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d233b8 */
    /* decoy store removed: slot never read */
    t50 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d233cc */
    ax_indirect_jump(ax_dispatch(0x101dadbf8, t49));  /* table 101dadbf8, 64 entries */  /* 0x100d233d0 */
    return 0;  /* 0x100d233d0 */
L_100d233d4:;
    /* 0x100d233d8: fcvtzs x8, s0 */
    /* 0x100d233e0: movi d8, #0000000000000000 */
    /* 0x100d233e4: movi d9, #0000000000000000 */
    /* 0x100d233f8: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    t51 = ax_dispatch(0x101dadc18, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x390)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d23408 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100d23410 */
    return 0;  /* 0x100d23410 */
L_100d23414:;
    t52 = sub_100d6b5c0(*(uint64_t *)(((uint64_t)ax_frame) + 0x374), a0, (ax_dispatch(0x101dadbf8, t49)) + (a5 | 0x20) & (a5 ^ 0xffffffdf), a3, a4, a5);  /* 0x100d23420 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d23430 */
    /* decoy store removed: slot never read */
    t53 = ax_dispatch(0x101dadc28, ((a5 | 0x20) & (a5 ^ 0xffffffdf) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d2343c */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100d23444 */
    return 0;  /* 0x100d23444 */
L_100d23448:;
    /* 0x100d23448: movi d1, #0000000000000000 */
    /* 0x100d23460: fmov s0, s8 */
    t54 = sub_100d6ae8c(a0, t52, a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a5);  /* 0x100d23464 */
    /* 0x100d23468: fcvt d0, s0 */
    /* 0x100d2346c: fsub d0, d0, d9 */
    /* 0x100d23470: fcvt s0, d0 */
    /* 0x100d23478: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d2347c */
    t55 = *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23480 */
    t56 = (a2 != 0x0 ? 1 : 0) + (/* csinc */ 0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3));  /* 0x100d23498 */
    /* decoy store removed: slot never read */
    t57 = (a2 != 0x0 ? 1 : 0) + (/* csinc */ 0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3));  /* 0x100d234a4 */
    ax_indirect_jump(ax_dispatch(0x101dadc38, t57));  /* table 101dadc38, 64 entries */  /* 0x100d234b0 */
    return 0;  /* 0x100d234b0 */
L_100d234b4:;
    /* 0x100d234b8: fadd s0, s10, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d234bc */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d234c4 */
    /* decoy store removed: slot never read */
    if ((t52 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d233d4;  /* 0x100d234e8 */
L_100d234ec:;
    /* decoy store removed: slot never read */
    t58 = ax_dispatch(0x101dadc08, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x390)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d23500 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x100d23508 */
    return 0;  /* 0x100d23508 */
L_100d2350c:;
    t59 = sub_100d31b48(*(uint64_t *)(((uint64_t)ax_frame) + 0x374), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a5);  /* 0x100d23514 */
    /* 0x100d23518: scvtf s1, w0 */
    goto L_100d23524;  /* 0x100d2351c */
L_100d23520:;
    /* 0x100d23520: fmov s1, #1.00000000 */
L_100d23524:;
    t60 = (uint64_t)_powf(t59, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a0);  /* 0x100d2352c */
    /* 0x100d23530: fmov s8, s0 */
    /* 0x100d23534: movi d1, #0000000000000000 */
    t61 = sub_100d6ae8c(a0, t52, a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), 0x3dcccccd, a5);  /* 0x100d2354c */
    /* 0x100d23550: fmov s9, s0 */
    /* 0x100d23558: fadd s0, s9, s0 */
    /* 0x100d2355c: movi d2, #0000000000000000 */
    /* 0x100d23570: fmov s1, s8 */
    t62 = sub_100d6b248(a0, a0, (a5 | 0x20) & (a5 ^ 0xffffffdf), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), 0x3dcccccd, a5);  /* 0x100d23574 */
    /* 0x100d2357c: fcvt d9, s9 */
    /* 0x100d23590: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    t63 = ax_dispatch(0x101dadc18, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x390)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d235a0 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100d235a8 */
    return 0;  /* 0x100d235a8 */
L_100d235ac:;
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d235b4 */
    /* decoy store removed: slot never read */
    if ((t52 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d235cc;  /* 0x100d235c8 */
    goto L_100d23448;  /* 0x100d235c8 */
L_100d235cc:;
    t64 = *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d235cc */
    /* 0x100d235dc: scvtf s0, x9 */
    /* 0x100d235e4: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d235e8 */
    t65 = (a2 != 0x0 ? 1 : 0) + (/* csinc */ 0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3));  /* 0x100d23600 */
    /* decoy store removed: slot never read */
    t66 = (a2 != 0x0 ? 1 : 0) + (/* csinc */ 0) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3));  /* 0x100d2360c */
    ax_indirect_jump(ax_dispatch(0x101dadc38, t66));  /* table 101dadc38, 64 entries */  /* 0x100d23618 */
    return 0;  /* 0x100d23618 */
L_100d2361c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadc48, *(uint32_t *)(((uint64_t)ax_frame) + 0x370)));  /* table 101dadc48, 64 entries */  /* 0x100d23630 */
    return 0;  /* 0x100d23630 */
L_100d23634:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x414)) + ((t62 < a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2364c */
    return 0;  /* 0x100d2364c */
L_100d23650:;
    /* 0x100d23650: fcmp s10, #0.0 */
    /* 0x100d23654: ccmp x25, x8, #4, mi */
    /* 0x100d2365c: ccmp w9, #8, #4, gt */
    /* decoy store removed: slot never read */
    t67 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x404)) + ((t62 == a0 ? 1 : 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))));  /* 0x100d23670 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100d23678 */
    return 0;  /* 0x100d23678 */
L_100d2367c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e4)) + ((t62 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d23694 */
    return 0;  /* 0x100d23694 */
L_100d23698:;
    t68 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x390)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) - 0x71fea39b5cd50000;  /* 0x100d236b4 */
    t69 = ((t62 < a0 ? (t68 - a0) + ((a5 | 0x20) & (a5 ^ 0xffffffdf) + 0x71fea39b5cd50000) : 0) & t62) + ((t62 < a0 ? (t68 - a0) + ((a5 | 0x20) & (a5 ^ 0xffffffdf) + 0x71fea39b5cd50000) : 0) | t62);  /* 0x100d236d4 */
    /* decoy store removed: slot never read */
    if ((t69 > (a5 | 0x20) & (a5 ^ 0xffffffdf))) {
        goto L_100d23794;  /* 0x100d236f0 */
    }
    t70 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x390)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0) - 0xeeaa087142200000;  /* 0x100d23714 */
    t71 = (t69 - (t70 + (a0 + 0xeeaa087142200000)) ^ (a5 | 0x20) & (a5 ^ 0xffffffdf)) + (t70 + (a0 + 0xeeaa087142200000)) & ~ (a5 | 0x20) & (a5 ^ 0xffffffdf);  /* 0x100d2372c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b4)) + ((t64 == t71 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d23748 */
    return 0;  /* 0x100d23748 */
L_100d2374c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3e4)) + ((a0 > (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d23768 */
    return 0;  /* 0x100d23768 */
L_100d2376c:;
    /* 0x100d2376c: fcmp s10, #0.0 */
    /* 0x100d23770: ccmp x25, x8, #0, gt */
    /* 0x100d23778: ccmp w9, #8, #4, lt */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3d4)) + ((a0 != (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d23790 */
    return 0;  /* 0x100d23790 */
L_100d23794:;
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b4)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b4)) + ((t64 == t71 ? 1 : 0)))) == a0 ? 1 : 0)));  /* 0x100d237a8 */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100d237b0 */
    return 0;  /* 0x100d237b0 */
L_100d237b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3b4)) + ((t72 == (a5 | 0x20) & (a5 ^ 0xffffffdf) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d237d4 */
    return 0;  /* 0x100d237d4 */
L_100d237d8:;
    goto L_100d232f0;  /* 0x100d237e0 */
}

uint64_t sub_100d237e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d237e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x600];
    /* decoy store removed: slot never read */
    /* 0x100d23820: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: hi */ 0)) {
    L_100d23ab4:;
        /* decoy store removed: slot never read */
        if ((a3 == a2)) {
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d23b00: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadcd8, (a3 != a2 ? 0 : 0x0)));  /* table 101dadcd8, 64 entries */  /* 0x100d23b1c */
        return 0;  /* 0x100d23b1c */
    L_100d23b20:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (-4305))) == 0x1)) {
            goto L_100d23c18;  /* 0x100d23b40 */
            }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x100d23b7c: fcmp s8, #0.0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadcd8, (a2 != 0x0 ? 0 : /* csinc */ 0)));  /* table 101dadcd8, 64 entries */  /* 0x100d23b98 */
        return 0;  /* 0x100d23b98 */
    L_100d23b9c:;
        /* 0x100d23ba0: ucvtf s0, x8 */
        /* 0x100d23ba8: fmul s8, s1, s0 */
        t1 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d23bb8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadce8, t1));  /* table 101dadce8, 64 entries */  /* 0x100d23bcc */
        return 0;  /* 0x100d23bcc */
        }
    t2 = sub_100da4160(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d23bd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadcf8, t2));  /* table 101dadcf8, 64 entries */  /* 0x100d23be8 */
    return 0;  /* 0x100d23be8 */
L_100d23bec:;
    /* 0x100d23bf4: fmov s1, #0.50000000 */
    /* 0x100d23bf8: fmul s0, s0, s1 */
    t3 = sub_100ded608(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a1, a2, a3, a4, a5);  /* 0x100d23c00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd08, t3));  /* table 101dadd08, 64 entries */  /* 0x100d23c14 */
    return 0;  /* 0x100d23c14 */
L_100d23c18:;
    t4 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23c1c */
    t5 = t4 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23c24 */
    t6 = (t5 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d23c2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd18, t6));  /* table 101dadd18, 64 entries */  /* 0x100d23c40 */
    return 0;  /* 0x100d23c40 */
L_100d23c44:;
    /* 0x100d23c44: movi d0, #0000000000000000 */
    /* 0x100d23c48: fmul s1, s0, s8 */
    /* 0x100d23c4c: fnmul s0, s0, s8 */
    /* 0x100d23c58: fcsel s10, s1, s0, eq */
    /* 0x100d23c64: ccmp w8, #0, #4, ne */
    t7 = (a3 != a2 ? 1 : 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd58, t7));  /* table 101dadd58, 64 entries */  /* 0x100d23c80 */
    return 0;  /* 0x100d23c80 */
L_100d23c84:;
    /* 0x100d23c88: ucvtf s0, x8 */
    /* 0x100d23c8c: fdiv s10, s10, s0 */
    t8 = *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23ca0 */
    t9 = ((/* csinc */ 0) ^ 0x1) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23ca4 */
    t10 = ((a5 & 0x100) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 0 : t9);  /* 0x100d23ca8 */
    t11 = (/* csinc */ 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23cb0 */
    t12 = (t10 | t11) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23cb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd68, t12));  /* table 101dadd68, 64 entries */  /* 0x100d23ccc */
    return 0;  /* 0x100d23ccc */
L_100d23cd0:;
    /* 0x100d23cd4: fcmp s10, #0.0 */
    /* 0x100d23cd8: ccmp x9, x26, #0, gt */
    t13 = ((a5 & 0x100) >= (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d23cdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd78, t13));  /* table 101dadd78, 64 entries */  /* 0x100d23cf0 */
    return 0;  /* 0x100d23cf0 */
L_100d23cf4:;
    /* 0x100d23cf4: fcmp s10, #0.0 */
    /* 0x100d23cf8: ccmp x9, x21, #2, mi */
    t14 = ((a5 & 0x100) <= (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d23cfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd88, t8 | t14));  /* table 101dadd88, 64 entries */  /* 0x100d23d14 */
    return 0;  /* 0x100d23d14 */
L_100d23d18:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = 0;  /* 0x100d23d1c */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d23d20 */
L_100d23d24:;
    return (uint64_t)*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)));  /* 0x100d23d48 */
L_100d23d4c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = (((a0 + (a0 | 0xfffffffe)) + 0x1) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d23d5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd28, t15));  /* table 101dadd28, 64 entries */  /* 0x100d23d70 */
    return 0;  /* 0x100d23d70 */
L_100d23d74:;
    t16 = sub_100d31b48(*(uint64_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d23d80 */
    goto L_100d23d94;  /* 0x100d23d88 */
L_100d23d8c:;
L_100d23d94:;
    t17 = ((*(uint64_t *)(0x1020f86a0)) + 0x25d1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23d94 */
    t18 = ((*(uint32_t *)(t17)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23da8 */
    t19 = sub_100dec454(t18, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d23dac */
    t20 = ((*(uint32_t *)(t17)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d23dc4 */
    t21 = sub_100dec454(t20, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d23dc8 */
    /* 0x100d23dd0: fmov s0, #1.00000000 */
    /* 0x100d23dd4: fmov s1, #10.00000000 */
    /* 0x100d23dd8: fcsel s1, s1, s0, ne */
    /* 0x100d23de8: fcsel s1, s2, s1, ne */
    /* 0x100d23df0: fcsel s9, s1, s0, eq */
    t22 = sub_100df6eb0(*(uint32_t *)(((uint64_t)ax_frame) + 0x370), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d23df8 */
    /* 0x100d23dfc: fmul s9, s0, s9 */
    t23 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) >> 0x3dcccccd;  /* 0x100d23e00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd38, t23));  /* table 101dadd38, 64 entries */  /* 0x100d23e14 */
    return 0;  /* 0x100d23e14 */
L_100d23e18:;
    t24 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) < 0x3dcccccd ? 1 : 0);  /* 0x100d23e1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd48, t24));  /* table 101dadd48, 64 entries */  /* 0x100d23e30 */
    return 0;  /* 0x100d23e30 */
L_100d23e34:;
    /* 0x100d23e38: scvtf s0, w8 */
    ___exp10f(t22, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2);  /* 0x100d23e3c */
    goto L_100d23ef0;  /* 0x100d23e40 */
L_100d23e44:;
    /* 0x100d23e48: fmov s0, w8 */
    goto L_100d23ef0;  /* 0x100d23e4c */
L_100d23e50:;
    t25 = *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x370))) + (0x3dcccccd))));  /* 0x100d23e64 */
    t26 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) == 0x3dcccccd ? 1 : 0);  /* 0x100d23e6c */
    /* 0x100d23e7c: fmul s1, s0, s1 */
    /* 0x100d23e80: bics wzr, w10, w8 */
    /* 0x100d23e84: fcsel s0, s1, s0, ne */
    /* 0x100d23e98: fmov s1, #10.00000000 */
    /* 0x100d23e9c: fmul s1, s0, s1 */
    /* 0x100d23ea4: fcsel s0, s0, s1, ne */
    /* 0x100d23ea8: fmul s1, s0, s8 */
    /* 0x100d23eac: fnmul s0, s0, s8 */
    /* 0x100d23eb8: fcsel s10, s1, s0, eq */
    /* 0x100d23ec4: ccmp w8, #0, #4, ne */
    t27 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) != t17 ? 1 : 0);  /* 0x100d23ec8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadd58, t27 ^ 0x3c23d70a));  /* table 101dadd58, 64 entries */  /* 0x100d23ee0 */
    return 0;  /* 0x100d23ee0 */
L_100d23ee4:;
L_100d23ef0:;
    /* 0x100d23ef8: fcmp s8, s0 */
    /* 0x100d23efc: fcsel s0, s8, s0, ge */
    /* 0x100d23f00: fmul s1, s9, s0 */
    /* 0x100d23f04: fnmul s0, s9, s0 */
    /* 0x100d23f10: fcsel s10, s1, s0, eq */
    /* 0x100d23f20: ccmp w8, #0, #4, ne */
    t28 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) != t17 ? 1 : 0);  /* 0x100d23f24 */
    t29 = t28 ^ (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23f28 */
    /* decoy store removed: slot never read */
    t30 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23f3c */
    ax_indirect_jump(ax_dispatch(0x101dadd58, t29));  /* table 101dadd58, 64 entries */  /* 0x100d23f40 */
    return 0;  /* 0x100d23f40 */
L_100d23f44:;
    t31 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23f50 */
    t32 = ((/* csinc */ 0) ^ 0x1) ^ (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23f58 */
    t33 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x374)) != (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 0 : t32);  /* 0x100d23f5c */
    t34 = (/* csinc */ 0) ^ (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23f64 */
    t35 = (t33 | t34) ^ (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23f6c */
    /* decoy store removed: slot never read */
    t36 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23f7c */
    ax_indirect_jump(ax_dispatch(0x101dadd68, t35));  /* table 101dadd68, 64 entries */  /* 0x100d23f80 */
    return 0;  /* 0x100d23f80 */
L_100d23f84:;
    /* decoy store removed: slot never read */
    t37 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23f94 */
    ax_indirect_jump(ax_dispatch(0x101dadd88, (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x384)) + (t31))) | 0));  /* table 101dadd88, 64 entries */  /* 0x100d23f98 */
    return 0;  /* 0x100d23f98 */
L_100d23f9c:;
    /* 0x100d23f9c: fcmp s10, #0.0 */
    t38 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x374)) != (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d23fa0 */
    /* decoy store removed: slot never read */
    t39 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23fb0 */
    ax_indirect_jump(ax_dispatch(0x101dadd98, t38));  /* table 101dadd98, 64 entries */  /* 0x100d23fb4 */
    return 0;  /* 0x100d23fb4 */
L_100d23fb8:;
    t40 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23fb8 */
    t41 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23fc0 */
    /* decoy store removed: slot never read */
    t42 = (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))))));  /* 0x100d23fcc */
    t43 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23fd4 */
    ax_indirect_jump(ax_dispatch(0x101dadda8, t42));  /* table 101dadda8, 64 entries */  /* 0x100d23fd8 */
    return 0;  /* 0x100d23fd8 */
L_100d23fdc:;
    t44 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x38c)) == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d23fe8 */
    /* decoy store removed: slot never read */
    t45 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d23ffc */
    ax_indirect_jump(ax_dispatch(0x101daddb8, t44));  /* table 101daddb8, 64 entries */  /* 0x100d24000 */
    return 0;  /* 0x100d24000 */
L_100d24004:;
    /* 0x100d24008: fcvtzs x8, s0 */
    /* 0x100d24010: movi d8, #0000000000000000 */
    /* 0x100d24014: movi d9, #0000000000000000 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daddd8, /* csinc */ 0));  /* table 101daddd8, 64 entries */  /* 0x100d24034 */
    return 0;  /* 0x100d24034 */
L_100d24038:;
    t46 = sub_100d6baf4(*(uint64_t *)(((uint64_t)ax_frame) + 0x364), a0, (/* csinc */ 0) + (ax_dispatch(0x101daddb8, t44)), a3, a4, a5);  /* 0x100d24044 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24058 */
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x101dadde8, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x38c)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d24064 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x100d2406c */
    return 0;  /* 0x100d2406c */
L_100d24070:;
    /* 0x100d24070: movi d1, #0000000000000000 */
    /* 0x100d24088: fmov s0, s8 */
    t48 = sub_100d6b798(a0, t46, t17, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a5);  /* 0x100d2408c */
    /* 0x100d24090: fcvt d0, s0 */
    /* 0x100d24094: fsub d0, d0, d9 */
    /* 0x100d24098: fcvt s0, d0 */
    /* 0x100d240a0: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d240a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daddf8, ((*(uint64_t *)(a1)) == t46 ? 0 : /* csinc */ 0)));  /* table 101daddf8, 64 entries */  /* 0x100d240c4 */
    return 0;  /* 0x100d240c4 */
L_100d240c8:;
    /* 0x100d240d0: fadd s0, s10, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d240d4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d240dc */
    /* decoy store removed: slot never read */
    t49 = ax_dispatch(0x101daddb8, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x38c)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d240f8 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100d24100 */
    return 0;  /* 0x100d24100 */
L_100d24104:;
    /* decoy store removed: slot never read */
    t50 = ax_dispatch(0x101daddc8, (((a0 + (a0 | 0xfffffffe)) + 0x1) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d24114 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100d2411c */
    return 0;  /* 0x100d2411c */
L_100d24120:;
    t51 = sub_100d31b48(*(uint64_t *)(((uint64_t)ax_frame) + 0x364), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), t17, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a5);  /* 0x100d24128 */
    /* 0x100d2412c: scvtf s1, w0 */
    goto L_100d24138;  /* 0x100d24130 */
L_100d24134:;
    /* 0x100d24134: fmov s1, #1.00000000 */
L_100d24138:;
    t52 = (uint64_t)_powf(t51, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), t17);  /* 0x100d24140 */
    /* 0x100d24144: fmov s8, s0 */
    /* 0x100d24148: movi d1, #0000000000000000 */
    t53 = sub_100d6b798(a0, t46, t17, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), 0x3dcccccd, a5);  /* 0x100d24160 */
    /* 0x100d24164: fmov s9, s0 */
    /* 0x100d2416c: fadd s0, s9, s0 */
    /* 0x100d24170: movi d2, #0000000000000000 */
    /* 0x100d24184: fmov s1, s8 */
    t54 = sub_100d6b944(a0, t17, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), 0x3dcccccd, a5);  /* 0x100d24188 */
    /* 0x100d24190: fcvt d9, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daddd8, /* csinc */ 0));  /* table 101daddd8, 64 entries */  /* 0x100d241b0 */
    return 0;  /* 0x100d241b0 */
L_100d241b4:;
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d241c0 */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101dadde8, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x38c)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d241cc */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100d241d4 */
    return 0;  /* 0x100d241d4 */
L_100d241d8:;
    /* 0x100d241e0: scvtf s0, x9 */
    /* 0x100d241e8: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d241ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daddf8, ((*(uint64_t *)(a1)) == t54 ? 0 : t46)));  /* table 101daddf8, 64 entries */  /* 0x100d24208 */
    return 0;  /* 0x100d24208 */
L_100d2420c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dade08, *(uint32_t *)(((uint64_t)ax_frame) + 0x360)));  /* table 101dade08, 64 entries */  /* 0x100d24220 */
    return 0;  /* 0x100d24220 */
L_100d24224:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x404)) + ((t54 < t17 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2423c */
    return 0;  /* 0x100d2423c */
L_100d24240:;
    /* 0x100d24240: fcmp s10, #0.0 */
    /* 0x100d24244: ccmp x25, x8, #0, mi */
    /* 0x100d24248: ccmp w27, #8, #4, hi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3f4)) + ((t54 != t17 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24260 */
    return 0;  /* 0x100d24260 */
L_100d24264:;
    t56 = (t54 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d24268 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3d4)) + (t56)));  /* runtime-computed target */  /* 0x100d24280 */
    return 0;  /* 0x100d24280 */
L_100d24284:;
    t57 = (((/* cinc */ 0) - t54) - 0x1a8aa8049fdb0000) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d242a4 */
    t58 = (((t54 < t54 ? t57 : 0) + t54) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d242b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dade18, t58));  /* table 101dade18, 64 entries */  /* 0x100d242cc */
    return 0;  /* 0x100d242cc */
L_100d242d0:;
    t59 = (t54 - (((a0 + (a0 | 0xfffffffe)) + 0x1) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d242e0 */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4)) + (((*(uint64_t *)(a1)) == (t59 + ((t54 < t54 ? t57 : 0) + t54)) ? 1 : 0)));  /* 0x100d242f8 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100d24300 */
    return 0;  /* 0x100d24300 */
L_100d24304:;
    t61 = (t54 > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d24308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3d4)) + (t61)));  /* runtime-computed target */  /* 0x100d2431c */
    return 0;  /* 0x100d2431c */
L_100d24320:;
    /* 0x100d24320: fcmp s10, #0.0 */
    /* 0x100d24324: ccmp x21, x8, #2, gt */
    /* 0x100d24328: ccmp w27, #8, #4, lo */
    t62 = (t54 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d2432c */
    /* decoy store removed: slot never read */
    t63 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3c4)) + (t62 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))));  /* 0x100d2433c */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x100d24348 */
    return 0;  /* 0x100d24348 */
L_100d2434c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4)) + ((t60 == t54 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24368 */
    return 0;  /* 0x100d24368 */
L_100d2436c:;
    t64 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4)) + ((t60 == t54 ? 1 : 0)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d24374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4)) + (t64)));  /* runtime-computed target */  /* 0x100d2438c */
    return 0;  /* 0x100d2438c */
L_100d24390:;
    goto L_100d23d24;  /* 0x100d24398 */
}

uint64_t sub_100d2439c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2439c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* 0x100d243d8: fmov s8, s2 */
    /* 0x100d243dc: fmov s9, s1 */
    /* 0x100d243e0: fmov s10, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d24408: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) goto L_100d246c0;  /* 0x100d24674 */
L_100d24678:;
    /* 0x100d2467c: fcmp s9, s8 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
        goto L_100d246c0;  /* 0x100d24694 */
    }
    /* 0x100d24698: fcmp s9, #0.0 */
    /* 0x100d246a8: movi d0, #0000000000000000 */
    /* 0x100d246ac: fccmp s9, s0, #0, eq */
L_100d246c0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d246ec: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dade98, (a3 == 0x400 ? 1 : 0) ^ (((a3 == 0x400 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1) ^ 0x1) ^ 0x1) & (a3 == 0x400 ? 1 : 0));  /* 0x100d24708 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d24710 */
    return 0;  /* 0x100d24710 */
L_100d24714:;
    /* 0x100d24714: fsub s0, s8, s9 */
    /* 0x100d2471c: fmov s1, w8 */
    /* 0x100d24720: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((a3 < 0)) {
    L_100d2473c:;
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (-4305))) == 0x1)) {
            goto L_100d247d4;  /* 0x100d2475c */
        }
        /* 0x100d24764: fmul s10, s0, s1 */
        t2 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d24774 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadeb8, t2));  /* table 101dadeb8, 64 entries */  /* 0x100d24788 */
        return 0;  /* 0x100d24788 */
        }
    t3 = sub_100da4160(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d24790 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadec8, t3));  /* table 101dadec8, 64 entries */  /* 0x100d247a4 */
    return 0;  /* 0x100d247a4 */
L_100d247a8:;
    /* 0x100d247b0: fmov s1, #0.50000000 */
    /* 0x100d247b4: fmul s0, s0, s1 */
    t4 = sub_100ded608(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a1, a2, a3, a4, a5);  /* 0x100d247bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daded8, t4));  /* table 101daded8, 64 entries */  /* 0x100d247d0 */
    return 0;  /* 0x100d247d0 */
L_100d247d4:;
    t5 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d247d8 */
    t6 = t5 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d247dc */
    t7 = (t6 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d247e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadee8, t7));  /* table 101dadee8, 64 entries */  /* 0x100d247f8 */
    return 0;  /* 0x100d247f8 */
L_100d247fc:;
    /* 0x100d247fc: movi d0, #0000000000000000 */
    t8 = ((a3 & 0x20) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d24804 */
    /* 0x100d24808: fmul s1, s0, s10 */
    /* 0x100d2480c: fnmul s0, s0, s10 */
    /* 0x100d24814: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadf28, t8));  /* table 101dadf28, 64 entries */  /* 0x100d24828 */
    return 0;  /* 0x100d24828 */
L_100d2482c:;
    /* decoy store removed: slot never read */
    t9 = ((a0 & 0xfffffffe) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d24834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadef8, t9));  /* table 101dadef8, 64 entries */  /* 0x100d2484c */
    return 0;  /* 0x100d2484c */
L_100d24850:;
    /* decoy store removed: slot never read */
    t10 = sub_100d31b48(a2, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d24860 */
    goto L_100d24878;  /* 0x100d24868 */
L_100d2486c:;
    /* decoy store removed: slot never read */
L_100d24878:;
    t11 = ((*(uint64_t *)(0x1020f86a0)) + 0x25d1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d24878 */
    t12 = ((*(uint32_t *)(t11)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d2488c */
    t13 = sub_100dec454(t12, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d24890 */
    t14 = ((*(uint32_t *)(t11)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d248a8 */
    t15 = sub_100dec454(t14, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d248ac */
    t16 = a3 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d248b4 */
    /* 0x100d248bc: fmov s0, #1.00000000 */
    /* 0x100d248c0: fmov s1, #10.00000000 */
    /* 0x100d248c4: fcsel s1, s1, s0, ne */
    /* 0x100d248d4: fcsel s1, s2, s1, ne */
    /* 0x100d248dc: fcsel s11, s1, s0, eq */
    t17 = sub_100df6eb0(0 /* unrenderable argument */, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d248e4 */
    /* 0x100d248e8: fmul s11, s0, s11 */
    t18 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) >> 0x3dcccccd;  /* 0x100d248ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadf08, t18));  /* table 101dadf08, 64 entries */  /* 0x100d24900 */
    return 0;  /* 0x100d24900 */
L_100d24904:;
    t19 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) < 0x3dcccccd ? 1 : 0);  /* 0x100d24908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadf18, t19));  /* table 101dadf18, 64 entries */  /* 0x100d24920 */
    return 0;  /* 0x100d24920 */
L_100d24924:;
    /* 0x100d24928: scvtf s0, w8 */
    ___exp10f(t17, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2);  /* 0x100d2492c */
    /* 0x100d24930: fcmp s10, s0 */
    /* 0x100d24934: fcsel s0, s10, s0, ge */
    /* 0x100d24940: fmul s1, s11, s0 */
    /* 0x100d24944: fnmul s0, s11, s0 */
    /* 0x100d2494c: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    if (((a3 & 0x20) == 0x3dcccccd)) goto L_100d24ac0;  /* 0x100d2496c */
    goto L_100d24a88;  /* 0x100d2496c */
L_100d24970:;
    /* 0x100d24974: fmov s0, w8 */
    /* 0x100d24978: fcmp s10, s0 */
    /* 0x100d2497c: fcsel s0, s10, s0, ge */
    /* 0x100d24988: fmul s1, s11, s0 */
    /* 0x100d2498c: fnmul s0, s11, s0 */
    /* 0x100d24994: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    if (((a3 & 0x20) == 0x3dcccccd)) goto L_100d24ac0;  /* 0x100d249b8 */
    goto L_100d24a88;  /* 0x100d249b8 */
L_100d249bc:;
    t20 = *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (/* ubfx */ 0)) + (0x3dcccccd))));  /* 0x100d249cc */
    /* 0x100d249e0: fmul s1, s0, s1 */
    /* 0x100d249f0: fcsel s0, s1, s0, ne */
    t21 = (a3 == (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (/* ubfx */ 0)) + (0x3dcccccd))) ? 1 : 0) ^ (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (0x3c23d70a)));  /* 0x100d249f4 */
    t22 = (a3 == (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (/* ubfx */ 0)) + (0x3dcccccd))) ? 1 : 0) | (*(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (0x3c23d70a)));  /* 0x100d249f8 */
    /* 0x100d24a00: fmov s1, #10.00000000 */
    /* 0x100d24a04: fmul s1, s0, s1 */
    /* 0x100d24a0c: fcsel s0, s1, s0, ne */
    /* 0x100d24a18: fmul s1, s0, s10 */
    /* 0x100d24a1c: fnmul s0, s0, s10 */
    /* 0x100d24a24: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    if (((a3 & 0x20) == 0x3c23d70a)) goto L_100d24ac0;  /* 0x100d24a38 */
    goto L_100d24a88;  /* 0x100d24a38 */
L_100d24a3c:;
    /* 0x100d24a48: fcmp s10, s0 */
    /* 0x100d24a4c: fcsel s0, s10, s0, ge */
    t23 = ((a3 & 0x20) == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d24a54 */
    /* 0x100d24a58: fmul s1, s11, s0 */
    /* 0x100d24a5c: fnmul s0, s11, s0 */
    /* 0x100d24a64: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    t24 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d24a80 */
    ax_indirect_jump(ax_dispatch(0x101dadf28, t23));  /* table 101dadf28, 64 entries */  /* 0x100d24a84 */
    return 0;  /* 0x100d24a84 */
L_100d24a88:;
    /* 0x100d24a88: fsub s0, s8, s9 */
    t25 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d24a8c */
    /* 0x100d24a90: fmov s1, w8 */
    /* 0x100d24a94: fcmp s0, s1 */
    /* 0x100d24aa4: fcmp s0, s1 */
    t26 = ((a3 & 0x100000) <= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 0 : ((a3 & 0x100000) < 0 ? 1 : 0));  /* 0x100d24aa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadf38, t26));  /* table 101dadf38, 64 entries */  /* 0x100d24abc */
    return 0;  /* 0x100d24abc */
L_100d24ac0:;
    t27 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) != 0x358637bd ? 1 : 0) | (((a3 == 0x400 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1) ^ 0x1) ^ 0x1) & 0x358637bd;  /* 0x100d24ae0 */
    /* decoy store removed: slot never read */
    t28 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) != 0x358637bd ? 1 : 0) | (((a3 == 0x400 ? 1 : 0) | ((/* csinc */ 0) ^ 0x1) ^ 0x1) ^ 0x1) & 0x358637bd;  /* 0x100d24aec */
    ax_indirect_jump(ax_dispatch(0x101dadf48, t28));  /* table 101dadf48, 64 entries */  /* 0x100d24af8 */
    return 0;  /* 0x100d24af8 */
L_100d24afc:;
    /* 0x100d24b00: fcmp s0, s8 */
    /* 0x100d24b08: fcmp s13, #0.0 */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101dadf58, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) <= 0x358637bd ? 0 : ((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) >= 0x358637bd ? 1 : 0)));  /* 0x100d24b18 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100d24b20 */
    return 0;  /* 0x100d24b20 */
L_100d24b24:;
    /* 0x100d24b24: fcmp s13, #0.0 */
    /* 0x100d24b28: fccmp s0, s9, #2, mi */
    t30 = (*(uint8_t *)((/* ands */ 0) + (0x358637bd))) | ((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) <= 0x358637bd ? 1 : 0) & (*(uint32_t *)(a0));  /* 0x100d24b34 */
    /* decoy store removed: slot never read */
    t31 = (*(uint8_t *)((/* ands */ 0) + (0x358637bd))) | ((*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) <= 0x358637bd ? 1 : 0) & (*(uint32_t *)(a0));  /* 0x100d24b40 */
    ax_indirect_jump(ax_dispatch(0x101dadf68, t31));  /* table 101dadf68, 64 entries */  /* 0x100d24b4c */
    return 0;  /* 0x100d24b4c */
L_100d24b50:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = 0;  /* 0x100d24b54 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24b58 */
L_100d24b5c:;
    return (uint64_t)*(uint32_t *)(a0);  /* 0x100d24b88 */
L_100d24b8c:;
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101dadf48, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x378)) != (*(uint32_t *)(a0)) ? 1 : 0) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x384)) & (*(uint32_t *)(a0)));  /* 0x100d24bbc */
    /* 0x100d24bc0: fdiv s13, s13, s0 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d24bc8 */
    return 0;  /* 0x100d24bc8 */
L_100d24bcc:;
    /* decoy store removed: slot never read */
    t33 = ax_dispatch(0x101dadf68, ((*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x37c)) + (*(uint32_t *)(a0)))) | 0) & (*(uint32_t *)(a0)));  /* 0x100d24be0 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100d24be8 */
    return 0;  /* 0x100d24be8 */
L_100d24bec:;
    /* 0x100d24bec: fcmp s13, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0x378)) != (*(uint32_t *)(a0)))) {
    L_100d24c08:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadf88, (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(a0))));  /* table 101dadf88, 64 entries */  /* 0x100d24c28 */
        return 0;  /* 0x100d24c28 */
    }
    /* 0x100d24c30: fadd s0, s13, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d24c34 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d24c3c */
L_100d24c40:;
    /* decoy store removed: slot never read */
    if (((a3 & 0x20) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) {
    L_100d24c60:;
        /* decoy store removed: slot never read */
        if (((a0 & 0xfffffffe) != (*(uint32_t *)(a0)))) {
        L_100d24c7c:;
            t34 = sub_100d31b48(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), *(uint32_t *)(a0), a2, a3, a4, a5);  /* 0x100d24c84 */
            /* 0x100d24c88: scvtf s1, w0 */
            goto L_100d24d6c;  /* 0x100d24c8c */
        }
        /* 0x100d24c94: fadd s11, s11, s0 */
        /* 0x100d24c98: movi d10, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* 0x100d24cb4: movi d12, #0000000000000000 */
        ax_indirect_jump(ax_dispatch(0x101dadfb8, /* csinc */ 0));  /* table 101dadfb8, 64 entries */  /* 0x100d24cbc */
        return 0;  /* 0x100d24cbc */
    L_100d24cc0:;
        /* 0x100d24cc8: fmov s0, s11 */
        t35 = sub_100d6c360(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a0, a2, a3, a4, a5);  /* 0x100d24ccc */
        /* 0x100d24cd0: fmov s11, s0 */
        *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24cdc */
        /* decoy store removed: slot never read */
        if (((a3 & 0x20) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d24e08;  /* 0x100d24cf0 */
    L_100d24cf4:;
        /* 0x100d24cf4: movi d14, #0000000000000000 */
        /* 0x100d24cf8: movi d4, #0000000000000000 */
        /* 0x100d24d00: fmov s0, s11 */
        /* 0x100d24d04: fmov s1, s9 */
        /* 0x100d24d08: fmov s2, s8 */
        /* 0x100d24d10: fmov s3, s10 */
        t36 = sub_100d6bccc(a0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2, a3, a4, a5);  /* 0x100d24d14 */
        /* 0x100d24d18: fsub s0, s0, s12 */
        /* 0x100d24d20: fsub s0, s1, s0 */
        *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d24d24 */
        /* 0x100d24d28: fcmp s11, #0.0 */
        /* 0x100d24d2c: fcsel s1, s14, s11, eq */
        /* 0x100d24d34: fcmp s0, s1 */
        t37 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x374)) ^ (*(uint32_t *)(a0)) | ((a3 & 0x20) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d24d44 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dadfd8, (t37 ^ (*(uint32_t *)(a0))) & (*(uint32_t *)(a0))));  /* table 101dadfd8, 64 entries */  /* 0x100d24d64 */
        return 0;  /* 0x100d24d64 */
        }
    /* 0x100d24d68: fmov s1, #1.00000000 */
L_100d24d6c:;
    t38 = (uint64_t)_powf(t36, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2);  /* 0x100d24d74 */
    /* 0x100d24d78: fmov s10, s0 */
    /* 0x100d24d7c: movi d4, #0000000000000000 */
    /* 0x100d24d84: fmov s0, s11 */
    /* 0x100d24d88: fmov s1, s9 */
    /* 0x100d24d8c: fmov s2, s8 */
    /* 0x100d24d94: fmov s3, s10 */
    t39 = sub_100d6bccc(a0, 0x3dcccccd, a2, a3, a4, a5);  /* 0x100d24d98 */
    /* 0x100d24d9c: fmov s12, s0 */
    /* 0x100d24da4: fadd s0, s12, s0 */
    /* 0x100d24da8: movi d4, #0000000000000000 */
    /* 0x100d24db0: fmov s1, s9 */
    /* 0x100d24db4: fmov s2, s8 */
    /* 0x100d24dbc: fmov s3, s10 */
    t40 = sub_100d6c040(a0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2, a3, a4, a5);  /* 0x100d24dc0 */
    /* 0x100d24dc4: fmov s11, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadfb8, /* csinc */ 0));  /* table 101dadfb8, 64 entries */  /* 0x100d24de4 */
    return 0;  /* 0x100d24de4 */
L_100d24de8:;
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d24df0 */
    /* decoy store removed: slot never read */
    if (((a3 & 0x20) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) goto L_100d24e08;  /* 0x100d24e04 */
    goto L_100d24cf4;  /* 0x100d24e04 */
L_100d24e08:;
    /* 0x100d24e0c: fsub s0, s11, s0 */
    /* 0x100d24e14: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d24e18 */
    /* 0x100d24e1c: fcmp s11, #0.0 */
    /* 0x100d24e20: movi d0, #0000000000000000 */
    /* 0x100d24e24: fcsel s1, s0, s11, eq */
    /* 0x100d24e2c: fcmp s0, s1 */
    t41 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x374)) ^ (*(uint32_t *)(a0)) | ((a3 & 0x20) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0);  /* 0x100d24e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadfd8, (t41 ^ (*(uint32_t *)(a0))) & (*(uint32_t *)(a0))));  /* table 101dadfd8, 64 entries */  /* 0x100d24e5c */
    return 0;  /* 0x100d24e5c */
L_100d24e60:;
    t42 = (*(uint32_t *)(((uint64_t)ax_frame) + 0x370)) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x374)) & (*(uint32_t *)(((uint64_t)ax_frame) + 0x384)) ^ (*(uint32_t *)(((uint64_t)ax_frame) + 0x370));  /* 0x100d24e6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dadfe8, t42 & (*(uint32_t *)(a0))));  /* table 101dadfe8, 64 entries */  /* 0x100d24e88 */
    return 0;  /* 0x100d24e88 */
L_100d24e8c:;
    /* 0x100d24e8c: fcmp s1, s9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3fc)) + (((a3 & 0x20) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24ea4 */
    return 0;  /* 0x100d24ea4 */
L_100d24ea8:;
    /* 0x100d24eb0: fcmp s13, #0.0 */
    /* 0x100d24eb4: fccmp s1, s0, #4, mi */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3ec)) + (((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0) & ((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0)));  /* 0x100d24ec8 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100d24ed0 */
    return 0;  /* 0x100d24ed0 */
L_100d24ed4:;
    /* 0x100d24ed4: fcmp s1, s8 */
    /* decoy store removed: slot never read */
    /* 0x100d24ee8: fmov s9, s1 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3cc)) + (((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24ef0 */
    return 0;  /* 0x100d24ef0 */
L_100d24ef4:;
    /* 0x100d24ef4: fsub s2, s8, s9 */
    /* 0x100d24efc: movi d3, #0000000000000000 */
    /* 0x100d24f00: fmov s4, #1.00000000 */
    /* 0x100d24f04: fcsel s3, s4, s3, ne */
    /* 0x100d24f08: fadd s2, s2, s3 */
    /* 0x100d24f0c: fadd s3, s2, s1 */
    /* 0x100d24f10: fcmp s1, s9 */
    /* 0x100d24f14: fcsel s1, s3, s1, mi */
    /* 0x100d24f18: fcmp s1, s8 */
    /* decoy store removed: slot never read */
    if (((a0 & 0xfffffffe) > (*(uint32_t *)(a0)))) goto L_100d24f34;  /* 0x100d24f30 */
    goto L_100d24fb4;  /* 0x100d24f30 */
L_100d24f34:;
    /* 0x100d24f38: fsub s1, s1, s2 */
    /* 0x100d24f3c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + (((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24f54 */
    return 0;  /* 0x100d24f54 */
L_100d24f58:;
    /* 0x100d24f58: fcmp s9, s8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3cc)) + (((a0 & 0xfffffffe) > (*(uint32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24f70 */
    return 0;  /* 0x100d24f70 */
L_100d24f74:;
    /* 0x100d24f74: fcmp s13, #0.0 */
    /* 0x100d24f78: fccmp s9, s0, #0, gt */
    /* decoy store removed: slot never read */
    /* 0x100d24fa8: fmov s1, s9 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc)) + ((/* cinc */ 0) + (*(uint32_t *)(a0)) & (*(uint32_t *)(a0)))));  /* runtime-computed target */  /* 0x100d24fb0 */
    return 0;  /* 0x100d24fb0 */
L_100d24fb4:;
    /* 0x100d24fb8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + (((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24fd0 */
    return 0;  /* 0x100d24fd0 */
L_100d24fd4:;
    /* 0x100d24fd8: fcmp s0, s8 */
    /* decoy store removed: slot never read */
    /* 0x100d24fec: fmov s1, s8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + (((a0 & 0xfffffffe) != (*(uint32_t *)(a0)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d24ff4 */
    return 0;  /* 0x100d24ff4 */
L_100d24ff8:;
    *(uint64_t *)(a0) = *(uint32_t *)(a0);  /* 0x100d24ff8 */
    goto L_100d24b5c;  /* 0x100d25000 */
}

uint64_t sub_100d25004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d25004 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x570];
    /* 0x100d2503c: fmov d8, d2 */
    /* 0x100d25040: fmov d9, d1 */
    /* 0x100d25044: fmov s10, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d2506c: fcmp d1, d2 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) goto L_100d25308;  /* 0x100d252d8 */
L_100d252dc:;
    /* 0x100d252e0: fcmp d9, d8 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
        goto L_100d25308;  /* 0x100d252f8 */
    }
    /* 0x100d252fc: fcmp d9, #0.0 */
L_100d25308:;
    /* 0x100d2532c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101dae078, (/* flags not traced: ne */ 0 ? 0 : (/* flags not traced: eq */ 0 ? 1 : 0) ^ ((/* csinc */ 0) ^ 0x1)));  /* 0x100d25350 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100d25358 */
    return 0;  /* 0x100d25358 */
L_100d2535c:;
    /* 0x100d2535c: fsub d0, d8, d9 */
    /* 0x100d25368: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: mi */ 0)) {
    L_100d25384:;
        /* decoy store removed: slot never read */
        t2 = ax_dispatch(0x101dae098, ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (0xe0000000))) == 0xe0000000 ? 1 : 0));  /* 0x100d2539c */
        ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d253a4 */
        return 0;  /* 0x100d253a4 */
    }
    /* 0x100d253ac: fcvt d1, s1 */
    /* 0x100d253b0: fmul d0, d0, d1 */
    /* 0x100d253b4: fcvt s10, d0 */
    t3 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)) ? 1 : 0);  /* 0x100d253c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae098, t3));  /* table 101dae098, 64 entries */  /* 0x100d253d8 */
    return 0;  /* 0x100d253d8 */
L_100d253dc:;
    t4 = sub_100da4160(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7), a1, a2, a3, a4, a5);  /* 0x100d253e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae0a8, t4));  /* table 101dae0a8, 64 entries */  /* 0x100d253f4 */
    return 0;  /* 0x100d253f4 */
L_100d253f8:;
    /* 0x100d25400: fmov s1, #0.50000000 */
    /* 0x100d25404: fmul s0, s0, s1 */
    t5 = sub_100ded608(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a1, a2, a3, a4, a5);  /* 0x100d2540c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae0b8, t5));  /* table 101dae0b8, 64 entries */  /* 0x100d25420 */
    return 0;  /* 0x100d25420 */
L_100d25424:;
    t6 = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d25428 */
    t7 = t6 & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d2542c */
    t8 = (t7 == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d25434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae0c8, t8));  /* table 101dae0c8, 64 entries */  /* 0x100d25448 */
    return 0;  /* 0x100d25448 */
L_100d2544c:;
    /* 0x100d2544c: movi d0, #0000000000000000 */
    t9 = (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d25454 */
    /* 0x100d25458: fmul s1, s0, s10 */
    /* 0x100d2545c: fnmul s0, s0, s10 */
    /* 0x100d25464: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae108, t9));  /* table 101dae108, 64 entries */  /* 0x100d25478 */
    return 0;  /* 0x100d25478 */
L_100d2547c:;
    /* decoy store removed: slot never read */
    t10 = (((a0 ^ 0x1) & a0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? 1 : 0);  /* 0x100d25484 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae0d8, t10));  /* table 101dae0d8, 64 entries */  /* 0x100d254a0 */
    return 0;  /* 0x100d254a0 */
L_100d254a4:;
    t11 = sub_100d31b48(a2, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d254b0 */
    goto L_100d254c4;  /* 0x100d254b8 */
L_100d254bc:;
L_100d254c4:;
    t12 = ((*(uint64_t *)(0x1020f86a0)) + 0x25d1) - (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d254c4 */
    t13 = ((*(uint32_t *)(t12)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d254d8 */
    t14 = sub_100dec454(t13, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d254dc */
    t15 = ((*(uint32_t *)(t12)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) ? *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))) : *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d254f4 */
    t16 = sub_100dec454(t15, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d254f8 */
    t17 = a3 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))));  /* 0x100d25500 */
    /* 0x100d25508: fmov s0, #1.00000000 */
    /* 0x100d2550c: fmov s1, #10.00000000 */
    /* 0x100d25510: fcsel s1, s1, s0, ne */
    /* 0x100d25520: fcsel s1, s2, s1, ne */
    /* 0x100d25528: fcsel s11, s1, s0, eq */
    t18 = sub_100df6eb0(0 /* unrenderable argument */, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2, a3, a4, a5);  /* 0x100d25530 */
    /* 0x100d25534: fmul s11, s0, s11 */
    t19 = (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) >> 0x3dcccccd;  /* 0x100d25538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae0e8, t19));  /* table 101dae0e8, 64 entries */  /* 0x100d2554c */
    return 0;  /* 0x100d2554c */
L_100d25550:;
    t20 = ((*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))) < 0x3dcccccd ? 1 : 0);  /* 0x100d25554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae0f8, t20));  /* table 101dae0f8, 64 entries */  /* 0x100d2556c */
    return 0;  /* 0x100d2556c */
L_100d25570:;
    /* 0x100d25574: scvtf s0, w8 */
    ___exp10f(t18, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a2);  /* 0x100d25578 */
    /* 0x100d2557c: fcmp s10, s0 */
    /* 0x100d25580: fcsel s0, s10, s0, ge */
    /* 0x100d2558c: fmul s1, s11, s0 */
    /* 0x100d25590: fnmul s0, s11, s0 */
    /* 0x100d25598: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    if ((((a3 + (a3 | 0x20)) + 0x1) == 0x3dcccccd)) goto L_100d25718;  /* 0x100d255b8 */
    goto L_100d256e0;  /* 0x100d255b8 */
L_100d255bc:;
    /* 0x100d255c0: fmov s0, w8 */
    /* 0x100d255c4: fcmp s10, s0 */
    /* 0x100d255c8: fcsel s0, s10, s0, ge */
    /* 0x100d255d4: fmul s1, s11, s0 */
    /* 0x100d255d8: fnmul s0, s11, s0 */
    /* 0x100d255e0: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    if ((((a3 + (a3 | 0x20)) + 0x1) == 0x3dcccccd)) goto L_100d25718;  /* 0x100d25604 */
    goto L_100d256e0;  /* 0x100d25604 */
L_100d25608:;
    t21 = *(uint8_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)((((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (/* ubfx */ 0)) + (0x3dcccccd))));  /* 0x100d25618 */
    /* 0x100d2563c: fmul s1, s0, s1 */
    /* 0x100d25644: fcsel s0, s1, s0, ne */
    /* 0x100d25658: fmov s1, #10.00000000 */
    /* 0x100d2565c: fmul s1, s0, s1 */
    /* 0x100d25664: fcsel s0, s0, s1, ne */
    /* 0x100d25670: fmul s1, s0, s10 */
    /* 0x100d25674: fnmul s0, s0, s10 */
    /* 0x100d2567c: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    if ((((a3 + (a3 | 0x20)) + 0x1) == 0x3c23d70a)) goto L_100d25718;  /* 0x100d25690 */
    goto L_100d256e0;  /* 0x100d25690 */
L_100d25694:;
    /* 0x100d256a0: fcmp s10, s0 */
    /* 0x100d256a4: fcsel s0, s10, s0, ge */
    t22 = (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d256ac */
    /* 0x100d256b0: fmul s1, s11, s0 */
    /* 0x100d256b4: fnmul s0, s11, s0 */
    /* 0x100d256bc: fcsel s13, s1, s0, eq */
    /* decoy store removed: slot never read */
    t23 = *(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))));  /* 0x100d256d8 */
    ax_indirect_jump(ax_dispatch(0x101dae108, t22));  /* table 101dae108, 64 entries */  /* 0x100d256dc */
    return 0;  /* 0x100d256dc */
L_100d256e0:;
    /* 0x100d256e0: fsub d0, d8, d9 */
    /* 0x100d256ec: fcmp d0, d1 */
    /* 0x100d256fc: fcmp d0, d1 */
    t24 = ((a3 & 0x100000) <= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 0 : ((a3 & 0x100000) < 0 ? 1 : 0));  /* 0x100d25700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae118, t24));  /* table 101dae118, 64 entries */  /* 0x100d25714 */
    return 0;  /* 0x100d25714 */
L_100d25718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae128, (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)) | (a3 & 0xa0000000) & 0xa0000000));  /* table 101dae128, 64 entries */  /* 0x100d25748 */
    return 0;  /* 0x100d25748 */
L_100d2574c:;
    /* 0x100d25750: fcmp d0, d8 */
    t25 = ((a3 & 0x100000) >= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d25754 */
    /* 0x100d25758: fcmp s13, #0.0 */
    t26 = ((a3 & 0x100000) <= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 0 : t25);  /* 0x100d2575c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae138, t26));  /* table 101dae138, 64 entries */  /* 0x100d25774 */
    return 0;  /* 0x100d25774 */
L_100d25778:;
    /* 0x100d25778: fcmp d0, d9 */
    t27 = ((a3 & 0x100000) <= (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d2577c */
    /* 0x100d25780: fcmp s13, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae148, (*(uint8_t *)(((/* csinc */ 0) + 0x1) + (0xa0000000))) | ((a3 & 0x100000) >= 0 ? 0 : t27)));  /* table 101dae148, 64 entries */  /* 0x100d2579c */
    return 0;  /* 0x100d2579c */
L_100d257a0:;
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = 0;  /* 0x100d257a4 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d257a8 */
L_100d257ac:;
    return (uint64_t)*(uint32_t *)(a0);  /* 0x100d257d4 */
L_100d257d8:;
    /* 0x100d257d8: fcvt s0, d0 */
    /* decoy store removed: slot never read */
    /* 0x100d25808: fdiv s13, s13, s0 */
    ax_indirect_jump(ax_dispatch(0x101dae128, (*(uint32_t *)(((uint64_t)ax_frame) + 0x378)) | (a3 & (*(uint32_t *)(a0))) & (*(uint32_t *)(a0))));  /* table 101dae128, 64 entries */  /* 0x100d25810 */
    return 0;  /* 0x100d25810 */
L_100d25814:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae148, (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x37c)) + (*(uint32_t *)(a0)))) | 0));  /* table 101dae148, 64 entries */  /* 0x100d2582c */
    return 0;  /* 0x100d2582c */
L_100d25830:;
    /* 0x100d25830: fcmp s13, #0.0 */
    t28 = ((a3 & 0x100000) != (*(uint32_t *)((0x13db2970a) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7)))))) ? 1 : 0);  /* 0x100d25834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae158, t28));  /* table 101dae158, 64 entries */  /* 0x100d25848 */
    return 0;  /* 0x100d25848 */
L_100d2584c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae168, (*(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1)) & (*(uint32_t *)(a0))));  /* table 101dae168, 64 entries */  /* 0x100d2586c */
    return 0;  /* 0x100d2586c */
L_100d25870:;
    /* decoy store removed: slot never read */
    if ((((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(a0)))) {
        goto L_100d25998;  /* 0x100d2588c */
    }
    /* 0x100d25894: fcvt d0, s0 */
    /* 0x100d25898: fadd d11, d11, d0 */
    /* 0x100d2589c: movi d10, #0000000000000000 */
    /* 0x100d258a0: movi d12, #0000000000000000 */
    /* 0x100d258b0: ccmp w25, #8, #0, eq */
    t29 = ((a3 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))) != (a3 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))) ? 1 : 0);  /* 0x100d258b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae198, t29));  /* table 101dae198, 64 entries */  /* 0x100d258c8 */
    return 0;  /* 0x100d258c8 */
L_100d258cc:;
    /* 0x100d258d4: fmov d0, d11 */
    t30 = sub_100d6cc4c(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), a0, a2, a3, a4, a5);  /* 0x100d258d8 */
    /* 0x100d258dc: fmov d11, d0 */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d258e8 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101dae1a8, (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d258f4 */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d258fc */
    return 0;  /* 0x100d258fc */
L_100d25900:;
    /* 0x100d25900: movi d4, #0000000000000000 */
    /* 0x100d25908: fmov d0, d11 */
    /* 0x100d2590c: fmov d1, d9 */
    /* 0x100d25910: fmov d2, d8 */
    /* 0x100d25918: fmov s3, s10 */
    t32 = sub_100d6c540(a0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2, a3, a4, a5);  /* 0x100d2591c */
    /* 0x100d25920: fcvt d0, s0 */
    /* 0x100d25924: fsub d0, d0, d12 */
    /* 0x100d25928: fcvt s0, d0 */
    /* 0x100d25930: fsub s0, s1, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d25934 */
    /* 0x100d2593c: fcmp d11, #0.0 */
    /* 0x100d25940: movi d0, #0000000000000000 */
    /* 0x100d25944: fcsel d0, d0, d11, eq */
    /* 0x100d25948: fcmp d1, d0 */
    t33 = (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : *(uint32_t *)(((uint64_t)ax_frame) + 0x384));  /* 0x100d2594c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae1b8, t33));  /* table 101dae1b8, 64 entries */  /* 0x100d25960 */
    return 0;  /* 0x100d25960 */
L_100d25964:;
    /* 0x100d25968: fadd s0, s13, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d2596c */
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d25974 */
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101dae178, (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d2598c */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100d25994 */
    return 0;  /* 0x100d25994 */
L_100d25998:;
    /* decoy store removed: slot never read */
    if ((((a0 ^ 0x1) & a0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) {
    L_100d259b4:;
        t35 = sub_100d31b48(*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x7))), *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2, a3, a4, a5);  /* 0x100d259bc */
        /* 0x100d259c0: scvtf s1, w0 */
        goto L_100d259cc;  /* 0x100d259c4 */
    }
    /* 0x100d259c8: fmov s1, #1.00000000 */
L_100d259cc:;
    t36 = (uint64_t)_powf(t35, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2);  /* 0x100d259d4 */
    /* 0x100d259d8: fmov s10, s0 */
    /* 0x100d259dc: movi d4, #0000000000000000 */
    /* 0x100d259e4: fmov d0, d11 */
    /* 0x100d259e8: fmov d1, d9 */
    /* 0x100d259ec: fmov d2, d8 */
    /* 0x100d259f4: fmov s3, s10 */
    t37 = sub_100d6c540(a0, 0x3dcccccd, a2, a3, a4, a5);  /* 0x100d259f8 */
    /* 0x100d259fc: fmov s12, s0 */
    /* 0x100d25a04: fadd s0, s12, s0 */
    /* 0x100d25a08: movi d4, #0000000000000000 */
    /* 0x100d25a10: fmov d1, d9 */
    /* 0x100d25a14: fmov d2, d8 */
    /* 0x100d25a1c: fmov s3, s10 */
    t38 = sub_100d6c8f0(a0, *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3), a2, a3, a4, a5);  /* 0x100d25a20 */
    /* 0x100d25a24: fmov d11, d0 */
    /* 0x100d25a28: fcvt d12, s12 */
    /* 0x100d25a38: ccmp w25, #8, #0, eq */
    t39 = ((a3 | (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))) != (a3 ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))) ? 1 : 0);  /* 0x100d25a3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae198, t39));  /* table 101dae198, 64 entries */  /* 0x100d25a50 */
    return 0;  /* 0x100d25a50 */
L_100d25a54:;
    *(uint8_t *)((*(uint64_t *)(0x1020f86a0)) + 0x25d1) = 0;  /* 0x100d25a5c */
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101dae1a8, (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0));  /* 0x100d25a68 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100d25a70 */
    return 0;  /* 0x100d25a70 */
L_100d25a74:;
    /* 0x100d25a78: fsub d0, d11, d1 */
    /* 0x100d25a7c: fcvt s0, d0 */
    /* 0x100d25a84: fsub s0, s2, s0 */
    *(uint64_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d25a88 */
    /* 0x100d25a8c: fcmp d11, #0.0 */
    /* 0x100d25a90: movi d0, #0000000000000000 */
    /* 0x100d25a94: fcsel d0, d0, d11, eq */
    /* 0x100d25a98: fcmp d1, d0 */
    t41 = (((a3 + (a3 | 0x20)) + 0x1) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : *(uint32_t *)(((uint64_t)ax_frame) + 0x384));  /* 0x100d25a9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae1b8, t41));  /* table 101dae1b8, 64 entries */  /* 0x100d25ab0 */
    return 0;  /* 0x100d25ab0 */
L_100d25ab4:;
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101dae1c8, (((*(uint32_t *)(((uint64_t)ax_frame) + 0x374)) ^ a3) & a3) & (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)));  /* 0x100d25acc */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100d25ad4 */
    return 0;  /* 0x100d25ad4 */
L_100d25ad8:;
    /* 0x100d25ad8: fcmp d0, d9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3fc)) + ((((a3 + (a3 | 0x20)) + 0x1) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d25af0 */
    return 0;  /* 0x100d25af0 */
L_100d25af4:;
    /* 0x100d25af4: fcmp d0, d1 */
    /* 0x100d25afc: fcmp s13, #0.0 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3ec)) + ((/* csinc */ 0) ^ (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3))));  /* 0x100d25b18 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100d25b20 */
    return 0;  /* 0x100d25b20 */
L_100d25b24:;
    /* 0x100d25b24: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3cc)) + ((((a0 ^ 0x1) & a0) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)));  /* 0x100d25b34 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100d25b3c */
    return 0;  /* 0x100d25b3c */
L_100d25b40:;
    /* 0x100d25b40: fsub d2, d8, d9 */
    /* 0x100d25b48: movi d3, #0000000000000000 */
    /* 0x100d25b4c: fmov d4, #1.00000000 */
    /* 0x100d25b50: fcsel d3, d4, d3, ne */
    /* 0x100d25b54: fadd d2, d2, d3 */
    /* 0x100d25b58: fadd d3, d2, d0 */
    /* 0x100d25b5c: fcmp d0, d9 */
    /* 0x100d25b60: fcsel d0, d3, d0, mi */
    /* 0x100d25b64: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    if ((((a0 ^ 0x1) & a0) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)))) {
        goto L_100d25bf0;  /* 0x100d25b7c */
    }
    /* 0x100d25b84: fsub d0, d0, d2 */
    /* 0x100d25b88: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + ((((a0 ^ 0x1) & a0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)));  /* 0x100d25b98 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100d25ba0 */
    return 0;  /* 0x100d25ba0 */
L_100d25ba4:;
    /* 0x100d25ba4: fcmp d9, d8 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3cc)) + ((((a0 ^ 0x1) & a0) > (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)));  /* 0x100d25bb4 */
    /* 0x100d25bb8: fmov d0, d9 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100d25bc0 */
    return 0;  /* 0x100d25bc0 */
L_100d25bc4:;
    /* 0x100d25bc4: fcmp d0, d1 */
    /* 0x100d25bcc: fcmp s13, #0.0 */
    t47 = (((a0 ^ 0x1) & a0) <= (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : (((a0 ^ 0x1) & a0) < 0 ? 1 : 0));  /* 0x100d25bd0 */
    /* decoy store removed: slot never read */
    t48 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc)) + ((((a0 ^ 0x1) & a0) == (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 0 : t47)));  /* 0x100d25be4 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100d25bec */
    return 0;  /* 0x100d25bec */
L_100d25bf0:;
    /* 0x100d25bf4: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + ((((a0 ^ 0x1) & a0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)));  /* 0x100d25c04 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100d25c0c */
    return 0;  /* 0x100d25c0c */
L_100d25c10:;
    /* 0x100d25c14: fcmp d1, d8 */
    /* decoy store removed: slot never read */
    t50 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x39c)) + ((((a0 ^ 0x1) & a0) != (*(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3)) ? 1 : 0)));  /* 0x100d25c24 */
    /* 0x100d25c28: fmov d0, d8 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x100d25c30 */
    return 0;  /* 0x100d25c30 */
L_100d25c34:;
    *(uint64_t *)(a0) = *(uint32_t *)(((*(uint64_t *)(0x1020f86a0)) + 0x25d1) + 0x3);  /* 0x100d25c34 */
    goto L_100d257ac;  /* 0x100d25c3c */
}

uint64_t sub_100d25c40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d25c40 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x370];
    /* decoy store removed: slot never read */
    /* 0x100d25c7c: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = 0x101d9f420;  /* 0x100d25e98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081374)) == 0x0)) goto L_100d25f08;  /* 0x100d25f04 */
    goto L_100d26754;  /* 0x100d25f04 */
    *(uint8_t *)(0x101d94564) = 0x7b;  /* 0x100d25f28 */
    *(uint8_t *)(0x101d94564 + 0x1) = 0x60;  /* 0x100d25f44 */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d25f5c */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d25f78 */
    /* 0x100d25f88: bfxil w13, w14, #0, #7 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x64;  /* 0x100d25f94 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d25fa4 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0xff;  /* 0x100d25fc4 */
    *(uint8_t *)(0x101d94556) = 0x63;  /* 0x100d25ff0 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d25ffc */
    *(uint8_t *)(0x101d94556 + 0x2) = 0x7f;  /* 0x100d26010 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x7b;  /* 0x100d26028 */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d26034 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d26040 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d26060 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x7f;  /* 0x100d26078 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d26088 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d260a4 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d260b4 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d260c4 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d260e0 */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d26110 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d26120 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d2612c */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x9e;  /* 0x100d2614c */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d26164 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d26174 */
    *(uint8_t *)(0x101d94568) = 0x7d;  /* 0x100d261a0 */
    *(uint8_t *)(0x101d94568 + 0x1) = 0xff;  /* 0x100d261c0 */
    *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d261e0 */
    /* 0x100d261ec: bfxil w1, w3, #0, #1 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d261f0 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d26200 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x95;  /* 0x100d2621c */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x24;  /* 0x100d26234 */
    *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d26260 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d2626c */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d26290 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d2629c */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d262a8 */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d262c4 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d262dc */
    *(uint8_t *)(0x101d9455f + 0x2) = 0xffffff83;  /* 0x100d262f8 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d26318 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d26328 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d26338 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d26358 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d26374 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x33;  /* 0x100d26384 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d26394 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d263ac */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d263c8 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d263d8 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xffffff36;  /* 0x100d263e4 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d263f4 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d26414 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d26424 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d26444 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d26454 */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d26470 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xffffffffffffffff;  /* 0x100d26484 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x74;  /* 0x100d26498 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d264b4 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d264d4 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x39;  /* 0x100d264ec */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d264f8 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d26518 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d26524 */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d26544 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d26568 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d26574 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d2658c */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x25;  /* 0x100d265a4 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d265c4 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d265d8 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x2f;  /* 0x100d265f0 */
    *(uint8_t *)(0x101d9452d) = 0x35;  /* 0x100d26618 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x77;  /* 0x100d2662c */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x45;  /* 0x100d26640 */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d26660 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6c;  /* 0x100d26670 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d2668c */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d2669c */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x1;  /* 0x100d266b0 */
    *(uint8_t *)(0x101d944ec) = 0x57;  /* 0x100d266d8 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d266e4 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x3f;  /* 0x100d266f8 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d2670c */
    *(uint8_t *)(0x101d944bb) = 0x25;  /* 0x100d2672c */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d26738 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x31;  /* 0x100d26750 */
    *(uint64_t *)(0x102081374) = 0x1;  /* 0x100d26758 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d26794 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae248, x0));  /* table 101dae248, 64 entries */  /* 0x100d267ac */
    return 0;  /* 0x100d267ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x23, a0, 0x0, 0xc8, a4, a5);  /* 0x100d267cc */
    /* decoy store removed: slot never read */
    t2 = sub_100df08ac(t1, a0, 0x0, 0xc8, a4, a5);  /* 0x100d267d4 */
    /* 0x100d267d8: fmov s10, s0 */
    /* 0x100d267dc: fmov s0, #-1.00000000 */
    t3 = sub_100d93044(a0, 0x0, 0x1, 0xc8, a4, a5);  /* 0x100d267ec */
    /* 0x100d267f0: fmov s9, s0 */
    /* ldr s0, [x26 + 0xc90] (untracked base) */
    /* 0x100d267f8: fmov s2, #2.00000000 */
    /* 0x100d267fc: fmadd s2, s0, s2, s1 */
    /* ldr s1, [x23 + 0x118] (untracked base) */
    /* 0x100d26804: fadd s1, s10, s1 */
    /* ldr s3, [x23 + 0x11c] (untracked base) */
    /* 0x100d2680c: fadd s2, s2, s3 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d26814 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d2681c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc) = x0;  /* 0x100d26824 */
    /* 0x100d26828: fcmp s9, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081374)) > 0x0)) {
        /* 0x100d26848: movi d3, #0000000000000000 */
        goto L_100d26858;  /* 0x100d2684c */
    }
    /* ldr s3, [x26 + 0xca4] (untracked base) */
    /* 0x100d26854: fadd s3, s9, s3 */
L_100d26858:;
    /* 0x100d26858: fadd s1, s3, s1 */
    /* 0x100d2685c: movi d3, #0000000000000000 */
    /* 0x100d26860: fadd s2, s2, s3 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d26864 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d26868 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d26868 */
    /* 0x100d26878: fmov s3, w8 */
    /* 0x100d2687c: fsub s1, s1, s3 */
    /* 0x100d26884: fmov s3, w8 */
    /* 0x100d26888: fsub s2, s2, s3 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d2688c */
    /* decoy store removed: slot never read */
    t4 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, 0x0, 0x1, 0xc8, a4, a5);  /* 0x100d26894 */
    t5 = sub_100dc9c3c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t1, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d268bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae268, t5));  /* table 101dae268, 64 entries */  /* 0x100d268d0 */
    return 0;  /* 0x100d268d0 */
L_100d268d8:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100d26ff4;  /* 0x100d268ec */
L_100d268f0:;
    return (uint64_t)x0;  /* 0x100d26918 */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) {
        goto L_100d26980;  /* 0x100d2694c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) > x0)) goto L_100d26ffc;  /* 0x100d2696c */
    /* decoy store removed: slot never read */
L_100d26980:;
    /* ldr w2, [x26 + 0x1e44] (untracked base) */
    t6 = sub_100da108c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26994 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((a6 ^ x0) & a6) == x0)) goto L_100d269b0;  /* 0x100d269ac */
    goto L_100d26a04;  /* 0x100d269ac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x14d4)) == t1)) goto L_100d269e0;  /* 0x100d269dc */
    goto L_100d26a04;  /* 0x100d269dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2544)) == t1)) goto L_100d26e44;  /* 0x100d26a00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae2c8, t6));  /* table 101dae2c8, 64 entries */  /* 0x100d26a24 */
    return 0;  /* 0x100d26a24 */
    t7 = sub_100decfe4(x0, x0, t1, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26a34 */
    /* ldrh w8, [x26 + 0xb1a] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d26ab4;  /* 0x100d26a5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae2e8, (t7 ^ x0) | ((t7 ^ x0) | (x0 ^ x0) ^ x0)));  /* table 101dae2e8, 64 entries */  /* 0x100d26a88 */
    return 0;  /* 0x100d26a88 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae2f8, (((a6 ^ x0) & a6) != x0 ? 0 : (x0 == t1 ? 1 : 0))));  /* table 101dae2f8, 64 entries */  /* 0x100d26ab0 */
    return 0;  /* 0x100d26ab0 */
    t8 = sub_100dec4fc(x0, (x0 == t1 ? 1 : 0), t1, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae2e8, (t7 ^ t8) | ((t7 ^ x0) | (t8 ^ x0) ^ x0)));  /* table 101dae2e8, 64 entries */  /* 0x100d26aec */
    return 0;  /* 0x100d26aec */
    t9 = sub_100dedc38(x0, (x0 == t1 ? 1 : 0), x0, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26b04 */
    /* decoy store removed: slot never read */
    if ((((a6 ^ x0) & a6) == x0)) goto L_100d26b20;  /* 0x100d26b1c */
    goto L_100d26c84;  /* 0x100d26b1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae318, t7));  /* table 101dae318, 64 entries */  /* 0x100d26b30 */
    return 0;  /* 0x100d26b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae338, t8));  /* table 101dae338, 64 entries */  /* 0x100d26b48 */
    return 0;  /* 0x100d26b48 */
    /* ldrb w8, [x26 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae328, (t8 | x0) & x0));  /* table 101dae328, 64 entries */  /* 0x100d26b70 */
    return 0;  /* 0x100d26b70 */
    /* ldr w8, [x26 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d26b9c;  /* 0x100d26b98 */
    goto L_100d26bbc;  /* 0x100d26b98 */
    /* ldr w8, [x26 + 0x1fd4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d26bbc;  /* 0x100d26bb8 */
    goto L_100d26c84;  /* 0x100d26bb8 */
    /* ldrb w9, [x26 + 0x5d] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae368, (((a6 ^ x0) & a6) == x0 ? 1 : 0) & x0));  /* table 101dae368, 64 entries */  /* 0x100d26bdc */
    return 0;  /* 0x100d26bdc */
    /* ldr w8, [x26 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae378, (x0 != t1 ? 0 : t6)));  /* table 101dae378, 64 entries */  /* 0x100d26c04 */
    return 0;  /* 0x100d26c04 */
    /* ldrb w8, [x26 + 0xb2e] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae388, x0));  /* table 101dae388, 64 entries */  /* 0x100d26c1c */
    return 0;  /* 0x100d26c1c */
    /* ldr s0, [x26 + 0x70] (untracked base) */
    /* 0x100d26c24: fmov s1, #0.50000000 */
    /* 0x100d26c28: fmul s0, s0, s1 */
    t10 = sub_100ded608(x0, (x0 == t1 ? 1 : 0), x0, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26c30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae398, t10));  /* table 101dae398, 64 entries */  /* 0x100d26c44 */
    return 0;  /* 0x100d26c44 */
    /* [x26 + 0x1fc8] = t1; (untracked base) */  /* 0x100d26c4c */
    /* [x26 + 0x1fd4] = x0; (untracked base) */  /* 0x100d26c54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae3a8, x0));  /* table 101dae3a8, 64 entries */  /* 0x100d26c68 */
    return 0;  /* 0x100d26c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae3b8, x0));  /* table 101dae3b8, 64 entries */  /* 0x100d26c80 */
    return 0;  /* 0x100d26c80 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) > x0)) goto L_100d26ff8;  /* 0x100d26ca0 */
    _memcpy(x26 + x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x38), *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)));  /* 0x100d26cc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae3d8, x0));  /* table 101dae3d8, 64 entries */  /* 0x100d26cd4 */
    return 0;  /* 0x100d26cd4 */
    t11 = sub_100d9d7c8(t1, x23, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26ce4 */
    t12 = sub_100df6a5c(t1, x23, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26cf0 */
    t13 = sub_100da30f4(x23, x0, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26cfc */
    /* [x26 + 0x1df0] = x0; (untracked base) */  /* 0x100d26d04 */
    /* ldr w8, [x26 + 0x14d4] (untracked base) */
    /* 0x100d26d2c: fmov s0, #1.00000000 */
    t14 = sub_100d89ffc((x0 == t1 ? x0 : /* cinc */ 0), x0, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26d30 */
    t15 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26d44 */
    /* ldr s4, [x26 + 0xc94] (untracked base) */
    t16 = sub_100d93a34(t14, x0, x0, (((a6 ^ x0) & a6) << x0) - ((((a6 ^ x0) & a6) << x0) & x0) + x0, a4, a5);  /* 0x100d26d5c */
    /* 0x100d26d74: fmov s0, s8 */
    t17 = sub_100d205bc(t1, x0, ((uint64_t)ax_frame) + 0xf8, a3, a4, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae448, t17));  /* table 101dae448, 64 entries */  /* 0x100d26d9c */
    return 0;  /* 0x100d26d9c */
    t18 = sub_100d9e690(t1, x0, ((uint64_t)ax_frame) + 0xf8, a3, a4, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26da4 */
    t19 = sub_100d1da28(t1, x0, x0, ((uint64_t)ax_frame) + 0xf8, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10), *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26dc0 */
    /* ldrb w8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae458, x0));  /* table 101dae458, 64 entries */  /* 0x100d26de8 */
    return 0;  /* 0x100d26de8 */
    t20 = sub_100dfc754(x0 + 0x101d94000, x0 + 0x101d94000, t1, ((uint64_t)ax_frame) + 0xf8, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10), *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26dfc */
    /* 0x100d26e04: fcmp s9, #0.0 */
    /* 0x100d26e0c: movi v0.2s, #0x3f, lsl #24 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10))) = x0;  /* 0x100d26e14 */
    t21 = sub_100d93270((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40, t1 + t19, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26e28 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) goto L_100d26f0c;  /* 0x100d26e3c */
    goto L_100d268d8;  /* 0x100d26e40 */
L_100d26e44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x0 > t1 ? 1 : 0) + 0x70)) + ((a6 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d26e78 */
    return 0;  /* 0x100d26e78 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)((x0 > t1 ? 1 : 0) + 0x60)) + ((/* cinc */ 0) - (a4 != x0 ? 0 : (a3 != x0 ? 1 : 0)) & x0));  /* 0x100d26eb8 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100d26ec0 */
    return 0;  /* 0x100d26ec0 */
    /* 0x100d26ec8: ccmp x10, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x0 > t1 ? 1 : 0) + 0x50)) + ((a3 != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d26ee0 */
    return 0;  /* 0x100d26ee0 */
    /* 0x100d26ee8: ccmp x10, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x0 > t1 ? 1 : 0) + 0x30)) + ((a3 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d26f08 */
    return 0;  /* 0x100d26f08 */
    /* ldr s0, [x26 + 0xca4] (untracked base) */
    /* 0x100d26f14: fadd s0, s1, s0 */
    /* ldr s1, [x26 + 0xc90] (untracked base) */
    /* 0x100d26f1c: fadd s1, s2, s1 */
    t23 = sub_100d9219c(t1, x0, x0, t1 + t19, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26f2c */
    goto L_100d268d8;  /* 0x100d26f30 */
L_100d26f34:;
    t24 = sub_100d1f914(t1, x0, a4, t1 + t19, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26f3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x0 > t1 ? 1 : 0) + 0x40)) + (t24 >> x0)));  /* runtime-computed target */  /* 0x100d26f60 */
    return 0;  /* 0x100d26f60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x0 > t1 ? 1 : 0) + 0x20)) + ((t24 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d26f84 */
    return 0;  /* 0x100d26f84 */
    t25 = sub_100d1f914(t1, a3, (*(uint64_t *)(x0 + 0x1020f8000)) + x0, t1 + t19, x0, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26fa8 */
    t26 = sub_100d27000((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, t17, t1, t1 + t19, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26fe8 */
    goto L_100d268d8;  /* 0x100d26ff0 */
L_100d26ff4:;
    ___stack_chk_fail(t26, t1, t17);  /* 0x100d26ff4 */
    t27 = sub_1017e3f38(0, t1, t17, t1, t1 + t19, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26ff8 */
    t28 = sub_1017e4668(t27, t1, t17, t1, t1 + t19, *(uint64_t *)((x0 + 0x101932000) + (*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) + 0x10));  /* 0x100d26ffc */
L_100d25f08:;  /* target 0x100d25f08 was not a block leader */
    /* control continues at the address above */
L_100d26754:;  /* target 0x100d26754 was not a block leader */
    /* control continues at the address above */
L_100d269b0:;  /* target 0x100d269b0 was not a block leader */
    /* control continues at the address above */
L_100d269e0:;  /* target 0x100d269e0 was not a block leader */
    /* control continues at the address above */
L_100d26a04:;  /* target 0x100d26a04 was not a block leader */
    /* control continues at the address above */
L_100d26ab4:;  /* target 0x100d26ab4 was not a block leader */
    /* control continues at the address above */
L_100d26b20:;  /* target 0x100d26b20 was not a block leader */
    /* control continues at the address above */
L_100d26b9c:;  /* target 0x100d26b9c was not a block leader */
    /* control continues at the address above */
L_100d26bbc:;  /* target 0x100d26bbc was not a block leader */
    /* control continues at the address above */
L_100d26c84:;  /* target 0x100d26c84 was not a block leader */
    /* control continues at the address above */
L_100d26f0c:;  /* target 0x100d26f0c was not a block leader */
    /* control continues at the address above */
L_100d26ff8:;  /* target 0x100d26ff8 was not a block leader */
    /* control continues at the address above */
L_100d26ffc:;  /* target 0x100d26ffc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d27000(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d27000 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081378)) == 0x0)) goto L_100d27140;  /* 0x100d2713c */
    goto L_100d2793c;  /* 0x100d2713c */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d2715c */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d27184 */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d27190 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d271a8 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d271bc */
    *(uint8_t *)(0x101d94556) = 0x63;  /* 0x100d271e4 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d271f0 */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d2720c */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d2721c */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x3a;  /* 0x100d27238 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0x87;  /* 0x100d27254 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d27274 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d27284 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d272a0 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d272b0 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d272cc */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d272dc */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d272f8 */
    *(uint8_t *)(0x101d9451a) = 0x99;  /* 0x100d27328 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d27340 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d27364 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d27374 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d2738c */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d2739c */
    *(uint8_t *)(0x101d94525) = 0xda;  /* 0x100d273cc */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d273e0 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d273f0 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x95;  /* 0x100d27408 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x24;  /* 0x100d27420 */
    *(uint8_t *)(0x101d9450f) = 0x7d;  /* 0x100d27444 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0x95;  /* 0x100d2745c */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d2746c */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d27478 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d2748c */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d274a0 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d274bc */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d274c8 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d274e8 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d274f8 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d27508 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d27518 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d27534 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x37;  /* 0x100d27548 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d27558 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d27564 */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d27588 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d27598 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xfffffffffffffff7;  /* 0x100d275ac */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d275c4 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d275f0 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d27600 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d27610 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x10;  /* 0x100d27624 */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d27640 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d2764c */
    /* 0x100d2765c: bfxil w2, w17, #0, #6 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x30;  /* 0x100d27668 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d27678 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d276a4 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0xc7;  /* 0x100d276bc */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d276c8 */
    *(uint8_t *)(0x101d944cd) = 0x2d;  /* 0x100d276ec */
    /* 0x100d276f8: bfxil w16, w13, #0, #1 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x8b;  /* 0x100d276fc */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x54;  /* 0x100d27714 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d27734 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d27740 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d27750 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x25;  /* 0x100d27768 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d27784 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x3a;  /* 0x100d2779c */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0xff;  /* 0x100d277bc */
    *(uint8_t *)(0x101d9452d) = 0x35;  /* 0x100d277e4 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x9d;  /* 0x100d27804 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d27810 */
    *(uint8_t *)(0x101d944fd) = 0xda;  /* 0x100d27838 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6f;  /* 0x100d27850 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x7e;  /* 0x100d27868 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d27878 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d27884 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d278a4 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d278bc */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x76;  /* 0x100d278d8 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d278e4 */
    *(uint8_t *)(0x101d944bb) = 0x37;  /* 0x100d27908 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x75;  /* 0x100d27920 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x31;  /* 0x100d27938 */
    *(uint64_t *)(0x102081378) = 0x1;  /* 0x100d27940 */
    /* decoy store removed: slot never read */
    if ((a3 > 0xb)) goto L_100d27b74;  /* 0x100d27980 */
    t1 = sub_100d31808(a5, ((uint64_t)ax_frame) + 0x0, 0x20, a3, a4, a5);  /* 0x100d2799c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t1)) == 0x0)) {
        goto L_100d279cc;  /* 0x100d279c4 */
    }
L_100d279cc:;
    t2 = sub_100d1da28((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, 0x20, a3, a4, t1, a5);  /* 0x100d279e8 */
    t3 = sub_100d7e3a8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, 0x20, a3, a4, t1, a5);  /* 0x100d279f0 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* [x25 + 0x1e44] = x0 | 0x10000; (untracked base) */  /* 0x100d279fc */
    t4 = sub_100d31ee8(a0, a1, a2, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, 0x20, 0x10001000);  /* 0x100d27a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae4a8, t4));  /* table 101dae4a8, 64 entries */  /* 0x100d27a34 */
    return 0;  /* 0x100d27a34 */
    goto L_100d27b38;  /* 0x100d27a3c */
L_100d27a40:;
    t5 = (uint64_t)_memcpy(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10, 0x0, a3 + 0x1019325e0);  /* 0x100d27a50 */
    t6 = sub_100d1e8c4((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20, a3, 0x0, t1, 0x0, 0x10001000);  /* 0x100d27a68 */
    /* decoy store removed: slot never read */
    if (((a6 | a7) != 0x0)) goto L_100d27a8c;  /* 0x100d27a88 */
    goto L_100d27ae4;  /* 0x100d27a88 */
    /* 0x100d27a90: ccmp x21, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((a6 != 0x0)) {
        goto L_100d27ad0;  /* 0x100d27aac */
    }
    t7 = sub_100d1f914(a3, a6, a7, t1, 0x0, 0x10001000);  /* 0x100d27abc */
L_100d27ad0:;
    t8 = sub_100d1fc08(a3, 0x0, (t7 > 0x0 ? a7 : a6), (t7 > 0x0 ? a6 : a7), 0x0, 0x10001000);  /* 0x100d27ae0 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* [x25 + 0x1e44] = (x0 | 0xfffeffff) & (x0 ^ 0x10000); (untracked base) */  /* 0x100d27af4 */
    t9 = (uint64_t)_memcmp(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) - 0x10, 0x0, a3 + 0x1019325e0);  /* 0x100d27b04 */
    /* decoy store removed: slot never read */
    if ((t9 != 0x0)) {
        goto L_100d27b38;  /* 0x100d27b2c */
    }
    t10 = sub_100d9e690(a1, 0x0, a3 + 0x1019325e0, (t7 > 0x0 ? a6 : a7), 0x0, 0x10001000);  /* 0x100d27b34 */
L_100d27b38:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100d27b50:;
        return (uint64_t)(t9 != 0x0 ? 1 : 0);  /* 0x100d27b70 */
        t11 = sub_1017e4dbc((t9 != 0x0 ? 1 : 0), 0x0, a3 + 0x1019325e0, (t7 > 0x0 ? a6 : a7), 0x0, 0x10001000);  /* 0x100d27b74 */
    }
    ___stack_chk_fail(t11, 0x0, a3 + 0x1019325e0);  /* 0x100d27b78 */
L_100d27140:;  /* target 0x100d27140 was not a block leader */
    /* control continues at the address above */
L_100d2793c:;  /* target 0x100d2793c was not a block leader */
    /* control continues at the address above */
L_100d27a8c:;  /* target 0x100d27a8c was not a block leader */
    /* control continues at the address above */
L_100d27ae4:;  /* target 0x100d27ae4 was not a block leader */
    /* control continues at the address above */
L_100d27b74:;  /* target 0x100d27b74 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d27b7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d27b7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d27bbc: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208137c)) == 0x0)) {
        *(uint64_t *)(0x10208137c) = 0x1;  /* 0x100d27c8c */
        /* ldr x9, [x19 + 0x1460] (untracked base) */
        *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d27c98 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101dae4f8, *(uint8_t *)(x0 + 0xd1)));  /* table 101dae4f8, 64 entries */  /* 0x100d27cb0 */
        return 0;  /* 0x100d27cb0 */
        t1 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d27cb4 */
        t2 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d27cc0 */
        t3 = sub_100df08ac(t2, a1, a2, a3, a4, a5);  /* 0x100d27cc4 */
        t4 = sub_100df0020(a3, a1, a2, a3, a4, a5);  /* 0x100d27ccc */
        /* decoy store removed: slot never read */
        if ((a3 > 0x0)) goto L_100d28528;  /* 0x100d27cfc */
        t5 = sub_100de2c30(t4, a1, a2, a3, a4, a5);  /* 0x100d27d00 */
        t6 = sub_100d92040(a5, 0x0, a2, a3, a4, a5);  /* 0x100d27d10 */
        /* decoy store removed: slot never read */
        if ((t6 == a5)) goto L_100d27d50;  /* 0x100d27d2c */
        /* ldr s1, [x19 + 0xca4] (untracked base) */
        /* 0x100d27d38: movi d0, #0000000000000000 */
        t7 = sub_100def72c(t6, 0x0, a2, a3, a4, a5);  /* 0x100d27d3c */
        t8 = sub_100d101e0(a5, t6, x0, a3, a4, a5);  /* 0x100d27d4c */
        t9 = sub_100deeac4(t8, t6, x0, a3, a4, a5);  /* 0x100d27d50 */
        goto L_100d28500;  /* 0x100d27d54 */
    }
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27d74 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27d84 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d27d94 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) + x0;  /* 0x100d27da8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x4))) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x4)) | x0);  /* 0x100d27dc4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27de4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27df0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d27dfc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d27e18 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d27e24 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d27e38 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27e50 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27e60 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) + x0;  /* 0x100d27e78 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d27e94 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d27ea4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0) + x0;  /* 0x100d27ebc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x6) = (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x6)) & x0) - x0;  /* 0x100d27ed0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d27ef0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d27f08 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0) & (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d27f24 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d27f34 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0) + x0;  /* 0x100d27f4c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d27f5c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) + x0;  /* 0x100d27f84 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d27f90 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0) & (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d27fb0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) ^ x0;  /* 0x100d27fd4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d27fe4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28004 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d28010 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2801c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28028 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d28034 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 | ~ (*(uint8_t *)(x0 + 0x101d94000))) & ((*(uint8_t *)(x0 + 0x101d94000)) | x0);  /* 0x100d2805c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2806c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28078 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28098 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d280a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) ^ x0;  /* 0x100d280c8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d280d8 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0) ^ x0;  /* 0x100d28104 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d28124 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) + x0;  /* 0x100d2813c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2814c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28168 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d2817c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) - x0;  /* 0x100d28190 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d281a0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d281c0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d281d0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) ^ x0;  /* 0x100d281f4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28204 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) + x0;  /* 0x100d28228 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d28234 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) + x0;  /* 0x100d28248 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28258 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28278 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d28284 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28290 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d282b0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) - x0;  /* 0x100d282c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d282d0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d282f0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d28304 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0);  /* 0x100d2831c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2832c */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d28354 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d28364 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28374 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28394 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d283a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d283b0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d283cc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d283e4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d28404 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) - x0;  /* 0x100d2841c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0) + x0;  /* 0x100d28438 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d28450 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2845c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d28468 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d28474 */
    *(uint8_t *)(x0 + 0x101d94000) = ((*(uint8_t *)(x0 + 0x101d94000)) & x0) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0) ^ x0;  /* 0x100d284a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d284bc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d284cc */
    *(uint64_t *)(0x101dae518) = x0;  /* 0x100d284d4 */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = x0;  /* 0x100d284e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101dae518, (t6 == a5 ? 1 : 0)))) + (*(uint8_t *)(x0 + 0xd1))));  /* runtime-computed target */  /* 0x100d284f8 */
    return 0;  /* 0x100d284f8 */
L_100d28500:;
    return (uint64_t)x0 & x0;  /* 0x100d28524 */
L_100d28538:;
    t10 = sub_100de0dc4(x0, (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0, x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0, x0, x0);  /* 0x100d2853c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d28558 */
    return 0;  /* 0x100d28558 */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d28560: movi d0, #0000000000000000 */
    t11 = sub_100def72c(t10, (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0, x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0, x0, x0);  /* 0x100d28564 */
    /* 0x100d28574: fmov s0, s8 */
    t12 = sub_100d25c40(x0 + 0x10191c000, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x140));  /* 0x100d28588 */
    t13 = sub_100de2c30(t12, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x140));  /* 0x100d28590 */
    t14 = sub_100df0438(t13, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x140));  /* 0x100d28594 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + (((x0 + x0) == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d285b4 */
    return 0;  /* 0x100d285b4 */
    goto L_100d28538;  /* 0x100d285bc */
L_100d27d50:;  /* target 0x100d27d50 was not a block leader */
    /* control continues at the address above */
L_100d28528:;  /* target 0x100d28528 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d285c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d285c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4) = s1;  /* 0x100d285dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = s2;  /* 0x100d285e0 */
    t1 = sub_100d25c40(a0, 0x8, a1, ((uint64_t)ax_frame) + 0x4, ((uint64_t)ax_frame) + 0x0, a2);  /* 0x100d285f0 */
    return (uint64_t)t1;  /* 0x100d285fc */
}

uint64_t sub_100d28600(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d28600 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* 0x100d2862c: fmov s9, s2 */
    /* 0x100d28630: fmov s10, s1 */
    /* 0x100d28634: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081380)) == 0x0)) goto L_100d28698;  /* 0x100d28694 */
    goto L_100d287bc;  /* 0x100d28694 */
    *(uint8_t *)(0x101d9457c) = 0x23;  /* 0x100d286c0 */
    *(uint8_t *)(0x101d9457c + 0x1) = 0x23;  /* 0x100d286e4 */
    *(uint8_t *)(0x101d9457c + 0x2) = 0x6d;  /* 0x100d286f0 */
    *(uint8_t *)(0x101d9457c + 0x3) = 0x69;  /* 0x100d28700 */
    *(uint8_t *)(0x101d9457c + 0x4) = 0x6e;  /* 0x100d28710 */
    *(uint8_t *)(0x101d9457c + 0x5) = 0x0;  /* 0x100d2872c */
    *(uint8_t *)(0x101d94570) = 0xdc;  /* 0x100d28758 */
    *(uint8_t *)(0x101d94570 + 0x1) = 0x6b;  /* 0x100d28770 */
    *(uint8_t *)(0x101d94570 + 0x2) = 0x6d;  /* 0x100d28780 */
    *(uint8_t *)(0x101d94570 + 0x3) = 0x61;  /* 0x100d28790 */
    *(uint8_t *)(0x101d94570 + 0x4) = 0x78;  /* 0x100d287ac */
    *(uint8_t *)(0x101d94570 + 0x5) = 0x0;  /* 0x100d287b8 */
    *(uint64_t *)(0x102081380) = 0x1;  /* 0x100d287c0 */
    /* ldr x8, [x21 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d287f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae558, *(uint8_t *)(x0 + 0xd1)));  /* table 101dae558, 64 entries */  /* 0x100d2880c */
    return 0;  /* 0x100d2880c */
    /* decoy store removed: slot never read */
    t1 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d28828 */
    t2 = sub_100df09e8(t1, a1, a2, a3, a4, a5);  /* 0x100d2882c */
    t3 = sub_100df08ac(t2, a1, a2, a3, a4, a5);  /* 0x100d28830 */
    t4 = sub_100df0020(0x2, a1, a2, a3, a4, a5);  /* 0x100d28838 */
    /* 0x100d28840: fcmp s0, s9 */
    /* 0x100d28844: fcsel s1, s9, s0, gt */
    /* 0x100d28848: fcmp s10, s9 */
    /* 0x100d28850: fmov s2, w8 */
    /* 0x100d28854: fcsel s2, s2, s10, ge */
    /* 0x100d28858: fcsel s0, s0, s1, ge */
    /* 0x100d2885c: fcmp s2, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint32_t *)(a2);  /* 0x100d28864 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint32_t *)(a2);  /* 0x100d28868 */
    /* 0x100d28880: fmov s0, s8 */
    t5 = sub_100d25c40(*(uint32_t *)(a2) + 0x101d94000, *(uint32_t *)(a2), a1, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a3);  /* 0x100d28890 */
    t6 = sub_100df0438(t5, *(uint32_t *)(a2), a1, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a3);  /* 0x100d28898 */
    /* ldr s1, [x21 + 0xca4] (untracked base) */
    /* 0x100d288a0: movi d0, #0000000000000000 */
    t7 = sub_100def72c(t6, *(uint32_t *)(a2), a1, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a3);  /* 0x100d288a4 */
    /* 0x100d288ac: fcmp s0, s10 */
    /* 0x100d288b0: fcsel s1, s10, s0, ls */
    /* 0x100d288b4: fcmp s10, s9 */
    /* 0x100d288bc: fmov s2, w8 */
    /* 0x100d288c0: fcsel s2, s2, s9, ge */
    /* 0x100d288c4: fcsel s0, s0, s1, ge */
    /* 0x100d288c8: fcmp s0, s2 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = *(uint32_t *)(a1);  /* 0x100d288d0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(a1);  /* 0x100d288d4 */
    /* 0x100d288f4: fmov s0, s8 */
    t8 = sub_100d25c40(*(uint32_t *)(a1) + 0x101d94000, *(uint32_t *)(a1), a2, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28900 */
    t9 = sub_100df0438(t8, *(uint32_t *)(a1), a2, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28908 */
    /* ldr s1, [x21 + 0xca4] (untracked base) */
    /* 0x100d28910: movi d0, #0000000000000000 */
    t10 = sub_100def72c(t9, *(uint32_t *)(a1), a2, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28914 */
    t11 = sub_100d92040(a0, x0, a2, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28924 */
    t12 = sub_100d101e0(a0, t11, x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28934 */
    t13 = sub_100deeac4(t12, t11, x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d28938 */
    t14 = sub_100de2c30(t13, t11, x0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (a4 == (*(uint32_t *)(a1)) ? a3 : a4));  /* 0x100d2893c */
    goto L_100d28948;  /* 0x100d28940 */
L_100d28944:;
L_100d28948:;
    return (uint64_t)x0;  /* 0x100d28970 */
L_100d28698:;  /* target 0x100d28698 was not a block leader */
    /* control continues at the address above */
L_100d287bc:;  /* target 0x100d287bc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d28974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d28974 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* 0x100d289a0: fmov s8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081384)) == 0x0)) goto L_100d28a04;  /* 0x100d28a00 */
    goto L_100d28b1c;  /* 0x100d28a00 */
    *(uint8_t *)(0x101d94594) = 0xffffff23;  /* 0x100d28a1c */
    *(uint8_t *)(0x101d94594 + 0x1) = 0x23;  /* 0x100d28a2c */
    *(uint8_t *)(0x101d94594 + 0x2) = 0x6d;  /* 0x100d28a48 */
    *(uint8_t *)(0x101d94594 + 0x3) = 0x69;  /* 0x100d28a64 */
    *(uint8_t *)(0x101d94594 + 0x4) = 0x6e;  /* 0x100d28a74 */
    *(uint8_t *)(0x101d94594 + 0x5) = 0x0;  /* 0x100d28a90 */
    *(uint8_t *)(0x101d94588) = 0x23;  /* 0x100d28ab0 */
    *(uint8_t *)(0x101d94588 + 0x1) = 0x23;  /* 0x100d28ac0 */
    *(uint8_t *)(0x101d94588 + 0x2) = 0x7f;  /* 0x100d28ad4 */
    *(uint8_t *)(0x101d94588 + 0x3) = 0x61;  /* 0x100d28ae4 */
    *(uint8_t *)(0x101d94588 + 0x4) = 0x7b;  /* 0x100d28b08 */
    /* 0x100d28b0c: bfxil w12, w9, #0, #4 */
    *(uint8_t *)(0x101d94588 + 0x5) = 0xd;  /* 0x100d28b18 */
    *(uint64_t *)(0x102081384) = 0x1;  /* 0x100d28b20 */
    /* ldr x8, [x22 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d28b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae578, *(uint8_t *)(x0 + 0xd1)));  /* table 101dae578, 64 entries */  /* 0x100d28b6c */
    return 0;  /* 0x100d28b6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d28b88 */
    t2 = sub_100df09e8(t1, a1, a2, a3, a4, a5);  /* 0x100d28b8c */
    t3 = sub_100df08ac(t2, a1, a2, a3, a4, a5);  /* 0x100d28b90 */
    t4 = sub_100df0020(0x2, a1, a2, a3, a4, a5);  /* 0x100d28b98 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = (a3 < a4 ? a3 : -18446744071562067968);  /* 0x100d28bc8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = (a3 < a4 ? (a4 < (*(uint32_t *)(a2)) ? a4 : *(uint32_t *)(a2)) : *(uint32_t *)(a2));  /* 0x100d28bcc */
    /* 0x100d28be4: fmov s0, s8 */
    t5 = sub_100d25c40(0x101d94594, 0x4, a1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, a5);  /* 0x100d28bf8 */
    t6 = sub_100df0438(t5, 0x4, a1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, a5);  /* 0x100d28c00 */
    /* ldr s1, [x22 + 0xca4] (untracked base) */
    /* 0x100d28c08: movi d0, #0000000000000000 */
    t7 = sub_100def72c(t6, 0x4, a1, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, a5);  /* 0x100d28c0c */
    t8 = ((a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1)) == (a3 < a4 ? a4 : x0) ? 1 : 0) << x0;  /* 0x100d28c34 */
    t9 = a7 ^ ((a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1)) == (a3 < a4 ? a4 : x0) ? 1 : 0);  /* 0x100d28c3c */
    t10 = t9 + ((a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1)) == (a3 < a4 ? a4 : x0) ? 1 : 0);  /* 0x100d28c40 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = (a3 < a4 ? (a3 > (*(uint32_t *)(a1)) ? a3 : *(uint32_t *)(a1)) : *(uint32_t *)(a1));  /* 0x100d28c54 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = (a3 < a4 ? a4 : x0);  /* 0x100d28c58 */
    /* 0x100d28c6c: fmov s0, s8 */
    t11 = sub_100d25c40(x0 + 0x101d94000, x0, a2, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c78 */
    t12 = sub_100df0438(t11, x0, a2, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c80 */
    /* ldr s1, [x22 + 0xca4] (untracked base) */
    /* 0x100d28c88: movi d0, #0000000000000000 */
    t13 = sub_100def72c(t12, x0, a2, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c8c */
    t14 = sub_100d92040(a0, x0, a2, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28c9c */
    t15 = sub_100d101e0(a0, t14, x0, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28cac */
    t16 = sub_100deeac4(t15, t14, x0, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28cb0 */
    t17 = sub_100de2c30(t16, t14, x0, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (a6 == x0 ? a5 : a6));  /* 0x100d28cb4 */
    goto L_100d28cc0;  /* 0x100d28cb8 */
L_100d28cbc:;
L_100d28cc0:;
    return (uint64_t)x0;  /* 0x100d28ce4 */
L_100d28a04:;  /* target 0x100d28a04 was not a block leader */
    /* control continues at the address above */
L_100d28b1c:;  /* target 0x100d28b1c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d28ce8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d28ce8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6b0];
    /* decoy store removed: slot never read */
    /* 0x100d28d24: bics wzr, w9, w11 */
    /* 0x100d28d28: ccmp w7, #1, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((/* flags not traced: eq */ 0)) {
        goto L_100d29424;  /* 0x100d28f0c */
    }
    /* decoy store removed: slot never read */
    if (((a7 | 0xfffffeff) == 0x1)) {
        goto L_100d29428;  /* 0x100d28f30 */
    }
    /* decoy store removed: slot never read */
    if ((a2 < 0x5)) {
    L_100d28f54:;
        /* decoy store removed: slot never read */
        if ((a2 < 0x7)) goto L_100d29118;  /* 0x100d28f6c */
    L_100d28f70:;
        /* decoy store removed: slot never read */
        if ((a2 < 0x8)) goto L_100d29200;  /* 0x100d28f88 */
    L_100d28f8c:;
        /* decoy store removed: slot never read */
        if ((a2 < 0x9)) goto L_100d2933c;  /* 0x100d28fa4 */
    L_100d28fa8:;
        /* decoy store removed: slot never read */
        if ((a2 == 0x9)) {
            goto L_100d29430;  /* 0x100d28fc0 */
        }
        /* 0x100d28fcc: fmov d1, x9 */
        /* 0x100d28fd0: fcmp d0, d1 */
        /* decoy store removed: slot never read */
        if ((a2 < 0x9)) goto L_100d29444;  /* 0x100d28fe8 */
    L_100d28fec:;
        /* 0x100d28ff4: fmov d2, x9 */
        /* 0x100d28ff8: fcmp d1, d2 */
        /* decoy store removed: slot never read */
        if ((a2 > 0x9)) goto L_100d29444;  /* 0x100d29010 */
    L_100d29014:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_100d29044:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x100d29044 */
        }
        { /* branch to 0x100d2daf8 outside this function */ }  /* 0x100d29048 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)))) goto L_100d291ac;  /* 0x100d29064 */
L_100d29068:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)))) goto L_100d29258;  /* 0x100d29080 */
L_100d29084:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)))) goto L_100d293c4;  /* 0x100d2909c */
L_100d290a0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a6)) > (*(uint32_t *)(a5)))) {
        goto L_100d2943c;  /* 0x100d290c0 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a7)) > (*(uint32_t *)(a5)))) goto L_100d2943c;  /* 0x100d290e4 */
L_100d290e8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2cc) = *(uint64_t *)(((uint64_t)ax_frame) + 0x2cc);  /* 0x100d290e8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d29114;  /* 0x100d2910c */
L_100d29110:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d29110 */
L_100d29114:;
    { /* branch to 0x100d29448 outside this function */ }  /* 0x100d29114 */
L_100d29118:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)))) goto L_100d29290;  /* 0x100d29130 */
L_100d29134:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint32_t *)(a6))) > (*(uint32_t *)(a5)))) goto L_100d29158;  /* 0x100d29154 */
    goto L_100d2942c;  /* 0x100d29154 */
L_100d29158:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint32_t *)(a7))) > (*(uint32_t *)(a5)))) goto L_100d2942c;  /* 0x100d29178 */
L_100d2917c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2cc) = *(uint64_t *)(((uint64_t)ax_frame) + 0x2cc);  /* 0x100d2917c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d291a8;  /* 0x100d291a0 */
L_100d291a4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d291a4 */
L_100d291a8:;
    { /* branch to 0x100d2b0f4 outside this function */ }  /* 0x100d291a8 */
L_100d291ac:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)))) goto L_100d292e0;  /* 0x100d291c4 */
L_100d291c8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d2a234(a0, a1, *(uint32_t *)(a5), fp - (*(uint32_t *)(a5)), *(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a6))), *(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))));  /* 0x100d291e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae668, t1));  /* table 101dae668, 64 entries */  /* 0x100d291f8 */
    return 0;  /* 0x100d291f8 */
L_100d291fc:;
    goto L_100d29410;  /* 0x100d291fc */
L_100d29200:;
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x884)) + ((*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))) >> (*(uint32_t *)(a5)) & (*(uint32_t *)(a5))));  /* 0x100d29218 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d29220 */
    return 0;  /* 0x100d29220 */
L_100d29224:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2cc) = ax_dispatch(0x101dae668, t1);  /* 0x100d29228 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d29254;  /* 0x100d2924c */
L_100d29250:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d29250 */
L_100d29254:;
    { /* branch to 0x100d2bea0 outside this function */ }  /* 0x100d29254 */
L_100d29258:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_100d29448(t1, a1, *(uint32_t *)(a5), fp - (*(uint32_t *)(a5)), *(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a6))))), *(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))));  /* 0x100d29274 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae678, t3));  /* table 101dae678, 64 entries */  /* 0x100d29288 */
    return 0;  /* 0x100d29288 */
L_100d2928c:;
    goto L_100d29410;  /* 0x100d2928c */
L_100d29290:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101dae6b8, (*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))))) >> (*(uint32_t *)(a5)));  /* 0x100d292a0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d292a8 */
    return 0;  /* 0x100d292a8 */
L_100d292ac:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2cc) = ax_dispatch(0x101dae678, t3);  /* 0x100d292b0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d292dc;  /* 0x100d292d4 */
L_100d292d8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d292d8 */
L_100d292dc:;
    { /* branch to 0x100d2a234 outside this function */ }  /* 0x100d292dc */
L_100d292e0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a5)) == (*(uint32_t *)(a5)))) goto L_100d292fc;  /* 0x100d292f8 */
    goto L_100d29430;  /* 0x100d292f8 */
L_100d292fc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_100d29448(t3, a1, *(uint32_t *)(a5), fp - (*(uint32_t *)(a5)), *(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a6))))))), *(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7))))))));  /* 0x100d29318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae658, t5));  /* table 101dae658, 64 entries */  /* 0x100d2932c */
    return 0;  /* 0x100d2932c */
L_100d29330:;
    *(uint8_t *)(a3) = *(int8_t *)(a3);  /* 0x100d29334 */
L_100d29338:;
    goto L_100d29410;  /* 0x100d29338 */
L_100d2933c:;
    /* 0x100d29344: fmov s1, w9 */
    /* 0x100d29348: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xdc4)) + (((*(uint32_t *)(a5)) < (*(uint32_t *)(a5)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29360 */
    return 0;  /* 0x100d29360 */
L_100d29364:;
    /* 0x100d2936c: fmov s2, w9 */
    /* 0x100d29370: fcmp s1, s2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xdb4)) + (((*(uint32_t *)(a5)) > (*(uint32_t *)(a5)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29388 */
    return 0;  /* 0x100d29388 */
L_100d2938c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d293c0;  /* 0x100d293b8 */
L_100d293bc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d293bc */
L_100d293c0:;
    { /* branch to 0x100d2cc24 outside this function */ }  /* 0x100d293c0 */
L_100d293c4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = fp - (*(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))));  /* 0x100d293d8 */
    t7 = sub_100d2a234(t5, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d293e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dae688, t7));  /* table 101dae688, 64 entries */  /* 0x100d293f4 */
    return 0;  /* 0x100d293f4 */
L_100d293f8:;
    goto L_100d29410;  /* 0x100d293f8 */
L_100d293fc:;
    *(uint8_t *)(a3) = *(uint16_t *)(a3);  /* 0x100d29400 */
    goto L_100d29410;  /* 0x100d29404 */
L_100d29408:;
    *(uint16_t *)(a3) = *(uint16_t *)(a3);  /* 0x100d2940c */
L_100d29410:;
    return (uint64_t)t7;  /* 0x100d29420 */
L_100d29424:;
    t8 = sub_1017e554c(t7, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29424 */
L_100d29428:;
    t9 = sub_1017e6a1c(t8, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29428 */
L_100d2942c:;
    t10 = sub_1017e8e90(t9, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d2942c */
L_100d29430:;
    t11 = sub_1017ea7f0(t10, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29430 */
L_100d29434:;
    t12 = sub_1017e8808(t11, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29434 */
L_100d29438:;
    t13 = sub_1017e9814(t12, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29438 */
L_100d2943c:;
    t14 = sub_1017e9e4c(t13, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d2943c */
L_100d29440:;
    t15 = sub_1017e7d04(t14, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29440 */
L_100d29444:;
    t16 = sub_1017e70dc(t15, a1, *(uint32_t *)(*(int8_t *)(*(uint32_t *)(*(int16_t *)(*(uint64_t *)(*(uint8_t *)(*(uint64_t *)(*(uint32_t *)(a7)))))))), t6, *(uint16_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x2cc)), *(uint16_t *)(a7));  /* 0x100d29444 */
}

uint64_t sub_100d29448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d29448 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d294c0: cneg w9, w9, mi */
    /* decoy store removed: slot never read */
    /* 0x100d294c8: ucvtf s14, w9 */
    /* decoy store removed: slot never read */
    /* 0x100d294e8: fsub s2, s0, s1 */
    /* 0x100d294ec: fmov s3, #-4.00000000 */
    /* 0x100d294f0: fadd s12, s2, s3 */
    /* ldr s2, [x19 + 0xcd0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 & 0xfffffffe) == 0x8)) {
    L_100d2976c:;
        /* 0x100d2976c: fmov s3, #1.00000000 */
        /* 0x100d29770: fadd s3, s14, s3 */
        /* 0x100d29774: fdiv s3, s12, s3 */
        /* 0x100d29778: fcmp s3, s2 */
        /* 0x100d2977c: fcsel s2, s3, s2, ge */
        /* 0x100d29780: fcmp s2, s12 */
        /* 0x100d29784: fcsel s13, s2, s12, mi */
        /* 0x100d29788: fsub s10, s12, s13 */
        /* 0x100d2978c: fmov s2, #2.00000000 */
        /* 0x100d29790: fadd s1, s1, s2 */
        /* 0x100d29794: fmov s2, #0.50000000 */
        /* 0x100d29798: fmadd s15, s13, s2, s1 */
        /* 0x100d2979c: fmov s1, #-2.00000000 */
        /* 0x100d297a0: fadd s0, s0, s1 */
        /* 0x100d297a4: fneg s1, s13 */
        /* decoy store removed: slot never read */
        /* 0x100d297ac: fmsub s11, s13, s2, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d297c0 */
        return 0;  /* 0x100d297c0 */
    L_100d297c4:;
        /* 0x100d297c8: movi d8, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* 0x100d297e8: movi d9, #0000000000000000 */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) + (x0))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d297f0 */
        return 0;  /* 0x100d297f0 */
    }
    /* 0x100d297f4: fcmp s2, s12 */
    /* 0x100d297f8: fcsel s13, s2, s12, mi */
    /* 0x100d297fc: fsub s10, s12, s13 */
    /* 0x100d29800: fmov s2, #2.00000000 */
    /* 0x100d29804: fadd s1, s1, s2 */
    /* 0x100d29808: fmov s2, #0.50000000 */
    /* 0x100d2980c: fmadd s15, s13, s2, s1 */
    /* 0x100d29810: fmov s1, #-2.00000000 */
    /* 0x100d29814: fadd s0, s0, s1 */
    /* 0x100d29818: fneg s1, s13 */
    /* decoy store removed: slot never read */
    /* 0x100d29820: fmsub s11, s13, s2, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d29834 */
    return 0;  /* 0x100d29834 */
L_100d29838:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29870 */
    return 0;  /* 0x100d29870 */
L_100d29874:;
    goto L_100d29888;  /* 0x100d29878 */
L_100d2987c:;
    t1 = sub_100d31b48(a6, x0, a2, x19 + x0, a4, a5);  /* 0x100d29884 */
L_100d29888:;
    /* 0x100d29888: scvtf s1, w0 */
    t2 = (uint64_t)_powf(t1, x0, a2);  /* 0x100d29894 */
    /* 0x100d29898: fmov s8, s0 */
    t3 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) == a1 ? 1 : 0)));  /* 0x100d298c4 */
    /* decoy store removed: slot never read */
    /* 0x100d298cc: fmov s1, #0.50000000 */
    /* 0x100d298d0: fmul s0, s0, s1 */
    /* 0x100d298d4: fmov s1, #1.00000000 */
    /* 0x100d298d8: fmaxnm s1, s10, s1 */
    /* 0x100d298dc: fdiv s9, s0, s1 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d298fc */
    return 0;  /* 0x100d298fc */
L_100d29900:;
    t4 = ((*(uint32_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d29910 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t4)));  /* runtime-computed target */  /* 0x100d29924 */
    return 0;  /* 0x100d29924 */
L_100d29928:;
    t5 = ((*(uint32_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d29930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t5)));  /* runtime-computed target */  /* 0x100d29944 */
    return 0;  /* 0x100d29944 */
L_100d29948:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x19) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd)))))));  /* runtime-computed target */  /* 0x100d29960 */
    return 0;  /* 0x100d29960 */
L_100d29964:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((((a7 ^ 0xffefffff) & a7) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29980 */
    return 0;  /* 0x100d29980 */
L_100d29984:;
    t6 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + (0x3dcccccd)), a1, a2, x19 + x0, a4, a5);  /* 0x100d29988 */
    /* 0x100d2998c: fneg s10, s0 */
    /* 0x100d29990: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((((a7 ^ 0xffefffff) & a7) != (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d299a8 */
    return 0;  /* 0x100d299a8 */
L_100d299ac:;
    t7 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x19 + x0) + (0x3dcccccd)) : *(uint32_t *)((x19 + x0) + (0x3dcccccd)));  /* 0x100d299cc */
    t8 = sub_100dec454(t7, a1, a2, x19 + x0, a4, a5);  /* 0x100d299d0 */
    t9 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x19 + x0) + (0x3dcccccd)) : *(uint32_t *)((x19 + x0) + (0x3dcccccd)));  /* 0x100d299e8 */
    t10 = sub_100dec454(t9, a1, a2, x19 + x0, a4, a5);  /* 0x100d299ec */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1c)) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0)));  /* 0x100d299fc */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100d29a04 */
    return 0;  /* 0x100d29a04 */
L_100d29a08:;
    t12 = sub_100d31b48(a6, *(uint32_t *)((x19 + x0) + (0x3dcccccd)), a2, x19 + x0, a4, a5);  /* 0x100d29a10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t12 > (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29a2c */
    return 0;  /* 0x100d29a2c */
L_100d29a30:;
    /* 0x100d29a40: ccmp w9, w8, #2, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100d29a64 */
    return 0;  /* 0x100d29a64 */
L_100d29a68:;
    /* 0x100d29a6c: fmov s0, w8 */
    /* 0x100d29a70: fdiv s0, s10, s0 */
    /* 0x100d29a74: fmov s1, #10.00000000 */
    /* 0x100d29a78: fmul s1, s0, s1 */
    /* 0x100d29a80: fcsel s0, s1, s0, ne */
    /* 0x100d29a88: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29a8c */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29a94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29ab8 */
    return 0;  /* 0x100d29ab8 */
L_100d29abc:;
    t13 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)))) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d29ac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t13)));  /* runtime-computed target */  /* 0x100d29ad8 */
    return 0;  /* 0x100d29ad8 */
L_100d29adc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + -0x4))))));  /* runtime-computed target */  /* 0x100d29af4 */
    return 0;  /* 0x100d29af4 */
L_100d29af8:;
    t14 = sub_100d9e5a0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + (0x3dcccccd)), a2, x19 + x0, a4, a5);  /* 0x100d29afc */
    /* 0x100d29b08: fmov s0, #1.00000000 */
    /* 0x100d29b0c: fcmp s12, s0 */
    t15 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)))) < 0 ? 1 : 0);  /* 0x100d29b10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t15)));  /* runtime-computed target */  /* 0x100d29b24 */
    return 0;  /* 0x100d29b24 */
L_100d29b28:;
    *(uint64_t *)(x23) = *(uint64_t *)(a0);  /* 0x100d29b30 */
    *(uint64_t *)(x23 + 0x8) = *(uint64_t *)(a0);  /* 0x100d29b30 */
    goto L_100d2a074;  /* 0x100d29b34 */
L_100d29b38:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d29b38 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d29b40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((((a7 ^ 0xffefffff) & a7) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29b5c */
    return 0;  /* 0x100d29b5c */
L_100d29b60:;
    t16 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + (0x3dcccccd)), a2, x19 + x0, a4, a5);  /* 0x100d29b64 */
    /* 0x100d29b68: fmov s10, s0 */
    /* 0x100d29b6c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((((a7 ^ 0xffefffff) & a7) != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29b84 */
    return 0;  /* 0x100d29b84 */
L_100d29b88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29bb4 */
    return 0;  /* 0x100d29bb4 */
L_100d29bb8:;
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x4)) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))));  /* 0x100d29bd0 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d29bd8 */
    return 0;  /* 0x100d29bd8 */
L_100d29bdc:;
    /* 0x100d29bdc: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29bf8 */
    return 0;  /* 0x100d29bf8 */
L_100d29bfc:;
    /* 0x100d29bfc: movi d0, #0000000000000000 */
    goto L_100d29cd4;  /* 0x100d29c00 */
L_100d29c04:;
    /* 0x100d29c24: fmov s0, s8 */
    /* 0x100d29c28: fmov s1, s9 */
    t18 = sub_100d6a0c4(*(uint32_t *)(((uint64_t)ax_frame) + 0x4), *(uint32_t *)(a3), a4, x19 + x0, 0 /* unrenderable argument */, a5);  /* 0x100d29c30 */
    /* 0x100d29c3c: fmov s1, #1.00000000 */
    /* 0x100d29c40: fsub s2, s1, s0 */
    /* 0x100d29c48: fcsel s0, s0, s2, eq */
    /* 0x100d29c4c: fsub s2, s11, s15 */
    /* 0x100d29c50: fmadd s0, s2, s0, s15 */
    /* 0x100d29c54: fmov s2, #0.50000000 */
    /* 0x100d29c5c: fmadd s3, s3, s2, s0 */
    /* 0x100d29c60: fmov s4, #-1.00000000 */
    /* 0x100d29c64: fadd s3, s3, s4 */
    /* 0x100d29c68: fmadd s2, s13, s2, s0 */
    /* 0x100d29c6c: fadd s1, s2, s1 */
    /* 0x100d29c70: fcmp s14, s1 */
    /* 0x100d29c74: fccmp s14, s3, #8, ls */
    /* 0x100d29c7c: fsub s0, s14, s0 */
    /* 0x100d29c84: movi d1, #0000000000000000 */
    /* 0x100d29c88: fcsel s0, s0, s1, ne */
    *(uint64_t *)((x19 + x0) + -0x8) = x0;  /* 0x100d29c8c */
    /* 0x100d29c90: fcmp s10, #0.0 */
    t19 = (((*(uint32_t *)(((uint64_t)ax_frame) + 0x1c)) == (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0) > (((a7 ^ 0xffefffff) & a7) >= (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0) ? 1 : 0);  /* 0x100d29c94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t19)));  /* runtime-computed target */  /* 0x100d29ca8 */
    return 0;  /* 0x100d29ca8 */
L_100d29cac:;
    /* 0x100d29cb0: fsub s0, s14, s0 */
    /* 0x100d29cb4: fsub s0, s0, s15 */
    /* 0x100d29cb8: fdiv s0, s0, s10 */
    /* 0x100d29cbc: fmov s1, #1.00000000 */
    /* 0x100d29cc0: fcmp s0, s1 */
    /* 0x100d29cc4: fcsel s1, s1, s0, gt */
    /* 0x100d29cc8: fcmp s0, #0.0 */
    /* 0x100d29ccc: movi d0, #0000000000000000 */
    /* 0x100d29cd0: fcsel s0, s0, s1, mi */
L_100d29cd4:;
    /* 0x100d29cd4: fmov s1, #1.00000000 */
    /* 0x100d29cd8: fsub s1, s1, s0 */
    /* 0x100d29ce0: fcsel s0, s0, s1, eq */
L_100d29ce4:;
    t20 = (0xbc390000 & ~ (a7 | (*(uint32_t *)((x19 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x19 + x0) + -0x8)))) | ((a7 | (*(uint32_t *)((x19 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x19 + x0) + -0x8))) & ~ 0xbc390000);  /* 0x100d29d1c */
    t21 = (*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) | ~ (a7 | (*(uint32_t *)((x19 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x19 + x0) + -0x8)));  /* 0x100d29d20 */
    /* 0x100d29d28: ccmn w9, #1, #0, eq */
    t22 = (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) | 0xbc390000) == t20 ? 1 : 0);  /* 0x100d29d2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t22)));  /* runtime-computed target */  /* 0x100d29d40 */
    return 0;  /* 0x100d29d40 */
L_100d29d44:;
    /* 0x100d29d58: fmov s1, s8 */
    /* 0x100d29d5c: fmov s2, s9 */
    t23 = sub_100d6a460(*(uint32_t *)(((uint64_t)ax_frame) + 0x4), a4, a4, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d29d64 */
    t24 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x1c)) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0) ^ ((a7 + (a7 | (*(uint32_t *)((x19 + x0) + -0x8)))) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0);  /* 0x100d29d84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((/* csinc */ 0) & (t24 ^ (*(uint32_t *)((x19 + x0) + -0x8))))));  /* runtime-computed target */  /* 0x100d29da4 */
    return 0;  /* 0x100d29da4 */
L_100d29da8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a3)) == t23 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29dcc */
    return 0;  /* 0x100d29dcc */
L_100d29dd0:;
    /* 0x100d29dd0: fcmp s10, #0.0 */
    /* 0x100d29dd4: fmov s0, #1.00000000 */
    /* 0x100d29dd8: fmov s1, #-1.00000000 */
    /* 0x100d29ddc: fcsel s0, s1, s0, mi */
    /* 0x100d29de0: fdiv s0, s0, s14 */
    /* 0x100d29de4: fmov s1, #10.00000000 */
    /* 0x100d29de8: fmul s1, s0, s1 */
    /* 0x100d29df0: fcsel s0, s1, s0, ne */
    /* 0x100d29df8: fadd s14, s1, s0 */
    *(uint64_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4) = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29dfc */
    t25 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e00 */
    *(uint8_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8))) = t25;  /* 0x100d29e04 */
    t26 = (*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) - (*(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4));  /* 0x100d29e08 */
    /* decoy store removed: slot never read */
    t27 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e24 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(t26)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29e28 */
    return 0;  /* 0x100d29e28 */
L_100d29e2c:;
    t28 = sub_100d6a7a0(a6, *(uint32_t *)(((uint64_t)ax_frame) + 0x4), t23, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d29e34 */
    t29 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e3c */
    /* decoy store removed: slot never read */
    t30 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e5c */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a3)) == t28 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29e60 */
    return 0;  /* 0x100d29e60 */
L_100d29e64:;
    *(uint64_t *)(a3) = t28;  /* 0x100d29e64 */
    t31 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e68 */
    goto L_100d29f94;  /* 0x100d29e6c */
L_100d29e70:;
    t32 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e70 */
    /* 0x100d29e74: fmov s0, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d29e84: fdiv s0, s10, s0 */
    t33 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e90 */
    t34 = *(uint32_t *)((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x8)))) & (*(uint32_t *)((x19 + x0) + -0x8)) + -0x4);  /* 0x100d29e94 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x4))));  /* runtime-computed target */  /* 0x100d29e98 */
    return 0;  /* 0x100d29e98 */
L_100d29e9c:;
    /* 0x100d29e9c: fmov s1, #10.00000000 */
    /* 0x100d29ea0: fmul s1, s0, s1 */
    /* 0x100d29ea8: fcsel s0, s1, s0, ne */
    /* 0x100d29eb0: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29eb4 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29ebc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29ee0 */
    return 0;  /* 0x100d29ee0 */
L_100d29ee4:;
    /* 0x100d29ee4: fmov s1, #10.00000000 */
    /* 0x100d29ee8: fdiv s0, s0, s1 */
    /* 0x100d29eec: fmul s1, s0, s1 */
    /* 0x100d29ef4: fcsel s0, s1, s0, ne */
    /* 0x100d29efc: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29f00 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d29f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29f2c */
    return 0;  /* 0x100d29f2c */
L_100d29f30:;
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((((*(uint32_t *)(((uint64_t)ax_frame) + 0x1c)) == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0)) + (t33))));  /* 0x100d29f3c */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100d29f44 */
    return 0;  /* 0x100d29f44 */
L_100d29f48:;
    t36 = sub_100d9e5a0(t31, *(uint32_t *)(((uint64_t)ax_frame) + 0x4), t28, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d29f4c */
    /* 0x100d29f58: fmov s0, #1.00000000 */
    /* 0x100d29f5c: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29f74 */
    return 0;  /* 0x100d29f74 */
L_100d29f78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)(x19 + x0))));  /* runtime-computed target */  /* 0x100d29f90 */
    return 0;  /* 0x100d29f90 */
L_100d29f94:;
    /* 0x100d29f94: fmov s0, #1.00000000 */
    /* 0x100d29f98: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d29fb0 */
    return 0;  /* 0x100d29fb0 */
L_100d29fb4:;
    /* 0x100d29fc8: fmov s0, s8 */
    /* 0x100d29fcc: fmov s1, s9 */
    t37 = sub_100d6a0c4(*(uint32_t *)(((uint64_t)ax_frame) + 0x4), *(uint32_t *)(a3), a4, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d29fd0 */
    /* 0x100d29fdc: fmov s1, #1.00000000 */
    /* 0x100d29fe0: fsub s1, s1, s0 */
    /* 0x100d29fe4: fcsel s0, s0, s1, eq */
    /* 0x100d29fe8: fsub s1, s11, s15 */
    /* 0x100d29fec: fmadd s0, s1, s0, s15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((((a7 ^ 0xffefffff) & a7) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a000 */
    return 0;  /* 0x100d2a000 */
L_100d2a004:;
    /* 0x100d2a00c: fmov s2, #2.00000000 */
    /* 0x100d2a010: fadd s1, s1, s2 */
    /* 0x100d2a014: fmov s2, #0.50000000 */
    /* 0x100d2a01c: fmadd s3, s3, s2, s0 */
    /* 0x100d2a024: fmov s5, #-2.00000000 */
    /* 0x100d2a028: fadd s4, s4, s5 */
    *(uint64_t *)(x23) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a02c */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a02c */
    /* 0x100d2a030: fmadd s0, s13, s2, s0 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a034 */
    *(uint64_t *)(x23 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2a034 */
    goto L_100d2a070;  /* 0x100d2a038 */
L_100d2a03c:;
    /* 0x100d2a03c: fmov s1, #0.50000000 */
    /* 0x100d2a044: fmadd s2, s2, s1, s0 */
    /* 0x100d2a050: fmov s4, #2.00000000 */
    /* 0x100d2a054: fadd s3, s3, s4 */
    /* 0x100d2a058: fmadd s0, s13, s1, s0 */
    /* 0x100d2a060: fmov s4, #-2.00000000 */
    *(uint64_t *)(x23) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a064 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a064 */
    /* 0x100d2a068: fadd s1, s1, s4 */
    *(uint64_t *)(x23 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a06c */
    *(uint64_t *)(x23 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2a06c */
L_100d2a070:;
L_100d2a074:;
    return (uint64_t)*(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a0a0 */
L_100d2a0a4:;
    /* 0x100d2a0bc: fmov s0, s8 */
    /* 0x100d2a0c0: fmov s1, s9 */
    t38 = sub_100d6a0c4(*(uint32_t *)(((uint64_t)ax_frame) + 0x4), *(uint32_t *)(a3), *(uint32_t *)(((uint64_t)ax_frame) + 0x3b4), 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2a0c4 */
    /* 0x100d2a0c8: fmov s10, s0 */
    /* 0x100d2a0cc: fmov s0, #1.00000000 */
    /* 0x100d2a0d0: fcmp s10, s0 */
    /* 0x100d2a0d8: fcmp s14, #0.0 */
    t39 = (((a7 ^ 0xffefffff) & a7) <= (*(uint32_t *)((x19 + x0) + -0x4)) ? 0 : (((a7 ^ 0xffefffff) & a7) >= (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0));  /* 0x100d2a0dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t39)));  /* runtime-computed target */  /* 0x100d2a0f0 */
    return 0;  /* 0x100d2a0f0 */
L_100d2a0f4:;
    /* 0x100d2a0f4: fcmp s10, #0.0 */
    /* 0x100d2a0fc: fcmp s14, #0.0 */
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((x0 + 0x101dae000) + ((((a7 ^ 0xffefffff) & a7) >= 0 ? 0 : (((a7 ^ 0xffefffff) & a7) <= (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* 0x100d2a10c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x100d2a114 */
    return 0;  /* 0x100d2a114 */
L_100d2a118:;
    /* 0x100d2a124: fadd s0, s14, s10 */
    /* 0x100d2a128: fmov s1, #1.00000000 */
    /* 0x100d2a12c: fcmp s0, s1 */
    /* 0x100d2a130: fcsel s1, s1, s0, gt */
    /* 0x100d2a134: fcmp s0, #0.0 */
    /* 0x100d2a138: movi d0, #0000000000000000 */
    /* 0x100d2a13c: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* 0x100d2a150: fmov s1, s8 */
    /* 0x100d2a154: fmov s2, s9 */
    t41 = sub_100d6a460(*(uint32_t *)(((uint64_t)ax_frame) + 0x4), *(uint32_t *)(((uint64_t)ax_frame) + 0x3b4), *(uint32_t *)(((uint64_t)ax_frame) + 0x3b4), 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2a158 */
    t42 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3ac)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) ^ ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0);  /* 0x100d2a174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((/* csinc */ 0) & (t42 ^ (*(uint32_t *)(a0 + 0xc))))));  /* runtime-computed target */  /* 0x100d2a194 */
    return 0;  /* 0x100d2a194 */
L_100d2a198:;
    goto L_100d2a1d8;  /* 0x100d2a198 */
L_100d2a19c:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d2a1a0 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2a1a4 */
    /* 0x100d2a1a8: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40c)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) < 0 ? 1 : 0)));  /* 0x100d2a1b8 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100d2a1c4 */
    return 0;  /* 0x100d2a1c4 */
L_100d2a1c8:;
    t44 = sub_100d6a7a0(*(uint64_t *)(((uint64_t)ax_frame) + 0x39c), *(uint32_t *)(((uint64_t)ax_frame) + 0x4), t41, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2a1d0 */
L_100d2a1d8:;
    /* 0x100d2a1e8: fmov s0, s8 */
    /* 0x100d2a1ec: fmov s1, s9 */
    t45 = sub_100d6a0c4(*(uint32_t *)(((uint64_t)ax_frame) + 0x4), t44, *(uint32_t *)(((uint64_t)ax_frame) + 0x3b4), 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2a1f0 */
    /* 0x100d2a1f4: fsub s0, s0, s10 */
    /* 0x100d2a200: fcmp s0, s14 */
    /* 0x100d2a20c: fcmp s14, #0.0 */
    t46 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) > (*(uint32_t *)(a0 + 0xc)) ? ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) < 0 ? 1 : 0) : ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a8)) | (*(uint32_t *)(a0 + 0xc)) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2a210 */
    /* 0x100d2a218: fcsel s0, s0, s14, ne */
    /* 0x100d2a21c: fsub s0, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a220 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2a224 */
    goto L_100d29ce4;  /* 0x100d2a230 */
}

uint64_t sub_100d2a234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2a234 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d2a2c0: ucvtf s14, w28 */
    /* decoy store removed: slot never read */
    /* 0x100d2a2d8: fsub s2, s0, s1 */
    /* 0x100d2a2dc: fmov s3, #-4.00000000 */
    /* 0x100d2a2e0: fadd s12, s2, s3 */
    /* ldr s2, [x19 + 0xcd0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 & 0xfffffffe) == 0x8)) {
    L_100d2a564:;
        /* 0x100d2a564: fmov s3, #1.00000000 */
        /* 0x100d2a568: fadd s3, s14, s3 */
        /* 0x100d2a56c: fdiv s3, s12, s3 */
        /* 0x100d2a570: fcmp s3, s2 */
        /* 0x100d2a574: fcsel s2, s3, s2, ge */
        /* 0x100d2a580: fcmp s2, s12 */
        /* 0x100d2a584: fcsel s13, s2, s12, mi */
        /* 0x100d2a588: fsub s10, s12, s13 */
        /* 0x100d2a58c: fmov s2, #2.00000000 */
        /* 0x100d2a590: fadd s1, s1, s2 */
        /* 0x100d2a594: fmov s2, #0.50000000 */
        /* 0x100d2a598: fmadd s15, s13, s2, s1 */
        /* 0x100d2a59c: fmov s1, #-2.00000000 */
        /* 0x100d2a5a0: fadd s0, s0, s1 */
        /* 0x100d2a5a4: fneg s1, s13 */
        /* decoy store removed: slot never read */
        /* 0x100d2a5ac: fmsub s11, s13, s2, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a5c0 */
        return 0;  /* 0x100d2a5c0 */
    L_100d2a5c4:;
        /* 0x100d2a5c8: movi d8, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* 0x100d2a5e8: movi d9, #0000000000000000 */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) + (x0))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a5f0 */
        return 0;  /* 0x100d2a5f0 */
    }
    /* 0x100d2a5fc: fcmp s2, s12 */
    /* 0x100d2a600: fcsel s13, s2, s12, mi */
    /* 0x100d2a604: fsub s10, s12, s13 */
    /* 0x100d2a608: fmov s2, #2.00000000 */
    /* 0x100d2a60c: fadd s1, s1, s2 */
    /* 0x100d2a610: fmov s2, #0.50000000 */
    /* 0x100d2a614: fmadd s15, s13, s2, s1 */
    /* 0x100d2a618: fmov s1, #-2.00000000 */
    /* 0x100d2a61c: fadd s0, s0, s1 */
    /* 0x100d2a620: fneg s1, s13 */
    /* decoy store removed: slot never read */
    /* 0x100d2a628: fmsub s11, s13, s2, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a63c */
    return 0;  /* 0x100d2a63c */
L_100d2a640:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a678 */
    return 0;  /* 0x100d2a678 */
L_100d2a67c:;
    goto L_100d2a690;  /* 0x100d2a680 */
L_100d2a684:;
    t1 = sub_100d31b48(a6, x0, a2, x19 + x0, a4, a5);  /* 0x100d2a68c */
L_100d2a690:;
    /* 0x100d2a690: scvtf s1, w0 */
    t2 = (uint64_t)_powf(t1, x0, a2);  /* 0x100d2a69c */
    /* 0x100d2a6a0: fmov s8, s0 */
    t3 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) == a1 ? 1 : 0)));  /* 0x100d2a6cc */
    /* decoy store removed: slot never read */
    /* 0x100d2a6d4: fmov s1, #0.50000000 */
    /* 0x100d2a6d8: fmul s0, s0, s1 */
    /* 0x100d2a6dc: fmov s1, #1.00000000 */
    /* 0x100d2a6e0: fmaxnm s1, s10, s1 */
    /* 0x100d2a6e4: fdiv s9, s0, s1 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d2a704 */
    return 0;  /* 0x100d2a704 */
L_100d2a708:;
    t4 = ((*(uint32_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2a718 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t4)));  /* runtime-computed target */  /* 0x100d2a72c */
    return 0;  /* 0x100d2a72c */
L_100d2a730:;
    t5 = ((*(uint32_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2a738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t5)));  /* runtime-computed target */  /* 0x100d2a74c */
    return 0;  /* 0x100d2a74c */
L_100d2a750:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x19) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd)))))));  /* runtime-computed target */  /* 0x100d2a768 */
    return 0;  /* 0x100d2a768 */
L_100d2a76c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a78c */
    return 0;  /* 0x100d2a78c */
L_100d2a790:;
    t6 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + (0x3dcccccd)), a1, a2, x19 + x0, a4, a5);  /* 0x100d2a794 */
    /* 0x100d2a798: fneg s10, s0 */
    /* 0x100d2a79c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) != (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a7b4 */
    return 0;  /* 0x100d2a7b4 */
L_100d2a7b8:;
    t7 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x19 + x0) + (0x3dcccccd)) : *(uint32_t *)((x19 + x0) + (0x3dcccccd)));  /* 0x100d2a7d8 */
    t8 = sub_100dec454(t7, a1, a2, x19 + x0, a4, a5);  /* 0x100d2a7dc */
    t9 = ((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x19 + x0) + (0x3dcccccd)) : *(uint32_t *)((x19 + x0) + (0x3dcccccd)));  /* 0x100d2a7f4 */
    t10 = sub_100dec454(t9, a1, a2, x19 + x0, a4, a5);  /* 0x100d2a7f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a810 */
    return 0;  /* 0x100d2a810 */
L_100d2a814:;
    t11 = sub_100d31b48(a7 & x0, *(uint32_t *)((x19 + x0) + (0x3dcccccd)), a2, x19 + x0, a4, a5);  /* 0x100d2a81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t11 > (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a838 */
    return 0;  /* 0x100d2a838 */
L_100d2a83c:;
    t12 = (((a2 & 0xfffffffe) < 0x8 ? (a5 & ~ a4) - (a4 & ~ a5) : /* subs */ 0) - (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) <= (*(uint32_t *)((x19 + x0) + (0x3dcccccd))) ? 0 : t8 ^ (*(uint32_t *)((x19 + x0) + (0x3dcccccd))));  /* 0x100d2a848 */
    /* decoy store removed: slot never read */
    t13 = *(uint64_t *)((x0 + 0x101dae000) + ((t12 | (/* csinc */ 0) ^ (*(uint32_t *)((x19 + x0) + (0x3dcccccd)))) ^ (*(uint32_t *)((x19 + x0) + (0x3dcccccd)))));  /* 0x100d2a868 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x100d2a878 */
    return 0;  /* 0x100d2a878 */
L_100d2a87c:;
    /* 0x100d2a880: fmov s0, w8 */
    /* 0x100d2a884: fdiv s0, s10, s0 */
    /* 0x100d2a888: fmov s1, #10.00000000 */
    /* 0x100d2a88c: fmul s1, s0, s1 */
    /* 0x100d2a894: fcsel s0, s1, s0, ne */
    /* 0x100d2a8a0: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a8a4 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2a8ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a8d0 */
    return 0;  /* 0x100d2a8d0 */
L_100d2a8d4:;
    t14 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)))) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2a8dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t14)));  /* runtime-computed target */  /* 0x100d2a8f0 */
    return 0;  /* 0x100d2a8f0 */
L_100d2a8f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x19 + x0) + (*(uint32_t *)((x19 + x0) + -0x4))))));  /* runtime-computed target */  /* 0x100d2a90c */
    return 0;  /* 0x100d2a90c */
L_100d2a910:;
    t15 = sub_100d9e5a0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + (0x3dcccccd)), a2, x19 + x0, a4, a5);  /* 0x100d2a914 */
    /* 0x100d2a920: fmov s0, #1.00000000 */
    /* 0x100d2a924: fcmp s12, s0 */
    t16 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0)))) < 0 ? 1 : 0);  /* 0x100d2a928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t16)));  /* runtime-computed target */  /* 0x100d2a93c */
    return 0;  /* 0x100d2a93c */
L_100d2a940:;
    *(uint64_t *)(x0 + 0x101dae000) = *(uint64_t *)(a0);  /* 0x100d2a948 */
    *(uint64_t *)((x0 + 0x101dae000) + 0x8) = *(uint64_t *)(a0);  /* 0x100d2a948 */
    goto L_100d2adf8;  /* 0x100d2a94c */
L_100d2a950:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d2a950 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2a958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a978 */
    return 0;  /* 0x100d2a978 */
L_100d2a97c:;
    t17 = sub_100df6eb0(*(uint32_t *)((x19 + x0) + -0x4), *(uint32_t *)((x19 + x0) + (0x3dcccccd)), a2, x19 + x0, a4, a5);  /* 0x100d2a980 */
    /* 0x100d2a984: fmov s10, s0 */
    /* 0x100d2a988: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a9a0 */
    return 0;  /* 0x100d2a9a0 */
L_100d2a9a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2a9d0 */
    return 0;  /* 0x100d2a9d0 */
L_100d2a9d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((a7 & x0) + (*(uint32_t *)((x19 + x0) + (0x3dcccccd)))))));  /* runtime-computed target */  /* 0x100d2a9f4 */
    return 0;  /* 0x100d2a9f4 */
L_100d2a9f8:;
    /* 0x100d2a9f8: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2aa14 */
    return 0;  /* 0x100d2aa14 */
L_100d2aa18:;
    /* 0x100d2aa1c: movi d0, #0000000000000000 */
    /* 0x100d2aa20: fmov s1, #1.00000000 */
    /* 0x100d2aa24: fsub s1, s1, s0 */
    /* 0x100d2aa2c: fcsel s0, s0, s1, eq */
    t18 = (*(uint32_t *)((x19 + x0) - (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))))) | (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4))));  /* 0x100d2aa3c */
    /* 0x100d2aa44: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((x0 + 0x101dae000) + ((a7 == (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0)));  /* 0x100d2aa54 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100d2aa5c */
    return 0;  /* 0x100d2aa5c */
L_100d2aa60:;
    /* 0x100d2aa8c: fmov s0, s8 */
    /* 0x100d2aa90: fmov s1, s9 */
    t20 = sub_100d6a974(a2, *(uint32_t *)(a3), a4, a5, ((a7 & x0) != (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0), a5);  /* 0x100d2aa98 */
    /* 0x100d2aaa4: fmov s1, #1.00000000 */
    /* 0x100d2aaa8: fsub s2, s1, s0 */
    /* 0x100d2aab4: fcsel s0, s0, s2, eq */
    /* 0x100d2aab8: fsub s2, s11, s15 */
    /* 0x100d2aabc: fmadd s0, s2, s0, s15 */
    /* 0x100d2aac0: fmov s2, #0.50000000 */
    /* 0x100d2aac8: fmadd s3, s3, s2, s0 */
    /* 0x100d2aacc: fmov s4, #-1.00000000 */
    /* 0x100d2aad0: fadd s3, s3, s4 */
    /* 0x100d2aad4: fmadd s2, s13, s2, s0 */
    /* 0x100d2aad8: fadd s1, s2, s1 */
    /* 0x100d2aadc: fcmp s14, s1 */
    /* 0x100d2aae0: fccmp s14, s3, #8, ls */
    /* 0x100d2aae8: fsub s0, s14, s0 */
    /* 0x100d2aaf0: movi d1, #0000000000000000 */
    /* 0x100d2aaf4: fcsel s0, s0, s1, ne */
    *(uint64_t *)((x19 + x0) + -0x8) = x0;  /* 0x100d2aaf8 */
    /* 0x100d2aafc: fcmp s10, #0.0 */
    t21 = (((a2 & 0xfffffffe) == (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0) > ((a7 & x0) >= (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0) ? 1 : 0);  /* 0x100d2ab00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t21)));  /* runtime-computed target */  /* 0x100d2ab14 */
    return 0;  /* 0x100d2ab14 */
L_100d2ab18:;
    /* 0x100d2ab20: fsub s0, s14, s0 */
    /* 0x100d2ab24: fsub s0, s0, s15 */
    /* 0x100d2ab28: fdiv s0, s0, s10 */
    /* 0x100d2ab2c: fmov s1, #1.00000000 */
    /* 0x100d2ab30: fcmp s0, s1 */
    /* 0x100d2ab34: fcsel s2, s1, s0, gt */
    /* 0x100d2ab38: fcmp s0, #0.0 */
    /* 0x100d2ab3c: movi d0, #0000000000000000 */
    /* 0x100d2ab40: fcsel s0, s0, s2, mi */
    /* 0x100d2ab44: fsub s1, s1, s0 */
    /* 0x100d2ab4c: fcsel s0, s0, s1, eq */
    /* 0x100d2ab64: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((a7 == (*(uint32_t *)((x19 + x0) + -0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ab7c */
    return 0;  /* 0x100d2ab7c */
L_100d2ab80:;
    /* 0x100d2ab80: fcmp s10, #0.0 */
    /* 0x100d2ab84: fmov s0, #1.00000000 */
    /* 0x100d2ab88: fmov s1, #-1.00000000 */
    /* 0x100d2ab8c: fcsel s0, s1, s0, mi */
    /* 0x100d2ab90: fdiv s0, s0, s14 */
    /* 0x100d2ab94: fmov s1, #10.00000000 */
    /* 0x100d2ab98: fmul s1, s0, s1 */
    /* 0x100d2aba0: fcsel s0, s1, s0, ne */
    /* 0x100d2abac: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2abb0 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2abb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2abdc */
    return 0;  /* 0x100d2abdc */
L_100d2abe0:;
    /* 0x100d2abe4: fmov s0, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d2abf4: fdiv s0, s10, s0 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (a1)));  /* runtime-computed target */  /* 0x100d2ac04 */
    return 0;  /* 0x100d2ac04 */
L_100d2ac08:;
    /* 0x100d2ac08: fmov s1, #10.00000000 */
    /* 0x100d2ac0c: fmul s1, s0, s1 */
    /* 0x100d2ac14: fcsel s0, s1, s0, ne */
    /* 0x100d2ac20: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac24 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ac50 */
    return 0;  /* 0x100d2ac50 */
L_100d2ac54:;
    /* 0x100d2ac54: fmov s1, #10.00000000 */
    /* 0x100d2ac58: fdiv s0, s0, s1 */
    /* 0x100d2ac5c: fmul s1, s0, s1 */
    /* 0x100d2ac64: fcsel s0, s1, s0, ne */
    /* 0x100d2ac70: fadd s14, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac74 */
    *(uint8_t *)(x19 + x0) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ac7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2aca0 */
    return 0;  /* 0x100d2aca0 */
L_100d2aca4:;
    t22 = *(uint8_t *)((((a2 & 0xfffffffe) == (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0)) + (*(uint32_t *)((x19 + x0) + -0x4)));  /* 0x100d2aca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t22)));  /* runtime-computed target */  /* 0x100d2acb8 */
    return 0;  /* 0x100d2acb8 */
L_100d2acbc:;
    t23 = sub_100d9e5a0(x0, *(uint32_t *)(a3), a4, x19 + x0, ((a7 & x0) != (*(uint32_t *)(((x19 + x0) + t10) + (*(uint32_t *)((x19 + x0) + -0x4)))) ? 1 : 0), a5);  /* 0x100d2acc0 */
    /* 0x100d2accc: fmov s0, #1.00000000 */
    /* 0x100d2acd0: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ace8 */
    return 0;  /* 0x100d2ace8 */
L_100d2acec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)(x19 + x0))));  /* runtime-computed target */  /* 0x100d2ad04 */
    return 0;  /* 0x100d2ad04 */
L_100d2ad08:;
    /* 0x100d2ad08: fmov s0, #1.00000000 */
    /* 0x100d2ad0c: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x19 + x0) - (*(uint32_t *)((x19 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ad24 */
    return 0;  /* 0x100d2ad24 */
L_100d2ad28:;
    /* 0x100d2ad48: fmov s0, s8 */
    /* 0x100d2ad4c: fmov s1, s9 */
    t24 = sub_100d6a974(a2, *(uint32_t *)(a3), a4, a5, ((a7 & x0) != (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0), a5);  /* 0x100d2ad50 */
    /* 0x100d2ad60: fmov s1, #1.00000000 */
    /* 0x100d2ad64: fsub s1, s1, s0 */
    /* 0x100d2ad68: fcsel s0, s0, s1, eq */
    /* 0x100d2ad6c: fsub s1, s11, s15 */
    /* 0x100d2ad70: fmadd s0, s1, s0, s15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ad84 */
    return 0;  /* 0x100d2ad84 */
L_100d2ad88:;
    /* 0x100d2ad90: fmov s2, #2.00000000 */
    /* 0x100d2ad94: fadd s1, s1, s2 */
    /* 0x100d2ad98: fmov s2, #0.50000000 */
    /* 0x100d2ada0: fmadd s3, s3, s2, s0 */
    /* 0x100d2ada8: fmov s5, #-2.00000000 */
    /* 0x100d2adac: fadd s4, s4, s5 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))))) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb0 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)))) + 0x8)) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb0 */
    /* 0x100d2adb4: fmadd s0, s13, s2, s0 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)))) + 0x8)) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb8 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)))) + 0x10)) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2adb8 */
    goto L_100d2adf4;  /* 0x100d2adbc */
L_100d2adc0:;
    /* 0x100d2adc0: fmov s1, #0.50000000 */
    /* 0x100d2adc8: fmadd s2, s2, s1, s0 */
    /* 0x100d2add4: fmov s4, #2.00000000 */
    /* 0x100d2add8: fadd s3, s3, s4 */
    /* 0x100d2addc: fmadd s0, s13, s1, s0 */
    /* 0x100d2ade4: fmov s4, #-2.00000000 */
    *(uint64_t *)((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))))) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2ade8 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)))) + 0x8)) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2ade8 */
    /* 0x100d2adec: fadd s1, s1, s4 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)))) + 0x8)) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2adf0 */
    *(uint64_t *)(((*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0)))) + 0x10)) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2adf0 */
L_100d2adf4:;
L_100d2adf8:;
    return (uint64_t)*(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2ae24 */
L_100d2ae28:;
    /* 0x100d2ae50: fmov s0, s8 */
    /* 0x100d2ae54: fmov s1, s9 */
    t25 = sub_100d6a974(*(uint32_t *)(((uint64_t)ax_frame) + 0x3bc), *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c0)), a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2ae58 */
    /* 0x100d2ae5c: fmov s10, s0 */
    /* 0x100d2ae60: fmov s0, #1.00000000 */
    /* 0x100d2ae64: fcmp s10, s0 */
    /* 0x100d2ae6c: fcmp s14, #0.0 */
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) <= (*(uint32_t *)(a0 + 0xc)) ? 0 : ((a7 & x0) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* 0x100d2ae7c */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d2ae84 */
    return 0;  /* 0x100d2ae84 */
L_100d2ae88:;
    /* 0x100d2ae88: fcmp s10, #0.0 */
    /* 0x100d2ae90: fcmp s14, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) >= 0 ? 0 : ((a7 & x0) <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0)))));  /* runtime-computed target */  /* 0x100d2aea8 */
    return 0;  /* 0x100d2aea8 */
L_100d2aeac:;
    /* 0x100d2aed4: fadd s0, s14, s10 */
    /* 0x100d2aedc: fmov s1, #1.00000000 */
    /* 0x100d2aee0: fcmp s0, s1 */
    /* 0x100d2aee4: fcsel s1, s1, s0, gt */
    /* 0x100d2aee8: fcmp s0, #0.0 */
    /* 0x100d2aeec: movi d0, #0000000000000000 */
    /* 0x100d2aef0: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* 0x100d2af04: fmov s1, s8 */
    /* 0x100d2af08: fmov s2, s9 */
    t27 = sub_100d6ab08(*(uint32_t *)(((uint64_t)ax_frame) + 0x3bc), a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2af0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((/* cinc */ 0) + (*(uint32_t *)(a0 + 0xc)) & (*(uint32_t *)(a0 + 0xc)))));  /* runtime-computed target */  /* 0x100d2af30 */
    return 0;  /* 0x100d2af30 */
L_100d2af34:;
    goto L_100d2af74;  /* 0x100d2af34 */
L_100d2af38:;
    *(uint64_t *)((x19 + x0) + -0x4) = 0;  /* 0x100d2af3c */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2af40 */
    /* 0x100d2af44: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x428)) + (((a7 & x0) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2af60 */
    return 0;  /* 0x100d2af60 */
L_100d2af64:;
    t28 = sub_100d6acb4(*(uint64_t *)(((uint64_t)ax_frame) + 0x3a8), *(uint32_t *)(((uint64_t)ax_frame) + 0x3bc), t27, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2af6c */
L_100d2af74:;
    /* 0x100d2af8c: fmov s0, s8 */
    /* 0x100d2af90: fmov s1, s9 */
    t29 = sub_100d6a974(*(uint32_t *)(((uint64_t)ax_frame) + 0x3bc), t28, a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2af94 */
    /* 0x100d2afa0: fsub s0, s0, s10 */
    /* 0x100d2afa4: fcmp s0, s14 */
    /* 0x100d2afb0: fcmp s14, #0.0 */
    /* 0x100d2afc0: fcsel s0, s0, s14, ne */
    /* 0x100d2afc4: fsub s0, s1, s0 */
    *(uint64_t *)((x19 + x0) + -0x4) = *(uint32_t *)((x19 + x0) + -0x4);  /* 0x100d2afc8 */
    *(uint8_t *)(x19 + x0) = 0;  /* 0x100d2afcc */
    /* 0x100d2afe4: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((a7 == (*(uint32_t *)((x19 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b000 */
    return 0;  /* 0x100d2b000 */
L_100d2b004:;
    /* 0x100d2b020: fmov s1, s8 */
    /* 0x100d2b024: fmov s2, s9 */
    t30 = sub_100d6ab08(*(uint32_t *)(((uint64_t)ax_frame) + 0x3bc), a4, a5, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2b028 */
    /* 0x100d2b044: ccmn w8, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x3b4)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b05c */
    return 0;  /* 0x100d2b05c */
L_100d2b060:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x448)) + (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c0))) == t30 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b088 */
    return 0;  /* 0x100d2b088 */
L_100d2b08c:;
    t31 = sub_100d6acb4(*(uint64_t *)(((uint64_t)ax_frame) + 0x3a8), *(uint32_t *)(((uint64_t)ax_frame) + 0x3bc), t30, ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), ((a7 & x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a5);  /* 0x100d2b094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x448)) + (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c0))) == t31 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b0c4 */
    return 0;  /* 0x100d2b0c4 */
L_100d2b0c8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c0)) = t31;  /* 0x100d2b0cc */
    /* 0x100d2b0d4: fmov s0, #1.00000000 */
    /* 0x100d2b0d8: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x428)) + (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3c0))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b0f0 */
    return 0;  /* 0x100d2b0f0 */
}

uint64_t sub_100d2b0f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2b0f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d2b16c: cneg x22, x10, mi */
    /* 0x100d2b170: ucvtf s14, x22 */
    /* decoy store removed: slot never read */
    /* 0x100d2b188: fsub s2, s0, s1 */
    /* 0x100d2b18c: fmov s3, #-4.00000000 */
    /* 0x100d2b190: fadd s12, s2, s3 */
    /* ldr s2, [x21 + 0xcd0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 & 0xfffffffe) == 0x8)) {
    L_100d2b414:;
        /* 0x100d2b414: fmov s3, #1.00000000 */
        /* 0x100d2b418: fadd s3, s14, s3 */
        /* 0x100d2b41c: fdiv s3, s12, s3 */
        /* 0x100d2b420: fcmp s3, s2 */
        /* 0x100d2b424: fcsel s2, s3, s2, ge */
        /* 0x100d2b428: fcmp s2, s12 */
        /* 0x100d2b42c: fcsel s13, s2, s12, mi */
        /* 0x100d2b430: fsub s10, s12, s13 */
        /* 0x100d2b434: fmov s2, #2.00000000 */
        /* 0x100d2b438: fadd s1, s1, s2 */
        /* 0x100d2b43c: fmov s2, #0.50000000 */
        /* 0x100d2b440: fmadd s15, s13, s2, s1 */
        /* 0x100d2b444: fmov s1, #-2.00000000 */
        /* 0x100d2b448: fadd s0, s0, s1 */
        /* 0x100d2b44c: fneg s1, s13 */
        /* decoy store removed: slot never read */
        /* 0x100d2b454: fmsub s11, s13, s2, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d2b468 */
        return 0;  /* 0x100d2b468 */
    L_100d2b46c:;
        /* 0x100d2b470: movi d8, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* 0x100d2b490: movi d9, #0000000000000000 */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) + (x0))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b498 */
        return 0;  /* 0x100d2b498 */
    }
    /* 0x100d2b49c: fcmp s2, s12 */
    /* 0x100d2b4a0: fcsel s13, s2, s12, mi */
    /* 0x100d2b4a4: fsub s10, s12, s13 */
    /* 0x100d2b4a8: fmov s2, #2.00000000 */
    /* 0x100d2b4ac: fadd s1, s1, s2 */
    /* 0x100d2b4b0: fmov s2, #0.50000000 */
    /* 0x100d2b4b4: fmadd s15, s13, s2, s1 */
    /* 0x100d2b4b8: fmov s1, #-2.00000000 */
    /* 0x100d2b4bc: fadd s0, s0, s1 */
    /* 0x100d2b4c0: fneg s1, s13 */
    /* decoy store removed: slot never read */
    /* 0x100d2b4c8: fmsub s11, s13, s2, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d2b4dc */
    return 0;  /* 0x100d2b4dc */
L_100d2b4e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b4f8 */
    return 0;  /* 0x100d2b4f8 */
L_100d2b4fc:;
    goto L_100d2b510;  /* 0x100d2b500 */
L_100d2b504:;
    t1 = sub_100d31b48(a6, x0, a2, a3, a4, a5);  /* 0x100d2b50c */
L_100d2b510:;
    /* 0x100d2b510: scvtf s1, w0 */
    _powf(t1, x0, a2);  /* 0x100d2b51c */
    /* 0x100d2b520: fmov s8, s0 */
    t2 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) + (*(uint32_t *)((x21 + x0) + (0x3dcccccd))))) == a1 ? 1 : 0)));  /* 0x100d2b544 */
    /* decoy store removed: slot never read */
    /* 0x100d2b54c: fmov s1, #0.50000000 */
    /* 0x100d2b550: fmul s0, s0, s1 */
    /* 0x100d2b554: fmov s1, #1.00000000 */
    /* 0x100d2b558: fmaxnm s1, s10, s1 */
    /* 0x100d2b55c: fdiv s9, s0, s1 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d2b564 */
    return 0;  /* 0x100d2b564 */
L_100d2b568:;
    t3 = ((*(uint32_t *)((x21 + x0) + (*(uint32_t *)((x21 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2b578 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t3)));  /* runtime-computed target */  /* 0x100d2b58c */
    return 0;  /* 0x100d2b58c */
L_100d2b590:;
    t4 = ((*(uint32_t *)((x21 + x0) + (*(uint32_t *)((x21 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2b598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t4)));  /* runtime-computed target */  /* 0x100d2b5ac */
    return 0;  /* 0x100d2b5ac */
L_100d2b5b0:;
    /* ldrb w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2b5c4 */
    return 0;  /* 0x100d2b5c4 */
L_100d2b5c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b5e4 */
    return 0;  /* 0x100d2b5e4 */
L_100d2b5e8:;
    t5 = sub_100df6eb0(*(uint32_t *)((x21 + x0) + (0x3dcccccd)), x0, a2, a3, a4, a5);  /* 0x100d2b5ec */
    /* 0x100d2b5f0: fneg s10, s0 */
    /* 0x100d2b5f4: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) != (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b60c */
    return 0;  /* 0x100d2b60c */
L_100d2b610:;
    t6 = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x21 + x0) + (0x3dcccccd)) : *(uint32_t *)((x21 + x0) + (0x3dcccccd)));  /* 0x100d2b630 */
    t7 = sub_100dec454(t6, x0, a2, a3, a4, a5);  /* 0x100d2b634 */
    /* decoy store removed: slot never read */
    t8 = ((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x21 + x0) + (0x3dcccccd)) : *(uint32_t *)((x21 + x0) + (0x3dcccccd)));  /* 0x100d2b64c */
    t9 = sub_100dec454(t8, x0, a2, a3, a4, a5);  /* 0x100d2b650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b668 */
    return 0;  /* 0x100d2b668 */
L_100d2b66c:;
    t10 = sub_100d31b48(a6, *(uint32_t *)((x21 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2b674 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t10 > (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b690 */
    return 0;  /* 0x100d2b690 */
L_100d2b694:;
    /* 0x100d2b6a0: ccmp x22, x8, #2, ne */
    t11 = (a4 > (*(uint64_t *)((x0 + 0x101dae000) + ((t10 > (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)))) ? 1 : 0) ^ (*(uint32_t *)((x21 + x0) + (0x3dcccccd)));  /* 0x100d2b6a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t11 | t7)));  /* runtime-computed target */  /* 0x100d2b6c8 */
    return 0;  /* 0x100d2b6c8 */
L_100d2b6cc:;
    /* 0x100d2b6d0: fmov s0, w8 */
    /* 0x100d2b6d4: fdiv s0, s10, s0 */
    /* 0x100d2b6d8: fmov s1, #10.00000000 */
    /* 0x100d2b6dc: fmul s1, s0, s1 */
    /* 0x100d2b6e4: fcsel s0, s1, s0, ne */
    /* 0x100d2b6ec: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b6f0 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b6f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b71c */
    return 0;  /* 0x100d2b71c */
L_100d2b720:;
    t12 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)))) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2b728 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t12)));  /* runtime-computed target */  /* 0x100d2b73c */
    return 0;  /* 0x100d2b73c */
L_100d2b740:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x21 + x0) + (*(uint32_t *)((x21 + x0) + -0x4))))));  /* runtime-computed target */  /* 0x100d2b758 */
    return 0;  /* 0x100d2b758 */
L_100d2b75c:;
    t13 = sub_100d9e5a0(t10, *(uint32_t *)((x21 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2b75c */
    /* 0x100d2b764: fmov s0, #1.00000000 */
    /* 0x100d2b768: fcmp s12, s0 */
    t14 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0)))) < 0 ? 1 : 0);  /* 0x100d2b76c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t14)));  /* runtime-computed target */  /* 0x100d2b780 */
    return 0;  /* 0x100d2b780 */
L_100d2b784:;
    /* [x23 + 0x0] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2b78c */
    /* [x23 + 0x8] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2b78c */
    goto L_100d2bbec;  /* 0x100d2b790 */
L_100d2b794:;
    *(uint64_t *)((x21 + x0) + -0x4) = 0;  /* 0x100d2b794 */
    *(uint8_t *)(x21 + x0) = 0;  /* 0x100d2b798 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b7b8 */
    return 0;  /* 0x100d2b7b8 */
L_100d2b7bc:;
    t15 = sub_100df6eb0(*(uint32_t *)((x21 + x0) + -0x4), *(uint32_t *)((x21 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2b7c0 */
    /* 0x100d2b7c4: fmov s10, s0 */
    /* 0x100d2b7c8: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) != (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b7e0 */
    return 0;  /* 0x100d2b7e0 */
L_100d2b7e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b80c */
    return 0;  /* 0x100d2b80c */
L_100d2b810:;
    /* ldrb w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    t16 = *(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b82c */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2b830 */
    return 0;  /* 0x100d2b830 */
L_100d2b834:;
    /* 0x100d2b834: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    t17 = *(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b84c */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b850 */
    return 0;  /* 0x100d2b850 */
L_100d2b854:;
    t18 = *(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b854 */
    /* 0x100d2b858: movi d0, #0000000000000000 */
    /* 0x100d2b85c: fmov s1, #1.00000000 */
    /* 0x100d2b860: fsub s1, s1, s0 */
    /* 0x100d2b868: fcsel s0, s0, s1, eq */
    t19 = (x21 + x0) - (*(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4))));  /* 0x100d2b86c */
    t20 = (*(uint32_t *)(t19)) & (*(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4))));  /* 0x100d2b874 */
    t21 = a7 & (*(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4))));  /* 0x100d2b878 */
    t22 = ((t20 | t21) == (*(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4)))) ? 1 : 0);  /* 0x100d2b884 */
    /* decoy store removed: slot never read */
    t23 = *(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2b894 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t22)));  /* runtime-computed target */  /* 0x100d2b898 */
    return 0;  /* 0x100d2b898 */
L_100d2b89c:;
    /* 0x100d2b8b0: fmov s0, s8 */
    /* 0x100d2b8b4: fmov s1, s9 */
    t24 = sub_100d6ae8c(a2, *(uint64_t *)(a3), a2, a5, 0 /* unrenderable argument */, a5);  /* 0x100d2b8b8 */
    /* 0x100d2b8bc: fmov s1, #1.00000000 */
    /* 0x100d2b8c0: fsub s2, s1, s0 */
    /* 0x100d2b8cc: fcsel s0, s0, s2, eq */
    /* 0x100d2b8d0: fsub s2, s11, s15 */
    /* 0x100d2b8d4: fmadd s0, s2, s0, s15 */
    /* 0x100d2b8d8: fmov s2, #0.50000000 */
    /* 0x100d2b8e0: fmadd s3, s3, s2, s0 */
    /* 0x100d2b8e4: fmov s4, #-1.00000000 */
    /* 0x100d2b8e8: fadd s3, s3, s4 */
    /* 0x100d2b8ec: fmadd s2, s13, s2, s0 */
    /* 0x100d2b8f0: fadd s1, s2, s1 */
    /* 0x100d2b8f4: fcmp s14, s1 */
    /* 0x100d2b8f8: fccmp s14, s3, #8, ls */
    /* 0x100d2b900: ccmp w8, #8, #0, ge */
    /* 0x100d2b904: fsub s0, s14, s0 */
    /* 0x100d2b908: movi d1, #0000000000000000 */
    /* 0x100d2b90c: fcsel s0, s1, s0, ne */
    *(uint64_t *)((x21 + x0) + -0x8) = x0;  /* 0x100d2b910 */
    /* 0x100d2b914: fcmp s10, #0.0 */
    t25 = ((a7 & x0) > (*(uint32_t *)(((x21 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x21 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x21 + x0) + -0x4)))) ? 1 : 0);  /* 0x100d2b918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t25)));  /* runtime-computed target */  /* 0x100d2b92c */
    return 0;  /* 0x100d2b92c */
L_100d2b930:;
    /* 0x100d2b938: fsub s0, s14, s0 */
    /* 0x100d2b93c: fsub s0, s0, s15 */
    /* 0x100d2b940: fdiv s0, s0, s10 */
    /* 0x100d2b944: fmov s1, #1.00000000 */
    /* 0x100d2b948: fcmp s0, s1 */
    /* 0x100d2b94c: fcsel s2, s1, s0, gt */
    /* 0x100d2b950: fcmp s0, #0.0 */
    /* 0x100d2b954: movi d0, #0000000000000000 */
    /* 0x100d2b958: fcsel s0, s0, s2, mi */
    /* 0x100d2b95c: fsub s1, s1, s0 */
    /* 0x100d2b964: fcsel s0, s0, s1, eq */
    t26 = (*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x8)))) & (*(uint32_t *)((x21 + x0) + -0x8)) | (a7 & (*(uint32_t *)((x21 + x0) + -0x8)));  /* 0x100d2b978 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t26 == (*(uint32_t *)((x21 + x0) + -0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b994 */
    return 0;  /* 0x100d2b994 */
L_100d2b998:;
    /* 0x100d2b998: fcmp s10, #0.0 */
    /* 0x100d2b99c: fmov s0, #1.00000000 */
    /* 0x100d2b9a0: fmov s1, #-1.00000000 */
    /* 0x100d2b9a4: fcsel s0, s1, s0, mi */
    /* 0x100d2b9a8: fdiv s0, s0, s14 */
    /* 0x100d2b9ac: fmov s1, #10.00000000 */
    /* 0x100d2b9b0: fmul s1, s0, s1 */
    /* 0x100d2b9b8: fcsel s0, s1, s0, ne */
    /* 0x100d2b9c0: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b9c4 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2b9cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2b9f0 */
    return 0;  /* 0x100d2b9f0 */
L_100d2b9f4:;
    /* 0x100d2b9f8: fmov s0, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d2ba0c: fdiv s0, s10, s0 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t7)));  /* runtime-computed target */  /* 0x100d2ba18 */
    return 0;  /* 0x100d2ba18 */
L_100d2ba1c:;
    /* 0x100d2ba1c: fmov s1, #10.00000000 */
    /* 0x100d2ba20: fmul s1, s0, s1 */
    /* 0x100d2ba28: fcsel s0, s1, s0, ne */
    /* 0x100d2ba30: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba34 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ba60 */
    return 0;  /* 0x100d2ba60 */
L_100d2ba64:;
    /* 0x100d2ba64: fmov s1, #10.00000000 */
    /* 0x100d2ba68: fdiv s0, s0, s1 */
    /* 0x100d2ba6c: fmul s1, s0, s1 */
    /* 0x100d2ba74: fcsel s0, s1, s0, ne */
    /* 0x100d2ba7c: fadd s14, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba80 */
    *(uint8_t *)(x21 + x0) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2ba88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2baac */
    return 0;  /* 0x100d2baac */
L_100d2bab0:;
    /* ldrb w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2bac4 */
    return 0;  /* 0x100d2bac4 */
L_100d2bac8:;
    t27 = sub_100d9e5a0(t24, *(uint64_t *)(a3), a2, a5, 0 /* unrenderable argument */, a5);  /* 0x100d2bac8 */
    /* 0x100d2bad0: fmov s0, #1.00000000 */
    /* 0x100d2bad4: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2baec */
    return 0;  /* 0x100d2baec */
L_100d2baf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)(x21 + x0))));  /* runtime-computed target */  /* 0x100d2bb08 */
    return 0;  /* 0x100d2bb08 */
L_100d2bb0c:;
    /* 0x100d2bb0c: fmov s0, #1.00000000 */
    /* 0x100d2bb10: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2bb28 */
    return 0;  /* 0x100d2bb28 */
L_100d2bb2c:;
    /* 0x100d2bb40: fmov s0, s8 */
    /* 0x100d2bb44: fmov s1, s9 */
    t28 = sub_100d6ae8c(a2, *(uint64_t *)(a3), a2, a5, 0 /* unrenderable argument */, a5);  /* 0x100d2bb48 */
    /* 0x100d2bb58: fmov s1, #1.00000000 */
    /* 0x100d2bb5c: fsub s1, s1, s0 */
    /* 0x100d2bb60: fcsel s0, s0, s1, eq */
    /* 0x100d2bb64: fsub s1, s11, s15 */
    /* 0x100d2bb68: fmadd s0, s1, s0, s15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2bb7c */
    return 0;  /* 0x100d2bb7c */
L_100d2bb80:;
    /* 0x100d2bb88: fmov s2, #2.00000000 */
    /* 0x100d2bb8c: fadd s1, s1, s2 */
    /* 0x100d2bb90: fmov s2, #0.50000000 */
    /* 0x100d2bb98: fmadd s3, s3, s2, s0 */
    /* 0x100d2bba0: fmov s5, #-2.00000000 */
    /* 0x100d2bba4: fadd s4, s4, s5 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bba8 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bba8 */
    /* 0x100d2bbac: fmadd s0, s13, s2, s0 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bbb0 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2bbb0 */
    goto L_100d2bbec;  /* 0x100d2bbb4 */
L_100d2bbb8:;
    /* 0x100d2bbb8: fmov s1, #0.50000000 */
    /* 0x100d2bbc0: fmadd s2, s2, s1, s0 */
    /* 0x100d2bbcc: fmov s4, #2.00000000 */
    /* 0x100d2bbd0: fadd s3, s3, s4 */
    /* 0x100d2bbd4: fmadd s0, s13, s1, s0 */
    /* 0x100d2bbdc: fmov s4, #-2.00000000 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe0 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe0 */
    /* 0x100d2bbe4: fadd s1, s1, s4 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe8 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2bbe8 */
L_100d2bbec:;
    return (uint64_t)*(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2bc1c */
L_100d2bc20:;
    /* 0x100d2bc38: fmov s0, s8 */
    /* 0x100d2bc3c: fmov s1, s9 */
    t29 = sub_100d6ae8c(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc)), a2, *(uint64_t *)(((uint64_t)ax_frame) + 0x3cc), 0 /* unrenderable argument */, a5);  /* 0x100d2bc40 */
    /* 0x100d2bc44: fmov s10, s0 */
    /* 0x100d2bc48: fmov s0, #1.00000000 */
    /* 0x100d2bc4c: fcmp s10, s0 */
    /* 0x100d2bc54: fcmp s14, #0.0 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) <= (*(uint32_t *)((x21 + x0) + -0x4)) ? 0 : ((a7 & x0) >= (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0))));  /* 0x100d2bc64 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100d2bc6c */
    return 0;  /* 0x100d2bc6c */
L_100d2bc70:;
    /* 0x100d2bc70: fcmp s10, #0.0 */
    /* 0x100d2bc78: fcmp s14, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 & x0) >= 0 ? 0 : ((a7 & x0) <= (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0)))));  /* runtime-computed target */  /* 0x100d2bc90 */
    return 0;  /* 0x100d2bc90 */
L_100d2bc94:;
    /* 0x100d2bca0: fadd s0, s14, s10 */
    /* 0x100d2bca4: fmov s1, #1.00000000 */
    /* 0x100d2bca8: fcmp s0, s1 */
    /* 0x100d2bcac: fcsel s1, s1, s0, gt */
    /* 0x100d2bcb0: fcmp s0, #0.0 */
    /* 0x100d2bcb4: movi d0, #0000000000000000 */
    /* 0x100d2bcb8: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* 0x100d2bccc: fmov s1, s8 */
    /* 0x100d2bcd0: fmov s2, s9 */
    t31 = sub_100d6b248(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), *(uint64_t *)(((uint64_t)ax_frame) + 0x3c4), a2, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2bcd4 */
    t32 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0x3b0)) == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0) ^ ((a7 | (*(uint32_t *)(a0 + 0xc))) == (a7 ^ (*(uint32_t *)(a0 + 0xc))) ? 1 : 0);  /* 0x100d2bcec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((/* csinc */ 0) & (t32 ^ (*(uint32_t *)(a0 + 0xc))))));  /* runtime-computed target */  /* 0x100d2bd0c */
    return 0;  /* 0x100d2bd0c */
L_100d2bd10:;
    goto L_100d2bd4c;  /* 0x100d2bd10 */
L_100d2bd14:;
    *(uint64_t *)((x21 + x0) + -0x4) = 0;  /* 0x100d2bd18 */
    *(uint8_t *)(x21 + x0) = 0;  /* 0x100d2bd1c */
    /* 0x100d2bd20: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x42c)) + (((a7 | (*(uint32_t *)(a0 + 0xc))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2bd38 */
    return 0;  /* 0x100d2bd38 */
L_100d2bd3c:;
    t33 = sub_100d6b5c0(*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4), *(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), t31, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2bd44 */
L_100d2bd4c:;
    /* 0x100d2bd5c: fmov s0, s8 */
    /* 0x100d2bd60: fmov s1, s9 */
    t34 = sub_100d6ae8c(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), t33, *(uint64_t *)(((uint64_t)ax_frame) + 0x3c4), 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2bd64 */
    /* 0x100d2bd6c: fsub s0, s0, s10 */
    /* 0x100d2bd70: fcmp s0, s14 */
    /* 0x100d2bd7c: fcmp s14, #0.0 */
    t35 = ((a7 | (*(uint32_t *)(a0 + 0xc))) > (a7 ^ (*(uint32_t *)(a0 + 0xc))) ? ((a7 | (*(uint32_t *)(a0 + 0xc))) < 0 ? 1 : 0) : ((a7 | (*(uint32_t *)(a0 + 0xc))) >= (a7 ^ (*(uint32_t *)(a0 + 0xc))) ? 1 : 0));  /* 0x100d2bd80 */
    /* 0x100d2bd8c: fcsel s0, s0, s14, ne */
    /* 0x100d2bd90: fsub s0, s1, s0 */
    *(uint64_t *)((x21 + x0) + -0x4) = *(uint32_t *)((x21 + x0) + -0x4);  /* 0x100d2bd94 */
    *(uint8_t *)(x21 + x0) = 0;  /* 0x100d2bd98 */
    t36 = (*(uint32_t *)((x21 + x0) - (*(uint32_t *)((x21 + x0) + -0x4)))) & (*(uint32_t *)((x21 + x0) + -0x4)) | (a7 & (*(uint32_t *)((x21 + x0) + -0x4)));  /* 0x100d2bdac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t36 == (*(uint32_t *)((x21 + x0) + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2bdcc */
    return 0;  /* 0x100d2bdcc */
L_100d2bdd0:;
    /* 0x100d2bde0: fmov s1, s8 */
    /* 0x100d2bde4: fmov s2, s9 */
    t37 = sub_100d6b248(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), *(uint64_t *)(((uint64_t)ax_frame) + 0x3c4), *(uint64_t *)(((uint64_t)ax_frame) + 0x3c4), 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2bde8 */
    /* 0x100d2bdf8: ccmp w8, #8, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((a7 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2be10 */
    return 0;  /* 0x100d2be10 */
L_100d2be14:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc))) == t37 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2be38 */
    return 0;  /* 0x100d2be38 */
L_100d2be3c:;
    t38 = sub_100d6b5c0(*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4), *(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), t37, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2be44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc))) == t38 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2be70 */
    return 0;  /* 0x100d2be70 */
L_100d2be74:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc)) = t38;  /* 0x100d2be78 */
    /* 0x100d2be80: fmov s0, #1.00000000 */
    /* 0x100d2be84: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x42c)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2be9c */
    return 0;  /* 0x100d2be9c */
}

uint64_t sub_100d2bea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2bea0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d2bf38: ucvtf s11, x20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d2bf60: fsub s2, s0, s1 */
    /* 0x100d2bf64: fmov s3, #-4.00000000 */
    /* 0x100d2bf68: fadd s12, s2, s3 */
    /* ldr s2, [x24 + 0xcd0] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a2 & 0xfffffffe) == 0x8)) {
    L_100d2c1e4:;
        /* 0x100d2c1e4: fmov s3, #1.00000000 */
        /* 0x100d2c1e8: fadd s3, s11, s3 */
        /* 0x100d2c1ec: fdiv s3, s12, s3 */
        /* 0x100d2c1f0: fcmp s3, s2 */
        /* 0x100d2c1f4: fcsel s2, s3, s2, ge */
        /* 0x100d2c1f8: fcmp s2, s12 */
        /* 0x100d2c1fc: fcsel s13, s2, s12, mi */
        /* 0x100d2c200: fsub s10, s12, s13 */
        /* 0x100d2c204: fmov s2, #2.00000000 */
        /* 0x100d2c208: fadd s1, s1, s2 */
        /* 0x100d2c20c: fmov s2, #0.50000000 */
        /* 0x100d2c210: fmadd s15, s13, s2, s1 */
        /* 0x100d2c214: fmov s1, #-2.00000000 */
        /* 0x100d2c218: fadd s0, s0, s1 */
        /* 0x100d2c21c: fneg s1, s13 */
        /* decoy store removed: slot never read */
        /* 0x100d2c224: fmsub s14, s13, s2, s0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d2c238 */
        return 0;  /* 0x100d2c238 */
    L_100d2c23c:;
        /* 0x100d2c240: movi d8, #0000000000000000 */
        /* decoy store removed: slot never read */
        /* 0x100d2c260: movi d9, #0000000000000000 */
        ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) + (x0))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c268 */
        return 0;  /* 0x100d2c268 */
    }
    /* 0x100d2c26c: fcmp s2, s12 */
    /* 0x100d2c270: fcsel s13, s2, s12, mi */
    /* 0x100d2c274: fsub s10, s12, s13 */
    /* 0x100d2c278: fmov s2, #2.00000000 */
    /* 0x100d2c27c: fadd s1, s1, s2 */
    /* 0x100d2c280: fmov s2, #0.50000000 */
    /* 0x100d2c284: fmadd s15, s13, s2, s1 */
    /* 0x100d2c288: fmov s1, #-2.00000000 */
    /* 0x100d2c28c: fadd s0, s0, s1 */
    /* 0x100d2c290: fneg s1, s13 */
    /* decoy store removed: slot never read */
    /* 0x100d2c298: fmsub s14, s13, s2, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (/* ubfx */ 0)));  /* runtime-computed target */  /* 0x100d2c2ac */
    return 0;  /* 0x100d2c2ac */
L_100d2c2b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c2c8 */
    return 0;  /* 0x100d2c2c8 */
L_100d2c2cc:;
    goto L_100d2c2e0;  /* 0x100d2c2d0 */
L_100d2c2d4:;
    t1 = sub_100d31b48(a6, x0, a2, a3, a4, a5);  /* 0x100d2c2dc */
L_100d2c2e0:;
    /* 0x100d2c2e0: scvtf s1, w0 */
    _powf(t1, x0, a2);  /* 0x100d2c2ec */
    /* 0x100d2c2f0: fmov s8, s0 */
    t2 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) + (*(uint32_t *)((x24 + x0) + (0x3dcccccd))))) == a1 ? 1 : 0)));  /* 0x100d2c314 */
    /* decoy store removed: slot never read */
    /* 0x100d2c31c: fmov s1, #0.50000000 */
    /* 0x100d2c320: fmul s0, s0, s1 */
    /* 0x100d2c324: fmov s1, #1.00000000 */
    /* 0x100d2c328: fmaxnm s1, s10, s1 */
    /* 0x100d2c32c: fdiv s9, s0, s1 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d2c334 */
    return 0;  /* 0x100d2c334 */
L_100d2c338:;
    t3 = ((*(uint32_t *)((x24 + x0) + (*(uint32_t *)((x24 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2c348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t3)));  /* runtime-computed target */  /* 0x100d2c35c */
    return 0;  /* 0x100d2c35c */
L_100d2c360:;
    t4 = ((*(uint32_t *)((x24 + x0) + (*(uint32_t *)((x24 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2c368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t4)));  /* runtime-computed target */  /* 0x100d2c37c */
    return 0;  /* 0x100d2c37c */
L_100d2c380:;
    /* ldrb w8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2c394 */
    return 0;  /* 0x100d2c394 */
L_100d2c398:;
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((x0 + 0x101dae000) + (((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0)));  /* 0x100d2c3ac */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d2c3b4 */
    return 0;  /* 0x100d2c3b4 */
L_100d2c3b8:;
    t6 = sub_100df6eb0(*(uint32_t *)((x24 + x0) + (0x3dcccccd)), x0, a2, a3, a4, a5);  /* 0x100d2c3bc */
    /* 0x100d2c3c0: fneg s10, s0 */
    /* 0x100d2c3c4: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((x0 + 0x101dae000) + (((a7 | 0x100000) & (a7 ^ 0xffefffff) != (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0)));  /* 0x100d2c3d4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d2c3dc */
    return 0;  /* 0x100d2c3dc */
L_100d2c3e0:;
    t8 = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x24 + x0) + (0x3dcccccd)) : *(uint32_t *)((x24 + x0) + (0x3dcccccd)));  /* 0x100d2c400 */
    t9 = sub_100dec454(t8, x0, a2, a3, a4, a5);  /* 0x100d2c404 */
    /* decoy store removed: slot never read */
    t10 = ((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x24 + x0) + (0x3dcccccd)) : *(uint32_t *)((x24 + x0) + (0x3dcccccd)));  /* 0x100d2c41c */
    t11 = sub_100dec454(t10, x0, a2, a3, a4, a5);  /* 0x100d2c420 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c438 */
    return 0;  /* 0x100d2c438 */
L_100d2c43c:;
    t12 = sub_100d31b48(a6, *(uint32_t *)((x24 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2c444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t12 > (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c460 */
    return 0;  /* 0x100d2c460 */
L_100d2c464:;
    t13 = ((a2 & 0xfffffffe) > 0x8 ? /* subs */ 0 : ((a4 + 0x6eecdee29b3c1f7a) - a5) - 0x6eecdee29b3c1f7a) - (*(uint32_t *)((x24 + x0) + (0x3dcccccd)));  /* 0x100d2c464 */
    t14 = ((t13 < (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0) ^ t9) | (/* csinc */ 0) ^ (*(uint32_t *)((x24 + x0) + (0x3dcccccd)));  /* 0x100d2c488 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t14)));  /* runtime-computed target */  /* 0x100d2c4a0 */
    return 0;  /* 0x100d2c4a0 */
L_100d2c4a4:;
    /* 0x100d2c4a8: fmov s0, w8 */
    /* 0x100d2c4ac: fdiv s0, s10, s0 */
    /* 0x100d2c4b0: fmov s1, #10.00000000 */
    /* 0x100d2c4b4: fmul s1, s0, s1 */
    /* 0x100d2c4bc: fcsel s0, s1, s0, ne */
    /* 0x100d2c4c4: fadd s10, s1, s0 */
    *(uint64_t *)((x24 + x0) + -0x4) = *(uint32_t *)((x24 + x0) + -0x4);  /* 0x100d2c4c8 */
    *(uint8_t *)(x24 + x0) = *(uint32_t *)((x24 + x0) + -0x4);  /* 0x100d2c4d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c4f4 */
    return 0;  /* 0x100d2c4f4 */
L_100d2c4f8:;
    t15 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0)))) == (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0);  /* 0x100d2c500 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t15)));  /* runtime-computed target */  /* 0x100d2c514 */
    return 0;  /* 0x100d2c514 */
L_100d2c518:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x24 + x0) + (*(uint32_t *)((x24 + x0) + -0x4))))));  /* runtime-computed target */  /* 0x100d2c530 */
    return 0;  /* 0x100d2c530 */
L_100d2c534:;
    t16 = sub_100d9e5a0(t12, *(uint32_t *)((x24 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2c534 */
    /* 0x100d2c53c: fmov s0, #1.00000000 */
    /* 0x100d2c540: fcmp s12, s0 */
    t17 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0)))) < 0 ? 1 : 0);  /* 0x100d2c544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t17)));  /* runtime-computed target */  /* 0x100d2c558 */
    return 0;  /* 0x100d2c558 */
L_100d2c55c:;
    /* [x23 + 0x0] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2c564 */
    /* [x23 + 0x8] = *(uint64_t *)(a0); (untracked base) */  /* 0x100d2c564 */
    goto L_100d2ca8c;  /* 0x100d2c568 */
L_100d2c56c:;
    *(uint64_t *)((x24 + x0) + -0x4) = 0;  /* 0x100d2c56c */
    *(uint8_t *)(x24 + x0) = 0;  /* 0x100d2c570 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((x0 + 0x101dae000) + (((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0)));  /* 0x100d2c588 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100d2c590 */
    return 0;  /* 0x100d2c590 */
L_100d2c594:;
    t19 = sub_100df6eb0(*(uint32_t *)((x24 + x0) + -0x4), *(uint32_t *)((x24 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2c598 */
    /* 0x100d2c59c: fmov s10, s0 */
    /* 0x100d2c5a0: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((x0 + 0x101dae000) + (((a7 | 0x100000) & (a7 ^ 0xffefffff) != (*(uint32_t *)((x24 + x0) + -0x4)) ? 1 : 0)));  /* 0x100d2c5b0 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d2c5b8 */
    return 0;  /* 0x100d2c5b8 */
L_100d2c5bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c5e4 */
    return 0;  /* 0x100d2c5e4 */
L_100d2c5e8:;
    /* ldrb w8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    t21 = *(uint32_t *)(((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x24 + x0) + -0x4)));  /* 0x100d2c604 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2c608 */
    return 0;  /* 0x100d2c608 */
L_100d2c60c:;
    /* 0x100d2c60c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    t22 = *(uint32_t *)(((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x24 + x0) + -0x4)));  /* 0x100d2c620 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x4)))) > a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c624 */
    return 0;  /* 0x100d2c624 */
L_100d2c628:;
    /* 0x100d2c628: movi d0, #0000000000000000 */
    goto L_100d2c6f8;  /* 0x100d2c62c */
L_100d2c630:;
    t23 = ((a2 & 0xfffffffe) == (*(uint32_t *)(((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x24 + x0) + -0x4)))) ? 1 : 0);  /* 0x100d2c638 */
    /* 0x100d2c650: fmov s0, s8 */
    /* 0x100d2c654: fmov s1, s9 */
    t24 = sub_100d6b798(a2, *(uint64_t *)(a3), a2, a5, 0 /* unrenderable argument */, a5);  /* 0x100d2c658 */
    /* 0x100d2c65c: fmov s1, #1.00000000 */
    /* 0x100d2c660: fsub s2, s1, s0 */
    /* 0x100d2c66c: fcsel s0, s0, s2, eq */
    /* 0x100d2c670: fsub s2, s14, s15 */
    /* 0x100d2c674: fmadd s0, s2, s0, s15 */
    /* 0x100d2c678: fmov s2, #0.50000000 */
    /* 0x100d2c680: fmadd s3, s3, s2, s0 */
    /* 0x100d2c684: fmov s4, #-1.00000000 */
    /* 0x100d2c688: fadd s3, s3, s4 */
    /* 0x100d2c68c: fmadd s2, s13, s2, s0 */
    /* 0x100d2c690: fadd s1, s2, s1 */
    /* 0x100d2c694: fcmp s11, s1 */
    /* 0x100d2c698: fccmp s11, s3, #8, ls */
    t25 = ((a7 | 0x100000) & (a7 ^ 0xffefffff) >= (*(uint32_t *)(((x24 + x0) + ((a2 & 0xfffffffe) == (*(uint32_t *)((x24 + x0) + (0x3dcccccd))) ? 1 : 0)) + (*(uint32_t *)((x24 + x0) + -0x4)))) ? 1 : 0);  /* 0x100d2c69c */
    /* 0x100d2c6a0: fsub s0, s11, s0 */
    /* 0x100d2c6a8: movi d1, #0000000000000000 */
    /* 0x100d2c6ac: fcsel s0, s0, s1, ne */
    *(uint64_t *)((x24 + x0) + -0x8) = x0;  /* 0x100d2c6b0 */
    /* 0x100d2c6b4: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t23 > t25 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c6cc */
    return 0;  /* 0x100d2c6cc */
L_100d2c6d0:;
    /* 0x100d2c6d4: fsub s0, s11, s0 */
    /* 0x100d2c6d8: fsub s0, s0, s15 */
    /* 0x100d2c6dc: fdiv s0, s0, s10 */
    /* 0x100d2c6e0: fmov s1, #1.00000000 */
    /* 0x100d2c6e4: fcmp s0, s1 */
    /* 0x100d2c6e8: fcsel s1, s1, s0, gt */
    /* 0x100d2c6ec: fcmp s0, #0.0 */
    /* 0x100d2c6f0: movi d0, #0000000000000000 */
    /* 0x100d2c6f4: fcsel s0, s0, s1, mi */
L_100d2c6f8:;
    /* 0x100d2c6f8: fmov s1, #1.00000000 */
    /* 0x100d2c6fc: fsub s1, s1, s0 */
    /* 0x100d2c708: fcsel s0, s0, s1, eq */
L_100d2c70c:;
    t26 = (0x28120000 & ~ (a7 | (*(uint32_t *)((x24 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x24 + x0) + -0x8)))) | ((a7 | (*(uint32_t *)((x24 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x24 + x0) + -0x8))) & ~ 0x28120000);  /* 0x100d2c72c */
    t27 = (*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x8)))) | (*(uint32_t *)((x24 + x0) + -0x8)) | ~ (a7 | (*(uint32_t *)((x24 + x0) + -0x8))) & (a7 ^ (*(uint32_t *)((x24 + x0) + -0x8)));  /* 0x100d2c744 */
    /* 0x100d2c74c: ccmn w8, #1, #0, eq */
    t28 = (((*(uint32_t *)((x24 + x0) - (*(uint32_t *)((x24 + x0) + -0x8)))) | (*(uint32_t *)((x24 + x0) + -0x8)) & 0x28120000) == t26 ? 1 : 0);  /* 0x100d2c750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t28)));  /* runtime-computed target */  /* 0x100d2c764 */
    return 0;  /* 0x100d2c764 */
L_100d2c768:;
    /* 0x100d2c778: fmov s1, s8 */
    /* 0x100d2c77c: fmov s2, s9 */
    t29 = sub_100d6b944(a2, a4, a2, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2c780 */
    /* 0x100d2c790: ccmp w8, #8, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((a7 == (*(uint32_t *)((x24 + x0) + -0x8)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c7a8 */
    return 0;  /* 0x100d2c7a8 */
L_100d2c7ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint64_t *)(a3)) == t29 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c7d0 */
    return 0;  /* 0x100d2c7d0 */
L_100d2c7d4:;
    /* 0x100d2c7d4: fcmp s10, #0.0 */
    /* 0x100d2c7d8: fmov s0, #1.00000000 */
    /* 0x100d2c7dc: fmov s1, #-1.00000000 */
    /* 0x100d2c7e0: fcsel s0, s1, s0, mi */
    /* 0x100d2c7e4: fdiv s0, s0, s11 */
    /* 0x100d2c7e8: fmov s1, #10.00000000 */
    /* 0x100d2c7ec: fmul s1, s0, s1 */
    /* 0x100d2c7f4: fcsel s0, s1, s0, ne */
    /* 0x100d2c7fc: fadd s10, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c800 */
    *(uint8_t *)(a2) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c82c */
    return 0;  /* 0x100d2c82c */
L_100d2c830:;
    t30 = sub_100d6baf4(a6, a2, t29, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2c838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint64_t *)(a3)) == t30 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c864 */
    return 0;  /* 0x100d2c864 */
L_100d2c868:;
    *(uint64_t *)(a3) = t30;  /* 0x100d2c86c */
    /* 0x100d2c874: fmov s0, #1.00000000 */
    /* 0x100d2c878: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint64_t *)(a3)) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c890 */
    return 0;  /* 0x100d2c890 */
L_100d2c894:;
    /* 0x100d2c898: fmov s0, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d2c8ac: fdiv s0, s10, s0 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t9)));  /* runtime-computed target */  /* 0x100d2c8b8 */
    return 0;  /* 0x100d2c8b8 */
L_100d2c8bc:;
    /* 0x100d2c8bc: fmov s1, #10.00000000 */
    /* 0x100d2c8c0: fmul s1, s0, s1 */
    /* 0x100d2c8c8: fcsel s0, s1, s0, ne */
    /* 0x100d2c8d0: fadd s10, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c8d4 */
    *(uint8_t *)(a2) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c8dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c900 */
    return 0;  /* 0x100d2c900 */
L_100d2c904:;
    /* 0x100d2c904: fmov s1, #10.00000000 */
    /* 0x100d2c908: fdiv s0, s0, s1 */
    /* 0x100d2c90c: fmul s1, s0, s1 */
    /* 0x100d2c914: fcsel s0, s1, s0, ne */
    /* 0x100d2c91c: fadd s10, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c920 */
    *(uint8_t *)(a2) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2c928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c94c */
    return 0;  /* 0x100d2c94c */
L_100d2c950:;
    /* ldrb w8, [x240] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2c964 */
    return 0;  /* 0x100d2c964 */
L_100d2c968:;
    t31 = sub_100d9e5a0(t30, a2, t30, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2c968 */
    /* 0x100d2c970: fmov s0, #1.00000000 */
    /* 0x100d2c974: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c98c */
    return 0;  /* 0x100d2c98c */
L_100d2c990:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)(a2))));  /* runtime-computed target */  /* 0x100d2c9a8 */
    return 0;  /* 0x100d2c9a8 */
L_100d2c9ac:;
    /* 0x100d2c9ac: fmov s0, #1.00000000 */
    /* 0x100d2c9b0: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)(a2 - (*(uint32_t *)(a2 + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2c9c8 */
    return 0;  /* 0x100d2c9c8 */
L_100d2c9cc:;
    /* 0x100d2c9e0: fmov s0, s8 */
    /* 0x100d2c9e4: fmov s1, s9 */
    t32 = sub_100d6b798(a2, *(uint64_t *)(a3), t30, a5, 0 /* unrenderable argument */, a5);  /* 0x100d2c9e8 */
    /* 0x100d2c9f8: fmov s1, #1.00000000 */
    /* 0x100d2c9fc: fsub s1, s1, s0 */
    /* 0x100d2ca00: fcsel s0, s0, s1, eq */
    /* 0x100d2ca04: fsub s1, s14, s15 */
    /* 0x100d2ca08: fmadd s0, s1, s0, s15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a7 | 0x100000) & (a7 ^ 0xffefffff) == (*(uint32_t *)(a2 + -0x4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2ca1c */
    return 0;  /* 0x100d2ca1c */
L_100d2ca20:;
    /* 0x100d2ca28: fmov s2, #2.00000000 */
    /* 0x100d2ca2c: fadd s1, s1, s2 */
    /* 0x100d2ca30: fmov s2, #0.50000000 */
    /* 0x100d2ca38: fmadd s3, s3, s2, s0 */
    /* 0x100d2ca40: fmov s5, #-2.00000000 */
    /* 0x100d2ca44: fadd s4, s4, s5 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca48 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca48 */
    /* 0x100d2ca4c: fmadd s0, s13, s2, s0 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca50 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0x8); (untracked base) */  /* 0x100d2ca50 */
    goto L_100d2ca8c;  /* 0x100d2ca54 */
L_100d2ca58:;
    /* 0x100d2ca58: fmov s1, #0.50000000 */
    /* 0x100d2ca60: fmadd s2, s2, s1, s0 */
    /* 0x100d2ca6c: fmov s4, #2.00000000 */
    /* 0x100d2ca70: fadd s3, s3, s4 */
    /* 0x100d2ca74: fmadd s0, s13, s1, s0 */
    /* 0x100d2ca7c: fmov s4, #-2.00000000 */
    /* [x23 + 0x0] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca80 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca80 */
    /* 0x100d2ca84: fadd s1, s1, s4 */
    /* [x23 + 0x8] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca88 */
    /* [x23 + 0x10] = *(uint32_t *)(a0 + 0xc); (untracked base) */  /* 0x100d2ca88 */
L_100d2ca8c:;
    return (uint64_t)*(uint32_t *)(a2 + -0x4);  /* 0x100d2cabc */
L_100d2cac0:;
    /* 0x100d2cad8: fmov s0, s8 */
    /* 0x100d2cadc: fmov s1, s9 */
    t33 = sub_100d6b798(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3bc)), t30, *(uint64_t *)(((uint64_t)ax_frame) + 0x3cc), 0 /* unrenderable argument */, a5);  /* 0x100d2cae0 */
    /* 0x100d2cae4: fmov s11, s0 */
    /* 0x100d2cae8: fmov s0, #1.00000000 */
    /* 0x100d2caec: fcmp s11, s0 */
    /* 0x100d2caf4: fcmp s10, #0.0 */
    t34 = ((a7 | 0x100000) & (a7 ^ 0xffefffff) <= (*(uint32_t *)(a2 + -0x4)) ? 0 : ((a7 | 0x100000) & (a7 ^ 0xffefffff) >= (*(uint32_t *)(a2 + -0x4)) ? 1 : 0));  /* 0x100d2caf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t34)));  /* runtime-computed target */  /* 0x100d2cb0c */
    return 0;  /* 0x100d2cb0c */
L_100d2cb10:;
    /* 0x100d2cb10: fcmp s11, #0.0 */
    /* 0x100d2cb18: fcmp s10, #0.0 */
    t35 = ((a7 | 0x100000) & (a7 ^ 0xffefffff) >= 0 ? 0 : ((a7 | 0x100000) & (a7 ^ 0xffefffff) <= (*(uint32_t *)(a2 + -0x4)) ? 1 : 0));  /* 0x100d2cb1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t35)));  /* runtime-computed target */  /* 0x100d2cb30 */
    return 0;  /* 0x100d2cb30 */
L_100d2cb34:;
    /* 0x100d2cb34: fadd s0, s10, s11 */
    /* 0x100d2cb38: fmov s1, #1.00000000 */
    /* 0x100d2cb3c: fcmp s0, s1 */
    /* 0x100d2cb40: fcsel s1, s1, s0, gt */
    /* 0x100d2cb44: fcmp s0, #0.0 */
    /* 0x100d2cb48: movi d0, #0000000000000000 */
    /* 0x100d2cb4c: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* 0x100d2cb60: fmov s1, s8 */
    /* 0x100d2cb64: fmov s2, s9 */
    t36 = sub_100d6b944(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), *(uint64_t *)(((uint64_t)ax_frame) + 0x3c4), t30, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2cb68 */
    /* 0x100d2cb78: ccmp w8, #8, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((a7 == (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2cb90 */
    return 0;  /* 0x100d2cb90 */
L_100d2cb94:;
    goto L_100d2cbd0;  /* 0x100d2cb94 */
L_100d2cb98:;
    *(uint64_t *)(a2 + -0x4) = 0;  /* 0x100d2cb9c */
    *(uint8_t *)(a2) = 0;  /* 0x100d2cba0 */
    /* 0x100d2cba4: fcmp s12, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x42c)) + ((a7 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2cbbc */
    return 0;  /* 0x100d2cbbc */
L_100d2cbc0:;
    t37 = sub_100d6baf4(*(uint64_t *)(((uint64_t)ax_frame) + 0x3a4), *(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), t36, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2cbc8 */
L_100d2cbd0:;
    /* 0x100d2cbe0: fmov s0, s8 */
    /* 0x100d2cbe4: fmov s1, s9 */
    t38 = sub_100d6b798(*(uint32_t *)(((uint64_t)ax_frame) + 0x3b8), t37, *(uint64_t *)(((uint64_t)ax_frame) + 0x3c4), 0 /* unrenderable argument */, 0 /* unrenderable argument */, a5);  /* 0x100d2cbe8 */
    /* 0x100d2cbec: fsub s0, s0, s11 */
    /* 0x100d2cbf4: fcmp s0, s10 */
    /* 0x100d2cc00: fcmp s10, #0.0 */
    /* 0x100d2cc0c: fcsel s0, s0, s10, ne */
    /* 0x100d2cc10: fsub s0, s1, s0 */
    *(uint64_t *)(a2 + -0x4) = *(uint32_t *)(a2 + -0x4);  /* 0x100d2cc14 */
    *(uint8_t *)(a2) = 0;  /* 0x100d2cc18 */
    goto L_100d2c70c;  /* 0x100d2cc20 */
}

uint64_t sub_100d2cc24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2cc24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4d0];
    /* 0x100d2cc64: fmov s8, s1 */
    /* 0x100d2cc68: fmov s9, s0 */
    /* decoy store removed: slot never read */
    /* 0x100d2ccac: fsub s2, s8, s9 */
    /* 0x100d2ccb0: fsub s3, s9, s8 */
    /* 0x100d2ccb4: fcmp s9, s8 */
    /* 0x100d2ccb8: fcsel s10, s2, s3, mi */
    /* 0x100d2ccbc: fsub s2, s0, s1 */
    /* 0x100d2ccc0: fmov s3, #-4.00000000 */
    /* 0x100d2ccc4: fadd s14, s2, s3 */
    /* ldr s2, [x26 + 0xcd0] (untracked base) */
    /* 0x100d2cccc: fcmp s10, #0.0 */
    t1 = ((a2 & (*(uint32_t *)(a0 + (/* ubfx */ 0)))) < (*(uint32_t *)(a0 + (/* ubfx */ 0))) ? 0 : ((a2 & (*(uint32_t *)(a0 + (/* ubfx */ 0)))) != (*(uint32_t *)(a0 + (/* ubfx */ 0))) ? 1 : 0));  /* 0x100d2ccd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daee38, (t1 & (/* csinc */ 0)) | ((/* csinc */ 0) ^ x0)));  /* table 101daee38, 64 entries */  /* 0x100d2cf64 */
    return 0;  /* 0x100d2cf64 */
L_100d2cf68:;
    /* 0x100d2cf70: fcmp s2, s14 */
    /* 0x100d2cf74: fcsel s15, s2, s14, mi */
    /* 0x100d2cf78: fsub s12, s14, s15 */
    /* 0x100d2cf7c: fmov s2, #2.00000000 */
    /* 0x100d2cf80: fadd s1, s1, s2 */
    /* 0x100d2cf84: fmov s2, #0.50000000 */
    /* 0x100d2cf88: fmadd s13, s15, s2, s1 */
    /* 0x100d2cf8c: fmov s1, #-2.00000000 */
    /* 0x100d2cf90: fadd s0, s0, s1 */
    /* 0x100d2cf94: fneg s1, s15 */
    /* 0x100d2cf98: fmsub s0, s15, s2, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((((a5 + (a5 | x0)) + x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2cfb0 */
    return 0;  /* 0x100d2cfb0 */
L_100d2cfb4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a2 & (*(uint32_t *)(a0 + (/* ubfx */ 0)))) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2cff4 */
    return 0;  /* 0x100d2cff4 */
L_100d2cff8:;
    t2 = sub_100d31b48(a4, x0, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d000 */
    goto L_100d2d09c;  /* 0x100d2d004 */
L_100d2d008:;
    /* 0x100d2d008: fmov s3, #1.00000000 */
    /* 0x100d2d00c: fadd s3, s10, s3 */
    /* 0x100d2d010: fdiv s3, s14, s3 */
    /* 0x100d2d014: fcmp s3, s2 */
    /* 0x100d2d018: fcsel s2, s3, s2, ge */
    /* 0x100d2d024: fcmp s2, s14 */
    /* 0x100d2d028: fcsel s15, s2, s14, mi */
    /* 0x100d2d02c: fsub s12, s14, s15 */
    /* 0x100d2d030: fmov s2, #2.00000000 */
    /* 0x100d2d034: fadd s1, s1, s2 */
    /* 0x100d2d038: fmov s2, #0.50000000 */
    /* 0x100d2d03c: fmadd s13, s15, s2, s1 */
    /* 0x100d2d040: fmov s1, #-2.00000000 */
    /* 0x100d2d044: fadd s0, s0, s1 */
    /* 0x100d2d048: fneg s1, s15 */
    /* 0x100d2d04c: fmsub s0, s15, s2, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a5 & x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d064 */
    return 0;  /* 0x100d2d064 */
L_100d2d068:;
    /* 0x100d2d06c: movi d3, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* 0x100d2d08c: movi d11, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) + (x0))) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d094 */
    return 0;  /* 0x100d2d094 */
L_100d2d098:;
L_100d2d09c:;
    /* 0x100d2d09c: scvtf s1, w0 */
    t3 = (uint64_t)_powf(x0, x0, a2);  /* 0x100d2d0a8 */
    /* 0x100d2d0ac: fmov s3, s0 */
    t4 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) == a1 ? 1 : 0)));  /* 0x100d2d0d8 */
    /* decoy store removed: slot never read */
    /* 0x100d2d0e0: fmov s1, #0.50000000 */
    /* 0x100d2d0e4: fmul s0, s0, s1 */
    /* 0x100d2d0e8: fmov s1, #1.00000000 */
    /* 0x100d2d0ec: fmaxnm s1, s12, s1 */
    /* 0x100d2d0f0: fdiv s11, s0, s1 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d2d118 */
    return 0;  /* 0x100d2d118 */
L_100d2d11c:;
    t5 = ((*(uint32_t *)((x26 + x0) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2d12c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t5)));  /* runtime-computed target */  /* 0x100d2d140 */
    return 0;  /* 0x100d2d140 */
L_100d2d144:;
    t6 = ((*(uint32_t *)((x26 + x0) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2d14c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t6)));  /* runtime-computed target */  /* 0x100d2d160 */
    return 0;  /* 0x100d2d160 */
L_100d2d164:;
    /* decoy store removed: slot never read */
    /* ldrb w8, [x260] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (x0)));  /* runtime-computed target */  /* 0x100d2d184 */
    return 0;  /* 0x100d2d184 */
L_100d2d188:;
    /* 0x100d2d188: fmov s11, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a5 & x0) == (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d1a4 */
    return 0;  /* 0x100d2d1a4 */
L_100d2d1a8:;
    t7 = sub_100df6eb0(*(uint32_t *)((x26 + x0) + (0x3dcccccd)), a1, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d1ac */
    /* 0x100d2d1b0: fneg s12, s0 */
    /* 0x100d2d1b4: fcmp s12, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a5 & x0) != (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d1cc */
    return 0;  /* 0x100d2d1cc */
L_100d2d1d0:;
    t8 = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x26 + x0) + (0x3dcccccd)) : *(uint32_t *)((x26 + x0) + (0x3dcccccd)));  /* 0x100d2d1f8 */
    t9 = sub_100dec454(t8, a1, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d1fc */
    t10 = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x26 + x0) + (0x3dcccccd)) : *(uint32_t *)((x26 + x0) + (0x3dcccccd)));  /* 0x100d2d214 */
    t11 = sub_100dec454(t10, a1, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d218 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((x0 + 0x101dae000) + (((a2 & (*(uint32_t *)(a0 + (/* ubfx */ 0)))) != (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0)));  /* 0x100d2d224 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100d2d22c */
    return 0;  /* 0x100d2d22c */
L_100d2d230:;
    t13 = sub_100d31b48(a4, *(uint32_t *)((x26 + x0) + (0x3dcccccd)), a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d23c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t13 > (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d25c */
    return 0;  /* 0x100d2d25c */
L_100d2d260:;
    /* 0x100d2d260: fabs s0, s10 */
    /* 0x100d2d268: fmov s1, w8 */
    /* 0x100d2d26c: fcmp s0, s1 */
    /* 0x100d2d270: movi d0, #0000000000000000 */
    /* 0x100d2d274: fccmp s10, s0, #4, ls */
    /* decoy store removed: slot never read */
    /* 0x100d2d290: fmov s3, s11 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + ((t13 != (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0) | t9)));  /* runtime-computed target */  /* 0x100d2d2a0 */
    return 0;  /* 0x100d2d2a0 */
L_100d2d2a4:;
    /* 0x100d2d2a8: fmov s0, w8 */
    /* 0x100d2d2ac: fdiv s0, s12, s0 */
    /* 0x100d2d2b0: fmov s1, #10.00000000 */
    /* 0x100d2d2b4: fmul s1, s0, s1 */
    /* 0x100d2d2bc: fcsel s0, s1, s0, ne */
    /* 0x100d2d2c8: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d2cc */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d2d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d2fc */
    return 0;  /* 0x100d2d2fc */
L_100d2d300:;
    t14 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0)))) == (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2d308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t14)));  /* runtime-computed target */  /* 0x100d2d31c */
    return 0;  /* 0x100d2d31c */
L_100d2d320:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (*(uint8_t *)((x26 + x0) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd)))))));  /* runtime-computed target */  /* 0x100d2d338 */
    return 0;  /* 0x100d2d338 */
L_100d2d33c:;
    /* 0x100d2d344: fmov s10, s3 */
    t15 = sub_100d9e5a0(*(uint32_t *)((x26 + x0) + (0x3dcccccd)), *(uint32_t *)((x26 + x0) + (0x3dcccccd)), a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d348 */
    /* 0x100d2d34c: fmov s3, s10 */
    /* 0x100d2d35c: fmov s0, #1.00000000 */
    /* 0x100d2d360: fcmp s14, s0 */
    t16 = ((*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0)))) < 0 ? 1 : 0);  /* 0x100d2d364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t16)));  /* runtime-computed target */  /* 0x100d2d378 */
    return 0;  /* 0x100d2d378 */
L_100d2d37c:;
    *(uint64_t *)(a6) = *(uint64_t *)(a0);  /* 0x100d2d380 */
    *(uint64_t *)(a6 + 0x8) = *(uint64_t *)(a0);  /* 0x100d2d380 */
    goto L_100d2d8f8;  /* 0x100d2d384 */
L_100d2d388:;
    /* 0x100d2d388: fmov s11, s3 */
    *(uint64_t *)((x26 + x0) + -0x4) = 0;  /* 0x100d2d38c */
    *(uint8_t *)(x26 + x0) = 0;  /* 0x100d2d390 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x180)) + (((a5 & x0) == (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0)));  /* 0x100d2d3a4 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d2d3ac */
    return 0;  /* 0x100d2d3ac */
L_100d2d3b0:;
    t18 = sub_100df6eb0(*(uint32_t *)((x26 + x0) + (0x3dcccccd)), *(uint32_t *)((x26 + x0) + (0x3dcccccd)), a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d3b4 */
    /* 0x100d2d3b8: fmov s12, s0 */
    /* 0x100d2d3bc: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x150)) + (((a5 & x0) != (*(uint32_t *)((x26 + x0) + (0x3dcccccd))) ? 1 : 0)));  /* 0x100d2d3cc */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100d2d3d4 */
    return 0;  /* 0x100d2d3d4 */
L_100d2d3d8:;
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0xb0)) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* 0x100d2d3fc */
    /* 0x100d2d400: fmov s3, s11 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d2d40c */
    return 0;  /* 0x100d2d40c */
L_100d2d410:;
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x1f0)) + (*(uint8_t *)(((x26 + x0) - (*(uint32_t *)((x26 + x0) + (0x3dcccccd)))) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))));  /* 0x100d2d428 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100d2d434 */
    return 0;  /* 0x100d2d434 */
L_100d2d438:;
    /* 0x100d2d438: fcmp s12, #0.0 */
    /* decoy store removed: slot never read */
    t22 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x1d0)) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) > a1 ? 1 : 0)));  /* 0x100d2d448 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x100d2d450 */
    return 0;  /* 0x100d2d450 */
L_100d2d454:;
    /* 0x100d2d454: movi d0, #0000000000000000 */
    goto L_100d2d540;  /* 0x100d2d458 */
L_100d2d45c:;
    t23 = (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) ? 1 : 0);  /* 0x100d2d460 */
    /* 0x100d2d46c: fmov s1, s9 */
    /* 0x100d2d470: fmov s2, s8 */
    /* 0x100d2d474: fmov s4, s11 */
    /* 0x100d2d478: fmov s11, s3 */
    t24 = sub_100d6bccc(a2, t23, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d48c */
    /* 0x100d2d4a0: fmov s1, #1.00000000 */
    /* 0x100d2d4a4: fsub s2, s1, s0 */
    /* 0x100d2d4ac: fcsel s0, s0, s2, eq */
    /* 0x100d2d4b4: fsub s2, s2, s13 */
    /* 0x100d2d4b8: fmadd s0, s2, s0, s13 */
    /* 0x100d2d4bc: fmov s2, #0.50000000 */
    /* 0x100d2d4c0: fmadd s3, s3, s2, s0 */
    /* 0x100d2d4c4: fmov s4, #-1.00000000 */
    /* 0x100d2d4c8: fadd s3, s3, s4 */
    /* 0x100d2d4cc: fmadd s2, s15, s2, s0 */
    /* 0x100d2d4d0: fadd s1, s2, s1 */
    /* 0x100d2d4d4: fsub s0, s10, s0 */
    /* 0x100d2d4e0: movi d2, #0000000000000000 */
    /* 0x100d2d4e4: fcsel s0, s2, s0, ne */
    /* 0x100d2d4e8: fcmp s10, s1 */
    /* 0x100d2d4ec: fccmp s10, s3, #8, ls */
    /* 0x100d2d4f0: fmov s3, s11 */
    /* 0x100d2d4f4: fcsel s0, s0, s2, ge */
    *(uint64_t *)((x26 + x0) + -0x8) = x0;  /* 0x100d2d4f8 */
    /* 0x100d2d4fc: fcmp s12, #0.0 */
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x1d0)) + (((a2 & (*(uint32_t *)(a0 + (/* ubfx */ 0)))) > x0 ? 1 : 0)));  /* 0x100d2d50c */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100d2d514 */
    return 0;  /* 0x100d2d514 */
L_100d2d518:;
    /* 0x100d2d51c: fsub s0, s10, s0 */
    /* 0x100d2d520: fsub s0, s0, s13 */
    /* 0x100d2d524: fdiv s0, s0, s12 */
    /* 0x100d2d528: fmov s1, #1.00000000 */
    /* 0x100d2d52c: fcmp s0, s1 */
    /* 0x100d2d530: fcsel s1, s1, s0, gt */
    /* 0x100d2d534: fcmp s0, #0.0 */
    /* 0x100d2d538: movi d0, #0000000000000000 */
    /* 0x100d2d53c: fcsel s0, s0, s1, mi */
L_100d2d540:;
    /* 0x100d2d544: fmov s1, #1.00000000 */
    /* 0x100d2d548: fsub s1, s1, s0 */
    /* 0x100d2d550: fcsel s0, s0, s1, eq */
    t26 = (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x8)))) ^ (*(uint32_t *)((x26 + x0) + -0x8)) & (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x8))));  /* 0x100d2d560 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x10)) + (((t26 | (a5 & (*(uint32_t *)((x26 + x0) + -0x8)))) == (*(uint32_t *)((x26 + x0) + -0x8)) ? 1 : 0)));  /* 0x100d2d57c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d2d588 */
    return 0;  /* 0x100d2d588 */
L_100d2d58c:;
    t28 = (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) ? 1 : 0);  /* 0x100d2d594 */
    /* 0x100d2d59c: fmov s1, s9 */
    /* 0x100d2d5a0: fmov s2, s8 */
    /* 0x100d2d5a4: fmov s10, s3 */
    /* 0x100d2d5a8: fmov s4, s11 */
    t29 = sub_100d6c040(a2, t28, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d5b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((a5 + (a5 | x0)) + x0)) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100d2d5d4 */
    return 0;  /* 0x100d2d5d4 */
L_100d2d5d8:;
    t30 = sub_100d6c360(a4, a2, a2, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d5e0 */
    /* 0x100d2d5ec: fcmp s1, s0 */
    t31 = ((a2 & (*(uint32_t *)(a0 + (/* ubfx */ 0)))) != (*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) ? 1 : 0);  /* 0x100d2d5f0 */
    /* decoy store removed: slot never read */
    /* 0x100d2d608: fmov s3, s10 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (t31)));  /* runtime-computed target */  /* 0x100d2d610 */
    return 0;  /* 0x100d2d610 */
L_100d2d614:;
    /* 0x100d2d614: fcmp s12, #0.0 */
    /* 0x100d2d618: fmov s0, #1.00000000 */
    /* 0x100d2d61c: fmov s1, #-1.00000000 */
    /* 0x100d2d620: fcsel s0, s1, s0, mi */
    /* 0x100d2d624: fdiv s0, s0, s10 */
    /* 0x100d2d628: fmov s1, #10.00000000 */
    /* 0x100d2d62c: fmul s1, s0, s1 */
    /* 0x100d2d634: fcsel s0, s1, s0, ne */
    /* 0x100d2d640: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d644 */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d64c */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0xb0)) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == (x0 + 0x101dae000) ? 1 : 0)));  /* 0x100d2d668 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d2d674 */
    return 0;  /* 0x100d2d674 */
L_100d2d678:;
    /* 0x100d2d680: fcmp s1, s0 */
    /* decoy store removed: slot never read */
    t33 = *(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) != (x0 + 0x101dae000) ? 1 : 0)));  /* 0x100d2d690 */
    /* 0x100d2d69c: fmov s3, s10 */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100d2d6a4 */
    return 0;  /* 0x100d2d6a4 */
L_100d2d6a8:;
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100d2d6a8 */
    /* 0x100d2d6b0: fmov s0, #1.00000000 */
    /* 0x100d2d6b4: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d6cc */
    return 0;  /* 0x100d2d6cc */
L_100d2d6d0:;
    /* 0x100d2d6d4: fmov s0, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d2d6e4: fdiv s0, s12, s0 */
    /* 0x100d2d6ec: fmov s3, s11 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x110)) + (t9)));  /* runtime-computed target */  /* 0x100d2d6fc */
    return 0;  /* 0x100d2d6fc */
L_100d2d700:;
    /* 0x100d2d700: fmov s1, #10.00000000 */
    /* 0x100d2d704: fmul s1, s0, s1 */
    /* 0x100d2d70c: fcsel s0, s1, s0, ne */
    /* 0x100d2d718: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d71c */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d724 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0xb0)) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == a1 ? 1 : 0)));  /* 0x100d2d740 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100d2d74c */
    return 0;  /* 0x100d2d74c */
L_100d2d750:;
    /* 0x100d2d750: fmov s1, #10.00000000 */
    /* 0x100d2d754: fdiv s0, s0, s1 */
    /* 0x100d2d758: fmul s1, s0, s1 */
    /* 0x100d2d760: fcsel s0, s1, s0, ne */
    /* 0x100d2d76c: fadd s10, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d770 */
    *(uint8_t *)(x26 + x0) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2d778 */
    t35 = ((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) == (*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0xb0)) ? 1 : 0);  /* 0x100d2d788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0xb0)) + (t35)));  /* runtime-computed target */  /* 0x100d2d7a0 */
    return 0;  /* 0x100d2d7a0 */
L_100d2d7a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0xa0)) + (*(uint8_t *)((a5) + (*(uint32_t *)(a3))))));  /* runtime-computed target */  /* 0x100d2d7b8 */
    return 0;  /* 0x100d2d7b8 */
L_100d2d7bc:;
    /* 0x100d2d7c4: fmov s10, s3 */
    t36 = sub_100d9e5a0(*(uint32_t *)(a3), a2, (a5 + (a5 | x0)) + x0, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d7c8 */
    /* 0x100d2d7cc: fmov s3, s10 */
    /* 0x100d2d7dc: fmov s0, #1.00000000 */
    /* 0x100d2d7e0: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d7f8 */
    return 0;  /* 0x100d2d7f8 */
L_100d2d7fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((a5 + (a5 | x0)) + x0) + 0x80)) + (*(uint8_t *)(x26 + x0))));  /* runtime-computed target */  /* 0x100d2d814 */
    return 0;  /* 0x100d2d814 */
L_100d2d818:;
    /* 0x100d2d818: fmov s0, #1.00000000 */
    /* 0x100d2d81c: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d834 */
    return 0;  /* 0x100d2d834 */
L_100d2d838:;
    t37 = (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) ? 1 : 0);  /* 0x100d2d840 */
    /* 0x100d2d84c: fmov s1, s9 */
    /* 0x100d2d850: fmov s2, s8 */
    /* 0x100d2d854: fmov s4, s11 */
    t38 = sub_100d6bccc((a5 + (a5 | x0)) + x0, t37, (a5 + (a5 | x0)) + x0, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d858 */
    /* 0x100d2d864: fmov s1, #1.00000000 */
    /* 0x100d2d868: fsub s1, s1, s0 */
    /* 0x100d2d86c: fcsel s0, s0, s1, eq */
    /* 0x100d2d874: fsub s1, s1, s13 */
    /* 0x100d2d878: fmadd s0, s1, s0, s13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101dae000) + (((a5 & x0) == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2d88c */
    return 0;  /* 0x100d2d88c */
L_100d2d890:;
    /* 0x100d2d894: fmov s2, #2.00000000 */
    /* 0x100d2d898: fadd s1, s1, s2 */
    /* 0x100d2d89c: fmov s2, #0.50000000 */
    /* 0x100d2d8a4: fmadd s3, s3, s2, s0 */
    /* 0x100d2d8ac: fmov s5, #-2.00000000 */
    /* 0x100d2d8b0: fadd s4, s4, s5 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8b4 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8b4 */
    /* 0x100d2d8b8: fmadd s0, s15, s2, s0 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8bc */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2d8bc */
    goto L_100d2d8f4;  /* 0x100d2d8c0 */
L_100d2d8c4:;
    /* 0x100d2d8c4: fmov s1, #0.50000000 */
    /* 0x100d2d8cc: fmadd s2, s2, s1, s0 */
    /* 0x100d2d8d4: fmov s4, #2.00000000 */
    /* 0x100d2d8d8: fadd s3, s3, s4 */
    /* 0x100d2d8dc: fmadd s0, s15, s1, s0 */
    /* 0x100d2d8e4: fmov s4, #-2.00000000 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8e8 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8e8 */
    /* 0x100d2d8ec: fadd s1, s1, s4 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8f0 */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2d8f0 */
L_100d2d8f4:;
L_100d2d8f8:;
    return (uint64_t)*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))));  /* 0x100d2d924 */
L_100d2d928:;
    /* 0x100d2d940: fmov s1, s9 */
    /* 0x100d2d944: fmov s2, s8 */
    /* decoy store removed: slot never read */
    /* 0x100d2d94c: fmov s4, s11 */
    t39 = sub_100d6bccc((a5 + (a5 | x0)) + x0, (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), (a5 + (a5 | x0)) + x0, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d950 */
    /* 0x100d2d954: fmov s12, s0 */
    /* 0x100d2d958: fmov s0, #1.00000000 */
    /* 0x100d2d95c: fcmp s12, s0 */
    /* 0x100d2d964: fcmp s10, #0.0 */
    t40 = (((a5 + (a5 | x0)) + x0) <= (*(uint32_t *)(a0 + 0xc)) ? 0 : (((a5 + (a5 | x0)) + x0) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2d968 */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) + 0x70)) + (t40));  /* 0x100d2d974 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x100d2d97c */
    return 0;  /* 0x100d2d97c */
L_100d2d980:;
    /* 0x100d2d980: fcmp s12, #0.0 */
    /* 0x100d2d988: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) + 0x60)) + ((((a5 + (a5 | x0)) + x0) >= 0 ? 0 : (((a5 + (a5 | x0)) + x0) <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* 0x100d2d998 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100d2d9a0 */
    return 0;  /* 0x100d2d9a0 */
L_100d2d9a4:;
    /* 0x100d2d9b0: fadd s0, s10, s12 */
    /* 0x100d2d9b4: fmov s1, #1.00000000 */
    /* 0x100d2d9b8: fcmp s0, s1 */
    /* 0x100d2d9bc: fcsel s1, s1, s0, gt */
    /* 0x100d2d9c0: fcmp s0, #0.0 */
    /* 0x100d2d9c4: movi d0, #0000000000000000 */
    /* 0x100d2d9c8: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d2d9d8: fmov s1, s9 */
    /* 0x100d2d9dc: fmov s2, s8 */
    /* decoy store removed: slot never read */
    /* 0x100d2d9e8: fmov s4, s11 */
    t43 = sub_100d6c040((a5 + (a5 | x0)) + x0, (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(a3)) ? 1 : 0), (a5 + (a5 | x0)) + x0, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2d9ec */
    /* 0x100d2d9fc: ccmp w8, #8, #0, eq */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) + 0x50)) + (((a5 ^ (*(uint32_t *)(a3))) != a5 ? 1 : 0)));  /* 0x100d2da0c */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100d2da14 */
    return 0;  /* 0x100d2da14 */
L_100d2da18:;
    t45 = sub_100d6c360(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0), (a5 + (a5 | x0)) + x0, (a5 + (a5 | x0)) + x0, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2da20 */
L_100d2da24:;
    /* 0x100d2da34: fmov s1, s9 */
    /* 0x100d2da38: fmov s2, s8 */
    /* 0x100d2da40: fmov s3, s10 */
    /* 0x100d2da48: fmov s4, s11 */
    t46 = sub_100d6bccc((a5 + (a5 | x0)) + x0, (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(a3)) ? 1 : 0), (a5 + (a5 | x0)) + x0, 0 /* unrenderable argument */, a4, a5);  /* 0x100d2da4c */
    /* 0x100d2da50: fmov s3, s10 */
    /* 0x100d2da5c: fsub s0, s0, s12 */
    /* 0x100d2da64: fcmp s0, s2 */
    /* 0x100d2da70: fcmp s2, #0.0 */
    t47 = (((a5 + (a5 | x0)) + x0) > (*(uint32_t *)(a3)) ? (((a5 + (a5 | x0)) + x0) < 0 ? 1 : 0) : (((a5 + (a5 | x0)) + x0) >= (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d2da74 */
    /* 0x100d2da80: fcsel s0, s0, s2, ne */
    /* 0x100d2da84: fsub s0, s1, s0 */
    *(uint64_t *)((x26 + x0) + -0x4) = *(uint32_t *)((x26 + x0) + -0x4);  /* 0x100d2da88 */
    *(uint8_t *)(x26 + x0) = 0;  /* 0x100d2da8c */
    t48 = (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4)))) ^ (*(uint32_t *)((x26 + x0) + -0x4)) & (*(uint32_t *)((x26 + x0) - (*(uint32_t *)((x26 + x0) + -0x4))));  /* 0x100d2da9c */
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((x26 + x0) + (/* ubfx */ 0)) + (*(uint32_t *)((x26 + x0) + (0x3dcccccd))))) + 0x10)) + (((t48 | (a5 & (*(uint32_t *)((x26 + x0) + -0x4)))) == (*(uint32_t *)((x26 + x0) + -0x4)) ? 1 : 0)));  /* 0x100d2dab8 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100d2dac4 */
    return 0;  /* 0x100d2dac4 */
L_100d2dac8:;
    *(uint64_t *)((x26 + x0) + -0x4) = 0;  /* 0x100d2dacc */
    *(uint8_t *)(x26 + x0) = 0;  /* 0x100d2dad0 */
    /* 0x100d2dad4: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x408)) + (((t48 | (a5 & (*(uint32_t *)((x26 + x0) + -0x4)))) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2daf4 */
    return 0;  /* 0x100d2daf4 */
}

uint64_t sub_100d2daf8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2daf8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t t26 = 0;  /* reconstructed temporary */
    uint64_t t27 = 0;  /* reconstructed temporary */
    uint64_t t28 = 0;  /* reconstructed temporary */
    uint64_t t29 = 0;  /* reconstructed temporary */
    uint64_t t30 = 0;  /* reconstructed temporary */
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* 0x100d2db38: fmov d8, d1 */
    /* 0x100d2db3c: fmov d9, d0 */
    /* decoy store removed: slot never read */
    /* 0x100d2db74: fsub d2, d8, d9 */
    /* 0x100d2db78: fsub d3, d9, d8 */
    /* 0x100d2db7c: fcmp d9, d8 */
    /* 0x100d2db80: fcsel d3, d2, d3, mi */
    /* 0x100d2db84: fsub s2, s0, s1 */
    /* 0x100d2db88: fmov s4, #-4.00000000 */
    /* 0x100d2db8c: fadd s14, s2, s4 */
    /* ldr s2, [x23 + 0xcd0] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d2db9c: fcvt s10, d3 */
    /* 0x100d2dba0: fcmp s10, #0.0 */
    /* 0x100d2dba4: ccmp w16, #8, #4, ge */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daeff8, (/* flags not traced: eq */ 0 ? 1 : 0) ^ x0));  /* table 101daeff8, 64 entries */  /* 0x100d2de34 */
    return 0;  /* 0x100d2de34 */
L_100d2de38:;
    /* 0x100d2de40: fcmp s2, s14 */
    /* 0x100d2de44: fcsel s15, s2, s14, mi */
    /* 0x100d2de48: fsub s12, s14, s15 */
    /* 0x100d2de4c: fmov s2, #2.00000000 */
    /* 0x100d2de50: fadd s1, s1, s2 */
    /* 0x100d2de54: fmov s2, #0.50000000 */
    /* 0x100d2de58: fmadd s13, s15, s2, s1 */
    /* 0x100d2de5c: fmov s1, #-2.00000000 */
    /* 0x100d2de60: fadd s0, s0, s1 */
    /* 0x100d2de64: fneg s1, s15 */
    /* 0x100d2de68: fmsub s0, s15, s2, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + ((((a5 + (a5 | x0)) + x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2de80 */
    return 0;  /* 0x100d2de80 */
L_100d2de84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a2 & x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2dea0 */
    return 0;  /* 0x100d2dea0 */
L_100d2dea4:;
    t1 = sub_100d31b48(a4, x0, a2, a3, a4, a5);  /* 0x100d2deac */
    goto L_100d2df48;  /* 0x100d2deb0 */
L_100d2deb4:;
    /* 0x100d2deb4: fmov s3, #1.00000000 */
    /* 0x100d2deb8: fadd s3, s10, s3 */
    /* 0x100d2debc: fdiv s3, s14, s3 */
    /* 0x100d2dec0: fcmp s3, s2 */
    /* 0x100d2dec4: fcsel s2, s3, s2, ge */
    /* 0x100d2ded0: fcmp s2, s14 */
    /* 0x100d2ded4: fcsel s15, s2, s14, mi */
    /* 0x100d2ded8: fsub s12, s14, s15 */
    /* 0x100d2dedc: fmov s2, #2.00000000 */
    /* 0x100d2dee0: fadd s1, s1, s2 */
    /* 0x100d2dee4: fmov s2, #0.50000000 */
    /* 0x100d2dee8: fmadd s13, s15, s2, s1 */
    /* 0x100d2deec: fmov s1, #-2.00000000 */
    /* 0x100d2def0: fadd s0, s0, s1 */
    /* 0x100d2def4: fneg s1, s15 */
    /* 0x100d2def8: fmsub s0, s15, s2, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + ((((a5 + (a5 | x0)) + x0) != x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2df10 */
    return 0;  /* 0x100d2df10 */
L_100d2df14:;
    /* 0x100d2df18: movi d3, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* 0x100d2df38: movi d11, #0000000000000000 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)((x23 + x0) + (x0))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2df40 */
    return 0;  /* 0x100d2df40 */
L_100d2df44:;
L_100d2df48:;
    /* 0x100d2df48: scvtf s1, w0 */
    _powf(x0, x0, a2);  /* 0x100d2df54 */
    /* 0x100d2df58: fmov s3, s0 */
    t2 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)((x23 + x0) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) == a1 ? 1 : 0)));  /* 0x100d2df7c */
    /* decoy store removed: slot never read */
    /* 0x100d2df84: fmov s1, #0.50000000 */
    /* 0x100d2df88: fmul s0, s0, s1 */
    /* 0x100d2df8c: fmov s1, #1.00000000 */
    /* 0x100d2df90: fmaxnm s1, s12, s1 */
    /* 0x100d2df94: fdiv s11, s0, s1 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d2dfa0 */
    return 0;  /* 0x100d2dfa0 */
L_100d2dfa4:;
    t3 = ((*(uint32_t *)((x23 + x0) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2dfb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t3)));  /* runtime-computed target */  /* 0x100d2dfc8 */
    return 0;  /* 0x100d2dfc8 */
L_100d2dfcc:;
    t4 = ((*(uint32_t *)((x23 + x0) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) < (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2dfd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t4)));  /* runtime-computed target */  /* 0x100d2dfe8 */
    return 0;  /* 0x100d2dfe8 */
L_100d2dfec:;
    /* decoy store removed: slot never read */
    /* ldrb w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (x0)));  /* runtime-computed target */  /* 0x100d2e008 */
    return 0;  /* 0x100d2e008 */
L_100d2e00c:;
    /* 0x100d2e00c: fmov s11, s3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a5 & x0) == (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e030 */
    return 0;  /* 0x100d2e030 */
L_100d2e034:;
    t5 = sub_100df6eb0(*(uint32_t *)((x23 + x0) + (0x3dcccccd)), x0, a2, a3, a4, a5);  /* 0x100d2e038 */
    /* 0x100d2e03c: fneg s12, s0 */
    /* 0x100d2e040: fcmp s12, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a5 & x0) != (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e058 */
    return 0;  /* 0x100d2e058 */
L_100d2e05c:;
    /* decoy store removed: slot never read */
    /* 0x100d2e080: fmov s3, s11 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e08c */
    return 0;  /* 0x100d2e08c */
L_100d2e090:;
    t6 = ((*(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0)))) == (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2e098 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t6)));  /* runtime-computed target */  /* 0x100d2e0ac */
    return 0;  /* 0x100d2e0ac */
L_100d2e0b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (*(uint8_t *)((x23 + x0) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd)))))));  /* runtime-computed target */  /* 0x100d2e0c8 */
    return 0;  /* 0x100d2e0c8 */
L_100d2e0cc:;
    /* 0x100d2e0d0: fmov s10, s3 */
    t7 = sub_100d9e5a0(t5, x0, a2, a3, a4, a5);  /* 0x100d2e0d4 */
    /* 0x100d2e0d8: fmov s3, s10 */
    /* 0x100d2e0e4: fmov s0, #1.00000000 */
    /* 0x100d2e0e8: fcmp s14, s0 */
    t8 = ((*(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)((x23 + x0) - (*(uint32_t *)((x23 + x0) + -0x4)))) == a1 ? 1 : 0)))) < 0 ? 1 : 0);  /* 0x100d2e0ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t8)));  /* runtime-computed target */  /* 0x100d2e100 */
    return 0;  /* 0x100d2e100 */
L_100d2e104:;
    *(uint64_t *)(a6) = *(uint64_t *)(a0);  /* 0x100d2e108 */
    *(uint64_t *)(a6 + 0x8) = *(uint64_t *)(a0);  /* 0x100d2e108 */
    goto L_100d2e6d4;  /* 0x100d2e10c */
L_100d2e110:;
    /* 0x100d2e110: fmov s11, s3 */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = 0;  /* 0x100d2e114 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = 0;  /* 0x100d2e118 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a5 & x0) == (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e13c */
    return 0;  /* 0x100d2e13c */
L_100d2e140:;
    t9 = sub_100df6eb0(*(uint32_t *)((x23 + x0) + (0x3dcccccd)), x0, a2, a3, a4, a5);  /* 0x100d2e144 */
    /* 0x100d2e148: fmov s12, s0 */
    /* 0x100d2e14c: fcmp s0, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a5 & x0) != (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e164 */
    return 0;  /* 0x100d2e164 */
L_100d2e168:;
    t10 = ((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x23 + x0) + (0x3dcccccd)) : *(uint32_t *)((x23 + x0) + (0x3dcccccd)));  /* 0x100d2e184 */
    t11 = sub_100dec454(t10, x0, a2, a3, a4, a5);  /* 0x100d2e188 */
    t12 = ((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) == (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? *(uint32_t *)((x23 + x0) + (0x3dcccccd)) : *(uint32_t *)((x23 + x0) + (0x3dcccccd)));  /* 0x100d2e1a0 */
    t13 = sub_100dec454(t12, x0, a2, a3, a4, a5);  /* 0x100d2e1a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a2 & x0) != (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e1bc */
    return 0;  /* 0x100d2e1bc */
L_100d2e1c0:;
    t14 = sub_100d31b48(a4, *(uint32_t *)((x23 + x0) + (0x3dcccccd)), a2, a3, a4, a5);  /* 0x100d2e1c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + ((t14 > (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e1e4 */
    return 0;  /* 0x100d2e1e4 */
L_100d2e1e8:;
    /* 0x100d2e1e8: fabs s0, s10 */
    /* 0x100d2e1ec: fcmp s10, #0.0 */
    /* 0x100d2e1f8: fmov s1, w9 */
    /* 0x100d2e1fc: fcmp s0, s1 */
    /* 0x100d2e204: movi d0, #0000000000000000 */
    /* 0x100d2e208: fccmp s10, s0, #4, ls */
    t15 = (/* csinc */ 0) ^ (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) | (t14 != (*(uint32_t *)((x23 + x0) + (0x3dcccccd))) ? 1 : 0);  /* 0x100d2e214 */
    t16 = ((t11 ^ (*(uint32_t *)((x23 + x0) + (0x3dcccccd)))) & ~ t15) | (t15 | t11) ^ (*(uint32_t *)((x23 + x0) + (0x3dcccccd)));  /* 0x100d2e228 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((x0 + 0x101daf000) + ((t16 ^ (*(uint32_t *)((x23 + x0) + (0x3dcccccd)))) & (*(uint32_t *)((x23 + x0) + (0x3dcccccd)))));  /* 0x100d2e240 */
    /* 0x100d2e248: fmov s3, s11 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100d2e250 */
    return 0;  /* 0x100d2e250 */
L_100d2e254:;
    /* 0x100d2e258: fmov s0, w8 */
    /* 0x100d2e25c: fdiv s0, s12, s0 */
    /* 0x100d2e260: fmov s1, #10.00000000 */
    /* 0x100d2e264: fmul s1, s0, s1 */
    /* 0x100d2e26c: fcsel s0, s1, s0, ne */
    /* 0x100d2e274: fadd s10, s1, s0 */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e278 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e280 */
    /* decoy store removed: slot never read */
    t18 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) == a1 ? 1 : 0)));  /* 0x100d2e29c */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100d2e2ac */
    return 0;  /* 0x100d2e2ac */
L_100d2e2b0:;
    /* ldrb w8, [x230] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (x0)));  /* runtime-computed target */  /* 0x100d2e2d0 */
    return 0;  /* 0x100d2e2d0 */
L_100d2e2d4:;
    /* 0x100d2e2d4: fcmp s12, #0.0 */
    /* decoy store removed: slot never read */
    t19 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) > a1 ? 1 : 0)));  /* 0x100d2e2e4 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x100d2e2f0 */
    return 0;  /* 0x100d2e2f0 */
L_100d2e2f4:;
    /* 0x100d2e2f8: movi d0, #0000000000000000 */
    /* 0x100d2e2fc: fmov s1, #1.00000000 */
    /* 0x100d2e300: fsub s1, s1, s0 */
    /* 0x100d2e308: fcsel s0, s0, s1, eq */
    t20 = ((a5 + (a5 | x0)) + x0) - (*(uint32_t *)((((a5 + (a5 | x0)) + x0) + t13) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd)))));  /* 0x100d2e30c */
    t21 = (*(uint32_t *)(t20)) & (*(uint32_t *)((((a5 + (a5 | x0)) + x0) + t13) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd)))));  /* 0x100d2e314 */
    t22 = ((t21 | (a5 & (*(uint32_t *)((((a5 + (a5 | x0)) + x0) + t13) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))))) == (*(uint32_t *)((((a5 + (a5 | x0)) + x0) + t13) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) ? 1 : 0);  /* 0x100d2e324 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t22)));  /* runtime-computed target */  /* 0x100d2e338 */
    return 0;  /* 0x100d2e338 */
L_100d2e33c:;
    t23 = (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)((((a5 + (a5 | x0)) + x0) + t13) + (*(uint32_t *)((x23 + x0) + (0x3dcccccd))))) ? 1 : 0);  /* 0x100d2e340 */
    /* 0x100d2e350: fmov d1, d9 */
    /* 0x100d2e354: fmov d2, d8 */
    /* decoy store removed: slot never read */
    /* 0x100d2e35c: fmov s11, s3 */
    t24 = sub_100d6c540(x0, t23, a2, a3, a4, a5);  /* 0x100d2e368 */
    /* 0x100d2e370: fmov s1, #1.00000000 */
    /* 0x100d2e374: fsub s2, s1, s0 */
    /* 0x100d2e380: fcsel s0, s0, s2, eq */
    /* 0x100d2e388: fsub s2, s2, s13 */
    /* 0x100d2e38c: fmadd s0, s2, s0, s13 */
    /* 0x100d2e390: fmov s2, #0.50000000 */
    /* 0x100d2e394: fmadd s3, s3, s2, s0 */
    /* 0x100d2e398: fmov s4, #-1.00000000 */
    /* 0x100d2e39c: fadd s3, s3, s4 */
    /* 0x100d2e3a0: fmadd s2, s15, s2, s0 */
    /* 0x100d2e3a4: fadd s1, s2, s1 */
    /* 0x100d2e3a8: fsub s0, s10, s0 */
    /* 0x100d2e3b4: movi d2, #0000000000000000 */
    /* 0x100d2e3b8: fcsel s0, s2, s0, ne */
    /* 0x100d2e3bc: fcmp s10, s1 */
    /* 0x100d2e3c0: fccmp s10, s3, #8, ls */
    /* 0x100d2e3c4: fmov s3, s11 */
    /* 0x100d2e3cc: fcsel s0, s0, s2, ge */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x8) = *(uint32_t *)(a3);  /* 0x100d2e3d0 */
    /* 0x100d2e3d4: fcmp s12, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a2 & x0) > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e3ec */
    return 0;  /* 0x100d2e3ec */
L_100d2e3f0:;
    /* 0x100d2e3f8: fsub s0, s10, s0 */
    /* 0x100d2e3fc: fsub s0, s0, s13 */
    /* 0x100d2e400: fdiv s0, s0, s12 */
    /* 0x100d2e404: fmov s1, #1.00000000 */
    /* 0x100d2e408: fcmp s0, s1 */
    /* 0x100d2e40c: fcsel s2, s1, s0, gt */
    /* 0x100d2e410: fcmp s0, #0.0 */
    /* 0x100d2e414: movi d0, #0000000000000000 */
    /* 0x100d2e418: fcsel s0, s0, s2, mi */
    /* 0x100d2e41c: fsub s1, s1, s0 */
    /* 0x100d2e424: fcsel s0, s0, s1, eq */
    t25 = (*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x8)))) & (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x8));  /* 0x100d2e430 */
    t26 = ((t25 | (a5 & (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x8)))) == (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x8)) ? 1 : 0);  /* 0x100d2e440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t26)));  /* runtime-computed target */  /* 0x100d2e454 */
    return 0;  /* 0x100d2e454 */
L_100d2e458:;
    /* 0x100d2e458: fcmp s12, #0.0 */
    /* 0x100d2e45c: fmov s0, #1.00000000 */
    /* 0x100d2e460: fmov s1, #-1.00000000 */
    /* 0x100d2e464: fcsel s0, s1, s0, mi */
    /* 0x100d2e468: fdiv s0, s0, s10 */
    /* 0x100d2e46c: fmov s1, #10.00000000 */
    /* 0x100d2e470: fmul s1, s0, s1 */
    /* 0x100d2e478: fcsel s0, s1, s0, ne */
    /* 0x100d2e480: fadd s10, s1, s0 */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e484 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e48c */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) == a1 ? 1 : 0)));  /* 0x100d2e4a8 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d2e4b8 */
    return 0;  /* 0x100d2e4b8 */
L_100d2e4bc:;
    /* 0x100d2e4c0: fmov s0, w8 */
    /* decoy store removed: slot never read */
    /* 0x100d2e4d0: fdiv s0, s12, s0 */
    /* 0x100d2e4d8: fmov s3, s11 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (*(uint32_t *)(a3))));  /* runtime-computed target */  /* 0x100d2e4e0 */
    return 0;  /* 0x100d2e4e0 */
L_100d2e4e4:;
    /* 0x100d2e4e4: fmov s1, #10.00000000 */
    /* 0x100d2e4e8: fmul s1, s0, s1 */
    /* 0x100d2e4f0: fcsel s0, s1, s0, ne */
    /* 0x100d2e4f8: fadd s10, s1, s0 */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e4fc */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e504 */
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) == a1 ? 1 : 0)));  /* 0x100d2e520 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100d2e530 */
    return 0;  /* 0x100d2e530 */
L_100d2e534:;
    /* 0x100d2e534: fmov s1, #10.00000000 */
    /* 0x100d2e538: fdiv s0, s0, s1 */
    /* 0x100d2e53c: fmul s1, s0, s1 */
    /* 0x100d2e544: fcsel s0, s1, s0, ne */
    /* 0x100d2e54c: fadd s10, s1, s0 */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e550 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e558 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) == a1 ? 1 : 0)));  /* 0x100d2e574 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100d2e584 */
    return 0;  /* 0x100d2e584 */
L_100d2e588:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (*(uint8_t *)(((a5 + (a5 | x0)) + x0) + (*(uint32_t *)(a3))))));  /* runtime-computed target */  /* 0x100d2e59c */
    return 0;  /* 0x100d2e59c */
L_100d2e5a0:;
    /* 0x100d2e5a4: fmov s10, s3 */
    t30 = sub_100d9e5a0(t24, t23, a2, a3, a4, a5);  /* 0x100d2e5a8 */
    /* 0x100d2e5ac: fmov s3, s10 */
    /* 0x100d2e5b8: fmov s0, #1.00000000 */
    /* 0x100d2e5bc: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    t31 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) < 0 ? 1 : 0)));  /* 0x100d2e5cc */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x100d2e5d4 */
    return 0;  /* 0x100d2e5d4 */
L_100d2e5d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (*(uint8_t *)((a5 + (a5 | x0)) + x0))));  /* runtime-computed target */  /* 0x100d2e5f0 */
    return 0;  /* 0x100d2e5f0 */
L_100d2e5f4:;
    /* 0x100d2e5f4: fmov s0, #1.00000000 */
    /* 0x100d2e5f8: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    t32 = *(uint64_t *)((x0 + 0x101daf000) + (((*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) < 0 ? 1 : 0)));  /* 0x100d2e608 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d2e610 */
    return 0;  /* 0x100d2e610 */
L_100d2e614:;
    /* 0x100d2e628: fmov d1, d9 */
    /* 0x100d2e62c: fmov d2, d8 */
    /* 0x100d2e630: fmov s4, s11 */
    t33 = sub_100d6c540(x0, (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(a3)) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e634 */
    /* 0x100d2e644: fmov s1, #1.00000000 */
    /* 0x100d2e648: fsub s1, s1, s0 */
    /* 0x100d2e64c: fcsel s0, s0, s1, eq */
    /* 0x100d2e654: fsub s1, s1, s13 */
    /* 0x100d2e658: fmadd s0, s1, s0, s13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((a5 & x0) == (*(uint32_t *)(a3)) ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e66c */
    return 0;  /* 0x100d2e66c */
L_100d2e670:;
    /* 0x100d2e674: fmov s2, #2.00000000 */
    /* 0x100d2e678: fadd s1, s1, s2 */
    /* 0x100d2e67c: fmov s2, #0.50000000 */
    /* 0x100d2e684: fmadd s3, s3, s2, s0 */
    /* 0x100d2e68c: fmov s5, #-2.00000000 */
    /* 0x100d2e690: fadd s4, s4, s5 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e694 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e694 */
    /* 0x100d2e698: fmadd s0, s15, s2, s0 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e69c */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0x8);  /* 0x100d2e69c */
    goto L_100d2e6d4;  /* 0x100d2e6a0 */
L_100d2e6a4:;
    /* 0x100d2e6a4: fmov s1, #0.50000000 */
    /* 0x100d2e6ac: fmadd s2, s2, s1, s0 */
    /* 0x100d2e6b4: fmov s4, #2.00000000 */
    /* 0x100d2e6b8: fadd s3, s3, s4 */
    /* 0x100d2e6bc: fmadd s0, s15, s1, s0 */
    /* 0x100d2e6c4: fmov s4, #-2.00000000 */
    *(uint64_t *)(a6) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6c8 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6c8 */
    /* 0x100d2e6cc: fadd s1, s1, s4 */
    *(uint64_t *)(a6 + 0x8) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6d0 */
    *(uint64_t *)(a6 + 0x10) = *(uint32_t *)(a0 + 0xc);  /* 0x100d2e6d0 */
L_100d2e6d4:;
    return (uint64_t)*(uint32_t *)(a3);  /* 0x100d2e704 */
L_100d2e708:;
    /* 0x100d2e724: fmov d1, d9 */
    /* 0x100d2e728: fmov d2, d8 */
    /* decoy store removed: slot never read */
    /* 0x100d2e730: fmov s4, s11 */
    t34 = sub_100d6c540(*(uint32_t *)(((uint64_t)ax_frame) + 0x3ac), (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(a0 + 0xc)) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e734 */
    /* 0x100d2e738: fmov s12, s0 */
    /* 0x100d2e73c: fmov s0, #1.00000000 */
    /* 0x100d2e740: fcmp s12, s0 */
    /* 0x100d2e748: fcmp s10, #0.0 */
    t35 = (((a5 + (a5 | x0)) + x0) <= (*(uint32_t *)(a0 + 0xc)) ? 0 : (((a5 + (a5 | x0)) + x0) >= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0));  /* 0x100d2e74c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t35)));  /* runtime-computed target */  /* 0x100d2e760 */
    return 0;  /* 0x100d2e760 */
L_100d2e764:;
    /* 0x100d2e764: fcmp s12, #0.0 */
    /* 0x100d2e76c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((x0 + 0x101daf000) + ((((a5 + (a5 | x0)) + x0) >= 0 ? 0 : (((a5 + (a5 | x0)) + x0) <= (*(uint32_t *)(a0 + 0xc)) ? 1 : 0))));  /* 0x100d2e77c */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100d2e784 */
    return 0;  /* 0x100d2e784 */
L_100d2e788:;
    /* 0x100d2e790: fadd s0, s10, s12 */
    /* 0x100d2e794: fmov s1, #1.00000000 */
    /* 0x100d2e798: fcmp s0, s1 */
    /* 0x100d2e79c: fcsel s1, s1, s0, gt */
    /* 0x100d2e7a0: fcmp s0, #0.0 */
    /* 0x100d2e7a4: movi d0, #0000000000000000 */
    /* 0x100d2e7a8: fcsel s0, s0, s1, mi */
    /* decoy store removed: slot never read */
    /* 0x100d2e7b4: fmov d1, d9 */
    /* 0x100d2e7b8: fmov d2, d8 */
    /* 0x100d2e7c0: fmov s4, s11 */
    t37 = sub_100d6c8f0(*(uint32_t *)(((uint64_t)ax_frame) + 0x3ac), (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e7c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100d2e7e8 */
    return 0;  /* 0x100d2e7e8 */
L_100d2e7ec:;
    t38 = sub_100d6cc4c(*(uint64_t *)(((uint64_t)ax_frame) + 0x398), *(uint32_t *)(((uint64_t)ax_frame) + 0x3ac), a2, a3, a4, a5);  /* 0x100d2e7f4 */
    goto L_100d2e82c;  /* 0x100d2e7f8 */
L_100d2e7fc:;
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = 0;  /* 0x100d2e800 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = 0;  /* 0x100d2e804 */
    /* 0x100d2e808: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x400)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a0)) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e828 */
    return 0;  /* 0x100d2e828 */
L_100d2e82c:;
    /* 0x100d2e838: fmov d1, d9 */
    /* 0x100d2e83c: fmov d2, d8 */
    /* 0x100d2e848: fmov s4, s11 */
    t39 = sub_100d6c540(*(uint32_t *)(((uint64_t)ax_frame) + 0x3ac), (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e84c */
    /* 0x100d2e85c: fsub s0, s0, s12 */
    /* 0x100d2e860: fcmp s0, s10 */
    /* 0x100d2e86c: fcmp s10, #0.0 */
    t40 = (((a5 + (a5 | x0)) + x0) > (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? (((a5 + (a5 | x0)) + x0) < 0 ? 1 : 0) : (((a5 + (a5 | x0)) + x0) >= (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? 1 : 0));  /* 0x100d2e870 */
    /* 0x100d2e87c: fcsel s0, s0, s10, ne */
    /* 0x100d2e880: fsub s0, s1, s0 */
    *(uint64_t *)(((a5 + (a5 | x0)) + x0) + -0x4) = *(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4);  /* 0x100d2e884 */
    *(uint8_t *)((a5 + (a5 | x0)) + x0) = 0;  /* 0x100d2e888 */
    t41 = (*(uint32_t *)(((a5 + (a5 | x0)) + x0) - (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) & (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4));  /* 0x100d2e894 */
    t42 = ((t41 | (a5 & (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)))) == (*(uint32_t *)(((a5 + (a5 | x0)) + x0) + -0x4)) ? 1 : 0);  /* 0x100d2e8a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (t42)));  /* runtime-computed target */  /* 0x100d2e8bc */
    return 0;  /* 0x100d2e8bc */
L_100d2e8c0:;
    /* 0x100d2e8d4: fmov d1, d9 */
    /* 0x100d2e8d8: fmov d2, d8 */
    /* 0x100d2e8dc: fmov s10, s3 */
    /* 0x100d2e8e0: fmov s4, s11 */
    t43 = sub_100d6c8f0(*(uint32_t *)(((uint64_t)ax_frame) + 0x3ac), (((a5 + (a5 | x0)) + x0) != (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? 1 : 0), a2, a3, a4, a5);  /* 0x100d2e8e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (/* csinc */ 0)));  /* runtime-computed target */  /* 0x100d2e908 */
    return 0;  /* 0x100d2e908 */
L_100d2e90c:;
    t44 = sub_100d6cc4c(*(uint64_t *)(((uint64_t)ax_frame) + 0x398), *(uint32_t *)(((uint64_t)ax_frame) + 0x3ac), a2, a3, a4, a5);  /* 0x100d2e914 */
    /* 0x100d2e924: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x420)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a0)) != (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? 1 : 0)));  /* 0x100d2e934 */
    /* 0x100d2e93c: fmov s3, s10 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100d2e944 */
    return 0;  /* 0x100d2e944 */
L_100d2e948:;
    /* 0x100d2e954: fcmp d1, d0 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x420)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a0)) != (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0))) ? 1 : 0)));  /* 0x100d2e964 */
    /* 0x100d2e96c: fmov s3, s10 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100d2e974 */
    return 0;  /* 0x100d2e974 */
L_100d2e978:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0)) = *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x3b0));  /* 0x100d2e97c */
    /* 0x100d2e984: fmov s0, #1.00000000 */
    /* 0x100d2e988: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x400)) + (((*(uint32_t *)(((uint64_t)ax_frame) + 0x3a0)) < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d2e9a0 */
    return 0;  /* 0x100d2e9a0 */
}

uint64_t sub_100d2e9a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2e9a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t t10 = 0;  /* reconstructed temporary */
    uint64_t t11 = 0;  /* reconstructed temporary */
    uint64_t t12 = 0;  /* reconstructed temporary */
    uint64_t t13 = 0;  /* reconstructed temporary */
    uint64_t t14 = 0;  /* reconstructed temporary */
    uint64_t t15 = 0;  /* reconstructed temporary */
    uint64_t t16 = 0;  /* reconstructed temporary */
    uint64_t t17 = 0;  /* reconstructed temporary */
    uint64_t t18 = 0;  /* reconstructed temporary */
    uint64_t t19 = 0;  /* reconstructed temporary */
    uint64_t t20 = 0;  /* reconstructed temporary */
    uint64_t t21 = 0;  /* reconstructed temporary */
    uint64_t t22 = 0;  /* reconstructed temporary */
    uint64_t t23 = 0;  /* reconstructed temporary */
    uint64_t t24 = 0;  /* reconstructed temporary */
    uint64_t t25 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081388)) == 0x0)) goto L_100d2ebd0;  /* 0x100d2ebcc */
    goto L_100d2f4ac;  /* 0x100d2ebcc */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d2ebf8 */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d2ec1c */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d2ec2c */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d2ec3c */
    *(uint8_t *)(0x101d9454b + 0x4) = 0x29;  /* 0x100d2ec54 */
    *(uint8_t *)(0x101d94556) = 0x63;  /* 0x100d2ec74 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d2ec80 */
    *(uint8_t *)(0x101d94556 + 0x2) = 0x61;  /* 0x100d2eca0 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d2ecbc */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x3a;  /* 0x100d2ecd0 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d2ece4 */
    *(uint8_t *)(0x101d94537) = 0x7e;  /* 0x100d2ed00 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d2ed1c */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d2ed2c */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d2ed3c */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d2ed4c */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d2ed68 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d2ed8c */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d2edb8 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d2edd8 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d2ede8 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x6d;  /* 0x100d2ee00 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x99999974;  /* 0x100d2ee20 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d2ee30 */
    *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d2ee5c */
    *(uint8_t *)(0x101d94525 + 0x1) = 0xdddddd2e;  /* 0x100d2ee7c */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d2ee98 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x99;  /* 0x100d2eeb4 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d2eec4 */
    *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d2eef0 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d2eefc */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6d;  /* 0x100d2ef14 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d2ef2c */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d2ef38 */
    *(uint8_t *)(0x101d9455f) = 0x2f;  /* 0x100d2ef5c */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d2ef6c */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d2ef80 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d2efa0 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d2efb0 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d2efc0 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x15;  /* 0x100d2efd8 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d2eff4 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x33;  /* 0x100d2f010 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x36;  /* 0x100d2f028 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d2f04c */
    *(uint8_t *)(0x101d945a0) = 0xffffff7d;  /* 0x100d2f068 */
    *(uint8_t *)(0x101d945a0 + 0x1) = 0x12;  /* 0x100d2f080 */
    *(uint8_t *)(0x101d9459c) = 0x7b;  /* 0x100d2f0a0 */
    *(uint8_t *)(0x101d9459c + 0x1) = 0x0;  /* 0x100d2f0b8 */
    *(uint8_t *)(0x101d944dc) = 0x22222255;  /* 0x100d2f0d4 */
    *(uint8_t *)(0x101d944dc + 0x1) = 0xce;  /* 0x100d2f0f4 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xfffffffffffffff7;  /* 0x100d2f108 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d2f118 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d2f138 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0xce;  /* 0x100d2f158 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d2f168 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x10;  /* 0x100d2f17c */
    *(uint8_t *)(0x101d94506) = 0x0;  /* 0x100d2f1a4 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d2f1b0 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d2f1bc */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d2f1cc */
    *(uint8_t *)(0x101d944c1) = 0xac;  /* 0x100d2f1fc */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0xc7;  /* 0x100d2f214 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d2f224 */
    *(uint8_t *)(0x101d944cd) = 0xda;  /* 0x100d2f254 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d2f270 */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d2f28c */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d2f2ac */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d2f2b8 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x99;  /* 0x100d2f2d8 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d2f2e8 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d2f30c */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d2f31c */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d2f32c */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d2f358 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x99;  /* 0x100d2f370 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x45;  /* 0x100d2f38c */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d2f3b8 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6c;  /* 0x100d2f3d4 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d2f3e4 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d2f404 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d2f410 */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d2f430 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x3b;  /* 0x100d2f444 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d2f450 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x2;  /* 0x100d2f464 */
    *(uint8_t *)(0x101d944bb) = 0x25;  /* 0x100d2f480 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x75;  /* 0x100d2f498 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d2f4a8 */
    *(uint64_t *)(0x102081388) = 0x1;  /* 0x100d2f4b0 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d2f4f4 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf1c8, x0));  /* table 101daf1c8, 64 entries */  /* 0x100d2f50c */
    return 0;  /* 0x100d2f50c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x23, a0, 0x0, a3, a4, a5);  /* 0x100d2f52c */
    t2 = sub_100df08ac(t1, a0, 0x0, a3, a4, a5);  /* 0x100d2f534 */
    /* 0x100d2f538: fmov s9, s0 */
    /* 0x100d2f53c: fmov s0, #-1.00000000 */
    t3 = sub_100d93044(a0, 0x0, 0x1, a3, a4, a5);  /* 0x100d2f54c */
    /* 0x100d2f550: fmov s8, s0 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d2f558: fmov s2, #2.00000000 */
    /* 0x100d2f55c: fmadd s2, s0, s2, s1 */
    /* ldr s1, [x23 + 0x118] (untracked base) */
    /* 0x100d2f564: fadd s1, s9, s1 */
    /* ldr s3, [x23 + 0x11c] (untracked base) */
    /* 0x100d2f56c: fadd s2, s2, s3 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d2f574 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d2f57c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0xc) = x0;  /* 0x100d2f584 */
    /* 0x100d2f588: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081388)) > 0x0)) {
        /* 0x100d2f5a8: movi d3, #0000000000000000 */
        goto L_100d2f5b8;  /* 0x100d2f5ac */
    }
    /* ldr s3, [x25 + 0xca4] (untracked base) */
    /* 0x100d2f5b4: fadd s3, s8, s3 */
L_100d2f5b8:;
    /* 0x100d2f5b8: fadd s1, s3, s1 */
    /* 0x100d2f5bc: movi d3, #0000000000000000 */
    /* 0x100d2f5c0: fadd s2, s2, s3 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d2f5c4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d2f5c8 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d2f5c8 */
    /* 0x100d2f5d4: fmov s3, w8 */
    /* 0x100d2f5d8: fsub s1, s1, s3 */
    /* 0x100d2f5e0: fmov s3, w8 */
    /* 0x100d2f5e4: fsub s2, s2, s3 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d2f5e8 */
    /* decoy store removed: slot never read */
    t4 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, 0x0, 0x1, a3, a4, a5);  /* 0x100d2f5f0 */
    t5 = sub_100dc9c3c(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, t1, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf1e8, t5));  /* table 101daf1e8, 64 entries */  /* 0x100d2f61c */
    return 0;  /* 0x100d2f61c */
L_100d2f624:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100d2fb3c;  /* 0x100d2f638 */
L_100d2f63c:;
    return (uint64_t)x0;  /* 0x100d2f660 */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) {
        goto L_100d2f6c0;  /* 0x100d2f68c */
    }
    /* decoy store removed: slot never read */
    if ((a1 > x0)) goto L_100d2fb44;  /* 0x100d2f6ac */
    /* decoy store removed: slot never read */
L_100d2f6c0:;
    /* ldr w2, [x25 + 0x1e44] (untracked base) */
    t6 = sub_100da108c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f6d4 */
    /* decoy store removed: slot never read */
    if (((a6 & x0) == x0)) goto L_100d2f6f0;  /* 0x100d2f6ec */
    goto L_100d2f73c;  /* 0x100d2f6ec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x14d4)) == t1)) goto L_100d2f71c;  /* 0x100d2f718 */
    goto L_100d2f73c;  /* 0x100d2f718 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x2544)) == t1)) goto L_100d2fb0c;  /* 0x100d2f738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf248, t6));  /* table 101daf248, 64 entries */  /* 0x100d2f74c */
    return 0;  /* 0x100d2f74c */
    t7 = sub_100decfe4(x0, x0, t1, ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f75c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf258, t7));  /* table 101daf258, 64 entries */  /* 0x100d2f770 */
    return 0;  /* 0x100d2f770 */
    /* ldr w9, [x25 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf278, (x0 != t1 ? 0 : ((a6 & x0) == x0 ? 1 : 0))));  /* table 101daf278, 64 entries */  /* 0x100d2f7a0 */
    return 0;  /* 0x100d2f7a0 */
    /* ldr w8, [x25 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d2f7c4;  /* 0x100d2f7c0 */
    goto L_100d2f804;  /* 0x100d2f7c0 */
    /* ldr w8, [x25 + 0x1fd4] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100d2f804;  /* 0x100d2f7e8 */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d2f870;  /* 0x100d2f800 */
    goto L_100d2fb0c;  /* 0x100d2f800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf2c8, x0));  /* table 101daf2c8, 64 entries */  /* 0x100d2f818 */
    return 0;  /* 0x100d2f818 */
    t8 = sub_100dedc38(x0, t1, x0, ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f830 */
    /* decoy store removed: slot never read */
    if (((x0 != t1 ? 1 : 0) == x0)) goto L_100d2f850;  /* 0x100d2f84c */
    goto L_100d2f870;  /* 0x100d2f84c */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf288, x0));  /* table 101daf288, 64 entries */  /* 0x100d2f86c */
    return 0;  /* 0x100d2f86c */
    /* decoy store removed: slot never read */
    if ((a1 > x0)) goto L_100d2fb40;  /* 0x100d2f88c */
    _memcpy(x25 + x0, a2, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)));  /* 0x100d2f8ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf2e8, x0 | x0));  /* table 101daf2e8, 64 entries */  /* 0x100d2f8c4 */
    return 0;  /* 0x100d2f8c4 */
    t9 = sub_100d9d7c8(t1, x23, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f8d0 */
    t10 = sub_100df6a5c(t1, x23, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f8dc */
    t11 = sub_100da30f4(x23, x0, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f8e8 */
    /* ldr w8, [x25 + 0x1df0] (untracked base) */
    /* [x25 + 0x1df0] = (0xd2c80000 & ~ x0) | (x0 & ~ 0xd2c80000) ^ (0xd2c80000 | x0) | (x0 & x0); (untracked base) */  /* 0x100d2f914 */
    goto L_100d2f930;  /* 0x100d2f918 */
L_100d2f91c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf2f8, x0));  /* table 101daf2f8, 64 entries */  /* 0x100d2f92c */
    return 0;  /* 0x100d2f92c */
L_100d2f930:;
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* 0x100d2f94c: fmov s0, #1.00000000 */
    t12 = sub_100d89ffc((x0 == t1 ? x0 : /* cinc */ 0), x0, *(uint64_t *)((x0 + 0x101932000) + (/* ubfiz */ 0)), ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f950 */
    t13 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f964 */
    /* ldr s4, [x25 + 0xc94] (untracked base) */
    t14 = sub_100d93a34(t12, x0, x0, ((a6 & x0) << x0) ^ x0, a4, a5);  /* 0x100d2f97c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d2f980 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) + 0x8) = 0;  /* 0x100d2f980 */
    t15 = sub_100d28ce8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, a2, a3, a5);  /* 0x100d2f9a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf308, t15));  /* table 101daf308, 64 entries */  /* 0x100d2f9bc */
    return 0;  /* 0x100d2f9bc */
    /* 0x100d2f9cc: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d2f9e4 */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d2f9e4 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* 0x100d2f9fc: fmov s0, #1.00000000 */
    t16 = sub_100d89ffc(0 /* unrenderable argument */, t1, x0, a2, a3, a5);  /* 0x100d2fa00 */
    /* ldr s0, [x25 + 0xcd4] (untracked base) */
    t17 = sub_100c54004(x23, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, t16, x0, a5);  /* 0x100d2fa1c */
    t18 = sub_100d1da28(t1, x0, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((x0 + 0x101932000) + a1) + 0x10), 0x101d9f420, a5);  /* 0x100d2fa34 */
    /* ldrb w8, [x250] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d9f420, x0));  /* table 101d9f420, 64 entries */  /* 0x100d2fa58 */
    return 0;  /* 0x100d2fa58 */
    t19 = sub_100dfc754(x0 + 0x101d94000, x0 + 0x101d94000, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, *(uint64_t *)(((x0 + 0x101932000) + a1) + 0x10), 0x101d9f420, a5);  /* 0x100d2fa6c */
    /* 0x100d2fa70: fcmp s8, #0.0 */
    /* 0x100d2fa78: movi v0.2s, #0x3f, lsl #24 */
    *(uint64_t *)(a5) = x0;  /* 0x100d2fa80 */
    t20 = sub_100d93270((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x40, t1, t1 + t18, x0, a5);  /* 0x100d2fa98 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d2faac */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d2faac */
    goto L_100d2f624;  /* 0x100d2fab0 */
L_100d2fab4:;
    t21 = sub_100d9e690(t1, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) - 0x40, t1, t1 + t18, x0, a5);  /* 0x100d2fab8 */
    /* 0x100d2fac8: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d2fae0 */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d2fae0 */
    /* ldr s0, [x25 + 0xca4] (untracked base) */
    /* 0x100d2faec: fadd s0, s1, s0 */
    /* ldr s1, [x25 + 0xc90] (untracked base) */
    /* 0x100d2faf4: fadd s1, s2, s1 */
    t22 = sub_100d9219c(x23, x0, x0, t1 + t18, x0, a5);  /* 0x100d2fb04 */
    goto L_100d2f624;  /* 0x100d2fb08 */
L_100d2fb0c:;
    t23 = sub_100d27000((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, a1, a6, x0, a5);  /* 0x100d2fb30 */
    goto L_100d2f624;  /* 0x100d2fb38 */
L_100d2fb3c:;
    ___stack_chk_fail(t23, t1, a1);  /* 0x100d2fb3c */
    t24 = sub_1017eab80(0, t1, a1, a6, x0, a5);  /* 0x100d2fb40 */
    t25 = sub_1017eb288(t24, t1, a1, a6, x0, a5);  /* 0x100d2fb44 */
L_100d2ebd0:;  /* target 0x100d2ebd0 was not a block leader */
    /* control continues at the address above */
L_100d2f4ac:;  /* target 0x100d2f4ac was not a block leader */
    /* control continues at the address above */
L_100d2f6f0:;  /* target 0x100d2f6f0 was not a block leader */
    /* control continues at the address above */
L_100d2f71c:;  /* target 0x100d2f71c was not a block leader */
    /* control continues at the address above */
L_100d2f73c:;  /* target 0x100d2f73c was not a block leader */
    /* control continues at the address above */
L_100d2f7c4:;  /* target 0x100d2f7c4 was not a block leader */
    /* control continues at the address above */
L_100d2f804:;  /* target 0x100d2f804 was not a block leader */
    /* control continues at the address above */
L_100d2f850:;  /* target 0x100d2f850 was not a block leader */
    /* control continues at the address above */
L_100d2f870:;  /* target 0x100d2f870 was not a block leader */
    /* control continues at the address above */
L_100d2fb40:;  /* target 0x100d2fb40 was not a block leader */
    /* control continues at the address above */
L_100d2fb44:;  /* target 0x100d2fb44 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d2fb48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d2fb48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t t9 = 0;  /* reconstructed temporary */
    uint64_t v8_4e8 = 0;  /* reconstructed temporary */
    uint64_t v27_590 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208138c)) == 0x0)) {
        *(uint64_t *)(0x10208138c) = 0x1;  /* 0x100d2fc50 */
        /* ldr x9, [x19 + 0x1460] (untracked base) */
        *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d2fc5c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf358, *(uint8_t *)(x0 + 0xd1)));  /* table 101daf358, 64 entries */  /* 0x100d2fc74 */
        return 0;  /* 0x100d2fc74 */
        t1 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d2fc78 */
        t2 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d2fc84 */
        t3 = sub_100df08ac(t2, a1, a2, a3, a4, a5);  /* 0x100d2fc88 */
        t4 = sub_100df0020(a3, a1, a2, a3, a4, a5);  /* 0x100d2fc90 */
        /* decoy store removed: slot never read */
        if ((a3 > 0x0)) goto L_100d3051c;  /* 0x100d2fcc0 */
        t5 = sub_100de2c30(t4, a1, a2, a3, a4, a5);  /* 0x100d2fcc4 */
        t6 = sub_100d92040(a5, 0x0, a2, a3, a4, a5);  /* 0x100d2fcd4 */
        /* decoy store removed: slot never read */
        if ((t6 == a5)) goto L_100d2fd14;  /* 0x100d2fcf0 */
        /* ldr s1, [x19 + 0xca4] (untracked base) */
        /* 0x100d2fcfc: movi d0, #0000000000000000 */
        t7 = sub_100def72c(t6, 0x0, a2, a3, a4, a5);  /* 0x100d2fd00 */
        t8 = sub_100d101e0(a5, t6, x0, a3, a4, a5);  /* 0x100d2fd10 */
        t9 = sub_100deeac4(t8, t6, x0, a3, a4, a5);  /* 0x100d2fd14 */
        goto L_100d304f8;  /* 0x100d2fd18 */
    }
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d2fd44 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2fd54 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2fd64 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) ^ x0;  /* 0x100d2fd84 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fd94 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) - x0;  /* 0x100d2fdbc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2fdc8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0);  /* 0x100d2fde0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2fdf0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fdfc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d2fe08 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d2fe28 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2fe38 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2fe48 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2fe58 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fe68 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d2fe78 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x6) = (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) ^ x0;  /* 0x100d2fe90 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d2fea8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d2fec0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2fecc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2fedc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x4))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0) ^ x0;  /* 0x100d2fefc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0) ^ x0;  /* 0x100d2ff20 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) + x0;  /* 0x100d2ff40 */
    /* 0x100d2ff50: bfxil w4, w17, #0, #1 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1));  /* 0x100d2ff58 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d2ff68 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d2ff74 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2ff84 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d2ffb0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d2ffbc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d2ffd8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) - x0;  /* 0x100d2fff0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d2fffc */
    *(uint8_t *)(x0 + 0x101d94000) = ((*(uint8_t *)(x0 + 0x101d94000)) | x0) & (x0 | ~ (*(uint8_t *)(x0 + 0x101d94000)));  /* 0x100d30028 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d30038 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) ^ x0;  /* 0x100d30054 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d30080 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) - x0;  /* 0x100d30098 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d300a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d300c0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) + x0;  /* 0x100d300e4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) ^ x0;  /* 0x100d30104 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d30114 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d30120 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3013c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) + x0;  /* 0x100d30150 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3015c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d30178 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d3019c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d301bc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d301cc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d301e0 */
    *(uint8_t *)(x0 + 0x101d94000) = ((*(uint8_t *)(x0 + 0x101d94000)) & x0) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d30208 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d30214 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) + x0;  /* 0x100d30228 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) - x0;  /* 0x100d30240 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d30260 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3026c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2)));  /* 0x100d30288 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d302a8 */
    /* 0x100d302b4: bfxil w3, w0, #0, #1 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d302b8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d302c4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) + x0;  /* 0x100d302e8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d302f4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d30304 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d30328 */
    *(uint8_t *)(x0 + 0x101d94000) = ((*(uint8_t *)(x0 + 0x101d94000)) & x0) | (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000)));  /* 0x100d30348 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d30358 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d30370 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) + x0;  /* 0x100d30390 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3039c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d303a8 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d303c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d303d4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) - x0;  /* 0x100d303ec */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d30408 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d30414 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d30434 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d30440 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0);  /* 0x100d30458 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) + x0;  /* 0x100d3046c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d30488 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0);  /* 0x100d304a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x2))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) ^ x0;  /* 0x100d304c4 */
    *(uint64_t *)(0x101daf378) = x0;  /* 0x100d304cc */
    *(uint8_t *)((*(uint64_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0x1460)) + 0xce) = x0;  /* 0x100d304d8 */
    /* decoy store removed: slot never read */
    v8_4e8 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101daf378, (t6 == a5 ? 1 : 0)))) + (*(uint8_t *)((*(uint64_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0x1460)) + 0xd1)));  /* 0x100d304e8 */
    ax_indirect_jump(v8_4e8);  /* runtime-computed target */  /* 0x100d304f0 */
    return 0;  /* 0x100d304f0 */
L_100d304f8:;
    return (uint64_t)x0 & x0;  /* 0x100d30518 */
L_100d3052c:;
    uint64_t t_530 = sub_100de0dc4(x0, x0, x0, *(uint8_t *)((x0 + 0x101d94000) + 0x1), x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0);  /* 0x100d30530 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3054c */
    return 0;  /* 0x100d3054c */
    /* 0x100d30554: movi d0, #0000000000000000 */
    uint64_t t_558 = sub_100def72c(t_530, x0, x0, *(uint8_t *)((x0 + 0x101d94000) + 0x1), x0 + 0x101d94000, (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0);  /* 0x100d30558 */
    uint64_t t_578 = sub_100d2e9a4(x0 + 0x10191c000, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x100d30578 */
    uint64_t t_580 = sub_100de2c30(t_578, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x100d30580 */
    uint64_t t_584 = sub_100df0438(t_580, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x100d30584 */
    v27_590 = (x0 ^ (*(uint32_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0xca4))) + (x0 & (*(uint32_t *)((x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) + 0xca4)));  /* 0x100d30590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + ((v27_590 == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d305ac */
    return 0;  /* 0x100d305ac */
    goto L_100d3052c;  /* 0x100d305b4 */
L_100d2fd14:;  /* target 0x100d2fd14 was not a block leader */
    /* control continues at the address above */
L_100d3051c:;  /* target 0x100d3051c was not a block leader */
    /* control continues at the address above */
}