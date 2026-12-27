/* helpers around 0x100d30000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100d305b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d305b8 */
{
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081390)) == 0x0)) {
        goto L_100d306f4;  /* 0x100d3063c */
        *(uint8_t *)(0x101d945ab) = 0x25;  /* 0x100d30654 */
        *(uint8_t *)(0x101d945ab + 0x1) = 0xd1;  /* 0x100d30674 */
        *(uint8_t *)(0x101d945ab + 0x2) = 0x30;  /* 0x100d30684 */
        *(uint8_t *)(0x101d945ab + 0x3) = 0x66;  /* 0x100d30690 */
        *(uint8_t *)(0x101d945ab + 0x4) = 0x69;  /* 0x100d306a8 */
        *(uint8_t *)(0x101d945ab + 0x5) = 0x66;  /* 0x100d306c0 */
        *(uint8_t *)(0x101d945ab + 0x6) = 0x65;  /* 0x100d306d0 */
        *(uint8_t *)(0x101d945ab + 0x7) = 0x67;  /* 0x100d306e0 */
        *(uint8_t *)(0x101d945ab + 0x8) = 0x0;  /* 0x100d306f0 */
        *(uint64_t *)(0x102081390) = 0x1;  /* 0x100d306f8 */
        /* 0x100d30728: fmov s3, w12 */
        /* 0x100d3072c: fmul s2, s2, s3 */
        /* 0x100d30738: fdiv s2, s2, s8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x40c90f6b) = 0x40c90fdb;  /* 0x100d3073c */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x40c90f6b) = 0x40c90fdb;  /* 0x100d30748 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x40c90f6b) = 0x40c90fdb;  /* 0x100d3074c */
        uint64_t t_758 = sub_100d2e9a4(a0, 0x40c90fdb, ((uint64_t)ax_frame) + 0x40c90f6b, ((uint64_t)ax_frame) + 0x40c90f6b, ((uint64_t)ax_frame) + 0x40c90f6b, (a2 == 0x40c90fdb ? 0x101d945ab : a2));  /* 0x100d30758 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf3b8, t_758));  /* table 101daf3b8, 64 entries */  /* 0x100d3076c */
        return 0;  /* 0x100d3076c */
        /* 0x100d30774: fmul s0, s0, s8 */
        /* 0x100d3077c: fmov s1, w8 */
        /* 0x100d30780: fdiv s0, s0, s1 */
        *(uint64_t *)(a1) = 0x40c90fdb;  /* 0x100d30784 */
        return (uint64_t)t_758;  /* 0x100d30798 */
    }
    /* control continues at the address above */
L_100d306f4:;  /* target 0x100d306f4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d3079c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3079c */
{
    uint8_t ax_frame[0x20];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4) = a2;  /* 0x100d307b8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a3;  /* 0x100d307bc */
    uint64_t t_7d0 = sub_100d2e9a4(a0, 0x4, a1, ((uint64_t)ax_frame) + 0x4, ((uint64_t)ax_frame) + 0x0, a4);  /* 0x100d307d0 */
    return (uint64_t)t_7d0;  /* 0x100d307dc */
}

uint64_t sub_100d307e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d307e0 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081394)) == 0x0)) goto L_100d30970;  /* 0x100d3096c */
    goto L_100d3116c;  /* 0x100d3096c */
    *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d3098c */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x90;  /* 0x100d309ac */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d309bc */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d309d8 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0xff;  /* 0x100d309f8 */
    *(uint8_t *)(0x101d94556) = 0x73;  /* 0x100d30a20 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xffffff68;  /* 0x100d30a2c */
    *(uint8_t *)(0x101d94556 + 0x2) = 0x61;  /* 0x100d30a50 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d30a60 */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d30a78 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0xffffff00;  /* 0x100d30a84 */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d30aa4 */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d30ac0 */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d30ad0 */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x9d;  /* 0x100d30af0 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d30b00 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d30b10 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d30b20 */
    *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d30b40 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d30b58 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d30b64 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d30b80 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x74;  /* 0x100d30b90 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d30ba0 */
    *(uint8_t *)(0x101d94525) = 0x35;  /* 0x100d30bc8 */
    /* 0x100d30bd4: bfxil w3, w6, #0, #1 */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d30bd8 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d30be8 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0x95;  /* 0x100d30c08 */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x24;  /* 0x100d30c14 */
    *(uint8_t *)(0x101d9450f) = 0x7d;  /* 0x100d30c38 */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d30c44 */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x93;  /* 0x100d30c60 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d30c74 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d30c9c */
    *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d30cb0 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d30cc4 */
    *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d30cd0 */
    *(uint8_t *)(0x101d944f4) = 0x7f;  /* 0x100d30cf4 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d30d00 */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d30d24 */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x0;  /* 0x100d30d38 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d30d5c */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0x37;  /* 0x100d30d68 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d30d80 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d30d8c */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d30dbc */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d30dc8 */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xffffff36;  /* 0x100d30dd0 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0xff;  /* 0x100d30de0 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d30e10 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d30e1c */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0xc9;  /* 0x100d30e34 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d30e40 */
    *(uint8_t *)(0x101d94506) = 0x55;  /* 0x100d30e64 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d30e78 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x44;  /* 0x100d30e8c */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x42;  /* 0x100d30ea4 */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d30ec4 */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0x38;  /* 0x100d30ed0 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0x6c;  /* 0x100d30ee4 */
    *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d30f04 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x7f;  /* 0x100d30f18 */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x54;  /* 0x100d30f30 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d30f50 */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d30f70 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d30f88 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d30f98 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d30fc8 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d30fd4 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d30ff0 */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d31010 */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d31020 */
    *(uint8_t *)(0x101d9452d + 0x2) = 0xff;  /* 0x100d3103c */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d31060 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x6f;  /* 0x100d31078 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d31094 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d310b0 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x1;  /* 0x100d310c4 */
    *(uint8_t *)(0x101d944ec) = 0x57;  /* 0x100d310ec */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x3b;  /* 0x100d31100 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x3f;  /* 0x100d31114 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d31120 */
    *(uint8_t *)(0x101d944bb) = 0x25;  /* 0x100d31144 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d31158 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d31168 */
    *(uint64_t *)(0x102081394) = 0x1;  /* 0x100d31170 */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d311b4 */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf3d8, x0));  /* table 101daf3d8, 64 entries */  /* 0x100d311cc */
    return 0;  /* 0x100d311cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_100d9c6f0(x23, a0, 0x0, 0x74, 0x44, 0x1a);  /* 0x100d311e0 */
    /* 0x100d311ec: fmov s0, #-1.00000000 */
    /* decoy store removed: slot never read */
    t2 = sub_100d93044(a0, 0x0, 0x1, 0x74, 0x44, 0x1a);  /* 0x100d31200 */
    /* 0x100d31204: fmov s8, s0 */
    /* ldr x8, [x23 + 0x118] (untracked base) */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d3120c */
    /* 0x100d31210: fmov d1, x8 */
    /* 0x100d3121c: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = *(uint32_t *)(a1);  /* 0x100d31224 */
    /* decoy store removed: slot never read */
    /* 0x100d3122c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081394)) > 0x0)) {
        /* 0x100d31248: movi d2, #0000000000000000 */
        goto L_100d31258;  /* 0x100d3124c */
    }
    /* ldr s2, [x21 + 0xca4] (untracked base) */
    /* 0x100d31254: fadd s2, s8, s2 */
L_100d31258:;
    /* 0x100d31258: movi d3, #0000000000000000 */
    /* 0x100d31260: fadd v2.2s, v3.2s, v0.2s */
    /* ldr s0, [x21 + 0xc90] (untracked base) */
    /* 0x100d31268: fsub v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = x0;  /* 0x100d3126c */
    t3 = sub_100dc9ad0(((uint64_t)ax_frame) + 0x0, 0x0, 0x1, 0x74, 0x44, 0x1a);  /* 0x100d31274 */
    t4 = sub_100dc9c3c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, x0, 0x44, 0x1a);  /* 0x100d31288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf3f8, t4));  /* table 101daf3f8, 64 entries */  /* 0x100d3129c */
    return 0;  /* 0x100d3129c */
L_100d312a4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_100d315d0;  /* 0x100d312b8 */
L_100d312bc:;
    return (uint64_t)x0;  /* 0x100d312e0 */
    /* decoy store removed: slot never read */
    if ((a6 == x0)) {
        goto L_100d31340;  /* 0x100d31304 */
    }
    /* decoy store removed: slot never read */
    if ((a2 > x0)) goto L_100d315d4;  /* 0x100d31324 */
    /* decoy store removed: slot never read */
L_100d31340:;
    /* ldr w2, [x21 + 0x1e44] (untracked base) */
    t5 = sub_100da108c((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, x0, 0x44, 0x1a);  /* 0x100d3134c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf428, t5));  /* table 101daf428, 64 entries */  /* 0x100d31364 */
    return 0;  /* 0x100d31364 */
    t6 = sub_100decfe4(x0, x0, t1, x0, 0x44, 0x1a);  /* 0x100d31374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf438, t6));  /* table 101daf438, 64 entries */  /* 0x100d31388 */
    return 0;  /* 0x100d31388 */
    /* ldr w8, [x21 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t1)) goto L_100d313bc;  /* 0x100d313a8 */
    goto L_100d313ec;  /* 0x100d313a8 */
    t7 = sub_100dedc38(x0, t1, x0, x0, 0x44, 0x1a);  /* 0x100d313b8 */
    t8 = sub_100d9d7c8(t1, x23, x0, x0, 0x44, 0x1a);  /* 0x100d313c4 */
    t9 = sub_100df6a5c(t1, x23, x0, x0, 0x44, 0x1a);  /* 0x100d313d0 */
    t10 = sub_100da30f4(x23, x0, x0, x0, 0x44, 0x1a);  /* 0x100d313dc */
    /* ldr w8, [x21 + 0x1df0] (untracked base) */
    /* [x21 + 0x1df0] = x0 | x0; (untracked base) */  /* 0x100d313e8 */
    /* ldr w8, [x21 + 0x14d4] (untracked base) */
    /* 0x100d31408: fmov s0, #1.00000000 */
    t11 = sub_100d89ffc((x0 == t1 ? x0 : /* cinc */ 0), x0, x0, x0, 0x44, 0x1a);  /* 0x100d3140c */
    t12 = sub_100d93cb8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, x0, x0, 0x44, 0x1a);  /* 0x100d31420 */
    /* ldr s4, [x21 + 0xc94] (untracked base) */
    t13 = sub_100d93a34(t11, x0, x0, x0, 0x44, 0x1a);  /* 0x100d31438 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x100d3143c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = 0;  /* 0x100d3143c */
    t14 = sub_100d28ce8((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, t1, a2, a3, a4, 0x1a);  /* 0x100d3148c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d9f420, t14));  /* table 101d9f420, 64 entries */  /* 0x100d314a8 */
    return 0;  /* 0x100d314a8 */
    /* 0x100d314b4: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d314cc */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d314cc */
    /* ldr w8, [x21 + 0x14d4] (untracked base) */
    /* 0x100d314e4: fmov s0, #1.00000000 */
    t15 = sub_100d89ffc(0 /* unrenderable argument */, t1, a2, a3, a4, 0x1a);  /* 0x100d314e8 */
    /* ldr s0, [x21 + 0xcd4] (untracked base) */
    t16 = sub_100c54004(x23, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + x0, t15, x0, 0x1a);  /* 0x100d31504 */
    /* 0x100d31508: fcmp s8, #0.0 */
    t17 = sub_100d1da28((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40, x0, a2, a4, 0x101d9f420, 0x1a);  /* 0x100d31524 */
    /* ldr s2, [x21 + 0xc90] (untracked base) */
    /* 0x100d31534: fadd s1, s1, s2 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) - 0x10) = x0;  /* 0x100d31538 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) - 0x10) + 0x8) = x0;  /* 0x100d31538 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = 0x3f000000;  /* 0x100d31548 */
    t18 = sub_100d93270(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) - 0x10, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) + t17, 0x3f000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100d31560 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d31574 */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d31574 */
    goto L_100d312a4;  /* 0x100d31578 */
L_100d3157c:;
    t19 = sub_100d9e690(t1, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) + t17, 0x3f000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100d31580 */
    /* 0x100d3158c: fcmp s0, s1 */
    /* decoy store removed: slot never read */
    if ((x0 > t1)) { /* branch to 0x100d10440 outside this function */ }  /* 0x100d315a4 */
    { /* branch to 0x100d103a8 outside this function */ }  /* 0x100d315a4 */
    /* ldr s0, [x21 + 0xca4] (untracked base) */
    /* 0x100d315b0: fadd s0, s1, s0 */
    /* ldr s1, [x21 + 0xc90] (untracked base) */
    /* 0x100d315b8: fadd s1, s2, s1 */
    t20 = sub_100d9219c(a3, x0, x0, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) + t17, 0x3f000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100d315c8 */
    goto L_100d312a4;  /* 0x100d315cc */
L_100d315d0:;
    ___stack_chk_fail(t20, x0, x0);  /* 0x100d315d0 */
    t21 = sub_1017eb9b0(0, x0, x0, ((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x40) + t17, 0x3f000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100d315d4 */
    *(uint64_t *)((fp - x0) + 0x38) = x0 + 0x101daf000;  /* 0x100d315e4 */
    *(uint64_t *)((fp - x0) + 0x34) = ((*(uint8_t *)(t21)) == x0 ? 1 : 0);  /* 0x100d315f4 */
    *(uint64_t *)((fp - x0) + 0x28) = x0 + 0x101daf000;  /* 0x100d31604 */
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101daf000;  /* 0x100d31610 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101daf000;  /* 0x100d3161c */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((*(uint8_t *)(t21)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31624 */
    return 0;  /* 0x100d31624 */
L_100d31628:;
    *(uint64_t *)((fp - x0) + 0x24) = ((*(uint8_t *)(t21)) == x0 ? 1 : 0);  /* 0x100d31630 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x28)) + (((*(uint8_t *)(t21)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31640 */
    return 0;  /* 0x100d31640 */
L_100d31644:;
    *(uint64_t *)((fp - x0) + 0x14) = ((*(uint8_t *)(t21 + 0x1)) == x0 ? 1 : 0);  /* 0x100d31650 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x18)) + (((*(uint8_t *)(t21 + 0x1)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31660 */
    return 0;  /* 0x100d31660 */
L_100d31664:;
    *(uint64_t *)((fp - x0) + 0x4) = ((*(uint8_t *)((/* cinc */ 0) + 0x1)) == x0 ? 1 : 0);  /* 0x100d31678 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x8)) + (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31688 */
    return 0;  /* 0x100d31688 */
L_100d3168c:;
    return (uint64_t)/* cinc */ 0;  /* 0x100d31690 */
L_100d31694:;
    *(uint64_t *)((fp - x0) + 0x78) = x0 + 0x101daf000;  /* 0x100d316a8 */
    *(uint64_t *)((fp - x0) + 0x74) = ((*(uint8_t *)(/* cinc */ 0)) == x0 ? 1 : 0);  /* 0x100d316b8 */
    *(uint64_t *)((fp - x0) + 0x68) = x0 + 0x101daf000;  /* 0x100d316c8 */
    *(uint64_t *)((fp - x0) + 0x58) = x0 + 0x101daf000;  /* 0x100d316d4 */
    *(uint64_t *)((fp - x0) + 0x48) = x0 + 0x101d9f000;  /* 0x100d316e0 */
    *(uint64_t *)((fp - x0) + 0x44) = x0;  /* 0x100d316f0 */
    *(uint64_t *)((fp - x0) + 0x38) = x0 + 0x101daf000;  /* 0x100d316f4 */
    *(uint64_t *)((fp - x0) + 0x28) = x0 + 0x101daf000;  /* 0x100d31700 */
    *(uint64_t *)((fp - x0) + 0x18) = x0 + 0x101d9f000;  /* 0x100d31704 */
    *(uint64_t *)((fp - x0) + 0x14) = x0;  /* 0x100d31708 */
    *(uint64_t *)((fp - x0) + 0x8) = x0 + 0x101daf000;  /* 0x100d31714 */
    ax_indirect_jump(*(uint64_t *)((x0 + 0x101daf000) + (((*(uint8_t *)(/* cinc */ 0)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31724 */
    return 0;  /* 0x100d31724 */
L_100d31728:;
    *(uint64_t *)((fp - x0) + 0x64) = (((x0 - x0) & x0) < x0 ? 1 : 0);  /* 0x100d31738 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x68)) + ((((x0 - x0) & x0) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31748 */
    return 0;  /* 0x100d31748 */
L_100d3174c:;
    *(uint64_t *)((fp - x0) + 0x34) = (((x0 - x0) & x0) < x0 ? 1 : 0);  /* 0x100d3175c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x38)) + ((((x0 - x0) & x0) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3176c */
    return 0;  /* 0x100d3176c */
L_100d31770:;
    *(uint64_t *)((fp - x0) + 0x24) = (((x0 << (x0 + x0)) | ~ 0x2480000) == x0 ? 1 : 0);  /* 0x100d31794 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x28)) + ((((x0 << (x0 + x0)) | ~ 0x2480000) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d317a4 */
    return 0;  /* 0x100d317a4 */
L_100d317a8:;
    t22 = x0 | ~ (x0 << ((*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x28)) + ((((x0 << (x0 + x0)) | ~ 0x2480000) == x0 ? 1 : 0)))) - x0));  /* 0x100d317b8 */
    *(uint64_t *)((fp - x0) + 0x54) = (t22 == x0 ? 1 : 0);  /* 0x100d317c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x58)) + ((t22 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d317d4 */
    return 0;  /* 0x100d317d4 */
L_100d317d8:;
    *(uint64_t *)((fp - x0) + 0x4) = ((*(int8_t *)((/* cinc */ 0) + 0x1)) == x0 ? 1 : 0);  /* 0x100d317e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((fp - x0) + 0x8)) + (((*(int8_t *)((/* cinc */ 0) + 0x1)) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d317f8 */
    return 0;  /* 0x100d317f8 */
L_100d317fc:;
L_100d31800:;
    return (uint64_t)(/* cinc */ 0) + x0;  /* 0x100d31804 */
L_100d30970:;  /* target 0x100d30970 was not a block leader */
    /* control continues at the address above */
L_100d3116c:;  /* target 0x100d3116c was not a block leader */
    /* control continues at the address above */
L_100d313bc:;  /* target 0x100d313bc was not a block leader */
    /* control continues at the address above */
L_100d313ec:;  /* target 0x100d313ec was not a block leader */
    /* control continues at the address above */
L_100d315d4:;  /* target 0x100d315d4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d31808(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d31808 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_100d3195c;  /* 0x100d3189c */
L_100d318a0:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x25)) {
        goto L_100d318dc;  /* 0x100d318b8 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x25)) goto L_100d318dc;  /* 0x100d318d8 */
    goto L_100d3190c;  /* 0x100d318d8 */
L_100d318dc:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d3195c;  /* 0x100d31908 */
    goto L_100d318a0;  /* 0x100d31908 */
L_100d3190c:;
    t1 = sub_100d31694(0 /* unrenderable argument */, a1, a2, a3, a4, a5);  /* 0x100d31910 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t1)) == 0x0)) goto L_100d3195c;  /* 0x100d31938 */
L_100d3193c:;
    t2 = sub_100d7dbb4(a1, 0 /* unrenderable argument */, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x100d31954 */
L_100d3195c:;
    return (uint64_t)a1;  /* 0x100d3196c */
}

uint64_t sub_100d31970(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d31970 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    t1 = sub_100d31694(a0, a1, a2, a3, a4, a5);  /* 0x100d319a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((t1 - a0) + 0x1) < a2)) goto L_100d31a40;  /* 0x100d31a3c */
    goto L_100d31b44;  /* 0x100d31a3c */
    /* decoy store removed: slot never read */
    if ((t1 > a0)) goto L_100d31a5c;  /* 0x100d31a58 */
    goto L_100d31b2c;  /* 0x100d31a58 */
L_100d31a5c:;
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101daf588, (t1 > a0 ? 1 : 0))) < 0x27)) goto L_100d31ab8;  /* 0x100d31a7c */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101daf588, (t1 > a0 ? 1 : 0))) < 0x5f)) goto L_100d31af4;  /* 0x100d31a98 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101daf588, (t1 > a0 ? 1 : 0))) == 0x5f)) goto L_100d31b10;  /* 0x100d31ab4 */
    goto L_100d31ad4;  /* 0x100d31ab4 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101daf588, (t1 > a0 ? 1 : 0))) == 0x24)) goto L_100d31b10;  /* 0x100d31ad0 */
L_100d31ad4:;
    /* decoy store removed: slot never read */
    if ((a0 == t1)) goto L_100d31b2c;  /* 0x100d31af0 */
    goto L_100d31a5c;  /* 0x100d31af0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101daf5e8, (a0 == t1 ? 1 : 0))) == 0x27)) goto L_100d31b10;  /* 0x100d31b0c */
    goto L_100d31ad4;  /* 0x100d31b0c */
L_100d31b10:;
    /* decoy store removed: slot never read */
    if ((a0 == t1)) goto L_100d31b2c;  /* 0x100d31b28 */
    goto L_100d31a5c;  /* 0x100d31b28 */
L_100d31b2c:;
    *(uint8_t *)(a1) = 0;  /* 0x100d31b2c */
    return (uint64_t)t1;  /* 0x100d31b40 */
    t2 = sub_1017ec0e8(t1, a1, a2, a3, a4, a5);  /* 0x100d31b44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t2)) == 0x0)) goto L_100d31cc4;  /* 0x100d31c58 */
L_100d31c5c:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t2)) == 0x25)) {
        goto L_100d31c98;  /* 0x100d31c74 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t2 + 0x1)) == 0x25)) goto L_100d31c98;  /* 0x100d31c94 */
    goto L_100d31cd4;  /* 0x100d31c94 */
L_100d31c98:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((/* cinc */ 0) + 0x1)) == 0x0)) goto L_100d31cc4;  /* 0x100d31cc0 */
    goto L_100d31c5c;  /* 0x100d31cc0 */
L_100d31cc4:;
    return (uint64_t)a1;  /* 0x100d31cd0 */
L_100d31cd4:;
    /* decoy store removed: slot never read */
    if ((((*(uint8_t *)(a1 + 0x1)) - 0x30) < 0xa)) goto L_100d31cd4;  /* 0x100d31cf8 */
L_100d31cfc:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1 + 0x1)) == 0x2e)) {
    L_100d31d18:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(a1 + 0x1)) < 0x65)) {
            goto L_100d31e30;  /* 0x100d31d38 */
        }
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d31d58 */
        return 0;  /* 0x100d31d58 */
    }
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0)))) + 0x40)) + ((((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0))) - 0x30) < 0xa ? 1 : 0)));  /* 0x100d31d94 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100d31da4 */
    return 0;  /* 0x100d31da4 */
L_100d31da8:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0)))) + 0x30)) + ((((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0) + 0x1)) - 0x30) < 0xa ? 1 : 0)));  /* 0x100d31df0 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100d31dfc */
    return 0;  /* 0x100d31dfc */
L_100d31e00:;
    /* 0x100d31e04: cneg w8, w11, eq */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x184)) + (((*(uint8_t *)(a1 + 0x1)) == 0x45 ? 1 : 0))))) + (((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0) + 0x1)) < 0x65 ? 1 : 0)));  /* 0x100d31e24 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d31e2c */
    return 0;  /* 0x100d31e2c */
L_100d31e30:;
    /* decoy store removed: slot never read */
    t6 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + (((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0) + 0x1)) < 0x67 ? 1 : 0)));  /* 0x100d31e44 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100d31e4c */
    return 0;  /* 0x100d31e4c */
L_100d31e50:;
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0) + 0x1)) == 0x67 ? 1 : 0)));  /* 0x100d31e60 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100d31e68 */
    return 0;  /* 0x100d31e68 */
L_100d31e6c:;
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x164)) + ((((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)) == 0x7fffffff ? 1 : 0)));  /* 0x100d31e80 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x100d31e8c */
    return 0;  /* 0x100d31e8c */
L_100d31e90:;
    /* decoy store removed: slot never read */
    t9 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0) + 0x1)) == 0x65 ? 1 : 0)));  /* 0x100d31ea0 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x100d31eac */
    return 0;  /* 0x100d31eac */
L_100d31eb0:;
    /* 0x100d31eb8: ccmp w11, w8, #0, eq */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x174)) + (((*(uint8_t *)((w13 != 0x2b ? /* cinc */ 0 : /* cinc */ 0) + 0x1)) == 0x47 ? 1 : 0)));  /* 0x100d31ec8 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x100d31ed0 */
    return 0;  /* 0x100d31ed0 */
L_100d31ed4:;
    t11 = (((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)) == 0x7fffffff ? a1 : ((*(uint8_t *)(a1 + 0x2)) > 0x63 ? a1 : *(uint8_t *)(a1 + 0x2)));  /* 0x100d31ed8 */
    goto L_100d31cc4;  /* 0x100d31edc */
L_100d31ee0:;
    goto L_100d31cc4;  /* 0x100d31ee4 */
L_100d31a40:;  /* target 0x100d31a40 was not a block leader */
    /* control continues at the address above */
L_100d31ab8:;  /* target 0x100d31ab8 was not a block leader */
    /* control continues at the address above */
L_100d31af4:;  /* target 0x100d31af4 was not a block leader */
    /* control continues at the address above */
L_100d31b44:;  /* target 0x100d31b44 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d31ee8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d31ee8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* ldr w26, [x25 + 0x2544] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) {
    L_100d31f8c:;
        t1 = sub_100d9e5a0(a0, a1, a2, a3, a4, a5);  /* 0x100d31f8c */
    }
    /* ldr x8, [x25 + 0x1460] (untracked base) */
    *(uint64_t *)(x0 + 0x118) = *(uint64_t *)(a0);  /* 0x100d31fa0 */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* [x25 + 0x1e44] = x0 | 0x20; (untracked base) */  /* 0x100d31fac */
    /* 0x100d31fb4: fsub v0.2s, v0.2s, v1.2s */
    /* decoy store removed: slot never read */
    t2 = sub_100d32044(a2, *(uint32_t *)(a0), a3, a4, sp + (*(uint32_t *)(a0)), (a5 + (a5 ^ (*(uint32_t *)(a0)))) - (a5 & (*(uint32_t *)(a0))));  /* 0x100d31fe8 */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) {
    L_100d32000:;
        /* ldr w8, [x25 + 0x14d4] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == a1)) {
            goto L_100d32040;  /* 0x100d3201c */
        }
        /* [x25 + 0x2544] = a1; (untracked base) */  /* 0x100d32020 */
    }
    return (uint64_t)t2;  /* 0x100d3203c */
L_100d32040:;
    t3 = sub_1017ec9b0(t2, *(uint32_t *)(a0), a3, a4, sp + (*(uint32_t *)(a0)), (a5 + (a5 ^ (*(uint32_t *)(a0)))) - (a5 & (*(uint32_t *)(a0))));  /* 0x100d32040 */
}

uint64_t sub_100d32044(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d32044 */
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
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t t190 = 0;  /* reconstructed temporary */
    uint64_t t191 = 0;  /* reconstructed temporary */
    uint64_t t192 = 0;  /* reconstructed temporary */
    uint64_t t193 = 0;  /* reconstructed temporary */
    uint64_t t194 = 0;  /* reconstructed temporary */
    uint64_t t195 = 0;  /* reconstructed temporary */
    uint64_t t196 = 0;  /* reconstructed temporary */
    uint64_t t197 = 0;  /* reconstructed temporary */
    uint64_t t198 = 0;  /* reconstructed temporary */
    uint64_t t199 = 0;  /* reconstructed temporary */
    uint64_t t200 = 0;  /* reconstructed temporary */
    uint64_t t201 = 0;  /* reconstructed temporary */
    uint64_t t202 = 0;  /* reconstructed temporary */
    uint64_t t203 = 0;  /* reconstructed temporary */
    uint64_t t204 = 0;  /* reconstructed temporary */
    uint64_t t205 = 0;  /* reconstructed temporary */
    uint64_t t206 = 0;  /* reconstructed temporary */
    uint64_t t207 = 0;  /* reconstructed temporary */
    uint64_t t208 = 0;  /* reconstructed temporary */
    uint64_t t209 = 0;  /* reconstructed temporary */
    uint64_t t210 = 0;  /* reconstructed temporary */
    uint64_t t211 = 0;  /* reconstructed temporary */
    uint64_t t212 = 0;  /* reconstructed temporary */
    uint64_t t213 = 0;  /* reconstructed temporary */
    uint64_t t214 = 0;  /* reconstructed temporary */
    uint64_t t215 = 0;  /* reconstructed temporary */
    uint64_t t216 = 0;  /* reconstructed temporary */
    uint64_t t217 = 0;  /* reconstructed temporary */
    uint64_t t218 = 0;  /* reconstructed temporary */
    uint64_t t219 = 0;  /* reconstructed temporary */
    uint64_t t220 = 0;  /* reconstructed temporary */
    uint64_t t221 = 0;  /* reconstructed temporary */
    uint64_t t222 = 0;  /* reconstructed temporary */
    uint64_t t223 = 0;  /* reconstructed temporary */
    uint64_t t224 = 0;  /* reconstructed temporary */
    uint64_t t225 = 0;  /* reconstructed temporary */
    uint64_t t226 = 0;  /* reconstructed temporary */
    uint64_t t227 = 0;  /* reconstructed temporary */
    uint64_t t228 = 0;  /* reconstructed temporary */
    uint64_t t229 = 0;  /* reconstructed temporary */
    uint64_t t230 = 0;  /* reconstructed temporary */
    uint64_t t231 = 0;  /* reconstructed temporary */
    uint64_t t232 = 0;  /* reconstructed temporary */
    uint64_t t233 = 0;  /* reconstructed temporary */
    uint64_t t234 = 0;  /* reconstructed temporary */
    uint64_t t235 = 0;  /* reconstructed temporary */
    uint64_t t236 = 0;  /* reconstructed temporary */
    uint64_t t237 = 0;  /* reconstructed temporary */
    uint64_t t238 = 0;  /* reconstructed temporary */
    uint64_t t239 = 0;  /* reconstructed temporary */
    uint64_t t240 = 0;  /* reconstructed temporary */
    uint64_t t241 = 0;  /* reconstructed temporary */
    uint64_t t242 = 0;  /* reconstructed temporary */
    uint64_t t243 = 0;  /* reconstructed temporary */
    uint64_t t244 = 0;  /* reconstructed temporary */
    uint64_t t245 = 0;  /* reconstructed temporary */
    uint64_t t246 = 0;  /* reconstructed temporary */
    uint64_t t247 = 0;  /* reconstructed temporary */
    uint64_t t248 = 0;  /* reconstructed temporary */
    uint64_t t249 = 0;  /* reconstructed temporary */
    uint64_t t250 = 0;  /* reconstructed temporary */
    uint64_t t251 = 0;  /* reconstructed temporary */
    uint64_t t252 = 0;  /* reconstructed temporary */
    uint64_t t253 = 0;  /* reconstructed temporary */
    uint64_t t254 = 0;  /* reconstructed temporary */
    uint64_t t255 = 0;  /* reconstructed temporary */
    uint64_t t256 = 0;  /* reconstructed temporary */
    uint64_t t257 = 0;  /* reconstructed temporary */
    uint64_t t258 = 0;  /* reconstructed temporary */
    uint64_t t259 = 0;  /* reconstructed temporary */
    uint64_t t260 = 0;  /* reconstructed temporary */
    uint64_t t261 = 0;  /* reconstructed temporary */
    uint64_t t262 = 0;  /* reconstructed temporary */
    uint64_t t263 = 0;  /* reconstructed temporary */
    uint64_t t264 = 0;  /* reconstructed temporary */
    uint64_t t265 = 0;  /* reconstructed temporary */
    uint64_t t266 = 0;  /* reconstructed temporary */
    uint64_t t267 = 0;  /* reconstructed temporary */
    uint64_t t268 = 0;  /* reconstructed temporary */
    uint64_t t269 = 0;  /* reconstructed temporary */
    uint64_t t270 = 0;  /* reconstructed temporary */
    uint64_t t271 = 0;  /* reconstructed temporary */
    uint64_t t272 = 0;  /* reconstructed temporary */
    uint64_t t273 = 0;  /* reconstructed temporary */
    uint64_t t274 = 0;  /* reconstructed temporary */
    uint64_t t275 = 0;  /* reconstructed temporary */
    uint64_t t276 = 0;  /* reconstructed temporary */
    uint64_t t277 = 0;  /* reconstructed temporary */
    uint64_t t278 = 0;  /* reconstructed temporary */
    uint64_t t279 = 0;  /* reconstructed temporary */
    uint64_t t280 = 0;  /* reconstructed temporary */
    uint64_t t281 = 0;  /* reconstructed temporary */
    uint64_t t282 = 0;  /* reconstructed temporary */
    uint64_t t283 = 0;  /* reconstructed temporary */
    uint64_t t284 = 0;  /* reconstructed temporary */
    uint64_t t285 = 0;  /* reconstructed temporary */
    uint64_t t286 = 0;  /* reconstructed temporary */
    uint64_t t287 = 0;  /* reconstructed temporary */
    uint64_t t288 = 0;  /* reconstructed temporary */
    uint64_t t289 = 0;  /* reconstructed temporary */
    uint64_t t290 = 0;  /* reconstructed temporary */
    uint64_t t291 = 0;  /* reconstructed temporary */
    uint64_t t292 = 0;  /* reconstructed temporary */
    uint64_t t293 = 0;  /* reconstructed temporary */
    uint64_t t294 = 0;  /* reconstructed temporary */
    uint64_t t295 = 0;  /* reconstructed temporary */
    uint64_t t296 = 0;  /* reconstructed temporary */
    uint64_t t297 = 0;  /* reconstructed temporary */
    uint64_t t298 = 0;  /* reconstructed temporary */
    uint64_t t299 = 0;  /* reconstructed temporary */
    uint64_t t300 = 0;  /* reconstructed temporary */
    uint64_t t301 = 0;  /* reconstructed temporary */
    uint64_t t302 = 0;  /* reconstructed temporary */
    uint64_t t303 = 0;  /* reconstructed temporary */
    uint64_t t304 = 0;  /* reconstructed temporary */
    uint64_t t305 = 0;  /* reconstructed temporary */
    uint64_t t306 = 0;  /* reconstructed temporary */
    uint64_t t307 = 0;  /* reconstructed temporary */
    uint64_t t308 = 0;  /* reconstructed temporary */
    uint64_t t309 = 0;  /* reconstructed temporary */
    uint64_t t310 = 0;  /* reconstructed temporary */
    uint64_t t311 = 0;  /* reconstructed temporary */
    uint64_t t312 = 0;  /* reconstructed temporary */
    uint64_t t313 = 0;  /* reconstructed temporary */
    uint64_t t314 = 0;  /* reconstructed temporary */
    uint64_t t315 = 0;  /* reconstructed temporary */
    uint64_t t316 = 0;  /* reconstructed temporary */
    uint64_t t317 = 0;  /* reconstructed temporary */
    uint64_t t318 = 0;  /* reconstructed temporary */
    uint64_t t319 = 0;  /* reconstructed temporary */
    uint64_t t320 = 0;  /* reconstructed temporary */
    uint64_t t321 = 0;  /* reconstructed temporary */
    uint64_t t322 = 0;  /* reconstructed temporary */
    uint64_t t323 = 0;  /* reconstructed temporary */
    uint64_t t324 = 0;  /* reconstructed temporary */
    uint64_t t325 = 0;  /* reconstructed temporary */
    uint64_t t326 = 0;  /* reconstructed temporary */
    uint64_t t327 = 0;  /* reconstructed temporary */
    uint64_t t328 = 0;  /* reconstructed temporary */
    uint64_t t329 = 0;  /* reconstructed temporary */
    uint64_t t330 = 0;  /* reconstructed temporary */
    uint64_t t331 = 0;  /* reconstructed temporary */
    uint64_t t332 = 0;  /* reconstructed temporary */
    uint64_t t333 = 0;  /* reconstructed temporary */
    uint64_t t334 = 0;  /* reconstructed temporary */
    uint64_t t335 = 0;  /* reconstructed temporary */
    uint64_t t336 = 0;  /* reconstructed temporary */
    uint64_t t337 = 0;  /* reconstructed temporary */
    uint64_t t338 = 0;  /* reconstructed temporary */
    uint64_t t339 = 0;  /* reconstructed temporary */
    uint64_t t340 = 0;  /* reconstructed temporary */
    uint64_t t341 = 0;  /* reconstructed temporary */
    uint64_t t342 = 0;  /* reconstructed temporary */
    uint64_t t343 = 0;  /* reconstructed temporary */
    uint64_t t344 = 0;  /* reconstructed temporary */
    uint64_t t345 = 0;  /* reconstructed temporary */
    uint64_t t346 = 0;  /* reconstructed temporary */
    uint64_t t347 = 0;  /* reconstructed temporary */
    uint64_t t348 = 0;  /* reconstructed temporary */
    uint64_t t349 = 0;  /* reconstructed temporary */
    uint64_t t350 = 0;  /* reconstructed temporary */
    uint64_t t351 = 0;  /* reconstructed temporary */
    uint64_t t352 = 0;  /* reconstructed temporary */
    uint64_t t353 = 0;  /* reconstructed temporary */
    uint64_t t354 = 0;  /* reconstructed temporary */
    uint64_t t355 = 0;  /* reconstructed temporary */
    uint64_t t356 = 0;  /* reconstructed temporary */
    uint64_t t357 = 0;  /* reconstructed temporary */
    uint64_t t358 = 0;  /* reconstructed temporary */
    uint64_t t359 = 0;  /* reconstructed temporary */
    uint64_t t360 = 0;  /* reconstructed temporary */
    uint64_t t361 = 0;  /* reconstructed temporary */
    uint64_t t362 = 0;  /* reconstructed temporary */
    uint64_t t363 = 0;  /* reconstructed temporary */
    uint64_t t364 = 0;  /* reconstructed temporary */
    uint64_t t365 = 0;  /* reconstructed temporary */
    uint64_t t366 = 0;  /* reconstructed temporary */
    uint64_t t367 = 0;  /* reconstructed temporary */
    uint64_t t368 = 0;  /* reconstructed temporary */
    uint64_t t369 = 0;  /* reconstructed temporary */
    uint64_t t370 = 0;  /* reconstructed temporary */
    uint64_t t371 = 0;  /* reconstructed temporary */
    uint64_t t372 = 0;  /* reconstructed temporary */
    uint64_t t373 = 0;  /* reconstructed temporary */
    uint64_t t374 = 0;  /* reconstructed temporary */
    uint64_t t375 = 0;  /* reconstructed temporary */
    uint64_t t376 = 0;  /* reconstructed temporary */
    uint64_t t377 = 0;  /* reconstructed temporary */
    uint64_t t378 = 0;  /* reconstructed temporary */
    uint64_t t379 = 0;  /* reconstructed temporary */
    uint64_t t380 = 0;  /* reconstructed temporary */
    uint64_t t381 = 0;  /* reconstructed temporary */
    uint64_t t382 = 0;  /* reconstructed temporary */
    uint64_t t383 = 0;  /* reconstructed temporary */
    uint64_t t384 = 0;  /* reconstructed temporary */
    uint64_t t385 = 0;  /* reconstructed temporary */
    uint64_t t386 = 0;  /* reconstructed temporary */
    uint64_t t387 = 0;  /* reconstructed temporary */
    uint64_t t388 = 0;  /* reconstructed temporary */
    uint64_t t389 = 0;  /* reconstructed temporary */
    uint64_t t390 = 0;  /* reconstructed temporary */
    uint64_t t391 = 0;  /* reconstructed temporary */
    uint64_t t392 = 0;  /* reconstructed temporary */
    uint64_t t393 = 0;  /* reconstructed temporary */
    uint64_t t394 = 0;  /* reconstructed temporary */
    uint64_t t395 = 0;  /* reconstructed temporary */
    uint64_t t396 = 0;  /* reconstructed temporary */
    uint64_t t397 = 0;  /* reconstructed temporary */
    uint64_t t398 = 0;  /* reconstructed temporary */
    uint64_t t399 = 0;  /* reconstructed temporary */
    uint64_t t400 = 0;  /* reconstructed temporary */
    uint64_t t401 = 0;  /* reconstructed temporary */
    uint64_t t402 = 0;  /* reconstructed temporary */
    uint64_t t403 = 0;  /* reconstructed temporary */
    uint64_t t404 = 0;  /* reconstructed temporary */
    uint64_t t405 = 0;  /* reconstructed temporary */
    uint64_t t406 = 0;  /* reconstructed temporary */
    uint64_t t407 = 0;  /* reconstructed temporary */
    uint64_t t408 = 0;  /* reconstructed temporary */
    uint64_t t409 = 0;  /* reconstructed temporary */
    uint64_t t410 = 0;  /* reconstructed temporary */
    uint64_t t411 = 0;  /* reconstructed temporary */
    uint64_t t412 = 0;  /* reconstructed temporary */
    uint64_t t413 = 0;  /* reconstructed temporary */
    uint64_t t414 = 0;  /* reconstructed temporary */
    uint64_t t415 = 0;  /* reconstructed temporary */
    uint64_t t416 = 0;  /* reconstructed temporary */
    uint64_t t417 = 0;  /* reconstructed temporary */
    uint64_t t418 = 0;  /* reconstructed temporary */
    uint64_t t419 = 0;  /* reconstructed temporary */
    uint64_t t420 = 0;  /* reconstructed temporary */
    uint64_t t421 = 0;  /* reconstructed temporary */
    uint64_t t422 = 0;  /* reconstructed temporary */
    uint64_t t423 = 0;  /* reconstructed temporary */
    uint64_t t424 = 0;  /* reconstructed temporary */
    uint64_t t425 = 0;  /* reconstructed temporary */
    uint64_t t426 = 0;  /* reconstructed temporary */
    uint64_t t427 = 0;  /* reconstructed temporary */
    uint64_t t428 = 0;  /* reconstructed temporary */
    uint64_t t429 = 0;  /* reconstructed temporary */
    uint64_t t430 = 0;  /* reconstructed temporary */
    uint64_t t431 = 0;  /* reconstructed temporary */
    uint64_t t432 = 0;  /* reconstructed temporary */
    uint64_t t433 = 0;  /* reconstructed temporary */
    uint64_t t434 = 0;  /* reconstructed temporary */
    uint64_t t435 = 0;  /* reconstructed temporary */
    uint64_t t436 = 0;  /* reconstructed temporary */
    uint64_t t437 = 0;  /* reconstructed temporary */
    uint64_t t438 = 0;  /* reconstructed temporary */
    uint64_t t439 = 0;  /* reconstructed temporary */
    uint64_t t440 = 0;  /* reconstructed temporary */
    uint64_t t441 = 0;  /* reconstructed temporary */
    uint64_t t442 = 0;  /* reconstructed temporary */
    uint64_t t443 = 0;  /* reconstructed temporary */
    uint64_t t444 = 0;  /* reconstructed temporary */
    uint64_t t445 = 0;  /* reconstructed temporary */
    uint64_t t446 = 0;  /* reconstructed temporary */
    uint64_t t447 = 0;  /* reconstructed temporary */
    uint64_t t448 = 0;  /* reconstructed temporary */
    uint64_t t449 = 0;  /* reconstructed temporary */
    uint64_t t450 = 0;  /* reconstructed temporary */
    uint64_t t451 = 0;  /* reconstructed temporary */
    uint64_t t452 = 0;  /* reconstructed temporary */
    uint64_t t453 = 0;  /* reconstructed temporary */
    uint64_t t454 = 0;  /* reconstructed temporary */
    uint64_t t455 = 0;  /* reconstructed temporary */
    uint64_t t456 = 0;  /* reconstructed temporary */
    uint64_t t457 = 0;  /* reconstructed temporary */
    uint64_t t458 = 0;  /* reconstructed temporary */
    uint64_t t459 = 0;  /* reconstructed temporary */
    uint64_t t460 = 0;  /* reconstructed temporary */
    uint64_t t461 = 0;  /* reconstructed temporary */
    uint64_t t462 = 0;  /* reconstructed temporary */
    uint64_t t463 = 0;  /* reconstructed temporary */
    uint64_t t464 = 0;  /* reconstructed temporary */
    uint64_t t465 = 0;  /* reconstructed temporary */
    uint64_t t466 = 0;  /* reconstructed temporary */
    uint64_t t467 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102081398)) == 0x0)) goto L_100d33974;  /* 0x100d33970 */
    goto L_100d33b4c;  /* 0x100d33970 */
    *(uint8_t *)(0x101d94610) = 0x82;  /* 0x100d339a0 */
    *(uint8_t *)(0x101d94610 + 0x1) = 0xdf;  /* 0x100d339b8 */
    *(uint8_t *)(0x101d9460c) = 0x7b;  /* 0x100d339d8 */
    *(uint8_t *)(0x101d9460c + 0x1) = 0x99999900;  /* 0x100d339e4 */
    *(uint8_t *)(0x101d94601) = 0x23;  /* 0x100d33a04 */
    *(uint8_t *)(0x101d94601 + 0x1) = 0x53;  /* 0x100d33a10 */
    *(uint8_t *)(0x101d94601 + 0x2) = 0x43;  /* 0x100d33a2c */
    *(uint8_t *)(0x101d94601 + 0x3) = 0xfffffffffffffff3;  /* 0x100d33a40 */
    *(uint8_t *)(0x101d94601 + 0x4) = 0x4f;  /* 0x100d33a50 */
    *(uint8_t *)(0x101d94601 + 0x5) = 0x4c;  /* 0x100d33a74 */
    *(uint8_t *)(0x101d94601 + 0x6) = 0x4c;  /* 0x100d33a84 */
    *(uint8_t *)(0x101d94601 + 0x7) = 0x59;  /* 0x100d33aa8 */
    *(uint8_t *)(0x101d94601 + 0x8) = 0x0;  /* 0x100d33ab4 */
    *(uint64_t *)(0x101d945e0) = 0x99588e59;  /* 0x100d33aec */
    *(uint64_t *)(0x101d945e0 + 0x8) = 0x34a8e5bf;  /* 0x100d33aec */
    *(uint64_t *)(0x101d945e0 + 0x8) = 0x20a;  /* 0x100d33b20 */
    *(uint64_t *)(0x101d945e0 + 0x10) = 0x2a9299b9;  /* 0x100d33b20 */
    *(uint64_t *)(0x101d945e0 + 0x10) = 0x755d1f3f;  /* 0x100d33b48 */
    *(uint64_t *)(0x101d945e0 + 0x18) = 0x102eba3d4;  /* 0x100d33b48 */
    *(uint64_t *)(0x102081398) = 0x1;  /* 0x100d33b50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x100d33bc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* [x23 + 0xce] = 0x1; (untracked base) */  /* 0x100d33c4c */
    /* ldrb w8, [x23 + 0xd1] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf728, x0));  /* table 101daf728, 64 entries */  /* 0x100d33c64 */
    return 0;  /* 0x100d33c64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d33c8c: ccmp w3, #0, #8, ne */
    /* decoy store removed: slot never read */
    if ((a2 < 0x0)) goto L_100d35cc0;  /* 0x100d33ca4 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4080000) == 0x4080000)) goto L_100d35cc4;  /* 0x100d33ccc */
    /* decoy store removed: slot never read */
    if ((((a5 | ~ 0x40020) + 0x40) == 0x21)) goto L_100d35cc8;  /* 0x100d33cfc */
    /* 0x100d33d04: bics wzr, w8, w5 */
    /* decoy store removed: slot never read */
    if ((((a5 | ~ 0x40020) + 0x40) == 0x21)) goto L_100d35ccc;  /* 0x100d33d1c */
    /* decoy store removed: slot never read */
    if (((a5 | 0x1000400) & ~ (a5 ^ 0x1000400) == 0x1000400)) goto L_100d35cd0;  /* 0x100d33d4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a5 & 0x5000000) == 0x1000000)) goto L_100d35cd4;  /* 0x100d33d88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != 0x0)) goto L_100d33db4;  /* 0x100d33db0 */
    goto L_100d33db8;  /* 0x100d33db0 */
    t2 = sub_100df09e8((t1 - 0x10) - 0x40, a1, a2, a3, t1 - 0x10, a5);  /* 0x100d33db4 */
    /* decoy store removed: slot never read */
    t3 = sub_100d9c6f0(x23, x23, 0x0, a3, t1 - 0x10, a5);  /* 0x100d33dd8 */
    /* decoy store removed: slot never read */
    /* 0x100d33de0: fmov s0, #-1.00000000 */
    t4 = sub_100d93044(x23, 0x0, 0x1, a3, t1 - 0x10, a5);  /* 0x100d33df0 */
    /* 0x100d33df4: fmov s8, s0 */
    /* 0x100d33df8: fmov s11, s1 */
    t5 = sub_100df08ac(t4, 0x0, 0x1, a3, t1 - 0x10, a5);  /* 0x100d33e04 */
    /* 0x100d33e08: fmov s2, s0 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != 0x0)) goto L_100d33e20;  /* 0x100d33e1c */
    goto L_100d33e2c;  /* 0x100d33e1c */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    /* 0x100d33e24: fmov s1, #8.00000000 */
    /* 0x100d33e28: fmul s11, s0, s1 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d33e34: fmov s1, #2.00000000 */
    /* 0x100d33e38: fmadd s3, s0, s1, s11 */
    /* 0x100d33e3c: fmov s0, s9 */
    /* 0x100d33e40: fmov s1, s10 */
    t6 = sub_100dc8bd4(t5, 0x0, 0x1, a3, t1 - 0x10, a5);  /* 0x100d33e44 */
    /* 0x100d33e48: fmov s6, s0 */
    /* 0x100d33e4c: fcmp s8, #0.0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) > 0x0)) {
        /* 0x100d33e6c: movi d0, #0000000000000000 */
        goto L_100d33e7c;  /* 0x100d33e70 */
    }
    /* ldr s0, [x25 + 0xca4] (untracked base) */
    /* 0x100d33e78: fadd s0, s8, s0 */
L_100d33e7c:;
    /* decoy store removed: slot never read */
    /* 0x100d33e90: fadd s0, s6, s0 */
    /* 0x100d33eac: fmov d2, x21 */
    /* 0x100d33eb0: fadd v2.2s, v3.2s, v2.2s */
    /* [x23 + 0x8] = x0; (untracked base) */  /* 0x100d33eb4 */
    /* 0x100d33eb8: fmov s5, w21 */
    /* 0x100d33ebc: fadd s2, s0, s5 */
    /* 0x100d33ec4: fmov s3, w9 */
    /* decoy store removed: slot never read */
    /* 0x100d33ecc: fadd s4, s1, s3 */
    *(uint64_t *)((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d33ed4 */
    *(uint64_t *)((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d33ed4 */
    /* decoy store removed: slot never read */
    /* 0x100d33ee0: fsub s2, s2, s5 */
    /* 0x100d33ee4: fsub s1, s4, s3 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) {
        /* 0x100d33efc: fmov s3, s6 */
        /* decoy store removed: slot never read */
        *(uint64_t *)((sp - 0x2) - 0x10) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f04 */
        *(uint64_t *)(((sp - 0x2) - 0x10) + 0x8) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f04 */
        t7 = sub_100dc9ad0((sp - 0x2) - 0x10, 0x0, 0x1, a3, t1 - 0x10, a5);  /* 0x100d33f0c */
        /* decoy store removed: slot never read */
        if (((a5 | (*(uint32_t *)(x25 + 0xc90))) == (a5 ^ (*(uint32_t *)(x25 + 0xc90))))) goto L_100d33f4c;  /* 0x100d33f48 */
        goto L_100d3416c;  /* 0x100d33f48 */
        t8 = sub_100dc9c3c(((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10, t3, x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d33f5c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf838, t8));  /* table 101daf838, 64 entries */  /* 0x100d33f80 */
        return 0;  /* 0x100d33f80 */
        goto L_100d3411c;  /* 0x100d33f84 */
    }
    *(uint64_t *)(((sp - 0x2) - 0x10) - 0x10) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f88 */
    *(uint64_t *)((((sp - 0x2) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(x25 + 0xc90);  /* 0x100d33f88 */
    t9 = sub_100dc9ad0(((sp - 0x2) - 0x10) - 0x10, t3, x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d33f90 */
    t10 = sub_100dc9c3c(((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10, t3, x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d33fa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf7d8, t10));  /* table 101daf7d8, 64 entries */  /* 0x100d33fbc */
    return 0;  /* 0x100d33fbc */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr w24, [x25 + 0x1e48] (untracked base) */
    /* ldr w21, [x25 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d33ff8;  /* 0x100d33ff4 */
    goto L_100d34064;  /* 0x100d33ff4 */
    /* ldr w9, [x25 + 0x1fd4] (untracked base) */
    t11 = (/* ubfx */ 0) ^ ((x0 & (*(uint32_t *)(x25 + 0xc90))) == (*(uint32_t *)(x25 + 0xc90)) ? 1 : 0) | (/* csinc */ 0) ^ (*(uint32_t *)(x25 + 0xc90));  /* 0x100d34020 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf7f8, t11));  /* table 101daf7f8, 64 entries */  /* 0x100d34038 */
    return 0;  /* 0x100d34038 */
    /* [x25 + 0x1fc8] = 0; (untracked base) */  /* 0x100d34040 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d34084;  /* 0x100d34060 */
    goto L_100d34088;  /* 0x100d34060 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d34084;  /* 0x100d34080 */
    goto L_100d34088;  /* 0x100d34080 */
    /* [x25 + 0x1fc8] = 0; (untracked base) */  /* 0x100d34084 */
    t12 = sub_100d8a37c(*(uint32_t *)(x25 + 0xc90), x25 + (*(uint32_t *)(x25 + 0xc90)), x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d34090 */
    /* ldr s0, [x25 + 0xc94] (untracked base) */
    t13 = sub_100d8bbf0(x0, x25 + (*(uint32_t *)(x25 + 0xc90)), x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d3409c */
    /* ldr s0, [x25 + 0xc98] (untracked base) */
    t14 = sub_100d8bbf0(x0, x25 + (*(uint32_t *)(x25 + 0xc90)), x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d340a8 */
    *(uint64_t *)(t3) = 0;  /* 0x100d340ac */
    t15 = sub_100d8d06c(x0, t3, x23, *(uint32_t *)(x25 + 0xc90), t1 - 0x10, a5);  /* 0x100d340b8 */
    /* ldp d1, [x230] (untracked base) */
    /* 0x100d340c0: fsub v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d340c4 */
    t16 = sub_100dc8118(a0, t3, ((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d340e4 */
    /* [x25 + 0x1fc8] = *(uint32_t *)(x25 + 0xc90); (untracked base) */  /* 0x100d340ec */
    t17 = sub_100d8d78c(x0, t3, ((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d340f4 */
    t18 = sub_100d8a5ac(x0, t3, ((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d340fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf818, t16));  /* table 101daf818, 64 entries */  /* 0x100d34110 */
    return 0;  /* 0x100d34110 */
    t19 = sub_100dc9724(t18, t3, ((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d34114 */
    t20 = sub_100deeac4(t19, t3, ((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, x0, x0, a5);  /* 0x100d34118 */
L_100d3411c:;
    goto L_100d39288;  /* 0x100d34120 */
L_100d34124:;
    /* ldr x10, [x25 + 0x1460] (untracked base) */
    *(uint16_t *)(x0 + 0x176) = (*(uint16_t *)(x0 + 0x176)) | (x0 << (*(uint32_t *)(x0 + 0x170)));  /* 0x100d34138 */
    /* 0x100d34148: fadd v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(x0 + 0x118) = *(uint32_t *)(x0 + 0x118);  /* 0x100d3414c */
    /* decoy store removed: slot never read */
    /* 0x100d3415c: fsub s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    t21 = sub_100da108c(x23, t3, x0 | x0, x0, x0, a5);  /* 0x100d34184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf848, t21));  /* table 101daf848, 64 entries */  /* 0x100d34198 */
    return 0;  /* 0x100d34198 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 == x0)) goto L_100d341c0;  /* 0x100d341bc */
    goto L_100d341fc;  /* 0x100d341bc */
    goto L_100d3421c;  /* 0x100d341c4 */
L_100d341c8:;
    t22 = sub_100dedaf0(x0, t3, x0 | x0, x0, x0, a5);  /* 0x100d341cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 == x0)) goto L_100d341c0;  /* 0x100d341f8 */
L_100d3421c:;
    /* ldr w8, [x25 + 0x1e44] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf868, ((/* csinc */ 0) + (/* ands */ 0) + x0) & x0));  /* table 101daf868, 64 entries */  /* 0x100d34260 */
    return 0;  /* 0x100d34260 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf878, /* ubfx */ 0));  /* table 101daf878, 64 entries */  /* 0x100d342a8 */
    return 0;  /* 0x100d342a8 */
    /* 0x100d342b0: movi d9, #0000000000000000 */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d343b8;  /* 0x100d342d0 */
    goto L_100d34370;  /* 0x100d342d0 */
    t23 = sub_100dc8b54(t22, t3, x0 | x0, x0, x0, a5);  /* 0x100d342d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf888, *(uint8_t *)(x0 + 0xc9)));  /* table 101daf888, 64 entries */  /* 0x100d342f0 */
    return 0;  /* 0x100d342f0 */
    /* ldr s1, [x25 + 0xcc4] (untracked base) */
    /* 0x100d342fc: fneg s1, s1 */
    /* 0x100d34300: fadd s0, s0, s1 */
    /* 0x100d34304: fmov s1, #1.00000000 */
    /* 0x100d34308: fcmp s0, s1 */
    /* 0x100d3430c: fcsel s9, s1, s0, ls */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d343b8;  /* 0x100d34330 */
    goto L_100d34370;  /* 0x100d34330 */
    /* 0x100d34338: movi d1, #0000000000000000 */
    /* 0x100d3433c: fadd s0, s0, s1 */
    /* 0x100d34340: fmov s1, #1.00000000 */
    /* 0x100d34344: fcmp s0, s1 */
    /* 0x100d34348: fcsel s9, s1, s0, ls */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d343b8;  /* 0x100d3436c */
    /* ldr w8, [x25 + 0x1fc8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d34394;  /* 0x100d34390 */
    goto L_100d343b8;  /* 0x100d34390 */
    /* ldr w8, [x25 + 0x1fd4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d3450c;  /* 0x100d343b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf8c8, ((*(uint8_t *)(x25 + x0)) + x0) & x0));  /* table 101daf8c8, 64 entries */  /* 0x100d343d4 */
    return 0;  /* 0x100d343d4 */
    /* decoy store removed: slot never read */
    /* 0x100d343e0: ccmp x24, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) goto L_100d34400;  /* 0x100d343fc */
    goto L_100d34564;  /* 0x100d343fc */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d3444c;  /* 0x100d34424 */
    }
    /* ldr w20, [x25 + 0x1504] (untracked base) */
    t24 = sub_100d9c6f0(x25 + x0, x0 + 0x101d94000, x0, x0, x0, a5);  /* 0x100d3443c */
    /* ldr w20, [x25 + 0x14d4] (untracked base) */
L_100d3444c:;
    t25 = sub_100d9c6f0(x25 + x0, x0 + 0x101d94000, x0, x0, x0, a5);  /* 0x100d3445c */
    t26 = (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) != (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34470 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf908, t26));  /* table 101daf908, 64 entries */  /* 0x100d3448c */
    return 0;  /* 0x100d3448c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101daf918, (0 | ((x0 == t24 ? 1 : 0) | x0)) | (x0 == t25 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c)));  /* 0x100d344bc */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d344c4 */
    return 0;  /* 0x100d344c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d34ed0;  /* 0x100d34508 */
    goto L_100d35038;  /* 0x100d34508 */
    /* ldr w8, [x25 + 0x1ff8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf8c8, ((*(uint8_t *)(x25 + x0)) + x0) & (*(uint32_t *)((x25 + x0) + 0x9c))));  /* table 101daf8c8, 64 entries */  /* 0x100d34534 */
    return 0;  /* 0x100d34534 */
    /* ldrb w8, [x25 + 0xb10] (untracked base) */
    /* decoy store removed: slot never read */
    /* 0x100d34544: ccmp x24, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)((x25 + x0) + 0x9c)))) goto L_100d34400;  /* 0x100d34560 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)((x25 + x0) + 0x9c)))) {
        /* 0x100d3458c: fmov s14, w8 */
        t28 = (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) != (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0);  /* 0x100d34594 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf908, t28));  /* table 101daf908, 64 entries */  /* 0x100d345a8 */
        return 0;  /* 0x100d345a8 */
        t29 = *(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x74);  /* 0x100d345b0 */
        t30 = *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x8);  /* 0x100d345b4 */
        t31 = (x0 | (*(uint32_t *)((x25 + x0) + 0x9c)) | (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0)) | (*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d345dc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf928, t29));  /* table 101daf928, 64 entries */  /* 0x100d345f8 */
        return 0;  /* 0x100d345f8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf978, t31 & (*(uint32_t *)((x25 + x0) + 0x9c))));  /* table 101daf978, 64 entries */  /* 0x100d34614 */
        return 0;  /* 0x100d34614 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t32 = ax_dispatch(0x101daf998, ((*(uint8_t *)(t30 + 0x17)) != (/* cinc */ 0) & (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0));  /* 0x100d34630 */
        ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x100d3463c */
        return 0;  /* 0x100d3463c */
        /* ldr w8, [x25 + 0x14d4] (untracked base) */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf988, /* csinc */ 0));  /* table 101daf988, 64 entries */  /* 0x100d3466c */
        return 0;  /* 0x100d3466c */
        /* [x25 + 0x2494] = 0xbe990000; (untracked base) */  /* 0x100d34678 */
        /* ldr w0, [x25 + 0x243c] (untracked base) */
        t33 = sub_100d3ff78(x0, x0 + 0x101d94000, x0, x0, x0, a5);  /* 0x100d34680 */
        t34 = (uint64_t)_strlen(a2);  /* 0x100d34688 */
        /* decoy store removed: slot never read */
        t35 = ax_dispatch(0x101daf9a8, (/* cinc */ 0) - (t34 >= a3 ? 0 : (x0 == t3 ? 1 : 0)) & (*(uint32_t *)((x25 + x0) + 0x9c)));  /* 0x100d346d0 */
        ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100d346d8 */
        return 0;  /* 0x100d346d8 */
        /* ldr w8, [x25 + 0x2464] (untracked base) */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if ((x0 > t34)) {
            /* decoy store removed: slot never read */
            if ((x0 == (*(uint32_t *)((x25 + x0) + 0x9c)))) goto L_100d3481c;  /* 0x100d3472c */
            goto L_100d34820;  /* 0x100d3473c */
        }
        t36 = (((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) != (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d34750 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101daf908, t36));  /* table 101daf908, 64 entries */  /* 0x100d34764 */
        return 0;  /* 0x100d34764 */
        /* decoy store removed: slot never read */
        t37 = (uint64_t)_strlen(*(uint32_t *)((x25 + x0) + 0x9c));  /* 0x100d34774 */
        /* decoy store removed: slot never read */
        if ((t37 < a3)) goto L_100d3479c;  /* 0x100d34798 */
        goto L_100d35ce8;  /* 0x100d34798 */
        *(uint8_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x74) = 0;  /* 0x100d3479c */
        t38 = *(uint64_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x30);  /* 0x100d347a0 */
        t39 = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x18);  /* 0x100d347a4 */
        t40 = sub_100d402d8(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0), t38, t39, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d347b4 */
        t41 = a3 + (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d347b8 */
        t42 = *(uint32_t *)(((*(uint32_t *)((*(uint64_t *)(x0 + 0x1020f8000)) + 0x243c)) == t3 ? (*(uint64_t *)(x0 + 0x1020f8000)) + x0 : 0) + 0x2c);  /* 0x100d347bc */
        /* decoy store removed: slot never read */
        if ((t42 > a3)) {
            t43 = (t42 == (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d347e4 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101daf958, t43));  /* table 101daf958, 64 entries */  /* 0x100d347f8 */
            return 0;  /* 0x100d347f8 */
            goto L_100d34ab8;  /* 0x100d34808 */
            }
        goto L_100d34870;  /* 0x100d34810 */
        }
    goto L_100d34b08;  /* 0x100d34818 */
L_100d3481c:;
L_100d34820:;
    t44 = ((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) > a3 ? *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c) : a3);  /* 0x100d34824 */
    t45 = sub_100d7dc8c(t44, t38, t39, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3482c */
    /* ldr x1, [x25 + 0x2468] (untracked base) */
    t46 = (x0 == (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d3483c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf9d8, t46));  /* table 101daf9d8, 64 entries */  /* 0x100d34850 */
    return 0;  /* 0x100d34850 */
    /* ldrsw x2, [x25 + 0x2460] (untracked base) */
    t47 = (uint64_t)_memcpy(t45, x0, x0);  /* 0x100d3485c */
    /* ldr x0, [x25 + 0x2468] (untracked base) */
    t48 = sub_100d7dea4(x0, x0, x0, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34864 */
    /* [x25 + 0x2464] = t44; (untracked base) */  /* 0x100d3486c */
L_100d34870:;
    /* [x25 + 0x2460] = a3; (untracked base) */  /* 0x100d34870 */
    _memcpy(t45, t45, a3);  /* 0x100d34888 */
    /* ldr w8, [x25 + 0x243c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daf9e8, /* csinc */ 0));  /* table 101daf9e8, 64 entries */  /* 0x100d348b0 */
    return 0;  /* 0x100d348b0 */
    /* ldr w8, [x25 + 0x2440] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t37)) goto L_100d348d4;  /* 0x100d348d0 */
    goto L_100d34920;  /* 0x100d348d0 */
    /* ldr x0, [x25 + 0x2458] (untracked base) */
    t49 = (x0 == (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d348dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafa08, t49));  /* table 101dafa08, 64 entries */  /* 0x100d348f0 */
    return 0;  /* 0x100d348f0 */
    t50 = (uint64_t)_strncmp(x0, t45, t37);  /* 0x100d348fc */
    t51 = (t50 == (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d34904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafa18, t51));  /* table 101dafa18, 64 entries */  /* 0x100d3491c */
    return 0;  /* 0x100d3491c */
    t52 = (((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) ? 1 : 0);  /* 0x100d3492c */
    /* [x25 + 0x243c] = t3; (untracked base) */  /* 0x100d34934 */
    /* [x25 + 0x2440] = t37; (untracked base) */  /* 0x100d34938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafa28, t52));  /* table 101dafa28, 64 entries */  /* 0x100d3494c */
    return 0;  /* 0x100d3494c */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100d34954 */
    t53 = a5 ^ (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d3495c */
    t54 = a5 | (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d34960 */
    /* decoy store removed: slot never read */
    if ((t54 == t53)) goto L_100d34cc8;  /* 0x100d3497c */
    /* 0x100d34980: fmov s0, #-1.00000000 */
    t55 = sub_100d93044(t45, *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34990 */
    /* 0x100d3499c: fsub s0, s0, s1 */
    /* ldr s1, [x25 + 0xc8c] (untracked base) */
    /* 0x100d349a4: fmov s2, #2.00000000 */
    /* 0x100d349a8: fmadd s0, s1, s2, s0 */
    /* 0x100d349ac: fcmp s0, #0.0 */
    /* 0x100d349b0: movi d1, #0000000000000000 */
    /* 0x100d349b4: fcsel s0, s1, s0, ls */
    /* ldr s1, [x25 + 0x2484] (untracked base) */
    /* 0x100d349bc: fadd s0, s1, s0 */
    /* [x25 + 0x2484] = x0; (untracked base) */  /* 0x100d349c0 */
    /* ldr x8, [x25 + 0x2430] (untracked base) */
    /* decoy store removed: slot never read */
    t56 = ax_dispatch(0x101dafa78, *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d349d0 */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x100d349e4 */
    return 0;  /* 0x100d349e4 */
    /* ldr w9, [x25 + 0x2440] (untracked base) */
    /* 0x100d349f4: dup v1.2s, w9 */
    /* 0x100d349f8: smin v0.2s, v0.2s, v1.2s */
    *(uint64_t *)(x0) = *(uint32_t *)(x0);  /* 0x100d349fc */
    *(uint64_t *)(x0 + 0x8) = ((*(uint32_t *)(x0 + 0x8)) < x0 ? *(uint32_t *)(x0 + 0x8) : x0);  /* 0x100d34a0c */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)(x0)))) goto L_100d34d80;  /* 0x100d34a28 */
    goto L_100d34d48;  /* 0x100d34a28 */
    /* [x25 + 0x243c] = t3; (untracked base) */  /* 0x100d34a3c */
    /* [x25 + 0x2440] = t37; (untracked base) */  /* 0x100d34a40 */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)(x0)))) goto L_100d34950;  /* 0x100d34a54 */
    /* ldr w8, [x25 + 0x2454] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > a3)) goto L_100d34c1c;  /* 0x100d34a7c */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(x0)))) goto L_100d34c24;  /* 0x100d34a98 */
    goto L_100d34c28;  /* 0x100d34ab0 */
L_100d34ab4:;
L_100d34ab8:;
    t57 = sub_100d7dc8c(((*(uint32_t *)(x0)) > t41 ? *(uint32_t *)(x0) : t41), *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c), *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34ac4 */
    t58 = *(uint64_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x30);  /* 0x100d34acc */
    /* decoy store removed: slot never read */
    if ((t58 == (*(uint32_t *)(x0)))) goto L_100d34b00;  /* 0x100d34ae8 */
    t59 = *(int32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x28);  /* 0x100d34aec */
    t60 = (uint64_t)_memcpy(t57, t58, t59);  /* 0x100d34af4 */
    t61 = *(uint64_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x30);  /* 0x100d34af8 */
    t62 = sub_100d7dea4(t61, t58, t59, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34afc */
    *(uint64_t *)(((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x2c)) = ((*(uint32_t *)(x0)) > t41 ? *(uint32_t *)(x0) : t41);  /* 0x100d34b04 */
L_100d34b08:;
    *(uint64_t *)(((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x28)) = t41;  /* 0x100d34b08 */
    t63 = (*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + (*(uint32_t *)(x0));  /* 0x100d34b0c */
    *(uint64_t *)(((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x18)) = t37;  /* 0x100d34b10 */
    _memcpy(t57, a2, (t37 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (/* ubfiz */ 0) >> (*(uint32_t *)(x0)));  /* 0x100d34b30 */
    /* decoy store removed: slot never read */
    t64 = *(uint64_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x8);  /* 0x100d34b38 */
    /* 0x100d34b3c: ld1r {v0.2s}, [x22] */
    /* 0x100d34b48: smin v0.2s, v1.2s, v0.2s */
    /* 0x100d34b4c: rev64 v1.2s, v0.2s */
    *(uint64_t *)(t64) = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34b50 */
    /* 0x100d34b54: st1 {v0.s}[1], [x9] */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    t65 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34b7c */
    ax_indirect_jump(ax_dispatch(0x101dafae8, (x0 != (a3 + (*(uint32_t *)(x0))) ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))));  /* table 101dafae8, 64 entries */  /* 0x100d34b80 */
    return 0;  /* 0x100d34b80 */
    t66 = ((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34b88 */
    /* decoy store removed: slot never read */
    t67 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34b9c */
    ax_indirect_jump(ax_dispatch(0x101dafaf8, t66));  /* table 101dafaf8, 64 entries */  /* 0x100d34ba0 */
    return 0;  /* 0x100d34ba0 */
    t68 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x14);  /* 0x100d34ba4 */
    /* decoy store removed: slot never read */
    t69 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34bbc */
    if ((t68 == (a3 + (*(uint32_t *)(x0))))) goto L_100d34bc4;  /* 0x100d34bc0 */
    goto L_100d35cdc;  /* 0x100d34bc0 */
    t70 = sub_100d9d7c8(a3 + (*(uint32_t *)(x0)), t63, (t37 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (/* ubfiz */ 0) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34bd4 */
    t71 = sub_100df6a5c(a3 + (*(uint32_t *)(x0)), t63, (t37 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (/* ubfiz */ 0) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34be0 */
    t72 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34be8 */
    t73 = sub_100da30f4(t63, t72, (t37 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (/* ubfiz */ 0) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34bec */
    t74 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34bf0 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t75 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78) + 0x101d94000;  /* 0x100d34c10 */
    t76 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c14 */
    if ((x0 == (a3 + (*(uint32_t *)(x0))))) goto L_100d34ed0;  /* 0x100d34c18 */
    goto L_100d35038;  /* 0x100d34c18 */
    goto L_100d34c84;  /* 0x100d34c20 */
L_100d34c24:;
    t77 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c24 */
L_100d34c28:;
    t78 = sub_100d7dc8c((t77 > (a3 + (*(uint32_t *)(x0))) ? t77 : a3 + (*(uint32_t *)(x0))), t72, (t37 << (*(uint32_t *)(x0))) ^ (*(uint32_t *)(x0)) + (/* ubfiz */ 0) >> (*(uint32_t *)(x0)), *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34c34 */
    /* ldr x1, [x25 + 0x2458] (untracked base) */
    t79 = (x0 == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34c44 */
    /* decoy store removed: slot never read */
    t80 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c54 */
    ax_indirect_jump(ax_dispatch(0x101dafa58, t79));  /* table 101dafa58, 64 entries */  /* 0x100d34c58 */
    return 0;  /* 0x100d34c58 */
    /* ldrsw x2, [x25 + 0x2450] (untracked base) */
    t81 = (uint64_t)_memcpy(t78, x0, x0);  /* 0x100d34c64 */
    /* ldr x0, [x25 + 0x2458] (untracked base) */
    t82 = sub_100d7dea4(x0, x0, x0, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34c6c */
    /* [x25 + 0x2454] = (t77 > (a3 + (*(uint32_t *)(x0))) ? t77 : a3 + (*(uint32_t *)(x0))); (untracked base) */  /* 0x100d34c74 */
    /* ldrsw x8, [x25 + 0x2440] (untracked base) */
    t83 = x0 + (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34c7c */
L_100d34c84:;
    /* [x25 + 0x2450] = a3 + (*(uint32_t *)(x0)); (untracked base) */  /* 0x100d34c84 */
    _memcpy(t78, (t77 > (a3 + (*(uint32_t *)(x0))) ? t77 : a3 + (*(uint32_t *)(x0))), t83);  /* 0x100d34c94 */
    t84 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34c98 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x100d34c9c */
    t85 = a5 ^ (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ca4 */
    t86 = a5 | (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ca8 */
    /* decoy store removed: slot never read */
    t87 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34cc0 */
    if ((t86 == t85)) goto L_100d34cc8;  /* 0x100d34cc4 */
    goto L_100d34980;  /* 0x100d34cc4 */
    /* ldr x8, [x25 + 0x2430] (untracked base) */
    /* decoy store removed: slot never read */
    t88 = ax_dispatch(0x101dafa78, *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d34cd4 */
    t89 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ce4 */
    ax_indirect_jump(t88);  /* runtime-computed target */  /* 0x100d34ce8 */
    return 0;  /* 0x100d34ce8 */
    t90 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34cec */
    t91 = ((a5 & 0x4000000) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34cf4 */
    t92 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34cf8 */
    *(uint64_t *)(x0 + 0xa38) = t92;  /* 0x100d34cfc */
    t93 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d00 */
    *(uint64_t *)(x0 + 0xa40) = t93;  /* 0x100d34d04 */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100d34d08 */
    *(uint64_t *)(x0) = 0;  /* 0x100d34d0c */
    *(uint8_t *)(x0 + 0x16) = 0;  /* 0x100d34d10 */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d34d14 */
    t94 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d18 */
    *(uint16_t *)(x0 + 0x14) = t94;  /* 0x100d34d1c */
    *(uint8_t *)(x0 + 0x17) = t91;  /* 0x100d34d20 */
    *(uint8_t *)(x0 + 0xc) = 0;  /* 0x100d34d24 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d34d28 */
    t95 = ((a5 & 0x4000000) != (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34d30 */
    /* decoy store removed: slot never read */
    t96 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d40 */
    ax_indirect_jump(ax_dispatch(0x101dafa88, t95));  /* table 101dafa88, 64 entries */  /* 0x100d34d44 */
    return 0;  /* 0x100d34d44 */
    /* decoy store removed: slot never read */
    t97 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d54 */
    if ((x0 == (*(uint32_t *)((x25 + x0) + 0x9c)))) goto L_100d34de0;  /* 0x100d34d58 */
    t98 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34d64 */
    /* decoy store removed: slot never read */
    t99 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34d70 */
    t100 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34d78 */
    ax_indirect_jump(ax_dispatch(0x101dafac8, t99));  /* table 101dafac8, 64 entries */  /* 0x100d34d7c */
    return 0;  /* 0x100d34d7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t101 = (a5 == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34d8c */
    /* decoy store removed: slot never read */
    t102 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34da0 */
    ax_indirect_jump(ax_dispatch(0x101dafad8, t101));  /* table 101dafad8, 64 entries */  /* 0x100d34da4 */
    return 0;  /* 0x100d34da4 */
    /* decoy store removed: slot never read */
    t103 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34dac */
    *(uint8_t *)(x0 + 0xc) = t103;  /* 0x100d34db0 */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t104 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34dd8 */
    ax_indirect_jump(ax_dispatch(0x101dafae8, (x0 != t3 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))));  /* table 101dafae8, 64 entries */  /* 0x100d34ddc */
    return 0;  /* 0x100d34ddc */
    /* decoy store removed: slot never read */
    t105 = ax_dispatch(0x101dafaa8, *(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c));  /* 0x100d34de8 */
    t106 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34dec */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x100d34df0 */
    return 0;  /* 0x100d34df0 */
    /* ldr w9, [x25 + 0x1fd4] (untracked base) */
    t107 = (x0 == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34dfc */
    /* decoy store removed: slot never read */
    t108 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e0c */
    ax_indirect_jump(ax_dispatch(0x101dafab8, t107));  /* table 101dafab8, 64 entries */  /* 0x100d34e10 */
    return 0;  /* 0x100d34e10 */
    t109 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e14 */
    t110 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34e1c */
    /* decoy store removed: slot never read */
    t111 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34e28 */
    t112 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e30 */
    ax_indirect_jump(ax_dispatch(0x101dafac8, t111));  /* table 101dafac8, 64 entries */  /* 0x100d34e34 */
    return 0;  /* 0x100d34e34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldrb w9, [x25 + 0xfc] (untracked base) */
    t113 = x0 ^ (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34e44 */
    t114 = (a5 == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34e54 */
    /* decoy store removed: slot never read */
    t115 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e68 */
    ax_indirect_jump(ax_dispatch(0x101dafad8, t114));  /* table 101dafad8, 64 entries */  /* 0x100d34e6c */
    return 0;  /* 0x100d34e6c */
    /* decoy store removed: slot never read */
    /* ldrb w21, [x25 + 0x59] (untracked base) */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t116 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34e98 */
    ax_indirect_jump(ax_dispatch(0x101dafae8, (x0 != t3 ? 1 : 0) & (*(uint32_t *)((x25 + x0) + 0x9c))));  /* table 101dafae8, 64 entries */  /* 0x100d34e9c */
    return 0;  /* 0x100d34e9c */
    t117 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ea4 */
    /* decoy store removed: slot never read */
    t118 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78) + 0x101d94000;  /* 0x100d34ec4 */
    t119 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ec8 */
    if ((x0 == t3)) goto L_100d34ed0;  /* 0x100d34ecc */
    goto L_100d35038;  /* 0x100d34ecc */
    t120 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ed8 */
    t121 = sub_100dedc38(*(uint32_t *)((t118) + (t117)), t3, t120, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34edc */
    t122 = t117 + (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ee0 */
    t123 = (t122 == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34ee8 */
    /* decoy store removed: slot never read */
    t124 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34ef8 */
    ax_indirect_jump(ax_dispatch(0x101dafb38, t123));  /* table 101dafb38, 64 entries */  /* 0x100d34efc */
    return 0;  /* 0x100d34efc */
    t125 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f04 */
    /* decoy store removed: slot never read */
    t126 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f10 */
    t127 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f18 */
    ax_indirect_jump(ax_dispatch(0x101dafb28, t126));  /* table 101dafb28, 64 entries */  /* 0x100d34f1c */
    return 0;  /* 0x100d34f1c */
    /* ldr w8, [x25 + 0x1df0] (untracked base) */
    t128 = x0 | (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f24 */
    /* [x25 + 0x1df0] = t128; (untracked base) */  /* 0x100d34f28 */
    t129 = ((a5 & 0x4080000) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34f34 */
    /* decoy store removed: slot never read */
    t130 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f44 */
    ax_indirect_jump(ax_dispatch(0x101dafb48, t129));  /* table 101dafb48, 64 entries */  /* 0x100d34f48 */
    return 0;  /* 0x100d34f48 */
    t131 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f4c */
    t132 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f54 */
    t133 = sub_100dedc38(t131, t3, t132, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34f58 */
    /* ldr w8, [x25 + 0x1df0] (untracked base) */
    t134 = x0 | (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f60 */
    /* [x25 + 0x1df0] = t134; (untracked base) */  /* 0x100d34f64 */
    t135 = ((a5 & 0x4080000) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34f70 */
    /* decoy store removed: slot never read */
    t136 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f80 */
    ax_indirect_jump(ax_dispatch(0x101dafb48, t135));  /* table 101dafb48, 64 entries */  /* 0x100d34f84 */
    return 0;  /* 0x100d34f84 */
    t137 = ((a5 & 0x4000000) != (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34f90 */
    t138 = x0 | (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34f94 */
    /* [x25 + 0x1df0] = t138; (untracked base) */  /* 0x100d34f98 */
    t139 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34f9c */
    t140 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fa4 */
    t141 = sub_100dedc38(t139, t3, t140, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34fa8 */
    t142 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fac */
    t143 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fb4 */
    t144 = sub_100dedc38(t142, t3, t143, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d34fb8 */
    /* decoy store removed: slot never read */
    t145 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fc8 */
    ax_indirect_jump(ax_dispatch(0x101dafb58, t137));  /* table 101dafb58, 64 entries */  /* 0x100d34fcc */
    return 0;  /* 0x100d34fcc */
    t146 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34fd0 */
    /* decoy store removed: slot never read */
    t147 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34fdc */
    t148 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d34fe4 */
    ax_indirect_jump(ax_dispatch(0x101dafb68, t147));  /* table 101dafb68, 64 entries */  /* 0x100d34fe8 */
    return 0;  /* 0x100d34fe8 */
    /* 0x100d34ff4: ccmp x24, #0, #4, ne */
    t149 = ((a5 & 0x4000000) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d34ff8 */
    t150 = t149 ^ (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d34ffc */
    /* decoy store removed: slot never read */
    t151 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3500c */
    ax_indirect_jump(ax_dispatch(0x101dafb78, t150));  /* table 101dafb78, 64 entries */  /* 0x100d35010 */
    return 0;  /* 0x100d35010 */
    /* 0x100d3501c: ccmp x24, #0, #4, ne */
    t152 = (((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d35020 */
    /* decoy store removed: slot never read */
    t153 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35030 */
    ax_indirect_jump(ax_dispatch(0x101dafb88, t152));  /* table 101dafb88, 64 entries */  /* 0x100d35034 */
    return 0;  /* 0x100d35034 */
    t154 = ((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d3503c */
    /* decoy store removed: slot never read */
    t155 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3504c */
    ax_indirect_jump(ax_dispatch(0x101dafb98, t154));  /* table 101dafb98, 64 entries */  /* 0x100d35050 */
    return 0;  /* 0x100d35050 */
    t156 = (((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d3505c */
    /* decoy store removed: slot never read */
    t157 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35074 */
    ax_indirect_jump(ax_dispatch(0x101dafba8, t156));  /* table 101dafba8, 64 entries */  /* 0x100d35078 */
    return 0;  /* 0x100d35078 */
    t158 = *(uint64_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x30);  /* 0x100d3507c */
    *(uint64_t *)(((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x20)) = t158;  /* 0x100d35080 */
    t159 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35084 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t160 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350a4 */
    if ((x0 == t3)) goto L_100d35100;  /* 0x100d350a8 */
    goto L_100d3533c;  /* 0x100d350a8 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t161 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350c8 */
    if ((x0 == t3)) goto L_100d3521c;  /* 0x100d350cc */
    t162 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350d0 */
    t163 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350d4 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t164 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d350f8 */
    if ((x0 == t3)) goto L_100d35100;  /* 0x100d350fc */
    goto L_100d3533c;  /* 0x100d350fc */
    /* ldrb w9, [x25 + 0xb10] (untracked base) */
    t165 = t31 ^ (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35108 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t166 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3512c */
    ax_indirect_jump(ax_dispatch(0x101dafbd8, t163));  /* table 101dafbd8, 64 entries */  /* 0x100d35130 */
    return 0;  /* 0x100d35130 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t167 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3514c */
    ax_indirect_jump(ax_dispatch(0x101dafbe8, /* csinc */ 0));  /* table 101dafbe8, 64 entries */  /* 0x100d35150 */
    return 0;  /* 0x100d35150 */
    t168 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35154 */
    t169 = t163 ^ (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35160 */
    t170 = (t163 + (/* csinc */ 0)) + (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d3516c */
    t171 = (a1 == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d35178 */
    /* decoy store removed: slot never read */
    t172 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35188 */
    t173 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d3518c */
    ax_indirect_jump(ax_dispatch(0x101dafbf8, t171));  /* table 101dafbf8, 64 entries */  /* 0x100d35190 */
    return 0;  /* 0x100d35190 */
    t174 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35194 */
    t175 = t170 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35198 */
    /* decoy store removed: slot never read */
    t176 = t170 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d351a4 */
    t177 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351ac */
    ax_indirect_jump(ax_dispatch(0x101dafc18, t176));  /* table 101dafc18, 64 entries */  /* 0x100d351b0 */
    return 0;  /* 0x100d351b0 */
    /* decoy store removed: slot never read */
    t178 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351bc */
    t179 = ((*(uint8_t *)(*(uint64_t *)(t162 + 0x30))) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d351c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t180 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351e4 */
    ax_indirect_jump(ax_dispatch(0x101dafc28, /* csinc */ 0));  /* table 101dafc28, 64 entries */  /* 0x100d351e8 */
    return 0;  /* 0x100d351e8 */
    *(uint64_t *)(t162 + 0x20) = a2;  /* 0x100d351f0 */
    t181 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d351f4 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t182 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35214 */
    if ((x0 == t3)) goto L_100d35100;  /* 0x100d35218 */
    goto L_100d3533c;  /* 0x100d35218 */
    t183 = sub_100d9e5a0(t144, t3, t143, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3521c */
    t184 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35220 */
    t185 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35224 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    t186 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35248 */
    if ((x0 == t3)) goto L_100d35100;  /* 0x100d3524c */
    goto L_100d3533c;  /* 0x100d3524c */
    t187 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35250 */
    t188 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35258 */
    t189 = sub_100dedc38(t187, t3, t188, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3525c */
    t190 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35260 */
    t191 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35268 */
    t192 = sub_100dedc38(t190, t3, t191, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3526c */
    t193 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35270 */
    /* decoy store removed: slot never read */
    t194 = x0 & (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d35280 */
    t195 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35288 */
    ax_indirect_jump(ax_dispatch(0x101dafb68, t194));  /* table 101dafb68, 64 entries */  /* 0x100d3528c */
    return 0;  /* 0x100d3528c */
    t196 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35290 */
    t197 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d35298 */
    t198 = sub_100dedc38(t196, t3, t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3529c */
    /* 0x100d352a8: ccmp x24, #0, #4, ne */
    t199 = ((a5 & 0x4000000) == (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78)) ? 1 : 0);  /* 0x100d352ac */
    t200 = t199 ^ (*(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78));  /* 0x100d352b0 */
    /* decoy store removed: slot never read */
    t201 = *(uint32_t *)((*(uint32_t *)((t34 & (*(uint32_t *)((x25 + x0) + 0x9c))) + (t34 | (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x9c)) + 0x78);  /* 0x100d352c0 */
    ax_indirect_jump(ax_dispatch(0x101dafb78, t200));  /* table 101dafb78, 64 entries */  /* 0x100d352c4 */
    return 0;  /* 0x100d352c4 */
    *(uint64_t *)(t184 + 0x60) = *(uint32_t *)(x0 + 0x9c);  /* 0x100d352d0 */
    /* 0x100d352dc: ccmp x24, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)(x0 + 0x9c)))) goto L_100d352f8;  /* 0x100d352f4 */
    goto L_100d35038;  /* 0x100d352f4 */
    t202 = (uint64_t)_strlen(t185);  /* 0x100d35300 */
    *(uint64_t *)(t184 + 0x18) = t202;  /* 0x100d35304 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d35100;  /* 0x100d35338 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafbd8, *(uint32_t *)(x0 + 0x9c)));  /* table 101dafbd8, 64 entries */  /* 0x100d3535c */
    return 0;  /* 0x100d3535c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafbe8, /* csinc */ 0));  /* table 101dafbe8, 64 entries */  /* 0x100d35390 */
    return 0;  /* 0x100d35390 */
    /* decoy store removed: slot never read */
    if ((a1 == (*(uint32_t *)(x0 + 0x9c)))) goto L_100d3541c;  /* 0x100d353c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc28, /* csinc */ 0));  /* table 101dafc28, 64 entries */  /* 0x100d353f4 */
    return 0;  /* 0x100d353f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc38, (((t109 & t113) | x0) == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))));  /* table 101dafc38, 64 entries */  /* 0x100d35418 */
    return 0;  /* 0x100d35418 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc28, /* csinc */ 0));  /* table 101dafc28, 64 entries */  /* 0x100d35440 */
    return 0;  /* 0x100d35440 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t203 = sub_100d3fd2c(t202, t3, t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3544c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc38, (((t109 & t113) | x0) == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c))));  /* table 101dafc38, 64 entries */  /* 0x100d3546c */
    return 0;  /* 0x100d3546c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t184 + 0x14)) == t3)) goto L_100d35490;  /* 0x100d3548c */
    goto L_100d354b0;  /* 0x100d3548c */
    /* 0x100d35494: fcmp s0, s9 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t184 + 0x14)) != t3)) goto L_100d35870;  /* 0x100d354ac */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d354d0;  /* 0x100d354cc */
    goto L_100d35c48;  /* 0x100d354cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc78, *(uint32_t *)(x0 + 0x9c)));  /* table 101dafc78, 64 entries */  /* 0x100d354e0 */
    return 0;  /* 0x100d354e0 */
    *(uint8_t *)(t184 + 0x73) = 0;  /* 0x100d354f4 */
    *(uint64_t *)(t184 + 0x58) = a3;  /* 0x100d354fc */
    *(uint64_t *)(t184 + 0x10) = ((x0 >> x0) & x0) | a5;  /* 0x100d35504 */
    *(uint64_t *)(t184 + 0x68) = *(uint32_t *)(t184 + 0x68);  /* 0x100d35508 */
    /* ldrb w8, [x25 + 0xe8] (untracked base) */
    *(uint8_t *)((x25 + x0) + 0x855) = x0 ^ (*(uint32_t *)(t184 + 0x68));  /* 0x100d35518 */
    /* ldr s0, [x25 + 0xe0] (untracked base) */
    /* ldr s3, [x25 + 0xc8c] (untracked base) */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)(t184 + 0x68)))) goto L_100d355a0;  /* 0x100d35540 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d35548: fmov s5, #0.50000000 */
    /* 0x100d3554c: fmul s1, s1, s5 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc98, (t109 & t113) | x0));  /* table 101dafc98, 64 entries */  /* 0x100d35560 */
    return 0;  /* 0x100d35560 */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4) = 0;  /* 0x100d3556c */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0xc) = *(uint32_t *)(t184 + 0x18);  /* 0x100d3556c */
    *(uint64_t *)(*(uint64_t *)(t184 + 0x8)) = *(uint32_t *)(t184 + 0x18);  /* 0x100d35570 */
    *(uint8_t *)((*(uint64_t *)(t184 + 0x8)) + 0x16) = 0;  /* 0x100d35574 */
    *(uint8_t *)(t184 + 0x72) = x0;  /* 0x100d3557c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, x0 & x0));  /* table 101dafda8, 64 entries */  /* 0x100d3559c */
    return 0;  /* 0x100d3559c */
    /* ldr s1, [x25 + 0xe4] (untracked base) */
    /* 0x100d355ac: fsub s1, s1, s5 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafc98, (t109 & t113) | x0));  /* table 101dafc98, 64 entries */  /* 0x100d355c0 */
    return 0;  /* 0x100d355c0 */
    /* 0x100d355c4: fsub s0, s0, s2 */
    /* 0x100d355c8: fsub s0, s0, s3 */
    /* 0x100d355cc: fadd s0, s0, s4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafca8, ((*(uint8_t *)(x25 + x0)) + x0) & (*(uint32_t *)(x0 + 0x11c))));  /* table 101dafca8, 64 entries */  /* 0x100d355ec */
    return 0;  /* 0x100d355ec */
    /* ldrh w9, [x25 + 0xb1a] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(x0 + 0x11c)))) goto L_100d35610;  /* 0x100d3560c */
    goto L_100d35700;  /* 0x100d3560c */
    /* ldrb w9, [x25 + 0xfd] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafcc8, x0));  /* table 101dafcc8, 64 entries */  /* 0x100d35624 */
    return 0;  /* 0x100d35624 */
    t204 = sub_100d4060c(t184, *(uint64_t *)(t184 + 0x8), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35630 */
    /* ldrh w8, [x25 + 0xb1a] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | (*(uint32_t *)(x0 + 0x11c))) == (x0 ^ (*(uint32_t *)(x0 + 0x11c))))) goto L_100d358e4;  /* 0x100d35660 */
    t205 = sub_100d406d8(t184, *(uint32_t *)(*(uint64_t *)(t184 + 0x8)), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35668 */
    *(uint64_t *)(t184 + 0x68) = 0;  /* 0x100d35670 */
    t206 = sub_100d3c4b4(t184, 0x200000, t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35680 */
    t207 = sub_100d3c4b4(t184, 0x600000 | (*(uint32_t *)(x0 + 0x11c)), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35694 */
    t208 = sub_100d3c4b4(t184, 0x600000, t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d356a4 */
    *(uint64_t *)(t184 + 0x68) = *(uint32_t *)(x0 + 0x11c);  /* 0x100d356ac */
    /* 0x100d356b0: ccmp w20, #0xa, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)))) goto L_100d359b8;  /* 0x100d356c8 */
    *(uint8_t *)(t184 + 0x70) = 0;  /* 0x100d356cc */
    *(uint64_t *)(t184 + 0x6c) = 0xbe990000;  /* 0x100d356d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d356fc */
    return 0;  /* 0x100d356fc */
    /* ldrb w9, [x25 + 0xb10] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafd28, x0));  /* table 101dafd28, 64 entries */  /* 0x100d35714 */
    return 0;  /* 0x100d35714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafd38, *(uint8_t *)(t184 + 0x72)));  /* table 101dafd38, 64 entries */  /* 0x100d3572c */
    return 0;  /* 0x100d3572c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafd48, ((*(uint8_t *)(x25 + x0)) + x0) & (*(uint32_t *)(x0 + 0x11c))));  /* table 101dafd48, 64 entries */  /* 0x100d35750 */
    return 0;  /* 0x100d35750 */
    /* ldrb w8, [x25 + 0xfd] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafd58, x0));  /* table 101dafd58, 64 entries */  /* 0x100d35770 */
    return 0;  /* 0x100d35770 */
    t209 = sub_100d4060c(t184, *(uint64_t *)(t184 + 0x8), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35778 */
    *(uint64_t *)(t184 + 0x6c) = 0xbe990000;  /* 0x100d35784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d357a0 */
    return 0;  /* 0x100d357a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafd68, ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72))));  /* table 101dafd68, 64 entries */  /* 0x100d357b8 */
    return 0;  /* 0x100d357b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafd78, *(uint8_t *)(t184 + 0x72)));  /* table 101dafd78, 64 entries */  /* 0x100d357d0 */
    return 0;  /* 0x100d357d0 */
    /* ldr s2, [x25 + 0xcc] (untracked base) */
    /* 0x100d357d8: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)))) goto L_100d358a4;  /* 0x100d357f0 */
    /* ldr s2, [x25 + 0xd0] (untracked base) */
    /* 0x100d357f8: fcmp s2, #0.0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x9c)) != (*(uint32_t *)(x0 + 0x11c)))) goto L_100d358a4;  /* 0x100d35810 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d3582c */
    return 0;  /* 0x100d3582c */
    /* ldrb w8, [x25 + 0xe8] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafdb8, x0));  /* table 101dafdb8, 64 entries */  /* 0x100d35844 */
    return 0;  /* 0x100d35844 */
    *(uint8_t *)(t184 + 0x72) = 0;  /* 0x100d35848 */
    /* 0x100d35854: ccmp w8, #0, #0, ne */
    /* decoy store removed: slot never read */
    if ((a5 != x0)) goto L_100d35acc;  /* 0x100d3586c */
    goto L_100d35aa4;  /* 0x100d3586c */
    /* decoy store removed: slot never read */
    *(uint8_t *)(t184 + 0x71) = x0;  /* 0x100d3587c */
    *(uint64_t *)(t184 + 0x68) = x0;  /* 0x100d35880 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d354d0;  /* 0x100d358a0 */
    goto L_100d35c48;  /* 0x100d358a0 */
    t210 = sub_100d41114(t184, *(uint64_t *)(t184 + 0x8), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d358ac */
    *(uint64_t *)(t184 + 0x6c) = 0xbe990000;  /* 0x100d358bc */
    *(uint8_t *)(t184 + 0x70) = x0;  /* 0x100d358c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d358e0 */
    return 0;  /* 0x100d358e0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t184 + 0x8)) == x0)) goto L_100d359fc;  /* 0x100d358fc */
    t211 = sub_100d406d8(t184, (*(uint64_t *)(t184 + 0x8)) - x0, t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafcf8, (/* csinc */ 0) ^ x0));  /* table 101dafcf8, 64 entries */  /* 0x100d35940 */
    return 0;  /* 0x100d35940 */
    t212 = sub_100d3c4b4(t184, 0x200000 | x0, t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35954 */
    /* decoy store removed: slot never read */
    t213 = ax_dispatch(0x101dafd08, ((*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) == (ax_dispatch(0x101dafcf8, (/* csinc */ 0) ^ x0)) ? 1 : 0));  /* 0x100d35974 */
    ax_indirect_jump(t213);  /* runtime-computed target */  /* 0x100d35980 */
    return 0;  /* 0x100d35980 */
    goto L_100d35a3c;  /* 0x100d35984 */
L_100d35988:;
    t214 = sub_100d41114(t184, *(uint32_t *)(*(uint64_t *)(t184 + 0x8)), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d3598c */
    *(uint64_t *)(t184 + 0x6c) = 0xbe990000;  /* 0x100d35998 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d359b4 */
    return 0;  /* 0x100d359b4 */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0x8) = *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4);  /* 0x100d359c0 */
    *(uint64_t *)(*(uint64_t *)(t184 + 0x8)) = *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4);  /* 0x100d359c4 */
    *(uint8_t *)(t184 + 0x70) = 0;  /* 0x100d359c8 */
    *(uint64_t *)(t184 + 0x6c) = 0xbe990000;  /* 0x100d359d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d359f8 */
    return 0;  /* 0x100d359f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafcf8, (/* csinc */ 0) ^ (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4))));  /* table 101dafcf8, 64 entries */  /* 0x100d35a28 */
    return 0;  /* 0x100d35a28 */
L_100d35a38:;
    *(uint64_t *)((ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72))) + 0x4) = *(uint32_t *)(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* 0x100d35a38 */
    *(uint64_t *)((ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72))) + 0xc) = *(uint32_t *)(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* 0x100d35a38 */
L_100d35a3c:;
    t215 = sub_100d40750(t184, *(uint32_t *)(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72))), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35a40 */
    *(uint64_t *)(*(uint64_t *)(t184 + 0x8)) = t215;  /* 0x100d35a48 */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0x8) = t215;  /* 0x100d35a4c */
    t216 = sub_100d40f94(t184, *(uint64_t *)(t184 + 0x8), t197, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35a54 */
    *(uint64_t *)(t184 + 0x6c) = 0xbe990000;  /* 0x100d35a60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafda8, *(uint8_t *)(t184 + 0x72)));  /* table 101dafda8, 64 entries */  /* 0x100d35a7c */
    return 0;  /* 0x100d35a7c */
    /* 0x100d35a88: ccmp w8, #0, #0, ne */
    /* decoy store removed: slot never read */
    if ((a5 != (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)))) goto L_100d35acc;  /* 0x100d35aa0 */
    t217 = sub_100dee640(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4), *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4), t3, *(uint32_t *)((x25 + x0) + 0x9c), t37, a5);  /* 0x100d35ab0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafdd8, t217));  /* table 101dafdd8, 64 entries */  /* 0x100d35ac8 */
    return 0;  /* 0x100d35ac8 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafdf8, x0));  /* table 101dafdf8, 64 entries */  /* 0x100d35ae0 */
    return 0;  /* 0x100d35ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafe18, x0 & (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4))));  /* table 101dafe18, 64 entries */  /* 0x100d35b04 */
    return 0;  /* 0x100d35b04 */
    /* ldr w9, [x25 + 0xbb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)))) goto L_100d35b2c;  /* 0x100d35b28 */
    goto L_100d35c48;  /* 0x100d35b28 */
    t218 = (((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) ? 1 : 0) & (x0 ^ (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)));  /* 0x100d35b3c */
    t219 = ((/* cinc */ 0) - t218) | (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35b54 */
    /* decoy store removed: slot never read */
    t220 = ((/* cinc */ 0) - t218) | (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35b60 */
    ax_indirect_jump(ax_dispatch(0x101dafe38, t220));  /* table 101dafe38, 64 entries */  /* 0x100d35b70 */
    return 0;  /* 0x100d35b70 */
    /* ldr x8, [x25 + 0xbb8] (untracked base) */
    *(uint64_t *)(*(uint32_t *)((x25 + x0) + 0x9c)) = *(uint16_t *)((x0) + (xzr));  /* 0x100d35b88 */
    /* decoy store removed: slot never read */
    t221 = ax_dispatch(0x101dafe48, ((*(uint16_t *)((x0) + (xzr))) == (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) ? 1 : 0));  /* 0x100d35b94 */
    ax_indirect_jump(t221);  /* runtime-computed target */  /* 0x100d35b9c */
    return 0;  /* 0x100d35b9c */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) = *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4);  /* 0x100d35ba4 */
    t222 = sub_100d41238(x25, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafde8, t222));  /* table 101dafde8, 64 entries */  /* 0x100d35bd4 */
    return 0;  /* 0x100d35bd4 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafdf8, x0));  /* table 101dafdf8, 64 entries */  /* 0x100d35bf0 */
    return 0;  /* 0x100d35bf0 */
    /* ldrb w10, [x25 + 0xfe] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafe08, (x0 & x0) & (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4))));  /* table 101dafe08, 64 entries */  /* 0x100d35c1c */
    return 0;  /* 0x100d35c1c */
    /* ldr w8, [x25 + 0xbb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)))) goto L_100d35b2c;  /* 0x100d35c44 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d3723c;  /* 0x100d35c64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d37a24;  /* 0x100d35c94 */
    goto L_100d382dc;  /* 0x100d35c94 */
    t223 = sub_100d3f388(t184, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35ca0 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafdf8, x0));  /* table 101dafdf8, 64 entries */  /* 0x100d35cbc */
    return 0;  /* 0x100d35cbc */
    t224 = sub_1017f6340(t223, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cc0 */
    t225 = sub_1017f597c(t224, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cc4 */
    t226 = sub_1017f4ef8(t225, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cc8 */
    t227 = sub_1017f457c(t226, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35ccc */
    t228 = sub_1017f3b5c(t227, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cd0 */
    t229 = sub_1017f3164(t228, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cd4 */
    t230 = sub_1017f2cd4(t229, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cd8 */
    t231 = sub_1017f27c8(t230, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cdc */
    t232 = sub_1017ee2c4(t231, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35ce0 */
    t233 = sub_1017ece80(t232, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35ce4 */
    t234 = sub_1017eda10(t233, *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35ce8 */
    t235 = (/* cinc */ 0) + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35cfc */
    t236 = sub_100d3c4b4(t184, t235, ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35d08 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4) = *(uint32_t *)(*(uint64_t *)(t184 + 0x8));  /* 0x100d35d20 */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0xc) = *(uint32_t *)(*(uint64_t *)(t184 + 0x8));  /* 0x100d35d20 */
    goto L_100d3631c;  /* 0x100d35d24 */
L_100d35d28:;
L_100d35d38:;
    t237 = (/* csinv */ 0) + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35d3c */
    t238 = sub_100d3c4b4(t184, t237 + 0, ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35d50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d35d60:;
    goto L_100d379d8;  /* 0x100d35d68 */
L_100d35d6c:;
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    /* ldr w9, [x25 + 0x24ac] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d35da4;  /* 0x100d35d98 */
    goto L_100d35e30;  /* 0x100d35da0 */
L_100d35da4:;
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)))) goto L_100d35dd4;  /* 0x100d35dc0 */
    goto L_100d35dd8;  /* 0x100d35dd0 */
L_100d35dd4:;
L_100d35dd8:;
    t239 = ((*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) > (x0 + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4))) ? *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4) : x0 + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)));  /* 0x100d35ddc */
    t240 = sub_100d7dc8c(0 /* unrenderable argument */, t237 + 0, ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35de4 */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)))) goto L_100d35e24;  /* 0x100d35e08 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    t241 = (uint64_t)_memcpy(t240, x0, x0 << (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)));  /* 0x100d35e18 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    t242 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)), a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35e20 */
    /* [x25 + 0x24ac] = t239; (untracked base) */  /* 0x100d35e28 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
L_100d35e30:;
    *(uint64_t *)(((t240) + (x0))) = a7 - x0;  /* 0x100d35e30 */
    t243 = ((*(uint32_t *)(((x0 >> x0) & x0) | a5)) - 0x30f00000) + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) + 0x30f00000;  /* 0x100d35e4c */
    *(uint64_t *)(((x0 >> x0) & x0) | a5) = t243;  /* 0x100d35e50 */
    /* [x25 + 0x24b8] = t243 - x0; (untracked base) */  /* 0x100d35e64 */
    t244 = ((*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) < (t3 + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4))) ? *(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) : t3 + (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)));  /* 0x100d35e70 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = t244;  /* 0x100d35e74 */
    /* 0x100d35e78: scvtf s0, w28 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d35e80: fmul s0, s1, s0 */
    /* decoy store removed: slot never read */
    t245 = (((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) & (*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d35e8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0808, t245));  /* table 101db0808, 64 entries */  /* 0x100d35ea0 */
    return 0;  /* 0x100d35ea0 */
    /* ldr x8, [x25 + 0x24b0] (untracked base) */
    /* ldrsw x12, [x25 + 0x24a8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d35fec;  /* 0x100d35edc */
    t246 = ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 ^ x0) : x0 >> x0) == x0 ? 1 : 0);  /* 0x100d35f08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0828, t246));  /* table 101db0828, 64 entries */  /* 0x100d35f1c */
    return 0;  /* 0x100d35f1c */
    /* decoy store removed: slot never read */
    t247 = ax_dispatch(0x101db0838, ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) > x0 ? 1 : 0));  /* 0x100d35f30 */
    ax_indirect_jump(t247);  /* runtime-computed target */  /* 0x100d35f38 */
    return 0;  /* 0x100d35f38 */
    /* decoy store removed: slot never read */
    t248 = ax_dispatch(0x101db08b8, ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) == x0 ? 1 : 0));  /* 0x100d35f50 */
    ax_indirect_jump(t248);  /* runtime-computed target */  /* 0x100d35f58 */
    return 0;  /* 0x100d35f58 */
    t249 = ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) == (x0 + x0) ? 1 : 0);  /* 0x100d35f60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0848, t249));  /* table 101db0848, 64 entries */  /* 0x100d35f74 */
    return 0;  /* 0x100d35f74 */
    t250 = ((*(uint32_t *)((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0))) == t248 ? 1 : 0);  /* 0x100d35f80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0858, t250));  /* table 101db0858, 64 entries */  /* 0x100d35f94 */
    return 0;  /* 0x100d35f94 */
    t251 = (((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0) == x0 ? 1 : 0);  /* 0x100d35fa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db08b8, t251));  /* table 101db08b8, 64 entries */  /* 0x100d35fb8 */
    return 0;  /* 0x100d35fb8 */
    /* 0x100d35fc0: ccmp x10, x9, #0, ls */
    t252 = (x0 <= ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0) ? 1 : 0);  /* 0x100d35fc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db08c8, t252));  /* table 101db08c8, 64 entries */  /* 0x100d35fd8 */
    return 0;  /* 0x100d35fd8 */
    t253 = (((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0) & ~ x0) - (x0 & ~ ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0));  /* 0x100d35fe4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t254 = sub_100d41de4(((x0 >> x0) & x0) | a5, x0, t253 >> x0, a6, a7, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4));  /* 0x100d36004 */
    t255 = sub_100d69444(x25, t254, x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d36020 */
    /* decoy store removed: slot never read */
    /* 0x100d36034: scvtf s0, w8 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d3603c: fmul s0, s1, s0 */
    goto L_100d397f4;  /* 0x100d36040 */
L_100d36044:;
    /* 0x100d36048: fcmp s0, #0.0 */
    t256 = (x0 > ((((t109 & t113) | x0) < (*(int32_t *)(*(uint64_t *)(t184 + 0x8))) ? x0 + (x0 >> x0) : x0) - x0) ? 1 : 0);  /* 0x100d3604c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0868, t256));  /* table 101db0868, 64 entries */  /* 0x100d36060 */
    return 0;  /* 0x100d36060 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t184 + 0x75)) == (*(uint32_t *)(t184 + 0x68)))) goto L_100d36084;  /* 0x100d36080 */
    goto L_100d35f3c;  /* 0x100d36080 */
    /* decoy store removed: slot never read */
    t257 = ax_dispatch(0x101db0888, ((*(uint8_t *)((x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8)))) + -0x1)) < (*(uint32_t *)(t184 + 0x68)) ? 1 : 0));  /* 0x100d3609c */
    ax_indirect_jump(t257);  /* runtime-computed target */  /* 0x100d360a4 */
    return 0;  /* 0x100d360a4 */
    t258 = ((*(uint8_t *)((x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8)))) + -0x1)) == (*(uint32_t *)(t184 + 0x68)) ? 1 : 0);  /* 0x100d360ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0898, t258));  /* table 101db0898, 64 entries */  /* 0x100d360c0 */
    return 0;  /* 0x100d360c0 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db0898, t258)) == (*(uint32_t *)(t184 + 0x68)))) goto L_100d35f3c;  /* 0x100d360dc */
    goto L_100d35f98;  /* 0x100d360dc */
    t259 = sub_1017f1e28(t255, t254, x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d360e0 */
    t260 = sub_100dec9d0(*(uint32_t *)(t184 + 0x68), *(uint32_t *)(t184 + 0x68), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d360ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0088, t260));  /* table 101db0088, 64 entries */  /* 0x100d36100 */
    return 0;  /* 0x100d36100 */
    /* 0x100d36104: fmov s8, s9 */
    t261 = sub_100dec9d0(*(uint32_t *)(t184 + 0x68), *(uint32_t *)(t184 + 0x68), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d36110 */
    /* decoy store removed: slot never read */
    t262 = ax_dispatch(0x101db0098, (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) | (/* csinc */ 0) & (*(uint32_t *)(t184 + 0x68)));  /* 0x100d3613c */
    ax_indirect_jump(t262);  /* runtime-computed target */  /* 0x100d36144 */
    return 0;  /* 0x100d36144 */
    /* decoy store removed: slot never read */
    t263 = ax_dispatch(0x101db00a8, ((*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)) == (*(uint64_t *)(t184 + 0x8)) ? 1 : 0) & 0);  /* 0x100d3616c */
    ax_indirect_jump(t263);  /* runtime-computed target */  /* 0x100d36174 */
    return 0;  /* 0x100d36174 */
    t264 = sub_100d3c4b4(t184, 0x600000 | (*(uint32_t *)(t184 + 0x68)), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d36188 */
    goto L_100d36308;  /* 0x100d3619c */
L_100d361a0:;
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    t265 = ((0x17cf0000 & ~ ((/* csinc */ 0) | 0x200000)) | (((/* csinc */ 0) | 0x200000) & ~ 0x17cf0000) ^ 0x17cf0000) | ~ (((/* csinc */ 0) | 0x200000) | ~ 0);  /* 0x100d361ec */
    goto L_100d36e94;  /* 0x100d361f0 */
L_100d361f4:;
    t266 = sub_100dec9d0(*(uint32_t *)(t184 + 0x68), *(uint32_t *)(t184 + 0x68), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d361fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db00b8, /* csinc */ 0));  /* table 101db00b8, 64 entries */  /* 0x100d36220 */
    return 0;  /* 0x100d36220 */
    t267 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) == (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? 1 : 0);  /* 0x100d36234 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db00c8, t267));  /* table 101db00c8, 64 entries */  /* 0x100d36248 */
    return 0;  /* 0x100d36248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db00d8, 0 & (*(uint32_t *)(t184 + 0x68))));  /* table 101db00d8, 64 entries */  /* 0x100d36274 */
    return 0;  /* 0x100d36274 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db00e8, x0 & (*(uint32_t *)(t184 + 0x68))));  /* table 101db00e8, 64 entries */  /* 0x100d36290 */
    return 0;  /* 0x100d36290 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db00f8, *(uint8_t *)(x25 + 0xfc)));  /* table 101db00f8, 64 entries */  /* 0x100d362ac */
    return 0;  /* 0x100d362ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0108, *(uint8_t *)(x25 + 0xfe)));  /* table 101db0108, 64 entries */  /* 0x100d362c8 */
    return 0;  /* 0x100d362c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0118, *(uint8_t *)(x25 + 0xff)));  /* table 101db0118, 64 entries */  /* 0x100d362e8 */
    return 0;  /* 0x100d362e8 */
    t268 = sub_100d3c4b4(x25 + (*(uint32_t *)((x25 + x0) + 0x9c)), *(uint32_t *)(t184 + 0x68) + 0x600000, x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d362f0 */
L_100d36308:;
    t269 = sub_100d3c4b4(t184, (*(uint32_t *)(t184 + 0x68) + 0x0) + (*(uint32_t *)(t184 + 0x68)) + (*(uint32_t *)(t184 + 0x68)), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d3630c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d3631c:;
L_100d3632c:;
    /* 0x100d3632c: fmov s9, s8 */
    goto L_100d36a54;  /* 0x100d36330 */
L_100d36334:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0128, ((*(uint32_t *)(((uint64_t)ax_frame) + 0x10)) | x0) | t3));  /* table 101db0128, 64 entries */  /* 0x100d36350 */
    return 0;  /* 0x100d36350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0188, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4)));  /* table 101db0188, 64 entries */  /* 0x100d36364 */
    return 0;  /* 0x100d36364 */
    /* decoy store removed: slot never read */
    t270 = ax_dispatch(0x101db01a8, (*(uint32_t *)(((uint64_t)ax_frame) + 0x8)) & (x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8)))) | 0x101db0128);  /* 0x100d3637c */
    ax_indirect_jump(t270);  /* runtime-computed target */  /* 0x100d36384 */
    return 0;  /* 0x100d36384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db01b8, *(uint32_t *)(((uint64_t)ax_frame) + 0x4)));  /* table 101db01b8, 64 entries */  /* 0x100d3639c */
    return 0;  /* 0x100d3639c */
    t271 = (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (a5 == x0 ? 1 : 0) ^ (*(uint32_t *)(t184 + 0x68)) | (a5 == x0 ? 1 : 0);  /* 0x100d363b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db01c8, t271));  /* table 101db01c8, 64 entries */  /* 0x100d363c4 */
    return 0;  /* 0x100d363c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d363f8: fmov s9, s8 */
    ax_indirect_jump(ax_dispatch(0x101db0228, *(uint32_t *)(((uint64_t)ax_frame) + 0x0)));  /* table 101db0228, 64 entries */  /* 0x100d36404 */
    return 0;  /* 0x100d36404 */
    t272 = sub_100da2750(t269, (*(uint32_t *)(t184 + 0x68) + 0x0) + (*(uint32_t *)(t184 + 0x68)) + (*(uint32_t *)(t184 + 0x68)), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d36408 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t272 == (*(uint32_t *)(t184 + 0x68)))) goto L_100d379d8;  /* 0x100d36438 */
    t273 = (uint64_t)_strlen(t272);  /* 0x100d36440 */
    *(uint64_t *)(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d36448 */
    *(uint64_t *)((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = 0;  /* 0x100d36448 */
    t274 = sub_100d41a2c(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (t273 & (*(uint32_t *)(t184 + 0x68))) + (t273 | (*(uint32_t *)(t184 + 0x68))), x0 + (*(int32_t *)(*(uint64_t *)(t184 + 0x8))), a7, x0, x0);  /* 0x100d3645c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t272)) == (*(uint32_t *)(t184 + 0x68)))) goto L_100d369cc;  /* 0x100d3647c */
L_100d36480:;
    t275 = sub_100d7a918(*(uint64_t *)(((uint64_t)ax_frame) + 0x58), t272, *(uint32_t *)(t184 + 0x68), a7, x0, x0);  /* 0x100d3648c */
    t276 = sub_100d41238(x25, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d364ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0268, t276));  /* table 101db0268, 64 entries */  /* 0x100d364c4 */
    return 0;  /* 0x100d364c4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t272 + t275)) == (*(uint32_t *)(t184 + 0x68)))) goto L_100d369cc;  /* 0x100d364e4 */
    goto L_100d36554;  /* 0x100d364e4 */
    t277 = sub_100d82a98(((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d364f4 */
    t278 = (uint64_t)_strlen(((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d364fc */
    t279 = (*(uint32_t *)(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) + t278;  /* 0x100d3650c */
    t280 = sub_100d3fc08(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t279, ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36510 */
    t281 = *(uint64_t *)((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8);  /* 0x100d36518 */
    t282 = t281 + (*(int32_t *)(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x100d36520 */
    _memcpy(t282 - t278, ((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t278);  /* 0x100d36530 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(t272 + t275)) == (*(uint32_t *)(t184 + 0x68)))) goto L_100d369cc;  /* 0x100d36550 */
    goto L_100d36480;  /* 0x100d36554 */
L_100d36558:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0138, t3 | t184));  /* table 101db0138, 64 entries */  /* 0x100d3656c */
    return 0;  /* 0x100d3656c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d365b4: fmov s9, s8 */
    ax_indirect_jump(ax_dispatch(0x101db0148, (a5 == (*(uint32_t *)(t184 + 0x68)) ? 1 : 0) ^ x0));  /* table 101db0148, 64 entries */  /* 0x100d365c0 */
    return 0;  /* 0x100d365c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)(t184 + 0x68)))) goto L_100d379d8;  /* 0x100d365f4 */
    *(uint64_t *)((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t184 + 0x68);  /* 0x100d36600 */
    t283 = sub_100d41238(x25, (((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36618 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0178, t283));  /* table 101db0178, 64 entries */  /* 0x100d3662c */
    return 0;  /* 0x100d3662c */
    t284 = sub_100d3f388(x25 + (*(uint32_t *)((x25 + x0) + 0x9c)), *(uint32_t *)((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10), ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d3663c */
L_100d36640:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_100d3632c;  /* 0x100d36660 */
L_100d36664:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d366a4: fmov s9, s8 */
    if (((a5 ^ (*(uint32_t *)(t184 + 0x68))) == a5)) goto L_100d379d8;  /* 0x100d366b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_100d379d8;  /* 0x100d366e4 */
L_100d366e8:;
    /* ldrb w10, [x25 + 0x5c] (untracked base) */
    t285 = ((a5 & 0x4000000) != (*(uint32_t *)(t184 + 0x68)) ? 1 : 0) | (x0 + (*(uint32_t *)(t184 + 0x68))) & (*(uint32_t *)(t184 + 0x68));  /* 0x100d3670c */
    t286 = ((a5 & 0x4000000) != (*(uint32_t *)(t184 + 0x68)) ? 1 : 0) | (x0 + (*(uint32_t *)(t184 + 0x68))) & (*(uint32_t *)(t184 + 0x68));  /* 0x100d36714 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d3673c: fmov s9, s8 */
    ax_indirect_jump(ax_dispatch(0x101db0158, t285));  /* table 101db0158, 64 entries */  /* 0x100d36748 */
    return 0;  /* 0x100d36748 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4) = 0;  /* 0x100d3675c */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0xc) = *(uint32_t *)(t184 + 0x18);  /* 0x100d3675c */
    *(uint64_t *)(*(uint64_t *)(t184 + 0x8)) = *(uint32_t *)(t184 + 0x18);  /* 0x100d36760 */
    *(uint8_t *)((*(uint64_t *)(t184 + 0x8)) + 0x16) = 0;  /* 0x100d36764 */
    /* decoy store removed: slot never read */
    goto L_100d35d60;  /* 0x100d36770 */
L_100d36774:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4) = 0;  /* 0x100d3678c */
    *(uint64_t *)((*(uint64_t *)(t184 + 0x8)) + 0xc) = *(uint32_t *)(t184 + 0x18);  /* 0x100d3678c */
    *(uint64_t *)(*(uint64_t *)(t184 + 0x8)) = *(uint32_t *)(t184 + 0x18);  /* 0x100d36790 */
    *(uint8_t *)((*(uint64_t *)(t184 + 0x8)) + 0x16) = 0;  /* 0x100d36794 */
    *(uint8_t *)(t184 + 0x70) = *(uint32_t *)(t184 + 0x68);  /* 0x100d3679c */
    goto L_100d3631c;  /* 0x100d367a0 */
L_100d367a4:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x25 + 0xbe8)) == (*(uint32_t *)(t184 + 0x68)))) goto L_100d36800;  /* 0x100d367c4 */
    t287 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) == (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? 1 : 0);  /* 0x100d367d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db01e8, t287));  /* table 101db01e8, 64 entries */  /* 0x100d367ec */
    return 0;  /* 0x100d367ec */
    t288 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) < (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8));  /* 0x100d367f4 */
    t289 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) > (*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8));  /* 0x100d367f8 */
    goto L_100d36854;  /* 0x100d367fc */
L_100d36800:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d36838: fmov s9, s8 */
    ax_indirect_jump(ax_dispatch(0x101db01f8, (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)(t184 + 0x68))));  /* table 101db01f8, 64 entries */  /* 0x100d36844 */
    return 0;  /* 0x100d36844 */
L_100d36854:;
    t290 = (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) & ~ (*(uint32_t *)(t184 + 0x68)) << (*(uint32_t *)(t184 + 0x68));  /* 0x100d36860 */
    t291 = (t290 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(t184 + 0x68))) + (*(uint32_t *)(t184 + 0x68));  /* 0x100d36870 */
    t292 = sub_100d41a2c(x25 + (*(uint32_t *)(t184 + 0x68)), t291, ((x0 >> x0) & x0) | a5, a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36874 */
    /* ldr x0, [x25 + 0x2a08] (untracked base) */
    t293 = (uint64_t)_memcpy(x0, (*(uint64_t *)(t184 + 0x20)) + (*(uint32_t *)(t184 + 0x68)), t290 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(t184 + 0x68)));  /* 0x100d3688c */
    /* ldr x8, [x25 + 0x2a08] (untracked base) */
    *(uint8_t *)(((x0) + (t290 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(t184 + 0x68))))) = 0;  /* 0x100d36894 */
    /* ldr x0, [x25 + 0x2a08] (untracked base) */
    t294 = sub_100da27b0(x0, (*(uint64_t *)(t184 + 0x20)) + (*(uint32_t *)(t184 + 0x68)), t290 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(t184 + 0x68)), a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d3689c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d368d0: fmov s9, s8 */
    ax_indirect_jump(ax_dispatch(0x101db01f8, (x0 == (*(uint32_t *)((x25 + x0) + 0x9c)) ? 1 : 0) & (*(uint32_t *)(t184 + 0x68))));  /* table 101db01f8, 64 entries */  /* 0x100d368dc */
    return 0;  /* 0x100d368dc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)((*(uint32_t *)(t184 + 0x68)) + 0x4)) == (t243 - x0))) goto L_100d36950;  /* 0x100d36900 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(t184 + 0x70) = *(uint32_t *)(t184 + 0x68);  /* 0x100d36918 */
    /* decoy store removed: slot never read */
    /* 0x100d36940: fmov s9, s8 */
    if (((*(uint32_t *)((*(uint32_t *)(t184 + 0x68)) + 0x4)) == (t243 - x0))) goto L_100d379d8;  /* 0x100d3694c */
    goto L_100d369ac;  /* 0x100d3694c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint32_t *)(t184 + 0x68)) + 0x4) = 0;  /* 0x100d36964 */
    *(uint64_t *)((*(uint32_t *)(t184 + 0x68)) + 0xc) = *(uint32_t *)(t184 + 0x18);  /* 0x100d36964 */
    *(uint64_t *)(*(uint32_t *)(t184 + 0x68)) = *(uint32_t *)(t184 + 0x18);  /* 0x100d36968 */
    *(uint8_t *)((*(uint32_t *)(t184 + 0x68)) + 0x16) = 0;  /* 0x100d3696c */
    *(uint8_t *)(t184 + 0x70) = *(uint32_t *)(t184 + 0x68);  /* 0x100d36974 */
    /* decoy store removed: slot never read */
    /* 0x100d3699c: fmov s9, s8 */
    if ((0 == (*(uint32_t *)(t184 + 0x18)))) goto L_100d379d8;  /* 0x100d369a8 */
    t295 = sub_100d68300(t184, *(uint32_t *)(t184 + 0x68), t290 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(t184 + 0x68)), a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d369b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)((*(uint32_t *)(t184 + 0x68)) + 0x16) = 0;  /* 0x100d369c4 */
    goto L_100d35d60;  /* 0x100d369c8 */
L_100d369cc:;
    t296 = ((*(uint32_t *)(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) > (*(uint32_t *)(t184 + 0x68)) ? 1 : 0);  /* 0x100d369d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0258, t296));  /* table 101db0258, 64 entries */  /* 0x100d369ec */
    return 0;  /* 0x100d369ec */
    *(uint8_t *)(t1) = 0;  /* 0x100d369f4 */
    t297 = sub_100d41afc(t295, t1, t290 - (*(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x18)) ^ (*(uint32_t *)(t184 + 0x68)), a6, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d369f8 */
    t298 = *(uint64_t *)((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8);  /* 0x100d36a08 */
    t299 = (*(uint32_t *)(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) - (*(uint32_t *)(t184 + 0x68));  /* 0x100d36a10 */
    t300 = sub_100d41c48(x25 + (*(uint32_t *)((x25 + x0) + 0x9c)), *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), t298, t299, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36a14 */
    *(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x70) = *(uint32_t *)(t184 + 0x68);  /* 0x100d36a20 */
    t301 = sub_100d3c358(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), t298, t299, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36a28 */
    goto L_100d36640;  /* 0x100d36a2c */
L_100d36a30:;
    goto L_100d36a40;  /* 0x100d36a30 */
L_100d36a34:;
    goto L_100d36a40;  /* 0x100d36a34 */
L_100d36a38:;
    goto L_100d36a40;  /* 0x100d36a38 */
L_100d36a3c:;
L_100d36a40:;
    t302 = sub_100d3c358(((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), t298, t299, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36a48 */
    __Unwind_Resume(t301, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), t298);  /* 0x100d36a50 */
L_100d36a54:;
    goto L_100d379d8;  /* 0x100d36a58 */
L_100d36a5c:;
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t184 + 0x68)))) goto L_100d36a8c;  /* 0x100d36a78 */
    goto L_100d36a90;  /* 0x100d36a88 */
L_100d36a8c:;
L_100d36a90:;
    t303 = ((*(uint32_t *)(t184 + 0x68)) > (x0 + (*(uint32_t *)(t184 + 0x68))) ? *(uint32_t *)(t184 + 0x68) : x0 + (*(uint32_t *)(t184 + 0x68)));  /* 0x100d36a94 */
    t304 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8), t298, t299, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36a9c */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t184 + 0x68)))) goto L_100d36adc;  /* 0x100d36ac0 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    t305 = (uint64_t)_memcpy(t304, x0, x0 << (*(uint32_t *)(t184 + 0x68)));  /* 0x100d36ad0 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    t306 = sub_100d7dea4(x0, x0, x0 << (*(uint32_t *)(t184 + 0x68)), t299, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36ad8 */
    /* [x25 + 0x24ac] = t303; (untracked base) */  /* 0x100d36ae0 */
    /* ldr w23, [x25 + 0x24a8] (untracked base) */
    goto L_100d396c4;  /* 0x100d36ae8 */
L_100d36aec:;
    t307 = (uint64_t)_strlen(t304);  /* 0x100d36af4 */
    /* decoy store removed: slot never read */
    t308 = ((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) != (*(uint32_t *)(t184 + 0x68)) ? 1 : 0);  /* 0x100d36b08 */
    *(uint64_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d36b10 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t184 + 0x68);  /* 0x100d36b20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db05e8, t308));  /* table 101db05e8, 64 entries */  /* 0x100d36b34 */
    return 0;  /* 0x100d36b34 */
L_100d36b38:;
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    t309 = sub_100d89f70(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36b48 */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db05f8, x0 >> x0));  /* table 101db05f8, 64 entries */  /* 0x100d36b6c */
    return 0;  /* 0x100d36b6c */
    *(uint64_t *)(x25 + x0) = 0;  /* 0x100d36b7c */
    /* decoy store removed: slot never read */
    t310 = ax_dispatch(0x101db0618, ((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) != x0 ? 1 : 0));  /* 0x100d36b88 */
    ax_indirect_jump(t310);  /* runtime-computed target */  /* 0x100d36b94 */
    return 0;  /* 0x100d36b94 */
    goto L_100d39338;  /* 0x100d36bb4 */
L_100d36bb8:;
    *(uint64_t *)(0x101db0618 + 0x8) = /* cinc */ 0;  /* 0x100d36bb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0468, (t310 - 0xf5cc0000) + (/* cinc */ 0) + 0xf5cc0000));  /* table 101db0468, 64 entries */  /* 0x100d36bcc */
    return 0;  /* 0x100d36bcc */
    /* 0x100d36bd8: fsub s2, s3, s2 */
    /* 0x100d36bdc: fsub s2, s5, s2 */
    /* 0x100d36be0: fcmp s2, s1 */
    /* decoy store removed: slot never read */
    if ((t310 < x0)) goto L_100d36c28;  /* 0x100d36bf8 */
    /* 0x100d36bfc: fadd s0, s0, s2 */
    /* 0x100d36c00: fcvtzs s0, s0 */
    /* 0x100d36c04: scvtf s0, s0 */
    *(uint64_t *)((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x5c) = *(uint32_t *)(x25 + x0);  /* 0x100d36c08 */
    /* decoy store removed: slot never read */
    if (((/* cinc */ 0) != (*(uint32_t *)(x25 + x0)))) goto L_100d38b28;  /* 0x100d36c24 */
    goto L_100d38b7c;  /* 0x100d36c24 */
    /* decoy store removed: slot never read */
    if (((/* cinc */ 0) != (*(uint32_t *)(x25 + x0)))) goto L_100d38b28;  /* 0x100d36c40 */
    goto L_100d38b7c;  /* 0x100d36c40 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0028, x0));  /* table 101db0028, 64 entries */  /* 0x100d36c60 */
    return 0;  /* 0x100d36c60 */
    /* 0x100d36c70: cneg w8, w8, eq */
    goto L_100d35d38;  /* 0x100d36c74 */
L_100d36c78:;
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d36c84: fsub s0, s0, s1 */
    /* 0x100d36c88: fcmp s0, #0.0 */
    /* 0x100d36c8c: movi d1, #0000000000000000 */
    /* 0x100d36c90: fcsel s0, s0, s1, ge */
    goto L_100d38a80;  /* 0x100d36c94 */
L_100d36c98:;
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d36ca0: fadd s0, s1, s0 */
    *(uint64_t *)((((((((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d36cac */
    *(uint64_t *)(((((((((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d36cac */
    t311 = sub_100d183bc((((((((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36cb0 */
    /* ldr w8, [x25 + 0x1e0c] (untracked base) */
    /* [x25 + 0x1e0c] = (x0 + 0x100000) - (x0 & 0x100000); (untracked base) */  /* 0x100d36ccc */
    t312 = sub_100dc9724(t311, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36cd0 */
    /* ldr w21, [x25 + 0x1e48] (untracked base) */
    t313 = sub_100deeac4(t312, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36cd8 */
    /* ldr w22, [x25 + 0x1e40] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d36d2c;  /* 0x100d36cf8 */
    t314 = sub_100d9c6f0(t3, x0 + 0x101d94000, x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36d0c */
    /* decoy store removed: slot never read */
    if ((x0 == t314)) goto L_100d39200;  /* 0x100d36d28 */
    /* [x25 + 0x1e40] = t184; (untracked base) */  /* 0x100d36d44 */
    /* [x25 + 0x1e44] = x0; (untracked base) */  /* 0x100d36d4c */
    /* [x25 + 0x1e48] = ((x0 + (x0 | x0)) + x0) | (*(uint32_t *)(((uint64_t)ax_frame) + 0x18)); (untracked base) */  /* 0x100d36d50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ae8, ((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* table 101db0ae8, 64 entries */  /* 0x100d36d6c */
    return 0;  /* 0x100d36d6c */
    *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x20) = 0;  /* 0x100d36d74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0af8, t301 & (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x7af))));  /* table 101db0af8, 64 entries */  /* 0x100d36d94 */
    return 0;  /* 0x100d36d94 */
    t315 = sub_100dfc754(x0 + 0x101d94000, x0 + 0x101d94000, x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36da8 */
    t316 = sub_100d9249c((((t1 - 0x10) - 0x40) - 0x40) - 0x10, x0, *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4), ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36db8 */
    /* 0x100d36dbc: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 > t314)) goto L_100d36ddc;  /* 0x100d36dd8 */
    goto L_100d3925c;  /* 0x100d36dd8 */
    /* ldr s0, [x25 + 0xca4] (untracked base) */
    /* 0x100d36de4: fadd s0, s1, s0 */
    /* ldr s1, [x25 + 0xc90] (untracked base) */
    /* 0x100d36dec: fadd s1, s2, s1 */
    t317 = sub_100d9219c(a0, x0, x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36dfc */
    /* decoy store removed: slot never read */
    t318 = ax_dispatch(0x101db0b18, ((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x100d36e0c */
    ax_indirect_jump(t318);  /* runtime-computed target */  /* 0x100d36e14 */
    return 0;  /* 0x100d36e14 */
    t319 = sub_100dec9d0(x0, x0, x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36e20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0068, ((/* cinc */ 0) + x0) & x0));  /* table 101db0068, 64 entries */  /* 0x100d36e4c */
    return 0;  /* 0x100d36e4c */
    t320 = sub_100dec9d0(x0, x0, x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36e58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0078, t320));  /* table 101db0078, 64 entries */  /* 0x100d36e70 */
    return 0;  /* 0x100d36e70 */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
L_100d36e94:;
    goto L_100d379b8;  /* 0x100d36e98 */
L_100d36e9c:;
    t321 = sub_100d3c4b4(t184, ((x0 + 0x0) + x0) + x0, x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36eb4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d36ec8: ucvtf s0, w9 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d36ed0: fmadd s14, s0, s1, s14 */
    goto L_100d37940;  /* 0x100d36ed4 */
L_100d36ed8:;
    /* 0x100d36ed8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0 + 0x18) = x0;  /* 0x100d36ee0 */
    *(uint64_t *)(0 + 0x28) = x0;  /* 0x100d36ee4 */
    *(uint64_t *)(0 + 0x38) = 0;  /* 0x100d36ee8 */
    *(uint64_t *)(0 + 0x8) = x0;  /* 0x100d36ef8 */
    *(uint64_t *)(0 + 0x10) = ((x0 >> x0) & x0) | a5;  /* 0x100d36ef8 */
    *(uint64_t *)(0 + 0x28) = *(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4);  /* 0x100d36f10 */
    *(uint64_t *)(0 + 0x30) = /* csinc */ 0;  /* 0x100d36f10 */
    *(uint64_t *)(0 + 0x10) = t304 + t307;  /* 0x100d36f18 */
    /* indirect call through *(uint32_t *)(t184 + 0x68) */  /* 0x100d36f24 */
    goto L_100d38360;  /* 0x100d36f3c */
L_100d36f40:;
    *(uint64_t *)((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x5c) = 0;  /* 0x100d36f40 */
    /* decoy store removed: slot never read */
    if (((0x200000 | x0) != x0)) goto L_100d38b28;  /* 0x100d36f5c */
    goto L_100d38b7c;  /* 0x100d36f5c */
L_100d36f60:;
    t322 = sub_100d41de4(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4), ((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36f70 */
    t323 = sub_100d41e80(*(uint32_t *)((*(uint64_t *)(t184 + 0x8)) + 0x4), ((((((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36f84 */
    /* decoy store removed: slot never read */
    if ((t323 < (t304 + t307))) goto L_100d370f0;  /* 0x100d36fa8 */
    /* decoy store removed: slot never read */
    if (((0 > t322 ? 0 : t322) < (x0 < t323 ? x0 : t323))) goto L_100d36fdc;  /* 0x100d36fd8 */
    goto L_100d37134;  /* 0x100d36fd8 */
    /* 0x100d36fdc: fmov s0, #-1.00000000 */
    t324 = sub_100d93044((0 > t322 ? 0 : t322), (x0 < t323 ? x0 : t323), x0, ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d36fe8 */
    /* 0x100d36fec: fadd s0, s0, s11 */
    /* 0x100d36ff0: fadd s1, s0, s9 */
    /* 0x100d36ff8: fcsel s1, s0, s1, ne */
    /* 0x100d37000: ccmp x20, x21, #2, hi */
    /* 0x100d37004: fcsel s10, s1, s0, ls */
    /* 0x100d37008: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == t323)) goto L_100d37164;  /* 0x100d37020 */
    *(uint64_t *)(x0) = 0;  /* 0x100d37028 */
    *(uint64_t *)(x0 + 0x8) = 0;  /* 0x100d37028 */
    /* 0x100d37034: fsub s13, s0, s15 */
    /* 0x100d37038: fmov s0, #-1.00000000 */
    t325 = sub_100d93044(t322, (0 > t322 ? 0 : t322), *(uint32_t *)(t323), ((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10, a7, *(uint32_t *)(t184 + 0x68));  /* 0x100d37048 */
    /* 0x100d3704c: fadd s0, s13, s0 */
    /* 0x100d37050: scvtf s1, w22 */
    /* ldr s3, [x25 + 0x1150] (untracked base) */
    /* 0x100d3705c: fmadd s1, s1, s3, s2 */
    /* 0x100d37060: fadd s2, s10, s0 */
    /* 0x100d37064: fadd s4, s8, s1 */
    /* 0x100d37068: fadd s3, s3, s4 */
    /* 0x100d37074: fcmp s0, s4 */
    /* 0x100d37078: fcsel s0, s0, s4, ge */
    /* 0x100d3707c: fsub s1, s1, s14 */
    /* 0x100d37080: fcmp s1, s5 */
    /* 0x100d37084: fcsel s1, s1, s5, ge */
    *(uint64_t *)(x0) = *(uint32_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10);  /* 0x100d37088 */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10);  /* 0x100d37088 */
    /* 0x100d37090: fcmp s2, s0 */
    /* 0x100d37094: fcsel s0, s2, s0, mi */
    /* 0x100d37098: fcmp s3, s1 */
    /* 0x100d3709c: fcsel s1, s3, s1, mi */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d370a0 */
    *(uint64_t *)(x0 + 0x10) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d370a0 */
    /* 0x100d370b0: movi d0, #0000000000000000 */
    t326 = sub_100c54004(*(uint64_t *)(x0 + 0x2c8), x0, x0 + (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)), (/* csinc */ 0) & (/* csinc */ 0), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8), *(uint32_t *)(t184 + 0x68));  /* 0x100d370c0 */
    t327 = (((((((((sp - 0x2) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d370c4 */
    /* decoy store removed: slot never read */
    t328 = ax_dispatch(0x101db09f8, (t327 < (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0));  /* 0x100d370e0 */
    ax_indirect_jump(t328);  /* runtime-computed target */  /* 0x100d370ec */
    return 0;  /* 0x100d370ec */
    t329 = ((0x101db09f8 & (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8))) != (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d37100 */
    t330 = ((0x101db09f8 & (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8))) == (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? t323 : t323);  /* 0x100d37104 */
    /* decoy store removed: slot never read */
    if (((0 > t322 ? 0 : t322) < (x0 < t330 ? x0 : t330))) goto L_100d36fdc;  /* 0x100d37130 */
    /* 0x100d37138: fcsel s0, s11, s12, ne */
    /* 0x100d37140: ccmp x20, x21, #2, hi */
    /* 0x100d37144: fcsel s10, s0, s11, ls */
    /* 0x100d37148: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    if ((x0 == t330)) goto L_100d37164;  /* 0x100d37160 */
    goto L_100d37024;  /* 0x100d37160 */
    t331 = ((t327 + (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8))) < (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d37174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db09f8, t331));  /* table 101db09f8, 64 entries */  /* 0x100d3718c */
    return 0;  /* 0x100d3718c */
    goto L_100d36f60;  /* 0x100d37190 */
L_100d37194:;
    t332 = sub_100d41238(x25, (0 > t322 ? 0 : t322), ((x0 >> x0) & x0) | a5, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d371ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafe58, t332));  /* table 101dafe58, 64 entries */  /* 0x100d371c0 */
    return 0;  /* 0x100d371c0 */
    t333 = sub_100d3f388(t322, *(uint32_t *)((0 > t322 ? 0 : t322)), ((x0 >> x0) & x0) | a5, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d371cc */
    /* ldrsw x8, [x25 + 0xbb0] (untracked base) */
    /* decoy store removed: slot never read */
    t334 = ax_dispatch(0x101dafe68, ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8) + 0x0) < x0 ? 1 : 0));  /* 0x100d371e8 */
    ax_indirect_jump(t334);  /* runtime-computed target */  /* 0x100d371f0 */
    return 0;  /* 0x100d371f0 */
    /* ldr w8, [x25 + 0xbb4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafe78, x0 >> (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8))));  /* table 101dafe78, 64 entries */  /* 0x100d3720c */
    return 0;  /* 0x100d3720c */
    /* [x25 + 0xbb0] = 0; (untracked base) */  /* 0x100d37210 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t329)) goto L_100d3723c;  /* 0x100d37238 */
    goto L_100d35c68;  /* 0x100d37238 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafea8, *(uint8_t *)((x25 + x0) + 0x854)));  /* table 101dafea8, 64 entries */  /* 0x100d3725c */
    return 0;  /* 0x100d3725c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafeb8, 0 & (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8))));  /* table 101dafeb8, 64 entries */  /* 0x100d3728c */
    return 0;  /* 0x100d3728c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafec8, t327 + (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8))));  /* table 101dafec8, 64 entries */  /* 0x100d372a0 */
    return 0;  /* 0x100d372a0 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d372ac: fsub s0, s1, s0 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d372b4: fdiv s0, s0, s1 */
    /* 0x100d372b8: fcvtzs w8, s0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)(t322 + 0x8)) + 0x10) = /* csinc */ 0;  /* 0x100d372cc */
    /* ldrb w8, [x25 + 0xfd] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafed8, x0 & x0));  /* table 101dafed8, 64 entries */  /* 0x100d37304 */
    return 0;  /* 0x100d37304 */
    /* decoy store removed: slot never read */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    goto L_100d373c4;  /* 0x100d37314 */
L_100d37318:;
    t335 = sub_100d7dc8c(x0, *(uint32_t *)((0 > t322 ? 0 : t322)), ((x0 >> x0) & x0) | a5, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d3731c */
    /* ldr x1, [x25 + 0xbb8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d3735c;  /* 0x100d37340 */
    /* ldrsw x8, [x25 + 0xbb0] (untracked base) */
    t336 = (uint64_t)_memcpy(t335, x0, x0 << x0);  /* 0x100d37350 */
    /* ldr x0, [x25 + 0xbb8] (untracked base) */
    t337 = sub_100d7dea4(x0, x0, x0 << x0, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37358 */
    /* [x25 + 0xbb0] = 0; (untracked base) */  /* 0x100d37360 */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t329)) goto L_100d3723c;  /* 0x100d37388 */
    goto L_100d35c68;  /* 0x100d37388 */
    /* ldrb w10, [x25 + 0xfe] (untracked base) */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafee8, x0));  /* table 101dafee8, 64 entries */  /* 0x100d373a8 */
    return 0;  /* 0x100d373a8 */
    /* decoy store removed: slot never read */
    goto L_100d373c4;  /* 0x100d373b0 */
L_100d373b4:;
    /* ldrb w8, [x25 + 0xff] (untracked base) */
    /* decoy store removed: slot never read */
L_100d373c4:;
    t338 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d373d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafef8, t338));  /* table 101dafef8, 64 entries */  /* 0x100d373e4 */
    return 0;  /* 0x100d373e4 */
    t339 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d3740c */
    /* decoy store removed: slot never read */
    t340 = ax_dispatch(0x101daff08, (((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0) | (/* cinc */ 0) | ((a5 & 0x4000000) == x0 ? 1 : 0) & x0);  /* 0x100d3743c */
    ax_indirect_jump(t340);  /* runtime-computed target */  /* 0x100d37444 */
    return 0;  /* 0x100d37444 */
    t341 = (((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0) - (a5 == x0 ? 1 : 0) + ((((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0) & a5);  /* 0x100d37474 */
    t342 = (((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0) - (a5 == x0 ? 1 : 0) - ((((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0) & a5);  /* 0x100d37480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff18, (t341 + x0) | ((a5 & 0x4000000) == x0 ? 1 : 0) & x0));  /* table 101daff18, 64 entries */  /* 0x100d3749c */
    return 0;  /* 0x100d3749c */
    /* decoy store removed: slot never read */
    t343 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d374c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff28, t343));  /* table 101daff28, 64 entries */  /* 0x100d374d4 */
    return 0;  /* 0x100d374d4 */
    t344 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d374f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff38, (/* csinc */ 0) ^ x0));  /* table 101daff38, 64 entries */  /* 0x100d37524 */
    return 0;  /* 0x100d37524 */
    /* decoy store removed: slot never read */
    if (((a5 & x0) == x0)) goto L_100d37550;  /* 0x100d3754c */
    goto L_100d37564;  /* 0x100d3754c */
    /* decoy store removed: slot never read */
    t345 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff58, t345));  /* table 101daff58, 64 entries */  /* 0x100d37588 */
    return 0;  /* 0x100d37588 */
    t346 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff68, t346));  /* table 101daff68, 64 entries */  /* 0x100d375ac */
    return 0;  /* 0x100d375ac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d375b0 */
    goto L_100d375d4;  /* 0x100d375c0 */
L_100d375c4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0);  /* 0x100d375d0 */
L_100d375d4:;
    t347 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d375e0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = t347;  /* 0x100d375e4 */
    t348 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d3760c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff78, t348));  /* table 101daff78, 64 entries */  /* 0x100d37620 */
    return 0;  /* 0x100d37620 */
    t349 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37630 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daff88, t349));  /* table 101daff88, 64 entries */  /* 0x100d37644 */
    return 0;  /* 0x100d37644 */
    /* decoy store removed: slot never read */
    goto L_100d37654;  /* 0x100d3764c */
L_100d37650:;
    /* decoy store removed: slot never read */
L_100d37654:;
    t350 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37668 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4) = t350;  /* 0x100d3766c */
    /* ldr w8, [x25 + 0x8] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | x0) == x0)) goto L_100d376b4;  /* 0x100d37694 */
    /* ldr w8, [x25 + 0xc] (untracked base) */
    goto L_100d376b8;  /* 0x100d376b0 */
L_100d376b4:;
L_100d376b8:;
    t351 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d376c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daffa8, t351));  /* table 101daffa8, 64 entries */  /* 0x100d376d8 */
    return 0;  /* 0x100d376d8 */
    t352 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d376e8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = t352;  /* 0x100d376ec */
    goto L_100d376fc;  /* 0x100d376f0 */
L_100d376f4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = x0;  /* 0x100d376f8 */
L_100d376fc:;
    t353 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37708 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daffb8, t353));  /* table 101daffb8, 64 entries */  /* 0x100d3771c */
    return 0;  /* 0x100d3771c */
    t354 = sub_100dee640(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d3772c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daffc8, x0));  /* table 101daffc8, 64 entries */  /* 0x100d37744 */
    return 0;  /* 0x100d37744 */
    goto L_100d377f4;  /* 0x100d37754 */
L_100d37758:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daffc8, x0));  /* table 101daffc8, 64 entries */  /* 0x100d3776c */
    return 0;  /* 0x100d3776c */
    /* ldrb w8, [x25 + 0x51] (untracked base) */
    t355 = sub_100dec9d0((x0 != x0 ? x0 : x0), x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37788 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daffd8, t355));  /* table 101daffd8, 64 entries */  /* 0x100d377a0 */
    return 0;  /* 0x100d377a0 */
    t356 = sub_100dec9d0(x0, x0, t329, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d377ac */
    goto L_100d377bc;  /* 0x100d377b4 */
L_100d377b8:;
L_100d377bc:;
    t357 = sub_100dee640(x0, x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d377c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101daffe8, t357));  /* table 101daffe8, 64 entries */  /* 0x100d377dc */
    return 0;  /* 0x100d377dc */
    /* ldrb w8, [x25 + 0x51] (untracked base) */
L_100d377f4:;
    t358 = sub_100dee640((x0 != x0 ? x0 : x0), x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d377fc */
    goto L_100d3780c;  /* 0x100d37804 */
L_100d37808:;
L_100d3780c:;
    t359 = sub_100dec9d0(x0, x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafff8, t359));  /* table 101dafff8, 64 entries */  /* 0x100d37828 */
    return 0;  /* 0x100d37828 */
    t360 = sub_100dec9d0(x0, x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0008, t360));  /* table 101db0008, 64 entries */  /* 0x100d37848 */
    return 0;  /* 0x100d37848 */
    /* decoy store removed: slot never read */
    t361 = sub_100dec9d0(x0, x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37858 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0018, (/* csinc */ 0) ^ x0));  /* table 101db0018, 64 entries */  /* 0x100d37884 */
    return 0;  /* 0x100d37884 */
    t362 = sub_100dec9d0(x0, x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0038, ((a5 & 0x4000000) == x0 ? 0 : t362) & (/* csinc */ 0) | ((/* csinc */ 0) ^ x0)));  /* table 101db0038, 64 entries */  /* 0x100d378c0 */
    return 0;  /* 0x100d378c0 */
    t363 = sub_100dec9d0(x0, x0, t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d378cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0058, ((a5 & 0x4000000) == x0 ? 0 : t363)));  /* table 101db0058, 64 entries */  /* 0x100d378e8 */
    return 0;  /* 0x100d378e8 */
    t364 = sub_100d3c4b4(((a5 & 0x4000000) == x0 ? 1 : 0), (x0 != x0 ? x0 : 0) + (x0 != x0 ? x0 : 0) ^ (0x200000 | x0) - ((x0 != x0 ? x0 : 0) & 0x5f0000), t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37920 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d37934: ucvtf s0, w9 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d3793c: fmsub s14, s0, s1, s14 */
L_100d37940:;
    goto L_100d36a54;  /* 0x100d3794c */
L_100d37950:;
    goto L_100d379b0;  /* 0x100d37978 */
L_100d3797c:;
L_100d379b0:;
L_100d379b8:;
    t365 = sub_100d3c4b4(((a5 & 0x4000000) == x0 ? 1 : 0), (/* csinc */ 0) | (x0 != x0 ? x0 : 0), t3, t330, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d379bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_100d379d8:;
    /* decoy store removed: slot never read */
    t366 = ((*(uint32_t *)((*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8)) + 0x4)) == (*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8)) ? 0 : t243 - x0);  /* 0x100d379f0 */
    /* decoy store removed: slot never read */
    /* ldr w9, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d37a24;  /* 0x100d37a20 */
    goto L_100d382dc;  /* 0x100d37a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0298, a5 & 0x4000000));  /* table 101db0298, 64 entries */  /* 0x100d37a34 */
    return 0;  /* 0x100d37a34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db02a8, (((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0) | (x0 ^ x0) & x0));  /* table 101db02a8, 64 entries */  /* 0x100d37a74 */
    return 0;  /* 0x100d37a74 */
    /* decoy store removed: slot never read */
    if (((a5 | x0) == x0)) goto L_100d37b10;  /* 0x100d37a9c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x30))) == x0)) goto L_100d38ab4;  /* 0x100d37abc */
    *(uint8_t *)(t1 - 0x10) = 0;  /* 0x100d37ac4 */
    t367 = sub_100d41d00(((a5 & 0x4000000) == x0 ? 1 : 0), *(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8), t1 - 0x10, x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37ad4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) goto L_100d37d74;  /* 0x100d37b0c */
    goto L_100d37bb0;  /* 0x100d37b0c */
    t368 = (uint64_t)_strcmp(t367, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)));  /* 0x100d37b18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t368 == x0)) goto L_100d37b8c;  /* 0x100d37b40 */
    t369 = sub_100d41d00(((a5 & 0x4000000) == x0 ? 1 : 0), *(uint64_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x8), ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37b5c */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) goto L_100d37d74;  /* 0x100d37b88 */
    goto L_100d37bb0;  /* 0x100d37b88 */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) goto L_100d37d74;  /* 0x100d37bac */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) == x0)) goto L_100d38aa8;  /* 0x100d37bc8 */
    /* decoy store removed: slot never read */
    if (((a5 | x0) == x0)) goto L_100d37c20;  /* 0x100d37bec */
    t370 = sub_100dee640(x0, x0, t3, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37c00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0318, t370));  /* table 101db0318, 64 entries */  /* 0x100d37c1c */
    return 0;  /* 0x100d37c1c */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) goto L_100d37c90;  /* 0x100d37c38 */
    t371 = sub_100dec9d0(x0, x0, t3, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37c48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0338, t371));  /* table 101db0338, 64 entries */  /* 0x100d37c60 */
    return 0;  /* 0x100d37c60 */
    t372 = sub_100dec9d0(x0, x0, t3, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37c70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0348, t372));  /* table 101db0348, 64 entries */  /* 0x100d37c8c */
    return 0;  /* 0x100d37c8c */
    /* decoy store removed: slot never read */
    if ((a5 == x0)) goto L_100d37cd0;  /* 0x100d37ca8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0368, *(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x73)));  /* table 101db0368, 64 entries */  /* 0x100d37ccc */
    return 0;  /* 0x100d37ccc */
    /* decoy store removed: slot never read */
    if (((a5 ^ x0) == a5)) goto L_100d37d74;  /* 0x100d37cf4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(x0 + 0x38) = 0;  /* 0x100d37d0c */
    /* 0x100d37d10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(x0 + 0x28) = x0;  /* 0x100d37d14 */
    *(uint64_t *)(x0 + 0x18) = x0;  /* 0x100d37d18 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d37d20 */
    *(uint64_t *)(x0 + 0xc) = ((x0 >> x0) & x0) | a5;  /* 0x100d37d28 */
    *(uint64_t *)(x0 + 0x10) = t304 + t307;  /* 0x100d37d30 */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != x0)) goto L_100d37d98;  /* 0x100d37d44 */
    t373 = (((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)) == (*(uint64_t *)(x0 + 0x20)) ? 1 : 0);  /* 0x100d37d58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0398, t373));  /* table 101db0398, 64 entries */  /* 0x100d37d6c */
    return 0;  /* 0x100d37d6c */
    t374 = sub_1017ef4a8(t372, x0, t3, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37d70 */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != x0)) goto L_100d382dc;  /* 0x100d37d94 */
    goto L_100d381c4;  /* 0x100d37d94 */
    t375 = (((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)) == (*(uint64_t *)(x0 + 0x20)) ? 1 : 0);  /* 0x100d37da8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0398, t375));  /* table 101db0398, 64 entries */  /* 0x100d37dbc */
    return 0;  /* 0x100d37dbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x4c)) > (*(uint32_t *)(x0 + 0x18)))) goto L_100d37e24;  /* 0x100d37dec */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x4c)) == x0)) goto L_100d37e30;  /* 0x100d37e08 */
    goto L_100d37e34;  /* 0x100d37e20 */
L_100d37e24:;
    goto L_100d37e90;  /* 0x100d37e2c */
L_100d37e30:;
L_100d37e34:;
    t376 = sub_100d7dc8c((x0 > ((*(uint32_t *)(x0 + 0x18)) + x0) ? x0 : (*(uint32_t *)(x0 + 0x18)) + x0), x0, t3, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37e40 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x50)) == x0)) goto L_100d37e80;  /* 0x100d37e68 */
    t377 = (uint64_t)_memcpy(t376, *(uint64_t *)(x0 + 0x50), *(int32_t *)(x0 + 0x48));  /* 0x100d37e74 */
    t378 = sub_100d7dea4(*(uint64_t *)(x0 + 0x50), *(uint64_t *)(x0 + 0x50), *(int32_t *)(x0 + 0x48), (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37e7c */
    *(uint64_t *)(x0 + 0x4c) = (x0 > ((*(uint32_t *)(x0 + 0x18)) + x0) ? x0 : (*(uint32_t *)(x0 + 0x18)) + x0);  /* 0x100d37e84 */
L_100d37e90:;
    *(uint64_t *)(x0 + 0x48) = (*(uint32_t *)(x0 + 0x18)) + x0;  /* 0x100d37e9c */
    _memcpy(t376, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), (*(uint32_t *)(x0 + 0x18)) + x0);  /* 0x100d37eac */
    *(uint64_t *)(x0 + 0x1c) = x0;  /* 0x100d37eb4 */
    *(uint64_t *)(x0 + 0x28) = *(uint32_t *)(x0 + 0x18);  /* 0x100d37ec4 */
    *(uint64_t *)(x0 + 0x30) = *(uint32_t *)(x0 + 0x58);  /* 0x100d37ec4 */
    *(uint8_t *)(x0 + 0x30) = 0;  /* 0x100d37ec8 */
    *(uint64_t *)(x0 + 0x34) = *(uint32_t *)(*(uint64_t *)(x0 + 0x8));  /* 0x100d37ed4 */
    *(uint64_t *)(x0 + 0x3c) = x0;  /* 0x100d37ed4 */
    *(uint64_t *)(x0 + 0x3c) = *(uint32_t *)((*(uint64_t *)(x0 + 0x8)) + 0x8);  /* 0x100d37edc */
    /* indirect call through *(uint32_t *)(t184 + 0x68) */  /* 0x100d37ee8 */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != x0)) goto L_100d37f28;  /* 0x100d37efc */
    t379 = (((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)) == (*(uint64_t *)(x0 + 0x30)) ? 1 : 0);  /* 0x100d37f0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db03e8, t379));  /* table 101db03e8, 64 entries */  /* 0x100d37f20 */
    return 0;  /* 0x100d37f20 */
    t380 = sub_1017efa50(x0, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), (*(uint32_t *)(x0 + 0x18)) + x0, (*(uint32_t *)(((a5 & 0x4000000) == x0 ? 1 : 0) + 0x38)) - x0, t304 + t307, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d37f24 */
    /* decoy store removed: slot never read */
    t381 = ax_dispatch(0x101db03e8, (((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)) == a2 ? 1 : 0));  /* 0x100d37f40 */
    ax_indirect_jump(t381);  /* runtime-computed target */  /* 0x100d37f48 */
    return 0;  /* 0x100d37f48 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x2c)) == (*(uint32_t *)(x0 + 0x58)))) goto L_100d37f78;  /* 0x100d37f74 */
    goto L_100d38aac;  /* 0x100d37f74 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0xc)) == (((x0 >> x0) & x0) | a5))) goto L_100d37fa0;  /* 0x100d37f9c */
    goto L_100d38ab0;  /* 0x100d37f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0418, /* csinc */ 0));  /* table 101db0418, 64 entries */  /* 0x100d37fc0 */
    return 0;  /* 0x100d37fc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0428, /* csinc */ 0));  /* table 101db0428, 64 entries */  /* 0x100d37fe4 */
    return 0;  /* 0x100d37fe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0448, /* csinc */ 0));  /* table 101db0448, 64 entries */  /* 0x100d3800c */
    return 0;  /* 0x100d3800c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0468, *(uint8_t *)(x0 + 0x30)));  /* table 101db0468, 64 entries */  /* 0x100d38020 */
    return 0;  /* 0x100d38020 */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != x0)) goto L_100d382dc;  /* 0x100d38040 */
    goto L_100d381c4;  /* 0x100d38040 */
    *(uint64_t *)(*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) = *(uint32_t *)(x0 + 0x3c);  /* 0x100d3804c */
    *(uint8_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x70) = x0;  /* 0x100d38054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0428, /* csinc */ 0));  /* table 101db0428, 64 entries */  /* 0x100d38078 */
    return 0;  /* 0x100d38078 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x38)) == (*(uint32_t *)(x0 + 0x3c)))) goto L_100d380cc;  /* 0x100d3809c */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x4) = *(uint32_t *)(x0 + 0x38);  /* 0x100d380a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0448, /* csinc */ 0));  /* table 101db0448, 64 entries */  /* 0x100d380c8 */
    return 0;  /* 0x100d380c8 */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x3c)) + 0x4) = *(uint32_t *)(*(uint32_t *)(x0 + 0x3c));  /* 0x100d380d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0448, /* csinc */ 0));  /* table 101db0448, 64 entries */  /* 0x100d380f8 */
    return 0;  /* 0x100d380f8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x3c)) == (*(uint32_t *)(x0 + 0x38)))) goto L_100d3811c;  /* 0x100d38118 */
    goto L_100d36bb8;  /* 0x100d38118 */
    *(uint64_t *)((*(uint64_t *)(x0 + 0x8)) + 0x8) = *(uint32_t *)((*(uint64_t *)(x0 + 0x8)) + 0x4);  /* 0x100d38120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0468, ax_dispatch(0x101db0488, (((((x0 >> x0) & x0) | a5) & x0) != x0 ? 1 : 0))));  /* table 101db0468, 64 entries */  /* 0x100d38134 */
    return 0;  /* 0x100d38134 */
    t382 = (uint64_t)_strlen(((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)));  /* 0x100d38148 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x28)) == t382)) goto L_100d38168;  /* 0x100d38164 */
    goto L_100d38ab8;  /* 0x100d38164 */
    t383 = sub_100d402d8(x0, *(uint64_t *)(x0 + 0x50), (*(uint32_t *)(x0 + 0x48)) - x0, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38180 */
    *(uint64_t *)(x0 + 0x18) = *(uint32_t *)(x0 + 0x28);  /* 0x100d38188 */
    *(uint64_t *)(x0 + 0x6c) = 0xbe990000;  /* 0x100d38194 */
    /* decoy store removed: slot never read */
    if ((((((x0 >> x0) & x0) | a5) & x0) != x0)) goto L_100d382dc;  /* 0x100d381c0 */
    t384 = (uint64_t)_strcmp(((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), a2);  /* 0x100d381d0 */
    /* decoy store removed: slot never read */
    if ((t384 == x0)) goto L_100d382dc;  /* 0x100d381f0 */
    /* decoy store removed: slot never read */
    /* ldr w8, [x25 + 0x24c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d38228;  /* 0x100d38224 */
    goto L_100d38304;  /* 0x100d38224 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d3847c;  /* 0x100d38248 */
    t385 = sub_100dc7cf4(t384, a2, (*(uint32_t *)(x0 + 0x48)) - x0, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d3824c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db04c8, /* csinc */ 0));  /* table 101db04c8, 64 entries */  /* 0x100d38274 */
    return 0;  /* 0x100d38274 */
    t386 = (uint64_t)_strcmp(((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28));  /* 0x100d38284 */
    /* decoy store removed: slot never read */
    if ((t386 == x0)) goto L_100d3847c;  /* 0x100d382a4 */
    /* ldr w8, [x25 + 0x24c8] (untracked base) */
    /* decoy store removed: slot never read */
    /* [x25 + 0x24c0] = 0; (untracked base) */  /* 0x100d382b8 */
    /* decoy store removed: slot never read */
    t387 = ax_dispatch(0x101db04e8, (((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)) == x0 ? 1 : 0));  /* 0x100d382cc */
    ax_indirect_jump(t387);  /* runtime-computed target */  /* 0x100d382d8 */
    return 0;  /* 0x100d382d8 */
    /* decoy store removed: slot never read */
    /* ldr w8, [x25 + 0x24c0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d38228;  /* 0x100d38300 */
    /* decoy store removed: slot never read */
    if ((0 == x0)) goto L_100d384a0;  /* 0x100d38324 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db04f8, (x0 - x0) >> x0));  /* table 101db04f8, 64 entries */  /* 0x100d3833c */
    return 0;  /* 0x100d3833c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0508, /* ubfx */ 0));  /* table 101db0508, 64 entries */  /* 0x100d38354 */
    return 0;  /* 0x100d38354 */
L_100d38360:;
    /* decoy store removed: slot never read */
    t388 = sub_100d7dbb4(*(uint32_t *)(x0 + 0x28), 0, 0 /* unrenderable argument */, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38380 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0518, (x0 == t3 ? 1 : 0) & 0));  /* table 101db0518, 64 entries */  /* 0x100d383a8 */
    return 0;  /* 0x100d383a8 */
    t389 = sub_100d9e5a0(t388, 0, 0 /* unrenderable argument */, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d383ac */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) goto L_100d383d4;  /* 0x100d383d0 */
    goto L_100d384f4;  /* 0x100d383d0 */
    *(uint64_t *)((((t1 - 0x10) - 0x40) - 0x40) - 0x10) = *(uint64_t *)(x0 + 0x118);  /* 0x100d383e0 */
    /* 0x100d383f4: fadd v1.2s, v1.2s, v0.2s */
    /* 0x100d38400: fcmge v1.4s, v0.4s, v2.4s */
    /* 0x100d38404: xtn v1.4h, v1.4s */
    /* 0x100d38408: fcmgt v3.4s, v2.4s, v0.4s */
    /* 0x100d3840c: xtn v3.4h, v3.4s */
    /* 0x100d38414: sshll v1.4s, v1.4h, #0 */
    /* 0x100d38418: bif v0.16b, v2.16b, v1.16b */
    *(uint64_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) = *(uint32_t *)(x0 + 0x260);  /* 0x100d38420 */
    t390 = (ax_dispatch(0x101dafc38, (((t109 & t113) | x0) == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c)))) & (*(uint32_t *)(x0 + 0x260));  /* 0x100d38428 */
    /* decoy store removed: slot never read */
    t391 = (ax_dispatch(0x101dafc38, (((t109 & t113) | x0) == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c)))) & (*(uint32_t *)(x0 + 0x260));  /* 0x100d38434 */
    ax_indirect_jump(ax_dispatch(0x101db0538, t391));  /* table 101db0538, 64 entries */  /* 0x100d38448 */
    return 0;  /* 0x100d38448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0558, *(uint32_t *)(x0 + 0x9c)));  /* table 101db0558, 64 entries */  /* 0x100d38460 */
    return 0;  /* 0x100d38460 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)))) goto L_100d385e4;  /* 0x100d38478 */
    goto L_100d38638;  /* 0x100d38478 */
    /* [x25 + 0x24c0] = 0; (untracked base) */  /* 0x100d3847c */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(x0 + 0x260)))) goto L_100d384a0;  /* 0x100d3849c */
    goto L_100d38328;  /* 0x100d3849c */
    /* decoy store removed: slot never read */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0518, (x0 == t3 ? 1 : 0) & 0));  /* table 101db0518, 64 entries */  /* 0x100d384cc */
    return 0;  /* 0x100d384cc */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)(x0 + 0x260)))) goto L_100d383d4;  /* 0x100d384f0 */
    t392 = sub_100d93cb8(*(uint32_t *)(x0 + 0x260), t3, *(uint32_t *)(x0 + 0x260), ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38500 */
    /* 0x100d3850c: fmov s0, #1.00000000 */
    t393 = sub_100d89ffc(*(uint32_t *)((*(uint32_t *)(x0 + 0x260)) + 0x8), t3, *(uint32_t *)(x0 + 0x260), ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38514 */
    /* ldr s4, [x25 + 0xc94] (untracked base) */
    /* 0x100d3851c: fmov s0, s10 */
    /* 0x100d38520: fmov s1, s11 */
    /* 0x100d38524: fmov s2, s12 */
    /* 0x100d38528: fmov s3, s13 */
    t394 = sub_100d93a34(t393, x0, *(uint32_t *)(x0 + 0x260), ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38530 */
    /* 0x100d38540: fadd v1.2s, v0.2s, v1.2s */
    *(uint64_t *)((((t1 - 0x10) - 0x40) - 0x40) - 0x10) = *(uint32_t *)(x25 + x0);  /* 0x100d38548 */
    /* 0x100d38550: fadd s1, s1, s0 */
    /* 0x100d3855c: fadd s2, s3, s2 */
    *(uint64_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) = x0;  /* 0x100d38564 */
    *(uint64_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d38568 */
    *(uint64_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x10) = x0;  /* 0x100d38568 */
    t395 = (ax_dispatch(0x101dafc38, (((t109 & t113) | x0) == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c)))) & x0;  /* 0x100d38570 */
    /* decoy store removed: slot never read */
    t396 = (ax_dispatch(0x101dafc38, (((t109 & t113) | x0) == (*(uint32_t *)(x0 + 0x9c)) ? 0 : *(uint32_t *)(x0 + 0x9c)))) & x0;  /* 0x100d3857c */
    ax_indirect_jump(ax_dispatch(0x101db0538, t396));  /* table 101db0538, 64 entries */  /* 0x100d38590 */
    return 0;  /* 0x100d38590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0548, *(uint32_t *)(x0 + 0x9c)));  /* table 101db0548, 64 entries */  /* 0x100d385ac */
    return 0;  /* 0x100d385ac */
    t397 = ((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) != x0 ? 0 : ((*(uint8_t *)(a2)) == (*(uint32_t *)(x0 + 0x9c)) ? 1 : 0)) | ((/* csinc */ 0) ^ x0);  /* 0x100d385c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0578, t397 ^ x0));  /* table 101db0578, 64 entries */  /* 0x100d385e0 */
    return 0;  /* 0x100d385e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0588, /* csinc */ 0));  /* table 101db0588, 64 entries */  /* 0x100d385f8 */
    return 0;  /* 0x100d385f8 */
    t398 = sub_100d3fe94(t394, x0, *(uint32_t *)(x0 + 0x260), ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d385fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0598, /* csinc */ 0));  /* table 101db0598, 64 entries */  /* 0x100d38620 */
    return 0;  /* 0x100d38620 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(*(uint32_t *)(x0 + 0x28))) == x0)) goto L_100d36aec;  /* 0x100d38634 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db05b8, (t243 - x0) | ((/* csinc */ 0) & (/* csinc */ 0) | t366)));  /* table 101db05b8, 64 entries */  /* 0x100d38650 */
    return 0;  /* 0x100d38650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0598, /* csinc */ 0));  /* table 101db0598, 64 entries */  /* 0x100d38670 */
    return 0;  /* 0x100d38670 */
    t399 = sub_100d3fd2c(t398, x0, *(uint32_t *)(x0 + 0x260), ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38674 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db05b8, (t243 - x0) | ((/* csinc */ 0) & (/* csinc */ 0) | t366)));  /* table 101db05b8, 64 entries */  /* 0x100d38690 */
    return 0;  /* 0x100d38690 */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d38704;  /* 0x100d386b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db05d8, ((a5 & x0) != x0 ? 1 : 0) | (/* cinc */ 0) & x0));  /* table 101db05d8, 64 entries */  /* 0x100d386e4 */
    return 0;  /* 0x100d386e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d386f4 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d386fc */
    goto L_100d36b38;  /* 0x100d38700 */
L_100d38704:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d38720 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = x0;  /* 0x100d3872c */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) goto L_100d36b38;  /* 0x100d38740 */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db05f8, x0 >> x0));  /* table 101db05f8, 64 entries */  /* 0x100d38764 */
    return 0;  /* 0x100d38764 */
    t400 = sub_100d7dc8c(x0, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d3876c */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d387dc;  /* 0x100d38794 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    t401 = (uint64_t)_memcpy(t400, x0, x0 << x0);  /* 0x100d387a4 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    t402 = sub_100d7dea4(x0, x0, x0 << x0, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d387ac */
    /* [x25 + 0x24ac] = 0; (untracked base) */  /* 0x100d387b4 */
    *(uint64_t *)(x25 + x0) = 0;  /* 0x100d387c0 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) goto L_100d38808;  /* 0x100d387d8 */
    goto L_100d39798;  /* 0x100d387d8 */
    /* [x25 + 0x24ac] = 0; (untracked base) */  /* 0x100d387e0 */
    *(uint64_t *)(x0) = 0;  /* 0x100d387ec */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) goto L_100d38808;  /* 0x100d38804 */
    goto L_100d39798;  /* 0x100d38804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0628, a5 & 0x4000000));  /* table 101db0628, 64 entries */  /* 0x100d38824 */
    return 0;  /* 0x100d38824 */
    /* decoy store removed: slot never read */
    if (((a5 & x0) == x0)) goto L_100d38954;  /* 0x100d38858 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x28)) < (t243 - x0))) goto L_100d38888;  /* 0x100d38884 */
    goto L_100d39724;  /* 0x100d38884 */
    /* decoy store removed: slot never read */
    t403 = ax_dispatch(0x101db0668, (0 > ((*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) + x0) ? 1 : 0));  /* 0x100d388a0 */
    ax_indirect_jump(t403);  /* runtime-computed target */  /* 0x100d388b0 */
    return 0;  /* 0x100d388b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0638, (*(uint8_t *)(x0 + 0x70)) & (x0 + x0)));  /* table 101db0638, 64 entries */  /* 0x100d388cc */
    return 0;  /* 0x100d388cc */
    t404 = ((*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) & x0) + ((*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) | x0);  /* 0x100d388f0 */
    /* decoy store removed: slot never read */
    if (((a5 & x0) == x0)) goto L_100d38954;  /* 0x100d38924 */
    goto L_100d3885c;  /* 0x100d38924 */
    /* decoy store removed: slot never read */
    if (((a5 & x0) == x0)) goto L_100d38954;  /* 0x100d38950 */
    goto L_100d3885c;  /* 0x100d38950 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18)) == x0)) goto L_100d389d0;  /* 0x100d38970 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(x0 + 0x28)) < (*(uint32_t *)(x0 + 0x28)) + (*(int32_t *)(x0 + 0x18)))) goto L_100d38994;  /* 0x100d38990 */
    goto L_100d394f0;  /* 0x100d38990 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0 > x0)) goto L_100d389cc;  /* 0x100d389c8 */
    goto L_100d39690;  /* 0x100d389c8 */
    goto L_100d396e4;  /* 0x100d389cc */
L_100d389d0:;
    /* decoy store removed: slot never read */
    if ((0 > x0)) goto L_100d389fc;  /* 0x100d389f8 */
    goto L_100d393b8;  /* 0x100d389f8 */
    goto L_100d39494;  /* 0x100d389fc */
L_100d38a00:;
    t405 = (uint64_t)_strlen(*(uint32_t *)(x0 + 0x28));  /* 0x100d38a04 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) = 0;  /* 0x100d38a20 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(x0 + 0x28);  /* 0x100d38a28 */
    /* decoy store removed: slot never read */
    if ((x0 != x0)) goto L_100d36b38;  /* 0x100d38a3c */
    goto L_100d38744;  /* 0x100d38a3c */
    /* ldrb w8, [x25 + 0xfc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0048, x0));  /* table 101db0048, 64 entries */  /* 0x100d38a5c */
    return 0;  /* 0x100d38a5c */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d38a6c: fadd s8, s0, s1 */
    t406 = sub_100df0d90(t405, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38a70 */
    /* 0x100d38a74: fcmp s8, s0 */
    /* 0x100d38a78: fcsel s0, s8, s0, mi */
L_100d38a80:;
    t407 = sub_100df0db4(*(uint32_t *)(x0 + 0x28), x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38a80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_100d379d8;  /* 0x100d38a9c */
L_100d38aa0:;
    t408 = sub_1017eeb40(t407, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38aa0 */
    t409 = sub_1017f18c4(t408, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38aa4 */
    t410 = sub_1017f1424(t409, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38aa8 */
    t411 = sub_1017effec(t410, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38aac */
    t412 = sub_1017f0664(t411, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38ab0 */
    t413 = sub_1017eef6c(t412, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38ab4 */
    t414 = sub_1017f0bfc(t413, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38ab8 */
    t415 = sub_1017ee72c(t414, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, ((/* csinc */ 0) ^ x0) | ((a5 & x0) != x0 ? 0 : (((((x0 >> x0) & x0) | a5) & x0) == x0 ? 1 : 0)), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38abc */
    /* 0x100d38ac4: fsub s2, s0, s4 */
    /* 0x100d38ac8: fmov s3, #2.00000000 */
    /* 0x100d38acc: fmov s0, s14 */
    /* 0x100d38ad0: fmadd s14, s1, s3, s2 */
    *(uint8_t *)((a5 & 0x4000000) + 0x70) = 0;  /* 0x100d38ad4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0978, *(uint8_t *)((a5 & 0x4000000) + 0x71)));  /* table 101db0978, 64 entries */  /* 0x100d38aec */
    return 0;  /* 0x100d38aec */
    /* 0x100d38af0: fsub s0, s5, s0 */
    /* 0x100d38af4: fcmp s0, #0.0 */
    /* 0x100d38af8: movi d1, #0000000000000000 */
    /* 0x100d38afc: fcsel s0, s1, s0, ls */
    /* 0x100d38b00: fcvtzs s0, s0 */
    /* 0x100d38b04: scvtf s0, s0 */
    *(uint64_t *)((a5 & 0x4000000) + 0x5c) = x25;  /* 0x100d38b08 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) != x25)) goto L_100d38b28;  /* 0x100d38b24 */
    goto L_100d38b7c;  /* 0x100d38b24 */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    /* 0x100d38b30: fsub s1, s2, s0 */
    /* 0x100d38b34: fcmp s1, s14 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) < 0)) goto L_100d38cb0;  /* 0x100d38b4c */
    /* ldr s1, [x25 + 0xc90] (untracked base) */
    /* 0x100d38b54: fmov s0, #-2.00000000 */
    /* 0x100d38b58: fmadd s0, s1, s0, s4 */
    /* 0x100d38b5c: fsub s0, s2, s0 */
    /* 0x100d38b60: fcmp s0, s14 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) < x25)) goto L_100d38b7c;  /* 0x100d38b78 */
    goto L_100d38ac0;  /* 0x100d38b78 */
    *(uint8_t *)((a5 & 0x4000000) + 0x70) = 0;  /* 0x100d38b7c */
    /* decoy store removed: slot never read */
    /* 0x100d38b90: fmov s0, s14 */
    ax_indirect_jump(ax_dispatch(0x101db0978, *(uint8_t *)((a5 & 0x4000000) + 0x71)));  /* table 101db0978, 64 entries */  /* 0x100d38b98 */
    return 0;  /* 0x100d38b98 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) != x0)) goto L_100d38bdc;  /* 0x100d38bb4 */
    *(uint8_t *)((a5 & 0x4000000) + 0x71) = 0;  /* 0x100d38bbc */
    /* 0x100d38bc0: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) != x0)) goto L_100d38c1c;  /* 0x100d38bd8 */
    goto L_100d38d3c;  /* 0x100d38bd8 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d38be8: fsub s1, s2, s1 */
    /* ldr s2, [x25 + 0xc90] (untracked base) */
    /* 0x100d38bf0: fmov s3, #0.50000000 */
    /* 0x100d38bf4: fnmsub s2, s4, s3, s2 */
    /* 0x100d38bf8: fsub s14, s1, s2 */
    *(uint8_t *)((a5 & 0x4000000) + 0x71) = 0;  /* 0x100d38bfc */
    /* 0x100d38c00: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) != x0)) goto L_100d38c1c;  /* 0x100d38c18 */
    goto L_100d38d3c;  /* 0x100d38c18 */
    /* ldr s0, [x25 + 0xc90] (untracked base) */
    /* 0x100d38c20: fmov s1, #2.00000000 */
    /* 0x100d38c28: fmadd s0, s0, s1, s2 */
    /* 0x100d38c2c: fsub s0, s0, s4 */
    /* 0x100d38c30: fcmp s0, #0.0 */
    /* 0x100d38c34: movi d1, #0000000000000000 */
    /* 0x100d38c38: fcsel s0, s0, s1, ge */
    /* 0x100d38c3c: fcmp s14, s0 */
    /* 0x100d38c40: fcsel s0, s0, s14, gt */
    /* 0x100d38c44: fcmp s14, #0.0 */
    /* 0x100d38c48: fcsel s0, s1, s0, mi */
    /* 0x100d38c54: fsub s1, s1, s0 */
    /* 0x100d38c60: fadd s1, s2, s1 */
    *(uint64_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) + 0x4) = *(uint32_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) + 0x4);  /* 0x100d38c64 */
    *(uint64_t *)(x0 + 0x9c) = *(uint32_t *)(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) + 0x4);  /* 0x100d38c68 */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    t416 = sub_100d89f70(((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38c7c */
    *(uint64_t *)(*(uint32_t *)(x0 + 0x28)) = ((*(uint32_t *)(*(uint32_t *)(x0 + 0x28))) < t3 ? *(uint32_t *)(*(uint32_t *)(x0 + 0x28)) : t3);  /* 0x100d38c8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db09a8, (/* csinc */ 0) & (/* csinc */ 0) | t366));  /* table 101db09a8, 64 entries */  /* 0x100d38cac */
    return 0;  /* 0x100d38cac */
    /* 0x100d38cb0: fcmp s1, #0.0 */
    /* 0x100d38cb4: movi d2, #0000000000000000 */
    /* 0x100d38cb8: fmov s0, s14 */
    /* 0x100d38cbc: fcsel s14, s2, s1, ls */
    *(uint8_t *)((a5 & 0x4000000) + 0x70) = 0;  /* 0x100d38cc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0978, *(uint8_t *)((a5 & 0x4000000) + 0x71)));  /* table 101db0978, 64 entries */  /* 0x100d38cd8 */
    return 0;  /* 0x100d38cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a58, x0));  /* table 101db0a58, 64 entries */  /* 0x100d38cf0 */
    return 0;  /* 0x100d38cf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0aa8, /* csinc */ 0));  /* table 101db0aa8, 64 entries */  /* 0x100d38d14 */
    return 0;  /* 0x100d38d14 */
    t417 = sub_100d3fe94(t416, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38d18 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)((a5 & 0x4000000) + 0x5c)))) goto L_100d36c98;  /* 0x100d38d38 */
    goto L_100d39200;  /* 0x100d38d38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db09a8, (/* csinc */ 0) & (/* csinc */ 0) | t366));  /* table 101db09a8, 64 entries */  /* 0x100d38d58 */
    return 0;  /* 0x100d38d58 */
    /* 0x100d38d6c: fmov s1, #1.00000000 */
    /* 0x100d38d70: fcsel s0, s1, s0, ne */
    t418 = sub_100d89ffc(0x3f19999a, (((t1 - 0x10) - 0x40) - 0x40) - 0x10, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38d78 */
    /* decoy store removed: slot never read */
    /* 0x100d38d88: fmov s0, #-1.00000000 */
    /* 0x100d38d8c: movi d11, #0000000000000000 */
    /* 0x100d38d90: fcsel s14, s11, s0, ne */
    /* 0x100d38d94: fmov s0, #2.00000000 */
    /* 0x100d38d98: fcsel s8, s11, s0, ne */
    /* ldr x0, [x25 + 0x1148] (untracked base) */
    t419 = sub_100ce2190(x0, 0x3f19999a, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38da4 */
    t420 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) < (x0 + x0) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : x0 + x0);  /* 0x100d38db8 */
    t421 = ((*(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4)) > (x0 + x0) ? *(uint32_t *)((*(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x8)) + 0x4) : x0 + x0);  /* 0x100d38dbc */
    t422 = ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) < (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d38dd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db09b8, t422));  /* table 101db09b8, 64 entries */  /* 0x100d38de8 */
    return 0;  /* 0x100d38de8 */
    /* 0x100d38dec: fmov s1, #0.50000000 */
    /* 0x100d38df0: fmul s0, s0, s1 */
    /* 0x100d38df4: fcvtzs s0, s0 */
    /* 0x100d38df8: scvtf s9, s0 */
    /* 0x100d38e04: fadd s12, s11, s9 */
    goto L_100d36f60;  /* 0x100d38e08 */
L_100d38e0c:;
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a08, (/* cinc */ 0) - (a5 != 0x3f19999a ? 0 : (x0 == t3 ? 1 : 0)) & 0x3f19999a));  /* table 101db0a08, 64 entries */  /* 0x100d38e50 */
    return 0;  /* 0x100d38e50 */
    /* 0x100d38e64: fmov s0, #-1.00000000 */
    t423 = sub_100d93044(*(uint32_t *)(x0 + 0x28), *(uint32_t *)(((*(uint32_t *)(x0 + 0x28)) + t421) + 0x8), *(uint32_t *)(((*(uint32_t *)(x0 + 0x28)) + t421) + 0x8), *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38e74 */
    /* 0x100d38e7c: fsub s0, s9, s0 */
    /* 0x100d38e88: fsub s0, s0, s1 */
    /* 0x100d38e8c: fcmp s8, s0 */
    /* 0x100d38e90: fcsel s0, s8, s0, mi */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + t420) = *(uint32_t *)(x25 + x0);  /* 0x100d38e94 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != (*(uint32_t *)(x25 + x0)))) goto L_100d38ec0;  /* 0x100d38ebc */
    goto L_100d38f14;  /* 0x100d38ebc */
    /* decoy store removed: slot never read */
    if (((x0 >> x0) == x0)) goto L_100d38cdc;  /* 0x100d38ee4 */
    goto L_100d38f48;  /* 0x100d38ee4 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) != x0)) goto L_100d38ec0;  /* 0x100d38f10 */
    /* 0x100d38f28: ccmp x9, x8, #0, ne */
    /* decoy store removed: slot never read */
    if (((x0 >> x0) >= x0)) goto L_100d38cdc;  /* 0x100d38f44 */
    t424 = ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) < (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d38f58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a48, t424));  /* table 101db0a48, 64 entries */  /* 0x100d38f6c */
    return 0;  /* 0x100d38f6c */
    /* ldr x8, [x25 + 0x1140] (untracked base) */
    /* decoy store removed: slot never read */
    /* ldr s11, [x25 + 0x1150] (untracked base) */
    /* 0x100d38f88: fsub s0, s0, s15 */
    /* 0x100d38f8c: scvtf s2, w2 */
    /* 0x100d38f90: fmul s2, s11, s2 */
    /* 0x100d38f94: movi d3, #0000000000000000 */
    /* 0x100d38f98: fadd s0, s0, s3 */
    /* 0x100d38f9c: fadd s1, s2, s1 */
    *(uint64_t *)(x0) = *(uint32_t *)((((t1 - 0x10) - 0x40) - 0x40) - 0x10);  /* 0x100d38fa4 */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)((((t1 - 0x10) - 0x40) - 0x40) - 0x10);  /* 0x100d38fa4 */
    t425 = sub_100d41de4(t3, (*(uint32_t *)(x0 + 0x28)) + t421, *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10), *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38fc0 */
    t426 = (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) - (*(uint32_t *)((((t1 - 0x10) - 0x40) - 0x40) - 0x10));  /* 0x100d38fd0 */
    t427 = sub_100d41e80(t3, (*(uint32_t *)(x0 + 0x28)) + t421, t426, *(uint32_t *)(x0 + 0x28), *(uint32_t *)(x0 + 0x28), *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8));  /* 0x100d38fe8 */
    /* 0x100d38ff8: fmov s0, s11 */
    t428 = sub_100c56488(x0, *(uint32_t *)(x0 + 0x28), x0, x0, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39014 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a58, x0));  /* table 101db0a58, 64 entries */  /* 0x100d39030 */
    return 0;  /* 0x100d39030 */
    /* ldr s0, [x25 + 0x20] (untracked base) */
    /* 0x100d39040: fadd s0, s0, s1 */
    *(uint64_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x6c) = *(uint32_t *)((x25 + (*(uint32_t *)((x25 + x0) + 0x9c))) + 0x6c);  /* 0x100d39044 */
    /* ldrb w8, [x25 + 0x5b] (untracked base) */
    /* 0x100d3904c: fcmp s0, #0.0 */
    t429 = ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) <= (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 0 : x0);  /* 0x100d39050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a68, t429));  /* table 101db0a68, 64 entries */  /* 0x100d39068 */
    return 0;  /* 0x100d39068 */
    goto L_100d39090;  /* 0x100d39070 */
L_100d39074:;
    _fmodf(t428, *(uint32_t *)(x0 + 0x28), x0);  /* 0x100d3907c */
    /* 0x100d39088: fcmp s0, s1 */
    t430 = ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) <= (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 1 : 0);  /* 0x100d3908c */
L_100d39090:;
    /* 0x100d390a4: fadd s0, s2, s0 */
    /* 0x100d390a8: fadd s1, s3, s1 */
    /* 0x100d390ac: fsub s2, s0, s15 */
    /* 0x100d390b0: fcvtzs s0, s1 */
    /* 0x100d390b4: scvtf s8, s0 */
    /* ldr s0, [x25 + 0x1150] (untracked base) */
    /* 0x100d390bc: fsub s0, s8, s0 */
    /* 0x100d390c0: fmov s1, #0.50000000 */
    /* 0x100d390c4: fadd s1, s0, s1 */
    /* 0x100d390c8: fmov s0, #-1.50000000 */
    /* 0x100d390cc: fadd s0, s8, s0 */
    /* 0x100d390d8: fcmp s3, s0 */
    /* 0x100d390e4: fcmp s3, s1 */
    /* 0x100d390e8: fcvtzs s2, s2 */
    /* 0x100d390ec: scvtf s9, s2 */
    *(uint64_t *)(*(uint32_t *)(x0 + 0x28)) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d390f0 */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + 0x8) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d390f0 */
    /* 0x100d390f4: fmov s1, #1.00000000 */
    /* 0x100d390f8: fadd s1, s9, s1 */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + 0x8) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d390fc */
    *(uint64_t *)((*(uint32_t *)(x0 + 0x28)) + 0x10) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d390fc */
    t431 = ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) <= (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 0 : ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) >= 0 ? 0 : t430));  /* 0x100d39100 */
    /* 0x100d39104: fcmp s4, s1 */
    /* 0x100d3910c: fcmp s5, s9 */
    t432 = ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) <= (*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) ? 0 : ((*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10)) >= 0 ? 0 : t431));  /* 0x100d39110 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a78, t432));  /* table 101db0a78, 64 entries */  /* 0x100d39124 */
    return 0;  /* 0x100d39124 */
    t433 = (((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d39130 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a88, t433));  /* table 101db0a88, 64 entries */  /* 0x100d39148 */
    return 0;  /* 0x100d39148 */
    *(uint64_t *)(t425) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d39154 */
    *(uint64_t *)(t425 + 0x8) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d39154 */
    /* 0x100d39158: fmov s0, #1.00000000 */
    t434 = sub_100d89ffc(*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8), *(uint32_t *)(x0 + 0x28), x0, x0, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39160 */
    /* 0x100d39168: fmov s0, #1.00000000 */
    t435 = sub_100c53b8c(t3, *(uint32_t *)(x0 + 0x28), t425, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39178 */
    t436 = (((((x0 >> x0) & x0) | a5) & x0) != (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x100d39184 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0a88, t436));  /* table 101db0a88, 64 entries */  /* 0x100d3919c */
    return 0;  /* 0x100d3919c */
    /* ldr w8, [x25 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t3)) goto L_100d392b8;  /* 0x100d391bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0aa8, /* csinc */ 0));  /* table 101db0aa8, 64 entries */  /* 0x100d391dc */
    return 0;  /* 0x100d391dc */
    /* decoy store removed: slot never read */
    t437 = ax_dispatch(0x101db0ab8, ((a5 & 0x4000000) != (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? 1 : 0));  /* 0x100d391f4 */
    ax_indirect_jump(t437);  /* runtime-computed target */  /* 0x100d391fc */
    return 0;  /* 0x100d391fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ae8, a5 & 0x4000000));  /* table 101db0ae8, 64 entries */  /* 0x100d39218 */
    return 0;  /* 0x100d39218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0af8, (/* csinc */ 0) & (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x7af))));  /* table 101db0af8, 64 entries */  /* 0x100d39238 */
    return 0;  /* 0x100d39238 */
    /* 0x100d3923c: fcmp s10, #0.0 */
    /* decoy store removed: slot never read */
    t438 = ax_dispatch(0x101db0b08, ((a5 & 0x4000000) > (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? 1 : 0));  /* 0x100d3924c */
    ax_indirect_jump(t438);  /* runtime-computed target */  /* 0x100d39258 */
    return 0;  /* 0x100d39258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0b18, a5 & x0));  /* table 101db0b18, 64 entries */  /* 0x100d39270 */
    return 0;  /* 0x100d39270 */
    t439 = sub_100d9e690(t3, *(uint32_t *)(x0 + 0x28), t425, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39278 */
L_100d39288:;
    return (uint64_t)(a5 == (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)) ? a5 & x0 : 0);  /* 0x100d392b4 */
    *(uint16_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + (*(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8)))) = *(uint32_t *)((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) + 0x8);  /* 0x100d392c4 */
    /* 0x100d392c8: fmov s0, #-1.00000000 */
    /* 0x100d392cc: fadd s0, s9, s0 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d392d4: fsub s2, s8, s1 */
    /* [x25 + 0x267c] = x0; (untracked base) */  /* 0x100d392d8 */
    /* [x25 + 0x2680] = x0; (untracked base) */  /* 0x100d392dc */
    /* [x25 + 0x2684] = x0; (untracked base) */  /* 0x100d392e0 */
    /* [x25 + 0x2688] = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x158)) + 0x20)); (untracked base) */  /* 0x100d392f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0aa8, /* csinc */ 0));  /* table 101db0aa8, 64 entries */  /* 0x100d39310 */
    return 0;  /* 0x100d39310 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db0aa8, /* csinc */ 0)) == x0)) goto L_100d39334;  /* 0x100d39330 */
    goto L_100d36b98;  /* 0x100d39330 */
L_100d39338:;
    t440 = sub_100d7dc8c(0 /* unrenderable argument */, *(uint32_t *)(x0 + 0x28), t425, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39344 */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d39384;  /* 0x100d39368 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    t441 = (uint64_t)_memcpy(t440, x0, x0 << x0);  /* 0x100d39378 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    t442 = sub_100d7dea4(x0, x0, x0 << x0, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39380 */
    /* [x25 + 0x24ac] = (x0 > ((ax_dispatch(0x101db0aa8, /* csinc */ 0)) + x0) ? x0 : (ax_dispatch(0x101db0aa8, /* csinc */ 0)) + x0); (untracked base) */  /* 0x100d39388 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    goto L_100d399c8;  /* 0x100d39390 */
L_100d39394:;
    /* decoy store removed: slot never read */
    if ((t3 > t425)) goto L_100d389fc;  /* 0x100d393b4 */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    t443 = ((x0 > ((ax_dispatch(0x101db0aa8, 0 /* unrenderable argument */, 0 /* unrenderable argument */);  /* 0x100d393cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0738, t443));  /* table 101db0738, 64 entries */  /* 0x100d393e0 */
    return 0;  /* 0x100d393e0 */
    goto L_100d39478;  /* 0x100d393e8 */
L_100d393ec:;
    t444 = ((x0 > ((ax_dispatch(0x101db0aa8, 0 /* unrenderable argument */, 0 /* unrenderable argument */);  /* 0x100d393f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0748, t444));  /* table 101db0748, 64 entries */  /* 0x100d39408 */
    return 0;  /* 0x100d39408 */
    t445 = (x0 > ((ax_dispatch(0x101db0aa8, 0 /* unrenderable argument */, 0 /* unrenderable argument */);  /* 0x100d39414 */
    goto L_100d39420;  /* 0x100d39418 */
L_100d3941c:;
L_100d39420:;
    t446 = (x0 > ((x0 > ((ax_dispatch(0x101db0aa8, 0 /* unrenderable argument */, 0 /* unrenderable argument */, 0 /* unrenderable argument */, 0 /* unrenderable argument */);  /* 0x100d39424 */
    t447 = sub_100d7dc8c(0 /* unrenderable argument */, x0, x0 << x0, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d3942c */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d3946c;  /* 0x100d39450 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    t448 = (uint64_t)_memcpy(t447, x0, x0 << x0);  /* 0x100d39460 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    t449 = sub_100d7dea4(x0, x0, x0 << x0, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39468 */
    /* [x25 + 0x24ac] = t446; (untracked base) */  /* 0x100d39470 */
    /* ldr w23, [x25 + 0x24a8] (untracked base) */
L_100d39478:;
    *(uint64_t *)(((t447) + (x0))) = ((t442 + x0) & ~ t440) - (t440 & ~ (t442 + x0));  /* 0x100d39478 */
    *(uint64_t *)(((x0 >> x0) & x0) | a5) = (*(uint32_t *)(((x0 >> x0) & x0) | a5)) + x0;  /* 0x100d39488 */
L_100d39494:;
    t450 = (uint64_t)_strchr(t442 + x0, x0, x0 << x0);  /* 0x100d3949c */
    /* decoy store removed: slot never read */
    if ((t450 == x0)) goto L_100d394bc;  /* 0x100d394b8 */
    goto L_100d39394;  /* 0x100d394b8 */
    t451 = (uint64_t)_strlen(t442 + x0);  /* 0x100d394c0 */
    /* decoy store removed: slot never read */
    if (((t3 + x0) == x0)) goto L_100d394f0;  /* 0x100d394ec */
    goto L_100d39750;  /* 0x100d394ec */
    /* decoy store removed: slot never read */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    /* ldr w9, [x25 + 0x24ac] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d39554;  /* 0x100d39514 */
    /* ldr x9, [x25 + 0x24b0] (untracked base) */
    *(uint64_t *)(((x0) + (x0))) = 0;  /* 0x100d3951c */
    *(uint64_t *)(((x0 >> x0) & x0) | a5) = (*(uint32_t *)(((x0 >> x0) & x0) | a5)) + x0;  /* 0x100d3952c */
    t452 = ((((*(uint32_t *)(x0 + 0x28)) + t405) == x0 ? (t442 + x0) + t451 : (*(uint32_t *)(x0 + 0x28)) + t405) > t447 ? 1 : 0);  /* 0x100d3953c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db07b8, t452));  /* table 101db07b8, 64 entries */  /* 0x100d39550 */
    return 0;  /* 0x100d39550 */
    /* decoy store removed: slot never read */
    if (((ax_dispatch(0x101db07b8, t452)) == x0)) goto L_100d3958c;  /* 0x100d39574 */
    goto L_100d39594;  /* 0x100d39588 */
L_100d3958c:;
L_100d39594:;
    t453 = sub_100d7dc8c(0 /* unrenderable argument */, x0, x0 << x0, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d395a0 */
    /* ldr x1, [x25 + 0x24b0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d39624;  /* 0x100d395c4 */
    /* ldrsw x8, [x25 + 0x24a8] (untracked base) */
    t454 = (uint64_t)_memcpy(t453, x0, x0 << x0);  /* 0x100d395d4 */
    /* ldr x0, [x25 + 0x24b0] (untracked base) */
    t455 = sub_100d7dea4(x0, x0, x0 << x0, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d395dc */
    /* [x25 + 0x24ac] = (x0 > ((ax_dispatch(0x101db07b8, t452)) + x0) ? x0 : (ax_dispatch(0x101db07b8, t452)) + x0); (untracked base) */  /* 0x100d395e4 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    *(uint64_t *)(((t453) + (x0))) = 0;  /* 0x100d395ec */
    *(uint64_t *)(x0) = (*(uint32_t *)(x0)) + x0;  /* 0x100d395f8 */
    t456 = ((((*(uint32_t *)(x0 + 0x28)) + t405) == x0 ? (t442 + x0) + t451 : (*(uint32_t *)(x0 + 0x28)) + t405) > t447 ? 1 : 0);  /* 0x100d3960c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db07b8, t456));  /* table 101db07b8, 64 entries */  /* 0x100d39620 */
    return 0;  /* 0x100d39620 */
    /* [x25 + 0x24ac] = t447; (untracked base) */  /* 0x100d39628 */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    *(uint64_t *)(((t453) + (x0))) = 0;  /* 0x100d39630 */
    *(uint64_t *)(x0) = (*(uint32_t *)(x0)) + x0;  /* 0x100d3963c */
    t457 = ((((*(uint32_t *)(x0 + 0x28)) + t405) == x0 ? (t442 + x0) + t451 : (*(uint32_t *)(x0 + 0x28)) + t405) > t447 ? 1 : 0);  /* 0x100d39650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db07b8, t457));  /* table 101db07b8, 64 entries */  /* 0x100d39664 */
    return 0;  /* 0x100d39664 */
    /* decoy store removed: slot never read */
    if ((x0 > t425)) goto L_100d389cc;  /* 0x100d3968c */
    /* ldr w8, [x25 + 0x24ac] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t447 == x0)) goto L_100d36a5c;  /* 0x100d396bc */
L_100d396c4:;
    *(uint64_t *)(((t447) + (t447))) = ((t453 & ~ t447) << x0) - (t453 ^ t447);  /* 0x100d396c4 */
    *(uint64_t *)(((x0 >> x0) & x0) | a5) = ((*(uint32_t *)(((x0 >> x0) & x0) | a5)) & x0) + ((*(uint32_t *)(((x0 >> x0) & x0) | a5)) | x0);  /* 0x100d396dc */
L_100d396e4:;
    t458 = (uint64_t)_memchr(t453, x0, ((x0 & ~ t453) << x0) - (x0 ^ t453));  /* 0x100d396fc */
    /* decoy store removed: slot never read */
    if (((/* csinc */ 0) < x0)) goto L_100d39668;  /* 0x100d39720 */
    /* decoy store removed: slot never read */
    if (((x0 + x0) == x0)) goto L_100d394f0;  /* 0x100d3974c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((x0 == x0 ? /* csinc */ 0 : x0) > t447)) goto L_100d39770;  /* 0x100d3976c */
    goto L_100d39798;  /* 0x100d3976c */
    /* 0x100d3977c: ccmp w28, w22, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((x0 == x0 ? /* csinc */ 0 : x0) + -0x1)) > x0)) goto L_100d39798;  /* 0x100d39794 */
    goto L_100d35d6c;  /* 0x100d39794 */
    /* [x25 + 0x24b8] = (ax_dispatch(0x101db07c8, ((*(uint8_t *)((x0 == x0 ? /* csinc */ 0 : x0) + -0x1)) > x0 ? 1 : 0))) - t447; (untracked base) */  /* 0x100d397a0 */
    t459 = ((*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) < (x0 + x0) ? *(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) : x0 + x0);  /* 0x100d397ac */
    *(uint64_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10) = t459;  /* 0x100d397b0 */
    /* 0x100d397b4: scvtf s0, w28 */
    /* ldr s1, [x25 + 0x1150] (untracked base) */
    /* 0x100d397bc: fmul s0, s1, s0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0808, (a5 & 0x4000000) & (x0 + x0)));  /* table 101db0808, 64 entries */  /* 0x100d397dc */
    return 0;  /* 0x100d397dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d397ec: movi d0, #0000000000000000 */
    /* decoy store removed: slot never read */
L_100d397f4:;
    /* decoy store removed: slot never read */
    /* 0x100d397f8: fmov s0, #1.00000000 */
    t460 = sub_100d89ffc(0, x0, ((x0 & ~ t453) << x0) - (x0 ^ t453), t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39800 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x100d39820: movi d15, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101db08d8, (x0 + x0) | t418));  /* table 101db08d8, 64 entries */  /* 0x100d3982c */
    return 0;  /* 0x100d3982c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db08e8, a5 & 0x4000000));  /* table 101db08e8, 64 entries */  /* 0x100d39844 */
    return 0;  /* 0x100d39844 */
    *(uint64_t *)(t425 + 0x64) = x0 + x0;  /* 0x100d3984c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db08f8, x0 + x0));  /* table 101db08f8, 64 entries */  /* 0x100d39870 */
    return 0;  /* 0x100d39870 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0908, *(uint8_t *)(t425 + 0x70)));  /* table 101db0908, 64 entries */  /* 0x100d39888 */
    return 0;  /* 0x100d39888 */
    /* decoy store removed: slot never read */
    /* 0x100d3989c: fmov s0, s14 */
    ax_indirect_jump(ax_dispatch(0x101db0978, *(uint8_t *)(t425 + 0x71)));  /* table 101db0978, 64 entries */  /* 0x100d398a8 */
    return 0;  /* 0x100d398a8 */
    /* 0x100d398ac: fcmp s14, s0 */
    /* decoy store removed: slot never read */
    t461 = ax_dispatch(0x101db0998, ((*(uint32_t *)(((((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10) - 0x10)) != (x0 + x0) ? 1 : 0));  /* 0x100d398bc */
    ax_indirect_jump(t461);  /* runtime-computed target */  /* 0x100d398c4 */
    return 0;  /* 0x100d398c4 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) + ((a5 & 0x4000000) | x0) == x0)) goto L_100d398f4;  /* 0x100d398f0 */
    goto L_100d36f40;  /* 0x100d398f0 */
    /* 0x100d398f4: fmov s0, #0.25000000 */
    /* 0x100d398f8: fmul s0, s3, s0 */
    /* 0x100d39904: fcmp s5, s1 */
    /* decoy store removed: slot never read */
    if (((a5 & 0x4000000) + ((a5 & 0x4000000) | x0) < 0)) goto L_100d38af0;  /* 0x100d3991c */
    goto L_100d36bd0;  /* 0x100d3991c */
    t462 = sub_1017f233c(t460, x0, (((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10) - 0x10, t434, ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39920 */
L_100d39924:;
    /* 0x100d39938: fmov s1, s9 */
    t463 = sub_100ce26ac(*(uint64_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1140), 0 /* unrenderable argument */, x0 + x0, *(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150), ((((t1 - 0x10) - 0x40) - 0x40) - 0x10) - 0x10, t425);  /* 0x100d39940 */
    t464 = ((0x101db0928 != (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150)) ? t463 : t463) < (x0 + x0) ? 1 : 0);  /* 0x100d39958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db06a8, t464));  /* table 101db06a8, 64 entries */  /* 0x100d3996c */
    return 0;  /* 0x100d3996c */
    /* decoy store removed: slot never read */
    if (((x0 + x0) > t425)) goto L_100d39924;  /* 0x100d39990 */
    t465 = ((0x101db0928 != (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150)) ? t463 : t463) & ~ t447) - (t447 & ~ (0x101db0928 != (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150)) ? t463 : t463));  /* 0x100d3999c */
    /* ldr w8, [x25 + 0x24a8] (untracked base) */
    /* ldr w9, [x25 + 0x24ac] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d39314;  /* 0x100d399c0 */
L_100d399c8:;
    *(uint64_t *)(((t447) + (x0))) = t465;  /* 0x100d399c8 */
    *(uint64_t *)(((x0 >> x0) & x0) | a5) = (*(uint32_t *)(((x0 >> x0) & x0) | a5)) + (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150));  /* 0x100d399d8 */
    goto L_100d39924;  /* 0x100d399e4 */
L_100d399e8:;
    t466 = (0x101db0928 != (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150)) ? t463 : t463) + (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150));  /* 0x100d399e8 */
    /* ldrsw x8, [x25 + 0xbb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t466 < x0)) goto L_100d39a0c;  /* 0x100d39a08 */
    goto L_100d371f4;  /* 0x100d39a08 */
    /* ldr x8, [x25 + 0xbb8] (untracked base) */
    t467 = ((*(uint16_t *)((x0) + (t466))) == (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150)) ? 1 : 0);  /* 0x100d39a18 */
    *(uint64_t *)(((x0 + x0) + (*(uint32_t *)(((t453 & ~ t447) << x0) - (t453 ^ t447) + 0x1150)))) = *(uint16_t *)((x0) + (t466));  /* 0x100d39a1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101dafe48, t467));  /* table 101dafe48, 64 entries */  /* 0x100d39a30 */
    return 0;  /* 0x100d39a30 */
L_100d33974:;  /* target 0x100d33974 was not a block leader */
    /* control continues at the address above */
L_100d33b4c:;  /* target 0x100d33b4c was not a block leader */
    /* control continues at the address above */
L_100d33db4:;  /* target 0x100d33db4 was not a block leader */
    /* control continues at the address above */
L_100d33db8:;  /* target 0x100d33db8 was not a block leader */
    /* control continues at the address above */
L_100d33e20:;  /* target 0x100d33e20 was not a block leader */
    /* control continues at the address above */
L_100d33e2c:;  /* target 0x100d33e2c was not a block leader */
    /* control continues at the address above */
L_100d33f4c:;  /* target 0x100d33f4c was not a block leader */
    /* control continues at the address above */
L_100d33ff8:;  /* target 0x100d33ff8 was not a block leader */
    /* control continues at the address above */
L_100d34064:;  /* target 0x100d34064 was not a block leader */
    /* control continues at the address above */
L_100d34084:;  /* target 0x100d34084 was not a block leader */
    /* control continues at the address above */
L_100d34088:;  /* target 0x100d34088 was not a block leader */
    /* control continues at the address above */
L_100d3416c:;  /* target 0x100d3416c was not a block leader */
    /* control continues at the address above */
L_100d341c0:;  /* target 0x100d341c0 was not a block leader */
    /* control continues at the address above */
L_100d341fc:;  /* target 0x100d341fc was not a block leader */
    /* control continues at the address above */
L_100d34370:;  /* target 0x100d34370 was not a block leader */
    /* control continues at the address above */
L_100d34394:;  /* target 0x100d34394 was not a block leader */
    /* control continues at the address above */
L_100d343b8:;  /* target 0x100d343b8 was not a block leader */
    /* control continues at the address above */
L_100d34400:;  /* target 0x100d34400 was not a block leader */
    /* control continues at the address above */
L_100d3450c:;  /* target 0x100d3450c was not a block leader */
    /* control continues at the address above */
L_100d34564:;  /* target 0x100d34564 was not a block leader */
    /* control continues at the address above */
L_100d3479c:;  /* target 0x100d3479c was not a block leader */
    /* control continues at the address above */
L_100d348d4:;  /* target 0x100d348d4 was not a block leader */
    /* control continues at the address above */
L_100d34920:;  /* target 0x100d34920 was not a block leader */
    /* control continues at the address above */
L_100d34950:;  /* target 0x100d34950 was not a block leader */
    /* control continues at the address above */
L_100d34980:;  /* target 0x100d34980 was not a block leader */
    /* control continues at the address above */
L_100d34b00:;  /* target 0x100d34b00 was not a block leader */
    /* control continues at the address above */
L_100d34bc4:;  /* target 0x100d34bc4 was not a block leader */
    /* control continues at the address above */
L_100d34c1c:;  /* target 0x100d34c1c was not a block leader */
    /* control continues at the address above */
L_100d34cc8:;  /* target 0x100d34cc8 was not a block leader */
    /* control continues at the address above */
L_100d34d48:;  /* target 0x100d34d48 was not a block leader */
    /* control continues at the address above */
L_100d34d80:;  /* target 0x100d34d80 was not a block leader */
    /* control continues at the address above */
L_100d34de0:;  /* target 0x100d34de0 was not a block leader */
    /* control continues at the address above */
L_100d34ed0:;  /* target 0x100d34ed0 was not a block leader */
    /* control continues at the address above */
L_100d35038:;  /* target 0x100d35038 was not a block leader */
    /* control continues at the address above */
L_100d35100:;  /* target 0x100d35100 was not a block leader */
    /* control continues at the address above */
L_100d3521c:;  /* target 0x100d3521c was not a block leader */
    /* control continues at the address above */
L_100d352f8:;  /* target 0x100d352f8 was not a block leader */
    /* control continues at the address above */
L_100d3533c:;  /* target 0x100d3533c was not a block leader */
    /* control continues at the address above */
L_100d3541c:;  /* target 0x100d3541c was not a block leader */
    /* control continues at the address above */
L_100d35490:;  /* target 0x100d35490 was not a block leader */
    /* control continues at the address above */
L_100d354b0:;  /* target 0x100d354b0 was not a block leader */
    /* control continues at the address above */
L_100d354d0:;  /* target 0x100d354d0 was not a block leader */
    /* control continues at the address above */
L_100d355a0:;  /* target 0x100d355a0 was not a block leader */
    /* control continues at the address above */
L_100d35610:;  /* target 0x100d35610 was not a block leader */
    /* control continues at the address above */
L_100d35700:;  /* target 0x100d35700 was not a block leader */
    /* control continues at the address above */
L_100d35870:;  /* target 0x100d35870 was not a block leader */
    /* control continues at the address above */
L_100d358a4:;  /* target 0x100d358a4 was not a block leader */
    /* control continues at the address above */
L_100d358e4:;  /* target 0x100d358e4 was not a block leader */
    /* control continues at the address above */
L_100d359b8:;  /* target 0x100d359b8 was not a block leader */
    /* control continues at the address above */
L_100d359fc:;  /* target 0x100d359fc was not a block leader */
    /* control continues at the address above */
L_100d35aa4:;  /* target 0x100d35aa4 was not a block leader */
    /* control continues at the address above */
L_100d35acc:;  /* target 0x100d35acc was not a block leader */
    /* control continues at the address above */
L_100d35b2c:;  /* target 0x100d35b2c was not a block leader */
    /* control continues at the address above */
L_100d35c48:;  /* target 0x100d35c48 was not a block leader */
    /* control continues at the address above */
L_100d35c68:;  /* target 0x100d35c68 was not a block leader */
    /* control continues at the address above */
L_100d35cc0:;  /* target 0x100d35cc0 was not a block leader */
    /* control continues at the address above */
L_100d35cc4:;  /* target 0x100d35cc4 was not a block leader */
    /* control continues at the address above */
L_100d35cc8:;  /* target 0x100d35cc8 was not a block leader */
    /* control continues at the address above */
L_100d35ccc:;  /* target 0x100d35ccc was not a block leader */
    /* control continues at the address above */
L_100d35cd0:;  /* target 0x100d35cd0 was not a block leader */
    /* control continues at the address above */
L_100d35cd4:;  /* target 0x100d35cd4 was not a block leader */
    /* control continues at the address above */
L_100d35cdc:;  /* target 0x100d35cdc was not a block leader */
    /* control continues at the address above */
L_100d35ce8:;  /* target 0x100d35ce8 was not a block leader */
    /* control continues at the address above */
L_100d35e24:;  /* target 0x100d35e24 was not a block leader */
    /* control continues at the address above */
L_100d35f3c:;  /* target 0x100d35f3c was not a block leader */
    /* control continues at the address above */
L_100d35f98:;  /* target 0x100d35f98 was not a block leader */
    /* control continues at the address above */
L_100d35fec:;  /* target 0x100d35fec was not a block leader */
    /* control continues at the address above */
L_100d36084:;  /* target 0x100d36084 was not a block leader */
    /* control continues at the address above */
L_100d36554:;  /* target 0x100d36554 was not a block leader */
    /* control continues at the address above */
L_100d36950:;  /* target 0x100d36950 was not a block leader */
    /* control continues at the address above */
L_100d369ac:;  /* target 0x100d369ac was not a block leader */
    /* control continues at the address above */
L_100d36adc:;  /* target 0x100d36adc was not a block leader */
    /* control continues at the address above */
L_100d36b98:;  /* target 0x100d36b98 was not a block leader */
    /* control continues at the address above */
L_100d36bd0:;  /* target 0x100d36bd0 was not a block leader */
    /* control continues at the address above */
L_100d36c28:;  /* target 0x100d36c28 was not a block leader */
    /* control continues at the address above */
L_100d36d2c:;  /* target 0x100d36d2c was not a block leader */
    /* control continues at the address above */
L_100d36ddc:;  /* target 0x100d36ddc was not a block leader */
    /* control continues at the address above */
L_100d36fdc:;  /* target 0x100d36fdc was not a block leader */
    /* control continues at the address above */
L_100d37024:;  /* target 0x100d37024 was not a block leader */
    /* control continues at the address above */
L_100d370f0:;  /* target 0x100d370f0 was not a block leader */
    /* control continues at the address above */
L_100d37134:;  /* target 0x100d37134 was not a block leader */
    /* control continues at the address above */
L_100d37164:;  /* target 0x100d37164 was not a block leader */
    /* control continues at the address above */
L_100d371f4:;  /* target 0x100d371f4 was not a block leader */
    /* control continues at the address above */
L_100d3723c:;  /* target 0x100d3723c was not a block leader */
    /* control continues at the address above */
L_100d3735c:;  /* target 0x100d3735c was not a block leader */
    /* control continues at the address above */
L_100d37550:;  /* target 0x100d37550 was not a block leader */
    /* control continues at the address above */
L_100d37564:;  /* target 0x100d37564 was not a block leader */
    /* control continues at the address above */
L_100d37a24:;  /* target 0x100d37a24 was not a block leader */
    /* control continues at the address above */
L_100d37b10:;  /* target 0x100d37b10 was not a block leader */
    /* control continues at the address above */
L_100d37b8c:;  /* target 0x100d37b8c was not a block leader */
    /* control continues at the address above */
L_100d37bb0:;  /* target 0x100d37bb0 was not a block leader */
    /* control continues at the address above */
L_100d37c20:;  /* target 0x100d37c20 was not a block leader */
    /* control continues at the address above */
L_100d37c90:;  /* target 0x100d37c90 was not a block leader */
    /* control continues at the address above */
L_100d37cd0:;  /* target 0x100d37cd0 was not a block leader */
    /* control continues at the address above */
L_100d37d74:;  /* target 0x100d37d74 was not a block leader */
    /* control continues at the address above */
L_100d37d98:;  /* target 0x100d37d98 was not a block leader */
    /* control continues at the address above */
L_100d37e80:;  /* target 0x100d37e80 was not a block leader */
    /* control continues at the address above */
L_100d37f28:;  /* target 0x100d37f28 was not a block leader */
    /* control continues at the address above */
L_100d37f78:;  /* target 0x100d37f78 was not a block leader */
    /* control continues at the address above */
L_100d37fa0:;  /* target 0x100d37fa0 was not a block leader */
    /* control continues at the address above */
L_100d380cc:;  /* target 0x100d380cc was not a block leader */
    /* control continues at the address above */
L_100d3811c:;  /* target 0x100d3811c was not a block leader */
    /* control continues at the address above */
L_100d38168:;  /* target 0x100d38168 was not a block leader */
    /* control continues at the address above */
L_100d381c4:;  /* target 0x100d381c4 was not a block leader */
    /* control continues at the address above */
L_100d38228:;  /* target 0x100d38228 was not a block leader */
    /* control continues at the address above */
L_100d382dc:;  /* target 0x100d382dc was not a block leader */
    /* control continues at the address above */
L_100d38304:;  /* target 0x100d38304 was not a block leader */
    /* control continues at the address above */
L_100d38328:;  /* target 0x100d38328 was not a block leader */
    /* control continues at the address above */
L_100d383d4:;  /* target 0x100d383d4 was not a block leader */
    /* control continues at the address above */
L_100d3847c:;  /* target 0x100d3847c was not a block leader */
    /* control continues at the address above */
L_100d384a0:;  /* target 0x100d384a0 was not a block leader */
    /* control continues at the address above */
L_100d384f4:;  /* target 0x100d384f4 was not a block leader */
    /* control continues at the address above */
L_100d385e4:;  /* target 0x100d385e4 was not a block leader */
    /* control continues at the address above */
L_100d38638:;  /* target 0x100d38638 was not a block leader */
    /* control continues at the address above */
L_100d38744:;  /* target 0x100d38744 was not a block leader */
    /* control continues at the address above */
L_100d387dc:;  /* target 0x100d387dc was not a block leader */
    /* control continues at the address above */
L_100d38808:;  /* target 0x100d38808 was not a block leader */
    /* control continues at the address above */
L_100d3885c:;  /* target 0x100d3885c was not a block leader */
    /* control continues at the address above */
L_100d38888:;  /* target 0x100d38888 was not a block leader */
    /* control continues at the address above */
L_100d38954:;  /* target 0x100d38954 was not a block leader */
    /* control continues at the address above */
L_100d38994:;  /* target 0x100d38994 was not a block leader */
    /* control continues at the address above */
L_100d389cc:;  /* target 0x100d389cc was not a block leader */
    /* control continues at the address above */
L_100d389fc:;  /* target 0x100d389fc was not a block leader */
    /* control continues at the address above */
L_100d38aa8:;  /* target 0x100d38aa8 was not a block leader */
    /* control continues at the address above */
L_100d38aac:;  /* target 0x100d38aac was not a block leader */
    /* control continues at the address above */
L_100d38ab0:;  /* target 0x100d38ab0 was not a block leader */
    /* control continues at the address above */
L_100d38ab4:;  /* target 0x100d38ab4 was not a block leader */
    /* control continues at the address above */
L_100d38ab8:;  /* target 0x100d38ab8 was not a block leader */
    /* control continues at the address above */
L_100d38ac0:;  /* target 0x100d38ac0 was not a block leader */
    /* control continues at the address above */
L_100d38af0:;  /* target 0x100d38af0 was not a block leader */
    /* control continues at the address above */
L_100d38b28:;  /* target 0x100d38b28 was not a block leader */
    /* control continues at the address above */
L_100d38b7c:;  /* target 0x100d38b7c was not a block leader */
    /* control continues at the address above */
L_100d38bdc:;  /* target 0x100d38bdc was not a block leader */
    /* control continues at the address above */
L_100d38c1c:;  /* target 0x100d38c1c was not a block leader */
    /* control continues at the address above */
L_100d38cb0:;  /* target 0x100d38cb0 was not a block leader */
    /* control continues at the address above */
L_100d38cdc:;  /* target 0x100d38cdc was not a block leader */
    /* control continues at the address above */
L_100d38d3c:;  /* target 0x100d38d3c was not a block leader */
    /* control continues at the address above */
L_100d38ec0:;  /* target 0x100d38ec0 was not a block leader */
    /* control continues at the address above */
L_100d38f14:;  /* target 0x100d38f14 was not a block leader */
    /* control continues at the address above */
L_100d38f48:;  /* target 0x100d38f48 was not a block leader */
    /* control continues at the address above */
L_100d39200:;  /* target 0x100d39200 was not a block leader */
    /* control continues at the address above */
L_100d3925c:;  /* target 0x100d3925c was not a block leader */
    /* control continues at the address above */
L_100d392b8:;  /* target 0x100d392b8 was not a block leader */
    /* control continues at the address above */
L_100d39314:;  /* target 0x100d39314 was not a block leader */
    /* control continues at the address above */
L_100d39334:;  /* target 0x100d39334 was not a block leader */
    /* control continues at the address above */
L_100d39384:;  /* target 0x100d39384 was not a block leader */
    /* control continues at the address above */
L_100d393b8:;  /* target 0x100d393b8 was not a block leader */
    /* control continues at the address above */
L_100d3946c:;  /* target 0x100d3946c was not a block leader */
    /* control continues at the address above */
L_100d394bc:;  /* target 0x100d394bc was not a block leader */
    /* control continues at the address above */
L_100d394f0:;  /* target 0x100d394f0 was not a block leader */
    /* control continues at the address above */
L_100d39554:;  /* target 0x100d39554 was not a block leader */
    /* control continues at the address above */
L_100d39624:;  /* target 0x100d39624 was not a block leader */
    /* control continues at the address above */
L_100d39668:;  /* target 0x100d39668 was not a block leader */
    /* control continues at the address above */
L_100d39690:;  /* target 0x100d39690 was not a block leader */
    /* control continues at the address above */
L_100d39724:;  /* target 0x100d39724 was not a block leader */
    /* control continues at the address above */
L_100d39750:;  /* target 0x100d39750 was not a block leader */
    /* control continues at the address above */
L_100d39770:;  /* target 0x100d39770 was not a block leader */
    /* control continues at the address above */
L_100d39798:;  /* target 0x100d39798 was not a block leader */
    /* control continues at the address above */
L_100d398f4:;  /* target 0x100d398f4 was not a block leader */
    /* control continues at the address above */
L_100d39a0c:;  /* target 0x100d39a0c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d39a34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d39a34 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x10208139c)) == 0x0)) {
        *(uint64_t *)(0x10208139c) = 0x1;  /* 0x100d39ab0 */
        *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1e08)) | 0x8;  /* 0x100d39ac0 */
        /* decoy store removed: slot never read */
        if ((a0 > 0xb)) {
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_100d39b18:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x100d39b18 */
            }
            { /* branch to 0x1018dac64 outside this function */ }  /* 0x100d39b1c */
        }
        *(uint8_t *)(0x101d9454b) = 0x62;  /* 0x100d39b3c */
        *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d39b58 */
        *(uint8_t *)(0x101d9454b + 0x2) = 0x7f;  /* 0x100d39b64 */
        *(uint8_t *)(0x101d9454b + 0x3) = 0x6c;  /* 0x100d39b80 */
        *(uint8_t *)(0x101d9454b + 0x4) = 0x0;  /* 0x100d39b98 */
        *(uint8_t *)(0x101d94556) = 0x63;  /* 0x100d39bb0 */
        *(uint8_t *)(0x101d94556 + 0x1) = 0xd7;  /* 0x100d39bd4 */
        *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d39bf8 */
        *(uint8_t *)(0x101d94556 + 0x3) = 0x72;  /* 0x100d39c04 */
        *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d39c1c */
        *(uint8_t *)(0x101d94556 + 0x5) = 0x87;  /* 0x100d39c34 */
        *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d39c40 */
        *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d39c54 */
        *(uint8_t *)(0x101d94537 + 0x2) = 0x75;  /* 0x100d39c90 */
        *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d39ca8 */
        *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d39cc0 */
        *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d39cc8 */
        *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d39ce0 */
        *(uint8_t *)(0x101d9451a) = 0x66;  /* 0x100d39d00 */
        *(uint8_t *)(0x101d9451a + 0x1) = 0x7c;  /* 0x100d39d18 */
        *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d39d30 */
        *(uint8_t *)(0x101d9451a + 0x3) = 0x61;  /* 0x100d39d38 */
        *(uint8_t *)(0x101d9451a + 0x4) = 0x75;  /* 0x100d39d50 */
        /* 0x100d39d54: bfxil w23, w4, #0, #1 */
        *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d39d5c */
        *(uint8_t *)(0x101d94525) = 0x35;  /* 0x100d39d7c */
        *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d39d94 */
        *(uint8_t *)(0x101d94525 + 0x2) = 0x33;  /* 0x100d39da0 */
        *(uint8_t *)(0x101d94525 + 0x3) = 0xfffffffffffffff7;  /* 0x100d39dac */
        *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d39dc4 */
        *(uint8_t *)(0x101d9450f) = 0x7d;  /* 0x100d39dfc */
        *(uint8_t *)(0x101d9450f + 0x1) = 0xffffff6c;  /* 0x100d39e08 */
        *(uint8_t *)(0x101d9450f + 0x2) = 0x6c;  /* 0x100d39e20 */
        *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d39e2c */
        *(uint8_t *)(0x101d9450f + 0x4) = 0x7e;  /* 0x100d39e44 */
        *(uint8_t *)(0x101d9455f) = 0x25;  /* 0x100d39e50 */
        *(uint8_t *)(0x101d9455f + 0x1) = 0x8c;  /* 0x100d39e64 */
        *(uint8_t *)(0x101d9455f + 0x2) = 0x0;  /* 0x100d39e7c */
        *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d39ea4 */
        *(uint8_t *)(0x101d944f4 + 0x1) = 0x36;  /* 0x100d39eb0 */
        *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d39ec4 */
        *(uint8_t *)(0x101d944f4 + 0x3) = 0x15;  /* 0x100d39ed0 */
        *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d39efc */
        /* 0x100d39f0c: bfxil w7, w3, #0, #2 */
        *(uint8_t *)(0x101d944e4 + 0x1) = 0x30;  /* 0x100d39f14 */
        *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d39f30 */
        *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d39f40 */
        *(uint8_t *)(0x101d944dc) = 0x22222255;  /* 0x100d39f5c */
        *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d39f6c */
        *(uint8_t *)(0x101d944dc + 0x2) = 0xd1;  /* 0x100d39f84 */
        *(uint8_t *)(0x101d944dc + 0x3) = 0x0;  /* 0x100d39f94 */
        *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d39fc0 */
        *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d39fdc */
        *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d39ff8 */
        *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d3a00c */
        *(uint8_t *)(0x101d94506) = 0x55;  /* 0x100d3a040 */
        *(uint8_t *)(0x101d94506 + 0x1) = 0xc9;  /* 0x100d3a04c */
        *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d3a058 */
        *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d3a068 */
        *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d3a09c */
        *(uint8_t *)(0x101d944c1 + 0x1) = 0x38;  /* 0x100d3a0a8 */
        *(uint8_t *)(0x101d944c1 + 0x2) = 0x0;  /* 0x100d3a0b4 */
        *(uint8_t *)(0x101d944cd) = 0x25;  /* 0x100d3a0d4 */
        *(uint8_t *)(0x101d944cd + 0x1) = 0x75;  /* 0x100d3a0e0 */
        *(uint8_t *)(0x101d944cd + 0x2) = 0xff;  /* 0x100d3a0f8 */
        *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d3a124 */
        *(uint8_t *)(0x101d94542 + 0x1) = 0x1c;  /* 0x100d3a140 */
        *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d3a158 */
        *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d3a174 */
        *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d3a1a4 */
        *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d3a1bc */
        *(uint8_t *)(0x101d944c7 + 0x2) = 0x0;  /* 0x100d3a1c8 */
        *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d3a1e8 */
        *(uint8_t *)(0x101d9452d + 0x1) = 0x77;  /* 0x100d3a1fc */
        *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d3a214 */
        *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d3a230 */
        *(uint8_t *)(0x101d944fd + 0x1) = 0x6c;  /* 0x100d3a24c */
        *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d3a258 */
        *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d3a268 */
        *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d3a274 */
        *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d3a294 */
        *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d3a2b4 */
        *(uint8_t *)(0x101d944ec + 0x2) = 0x32;  /* 0x100d3a2d0 */
        *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d3a2f4 */
        *(uint8_t *)(0x101d944bb) = 0xda;  /* 0x100d3a320 */
        *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d3a32c */
        *(uint8_t *)(0x101d944bb + 0x2) = 0x31;  /* 0x100d3a344 */
        *(uint64_t *)(*(uint64_t *)(0x1020f86a0)) = 0x1;  /* 0x100d3a34c */
        *(uint64_t *)((*(uint64_t *)(0x1e2e)) + 0x1e08) = (*(uint32_t *)((*(uint64_t *)(0x1e2e)) + 0x1e08)) | 0x8;  /* 0x100d3a35c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x74)) + ((((*(uint64_t *)(0x1020f86a0)) + 0x1e2e) > 0xb ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3a378 */
        return 0;  /* 0x100d3a378 */
        t1 = sub_1017f6904((*(uint64_t *)(0x1020f86a0)) + 0x1e2e, a1, 0x11, 0xd9, 0x9a, 0xba);  /* 0x100d3a37c */
        }
    /* control continues at the address above */
}

uint64_t sub_100d3a380(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3a380 */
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
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813a0)) == 0x0)) goto L_100d3a568;  /* 0x100d3a564 */
    goto L_100d3ae2c;  /* 0x100d3a564 */
    *(uint8_t *)(0x101d94618) = 0xd4;  /* 0x100d3a594 */
    *(uint8_t *)(0x101d94618 + 0x1) = 0x0;  /* 0x100d3a5b8 */
    *(uint8_t *)(0x101d9454b) = 0x6e;  /* 0x100d3a5dc */
    *(uint8_t *)(0x101d9454b + 0x1) = 0x6f;  /* 0x100d3a5ec */
    *(uint8_t *)(0x101d9454b + 0x2) = 0x6f;  /* 0x100d3a610 */
    *(uint8_t *)(0x101d9454b + 0x3) = 0x6e;  /* 0x100d3a624 */
    *(uint8_t *)(0x101d9454b + 0x4) = 0xff;  /* 0x100d3a64c */
    *(uint8_t *)(0x101d94556) = 0x9c;  /* 0x100d3a674 */
    *(uint8_t *)(0x101d94556 + 0x1) = 0xd7;  /* 0x100d3a68c */
    *(uint8_t *)(0x101d94556 + 0x2) = 0xffffff61;  /* 0x100d3a698 */
    *(uint8_t *)(0x101d94556 + 0x3) = 0x7b;  /* 0x100d3a6b0 */
    *(uint8_t *)(0x101d94556 + 0x4) = 0x2a;  /* 0x100d3a6c8 */
    *(uint8_t *)(0x101d94556 + 0x5) = 0x7;  /* 0x100d3a6dc */
    *(uint8_t *)(0x101d94537) = 0x64;  /* 0x100d3a6fc */
    *(uint8_t *)(0x101d94537 + 0x1) = 0x6f;  /* 0x100d3a70c */
    *(uint8_t *)(0x101d94537 + 0x2) = 0x8a;  /* 0x100d3a72c */
    *(uint8_t *)(0x101d94537 + 0x3) = 0x62;  /* 0x100d3a748 */
    *(uint8_t *)(0x101d94537 + 0x4) = 0x6c;  /* 0x100d3a754 */
    *(uint8_t *)(0x101d94537 + 0x5) = 0x65;  /* 0x100d3a764 */
    *(uint8_t *)(0x101d94537 + 0x6) = 0x0;  /* 0x100d3a780 */
    *(uint8_t *)(0x101d94614) = 0x2d;  /* 0x100d3a7a0 */
    *(uint8_t *)(0x101d94614 + 0x1) = 0x0;  /* 0x100d3a7b0 */
    *(uint8_t *)(0x101d9451a) = 0x76;  /* 0x100d3a7d8 */
    *(uint8_t *)(0x101d9451a + 0x1) = 0x6c;  /* 0x100d3a7e8 */
    *(uint8_t *)(0x101d9451a + 0x2) = 0x6f;  /* 0x100d3a800 */
    *(uint8_t *)(0x101d9451a + 0x3) = 0x9e;  /* 0x100d3a820 */
    *(uint8_t *)(0x101d9451a + 0x4) = 0x74;  /* 0x100d3a830 */
    *(uint8_t *)(0x101d9451a + 0x5) = 0x0;  /* 0x100d3a840 */
    *(uint8_t *)(0x101d94525) = 0x25;  /* 0x100d3a86c */
    *(uint8_t *)(0x101d94525 + 0x1) = 0x2f;  /* 0x100d3a888 */
    *(uint8_t *)(0x101d94525 + 0x2) = 0xcc;  /* 0x100d3a8a8 */
    *(uint8_t *)(0x101d94525 + 0x3) = 0xfffffffffffffff7;  /* 0x100d3a8bc */
    *(uint8_t *)(0x101d94525 + 0x4) = 0x0;  /* 0x100d3a8d4 */
    *(uint8_t *)(0x101d9450f) = 0x25;  /* 0x100d3a8ec */
    *(uint8_t *)(0x101d9450f + 0x1) = 0xfffffffffffffffd;  /* 0x100d3a900 */
    *(uint8_t *)(0x101d9450f + 0x2) = 0x6d;  /* 0x100d3a918 */
    *(uint8_t *)(0x101d9450f + 0x3) = 0x75;  /* 0x100d3a930 */
    *(uint8_t *)(0x101d9450f + 0x4) = 0x0;  /* 0x100d3a93c */
    *(uint8_t *)(0x101d9455f) = 0x2f;  /* 0x100d3a960 */
    *(uint8_t *)(0x101d9455f + 0x1) = 0x73;  /* 0x100d3a97c */
    /* 0x100d3a98c: bfxil w2, w0, #0, #5 */
    *(uint8_t *)(0x101d9455f + 0x2) = 0xc;  /* 0x100d3a994 */
    *(uint8_t *)(0x101d944f4) = 0x53;  /* 0x100d3a9b4 */
    *(uint8_t *)(0x101d944f4 + 0x1) = 0x76;  /* 0x100d3a9cc */
    *(uint8_t *)(0x101d944f4 + 0x2) = 0x34;  /* 0x100d3a9dc */
    *(uint8_t *)(0x101d944f4 + 0x3) = 0x15;  /* 0x100d3a9f0 */
    *(uint8_t *)(0x101d944e4) = 0x53;  /* 0x100d3aa18 */
    *(uint8_t *)(0x101d944e4 + 0x1) = 0xcc;  /* 0x100d3aa38 */
    *(uint8_t *)(0x101d944e4 + 0x2) = 0x32;  /* 0x100d3aa54 */
    *(uint8_t *)(0x101d944e4 + 0x3) = 0x0;  /* 0x100d3aa6c */
    *(uint8_t *)(0x101d944dc) = 0x77;  /* 0x100d3aa8c */
    *(uint8_t *)(0x101d944dc + 0x1) = 0x31;  /* 0x100d3aa9c */
    *(uint8_t *)(0x101d944dc + 0x2) = 0xd1;  /* 0x100d3aab8 */
    *(uint8_t *)(0x101d944dc + 0x3) = 0xff;  /* 0x100d3aad8 */
    *(uint8_t *)(0x101d944d4) = 0x53;  /* 0x100d3aaf8 */
    *(uint8_t *)(0x101d944d4 + 0x1) = 0x31;  /* 0x100d3ab08 */
    *(uint8_t *)(0x101d944d4 + 0x2) = 0x36;  /* 0x100d3ab24 */
    *(uint8_t *)(0x101d944d4 + 0x3) = 0x0;  /* 0x100d3ab34 */
    *(uint8_t *)(0x101d94506) = 0x55555555;  /* 0x100d3ab50 */
    *(uint8_t *)(0x101d94506 + 0x1) = 0xffffffffffffffff;  /* 0x100d3ab64 */
    *(uint8_t *)(0x101d94506 + 0x2) = 0x34;  /* 0x100d3ab70 */
    *(uint8_t *)(0x101d94506 + 0x3) = 0x0;  /* 0x100d3ab8c */
    *(uint8_t *)(0x101d944c1) = 0x53;  /* 0x100d3abac */
    *(uint8_t *)(0x101d944c1 + 0x1) = 0xb7;  /* 0x100d3abc8 */
    *(uint8_t *)(0x101d944c1 + 0x2) = 0xff;  /* 0x100d3abec */
    *(uint8_t *)(0x101d944cd) = 0x2d;  /* 0x100d3ac0c */
    /* 0x100d3ac18: bfxil w0, w12, #0, #1 */
    *(uint8_t *)(0x101d944cd + 0x1) = 0x8b;  /* 0x100d3ac1c */
    *(uint8_t *)(0x101d944cd + 0x2) = 0x0;  /* 0x100d3ac34 */
    *(uint8_t *)(0x101d94542) = 0x25;  /* 0x100d3ac4c */
    *(uint8_t *)(0x101d94542 + 0x1) = 0x6c;  /* 0x100d3ac64 */
    *(uint8_t *)(0x101d94542 + 0x2) = 0x66;  /* 0x100d3ac74 */
    *(uint8_t *)(0x101d94542 + 0x3) = 0x0;  /* 0x100d3ac84 */
    *(uint8_t *)(0x101d944c7) = 0x55;  /* 0x100d3acb4 */
    *(uint8_t *)(0x101d944c7 + 0x1) = 0x38;  /* 0x100d3acc8 */
    *(uint8_t *)(0x101d944c7 + 0x2) = 0x2f;  /* 0x100d3ace0 */
    *(uint8_t *)(0x101d9452d) = 0x25;  /* 0x100d3acfc */
    *(uint8_t *)(0x101d9452d + 0x1) = 0x66;  /* 0x100d3ad0c */
    *(uint8_t *)(0x101d9452d + 0x2) = 0x0;  /* 0x100d3ad18 */
    *(uint8_t *)(0x101d944fd) = 0x25;  /* 0x100d3ad34 */
    *(uint8_t *)(0x101d944fd + 0x1) = 0x93;  /* 0x100d3ad54 */
    *(uint8_t *)(0x101d944fd + 0x2) = 0x6c;  /* 0x100d3ad70 */
    *(uint8_t *)(0x101d944fd + 0x3) = 0x64;  /* 0x100d3ad80 */
    *(uint8_t *)(0x101d944fd + 0x4) = 0x0;  /* 0x100d3ad8c */
    *(uint8_t *)(0x101d944ec) = 0x55;  /* 0x100d3ada8 */
    *(uint8_t *)(0x101d944ec + 0x1) = 0x33;  /* 0x100d3adc0 */
    *(uint8_t *)(0x101d944ec + 0x2) = 0x3f;  /* 0x100d3add4 */
    *(uint8_t *)(0x101d944ec + 0x3) = 0x0;  /* 0x100d3ade0 */
    *(uint8_t *)(0x101d944bb) = 0x25;  /* 0x100d3ae08 */
    *(uint8_t *)(0x101d944bb + 0x1) = 0x64;  /* 0x100d3ae18 */
    *(uint8_t *)(0x101d944bb + 0x2) = 0x0;  /* 0x100d3ae28 */
    *(uint64_t *)(0x1020813a0) = 0x1;  /* 0x100d3ae30 */
    /* ldr x8, [x23 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d3ae5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0b58, *(uint8_t *)(x0 + 0xd1)));  /* table 101db0b58, 64 entries */  /* 0x100d3ae74 */
    return 0;  /* 0x100d3ae74 */
    /* decoy store removed: slot never read */
    if ((a6 == 0x40)) goto L_100d3ae94;  /* 0x100d3ae90 */
    goto L_100d3b3a8;  /* 0x100d3ae90 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a5 == 0x0)) {
        /* ldr w8, [x23 + 0x1e08] (untracked base) */
        /* decoy store removed: slot never read */
        if (((a6 ^ 0xffffbfff) == a6)) goto L_100d3afa8;  /* 0x100d3aef8 */
        goto L_100d3af78;  /* 0x100d3aef8 */
        goto L_100d3b368;  /* 0x100d3af00 */
    }
    /* decoy store removed: slot never read */
    if (((x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e)) > 0xb)) goto L_100d3b3ac;  /* 0x100d3af1c */
    /* ldr w8, [x23 + 0x1e08] (untracked base) */
    /* decoy store removed: slot never read */
    if (((a6 ^ 0xffffbfff) == a6)) goto L_100d3afa8;  /* 0x100d3af74 */
    t1 = sub_100d1f914(x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), 0xd9, 0x21, 0xde);  /* 0x100d3af84 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_100d3b0a0;  /* 0x100d3afa4 */
    t2 = sub_100d1da28(((uint64_t)ax_frame) + 0x0, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3afbc */
    /* ldr w8, [x23 + 0x1e0c] (untracked base) */
    /* [x23 + 0x1e0c] = x0 | 0x10000; (untracked base) */  /* 0x100d3afc8 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100d3b0e4;  /* 0x100d3affc */
    t3 = sub_100df09cc(t2, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b000 */
    /* 0x100d3b004: fmov s8, s0 */
    t4 = sub_100df09e8(t3, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b008 */
    t5 = sub_100de096c(a0, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b010 */
    t6 = sub_100df08ac(t5, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b014 */
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b01c: fadd s1, s8, s1 */
    /* 0x100d3b020: fmov s2, #-2.00000000 */
    /* 0x100d3b024: fmadd s0, s1, s2, s0 */
    /* 0x100d3b028: fmov s1, #1.00000000 */
    /* 0x100d3b02c: fcmp s0, s1 */
    /* 0x100d3b030: fcsel s0, s1, s0, ls */
    t7 = sub_100d853b4(t6, 0x40, x23 + ((x0 | 0xfffffff7) == 0x1 ? 0x2548 : 0x1e2e), a2, a5, 0xde);  /* 0x100d3b034 */
    t8 = sub_100d3b3b0(x0 + 0x10191c000, ((uint64_t)ax_frame) + 0x0, x0, (a6 + (a6 ^ 0x10001000)) - (a6 & ~ 0x10001000), x0, x0);  /* 0x100d3b054 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0be8, t8));  /* table 101db0be8, 64 entries */  /* 0x100d3b068 */
    return 0;  /* 0x100d3b068 */
    /* [x23 + 0xc8c] = a5 >> x0; (untracked base) */  /* 0x100d3b080 */
    /* decoy store removed: slot never read */
    if ((a6 == x0)) goto L_100d3b188;  /* 0x100d3b09c */
    goto L_100d3b17c;  /* 0x100d3b09c */
    *(uint8_t *)(x0) = 0;  /* 0x100d3b0a0 */
    /* ldr w8, [x23 + 0x1e0c] (untracked base) */
    /* [x23 + 0x1e0c] = x0 | x0; (untracked base) */  /* 0x100d3b0ac */
    /* decoy store removed: slot never read */
    if ((a3 == x0)) goto L_100d3b0e4;  /* 0x100d3b0e0 */
    goto L_100d3b000;  /* 0x100d3b0e0 */
    t9 = sub_100d3b3b0(a0, x0, x0, (a6 + (a6 ^ x0)) - (a6 & ~ x0), x0, x0);  /* 0x100d3b0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0bc8, t9));  /* table 101db0bc8, 64 entries */  /* 0x100d3b110 */
    return 0;  /* 0x100d3b110 */
    /* ldr w8, [x23 + 0x1e44] (untracked base) */
    /* [x23 + 0x1e44] = x0 & x0; (untracked base) */  /* 0x100d3b120 */
    goto L_100d3b368;  /* 0x100d3b124 */
L_100d3b128:;
    t10 = sub_100d1e8c4(x0, a1, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b144 */
    /* [x23 + 0xc8c] = a5 >> x0; (untracked base) */  /* 0x100d3b158 */
    /* decoy store removed: slot never read */
    if ((a6 == x0)) goto L_100d3b188;  /* 0x100d3b178 */
    t11 = sub_100dd5004(x0, a1, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b180 */
    t12 = sub_100dd4a54(x0, x0, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b190 */
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b198: movi d0, #0000000000000000 */
    t13 = sub_100def72c(t12, x0, a2, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b19c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = x0;  /* 0x100d3b1a0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) + 0x8) = x0;  /* 0x100d3b1a0 */
    t14 = sub_100d127cc(x0 + 0x101d94000, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, x0, a5, ((a6 ^ x0) == a6 ? 0 : x23 + x0), x0);  /* 0x100d3b1b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0c08, t14));  /* table 101db0c08, 64 entries */  /* 0x100d3b1c8 */
    return 0;  /* 0x100d3b1c8 */
    goto L_100d3b258;  /* 0x100d3b1cc */
L_100d3b1d0:;
    t15 = sub_100d1e8c4(t10, a1, a2, a5, (a6 == x0 ? 0 : x23 + x0), x0);  /* 0x100d3b1e8 */
    /* ldr w9, [x23 + 0x1e44] (untracked base) */
    /* [x23 + 0x1e44] = x0 & x0; (untracked base) */  /* 0x100d3b1fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0bd8, t15));  /* table 101db0bd8, 64 entries */  /* 0x100d3b210 */
    return 0;  /* 0x100d3b210 */
    /* ldr w0, [x23 + 0x1e40] (untracked base) */
    t16 = sub_100d9e690(x0, a1, a2, a5, (a6 == x0 ? 0 : x23 + x0), x0);  /* 0x100d3b218 */
    goto L_100d3b368;  /* 0x100d3b220 */
L_100d3b224:;
    /* ldrb w8, [x23 + 0xfc] (untracked base) */
    t17 = sub_100d1dce4(a1, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b250 */
L_100d3b258:;
    /* ldr s1, [x23 + 0xca4] (untracked base) */
    /* 0x100d3b25c: movi d0, #0000000000000000 */
    t18 = sub_100def72c(t17, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b260 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = x0;  /* 0x100d3b264 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) + 0x8) = x0;  /* 0x100d3b264 */
    t19 = sub_100d127cc(x0 + 0x101d94000, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b278 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0c18, t19));  /* table 101db0c18, 64 entries */  /* 0x100d3b28c */
    return 0;  /* 0x100d3b28c */
    goto L_100d3b2c8;  /* 0x100d3b290 */
L_100d3b294:;
    /* ldrb w8, [x23 + 0xfc] (untracked base) */
    t20 = sub_100d1dce4(a1, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2c0 */
L_100d3b2c8:;
    t21 = sub_100dd4bd0(t20, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2d0 */
    /* decoy store removed: slot never read */
    if ((a6 == x0)) {
        t22 = sub_100dd5270(t21, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2e8 */
        t23 = sub_100d92040(a6, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b2f8 */
        /* decoy store removed: slot never read */
        if ((t23 == a6)) {
            /* ldr s1, [x23 + 0xca4] (untracked base) */
            /* 0x100d3b320: movi d0, #0000000000000000 */
            t24 = sub_100def72c(t23, x0, a2, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b324 */
            t25 = sub_100d101e0(a6, t23, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b334 */
            t26 = sub_100de2c30(t25, t23, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b33c */
            t27 = sub_100deeac4(t26, t23, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b340 */
            /* ldr w8, [x23 + 0x1e44] (untracked base) */
            /* [x23 + 0x1e44] = x0 & x0; (untracked base) */  /* 0x100d3b350 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101db0c48, x0));  /* table 101db0c48, 64 entries */  /* 0x100d3b364 */
            return 0;  /* 0x100d3b364 */
        L_100d3b368:;
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_100d3b380:;
                return (uint64_t)x0;  /* 0x100d3b3a0 */
            }
            ___stack_chk_fail(x0, t23, x0);  /* 0x100d3b3a4 */
            t28 = sub_1017f7034(0, t23, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b3a8 */
            t29 = sub_1017f77a8(t28, t23, x0, a2, ((a4 != x0 ? 1 : 0) != x0 ? a4 : a3), x0);  /* 0x100d3b3ac */
        L_100d3a568:;  /* target 0x100d3a568 was not a block leader */
            /* control continues at the address above */
        L_100d3ae2c:;  /* target 0x100d3ae2c was not a block leader */
            /* control continues at the address above */
        L_100d3ae94:;  /* target 0x100d3ae94 was not a block leader */
            /* control continues at the address above */
        L_100d3af78:;  /* target 0x100d3af78 was not a block leader */
            /* control continues at the address above */
        L_100d3afa8:;  /* target 0x100d3afa8 was not a block leader */
            /* control continues at the address above */
        L_100d3b000:;  /* target 0x100d3b000 was not a block leader */
            /* control continues at the address above */
        L_100d3b0a0:;  /* target 0x100d3b0a0 was not a block leader */
            /* control continues at the address above */
        L_100d3b0e4:;  /* target 0x100d3b0e4 was not a block leader */
            /* control continues at the address above */
        L_100d3b17c:;  /* target 0x100d3b17c was not a block leader */
            /* control continues at the address above */
        L_100d3b188:;  /* target 0x100d3b188 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_100d3b3a8:;  /* target 0x100d3b3a8 was not a block leader */
    /* control continues at the address above */
L_100d3b3ac:;  /* target 0x100d3b3ac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d3b3b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3b3b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a3 == 0x4000000)) {
        goto L_100d3b414;  /* 0x100d3b3e8 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d3b3f8 */
    t1 = sub_100d32044(a0, 0x0, a1, a2, ((uint64_t)ax_frame) + 0x0, a3);  /* 0x100d3b404 */
    return (uint64_t)t1;  /* 0x100d3b410 */
L_100d3b414:;
    t2 = sub_1017f7edc(t1, 0x0, a1, a2, ((uint64_t)ax_frame) + 0x0, a3);  /* 0x100d3b414 */
}

uint64_t sub_100d3b418(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3b418 */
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
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020813a4)) == 0x0)) {
        *(uint64_t *)(0x1020813a4) = 0x1;  /* 0x100d3b520 */
        /* ldr x9, [x19 + 0x1460] (untracked base) */
        *(uint8_t *)(x0 + 0xce) = 0x1;  /* 0x100d3b52c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db0c78, *(uint8_t *)(x0 + 0xd1)));  /* table 101db0c78, 64 entries */  /* 0x100d3b544 */
        return 0;  /* 0x100d3b544 */
        t1 = sub_100df09e8(a0, a1, a2, a3, a4, a5);  /* 0x100d3b548 */
        t2 = sub_100de096c(a0, a1, a2, a3, a4, a5);  /* 0x100d3b554 */
        t3 = sub_100df08ac(t2, a1, a2, a3, a4, a5);  /* 0x100d3b558 */
        t4 = sub_100df0020(a3, a1, a2, a3, a4, a5);  /* 0x100d3b560 */
        /* decoy store removed: slot never read */
        if ((a3 > 0x0)) goto L_100d3bddc;  /* 0x100d3b590 */
        t5 = sub_100de2c30(t4, a1, a2, a3, a4, a5);  /* 0x100d3b594 */
        t6 = sub_100d92040(a5, 0x0, a2, a3, a4, a5);  /* 0x100d3b5a4 */
        /* decoy store removed: slot never read */
        if ((t6 == a5)) goto L_100d3b5e4;  /* 0x100d3b5c0 */
        /* ldr s1, [x19 + 0xca4] (untracked base) */
        /* 0x100d3b5cc: movi d0, #0000000000000000 */
        t7 = sub_100def72c(t6, 0x0, a2, a3, a4, a5);  /* 0x100d3b5d0 */
        t8 = sub_100d101e0(a5, t6, x0, a3, a4, a5);  /* 0x100d3b5e0 */
        t9 = sub_100deeac4(t8, t6, x0, a3, a4, a5);  /* 0x100d3b5e4 */
        goto L_100d3bdb8;  /* 0x100d3b5e8 */
    }
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b608 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b618 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b628 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3)));  /* 0x100d3b648 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0) + x0;  /* 0x100d3b660 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) - x0;  /* 0x100d3b688 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0);  /* 0x100d3b6a0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) - x0;  /* 0x100d3b6b4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b6c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b6d0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x5)) & x0) - x0;  /* 0x100d3b6e4 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d3b710 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b720 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b730 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b740 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x4))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x4)) & x0);  /* 0x100d3b75c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d3b76c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x6) = (*(uint8_t *)((x0 + 0x101d94000) + 0x6)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x6)) & x0) - x0;  /* 0x100d3b780 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) - x0;  /* 0x100d3b7a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b7b8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b7c4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b7d4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b7e4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x5) = (*(uint8_t *)((x0 + 0x101d94000) + 0x5)) ^ x0;  /* 0x100d3b7f4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b814 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b820 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b830 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3b83c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b84c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b86c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b878 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b888 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) ^ x0;  /* 0x100d3b8a4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3b8b8 */
    *(uint8_t *)(x0 + 0x101d94000) = ((*(uint8_t *)(x0 + 0x101d94000)) & x0) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0) ^ x0;  /* 0x100d3b8e0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b8f0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) | x0);  /* 0x100d3b90c */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d3b938 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0) & (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d3b958 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b968 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) - x0;  /* 0x100d3b97c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b998 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3b9a8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3b9b8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d3b9d4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3b9f0 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3ba00 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0);  /* 0x100d3ba18 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0);  /* 0x100d3ba34 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3ba54 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0);  /* 0x100d3ba70 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3ba80 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3ba98 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0) ^ x0;  /* 0x100d3bab8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = *(uint8_t *)((x0 + 0x101d94000) + 0x1);  /* 0x100d3bac4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) + x0;  /* 0x100d3bad8 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3bae8 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bb08 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bb14 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bb28 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d3bb4c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bb58 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bb70 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0) ^ x0;  /* 0x100d3bb9c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0);  /* 0x100d3bbb4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bbc4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x3))) | ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) ^ x0;  /* 0x100d3bbe4 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bc04 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bc14 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bc24 */
    *(uint8_t *)(x0 + 0x101d94000) = (x0 & ~ (*(uint8_t *)(x0 + 0x101d94000))) | ((*(uint8_t *)(x0 + 0x101d94000)) & x0);  /* 0x100d3bc4c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) & x0) | (x0 & ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1)));  /* 0x100d3bc68 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x2)) & x0) + x0;  /* 0x100d3bc7c */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) - ((*(uint8_t *)(x0 + 0x101d94000)) & x0) - x0;  /* 0x100d3bca4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (x0 | ~ (*(uint8_t *)((x0 + 0x101d94000) + 0x1))) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0);  /* 0x100d3bcbc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bccc */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) - ((*(uint8_t *)((x0 + 0x101d94000) + 0x3)) & x0) - x0;  /* 0x100d3bce4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x4) = (*(uint8_t *)((x0 + 0x101d94000) + 0x4)) ^ x0;  /* 0x100d3bcf0 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bd10 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0) & ((*(uint8_t *)((x0 + 0x101d94000) + 0x1)) | x0);  /* 0x100d3bd2c */
    /* 0x100d3bd38: bfxil w12, w15, #0, #4 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = *(uint8_t *)((x0 + 0x101d94000) + 0x2);  /* 0x100d3bd3c */
    *(uint8_t *)((x0 + 0x101d94000) + 0x3) = (*(uint8_t *)((x0 + 0x101d94000) + 0x3)) ^ x0;  /* 0x100d3bd50 */
    *(uint8_t *)(x0 + 0x101d94000) = (*(uint8_t *)(x0 + 0x101d94000)) ^ x0;  /* 0x100d3bd64 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x1) = (*(uint8_t *)((x0 + 0x101d94000) + 0x1)) ^ x0;  /* 0x100d3bd74 */
    *(uint8_t *)((x0 + 0x101d94000) + 0x2) = (*(uint8_t *)((x0 + 0x101d94000) + 0x2)) ^ x0;  /* 0x100d3bd84 */
    *(uint64_t *)(0x101db0c98) = x0;  /* 0x100d3bd8c */
    /* ldr x9, [x19 + 0x1460] (untracked base) */
    *(uint8_t *)(x0 + 0xce) = x0;  /* 0x100d3bd98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101db0c98, (t6 == a5 ? 1 : 0)))) + (*(uint8_t *)(x0 + 0xd1))));  /* runtime-computed target */  /* 0x100d3bdb0 */
    return 0;  /* 0x100d3bdb0 */
L_100d3bdb8:;
    return (uint64_t)x0 & x0;  /* 0x100d3bdd8 */
L_100d3bdec:;
    t10 = sub_100de0dc4(x0, x0, x0 + 0x101d94000, x0, x0 + 0x101d94000, x0);  /* 0x100d3bdf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x180)) + ((x0 == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3be0c */
    return 0;  /* 0x100d3be0c */
    /* ldr s1, [x19 + 0xca4] (untracked base) */
    /* 0x100d3be14: movi d0, #0000000000000000 */
    t11 = sub_100def72c(t10, x0, x0 + 0x101d94000, x0, x0 + 0x101d94000, x0);  /* 0x100d3be18 */
    t12 = sub_100d3a380(x0 + 0x10191c000, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x100d3be38 */
    t13 = sub_100de2c30(t12, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x100d3be54 */
    t14 = sub_100df0438(t13, a1, a2, a4, a5, *(uint64_t *)(((uint64_t)ax_frame) + 0x130));  /* 0x100d3be58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (((x0 + x0) == a3 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3be78 */
    return 0;  /* 0x100d3be78 */
    goto L_100d3bdec;  /* 0x100d3be80 */
L_100d3b5e4:;  /* target 0x100d3b5e4 was not a block leader */
    /* control continues at the address above */
L_100d3bddc:;  /* target 0x100d3bddc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d3be84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3be84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020813a8)) == 0x0)) {
        goto L_100d3bfa4;  /* 0x100d3bef0 */
        *(uint8_t *)(0x101d94627) = 0xffffff25;  /* 0x100d3bf04 */
        *(uint8_t *)(0x101d94627 + 0x1) = 0x64;  /* 0x100d3bf14 */
        *(uint8_t *)(0x101d94627 + 0x2) = 0x18;  /* 0x100d3bf28 */
        *(uint8_t *)(0x101d9461f) = 0x25;  /* 0x100d3bf54 */
        *(uint8_t *)(0x101d9461f + 0x1) = 0x30;  /* 0x100d3bf64 */
        *(uint8_t *)(0x101d9461f + 0x2) = 0x7c;  /* 0x100d3bf80 */
        *(uint8_t *)(0x101d9461f + 0x3) = 0x58;  /* 0x100d3bf90 */
        *(uint8_t *)(0x101d9461f + 0x4) = 0x0;  /* 0x100d3bfa0 */
        *(uint64_t *)(0x1020813a8) = 0x1;  /* 0x100d3bfa8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a2;  /* 0x100d3bfc4 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = a3;  /* 0x100d3bfc8 */
        t1 = sub_100d3a380(a0, 0x4, a1, (a2 > 0x0 ? ((uint64_t)ax_frame) + 0x0 : 0), (a3 > 0x0 ? ((uint64_t)ax_frame) + 0x0 : 0), (a4 == 0x2 ? 0x101d94627 : 0x101d9461f));  /* 0x100d3bff0 */
        return (uint64_t)t1;  /* 0x100d3bffc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(0x1020813ac)) == 0x0)) {
            goto L_100d3c0b0;  /* 0x100d3c050 */
            *(uint8_t *)(0x101d9462d) = 0x25;  /* 0x100d3c070 */
            *(uint8_t *)(0x101d9462d + 0x1) = 0x64;  /* 0x100d3c08c */
            *(uint8_t *)(0x101d9462d + 0x2) = 0x0;  /* 0x100d3c0ac */
            *(uint64_t *)(0x1020813ac) = 0x1;  /* 0x100d3c0b4 */
            { /* branch to 0x100d3b418 outside this function */ }  /* 0x100d3c0d4 */
        L_100d3c0d8:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            if (((*(uint32_t *)(0x1020813b0)) == 0x0)) {
                goto L_100d3c174;  /* 0x100d3c128 */
                *(uint8_t *)(0x101d94633) = 0x25;  /* 0x100d3c154 */
                *(uint8_t *)(0x101d94633 + 0x1) = 0xffffff64;  /* 0x100d3c160 */
                *(uint8_t *)(0x101d94633 + 0x2) = 0x0;  /* 0x100d3c170 */
                *(uint64_t *)(0x1020813b0) = 0x1;  /* 0x100d3c178 */
                { /* branch to 0x100d3b418 outside this function */ }  /* 0x100d3c198 */
            L_100d3c19c:;
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                if (((*(uint32_t *)(0x1020813b4)) == 0x0)) {
                    goto L_100d3c240;  /* 0x100d3c1ec */
                    *(uint8_t *)(0x101d94639) = 0x25;  /* 0x100d3c20c */
                    *(uint8_t *)(0x101d94639 + 0x1) = 0x64;  /* 0x100d3c21c */
                    *(uint8_t *)(0x101d94639 + 0x2) = 0xff;  /* 0x100d3c23c */
                    *(uint64_t *)(0x1020813b4) = 0x1;  /* 0x100d3c244 */
                    { /* branch to 0x100d3b418 outside this function */ }  /* 0x100d3c264 */
                L_100d3c268:;
                    { /* branch to 0x100d32044 outside this function */ }  /* 0x100d3c288 */
                }
                /* control continues at the address above */
            L_100d3bfa4:;  /* target 0x100d3bfa4 was not a block leader */
                /* control continues at the address above */
                }
            /* control continues at the address above */
        L_100d3c0b0:;  /* target 0x100d3c0b0 was not a block leader */
            /* control continues at the address above */
                }
        /* control continues at the address above */
    L_100d3c174:;  /* target 0x100d3c174 was not a block leader */
        /* control continues at the address above */
                }
    /* control continues at the address above */
L_100d3c240:;  /* target 0x100d3c240 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d3c28c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3c28c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a4 == 0x4000000)) {
        goto L_100d3c2e4;  /* 0x100d3c2bc */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x100d3c2cc */
    t1 = sub_100d32044(a0, a1, a2, a3, ((uint64_t)ax_frame) + 0x0, a4);  /* 0x100d3c2d4 */
    return (uint64_t)t1;  /* 0x100d3c2e0 */
L_100d3c2e4:;
    t2 = sub_1017f84d0(t1, a1, a2, a3, ((uint64_t)ax_frame) + 0x0, a4);  /* 0x100d3c2e4 */
}

uint64_t sub_100d3c2e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3c2e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* 0x100d3c2fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x60) = q0;  /* 0x100d3c300 */
    *(uint64_t *)(a0 + 0x68) = q0;  /* 0x100d3c300 */
    *(uint64_t *)(a0 + 0x40) = q0;  /* 0x100d3c304 */
    *(uint64_t *)(a0 + 0x48) = q0;  /* 0x100d3c304 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x100d3c308 */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x100d3c308 */
    *(uint64_t *)(a0) = q0;  /* 0x100d3c30c */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x100d3c30c */
    t1 = sub_100d7dc8c(0xa44, a1, a2, a3, a4, a5);  /* 0x100d3c314 */
    *(uint64_t *)(a0 + 0x8) = t1;  /* 0x100d3c318 */
    _bzero(t1, 0xa44);  /* 0x100d3c320 */
    return (uint64_t)a0;  /* 0x100d3c330 */
    t2 = sub_100d3c358(a0 + 0x48, 0xa44, a2, a3, a4, a5);  /* 0x100d3c33c */
    t3 = sub_100d3c358(a0 + 0x38, 0xa44, a2, a3, a4, a5);  /* 0x100d3c344 */
    t4 = sub_100d3c358(a0 + 0x28, 0xa44, a2, a3, a4, a5);  /* 0x100d3c34c */
    __Unwind_Resume(a0, 0xa44, a2);  /* 0x100d3c354 */
}

uint64_t sub_100d3c358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3c358 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d3c398:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d3c398 */
    }
    return (uint64_t)a0;  /* 0x100d3c3ac */
    t2 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d3c3b0 */
    { /* branch to 0x100d3c2e8 outside this function */ }  /* 0x100d3c3b4 */
}

uint64_t sub_100d3c3b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3c3b8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d3c41c:;
        t1 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), a1, a2, a3, a4, a5);  /* 0x100d3c41c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x50)) == 0x0)) {
    L_100d3c440:;
        t2 = sub_100d7dea4(*(uint64_t *)(a0 + 0x50), a1, a2, a3, a4, a5);  /* 0x100d3c440 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x40)) == 0x0)) {
    L_100d3c464:;
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x40), a1, a2, a3, a4, a5);  /* 0x100d3c464 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x30)) == 0x0)) {
    L_100d3c488:;
        t4 = sub_100d7dea4(*(uint64_t *)(a0 + 0x30), a1, a2, a3, a4, a5);  /* 0x100d3c488 */
    }
    return (uint64_t)a0;  /* 0x100d3c49c */
    t5 = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x100d3c4a0 */
    t6 = sub_1001850e0(t5, a1, a2, a3, a4, a5);  /* 0x100d3c4a4 */
    t7 = sub_1001850e0(t6, a1, a2, a3, a4, a5);  /* 0x100d3c4a8 */
    t8 = sub_1001850e0(t7, a1, a2, a3, a4, a5);  /* 0x100d3c4ac */
    goto L_100d3c3b8;  /* 0x100d3c4b0 */
L_100d3c3b8:;  /* target 0x100d3c3b8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d3c4b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3c4b4 */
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
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t t88 = 0;  /* reconstructed temporary */
    uint64_t t89 = 0;  /* reconstructed temporary */
    uint64_t t90 = 0;  /* reconstructed temporary */
    uint64_t t91 = 0;  /* reconstructed temporary */
    uint64_t t92 = 0;  /* reconstructed temporary */
    uint64_t t93 = 0;  /* reconstructed temporary */
    uint64_t t94 = 0;  /* reconstructed temporary */
    uint64_t t95 = 0;  /* reconstructed temporary */
    uint64_t t96 = 0;  /* reconstructed temporary */
    uint64_t t97 = 0;  /* reconstructed temporary */
    uint64_t t98 = 0;  /* reconstructed temporary */
    uint64_t t99 = 0;  /* reconstructed temporary */
    uint64_t t100 = 0;  /* reconstructed temporary */
    uint64_t t101 = 0;  /* reconstructed temporary */
    uint64_t t102 = 0;  /* reconstructed temporary */
    uint64_t t103 = 0;  /* reconstructed temporary */
    uint64_t t104 = 0;  /* reconstructed temporary */
    uint64_t t105 = 0;  /* reconstructed temporary */
    uint64_t t106 = 0;  /* reconstructed temporary */
    uint64_t t107 = 0;  /* reconstructed temporary */
    uint64_t t108 = 0;  /* reconstructed temporary */
    uint64_t t109 = 0;  /* reconstructed temporary */
    uint64_t t110 = 0;  /* reconstructed temporary */
    uint64_t t111 = 0;  /* reconstructed temporary */
    uint64_t t112 = 0;  /* reconstructed temporary */
    uint64_t t113 = 0;  /* reconstructed temporary */
    uint64_t t114 = 0;  /* reconstructed temporary */
    uint64_t t115 = 0;  /* reconstructed temporary */
    uint64_t t116 = 0;  /* reconstructed temporary */
    uint64_t t117 = 0;  /* reconstructed temporary */
    uint64_t t118 = 0;  /* reconstructed temporary */
    uint64_t t119 = 0;  /* reconstructed temporary */
    uint64_t t120 = 0;  /* reconstructed temporary */
    uint64_t t121 = 0;  /* reconstructed temporary */
    uint64_t t122 = 0;  /* reconstructed temporary */
    uint64_t t123 = 0;  /* reconstructed temporary */
    uint64_t t124 = 0;  /* reconstructed temporary */
    uint64_t t125 = 0;  /* reconstructed temporary */
    uint64_t t126 = 0;  /* reconstructed temporary */
    uint64_t t127 = 0;  /* reconstructed temporary */
    uint64_t t128 = 0;  /* reconstructed temporary */
    uint64_t t129 = 0;  /* reconstructed temporary */
    uint64_t t130 = 0;  /* reconstructed temporary */
    uint64_t t131 = 0;  /* reconstructed temporary */
    uint64_t t132 = 0;  /* reconstructed temporary */
    uint64_t t133 = 0;  /* reconstructed temporary */
    uint64_t t134 = 0;  /* reconstructed temporary */
    uint64_t t135 = 0;  /* reconstructed temporary */
    uint64_t t136 = 0;  /* reconstructed temporary */
    uint64_t t137 = 0;  /* reconstructed temporary */
    uint64_t t138 = 0;  /* reconstructed temporary */
    uint64_t t139 = 0;  /* reconstructed temporary */
    uint64_t t140 = 0;  /* reconstructed temporary */
    uint64_t t141 = 0;  /* reconstructed temporary */
    uint64_t t142 = 0;  /* reconstructed temporary */
    uint64_t t143 = 0;  /* reconstructed temporary */
    uint64_t t144 = 0;  /* reconstructed temporary */
    uint64_t t145 = 0;  /* reconstructed temporary */
    uint64_t t146 = 0;  /* reconstructed temporary */
    uint64_t t147 = 0;  /* reconstructed temporary */
    uint64_t t148 = 0;  /* reconstructed temporary */
    uint64_t t149 = 0;  /* reconstructed temporary */
    uint64_t t150 = 0;  /* reconstructed temporary */
    uint64_t t151 = 0;  /* reconstructed temporary */
    uint64_t t152 = 0;  /* reconstructed temporary */
    uint64_t t153 = 0;  /* reconstructed temporary */
    uint64_t t154 = 0;  /* reconstructed temporary */
    uint64_t t155 = 0;  /* reconstructed temporary */
    uint64_t t156 = 0;  /* reconstructed temporary */
    uint64_t t157 = 0;  /* reconstructed temporary */
    uint64_t t158 = 0;  /* reconstructed temporary */
    uint64_t t159 = 0;  /* reconstructed temporary */
    uint64_t t160 = 0;  /* reconstructed temporary */
    uint64_t t161 = 0;  /* reconstructed temporary */
    uint64_t t162 = 0;  /* reconstructed temporary */
    uint64_t t163 = 0;  /* reconstructed temporary */
    uint64_t t164 = 0;  /* reconstructed temporary */
    uint64_t t165 = 0;  /* reconstructed temporary */
    uint64_t t166 = 0;  /* reconstructed temporary */
    uint64_t t167 = 0;  /* reconstructed temporary */
    uint64_t t168 = 0;  /* reconstructed temporary */
    uint64_t t169 = 0;  /* reconstructed temporary */
    uint64_t t170 = 0;  /* reconstructed temporary */
    uint64_t t171 = 0;  /* reconstructed temporary */
    uint64_t t172 = 0;  /* reconstructed temporary */
    uint64_t t173 = 0;  /* reconstructed temporary */
    uint64_t t174 = 0;  /* reconstructed temporary */
    uint64_t t175 = 0;  /* reconstructed temporary */
    uint64_t t176 = 0;  /* reconstructed temporary */
    uint64_t t177 = 0;  /* reconstructed temporary */
    uint64_t t178 = 0;  /* reconstructed temporary */
    uint64_t t179 = 0;  /* reconstructed temporary */
    uint64_t t180 = 0;  /* reconstructed temporary */
    uint64_t t181 = 0;  /* reconstructed temporary */
    uint64_t t182 = 0;  /* reconstructed temporary */
    uint64_t t183 = 0;  /* reconstructed temporary */
    uint64_t t184 = 0;  /* reconstructed temporary */
    uint64_t t185 = 0;  /* reconstructed temporary */
    uint64_t t186 = 0;  /* reconstructed temporary */
    uint64_t t187 = 0;  /* reconstructed temporary */
    uint64_t t188 = 0;  /* reconstructed temporary */
    uint64_t t189 = 0;  /* reconstructed temporary */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1210];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a1 < 0x20000f)) goto L_100d3f200;  /* 0x100d3cee0 */
    goto L_100d3e83c;  /* 0x100d3cee0 */
L_100d3cee4:;
    /* decoy store removed: slot never read */
    if ((a1 < 0x20000c)) {
    L_100d3cf04:;
        /* decoy store removed: slot never read */
        if ((a1 == 0x20000c)) goto L_100d3f10c;  /* 0x100d3cf20 */
        goto L_100d3ede4;  /* 0x100d3cf20 */
    }
    /* decoy store removed: slot never read */
    if ((a1 == 0x200009)) goto L_100d3f10c;  /* 0x100d3cf44 */
    goto L_100d3ede4;  /* 0x100d3cf44 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((w20 == 0x0)) goto L_100d3cf6c;  /* 0x100d3cf68 */
    goto L_100d3f280;  /* 0x100d3cf68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d3f2b0;  /* 0x100d3cf88 */
    t1 = sub_100d67634(a0, x21, a2, a3, a4, a5);  /* 0x100d3cf94 */
    goto L_100d3f2b0;  /* 0x100d3cf98 */
L_100d3cf9c:;
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db1208)) {
        goto L_100d3cfc4;  /* 0x100d3cfb8 */
    }
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3cfc0 */
L_100d3cfc4:;
    /* [x21 + 0x8] = *(uint32_t *)(a0 + 0x18); (untracked base) */  /* 0x100d3cfcc */
    /* [x21 + 0x0] = *(uint32_t *)(a0 + 0x18); (untracked base) */  /* 0x100d3cfd0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3cfd4 */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3cfdc */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3cfe8 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xffbffffb) == 0x200)) goto L_100d3f10c;  /* 0x100d3d018 */
    goto L_100d3f08c;  /* 0x100d3d018 */
L_100d3d01c:;
    t2 = sub_1017f8b50(t1, x21, a2, a3, a4, a5);  /* 0x100d3d01c */
L_100d3d020:;
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d024 */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3d02c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3d038 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xffbffffb) == 0x200)) goto L_100d3f10c;  /* 0x100d3d068 */
    goto L_100d3f08c;  /* 0x100d3d068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0f58, 0x1));  /* table 101db0f58, 64 entries */  /* 0x100d3d088 */
    return 0;  /* 0x100d3d088 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (ax_dispatch(0x101db0f58, 0x1)))) {
        t3 = sub_100d67634(a0, x21, a2, a3, a4, a5);  /* 0x100d3d0b4 */
        goto L_100d3d0cc;  /* 0x100d3d0b8 */
    }
    /* ldr w1, [x210] (untracked base) */
    t4 = sub_100d676e4(a0, x0, a2, a3, a4, a5);  /* 0x100d3d0c4 */
    /* [x21 + 0x0] = t4; (untracked base) */  /* 0x100d3d0c8 */
L_100d3d0cc:;
    t5 = sub_100d40f94(a0, x21, a2, a3, a4, a5);  /* 0x100d3d0d4 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d0dc */
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3d0e4 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3d0f0 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xffbffffb) == 0x200)) goto L_100d3f10c;  /* 0x100d3d120 */
    goto L_100d3f08c;  /* 0x100d3d120 */
L_100d3d124:;
    *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3d12c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3d138 */
    /* decoy store removed: slot never read */
    if (((a1 & 0xffbffffb) == 0x200)) goto L_100d3f10c;  /* 0x100d3d17c */
    goto L_100d3f08c;  /* 0x100d3d17c */
    /* [x21 + 0x0] = a1; (untracked base) */  /* 0x100d3d180 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdec) = 0;  /* 0x100d3d188 */
    t6 = sub_100d69444(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d1ac */
    /* decoy store removed: slot never read */
    /* 0x100d3d1d0: movi d10, #0000000000000000 */
    if ((((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) > 0x0)) goto L_100d3d1dc;  /* 0x100d3d1d8 */
    goto L_100d3d2bc;  /* 0x100d3d1d8 */
L_100d3d1dc:;
    t7 = sub_100d67ef0(a0, a1, 0x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d1e8 */
    /* 0x100d3d1ec: fmov s8, s0 */
    /* ldrsw x27, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > x0)) {
    L_100d3d214:;
        /* 0x100d3d218: fmov s0, #-1.00000000 */
        /* 0x100d3d21c: fcmp s8, s0 */
        /* decoy store removed: slot never read */
        if (((*(int32_t *)(a0 + 0x18)) == x0)) goto L_100d3d2bc;  /* 0x100d3d234 */
        goto L_100d3d270;  /* 0x100d3d234 */
    }
    t8 = sub_100d7a918(((uint64_t)ax_frame) + 0xdec, (*(uint64_t *)(a0 + 0x20)) + x0, (*(uint64_t *)(a0 + 0x20)) + ((*(int32_t *)(a0 + 0x18)) + 0x1), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d248 */
    /* 0x100d3d250: fmov s0, #-1.00000000 */
    /* 0x100d3d254: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) == x0)) goto L_100d3d2bc;  /* 0x100d3d26c */
L_100d3d270:;
    /* 0x100d3d270: fadd s10, s10, s8 */
    /* 0x100d3d274: fcmp s10, s9 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > x0)) goto L_100d3d2bc;  /* 0x100d3d28c */
L_100d3d290:;
    /* ldr w9, [x210] (untracked base) */
    /* [x21 + 0x0] = t8 + x0; (untracked base) */  /* 0x100d3d29c */
    /* decoy store removed: slot never read */
    if (((((t8 + x0) + 0x0) - x0) < ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0))) goto L_100d3d1dc;  /* 0x100d3d2b8 */
L_100d3d2bc:;
    t9 = sub_100d40f94(a0, x21, (*(uint64_t *)(a0 + 0x20)) + ((*(int32_t *)(a0 + 0x18)) + 0x1), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d2c4 */
    /* ldr w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == w25)) goto L_100d3d360;  /* 0x100d3d2ec */
L_100d3d2f0:;
    /* decoy store removed: slot never read */
    if ((x0 == a1)) goto L_100d3d360;  /* 0x100d3d30c */
L_100d3d310:;
    /* [x21 + 0x16] = 0x1; (untracked base) */  /* 0x100d3d31c */
    /* [x21 + 0x1c] = s9; (untracked base) */  /* 0x100d3d320 */
    /* decoy store removed: slot never read */
    if ((w28 == 0x0)) goto L_100d3d338;  /* 0x100d3d334 */
    goto L_100d3d388;  /* 0x100d3d334 */
L_100d3d338:;
    /* decoy store removed: slot never read */
    if (((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0)) goto L_100d3d434;  /* 0x100d3d35c */
    goto L_100d3d3b4;  /* 0x100d3d35c */
L_100d3d360:;
    *(uint8_t *)(a0 + 0x75) = 0x101db13a8;  /* 0x100d3d360 */
    /* [x21 + 0x16] = 0x101db13b8; (untracked base) */  /* 0x100d3d36c */
    /* [x21 + 0x1c] = s9; (untracked base) */  /* 0x100d3d370 */
    /* decoy store removed: slot never read */
    if ((w28 == 0x0)) goto L_100d3d338;  /* 0x100d3d384 */
L_100d3d388:;
    /* [x21 + 0x8] = ax_dispatch(0x101db13b8, ((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0 ? 1 : 0)); (untracked base) */  /* 0x100d3d388 */
    /* decoy store removed: slot never read */
    if (((a1 > 0x0 ? a1 - 0x1 : 0) == 0x0)) goto L_100d3d434;  /* 0x100d3d3b0 */
L_100d3d3b4:;
    t10 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (a1 > 0x0 ? a1 - 0x1 : 0), (*(uint64_t *)(a0 + 0x20)) + ((*(int32_t *)(a0 + 0x18)) + 0x1), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d3bc */
    /* 0x100d3d3d0: ccmp w10, w8, #8, ge */
    /* decoy store removed: slot never read */
    if (((t10 - (*(uint64_t *)(a0 + 0x20))) < 0x0)) goto L_100d3d01c;  /* 0x100d3d3e8 */
L_100d3d3ec:;
    t11 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (((t10 - (*(uint64_t *)(a0 + 0x20))) ^ 0xffffffff80000000) & (t10 - (*(uint64_t *)(a0 + 0x20)))));  /* 0x100d3d3f4 */
    /* decoy store removed: slot never read */
    if ((t11 == 0xa)) goto L_100d3d434;  /* 0x100d3d410 */
L_100d3d414:;
    /* decoy store removed: slot never read */
    if (((t10 - (*(uint64_t *)(a0 + 0x20))) == 0x0)) goto L_100d3d434;  /* 0x100d3d430 */
    goto L_100d3d3b4;  /* 0x100d3d430 */
L_100d3d434:;
    t12 = sub_100d67f90(a0, x21, t10 - (*(uint64_t *)(a0 + 0x20)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d440 */
    /* decoy store removed: slot never read */
    if (((w20 + 0x1) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xc)))) goto L_100d3d124;  /* 0x100d3d464 */
L_100d3d468:;
    /* ldrb w8, [x21 + 0x16] (untracked base) */
    /* decoy store removed: slot never read */
    if ((t12 == a1)) goto L_100d3d124;  /* 0x100d3d4a0 */
    goto L_100d3d180;  /* 0x100d3d4a0 */
    t13 = ((ax_dispatch(0x101db1328, (t12 == a1 ? 1 : 0))) < (t10 - (*(uint64_t *)(a0 + 0x20))) - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3d4ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e48, t13));  /* table 101db0e48, 64 entries */  /* 0x100d3d4c0 */
    return 0;  /* 0x100d3d4c0 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3d4cc */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d4d8 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101db1498, ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d504 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100d3d51c */
    return 0;  /* 0x100d3d51c */
    /* [x21 + 0x8] = 0; (untracked base) */  /* 0x100d3d524 */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d3d528 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d52c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3d534 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d540 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101db1498, ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d560 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x100d3d570 */
    return 0;  /* 0x100d3d570 */
    t16 = sub_100d40f94(a0, x21, t10 - (*(uint64_t *)(a0 + 0x20)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d57c */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (t10 - (*(uint64_t *)(a0 + 0x20))))) {
    L_100d3d5a0:;
        /* [x21 + 0x0] = t10 - (*(uint64_t *)(a0 + 0x20)); (untracked base) */  /* 0x100d3d5a0 */
        goto L_100d3d5b0;  /* 0x100d3d5a4 */
    }
    /* ldr w2, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3d5ac */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3d5ac */
L_100d3d5b0:;
    t17 = sub_100d68530(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d5b8 */
    /* [x21 + 0x0] = t17; (untracked base) */  /* 0x100d3d5c0 */
    /* [x21 + 0x8] = t17; (untracked base) */  /* 0x100d3d5c4 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d5c8 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3d5d0 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d5dc */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101db1498, ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d5fc */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x100d3d60c */
    return 0;  /* 0x100d3d60c */
    /* [x21 + 0x4] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d610 */
    goto L_100d3e2d8;  /* 0x100d3d614 */
L_100d3d618:;
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (a1 & 0xffbf0000))) goto L_100d3d68c;  /* 0x100d3d634 */
    t19 = sub_100d67634(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d640 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3d64c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d658 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101db1498, ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d680 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100d3d688 */
    return 0;  /* 0x100d3d688 */
    /* ldr w1, [x210] (untracked base) */
    t21 = sub_100d678c4(a0, x0, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d694 */
    /* [x21 + 0x0] = t21; (untracked base) */  /* 0x100d3d698 */
    t22 = sub_100d40f94(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d6a4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3d6b0 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d6bc */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101db1498, ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d6e4 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100d3d6ec */
    return 0;  /* 0x100d3d6ec */
    /* ldr w1, [x210] (untracked base) */
    t24 = sub_100d67778(a0, x0, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d6f8 */
    /* [x21 + 0x0] = t24; (untracked base) */  /* 0x100d3d6fc */
    t25 = sub_100d40f94(a0, x21, x0, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), ((uint64_t)ax_frame) + 0xdec, 0x6);  /* 0x100d3d708 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3d714 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3d720 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101db1498, ((a1 & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d748 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x100d3d750 */
    return 0;  /* 0x100d3d750 */
    /* [x21 + 0x4] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d754 */
    goto L_100d3eed8;  /* 0x100d3d758 */
L_100d3d75c:;
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101db1308, ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (a1 & 0xffbf0000) ? 1 : 0));  /* 0x100d3d76c */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100d3d774 */
    return 0;  /* 0x100d3d774 */
    goto L_100d3d784;  /* 0x100d3d77c */
L_100d3d780:;
    /* [x21 + 0x4] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d780 */
L_100d3d784:;
    /* [x21 + 0x0] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d784 */
    /* [x21 + 0x8] = a1 & 0xffbf0000; (untracked base) */  /* 0x100d3d788 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3d78c */
    goto L_100d3eaa0;  /* 0x100d3d790 */
L_100d3d794:;
    /* [x21 + 0x0] = a1; (untracked base) */  /* 0x100d3d794 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xdec) = 0;  /* 0x100d3d79c */
    t28 = sub_100d69444(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x20)) + a1, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3d7c0 */
    t29 = (((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3d7d4 */
    /* decoy store removed: slot never read */
    /* 0x100d3d7e4: movi d10, #0000000000000000 */
    ax_indirect_jump(ax_dispatch(0x101db1238, t29));  /* table 101db1238, 64 entries */  /* 0x100d3d7ec */
    return 0;  /* 0x100d3d7ec */
    t30 = sub_100d67ef0(a0, a1, *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3d7fc */
    /* 0x100d3d800: fmov s8, s0 */
    /* ldrsw x25, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > x0)) goto L_100d3d84c;  /* 0x100d3d824 */
    /* 0x100d3d82c: fmov s0, #-1.00000000 */
    /* 0x100d3d830: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) == x0)) goto L_100d3d8d0;  /* 0x100d3d848 */
    goto L_100d3d884;  /* 0x100d3d848 */
    t31 = (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3d858 */
    t32 = sub_100d7a918(fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), (*(uint64_t *)(a0 + 0x20)) + x0, t31, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3d85c */
    /* 0x100d3d864: fmov s0, #-1.00000000 */
    /* 0x100d3d868: fcmp s8, s0 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) == x0)) goto L_100d3d8d0;  /* 0x100d3d880 */
    /* 0x100d3d884: fadd s10, s10, s8 */
    /* 0x100d3d888: fcmp s10, s9 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > x0)) goto L_100d3d8d0;  /* 0x100d3d8a0 */
    /* ldr w9, [x210] (untracked base) */
    /* [x21 + 0x0] = x0 + t32; (untracked base) */  /* 0x100d3d8b0 */
    t33 = (((x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0) < ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) ? 1 : 0);  /* 0x100d3d8b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1278, t33));  /* table 101db1278, 64 entries */  /* 0x100d3d8cc */
    return 0;  /* 0x100d3d8cc */
    t34 = sub_100d40f94(a0, x21, t31, (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3d8d8 */
    /* ldr w8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a1)) goto L_100d3d948;  /* 0x100d3d8f8 */
    /* [x21 + 0x16] = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))); (untracked base) */  /* 0x100d3d908 */
    /* [x21 + 0x1c] = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))); (untracked base) */  /* 0x100d3d90c */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101db1298, ((w20 + 0x1) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d918 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x100d3d920 */
    return 0;  /* 0x100d3d920 */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x100d3d924 */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101db12a8, ((w28 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) == x0 ? 1 : 0));  /* 0x100d3d93c */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100d3d944 */
    return 0;  /* 0x100d3d944 */
    *(uint8_t *)(a0 + 0x75) = 0;  /* 0x100d3d948 */
    /* [x21 + 0x16] = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))); (untracked base) */  /* 0x100d3d958 */
    /* [x21 + 0x1c] = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))); (untracked base) */  /* 0x100d3d95c */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101db1298, ((w20 + 0x1) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3d968 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100d3d970 */
    return 0;  /* 0x100d3d970 */
    t38 = (w28 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3d974 */
    /* decoy store removed: slot never read */
    if ((t38 == x0)) goto L_100d3d4c4;  /* 0x100d3d990 */
    t39 = (((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3d99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1228, t39));  /* table 101db1228, 64 entries */  /* 0x100d3d9b0 */
    return 0;  /* 0x100d3d9b0 */
    t40 = ((ax_dispatch(0x101db1228, t39)) < ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3d9bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ee8, t40));  /* table 101db0ee8, 64 entries */  /* 0x100d3d9d0 */
    return 0;  /* 0x100d3d9d0 */
    /* ldrsh x8, [x21 + 0xa38] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3dd68;  /* 0x100d3d9f4 */
    t41 = ((*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8)) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3da10 */
    /* ldrsh x11, [x21 + 0xa3a] (untracked base) */
    t42 = (x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (x0 - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3da1c */
    *(uint64_t *)(t42 + 0x8) = (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0;  /* 0x100d3da24 */
    *(uint64_t *)(t42 + 0x10) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3da24 */
    *(uint64_t *)(t42) = *(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x10);  /* 0x100d3da28 */
    *(uint64_t *)(t42 + 0x8) = *(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8);  /* 0x100d3da28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0f88, t41));  /* table 101db0f88, 64 entries */  /* 0x100d3da3c */
    return 0;  /* 0x100d3da3c */
    /* ldr w10, [x21 + 0xa3c] (untracked base) */
    t43 = ((x0 + (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8))) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3da4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0f98, t43));  /* table 101db0f98, 64 entries */  /* 0x100d3da60 */
    return 0;  /* 0x100d3da60 */
    /* ldr w9, [x21 + 0xa40] (untracked base) */
    t44 = ((x0 + (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8))) > x0 ? 1 : 0);  /* 0x100d3da6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0fa8, t44));  /* table 101db0fa8, 64 entries */  /* 0x100d3da80 */
    return 0;  /* 0x100d3da80 */
    *(uint64_t *)(t42 + 0xc) = x0 - (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8));  /* 0x100d3da88 */
    /* [x21 + 0xa40] = x0 - (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8)); (untracked base) */  /* 0x100d3da8c */
    t45 = ((*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x8)) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3da94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1038, t45));  /* table 101db1038, 64 entries */  /* 0x100d3daa8 */
    return 0;  /* 0x100d3daa8 */
    t46 = (((x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3dab0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1078, t46));  /* table 101db1078, 64 entries */  /* 0x100d3dacc */
    return 0;  /* 0x100d3dacc */
    t47 = sub_100d68984(a0, *(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x10), (x21 + x0) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3dae4 */
    /* ldr w8, [x21 + 0xa3c] (untracked base) */
    t48 = (x0 & ~ ((x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0)) << (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3daf4 */
    /* [x21 + 0xa3c] = t48 - (x0 ^ ((x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0)); (untracked base) */  /* 0x100d3dafc */
    t49 = (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + -0x10)) + ((x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0);  /* 0x100d3db04 */
    /* [x21 + 0x0] = t49; (untracked base) */  /* 0x100d3db08 */
    /* ldrh w9, [x21 + 0xa38] (untracked base) */
    /* [x21 + 0xa38] = x0 - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))); (untracked base) */  /* 0x100d3db14 */
    /* ldrh w9, [x21 + 0xa3a] (untracked base) */
    /* [x21 + 0xa3a] = x0 - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))); (untracked base) */  /* 0x100d3db20 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3db24 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3db2c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3db38 */
    t50 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3db50 */
    /* decoy store removed: slot never read */
    t51 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3db60 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t50));  /* table 101db1498, 64 entries */  /* 0x100d3db74 */
    return 0;  /* 0x100d3db74 */
    *(uint64_t *)((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) + 0x4) = 0;  /* 0x100d3db78 */
    goto L_100d3de78;  /* 0x100d3db7c */
L_100d3db80:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3db88 */
    t52 = (ax_dispatch(0x101db1498, t50)) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3db8c */
    /* decoy store removed: slot never read */
    t53 = ax_dispatch(0x101db0fb8, (t52 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3dba0 */
    ax_indirect_jump(t53);  /* runtime-computed target */  /* 0x100d3dba8 */
    return 0;  /* 0x100d3dba8 */
    t54 = ((ax_dispatch(0x101db1498, t50)) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3dbb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0fc8, t54));  /* table 101db0fc8, 64 entries */  /* 0x100d3dbc8 */
    return 0;  /* 0x100d3dbc8 */
    t55 = (((t51 & (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0))) + 0x200000) > ((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) ? 1 : 0);  /* 0x100d3dbd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1028, t55));  /* table 101db1028, 64 entries */  /* 0x100d3dbe8 */
    return 0;  /* 0x100d3dbe8 */
    /* ldr w10, [x21 + 0x64c] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0fd8, x0 >> (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))));  /* table 101db0fd8, 64 entries */  /* 0x100d3dc08 */
    return 0;  /* 0x100d3dc08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1018, /* ubfx */ 0));  /* table 101db1018, 64 entries */  /* 0x100d3dc20 */
    return 0;  /* 0x100d3dc20 */
    /* ldrsw x25, [x21 + 0x644] (untracked base) */
    /* [x21 + 0xa40] = x0 + (ax_dispatch(0x101db1018, /* ubfx */ 0)); (untracked base) */  /* 0x100d3dc2c */
    t56 = (x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (x0 + (ax_dispatch(0x101db1018, 0 /* unrenderable argument */);  /* 0x100d3dc34 */
    t57 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - (x0 + (ax_dispatch(0x101db1018, 0 /* unrenderable argument */);  /* 0x100d3dc40 */
    _memmove(t56, t56 - x0, t57);  /* 0x100d3dc48 */
    /* ldrsh x8, [x21 + 0xa3a] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3dcd4;  /* 0x100d3dc68 */
    t58 = ((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3dc78 */
    _memmove(t58, (x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0, (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0);  /* 0x100d3dc7c */
    /* ldrh w8, [x21 + 0xa3a] (untracked base) */
    /* [x21 + 0xa3a] = x0 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))); (untracked base) */  /* 0x100d3dc88 */
    /* ldr w10, [x21 + 0xa3c] (untracked base) */
    /* ldr w9, [x21 + 0xa40] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 + 0x200000) > x0)) goto L_100d3dcb4;  /* 0x100d3dcb0 */
    goto L_100d3ddc8;  /* 0x100d3dcb0 */
    t59 = (x0 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3dcb4 */
    /* decoy store removed: slot never read */
    t60 = ax_dispatch(0x101db0fb8, (t59 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3dcc8 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100d3dcd0 */
    return 0;  /* 0x100d3dcd0 */
    t61 = (x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (x0 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3dcd4 */
    /* decoy store removed: slot never read */
    t62 = ax_dispatch(0x101db0ff8, (*(uint32_t *)(t61 + 0xc)) >> (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3dcec */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x100d3dcf8 */
    return 0;  /* 0x100d3dcf8 */
    *(uint64_t *)(t61) = (*(uint32_t *)(t61 + 0xc)) + x0;  /* 0x100d3dd00 */
    t63 = (x0 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3dd04 */
    /* decoy store removed: slot never read */
    if ((t63 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3dc0c;  /* 0x100d3dd20 */
    goto L_100d3dd44;  /* 0x100d3dd20 */
    t64 = ((t63 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3dd2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1008, t64));  /* table 101db1008, 64 entries */  /* 0x100d3dd40 */
    return 0;  /* 0x100d3dd40 */
    t65 = (x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (t63 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3dd44 */
    /* decoy store removed: slot never read */
    t66 = ax_dispatch(0x101db0ff8, (*(uint32_t *)(t65 + 0xc)) >> (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3dd5c */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x100d3dd64 */
    return 0;  /* 0x100d3dd64 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3dd6c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3dd74 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3dd80 */
    t67 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3dd98 */
    /* decoy store removed: slot never read */
    t68 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3dda8 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t67));  /* table 101db1498, 64 entries */  /* 0x100d3ddc4 */
    return 0;  /* 0x100d3ddc4 */
    t69 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3ddcc */
    *(uint64_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + t69) + 0xc) = ((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) - 0x200000;  /* 0x100d3ddd8 */
    /* [x21 + 0xa40] = ((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) - 0x200000; (untracked base) */  /* 0x100d3dddc */
    /* decoy store removed: slot never read */
    if ((0x200000 > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3ddfc;  /* 0x100d3ddf8 */
    goto L_100d3de78;  /* 0x100d3ddf8 */
    t70 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) >> (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3de08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1048, t70));  /* table 101db1048, 64 entries */  /* 0x100d3de1c */
    return 0;  /* 0x100d3de1c */
    t71 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) + (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0));  /* 0x100d3de20 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x18)) < t71)) goto L_100d3deac;  /* 0x100d3de40 */
    t72 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + t69)) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3de50 */
    *(uint8_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (t72))) = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (t71));  /* 0x100d3de54 */
    t73 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3de58 */
    /* decoy store removed: slot never read */
    if ((t73 == 0x200000)) goto L_100d3de78;  /* 0x100d3de74 */
    goto L_100d3de20;  /* 0x100d3de74 */
L_100d3de78:;
    t74 = sub_100d688e0(a0, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3de84 */
    /* decoy store removed: slot never read */
    t75 = ax_dispatch(0x101db1078, (0x600000 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3de98 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x100d3dea8 */
    return 0;  /* 0x100d3dea8 */
    t76 = sub_1017f97c4(t74, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3deac */
    t77 = sub_1017f9e48(t76, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3deb0 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* ldr w1, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t75)) goto L_100d3ded8;  /* 0x100d3ded4 */
    goto L_100d3dedc;  /* 0x100d3ded4 */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ded8 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ded8 */
    t78 = sub_100d67778(a0, x0, 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3dee0 */
    /* [x21 + 0x0] = t78; (untracked base) */  /* 0x100d3dee4 */
    /* [x21 + 0x8] = t78; (untracked base) */  /* 0x100d3dee8 */
    t79 = sub_100d40f94(a0, x21, 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3def4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3df00 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3df0c */
    t80 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3df10 */
    t81 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3df28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1498, t81));  /* table 101db1498, 64 entries */  /* 0x100d3df3c */
    return 0;  /* 0x100d3df3c */
    t82 = sub_100d40f94(a0, x21, 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3df48 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == ((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000))) {
        /* [x21 + 0x0] = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000; (untracked base) */  /* 0x100d3df6c */
        t83 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3df74 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db1148, t83));  /* table 101db1148, 64 entries */  /* 0x100d3df88 */
        return 0;  /* 0x100d3df88 */
        t84 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + ((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000), 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3df94 */
        /* [x21 + 0x8] = t84 - (*(uint32_t *)(a0 + 0x20)); (untracked base) */  /* 0x100d3dfa0 */
        goto L_100d3dfcc;  /* 0x100d3dfa4 */
    }
    /* ldr w9, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3dfac */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3dfac */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3df8c;  /* 0x100d3dfc8 */
L_100d3dfcc:;
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3dfd0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3dfd4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3dfdc */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3dfe8 */
    t85 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3dffc */
    /* decoy store removed: slot never read */
    t86 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e00c */
    ax_indirect_jump(ax_dispatch(0x101db1498, t85));  /* table 101db1498, 64 entries */  /* 0x100d3e018 */
    return 0;  /* 0x100d3e018 */
    /* decoy store removed: slot never read */
    t87 = ax_dispatch(0x101db0df8, ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) == 0x600000 ? 1 : 0));  /* 0x100d3e02c */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x100d3e034 */
    return 0;  /* 0x100d3e034 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db0df8)) goto L_100d3e0b0;  /* 0x100d3e054 */
L_100d3e058:;
    t88 = sub_100d68300(a0, x21, 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e060 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e068 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e070 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e07c */
    t89 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e090 */
    /* decoy store removed: slot never read */
    t90 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e0a0 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t89));  /* table 101db1498, 64 entries */  /* 0x100d3e0ac */
    return 0;  /* 0x100d3e0ac */
L_100d3e0b0:;
    t91 = sub_100d40f94(a0, x21, 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e0b8 */
    /* ldrsw x8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3e0dc;  /* 0x100d3e0d8 */
    goto L_100d3d020;  /* 0x100d3e0d8 */
L_100d3e0dc:;
    t92 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + x0, 0x200000, (x0 + t32) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e0e4 */
    /* ldr w8, [x210] (untracked base) */
    t93 = sub_100d68400(a0, x21, t92 - (*(uint32_t *)(a0 + 0x20)), x0 - (t92 - (*(uint32_t *)(a0 + 0x20))), fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e108 */
    /* [x21 + 0x0] = t92 - (*(uint32_t *)(a0 + 0x20)); (untracked base) */  /* 0x100d3e110 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e118 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e120 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e12c */
    t94 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e140 */
    /* decoy store removed: slot never read */
    t95 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e150 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t94));  /* table 101db1498, 64 entries */  /* 0x100d3e15c */
    return 0;  /* 0x100d3e15c */
L_100d3e160:;
    /* decoy store removed: slot never read */
    if (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) == 0x600000)) goto L_100d3f10c;  /* 0x100d3e17c */
    goto L_100d3ede4;  /* 0x100d3e17c */
    t96 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e188 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e98, t96));  /* table 101db0e98, 64 entries */  /* 0x100d3e19c */
    return 0;  /* 0x100d3e19c */
    t97 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e1a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ea8, t97));  /* table 101db0ea8, 64 entries */  /* 0x100d3e1bc */
    return 0;  /* 0x100d3e1bc */
    t98 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e1c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0eb8, t98));  /* table 101db0eb8, 64 entries */  /* 0x100d3e1dc */
    return 0;  /* 0x100d3e1dc */
    t99 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e1e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ed8, t99));  /* table 101db0ed8, 64 entries */  /* 0x100d3e1fc */
    return 0;  /* 0x100d3e1fc */
    t100 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ef8, t100));  /* table 101db0ef8, 64 entries */  /* 0x100d3e21c */
    return 0;  /* 0x100d3e21c */
    /* [x21 + 0x4] = 0; (untracked base) */  /* 0x100d3e228 */
    /* [x21 + 0xc] = 0; (untracked base) */  /* 0x100d3e228 */
    /* [x21 + 0x0] = *(uint32_t *)(a0 + 0x18); (untracked base) */  /* 0x100d3e22c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e230 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e238 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e244 */
    t101 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e258 */
    /* decoy store removed: slot never read */
    t102 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e268 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t101));  /* table 101db1498, 64 entries */  /* 0x100d3e274 */
    return 0;  /* 0x100d3e274 */
    t103 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0ec8, t103));  /* table 101db0ec8, 64 entries */  /* 0x100d3e294 */
    return 0;  /* 0x100d3e294 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db0ec8)) goto L_100d3d6f0;  /* 0x100d3e2b4 */
    /* decoy store removed: slot never read */
    if ((0x101db0ec8 < x0)) goto L_100d3d610;  /* 0x100d3e2d0 */
L_100d3e2d8:;
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3e2dc */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x100d3e2e0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e2e4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e2ec */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e2f8 */
    t104 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e30c */
    /* decoy store removed: slot never read */
    t105 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e31c */
    ax_indirect_jump(ax_dispatch(0x101db1498, t104));  /* table 101db1498, 64 entries */  /* 0x100d3e328 */
    return 0;  /* 0x100d3e328 */
    /* ldrsh x9, [x21 + 0xa3a] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3e484;  /* 0x100d3e348 */
    /* ldrsh x8, [x21 + 0xa38] (untracked base) */
    *(uint64_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) = *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0);  /* 0x100d3e36c */
    *(uint64_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8) = *(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8);  /* 0x100d3e36c */
    *(uint64_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8) = 0x600000;  /* 0x100d3e374 */
    *(uint64_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x10) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e374 */
    t106 = ((*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8)) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e37c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1098, t106));  /* table 101db1098, 64 entries */  /* 0x100d3e390 */
    return 0;  /* 0x100d3e390 */
    /* ldr w9, [x21 + 0xa3c] (untracked base) */
    /* ldr w11, [x21 + 0xa40] (untracked base) */
    t107 = ((x0 + (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8))) > x0 ? 1 : 0);  /* 0x100d3e3a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db10a8, t107));  /* table 101db10a8, 64 entries */  /* 0x100d3e3b8 */
    return 0;  /* 0x100d3e3b8 */
    *(uint64_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0xc) = x0;  /* 0x100d3e3bc */
    /* [x21 + 0xa3c] = x0 + (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8)); (untracked base) */  /* 0x100d3e3c0 */
    t108 = ((*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8)) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e3c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db10b8, t108));  /* table 101db10b8, 64 entries */  /* 0x100d3e3dc */
    return 0;  /* 0x100d3e3dc */
    /* 0x100d3e3f8: ccmp w12, w11, #8, ge */
    t109 = ((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x0) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db10c8, t109));  /* table 101db10c8, 64 entries */  /* 0x100d3e410 */
    return 0;  /* 0x100d3e410 */
    t110 = *(uint8_t *)((*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x0));  /* 0x100d3e418 */
    t111 = (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0xc)) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e420 */
    t112 = (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0xc)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e424 */
    *(uint8_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (t112 + t111))) = t110;  /* 0x100d3e42c */
    t113 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e430 */
    t114 = (t113 < (*(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x4)) ? 1 : 0);  /* 0x100d3e43c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db10d8, t114));  /* table 101db10d8, 64 entries */  /* 0x100d3e450 */
    return 0;  /* 0x100d3e450 */
    /* 0x100d3e464: ccmp w12, w11, #8, ge */
    t115 = ((t113 + (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db10c8, t115));  /* table 101db10c8, 64 entries */  /* 0x100d3e47c */
    return 0;  /* 0x100d3e47c */
    t116 = sub_1017f91d0(t93, x21, *(uint32_t *)(((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0) + 0x8), x0 - (t92 - (*(uint32_t *)(a0 + 0x20))), fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e480 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e488 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e490 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e49c */
    t117 = (((*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e4b0 */
    /* decoy store removed: slot never read */
    t118 = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e4c0 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t117));  /* table 101db1498, 64 entries */  /* 0x100d3e4cc */
    return 0;  /* 0x100d3e4cc */
    /* decoy store removed: slot never read */
    t119 = ax_dispatch(0x101db10e8, (0x600000 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3e4e0 */
    ax_indirect_jump(t119);  /* runtime-computed target */  /* 0x100d3e4e8 */
    return 0;  /* 0x100d3e4e8 */
    t120 = (x21 + (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0))) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e4f0 */
    t121 = sub_100d68984(a0, *(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0), t120, 0x600000, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e500 */
    /* ldr w8, [x21 + 0xa40] (untracked base) */
    /* [x21 + 0xa40] = (x0 & 0x600000) + (x0 | 0x600000); (untracked base) */  /* 0x100d3e514 */
    /* [x21 + 0x0] = (*(uint32_t *)((x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + x0)) + 0x600000; (untracked base) */  /* 0x100d3e520 */
    /* ldrh w9, [x21 + 0xa38] (untracked base) */
    /* [x21 + 0xa38] = x0 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))); (untracked base) */  /* 0x100d3e52c */
    /* ldrh w9, [x21 + 0xa3a] (untracked base) */
    t122 = (x0 & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (x0 | (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3e53c */
    /* [x21 + 0xa3a] = t122; (untracked base) */  /* 0x100d3e540 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e544 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e54c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e558 */
    t123 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e570 */
    /* decoy store removed: slot never read */
    t124 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e580 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t123));  /* table 101db1498, 64 entries */  /* 0x100d3e594 */
    return 0;  /* 0x100d3e594 */
    *(uint64_t *)((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) + 0x4) = 0;  /* 0x100d3e598 */
    *(uint64_t *)((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) + 0xc) = 0;  /* 0x100d3e598 */
    t125 = sub_100d688e0(a0, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t120, 0x600000, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e5a4 */
    /* decoy store removed: slot never read */
    t126 = ax_dispatch(0x101db10e8, (0x600000 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3e5b8 */
    ax_indirect_jump(t126);  /* runtime-computed target */  /* 0x100d3e5c0 */
    return 0;  /* 0x100d3e5c0 */
L_100d3e5c4:;
    /* ldr w22, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(a0 + 0x18)))) goto L_100d3e63c;  /* 0x100d3e5e8 */
L_100d3e5ec:;
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e5f0 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e5f8 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e604 */
    t127 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e61c */
    /* decoy store removed: slot never read */
    t128 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e62c */
    ax_indirect_jump(ax_dispatch(0x101db1498, t127));  /* table 101db1498, 64 entries */  /* 0x100d3e638 */
    return 0;  /* 0x100d3e638 */
L_100d3e63c:;
    t129 = sub_100d676e4(a0, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t120, 0x600000, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e644 */
    /* ldr w8, [x210] (untracked base) */
    t130 = sub_100d68400(a0, x21, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t129 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e65c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e664 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e66c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e678 */
    t131 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e690 */
    /* decoy store removed: slot never read */
    t132 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e6a0 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t131));  /* table 101db1498, 64 entries */  /* 0x100d3e6ac */
    return 0;  /* 0x100d3e6ac */
    t133 = sub_100d82fcc(*(uint64_t *)(a0 + 0x20), (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t129 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e6b8 */
    /* [x21 + 0x0] = (t133 + 0x1eaa09e77bd0000) - (*(uint32_t *)(a0 + 0x20)) - 0x1eaa09e77bd0000; (untracked base) */  /* 0x100d3e6e0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e6e4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e6ec */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e6f8 */
    t134 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e70c */
    /* decoy store removed: slot never read */
    t135 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e71c */
    ax_indirect_jump(ax_dispatch(0x101db1498, t134));  /* table 101db1498, 64 entries */  /* 0x100d3e728 */
    return 0;  /* 0x100d3e728 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e734 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e740 */
    t136 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e744 */
    t137 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e75c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1498, t137));  /* table 101db1498, 64 entries */  /* 0x100d3e770 */
    return 0;  /* 0x100d3e770 */
    t138 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e77c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0d98, t138));  /* table 101db0d98, 64 entries */  /* 0x100d3e790 */
    return 0;  /* 0x100d3e790 */
    t139 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e79c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0da8, t139));  /* table 101db0da8, 64 entries */  /* 0x100d3e7b0 */
    return 0;  /* 0x100d3e7b0 */
    t140 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e7b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0db8, t140));  /* table 101db0db8, 64 entries */  /* 0x100d3e7cc */
    return 0;  /* 0x100d3e7cc */
    t141 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e7d0 */
    t142 = (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) & (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e7d4 */
    /* decoy store removed: slot never read */
    t143 = ax_dispatch(0x101db12b8, (t142 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0));  /* 0x100d3e7ec */
    ax_indirect_jump(t143);  /* runtime-computed target */  /* 0x100d3e7f4 */
    return 0;  /* 0x100d3e7f4 */
    /* ldrb w8, [x21 + 0x17] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3ea50;  /* 0x100d3e814 */
    t144 = ((t141 | (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e824 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0d68, t144));  /* table 101db0d68, 64 entries */  /* 0x100d3e838 */
    return 0;  /* 0x100d3e838 */
    t145 = ((t141 | (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e844 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0d78, t145));  /* table 101db0d78, 64 entries */  /* 0x100d3e858 */
    return 0;  /* 0x100d3e858 */
    t146 = ((t141 | (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x600000) ? 1 : 0);  /* 0x100d3e864 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0d88, t146));  /* table 101db0d88, 64 entries */  /* 0x100d3e878 */
    return 0;  /* 0x100d3e878 */
    t147 = ((t141 | (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e884 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0dd8, t147));  /* table 101db0dd8, 64 entries */  /* 0x100d3e898 */
    return 0;  /* 0x100d3e898 */
    /* decoy store removed: slot never read */
    t148 = ax_dispatch(0x101db0de8, ((t141 | (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) < 0x600000 ? 1 : 0));  /* 0x100d3e8ac */
    ax_indirect_jump(t148);  /* runtime-computed target */  /* 0x100d3e8b4 */
    return 0;  /* 0x100d3e8b4 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == t148)) goto L_100d3e5c4;  /* 0x100d3e8d4 */
L_100d3e8d8:;
    t149 = sub_100d68300(a0, x21, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t129 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e8e0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3e8e8 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3e8f0 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3e8fc */
    t150 = (((a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) & 0xffbf0000) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e910 */
    /* decoy store removed: slot never read */
    t151 = (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ^ (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e920 */
    ax_indirect_jump(ax_dispatch(0x101db1498, t150));  /* table 101db1498, 64 entries */  /* 0x100d3e92c */
    return 0;  /* 0x100d3e92c */
    t152 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e18, t152));  /* table 101db0e18, 64 entries */  /* 0x100d3e94c */
    return 0;  /* 0x100d3e94c */
    t153 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e28, t153));  /* table 101db0e28, 64 entries */  /* 0x100d3e96c */
    return 0;  /* 0x100d3e96c */
    t154 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) - 0x600000) ? 1 : 0);  /* 0x100d3e978 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e38, t154));  /* table 101db0e38, 64 entries */  /* 0x100d3e98c */
    return 0;  /* 0x100d3e98c */
    t155 = sub_100d40f94(a0, x21, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t129 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3e998 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)))) goto L_100d3ecec;  /* 0x100d3e9b8 */
L_100d3e9bc:;
    /* [x21 + 0x0] = a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0); (untracked base) */  /* 0x100d3e9bc */
    goto L_100d3ecf4;  /* 0x100d3e9c0 */
L_100d3e9c4:;
    t156 = ((ax_dispatch(0x101db1478, (x0 == (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ? 1 : 0))) < (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3e9c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e58, t156));  /* table 101db0e58, 64 entries */  /* 0x100d3e9dc */
    return 0;  /* 0x100d3e9dc */
    t157 = ((ax_dispatch(0x101db1478, (x0 == (a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0)) ? 1 : 0))) == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))) + 0x200000) ? 1 : 0);  /* 0x100d3e9e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e78, t157));  /* table 101db0e78, 64 entries */  /* 0x100d3e9fc */
    return 0;  /* 0x100d3e9fc */
    /* ldr w8, [x21 + 0x10] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = x0;  /* 0x100d3ea04 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    t158 = ax_dispatch(0x101db12d8, (t141 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3ea1c */
    ax_indirect_jump(t158);  /* runtime-computed target */  /* 0x100d3ea24 */
    return 0;  /* 0x100d3ea24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d3ea98;  /* 0x100d3ea44 */
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3ea48 */
    goto L_100d3eaa0;  /* 0x100d3ea4c */
L_100d3ea50:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)));  /* 0x100d3ea54 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    t159 = ax_dispatch(0x101db12d8, (t141 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3ea6c */
    ax_indirect_jump(t159);  /* runtime-computed target */  /* 0x100d3ea74 */
    return 0;  /* 0x100d3ea74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3eaa0;  /* 0x100d3ea94 */
    goto L_100d3d75c;  /* 0x100d3ea94 */
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ea9c */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ea9c */
L_100d3eaa0:;
    t160 = sub_100d40f94(a0, x21, a1 + ((*(uint64_t *)(a0 + 0x20)) + a1 - 0x0), t129 - x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3eaa8 */
    /* ldr w2, [x210] (untracked base) */
    /* ldrb w3, [x21 + 0x17] (untracked base) */
    t161 = sub_100d67acc(fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), a0, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3eac0 */
    t162 = ((*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0);  /* 0x100d3eacc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1318, t162));  /* table 101db1318, 64 entries */  /* 0x100d3eae0 */
    return 0;  /* 0x100d3eae0 */
    /* ldrb w8, [x21 + 0x16] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4) = x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3eafc */
    t163 = (x0 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) : x21 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))));  /* 0x100d3eb00 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xde0)))) goto L_100d3d124;  /* 0x100d3eb20 */
    goto L_100d3d180;  /* 0x100d3eb20 */
    t164 = ((ax_dispatch(0x101db1328, ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) == (*(uint32_t *)(((uint64_t)ax_frame) + 0xde0)) ? 1 : 0))) < (fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (*(uint32_t *)(t163)) ? 1 : 0);  /* 0x100d3eb2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0dc8, t164));  /* table 101db0dc8, 64 entries */  /* 0x100d3eb40 */
    return 0;  /* 0x100d3eb40 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* ldr w1, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (ax_dispatch(0x101db0dc8, t164)))) goto L_100d3eb68;  /* 0x100d3eb64 */
    goto L_100d3eb6c;  /* 0x100d3eb64 */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3eb68 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3eb68 */
    t165 = sub_100d678c4(a0, x0, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3eb70 */
    /* [x21 + 0x0] = t165; (untracked base) */  /* 0x100d3eb74 */
    /* [x21 + 0x8] = t165; (untracked base) */  /* 0x100d3eb78 */
    t166 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3eb84 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3eb90 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3eb9c */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3ebcc */
    goto L_100d3f08c;  /* 0x100d3ebcc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t163)) < (0x200000 | (*(uint32_t *)(t163))))) goto L_100d3df40;  /* 0x100d3ebec */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))))) goto L_100d3ed54;  /* 0x100d3ec0c */
    /* [x21 + 0x0] = *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))); (untracked base) */  /* 0x100d3ec10 */
    /* decoy store removed: slot never read */
    t167 = ax_dispatch(0x101db11b8, ((*(int32_t *)(a0 + 0x18)) > (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))) ? 1 : 0));  /* 0x100d3ec28 */
    ax_indirect_jump(t167);  /* runtime-computed target */  /* 0x100d3ec30 */
    return 0;  /* 0x100d3ec30 */
    t168 = sub_100d7a918(fp - (*(uint32_t *)(t163)), (*(uint64_t *)(a0 + 0x20)) + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), (*(uint64_t *)(a0 + 0x20)) + (*(int32_t *)(a0 + 0x18)), x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3ec44 */
    goto L_100d3ed80;  /* 0x100d3ec4c */
L_100d3ec50:;
    t169 = ((t168 + (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) < (fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) - (*(uint32_t *)(t163)) ? 1 : 0);  /* 0x100d3ec58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0e08, t169));  /* table 101db0e08, 64 entries */  /* 0x100d3ec6c */
    return 0;  /* 0x100d3ec6c */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db0e08)) goto L_100d3ec90;  /* 0x100d3ec8c */
    goto L_100d3ec98;  /* 0x100d3ec8c */
L_100d3ec90:;
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ec94 */
L_100d3ec98:;
    /* [x21 + 0x8] = 0; (untracked base) */  /* 0x100d3ec9c */
    /* [x21 + 0x0] = 0; (untracked base) */  /* 0x100d3eca0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3eca4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3ecac */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ecb8 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3ece8 */
    goto L_100d3f08c;  /* 0x100d3ece8 */
L_100d3ecec:;
    /* ldr w2, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ecf0 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ecf0 */
L_100d3ecf4:;
    t170 = sub_100d67f90(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3ecfc */
    /* [x21 + 0x0] = t170; (untracked base) */  /* 0x100d3ed04 */
    /* [x21 + 0x8] = t170; (untracked base) */  /* 0x100d3ed08 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ed0c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3ed14 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ed20 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3ed50 */
    goto L_100d3f08c;  /* 0x100d3ed50 */
    /* ldr w20, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3ed58 */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3ed58 */
    /* decoy store removed: slot never read */
    if (((*(int32_t *)(a0 + 0x18)) > x0)) goto L_100d3ec34;  /* 0x100d3ed78 */
L_100d3ed80:;
    /* [x21 + 0x8] = (*(int32_t *)(a0 + 0x18)) + (*(uint32_t *)(t163)); (untracked base) */  /* 0x100d3ed80 */
    t171 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3ed8c */
    /* ldr w9, [x21 + 0x8] (untracked base) */
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3ed98 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ed9c */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3eda4 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3edb0 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3ede0 */
    goto L_100d3f08c;  /* 0x100d3ede0 */
L_100d3ede4:;
    t172 = (*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) ^ (*(uint32_t *)(t163)) & (*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) - (*(uint32_t *)(t163)) - (*(uint32_t *)(t163));  /* 0x100d3edec */
    /* 0x100d3edf4: ccmp w10, w9, #4, ne */
    /* 0x100d3edf8: ccmp w8, #2, #0, ne */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) < 0x200000)) goto L_100d3f10c;  /* 0x100d3ee14 */
    goto L_100d3f110;  /* 0x100d3ee14 */
L_100d3ee18:;
    t173 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) < (fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (*(uint32_t *)(t163)) ? 1 : 0);  /* 0x100d3ee20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db14c8, t173));  /* table 101db14c8, 64 entries */  /* 0x100d3ee34 */
    return 0;  /* 0x100d3ee34 */
L_100d3ee38:;
    t174 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) == (fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) + (*(uint32_t *)(t163)) ? 1 : 0);  /* 0x100d3ee40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db14d8, t174));  /* table 101db14d8, 64 entries */  /* 0x100d3ee54 */
    return 0;  /* 0x100d3ee54 */
L_100d3ee58:;
    /* ldr w2, [x210] (untracked base) */
L_100d3ee5c:;
    t175 = sub_100d67f90(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3ee64 */
    /* [x21 + 0x0] = t175; (untracked base) */  /* 0x100d3ee6c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ee70 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3ee78 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ee84 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3eeb4 */
    goto L_100d3f08c;  /* 0x100d3eeb4 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) < (*(uint32_t *)(t163)))) goto L_100d3d754;  /* 0x100d3eed0 */
L_100d3eed8:;
    /* [x21 + 0x0] = *(uint32_t *)(t163); (untracked base) */  /* 0x100d3eedc */
    /* [x21 + 0x8] = *(uint32_t *)(t163); (untracked base) */  /* 0x100d3eee0 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3eee4 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3eeec */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3eef8 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3ef28 */
    goto L_100d3f08c;  /* 0x100d3ef28 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000))) goto L_100d3ef4c;  /* 0x100d3ef48 */
    goto L_100d3eeb8;  /* 0x100d3ef48 */
    /* ldrsw x8, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(t163)))) goto L_100d3e6b0;  /* 0x100d3ef68 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3ef70 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3ef78 */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3ef84 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3efb4 */
    goto L_100d3f08c;  /* 0x100d3efb4 */
L_100d3efb8:;
    t176 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) == (ax_dispatch(0x101db1498, (((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)) ? 1 : 0))) ? 1 : 0);  /* 0x100d3efc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db14f8, t176));  /* table 101db14f8, 64 entries */  /* 0x100d3efd4 */
    return 0;  /* 0x100d3efd4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t163)) == (*(uint32_t *)(t163)))) goto L_100d3ef2c;  /* 0x100d3eff0 */
    goto L_100d3e72c;  /* 0x100d3eff0 */
    t177 = ((ax_dispatch(0x101db0f68, ((*(uint32_t *)(t163)) == (*(uint32_t *)(t163)) ? 1 : 0))) < (*(uint32_t *)(t163) + 0x200000) ? 1 : 0);  /* 0x100d3effc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db0f28, t177));  /* table 101db0f28, 64 entries */  /* 0x100d3f010 */
    return 0;  /* 0x100d3f010 */
    t178 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3f01c */
    t179 = sub_100d67634(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3f028 */
    /* ldr w2, [x210] (untracked base) */
    t180 = sub_100d68530(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3f038 */
    /* [x21 + 0x0] = t180; (untracked base) */  /* 0x100d3f040 */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3f044 */
    *(uint8_t *)(a0 + 0x70) = *(uint32_t *)(t163);  /* 0x100d3f04c */
    *(uint64_t *)(a0 + 0x6c) = 0xbe990000;  /* 0x100d3f058 */
    /* decoy store removed: slot never read */
    if ((((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) & 0xffbf0000) == (*(uint32_t *)(t163)))) goto L_100d3f10c;  /* 0x100d3f088 */
L_100d3f08c:;
    t181 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) < (fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) - (*(uint32_t *)(t163)) ? 1 : 0);  /* 0x100d3f094 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db14a8, t181));  /* table 101db14a8, 64 entries */  /* 0x100d3f0a8 */
    return 0;  /* 0x100d3f0a8 */
L_100d3f0ac:;
    t182 = ((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) < (fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))))) ? 1 : 0);  /* 0x100d3f0b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db14b8, t182));  /* table 101db14b8, 64 entries */  /* 0x100d3f0c4 */
    return 0;  /* 0x100d3f0c4 */
L_100d3f0c8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) < (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f0e8;  /* 0x100d3f0e4 */
    goto L_100d3cee4;  /* 0x100d3f0e4 */
L_100d3f0e8:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(((uint64_t)ax_frame) + 0xde8)) == (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f10c;  /* 0x100d3f108 */
    goto L_100d3ede4;  /* 0x100d3f108 */
L_100d3f10c:;
    *(uint8_t *)(a0 + 0x75) = *(uint32_t *)(t163);  /* 0x100d3f10c */
L_100d3f110:;
    return (uint64_t)t180;  /* 0x100d3f134 */
L_100d3f138:;
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3f138 */
    goto L_100d3f378;  /* 0x100d3f13c */
L_100d3f140:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t163)) < (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f160;  /* 0x100d3f15c */
    goto L_100d3eff4;  /* 0x100d3f15c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t163)) < (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f180;  /* 0x100d3f17c */
    goto L_100d3f32c;  /* 0x100d3f17c */
    /* decoy store removed: slot never read */
    t183 = ax_dispatch(0x101db11c8, ((*(uint32_t *)(t163)) & (*(uint32_t *)(t163)) == (*(uint32_t *)(t163) + 0x200000) ? 1 : 0));  /* 0x100d3f1a8 */
    ax_indirect_jump(t183);  /* runtime-computed target */  /* 0x100d3f1b0 */
    return 0;  /* 0x100d3f1b0 */
    /* ldrb w8, [x21 + 0x17] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == (*(uint32_t *)(t163)))) goto L_100d3cf48;  /* 0x100d3f1d0 */
    t184 = ((*(uint32_t *)(t163)) + (*(uint32_t *)(t163)) | (*(uint32_t *)(t163)) + (*(uint32_t *)(t163)) + 0x200000) - (0x200000 & (*(uint32_t *)(t163)) + (*(uint32_t *)(t163)) | (*(uint32_t *)(t163)) + (*(uint32_t *)(t163)));  /* 0x100d3f1dc */
    /* decoy store removed: slot never read */
    if ((t184 < (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f200;  /* 0x100d3f1fc */
    goto L_100d3e83c;  /* 0x100d3f1fc */
    /* decoy store removed: slot never read */
    if ((t184 < (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f220;  /* 0x100d3f21c */
    goto L_100d3e180;  /* 0x100d3f21c */
    /* decoy store removed: slot never read */
    if ((t184 < (*(uint32_t *)(t163) + 0x200000))) goto L_100d3f240;  /* 0x100d3f23c */
    goto L_100d3f140;  /* 0x100d3f23c */
    /* decoy store removed: slot never read */
    if ((t184 < 0x200000)) goto L_100d3efd8;  /* 0x100d3f258 */
    goto L_100d3d06c;  /* 0x100d3f258 */
    /* ldr w27, [x21 + 0x10] (untracked base) */
    t185 = ((*(uint32_t *)(t163)) + (*(uint32_t *)(t163)) | (*(uint32_t *)(t163)) + (*(uint32_t *)(t163)) == (*(uint32_t *)(t163)) ? 1 : 0);  /* 0x100d3f264 */
    /* ldp w9, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db11e8, t185));  /* table 101db11e8, 64 entries */  /* 0x100d3f27c */
    return 0;  /* 0x100d3f27c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == t184)) goto L_100d3f2a8;  /* 0x100d3f29c */
    /* [x21 + 0x0] = t184; (untracked base) */  /* 0x100d3f2a0 */
    goto L_100d3f2b0;  /* 0x100d3f2a4 */
L_100d3f2a8:;
    /* ldr w8, [x210] (untracked base) */
    /* [x21 + 0x4] = x0; (untracked base) */  /* 0x100d3f2ac */
    /* [x21 + 0xc] = x0; (untracked base) */  /* 0x100d3f2ac */
L_100d3f2b0:;
    t186 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3f2b8 */
    /* ldr w2, [x210] (untracked base) */
    /* ldrb w3, [x21 + 0x17] (untracked base) */
    t187 = sub_100d67acc(fp - (*(uint32_t *)(t163)), a0, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3f2d0 */
    /* decoy store removed: slot never read */
    if ((x0 > (*(uint32_t *)(t163)))) goto L_100d3f2f0;  /* 0x100d3f2ec */
    goto L_100d3d4c4;  /* 0x100d3f2ec */
    /* ldrb w11, [x21 + 0x16] (untracked base) */
    t188 = (0x101db11f8 == (*(uint32_t *)((x0 == (*(uint32_t *)(t163)) ? fp - (*(uint32_t *)(t163)) : x21 + (*(uint32_t *)(t163))))) ? 1 : 0);  /* 0x100d3f314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1228, t188));  /* table 101db1228, 64 entries */  /* 0x100d3f328 */
    return 0;  /* 0x100d3f328 */
    t189 = sub_100d40f94(a0, x21, x0, x0, fp - (*(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4)))), *(uint32_t *)((x0 == 0x0 ? ((uint64_t)ax_frame) + 0xdd4 : *(uint64_t *)(((uint64_t)ax_frame) + 0x4))));  /* 0x100d3f334 */
    /* ldp w8, [x21 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) goto L_100d3ee58;  /* 0x100d3f354 */
L_100d3f358:;
    /* decoy store removed: slot never read */
    if ((x0 < x0)) goto L_100d3f138;  /* 0x100d3f370 */
L_100d3f374:;
L_100d3f378:;
    /* [x21 + 0x0] = x0; (untracked base) */  /* 0x100d3f378 */
    /* [x21 + 0x8] = x0; (untracked base) */  /* 0x100d3f37c */
    /* [x21 + 0x16] = 0; (untracked base) */  /* 0x100d3f380 */
    goto L_100d3ee5c;  /* 0x100d3f384 */
L_100d3cf48:;  /* target 0x100d3cf48 was not a block leader */
    /* control continues at the address above */
L_100d3cf6c:;  /* target 0x100d3cf6c was not a block leader */
    /* control continues at the address above */
L_100d3d06c:;  /* target 0x100d3d06c was not a block leader */
    /* control continues at the address above */
L_100d3d180:;  /* target 0x100d3d180 was not a block leader */
    /* control continues at the address above */
L_100d3d4c4:;  /* target 0x100d3d4c4 was not a block leader */
    /* control continues at the address above */
L_100d3d610:;  /* target 0x100d3d610 was not a block leader */
    /* control continues at the address above */
L_100d3d68c:;  /* target 0x100d3d68c was not a block leader */
    /* control continues at the address above */
L_100d3d6f0:;  /* target 0x100d3d6f0 was not a block leader */
    /* control continues at the address above */
L_100d3d754:;  /* target 0x100d3d754 was not a block leader */
    /* control continues at the address above */
L_100d3d84c:;  /* target 0x100d3d84c was not a block leader */
    /* control continues at the address above */
L_100d3d884:;  /* target 0x100d3d884 was not a block leader */
    /* control continues at the address above */
L_100d3d8d0:;  /* target 0x100d3d8d0 was not a block leader */
    /* control continues at the address above */
L_100d3d948:;  /* target 0x100d3d948 was not a block leader */
    /* control continues at the address above */
L_100d3dc0c:;  /* target 0x100d3dc0c was not a block leader */
    /* control continues at the address above */
L_100d3dcb4:;  /* target 0x100d3dcb4 was not a block leader */
    /* control continues at the address above */
L_100d3dcd4:;  /* target 0x100d3dcd4 was not a block leader */
    /* control continues at the address above */
L_100d3dd44:;  /* target 0x100d3dd44 was not a block leader */
    /* control continues at the address above */
L_100d3dd68:;  /* target 0x100d3dd68 was not a block leader */
    /* control continues at the address above */
L_100d3ddc8:;  /* target 0x100d3ddc8 was not a block leader */
    /* control continues at the address above */
L_100d3ddfc:;  /* target 0x100d3ddfc was not a block leader */
    /* control continues at the address above */
L_100d3de20:;  /* target 0x100d3de20 was not a block leader */
    /* control continues at the address above */
L_100d3deac:;  /* target 0x100d3deac was not a block leader */
    /* control continues at the address above */
L_100d3ded8:;  /* target 0x100d3ded8 was not a block leader */
    /* control continues at the address above */
L_100d3dedc:;  /* target 0x100d3dedc was not a block leader */
    /* control continues at the address above */
L_100d3df40:;  /* target 0x100d3df40 was not a block leader */
    /* control continues at the address above */
L_100d3df8c:;  /* target 0x100d3df8c was not a block leader */
    /* control continues at the address above */
L_100d3e180:;  /* target 0x100d3e180 was not a block leader */
    /* control continues at the address above */
L_100d3e484:;  /* target 0x100d3e484 was not a block leader */
    /* control continues at the address above */
L_100d3e6b0:;  /* target 0x100d3e6b0 was not a block leader */
    /* control continues at the address above */
L_100d3e72c:;  /* target 0x100d3e72c was not a block leader */
    /* control continues at the address above */
L_100d3e83c:;  /* target 0x100d3e83c was not a block leader */
    /* control continues at the address above */
L_100d3ea98:;  /* target 0x100d3ea98 was not a block leader */
    /* control continues at the address above */
L_100d3eb68:;  /* target 0x100d3eb68 was not a block leader */
    /* control continues at the address above */
L_100d3eb6c:;  /* target 0x100d3eb6c was not a block leader */
    /* control continues at the address above */
L_100d3ec34:;  /* target 0x100d3ec34 was not a block leader */
    /* control continues at the address above */
L_100d3ed54:;  /* target 0x100d3ed54 was not a block leader */
    /* control continues at the address above */
L_100d3eeb8:;  /* target 0x100d3eeb8 was not a block leader */
    /* control continues at the address above */
L_100d3ef2c:;  /* target 0x100d3ef2c was not a block leader */
    /* control continues at the address above */
L_100d3ef4c:;  /* target 0x100d3ef4c was not a block leader */
    /* control continues at the address above */
L_100d3efd8:;  /* target 0x100d3efd8 was not a block leader */
    /* control continues at the address above */
L_100d3eff4:;  /* target 0x100d3eff4 was not a block leader */
    /* control continues at the address above */
L_100d3f160:;  /* target 0x100d3f160 was not a block leader */
    /* control continues at the address above */
L_100d3f180:;  /* target 0x100d3f180 was not a block leader */
    /* control continues at the address above */
L_100d3f200:;  /* target 0x100d3f200 was not a block leader */
    /* control continues at the address above */
L_100d3f220:;  /* target 0x100d3f220 was not a block leader */
    /* control continues at the address above */
L_100d3f240:;  /* target 0x100d3f240 was not a block leader */
    /* control continues at the address above */
L_100d3f280:;  /* target 0x100d3f280 was not a block leader */
    /* control continues at the address above */
L_100d3f2f0:;  /* target 0x100d3f2f0 was not a block leader */
    /* control continues at the address above */
L_100d3f32c:;  /* target 0x100d3f32c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100d3f388(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3f388 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = sub_100d82a98(((uint64_t)ax_frame) + 0x83, a1, a2, a3, a4, a5);  /* 0x100d3f3b8 */
    t2 = (uint64_t)_strlen(((uint64_t)ax_frame) + 0x83);  /* 0x100d3f3c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x83)) == 0xa)) {
        goto L_100d3f474;  /* 0x100d3f450 */
    }
    /* ldrb w8, [x20 + 0x17] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d3f474;  /* 0x100d3f470 */
    goto L_100d3f530;  /* 0x100d3f470 */
L_100d3f474:;
    /* ldrb w8, [x20 + 0xc] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d3f4d8;  /* 0x100d3f490 */
L_100d3f494:;
    /* ldp w8, [x20 + 0x4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x101db1588)) {
        goto L_100d3f4d8;  /* 0x100d3f4b0 */
    }
    /* ldr w2, [x200] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 < (*(uint32_t *)(a0 + 0x18)))) {
    L_100d3f4d8:;
        t3 = sub_100d68300(a0, x20, x0, a3, a4, a5);  /* 0x100d3f4e0 */
        /* ldr w1, [x200] (untracked base) */
        t4 = sub_100d68984(a0, x0, ((uint64_t)ax_frame) + 0x83, t2, a4, a5);  /* 0x100d3f4f4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db15c8, t4));  /* table 101db15c8, 64 entries */  /* 0x100d3f508 */
        return 0;  /* 0x100d3f508 */
    L_100d3f50c:;
        t5 = sub_100d694bc(x20, x0, 0x0, t2, a4, a5);  /* 0x100d3f51c */
    L_100d3f520:;
        /* ldr w8, [x200] (untracked base) */
        /* [x20 + 0x0] = x0 + t2; (untracked base) */  /* 0x100d3f528 */
        /* [x20 + 0x16] = 0; (untracked base) */  /* 0x100d3f52c */
    L_100d3f530:;
        *(uint8_t *)(a0 + 0x70) = 0x1;  /* 0x100d3f534 */
        *(uint64_t *)(a0 + 0x6c) = 0xbe99999a;  /* 0x100d3f540 */
        return (uint64_t)t5;  /* 0x100d3f554 */
    }
    t6 = sub_100d69880(a0, x20, 0x0, 0x1, 0x1, a5);  /* 0x100d3f568 */
    /* ldr w1, [x200] (untracked base) */
    t7 = sub_100d688e0(a0, x0, 0x1, 0x1, 0x1, a5);  /* 0x100d3f578 */
    /* ldr w1, [x200] (untracked base) */
    t8 = sub_100d68984(a0, x0, ((uint64_t)ax_frame) + 0x83, t2, 0x1, a5);  /* 0x100d3f58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (t8)));  /* runtime-computed target */  /* 0x100d3f5a0 */
    return 0;  /* 0x100d3f5a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((*(uint64_t *)(t8 + 0x8)) + 0x16)) == 0x0)) {
    L_100d3f5e8:;
        goto L_100d3f5f4;  /* 0x100d3f5ec */
    }
    /* 0x100d3f5f0: fmov s0, #-1.00000000 */
L_100d3f5f4:;
    return (uint64_t)t8;  /* 0x100d3f5f8 */
}

uint64_t sub_100d3f5fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3f5fc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x28)) < (a2 - 0x7679e260) + (a1 + 0x7679e260))) goto L_100d3f744;  /* 0x100d3f684 */
L_100d3f688:;
    t1 = ((((*(uint32_t *)(a0 + 0x28)) + 0xc70515f) - (a2 - 0x7679e260) + (a1 + 0x7679e260) - 0xc70515f) & 0x1) + ((((*(uint32_t *)(a0 + 0x28)) + 0xc70515f) - (a2 - 0x7679e260) + (a1 + 0x7679e260) - 0xc70515f) | 0x1);  /* 0x100d3f6bc */
    _memmove((*(uint64_t *)(a0 + 0x20)) + a1, ((*(uint64_t *)(a0 + 0x20)) + a1) + a2, t1);  /* 0x100d3f6c4 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x34)) < (a2 - 0x7679e260) + (a1 + 0x7679e260))) {
    L_100d3f6e8:;
        goto L_100d3f70c;  /* 0x100d3f6ec */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x34)) < ((*(uint32_t *)(a0 + 0x34)) - a2))) {
    L_100d3f70c:;
        *(uint64_t *)(a0 + 0x34) = (*(uint32_t *)(a0 + 0x34)) - a2;  /* 0x100d3f70c */
        goto L_100d3f718;  /* 0x100d3f710 */
    }
L_100d3f718:;
    *(uint64_t *)(a0 + 0x38) = *(uint32_t *)(a0 + 0x34);  /* 0x100d3f718 */
    *(uint64_t *)(a0 + 0x40) = *(uint32_t *)(a0 + 0x34);  /* 0x100d3f718 */
    *(uint8_t *)(a0 + 0x30) = 0x1;  /* 0x100d3f720 */
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x28)) - a2;  /* 0x100d3f72c */
    return (uint64_t)0;  /* 0x100d3f740 */
L_100d3f744:;
    t2 = sub_1017fa6d0(0, ((*(uint64_t *)(a0 + 0x20)) + a1) + a2, t1, a3, a4, a5);  /* 0x100d3f744 */
}

uint64_t sub_100d3f748(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3f748 */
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
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x240];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a2 == a3)) goto L_100d3faf0;  /* 0x100d3f874 */
L_100d3f878:;
    /* ldr w8, [x24 + 0x243c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d3fc00;  /* 0x100d3f89c */
L_100d3f8a0:;
    /* ldr w9, [x24 + 0x14d4] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == x0)) {
        goto L_100d3fc00;  /* 0x100d3f8c4 */
    }
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_100d3f9fc;  /* 0x100d3f8e4 */
L_100d3f8e8:;
    /* ldr w10, [x24 + 0x2450] (untracked base) */
    /* 0x100d3f914: ccmn w9, #1, #0, ge */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x28)) + ((a3 & ~ a2) << 0x1) - (a3 ^ a2) == x0)) {
        goto L_100d3fa40;  /* 0x100d3f92c */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0xc)) == 0x400000)) goto L_100d3faf0;  /* 0x100d3f948 */
L_100d3f94c:;
    /* ldr x9, [x24 + 0x2458] (untracked base) */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x20)) == x0)) {
        goto L_100d3fc04;  /* 0x100d3f96c */
    }
    t1 = ((((a3 & ~ a2) << 0x1) - (a3 ^ a2) << 0x2) < (((a3 & ~ a2) << 0x1) - (a3 ^ a2) > 0x100 ? ((a3 & ~ a2) << 0x1) - (a3 ^ a2) : 0x100) ? ((a3 & ~ a2) << 0x1) - (a3 ^ a2) << 0x2 : (((a3 & ~ a2) << 0x1) - (a3 ^ a2) > 0x100 ? ((a3 & ~ a2) << 0x1) - (a3 ^ a2) : 0x100));  /* 0x100d3f984 */
    /* ldr w10, [x24 + 0x2454] (untracked base) */
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x101db1688, (x0 < ((((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x2) ? 1 : 0));  /* 0x100d3f9b4 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x100d3f9bc */
    return 0;  /* 0x100d3f9bc */
L_100d3f9c0:;
    /* [x24 + 0x2450] = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x2; (untracked base) */  /* 0x100d3f9c0 */
    /* [x24 + 0x2448] = x0; (untracked base) */  /* 0x100d3f9c4 */
    *(uint64_t *)(a0 + 0x20) = x0;  /* 0x100d3f9c8 */
    /* [x24 + 0x2480] = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1; (untracked base) */  /* 0x100d3f9cc */
    *(uint64_t *)(a0 + 0x2c) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3f9d0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x28)) == a1)) goto L_100d3f9f0;  /* 0x100d3f9ec */
    goto L_100d3fa5c;  /* 0x100d3f9ec */
L_100d3f9f0:;
    goto L_100d3fa90;  /* 0x100d3f9f8 */
L_100d3f9fc:;
    t3 = (uint64_t)_strlen(a2);  /* 0x100d3fa00 */
    t4 = ((((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1) + (((((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1) | 0x200);  /* 0x100d3fa20 */
    /* 0x100d3fa24: ccmn w9, #1, #0, ge */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(((a3 & ~ a2) << 0x1) - (a3 ^ a2) + 0x50)) + ((((*(uint32_t *)(a0 + 0x28)) + t3) == (*(uint32_t *)(a1 + 0x2450)) ? 1 : 0)));  /* 0x100d3fa34 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100d3fa3c */
    return 0;  /* 0x100d3fa3c */
L_100d3fa40:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x28)) == a1)) goto L_100d3f9f0;  /* 0x100d3fa58 */
L_100d3fa5c:;
    _memmove(((*(uint64_t *)(a0 + 0x20)) + a1) + t3, (*(uint64_t *)(a0 + 0x20)) + a1, (((*(uint32_t *)(a0 + 0x28)) - 0x895319a9) - a1) + 0x895319a9);  /* 0x100d3fa8c */
L_100d3fa90:;
    _memcpy((*(uint64_t *)(a0 + 0x20)) + a1, a2, t3);  /* 0x100d3faa0 */
    *(uint8_t *)(((*(uint64_t *)(a0 + 0x20)) + (t3 + (*(uint32_t *)(a0 + 0x28))))) = 0;  /* 0x100d3fab0 */
    *(uint8_t *)(a0 + 0x30) = 0x1;  /* 0x100d3fab8 */
    *(uint64_t *)(a0 + 0x28) = (*(uint32_t *)(a0 + 0x28)) + t3;  /* 0x100d3fac4 */
    t6 = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t3) < ((*(uint32_t *)(a0 + 0x28)) + t3) ? (*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t3) : (*(uint32_t *)(a0 + 0x28)) + t3);  /* 0x100d3fadc */
    *(uint64_t *)(a0 + 0x38) = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t3) < 0x0 ? 0 : t6);  /* 0x100d3fae8 */
    *(uint64_t *)(a0 + 0x40) = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t3) < 0x0 ? 0 : t6);  /* 0x100d3fae8 */
    *(uint64_t *)(a0 + 0x34) = ((*(uint32_t *)(a0 + 0x34)) + ((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t3) < 0x0 ? 0 : t6);  /* 0x100d3faec */
L_100d3faf0:;
    return (uint64_t)0;  /* 0x100d3fb0c */
L_100d3fb10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t3 + 0x10)) + ((((*(uint32_t *)(a0 + 0x34)) < a1 ? 0 : t3) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3fb28 */
    return 0;  /* 0x100d3fb28 */
L_100d3fb2c:;
    goto L_100d3fb40;  /* 0x100d3fb38 */
L_100d3fb3c:;
L_100d3fb40:;
    t7 = (0x8 > ((((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x2) ? 0x8 : (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x2);  /* 0x100d3fb44 */
    t8 = sub_100d7dc8c(t7, a2, t3, a3, a4, a5);  /* 0x100d3fb4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x214)) + (((*(uint64_t *)(a1 + 0x2458)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3fb70 */
    return 0;  /* 0x100d3fb70 */
L_100d3fb74:;
    t9 = (uint64_t)_memcpy(t8, *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450));  /* 0x100d3fb7c */
    t10 = sub_100d7dea4(*(uint64_t *)(a1 + 0x2458), *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450), a3, a4, a5);  /* 0x100d3fb84 */
    *(uint64_t *)(a1 + 0x2454) = t7;  /* 0x100d3fb8c */
    *(uint64_t *)(a1 + 0x2450) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x2;  /* 0x100d3fb94 */
    *(uint64_t *)(a1 + 0x2480) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fba0 */
    *(uint64_t *)(a0 + 0x2c) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fba4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3fbc0 */
    return 0;  /* 0x100d3fbc0 */
L_100d3fbc4:;
    *(uint64_t *)(a1 + 0x2454) = t7;  /* 0x100d3fbc8 */
    *(uint64_t *)(a1 + 0x2450) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x2;  /* 0x100d3fbd0 */
    *(uint64_t *)(a1 + 0x2480) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fbdc */
    *(uint64_t *)(a0 + 0x2c) = (((a3 & ~ a2) << 0x1) - (a3 ^ a2) < 0x8 ? 0x20 : t1) + (*(uint32_t *)(a0 + 0x28)) + 0x1;  /* 0x100d3fbe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1d4)) + (((*(uint32_t *)(a0 + 0x28)) == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d3fbfc */
    return 0;  /* 0x100d3fbfc */
L_100d3fc00:;
    t11 = sub_1017fb17c(t10, *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450), a3, a4, a5);  /* 0x100d3fc00 */
L_100d3fc04:;
    t12 = sub_1017facb0(t11, *(uint64_t *)(a1 + 0x2458), *(int32_t *)(a1 + 0x2450), a3, a4, a5);  /* 0x100d3fc04 */
}

uint64_t sub_100d3fc08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3fc08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) < a1)) {
        goto L_100d3fd14;  /* 0x100d3fc90 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x0)) {
    L_100d3fcb0:;
        goto L_100d3fcc4;  /* 0x100d3fcbc */
    }
L_100d3fcc4:;
    t1 = sub_100d7dc8c((0x8 > a1 ? 0x8 : a1), a1, a2, a3, a4, a5);  /* 0x100d3fcd0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0)) {
    L_100d3fcf8:;
        t2 = (uint64_t)_memcpy(t1, *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0));  /* 0x100d3fd00 */
        t3 = sub_100d7dea4(*(uint64_t *)(a0 + 0x8), *(uint64_t *)(a0 + 0x8), *(int32_t *)(a0), a3, a4, a5);  /* 0x100d3fd08 */
    }
    *(uint64_t *)(a0 + 0x4) = (0x8 > a1 ? 0x8 : a1);  /* 0x100d3fd10 */
L_100d3fd14:;
    *(uint64_t *)(a0) = a1;  /* 0x100d3fd14 */
    return (uint64_t)t3;  /* 0x100d3fd28 */
}

uint64_t sub_100d3fd2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3fd2c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* ldr w9, [x19 + 0x24d8] (untracked base) */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d3fe8c;  /* 0x100d3fd88 */
    }
    /* ldr w8, [x19 + 0x24f8] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) {
        goto L_100d3fe8c;  /* 0x100d3fda8 */
    }
    /* ldr x0, [x19 + 0x1148] (untracked base) */
    t1 = sub_100ca1a60(x0, 0x2a, a2, a3, a4, a5);  /* 0x100d3fdb4 */
    /* ldr x9, [x19 + 0x1140] (untracked base) */
    /* [x19 + 0x2540] = *(uint32_t *)(x0 + 0x10); (untracked base) */  /* 0x100d3fdc0 */
    /* ldr x8, [x19 + 0x1148] (untracked base) */
    /* [x19 + 0x2518] = *(uint32_t *)(x0 + 0x40); (untracked base) */  /* 0x100d3fdcc */
    /* [x19 + 0x24e8] = *(uint32_t *)(x0 + 0x10); (untracked base) */  /* 0x100d3fdd4 */
    /* ldr d1, [x19 + 0x24f8] (untracked base) */
    *(uint64_t *)(x0 + 0x20) = x0;  /* 0x100d3fde0 */
    /* [x19 + 0x24f8] = x0; (untracked base) */  /* 0x100d3fde4 */
    /* ldr x12, [x19 + 0x2500] (untracked base) */
    *(uint64_t *)(x0 + 0x28) = x0;  /* 0x100d3fdf0 */
    /* [x19 + 0x2500] = *(uint64_t *)(x0 + 0x28); (untracked base) */  /* 0x100d3fdf4 */
    /* ldr d1, [x19 + 0x24d8] (untracked base) */
    *(uint64_t *)(x0) = x0;  /* 0x100d3fe00 */
    /* [x19 + 0x24d8] = x0; (untracked base) */  /* 0x100d3fe04 */
    /* ldr x12, [x19 + 0x24e0] (untracked base) */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d3fe10 */
    /* [x19 + 0x24e0] = *(uint64_t *)(x0 + 0x8); (untracked base) */  /* 0x100d3fe14 */
    *(uint64_t *)(x0 + 0x10) = (*(uint32_t *)(x0 + 0x10)) + ((*(uint32_t *)(x0 + 0x10)) ^ x0) - ((*(uint32_t *)(x0 + 0x10)) & x0);  /* 0x100d3fe28 */
    /* 0x100d3fe3c: smaddl x10, w10, w11, x9 */
    /* 0x100d3fe40: ccmp x10, x0, #0, ls */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(x0 + 0x38)) <= t1)) {
    L_100d3fe5c:;
        *(uint64_t *)(x0 + 0x40) = ((t1 - (*(uint64_t *)(x0 + 0x38))) >> x0) * 0xba2e0000;  /* 0x100d3fe70 */
        *(uint64_t *)(x0 + 0x10) = *(uint32_t *)(t1 + 0x4);  /* 0x100d3fe78 */
        return (uint64_t)t1;  /* 0x100d3fe88 */
    L_100d3fe8c:;
        t2 = sub_1017fb78c(t1, 0x2a, a2, a3, a4, a5);  /* 0x100d3fe8c */
    }
    t3 = sub_1017fc018(t2, 0x2a, a2, a3, a4, a5);  /* 0x100d3fe90 */
}

uint64_t sub_100d3fe94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3fe94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1140)) + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2540);  /* 0x100d3fec4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x40) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2518);  /* 0x100d3fed0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x10) = *(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24e8);  /* 0x100d3fed8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24f8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x20);  /* 0x100d3fee4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x20) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x20);  /* 0x100d3fee8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2500) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x28);  /* 0x100d3fef4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x28) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x2500);  /* 0x100d3fef8 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24d8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148));  /* 0x100d3ff04 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148));  /* 0x100d3ff08 */
    *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24e0) = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x8);  /* 0x100d3ff14 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x8) = *(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24e0);  /* 0x100d3ff18 */
    t1 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24d8)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148))) ? 1 : 0);  /* 0x100d3ff24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101db1728, t1));  /* table 101db1728, 64 entries */  /* 0x100d3ff44 */
    return 0;  /* 0x100d3ff44 */
    t2 = ((*(uint32_t *)((*(uint64_t *)(0x1020f86a0)) + 0x24f8)) == (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148))) ? 1 : 0);  /* 0x100d3ff50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)(0x1020f86a0)) + 0x1148)) + 0x101db1000) + (t2)));  /* runtime-computed target */  /* 0x100d3ff64 */
    return 0;  /* 0x100d3ff64 */
    return (uint64_t)a0;  /* 0x100d3ff70 */
    t3 = sub_1017fc550(a0, a1, a2, a3, a4, a5);  /* 0x100d3ff74 */
}

uint64_t sub_100d3ff78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100d3ff78 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_100d40154;  /* 0x100d4009c */
L_100d400a0:;
    /* ldr w8, [x21 + 0x243c] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == a0)) {
        goto L_100d40154;  /* 0x100d400bc */
    }
    /* [x21 + 0x24c0] = a0; (untracked base) */  /* 0x100d400c0 */
    /* ldr w8, [x21 + 0x2438] (untracked base) */
    /* decoy store removed: slot never read */
    if (((x0 | 0xfffffdff) == 0x1)) {
    L_100d400ec:;
        /* ldr w8, [x21 + 0x24cc] (untracked base) */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101db1778, x0 >> 0x1f));  /* table 101db1778, 64 entries */  /* 0x100d40104 */
        return 0;  /* 0x100d40104 */
    L_100d40108:;
        uint64_t t_10c = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d4010c */
        /* ldr x1, [x21 + 0x24d0] (untracked base) */
        /* decoy store removed: slot never read */
        if ((x0 == 0x0)) {
        L_100d40134:;
            /* ldrsw x2, [x21 + 0x24c8] (untracked base) */
            uint64_t t_13c = (uint64_t)_memcpy(t_10c, x0, x0);  /* 0x100d4013c */
            /* ldr x0, [x21 + 0x24d0] (untracked base) */
            uint64_t t_144 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100d40144 */
        }
        /* [x21 + 0x24cc] = 0; (untracked base) */  /* 0x100d4014c */
    L_100d40150:;
        /* [x21 + 0x24c8] = 0; (untracked base) */  /* 0x100d40150 */
    L_100d40154:;
        return (uint64_t)t_144;  /* 0x100d40168 */
    }
    /* ldr x1, [x21 + 0x2458] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_100d402cc;  /* 0x100d40188 */
L_100d4018c:;
    /* ldr w8, [x21 + 0x2440] (untracked base) */
    /* ldr w9, [x21 + 0x2450] (untracked base) */
    /* 0x100d40198: ccmp w9, w8, #4, ge */
    /* decoy store removed: slot never read */
    if ((x0 <= 0x0)) goto L_100d402d0;  /* 0x100d401b0 */
L_100d401b4:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)((x0) + (x0))) == 0x0)) {
        goto L_100d402d4;  /* 0x100d401d0 */
    }
    /* ldr w9, [x21 + 0x24cc] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((x0 > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d401f4 */
    return 0;  /* 0x100d401f4 */
L_100d401f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d40210 */
    return 0;  /* 0x100d40210 */
L_100d40214:;
    goto L_100d4023c;  /* 0x100d40228 */
L_100d4022c:;
    goto L_100d40298;  /* 0x100d40234 */
L_100d40238:;
L_100d4023c:;
    uint64_t t_248 = sub_100d7dc8c((0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1), x0, x0, a3, a4, a5);  /* 0x100d40248 */
    /* ldr x1, [x21 + 0x24d0] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100d4026c */
    return 0;  /* 0x100d4026c */
L_100d40270:;
    /* ldrsw x2, [x21 + 0x24c8] (untracked base) */
    uint64_t t_278 = (uint64_t)_memcpy(t_248, x0, x0);  /* 0x100d40278 */
    /* ldr x0, [x21 + 0x24d0] (untracked base) */
    uint64_t t_280 = sub_100d7dea4(x0, x0, x0, a3, a4, a5);  /* 0x100d40280 */
L_100d40284:;
    /* [x21 + 0x24cc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d40288 */
    /* ldr x1, [x21 + 0x2458] (untracked base) */
    /* ldr w8, [x21 + 0x2440] (untracked base) */
L_100d40298:;
    /* [x21 + 0x24c8] = x0 + 0x1; (untracked base) */  /* 0x100d40298 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100d402c4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100d402c4 */
    }
    { /* branch to 0x1018dac64 outside this function */ }  /* 0x100d402c8 */
L_100d402cc:;
    uint64_t t_2cc = sub_1017fd744(t_248, x0, x0 + 0x1, a3, a4, a5);  /* 0x100d402cc */
L_100d402d0:;
    uint64_t t_2d0 = sub_1017fd3d4(t_2cc, x0, x0 + 0x1, a3, a4, a5);  /* 0x100d402d0 */
L_100d402d4:;
    uint64_t t_2d4 = sub_1017fcd54(t_2d0, x0, x0 + 0x1, a3, a4, a5);  /* 0x100d402d4 */
}