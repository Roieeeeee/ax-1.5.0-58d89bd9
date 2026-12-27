/* helpers around 0x101480000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101480a88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101480a88 */
{
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x450];
    uint64_t t_aa8 = (uint64_t)_objc_retain(a1);  /* 0x101480aa8 */
    uint64_t t_ab0 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101480ab0 */
    /* 0x101480acc: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_b00 = (uint64_t)_objc_retain(t_ab0);  /* 0x101480b00 */
    uint64_t t_b08 = (uint64_t)_objc_retain(a1);  /* 0x101480b08 */
    uint64_t t_b18 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), sp, a2);  /* 0x101480b18 */
    _objc_release(t_ab0);  /* 0x101480b20 */
    _objc_release(a1);  /* 0x101480b28 */
    _objc_release(t_ab0);  /* 0x101480b30 */
    _objc_release(a1);  /* 0x101480b38 */
    return (uint64_t)0;  /* 0x101480b48 */
}

uint64_t sub_101480b4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101480b4c */
{
    uint64_t r_fac = 0;  /* reconstructed temporary */
    uint64_t r_f3c = 0;  /* reconstructed temporary */
    uint64_t r_ff8 = 0;  /* reconstructed temporary */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fcffd8, 0x0));  /* table 101fcffd8, 64 entries */  /* 0x101480e4c */
    return 0;  /* 0x101480e4c */
L_101480e50:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101fcffd8, 0x0)) == 0x0)) {
        goto L_10148110c;  /* 0x101480e68 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c33b01481940);  /* runtime-computed target */  /* 0x101480eac */
    return 0;  /* 0x101480eac */
L_101480eb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd00d8, 0x0));  /* table 101fd00d8, 64 entries */  /* 0x101480f20 */
    return 0;  /* 0x101480f20 */
L_101480f24:;
    uint64_t t_f2c = (uint64_t)_NSSelectorFromString(0x101fb2610, a1, a2);  /* 0x101480f2c */
    r_f3c = objc_msgSend(*(uint64_t *)(a0 + 0x20), x25);  /* 0x101480f3c */
L_101480f40:;
    /* 0x101480f60: umull x8, w8, w9 */
    uint64_t t_f98 = (uint64_t)_NSSelectorFromString(0x101fb2610, x25, t_f2c);  /* 0x101480f98 */
    r_fac = objc_msgSend(*(uint64_t *)(a0 + 0x20), x25);  /* 0x101480fac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd00e8, 0x1));  /* table 101fd00e8, 64 entries */  /* 0x101480fc0 */
    return 0;  /* 0x101480fc0 */
L_101480fc4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd00f8, r_fac));  /* table 101fd00f8, 64 entries */  /* 0x101480fd8 */
    return 0;  /* 0x101480fd8 */
L_101480fdc:;
    goto L_101481594;  /* 0x101480fe4 */
L_101480fe8:;
    r_ff8 = ax_msg(*(uint64_t *)(a0 + 0x20), "methodSignatureForSelector:", 1, t_f98);  /* 0x101480ff8 */
    t1 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff8);  /* 0x101481000 */
    t2 = ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, t1);  /* 0x101481018 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x101481020 */
    /* 0x101481054: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((((0x572f269e / 0xc8f0437e) >> 0x3e) | 0xcb7b2b84) + 0x8a223150) > 0x135bd3b)) goto L_101481be4;  /* 0x101481098 */
    goto L_101481be4;  /* 0x101481098 */
L_10148109c:;
    goto L_101481dd4;  /* 0x1014810a0 */
L_1014810a4:;
L_1014810a8:;
    t4 = ax_dispatch(0x101fd0108, (((((0x572f269e / 0xc8f0437e) >> 0x3e) | 0xcb7b2b84) + 0x8a223150) > 0x135bd3b ? 1 : 0)) + 0x101fb25c0;  /* 0x1014810c0 */
    t5 = ((t4 + 0xfdfadfde) - 0x101fd0108) - (ax_dispatch(0x101fd0108, (((((0x572f269e / 0xc8f0437e) >> 0x3e) | 0xcb7b2b84) + 0x8a223150) > 0x135bd3b ? 1 : 0)));  /* 0x1014810cc */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101fcffe8, ((t5 + 0x1) + (0x101fb25e1 & ~ ((t5 + 0x1) ^ 0x101fb25e1) - 0x101fb25e1) < 0x701af9c4 ? 1 : 0));  /* 0x101481100 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x101481108 */
    return 0;  /* 0x101481108 */
L_10148110c:;
    *(uint64_t *)(0xb0e378a8) = 0x1;  /* 0x101481110 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x101481130 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x3fd3333333333333;  /* 0x10148113c */
    t7 = (uint64_t)_NSSelectorFromString(0x101fb25f0, ax_selector("invocationWithMethodSignature:"), t1);  /* 0x101481148 */
    t8 = objc_msgSend(*(uint64_t *)(t3 + 0x20), x25);  /* 0x101481164 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0028, t8));  /* table 101fd0028, 64 entries */  /* 0x101481178 */
    return 0;  /* 0x101481178 */
L_10148117c:;
    t9 = (((0x2e8d1460 / 0x2e28de62) + ((0x2e8d1460 / 0x2e28de62) & 0x145618fd - 0x145618fd) * 0x61e6961c + 0xdfcd388) > 0x69fbf7d2 ? 1 : 0);  /* 0x1014811c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0038, t9));  /* table 101fd0038, 64 entries */  /* 0x1014811e0 */
    return 0;  /* 0x1014811e0 */
L_1014811e4:;
    ax_msg(*(uint64_t *)(t3 + 0x20), "methodSignatureForSelector:", 1, t7);  /* 0x1014811f0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014811f8 */
L_1014811fc:;
    t10 = ax_msg(*(uint64_t *)(t3 + 0x20), "methodSignatureForSelector:", 1, t7);  /* 0x101481208 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101481210 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c33b01481234);  /* runtime-computed target */  /* 0x101481230 */
    return 0;  /* 0x101481230 */
L_101481234:;
    t12 = ax_msg(0x4008000000000240, "invocationWithMethodSignature:", 1, t11);  /* 0x101481240 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x101481248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c33b0148127c);  /* runtime-computed target */  /* 0x101481278 */
    return 0;  /* 0x101481278 */
L_10148127c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0068, 0x0));  /* table 101fd0068, 64 entries */  /* 0x101481300 */
    return 0;  /* 0x101481300 */
L_101481304:;
    ax_msg(t13, "setTarget:", 1, *(uint64_t *)(t3 + 0x20));  /* 0x101481310 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0078, 0x0));  /* table 101fd0078, 64 entries */  /* 0x101481394 */
    return 0;  /* 0x101481394 */
L_101481398:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0088, 0x1));  /* table 101fd0088, 64 entries */  /* 0x1014813f8 */
    return 0;  /* 0x1014813f8 */
L_1014813fc:;
    t14 = ax_msg(t13, "setSelector:", 1, t7);  /* 0x10148140c */
    ax_msg(t13, "invoke", 1, t7);  /* 0x10148141c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0098, 0x0));  /* table 101fd0098, 64 entries */  /* 0x101481490 */
    return 0;  /* 0x101481490 */
L_101481494:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd00a8, 0x0));  /* table 101fd00a8, 64 entries */  /* 0x1014814bc */
    return 0;  /* 0x1014814bc */
L_1014814c0:;
    ax_msg(t13, "getReturnValue:", 1, ((uint64_t)ax_frame) + 0x0);  /* 0x1014814d0 */
    /* 0x101481538: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd00b8, 0x1));  /* table 101fd00b8, 64 entries */  /* 0x101481560 */
    return 0;  /* 0x101481560 */
    goto L_10148109c;  /* 0x101481564 */
L_101481568:;
    goto L_101481dc8;  /* 0x101481568 */
L_10148156c:;
    t15 = ax_msg(t13, "getReturnValue:", 1, 0x5b899fdd);  /* 0x10148157c */
    _objc_release(t13);  /* 0x101481584 */
    _objc_release(t11);  /* 0x10148158c */
L_101481594:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0168, 0x0));  /* table 101fd0168, 64 entries */  /* 0x101481610 */
    return 0;  /* 0x101481610 */
L_101481614:;
    /* 0x101481620: fmov d0, d8 */
    ax_msg(*(uint64_t *)(t3 + 0x28), "jq9m5w3h7k:animateWithDuration:", 2, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), a3);  /* 0x101481624 */
L_101481628:;
    /* 0x10148165c: umull x8, w8, w9 */
    /* 0x101481680: fmov d0, d8 */
    ax_msg(*(uint64_t *)(t3 + 0x28), "jq9m5w3h7k:animateWithDuration:", 2, *(uint64_t *)(((uint64_t)ax_frame) + 0x0), a3);  /* 0x101481684 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0178, 0x0));  /* table 101fd0178, 64 entries */  /* 0x101481698 */
    return 0;  /* 0x101481698 */
L_10148169c:;
    return (uint64_t)0;  /* 0x1014816bc */
L_1014816c0:;
    _objc_release(0x10193d000);  /* 0x1014816c4 */
L_1014816c8:;
    t16 = (0xc2c4e0ad1ab7fc06 | (uint64_t)(((uint64_t)ax_frame) + 0x0)) * (0xc2c4e0ad1ab7fc06 & (uint64_t)(((uint64_t)ax_frame) + 0x0)) + (0xc2c4e0ad1ab7fc06 | ~ (uint64_t)(((uint64_t)ax_frame) + 0x0)) * (0xc2c4e0ad1ab7fc06 & ~ (uint64_t)(((uint64_t)ax_frame) + 0x0));  /* 0x1014816f4 */
    /* 0x101481700: umull x8, w8, w9 */
    t17 = ((t16 >> 0x3b) | 0x135acf97) * ((t16 >> 0x3b) & 0x135acf97) + ((t16 >> 0x3b) | ~ 0x135acf97) * ((t16 >> 0x3b) & ~ 0x135acf97);  /* 0x101481720 */
    _objc_release(0x10193d000);  /* 0x101481738 */
    /* decoy store removed: slot never read */
    if ((t17 > 0x9663605c)) goto L_1014816c8;  /* 0x10148174c */
L_101481750:;
    __Unwind_Resume(t3, ax_selector("jq9m5w3h7k:animateWithDuration:"), *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x101481754 */
L_101481758:;
    *(uint8_t *)(0xbbdce0efeed96b9c) = 0x5b;  /* 0x101481784 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x1) = 0x45;  /* 0x101481788 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x2) = 0x48;  /* 0x10148179c */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x3) = 0x16;  /* 0x1014817b8 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x4) = 0x3b;  /* 0x1014817d4 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x5) = 0x48;  /* 0x1014817f0 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x6) = 0x4e;  /* 0x101481800 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x7) = 0xf2;  /* 0x101481820 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x8) = 0x7f;  /* 0x101481844 */
    *(uint8_t *)(0x506b2924) = (*(uint8_t *)(0x40128c80)) ^ 0xcd;  /* 0x101481854 */
    *(uint8_t *)(0x506b2924 + 0x1) = (*(uint8_t *)(0x40128c80 + 0x1)) ^ 0xc;  /* 0x101481868 */
    *(uint8_t *)(0x506b2924 + 0x2) = (*(uint8_t *)(0x40128c80 + 0x2)) - ((*(uint8_t *)(0x40128c80 + 0x2)) & 0xffffffc7) - 0x39;  /* 0x101481880 */
    *(uint8_t *)(0x506b2924 + 0x3) = (*(uint8_t *)(0x40128c80 + 0x3)) - ((*(uint8_t *)(0x40128c80 + 0x3)) & 0x12) - 0x6e;  /* 0x101481898 */
    *(uint8_t *)(0x506b2924 + 0x4) = (0x70 & ~ (*(uint8_t *)(0x40128c80 + 0x4))) | ((*(uint8_t *)(0x40128c80 + 0x4)) & 0xffffff8f);  /* 0x1014818a4 */
    *(uint8_t *)(0x506b2924 + 0x5) = ((*(uint8_t *)(0x40128c80 + 0x5)) & 0xd5) | (0x2a & ~ (*(uint8_t *)(0x40128c80 + 0x5)));  /* 0x1014818bc */
    *(uint8_t *)(0x506b2924 + 0x6) = (0xd4 | ~ (*(uint8_t *)(0x40128c80 + 0x6))) & ((*(uint8_t *)(0x40128c80 + 0x6)) | 0x2b);  /* 0x1014818cc */
    *(uint8_t *)(0x506b2924 + 0x7) = (*(uint8_t *)(0x40128c80 + 0x7)) ^ 0xa1;  /* 0x1014818e8 */
    *(uint8_t *)(0x506b2924 + 0x8) = (0x4e & ~ (*(uint8_t *)(0x40128c80 + 0x8))) | ((*(uint8_t *)(0x40128c80 + 0x8)) & 0xb1) ^ 0x64;  /* 0x101481900 */
    *(uint8_t *)(0x506b2924 + 0x9) = (*(uint8_t *)(0x40128c80 + 0x9)) - ((*(uint8_t *)(0x40128c80 + 0x9)) & 0x72) - 0xe;  /* 0x101481914 */
    *(uint8_t *)(0x506b2924 + 0xa) = (0x64 | ~ (*(uint8_t *)(0x40128c80 + 0xa))) & ((*(uint8_t *)(0x40128c80 + 0xa)) | 0x9b);  /* 0x101481930 */
    *(uint8_t *)(0x506b2924 + 0xb) = (*(uint8_t *)(0x40128c80 + 0xb)) - ((*(uint8_t *)(0x40128c80 + 0xb)) & 0xe) - 0x72;  /* 0x10148193c */
L_101481940:;
    *(uint8_t *)(0xbbdce0efeed96b9c) = 0xa4;  /* 0x101481964 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x1) = 0x45;  /* 0x101481980 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x2) = 0xffffffbf;  /* 0x10148198c */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x3) = 0x16;  /* 0x1014819ac */
    /* 0x1014819b8: bfxil w1, w0, #0, #1 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x4) = 0x3b;  /* 0x1014819bc */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x5) = 0x4b;  /* 0x1014819d4 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x6) = 0xa0;  /* 0x1014819f4 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x7) = 0xf2;  /* 0x101481a14 */
    *(uint8_t *)(0xbbdce0efeed96b9c + 0x8) = 0x7f;  /* 0x101481a2c */
    *(uint8_t *)(0x506b2924) = (0xcd & ~ (*(uint8_t *)(0x40128c80))) | ((*(uint8_t *)(0x40128c80)) & 0x32);  /* 0x101481a48 */
    *(uint8_t *)(0x506b2924 + 0x1) = (0xc & ~ (*(uint8_t *)(0x40128c80 + 0x1))) | ((*(uint8_t *)(0x40128c80 + 0x1)) & 0xfffffff3);  /* 0x101481a60 */
    *(uint8_t *)(0x506b2924 + 0x2) = (*(uint8_t *)(0x40128c80 + 0x2)) ^ 0xffffffc7;  /* 0x101481a6c */
    *(uint8_t *)(0x506b2924 + 0x3) = (*(uint8_t *)(0x40128c80 + 0x3)) ^ 0x92;  /* 0x101481a7c */
    *(uint8_t *)(0x506b2924 + 0x4) = (*(uint8_t *)(0x40128c80 + 0x4)) - ((*(uint8_t *)(0x40128c80 + 0x4)) & 0x70) + 0x70;  /* 0x101481a90 */
    *(uint8_t *)(0x506b2924 + 0x5) = (*(uint8_t *)(0x40128c80 + 0x5)) ^ 0xd5;  /* 0x101481aa0 */
    *(uint8_t *)(0x506b2924 + 0x6) = (*(uint8_t *)(0x40128c80 + 0x6)) - ((*(uint8_t *)(0x40128c80 + 0x6)) & 0x2b) + 0x2b;  /* 0x101481ab8 */
    *(uint8_t *)(0x506b2924 + 0x7) = (*(uint8_t *)(0x40128c80 + 0x7)) - ((*(uint8_t *)(0x40128c80 + 0x7)) & 0x21) - 0x5f;  /* 0x101481ad0 */
    *(uint8_t *)(0x506b2924 + 0x8) = (*(uint8_t *)(0x40128c80 + 0x8)) ^ 0x2a;  /* 0x101481ae0 */
    *(uint8_t *)(0x506b2924 + 0x9) = (0xf2 & ~ (*(uint8_t *)(0x40128c80 + 0x9))) | ((*(uint8_t *)(0x40128c80 + 0x9)) & 0xd);  /* 0x101481b04 */
    *(uint8_t *)(0x506b2924 + 0xa) = (0x9b & ~ (*(uint8_t *)(0x40128c80 + 0xa))) | ((*(uint8_t *)(0x40128c80 + 0xa)) & 0x64);  /* 0x101481b1c */
    *(uint8_t *)(0x506b2924 + 0xb) = (*(uint8_t *)(0x40128c80 + 0xb)) ^ 0x8e;  /* 0x101481b38 */
    /* decoy store removed: slot never read */
    if (((0x2d15a9c521e49f | ((t16 >> 0x3b) & 0x135acf97)) != 0x7f4c9677)) goto L_10148110c;  /* 0x101481b64 */
    goto L_101481758;  /* 0x101481b64 */
L_101481b68:;
    _objc_release((t17 > 0x9663605c ? 1 : 0));  /* 0x101481b6c */
    _objc_release(0x10193d000);  /* 0x101481b74 */
L_101481b78:;
    t18 = (((((((0x33fc8f00 / 0x408c4b6e) | 0x2d602297) + 0x671daf04) - 0x135acf97) - 0x671daf04) + 0xc42bcf3e) < 0x9f759a66 ? 1 : 0);  /* 0x101481bbc */
    _objc_release((t17 > 0x9663605c ? 1 : 0));  /* 0x101481bc4 */
    _objc_release(0x10193d000);  /* 0x101481bcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd00c8, t18));  /* table 101fd00c8, 64 entries */  /* 0x101481be0 */
    return 0;  /* 0x101481be0 */
L_101481be4:;
    t19 = (0x9f759a66 & ~ (ax_dispatch(0x101fd00c8, t18))) | ((ax_dispatch(0x101fd00c8, t18)) & ~ 0x9f759a66) ^ 0x672b09c4;  /* 0x101481c24 */
    /* decoy store removed: slot never read */
    if (((0x9564e1069bcb89d7 ^ t19) < 0x4df0a8d6)) goto L_101481be4;  /* 0x101481c50 */
L_101481c54:;
    t20 = ax_msg((t17 > 0x9663605c ? 1 : 0), "setTarget:", 1, *(uint64_t *)(t3 + 0x20));  /* 0x101481c60 */
    ax_msg((t17 > 0x9663605c ? 1 : 0), "setSelector:", 1, 0x671daf04);  /* 0x101481c74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0128, 0x0));  /* table 101fd0128, 64 entries */  /* 0x101481ce4 */
    return 0;  /* 0x101481ce4 */
L_101481ce8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0138, 0x0));  /* table 101fd0138, 64 entries */  /* 0x101481d3c */
    return 0;  /* 0x101481d3c */
L_101481d40:;
    ax_msg((t17 > 0x9663605c ? 1 : 0), "invoke", 1, 0x671daf04);  /* 0x101481d4c */
    /* 0x101481d6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0148, 0x1));  /* table 101fd0148, 64 entries */  /* 0x101481dc4 */
    return 0;  /* 0x101481dc4 */
L_101481dc8:;
    _objc_release((t17 > 0x9663605c ? 1 : 0));  /* 0x101481dd0 */
L_101481dd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0188, 0x0));  /* table 101fd0188, 64 entries */  /* 0x101481e68 */
    return 0;  /* 0x101481e68 */
L_101481e6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0158, 0x1));  /* table 101fd0158, 64 entries */  /* 0x101481ecc */
    return 0;  /* 0x101481ecc */
}

uint64_t sub_1014838a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014838a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* 0x1014838f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0408, 0x0));  /* table 101fd0408, 64 entries */  /* 0x101483990 */
    return 0;  /* 0x101483990 */
L_101483994:;
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101483998 */
L_10148399c:;
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1014839dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0418, 0x0));  /* table 101fd0418, 64 entries */  /* 0x1014839f0 */
    return 0;  /* 0x1014839f0 */
L_1014839f4:;
    t1 = ax_msg(0, "window", 1, a2);  /* 0x101483a00 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101483a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0428, 0x1));  /* table 101fd0428, 64 entries */  /* 0x101483a98 */
    return 0;  /* 0x101483a98 */
    _objc_release(0);  /* 0x101483aa4 */
    __Unwind_Resume(t2, ax_selector("window"), a2);  /* 0x101483aac */
L_101483ab0:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
    L_101483acc:;
        ax_msg(0, "synchronizeActiveOrientation", 1, a2);  /* 0x101483ad8 */
    }
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101483b00:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101483b00 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101483b04 */
L_101483b08:;
    _objc_release(t2);  /* 0x101483b0c */
L_101483b10:;
    t3 = ((((0x36fc1379 / 0x184ef3e8) + 0x512714eb) + (0x9b6d0119 | ~ (0x36fc1379 / 0x184ef3e8)) | ~ 0xb0a4edaf) > 0xfcbde2e2 ? 1 : 0);  /* 0x101483b4c */
    _objc_release(t2);  /* 0x101483b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe4)) + (t3)));  /* runtime-computed target */  /* 0x101483b68 */
    return 0;  /* 0x101483b68 */
}

uint64_t sub_101484b30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101484b30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd05e8, 0x1));  /* table 101fd05e8, 64 entries */  /* 0x101484c6c */
    return 0;  /* 0x101484c6c */
L_101484c70:;
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101484c7c */
L_101484c80:;
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101484cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd05f8, 0x0));  /* table 101fd05f8, 64 entries */  /* 0x101484cf0 */
    return 0;  /* 0x101484cf0 */
L_101484cf4:;
    /* decoy store removed: slot never read */
    /* 0x101484d10: movi d0, #0000000000000000 */
    if ((((*(uint64_t *)(a0 + 0x28)) - 0x2) < 0x3)) {
        goto L_101484e20;  /* 0x101484d18 */
    }
    /* 0x101484d48: umull x11, w11, w12 */
    t1 = ((((((0xc7f5c70 / 0x2ce58d20) >> 0x3e) ^ 0xf3e48739) | ((0xc7f5c70 / 0x2ce58d20) >> 0x3e) - 0xa99b5af1) + 0xb0e481ca) > 0xc0d789b6 ? 1 : 0);  /* 0x101484d88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0618, t1));  /* table 101fd0618, 64 entries */  /* 0x101484d9c */
    return 0;  /* 0x101484d9c */
L_101484da0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0628, 0x0));  /* table 101fd0628, 64 entries */  /* 0x101484e1c */
    return 0;  /* 0x101484e1c */
L_101484e20:;
    t2 = (uint64_t)_CGAffineTransformMakeRotation(0, a1, a2);  /* 0x101484e24 */
    ax_msg(0, "setTransform:", 1, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x101484e38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008169301484e8c);  /* runtime-computed target */  /* 0x101484e50 */
    return 0;  /* 0x101484e50 */
    _objc_release(0);  /* 0x101484e5c */
    __Unwind_Resume(0, ax_selector("setTransform:"), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x101484e64 */
L_101484e68:;
    return (uint64_t)0;  /* 0x101484e80 */
L_101484e84:;
    _objc_release(0);  /* 0x101484e88 */
L_101484e8c:;
    _objc_release(0);  /* 0x101484e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008169301484e68);  /* runtime-computed target */  /* 0x101484ea4 */
    return 0;  /* 0x101484ea4 */
}

uint64_t sub_101484ea8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101484ea8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101484ed4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0658, *(uint8_t *)(a0 + 0x28)));  /* table 101fd0658, 64 entries */  /* 0x101484f40 */
    return 0;  /* 0x101484f40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0668, 0x0));  /* table 101fd0668, 64 entries */  /* 0x101484fd8 */
    return 0;  /* 0x101484fd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0678, 0x1));  /* table 101fd0678, 64 entries */  /* 0x10148505c */
    return 0;  /* 0x10148505c */
    ax_msg(t1, "setHidden:", 1, 0x0);  /* 0x101485070 */
    /* 0x1014850b0: eon w10, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0688, 0x1));  /* table 101fd0688, 64 entries */  /* 0x101485100 */
    return 0;  /* 0x101485100 */
    _objc_release(t1);  /* 0x10148510c */
    __Unwind_Resume(0, ax_selector("setHidden:"), 0x0);  /* 0x101485114 */
    return (uint64_t)0;  /* 0x101485128 */
    _objc_release(t1);  /* 0x101485130 */
    _objc_release(t1);  /* 0x101485188 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) + (((0xd6d28088 | 0) * (0xd6d28088 & 0) + (0xd6d28088 & ~ 0) * (0 & ~ 0xd6d28088) > 0x200fa627 ? 1 : 0)));  /* 0x101485194 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10148519c */
    return 0;  /* 0x10148519c */
}

uint64_t sub_10148835c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148835c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x1014883c0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0ba8, 0x1));  /* table 101fd0ba8, 13 entries */  /* 0x101488488 */
    return 0;  /* 0x101488488 */
L_10148848c:;
L_101488490:;
    t1 = ((0x9804c7c / 0x9eeac724) | 0x31956f08) * ((0x9804c7c / 0x9eeac724) & 0x31956f08) + ((0x9804c7c / 0x9eeac724) & ~ 0x31956f08) * (0x31956f08 & ~ (0x9804c7c / 0x9eeac724));  /* 0x1014884b8 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101fd0bb8, (((t1 + 0xfa105016) + 0xcc10f632) - (0xcc10f632 & (t1 + 0xfa105016)) < 0x3be4405a ? 1 : 0));  /* 0x1014884f0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x1014884f8 */
    return 0;  /* 0x1014884f8 */
L_1014884fc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5254)) == 0x0)) {
        goto L_1014886b4;  /* 0x101488514 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd0bd8 */  /* 0x1014885ac */
        case 0: goto L_10148862c;
        case 1: goto L_1014885b0;
        case 2: goto L_10148862c;
        case 3: goto L_1014886b4;
        case 4: goto L_101488718;
        case 5: goto L_101488718;
        case 6: goto L_101488718;
    }
L_1014885b0:;
    *(uint8_t *)(0x101fb2697) = 0x76;  /* 0x1014885c0 */
    *(uint8_t *)(0x101fb2697 + 0x1) = 0x65;  /* 0x1014885d0 */
    *(uint8_t *)(0x101fb2697 + 0x2) = 0xfa;  /* 0x1014885f0 */
    *(uint8_t *)(0x101fb2697 + 0x3) = 0x74;  /* 0x101488600 */
    *(uint8_t *)(0x101fb2697 + 0x4) = 0x6f;  /* 0x10148860c */
    *(uint8_t *)(0x101fb2697 + 0x5) = 0x72;  /* 0x10148861c */
    *(uint8_t *)(0x101fb2697 + 0x6) = 0xffffff00;  /* 0x101488628 */
L_10148862c:;
    *(uint8_t *)(0x101fb2697) = 0x76;  /* 0x101488638 */
    *(uint8_t *)(0x101fb2697 + 0x1) = 0x6d;  /* 0x101488650 */
    *(uint8_t *)(0x101fb2697 + 0x2) = 0x63;  /* 0x101488660 */
    *(uint8_t *)(0x101fb2697 + 0x3) = 0x74;  /* 0x101488670 */
    *(uint8_t *)(0x101fb2697 + 0x4) = 0x6f;  /* 0x10148867c */
    *(uint8_t *)(0x101fb2697 + 0x5) = 0x72;  /* 0x10148868c */
    *(uint8_t *)(0x101fb2697 + 0x6) = 0xffffff00;  /* 0x101488698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bb11014886b4);  /* runtime-computed target */  /* 0x1014886b0 */
    return 0;  /* 0x1014886b0 */
L_1014886b4:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd0bf8 */  /* 0x101488714 */
        case 0: goto L_101488718;
        case 1: goto L_101488718;
        case 2: goto L_101488718;
    }
L_101488718:;
    *(uint64_t *)(0x1020f5254) = 0x1;  /* 0x10148871c */
    t3 = sub_100e73e30(0x101fb2697, a1, a2, a3, a4, a5);  /* 0x101488728 */
}

uint64_t sub_10148872c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148872c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x420];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a1 >> 0x3d) != 0x0)) {
    L_1014887bc:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd0c48, 0x0));  /* table 101fd0c48, 64 entries */  /* 0x10148883c */
        return 0;  /* 0x10148883c */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd0c28 */  /* 0x1014888a8 */
        case 0: goto L_1014888ac;
        case 1: goto L_1014888ac;
        case 2: goto L_1014888ac;
    }
L_1014888ac:;
    t1 = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x1014888ac */
    return (uint64_t)t1;  /* 0x1014888c4 */
    __Znwm(a1 << 0x3, a1, a2);  /* 0x1014888cc */
    __Znwm(a1 << 0x3, a1, a2);  /* 0x101488930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x254)) + (0x1)));  /* runtime-computed target */  /* 0x101488944 */
    return 0;  /* 0x101488944 */
    /* decoy store removed: slot never read */
    /* 0x1014889ac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0c68, 0x0));  /* table 101fd0c68, 64 entries */  /* 0x101488b80 */
    return 0;  /* 0x101488b80 */
L_101488b84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0c78, 0x0));  /* table 101fd0c78, 64 entries */  /* 0x101488bcc */
    return 0;  /* 0x101488bcc */
L_101488bd0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0c78, 0x0));  /* table 101fd0c78, 64 entries */  /* 0x101488c18 */
    return 0;  /* 0x101488c18 */
L_101488c1c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_1014891d8;  /* 0x101488c38 */
L_101488c3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0c98, 0x1));  /* table 101fd0c98, 64 entries */  /* 0x101488c94 */
    return 0;  /* 0x101488c94 */
L_101488c98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d48, 0x0));  /* table 101fd0d48, 64 entries */  /* 0x101488cb4 */
    return 0;  /* 0x101488cb4 */
L_101488cb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d58, 0x1));  /* table 101fd0d58, 64 entries */  /* 0x101488cf8 */
    return 0;  /* 0x101488cf8 */
L_101488cfc:;
    /* 0x101488d30: umull x8, w8, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d68, 0x1));  /* table 101fd0d68, 64 entries */  /* 0x101488d5c */
    return 0;  /* 0x101488d5c */
L_101488d60:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a1 + 0x8)) > 0x0)) {
        goto L_1014891d8;  /* 0x101488d7c */
    }
    /* 0x101488df4: umull x14, w14, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d88, 0x1));  /* table 101fd0d88, 64 entries */  /* 0x101488e1c */
    return 0;  /* 0x101488e1c */
L_101488e20:;
    /* 0x101488e50: umull x14, w14, w15 */
    /* 0x101488e7c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101488e84: fmov x14, d0 */
    /* 0x101488e9c: ccmp x10, x12, #0, ne */
    t2 = ((0x92e3e68c | (0x92e3e68c >> (*(uint32_t *)(a1 + 0x10)))) | (0x92e3e68c | (0x92e3e68c >> (*(uint32_t *)(a1 + 0x10)))) != (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x101488ea0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d98, 0x1));  /* table 101fd0d98, 64 entries */  /* 0x101488ebc */
    return 0;  /* 0x101488ebc */
L_101488ec0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0da8, (0x1c840b5 == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0) & ~ t2));  /* table 101fd0da8, 64 entries */  /* 0x101488ed8 */
    return 0;  /* 0x101488ed8 */
L_101488edc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0db8, 0x1));  /* table 101fd0db8, 64 entries */  /* 0x101488f50 */
    return 0;  /* 0x101488f50 */
L_101488f54:;
    /* 0x101488fc4: movi v4.16b, #0xae */
    /* 0x101488fc8: bit v2.16b, v1.16b, v4.16b */
    /* 0x101488fcc: bif v3.16b, v0.16b, v4.16b */
    /* 0x101488fdc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101488fe4: fmov x8, d0 */
    t3 = ((0x87fffff | (0x87fffff >> (*(uint32_t *)(a1 + 0x10)))) | (0x87fffff | (0x87fffff >> (*(uint32_t *)(a1 + 0x10)))) == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x101488ffc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0dc8, 0x0));  /* table 101fd0dc8, 64 entries */  /* 0x101489010 */
    return 0;  /* 0x101489010 */
L_101489014:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0cc8, 0x0));  /* table 101fd0cc8, 64 entries */  /* 0x1014890a4 */
    return 0;  /* 0x1014890a4 */
L_1014890a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d18, 0x3df80000));  /* table 101fd0d18, 64 entries */  /* 0x1014890bc */
    return 0;  /* 0x1014890bc */
L_1014890c0:;
    /* 0x101489104: umull x12, w12, w14 */
    /* decoy store removed: slot never read */
    if (((0x16f603130d690000 >> (*(uint32_t *)(a1 + 0x10))) < 0x79430000)) goto L_101489130;  /* 0x10148912c */
L_101489130:;
    /* 0x10148916c: umull x12, w12, w14 */
    t4 = ((0x2b9c6e1b66100000 >> (*(uint32_t *)(a1 + 0x10))) | ~ 0x21ad0000) * ((0x2b9c6e1b66100000 >> (*(uint32_t *)(a1 + 0x10))) & ~ 0x21ad0000);  /* 0x101489180 */
    t5 = ((0x2b9c6e1b66100000 >> (*(uint32_t *)(a1 + 0x10))) | 0x21ad0000) * ((0x2b9c6e1b66100000 >> (*(uint32_t *)(a1 + 0x10))) & 0x21ad0000) + t4;  /* 0x10148918c */
    /* decoy store removed: slot never read */
    if ((t5 != 0x21c20000)) goto L_101488c98;  /* 0x1014891b4 */
    goto L_101489130;  /* 0x1014891b4 */
L_1014891b8:;
    /* decoy store removed: slot never read */
    if ((0x3ac60000 == (*(uint32_t *)(a1 + 0x10)))) goto L_1014891d8;  /* 0x1014891d4 */
    goto L_101489014;  /* 0x1014891d4 */
L_1014891d8:;
    /* decoy store removed: slot never read */
L_101489254:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0de8, 0x0));  /* table 101fd0de8, 64 entries */  /* 0x1014892b0 */
    return 0;  /* 0x1014892b0 */
L_1014892b4:;
    return (uint64_t)*(uint32_t *)(a1 + 0x10);  /* 0x1014892c0 */
L_1014892c4:;
    /* decoy store removed: slot never read */
    if ((0x35a40000 > (*(uint32_t *)(a1 + 0x10)))) goto L_1014892e4;  /* 0x1014892e0 */
    goto L_1014891d8;  /* 0x1014892e0 */
L_1014892e4:;
    t6 = (((0xb6d950f / 0xd541f738) * 0x32da0000) | 0x52580000) * (((0xb6d950f / 0xd541f738) * 0x32da0000) & 0x52580000) + (((0xb6d950f / 0xd541f738) * 0x32da0000) | ~ 0x52580000) * (((0xb6d950f / 0xd541f738) * 0x32da0000) & ~ 0x52580000);  /* 0x101489334 */
    /* decoy store removed: slot never read */
    if (((t6 & 0xa4b30000) > 0xbb3e0000)) {
    }
    /* 0x1014893cc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014893d4: fmov x13, d0 */
    t7 = (0x97ae7b119ec40000 | (0x97ae7b119ec40000 >> (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10)))) | (0x97ae7b119ec40000 | (0x97ae7b119ec40000 >> (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10))));  /* 0x1014893e4 */
    /* 0x1014893ec: ccmp x1, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0d08, 0x1));  /* table 101fd0d08, 64 entries */  /* 0x101489404 */
    return 0;  /* 0x101489404 */
L_101489408:;
    t8 = (ax_dispatch(0x101fd0d08, 0x1)) & ~ (t7 == (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0) | (t7 == (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0) & ~ (ax_dispatch(0x101fd0d08, 0x1));  /* 0x101489430 */
    t9 = (((ax_dispatch(0x101fd0d08, 0x1)) & ~ 0x7ab24ea5) | (0x7ab24ea5 & ~ (ax_dispatch(0x101fd0d08, 0x1))) ^ t8) + 0x6d5c0000;  /* 0x101489440 */
    t10 = (((0x1ac40000 & ~ t9) | (t9 & ~ 0x1ac40000) ^ 0xf4a40000) | ~ (t9 | ~ 0xee600000) > 0x907e0000 ? 1 : 0);  /* 0x101489478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0cd8, t10));  /* table 101fd0cd8, 64 entries */  /* 0x101489490 */
    return 0;  /* 0x101489490 */
L_101489494:;
    t11 = (0x5294853f / 0xe2dbb7c) & ~ (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) * (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) & ~ (0x5294853f / 0xe2dbb7c);  /* 0x1014894b0 */
    t12 = (0x5294853f / 0xe2dbb7c) | (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) * (0x5294853f / 0xe2dbb7c) & (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) + t11;  /* 0x1014894bc */
    t13 = ((t12 | 0xae900000) | 0xee600000) * ((t12 | 0xae900000) & 0xee600000) + ((t12 | 0xae900000) | ~ 0xee600000) * ((t12 | 0xae900000) & ~ 0xee600000);  /* 0x1014894e4 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x7ede0000)) goto L_101489494;  /* 0x10148950c */
    goto L_1014891b8;  /* 0x10148950c */
}

uint64_t sub_101489510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101489510 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x3b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0df8, 0x1));  /* table 101fd0df8, 64 entries */  /* 0x10148976c */
    return 0;  /* 0x10148976c */
L_101489770:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0e98, 0x0));  /* table 101fd0e98, 64 entries */  /* 0x10148978c */
    return 0;  /* 0x10148978c */
L_101489790:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0ea8, 0x0));  /* table 101fd0ea8, 64 entries */  /* 0x101489830 */
    return 0;  /* 0x101489830 */
L_101489834:;
    /* 0x101489868: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0ed8, 0x1));  /* table 101fd0ed8, 64 entries */  /* 0x101489898 */
    return 0;  /* 0x101489898 */
L_10148989c:;
    /* 0x1014898b8: eon w9, w8, w24 */
    /* 0x1014898d4: umull x8, w8, w9 */
    t1 = ((((w24 | ~ 0xffffffff78ee2da1) & ~ 0x4d931117) & ~ (w26 ^ ((w24 | ~ 0xffffffff78ee2da1) & ~ 0x4d931117)) >> 0x3d) == 0xc5de8322 ? 1 : 0);  /* 0x1014898e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0ee8, t1));  /* table 101fd0ee8, 64 entries */  /* 0x1014898fc */
    return 0;  /* 0x1014898fc */
L_101489900:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0ef8, 0x0));  /* table 101fd0ef8, 64 entries */  /* 0x10148991c */
    return 0;  /* 0x10148991c */
L_101489920:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f08, 0x0));  /* table 101fd0f08, 64 entries */  /* 0x101489984 */
    return 0;  /* 0x101489984 */
L_101489988:;
    _strcmp(x25, ax_dispatch(0x1019349b8, 0xfb966dbc));  /* 0x101489990 */
L_101489994:;
    t2 = ((0x1c3837600 & w23) | (0x13c7c89ff & ~ w23) ^ (w23 & ~ w22) | (w22 & ~ w23) | ~ (0x1c3837600 | ~ w22) == 0xdd7ebf34 ? 1 : 0);  /* 0x1014899fc */
    _strcmp(x25, ax_dispatch(0x1019349b8, 0xfb966dbc));  /* 0x101489a08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f18, t2));  /* table 101fd0f18, 64 entries */  /* 0x101489a1c */
    return 0;  /* 0x101489a1c */
L_101489a20:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101489a3c;  /* 0x101489a38 */
    goto L_101489834;  /* 0x101489a38 */
L_101489a3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f38, 0x1));  /* table 101fd0f38, 64 entries */  /* 0x101489ad4 */
    return 0;  /* 0x101489ad4 */
L_101489ad8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f48, 0x0));  /* table 101fd0f48, 64 entries */  /* 0x101489b3c */
    return 0;  /* 0x101489b3c */
L_101489b40:;
    /* 0x101489b78: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0e28, 0x0));  /* table 101fd0e28, 64 entries */  /* 0x101489c18 */
    return 0;  /* 0x101489c18 */
L_101489c1c:;
    *(uint8_t *)(0x101fb27c0) = 0x64;  /* 0x101489c2c */
    *(uint8_t *)(0x101fb27c0 + 0x1) = 0x65;  /* 0x101489c50 */
    *(uint8_t *)(0x101fb27c0 + 0x2) = 0x62;  /* 0x101489c6c */
    *(uint8_t *)(0x101fb27c0 + 0x3) = 0x75;  /* 0x101489c7c */
    *(uint8_t *)(0x101fb27c0 + 0x4) = 0x67;  /* 0x101489c8c */
    *(uint8_t *)(0x101fb27c0 + 0x5) = 0xa0;  /* 0x101489cac */
    *(uint8_t *)(0x101fb27c0 + 0x6) = 0x65;  /* 0x101489cc8 */
    *(uint8_t *)(0x101fb27c0 + 0x7) = 0x7f;  /* 0x101489cdc */
    *(uint8_t *)(0x101fb27c0 + 0x8) = 0x74;  /* 0x101489cec */
    *(uint8_t *)(0x101fb27c0 + 0x9) = 0x71;  /* 0x101489d08 */
    *(uint8_t *)(0x101fb27c0 + 0xa) = 0x8b;  /* 0x101489d28 */
    *(uint8_t *)(0x101fb27c0 + 0xb) = 0x6c;  /* 0x101489d38 */
    *(uint8_t *)(0x101fb27c0 + 0xc) = 0x65;  /* 0x101489d48 */
    *(uint8_t *)(0x101fb27c0 + 0xd) = 0x92;  /* 0x101489d68 */
    *(uint8_t *)(0x101fb27c0 + 0xe) = 0x77;  /* 0x101489d80 */
    *(uint8_t *)(0x101fb27c0 + 0xf) = 0x6e;  /* 0x101489d9c */
    *(uint8_t *)(0x101fb27c0 + 0x10) = 0x74;  /* 0x101489dbc */
    *(uint8_t *)(0x101fb27c0 + 0x11) = 0xfffffffffffffff3;  /* 0x101489dd0 */
    *(uint8_t *)(0x101fb2780) = 0x6e;  /* 0x101489de8 */
    *(uint8_t *)(0x101fb2780 + 0x1) = 0x65;  /* 0x101489df4 */
    *(uint8_t *)(0x101fb2780 + 0x2) = 0x62;  /* 0x101489e00 */
    *(uint8_t *)(0x101fb2780 + 0x3) = 0x75;  /* 0x101489e10 */
    *(uint8_t *)(0x101fb2780 + 0x4) = 0x67;  /* 0x101489e20 */
    *(uint8_t *)(0x101fb2780 + 0x5) = 0x98;  /* 0x101489e40 */
    *(uint8_t *)(0x101fb2780 + 0x6) = 0x65;  /* 0x101489e54 */
    *(uint8_t *)(0x101fb2780 + 0x7) = 0xd8;  /* 0x101489e70 */
    *(uint8_t *)(0x101fb2780 + 0x8) = 0x5f;  /* 0x101489e80 */
    *(uint8_t *)(0x101fb2780 + 0x9) = 0x61;  /* 0x101489e9c */
    *(uint8_t *)(0x101fb2780 + 0xa) = 0x74;  /* 0x101489eac */
    *(uint8_t *)(0x101fb2780 + 0xb) = 0x74;  /* 0x101489ec4 */
    *(uint8_t *)(0x101fb2780 + 0xc) = 0x9e;  /* 0x101489ee0 */
    *(uint8_t *)(0x101fb2780 + 0xd) = 0x63;  /* 0x101489ef4 */
    *(uint8_t *)(0x101fb2780 + 0xe) = 0x68;  /* 0x101489f18 */
    *(uint8_t *)(0x101fb2780 + 0xf) = 0x65;  /* 0x101489f28 */
    *(uint8_t *)(0x101fb2780 + 0x10) = 0x64;  /* 0x101489f34 */
    *(uint8_t *)(0x101fb2780 + 0x11) = 0x0;  /* 0x101489f44 */
    *(uint8_t *)(0x101fb2740) = 0x69;  /* 0x101489f54 */
    *(uint8_t *)(0x101fb2740 + 0x1) = 0xd5;  /* 0x101489f6c */
    *(uint8_t *)(0x101fb2740 + 0x2) = 0x74;  /* 0x101489f7c */
    *(uint8_t *)(0x101fb2740 + 0x3) = 0x65;  /* 0x101489f8c */
    *(uint8_t *)(0x101fb2740 + 0x4) = 0x98;  /* 0x101489fac */
    *(uint8_t *)(0x101fb2740 + 0x5) = 0x73;  /* 0x101489fc0 */
    *(uint8_t *)(0x101fb2740 + 0x6) = 0x69;  /* 0x101489fcc */
    *(uint8_t *)(0x101fb2740 + 0x7) = 0x74;  /* 0x101489fdc */
    *(uint8_t *)(0x101fb2740 + 0x8) = 0x7b;  /* 0x101489ff4 */
    *(uint8_t *)(0x101fb2740 + 0x9) = 0x5f;  /* 0x10148a008 */
    *(uint8_t *)(0x101fb2740 + 0xa) = 0x65;  /* 0x10148a018 */
    *(uint8_t *)(0x101fb2740 + 0xb) = 0x91;  /* 0x10148a038 */
    *(uint8_t *)(0x101fb2740 + 0xc) = 0x74;  /* 0x10148a050 */
    *(uint8_t *)(0x101fb2740 + 0xd) = 0x72;  /* 0x10148a06c */
    *(uint8_t *)(0x101fb2740 + 0xe) = 0x69;  /* 0x10148a07c */
    *(uint8_t *)(0x101fb2740 + 0xf) = 0x65;  /* 0x10148a090 */
    *(uint8_t *)(0x101fb2740 + 0x10) = 0x73;  /* 0x10148a0a8 */
    *(uint8_t *)(0x101fb2740 + 0x11) = 0x0;  /* 0x10148a0b4 */
    *(uint8_t *)(0x101fb2700) = 0x69;  /* 0x10148a0d4 */
    *(uint8_t *)(0x101fb2700 + 0x1) = 0x6e;  /* 0x10148a0e0 */
    *(uint8_t *)(0x101fb2700 + 0x2) = 0x74;  /* 0x10148a0f0 */
    *(uint8_t *)(0x101fb2700 + 0x3) = 0x65;  /* 0x10148a100 */
    *(uint8_t *)(0x101fb2700 + 0x4) = 0x98;  /* 0x10148a118 */
    *(uint8_t *)(0x101fb2700 + 0x5) = 0x72;  /* 0x10148a130 */
    *(uint8_t *)(0x101fb2700 + 0x6) = 0x69;  /* 0x10148a14c */
    *(uint8_t *)(0x101fb2700 + 0x7) = 0x74;  /* 0x10148a170 */
    *(uint8_t *)(0x101fb2700 + 0x8) = 0x79;  /* 0x10148a188 */
    *(uint8_t *)(0x101fb2700 + 0x9) = 0x5f;  /* 0x10148a198 */
    *(uint8_t *)(0x101fb2700 + 0xa) = 0x66666673;  /* 0x10148a1a4 */
    *(uint8_t *)(0x101fb2700 + 0xb) = 0x69;  /* 0x10148a1b0 */
    *(uint8_t *)(0x101fb2700 + 0xc) = 0x67;  /* 0x10148a1bc */
    *(uint8_t *)(0x101fb2700 + 0xd) = 0x6e;  /* 0x10148a1d8 */
    *(uint8_t *)(0x101fb2700 + 0xe) = 0x69;  /* 0x10148a1ec */
    *(uint8_t *)(0x101fb2700 + 0xf) = 0x74;  /* 0x10148a1f8 */
    *(uint8_t *)(0x101fb2700 + 0x10) = 0x75;  /* 0x10148a204 */
    *(uint8_t *)(0x101fb2700 + 0x11) = 0x72;  /* 0x10148a214 */
    *(uint8_t *)(0x101fb2700 + 0x12) = 0x65;  /* 0x10148a224 */
    *(uint8_t *)(0x101fb2700 + 0x13) = 0x0;  /* 0x10148a240 */
    *(uint8_t *)(0x101fb26c0) = 0x69;  /* 0x10148a24c */
    *(uint8_t *)(0x101fb26c0 + 0x1) = 0x11;  /* 0x10148a268 */
    *(uint8_t *)(0x101fb26c0 + 0x2) = 0x93;  /* 0x10148a284 */
    *(uint8_t *)(0x101fb26c0 + 0x3) = 0x65;  /* 0x10148a2a0 */
    *(uint8_t *)(0x101fb26c0 + 0x4) = 0x67;  /* 0x10148a2ac */
    /* 0x10148a2b8: bfxil w5, w4, #0, #3 */
    *(uint8_t *)(0x101fb26c0 + 0x5) = 0x8a;  /* 0x10148a2bc */
    *(uint8_t *)(0x101fb26c0 + 0x6) = 0x77777769;  /* 0x10148a2c8 */
    *(uint8_t *)(0x101fb26c0 + 0x7) = 0x75;  /* 0x10148a2dc */
    *(uint8_t *)(0x101fb26c0 + 0x8) = 0x79;  /* 0x10148a2e8 */
    *(uint8_t *)(0x101fb26c0 + 0x9) = 0x5f;  /* 0x10148a2fc */
    *(uint8_t *)(0x101fb26c0 + 0xa) = 0x65;  /* 0x10148a308 */
    *(uint8_t *)(0x101fb26c0 + 0xb) = 0x89;  /* 0x10148a324 */
    *(uint8_t *)(0x101fb26c0 + 0xc) = 0xdddddd69;  /* 0x10148a330 */
    *(uint8_t *)(0x101fb26c0 + 0xd) = 0x64;  /* 0x10148a340 */
    *(uint8_t *)(0x101fb26c0 + 0xe) = 0x6f;  /* 0x10148a354 */
    *(uint8_t *)(0x101fb26c0 + 0xf) = 0x7f;  /* 0x10148a368 */
    *(uint8_t *)(0x101fb26c0 + 0x10) = 0x63;  /* 0x10148a380 */
    *(uint8_t *)(0x101fb26c0 + 0x11) = 0x65;  /* 0x10148a398 */
    *(uint8_t *)(0x101fb26c0 + 0x12) = 0xcf;  /* 0x10148a3a8 */
L_10148a3ac:;
    *(uint8_t *)(0x101fb27c0) = 0x64;  /* 0x10148a3cc */
    *(uint8_t *)(0x101fb27c0 + 0x1) = 0x7d;  /* 0x10148a3e4 */
    *(uint8_t *)(0x101fb27c0 + 0x2) = 0x62;  /* 0x10148a3f8 */
    *(uint8_t *)(0x101fb27c0 + 0x3) = 0x7d;  /* 0x10148a410 */
    *(uint8_t *)(0x101fb27c0 + 0x4) = 0x67;  /* 0x10148a428 */
    *(uint8_t *)(0x101fb27c0 + 0x5) = 0x5f;  /* 0x10148a444 */
    *(uint8_t *)(0x101fb27c0 + 0x6) = 0x65;  /* 0x10148a458 */
    *(uint8_t *)(0x101fb27c0 + 0x7) = 0x6e;  /* 0x10148a468 */
    *(uint8_t *)(0x101fb27c0 + 0x8) = 0x95;  /* 0x10148a488 */
    *(uint8_t *)(0x101fb27c0 + 0x9) = 0x69;  /* 0x10148a494 */
    *(uint8_t *)(0x101fb27c0 + 0xa) = 0x7c;  /* 0x10148a4a8 */
    *(uint8_t *)(0x101fb27c0 + 0xb) = 0x6c;  /* 0x10148a4c4 */
    *(uint8_t *)(0x101fb27c0 + 0xc) = 0x9a;  /* 0x10148a4e0 */
    *(uint8_t *)(0x101fb27c0 + 0xd) = 0x7d;  /* 0x10148a4f4 */
    *(uint8_t *)(0x101fb27c0 + 0xe) = 0x77;  /* 0x10148a50c */
    *(uint8_t *)(0x101fb27c0 + 0xf) = 0x6e;  /* 0x10148a528 */
    *(uint8_t *)(0x101fb27c0 + 0x10) = 0x74;  /* 0x10148a540 */
    *(uint8_t *)(0x101fb27c0 + 0x11) = 0xffffff00;  /* 0x10148a554 */
    *(uint8_t *)(0x101fb2780) = 0x64;  /* 0x10148a56c */
    *(uint8_t *)(0x101fb2780 + 0x1) = 0x65;  /* 0x10148a57c */
    *(uint8_t *)(0x101fb2780 + 0x2) = 0x62;  /* 0x10148a588 */
    *(uint8_t *)(0x101fb2780 + 0x3) = 0x8a;  /* 0x10148a5a8 */
    *(uint8_t *)(0x101fb2780 + 0x4) = 0x67;  /* 0x10148a5c4 */
    *(uint8_t *)(0x101fb2780 + 0x5) = 0x6f;  /* 0x10148a5d8 */
    *(uint8_t *)(0x101fb2780 + 0x6) = 0x65;  /* 0x10148a5fc */
    *(uint8_t *)(0x101fb2780 + 0x7) = 0xd8;  /* 0x10148a614 */
    *(uint8_t *)(0x101fb2780 + 0x8) = 0x5f;  /* 0x10148a624 */
    *(uint8_t *)(0x101fb2780 + 0x9) = 0x9e;  /* 0x10148a644 */
    *(uint8_t *)(0x101fb2780 + 0xa) = 0x74;  /* 0x10148a658 */
    *(uint8_t *)(0x101fb2780 + 0xb) = 0x64;  /* 0x10148a674 */
    *(uint8_t *)(0x101fb2780 + 0xc) = 0x61;  /* 0x10148a68c */
    *(uint8_t *)(0x101fb2780 + 0xd) = 0x63;  /* 0x10148a698 */
    *(uint8_t *)(0x101fb2780 + 0xe) = 0x68;  /* 0x10148a6a4 */
    *(uint8_t *)(0x101fb2780 + 0xf) = 0x9a;  /* 0x10148a6c4 */
    *(uint8_t *)(0x101fb2780 + 0x10) = 0x99999964;  /* 0x10148a6e4 */
    *(uint8_t *)(0x101fb2780 + 0x11) = 0x0;  /* 0x10148a6f4 */
    *(uint8_t *)(0x101fb2740) = 0x69;  /* 0x10148a714 */
    *(uint8_t *)(0x101fb2740 + 0x1) = 0xbbbbbb6e;  /* 0x10148a720 */
    *(uint8_t *)(0x101fb2740 + 0x2) = 0x74;  /* 0x10148a730 */
    *(uint8_t *)(0x101fb2740 + 0x3) = 0x65;  /* 0x10148a740 */
    *(uint8_t *)(0x101fb2740 + 0x4) = 0x67;  /* 0x10148a750 */
    *(uint8_t *)(0x101fb2740 + 0x5) = 0x33333372;  /* 0x10148a75c */
    *(uint8_t *)(0x101fb2740 + 0x6) = 0x69;  /* 0x10148a76c */
    *(uint8_t *)(0x101fb2740 + 0x7) = 0x74;  /* 0x10148a77c */
    *(uint8_t *)(0x101fb2740 + 0x8) = 0x79;  /* 0x10148a78c */
    *(uint8_t *)(0x101fb2740 + 0x9) = 0x5f;  /* 0x10148a79c */
    *(uint8_t *)(0x101fb2740 + 0xa) = 0x65;  /* 0x10148a7ac */
    *(uint8_t *)(0x101fb2740 + 0xb) = 0x6e;  /* 0x10148a7bc */
    *(uint8_t *)(0x101fb2740 + 0xc) = 0x72;  /* 0x10148a7d4 */
    *(uint8_t *)(0x101fb2740 + 0xd) = 0x72;  /* 0x10148a7e4 */
    *(uint8_t *)(0x101fb2740 + 0xe) = 0x6d;  /* 0x10148a7fc */
    *(uint8_t *)(0x101fb2740 + 0xf) = 0x65;  /* 0x10148a808 */
    *(uint8_t *)(0x101fb2740 + 0x10) = 0x7b;  /* 0x10148a820 */
    *(uint8_t *)(0x101fb2740 + 0x11) = 0xff;  /* 0x10148a838 */
    *(uint8_t *)(0x101fb2700) = 0x96;  /* 0x10148a858 */
    *(uint8_t *)(0x101fb2700 + 0x1) = 0x7e;  /* 0x10148a86c */
    *(uint8_t *)(0x101fb2700 + 0x2) = 0x7d;  /* 0x10148a884 */
    *(uint8_t *)(0x101fb2700 + 0x3) = 0x65;  /* 0x10148a894 */
    *(uint8_t *)(0x101fb2700 + 0x4) = 0x67;  /* 0x10148a8a4 */
    *(uint8_t *)(0x101fb2700 + 0x5) = 0x7b;  /* 0x10148a8b8 */
    *(uint8_t *)(0x101fb2700 + 0x6) = 0x69;  /* 0x10148a8d4 */
    *(uint8_t *)(0x101fb2700 + 0x7) = 0x74;  /* 0x10148a8e0 */
    *(uint8_t *)(0x101fb2700 + 0x8) = 0xc2;  /* 0x10148a904 */
    *(uint8_t *)(0x101fb2700 + 0x9) = 0x5f;  /* 0x10148a910 */
    *(uint8_t *)(0x101fb2700 + 0xa) = 0x66666673;  /* 0x10148a91c */
    *(uint8_t *)(0x101fb2700 + 0xb) = 0x96;  /* 0x10148a938 */
    *(uint8_t *)(0x101fb2700 + 0xc) = 0x67;  /* 0x10148a944 */
    *(uint8_t *)(0x101fb2700 + 0xd) = 0x91;  /* 0x10148a960 */
    *(uint8_t *)(0x101fb2700 + 0xe) = 0x61;  /* 0x10148a974 */
    *(uint8_t *)(0x101fb2700 + 0xf) = 0x77;  /* 0x10148a988 */
    *(uint8_t *)(0x101fb2700 + 0x10) = 0x75;  /* 0x10148a998 */
    *(uint8_t *)(0x101fb2700 + 0x11) = 0x72;  /* 0x10148a9b8 */
    *(uint8_t *)(0x101fb2700 + 0x12) = 0x9a;  /* 0x10148a9d8 */
    *(uint8_t *)(0x101fb2700 + 0x13) = 0x0;  /* 0x10148a9e8 */
    *(uint8_t *)(0x101fb26c0) = 0x69;  /* 0x10148a9f4 */
    *(uint8_t *)(0x101fb26c0 + 0x1) = 0x6e;  /* 0x10148aa00 */
    *(uint8_t *)(0x101fb26c0 + 0x2) = 0xffffff74;  /* 0x10148aa0c */
    *(uint8_t *)(0x101fb26c0 + 0x3) = 0x65;  /* 0x10148aa1c */
    *(uint8_t *)(0x101fb26c0 + 0x4) = 0x67;  /* 0x10148aa2c */
    *(uint8_t *)(0x101fb26c0 + 0x5) = 0x7a;  /* 0x10148aa40 */
    *(uint8_t *)(0x101fb26c0 + 0x6) = 0x77777769;  /* 0x10148aa4c */
    *(uint8_t *)(0x101fb26c0 + 0x7) = 0x8b;  /* 0x10148aa68 */
    *(uint8_t *)(0x101fb26c0 + 0x8) = 0x79;  /* 0x10148aa74 */
    *(uint8_t *)(0x101fb26c0 + 0x9) = 0x5f;  /* 0x10148aa88 */
    *(uint8_t *)(0x101fb26c0 + 0xa) = 0x65;  /* 0x10148aaa0 */
    *(uint8_t *)(0x101fb26c0 + 0xb) = 0xf1;  /* 0x10148aac0 */
    *(uint8_t *)(0x101fb26c0 + 0xc) = 0xb4;  /* 0x10148aad8 */
    *(uint8_t *)(0x101fb26c0 + 0xd) = 0x6e;  /* 0x10148aaec */
    *(uint8_t *)(0x101fb26c0 + 0xe) = 0xffffff65;  /* 0x10148aaf8 */
    *(uint8_t *)(0x101fb26c0 + 0xf) = 0x6e;  /* 0x10148ab14 */
    *(uint8_t *)(0x101fb26c0 + 0x10) = 0x63;  /* 0x10148ab2c */
    *(uint8_t *)(0x101fb26c0 + 0x11) = 0x65;  /* 0x10148ab3c */
    *(uint8_t *)(0x101fb26c0 + 0x12) = 0xffffffffffffffcf;  /* 0x10148ab54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0e38, 0x0));  /* table 101fd0e38, 64 entries */  /* 0x10148ab68 */
    return 0;  /* 0x10148ab68 */
L_10148ab6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0ec8, 0x0));  /* table 101fd0ec8, 64 entries */  /* 0x10148abac */
    return 0;  /* 0x10148abac */
L_10148abb0:;
    *(uint64_t *)(0x101fb2780) = 0x1;  /* 0x10148abb4 */
L_10148abb8:;
    /* 0x10148abe0: umull x11, w11, w12 */
    t3 = ((ax_dispatch(0x101fd0ec8, 0x0) + 0x101fb27a0) + ((ax_dispatch(0x101fd0ec8, 0x0) - 0xcd4ed553) - 0xb7ce012b) >> 0x3a) | 0x101fd0ec8;  /* 0x10148abe8 */
    t4 = ((ax_dispatch(0x101fd0ec8, 0x0) + 0x101fb27a0) + ((ax_dispatch(0x101fd0ec8, 0x0) - 0xcd4ed553) - 0xb7ce012b) >> 0x3a) & ~ 0x101fd0ec8;  /* 0x10148abf0 */
    *(uint64_t *)(0x101fb2780) = 0x1;  /* 0x10148ac0c */
    /* decoy store removed: slot never read */
    if (((t4 | ~ t3) > 0x8c6128bb)) goto L_10148abb8;  /* 0x10148ac20 */
L_10148ac24:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_10148ac48:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd0e78, 0x1));  /* table 101fd0e78, 64 entries */  /* 0x10148acb0 */
        return 0;  /* 0x10148acb0 */
    L_10148acb4:;
        /* decoy store removed: slot never read */
        t5 = ax_dispatch(0x101fd0e88, (((0x100210 | ~ ((0x2812113a / 0x6e326ff5) | ~ 0xc5bfcd0f)) & 0x407a17bd) != 0x5d6ee824 ? 1 : 0));  /* 0x10148ad04 */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10148ad0c */
        return 0;  /* 0x10148ad0c */
    }
    /* decoy store removed: slot never read */
L_10148ada0:;
    /* 0x10148adac: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f68, 0x0));  /* table 101fd0f68, 64 entries */  /* 0x10148ade0 */
    return 0;  /* 0x10148ade0 */
L_10148ade4:;
    return (uint64_t)0x0;  /* 0x10148ae00 */
L_10148ae04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0e18, 0x0));  /* table 101fd0e18, 64 entries */  /* 0x10148ae1c */
    return 0;  /* 0x10148ae1c */
L_10148ae20:;
    /* 0x10148ae60: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0e48, 0x0));  /* table 101fd0e48, 64 entries */  /* 0x10148aeac */
    return 0;  /* 0x10148aeac */
L_10148aeb0:;
    _strcmp(0xa4d8dbd5, 0x101fb26c0);  /* 0x10148aebc */
L_10148aec0:;
    /* 0x10148af10: umull x8, w8, w9 */
    _strcmp(0xa4d8dbd5, 0x101fb26c0);  /* 0x10148af34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0eb8, 0x0));  /* table 101fd0eb8, 64 entries */  /* 0x10148af48 */
    return 0;  /* 0x10148af48 */
L_10148af4c:;
L_10148af50:;
    t6 = (((0x80010221 | ~ (ax_dispatch(0x101fd0eb8, 0x0))) - 0x0) + ((ax_dispatch(0x101fd0e48, 0x0)) + 0x0) != 0xd43d39b5 ? 1 : 0);  /* 0x10148af90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0e08, t6));  /* table 101fd0e08, 64 entries */  /* 0x10148afa8 */
    return 0;  /* 0x10148afa8 */
}

uint64_t sub_10148afac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148afac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f78, 0x0));  /* table 101fd0f78, 64 entries */  /* 0x10148b178 */
    return 0;  /* 0x10148b178 */
L_10148b17c:;
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x10148b180 */
    _getpid();  /* 0x10148b184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf80148b19c);  /* runtime-computed target */  /* 0x10148b198 */
    return 0;  /* 0x10148b198 */
L_10148b19c:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_10148b2a4;  /* 0x10148b1b8 */
    }
    /* 0x10148b1f0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0fc8, 0x0));  /* table 101fd0fc8, 64 entries */  /* 0x10148b218 */
    return 0;  /* 0x10148b218 */
L_10148b21c:;
    /* 0x10148b25c: umull x8, w8, w9 */
    _kill(0, 0x9, a2);  /* 0x10148b27c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0fd8, 0x1));  /* table 101fd0fd8, 64 entries */  /* 0x10148b290 */
    return 0;  /* 0x10148b290 */
L_10148b294:;
    _kill(0, 0x9, a2);  /* 0x10148b29c */
    goto L_10148b21c;  /* 0x10148b2a0 */
L_10148b2a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0fe8, 0x1));  /* table 101fd0fe8, 64 entries */  /* 0x10148b310 */
    return 0;  /* 0x10148b310 */
L_10148b314:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10148b318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf80148b350);  /* runtime-computed target */  /* 0x10148b32c */
    return 0;  /* 0x10148b32c */
L_10148b330:;
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10148b334 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10148b338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf80148b350);  /* runtime-computed target */  /* 0x10148b34c */
    return 0;  /* 0x10148b34c */
L_10148b350:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1008, 0x1));  /* table 101fd1008, 64 entries */  /* 0x10148b3c0 */
    return 0;  /* 0x10148b3c0 */
L_10148b3c4:;
    _nanosleep(x20, x20, a2);  /* 0x10148b3cc */
L_10148b3d0:;
    /* 0x10148b3e0: eon w8, w8, w9 */
    /* 0x10148b3f4: umull x8, w8, w9 */
    _nanosleep(x20, x20, a2);  /* 0x10148b414 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1018, 0x1));  /* table 101fd1018, 64 entries */  /* 0x10148b428 */
    return 0;  /* 0x10148b428 */
L_10148b42c:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_10148b46c;  /* 0x10148b444 */
    }
    t1 = (uint64_t)___error(0, x20, a2);  /* 0x10148b448 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t1)) == 0x0)) goto L_10148b350;  /* 0x10148b468 */
L_10148b46c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf80148b17c);  /* runtime-computed target */  /* 0x10148b47c */
    return 0;  /* 0x10148b47c */
L_10148b480:;
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x10148b484 */
    _getpid();  /* 0x10148b488 */
    goto L_10148b17c;  /* 0x10148b48c */
L_10148b490:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80081cf80148b17c);  /* runtime-computed target */  /* 0x10148b4a0 */
    return 0;  /* 0x10148b4a0 */
L_10148b4a4:;
    /* 0x10148b4c0: svc #0x80 */
    /* 0x10148b4c8: svc #0x80 */
    goto L_10148b4e4;  /* 0x10148b4d0 */
L_10148b4d4:;
    /* 0x10148b4e0: svc #0x80 */
L_10148b4e4:;
    /* decoy store removed: slot never read */
L_10148b4f4:;
    /* 0x10148b564: svc #0x80 */
    /* 0x10148b56c: svc #0x80 */
    goto L_10148b588;  /* 0x10148b574 */
L_10148b578:;
    /* 0x10148b584: svc #0x80 */
L_10148b588:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd0f88, 0x0));  /* table 101fd0f88, 64 entries */  /* 0x10148b5a8 */
    return 0;  /* 0x10148b5a8 */
}

uint64_t sub_10148b5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148b5ac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1048, 0x1));  /* table 101fd1048, 64 entries */  /* 0x10148b778 */
    return 0;  /* 0x10148b778 */
L_10148b77c:;
L_10148b784:;
    /* 0x10148b7b8: umull x9, w9, w10 */
    t1 = (((0xba4dd078 / 0xa3b01521) ^ 0xf5c5f4fb) | 0xfd1b9fc2) & ~ (((0xba4dd078 / 0xa3b01521) ^ 0xf5c5f4fb) & 0xfd1b9fc2) >> 0x3c;  /* 0x10148b7bc */
    /* decoy store removed: slot never read */
    if ((t1 < 0x7566e2f8)) goto L_10148b7ec;  /* 0x10148b7e8 */
    goto L_10148b784;  /* 0x10148b7e8 */
L_10148b7ec:;
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x0;  /* 0x10148b7f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1068, 0x0));  /* table 101fd1068, 64 entries */  /* 0x10148b860 */
    return 0;  /* 0x10148b860 */
L_10148b864:;
    /* 0x10148b890: umull x8, w8, w9 */
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x10148b8b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1078, 0x0));  /* table 101fd1078, 64 entries */  /* 0x10148b8c4 */
    return 0;  /* 0x10148b8c4 */
L_10148b8c8:;
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
        goto L_10148ba30;  /* 0x10148b8e0 */
    }
    t2 = (((((0x42feb967 / 0xeee5f478) & 0xb7510000) + ((0x42feb967 / 0xeee5f478) | 0xb7510000) | 0xc9e90000) + 0xdf90000) < 0x1bc80000 ? 1 : 0);  /* 0x10148b930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1098, t2));  /* table 101fd1098, 64 entries */  /* 0x10148b944 */
    return 0;  /* 0x10148b944 */
L_10148b948:;
    ___error(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x10148b948 */
L_10148b94c:;
    t3 = (uint64_t)___error(0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x10148b988 */
    /* decoy store removed: slot never read */
    if (((((0xcbeef0c2 / 0x33e343ba) | 0x63260000) & 0xa07d0000) != 0x3cc80000)) goto L_10148b9a4;  /* 0x10148b9a0 */
    goto L_10148b948;  /* 0x10148b9a0 */
L_10148b9a4:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t3)) == 0x0)) {
        goto L_10148ba30;  /* 0x10148b9bc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1068, 0x0));  /* table 101fd1068, 64 entries */  /* 0x10148ba1c */
    return 0;  /* 0x10148ba1c */
L_10148ba20:;
    _nanosleep((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, a2);  /* 0x10148ba28 */
    goto L_10148b864;  /* 0x10148ba2c */
L_10148ba30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd10c8, 0x0));  /* table 101fd10c8, 64 entries */  /* 0x10148bab0 */
    return 0;  /* 0x10148bab0 */
L_10148bab4:;
    _getpid();  /* 0x10148bab4 */
L_10148bab8:;
    /* 0x10148baec: umull x9, w8, w9 */
    _getpid();  /* 0x10148bb24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd10d8, 0x1));  /* table 101fd10d8, 64 entries */  /* 0x10148bb38 */
    return 0;  /* 0x10148bb38 */
L_10148bb3c:;
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) {
        goto L_10148bc3c;  /* 0x10148bb60 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd10f8, 0x0));  /* table 101fd10f8, 64 entries */  /* 0x10148bbd0 */
    return 0;  /* 0x10148bbd0 */
L_10148bbd4:;
    _kill(0, 0x0, a2);  /* 0x10148bbdc */
L_10148bbe0:;
    _kill(0, 0x0, a2);  /* 0x10148bc24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1108, 0x0));  /* table 101fd1108, 64 entries */  /* 0x10148bc38 */
    return 0;  /* 0x10148bc38 */
L_10148bc3c:;
    /* decoy store removed: slot never read */
L_10148bc98:;
    /* 0x10148bcb8: umull x8, w8, w9 */
    /* 0x10148bcd8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1128, 0x1));  /* table 101fd1128, 64 entries */  /* 0x10148bd00 */
    return 0;  /* 0x10148bd00 */
}

uint64_t sub_10148bd04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148bd04 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1138, 0x1));  /* table 101fd1138, 64 entries */  /* 0x10148becc */
    return 0;  /* 0x10148becc */
L_10148bed0:;
L_10148bed4:;
    /* 0x10148bf08: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1148, 0x1));  /* table 101fd1148, 64 entries */  /* 0x10148bf34 */
    return 0;  /* 0x10148bf34 */
L_10148bf38:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5260)) == 0x0)) {
        goto L_10148c308;  /* 0x10148bf58 */
    }
    /* 0x10148bf78: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1168, 0x0));  /* table 101fd1168, 64 entries */  /* 0x10148bfc0 */
    return 0;  /* 0x10148bfc0 */
L_10148bfc4:;
    *(uint8_t *)(0x101fb2800) = 0x41;  /* 0x10148bfdc */
    *(uint8_t *)(0x101fb2800 + 0x1) = 0x58;  /* 0x10148c000 */
    *(uint8_t *)(0x101fb2800 + 0x2) = 0x2d;  /* 0x10148c01c */
    *(uint8_t *)(0x101fb2800 + 0x3) = 0x52;  /* 0x10148c02c */
    *(uint8_t *)(0x101fb2800 + 0x4) = 0x77;  /* 0x10148c040 */
    *(uint8_t *)(0x101fb2800 + 0x5) = 0xffffff4e;  /* 0x10148c04c */
    *(uint8_t *)(0x101fb2800 + 0x6) = 0xffffff54;  /* 0x10148c058 */
    /* 0x10148c064: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101fb2800 + 0x7) = 0x46;  /* 0x10148c068 */
    *(uint8_t *)(0x101fb2800 + 0x8) = 0xbbbbbb4d;  /* 0x10148c074 */
    *(uint8_t *)(0x101fb2800 + 0x9) = 0x45;  /* 0x10148c084 */
    *(uint8_t *)(0x101fb2800 + 0xa) = 0x2d;  /* 0x10148c094 */
    *(uint8_t *)(0x101fb2800 + 0xb) = 0xb9;  /* 0x10148c0b4 */
    *(uint8_t *)(0x101fb2800 + 0xc) = 0xffffffffffffffde;  /* 0x10148c0c8 */
    *(uint8_t *)(0x101fb2800 + 0xd) = 0x41;  /* 0x10148c0d8 */
    *(uint8_t *)(0x101fb2800 + 0xe) = 0xb2;  /* 0x10148c0f8 */
    *(uint8_t *)(0x101fb2800 + 0xf) = 0x45;  /* 0x10148c108 */
    *(uint8_t *)(0x101fb2800 + 0x10) = 0x2d;  /* 0x10148c118 */
    *(uint8_t *)(0x101fb2800 + 0x11) = 0x56;  /* 0x10148c134 */
    *(uint8_t *)(0x101fb2800 + 0x12) = 0x31;  /* 0x10148c140 */
    *(uint8_t *)(0x101fb2800 + 0x13) = 0x11;  /* 0x10148c150 */
L_10148c154:;
    *(uint8_t *)(0x101fb2800) = 0x41;  /* 0x10148c16c */
    *(uint8_t *)(0x101fb2800 + 0x1) = 0x9b;  /* 0x10148c184 */
    *(uint8_t *)(0x101fb2800 + 0x2) = 0x3d;  /* 0x10148c19c */
    *(uint8_t *)(0x101fb2800 + 0x3) = 0x52;  /* 0x10148c1ac */
    *(uint8_t *)(0x101fb2800 + 0x4) = 0x55;  /* 0x10148c1bc */
    *(uint8_t *)(0x101fb2800 + 0x5) = 0xffffff4e;  /* 0x10148c1c8 */
    *(uint8_t *)(0x101fb2800 + 0x6) = 0x54;  /* 0x10148c1ec */
    /* 0x10148c1f8: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101fb2800 + 0x7) = 0x46;  /* 0x10148c1fc */
    *(uint8_t *)(0x101fb2800 + 0x8) = 0xf6;  /* 0x10148c214 */
    *(uint8_t *)(0x101fb2800 + 0x9) = 0x45;  /* 0x10148c230 */
    *(uint8_t *)(0x101fb2800 + 0xa) = 0x2d;  /* 0x10148c240 */
    *(uint8_t *)(0x101fb2800 + 0xb) = 0x46;  /* 0x10148c250 */
    *(uint8_t *)(0x101fb2800 + 0xc) = 0x9e;  /* 0x10148c26c */
    *(uint8_t *)(0x101fb2800 + 0xd) = 0x41;  /* 0x10148c27c */
    *(uint8_t *)(0x101fb2800 + 0xe) = 0x4d;  /* 0x10148c298 */
    *(uint8_t *)(0x101fb2800 + 0xf) = 0xba;  /* 0x10148c2b8 */
    *(uint8_t *)(0x101fb2800 + 0x10) = 0x2d;  /* 0x10148c2c4 */
    *(uint8_t *)(0x101fb2800 + 0x11) = 0x56;  /* 0x10148c2d0 */
    *(uint8_t *)(0x101fb2800 + 0x12) = 0x31;  /* 0x10148c2e0 */
    *(uint8_t *)(0x101fb2800 + 0x13) = 0x0;  /* 0x10148c2f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e3f30148c308);  /* runtime-computed target */  /* 0x10148c304 */
    return 0;  /* 0x10148c304 */
L_10148c308:;
    *(uint64_t *)(0x1020f5260) = 0x1;  /* 0x10148c30c */
    *(uint8_t *)(((a1) + (*(uint32_t *)(0x1020f5260)))) = 0;  /* 0x10148c324 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1188, 0x0));  /* table 101fd1188, 64 entries */  /* 0x10148c344 */
    return 0;  /* 0x10148c344 */
L_10148c348:;
    *(uint8_t *)(((a1) + (0x1))) = 0;  /* 0x10148c348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1188, 0x0));  /* table 101fd1188, 64 entries */  /* 0x10148c368 */
    return 0;  /* 0x10148c368 */
L_10148c36c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1198, 0x1));  /* table 101fd1198, 64 entries */  /* 0x10148c3ec */
    return 0;  /* 0x10148c3ec */
L_10148c3f0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0xecd83dcd;  /* 0x10148c3f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint64_t *)(0x101930000 + 0xcf0);  /* 0x10148c474 */
    /* indirect call through *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) */  /* 0x10148c48c */
L_10148c494:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0xecd83dcd;  /* 0x10148c498 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10148c514: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = *(uint64_t *)(0x101930000 + 0xcf0);  /* 0x10148c57c */
    /* indirect call through *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) */  /* 0x10148c594 */
    /* decoy store removed: slot never read */
    if (((0x14b55ffbfa302dd >> (*(uint32_t *)(a0 + 0x60))) < 0x60270000)) goto L_10148c5bc;  /* 0x10148c5b8 */
    goto L_10148c494;  /* 0x10148c5b8 */
L_10148c5bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd11b8, 0x1));  /* table 101fd11b8, 64 entries */  /* 0x10148c614 */
    return 0;  /* 0x10148c614 */
L_10148c618:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x10148c618 */
L_10148c61c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd11c8, 0x0));  /* table 101fd11c8, 64 entries */  /* 0x10148c674 */
    return 0;  /* 0x10148c674 */
L_10148c678:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd11d8, 0x0));  /* table 101fd11d8, 64 entries */  /* 0x10148c694 */
    return 0;  /* 0x10148c694 */
L_10148c698:;
    /* 0x10148c6d8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) > 0x9b440000)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd11f8, 0x0));  /* table 101fd11f8, 64 entries */  /* 0x10148c740 */
    return 0;  /* 0x10148c740 */
L_10148c744:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10148c764:;
        return (uint64_t)((uint64_t)(((uint64_t)ax_frame) + 0x0) != (*(uint32_t *)(a0 + 0xb4)) ? 1 : 0);  /* 0x10148c780 */
    }
    ___stack_chk_fail(((uint64_t)(((uint64_t)ax_frame) + 0x0) != (*(uint32_t *)(a0 + 0xb4)) ? 1 : 0), *(uint32_t *)(a0 + 0xb4), a1);  /* 0x10148c784 */
}

uint64_t sub_10148c788(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148c788 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1208, 0x0));  /* table 101fd1208, 64 entries */  /* 0x10148c84c */
    return 0;  /* 0x10148c84c */
L_10148c850:;
    t1 = sub_10148c8f0(a0, a1, a2, a3, a4, a5);  /* 0x10148c850 */
L_10148c854:;
    t2 = sub_10148c8f0(t1, a1, a2, a3, a4, a5);  /* 0x10148c8c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1218, 0x0));  /* table 101fd1218, 64 entries */  /* 0x10148c8d8 */
    return 0;  /* 0x10148c8d8 */
L_10148c8dc:;
    return (uint64_t)t2;  /* 0x10148c8ec */
}

uint64_t sub_10148c8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148c8f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1228, 0x0));  /* table 101fd1228, 62 entries */  /* 0x10148c9dc */
    return 0;  /* 0x10148c9dc */
L_10148c9e0:;
    /* 0x10148ca14: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1238, 0x0));  /* table 101fd1238, 60 entries */  /* 0x10148ca40 */
    return 0;  /* 0x10148ca40 */
L_10148ca44:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0xb0)) == 0x0)) goto L_10148cb18;  /* 0x10148ca5c */
L_10148ca60:;
    /* 0x10148caa4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_10148cae8:;
    /* decoy store removed: slot never read */
    if ((((0x8a147c23 / 0x844ab1b8) + 0xd3444f91) > 0x2d31835e)) goto L_10148cb14;  /* 0x10148cb10 */
    goto L_10148cae8;  /* 0x10148cb10 */
L_10148cb14:;
    _CFRelease(*(uint64_t *)(a0 + 0xb0), a1, a2);  /* 0x10148cb14 */
L_10148cb18:;
    t1 = ((0xd1cae5f8 / 0xd405566a) | 0xc3d1ef16) * ((0xd1cae5f8 / 0xd405566a) & 0xc3d1ef16) + ((0xd1cae5f8 / 0xd405566a) & ~ 0xc3d1ef16) * (0xc3d1ef16 & ~ (0xd1cae5f8 / 0xd405566a));  /* 0x10148cb48 */
    /* decoy store removed: slot never read */
L_10148cba0:;
    /* 0x10148cbb4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((((0x9104e8c6 / 0x5f2558ac) * 0xe3b0c5a2) | 0x32ba5415) >> 0x3b) > 0xf0b4347b)) goto L_10148cba0;  /* 0x10148cbd4 */
L_10148cbd8:;
    return (uint64_t)a0;  /* 0x10148cbe8 */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x10148cbec */
}

uint64_t sub_10148cbf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148cbf0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1298, 0x0));  /* table 101fd1298, 48 entries */  /* 0x10148cef0 */
    return 0;  /* 0x10148cef0 */
L_10148cef4:;
    /* 0x10148cf24: umull x11, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd12a8, 0x1));  /* table 101fd12a8, 46 entries */  /* 0x10148cf70 */
    return 0;  /* 0x10148cf70 */
L_10148cf74:;
    t1 = ((((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) >> 0x3) * 0x8e38e38e38e38e39) < a3 ? 1 : 0);  /* 0x10148cfa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd12b8, t1));  /* table 101fd12b8, 44 entries */  /* 0x10148cfb4 */
    return 0;  /* 0x10148cfb4 */
L_10148cfb8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd12c8, 0x0));  /* table 101fd12c8, 42 entries */  /* 0x10148d024 */
    return 0;  /* 0x10148d024 */
L_10148d028:;
    t2 = (((0xb9e504e1 / 0x96814f20) * 0x94cfcbbd) | 0x6c8241a2) * (((0xb9e504e1 / 0x96814f20) * 0x94cfcbbd) & 0x6c8241a2) + (((0xb9e504e1 / 0x96814f20) * 0x94cfcbbd) & ~ 0x6c8241a2) * (0x6c8241a2 & ~ ((0xb9e504e1 / 0x96814f20) * 0x94cfcbbd));  /* 0x10148d05c */
    /* decoy store removed: slot never read */
    if (((t2 + 0x12d53309) > 0xac4b6abc)) goto L_10148d028;  /* 0x10148d090 */
L_10148d094:;
    t3 = (((((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) >> 0x3) * 0x8e38e38e38e38e39) < a3 ? 1 : 0);  /* 0x10148d0a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd12e8, t3));  /* table 101fd12e8, 38 entries */  /* 0x10148d0b8 */
    return 0;  /* 0x10148d0b8 */
L_10148d0bc:;
    t4 = (((((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) >> 0x3) * 0x8e38e38e38e38e39) == a3 ? 1 : 0);  /* 0x10148d0c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1378, t4));  /* table 101fd1378, 20 entries */  /* 0x10148d0d4 */
    return 0;  /* 0x10148d0d4 */
L_10148d0d8:;
    /* 0x10148d110: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0x13fdb1a1 / 0xb27faae1) * 0xc968c99c + 0x59dbf960) >> 0x3a) > 0xa4a48d47)) goto L_10148d698;  /* 0x10148d138 */
    goto L_10148d6a8;  /* 0x10148d138 */
L_10148d13c:;
    /* decoy store removed: slot never read */
    if ((x23 == 0x0)) {
    L_10148d15c:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd13b8, 0x1));  /* table 101fd13b8, 12 entries */  /* 0x10148d1cc */
        return 0;  /* 0x10148d1cc */
    L_10148d1d0:;
        __ZdlPvm(x23, (((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23), (((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23);  /* 0x10148d1dc */
        *(uint64_t *)(a0) = 0;  /* 0x10148d1e0 */
        *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148d1e0 */
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148d1e4 */
    L_10148d1e8:;
        __ZdlPvm(x23, (((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23), (((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23);  /* 0x10148d254 */
        *(uint64_t *)(a0) = 0;  /* 0x10148d25c */
        *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148d25c */
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148d260 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd13c8, 0x1));  /* table 101fd13c8, 10 entries */  /* 0x10148d274 */
        return 0;  /* 0x10148d274 */
    }
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd13d8 */  /* 0x10148d2dc */
        case 0: goto L_10148daf8;
        case 1: goto L_10148daf8;
        case 2: goto L_10148d838;
        case 3: goto L_10148daf8;
        case 4: goto L_10148d854;
        case 5: goto L_10148d8e8;
        case 6: goto L_10148d954;
        case 7: goto L_10148d954;
    }
L_10148d2e0:;
    /* decoy store removed: slot never read */
    if ((((((0xd5e4e53b / 0x2edf179b) & 0x14713a47) * 0xf6e2a77a) ^ 0x36e5673e) < 0xbcc1cdfa)) {
    L_10148d354:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd1308, 0x0));  /* table 101fd1308, 34 entries */  /* 0x10148d398 */
        return 0;  /* 0x10148d398 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1308, 0x0));  /* table 101fd1308, 34 entries */  /* 0x10148d3e0 */
    return 0;  /* 0x10148d3e0 */
L_10148d3e4:;
    /* decoy store removed: slot never read */
    if ((0x38e38e38e38e38e == x23)) {
    L_10148d400:;
        _memmove(x23, a1, (((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23);  /* 0x10148d408 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1328, 0x1));  /* table 101fd1328, 30 entries */  /* 0x10148d494 */
    return 0;  /* 0x10148d494 */
L_10148d498:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1338, 0x1));  /* table 101fd1338, 28 entries */  /* 0x10148d4e4 */
    return 0;  /* 0x10148d4e4 */
L_10148d4e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1338, 0x1));  /* table 101fd1338, 28 entries */  /* 0x10148d534 */
    return 0;  /* 0x10148d534 */
L_10148d538:;
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101fd1348, ((a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23)) == 0x1 ? 1 : 0));  /* 0x10148d548 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10148d550 */
    return 0;  /* 0x10148d550 */
L_10148d554:;
    _memmove(0x38e38e38e38e38e, a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23), a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1);  /* 0x10148d560 */
L_10148d564:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1358, 0x1));  /* table 101fd1358, 24 entries */  /* 0x10148d5e0 */
    return 0;  /* 0x10148d5e0 */
    t6 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) + 0xc095700c6510e4e5) - (a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1);  /* 0x10148d5fc */
    t7 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) == (a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1) ? 1 : 0);  /* 0x10148d608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1448, t7));  /* table 101fd1448, 15 entries */  /* 0x10148d61c */
    return 0;  /* 0x10148d61c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1458, 0x0));  /* table 101fd1458, 13 entries */  /* 0x10148d694 */
    return 0;  /* 0x10148d694 */
L_10148d698:;
    _memmove(x23, a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1, 0xc1a9d6f4);  /* 0x10148d6a4 */
L_10148d6a8:;
    /* 0x10148d6d8: umull x8, w8, w9 */
    _memmove(x23, a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1, 0xc1a9d6f4);  /* 0x10148d70c */
    /* decoy store removed: slot never read */
    if ((((0x0 | (t6 - 0xc095700c6510e4e5)) ^ 0x21d730e0) < 0x8f3eb012)) goto L_10148d698;  /* 0x10148d720 */
L_10148d724:;
    *(uint64_t *)(a0 + 0x8) = x23 + 0xc1a9d6f4;  /* 0x10148d728 */
    goto L_10148dad8;  /* 0x10148d72c */
L_10148d730:;
    *(uint64_t *)(a0 + 0x8) = x23 + (t6 - 0xc095700c6510e4e5);  /* 0x10148d734 */
    /* 0x10148d758: umull x9, w9, w10 */
    t8 = ((((0x4eee463c / 0x9ec76b53) >> 0x1) >> 0x3e) + 0xfa99d8ab) & ~ (x23 + 0xc1a9d6f4) * (x23 + 0xc1a9d6f4) & ~ ((((0x4eee463c / 0x9ec76b53) >> 0x1) >> 0x3e) + 0xfa99d8ab);  /* 0x10148d774 */
    t9 = ((((0x4eee463c / 0x9ec76b53) >> 0x1) >> 0x3e) + 0xfa99d8ab) | (x23 + 0xc1a9d6f4) * ((((0x4eee463c / 0x9ec76b53) >> 0x1) >> 0x3e) + 0xfa99d8ab) & (x23 + 0xc1a9d6f4) + t8;  /* 0x10148d780 */
    *(uint64_t *)(a0 + 0x8) = x23 + (t6 - 0xc095700c6510e4e5);  /* 0x10148d798 */
    /* decoy store removed: slot never read */
    if ((t9 != 0x30e09139)) goto L_10148dad8;  /* 0x10148d7ac */
    goto L_10148d730;  /* 0x10148d7ac */
    t10 = ((((0xcb7207b / 0x9b75b34c) - 0xc46a2946) - 0x637e4088) + 0xc46a2946) + (0xf51ea52b | ~ ((((0xcb7207b / 0x9b75b34c) - 0xc46a2946) - 0x637e4088) + 0xc46a2946));  /* 0x10148d7f4 */
    /* decoy store removed: slot never read */
    if ((((t10 + 0x1) & ~ 0x960cde73) | ~ ((t10 + 0x1) | ~ 0x960cde73) > 0xdbe664ba)) goto L_10148d738;  /* 0x10148d834 */
    goto L_10148d730;  /* 0x10148d834 */
L_10148d838:;
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101fd13f8, ((t6 - 0xc095700c6510e4e5) > (((0x0 | (t6 - 0xc095700c6510e4e5)) ^ 0x21d730e0) < 0x8f3eb012 ? 1 : 0) ? 1 : 0));  /* 0x10148d848 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x10148d850 */
    return 0;  /* 0x10148d850 */
L_10148d854:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1428, 0x0));  /* table 101fd1428, 19 entries */  /* 0x10148d8e4 */
    return 0;  /* 0x10148d8e4 */
L_10148d8e8:;
    /* 0x10148d904: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101fd1408, ((((((0x780e8eee / 0xdb18d2fe) >> 0x3f) - 0xab99570e) | ~ 0x9e3fc5c7) & 0x35a692cb) < 0x63b734fd ? 1 : 0));  /* 0x10148d948 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x10148d950 */
    return 0;  /* 0x10148d950 */
L_10148d954:;
    t13 = sub_10148dc60(a0, a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1, 0xc1a9d6f4, a3, a4, a5);  /* 0x10148d958 */
    _memmove(x23, a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1, t6 - 0xc095700c6510e4e5);  /* 0x10148d968 */
    _memmove(x23, a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1, t6 - 0xc095700c6510e4e5);  /* 0x10148d9b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1468, 0x0));  /* table 101fd1468, 11 entries */  /* 0x10148d9cc */
    return 0;  /* 0x10148d9cc */
    t14 = sub_10148db58(a0, 0x0, t6 - 0xc095700c6510e4e5, a3, a4, a5);  /* 0x10148d9ec */
    /* 0x10148da0c: umull x8, w8, w9 */
    t15 = sub_10148db58(a0, 0x0, t6 - 0xc095700c6510e4e5, a3, a4, a5);  /* 0x10148da40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1438, 0x1));  /* table 101fd1438, 17 entries */  /* 0x10148da58 */
    return 0;  /* 0x10148da58 */
L_10148da5c:;
    *(uint64_t *)(a0 + 0x8) = a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1 + 0x0;  /* 0x10148da60 */
L_10148da64:;
    t16 = (ax_dispatch(0x101fd1438, 0x1) - 0x73021238) & ~ (0x38e38e38e78b4c20 > (t6 - 0xc095700c6510e4e5) ? 0x38e38e38e78b4c20 : t6 - 0xc095700c6510e4e5);  /* 0x10148da90 */
    t17 = (ax_dispatch(0x101fd1438, 0x1) - 0x73021238) | ~ (0x38e38e38e78b4c20 > (t6 - 0xc095700c6510e4e5) ? 0x38e38e38e78b4c20 : t6 - 0xc095700c6510e4e5);  /* 0x10148da94 */
    t18 = (ax_dispatch(0x101fd1438, 0x1) - 0x73021238) & (0x38e38e38e78b4c20 > (t6 - 0xc095700c6510e4e5) ? 0x38e38e38e78b4c20 : t6 - 0xc095700c6510e4e5);  /* 0x10148daa0 */
    t19 = (ax_dispatch(0x101fd1438, 0x1) - 0x73021238) | (0x38e38e38e78b4c20 > (t6 - 0xc095700c6510e4e5) ? 0x38e38e38e78b4c20 : t6 - 0xc095700c6510e4e5);  /* 0x10148daa4 */
    *(uint64_t *)(a0 + 0x8) = a1 + ((((*(uint64_t *)(a0 + 0x10)) & ~ x23) << 0x1) - ((*(uint64_t *)(a0 + 0x10)) ^ x23) - x23) - 0x1 + 0x0;  /* 0x10148dac0 */
    /* decoy store removed: slot never read */
    if (((t19 * t18 + (t17 * t16)) < 0xf3c71f33)) goto L_10148dad8;  /* 0x10148dad4 */
    goto L_10148da5c;  /* 0x10148dad4 */
L_10148dad8:;
    return (uint64_t)t15;  /* 0x10148daf4 */
L_10148daf8:;
    t20 = ((0x994bb730 / 0xac21ed42) + 0xb382e4cb) | ~ (0x38e38e38e78b4c20 > (t6 - 0xc095700c6510e4e5) ? 0x38e38e38e78b4c20 : t6 - 0xc095700c6510e4e5);  /* 0x10148db1c */
    /* 0x10148db2c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((t20 >> 0x39) == 0x344f490d)) goto L_10148daf8;  /* 0x10148db54 */
    goto L_10148d838;  /* 0x10148db54 */
L_10148d738:;  /* target 0x10148d738 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_10148db58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148db58 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 > 0x38e38e38e38e38e)) {
    L_10148dbd0:;
        t1 = sub_10148e0c4(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x10148dbd4 */
        *(uint64_t *)(a0) = t1;  /* 0x10148dbd8 */
        *(uint64_t *)(a0 + 0x8) = t1;  /* 0x10148dbd8 */
        *(uint64_t *)(a0 + 0x10) = a1 * 0x48 + t1;  /* 0x10148dbe4 */
        return (uint64_t)t1;  /* 0x10148dbf4 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x0)));  /* runtime-computed target */  /* 0x10148dc54 */
    return 0;  /* 0x10148dc54 */
L_10148dc58:;
    t2 = sub_10148dc60(a0, a1, a2, a3, a4, a5);  /* 0x10148dc5c */
}

uint64_t sub_10148dc60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148dc60 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x10148dcc4: eon w11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd14c8, 0x0));  /* table 101fd14c8, 12 entries */  /* 0x10148dd98 */
    return 0;  /* 0x10148dd98 */
L_10148dd9c:;
L_10148dda0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd14d8, 0x0));  /* table 101fd14d8, 10 entries */  /* 0x10148de0c */
    return 0;  /* 0x10148de0c */
L_10148de10:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5264)) == 0x0)) {
        goto L_10148e050;  /* 0x10148de28 */
    }
    /* 0x10148de60: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd14f8 */  /* 0x10148decc */
        case 0: goto L_10148ded0;
        case 1: goto L_10148df5c;
        case 2: goto L_10148e050;
        case 3: goto L_10148df5c;
        case 4: goto L_10148e0b0;
        case 5: goto L_10148e0b0;
    }
L_10148ded0:;
    *(uint8_t *)(0x101fb281b) = 0x76;  /* 0x10148dedc */
    *(uint8_t *)(0x101fb281b + 0x1) = 0x65;  /* 0x10148deec */
    *(uint8_t *)(0x101fb281b + 0x2) = 0x73;  /* 0x10148df00 */
    *(uint8_t *)(0x101fb281b + 0x3) = 0x76;  /* 0x10148df18 */
    *(uint8_t *)(0x101fb281b + 0x4) = 0x6f;  /* 0x10148df30 */
    *(uint8_t *)(0x101fb281b + 0x5) = 0x27;  /* 0x10148df48 */
    *(uint8_t *)(0x101fb281b + 0x6) = 0x0;  /* 0x10148df58 */
L_10148df5c:;
    *(uint8_t *)(0x101fb281b) = 0x76;  /* 0x10148dfd8 */
    *(uint8_t *)(0x101fb281b + 0x1) = 0x65;  /* 0x10148dff4 */
    *(uint8_t *)(0x101fb281b + 0x2) = 0x63;  /* 0x10148e000 */
    *(uint8_t *)(0x101fb281b + 0x3) = 0x74;  /* 0x10148e010 */
    *(uint8_t *)(0x101fb281b + 0x4) = 0x6f;  /* 0x10148e01c */
    *(uint8_t *)(0x101fb281b + 0x5) = 0x55555572;  /* 0x10148e028 */
    *(uint8_t *)(0x101fb281b + 0x6) = 0x0;  /* 0x10148e038 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101fd1508 */  /* 0x10148e04c */
        case 0: goto L_10148e050;
        case 1: goto L_10148df5c;
        case 2: goto L_10148e0b0;
        case 3: goto L_10148e0b0;
    }
L_10148e050:;
    t1 = ((((0xb8e4fc2e / 0xf31b369e) | 0x2005e24d) & ~ (((0xb8e4fc2e / 0xf31b369e) | 0x2005e24d) ^ 0x8c506987) & 0x14c075a5) < 0xeebc5a79 ? 1 : 0);  /* 0x10148e098 */
    /* decoy store removed: slot never read */
    switch (t1) {  /* table 0x101fd1518 */  /* 0x10148e0ac */
        case 0: goto L_10148e0b0;
        case 1: goto L_10148e0b0;
    }
L_10148e0b0:;
    *(uint64_t *)(0x1020f5264) = 0x1;  /* 0x10148e0b4 */
    t2 = sub_100e73e30(0x101fb281b, a1, a2, a3, a4, a5);  /* 0x10148e0c0 */
}

uint64_t sub_10148e0c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148e0c4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1538, 0x0));  /* table 101fd1538, 9 entries */  /* 0x10148e1d8 */
    return 0;  /* 0x10148e1d8 */
L_10148e1dc:;
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101fd1548 */  /* 0x10148e230 */
        case 0: goto L_10148e1dc;
        case 1: goto L_10148e234;
        case 2: goto L_10148e250;
        case 3: goto L_10148e374;
        case 4: goto L_10148e3dc;
        case 5: goto L_10148e3dc;
        case 6: goto L_10148e3dc;
    }
L_10148e234:;
    /* decoy store removed: slot never read */
    if ((a1 > 0x38e38e38e38e38e)) goto L_10148e374;  /* 0x10148e24c */
L_10148e250:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1588, 0x1));  /* table 101fd1588, 64 entries */  /* 0x10148e2cc */
    return 0;  /* 0x10148e2cc */
    __Znwm((a1 | 0x48) * (a1 & 0x48) + (a1 & (-0xe000000000000049)) * (a1 & 0x48), a1, a2);  /* 0x10148e2f8 */
L_10148e2fc:;
    __Znwm((a1 + a1) << 0x3, a1, a2);  /* 0x10148e344 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1598, 0x0));  /* table 101fd1598, 64 entries */  /* 0x10148e358 */
    return 0;  /* 0x10148e358 */
L_10148e35c:;
    return (uint64_t)0;  /* 0x10148e370 */
L_10148e374:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101fd1568 */  /* 0x10148e3d8 */
        case 0: goto L_10148e3dc;
        case 1: goto L_10148e3dc;
        case 2: goto L_10148e3dc;
    }
L_10148e3dc:;
    t1 = sub_100e744c0(0, a1, a2, a3, a4, a5);  /* 0x10148e3dc */
}

uint64_t sub_10148e3e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148e3e0 */
{
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x9 == (*(uint64_t *)(a0 + 0x8)))) {
    L_10148e498:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd15b8, 0x1));  /* table 101fd15b8, 64 entries */  /* 0x10148e544 */
        return 0;  /* 0x10148e544 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0)) == 0x0)) {
    L_10148e568:;
        __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x18)) - (*(uint64_t *)(a0)), a2);  /* 0x10148e570 */
    }
    /* decoy store removed: slot never read */
L_10148e5f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd15f8, 0x0));  /* table 101fd15f8, 64 entries */  /* 0x10148e638 */
    return 0;  /* 0x10148e638 */
L_10148e63c:;
    return (uint64_t)a0;  /* 0x10148e64c */
L_10148e650:;
    *(uint64_t *)(a0 + 0x10) = ((((/* umulh */ 0) >> 0x6) * 0x48 - 0xffffffff507a44f6) - 0xffffffff507a44f6 + 0x4dd921de) - 0x48;  /* 0x10148e67c */
L_10148e680:;
    /* 0x10148e69c: umull x13, w13, w14 */
    *(uint64_t *)(a0 + 0x10) = ((((/* umulh */ 0) >> 0x6) * 0x48 - 0xffffffff507a44f6) - 0xffffffff507a44f6 + 0x4dd921de) - 0x48;  /* 0x10148e6f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd15c8, 0x1));  /* table 101fd15c8, 64 entries */  /* 0x10148e70c */
    return 0;  /* 0x10148e70c */
}

uint64_t sub_10148e710(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148e710 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x10148e7a8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1608, 0x0));  /* table 101fd1608, 64 entries */  /* 0x10148e7f4 */
    return 0;  /* 0x10148e7f4 */
L_10148e7f8:;
    t1 = ax_msg(ax_class("kif8h31uie"), "bx8v4nq2tj:", 1, a2);  /* 0x10148e804 */
    t2 = (uint64_t)_dispatch_time(*(uint32_t *)(a0 + 0x20), 0x3b9a0000, a2);  /* 0x10148e814 */
    t3 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2);  /* 0x10148e824 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10148e82c */
    t5 = (uint64_t)_dispatch_after(t2, t4, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e844 */
    _objc_release(t4);  /* 0x10148e84c */
L_10148e850:;
    /* 0x10148e8a0: umull x8, w8, w9 */
    t6 = ax_msg(ax_class("kif8h31uie"), "bx8v4nq2tj:", 1, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e8c4 */
    t7 = (uint64_t)_dispatch_time(*(uint32_t *)(a0 + 0x20), 0x3b9a0000, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e8d4 */
    t8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e8e4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10148e8ec */
    t10 = (uint64_t)_dispatch_after(t7, t9, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e904 */
    _objc_release(t9);  /* 0x10148e90c */
    /* decoy store removed: slot never read */
    if (((0x5d15bcdb >> (*(uint32_t *)(a0 + 0x20))) == 0xf5c60000)) goto L_10148e7f8;  /* 0x10148e920 */
L_10148e924:;
    return (uint64_t)0;  /* 0x10148e940 */
    /* decoy store removed: slot never read */
    /* 0x10148e980: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101fd1000) + ((((0x53f30000 & ~ (0x670dd46f >> (*(uint32_t *)(a0 + 0x20)))) & 0xf3960000 - 0x610000) < 0x8d330000 ? 1 : 0)));  /* 0x10148e9c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x10148e9f4 */
    return 0;  /* 0x10148e9f4 */
L_10148e9f8:;
    /* 0x10148e9f8: stlrb wzr, [x10] */
L_10148e9fc:;
    t12 = ((0xcfdd0fbc / 0xd377d32) & ~ 0x57230000) << (*(uint32_t *)(a0 + 0x20)) - ((0xcfdd0fbc / 0xd377d32) ^ 0x57230000) * 0xb4ff0000;  /* 0x10148ea28 */
    /* 0x10148ea44: stlrb wzr, [x10] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101fd1000) + (((t12 | ~ 0xebcb0000) == 0xfe710000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10148ea58 */
    return 0;  /* 0x10148ea58 */
L_10148ea5c:;
    return (uint64_t)0;  /* 0x10148ea60 */
}

uint64_t sub_10148ea64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148ea64 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1648, 0x1));  /* table 101fd1648, 64 entries */  /* 0x10148eb70 */
    return 0;  /* 0x10148eb70 */
L_10148eb74:;
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) {
    L_10148eb90:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd1678, 0x0));  /* table 101fd1678, 60 entries */  /* 0x10148ebe4 */
        return 0;  /* 0x10148ebe4 */
    }
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148ebec */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148ebf4 */
    *(uint64_t *)(a1) = 0;  /* 0x10148ebf8 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148ebf8 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148ebfc */
    return (uint64_t)a0;  /* 0x10148ec14 */
L_10148ec18:;
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x10148ec28 */
    *(uint64_t *)(a0) = 0;  /* 0x10148ec2c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148ec2c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148ec30 */
L_10148ec34:;
    __ZdlPvm(x21, ((*(uint64_t *)(a0 + 0x10)) & ~ x21) << (*(uint32_t *)(a1)) - ((*(uint64_t *)(a0 + 0x10)) ^ x21), a2);  /* 0x10148ec98 */
    *(uint64_t *)(a0) = 0;  /* 0x10148ec9c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148ec9c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148eca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (0x1)));  /* runtime-computed target */  /* 0x10148ecb4 */
    return 0;  /* 0x10148ecb4 */
L_10148ecb8:;
    t1 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (0x1)) - 0x5210000) + ((*(uint64_t *)(a0 + 0x10)) ^ x21) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf4)) + (0x1)));  /* 0x10148ecf0 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x86b50000)) goto L_10148ecb8;  /* 0x10148ed18 */
    goto L_10148eb74;  /* 0x10148ed18 */
}

uint64_t sub_10148ed1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148ed1c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x800887cc0148ef9c);  /* runtime-computed target */  /* 0x10148ede8 */
    return 0;  /* 0x10148ede8 */
    /* decoy store removed: slot never read */
    if ((x21 == 0x0)) {
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x800887cc0148ee54);  /* runtime-computed target */  /* 0x10148ee2c */
        return 0;  /* 0x10148ee2c */
        __ZdlPvm(x21, ((*(uint64_t *)(a0 + 0x10)) & ~ x21) - (x21 & ~ (*(uint64_t *)(a0 + 0x10))), a2);  /* 0x10148ee48 */
        *(uint64_t *)(a0) = 0;  /* 0x10148ee4c */
        *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148ee4c */
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148ee50 */
        /* 0x10148ee80: umull x8, w8, w9 */
        __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x10148eea8 */
        *(uint64_t *)(a0) = 0;  /* 0x10148eeac */
        *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148eeac */
        *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148eeb0 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd16d8, 0x0));  /* table 101fd16d8, 48 entries */  /* 0x10148eec4 */
        return 0;  /* 0x10148eec4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x800887cc0148ef0c);  /* runtime-computed target */  /* 0x10148eef0 */
        return 0;  /* 0x10148eef0 */
        *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148eef8 */
        *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148ef00 */
        *(uint64_t *)(a1) = 0;  /* 0x10148ef04 */
        *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148ef04 */
        *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148ef08 */
        *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148ef5c */
        *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148ef64 */
        *(uint64_t *)(a1) = 0;  /* 0x10148ef68 */
        *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148ef68 */
        *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148ef6c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fd16f8, 0x1));  /* table 101fd16f8, 44 entries */  /* 0x10148ef80 */
        return 0;  /* 0x10148ef80 */
        return (uint64_t)0;  /* 0x10148ef98 */
        /* 0x10148efb8: umull x11, w10, w11 */
        t1 = ((0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000) & ~ 0xa9f1ff0c;  /* 0x10148efd4 */
        t2 = ((0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000) | ~ 0xa9f1ff0c;  /* 0x10148efd8 */
        t3 = ((0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000) & 0xa9f1ff0c;  /* 0x10148efe4 */
        t4 = ((0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000) | 0xa9f1ff0c;  /* 0x10148efe8 */
        /* decoy store removed: slot never read */
        t5 = *(uint64_t *)((*(uint64_t *)(0xf525ee07 + 0x10)) + (((t4 * t3 + (t2 * t1)) > 0x22490000 ? 1 : 0)));  /* 0x10148f00c */
        ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10148f014 */
        return 0;  /* 0x10148f014 */
    }
    /* control continues at the address above */
}

uint64_t sub_10148f018(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148f018 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    t1 = ((0x12623a6d / 0xa8eb20d1) & ~ ((0x12623a6d / 0xa8eb20d1) ^ 0x6dfeaa07) + 0x60575c84) - ((0x12623a6d / 0xa8eb20d1) & ~ ((0x12623a6d / 0xa8eb20d1) ^ 0x6dfeaa07) & 0x60575c84);  /* 0x10148f080 */
    /* 0x10148f08c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101fd1728;  /* 0x10148f0c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t1 >> 0x3d) != 0x4af6df03)) goto L_10148f39c;  /* 0x10148f138 */
    goto L_10148f39c;  /* 0x10148f138 */
L_10148f13c:;
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148f140 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148f148 */
    *(uint64_t *)(a1) = 0;  /* 0x10148f14c */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148f14c */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148f150 */
L_10148f154:;
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148f194 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148f19c */
    *(uint64_t *)(a1) = 0;  /* 0x10148f1a0 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148f1a0 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148f1a4 */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101fd1768, (((uint64_t)(((uint64_t)ax_frame) + 0x84 + 0x6768493d) - (0x6768493d & (uint64_t)(((uint64_t)ax_frame) + 0x84)) * 0x563a0000) != 0xe8c0000 ? 1 : 0));  /* 0x10148f1b0 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10148f1b8 */
    return 0;  /* 0x10148f1b8 */
L_10148f1bc:;
    return (uint64_t)a0;  /* 0x10148f1d0 */
L_10148f1d4:;
    /* decoy store removed: slot never read */
    if ((x21 == (*(uint32_t *)(a1)))) goto L_10148f328;  /* 0x10148f1ec */
L_10148f1f0:;
    /* 0x10148f25c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x11d878824929b000 >> (*(uint32_t *)(a1))) > 0x518b0000)) {
        goto L_10148f2ac;  /* 0x10148f284 */
    }
    __ZdlPvm(x21, ((*(uint64_t *)(a0 + 0x10)) & ~ x21) - (x21 & ~ (*(uint64_t *)(a0 + 0x10))), a2);  /* 0x10148f2a0 */
    *(uint64_t *)(a0) = 0;  /* 0x10148f2a4 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148f2a4 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148f2a8 */
L_10148f2ac:;
    /* 0x10148f2d4: umull x8, w8, w9 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x10148f308 */
    *(uint64_t *)(a0) = 0;  /* 0x10148f30c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148f30c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148f310 */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + ((((0xffffffff912ca008 >> (*(uint32_t *)(a1))) | 0xe5a30000) < 0xf3750000 ? 1 : 0)));  /* 0x10148f31c */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10148f324 */
    return 0;  /* 0x10148f324 */
L_10148f328:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (0x0)));  /* runtime-computed target */  /* 0x10148f398 */
    return 0;  /* 0x10148f398 */
L_10148f39c:;
    /* 0x10148f3c0: umull x10, w10, w11 */
    /* 0x10148f3d8: umull x10, w10, w11 */
    t4 = (0x40700702 >> (*(uint32_t *)(a1))) - (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (0x0))) >> (*(uint32_t *)(a1)) >> (*(uint32_t *)(a1));  /* 0x10148f3dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x62bd0000 + 0x10)) + ((t4 != 0xc7860000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10148f404 */
    return 0;  /* 0x10148f404 */
}

uint64_t sub_10148f408(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148f408 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x10148f458: eon w9, w9, w10 */
    /* 0x10148f47c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fd1778, 0x0));  /* table 101fd1778, 28 entries */  /* 0x10148f4d0 */
    return 0;  /* 0x10148f4d0 */
L_10148f4d4:;
    t1 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x10148f4d4 */
    *(uint64_t *)(0x1020f50c8) = *(uint32_t *)(0x101930000);  /* 0x10148f4e0 */
    t2 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f50c */
    t3 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f520 */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f534 */
    t4 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f558 */
    t5 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f56c */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f580 */
    t6 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f5a0 */
    _objc_autoreleasePoolPop(t1, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f5a8 */
L_10148f5ac:;
    t7 = (uint64_t)_objc_autoreleasePoolPush(0, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f5f4 */
    *(uint64_t *)(0x1020f50c8) = *(uint32_t *)(0x101930000);  /* 0x10148f600 */
    t8 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f62c */
    t9 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f640 */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f654 */
    t10 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f678 */
    t11 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f68c */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f6a0 */
    t12 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f6c0 */
    _objc_autoreleasePoolPop(t7, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f6c8 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101fd1788, ((((((0x9d64ec85 / 0xbe95b7cb) ^ 0x8840000) & 0x3e8c0000) - 0x2ba3cadc) + 0x4270ca8f) > 0xb3d30000 ? 1 : 0));  /* 0x10148f6d4 */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x10148f6dc */
    return 0;  /* 0x10148f6dc */
L_10148f6e0:;
    return (uint64_t)0;  /* 0x10148f6fc */
}

uint64_t sub_10148fca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10148fca8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* 0x10148fd00: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff6290, 0x1));  /* table 101ff6290, 64 entries */  /* 0x10148fd9c */
    return 0;  /* 0x10148fd9c */
L_10148fda0:;
    t1 = (((0xa34d4b4c / 0xbb3e5353) + 0xe8035d3e) & ~ 0x4fe53347) - (0x4fe53347 & ~ ((0xa34d4b4c / 0xbb3e5353) + 0xe8035d3e)) | 0x784c3dc2;  /* 0x10148fdd4 */
    /* decoy store removed: slot never read */
    if ((t1 < 0xfbd2f8a9)) goto L_10148fe00;  /* 0x10148fdfc */
    goto L_10148fda0;  /* 0x10148fdfc */
L_10148fe00:;
    /* decoy store removed: slot never read */
    if ((x20 == 0x0)) {
    L_10148fe1c:;
        /* 0x10148fe68: umull x9, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101ff62c0, 0x1));  /* table 101ff62c0, 64 entries */  /* 0x10148fea8 */
        return 0;  /* 0x10148fea8 */
    L_10148feac:;
        __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x190)) - x20, a2);  /* 0x10148febc */
    L_10148fec0:;
        /* 0x10148fedc: umull x8, w8, w9 */
        __ZdlPvm(x20, (((*(uint64_t *)(a0 + 0x190)) & ~ x20) << 0x1) - ((*(uint64_t *)(a0 + 0x190)) ^ x20), a2);  /* 0x10148ff2c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101ff62d0, 0x0));  /* table 101ff62d0, 64 entries */  /* 0x10148ff40 */
        return 0;  /* 0x10148ff40 */
    }
    return (uint64_t)a0;  /* 0x10148ff5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff62e0, 0x0));  /* table 101ff62e0, 64 entries */  /* 0x101490014 */
    return 0;  /* 0x101490014 */
L_101490018:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ff62f0, 0x0));  /* table 101ff62f0, 64 entries */  /* 0x101490070 */
    return 0;  /* 0x101490070 */
L_101490074:;
    return (uint64_t)0x1;  /* 0x101490078 */
}