/* helpers around 0x100fe0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100fe0418(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe0418 */
{
    uint64_t r_45c = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    r_45c = ax_msg(0x400800000000023a, "mainScreen", 1, a2);  /* 0x100fe045c */
    uint64_t t_464 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_45c);  /* 0x100fe0464 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(t_464, "bounds", 1, a2);  /* 0x100fe0494 */
    /* 0x100fe0498: fmov d8, d0 */
    /* 0x100fe049c: fmov d9, d1 */
    /* 0x100fe04a0: fmov d10, d2 */
    /* 0x100fe04a4: fmov d11, d3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e774e8, 0x1));  /* table 101e774e8, 64 entries */  /* 0x100fe0518 */
    return 0;  /* 0x100fe0518 */
    _objc_release(t_464);  /* 0x100fe0530 */
    _objc_release(t_464);  /* 0x100fe0580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e774f8, 0x1));  /* table 101e774f8, 64 entries */  /* 0x100fe0594 */
    return 0;  /* 0x100fe0594 */
    return (uint64_t)0;  /* 0x100fe05b4 */
    _objc_release(t_464);  /* 0x100fe05c0 */
    __Unwind_Resume(0, ax_selector("bounds"), a2);  /* 0x100fe05c8 */
}

uint64_t sub_100fe05cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe05cc */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77508, 0x1));  /* table 101e77508, 64 entries */  /* 0x100fe06b0 */
    return 0;  /* 0x100fe06b0 */
L_100fe06b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77538, 0x0));  /* table 101e77538, 64 entries */  /* 0x100fe0744 */
    return 0;  /* 0x100fe0744 */
L_100fe0748:;
    uint64_t t_748 = sub_10100f070(a0, a1, a2, a3, a4, a5);  /* 0x100fe0748 */
L_100fe074c:;
    uint64_t t_7a0 = sub_10100f070(t_748, a1, a2, a3, a4, a5);  /* 0x100fe07a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77548, 0x1));  /* table 101e77548, 64 entries */  /* 0x100fe07b4 */
    return 0;  /* 0x100fe07b4 */
L_100fe07b8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100fe07d8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100fe07d8 */
    }
    { /* branch to 0x1018dad64 outside this function */ }  /* 0x100fe07dc */
L_100fe07e0:;
    _objc_autoreleasePoolPush(x19, a1, a2);  /* 0x100fe07e0 */
    /* 0x100fe07e4: ldarb wzr, [x21] */
L_100fe07e8:;
    /* 0x100fe081c: umull x8, w8, w9 */
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100fe085c */
    /* 0x100fe0860: ldarb w8, [x21] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77518, 0x0));  /* table 101e77518, 64 entries */  /* 0x100fe0874 */
    return 0;  /* 0x100fe0874 */
L_100fe0878:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e77528, 0x1));  /* table 101e77528, 64 entries */  /* 0x100fe0894 */
    return 0;  /* 0x100fe0894 */
}

uint64_t sub_100fe0898(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe0898 */
{
    uint64_t v8_9a8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b4a8, 0x0));  /* table 101e7b4a8, 64 entries */  /* 0x100fe096c */
    return 0;  /* 0x100fe096c */
L_100fe0970:;
    uint64_t t_970 = sub_100fed9f0(a0, a1, a2, a3, a4, a5);  /* 0x100fe0970 */
L_100fe0974:;
    v8_9a8 = ((((0x6ec4ecdc / 0xc51a2c39) | 0xc33fa6ea) + 0x1aa06486) + 0x84932730) - (0x84932730 & (((0x6ec4ecdc / 0xc51a2c39) | 0xc33fa6ea) + 0x1aa06486));  /* 0x100fe09a8 */
    uint64_t t_9bc = sub_100fed9f0(t_970, a1, a2, a3, a4, a5);  /* 0x100fe09bc */
    /* decoy store removed: slot never read */
    if ((v8_9a8 != 0xe927a2ab)) goto L_100fe09d4;  /* 0x100fe09d0 */
    goto L_100fe0974;  /* 0x100fe09d0 */
L_100fe09d4:;
    return (uint64_t)t_9bc;  /* 0x100fe09e0 */
}

uint64_t sub_100fe09e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe09e4 */
{
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008456000fe0a38);  /* runtime-computed target */  /* 0x100fe0a30 */
    return 0;  /* 0x100fe0a30 */
    uint64_t t_a34 = sub_100fee080(a0, a1, a2, a3, a4, a5);  /* 0x100fe0a34 */
    uint64_t t_a38 = sub_100fee080(t_a34, a1, a2, a3, a4, a5);  /* 0x100fe0a38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008456000fe0a54);  /* runtime-computed target */  /* 0x100fe0a50 */
    return 0;  /* 0x100fe0a50 */
    return (uint64_t)t_a38;  /* 0x100fe0a5c */
}

uint64_t sub_100fe0a60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe0a60 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t v10_dd0 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* 0x100fe0ac8: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b4e8, 0x1));  /* table 101e7b4e8, 64 entries */  /* 0x100fe0c48 */
    return 0;  /* 0x100fe0c48 */
L_100fe0c4c:;
    /* 0x100fe0c94: fadd d0, d8, d0 */
    /* 0x100fe0c98: fmov x8, d0 */
    *(uint64_t *)(0x1020824d0) = 0x1018ec000;  /* 0x100fe0c9c */
    /* 0x100fe0cb4: ldaddal x9, x8, [x8] */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0x11111111;  /* 0x100fe0ccc */
    /* 0x100fe0ce0: ccmp x1, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((((*(uint64_t *)(0x102082000 + 0x4a8)) + 0x11111111) == 0x11111111)) goto L_100fe1198;  /* 0x100fe0cf8 */
L_100fe0cfc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b528, 0x1));  /* table 101e7b528, 64 entries */  /* 0x100fe0d6c */
    return 0;  /* 0x100fe0d6c */
L_100fe0d70:;
L_100fe0d74:;
    /* 0x100fe0d98: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    v10_dd0 = ax_dispatch(0x101e7b538, (((0x3a661111 >> 0x11111111) + (0x3a661111 >> 0x11111111 - 0x2084882) + 0xd79b1111) < 0xfe621111 ? 1 : 0));  /* 0x100fe0dd0 */
    ax_indirect_jump(v10_dd0);  /* runtime-computed target */  /* 0x100fe0dd8 */
    return 0;  /* 0x100fe0dd8 */
L_100fe0ddc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x113193111)) == 0x11111111)) goto L_100fe0ff4;  /* 0x100fe0df4 */
L_100fe0df8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b558, 0x0));  /* table 101e7b558, 64 entries */  /* 0x100fe0e68 */
    return 0;  /* 0x100fe0e68 */
L_100fe0e6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b568, 0x0));  /* table 101e7b568, 64 entries */  /* 0x100fe0ed8 */
    return 0;  /* 0x100fe0ed8 */
L_100fe0edc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(0x113193111)) + 0x20)) == (*(uint64_t *)(0x113193111)))) {
        goto L_100fe0ff4;  /* 0x100fe0ef4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b588, 0x1));  /* table 101e7b588, 64 entries */  /* 0x100fe0f54 */
    return 0;  /* 0x100fe0f54 */
L_100fe0f58:;
    goto L_100fe0e6c;  /* 0x100fe0f5c */
L_100fe0f60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b598, 0x1));  /* table 101e7b598, 64 entries */  /* 0x100fe0fc4 */
    return 0;  /* 0x100fe0fc4 */
L_100fe0fc8:;
    /* decoy store removed: slot never read */
    if ((0x124099222 > ((*(uint64_t *)((*(uint64_t *)(0x113193111)) + 0x38)) + 0x11111111))) goto L_100fe0ff4;  /* 0x100fe0fe8 */
L_100fe0fec:;
    goto L_100fe10b0;  /* 0x100fe0ff0 */
L_100fe0ff4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008a69500fe1010);  /* runtime-computed target */  /* 0x100fe100c */
    return 0;  /* 0x100fe100c */
L_100fe1010:;
    /* decoy store removed: slot never read */
    if (((((0x56ec4c5b / 0x8c25aa76) - 0x9aebc94a) * 0xd5c81111 + 0x64141111) < 0xdd01111)) goto L_100fe1058;  /* 0x100fe1054 */
    goto L_100fe10a0;  /* 0x100fe1054 */
L_100fe1058:;
    /* decoy store removed: slot never read */
    if (((((0x56ec4c5b / 0x8c25aa76) - 0x9aebc94a) * 0xd5c81111 + 0x64141111) < 0xdd01111)) goto L_100fe1058;  /* 0x100fe109c */
L_100fe10a0:;
    t1 = sub_100fee434(0x113193111, *(uint64_t *)(*(uint64_t *)(0x113193111)), a2, a3, a4, a5);  /* 0x100fe10a8 */
L_100fe10b0:;
    /* 0x100fe10cc: umull x8, w8, w9 */
    t2 = ((0x1a1e3f35 >> 0x11111111) | 0x3e511111) + (0x45b762b1 & ~ (((0x1a1e3f35 >> 0x11111111) | 0x3e511111) ^ 0x45b762b1) - 0x45b762b1);  /* 0x100fe10ec */
    /* decoy store removed: slot never read */
    if ((t2 != 0x330c1111)) goto L_100fe1114;  /* 0x100fe1110 */
L_100fe1114:;
    /* decoy store removed: slot never read */
    if (((((0x6836b9eb / 0x89d8e5a3) & 0x9bea1111) * 0xf0d41111 + 0x17780087) > 0x31461111)) goto L_100fe1114;  /* 0x100fe1160 */
L_100fe1164:;
    /* decoy store removed: slot never read */
    if ((t1 == 0x11111111)) goto L_100fe1198;  /* 0x100fe117c */
    goto L_100fe0cfc;  /* 0x100fe117c */
    t3 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x112f88111, t1, a2);  /* 0x100fe118c */
    __Unwind_Resume(t1, t1, a2);  /* 0x100fe1194 */
L_100fe1198:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100fe11cc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100fe11cc */
    }
    { /* branch to 0x1018da3d4 outside this function */ }  /* 0x100fe11d0 */
L_100fe11d4:;
    t4 = (uint64_t)_CFAbsoluteTimeGetCurrent(0x112f88111, t1, a2);  /* 0x100fe11d4 */
    /* 0x100fe11d8: fmov x8, d0 */
    *(uint64_t *)(0xdd5fcc97) = ax_dispatch(0x101e7b5f8, (t1 == 0x11111111 ? 1 : 0));  /* 0x100fe11dc */
    __ZNSt3__15mutex4lockEv(0x112f88111, t1, a2);  /* 0x100fe11e8 */
    *(uint64_t *)(0xc97e46e2 + 0x498) = 0;  /* 0x100fe11ec */
    *(uint64_t *)(0x9aebc94a + 0x4a0) = 0;  /* 0x100fe11f0 */
L_100fe11f8:;
    _CFAbsoluteTimeGetCurrent(0, t1, a2);  /* 0x100fe1234 */
    /* 0x100fe1238: fmov d8, d0 */
    /* 0x100fe123c: fmov x8, d8 */
    *(uint64_t *)(0xdd5fcc97) = 0x2add0519771700af;  /* 0x100fe1240 */
    __ZNSt3__15mutex4lockEv(0x112f88111, t1, a2);  /* 0x100fe124c */
    *(uint64_t *)(0xc97e46e2 + 0x498) = 0;  /* 0x100fe1250 */
    *(uint64_t *)(0x9aebc94a + 0x4a0) = 0;  /* 0x100fe1254 */
    /* 0x100fe125c: fmov d0, x8 */
    /* 0x100fe1260: fcmp d0, #0.0 */
    /* 0x100fe1268: fcmp d8, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1 + 0x100)) + (0x1)));  /* runtime-computed target */  /* 0x100fe1280 */
    return 0;  /* 0x100fe1280 */
L_100fe1284:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1 + 0xf0)) + ((0x2add0519771700af >= 0 ? 0 : 0x1))));  /* runtime-computed target */  /* 0x100fe1294 */
    return 0;  /* 0x100fe1294 */
}

uint64_t sub_100fe1298(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe1298 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b608, 0x0));  /* table 101e7b608, 64 entries */  /* 0x100fe131c */
    return 0;  /* 0x100fe131c */
L_100fe1320:;
    t1 = sub_100fe1390(a0, a1, a2, a3, a4, a5);  /* 0x100fe1320 */
L_100fe1324:;
    /* 0x100fe1340: umull x8, w8, w9 */
    t2 = sub_100fe1390(t1, a1, a2, a3, a4, a5);  /* 0x100fe1368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b618, 0x0));  /* table 101e7b618, 64 entries */  /* 0x100fe137c */
    return 0;  /* 0x100fe137c */
L_100fe1380:;
    return (uint64_t)t2;  /* 0x100fe138c */
}

uint64_t sub_100fe1390(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe1390 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b628, 0x0));  /* table 101e7b628, 64 entries */  /* 0x100fe1610 */
    return 0;  /* 0x100fe1610 */
L_100fe1614:;
    /* 0x100fe1614: ldarb wzr, [x21] */
L_100fe1618:;
    /* 0x100fe1654: ldarb w8, [x21] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b638, 0x1));  /* table 101e7b638, 64 entries */  /* 0x100fe1668 */
    return 0;  /* 0x100fe1668 */
L_100fe166c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b648, 0x1));  /* table 101e7b648, 64 entries */  /* 0x100fe1684 */
    return 0;  /* 0x100fe1684 */
L_100fe1688:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085e4100fe16b0);  /* runtime-computed target */  /* 0x100fe16a8 */
    return 0;  /* 0x100fe16a8 */
L_100fe16ac:;
    t1 = sub_100e443d4(a0, a1, a2, a3, a4, a5);  /* 0x100fe16ac */
L_100fe16b0:;
    t2 = sub_100e443d4(t1, a1, a2, a3, a4, a5);  /* 0x100fe1700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b668, 0x0));  /* table 101e7b668, 64 entries */  /* 0x100fe1714 */
    return 0;  /* 0x100fe1714 */
L_100fe1718:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b678, t2));  /* table 101e7b678, 64 entries */  /* 0x100fe172c */
    return 0;  /* 0x100fe172c */
L_100fe1730:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b688, 0x1));  /* table 101e7b688, 64 entries */  /* 0x100fe17b4 */
    return 0;  /* 0x100fe17b4 */
L_100fe17b8:;
    t3 = sub_100e443d4(t2, a1, a2, a3, a4, a5);  /* 0x100fe17b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b6d8, t3));  /* table 101e7b6d8, 64 entries */  /* 0x100fe17d0 */
    return 0;  /* 0x100fe17d0 */
    goto L_100fe1e2c;  /* 0x100fe17d4 */
L_100fe17d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b708, w12));  /* table 101e7b708, 64 entries */  /* 0x100fe17ec */
    return 0;  /* 0x100fe17ec */
L_100fe17f0:;
    *(uint8_t *)(0x5cc881c + 0x4b1) = 0x1;  /* 0x100fe17f4 */
    t4 = sub_100e442bc(t3, a1, a2, a3, a4, a5);  /* 0x100fe17f8 */
    t5 = (((0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca) | 0x925977fb) * (((0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca) & 0x925977fb) + (((0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca) & ~ 0x925977fb) * (0x925977fb & ~ ((0xfab76bf9 / 0xa49d86d2) & 0xe7da0fca));  /* 0x100fe1844 */
    /* decoy store removed: slot never read */
L_100fe1894:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b728, 0x1));  /* table 101e7b728, 64 entries */  /* 0x100fe18d0 */
    return 0;  /* 0x100fe18d0 */
L_100fe18d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b738, t4));  /* table 101e7b738, 64 entries */  /* 0x100fe18e4 */
    return 0;  /* 0x100fe18e4 */
L_100fe18e8:;
    /* 0x100fe1948: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_100fe197c:;
    /* 0x100fe1988: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b758, 0x0));  /* table 101e7b758, 64 entries */  /* 0x100fe19d0 */
    return 0;  /* 0x100fe19d0 */
L_100fe19d4:;
    _CFAbsoluteTimeGetCurrent(t4, a1, a2);  /* 0x100fe19d4 */
    /* 0x100fe19d8: fmov d1, #2.00000000 */
    /* 0x100fe19dc: fadd d0, d0, d1 */
    goto L_100fe19f0;  /* 0x100fe19e0 */
L_100fe19e4:;
    /* 0x100fe19e8: stlrb w8, [x21] */
    /* 0x100fe19ec: movi d0, #0000000000000000 */
L_100fe19f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b768, 0x1));  /* table 101e7b768, 64 entries */  /* 0x100fe1a68 */
    return 0;  /* 0x100fe1a68 */
L_100fe1a6c:;
    *(uint64_t *)(0x2e5e36c + 0x4b8) = d0;  /* 0x100fe1a90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b778, 0x0));  /* table 101e7b778, 64 entries */  /* 0x100fe1aa4 */
    return 0;  /* 0x100fe1aa4 */
L_100fe1aa8:;
    *(uint64_t *)(0x2e5e36c + 0x4b8) = d0;  /* 0x100fe1aa8 */
    *(uint64_t *)(0x2e5e36c + 0x4b8) = d0;  /* 0x100fe1ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b778, 0x0));  /* table 101e7b778, 64 entries */  /* 0x100fe1ae4 */
    return 0;  /* 0x100fe1ae4 */
L_100fe1ae8:;
    t6 = (0xbeb80b73 & ~ (0xc36fe021 / 0xe251345 - 0xffffffffb00eed99 - 0x1262f99d)) | ((0xc36fe021 / 0xe251345 - 0xffffffffb00eed99 - 0x1262f99d) & ~ 0xbeb80b73);  /* 0x100fe1b3c */
    /* decoy store removed: slot never read */
    if ((t6 == 0xfa1fa759)) {
        goto L_100fe1b70;  /* 0x100fe1b60 */
    }
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe1b6c */
L_100fe1b70:;
    /* 0x100fe1b8c: umull x8, w8, w9 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe1bbc */
    /* decoy store removed: slot never read */
    if (((((0x5c8a4a75 / 0xf96eb66f) >> 0x3e + 0x417775eb) * 0x5a5261a1) != 0x42c772da)) goto L_100fe1bd4;  /* 0x100fe1bd0 */
    goto L_100fe1b70;  /* 0x100fe1bd0 */
L_100fe1bd4:;
    return (uint64_t)t4;  /* 0x100fe1bec */
L_100fe1bf0:;
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe1bf8 */
    /* 0x100fe1bfc: ldarb wzr, [x21] */
L_100fe1c00:;
    /* 0x100fe1c24: umull x8, w8, w9 */
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe1c5c */
    /* 0x100fe1c60: ldarb w8, [x21] */
    /* decoy store removed: slot never read */
    if (((t4 & ~ 0xa5b1e879) | ~ (t4 | ~ 0xa5b1e879) < 0xbf4aa63d)) goto L_100fe1c78;  /* 0x100fe1c74 */
    goto L_100fe1bf0;  /* 0x100fe1c74 */
L_100fe1c78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b6a8, (t4 & ~ 0xa5b1e879) | ~ (t4 | ~ 0xa5b1e879) & 0x1));  /* table 101e7b6a8, 64 entries */  /* 0x100fe1c90 */
    return 0;  /* 0x100fe1c90 */
L_100fe1c94:;
    /* 0x100fe1c94: stlrb wzr, [x21] */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x100fe1c98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b6e8, 0x1));  /* table 101e7b6e8, 64 entries */  /* 0x100fe1d38 */
    return 0;  /* 0x100fe1d38 */
L_100fe1d3c:;
    /* decoy store removed: slot never read */
L_100fe1ddc:;
    /* 0x100fe1de8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b6c8, 0x1));  /* table 101e7b6c8, 64 entries */  /* 0x100fe1e28 */
    return 0;  /* 0x100fe1e28 */
L_100fe1e2c:;
    /* 0x100fe1e6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b7a8, 0x1));  /* table 101e7b7a8, 64 entries */  /* 0x100fe1ea8 */
    return 0;  /* 0x100fe1ea8 */
L_100fe1eac:;
    __Unwind_Resume(0, a1, a2);  /* 0x100fe1eb0 */
L_100fe1eb4:;
    t7 = ((0x98040007 & (ax_dispatch(0x101e7b7a8, 0x1))) + (0x98040007 | (ax_dispatch(0x101e7b7a8, 0x1))) + 0x101e7b7a8) & ~ 0xfb2f1d78;  /* 0x100fe1edc */
    t8 = ((0x98040007 & (ax_dispatch(0x101e7b7a8, 0x1))) + (0x98040007 | (ax_dispatch(0x101e7b7a8, 0x1))) + 0x101e7b7a8) | 0xfb2f1d78;  /* 0x100fe1ee0 */
    /* 0x100fe1f08: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    if (((t7 | ~ t8) < 0x9fbbf31d)) goto L_100fe1eb4;  /* 0x100fe1f20 */
    goto L_100fe17d8;  /* 0x100fe1f20 */
L_100fe1f24:;
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x102082000 + 0x4b8) + 0x101e77000, a1, a2);  /* 0x100fe1f2c */
L_100fe1f30:;
    /* 0x100fe1f70: umull x8, w8, w9 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(0x102082000 + 0x4b8) + 0x101e77000, a1, a2);  /* 0x100fe1f9c */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x101e7b7b8, (((0x8ab96048b75324 >> (*(uint32_t *)(0x102082000 + 0x4b8))) | 0xcab70000) > 0x6710000 ? 1 : 0));  /* 0x100fe1fa8 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100fe1fb0 */
    return 0;  /* 0x100fe1fb0 */
}

uint64_t sub_100fe1fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe1fb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b7c8, 0x0));  /* table 101e7b7c8, 64 entries */  /* 0x100fe2178 */
    return 0;  /* 0x100fe2178 */
L_100fe217c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b7e8, (ax_dispatch(0x101e7b7c8, 0x0)) & 0x1));  /* table 101e7b7e8, 64 entries */  /* 0x100fe219c */
    return 0;  /* 0x100fe219c */
L_100fe21a0:;
    /* 0x100fe21d8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b7f8, 0x0));  /* table 101e7b7f8, 64 entries */  /* 0x100fe220c */
    return 0;  /* 0x100fe220c */
L_100fe2210:;
    /* 0x100fe2210: ldarb wzr, [x20] */
L_100fe2214:;
    /* 0x100fe2264: umull x11, w11, w12 */
    /* 0x100fe2284: ldarb w11, [x20] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b808, 0x0));  /* table 101e7b808, 64 entries */  /* 0x100fe2298 */
    return 0;  /* 0x100fe2298 */
L_100fe229c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b818, 0x1));  /* table 101e7b818, 64 entries */  /* 0x100fe22b4 */
    return 0;  /* 0x100fe22b4 */
L_100fe22b8:;
    /* 0x100fe22e4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b848, 0x0));  /* table 101e7b848, 64 entries */  /* 0x100fe2340 */
    return 0;  /* 0x100fe2340 */
L_100fe2344:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b828, 0x0));  /* table 101e7b828, 64 entries */  /* 0x100fe23bc */
    return 0;  /* 0x100fe23bc */
L_100fe23c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b878, 0x0));  /* table 101e7b878, 64 entries */  /* 0x100fe2450 */
    return 0;  /* 0x100fe2450 */
L_100fe2454:;
    t1 = sub_100fe1390(a0, a1, a2, a3, a4, a5);  /* 0x100fe2454 */
L_100fe2458:;
    /* 0x100fe2474: umull x8, w8, w9 */
    t2 = sub_100fe1390(t1, a1, a2, a3, a4, a5);  /* 0x100fe249c */
    /* decoy store removed: slot never read */
    if ((((((0x93de8bdb / 0x892f40e5) >> 0x3f) - 0xc9a74bef) * 0x3d4921a6) > 0xcef38619)) goto L_100fe2454;  /* 0x100fe24b0 */
L_100fe24b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b868, t2));  /* table 101e7b868, 64 entries */  /* 0x100fe24c8 */
    return 0;  /* 0x100fe24c8 */
L_100fe24cc:;
    /* 0x100fe24cc: ldarb wzr, [x21] */
L_100fe24d0:;
    /* 0x100fe24ec: umull x8, w8, w11 */
    t3 = (((0xc221a2d3 / 0x5765368d) >> 0x3c) & ~ 0x101e7b878) - (0x101e7b878 & ~ ((0xc221a2d3 / 0x5765368d) >> 0x3c)) & ~ (ax_dispatch(0x101e7b868, t2));  /* 0x100fe2500 */
    t4 = (((0xc221a2d3 / 0x5765368d) >> 0x3c) & ~ 0x101e7b878) - (0x101e7b878 & ~ ((0xc221a2d3 / 0x5765368d) >> 0x3c)) | ~ (ax_dispatch(0x101e7b868, t2));  /* 0x100fe2504 */
    t5 = (((0xc221a2d3 / 0x5765368d) >> 0x3c) & ~ 0x101e7b878) - (0x101e7b878 & ~ ((0xc221a2d3 / 0x5765368d) >> 0x3c)) & (ax_dispatch(0x101e7b868, t2));  /* 0x100fe2510 */
    t6 = (((0xc221a2d3 / 0x5765368d) >> 0x3c) & ~ 0x101e7b878) - (0x101e7b878 & ~ ((0xc221a2d3 / 0x5765368d) >> 0x3c)) | (ax_dispatch(0x101e7b868, t2));  /* 0x100fe2514 */
    /* 0x100fe252c: ldarb w8, [x21] */
    /* decoy store removed: slot never read */
    if (((t6 * t5 + (t4 * t3)) == 0xb2965d7a)) goto L_100fe24cc;  /* 0x100fe2540 */
    goto L_100fe217c;  /* 0x100fe2540 */
L_100fe2544:;
    /* decoy store removed: slot never read */
L_100fe2598:;
    t7 = ((0xd13b17bd / 0x9614bf80) | 0xd7c600fb) * ((0xd13b17bd / 0x9614bf80) & 0xd7c600fb) + ((0xd13b17bd / 0x9614bf80) & ~ 0xd7c600fb) * (0xd7c600fb & ~ (0xd13b17bd / 0x9614bf80));  /* 0x100fe25b8 */
    /* 0x100fe25c0: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if ((((t7 ^ 0x1bcfc7b0) >> 0x3f) > 0xd265ee4d)) goto L_100fe2598;  /* 0x100fe25e0 */
L_100fe25e4:;
    return (uint64_t)(t6 * t5 + (t4 * t3)) & 0x1;  /* 0x100fe25fc */
L_100fe2600:;
    /* 0x100fe2600: ldarb w8, [x20] */
    /* 0x100fe260c: stlrb w8, [x21] */
L_100fe2610:;
    /* 0x100fe2658: ldarb w8, [x20] */
    /* 0x100fe2660: stlrb w11, [x21] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b888, 0x0));  /* table 101e7b888, 64 entries */  /* 0x100fe2674 */
    return 0;  /* 0x100fe2674 */
L_100fe2678:;
    /* 0x100fe2678: ldarb wzr, [x20] */
L_100fe267c:;
    /* 0x100fe26c0: umull x8, w8, w10 */
    /* 0x100fe26e4: ldarb w8, [x20] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b838, 0x1));  /* table 101e7b838, 64 entries */  /* 0x100fe26f8 */
    return 0;  /* 0x100fe26f8 */
}

uint64_t sub_100fe26fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe26fc */
{
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b8b8, 0x0));  /* table 101e7b8b8, 64 entries */  /* 0x100fe27bc */
    return 0;  /* 0x100fe27bc */
L_100fe27c0:;
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe27cc */
    /* 0x100fe27d0: stlrb wzr, [x22] */
    *(uint8_t *)(0x102082000 + 0x4b1) = 0;  /* 0x100fe27d4 */
    *(uint64_t *)(0x102082000 + 0x4b8) = 0;  /* 0x100fe27d8 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe27e0 */
L_100fe27e4:;
    __ZNSt3__15mutex4lockEv(0x101e779a0, a1, a2);  /* 0x100fe2854 */
    /* 0x100fe2858: stlrb wzr, [x22] */
    *(uint8_t *)(0x102082000 + 0x4b1) = 0;  /* 0x100fe285c */
    *(uint64_t *)(0x102082000 + 0x4b8) = 0;  /* 0x100fe2860 */
    __ZNSt3__15mutex6unlockEv(0x101e779a0, a1, a2);  /* 0x100fe2868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b8c8, 0x1));  /* table 101e7b8c8, 64 entries */  /* 0x100fe287c */
    return 0;  /* 0x100fe287c */
L_100fe2880:;
    return (uint64_t)0;  /* 0x100fe2898 */
}

uint64_t sub_100fe289c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe289c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* 0x100fe28b8: fmov d8, d0 */
    /* decoy store removed: slot never read */
    /* 0x100fe2900: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b8d8, 0x1));  /* table 101e7b8d8, 64 entries */  /* 0x100fe2998 */
    return 0;  /* 0x100fe2998 */
L_100fe299c:;
    t1 = ((*(uint32_t *)(0x72 + 0xba4)) | (*(uint32_t *)((ax_dispatch(0x101e7b8d8, 0x1)) + 0xba8)) * 0x8e9fb019 + 0x1f2f0bbc) & 0xb4375c0f;  /* 0x100fe29c4 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x96458ed4)) {
        goto L_100fe2a60;  /* 0x100fe29e8 */
    L_100fe29ec:;
        return (uint64_t)a0;  /* 0x100fe2a00 */
    L_100fe2a04:;
        /* 0x100fe2a04: fmov x10, d0 */
        *(uint64_t *)(0x1020824e0) = 0x1f2f0bbc;  /* 0x100fe2a08 */
        t2 = (0x8008bb34 | (*(uint32_t *)((ax_dispatch(0x101e7b908, (t1 < 0x96458ed4 ? 1 : 0))) + 0xba8))) * 0x8e9fb019 + 0x1f2f0bbc;  /* 0x100fe2a28 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (((t2 & 0xb4375c0f) < 0x96458ed4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe2a58 */
        return 0;  /* 0x100fe2a58 */
    }
    t3 = sub_100fe2b34(a0, a1, a2, a3, a4, a5);  /* 0x100fe2a5c */
L_100fe2a60:;
    t4 = sub_100fe2b34(t3, a1, a2, a3, a4, a5);  /* 0x100fe2a60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)));  /* runtime-computed target */  /* 0x100fe2a74 */
    return 0;  /* 0x100fe2a74 */
L_100fe2a78:;
    _CFAbsoluteTimeGetCurrent(t4, a1, a2);  /* 0x100fe2a78 */
L_100fe2a80:;
    /* 0x100fe2ae4: fcmp d8, d0 */
    /* 0x100fe2ae8: fcsel d9, d0, d8, mi */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x100fe2aec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b8e8, 0x1));  /* table 101e7b8e8, 64 entries */  /* 0x100fe2b04 */
    return 0;  /* 0x100fe2b04 */
L_100fe2b08:;
    /* 0x100fe2b08: fadd d0, d9, d0 */
    /* 0x100fe2b0c: fmov d1, x8 */
    /* 0x100fe2b10: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x114)) + (0x1)));  /* runtime-computed target */  /* 0x100fe2b30 */
    return 0;  /* 0x100fe2b30 */
}

uint64_t sub_100fe2b34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe2b34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x100fe2ba4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xccdd8109 / 0xb5851192) ^ 0xe49f05d2) >> 0x3c) - 0x74709541) > 0x99ad2669)) {
        goto L_100fe2c5c;  /* 0x100fe2c2c */
    }
    t1 = (uint64_t)__ZNSt3__15mutex4lockEv(0x101e77960, a1, a2);  /* 0x100fe2c38 */
    t2 = sub_100fe84c0(0x102082470, a1, a2, a3, a4, a5);  /* 0x100fe2c44 */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0x1;  /* 0x100fe2c50 */
    /* 0x100fe2c58: ldaddal x8, x8, [x24] */
L_100fe2c5c:;
    t3 = (uint64_t)__ZNSt3__15mutex4lockEv(0x101e77960, a1, a2);  /* 0x100fe2cc4 */
    t4 = sub_100fe84c0(0x102082470, a1, a2, a3, a4, a5);  /* 0x100fe2cd0 */
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0x1;  /* 0x100fe2cdc */
    /* 0x100fe2ce4: ldaddal x8, x8, [x24] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b938, 0x0));  /* table 101e7b938, 64 entries */  /* 0x100fe2cf8 */
    return 0;  /* 0x100fe2cf8 */
L_100fe2cfc:;
    _CFAbsoluteTimeGetCurrent(t4, a1, a2);  /* 0x100fe2cfc */
    /* 0x100fe2d00: fmov d8, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80085fbd00fe2d50);  /* runtime-computed target */  /* 0x100fe2d34 */
    return 0;  /* 0x100fe2d34 */
L_100fe2d38:;
    /* 0x100fe2d38: fmov x8, d8 */
    *(uint64_t *)(0x1020824c8) = 0x80085fbd00fe2d50;  /* 0x100fe2d3c */
    *(uint64_t *)(0x1020824d0) = 0;  /* 0x100fe2d40 */
    __ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe2d4c */
L_100fe2d50:;
    /* 0x100fe2d90: fmov x8, d8 */
    *(uint64_t *)(0x1020824c8) = 0xfffffffe272fa6ea;  /* 0x100fe2d94 */
    *(uint64_t *)(0x1020824d0) = 0;  /* 0x100fe2d98 */
    __ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe2da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b958, 0x0));  /* table 101e7b958, 64 entries */  /* 0x100fe2db8 */
    return 0;  /* 0x100fe2db8 */
L_100fe2dbc:;
    return (uint64_t)0;  /* 0x100fe2dd8 */
    t5 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe2de8 */
    __Unwind_Resume(0, a1, a2);  /* 0x100fe2df0 */
}

uint64_t sub_100fe2df4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe2df4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_100e443d4(a0, a1, a2, a3, a4, a5);  /* 0x100fe2e10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b968, t1));  /* table 101e7b968, 64 entries */  /* 0x100fe2e38 */
    return 0;  /* 0x100fe2e38 */
L_100fe2e3c:;
    goto L_100fe2e50;  /* 0x100fe2e40 */
L_100fe2e44:;
    /* 0x100fe2e4c: ldarb w8, [x8] */
L_100fe2e50:;
    return (uint64_t)0x0;  /* 0x100fe2e5c */
}

uint64_t sub_100fe2e60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe2e60 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xae0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c4) = a1;  /* 0x100fe2e98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100fe47cc;  /* 0x100fe33ac */
L_100fe33b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008840200fe4c3c);  /* runtime-computed target */  /* 0x100fe33d0 */
    return 0;  /* 0x100fe33d0 */
L_100fe33d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b9a8, 0x8008840200fe4c3d));  /* table 101e7b9a8, 64 entries */  /* 0x100fe33ec */
    return 0;  /* 0x100fe33ec */
L_100fe33f0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) == 0x0)) goto L_100fe47cc;  /* 0x100fe3410 */
L_100fe3414:;
    /* decoy store removed: slot never read */
    if ((((((0x644fb082 / 0xfa82985) & 0x3f1b203) - 0x5ca3f76a) + 0xa7ee6b6f) < 0x27c808d0)) {
        goto L_100fe348c;  /* 0x100fe347c */
    }
    __ZNSt3__15mutex4lockEv(0x101e778e0, a1, a2);  /* 0x100fe3488 */
L_100fe348c:;
    t1 = (0x6ed7da58 / 0xee9f2fc6) + ((0x6ed7da58 / 0xee9f2fc6) ^ 0x480f4902) - ((0x6ed7da58 / 0xee9f2fc6) & ~ 0x480f4902) & 0x89701a9b;  /* 0x100fe34b8 */
    __ZNSt3__15mutex4lockEv(0x101e778e0, a1, a2);  /* 0x100fe34e0 */
    /* decoy store removed: slot never read */
    if (((0xd9a234b8 & ~ t1) | (t1 & ~ 0xd9a234b8) != 0xd6c8b7e7)) goto L_100fe34f8;  /* 0x100fe34f4 */
    goto L_100fe348c;  /* 0x100fe34f4 */
L_100fe34f8:;
    t2 = sub_100fe8aec(((uint64_t)ax_frame) + 0x6ac, a1, a2, a3, a4, a5);  /* 0x100fe3500 */
    /* 0x100fe3534: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_100fe3584:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b9f8, 0x1));  /* table 101e7b9f8, 64 entries */  /* 0x100fe35b4 */
    return 0;  /* 0x100fe35b4 */
L_100fe35b8:;
    t3 = sub_100fefe14(0x102082448, ((uint64_t)ax_frame) + 0x6ac, a2, a3, a4, a5);  /* 0x100fe35c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba08, (*(uint8_t *)(((uint64_t)ax_frame) + 0x6c3)) >> 0x7));  /* table 101e7ba08, 64 entries */  /* 0x100fe35e4 */
    return 0;  /* 0x100fe35e4 */
L_100fe35e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba18, 0x0));  /* table 101e7ba18, 64 entries */  /* 0x100fe364c */
    return 0;  /* 0x100fe364c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba88, (*(uint8_t *)(((uint64_t)ax_frame) + 0x6c3)) >> 0x7));  /* table 101e7ba88, 64 entries */  /* 0x100fe366c */
    return 0;  /* 0x100fe366c */
L_100fe3670:;
    t4 = ((0x160addaf / 0x1e8ec0b) | 0xd7537175) * ((0x160addaf / 0x1e8ec0b) & 0xd7537175) + ((0x160addaf / 0x1e8ec0b) | ~ 0xd7537175) * ((0x160addaf / 0x1e8ec0b) & ~ 0xd7537175);  /* 0x100fe36b4 */
    /* 0x100fe36cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((t4 + 0x459e38c9) >> 0x36) != 0x83062a73)) goto L_100fe3d20;  /* 0x100fe36f4 */
    goto L_100fe3d18;  /* 0x100fe36f4 */
    goto L_100fe3d54;  /* 0x100fe36fc */
L_100fe3700:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc58, 0x0));  /* table 101e7bc58, 64 entries */  /* 0x100fe3718 */
    return 0;  /* 0x100fe3718 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_100fe38c4;  /* 0x100fe3738 */
    /* 0x100fe3758: umull x8, w8, w9 */
    /* 0x100fe3774: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((0x5888d5e3 / 0xa95900c8) | 0x7c21a70e) != 0x3bcf3886)) goto L_100fe37dc;  /* 0x100fe37d8 */
    goto L_100fe37b0;  /* 0x100fe37d8 */
    t5 = sub_100ff2d28(0x102082448, ((uint64_t)ax_frame) + 0x6c4, ((uint64_t)ax_frame) + 0x6ac, a3, a4, a5);  /* 0x100fe37ec */
    /* 0x100fe381c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((((0x8e9c2614 / 0xb4c77c69) >> 0x3d) | 0xfb8b4264) + 0x65ef7124) > 0x2b42ac80)) goto L_100fe3860;  /* 0x100fe385c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bdb8, 0x0));  /* table 101e7bdb8, 64 entries */  /* 0x100fe38c0 */
    return 0;  /* 0x100fe38c0 */
    goto L_100fe47c0;  /* 0x100fe38c4 */
L_100fe38c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc28, t5));  /* table 101e7bc28, 64 entries */  /* 0x100fe38dc */
    return 0;  /* 0x100fe38dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc38, 0x1));  /* table 101e7bc38, 64 entries */  /* 0x100fe3974 */
    return 0;  /* 0x100fe3974 */
L_100fe3978:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bb78, 0x1));  /* table 101e7bb78, 64 entries */  /* 0x100fe3998 */
    return 0;  /* 0x100fe3998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bb88, 0x1));  /* table 101e7bb88, 64 entries */  /* 0x100fe3a28 */
    return 0;  /* 0x100fe3a28 */
L_100fe3a2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba68, 0x0));  /* table 101e7ba68, 64 entries */  /* 0x100fe3aac */
    return 0;  /* 0x100fe3aac */
    goto L_100fe4640;  /* 0x100fe3ab0 */
L_100fe3ab4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba58, 0x0));  /* table 101e7ba58, 64 entries */  /* 0x100fe3acc */
    return 0;  /* 0x100fe3acc */
L_100fe3ad0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bad8, 0x0));  /* table 101e7bad8, 64 entries */  /* 0x100fe3b5c */
    return 0;  /* 0x100fe3b5c */
    /* 0x100fe3b84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t6 = (0x525f0e1 & ~ (((0x7dd8d09e / 0x37ca2207) * 0x28e7ebd0) | 0xe7bad970)) | ((((0x7dd8d09e / 0x37ca2207) * 0x28e7ebd0) | 0xe7bad970) & ~ 0x525f0e1);  /* 0x100fe3bfc */
    /* decoy store removed: slot never read */
    if ((t6 == 0x894924f6)) goto L_100fe3be0;  /* 0x100fe3c18 */
    t7 = sub_100fe4ca4(t5, ((uint64_t)ax_frame) + 0x6c4, ((uint64_t)ax_frame) + 0x6ac, a3, a4, a5);  /* 0x100fe3c1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bd18, 0x1));  /* table 101e7bd18, 64 entries */  /* 0x100fe3c8c */
    return 0;  /* 0x100fe3c8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bd28, t7));  /* table 101e7bd28, 64 entries */  /* 0x100fe3ca4 */
    return 0;  /* 0x100fe3ca4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bd38, 0x0));  /* table 101e7bd38, 64 entries */  /* 0x100fe3d14 */
    return 0;  /* 0x100fe3d14 */
L_100fe3d18:;
    t8 = sub_1018d4228(((uint64_t)ax_frame) + 0x6ac, ((uint64_t)ax_frame) + 0x6c4, ((uint64_t)ax_frame) + 0x6ac, a3, a4, a5);  /* 0x100fe3d1c */
L_100fe3d20:;
    t9 = sub_1018d4228(((uint64_t)ax_frame) + 0x6ac, ((uint64_t)ax_frame) + 0x6c4, ((uint64_t)ax_frame) + 0x6ac, a3, a4, a5);  /* 0x100fe3d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7baa8, 0x0));  /* table 101e7baa8, 64 entries */  /* 0x100fe3d50 */
    return 0;  /* 0x100fe3d50 */
L_100fe3d54:;
    /* 0x100fe3d88: umull x12, w11, w12 */
    t10 = ((((0x209a8fa3 / 0x968424be) - 0x0 + 0x0) >> 0x1e) & ~ 0xc8a0a486) * (0xc8a0a486 & ~ ((0x209a8fa3 / 0x968424be) - 0x0 + 0x0));  /* 0x100fe3dac */
    t11 = (0xc8a0a486 | ((0x209a8fa3 / 0x968424be) - 0x0 + 0x0)) * ((((0x209a8fa3 / 0x968424be) - 0x0 + 0x0) >> 0x1e) & 0xfffffffe) + t10;  /* 0x100fe3db8 */
    /* decoy store removed: slot never read */
L_100fe3dec:;
    t12 = ((0x330680db / 0xcb266d19) + 0xb648ba19) - ((0x330680db / 0xcb266d19) & 0xb648ba19) + (0x69ee0930 | ~ ((0x330680db / 0xcb266d19) + 0xb648ba19) - ((0x330680db / 0xcb266d19) & 0xb648ba19));  /* 0x100fe3e08 */
    t13 = ((t12 + 0x1) | 0x8e4828fd) * ((t12 + 0x1) & 0x8e4828fd) + ((t12 + 0x1) & ~ 0x8e4828fd) * (0x8e4828fd & ~ (t12 + 0x1));  /* 0x100fe3e24 */
    /* decoy store removed: slot never read */
    if ((t13 < 0xc1d0a223)) goto L_100fe3e44;  /* 0x100fe3e40 */
    goto L_100fe3dec;  /* 0x100fe3e40 */
L_100fe3e44:;
    goto L_100fe4644;  /* 0x100fe3e44 */
L_100fe3e48:;
L_100fe3e4c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bae8, 0x0));  /* table 101e7bae8, 64 entries */  /* 0x100fe3eac */
    return 0;  /* 0x100fe3eac */
L_100fe3eb0:;
    /* 0x100fe3eb0: fmov d8, x11 */
    /* 0x100fe3eb4: fcmp d8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7baf8, 0x1));  /* table 101e7baf8, 64 entries */  /* 0x100fe3ecc */
    return 0;  /* 0x100fe3ecc */
L_100fe3ed0:;
    /* decoy store removed: slot never read */
L_100fe3f40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bb18, 0x1));  /* table 101e7bb18, 64 entries */  /* 0x100fe3f98 */
    return 0;  /* 0x100fe3f98 */
L_100fe3f9c:;
    _CFAbsoluteTimeGetCurrent(0x4b040269, ((uint64_t)ax_frame) + 0x6c4, ((uint64_t)ax_frame) + 0x6ac);  /* 0x100fe3f9c */
    t14 = (((((0x9d9267e1 / 0x3910a3cc) & 0x3a35c800) | 0x818a1770) & ~ 0x78725b4d) << 0x1) - ((((0x9d9267e1 / 0x3910a3cc) & 0x3a35c800) | 0x818a1770) ^ 0x78725b4d);  /* 0x100fe3ff8 */
    /* decoy store removed: slot never read */
    if ((t14 > 0xe9229e32)) {
    }
    /* 0x100fe4040: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bb38, 0x1));  /* table 101e7bb38, 64 entries */  /* 0x100fe4084 */
    return 0;  /* 0x100fe4084 */
L_100fe4088:;
    /* 0x100fe408c: fcmp d0, d8 */
    /* decoy store removed: slot never read */
    if ((0xc6628411 < 0)) goto L_100fe47c0;  /* 0x100fe40a4 */
L_100fe40a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bb58, 0x0));  /* table 101e7bb58, 64 entries */  /* 0x100fe4120 */
    return 0;  /* 0x100fe4120 */
    /* 0x100fe4124: ldarb wzr, [x21] */
    /* 0x100fe4178: ldarb w10, [x21] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bb98, 0x1));  /* table 101e7bb98, 64 entries */  /* 0x100fe418c */
    return 0;  /* 0x100fe418c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bba8, 0x1));  /* table 101e7bba8, 64 entries */  /* 0x100fe41a8 */
    return 0;  /* 0x100fe41a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bbf8, 0x1));  /* table 101e7bbf8, 64 entries */  /* 0x100fe4240 */
    return 0;  /* 0x100fe4240 */
    t15 = sub_100fe1390(0, ((uint64_t)ax_frame) + 0x6c4, ((uint64_t)ax_frame) + 0x6ac, a3, a4, a5);  /* 0x100fe4244 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc18, 0x1));  /* table 101e7bc18, 64 entries */  /* 0x100fe4320 */
    return 0;  /* 0x100fe4320 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bbb8, 0x1));  /* table 101e7bbb8, 64 entries */  /* 0x100fe43a0 */
    return 0;  /* 0x100fe43a0 */
    /* 0x100fe43a4: ldarb wzr, [x21] */
    /* 0x100fe43d0: umull x10, w10, w11 */
    /* 0x100fe43f4: ldarb w10, [x21] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bbc8, 0x1));  /* table 101e7bbc8, 64 entries */  /* 0x100fe4408 */
    return 0;  /* 0x100fe4408 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bbd8, 0x0));  /* table 101e7bbd8, 64 entries */  /* 0x100fe4428 */
    return 0;  /* 0x100fe4428 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc68, 0x1));  /* table 101e7bc68, 64 entries */  /* 0x100fe4484 */
    return 0;  /* 0x100fe4484 */
    /* 0x100fe44a4: umull x9, w9, w10 */
    /* 0x100fe44c0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc78, 0x0));  /* table 101e7bc78, 64 entries */  /* 0x100fe44f0 */
    return 0;  /* 0x100fe44f0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102082000 + 0x4c0)) < 0x1)) goto L_100fe4510;  /* 0x100fe450c */
    goto L_100fe3b60;  /* 0x100fe450c */
    /* 0x100fe4544: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bca8, 0x1));  /* table 101e7bca8, 64 entries */  /* 0x100fe45b8 */
    return 0;  /* 0x100fe45b8 */
    t16 = sub_100e446d8(t3, 0xa02b0b11, 0x1c00a000, a3, a4, a5);  /* 0x100fe45c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bcb8, 0x1));  /* table 101e7bcb8, 64 entries */  /* 0x100fe463c */
    return 0;  /* 0x100fe463c */
L_100fe4640:;
L_100fe4644:;
    t17 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e778e0, 0xa02b0b11, 0x1c00a000);  /* 0x100fe464c */
    __Unwind_Resume(t16, 0xa02b0b11, 0x1c00a000);  /* 0x100fe4654 */
L_100fe4658:;
    /* 0x100fe4658: ldarb wzr, [x23] */
L_100fe465c:;
    t18 = ((0x7bf555ff | ~ (ax_dispatch(0x101e7bcb8, 0x1))) | ~ 0xbe372fa7) * ((0x7bf555ff | ~ (ax_dispatch(0x101e7bcb8, 0x1))) & ~ 0xbe372fa7);  /* 0x100fe4688 */
    t19 = (0xbe372fa7 | ~ (0x7bf555ff | ~ (ax_dispatch(0x101e7bcb8, 0x1)))) * (0xbe372fa7 & ~ (0x7bf555ff | ~ (ax_dispatch(0x101e7bcb8, 0x1)))) + t18;  /* 0x100fe4694 */
    /* 0x100fe46b4: ldarb w11, [x23] */
    /* decoy store removed: slot never read */
    if (((0x8006a96e & ~ t19) | (t19 & ~ 0x8006a96e) == 0x27e69568)) goto L_100fe4658;  /* 0x100fe46c8 */
    goto L_100fe3978;  /* 0x100fe46c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6ac) = 0;  /* 0x100fe46cc */
    /* 0x100fe4704: umull x9, w9, w10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6ac) = 0;  /* 0x100fe471c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bd68, 0x0));  /* table 101e7bd68, 64 entries */  /* 0x100fe4730 */
    return 0;  /* 0x100fe4730 */
L_100fe4734:;
    t20 = (ax_dispatch(0x101e7bd68, 0x0)) & ~ (0x8006a96e & ~ t19) | (t19 & ~ 0x8006a96e) | (0x8006a96e & ~ t19) | (t19 & ~ 0x8006a96e) & ~ (ax_dispatch(0x101e7bd68, 0x0));  /* 0x100fe4790 */
    t21 = ((((ax_dispatch(0x101e7bd68, 0x0)) & ~ 0x1294d807c) | (0x1294d807c & ~ (ax_dispatch(0x101e7bd68, 0x0))) ^ t20) > 0xede1a2a7 ? 1 : 0);  /* 0x100fe47a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba78, t21));  /* table 101e7ba78, 64 entries */  /* 0x100fe47bc */
    return 0;  /* 0x100fe47bc */
L_100fe47c0:;
    __ZNSt3__15mutex6unlockEv(0x101e778e0, 0xa02b0b11, 0x1c00a000);  /* 0x100fe47c8 */
L_100fe47cc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bdd8, 0x1));  /* table 101e7bdd8, 64 entries */  /* 0x100fe488c */
    return 0;  /* 0x100fe488c */
    return (uint64_t)0x0;  /* 0x100fe48b0 */
    *(uint64_t *)(0x102082000 + 0x4c0) = 0x0;  /* 0x100fe48b4 */
    *(uint64_t *)(0x102082000 + 0x4c0) = 0x0;  /* 0x100fe4914 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bcc8, 0x1));  /* table 101e7bcc8, 64 entries */  /* 0x100fe4928 */
    return 0;  /* 0x100fe4928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bcd8, 0x1));  /* table 101e7bcd8, 64 entries */  /* 0x100fe4948 */
    return 0;  /* 0x100fe4948 */
L_100fe494c:;
    __ZdlPvm(0, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x6bc)) ^ 0x8000000000000000) & (*(uint64_t *)(((uint64_t)ax_frame) + 0x6bc)), 0x1c00a000);  /* 0x100fe495c */
L_100fe4960:;
    __ZdlPvm(0, ((*(uint64_t *)(((uint64_t)ax_frame) + 0x6bc)) | 0x7fffffffffffffff) & ((*(uint64_t *)(((uint64_t)ax_frame) + 0x6bc)) ^ 0x8000000000000000), 0x1c00a000);  /* 0x100fe49c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba28, 0x0));  /* table 101e7ba28, 64 entries */  /* 0x100fe49d4 */
    return 0;  /* 0x100fe49d4 */
L_100fe49d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba38, 0x1));  /* table 101e7ba38, 64 entries */  /* 0x100fe4a7c */
    return 0;  /* 0x100fe4a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bd48, 0x0));  /* table 101e7bd48, 64 entries */  /* 0x100fe4adc */
    return 0;  /* 0x100fe4adc */
    t22 = sub_100e46e20(*(uint32_t *)(0x102082000 + 0x4c0), *(uint64_t *)(((uint64_t)ax_frame) + 0x6c4), 0x1c00a000, a3, a4, a5);  /* 0x100fe4ae0 */
    /* 0x100fe4b2c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bd58, 0x0));  /* table 101e7bd58, 64 entries */  /* 0x100fe4b54 */
    return 0;  /* 0x100fe4b54 */
L_100fe4b58:;
    /* 0x100fe4b8c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ba48, 0x0));  /* table 101e7ba48, 64 entries */  /* 0x100fe4bb4 */
    return 0;  /* 0x100fe4bb4 */
    /* 0x100fe4bb8: ldarb w9, [x21] */
    /* 0x100fe4bc0: stlrb w9, [x23] */
    /* 0x100fe4bec: umull x9, w9, w10 */
    /* 0x100fe4c1c: ldarb w9, [x21] */
    /* 0x100fe4c24: stlrb w10, [x23] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bc48, 0x0));  /* table 101e7bc48, 64 entries */  /* 0x100fe4c38 */
    return 0;  /* 0x100fe4c38 */
L_100fe4c3c:;
    /* 0x100fe4c88: ccmp w9, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7b998, 0x0));  /* table 101e7b998, 64 entries */  /* 0x100fe4ca0 */
    return 0;  /* 0x100fe4ca0 */
L_100fe37b0:;  /* target 0x100fe37b0 was not a block leader */
    /* control continues at the address above */
L_100fe37dc:;  /* target 0x100fe37dc was not a block leader */
    /* control continues at the address above */
L_100fe3860:;  /* target 0x100fe3860 was not a block leader */
    /* control continues at the address above */
L_100fe38c4:;  /* target 0x100fe38c4 was not a block leader */
    /* control continues at the address above */
L_100fe3b60:;  /* target 0x100fe3b60 was not a block leader */
    /* control continues at the address above */
L_100fe3be0:;  /* target 0x100fe3be0 was not a block leader */
    /* control continues at the address above */
L_100fe4510:;  /* target 0x100fe4510 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100fe4ca4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe4ca4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bde8, 0x0));  /* table 101e7bde8, 64 entries */  /* 0x100fe4dec */
    return 0;  /* 0x100fe4dec */
L_100fe4df0:;
L_100fe4df4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bdf8, 0x0));  /* table 101e7bdf8, 64 entries */  /* 0x100fe4e60 */
    return 0;  /* 0x100fe4e60 */
L_100fe4e64:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020824e8)) == 0x0)) {
        goto L_100fe4fe0;  /* 0x100fe4e80 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102082000 + 0x4c0)) < 0x1)) goto L_100fe4fe0;  /* 0x100fe4ea8 */
L_100fe4eac:;
    t1 = sub_100e45988(*(uint32_t *)(0x102082000 + 0x4c0), a1, a2, a3, a4, a5);  /* 0x100fe4eac */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100fe4fe0;  /* 0x100fe4ecc */
L_100fe4ed0:;
    t2 = ((((0x61083309 / 0x21ad429f) & 0x82ef5ade) ^ 0x418a1006) & 0x49da5536) | ((((0x61083309 / 0x21ad429f) & 0x82ef5ade) ^ 0x20018248) & ~ 0x49da5536);  /* 0x100fe4f24 */
    /* decoy store removed: slot never read */
    if (((t2 ^ 0xef4a07bf) < 0x94878f6e)) goto L_100fe5094;  /* 0x100fe4f54 */
    goto L_100fe508c;  /* 0x100fe4f54 */
L_100fe4f58:;
    *(uint64_t *)(0x1020824e8) = t1;  /* 0x100fe4f58 */
L_100fe4f5c:;
    /* 0x100fe4f90: umull x8, w8, w10 */
    *(uint64_t *)(0x1020824e8) = t1;  /* 0x100fe4fc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7be78, 0x1));  /* table 101e7be78, 64 entries */  /* 0x100fe4fdc */
    return 0;  /* 0x100fe4fdc */
L_100fe4fe0:;
    return (uint64_t)0x1;  /* 0x100fe4ff8 */
L_100fe4ffc:;
    /* 0x100fe5040: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (0x1)));  /* runtime-computed target */  /* 0x100fe5068 */
    return 0;  /* 0x100fe5068 */
L_100fe506c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (0x0)));  /* runtime-computed target */  /* 0x100fe5088 */
    return 0;  /* 0x100fe5088 */
L_100fe508c:;
    t3 = sub_100e460a4(t1, a1, a2, a3, a4, a5);  /* 0x100fe5090 */
L_100fe5094:;
    /* 0x100fe50b0: umull x8, w8, w9 */
    t4 = sub_100e460a4(t1, a1, a2, a3, a4, a5);  /* 0x100fe50dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (0x0)));  /* runtime-computed target */  /* 0x100fe50f0 */
    return 0;  /* 0x100fe50f0 */
}

uint64_t sub_100fe50f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe50f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x100fe5140: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7be88, 0x0));  /* table 101e7be88, 64 entries */  /* 0x100fe51ec */
    return 0;  /* 0x100fe51ec */
L_100fe51f0:;
    /* decoy store removed: slot never read */
    if (((a1 - 0x9) < 0x8)) {
    L_100fe5214:;
        /* 0x100fe5240: umull x9, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7beb8, 0x0));  /* table 101e7beb8, 64 entries */  /* 0x100fe52b8 */
        return 0;  /* 0x100fe52b8 */
    L_100fe52bc:;
        /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100fe52bc */
        t1 = sub_100fe53d8(a0, x21, a1, a3, a4, a5);  /* 0x100fe52cc */
    L_100fe52d0:;
        /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100fe5314 */
        t2 = sub_100fe53d8(a0, x21, a1, a3, a4, a5);  /* 0x100fe5324 */
        /* ldr x8, [x210] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7bec8, 0x0));  /* table 101e7bec8, 64 entries */  /* 0x100fe5344 */
        return 0;  /* 0x100fe5344 */
    }
    return (uint64_t)(t2 != 0x0 ? x0 : 0);  /* 0x100fe535c */
L_100fe5360:;
L_100fe5368:;
    t3 = ((0x10811200 & (ax_dispatch(0x101e7bec8, 0x0))) + (0x10811200 | (ax_dispatch(0x101e7bec8, 0x0))) | 0xb2c132ba) & ~ 0xdd3894d0;  /* 0x100fe539c */
    t4 = ((0x10811200 & (ax_dispatch(0x101e7bec8, 0x0))) + (0x10811200 | (ax_dispatch(0x101e7bec8, 0x0))) | 0xb2c132ba) ^ 0xdd3894d0;  /* 0x100fe53a0 */
    t5 = ((0x10811200 & (ax_dispatch(0x101e7bec8, 0x0))) + (0x10811200 | (ax_dispatch(0x101e7bec8, 0x0))) | 0xb2c132ba) + t4;  /* 0x100fe53a4 */
    /* decoy store removed: slot never read */
    if (((t5 - t3) < 0x1cdedf7d)) goto L_100fe5360;  /* 0x100fe53d4 */
    goto L_100fe51f0;  /* 0x100fe53d4 */
}

uint64_t sub_100fe53d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe53d8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x850];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bed8, 0x1));  /* table 101e7bed8, 64 entries */  /* 0x100fe5a9c */
    return 0;  /* 0x100fe5a9c */
L_100fe5aa0:;
    /* 0x100fe5b18: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c338, 0x1));  /* table 101e7c338, 64 entries */  /* 0x100fe5b40 */
    return 0;  /* 0x100fe5b40 */
L_100fe5b44:;
    __ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe5b4c */
L_100fe5b50:;
    t1 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77960, a1, a2);  /* 0x100fe5b74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c348, 0x0));  /* table 101e7c348, 64 entries */  /* 0x100fe5b8c */
    return 0;  /* 0x100fe5b8c */
L_100fe5b90:;
    _CFAbsoluteTimeGetCurrent(0x0, a1, a2);  /* 0x100fe5b90 */
    /* 0x100fe5b94: fsub d0, d0, d8 */
    /* 0x100fe5ba0: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bf88, 0x0));  /* table 101e7bf88, 64 entries */  /* 0x100fe5bbc */
    return 0;  /* 0x100fe5bbc */
L_100fe5bc0:;
    /* 0x100fe5bfc: umull x11, w11, w12 */
    t2 = (((0x88020502 >> 0xbc6a7efa) >> 0xbc6a7efa) & ~ 0x5f657efa) * (0x5f657efa & ~ ((0x88020502 >> 0xbc6a7efa) >> 0xbc6a7efa));  /* 0x100fe5c14 */
    t3 = (((0x88020502 >> 0xbc6a7efa) >> 0xbc6a7efa) | 0x5f657efa) * (((0x88020502 >> 0xbc6a7efa) >> 0xbc6a7efa) & 0xbc6a7efa) + t2;  /* 0x100fe5c20 */
    /* 0x100fe5c30: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_100fe5c64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bfa8, 0x0));  /* table 101e7bfa8, 64 entries */  /* 0x100fe5ca4 */
    return 0;  /* 0x100fe5ca4 */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, a1, a2);  /* 0x100fe5cb4 */
L_100fe5cb8:;
    /* decoy store removed: slot never read */
L_100fe5d60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c3a8, 0x1));  /* table 101e7c3a8, 64 entries */  /* 0x100fe5d90 */
    return 0;  /* 0x100fe5d90 */
L_100fe5d94:;
    __Unwind_Resume(0xbc6a7efa, a1, a2);  /* 0x100fe5d98 */
L_100fe5d9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c1e8, 0x0));  /* table 101e7c1e8, 64 entries */  /* 0x100fe5dec */
    return 0;  /* 0x100fe5dec */
L_100fe5df0:;
    /* decoy store removed: slot never read */
    if ((0 == 0xbc6a7efa)) {
    L_100fe5e10:;
        /* decoy store removed: slot never read */
        if ((((((0x3b169397 / 0xd6121e7a) & 0x49577efa) - 0x4d487efa) * 0xdfed7efa) > 0x961b7efa)) goto L_100fe6bd8;  /* 0x100fe5e80 */
        goto L_100fe6bd8;  /* 0x100fe5e80 */
    L_100fe5e84:;
        /* 0x100fe5ed4: umull x10, w10, w11 */
        t4 = (((((((0x9baf2bf4 / 0x434745a8) + 0x43577efa) - 0xe7737efa) - 0x43577efa) >> 0xbc6a7efa) * 0x9fad7efa) == 0xc7377efa ? 1 : 0);  /* 0x100fe5ef4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7bf58, t4));  /* table 101e7bf58, 64 entries */  /* 0x100fe5f18 */
        return 0;  /* 0x100fe5f18 */
    L_100fe5f1c:;
        /* 0x100fe5f58: umull x12, w8, w12 */
        t5 = ((0xc45e7efa ^ (0x2cc97efa >> 0xbc6a7efa) + (0x2cc97efa >> 0xbc6a7efa - 0x141ea9701)) ^ 0xc45e7efa - 0xc45e7efa) + (0x2cc97efa >> 0xbc6a7efa) + (0x2cc97efa >> 0xbc6a7efa - 0x141ea9701);  /* 0x100fe5f7c */
        /* 0x100fe5f88: umull x8, w8, w12 */
        /* decoy store removed: slot never read */
        if (((t5 >> 0xbc6a7efa) < 0x65897efa)) goto L_100fe7724;  /* 0x100fe5fb0 */
        goto L_100fe7724;  /* 0x100fe5fb0 */
    L_100fe5fb4:;
        t6 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a)) > ((ax_dispatch(0x101e7c258, ((t5 >> 0xbc6a7efa) < 0x65897efa ? 1 : 0))) + 0xbc6a7efa) ? 1 : 0);  /* 0x100fe5fc4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c038, t6));  /* table 101e7c038, 64 entries */  /* 0x100fe5fd8 */
        return 0;  /* 0x100fe5fd8 */
    L_100fe5fdc:;
        _memcpy(x25, (0 + 0x0) + 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe5fec */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c048, *(uint32_t *)(((uint64_t)ax_frame) + 0xbc6a765e)));  /* table 101e7c048, 64 entries */  /* 0x100fe6008 */
        return 0;  /* 0x100fe6008 */
    L_100fe600c:;
        _memmove(*(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7672), (0 + 0x0) + 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6018 */
        goto L_100fe6978;  /* 0x100fe601c */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a765e) = 0xbc6a7efa;  /* 0x100fe6020 */
    t7 = (((0xd36ff4dc / 0xf0847e33) + 0x19547efa) | 0x24d27efa) * (((0xd36ff4dc / 0xf0847e33) + 0x19547efa) & 0x24d27efa) + (((0xd36ff4dc / 0xf0847e33) + 0x19547efa) & ~ 0x24d27efa) * (0x24d27efa & ~ ((0xd36ff4dc / 0xf0847e33) + 0x19547efa));  /* 0x100fe6064 */
    /* decoy store removed: slot never read */
    if (((t7 ^ 0x3d507efa) < 0xbeb77efa)) goto L_100fe6b4c;  /* 0x100fe6094 */
    goto L_100fe6b34;  /* 0x100fe6094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c198, 0xbc6a7efa));  /* table 101e7c198, 64 entries */  /* 0x100fe60b4 */
    return 0;  /* 0x100fe60b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c1a8, 0x1));  /* table 101e7c1a8, 64 entries */  /* 0x100fe6120 */
    return 0;  /* 0x100fe6120 */
L_100fe6124:;
    /* decoy store removed: slot never read */
    if ((x25 == 0xbc6a7efa)) {
    L_100fe6140:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008e9dd00fe616c);  /* runtime-computed target */  /* 0x100fe6158 */
        return 0;  /* 0x100fe6158 */
    L_100fe615c:;
        _memcpy(x25 + 0xbc6a7efa, x22, 0xbc6a7efa);  /* 0x100fe6168 */
    L_100fe616c:;
        _memcpy(x25 + 0xbc6a7efa, x22, 0xbc6a7efa);  /* 0x100fe61c4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c218, 0x0));  /* table 101e7c218, 64 entries */  /* 0x100fe61d8 */
        return 0;  /* 0x100fe61d8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c228, 0x1));  /* table 101e7c228, 64 entries */  /* 0x100fe61fc */
    return 0;  /* 0x100fe61fc */
L_100fe6200:;
    /* decoy store removed: slot never read */
L_100fe625c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c248, 0x1));  /* table 101e7c248, 64 entries */  /* 0x100fe628c */
    return 0;  /* 0x100fe628c */
L_100fe6290:;
    t8 = sub_100fea23c(0x1be729efa, 0x0, 0x0, x22, a4, a5);  /* 0x100fe62a4 */
    goto L_100fe63b8;  /* 0x100fe62a8 */
L_100fe62ac:;
    t9 = ((((*(uint32_t *)(0x99137efa + 0xf2c)) - (*(uint32_t *)(0x54a67efa + 0xf30)) | 0x1b347efa) * 0xb14e7efa + 0x9f4c7efa) < 0x42417efa ? 1 : 0);  /* 0x100fe62e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c298, t9));  /* table 101e7c298, 64 entries */  /* 0x100fe62f8 */
    return 0;  /* 0x100fe62f8 */
L_100fe62fc:;
    t10 = sub_100fee434(0x1be729efa, 0x0, 0x0, x22, a4, a5);  /* 0x100fe6304 */
    /* 0x100fe6338: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100fe6374:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c2e8, 0x0));  /* table 101e7c2e8, 64 entries */  /* 0x100fe639c */
    return 0;  /* 0x100fe639c */
L_100fe63a0:;
    t11 = sub_100fea23c(0x1be729efa, 0x0, 0x0, x22, a4, a5);  /* 0x100fe63b4 */
L_100fe63b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e9dd00fe79a8);  /* runtime-computed target */  /* 0x100fe63e0 */
    return 0;  /* 0x100fe63e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e9dd00fe77ec);  /* runtime-computed target */  /* 0x100fe6414 */
    return 0;  /* 0x100fe6414 */
L_100fe6418:;
    /* decoy store removed: slot never read */
    if ((0x101e77000 == (*(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a)))) {
    L_100fe643c:;
        /* 0x100fe6470: umull x11, w11, w12 */
        /* decoy store removed: slot never read */
        if ((((0xdfd7b8a5 >> 0xbc6a7efa) * 0x8ed77efa) > 0x51647efa)) {
        L_100fe64a8:;
            *(uint64_t *)(0x8008e9dd00fe77ec + 0x498) = *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a);  /* 0x100fe64a8 */
            *(uint64_t *)(0x102082000 + 0x4a0) = 0;  /* 0x100fe64ac */
        }
        *(uint64_t *)(0x8008e9dd00fe77ec + 0x498) = *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a);  /* 0x100fe6518 */
        *(uint64_t *)(0x102082000 + 0x4a0) = 0;  /* 0x100fe651c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c0b8, 0x0));  /* table 101e7c0b8, 64 entries */  /* 0x100fe6530 */
        return 0;  /* 0x100fe6530 */
    }
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101e7c0c8, ((((0xc0606c0780448100 << 0xbc6a7efa) - 0xc0606c07fe44dd0a) * 0xb7c67efa + 0x32167efa) < 0x45147efa ? 1 : 0));  /* 0x100fe65b0 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100fe65b8 */
    return 0;  /* 0x100fe65b8 */
L_100fe65bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bef8, 0x9e2a7efa));  /* table 101e7bef8, 64 entries */  /* 0x100fe65d0 */
    return 0;  /* 0x100fe65d0 */
L_100fe65d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bf08, 0x0));  /* table 101e7bf08, 64 entries */  /* 0x100fe6648 */
    return 0;  /* 0x100fe6648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e9dd00fe77ec);  /* runtime-computed target */  /* 0x100fe667c */
    return 0;  /* 0x100fe667c */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, 0x0, 0x0);  /* 0x100fe6688 */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, 0x0, 0x0);  /* 0x100fe66dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c138, 0x1));  /* table 101e7c138, 64 entries */  /* 0x100fe66f0 */
    return 0;  /* 0x100fe66f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c148, 0xbc6a7efa));  /* table 101e7c148, 64 entries */  /* 0x100fe6708 */
    return 0;  /* 0x100fe6708 */
    t13 = sub_100fe7fe0(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7672), 0xbc6a7efa, x22, a4, a5);  /* 0x100fe6718 */
    goto L_100fe737c;  /* 0x100fe6724 */
L_100fe6728:;
    /* 0x100fe6780: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101e7c158, ((((0xffffffffa5208105 << 0xbc6a7efa) - 0xfffffffff767ad37) - 0xed727efa) == 0x6bce7efa ? 1 : 0));  /* 0x100fe67b4 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100fe67c0 */
    return 0;  /* 0x100fe67c0 */
    _memcpy(0x1, x25, 0xbc6a7efa);  /* 0x100fe67d0 */
    _memcpy(0x1, x25, 0xbc6a7efa);  /* 0x100fe685c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c168, 0x0));  /* table 101e7c168, 64 entries */  /* 0x100fe6874 */
    return 0;  /* 0x100fe6874 */
L_100fe6878:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c288, 0x0));  /* table 101e7c288, 64 entries */  /* 0x100fe68fc */
    return 0;  /* 0x100fe68fc */
L_100fe6900:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c298, 0x0));  /* table 101e7c298, 64 entries */  /* 0x100fe694c */
    return 0;  /* 0x100fe694c */
L_100fe6950:;
    *(uint64_t *)(0x102082000 + 0x4a8) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0xbc6a7efa;  /* 0x100fe695c */
    *(uint64_t *)(0xbc6a7efa + 0x30) = (*(uint64_t *)(0x102082000 + 0x4a8)) + 0xbc6a7efa;  /* 0x100fe6960 */
    _memcpy(*(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7672), 0x1f6e17cee, 0xbc6a7efa);  /* 0x100fe6974 */
L_100fe6978:;
    /* 0x100fe6994: umull x8, w8, w9 */
    /* 0x100fe69b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xffffffffa713a989 >> 0xbc6a7efa) | 0xc19f7efa) >> 0xbc6a7efa) > 0x24a37efa)) goto L_100fe7020;  /* 0x100fe69d8 */
    goto L_100fe702c;  /* 0x100fe69d8 */
L_100fe69dc:;
    t15 = (((((*(uint32_t *)((ax_dispatch(0x101e7c298, 0x0)) + 0xe2c)) + 0xfed310) - 0x101e7c058) + 0xbc6a7efa) ^ 0xd15e7efa) + (ax_dispatch(0x101e7c058, ((((0xffffffffa713a989 >> 0xbc6a7efa) | 0xc19f7efa) >> 0xbc6a7efa) > 0x24a37efa ? 1 : 0)));  /* 0x100fe6a04 */
    /* decoy store removed: slot never read */
    if ((t15 != 0x376f7efa)) goto L_100fe5df0;  /* 0x100fe6a28 */
    goto L_100fe69dc;  /* 0x100fe6a28 */
L_100fe6a2c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a765e) = 0;  /* 0x100fe6a2c */
    t16 = (uint64_t)__ZNSt3__15mutex4lockEv(0x1be51eefa, 0x1f6e17cee, 0xbc6a7efa);  /* 0x100fe6a38 */
    *(uint64_t *)(0xbc6a7efa) = 0x1;  /* 0x100fe6a40 */
    *(uint64_t *)(0xbc6a7efa + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7662);  /* 0x100fe6a40 */
    t17 = sub_100fe9248(0x1be729efa, 0xbc6a7efa, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe6a50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bfb8, 0x0));  /* table 101e7bfb8, 64 entries */  /* 0x100fe6ae0 */
    return 0;  /* 0x100fe6ae0 */
L_100fe6ae4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bfc8, 0x1));  /* table 101e7bfc8, 64 entries */  /* 0x100fe6b30 */
    return 0;  /* 0x100fe6b30 */
L_100fe6b34:;
    t18 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6b40 */
    __ZNSt3__15mutex4lockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6b48 */
L_100fe6b4c:;
    /* 0x100fe6b80: umull x8, w8, w9 */
    t19 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6bb0 */
    __ZNSt3__15mutex4lockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6bb8 */
    /* decoy store removed: slot never read */
    if (((((0x5f724c4f >> 0xbc6a7efa) >> 0xbc6a7efa) - 0xf7347efa) < 0xaa5c7efa)) goto L_100fe6418;  /* 0x100fe6bd4 */
    goto L_100fe6b34;  /* 0x100fe6bd4 */
L_100fe6bd8:;
    t20 = (ax_dispatch(0x101e7c088, ((((0x5f724c4f >> 0xbc6a7efa) >> 0xbc6a7efa) - 0xf7347efa) < 0xaa5c7efa ? 1 : 0))) & (0xbedb31d3 / 0x9a39b321);  /* 0x100fe6bec */
    t21 = (0xbedb31d3 / 0x9a39b321) + (ax_dispatch(0x101e7c088, ((((0x5f724c4f >> 0xbc6a7efa) >> 0xbc6a7efa) - 0xf7347efa) < 0xaa5c7efa ? 1 : 0)));  /* 0x100fe6bf0 */
    t22 = ((t21 - t20) | 0x101e77000) * ((t21 - t20) & 0x101e77000) + ((t21 - t20) | ~ 0x101e77000) * ((t21 - t20) & ~ 0x101e77000);  /* 0x100fe6c10 */
    /* decoy store removed: slot never read */
    if (((t22 + 0) - (t22 & 0) > 0x956e7efa)) goto L_100fe6c48;  /* 0x100fe6c44 */
    goto L_100fe6bd8;  /* 0x100fe6c44 */
L_100fe6c48:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0 + 0x38)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a)))) goto L_100fe6950;  /* 0x100fe6c64 */
L_100fe6c68:;
    /* 0x100fe6c84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((((0xbfc38bc5 / 0x771db19b) >> 0xbc6a7efa) + 0x2ff07efa) > 0x6c5a7efa)) goto L_100fe7904;  /* 0x100fe6cb8 */
    goto L_100fe7904;  /* 0x100fe6cb8 */
    /* decoy store removed: slot never read */
    if ((0 == 0xbc6a7efa)) goto L_100fe6dc4;  /* 0x100fe6cdc */
    /* decoy store removed: slot never read */
    /* 0x100fe6d90: umull x16, w15, w12 */
    t23 = ((((0x55e618a5 >> 0xbc6a7efa) + (0x55e618a5 >> 0xbc6a7efa - 0x2b2c344b7) >> 0xbc6a7efa) * 0xce4a7efa) < 0xabbd7efa ? 1 : 0);  /* 0x100fe6dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c188, t23));  /* table 101e7c188, 64 entries */  /* 0x100fe6dc0 */
    return 0;  /* 0x100fe6dc0 */
    __ZNSt3__15mutex4lockEv(0x1be51eefa, 0xbc6a7efa, 0xbc6a7efa);  /* 0x100fe6dcc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1be729efa)) == 0x1)) goto L_100fe6df8;  /* 0x100fe6df4 */
    goto L_100fe5aa0;  /* 0x100fe6df4 */
L_100fe6df8:;
    *(uint64_t *)(0x102082000 + 0x4a8) = ((*(uint64_t *)(0x102082000 + 0x4a8)) & 0xbc6a7efa) + ((*(uint64_t *)(0x102082000 + 0x4a8)) | 0xbc6a7efa);  /* 0x100fe6e0c */
    *(uint64_t *)(0x65a47efa + 0x10) = ((*(uint64_t *)(0x102082000 + 0x4a8)) & 0xbc6a7efa) + ((*(uint64_t *)(0x102082000 + 0x4a8)) | 0xbc6a7efa);  /* 0x100fe6e10 */
    *(uint64_t *)(0x1b567efa) = 0x1;  /* 0x100fe6e18 */
    *(uint64_t *)(0x1b567efa + 0x8) = *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7662);  /* 0x100fe6e18 */
    t24 = sub_100fe9248(0x1be729efa, 0x1b567efa, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe6e28 */
    /* 0x100fe6e58: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x45974e46 >> 0xbc6a7efa) * 0xacdc7efa) == 0xc0db7efa)) goto L_100fe6e98;  /* 0x100fe6e94 */
    goto L_100fe5d9c;  /* 0x100fe6e94 */
L_100fe6e98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c1e8, 0x0));  /* table 101e7c1e8, 64 entries */  /* 0x100fe6ee8 */
    return 0;  /* 0x100fe6ee8 */
L_100fe6eec:;
    /* 0x100fe6f1c: umull x13, w13, w14 */
    t25 = (0x101e77000 & ~ (0x4a545789dde6bd49 >> 0xbc6a7efa)) | ((0x4a545789dde6bd49 >> 0xbc6a7efa) & ~ 0x101e77000) ^ (0x101e77000 & ~ (ax_dispatch(0x101e7c1e8, 0x0))) | ((ax_dispatch(0x101e7c1e8, 0x0)) & ~ 0x101e77000);  /* 0x100fe6f40 */
    t26 = (((t25 | ~ (0x4a545789dde6bd49 >> 0xbc6a7efa) | ~ (ax_dispatch(0x101e7c1e8, 0x0))) + 0xe5f37efa) > 0x44ca7efa ? 1 : 0);  /* 0x100fe6f64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c2a8, t26));  /* table 101e7c2a8, 64 entries */  /* 0x100fe6f78 */
    return 0;  /* 0x100fe6f78 */
L_100fe6f7c:;
    /* 0x100fe6fb0: umull x13, w13, w14 */
    t27 = (((0x5e3eca7b6ccfa370 >> 0xbc6a7efa) & ~ (0x101e7c1e8 ^ (0x5e3eca7b6ccfa370 >> 0xbc6a7efa)) + 0x101e77000) > 0xdc8a7efa ? 1 : 0);  /* 0x100fe6fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c2b8, t27));  /* table 101e7c2b8, 64 entries */  /* 0x100fe6ff8 */
    return 0;  /* 0x100fe6ff8 */
L_100fe6ffc:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0xa5d07efa)) == 0xbc6a7efa)) goto L_100fe6878;  /* 0x100fe701c */
    goto L_100fe6eec;  /* 0x100fe701c */
L_100fe7020:;
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0xbc6a7efa);  /* 0x100fe7028 */
L_100fe702c:;
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0xbc6a7efa);  /* 0x100fe7078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c068, 0x0));  /* table 101e7c068, 64 entries */  /* 0x100fe7090 */
    return 0;  /* 0x100fe7090 */
L_100fe7094:;
    t28 = (((0x4ae9f58c / 0xbbdffa9d) * 0xd1d67efa + 0xa0597efa) & ~ (ax_dispatch(0x101e7c068, 0x0)) << 0xbc6a7efa) - ((0x4ae9f58c / 0xbbdffa9d) * 0xd1d67efa + 0xa0597efa) ^ (ax_dispatch(0x101e7c068, 0x0));  /* 0x100fe70c8 */
    /* 0x100fe70ec: ccmp x9, x11, #2, ls */
    /* decoy store removed: slot never read */
    if ((t28 > 0x7d737efa)) goto L_100fe7108;  /* 0x100fe7104 */
    goto L_100fe7094;  /* 0x100fe7104 */
L_100fe7108:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7672) = ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa);  /* 0x100fe7114 */
    ax_indirect_jump(ax_dispatch(0x101e7bf28, 0x0));  /* table 101e7bf28, 64 entries */  /* 0x100fe711c */
    return 0;  /* 0x100fe711c */
L_100fe7120:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bf38, 0x0));  /* table 101e7bf38, 64 entries */  /* 0x100fe718c */
    return 0;  /* 0x100fe718c */
L_100fe7190:;
    t29 = sub_100fe7fe0(0x0, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0x0, x22, a4, a5);  /* 0x100fe719c */
L_100fe71a0:;
    t30 = sub_100fe7fe0(0x0, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0x0, x22, a4, a5);  /* 0x100fe71f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bf48, 0x0));  /* table 101e7bf48, 64 entries */  /* 0x100fe7210 */
    return 0;  /* 0x100fe7210 */
L_100fe7214:;
    /* 0x100fe7248: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xd73a0b1e >> 0xbc6a7efa) | 0xc23d7efa) != 0x240f7efa)) goto L_100fe72c4;  /* 0x100fe7280 */
    *(uint64_t *)(0x101e7c2b8 + 0x4a0) = 0x27abc6df4;  /* 0x100fe7288 */
    t31 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, ((*(uint64_t *)(0xa5d07efa + 0x30)) < (*(uint64_t *)(0x1b567efa + 0x30)) ? 0xa5d07efa : 0x1b567efa), 0x0);  /* 0x100fe7294 */
    _bzero(0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe72a0 */
    *(uint64_t *)(0x69567efa + 0x18) = *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a);  /* 0x100fe72ac */
    t32 = sub_100fe7fe0(0x0, 0x125c0fdf4, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe72bc */
    *(uint64_t *)(0x102082000 + 0x4a0) = 0x27abc6df4;  /* 0x100fe7320 */
    t33 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, 0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe732c */
    _bzero(0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe7338 */
    *(uint64_t *)(0x69567efa + 0x18) = *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a);  /* 0x100fe7348 */
    t34 = sub_100fe7fe0(0x0, 0x125c0fdf4, 0xbc6a7efa, x22, a4, a5);  /* 0x100fe7358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c108, 0x1));  /* table 101e7c108, 64 entries */  /* 0x100fe7378 */
    return 0;  /* 0x100fe7378 */
L_100fe737c:;
    /* decoy store removed: slot never read */
L_100fe73ec:;
    /* 0x100fe73f8: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    if ((((0xecc76f93 >> 0xbc6a7efa) * 0x5d6f7efa) != 0x79547efa)) goto L_100fe7420;  /* 0x100fe741c */
    goto L_100fe73ec;  /* 0x100fe741c */
L_100fe7420:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c3c8, 0x1));  /* table 101e7c3c8, 64 entries */  /* 0x100fe7488 */
    return 0;  /* 0x100fe7488 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100fe74a4:;
        return (uint64_t)t34;  /* 0x100fe74c4 */
    }
    ___stack_chk_fail(t34, 0x125c0fdf4, 0xbc6a7efa);  /* 0x100fe74c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c0e8, 0x1));  /* table 101e7c0e8, 64 entries */  /* 0x100fe74e4 */
    return 0;  /* 0x100fe74e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c128, 0x0));  /* table 101e7c128, 64 entries */  /* 0x100fe759c */
    return 0;  /* 0x100fe759c */
L_100fe75a0:;
    /* 0x100fe75c4: ldarb wzr, [x9] */
L_100fe75c8:;
    /* 0x100fe75f0: umull x8, w8, w10 */
    t35 = (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa;  /* 0x100fe7618 */
    /* 0x100fe762c: ldarb w8, [x9] */
    t36 = 0x1 & (((*(uint64_t *)(0x12926222)) == 0xbc6a7efa ? 1 : 0) | ((0xbce00612d27cdb12 >> 0xbc6a7efa) ^ 0xbc6a7efa) ^ 0xbc6a7efa);  /* 0x100fe764c */
    /* decoy store removed: slot never read */
    if (((0xbce00612d27cdb12 >> 0xbc6a7efa) > 0x4e707efa)) goto L_100fe75a0;  /* 0x100fe7670 */
    goto L_100fe65bc;  /* 0x100fe7670 */
L_100fe7674:;
    /* decoy store removed: slot never read */
L_100fe76d4:;
    /* 0x100fe76f4: umull x13, w13, w11 */
    t37 = ((0x5d3f7efa & ~ (0xfffffffff737adf6 >> 0xbc6a7efa)) | ((0xfffffffff737adf6 >> 0xbc6a7efa) & ~ 0x5d3f7efa) == 0xe7197efa ? 1 : 0);  /* 0x100fe770c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c368, t37));  /* table 101e7c368, 64 entries */  /* 0x100fe7720 */
    return 0;  /* 0x100fe7720 */
L_100fe7724:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c268, 0x0));  /* table 101e7c268, 64 entries */  /* 0x100fe77a0 */
    return 0;  /* 0x100fe77a0 */
L_100fe77a4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0)) == 0xbc6a7efa)) goto L_100fe6878;  /* 0x100fe77dc */
    goto L_100fe6eec;  /* 0x100fe77dc */
L_100fe77e0:;
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, 0, 0xbc6a7efa);  /* 0x100fe77e8 */
L_100fe77ec:;
    t38 = (t35 - 0xbc6a7efa) & ~ (t35 | ~ 0xffffffff5ab5f2c8 + 0xffffffff9b7a71c2) | (t35 | ~ 0xffffffff5ab5f2c8 + 0xffffffff9b7a71c2) & ~ (t35 - 0xbc6a7efa);  /* 0x100fe782c */
    __ZNSt3__15mutex6unlockEv(0x1be51eefa, 0, 0xbc6a7efa);  /* 0x100fe7850 */
    /* decoy store removed: slot never read */
    t39 = ax_dispatch(0x101e7c328, ((t38 ^ ((t35 - 0xbc6a7efa) & ~ 0x569a7efa) | (0x569a7efa & ~ (t35 - 0xbc6a7efa))) == 0xca6f7efa ? 1 : 0));  /* 0x100fe785c */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100fe7864 */
    return 0;  /* 0x100fe7864 */
L_100fe7868:;
    goto L_100fe5cb8;  /* 0x100fe7868 */
L_100fe786c:;
    _memcpy(t35 - 0xbc6a7efa, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa, 0x125c0fdf4);  /* 0x100fe7878 */
    /* 0x100fe78ac: umull x8, w8, w9 */
    _memcpy(t35 - 0xbc6a7efa, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa, 0x125c0fdf4);  /* 0x100fe78e8 */
    /* decoy store removed: slot never read */
    if (((((0xb5bace8b93d12fa >> 0xbc6a7efa) + 0x569a7efa) ^ 0x5db17efa) > 0x7a0c7efa)) goto L_100fe7674;  /* 0x100fe7900 */
    goto L_100fe786c;  /* 0x100fe7900 */
L_100fe7904:;
    /* 0x100fe792c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x8216b75e >> 0xbc6a7efa) + 0xb9cf7efa) > 0xe9567efa)) goto L_100fe7904;  /* 0x100fe7960 */
    goto L_100fe5fb4;  /* 0x100fe7960 */
L_100fe7964:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a7662) = 0xfffffffff737adf6;  /* 0x100fe7964 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xbc6a766a) = 0x102082000;  /* 0x100fe7964 */
    /* 0x100fe7968: fmov d8, x12 */
    /* 0x100fe796c: fcmp d8, #0.0 */
    /* decoy store removed: slot never read */
    if ((((0x8216b75e >> 0xbc6a7efa) + 0xb9cf7efa) > 0xe9567efa)) goto L_100fe5b90;  /* 0x100fe7988 */
    goto L_100fe6a2c;  /* 0x100fe7988 */
L_100fe798c:;
    t40 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa, 0x125c0fdf4);  /* 0x100fe7994 */
    t41 = (*(uint64_t *)(0x12926222)) + ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa);  /* 0x100fe7998 */
    _memcpy(((t38 ^ ((t35 - 0xbc6a7efa) & ~ 0x569a7efa) | (0x569a7efa & ~ (t35 - 0xbc6a7efa))) == 0xca6f7efa ? 1 : 0), t41, 0x125c0fdf4);  /* 0x100fe79a4 */
L_100fe79a8:;
    t42 = (0x569a7efa | ~ (0x510d2050 | ~ ((((0xb5bace8b93d12fa >> 0xbc6a7efa) + 0x569a7efa) ^ 0x5db17efa) > 0x7a0c7efa ? 1 : 0))) >> 0xbc6a7efa;  /* 0x100fe79d0 */
    /* 0x100fe79dc: umull x8, w8, w9 */
    t43 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x1be51eefa, t41, 0x125c0fdf4);  /* 0x100fe79fc */
    t44 = (*(uint64_t *)(0x12926222)) + ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa);  /* 0x100fe7a00 */
    _memcpy(((t38 ^ ((t35 - 0xbc6a7efa) & ~ 0x569a7efa) | (0x569a7efa & ~ (t35 - 0xbc6a7efa))) == 0xca6f7efa ? 1 : 0), t44, 0x125c0fdf4);  /* 0x100fe7a0c */
    /* decoy store removed: slot never read */
    if (((t42 >> 0xbc6a7efa) == 0x7d597efa)) goto L_100fe798c;  /* 0x100fe7a24 */
    goto L_100fe7674;  /* 0x100fe7a24 */
L_100fe7a28:;
    /* 0x100fe7a2c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xe0) = 0xbc6a7efa;  /* 0x100fe7a30 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xe8) = 0xbc6a7efa;  /* 0x100fe7a30 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xc0) = 0xbc6a7efa;  /* 0x100fe7a34 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xc8) = 0xbc6a7efa;  /* 0x100fe7a34 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xa0) = 0xbc6a7efa;  /* 0x100fe7a38 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xa8) = 0xbc6a7efa;  /* 0x100fe7a38 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x80) = 0xbc6a7efa;  /* 0x100fe7a3c */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x88) = 0xbc6a7efa;  /* 0x100fe7a3c */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x60) = 0xbc6a7efa;  /* 0x100fe7a40 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x68) = 0xbc6a7efa;  /* 0x100fe7a40 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x40) = 0xbc6a7efa;  /* 0x100fe7a44 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x48) = 0xbc6a7efa;  /* 0x100fe7a44 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x20) = 0xbc6a7efa;  /* 0x100fe7a48 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x28) = 0xbc6a7efa;  /* 0x100fe7a48 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) = 0xbc6a7efa;  /* 0x100fe7a4c */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x8) = 0xbc6a7efa;  /* 0x100fe7a4c */
L_100fe7a54:;
    t45 = ((0xffffffffb21af96c | ~ (ax_dispatch(0x101e7c308, ((t42 >> 0xbc6a7efa) == 0x7d597efa ? 1 : 0)))) > 0x4aff7efa ? 1 : 0);  /* 0x100fe7aa0 */
    /* 0x100fe7aa8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xe0) = 0xbc6a7efa;  /* 0x100fe7aac */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xe8) = 0xbc6a7efa;  /* 0x100fe7aac */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xc0) = 0xbc6a7efa;  /* 0x100fe7ab0 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xc8) = 0xbc6a7efa;  /* 0x100fe7ab0 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xa0) = 0xbc6a7efa;  /* 0x100fe7ab4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0xa8) = 0xbc6a7efa;  /* 0x100fe7ab4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x80) = 0xbc6a7efa;  /* 0x100fe7ab8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x88) = 0xbc6a7efa;  /* 0x100fe7ab8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x60) = 0xbc6a7efa;  /* 0x100fe7abc */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x68) = 0xbc6a7efa;  /* 0x100fe7abc */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x40) = 0xbc6a7efa;  /* 0x100fe7ac0 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x48) = 0xbc6a7efa;  /* 0x100fe7ac0 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x20) = 0xbc6a7efa;  /* 0x100fe7ac4 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x28) = 0xbc6a7efa;  /* 0x100fe7ac4 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) = 0xbc6a7efa;  /* 0x100fe7ac8 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) - 0xbc6a7efa) + 0x8) = 0xbc6a7efa;  /* 0x100fe7ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7bf68, t45));  /* table 101e7bf68, 64 entries */  /* 0x100fe7ae0 */
    return 0;  /* 0x100fe7ae0 */
L_100fe7ae4:;
    /* 0x100fe7b04: eon w10, w10, w9 */
    t46 = ((0xffffffffb008e4be | ~ (ax_dispatch(0x101e7c308, ((t42 >> 0xbc6a7efa) == 0x7d597efa ? 1 : 0)))) & ~ 0x7d597efa) << 0xbc6a7efa;  /* 0x100fe7b0c */
    t47 = (t46 - (0xffffffffb008e4be | ~ (ax_dispatch(0x101e7c308, ((t42 >> 0xbc6a7efa) == 0x7d597efa ? 1 : 0))))) | 0x3c5a7efa;  /* 0x100fe7b1c */
    /* decoy store removed: slot never read */
    if ((t47 < 0x3fa97efa)) goto L_100fe7ae4;  /* 0x100fe7b44 */
    goto L_100fe74cc;  /* 0x100fe7b44 */
L_100fe6dc4:;  /* target 0x100fe6dc4 was not a block leader */
    /* control continues at the address above */
L_100fe72c4:;  /* target 0x100fe72c4 was not a block leader */
    /* control continues at the address above */
L_100fe74cc:;  /* target 0x100fe74cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100fe7b48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe7b48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* 0x100fe7bb0: eon w9, w9, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c3d8, 0x0));  /* table 101e7c3d8, 64 entries */  /* 0x100fe7c24 */
    return 0;  /* 0x100fe7c24 */
L_100fe7c28:;
    t1 = sub_100fe53d8(a0, a1, a2, a3, a4, a5);  /* 0x100fe7c34 */
L_100fe7c38:;
    t2 = sub_100fe53d8(a0, a1, a2, a3, a4, a5);  /* 0x100fe7c8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c3e8, 0x1));  /* table 101e7c3e8, 64 entries */  /* 0x100fe7ca0 */
    return 0;  /* 0x100fe7ca0 */
L_100fe7ca4:;
    return (uint64_t)t2;  /* 0x100fe7cb8 */
}

uint64_t sub_100fe7cbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe7cbc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x100fe7d28: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c3f8, 0x0));  /* table 101e7c3f8, 64 entries */  /* 0x100fe7dd8 */
    return 0;  /* 0x100fe7dd8 */
L_100fe7ddc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c428, (((a2 - 0x10) - 0x1) < 0x10 ? 1 : 0) | (/* cinc */ 0) - (a1 != 0x0 ? 0 : /* csinc */ 0) & 0x1));  /* table 101e7c428, 64 entries */  /* 0x100fe7e48 */
    return 0;  /* 0x100fe7e48 */
L_100fe7e4c:;
    t1 = sub_100fe7fe0(a0, a1, a2, a3, a4, a5);  /* 0x100fe7e54 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100fe7f14;  /* 0x100fe7e74 */
L_100fe7e78:;
    _bzero(a1, a2);  /* 0x100fe7e80 */
    goto L_100fe7f14;  /* 0x100fe7e88 */
L_100fe7e8c:;
    /* 0x100fe7e8c: ldarb wzr, [x10] */
L_100fe7e90:;
    t2 = (0x9b4caecd & (ax_dispatch(0x101e7c438, (t1 == 0x0 ? 1 : 0)))) + (0x9b4caecd | (ax_dispatch(0x101e7c438, (t1 == 0x0 ? 1 : 0))));  /* 0x100fe7eb4 */
    /* 0x100fe7edc: ldarb w11, [x10] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0)) + (((t2 * 0x11de1734 + 0x42a3a664) < 0x27cdbcd6 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe7ef0 */
    return 0;  /* 0x100fe7ef0 */
L_100fe7ef4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c418, (t2 * 0x11de1734 + 0x42a3a664) & 0x1));  /* table 101e7c418, 64 entries */  /* 0x100fe7f10 */
    return 0;  /* 0x100fe7f10 */
L_100fe7f14:;
    /* 0x100fe7f38: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100fe7f90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c458, 0x0));  /* table 101e7c458, 64 entries */  /* 0x100fe7fc8 */
    return 0;  /* 0x100fe7fc8 */
L_100fe7fcc:;
    return (uint64_t)0x0;  /* 0x100fe7fdc */
}

uint64_t sub_100fe7fe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe7fe0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    /* 0x100fe8030: fmov d8, x8 */
    /* 0x100fe8034: fcmp d8, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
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
        goto L_100fe8144;  /* 0x100fe811c */
        _CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x100fe8120 */
        /* 0x100fe8124: fcmp d0, d8 */
        /* decoy store removed: slot never read */
        if ((/* flags not traced: mi */ 0)) {
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7c488, 0x0));  /* table 101e7c488, 64 entries */  /* 0x100fe81a8 */
            return 0;  /* 0x100fe81a8 */
            /* 0x100fe81ac: fmov d8, x8 */
            /* 0x100fe81b0: fcmp d8, #0.0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7c4a8, 0x0));  /* table 101e7c4a8, 64 entries */  /* 0x100fe81c8 */
            return 0;  /* 0x100fe81c8 */
            _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x100fe81cc */
            /* 0x100fe81d0: fcmp d0, d8 */
            /* decoy store removed: slot never read */
            if ((0x5a860880 < 0)) {
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e7c4c8, 0x0));  /* table 101e7c4c8, 64 entries */  /* 0x100fe8260 */
                return 0;  /* 0x100fe8260 */
                t1 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77920, a1, a2);  /* 0x100fe826c */
                __ZNSt3__15mutex6unlockEv(0x101e77920, a1, a2);  /* 0x100fe8278 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008bb3400fe8290);  /* runtime-computed target */  /* 0x100fe828c */
                return 0;  /* 0x100fe828c */
                return (uint64_t)-1;  /* 0x100fe82b0 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x1)));  /* runtime-computed target */  /* 0x100fe830c */
                return 0;  /* 0x100fe830c */
                t2 = ((0x11932579f & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x1)))) << 0x1) - (0x11932579f ^ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (0x1))));  /* 0x100fe8334 */
                /* 0x100fe834c: umull x10, w10, w11 */
                /* decoy store removed: slot never read */
                if ((((t2 * 0xc980422f) >> 0x3e) < 0x8a1c5949)) goto L_100fe837c;  /* 0x100fe8378 */
                goto L_100fe8310;  /* 0x100fe8378 */
                t3 = sub_100e552f0(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)), a0, a1, a2, a4, a5);  /* 0x100fe8388 */
                /* 0x100fe83cc: umull x11, w11, w12 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e7c4e8, 0x0));  /* table 101e7c4e8, 64 entries */  /* 0x100fe8400 */
                return 0;  /* 0x100fe8400 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(ax_dispatch(0x101e7c4f8, 0x1));  /* table 101e7c4f8, 64 entries */  /* 0x100fe846c */
                return 0;  /* 0x100fe846c */
                t4 = (uint64_t)__ZNSt3__15mutex6unlockEv(0x101e77920, a0, a1);  /* 0x100fe847c */
                t5 = (uint64_t)__Unwind_Resume(t3, a0, a1);  /* 0x100fe8484 */
                t6 = (uint64_t)__ZNSt3__15mutex4lockEv(0x101e77920, a0, a1);  /* 0x100fe8490 */
                __ZNSt3__15mutex4lockEv(0x101e77920, a0, a1);  /* 0x100fe84a0 */
                /* decoy store removed: slot never read */
                ax_indirect_jump(0x8008bb3400fe81ac);  /* runtime-computed target */  /* 0x100fe84bc */
                return 0;  /* 0x100fe84bc */
            }
            /* control continues at the address above */
        L_100fe8144:;  /* target 0x100fe8144 was not a block leader */
            /* control continues at the address above */
            }
        /* control continues at the address above */
            }
    /* control continues at the address above */
L_100fe8310:;  /* target 0x100fe8310 was not a block leader */
    /* control continues at the address above */
L_100fe837c:;  /* target 0x100fe837c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100fe84c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe84c0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c528, 0x0));  /* table 101e7c528, 64 entries */  /* 0x100fe867c */
    return 0;  /* 0x100fe867c */
L_100fe8680:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c538, 0x1));  /* table 101e7c538, 64 entries */  /* 0x100fe86ec */
    return 0;  /* 0x100fe86ec */
L_100fe86f0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x18)) == 0x0)) goto L_100fe8988;  /* 0x100fe8708 */
L_100fe870c:;
    /* 0x100fe8740: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c558, 0x1));  /* table 101e7c558, 64 entries */  /* 0x100fe8774 */
    return 0;  /* 0x100fe8774 */
L_100fe8778:;
    t1 = ((((0xcba88e37 / 0xfce8a0e5) * 0xdd323dd0) | ~ 0xcd8d6c4b) & ~ (((0xcba88e37 / 0xfce8a0e5) * 0xdd323dd0) & 0xcd8d6c4b) > 0x9e570b6a ? 1 : 0);  /* 0x100fe87b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c568, t1));  /* table 101e7c568, 64 entries */  /* 0x100fe87cc */
    return 0;  /* 0x100fe87cc */
L_100fe87d0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0)) goto L_100fe8818;  /* 0x100fe87e8 */
L_100fe87ec:;
    __ZdlPvm(*(uint64_t *)(a0 + 0x10), 0x840, a2);  /* 0x100fe87f4 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) goto L_100fe8818;  /* 0x100fe8814 */
    goto L_100fe87ec;  /* 0x100fe8814 */
L_100fe8818:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082ef100fe8a88);  /* runtime-computed target */  /* 0x100fe882c */
    return 0;  /* 0x100fe882c */
L_100fe8830:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c5b8, 0x0));  /* table 101e7c5b8, 64 entries */  /* 0x100fe884c */
    return 0;  /* 0x100fe884c */
L_100fe8850:;
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x0))) = 0;  /* 0x100fe8854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c5e8, 0x0));  /* table 101e7c5e8, 64 entries */  /* 0x100fe8874 */
    return 0;  /* 0x100fe8874 */
L_100fe8878:;
    /* 0x100fe88b0: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c5c8, 0x0));  /* table 101e7c5c8, 64 entries */  /* 0x100fe8918 */
    return 0;  /* 0x100fe8918 */
L_100fe891c:;
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100fe891c */
L_100fe8920:;
    /* 0x100fe8940: umull x9, w9, w10 */
    *(uint64_t *)(a0 + 0x18) = 0;  /* 0x100fe8970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c5d8, 0x0));  /* table 101e7c5d8, 64 entries */  /* 0x100fe8984 */
    return 0;  /* 0x100fe8984 */
L_100fe8988:;
    /* decoy store removed: slot never read */
L_100fe8a24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c608, 0x0));  /* table 101e7c608, 64 entries */  /* 0x100fe8a6c */
    return 0;  /* 0x100fe8a6c */
L_100fe8a70:;
    return (uint64_t)x21;  /* 0x100fe8a80 */
L_100fe8a84:;
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100fe8a84 */
L_100fe8a88:;
    /* 0x100fe8aac: umull x8, w8, w9 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100fe8ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c5a8, 0x1));  /* table 101e7c5a8, 64 entries */  /* 0x100fe8ae8 */
    return 0;  /* 0x100fe8ae8 */
}

uint64_t sub_100fe8aec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe8aec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    /* 0x100fe8b84: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c618, 0x1));  /* table 101e7c618, 64 entries */  /* 0x100fe8c6c */
    return 0;  /* 0x100fe8c6c */
L_100fe8c70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c688, 0x1));  /* table 101e7c688, 64 entries */  /* 0x100fe8ca8 */
    return 0;  /* 0x100fe8ca8 */
L_100fe8cac:;
    t1 = (uint64_t)__Znwm(0 /* unrenderable argument */, a1, a2);  /* 0x100fe8cc4 */
    *(uint64_t *)(a0 + 0x8) = x21;  /* 0x100fe8ce0 */
    *(uint64_t *)(a0 + 0x10) = (/* csneg */ 0) + (/* csneg */ 0) - ((/* csneg */ 0) & 0x7fffffffffffffff) + -9223372036854775808;  /* 0x100fe8ce0 */
    *(uint64_t *)(a0) = t1;  /* 0x100fe8ce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c688, 0x1));  /* table 101e7c688, 64 entries */  /* 0x100fe8d1c */
    return 0;  /* 0x100fe8d1c */
L_100fe8d20:;
    _memmove(t1, a1, x21);  /* 0x100fe8d2c */
L_100fe8d30:;
    /* 0x100fe8d58: umull x8, w8, w9 */
    _memmove(t1, a1, x21);  /* 0x100fe8d7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c698, 0x1));  /* table 101e7c698, 64 entries */  /* 0x100fe8d90 */
    return 0;  /* 0x100fe8d90 */
L_100fe8d94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1 + 0x30)) + ((0 > 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe8db0 */
    return 0;  /* 0x100fe8db0 */
L_100fe8db4:;
    /* 0x100fe8e18: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x100fe8e4c */
    return 0;  /* 0x100fe8e4c */
L_100fe8e50:;
    t2 = sub_100fe8fb4(a0, a1, x21, a3, a4, a5);  /* 0x100fe8e54 */
L_100fe8e58:;
    *(uint8_t *)(a0 + 0x17) = 0;  /* 0x100fe8e58 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100fe8e7c;  /* 0x100fe8e78 */
    goto L_100fe8c70;  /* 0x100fe8e78 */
L_100fe8e7c:;
    *(uint8_t *)(((a0) + (0))) = 0;  /* 0x100fe8e7c */
    return (uint64_t)a0;  /* 0x100fe8ea0 */
L_100fe8ea4:;
    _strlen(a1);  /* 0x100fe8ea8 */
L_100fe8eac:;
    _strlen(a1);  /* 0x100fe8f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + (0x0)));  /* runtime-computed target */  /* 0x100fe8f1c */
    return 0;  /* 0x100fe8f1c */
L_100fe8f20:;
    t3 = (*(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + (0x0)) + 0xfde794c3ecb63fbc) - (0xfde794c3ecb63fbc & (*(uint64_t *)((*(uint64_t *)(a0 + 0x40)) + (0x0))));  /* 0x100fe8f60 */
    /* 0x100fe8f6c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + (((t3 >> 0x39) > 0x51eaeaa1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe8f94 */
    return 0;  /* 0x100fe8f94 */
L_100fe8f98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(a0)) + ((0 < 0x17 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fe8fb0 */
    return 0;  /* 0x100fe8fb0 */
}

uint64_t sub_100fe8fb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe8fb4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c6a8, 0x1));  /* table 101e7c6a8, 64 entries */  /* 0x100fe90b0 */
    return 0;  /* 0x100fe90b0 */
L_100fe90b4:;
L_100fe90b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c6b8, 0x0));  /* table 101e7c6b8, 64 entries */  /* 0x100fe9108 */
    return 0;  /* 0x100fe9108 */
L_100fe910c:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020824f0)) == 0x0)) {
        goto L_100fe9234;  /* 0x100fe9124 */
    }
    *(uint8_t *)(0x101e779f5) = 0x62;  /* 0x100fe9150 */
    *(uint8_t *)(0x101e779f5 + 0x1) = 0x61;  /* 0x100fe9174 */
    *(uint8_t *)(0x101e779f5 + 0x2) = 0x73;  /* 0x100fe9184 */
    *(uint8_t *)(0x101e779f5 + 0x3) = 0x69;  /* 0x100fe9190 */
    *(uint8_t *)(0x101e779f5 + 0x4) = 0xffffff63;  /* 0x100fe919c */
    *(uint8_t *)(0x101e779f5 + 0x5) = 0x5f;  /* 0x100fe91ac */
    *(uint8_t *)(0x101e779f5 + 0x6) = 0x7f;  /* 0x100fe91c4 */
    *(uint8_t *)(0x101e779f5 + 0x7) = 0x55555574;  /* 0x100fe91d0 */
    *(uint8_t *)(0x101e779f5 + 0x8) = 0x72;  /* 0x100fe91e8 */
    *(uint8_t *)(0x101e779f5 + 0x9) = 0x69;  /* 0x100fe91f8 */
    *(uint8_t *)(0x101e779f5 + 0xa) = 0x6e;  /* 0x100fe9210 */
    *(uint8_t *)(0x101e779f5 + 0xb) = 0x67;  /* 0x100fe9220 */
    *(uint8_t *)(0x101e779f5 + 0xc) = 0x0;  /* 0x100fe9230 */
L_100fe9234:;
    *(uint64_t *)(0x1020824f0) = 0x1;  /* 0x100fe9238 */
    t1 = sub_100e73e30(0x101e779f5, a1, a2, a3, a4, a5);  /* 0x100fe9244 */
}

uint64_t sub_100fe9248(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fe9248 */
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
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x760];
    /* decoy store removed: slot never read */
    /* 0x100fe9298: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xb6bf2934 / 0x6edc3872) >> 0x1) >> 0x37) + 0x7ac9a3e) < 0x327ce0d6)) goto L_100fea0d8;  /* 0x100fe9574 */
    goto L_100fea0d8;  /* 0x100fe9574 */
L_100fe9578:;
    /* decoy store removed: slot never read */
    if ((a6 < 0x20d)) {
    L_100fe9594:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008329e00fe95ac);  /* runtime-computed target */  /* 0x100fe95a8 */
        return 0;  /* 0x100fe95a8 */
    L_100fe95ac:;
        /* 0x100fe95ec: umull x12, w12, w13 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c758, 0x0));  /* table 101e7c758, 64 entries */  /* 0x100fe9628 */
        return 0;  /* 0x100fe9628 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + ((a6 / 0x20d) * 0x20d - a6))) == 0x0)) goto L_100fea0b4;  /* 0x100fe9650 */
    goto L_100fea020;  /* 0x100fe9650 */
L_100fe9654:;
    /* ldr w17, [x26 + 0x104] (untracked base) */
    t1 = 0x3b69e1da & ~ ((x0 & 0x3a81dce3) ^ 0x49d05698) + (0xfdf1742c & ~ (((x0 & 0x3a81dce3) ^ 0x49d05698) ^ 0xfdf1742c) - 0xfdf1742c);  /* 0x100fe9694 */
    t2 = ((x0 & 0x3a81dce3) ^ 0x49d05698) + (0xfdf1742c & ~ (((x0 & 0x3a81dce3) ^ 0x49d05698) ^ 0xfdf1742c) - 0xfdf1742c) & ~ 0x3b69e1da;  /* 0x100fe9698 */
    t3 = ((x0 & 0x3a81dce3) ^ 0x49d05698) + (0xfdf1742c & ~ (((x0 & 0x3a81dce3) ^ 0x49d05698) ^ 0xfdf1742c) - 0xfdf1742c) | ~ 0x9a59afc0;  /* 0x100fe96b8 */
    /* decoy store removed: slot never read */
    if (((((t1 | t2) ^ 0xa1304e1a) | ~ t3) == 0x688732d0)) goto L_100fe99d4;  /* 0x100fe96e8 */
L_100fe96ec:;
    t4 = ((0x576ee64b / 0x4728feba) + ((a6 / 0x20d) * 0x20d - a6) & ~ 0x8992b4bd) * (0x8992b4bd & ~ (0x576ee64b / 0x4728feba) + ((a6 / 0x20d) * 0x20d - a6));  /* 0x100fe9714 */
    t5 = ((0x576ee64b / 0x4728feba) + ((a6 / 0x20d) * 0x20d - a6) | 0x8992b4bd) * ((0x576ee64b / 0x4728feba) + ((a6 / 0x20d) * 0x20d - a6) & 0x8992b4bd) + t4;  /* 0x100fe9720 */
    /* decoy store removed: slot never read */
    if (((t5 | 0xb3de44c5) < 0x72f3da)) goto L_100fe99d4;  /* 0x100fe9754 */
L_100fe9758:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x400242d + 0x8)) == 0x8992b4bd)) goto L_100fe99d8;  /* 0x100fe9774 */
L_100fe9778:;
    /* decoy store removed: slot never read */
L_100fe97c4:;
    /* ldr w13, [x20 + 0x11c] (untracked base) */
    /* ldr w17, [x30 + 0x120] (untracked base) */
    t6 = ((((((w27 & ~ (x0 - x0)) | ((x0 - x0) & ~ w27) ^ (w27 & ~ w23) | (w23 & ~ w27) - w22) - w19) + w22) * 0x101e7c768) < a0 ? 1 : 0);  /* 0x100fe9800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c7e8, t6));  /* table 101e7c7e8, 64 entries */  /* 0x100fe9814 */
    return 0;  /* 0x100fe9814 */
L_100fe9818:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(w27 & ~ w23);  /* runtime-computed target */  /* 0x100fe9834 */
    return 0;  /* 0x100fe9834 */
L_100fe9838:;
    /* 0x100fe9854: umull x17, w17, w13 */
    /* 0x100fe9878: eon w17, w17, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x0);  /* runtime-computed target */  /* 0x100fe98d8 */
    return 0;  /* 0x100fe98d8 */
L_100fe98dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c838, 0x0));  /* table 101e7c838, 64 entries */  /* 0x100fe9920 */
    return 0;  /* 0x100fe9920 */
L_100fe9924:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x400242d + 0x8)) < 0x20d)) goto L_100fe9b9c;  /* 0x100fe9950 */
L_100fe9954:;
    /* decoy store removed: slot never read */
    if ((((0x89943715 / 0x7f0a0657) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x0)) & 0xcf7f5f9e) > 0x9dae0f79)) {
        goto L_100fe99bc;  /* 0x100fe99a0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008329e00fe9b9c);  /* runtime-computed target */  /* 0x100fe99b8 */
    return 0;  /* 0x100fe99b8 */
L_100fe99bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008329e00fe9b9c);  /* runtime-computed target */  /* 0x100fe99d0 */
    return 0;  /* 0x100fe99d0 */
L_100fe99d4:;
    goto L_100fe96ec;  /* 0x100fe99d4 */
L_100fe99d8:;
    t7 = (0xa0868f97 & ~ (0x757ee805 & ~ ((0x5b52e890 / 0x64ca299a) & 0x4e3fbd42) | ((0x5b52e890 / 0x64ca299a) & ~ 0x4e3fbd42))) | ((0x757ee805 & ~ ((0x5b52e890 / 0x64ca299a) & 0x4e3fbd42) | ((0x5b52e890 / 0x64ca299a) & ~ 0x4e3fbd42)) & ~ 0xa0868f97);  /* 0x100fe9a20 */
    /* decoy store removed: slot never read */
    if ((t7 > 0xe0311df3)) {
        goto L_100fe9a6c;  /* 0x100fe9a44 */
    }
    /* 0x100fe9a50: ccmp x17, x10, #0, eq */
    t8 = ((*(uint64_t *)(0x400242d + 0x10)) == (ax_dispatch(0x101e7c6d8, (((((0xb6bf2934 / 0x6edc3872) >> 0x1) >> 0x37) + 0x7ac9a3e) < 0x327ce0d6 ? 1 : 0))) ? 1 : 0);  /* 0x100fe9a54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008329e00fe9a90);  /* runtime-computed target */  /* 0x100fe9a68 */
    return 0;  /* 0x100fe9a68 */
L_100fe9a6c:;
    /* 0x100fe9a74: ccmp x17, x10, #0, eq */
    t9 = ((*(uint64_t *)(0x400242d + 0x10)) == (ax_dispatch(0x101e7c6d8, (((((0xb6bf2934 / 0x6edc3872) >> 0x1) >> 0x37) + 0x7ac9a3e) < 0x327ce0d6 ? 1 : 0))) ? 1 : 0);  /* 0x100fe9a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008329e00fe9a90);  /* runtime-computed target */  /* 0x100fe9a8c */
    return 0;  /* 0x100fe9a8c */
L_100fe9a90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c8c8, t9));  /* table 101e7c8c8, 64 entries */  /* 0x100fe9aa4 */
    return 0;  /* 0x100fe9aa4 */
L_100fe9aa8:;
    /* 0x100fe9b08: umull x13, w13, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c808, 0x1));  /* table 101e7c808, 64 entries */  /* 0x100fe9b48 */
    return 0;  /* 0x100fe9b48 */
L_100fe9b4c:;
    t10 = ((0xffffffffbd86b440 | a7) * (0xffffffffbd86b440 & a7) + (0xffffffffbd86b440 | ~ a7) * (0xffffffffbd86b440 & ~ a7) == 0xee506b40 ? 1 : 0);  /* 0x100fe9b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c818, t10));  /* table 101e7c818, 64 entries */  /* 0x100fe9b98 */
    return 0;  /* 0x100fe9b98 */
L_100fe9b9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008329e00fe9bb4);  /* runtime-computed target */  /* 0x100fe9bb0 */
    return 0;  /* 0x100fe9bb0 */
L_100fe9bb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c888, 0x0));  /* table 101e7c888, 64 entries */  /* 0x100fe9c0c */
    return 0;  /* 0x100fe9c0c */
L_100fe9c10:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0x20) + 0x78f1ac0) | 0x95d35816) == 0x71a8abbd)) goto L_100fe9c10;  /* 0x100fe9c58 */
L_100fe9c5c:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101e7c898, ((0x400242d & ~ ((*(uint64_t *)(((uint64_t)ax_frame) + 0x4)) ^ 0x400242d)) == (*(uint64_t *)(((uint64_t)ax_frame) + 0xc)) ? 1 : 0));  /* 0x100fe9c74 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100fe9c88 */
    return 0;  /* 0x100fe9c88 */
L_100fe9c8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c8d8, 0x0));  /* table 101e7c8d8, 64 entries */  /* 0x100fe9ce8 */
    return 0;  /* 0x100fe9ce8 */
    /* ldr w13, [x25 + 0x16c] (untracked base) */
    /* ldr w17, [x21 + 0x170] (untracked base) */
    /* 0x100fe9d00: umull x13, w13, w3 */
    t12 = ((w16 | ~ (((x0 & ~ x0) - (x0 & ~ x0) >> 0x3b) * a6)) & ~ (w16 & ~ (((x0 & ~ x0) - (x0 & ~ x0) >> 0x3b) * a6)) >= (*(uint64_t *)((*(uint64_t *)(a0)) + ((a6 / 0x20d) * 0x20d - a6))) ? 1 : 0);  /* 0x100fe9d1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c8e8, t12));  /* table 101e7c8e8, 64 entries */  /* 0x100fe9d34 */
    return 0;  /* 0x100fe9d34 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x400242d)) == 0x0)) goto L_100fe9d60;  /* 0x100fe9d54 */
    goto L_100fe9654;  /* 0x100fe9d5c */
L_100fe9d60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c908, 0x0));  /* table 101e7c908, 64 entries */  /* 0x100fe9dec */
    return 0;  /* 0x100fe9dec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c918, 0x0));  /* table 101e7c918, 64 entries */  /* 0x100fe9e5c */
    return 0;  /* 0x100fe9e5c */
L_100fe9e60:;
    t13 = (((0x3075e34e ^ a0 + 0x3075e34e) - (0x3075e34e & ~ a0) ^ 0x4548d810) & w16) | (((0x3075e34e ^ a0 + 0x3075e34e) - (0x3075e34e & ~ a0) ^ 0xbab727ef) & ~ w16);  /* 0x100fe9eac */
    t14 = (t13 ^ (w16 & ~ 0xcbb022ba) | (0xcbb022ba & ~ w16)) | ~ (((0x3075e34e ^ a0 + 0x3075e34e) - (0x3075e34e & ~ a0) ^ 0x4548d810) | ~ 0xcbb022ba);  /* 0x100fe9ebc */
    /* decoy store removed: slot never read */
    if ((t14 > 0x6a7e32bc)) goto L_100fe9ee8;  /* 0x100fe9ee4 */
    goto L_100fe9e60;  /* 0x100fe9ee4 */
L_100fe9ee8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c798, 0x0));  /* table 101e7c798, 64 entries */  /* 0x100fe9f04 */
    return 0;  /* 0x100fe9f04 */
L_100fe9f08:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0x2e081ade;  /* 0x100fe9f0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0xcf7dd7be;  /* 0x100fe9f6c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0x133e9218d;  /* 0x100fe9f94 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4) = (ax_dispatch(0x101e7c918, 0x0)) - 0x1;  /* 0x100fe9fb8 */
    goto L_100fe9654;  /* 0x100fe9fbc */
L_100fe9fc0:;
    /* 0x100fe9fc0: fmov d0, x11 */
    /* 0x100fe9fc4: cnt v0.8b, v0.8b */
    /* 0x100fe9fc8: uaddlv h0, v0.8b */
    /* 0x100fe9fcc: fmov w12, s0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x14) = 0x183827d0;  /* 0x100fe9fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c728, 0x0));  /* table 101e7c728, 64 entries */  /* 0x100fe9fec */
    return 0;  /* 0x100fe9fec */
L_100fe9ff0:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101e7c768, ((*(uint64_t *)((*(uint64_t *)(0x9a169862)) + (0x6b0a585d & ((ax_dispatch(0x101e7c918, 0x0)) - 0x1)))) == 0x0 ? 1 : 0));  /* 0x100fea014 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100fea01c */
    return 0;  /* 0x100fea01c */
L_100fea020:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c778, 0x0));  /* table 101e7c778, 64 entries */  /* 0x100fea0b0 */
    return 0;  /* 0x100fea0b0 */
L_100fea0b4:;
    return (uint64_t)0x0;  /* 0x100fea0d4 */
L_100fea0d8:;
    /* 0x100fea0f4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101e7c6e8, ((0x0 & (ax_dispatch(0x101e7c778, 0x0))) + (0x0 | (ax_dispatch(0x101e7c778, 0x0))) < 0x164fc9a6 ? 1 : 0));  /* 0x100fea134 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100fea13c */
    return 0;  /* 0x100fea13c */
L_100fea140:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x0 + 0x8)) == 0x0)) goto L_100fea0b4;  /* 0x100fea15c */
L_100fea160:;
    t17 = (0x164fc9a6 & (*(uint64_t *)((*(uint64_t *)(0x9a169862)) + (0x6b0a585d & ((ax_dispatch(0x101e7c918, 0x0)) - 0x1))))) + (0x164fc9a6 | (*(uint64_t *)((*(uint64_t *)(0x9a169862)) + (0x6b0a585d & ((ax_dispatch(0x101e7c918, 0x0)) - 0x1)))));  /* 0x100fea168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c708, 0x0));  /* table 101e7c708, 64 entries */  /* 0x100fea1e0 */
    return 0;  /* 0x100fea1e0 */
L_100fea1e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c718, 0x1));  /* table 101e7c718, 64 entries */  /* 0x100fea238 */
    return 0;  /* 0x100fea238 */
}

uint64_t sub_100fea23c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fea23c */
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
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100feb5a4;  /* 0x100fea770 */
L_100fea774:;
    /* 0x100fea774: fmov d0, x24 */
    /* 0x100fea778: cnt v0.8b, v0.8b */
    /* 0x100fea77c: uaddlv h0, v0.8b */
    /* 0x100fea780: fmov w10, s0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7c928, (x24 == 0x0 ? 1 : 0))) < 0x2)) {
    L_100fea7a0:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c968, 0x1));  /* table 101e7c968, 64 entries */  /* 0x100fea838 */
        return 0;  /* 0x100fea838 */
    L_100fea83c:;
        /* 0x100fea880: umull x14, w14, w15 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c978, 0x0));  /* table 101e7c978, 64 entries */  /* 0x100fea8a8 */
        return 0;  /* 0x100fea8a8 */
    L_100fea8ac:;
        /* decoy store removed: slot never read */
        t1 = ax_dispatch(0x101e7c988, ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) < x24 ? 1 : 0));  /* 0x100fea8bc */
        ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100fea8c8 */
        return 0;  /* 0x100fea8c8 */
    L_100fea8cc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008efac00fea900);  /* runtime-computed target */  /* 0x100fea8fc */
        return 0;  /* 0x100fea8fc */
    L_100fea900:;
        t2 = ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) / x24) * x24 - (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1));  /* 0x100fea928 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c9a8, 0x0));  /* table 101e7c9a8, 64 entries */  /* 0x100fea93c */
        return 0;  /* 0x100fea93c */
    L_100fea940:;
        t3 = ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) / x24) * x24 - (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1));  /* 0x100fea968 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7c9a8, 0x0));  /* table 101e7c9a8, 64 entries */  /* 0x100fea97c */
        return 0;  /* 0x100fea97c */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c948, 0x1));  /* table 101e7c948, 64 entries */  /* 0x100feaa14 */
    return 0;  /* 0x100feaa14 */
L_100feaa18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ca18, 0x0));  /* table 101e7ca18, 64 entries */  /* 0x100feaa74 */
    return 0;  /* 0x100feaa74 */
L_100feaa78:;
    /* decoy store removed: slot never read */
    t4 = ax_dispatch(0x101e7ca28, ((ax_dispatch(0x101e7c948, 0x1) - 0xc9bf34ff) + (ax_dispatch(0x101e7c948, 0x1) + 0x101e7c948) > 0x13865d70 ? 1 : 0));  /* 0x100feaad8 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100feaae0 */
    return 0;  /* 0x100feaae0 */
L_100feaae4:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101e7ca38, (x27 == (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) ? 1 : 0));  /* 0x100feaaf4 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100feaafc */
    return 0;  /* 0x100feaafc */
L_100feab00:;
    t6 = ((0x1a0eaee7 / 0x13f251f8) + ((0x1a0eaee7 / 0x13f251f8) ^ a2) - ((0x1a0eaee7 / 0x13f251f8) & ~ a2) + 0xd19e7513) | 0x2038695c;  /* 0x100feab3c */
    /* decoy store removed: slot never read */
L_100feab54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ca58, 0x1));  /* table 101e7ca58, 64 entries */  /* 0x100feabb8 */
    return 0;  /* 0x100feabb8 */
L_100feabbc:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7c928, (x24 == 0x0 ? 1 : 0))) < 0x2)) {
    L_100feabd8:;
        /* 0x100feac08: umull x17, w17, w0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7ca78, 0x0));  /* table 101e7ca78, 64 entries */  /* 0x100feac44 */
        return 0;  /* 0x100feac44 */
    L_100feac48:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7ca88, 0x0));  /* table 101e7ca88, 64 entries */  /* 0x100feac80 */
        return 0;  /* 0x100feac80 */
    L_100feac84:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7ca88, 0x0));  /* table 101e7ca88, 64 entries */  /* 0x100feacbc */
        return 0;  /* 0x100feacbc */
    L_100feacc0:;
        /* decoy store removed: slot never read */
        if ((x27 < x24)) {
        L_100feacdc:;
            /* 0x100fead24: umull x17, w17, w0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7caa8, 0x1));  /* table 101e7caa8, 64 entries */  /* 0x100fead74 */
            return 0;  /* 0x100fead74 */
        L_100fead78:;
            /* 0x100feada4: umull x17, w17, w0 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7cab8, 0x0));  /* table 101e7cab8, 64 entries */  /* 0x100feadd4 */
            return 0;  /* 0x100feadd4 */
        L_100feadd8:;
            /* decoy store removed: slot never read */
            t7 = ax_dispatch(0x101e7caf8, (((0x8000548c | a4) * (0x8000548c & a4) + (0x8000548c | ~ a4) * (0x8000548c & ~ a4) | 0x80bb636) < 0xff85a824 ? 1 : 0));  /* 0x100feae38 */
            ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100feae40 */
            return 0;  /* 0x100feae40 */
        L_100feae44:;
            /* ldp x0, [x20 + 0x10] (untracked base) */
            /* 0x100feae94: ccmp x5, x9, #0, eq */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7cb08, 0x0));  /* table 101e7cb08, 64 entries */  /* 0x100feaeac */
            return 0;  /* 0x100feaeac */
        L_100feaeb0:;
            /* decoy store removed: slot never read */
            if ((x0 == (*(uint64_t *)(a1)))) goto L_100feafd8;  /* 0x100feaec0 */
            goto L_100feafb8;  /* 0x100feaec0 */
        }
        }
    /* decoy store removed: slot never read */
    if ((((((0x8aecead5 / 0x95844a95) | 0x1bb60763) + 0x32ca7e68) | 0x8933b394) > 0x8a59a0bb)) {
    }
    t8 = (a3 & ~ (((0xd7edc654 / 0xe461489a) ^ 0xab9b1bfe) * 0xad221dd5)) | ((((0xd7edc654 / 0xe461489a) ^ 0xab9b1bfe) * 0xad221dd5) & ~ a3);  /* 0x100feaf64 */
    t9 = ((t8 ^ (a3 & ~ a1) | (a1 & ~ a3)) | ~ ((((0xd7edc654 / 0xe461489a) ^ 0xab9b1bfe) * 0xad221dd5) | ~ a1) > 0x3f3a3c65 ? 1 : 0);  /* 0x100feaf84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cad8, t9));  /* table 101e7cad8, 64 entries */  /* 0x100feaf98 */
    return 0;  /* 0x100feaf98 */
L_100feaf9c:;
    /* decoy store removed: slot never read */
    if (((x27 & a7) == t3)) goto L_100feafb8;  /* 0x100feafb4 */
    goto L_100feb5a4;  /* 0x100feafb4 */
L_100feafb8:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100feb5a4;  /* 0x100feafd4 */
    goto L_100feaa18;  /* 0x100feafd4 */
L_100feafd8:;
    goto L_100feb2b8;  /* 0x100feafdc */
L_100feafe0:;
    /* 0x100feb004: umull x9, w9, w10 */
    t10 = (((0x18e6344e / 0x8b49f8a9) >> 0x3e) | 0x5c5f50ea) * (((0x18e6344e / 0x8b49f8a9) >> 0x3e) & 0xfffffffe) + (((0x18e6344e / 0x8b49f8a9) >> 0x3e) & ~ 0x5c5f50ea) * (0x5c5f50ea & ~ ((0x18e6344e / 0x8b49f8a9) >> 0x3e));  /* 0x100feb028 */
    /* 0x100feb034: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((t10 >> 0x3e) == 0xb6b779c7)) goto L_100feb0c0;  /* 0x100feb064 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cbf8, 0x0));  /* table 101e7cbf8, 64 entries */  /* 0x100feb0bc */
    return 0;  /* 0x100feb0bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cbf8, 0x0));  /* table 101e7cbf8, 64 entries */  /* 0x100feb114 */
    return 0;  /* 0x100feb114 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101e7cc08, ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) < x24 ? 1 : 0));  /* 0x100feb128 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100feb134 */
    return 0;  /* 0x100feb134 */
    /* 0x100feb164: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cc18, 0x1));  /* table 101e7cc18, 64 entries */  /* 0x100feb1a0 */
    return 0;  /* 0x100feb1a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb1bc);  /* runtime-computed target */  /* 0x100feb1b8 */
    return 0;  /* 0x100feb1b8 */
    /* decoy store removed: slot never read */
    if ((0xe40a73d3 < x24)) goto L_100febccc;  /* 0x100feb1d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ccd8, 0x0));  /* table 101e7ccd8, 64 entries */  /* 0x100feb234 */
    return 0;  /* 0x100feb234 */
    /* 0x100feb264: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cca8, 0x0));  /* table 101e7cca8, 64 entries */  /* 0x100feb28c */
    return 0;  /* 0x100feb28c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb1bc);  /* runtime-computed target */  /* 0x100feb2a4 */
    return 0;  /* 0x100feb2a4 */
    *(uint64_t *)(a0 + 0x18) = (*(uint64_t *)(a0 + 0x18)) + 0x1;  /* 0x100feb2b0 */
L_100feb2b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd18, 0x1));  /* table 101e7cd18, 58 entries */  /* 0x100feb320 */
    return 0;  /* 0x100feb320 */
L_100feb324:;
    /* 0x100feb340: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd28, 0x0));  /* table 101e7cd28, 56 entries */  /* 0x100feb378 */
    return 0;  /* 0x100feb378 */
L_100feb37c:;
    return (uint64_t)x20;  /* 0x100feb39c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cb78, 0x0));  /* table 101e7cb78, 64 entries */  /* 0x100feb410 */
    return 0;  /* 0x100feb410 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cb88, 0x0));  /* table 101e7cb88, 64 entries */  /* 0x100feb47c */
    return 0;  /* 0x100feb47c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cc38, 0x0));  /* table 101e7cc38, 64 entries */  /* 0x100feb4d4 */
    return 0;  /* 0x100feb4d4 */
    t12 = *(uint64_t *)((*(uint64_t *)(a0)) + ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1))));  /* 0x100feb4dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb518);  /* runtime-computed target */  /* 0x100feb4f4 */
    return 0;  /* 0x100feb4f4 */
    t13 = *(uint64_t *)((*(uint64_t *)(a0)) + ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1))));  /* 0x100feb4fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb518);  /* runtime-computed target */  /* 0x100feb514 */
    return 0;  /* 0x100feb514 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x0)) {
        /* [x20 + 0x0] = *(uint64_t *)(t13); (untracked base) */  /* 0x100feb538 */
        goto L_100febcd4;  /* 0x100feb53c */
    }
    /* decoy store removed: slot never read */
    if ((((((0x11365a92 / 0xf3da41c) + 0xe525aba1) | 0x93346a09) & 0xf7376e7b) == 0x3dec47ec)) goto L_100feba48;  /* 0x100feb5a0 */
    goto L_100feba5c;  /* 0x100feb5a0 */
L_100feb5a4:;
    t14 = (uint64_t)__Znwm(0x840, 0x1, a2);  /* 0x100feb5a8 */
    *(uint64_t *)(t14) = 0;  /* 0x100feb5b0 */
    *(uint64_t *)(t14 + 0x8) = (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1));  /* 0x100feb5b0 */
    *(uint64_t *)(t14 + 0x10) = *(uint32_t *)(a2);  /* 0x100feb5b8 */
    _memcpy(t14 + (*(uint32_t *)(a2)), a3, *(uint32_t *)(a2));  /* 0x100feb5c8 */
    /* 0x100feb5d4: ucvtf s0, x8 */
    /* 0x100feb5d8: ucvtf s2, x24 */
    /* 0x100feb5e0: fmul s2, s1, s2 */
    /* 0x100feb5e4: fcmp s2, s0 */
    /* 0x100feb5e8: ccmp x24, #0, #4, pl */
    /* decoy store removed: slot never read */
    if ((((((0x11365a92 / 0xf3da41c) + 0xe525aba1) | 0x93346a09) & 0xf7376e7b) == 0x3dec47ec)) goto L_100feb604;  /* 0x100feb600 */
    goto L_100feb480;  /* 0x100feb600 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb618);  /* runtime-computed target */  /* 0x100feb614 */
    return 0;  /* 0x100feb614 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cb58, 0x1));  /* table 101e7cb58, 64 entries */  /* 0x100feb674 */
    return 0;  /* 0x100feb674 */
    /* decoy store removed: slot never read */
    if ((x24 > (*(uint32_t *)(a0 + 0x20)))) goto L_100feb3a0;  /* 0x100feb694 */
    t15 = (((0x6f9a944a / 0xec78559c) + 0xede80000) | 0xa2f10000) * (((0x6f9a944a / 0xec78559c) + 0xede80000) & 0xa2f10000) + (((0x6f9a944a / 0xec78559c) + 0xede80000) | ~ 0xa2f10000) * (((0x6f9a944a / 0xec78559c) + 0xede80000) & ~ 0xa2f10000);  /* 0x100feb6e4 */
    /* 0x100feb6f4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((t15 >> (*(uint32_t *)(a0 + 0x20))) >> (*(uint32_t *)(a0 + 0x20)) > 0x40640000)) goto L_100feb9b8;  /* 0x100feb71c */
    goto L_100feb9b8;  /* 0x100feb71c */
L_100feb720:;
    /* decoy store removed: slot never read */
    if ((t14 == (*(uint32_t *)(a0 + 0x20)))) goto L_100feb5a4;  /* 0x100feb738 */
L_100feb73c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c9f8, 0x0));  /* table 101e7c9f8, 64 entries */  /* 0x100feb828 */
    return 0;  /* 0x100feb828 */
L_100feb82c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb720);  /* runtime-computed target */  /* 0x100feb840 */
    return 0;  /* 0x100feb840 */
    t16 = ((((0xbdd5043e / 0x15201a09) + 0xc4d0000) & ~ (((0xbdd5043e / 0x15201a09) + 0xc4d0000) ^ 0xb960000) & 0xab010000) < 0xf7690000 ? 1 : 0);  /* 0x100feb89c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cbc8, t16));  /* table 101e7cbc8, 64 entries */  /* 0x100feb8b0 */
    return 0;  /* 0x100feb8b0 */
    /* decoy store removed: slot never read */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))))) goto L_100feb8d8;  /* 0x100feb8d4 */
    goto L_100feb238;  /* 0x100feb8d4 */
    goto L_100febccc;  /* 0x100feb8dc */
L_100feb8e0:;
    t17 = (uint64_t)__ZdlPvm(t14, *(uint32_t *)(a0 + 0x20), 0x4e240000);  /* 0x100feb8ec */
    __Unwind_Resume(ax_dispatch(0x101e7c9f8, 0x0), *(uint32_t *)(a0 + 0x20), 0x4e240000);  /* 0x100feb8f4 */
    /* 0x100feb92c: umull x11, w11, w12 */
    t18 = (0x18422008 & ~ (x24 - (*(uint32_t *)(a0 + 0x20)))) | ~ (0x18422008 | ~ (x24 - (*(uint32_t *)(a0 + 0x20)))) >> (*(uint32_t *)(a0 + 0x20));  /* 0x100feb930 */
    t19 = ((t18 & ~ ((ax_dispatch(0x101e7cc98, (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0))) ^ t18)) > 0xc0b00000 ? 1 : 0);  /* 0x100feb948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd08, t19));  /* table 101e7cd08, 60 entries */  /* 0x100feb960 */
    return 0;  /* 0x100feb960 */
L_100feb964:;
    /* 0x100feb98c: umull x17, w17, w0 */
    t20 = ((((0xcf1de093 / 0xd82089b0) - 0xc1280000) + 0x1beaa0000) >> (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20)) != (*(uint32_t *)(a0 + 0x20)) ? 1 : 0);  /* 0x100feb99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ca08, t20));  /* table 101e7ca08, 64 entries */  /* 0x100feb9b4 */
    return 0;  /* 0x100feb9b4 */
    /* 0x100feb9f8: fdiv s2, s0, s1 */
    /* 0x100feb9fc: fcvtpu x12, s2 */
    t21 = ((*(uint64_t *)(0x7f6e0000 + 0x8)) | (x24 - (*(uint32_t *)(a0 + 0x20))) > 0x101e7cd08 ? (*(uint64_t *)(0x7f6e0000 + 0x8)) | (x24 - (*(uint32_t *)(a0 + 0x20))) : 0x101e7cd08);  /* 0x100feba04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cba8, 0x1));  /* table 101e7cba8, 64 entries */  /* 0x100feba18 */
    return 0;  /* 0x100feba18 */
    t22 = sub_100febdac(ax_dispatch(0x101e7c9f8, 0x0), t21, 0x4e240000, 0x49640000, 0x420f0000, 0x4800000);  /* 0x100feba20 */
    /* decoy store removed: slot never read */
    if ((x24 == (x24 - (*(uint32_t *)(a0 + 0x20))))) goto L_100feb844;  /* 0x100feba44 */
    goto L_100feafe0;  /* 0x100feba44 */
    *(uint64_t *)(t14) = *(uint64_t *)((ax_dispatch(0x101e7c9f8, 0x0)) + 0x10);  /* 0x100feba50 */
    *(uint64_t *)(((ax_dispatch(0x101e7cbb8, (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0))) + ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1))))) = ax_dispatch(0x101e7c9f8, 0x0);  /* 0x100feba58 */
    *(uint64_t *)(t14) = *(uint64_t *)((ax_dispatch(0x101e7c9f8, 0x0)) + 0x10);  /* 0x100febaa0 */
    *(uint64_t *)(((ax_dispatch(0x101e7cbb8, (x24 == (x24 - (*(uint32_t *)(a0 + 0x20))) ? 1 : 0))) + ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1))))) = ax_dispatch(0x101e7c9f8, 0x0);  /* 0x100febaa8 */
    /* decoy store removed: slot never read */
    if ((((x24 - (*(uint32_t *)(a0 + 0x20))) + 0x59410000 + 0xfe8b3fe4) < 0x6d6f0000)) goto L_100febac8;  /* 0x100febac4 */
    goto L_100feba48;  /* 0x100febac4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t14)) == (*(uint32_t *)(a0 + 0x20)))) goto L_100feb2a8;  /* 0x100febae0 */
    goto L_100feb8b4;  /* 0x100febae0 */
L_100febae4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008efac00feb720);  /* runtime-computed target */  /* 0x100febaf8 */
    return 0;  /* 0x100febaf8 */
L_100febafc:;
    t23 = *(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101e7c9f8, 0x0))) + ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1))));  /* 0x100febb00 */
    /* decoy store removed: slot never read */
    if ((t23 == (*(uint32_t *)(a0 + 0x20)))) goto L_100feb5a4;  /* 0x100febb1c */
L_100febb20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7c9c8, 0x1));  /* table 101e7c9c8, 64 entries */  /* 0x100febb78 */
    return 0;  /* 0x100febb78 */
L_100febb7c:;
    t24 = (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) & (x24 - (*(uint32_t *)(a0 + 0x20)));  /* 0x100febbc8 */
    /* decoy store removed: slot never read */
    if ((((0x1afececd5 & ~ t23) - (t23 & ~ 0x1afececd5) & 0x790e0000) != 0xc2390000)) goto L_100febafc;  /* 0x100febbdc */
    goto L_100febb7c;  /* 0x100febbdc */
    /* 0x100febc14: umull x10, w9, w10 */
    t25 = (ax_dispatch(0x101e7cc88, ((*(uint64_t *)(t14)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0))) | (0x107e0000 >> (*(uint32_t *)(a0 + 0x20))) + (0x107e0000 >> (*(uint32_t *)(a0 + 0x20)) - 0xb2ec0da5dc9540);  /* 0x100febc24 */
    /* 0x100febc30: umull x9, w9, w10 */
    t26 = ((x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1)) / x24) * x24 - (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1));  /* 0x100febc4c */
    /* decoy store removed: slot never read */
    if (((t25 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000)) goto L_100feb480;  /* 0x100febc60 */
    goto L_100febbe0;  /* 0x100febc60 */
    t27 = ((ax_dispatch(0x101e7cc28, ((t25 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0))) & ~ 0xcba861fa) | (0xcba861fa & ~ (ax_dispatch(0x101e7cc28, ((t25 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0))));  /* 0x100febc84 */
    t28 = ((ax_dispatch(0x101e7cc28, ((t25 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0))) & ~ 0xea908546) | (0xea908546 & ~ (ax_dispatch(0x101e7cc28, ((t25 >> (*(uint32_t *)(a0 + 0x20))) < 0x18f60000 ? 1 : 0))));  /* 0x100febc88 */
    t29 = (ax_dispatch(0x101e7cc88, ((*(uint64_t *)(t14)) == (*(uint32_t *)(a0 + 0x20)) ? 1 : 0))) & (x9 + 0x9e3779b97f4a7c15) + (*(uint64_t *)(a1)) + (*(uint64_t *)(a1)) ^ (*(uint64_t *)(a1));  /* 0x100febcb4 */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101e7cbd8, (((t27 ^ t28) * 0xfa190000) & ~ (0x101e7cc28 ^ ((t27 ^ t28) * 0xfa190000)) == 0x8b0f0000 ? 1 : 0));  /* 0x100febcc0 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100febcc8 */
    return 0;  /* 0x100febcc8 */
L_100febccc:;
L_100febcd4:;
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(a0 + 0x20) + 0x604bffff) ^ 0x7f550000) > 0x38250000)) {
        goto L_100feb8fc;  /* 0x100febd44 */
        t31 = ((ax_dispatch(0x101e7ccf8, (((*(uint32_t *)(a0 + 0x20) + 0x604bffff) ^ 0x7f550000) > 0x38250000 ? 1 : 0))) + 0xd5b70000) + 0x79ad0000;  /* 0x100febd6c */
        t32 = (((*(uint64_t *)(ax_dispatch(0x101e7c9f8, 0x0))) + 0x101e7cbd8) / x24) * x24 - ((*(uint64_t *)(ax_dispatch(0x101e7c9f8, 0x0))) + 0x101e7cbd8);  /* 0x100febd94 */
        /* decoy store removed: slot never read */
        t33 = ax_dispatch(0x101e7cce8, (((t31 + 0xffffffff4fb42272) + 0x36030000) - ((t31 + 0xffffffff4fb42272) & 0x36030000) > 0x32c50000 ? 1 : 0));  /* 0x100febda0 */
        ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x100febda8 */
        return 0;  /* 0x100febda8 */
    L_100feb0c0:;  /* target 0x100feb0c0 was not a block leader */
        /* control continues at the address above */
    L_100feb238:;  /* target 0x100feb238 was not a block leader */
        /* control continues at the address above */
    L_100feb2a8:;  /* target 0x100feb2a8 was not a block leader */
        /* control continues at the address above */
    L_100feb3a0:;  /* target 0x100feb3a0 was not a block leader */
        /* control continues at the address above */
    L_100feb480:;  /* target 0x100feb480 was not a block leader */
        /* control continues at the address above */
    L_100feb604:;  /* target 0x100feb604 was not a block leader */
        /* control continues at the address above */
    L_100feb844:;  /* target 0x100feb844 was not a block leader */
        /* control continues at the address above */
    L_100feb8b4:;  /* target 0x100feb8b4 was not a block leader */
        /* control continues at the address above */
    L_100feb8d8:;  /* target 0x100feb8d8 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_100feb8fc:;  /* target 0x100feb8fc was not a block leader */
    /* control continues at the address above */
L_100feb9b8:;  /* target 0x100feb9b8 was not a block leader */
    /* control continues at the address above */
L_100feba48:;  /* target 0x100feba48 was not a block leader */
    /* control continues at the address above */
L_100feba5c:;  /* target 0x100feba5c was not a block leader */
    /* control continues at the address above */
L_100febac8:;  /* target 0x100febac8 was not a block leader */
    /* control continues at the address above */
L_100febbe0:;  /* target 0x100febbe0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100febdac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100febdac */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd38, 0x0));  /* table 101e7cd38, 54 entries */  /* 0x100fec040 */
    return 0;  /* 0x100fec040 */
L_100fec044:;
    /* 0x100fec06c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd48, 0x0));  /* table 101e7cd48, 52 entries */  /* 0x100fec0b0 */
    return 0;  /* 0x100fec0b0 */
L_100fec0b4:;
    /* decoy store removed: slot never read */
    if ((a1 == 0x1)) goto L_100fec3b0;  /* 0x100fec0d0 */
L_100fec0d4:;
    /* 0x100fec0fc: umull x9, w9, w10 */
    /* 0x100fec128: umull x9, w9, w10 */
    t1 = ((((((((0x2de747c / 0xf5fc93a3) >> 0x2) >> 0x39) + 0x7da3f7ea) - 0x4108fda8) - 0x7da3f7ea) >> 0x3c) != 0x78eefc34 ? 1 : 0);  /* 0x100fec13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd68, t1));  /* table 101e7cd68, 48 entries */  /* 0x100fec150 */
    return 0;  /* 0x100fec150 */
L_100fec154:;
    t2 = ((((0x4e10fa4a / 0x6719f313) & ~ ((0x4e10fa4a / 0x6719f313) ^ 0xc00fc00f) & 0xe4c483e) - 0xe9e86552) - 0xc1ab4620) + 0xe9e86552;  /* 0x100fec1a4 */
    /* decoy store removed: slot never read */
    if ((t2 < 0xab243722)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ce58, 0x1));  /* table 101e7ce58, 18 entries */  /* 0x100fec230 */
    return 0;  /* 0x100fec230 */
L_100fec234:;
    /* decoy store removed: slot never read */
    if (((0x2 > a0 ? 0x2 : a0) < x23)) goto L_100fec574;  /* 0x100fec250 */
    goto L_100fec4cc;  /* 0x100fec250 */
L_100fec254:;
    return (uint64_t)a0;  /* 0x100fec270 */
L_100fec274:;
    /* 0x100fec27c: ccmp x23, #2, #0, eq */
    /* 0x100fec288: ucvtf s0, x9 */
    /* 0x100fec290: fdiv s0, s0, s1 */
    /* 0x100fec294: fcvtpu x21, s0 */
    /* decoy store removed: slot never read */
    if ((x23 > (x23 - 0x1))) {
    L_100fec2ac:;
        t3 = ((0xa73c0000 & ~ ((0x3f19d3c5 / 0x7675f49f) + 0xf4e60000)) | (((0x3f19d3c5 / 0x7675f49f) + 0xf4e60000) & ~ 0xa73c0000) < 0xf08f0000 ? 1 : 0);  /* 0x100fec2fc */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7ce28, t3));  /* table 101e7ce28, 24 entries */  /* 0x100fec310 */
        return 0;  /* 0x100fec310 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008089200fec720);  /* runtime-computed target */  /* 0x100fec33c */
    return 0;  /* 0x100fec33c */
L_100fec340:;
    t4 = sub_100fec814(a0, (0x2 > a0 ? 0x2 : a0), a2, a3, a4, a5);  /* 0x100fec348 */
L_100fec34c:;
    t5 = (((w23 + 0xd8ab0000) + 0xffffffffd6ecfea2) + (a1 - (a1 & ~ (((w23 + 0xd8ab0000) + 0xffffffffd6ecfea2) ^ a1))) > 0xd97a0000 ? 1 : 0);  /* 0x100fec38c */
    t6 = sub_100fec814(a0, (0x2 > a0 ? 0x2 : a0), a2, a3, a4, a5);  /* 0x100fec398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ce88, t5));  /* table 101e7ce88, 12 entries */  /* 0x100fec3ac */
    return 0;  /* 0x100fec3ac */
L_100fec3b0:;
    /* decoy store removed: slot never read */
    if (((0x2 > a0 ? 0x2 : a0) > x23)) goto L_100fec574;  /* 0x100fec3cc */
L_100fec3d0:;
    t7 = ((0xe9ddf382 / 0x2a08b08a) | 0x79bf0000) * ((0xe9ddf382 / 0x2a08b08a) & 0x79bf0000) + ((0xe9ddf382 / 0x2a08b08a) & ~ 0x79bf0000) * (0x79bf0000 & ~ (0xe9ddf382 / 0x2a08b08a));  /* 0x100fec408 */
    /* decoy store removed: slot never read */
    if (((t7 * 0x313c0000 + 0xa9740000) < 0xad00000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cdd8, 0x0));  /* table 101e7cdd8, 34 entries */  /* 0x100fec4ac */
    return 0;  /* 0x100fec4ac */
L_100fec4b0:;
    /* decoy store removed: slot never read */
    if (((0x2 > a0 ? 0x2 : a0) < x23)) goto L_100fec274;  /* 0x100fec4c8 */
L_100fec4cc:;
    /* decoy store removed: slot never read */
L_100fec53c:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e7cea8 */  /* 0x100fec570 */
        case 0: goto L_100fec254;
        case 1: goto L_100fec53c;
        case 2: goto L_100fecb54;
        case 3: goto L_100fecbe4;
        case 4: goto L_100fecb78;
        case 5: goto L_100fecc88;
        case 6: goto L_100fecd04;
        case 7: goto L_100fecd04;
    }
L_100fec574:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7ce78, 0x1));  /* table 101e7ce78, 14 entries */  /* 0x100fec5e0 */
    return 0;  /* 0x100fec5e0 */
L_100fec5e4:;
    __ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec5e8 */
L_100fec5ec:;
    t8 = (uint64_t)__ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec5f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008089200fec3b0);  /* runtime-computed target */  /* 0x100fec60c */
    return 0;  /* 0x100fec60c */
L_100fec610:;
    /* 0x100fec610: fmov d0, x21 */
    /* 0x100fec614: cnt v0.8b, v0.8b */
    /* 0x100fec618: uaddlv h0, v0.8b */
    /* 0x100fec61c: fmov w8, s0 */
    /* decoy store removed: slot never read */
    if ((0x8008089200fec3b0 < (*(uint32_t *)(a0 + 0x20)))) goto L_100fec3b0;  /* 0x100fec63c */
L_100fec640:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cd98, 0x0));  /* table 101e7cd98, 42 entries */  /* 0x100fec6c0 */
    return 0;  /* 0x100fec6c0 */
L_100fec6c4:;
    __ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec6c8 */
L_100fec6cc:;
    __ZNSt3__112__next_primeEm(0x835e0000, (0x2 > a0 ? 0x2 : a0), a2);  /* 0x100fec708 */
    /* decoy store removed: slot never read */
    if (((t5 + ((0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000)) == 0xd7ac0000)) goto L_100fec6c4;  /* 0x100fec71c */
    goto L_100fec154;  /* 0x100fec71c */
L_100fec720:;
    t9 = ax_dispatch(0x101e7ce38, ((t5 + ((0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000)) == 0xd7ac0000 ? 1 : 0)) - 0x3e0f7c49842275c;  /* 0x100fec758 */
    t10 = (*(uint32_t *)(a0 + 0x20) - 0x835e0000) & (*(uint32_t *)(a0 + 0x20)) << (*(uint32_t *)(a0 + 0x20)) - (*(uint32_t *)(a0 + 0x20) - 0x835e0000) ^ (*(uint32_t *)(a0 + 0x20));  /* 0x100fec788 */
    /* decoy store removed: slot never read */
    if (((t9 - 0x3e0f7c418cbf0cc) < 0x6b820000)) goto L_100fec154;  /* 0x100fec7ac */
    goto L_100fec720;  /* 0x100fec7ac */
L_100fec7b0:;
    /* 0x100fec7d4: umull x9, w9, w10 */
    t11 = (0x16b1f23f6 >> (*(uint32_t *)(a0 + 0x20))) | ~ (ax_dispatch(0x101e7ce38, ((t5 + ((0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000)) == 0xd7ac0000 ? 1 : 0)));  /* 0x100fec7e0 */
    t12 = (0x16b1f23f6 >> (*(uint32_t *)(a0 + 0x20))) | (ax_dispatch(0x101e7ce38, ((t5 + ((0x27b74151 / 0xc860bc3b + 0xb1a70000) | 0x3c0d0000)) == 0xd7ac0000 ? 1 : 0)));  /* 0x100fec7e8 */
    /* decoy store removed: slot never read */
    if (((t11 | ~ t12) == 0xd8270000)) goto L_100fec7b0;  /* 0x100fec810 */
    goto L_100fec610;  /* 0x100fec810 */
L_100fecb54:;  /* target 0x100fecb54 was not a block leader */
    /* control continues at the address above */
L_100fecb78:;  /* target 0x100fecb78 was not a block leader */
    /* control continues at the address above */
L_100fecbe4:;  /* target 0x100fecbe4 was not a block leader */
    /* control continues at the address above */
L_100fecc88:;  /* target 0x100fecc88 was not a block leader */
    /* control continues at the address above */
L_100fecd04:;  /* target 0x100fecd04 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100fec814(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fec814 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x750];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) {
    L_100fecb54:;
        /* decoy store removed: slot never read */
        if (((a1 >> 0x3d) != 0x0)) {
        L_100fecb78:;
            /* 0x100fecba4: umull x8, w8, w9 */
            /* decoy store removed: slot never read */
            if (((((0xc2f40cce / 0x36f31969) >> 0x3f) & ~ 0xcd115cac) != 0xaa9e79d6)) goto L_100fed3c4;  /* 0x100fecbe0 */
            goto L_100fed3b8;  /* 0x100fecbe0 */
        }
        *(uint64_t *)(a0) = 0;  /* 0x100fecbe8 */
        /* decoy store removed: slot never read */
        if ((a1 == 0x0)) goto L_100fed7bc;  /* 0x100fecc04 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d0f8, 0x1));  /* table 101e7d0f8, 64 entries */  /* 0x100fecc84 */
        return 0;  /* 0x100fecc84 */
        }
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e7ced8 */  /* 0x100fecd00 */
        case 0: goto L_100fecd04;
        case 1: goto L_100fecd04;
    }
L_100fecd04:;
    t1 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x100fecd04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d028, 0x0));  /* table 101e7d028, 64 entries */  /* 0x100fecd20 */
    return 0;  /* 0x100fecd20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d038, 0x0));  /* table 101e7d038, 64 entries */  /* 0x100fecdcc */
    return 0;  /* 0x100fecdcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cfd8, 0x0));  /* table 101e7cfd8, 64 entries */  /* 0x100fece44 */
    return 0;  /* 0x100fece44 */
    /* 0x100fece50: eon w16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cfe8, 0x1));  /* table 101e7cfe8, 64 entries */  /* 0x100fece90 */
    return 0;  /* 0x100fece90 */
    /* 0x100fece9c: eon w16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cfe8, 0x1));  /* table 101e7cfe8, 64 entries */  /* 0x100fecedc */
    return 0;  /* 0x100fecedc */
    /* decoy store removed: slot never read */
    if ((0x101e7ced8 < a1)) {
        goto L_100fecfd4;  /* 0x100fecf04 */
    }
    goto L_100fecfd4;  /* 0x100fecf08 */
L_100fecf0c:;
    /* 0x100fecf54: umull x10, w10, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cf68, 0x0));  /* table 101e7cf68, 64 entries */  /* 0x100fecf7c */
    return 0;  /* 0x100fecf7c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7cf68, 0x0)) == 0x0)) goto L_100fed694;  /* 0x100fecf98 */
    /* 0x100fecfa0: fmov d0, x20 */
    /* 0x100fecfa4: cnt v0.8b, v0.8b */
    /* 0x100fecfa8: uaddlv h0, v0.8b */
    /* 0x100fecfac: fmov w8, s0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101e7cf88, ((ax_dispatch(0x101e7cf68, 0x0)) == 0x0 ? 1 : 0))) < 0x2)) goto L_100fecfcc;  /* 0x100fecfc8 */
    goto L_100fecdd0;  /* 0x100fecfc8 */
L_100fecfd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d008, 0x1));  /* table 101e7d008, 64 entries */  /* 0x100fed04c */
    return 0;  /* 0x100fed04c */
L_100fed050:;
    t2 = ((((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9) & ~ 0xfed15ee6) * (0xfed15ee6 & ~ (((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9));  /* 0x100fed084 */
    t3 = ((((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9) | 0xfed15ee6) * ((((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9) & 0xfed15ee6) + t2;  /* 0x100fed090 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9) & 0xfed15ee6);  /* runtime-computed target */  /* 0x100fed0b8 */
    return 0;  /* 0x100fed0b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9) & 0xfed15ee6);  /* runtime-computed target */  /* 0x100fed0d4 */
    return 0;  /* 0x100fed0d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump((((0xd2a89ec3 / 0xc308835a) + 0x1) - ((0xd2a89ec3 / 0xc308835a) & 0x1) + 0x28234aa9) & 0xfed15ee6);  /* runtime-computed target */  /* 0x100fed0f0 */
    return 0;  /* 0x100fed0f0 */
    t4 = ((*(uint64_t *)((ax_dispatch(0x101e7d008, 0x1)) + 0x8)) / a1) * a1 - (*(uint64_t *)((ax_dispatch(0x101e7d008, 0x1)) + 0x8));  /* 0x100fed0f8 */
    goto L_100fed108;  /* 0x100fed0fc */
L_100fed100:;
L_100fed108:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x67b23bc);  /* runtime-computed target */  /* 0x100fed160 */
    return 0;  /* 0x100fed160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xfc4bce6d);  /* runtime-computed target */  /* 0x100fed1bc */
    return 0;  /* 0x100fed1bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6459446b);  /* runtime-computed target */  /* 0x100fed1dc */
    return 0;  /* 0x100fed1dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6459446b);  /* runtime-computed target */  /* 0x100fed200 */
    return 0;  /* 0x100fed200 */
    t5 = ((0x28cec7f5 / 0x7d3b96ac) & 0xd3b31394) | (ax_dispatch(0x101e7cfe8, 0x1)) & ~ ((0x28cec7f5 / 0x7d3b96ac) & 0xd3b31394) & ~ (ax_dispatch(0x101e7cfe8, 0x1));  /* 0x100fed230 */
    /* 0x100fed23c: umull x17, w17, w21 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x93bc16a1);  /* runtime-computed target */  /* 0x100fed264 */
    return 0;  /* 0x100fed264 */
    *(uint64_t *)(((0x93bc16a1) + (t4 & (a1 - 0x1)))) = ax_dispatch(0x101e7cf68, 0x0);  /* 0x100fed268 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0)) goto L_100fed694;  /* 0x100fed290 */
    goto L_100fed358;  /* 0x100fed290 */
L_100fed294:;
    *(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0))) = *(uint64_t *)(*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1)));  /* 0x100fed2d4 */
    *(uint64_t *)(*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (t4 & (a1 - 0x1))));  /* 0x100fed2e8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (t4 & (a1 - 0x1))))) = *(uint64_t *)(ax_dispatch(0x101e7d008, 0x1));  /* 0x100fed2f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6459446b);  /* runtime-computed target */  /* 0x100fed30c */
    return 0;  /* 0x100fed30c */
    *(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0))) = *(uint64_t *)(*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1)));  /* 0x100fed314 */
    *(uint64_t *)(*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(a0)) + (t4 & (a1 - 0x1))));  /* 0x100fed324 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0)) + (t4 & (a1 - 0x1))))) = *(uint64_t *)(ax_dispatch(0x101e7d008, 0x1));  /* 0x100fed330 */
    goto L_100fed294;  /* 0x100fed334 */
L_100fed338:;
    t6 = ((*(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)))) == 0x0 ? 1 : 0);  /* 0x100fed340 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d0d8, t6));  /* table 101e7d0d8, 64 entries */  /* 0x100fed354 */
    return 0;  /* 0x100fed354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d038, 0x0));  /* table 101e7d038, 64 entries */  /* 0x100fed3ac */
    return 0;  /* 0x100fed3ac */
    goto L_100fed050;  /* 0x100fed3b4 */
L_100fed3b8:;
    t7 = (uint64_t)__Znwm(0x6459446b, 0x5f389b9e, 0x5b376176);  /* 0x100fed3bc */
    *(uint64_t *)(a0) = t7;  /* 0x100fed3c0 */
    t8 = (((0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17) - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) | ~ 0xbfdf74ab) * (((0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17) - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) & ~ 0xbfdf74ab);  /* 0x100fed3f0 */
    t9 = (((0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17) - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) | 0xbfdf74ab) * (((0xe5f72ad4 / 0x4f90b9f3) & ~ 0x60a53c17) - (0x60a53c17 & ~ (0xe5f72ad4 / 0x4f90b9f3)) & 0xbfdf74ab) + t8;  /* 0x100fed3fc */
    t10 = (uint64_t)__Znwm(0x6459446b, 0x5f389b9e, 0x5b376176);  /* 0x100fed420 */
    *(uint64_t *)(a0) = t10;  /* 0x100fed428 */
    /* decoy store removed: slot never read */
    if (((t9 | 0x6f2df17) > 0x4f6e8371)) goto L_100fed440;  /* 0x100fed43c */
    goto L_100fed3b8;  /* 0x100fed43c */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101e7cf18, ((ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0))) == 0x0 ? 1 : 0));  /* 0x100fed450 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x100fed458 */
    return 0;  /* 0x100fed458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cf28, 0x0));  /* table 101e7cf28, 64 entries */  /* 0x100fed4d4 */
    return 0;  /* 0x100fed4d4 */
    t12 = ((ax_dispatch(0x101e7cf28, 0x0)) & ~ 0x25d2d1a8) | (0x25d2d1a8 & ~ (ax_dispatch(0x101e7cf28, 0x0))) ^ ((ax_dispatch(0x101e7cf28, 0x0)) & ~ 0xb7fec9c) | (0xb7fec9c & ~ (ax_dispatch(0x101e7cf28, 0x0)));  /* 0x100fed500 */
    t13 = ((t12 | 0xab46a79) | 0xdf504af039adc7d9) * ((t12 | 0xab46a79) & 0xdf504af039adc7d9) + ((t12 | 0xab46a79) & ~ 0xdf504af039adc7d9) * (0xdf504af039adc7d9 & ~ (t12 | 0xab46a79));  /* 0x100fed524 */
    /* decoy store removed: slot never read */
    if (((t13 + 0xbc37595b) > 0xf007c8f7)) goto L_100fed5b4;  /* 0x100fed554 */
L_100fed558:;
    /* 0x100fed580: umull x12, w12, w13 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (*(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)))))) = 0;  /* 0x100fed59c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cfa8, 0x1));  /* table 101e7cfa8, 64 entries */  /* 0x100fed5b0 */
    return 0;  /* 0x100fed5b0 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (*(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)))))) = 0;  /* 0x100fed5b8 */
    goto L_100fed558;  /* 0x100fed5bc */
L_100fed5c0:;
    t14 = ((*(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)))) & 0x1) + ((*(uint64_t *)(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)))) | 0x1);  /* 0x100fed5c8 */
    /* decoy store removed: slot never read */
    if ((t14 == a1)) goto L_100fecf0c;  /* 0x100fed5e4 */
    goto L_100fed4d8;  /* 0x100fed5e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cf48, 0x0));  /* table 101e7cf48, 64 entries */  /* 0x100fed690 */
    return 0;  /* 0x100fed690 */
    return (uint64_t)0x2a42a48;  /* 0x100fed6b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cf58, 0x1));  /* table 101e7cf58, 64 entries */  /* 0x100fed740 */
    return 0;  /* 0x100fed740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cf78, 0x1));  /* table 101e7cf78, 64 entries */  /* 0x100fed7b8 */
    return 0;  /* 0x100fed7b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d118, 0x1));  /* table 101e7d118, 64 entries */  /* 0x100fed830 */
    return 0;  /* 0x100fed830 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100fed834 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100fed868 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d128, 0x0));  /* table 101e7d128, 64 entries */  /* 0x100fed87c */
    return 0;  /* 0x100fed87c */
    __ZdlPvm(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)), (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4d8a2000);  /* 0x100fed88c */
    __ZdlPvm(ax_dispatch(0x101e7d0d8, ((*(uint64_t *)(ax_dispatch(0x101e7d008, 0x1))) == 0x0 ? 1 : 0)), (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4d8a2000);  /* 0x100fed8f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7cf38, 0x0));  /* table 101e7cf38, 64 entries */  /* 0x100fed904 */
    return 0;  /* 0x100fed904 */
    __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4d8a2000);  /* 0x100fed914 */
    __ZdlPvm(a1, (*(uint64_t *)(a0 + 0x8)) << 0x3, 0x4d8a2000);  /* 0x100fed968 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d108, 0x1));  /* table 101e7d108, 64 entries */  /* 0x100fed97c */
    return 0;  /* 0x100fed97c */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x177bb460))) = a0;  /* 0x100fed984 */
    t15 = ((0x47bfb46a / 0xd28f9ea8) + 0xa2c1072e) | (ax_dispatch(0x101e7cf78, 0x1)) & ~ ((0x47bfb46a / 0xd28f9ea8) + 0xa2c1072e) ^ (ax_dispatch(0x101e7cf78, 0x1));  /* 0x100fed9b0 */
    *(uint64_t *)(((*(uint64_t *)(a0)) + (0x177bb460))) = a0;  /* 0x100fed9d0 */
    /* decoy store removed: slot never read */
    if (((t15 + 0x2f57ff82) > 0x310ed299)) {
        goto L_100fed980;  /* 0x100fed9ec */
    }
    /* control continues at the address above */
L_100fecdd0:;  /* target 0x100fecdd0 was not a block leader */
    /* control continues at the address above */
L_100fecfcc:;  /* target 0x100fecfcc was not a block leader */
    /* control continues at the address above */
L_100fed358:;  /* target 0x100fed358 was not a block leader */
    /* control continues at the address above */
L_100fed3c4:;  /* target 0x100fed3c4 was not a block leader */
    /* control continues at the address above */
L_100fed440:;  /* target 0x100fed440 was not a block leader */
    /* control continues at the address above */
L_100fed4d8:;  /* target 0x100fed4d8 was not a block leader */
    /* control continues at the address above */
L_100fed5b4:;  /* target 0x100fed5b4 was not a block leader */
    /* control continues at the address above */
L_100fed694:;  /* target 0x100fed694 was not a block leader */
    /* control continues at the address above */
L_100fed7bc:;  /* target 0x100fed7bc was not a block leader */
    /* control continues at the address above */
L_100fed980:;  /* target 0x100fed980 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100fed9f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fed9f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* 0x100feda64: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d138, 0x1));  /* table 101e7d138, 64 entries */  /* 0x100fedaf4 */
    return 0;  /* 0x100fedaf4 */
L_100fedaf8:;
    __ZdlPvm(a0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100fedb00 */
L_100fedb04:;
    /* decoy store removed: slot never read */
L_100fedb80:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d178, 0x1));  /* table 101e7d178, 64 entries */  /* 0x100fedbb4 */
    return 0;  /* 0x100fedbb4 */
L_100fedbb8:;
    return (uint64_t)a0;  /* 0x100fedbcc */
L_100fedbd0:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100fedb04;  /* 0x100fedbe8 */
    goto L_100fedaf8;  /* 0x100fedbe8 */
L_100fedbec:;
    t1 = sub_100fedc68(a0, *(uint64_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100fedbf4 */
    *(uint64_t *)(a0) = 0;  /* 0x100fedbf8 */
L_100fedbfc:;
    t2 = sub_100fedc68(a0, *(uint64_t *)(a0 + 0x10), a2, a3, a4, a5);  /* 0x100fedc48 */
    *(uint64_t *)(a0) = 0;  /* 0x100fedc50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d148, 0x0));  /* table 101e7d148, 64 entries */  /* 0x100fedc64 */
    return 0;  /* 0x100fedc64 */
}

uint64_t sub_100fedc68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fedc68 */
{
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_100fedf80;  /* 0x100fedd7c */
L_100fedd80:;
    /* decoy store removed: slot never read */
    if ((((((0x1701a8f3 / 0xf4a6edd9) | 0xa64071ad) - 0x49d6595c) + 0xcc97686d) == 0xb7bc99b0)) {
    L_100feddd8:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d1a8, 0x1));  /* table 101e7d1a8, 64 entries */  /* 0x100fede54 */
        return 0;  /* 0x100fede54 */
    }
    goto L_100feddd8;  /* 0x100fede58 */
L_100fede5c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d1b8, /* ubfx */ 0));  /* table 101e7d1b8, 64 entries */  /* 0x100fede70 */
    return 0;  /* 0x100fede70 */
L_100fede74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d1c8, 0x1));  /* table 101e7d1c8, 64 entries */  /* 0x100fede9c */
    return 0;  /* 0x100fede9c */
L_100fedea0:;
    __ZdlPvm(*(uint64_t *)(a1 + 0x10), (*(uint64_t *)(a1 + 0x20)) & 0x7fffffffffffffff, a2);  /* 0x100fedeac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d1c8, 0x1));  /* table 101e7d1c8, 64 entries */  /* 0x100feded8 */
    return 0;  /* 0x100feded8 */
L_100fededc:;
    __ZdlPvm(a1, 0x30, a2);  /* 0x100fedee4 */
L_100fedee8:;
    __ZdlPvm(a1, 0x30, a2);  /* 0x100fedf48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d1d8, 0x1));  /* table 101e7d1d8, 64 entries */  /* 0x100fedf5c */
    return 0;  /* 0x100fedf5c */
L_100fedf60:;
    /* decoy store removed: slot never read */
    if ((x25 == 0x0)) goto L_100fedf80;  /* 0x100fedf7c */
    goto L_100fedd80;  /* 0x100fedf7c */
L_100fedf80:;
    /* decoy store removed: slot never read */
L_100fedffc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d208, 0x1));  /* table 101e7d208, 64 entries */  /* 0x100fee05c */
    return 0;  /* 0x100fee05c */
L_100fee060:;
    return (uint64_t)0x12a08004;  /* 0x100fee07c */
}

uint64_t sub_100fee080(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fee080 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    /* 0x100fee104: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d218, 0x1));  /* table 101e7d218, 64 entries */  /* 0x100fee1d0 */
    return 0;  /* 0x100fee1d0 */
L_100fee1d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d228, 0x0));  /* table 101e7d228, 64 entries */  /* 0x100fee228 */
    return 0;  /* 0x100fee228 */
L_100fee22c:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) goto L_100fee33c;  /* 0x100fee254 */
L_100fee258:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d248, 0x1));  /* table 101e7d248, 64 entries */  /* 0x100fee2a8 */
    return 0;  /* 0x100fee2a8 */
L_100fee2ac:;
    __ZdlPvm(x20, 0x840, a2);  /* 0x100fee2b4 */
L_100fee2b8:;
    __ZdlPvm(x20, 0x840, a2);  /* 0x100fee304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d258, 0x1));  /* table 101e7d258, 64 entries */  /* 0x100fee318 */
    return 0;  /* 0x100fee318 */
L_100fee31c:;
    /* decoy store removed: slot never read */
    if ((x24 == 0x0)) goto L_100fee33c;  /* 0x100fee338 */
    goto L_100fee258;  /* 0x100fee338 */
L_100fee33c:;
    /* 0x100fee384: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d278, 0x0));  /* table 101e7d278, 64 entries */  /* 0x100fee3ac */
    return 0;  /* 0x100fee3ac */
L_100fee3b0:;
    *(uint64_t *)(a0) = 0;  /* 0x100fee3b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ee3b00fee3ec);  /* runtime-computed target */  /* 0x100fee3c8 */
    return 0;  /* 0x100fee3c8 */
L_100fee3cc:;
    *(uint64_t *)(a0) = 0;  /* 0x100fee3cc */
    *(uint64_t *)(a0) = 0;  /* 0x100fee3d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008ee3b00fee3ec);  /* runtime-computed target */  /* 0x100fee3e8 */
    return 0;  /* 0x100fee3e8 */
L_100fee3ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d298, 0x1));  /* table 101e7d298, 64 entries */  /* 0x100fee404 */
    return 0;  /* 0x100fee404 */
L_100fee408:;
    __ZdlPvm(0, (*(uint64_t *)(a0 + 0x8)) << 0x3, a2);  /* 0x100fee410 */
L_100fee414:;
    return (uint64_t)a0;  /* 0x100fee430 */
}

uint64_t sub_100fee434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fee434 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x610];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d2a8, 0x0));  /* table 101e7d2a8, 64 entries */  /* 0x100fee574 */
    return 0;  /* 0x100fee574 */
L_100fee578:;
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) {
    L_100fee594:;
        /* 0x100fee5cc: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d2d8, 0x0));  /* table 101e7d2d8, 64 entries */  /* 0x100fee608 */
        return 0;  /* 0x100fee608 */
    L_100fee60c:;
        __ZdlPvm(x22, 0x840, a2);  /* 0x100fee614 */
    L_100fee618:;
        __ZdlPvm(x22, 0x840, a2);  /* 0x100fee65c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d2e8, 0x0));  /* table 101e7d2e8, 64 entries */  /* 0x100fee670 */
        return 0;  /* 0x100fee670 */
    }
    /* 0x100fee698: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d2f8, 0x0));  /* table 101e7d2f8, 64 entries */  /* 0x100fee6e4 */
    return 0;  /* 0x100fee6e4 */
L_100fee6e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d308, 0x1));  /* table 101e7d308, 64 entries */  /* 0x100fee73c */
    return 0;  /* 0x100fee73c */
L_100fee740:;
    return (uint64_t)x19;  /* 0x100fee75c */
L_100fee760:;
    t1 = sub_100fee7f0(0x9512aa95, 0x98381a22, a2, a3, a4, a5);  /* 0x100fee774 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100fee778 */
L_100fee77c:;
    t2 = sub_100fee7f0(0x9512aa95, 0x98381a22, a2, a3, a4, a5);  /* 0x100fee7d0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100fee7d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x100fee7ec */
    return 0;  /* 0x100fee7ec */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4d0) = 0x101e7d318;  /* 0x100fee804 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4c0) = 0x101e7d328;  /* 0x100fee81c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4b0) = 0x101e7d338;  /* 0x100fee830 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4a0) = 0x101e7d348;  /* 0x100fee834 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x490) = 0x101e7d358;  /* 0x100fee848 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x480) = 0x101e78c30;  /* 0x100fee84c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x470) = 0x101e7d368;  /* 0x100fee860 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x460) = 0x101e7d378;  /* 0x100fee86c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x450) = 0x101e7d388;  /* 0x100fee878 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x440) = 0x101e78c30;  /* 0x100fee87c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x430) = 0x101e7d398;  /* 0x100fee88c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x420) = 0x101e7d3a8;  /* 0x100fee898 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x410) = 0x101e78c30;  /* 0x100fee89c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x400) = 0x101e7d3b8;  /* 0x100fee8b0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3f0) = 0x101e7d3c8;  /* 0x100fee8bc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3e0) = 0x101e7d3d8;  /* 0x100fee8c8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3d0) = 0x101e7d3e8;  /* 0x100fee8d4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3c0) = 0x101e7d3f8;  /* 0x100fee8e0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3b0) = 0x101e7d408;  /* 0x100fee8ec */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3a0) = 0x101e7d418;  /* 0x100fee8f8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x390) = 0x101e7d428;  /* 0x100fee904 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x380) = 0x101e7d438;  /* 0x100fee910 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x370) = 0x101e7d448;  /* 0x100fee91c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x360) = 0x101e7d458;  /* 0x100fee928 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x350) = 0x101e78c30;  /* 0x100fee92c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x340) = 0x101e7d468;  /* 0x100fee940 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x330) = 0x101e78c30;  /* 0x100fee944 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x320) = 0x101e7d478;  /* 0x100fee954 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x310) = 0x101e7d488;  /* 0x100fee968 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x300) = 0x101e7d498;  /* 0x100fee96c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2f0) = 0x101e7d4a8;  /* 0x100fee980 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2e0) = 0x101e7d4b8;  /* 0x100fee984 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2d0) = 0x101e7d4c8;  /* 0x100fee998 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2c0) = 0x101e7d4d8;  /* 0x100fee99c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2b0) = 0x101e7d4e8;  /* 0x100fee9b0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2a0) = 0x101e7d4f8;  /* 0x100fee9b4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x290) = 0x101e78c30;  /* 0x100fee9b8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x280) = 0x101e7d508;  /* 0x100fee9c8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x270) = 0x101e7d518;  /* 0x100fee9d4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x260) = 0x101e7d528;  /* 0x100fee9e0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x250) = 0x101e7d538;  /* 0x100fee9ec */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x240) = 0x101e7d548;  /* 0x100fee9fc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x230) = 0x101e78c30;  /* 0x100feea00 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x220) = 0x101e7d558;  /* 0x100feea10 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x210) = 0x101e7d568;  /* 0x100feea1c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x200) = 0x101e7d578;  /* 0x100feea28 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1f0) = 0x101e78c30;  /* 0x100feea2c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1e0) = 0x101e7d588;  /* 0x100feea40 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1d0) = 0x101e7d598;  /* 0x100feea4c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1c0) = 0x101e7d5a8;  /* 0x100feea58 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1b0) = 0x101e7d5b8;  /* 0x100feea64 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1a0) = 0x101e7d5c8;  /* 0x100feea70 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x190) = 0x101e7d5d8;  /* 0x100feea7c */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180) = 0x101e7d5e8;  /* 0x100feea88 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x170) = 0x101e7d5f8;  /* 0x100feea94 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x160) = 0x101e78c30;  /* 0x100feea98 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x150) = 0x101e7d608;  /* 0x100feeaac */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x140) = 0x101e7d618;  /* 0x100feeab8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x130) = 0x101e7d628;  /* 0x100feeac4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x120) = 0x101e78c30;  /* 0x100feeac8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x110) = 0x101e7d638;  /* 0x100feead8 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x100) = 0x101e7d648;  /* 0x100feeae4 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xf0) = 0x101e7d658;  /* 0x100feeaf0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xe0) = 0x101e7d668;  /* 0x100feeafc */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xd0) = 0x101e7d678;  /* 0x100feeb08 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xc0) = 0x101e78c30;  /* 0x100feeb0c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xb0) = 0x101e78c30;  /* 0x100feeb18 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xa0) = 0x101e78c30;  /* 0x100feeb24 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x90) = 0x101e78c30;  /* 0x100feeb30 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x80) = 0x101e78c30;  /* 0x100feeb3c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x70) = 0x101e78c30;  /* 0x100feeb48 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x60) = 0x101e78c30;  /* 0x100feeb54 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x50) = 0x101e78c30;  /* 0x100feeb60 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x40) = 0x101e78c30;  /* 0x100feeb6c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x30) = 0x101e78c30;  /* 0x100feeb78 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x20) = 0x101e78c30;  /* 0x100feeb84 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x10) = 0x101e78c30;  /* 0x100feeb90 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) = 0x101e78c30;  /* 0x100feeb9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008b5c100feec10);  /* runtime-computed target */  /* 0x100feec0c */
    return 0;  /* 0x100feec0c */
L_100feec10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4c0)) + (0x1)));  /* runtime-computed target */  /* 0x100feec60 */
    return 0;  /* 0x100feec60 */
L_100feec64:;
    /* 0x100feec64: fmov d0, x10 */
    /* 0x100feec68: cnt v0.8b, v0.8b */
    /* 0x100feec6c: uaddlv h0, v0.8b */
    /* 0x100feec70: fmov w13, s0 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4b0)) + (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4c0)) < 0x2 ? 1 : 0)));  /* 0x100feec84 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100feec8c */
    return 0;  /* 0x100feec8c */
L_100feec90:;
    /* 0x100feecb0: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x470)) + (0x1)));  /* runtime-computed target */  /* 0x100feece4 */
    return 0;  /* 0x100feece4 */
L_100feece8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x460)));  /* runtime-computed target */  /* 0x100feecf8 */
    return 0;  /* 0x100feecf8 */
L_100feecfc:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x450)) + (((*(uint64_t *)(0x98381a22 + 0x8)) < (*(uint64_t *)(t2 + 0x8)) ? 1 : 0)));  /* 0x100feed0c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100feed14 */
    return 0;  /* 0x100feed14 */
L_100feed18:;
    t5 = (*(uint64_t *)(0x98381a22 + 0x8)) / (*(uint64_t *)(t2 + 0x8)) * (*(uint64_t *)(t2 + 0x8)) - (*(uint64_t *)(0x98381a22 + 0x8));  /* 0x100feed1c */
    goto L_100fef98c;  /* 0x100feed20 */
L_100feed24:;
    /* 0x100feed70: umull x11, w11, w14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4a0)) + (0x1)));  /* runtime-computed target */  /* 0x100feed98 */
    return 0;  /* 0x100feed98 */
L_100feed9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3a0)) + (0x1)));  /* runtime-computed target */  /* 0x100feee14 */
    return 0;  /* 0x100feee14 */
    /* 0x100feee60: umull x17, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1b0)) + (0x0)));  /* runtime-computed target */  /* 0x100feee9c */
    return 0;  /* 0x100feee9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1a0)) + (0x1)));  /* runtime-computed target */  /* 0x100feef0c */
    return 0;  /* 0x100feef0c */
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x190)) + (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4c0)) < 0x2 ? 1 : 0)));  /* 0x100feef20 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100feef28 */
    return 0;  /* 0x100feef28 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x150)) + (((*(uint64_t *)(0x20fa423 + 0x8)) < (*(uint64_t *)(t2 + 0x8)) ? 1 : 0)));  /* 0x100feef3c */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100feef48 */
    return 0;  /* 0x100feef48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x140)) + (0x1)));  /* runtime-computed target */  /* 0x100feefc8 */
    return 0;  /* 0x100feefc8 */
L_100feefcc:;
    t8 = ((((0xc832dc73 / 0xfb5d8352) | 0x79576ce1) & ~ 0xb58a76a3) | ~ (((0xc832dc73 / 0xfb5d8352) | 0x79576ce1) | 0xb58a76a3) == 0x2b6bb22 ? 1 : 0);  /* 0x100fef000 */
    t9 = (*(uint64_t *)(0x20fa423 + 0x8)) / (*(uint64_t *)(t2 + 0x8)) * (*(uint64_t *)(t2 + 0x8)) - (*(uint64_t *)(0x20fa423 + 0x8));  /* 0x100fef008 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x130)) + (t8)));  /* runtime-computed target */  /* 0x100fef01c */
    return 0;  /* 0x100fef01c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180)));  /* runtime-computed target */  /* 0x100fef048 */
    return 0;  /* 0x100fef048 */
L_100fef04c:;
    t10 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180))) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x4a0)) + (0x1))) ? 1 : 0);  /* 0x100fef050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xf0)) + (t10)));  /* runtime-computed target */  /* 0x100fef068 */
    return 0;  /* 0x100fef068 */
L_100fef06c:;
    t11 = ((0x39717752 / 0x82d4779b) | 0x1a49244b) * ((0x39717752 / 0x82d4779b) & 0x1a49244b) + ((0x39717752 / 0x82d4779b) | ~ 0x1a49244b) * ((0x39717752 / 0x82d4779b) & ~ 0x1a49244b);  /* 0x100fef0b0 */
    /* decoy store removed: slot never read */
    t12 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xe0)) + (((((t11 + (0xa97cb6e6 | ~ t11)) + 0x1) | 0x90c14160) != 0x2afd14d2 ? 1 : 0)));  /* 0x100fef0ec */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x100fef0f4 */
    return 0;  /* 0x100fef0f4 */
    t13 = (((((*(uint32_t *)(0x46 + 0x59c)) | (*(uint32_t *)(a6 + 0x5a0)) + 0x4913a72a) - 0xf62cba25) * 0x4e63b244) < 0x1992a763 ? 1 : 0);  /* 0x100fef124 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2d0)) + (t13)));  /* runtime-computed target */  /* 0x100fef13c */
    return 0;  /* 0x100fef13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x280)) + (0x1)));  /* runtime-computed target */  /* 0x100fef1d0 */
    return 0;  /* 0x100fef1d0 */
L_100fef1d4:;
    /* decoy store removed: slot never read */
    t14 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3b0)) + (((*(uint64_t *)(0x98381a22 + 0x8)) == (t2 + 0x10) ? 1 : 0)));  /* 0x100fef1e8 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100fef1f0 */
    return 0;  /* 0x100fef1f0 */
L_100fef1f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x310)) + (0x0)));  /* runtime-computed target */  /* 0x100fef294 */
    return 0;  /* 0x100fef294 */
L_100fef298:;
    /* 0x100fef2c0: umull x16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x300)) + (0x1)));  /* runtime-computed target */  /* 0x100fef2f8 */
    return 0;  /* 0x100fef2f8 */
L_100fef2fc:;
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2f0)) + (((*(uint64_t *)(0x98381a22)) == 0x0 ? 1 : 0)));  /* 0x100fef30c */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100fef314 */
    return 0;  /* 0x100fef314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2e0)) + (0x0)));  /* runtime-computed target */  /* 0x100fef3a4 */
    return 0;  /* 0x100fef3a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2d0)) + (0x0)));  /* runtime-computed target */  /* 0x100fef3ec */
    return 0;  /* 0x100fef3ec */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2c0)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180))) < 0x2 ? 1 : 0)));  /* 0x100fef400 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100fef408 */
    return 0;  /* 0x100fef408 */
    /* 0x100fef444: umull x17, w17, w2 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x2b0)) + (0x0)));  /* runtime-computed target */  /* 0x100fef478 */
    return 0;  /* 0x100fef478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1c0)) + ((t12 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fef498 */
    return 0;  /* 0x100fef498 */
    /* decoy store removed: slot never read */
    t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x210)) + ((((((0x4374999a / 0x8d7d28a9) ^ 0x69861672) | 0x86414108) + 0x9c09d50a) > 0x7ceba25c ? 1 : 0)));  /* 0x100fef4ec */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x100fef4f4 */
    return 0;  /* 0x100fef4f4 */
    t18 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x1c0)) + ((t12 == 0x0 ? 1 : 0)))) == 0x235729cb ? 1 : 0);  /* 0x100fef4fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x200)) + (t18)));  /* runtime-computed target */  /* 0x100fef510 */
    return 0;  /* 0x100fef510 */
    *(uint64_t *)(((t12) + (0x235729cb))) = 0;  /* 0x100fef514 */
    goto L_100fef8bc;  /* 0x100fef518 */
L_100fef51c:;
    t19 = (t18 & ~ (0x7f94a2c9 / 0xb66dc7f6)) & ~ ((0x7f94a2c9 / 0xb66dc7f6) & ~ t18) | ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x200)) + (t18)));  /* 0x100fef544 */
    t20 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x200)) + (t18))) | ~ (t18 & ~ (0x7f94a2c9 / 0xb66dc7f6)) & ~ ((0x7f94a2c9 / 0xb66dc7f6) & ~ t18);  /* 0x100fef54c */
    /* 0x100fef558: eon w17, w17, w14 */
    /* decoy store removed: slot never read */
    t21 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x400)) + (((t19 | ~ t20) + (t2 + 0x10) & ~ (t19 | ~ t20) == 0xc9655337 ? 1 : 0)));  /* 0x100fef578 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x100fef580 */
    return 0;  /* 0x100fef580 */
L_100fef584:;
    t22 = (0xf7d3cfa680d8b0 | t17) * (0xf7d3cfa680d8b0 & t17) + (0xf7d3cfa680d8b0 & ~ t17) * (t17 & 0xf7d3cf597f274f);  /* 0x100fef5d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3f0)) + ((t22 != 0xd7c1cc47 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fef600 */
    return 0;  /* 0x100fef600 */
L_100fef604:;
    goto L_100fef584;  /* 0x100fef604 */
L_100fef608:;
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3e0)) + (((*(uint64_t *)(0x32e0ffa)) == 0x98381a22 ? 1 : 0)));  /* 0x100fef618 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100fef620 */
    return 0;  /* 0x100fef620 */
L_100fef624:;
    /* 0x100fef65c: umull x17, w17, w2 */
    /* decoy store removed: slot never read */
    t24 = *(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x3d0)) + (((((0x9ad28ec3 / 0x4785fd36) | 0xade2a016) >> 0x3f) != 0xd9a35c50 ? 1 : 0)));  /* 0x100fef67c */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x100fef684 */
    return 0;  /* 0x100fef684 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x250)));  /* runtime-computed target */  /* 0x100fef6a8 */
    return 0;  /* 0x100fef6a8 */
L_100fef6ac:;
    *(uint64_t *)(((*(uint64_t *)(t2)) + (*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180))))) = 0x32e0ffa;  /* 0x100fef6b0 */
L_100fef6b4:;
    *(uint64_t *)(((*(uint64_t *)(t2)) + (*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180))))) = 0x32e0ffa;  /* 0x100fef6fc */
    t25 = (((((((0x94421571 / 0xb84f76a3) - 0x235729cb) - 0x80da62d1) + 0x235729cb) | 0xc48b8955) ^ 0x43f2a461) > 0x42d8fda0 ? 1 : 0);  /* 0x100fef700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0xd0)) + (t25)));  /* runtime-computed target */  /* 0x100fef718 */
    return 0;  /* 0x100fef718 */
L_100fef71c:;
    *(uint64_t *)(0x32e0ffa) = *(uint64_t *)(0x98381a22);  /* 0x100fef71c */
    *(uint64_t *)(0x98381a22) = 0;  /* 0x100fef720 */
    *(uint64_t *)(t2 + 0x18) = (*(uint64_t *)(t2 + 0x18)) - 0x1;  /* 0x100fef72c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0)))) = 0x98381a22;  /* 0x100fef730 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0))) + 0x8)) = 0xe46c2c98;  /* 0x100fef730 */
    *(uint8_t *)(((*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0))) + 0x10)) = 0x1;  /* 0x100fef738 */
    return (uint64_t)t2;  /* 0x100fef744 */
L_100fef748:;
    /* decoy store removed: slot never read */
    t26 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x380)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) + 0x88) + 0x180))) < 0x2 ? 1 : 0)));  /* 0x100fef758 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100fef760 */
    return 0;  /* 0x100fef760 */
L_100fef764:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x340)) + (((*(uint64_t *)(0x98381a22)) < 0x80da62d1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fef780 */
    return 0;  /* 0x100fef780 */
L_100fef784:;
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x320)) + ((((*(uint64_t *)(0x98381a22)) / 0x80da62d1) * 0x80da62d1 - (*(uint64_t *)(0x98381a22)) == 0x235729cb ? 1 : 0)));  /* 0x100fef79c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100fef7a4 */
    return 0;  /* 0x100fef7a4 */
L_100fef7a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x370)) + (0x0)));  /* runtime-computed target */  /* 0x100fef820 */
    return 0;  /* 0x100fef820 */
L_100fef824:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1 + 0x110)));  /* runtime-computed target */  /* 0x100fef834 */
    return 0;  /* 0x100fef834 */
L_100fef838:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1)));  /* runtime-computed target */  /* 0x100fef89c */
    return 0;  /* 0x100fef89c */
L_100fef8a0:;
    /* decoy store removed: slot never read */
    t28 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x320)) + (((*(uint64_t *)((*(uint64_t *)(0x1 + 0x370)) + (0x0))) == 0x235729cb ? 1 : 0)));  /* 0x100fef8b0 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x100fef8b8 */
    return 0;  /* 0x100fef8b8 */
L_100fef8bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1e0)) + (0x1)));  /* runtime-computed target */  /* 0x100fef92c */
    return 0;  /* 0x100fef92c */
L_100fef930:;
    /* 0x100fef958: umull x11, w11, w14 */
    /* decoy store removed: slot never read */
    t29 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x490)) + (((((0xc04aec05 / 0x9c4c1487) ^ 0x95f4434a) >> 0x3d) == 0xe005b8e6 ? 1 : 0)));  /* 0x100fef980 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x100fef988 */
    return 0;  /* 0x100fef988 */
L_100fef98c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x430)) + (0x0)));  /* runtime-computed target */  /* 0x100fefa1c */
    return 0;  /* 0x100fefa1c */
L_100fefa20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1 + 0x420)));  /* runtime-computed target */  /* 0x100fefa38 */
    return 0;  /* 0x100fefa38 */
L_100fefa3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x3c0)) + (0x0)));  /* runtime-computed target */  /* 0x100fefa98 */
    return 0;  /* 0x100fefa98 */
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x260)) + ((0xd6a72b72 < (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) ? 1 : 0)));  /* 0x100fefaac */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100fefab8 */
    return 0;  /* 0x100fefab8 */
    /* 0x100fefae0: umull x16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x220)) + (0x1)));  /* runtime-computed target */  /* 0x100fefb08 */
    return 0;  /* 0x100fefb08 */
    t31 = ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x220)) + (0x1)) + 0xf2237d15) + 0x4081cdf3) - (*(uint64_t *)((*(uint64_t *)(t2)) + (((*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) - 0x1) & 0x32e0ffa)));  /* 0x100fefb2c */
    /* 0x100fefb3c: umull x17, w17, w2 */
    t32 = (0x1 / (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1)))) * (*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) - 0x1;  /* 0x100fefb58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x240)) + ((((t31 >> 0x1) >> 0x3d) == 0xec1b09e0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fefb6c */
    return 0;  /* 0x100fefb6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1d0)) + (0x1)));  /* runtime-computed target */  /* 0x100fefbcc */
    return 0;  /* 0x100fefbcc */
    t33 = 0x42ef0415 & (*(uint64_t *)((*(uint64_t *)(t2)) + (((*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) - 0x1) & 0x32e0ffa)));  /* 0x100fefbf4 */
    t34 = 0x42ef0415 | (*(uint64_t *)((*(uint64_t *)(t2)) + (((*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) - 0x1) & 0x32e0ffa)));  /* 0x100fefbf8 */
    t35 = (0x1 & ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) - 0x1)) | ~ ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) | ~ 0x1);  /* 0x100fefc20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2a0)) + (((t33 + t34) < 0xf88f07db ? 1 : 0))));  /* runtime-computed target */  /* 0x100fefc34 */
    return 0;  /* 0x100fefc34 */
    t36 = *(uint64_t *)((*(uint64_t *)(t2)) + (((*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x1))) - 0x1) & 0x32e0ffa)) - 0x4ac2307f;  /* 0x100fefc54 */
    /* 0x100fefc68: umull x13, w13, w17 */
    t37 = ((((((t36 + 0x1) + 0x1) >> 0x3c) & ~ t35) << 0x1) - ((((t36 + 0x1) + 0x1) >> 0x3c) ^ t35) != 0x9d033c04 ? 1 : 0);  /* 0x100fefc8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x170)) + (t37)));  /* runtime-computed target */  /* 0x100fefcb0 */
    return 0;  /* 0x100fefcb0 */
    /* 0x100fefcd0: umull x17, w17, w4 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x270)) + (((((t35 | ~ 0x0 + 0x0) + 0x1) | ~ 0x1) | ~ (((t35 | ~ 0x0 + 0x0) + 0x1) | 0x1) < 0x94b79600 ? 1 : 0)));  /* 0x100fefd10 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100fefd18 */
    return 0;  /* 0x100fefd18 */
L_100fefd1c:;
    t39 = (((0xcbbcef & ~ t35) << 0x1) - (0xcbbcef ^ t35) | ~ 0x1) | ~ (0x1 | ~ ((0xcbbcef & ~ t35) << 0x1) - (0xcbbcef ^ t35));  /* 0x100fefd4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x360)) + (((t39 | t38) & ~ (t39 ^ t38) < 0xabfe3548 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fefd84 */
    return 0;  /* 0x100fefd84 */
L_100fefd88:;
    t40 = (0x9098f7b43379da8 | t35) * (0x9098f7b43379da8 & t35) + (0x9098f7b43379da8 | ~ t35) * (0x9098f7b43379da8 & ~ t35);  /* 0x100fefdcc */
    /* 0x100fefde4: umull x16, w16, w17 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x390)) + ((((t40 ^ 0x4c3ef03f) >> 0x3d) < 0x824f4c9 ? 1 : 0))));  /* runtime-computed target */  /* 0x100fefe10 */
    return 0;  /* 0x100fefe10 */
}

uint64_t sub_100fefe14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100fefe14 */
{
    uint64_t v8_23c = 0;  /* reconstructed temporary */
    uint64_t v8_d28 = 0;  /* reconstructed temporary */
    uint64_t v8_e1c = 0;  /* reconstructed temporary */
    uint64_t v9_3d4 = 0;  /* reconstructed temporary */
    uint64_t v9_d98 = 0;  /* reconstructed temporary */
    uint64_t v9_d9c = 0;  /* reconstructed temporary */
    uint64_t v10_d1c = 0;  /* reconstructed temporary */
    uint64_t v11_1d0 = 0;  /* reconstructed temporary */
    uint64_t v11_9fc = 0;  /* reconstructed temporary */
    uint64_t v11_e94 = 0;  /* reconstructed temporary */
    uint64_t v11_ea4 = 0;  /* reconstructed temporary */
    uint64_t v12_1c8 = 0;  /* reconstructed temporary */
    uint64_t v14_75c = 0;  /* reconstructed temporary */
    uint64_t v14_e8c = 0;  /* reconstructed temporary */
    uint64_t v15_e90 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x710];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d688, 0x1));  /* table 101e7d688, 64 entries */  /* 0x100ff01a8 */
    return 0;  /* 0x100ff01a8 */
L_100ff01ac:;
    v12_1c8 = 0x39e & ~ (((*(uint32_t *)((ax_dispatch(0x101e7d688, 0x1)) + 0x67c)) / (*(uint32_t *)(0x39a + 0x680)) ^ 0xe1a9101) ^ 0x39e);  /* 0x100ff01c8 */
    v11_1d0 = ((*(uint32_t *)((ax_dispatch(0x101e7d688, 0x1)) + 0x67c)) / (*(uint32_t *)(0x39a + 0x680)) ^ 0xe1a9101) + (v12_1c8 - 0x39e);  /* 0x100ff01d0 */
    /* decoy store removed: slot never read */
    if (((v11_1d0 | 0x625ab236) > 0x7a05835)) goto L_100ff0a30;  /* 0x100ff0200 */
    goto L_100ff09d8;  /* 0x100ff0200 */
L_100ff0204:;
    v8_23c = (w16 & ~ (0x3d6c69b / 0x45d8c8ff)) | ((0x3d6c69b / 0x45d8c8ff) & ~ w16) ^ (w16 & ~ a1) | (a1 & ~ w16) | ~ ((0x3d6c69b / 0x45d8c8ff) | ~ a1);  /* 0x100ff023c */
    /* 0x100ff0254: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((v8_23c | a2) & ~ (v8_23c ^ a2) >> 0x3d) > 0x9c4b0a67)) goto L_100ff02d4;  /* 0x100ff0284 */
L_100ff0288:;
    /* decoy store removed: slot never read */
    if (((0xa8995724 / 0xe43c6dc) + ((a3 + a4) + 0x50fe004b) > 0xd614e1e5)) goto L_100ff02d4;  /* 0x100ff02d0 */
    goto L_100ff0320;  /* 0x100ff02d0 */
L_100ff02d4:;
    /* decoy store removed: slot never read */
    if (((0xa8995724 / 0xe43c6dc) + ((a3 + a4) + 0x50fe004b) > 0xd614e1e5)) goto L_100ff02d4;  /* 0x100ff031c */
L_100ff0320:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x3d68b672 + 0x8)) == x21)) {
    L_100ff033c:;
        /* decoy store removed: slot never read */
    L_100ff0388:;
        /* 0x100ff03a8: umull x9, w9, w10 */
        /* decoy store removed: slot never read */
        v9_3d4 = ax_dispatch(0x101e7d818, ((0xe6053c3a & ~ ((w27 + 0x95a1784a) >> 0x3e)) | (((w27 + 0x95a1784a) >> 0x3e) & ~ 0xe6053c3a) > 0x4b97a4d3 ? 1 : 0));  /* 0x100ff03d4 */
        ax_indirect_jump(v9_3d4);  /* runtime-computed target */  /* 0x100ff03dc */
        return 0;  /* 0x100ff03dc */
    L_100ff03e0:;
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) < 0x2)) {
        L_100ff0400:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(0x80087f0800ff041c);  /* runtime-computed target */  /* 0x100ff0418 */
            return 0;  /* 0x100ff0418 */
        L_100ff041c:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7d848, 0x1));  /* table 101e7d848, 64 entries */  /* 0x100ff043c */
            return 0;  /* 0x100ff043c */
        L_100ff0440:;
            /* decoy store removed: slot never read */
            if (((*(uint64_t *)(0x3d68b672 + 0x8)) < x23)) goto L_100ff05ac;  /* 0x100ff045c */
        L_100ff0460:;
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101e7d868, 0x0));  /* table 101e7d868, 64 entries */  /* 0x100ff04c4 */
            return 0;  /* 0x100ff04c4 */
        }
        uint64_t t_4d4 = sub_100ff299c(a0 + 0x20, 0x3d68b682, a1, a3, a4, a5);  /* 0x100ff04d4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e7d8b8, t_4d4));  /* table 101e7d8b8, 64 entries */  /* 0x100ff0514 */
        return 0;  /* 0x100ff0514 */
        }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087f0800ff05c4);  /* runtime-computed target */  /* 0x100ff0538 */
    return 0;  /* 0x100ff0538 */
L_100ff053c:;
    /* 0x100ff0568: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d878, 0x1));  /* table 101e7d878, 64 entries */  /* 0x100ff05a4 */
    return 0;  /* 0x100ff05a4 */
L_100ff05a8:;
    goto L_100ff053c;  /* 0x100ff05a8 */
L_100ff05ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087f0800ff05c4);  /* runtime-computed target */  /* 0x100ff05c0 */
    return 0;  /* 0x100ff05c0 */
L_100ff05c4:;
    /* 0x100ff05f8: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    if ((((((0x83c9a7d / 0xa0ab5e67) & 0x21024f52) + 0xa1c0116c) >> 0x3c) > 0xfe9b0cd5)) goto L_100ff05c4;  /* 0x100ff0620 */
L_100ff0624:;
    /* decoy store removed: slot never read */
    if ((((0x80087f0800ff05c4 / x23) * x23 - 0x80087f0800ff05c4) == 0xc542f2fd)) {
        goto L_100ff0734;  /* 0x100ff0640 */
    }
    /* 0x100ff0660: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d8c8, 0x1));  /* table 101e7d8c8, 64 entries */  /* 0x100ff06a0 */
    return 0;  /* 0x100ff06a0 */
L_100ff06a4:;
    /* 0x100ff06c0: umull x9, w8, w9 */
    /* 0x100ff06d8: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d8d8, 0x0));  /* table 101e7d8d8, 64 entries */  /* 0x100ff070c */
    return 0;  /* 0x100ff070c */
L_100ff0710:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x3d68b672)) == 0x0)) goto L_100ff0734;  /* 0x100ff0730 */
    goto L_100ff0204;  /* 0x100ff0730 */
L_100ff0734:;
    goto L_100ff0bc4;  /* 0x100ff0734 */
L_100ff0738:;
    /* ldr w15, [x13 + 0x6b0] (untracked base) */
    v14_75c = (((0x8008e1ad ^ x0 + 0x101e7d8e8) | 0xc5e6cc9) - 0x101e7d878) + ((ax_dispatch(0x101e7d8e8, ((*(uint64_t *)(0x3d68b672)) == 0x0 ? 1 : 0))) + 0x101e7d878);  /* 0x100ff075c */
    /* decoy store removed: slot never read */
    if ((v14_75c > 0x407ce3d)) goto L_100ff0788;  /* 0x100ff0784 */
    goto L_100ff0738;  /* 0x100ff0784 */
L_100ff0788:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x3d68b672)) == 0x0)) goto L_100ff0bc4;  /* 0x100ff07a4 */
L_100ff07a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d7b8, 0x1));  /* table 101e7d7b8, 64 entries */  /* 0x100ff087c */
    return 0;  /* 0x100ff087c */
L_100ff0880:;
    /* decoy store removed: slot never read */
    if ((((((0xf9a97923 / 0xe584f01f) | 0xce6939f5) + 0x7279d5b8) & 0x32925b8c) == 0x37040aab)) goto L_100ff0d64;  /* 0x100ff08e0 */
    goto L_100ff0d64;  /* 0x100ff08e0 */
L_100ff08e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d6b8, 0x1));  /* table 101e7d6b8, 64 entries */  /* 0x100ff0948 */
    return 0;  /* 0x100ff0948 */
L_100ff094c:;
    /* 0x100ff09a4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d708, 0x1));  /* table 101e7d708, 64 entries */  /* 0x100ff09d4 */
    return 0;  /* 0x100ff09d4 */
L_100ff09d8:;
    v11_9fc = ((0xed9cad85 / 0x97f662c) ^ 0xe1a9101) + (0xb6cf4814 & ~ (((0xed9cad85 / 0x97f662c) ^ 0xe1a9101) ^ 0xb6cf4814) - 0xb6cf4814);  /* 0x100ff09fc */
    /* decoy store removed: slot never read */
    if (((v11_9fc | 0x625ab236) > 0x7a05835)) goto L_100ff0a30;  /* 0x100ff0a2c */
    goto L_100ff09d8;  /* 0x100ff0a2c */
L_100ff0a30:;
    /* decoy store removed: slot never read */
    if ((x21 < x23)) goto L_100ff0cd8;  /* 0x100ff0a48 */
    goto L_100ff0880;  /* 0x100ff0a48 */
L_100ff0a4c:;
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) goto L_100ff0bc4;  /* 0x100ff0a6c */
    goto L_100ff08e4;  /* 0x100ff0a6c */
L_100ff0a70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d768, 0x1));  /* table 101e7d768, 64 entries */  /* 0x100ff0acc */
    return 0;  /* 0x100ff0acc */
L_100ff0ad0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(a0)) + (x21))) == 0x0)) goto L_100ff0bc4;  /* 0x100ff0aec */
L_100ff0af0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d788, 0x1));  /* table 101e7d788, 64 entries */  /* 0x100ff0b70 */
    return 0;  /* 0x100ff0b70 */
L_100ff0b74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d798, 0x1));  /* table 101e7d798, 64 entries */  /* 0x100ff0bc0 */
    return 0;  /* 0x100ff0bc0 */
L_100ff0bc4:;
    /* decoy store removed: slot never read */
L_100ff0c78:;
    /* 0x100ff0c94: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d908, 0x1));  /* table 101e7d908, 64 entries */  /* 0x100ff0cb4 */
    return 0;  /* 0x100ff0cb4 */
L_100ff0cb8:;
    return (uint64_t)0x0;  /* 0x100ff0cd4 */
L_100ff0cd8:;
    v10_d1c = (((0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d) | ~ 0x9036a1ce) * (((0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d) & ~ 0x9036a1ce);  /* 0x100ff0d1c */
    v8_d28 = (0x9036a1ce | ~ ((0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d)) * (0x9036a1ce & ~ ((0xbdc5007d / 0xb62a30a8) & ~ 0x30651d3d)) + v10_d1c;  /* 0x100ff0d28 */
    /* decoy store removed: slot never read */
    if (((v8_d28 + (v8_d28 & 0x8a03416b - 0x8a03416b)) == 0xe05121be)) goto L_100ff0a70;  /* 0x100ff0d60 */
    goto L_100ff0a70;  /* 0x100ff0d60 */
L_100ff0d64:;
    v9_d98 = (0xe74ad837643e10c & ~ (ax_dispatch(0x101e7d758, ((v8_d28 + (v8_d28 & 0x8a03416b - 0x8a03416b)) == 0xe05121be ? 1 : 0)))) << 0x1;  /* 0x100ff0d98 */
    v9_d9c = v9_d98 - (0xe74ad837643e10c ^ (ax_dispatch(0x101e7d758, ((v8_d28 + (v8_d28 & 0x8a03416b - 0x8a03416b)) == 0xe05121be ? 1 : 0))));  /* 0x100ff0d9c */
    /* decoy store removed: slot never read */
    if ((v9_d9c > 0x69a5ac5b)) goto L_100ff0d64;  /* 0x100ff0dc8 */
    goto L_100ff0cd8;  /* 0x100ff0dc8 */
L_100ff0dcc:;
    uint64_t t_dd4 = sub_100ff1034(a0 + 0x18, a1, 0x8ecc215e, 0x60701177, 0x5ae61e54, a5);  /* 0x100ff0dd4 */
L_100ff0dd8:;
    v8_e1c = ((*(uint64_t *)(0x3d68b672)) & ~ 0x609203dbc85ef989) | (0x609203dbc85ef989 & ~ (*(uint64_t *)(0x3d68b672))) ^ (*(uint64_t *)(0x3d68b672)) & ~ ((0x0 / x23) * x23 - 0x0) | ((0x0 / x23) * x23 - 0x0) & ~ (*(uint64_t *)(0x3d68b672));  /* 0x100ff0e1c */
    /* 0x100ff0e2c: umull x8, w8, w9 */
    uint64_t t_e4c = sub_100ff1034(a0 + 0x18, a1, 0x8ecc215e, 0x60701177, 0x5ae61e54, a5);  /* 0x100ff0e4c */
    /* decoy store removed: slot never read */
    if ((((v8_e1c - 0xaa1b93aa) >> 0x3d) > 0x9f3e71db)) goto L_100ff0dcc;  /* 0x100ff0e64 */
    goto L_100ff0a4c;  /* 0x100ff0e64 */
L_100ff0e68:;
    v14_e8c = (*(uint64_t *)(0x3d68b672)) & ~ ((0x0 / x23) * x23 - 0x0) & ~ (ax_dispatch(0x101e7d698, (((v8_e1c - 0xaa1b93aa) >> 0x3d) > 0x9f3e71db ? 1 : 0)));  /* 0x100ff0e8c */
    v15_e90 = (ax_dispatch(0x101e7d698, (((v8_e1c - 0xaa1b93aa) >> 0x3d) > 0x9f3e71db ? 1 : 0))) & ~ (*(uint64_t *)(0x3d68b672)) & ~ ((0x0 / x23) * x23 - 0x0);  /* 0x100ff0e90 */
    v11_e94 = ((*(uint64_t *)(0x3d68b672)) & ~ ((0x0 / x23) * x23 - 0x0) & ~ 0x9fbef1fb) | (0x9fbef1fb & ~ (*(uint64_t *)(0x3d68b672)) & ~ ((0x0 / x23) * x23 - 0x0));  /* 0x100ff0e94 */
    v11_ea4 = (v11_e94 ^ (v14_e8c | v15_e90)) | ~ (0x9fbef1fb | ~ (ax_dispatch(0x101e7d698, (((v8_e1c - 0xaa1b93aa) >> 0x3d) > 0x9f3e71db ? 1 : 0))));  /* 0x100ff0ea4 */
    /* decoy store removed: slot never read */
    if (((v11_ea4 * 0x649d725e) < 0xdbad5b82)) goto L_100ff0204;  /* 0x100ff0ed8 */
    goto L_100ff0e68;  /* 0x100ff0ed8 */
L_100ff0edc:;
    /* decoy store removed: slot never read */
    if (((((0x522100dc / 0xb1692db9) ^ 0x649a884b) - 0xbaa8693f) == 0x2067be09)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d6f8, 0x0));  /* table 101e7d6f8, 64 entries */  /* 0x100ff0fa8 */
    return 0;  /* 0x100ff0fa8 */
L_100ff0fac:;
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101e7d6f8, 0x0) - 0xffffffff92154110) + 0x9897f091) == 0x46dcddac)) goto L_100ff0fac;  /* 0x100ff1000 */
L_100ff1004:;
    /* 0x100ff1004: fmov d0, x23 */
    /* 0x100ff1008: cnt v0.8b, v0.8b */
    /* 0x100ff100c: uaddlv h0, v0.8b */
    /* 0x100ff1010: fmov w8, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e7d6d8, 0x0));  /* table 101e7d6d8, 64 entries */  /* 0x100ff1030 */
    return 0;  /* 0x100ff1030 */
}