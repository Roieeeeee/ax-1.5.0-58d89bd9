/* helpers around 0x101700000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101700b40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101700b40 */
{
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700b78:;
    L_101700b7c:;
        goto L_101700d90;  /* 0x101700b7c */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700b90:;
    L_101700b94:;
        goto L_101700d90;  /* 0x101700b94 */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700ba8:;
    L_101700bac:;
        goto L_101700d90;  /* 0x101700bac */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700bd4:;
    L_101700bd8:;
        goto L_101700d90;  /* 0x101700bd8 */
    }
    if ((((/* flags not traced: ls */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700bf8:;
    L_101700bfc:;
        goto L_101700d90;  /* 0x101700bfc */
    }
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700c68;  /* 0x101700c30 */
L_101700c34:;
L_101700c38:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700c5c:;
    L_101700c60:;
        goto L_101700d90;  /* 0x101700c60 */
    }
    goto L_101700c98;  /* 0x101700c64 */
L_101700c68:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700c94;  /* 0x101700c88 */
L_101700c8c:;
L_101700c90:;
    goto L_101700d90;  /* 0x101700c90 */
L_101700c94:;
L_101700c98:;
    /* decoy store removed: slot never read */
L_101700ca4:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700ce4;  /* 0x101700cb0 */
L_101700cb4:;
L_101700cb8:;
    /* decoy store removed: slot never read */
    goto L_101700d10;  /* 0x101700ce0 */
L_101700ce4:;
    /* decoy store removed: slot never read */
L_101700d10:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700d90;  /* 0x101700d1c */
L_101700d20:;
L_101700d24:;
    /* indirect call through *(uint64_t *)(a4 + 0x10) */  /* 0x101700d34 */
    if (((a4 >> 0) & 1) != 0) goto L_101700d44;  /* 0x101700d38 */
L_101700d3c:;
L_101700d40:;
    goto L_101700d90;  /* 0x101700d40 */
L_101700d44:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700d70;  /* 0x101700d50 */
L_101700d54:;
L_101700d58:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700d70;  /* 0x101700d64 */
L_101700d68:;
L_101700d6c:;
    goto L_101700d90;  /* 0x101700d6c */
L_101700d70:;
L_101700d74:;
    /* decoy store removed: slot never read */
    goto L_101700ca4;  /* 0x101700d8c */
L_101700d90:;
    return (uint64_t)a4;  /* 0x101700d98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101700e38;  /* 0x101700dbc */
L_101700dc0:;
    ax_indirect_jump(0x101700dd8 + (*(int32_t *)((0x101700e44) + (((/* subs */ 0) <= 0x6 ? /* subs */ 0 : 0)))));  /* runtime-computed target */  /* 0x101700de0 */
    return 0;  /* 0x101700de0 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x8;  /* 0x101700de8 */
    goto L_101700e38;  /* 0x101700dec */
L_101700df0:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x4;  /* 0x101700df4 */
    goto L_101700e38;  /* 0x101700df8 */
L_101700dfc:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x10;  /* 0x101700e00 */
    goto L_101700e38;  /* 0x101700e04 */
L_101700e08:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x8;  /* 0x101700e0c */
    goto L_101700e38;  /* 0x101700e10 */
L_101700e14:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x4;  /* 0x101700e18 */
    goto L_101700e38;  /* 0x101700e1c */
L_101700e20:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x2;  /* 0x101700e24 */
    goto L_101700e38;  /* 0x101700e28 */
L_101700e2c:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5f) = 0x1;  /* 0x101700e30 */
L_101700e38:;
    return (uint64_t)*(uint8_t *)(((uint64_t)ax_frame) + 0x5f);  /* 0x101700e40 */
L_101700e44:;
    /* 0x101700e44: udf #0xc */
L_101700e48:;
    /* 0x101700e48: udf #0x18 */
L_101700e4c:;
    /* 0x101700e4c: udf #0x24 */
L_101700e50:;
    /* 0x101700e50: udf #0x30 */
L_101700e54:;
    /* 0x101700e54: udf #0x3c */
L_101700e58:;
    /* 0x101700e58: udf #0x48 */
L_101700e5c:;
    /* 0x101700e5c: udf #0x54 */
L_101700e60:;
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x5e) = *(uint8_t *)(((uint64_t)ax_frame) + 0x5f);  /* 0x101700e6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x5e) >> 0) & 1) == 0) goto L_101700ea8;  /* 0x101700e90 */
L_101700e94:;
L_101700e98:;
    /* decoy store removed: slot never read */
L_101700ea8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((/* subs */ 0 >> 0) & 1) == 0) goto L_101700ee8;  /* 0x101700eb4 */
L_101700eb8:;
L_101700ebc:;
    if (((a3 >> 0) & 1) == 0) goto L_101700ee8;  /* 0x101700ec0 */
L_101700ec4:;
L_101700ec8:;
    *(uint64_t *)(a6) = -1;  /* 0x101700ed0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_101700f18;  /* 0x101700ee4 */
L_101700ee8:;
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x5e) >> 0) & 1) != 0) goto L_101700f04;  /* 0x101700eec */
L_101700ef0:;
L_101700ef4:;
    *(uint64_t *)(a6) = 0x7c000000;  /* 0x101700efc */
    goto L_101700f14;  /* 0x101700f00 */
L_101700f04:;
    *(uint64_t *)(a6) = -67108864;  /* 0x101700f0c */
L_101700f14:;
L_101700f18:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(a5) = ((/* subs */ 0) != 0x6 ? -1811939328 : 0x14000000) | (((/* subs */ 0) / 0x4) & 0x3ffffff);  /* 0x101700f58 */
    return (uint64_t)0x0;  /* 0x101700f64 */
}

uint64_t sub_101700f68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101700f68 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700fa0:;
    L_101700fa4:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_101700fb4:;
        L_101700fb8:;
            *(uint8_t *)(a3) = 0;  /* 0x101700fbc */
        }
        goto L_10170101c;  /* 0x101700fc4 */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101700fe0:;
    L_101700fe4:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_101700ff4:;
        L_101700ff8:;
            *(uint8_t *)(a3) = 0x1;  /* 0x101701000 */
        }
        goto L_101701018;  /* 0x101701008 */
    }
    /* decoy store removed: slot never read */
    goto L_10170106c;  /* 0x101701014 */
L_101701018:;
L_10170101c:;
    t1 = sub_1017009f8(a0 & 0x3ffffff, 0x1a, a2, a3, a4, a5);  /* 0x101701030 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701048:;
    L_10170104c:;
        *(uint64_t *)(a2) = a1 + t1;  /* 0x10170105c */
    }
    /* decoy store removed: slot never read */
L_10170106c:;
    return (uint64_t)0;  /* 0x101701078 */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x6a) = 0;  /* 0x101701088 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint16_t *)(((uint64_t)ax_frame) + 0x3e) = a5;  /* 0x1017010a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x6a) >> 0) & 1) == 0) {
    L_1017010c8:;
    L_1017010cc:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if (((0x1a >> 0) & 1) == 0) goto L_101701184;  /* 0x1017010f4 */
L_1017010f8:;
L_1017010fc:;
    if (((a3 >> 0) & 1) == 0) goto L_101701184;  /* 0x101701100 */
L_101701104:;
L_101701108:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: lt */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701150;  /* 0x101701134 */
L_101701138:;
L_10170113c:;
    if ((((/* flags not traced: le */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170115c;  /* 0x101701148 */
L_10170114c:;
L_101701150:;
    /* decoy store removed: slot never read */
    goto L_101701204;  /* 0x101701158 */
L_10170115c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101701184:;
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x3e) >> 0) & 1) == 0) goto L_1017011b4;  /* 0x101701188 */
L_10170118c:;
L_101701190:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017011b4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017011d8;  /* 0x1017011c0 */
L_1017011c4:;
L_1017011c8:;
    *(uint64_t *)(a6) = (0x54000000 | ((*(uint8_t *)(((uint64_t)ax_frame) + 0x6b)) & 0x1)) | ((/* subs */ 0) / 0x4) | ((*(uint8_t *)(((uint64_t)ax_frame) + 0x3f)) & 0xf);  /* 0x1017011d0 */
L_1017011d8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017011fc;  /* 0x1017011e4 */
L_1017011e8:;
L_1017011ec:;
    *(uint64_t *)(a7) = -1;  /* 0x1017011f4 */
L_1017011fc:;
    /* decoy store removed: slot never read */
L_101701204:;
    return (uint64_t)0;  /* 0x10170120c */
}

uint64_t sub_101701210(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101701210 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170124c:;
    L_101701250:;
        /* decoy store removed: slot never read */
        goto L_101701318;  /* 0x101701258 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170126c:;
    L_101701270:;
        t1 = sub_1017009f8((a0 >> 0x5) & 0x7ffff, 0x13, a2, a3, a4, a5);  /* 0x101701288 */
        /* decoy store removed: slot never read */
        *(uint64_t *)(a2) = a1 + t1;  /* 0x1017012a0 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017012b8:;
    L_1017012bc:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0x1;  /* 0x1017012c4 */
        /* decoy store removed: slot never read */
        *(uint16_t *)(a3) = *(uint16_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1017012d8 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017012f0:;
    L_1017012f4:;
        *(uint8_t *)(a4) = (/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x101701308 */
    }
    /* decoy store removed: slot never read */
L_101701318:;
    return (uint64_t)0;  /* 0x101701324 */
}

uint64_t sub_101701328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101701328 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701398:;
    L_10170139c:;
        /* decoy store removed: slot never read */
        goto L_1017015a8;  /* 0x1017013a4 */
    }
    *(uint8_t *)(((uint64_t)ax_frame) + 0x33) = 0;  /* 0x1017013a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 >> 0) & 1) == 0) {
    L_1017013c4:;
    L_1017013c8:;
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x33) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x7f)) & 0x1;  /* 0x1017013e0 */
        if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x33) >> 0) & 1) == 0) {
        L_1017013ec:;
        L_1017013f0:;
            /* decoy store removed: slot never read */
        }
    }
    if (((a1 >> 0) & 1) == 0) goto L_101701500;  /* 0x101701408 */
L_10170140c:;
L_101701410:;
    if (((a3 >> 0) & 1) == 0) goto L_101701500;  /* 0x101701414 */
L_101701418:;
L_10170141c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x33) >> 0) & 1) == 0) {
    L_101701448:;
    L_10170144c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x33) >> 0) & 1) == 0) {
    L_101701480:;
    L_101701484:;
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: gt */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017014a4:;
    L_1017014a8:;
        if ((((/* flags not traced: ge */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017014c8;  /* 0x1017014b4 */
    L_1017014b8:;
    }
    /* decoy store removed: slot never read */
    goto L_1017015a8;  /* 0x1017014c4 */
L_1017014c8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (0x90000000 | ((((/* subs */ 0) >> 0xc) & 0x1fffff) & 0x3)) | ((((/* subs */ 0) >> 0xc) & 0x1fffff) & 0xfffffffffffffffc);  /* 0x1017014f4 */
    /* decoy store removed: slot never read */
L_101701500:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701558;  /* 0x10170150c */
L_101701510:;
L_101701514:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701534;  /* 0x101701520 */
L_101701524:;
L_101701528:;
    /* decoy store removed: slot never read */
    goto L_1017015a8;  /* 0x101701530 */
L_101701534:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101701558:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170157c;  /* 0x101701564 */
L_101701568:;
L_10170156c:;
    *(uint64_t *)(a7) = t1 | (a6 & 0x1f);  /* 0x101701574 */
L_10170157c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017015a0;  /* 0x101701588 */
L_10170158c:;
L_101701590:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xac)) = 0xffffffff;  /* 0x101701598 */
L_1017015a0:;
    /* decoy store removed: slot never read */
L_1017015a8:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017015d4;  /* 0x1017015c8 */
L_1017015cc:;
L_1017015d0:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1017015d0 */
L_1017015d4:;
    return (uint64_t)0;  /* 0x1017015e0 */
}

uint64_t sub_1017015e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017015e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x23) = 0;  /* 0x101701608 */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701628:;
    L_10170162c:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x23) = 0x1;  /* 0x101701630 */
        goto L_101701670;  /* 0x101701634 */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701654:;
    L_101701658:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x23) = 0;  /* 0x101701658 */
        goto L_10170166c;  /* 0x10170165c */
    }
    /* decoy store removed: slot never read */
    goto L_101701784;  /* 0x101701668 */
L_10170166c:;
L_101701670:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701710;  /* 0x10170167c */
L_101701680:;
L_101701684:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x23) >> 0) & 1) == 0) {
    L_1017016b4:;
    L_1017016b8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_1017009f8(((a0 >> 0x1d) & 0x3) | ((a0 >> 0x3) & 0x1ffffc) << 0xc, 0x21, a2, a3, a4, a5);  /* 0x1017016d8 */
        /* decoy store removed: slot never read */
        goto L_1017016f8;  /* 0x1017016e0 */
    }
    t2 = sub_1017009f8(((a0 >> 0x1d) & 0x3) | ((a0 >> 0x3) & 0x1ffffc) << 0xc, 0x15, a2, a3, a4, a5);  /* 0x1017016ec */
    /* decoy store removed: slot never read */
L_1017016f8:;
    *(uint64_t *)(a2) = (a1 & 0xfffffffffffff000) + t2;  /* 0x101701708 */
L_101701710:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701720:;
    L_101701724:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0x6;  /* 0x10170172c */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x8) = a0 & 0x1f;  /* 0x10170173c */
        *(uint64_t *)(a3) = *(uint64_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x101701744 */
        *(uint64_t *)(a3 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x10170174c */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701764:;
    L_101701768:;
        *(uint8_t *)(a4) = (*(uint8_t *)(((uint64_t)ax_frame) + 0x23)) & 0x1;  /* 0x101701774 */
    }
    /* decoy store removed: slot never read */
L_101701784:;
    return (uint64_t)0;  /* 0x101701790 */
}

uint64_t sub_101701794(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101701794 */
{
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = a1;  /* 0x1017017c4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = a2;  /* 0x1017017cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x47) = a0;  /* 0x1017017e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017017fc:;
    L_101701800:;
        /* decoy store removed: slot never read */
        goto L_101701aa0;  /* 0x101701808 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701830:;
    L_101701834:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_101701844:;
        L_101701848:;
            if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
            L_101701858:;
                goto L_101701880;  /* 0x101701858 */
            }
            /* decoy store removed: slot never read */
            goto L_10170188c;  /* 0x101701868 */
            }
        goto L_10170188c;  /* 0x10170186c */
            }
    /* decoy store removed: slot never read */
    goto L_10170188c;  /* 0x10170187c */
L_101701880:;
    /* decoy store removed: slot never read */
    goto L_101701aa0;  /* 0x101701888 */
L_10170188c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017019b8;  /* 0x101701898 */
L_10170189c:;
L_1017018a0:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701910;  /* 0x1017018b8 */
L_1017018bc:;
L_1017018c0:;
    if (((a5 >> 0) & 1) == 0) goto L_10170190c;  /* 0x1017018c4 */
L_1017018c8:;
L_1017018cc:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701908;  /* 0x1017018e0 */
L_1017018e4:;
L_1017018e8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701908;  /* 0x1017018f4 */
L_1017018f8:;
L_1017018fc:;
    /* decoy store removed: slot never read */
    goto L_101701aa0;  /* 0x101701904 */
L_101701908:;
L_10170190c:;
    goto L_101701994;  /* 0x10170190c */
L_101701910:;
    /* decoy store removed: slot never read */
    if (((a5 >> 0) & 1) == 0) goto L_101701990;  /* 0x101701920 */
L_101701924:;
L_101701928:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170198c;  /* 0x10170193c */
L_101701940:;
L_101701944:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170198c;  /* 0x101701950 */
L_101701954:;
L_101701958:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170198c;  /* 0x101701964 */
L_101701968:;
L_10170196c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170198c;  /* 0x101701978 */
L_10170197c:;
L_101701980:;
    /* decoy store removed: slot never read */
    goto L_101701aa0;  /* 0x101701988 */
L_10170198c:;
L_101701990:;
L_101701994:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017019b8:;
    if (((a3 >> 0) & 1) == 0) {
    L_1017019c0:;
    L_1017019c4:;
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: lo */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1017019dc:;
        L_1017019e0:;
            /* decoy store removed: slot never read */
            goto L_101701aa0;  /* 0x1017019e8 */
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if (((a5 >> 0) & 1) == 0) goto L_101701a50;  /* 0x101701a14 */
L_101701a18:;
L_101701a1c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101701a50:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701a74;  /* 0x101701a5c */
L_101701a60:;
L_101701a64:;
    *(uint64_t *)(a7) = ((0xf2800000 | (a2 & 0x1f)) | a4) | ((a6 / 0x10) & 0x3);  /* 0x101701a6c */
L_101701a74:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701a98;  /* 0x101701a80 */
L_101701a84:;
L_101701a88:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) = 0xffffffff;  /* 0x101701a90 */
L_101701a98:;
    /* decoy store removed: slot never read */
L_101701aa0:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701acc;  /* 0x101701ac0 */
L_101701ac4:;
L_101701ac8:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x101701ac8 */
L_101701acc:;
    return (uint64_t)0;  /* 0x101701ad8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701b1c;  /* 0x101701b08 */
L_101701b0c:;
L_101701b10:;
    /* decoy store removed: slot never read */
    goto L_101701ca0;  /* 0x101701b18 */
L_101701b1c:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x77) = 0;  /* 0x101701b1c */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x76) = 0x0;  /* 0x101701b2c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701b7c;  /* 0x101701b40 */
L_101701b44:;
L_101701b48:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701b88;  /* 0x101701b54 */
L_101701b58:;
L_101701b5c:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701b94;  /* 0x101701b68 */
L_101701b6c:;
L_101701b70:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x77) = 0x6b;  /* 0x101701b74 */
    goto L_101701ba0;  /* 0x101701b78 */
L_101701b7c:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x77) = 0x6e;  /* 0x101701b80 */
    goto L_101701ba0;  /* 0x101701b84 */
L_101701b88:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x77) = 0x7a;  /* 0x101701b8c */
    goto L_101701ba0;  /* 0x101701b90 */
L_101701b94:;
    /* decoy store removed: slot never read */
    goto L_101701ca0;  /* 0x101701b9c */
L_101701ba0:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701c10;  /* 0x101701bac */
L_101701bb0:;
L_101701bb4:;
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x68) = 0x6;  /* 0x101701bd8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x70) = 0x0;  /* 0x101701bf8 */
    *(uint64_t *)(a1) = *(uint64_t *)(((uint64_t)ax_frame) + 0x68);  /* 0x101701c00 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x70);  /* 0x101701c08 */
L_101701c10:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701c40;  /* 0x101701c1c */
L_101701c20:;
L_101701c24:;
    *(uint64_t *)(a2) = 0x0;  /* 0x101701c38 */
L_101701c40:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701c74;  /* 0x101701c4c */
L_101701c50:;
L_101701c54:;
    *(uint64_t *)(a3) = 0x0;  /* 0x101701c6c */
L_101701c74:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701c98;  /* 0x101701c80 */
L_101701c84:;
L_101701c88:;
    *(uint8_t *)(a4) = *(uint8_t *)(((uint64_t)ax_frame) + 0x77);  /* 0x101701c90 */
L_101701c98:;
    /* decoy store removed: slot never read */
L_101701ca0:;
    return (uint64_t)0;  /* 0x101701ca8 */
}

uint64_t sub_101701cac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101701cac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c) = a0;  /* 0x101701ccc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x54) = a1;  /* 0x101701cd0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701d84;  /* 0x101701d28 */
L_101701d2c:;
L_101701d30:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701d84;  /* 0x101701d3c */
L_101701d40:;
L_101701d44:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701d70:;
    L_101701d74:;
        /* decoy store removed: slot never read */
        goto L_101701e94;  /* 0x101701d7c */
    }
L_101701d84:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701d94:;
    L_101701d98:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701df4:;
    L_101701df8:;
        /* decoy store removed: slot never read */
        t1 = (0x2a0003e0 | ((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1)) | (a1 & 0x1f) | ((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1);  /* 0x101701e18 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701e54:;
    L_101701e58:;
        *(uint64_t *)(a4) = t1 | (a3 & 0x1f);  /* 0x101701e60 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701e78:;
    L_101701e7c:;
        *(uint64_t *)(a5) = 0xffffffff;  /* 0x101701e84 */
    }
    /* decoy store removed: slot never read */
L_101701e94:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101701eb8:;
    L_101701ebc:;
        ___stack_chk_fail(a0, a1, a2);  /* 0x101701ebc */
    }
    return (uint64_t)0;  /* 0x101701ecc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701f14;  /* 0x101701f00 */
L_101701f04:;
L_101701f08:;
    /* decoy store removed: slot never read */
    goto L_101701fe4;  /* 0x101701f10 */
L_101701f14:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701f84;  /* 0x101701f3c */
L_101701f40:;
L_101701f44:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x4c) = 0x6;  /* 0x101701f4c */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x54) = 0x0;  /* 0x101701f6c */
    *(uint64_t *)(a1) = *(uint64_t *)(((uint64_t)ax_frame) + 0x4c);  /* 0x101701f74 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x54);  /* 0x101701f7c */
L_101701f84:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101701fdc;  /* 0x101701f90 */
L_101701f94:;
L_101701f98:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x40) = 0x6;  /* 0x101701fa0 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x48) = 0x0;  /* 0x101701fc4 */
    *(uint64_t *)(a2) = *(uint64_t *)(((uint64_t)ax_frame) + 0x40);  /* 0x101701fcc */
    *(uint64_t *)(a2 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x48);  /* 0x101701fd4 */
L_101701fdc:;
    /* decoy store removed: slot never read */
L_101701fe4:;
    return (uint64_t)0;  /* 0x101701fec */
}

uint64_t sub_101701ff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101701ff0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x64) = a0;  /* 0x101702010 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x5c) = a3;  /* 0x10170202c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702060:;
    L_101702064:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = -1;  /* 0x101702068 */
        goto L_1017022a0;  /* 0x10170206c */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702080:;
    L_101702084:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = -1;  /* 0x101702088 */
        goto L_1017022a0;  /* 0x10170208c */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017020f8;  /* 0x10170209c */
L_1017020a0:;
L_1017020a4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017020f8;  /* 0x1017020b0 */
L_1017020b4:;
L_1017020b8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017020e4:;
    L_1017020e8:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = -1;  /* 0x1017020ec */
        goto L_1017022a0;  /* 0x1017020f0 */
    }
L_1017020f8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702118:;
    L_10170211c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170218c;  /* 0x101702144 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702158:;
    L_10170215c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
L_10170218c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170219c:;
    L_1017021a0:;
        /* decoy store removed: slot never read */
        t1 = (0x11000000 | ((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1)) | ((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1) | (a1 & 0x1f);  /* 0x1017021b8 */
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017021fc;  /* 0x1017021d0 */
L_1017021d4:;
L_1017021d8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017021fc:;
    if (((a4 >> 0) & 1) == 0) goto L_101702250;  /* 0x101702200 */
L_101702204:;
L_101702208:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702230;  /* 0x10170221c */
L_101702220:;
L_101702224:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = -1;  /* 0x101702228 */
    goto L_1017022a0;  /* 0x10170222c */
L_101702230:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101702250:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702274;  /* 0x10170225c */
L_101702260:;
L_101702264:;
    *(uint64_t *)(a6) = (t1 | (a1 & 0x1f)) | a5;  /* 0x10170226c */
L_101702274:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702298;  /* 0x101702280 */
L_101702284:;
L_101702288:;
    *(uint64_t *)(a7) = 0xffbfffff;  /* 0x101702290 */
L_101702298:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x101702298 */
L_1017022a0:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017022cc;  /* 0x1017022c0 */
L_1017022c4:;
L_1017022c8:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x1017022c8 */
L_1017022cc:;
    return (uint64_t)0;  /* 0x1017022d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702318;  /* 0x101702304 */
L_101702308:;
L_10170230c:;
    /* decoy store removed: slot never read */
    goto L_10170244c;  /* 0x101702314 */
L_101702318:;
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x6a) = (/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x101702344 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170239c;  /* 0x101702354 */
L_101702358:;
L_10170235c:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x5c) = 0x6;  /* 0x101702364 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x64) = 0x0;  /* 0x101702384 */
    *(uint64_t *)(a1) = *(uint64_t *)(((uint64_t)ax_frame) + 0x5c);  /* 0x10170238c */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x64);  /* 0x101702394 */
L_10170239c:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017023f4;  /* 0x1017023a8 */
L_1017023ac:;
L_1017023b0:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x50) = 0x6;  /* 0x1017023b8 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x58) = 0x0;  /* 0x1017023dc */
    *(uint64_t *)(a2) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x1017023e4 */
    *(uint64_t *)(a2 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x58);  /* 0x1017023ec */
L_1017023f4:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702444;  /* 0x101702400 */
L_101702404:;
L_101702408:;
    *(uint16_t *)(((uint64_t)ax_frame) + 0x4e) = 0x0;  /* 0x101702414 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x6a) >> 0) & 1) == 0) goto L_101702434;  /* 0x10170241c */
L_101702420:;
L_101702424:;
    *(uint16_t *)(((uint64_t)ax_frame) + 0x4e) = (*(uint16_t *)(((uint64_t)ax_frame) + 0x4e)) << 0xc;  /* 0x10170242c */
L_101702434:;
    *(uint16_t *)(a3) = *(uint16_t *)(((uint64_t)ax_frame) + 0x4e);  /* 0x10170243c */
L_101702444:;
    /* decoy store removed: slot never read */
L_10170244c:;
    return (uint64_t)0;  /* 0x101702454 */
}

uint64_t sub_101702458(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101702458 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x7) = a1;  /* 0x10170246c */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702484:;
    L_101702488:;
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_101702498:;
            goto L_1017024b4;  /* 0x101702498 */
        }
        /* decoy store removed: slot never read */
        goto L_1017024c4;  /* 0x1017024a4 */
        }
    /* decoy store removed: slot never read */
    goto L_1017024c4;  /* 0x1017024b0 */
L_1017024b4:;
    t1 = sub_101700d9c(a0, a1, a2, a3, a4, a5);  /* 0x1017024b8 */
    /* decoy store removed: slot never read */
L_1017024c4:;
    return (uint64_t)t1;  /* 0x1017024d0 */
}

uint64_t sub_1017024d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017024d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    *(uint8_t *)(((uint64_t)ax_frame) + 0x47) = a0;  /* 0x101702534 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1017025e4(0x38400000, 0x3a400000, *(int8_t *)(((uint64_t)ax_frame) + 0x47), a1, a2, a3);  /* 0x1017025a8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017025cc:;
    L_1017025d0:;
        ___stack_chk_fail(t1, 0x3a400000, *(int8_t *)(((uint64_t)ax_frame) + 0x47));  /* 0x1017025d0 */
    }
    return (uint64_t)t1;  /* 0x1017025e0 */
}

uint64_t sub_1017025e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017025e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x43) = a2;  /* 0x101702654 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702674:;
    L_101702678:;
        /* decoy store removed: slot never read */
        goto L_101702b00;  /* 0x101702680 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170293c;  /* 0x101702690 */
L_101702694:;
L_101702698:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017026a8:;
    L_1017026ac:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_101702938;  /* 0x1017026c4 */
    }
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017026d8:;
    L_1017026dc:;
        /* decoy store removed: slot never read */
        goto L_101702934;  /* 0x1017026ec */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702794;  /* 0x101702724 */
L_101702728:;
L_10170272c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702794;  /* 0x101702740 */
L_101702744:;
L_101702748:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702794;  /* 0x10170275c */
L_101702760:;
L_101702764:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702794;  /* 0x101702778 */
L_10170277c:;
L_101702780:;
    /* decoy store removed: slot never read */
L_101702794:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x2b) = (/* flags not traced: eq */ 0 ? 1 : 0) & 0x1;  /* 0x1017027a0 */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x2b) >> 0) & 1) == 0) goto L_1017027d0;  /* 0x1017027a8 */
L_1017027ac:;
L_1017027b0:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_1017027d0;  /* 0x1017027bc */
L_1017027c0:;
L_1017027c4:;
    /* decoy store removed: slot never read */
    goto L_101702b00;  /* 0x1017027cc */
L_1017027d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0;  /* 0x1017027f4 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x2b) >> 0) & 1) == 0) goto L_101702894;  /* 0x101702804 */
L_101702808:;
L_10170280c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702828:;
        ax_indirect_jump(0x101702840 + (*(int32_t *)((0x101702b3c) + (((/* subs */ 0) <= 0x4 ? /* subs */ 0 : 0)))));  /* runtime-computed target */  /* 0x101702848 */
        return 0;  /* 0x101702848 */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0;  /* 0x10170284c */
        /* decoy store removed: slot never read */
        goto L_101702890;  /* 0x10170285c */
    L_101702860:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0x3;  /* 0x101702864 */
        goto L_101702890;  /* 0x101702868 */
    L_10170286c:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0x2;  /* 0x101702870 */
        goto L_101702890;  /* 0x101702874 */
    L_101702878:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0x1;  /* 0x10170287c */
        goto L_101702890;  /* 0x101702880 */
    L_101702884:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0;  /* 0x101702884 */
        goto L_101702890;  /* 0x101702888 */
    }
L_101702890:;
    goto L_101702920;  /* 0x101702890 */
L_101702894:;
    if (((((/* subs */ 0) != 0x4 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017028a4:;
    L_1017028a8:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0x3;  /* 0x1017028ac */
        goto L_10170291c;  /* 0x1017028b0 */
    }
    if (((((/* subs */ 0) != 0x4 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017028c4:;
    L_1017028c8:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0x2;  /* 0x1017028cc */
        goto L_101702918;  /* 0x1017028d0 */
    }
    if (((((/* subs */ 0) != 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_1017028f4;  /* 0x1017028e0 */
L_1017028e4:;
L_1017028e8:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0x1;  /* 0x1017028ec */
    goto L_101702914;  /* 0x1017028f0 */
L_1017028f4:;
    if (((((/* subs */ 0) != 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702910;  /* 0x101702900 */
L_101702904:;
L_101702908:;
    *(uint8_t *)(((uint64_t)ax_frame) + 0x2a) = 0;  /* 0x101702908 */
L_101702910:;
L_101702914:;
L_101702918:;
L_10170291c:;
L_101702920:;
    /* decoy store removed: slot never read */
L_101702934:;
L_101702938:;
L_10170293c:;
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_1017029e4;  /* 0x101702948 */
L_10170294c:;
L_101702950:;
    /* decoy store removed: slot never read */
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702984;  /* 0x101702968 */
L_10170296c:;
L_101702970:;
    if (((((/* subs */ 0) != 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_1017029b8;  /* 0x10170297c */
L_101702980:;
L_101702984:;
    /* decoy store removed: slot never read */
    t1 = ((a0 | 0x4000000) | (a5 & 0x1f) | ((*(uint8_t *)(((uint64_t)ax_frame) + 0x2b)) & 0x1) | 0x800000) | (*(uint8_t *)(((uint64_t)ax_frame) + 0x2a)) | (0x400 | (((/* subs */ 0) == 0x4 ? 1 : 0) & 0x1));  /* 0x1017029ac */
    /* decoy store removed: slot never read */
    goto L_1017029e0;  /* 0x1017029b4 */
L_1017029b8:;
    if (((((/* subs */ 0) != 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_1017029dc;  /* 0x1017029c4 */
L_1017029c8:;
L_1017029cc:;
    /* decoy store removed: slot never read */
L_1017029dc:;
L_1017029e0:;
L_1017029e4:;
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702a3c;  /* 0x1017029f0 */
L_1017029f4:;
L_1017029f8:;
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702a18;  /* 0x101702a04 */
L_101702a08:;
L_101702a0c:;
    /* decoy store removed: slot never read */
    goto L_101702b00;  /* 0x101702a14 */
L_101702a18:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101702a3c:;
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0xb4) >> 0) & 1) == 0) goto L_101702ab0;  /* 0x101702a40 */
L_101702a44:;
L_101702a48:;
    /* decoy store removed: slot never read */
    t2 = sub_101702458(*(uint32_t *)(((uint64_t)ax_frame) + 0x70), *(int8_t *)(((uint64_t)ax_frame) + 0x43), a2, a3, a4, a5);  /* 0x101702a58 */
    /* decoy store removed: slot never read */
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702a90;  /* 0x101702a7c */
L_101702a80:;
L_101702a84:;
    /* decoy store removed: slot never read */
    goto L_101702b00;  /* 0x101702a8c */
L_101702a90:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101702ab0:;
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702ad4;  /* 0x101702abc */
L_101702ac0:;
L_101702ac4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc4)) = (t1 | 0x1000000) | (a7 & 0x1f) | (*(uint64_t *)(((uint64_t)ax_frame) + 0xbc)) / (t2 & 0xff);  /* 0x101702acc */
L_101702ad4:;
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702af8;  /* 0x101702ae0 */
L_101702ae4:;
L_101702ae8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xcc)) = (((((((a1 | 0x4000000) | 0x4800000) | 0x1f) | -998244352) | 0x1000000) | 0xc00) | 0x3e0) | 0x3ffc00;  /* 0x101702af0 */
L_101702af8:;
    /* decoy store removed: slot never read */
L_101702b00:;
    /* decoy store removed: slot never read */
    if (((((/* subs */ 0) == 0x4 ? 1 : 0) >> 0) & 1) != 0) goto L_101702b2c;  /* 0x101702b20 */
L_101702b24:;
L_101702b28:;
    ___stack_chk_fail(t2, *(int8_t *)(((uint64_t)ax_frame) + 0x43), a2);  /* 0x101702b28 */
L_101702b2c:;
    return (uint64_t)0;  /* 0x101702b38 */
    /* 0x101702b3c: udf #0xc */
L_101702b40:;
    /* 0x101702b40: udf #0x20 */
L_101702b44:;
    /* 0x101702b44: udf #0x2c */
L_101702b48:;
    /* 0x101702b48: udf #0x38 */
L_101702b4c:;
    /* 0x101702b4c: udf #0x44 */
}

uint64_t sub_101702b50(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101702b50 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702b94:;
    L_101702b98:;
        /* decoy store removed: slot never read */
        goto L_101702bc8;  /* 0x101702ba0 */
    }
    t1 = sub_101702bd8(a0, a1, a2, a3, a4, a5);  /* 0x101702bbc */
    /* decoy store removed: slot never read */
L_101702bc8:;
    return (uint64_t)t1;  /* 0x101702bd4 */
}

uint64_t sub_101702bd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101702bd8 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) & 0x1 >> 0) & 1) != 0) {
    L_101702c34:;
    L_101702c38:;
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1 >> 0) & 1) == 0) {
        L_101702c58:;
        L_101702c5c:;
            /* decoy store removed: slot never read */
            goto L_101702f5c;  /* 0x101702c64 */
        }
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) & 0x1 >> 0) & 1) == 0) goto L_101702d24;  /* 0x101702c84 */
L_101702c88:;
L_101702c8c:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: hi */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101702d20;  /* 0x101702ca4 */
L_101702ca8:;
    ax_indirect_jump(0x101702cc0 + (*(int32_t *)((0x101702f7c) + (((/* subs */ 0) <= 0x3 ? /* subs */ 0 : 0)))));  /* runtime-computed target */  /* 0x101702cc8 */
    return 0;  /* 0x101702cc8 */
    if (((((/* subs */ 0) == 0x3 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702cdc:;
    L_101702ce0:;
        /* decoy store removed: slot never read */
        goto L_101702cf8;  /* 0x101702ce8 */
    }
    /* decoy store removed: slot never read */
L_101702cf8:;
    goto L_101702d20;  /* 0x101702cf8 */
L_101702cfc:;
    /* decoy store removed: slot never read */
    goto L_101702d20;  /* 0x101702d04 */
L_101702d08:;
    /* decoy store removed: slot never read */
    goto L_101702d20;  /* 0x101702d10 */
L_101702d14:;
    /* decoy store removed: slot never read */
L_101702d20:;
    goto L_101702da4;  /* 0x101702d20 */
L_101702d24:;
    /* decoy store removed: slot never read */
    if (((((/* subs */ 0) > 0x3 ? 1 : 0) >> 0) & 1) != 0) goto L_101702da0;  /* 0x101702d3c */
L_101702d40:;
    ax_indirect_jump(0x101702d58 + (*(int32_t *)((0x101702f6c) + (((/* subs */ 0) <= 0x3 ? /* subs */ 0 : 0)))));  /* runtime-computed target */  /* 0x101702d60 */
    return 0;  /* 0x101702d60 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_101702da0;  /* 0x101702d74 */
L_101702d78:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_101702da0;  /* 0x101702d88 */
L_101702d8c:;
    /* decoy store removed: slot never read */
    goto L_101702da0;  /* 0x101702d94 */
L_101702d98:;
    /* decoy store removed: slot never read */
L_101702da0:;
L_101702da4:;
    if (((((/* subs */ 0) == 0x3 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702db4:;
    L_101702db8:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x3c) = 0x6;  /* 0x101702dc0 */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x44) = a0 & 0x1f;  /* 0x101702dd4 */
        *(uint64_t *)(a1) = *(uint64_t *)(((uint64_t)ax_frame) + 0x3c);  /* 0x101702ddc */
        *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x44);  /* 0x101702de4 */
    }
    if (((((/* subs */ 0) == 0x3 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702dfc:;
    L_101702e00:;
        *(uint8_t *)(a4) = 0x68;  /* 0x101702e08 */
    }
    if (((((/* subs */ 0) == 0x3 ? 1 : 0) >> 0) & 1) != 0) {
    L_101702e20:;
    L_101702e24:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x30) = 0x6;  /* 0x101702e2c */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x38) = (a0 >> 0x5) & 0x1f;  /* 0x101702e40 */
        *(uint64_t *)(a2) = *(uint64_t *)(((uint64_t)ax_frame) + 0x30);  /* 0x101702e48 */
        *(uint64_t *)(a2 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x101702e50 */
    }
    if (((((/* subs */ 0) == 0x3 ? 1 : 0) >> 0) & 1) != 0) goto L_101702ee8;  /* 0x101702e64 */
L_101702e68:;
L_101702e6c:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) & 0x1 >> 0) & 1) == 0) goto L_101702eb8;  /* 0x101702e70 */
L_101702e74:;
L_101702e78:;
    /* decoy store removed: slot never read */
    t1 = sub_101702458(0, 0x68, a2, a3, a4, a5);  /* 0x101702e90 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(a3) = ((a0 >> 0xa) & 0xfff) * (t1 & 0xff);  /* 0x101702eb0 */
    goto L_101702ee4;  /* 0x101702eb4 */
L_101702eb8:;
    /* decoy store removed: slot never read */
    t2 = sub_1017009f8((a0 >> 0xc) & 0x1ff, 0x9, a2, a3, a4, a5);  /* 0x101702ed4 */
    *(uint64_t *)(a3) = t2;  /* 0x101702edc */
L_101702ee4:;
L_101702ee8:;
    if (((((/* subs */ 0) == 0x3 ? 1 : 0) >> 0) & 1) != 0) goto L_101702f54;  /* 0x101702ef4 */
L_101702ef8:;
L_101702efc:;
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) & 0x1 >> 0) & 1) == 0) goto L_101702f18;  /* 0x101702f00 */
L_101702f04:;
L_101702f08:;
    *(uint64_t *)(a5) = 0x3;  /* 0x101702f10 */
    goto L_101702f50;  /* 0x101702f14 */
L_101702f18:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(a5) = /* csinc */ 0;  /* 0x101702f48 */
L_101702f50:;
L_101702f54:;
    /* decoy store removed: slot never read */
L_101702f5c:;
    return (uint64_t)0;  /* 0x101702f68 */
    /* 0x101702f6c: udf #0xc */
L_101702f70:;
    /* 0x101702f70: udf #0x20 */
L_101702f74:;
    /* 0x101702f74: udf #0x34 */
L_101702f78:;
    /* 0x101702f78: udf #0x40 */
L_101702f7c:;
    /* 0x101702f7c: udf #0xc */
L_101702f80:;
    /* 0x101702f80: udf #0x3c */
L_101702f84:;
    /* 0x101702f84: udf #0x48 */
L_101702f88:;
    /* 0x101702f88: udf #0x54 */
}

uint64_t sub_101702f8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101702f8c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    *(uint8_t *)(((uint64_t)ax_frame) + 0x47) = a0;  /* 0x101702fec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1017025e4(0x38800000, 0x3ac00000, *(int8_t *)(((uint64_t)ax_frame) + 0x47), a1, a2, a3);  /* 0x101703060 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703084:;
    L_101703088:;
        ___stack_chk_fail(t1, 0x3ac00000, *(int8_t *)(((uint64_t)ax_frame) + 0x47));  /* 0x101703088 */
    }
    return (uint64_t)t1;  /* 0x101703098 */
}

uint64_t sub_10170309c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170309c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017030e0:;
    L_1017030e4:;
        /* decoy store removed: slot never read */
        goto L_101703114;  /* 0x1017030ec */
    }
    t1 = sub_101702bd8(a0, a1, a2, a3, a4, a5);  /* 0x101703108 */
    /* decoy store removed: slot never read */
L_101703114:;
    return (uint64_t)t1;  /* 0x101703120 */
}

uint64_t sub_101703124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101703124 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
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
    *(uint8_t *)(((uint64_t)ax_frame) + 0x47) = a0;  /* 0x101703184 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1017025e4(0x38000000, 0x3a400000, *(int8_t *)(((uint64_t)ax_frame) + 0x47), a1, a2, a3);  /* 0x1017031f8 */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170321c:;
    L_101703220:;
        ___stack_chk_fail(t1, 0x3a400000, *(int8_t *)(((uint64_t)ax_frame) + 0x47));  /* 0x101703220 */
    }
    return (uint64_t)t1;  /* 0x101703230 */
}

uint64_t sub_101703234(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101703234 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703278:;
    L_10170327c:;
        /* decoy store removed: slot never read */
        goto L_1017032ac;  /* 0x101703284 */
    }
    t1 = sub_101702bd8(a0, a1, a2, a3, a4, a5);  /* 0x1017032a0 */
    /* decoy store removed: slot never read */
L_1017032ac:;
    return (uint64_t)t1;  /* 0x1017032b8 */
}

uint64_t sub_1017032bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017032bc */
{
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a7 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170331c:;
    L_101703320:;
        /* decoy store removed: slot never read */
        goto L_101703448;  /* 0x101703328 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170334c:;
    L_101703350:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if (((a2 >> 0) & 1) == 0) goto L_1017033f8;  /* 0x1017033a0 */
L_1017033a4:;
L_1017033a8:;
    if (((a4 >> 0) & 1) == 0) goto L_1017033f8;  /* 0x1017033ac */
L_1017033b0:;
L_1017033b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017033f8:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703408:;
    L_10170340c:;
        *(uint64_t *)(a6) = (0x18000000 | ((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1)) | (a1 & 0x1f) | (((/* subs */ 0) / 0x4) & 0x7ffff);  /* 0x101703414 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170342c:;
    L_101703430:;
        *(uint64_t *)(a7) = -1;  /* 0x101703438 */
    }
    /* decoy store removed: slot never read */
L_101703448:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170346c:;
    L_101703470:;
        ___stack_chk_fail(a0, a1, a2);  /* 0x101703470 */
    }
    return (uint64_t)0;  /* 0x101703480 */
}

uint64_t sub_101703484(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101703484 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017034c0:;
    L_1017034c4:;
        /* decoy store removed: slot never read */
        goto L_101703584;  /* 0x1017034cc */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017034e0:;
    L_1017034e4:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x14) = 0x6;  /* 0x1017034ec */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x1c) = a0 & 0x1f;  /* 0x101703514 */
        *(uint64_t *)(a3) = *(uint64_t *)(((uint64_t)ax_frame) + 0x14);  /* 0x10170351c */
        *(uint64_t *)(a3 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x1c);  /* 0x101703524 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170353c:;
    L_101703540:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = sub_1017009f8((a0 >> 0x5) & 0x7ffff, 0x13, a2, a3, a4, a5);  /* 0x101703564 */
        *(uint64_t *)(a2) = a1 + t1;  /* 0x101703574 */
    }
    /* decoy store removed: slot never read */
L_101703584:;
    return (uint64_t)0;  /* 0x101703590 */
}

uint64_t sub_101703594(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101703594 */
{
    uint64_t a6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: ne */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017035f8:;
    L_1017035fc:;
        /* decoy store removed: slot never read */
        goto L_101703750;  /* 0x101703604 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((a0 >> 0) & 1) == 0) {
    L_101703620:;
    L_101703624:;
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(((uint64_t)ax_frame) + 0x4f) >> 0) & 1) == 0) {
        L_101703638:;
        L_10170363c:;
            /* decoy store removed: slot never read */
        }
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703660:;
    L_101703664:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if (((a3 >> 0) & 1) == 0) {
    L_1017036ac:;
    L_1017036b0:;
        /* decoy store removed: slot never read */
        if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
        L_1017036d0:;
        L_1017036d4:;
            /* decoy store removed: slot never read */
            goto L_101703750;  /* 0x1017036dc */
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101703724;  /* 0x10170370c */
L_101703710:;
L_101703714:;
    *(uint64_t *)(a5) = (0x35000000 | ((/* flags not traced: eq */ 0 ? 1 : 0) & 0x1)) | (a2 & 0x1f) | (a4 / 0x4);  /* 0x10170371c */
L_101703724:;
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_101703748;  /* 0x101703730 */
L_101703734:;
L_101703738:;
    *(uint64_t *)(a6) = 0xffffffff;  /* 0x101703740 */
L_101703748:;
    /* decoy store removed: slot never read */
L_101703750:;
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) goto L_10170377c;  /* 0x101703770 */
L_101703774:;
L_101703778:;
    ___stack_chk_fail(a0, a1, a2);  /* 0x101703778 */
L_10170377c:;
    return (uint64_t)0;  /* 0x101703788 */
}

uint64_t sub_10170378c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170378c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017037c8:;
    L_1017037cc:;
        /* decoy store removed: slot never read */
        goto L_1017038e0;  /* 0x1017037d4 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017037e8:;
    L_1017037ec:;
        *(uint8_t *)(a2) = (/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x101703808 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703820:;
    L_101703824:;
        /* decoy store removed: slot never read */
        *(uint16_t *)(((uint64_t)ax_frame) + 0x14) = a0 & 0x1f;  /* 0x101703848 */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x8) = 0x6;  /* 0x101703854 */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x10) = *(uint16_t *)(((uint64_t)ax_frame) + 0x14);  /* 0x101703870 */
        *(uint64_t *)(a3) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x101703878 */
        *(uint64_t *)(a3 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x101703880 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703898:;
    L_10170389c:;
        /* decoy store removed: slot never read */
        t1 = sub_1017009f8(((a0 >> 0x5) & 0x7ffff) << 0x2, 0x13, a2, a3, a4, a5);  /* 0x1017038c0 */
        *(uint64_t *)(a4) = a1 + t1;  /* 0x1017038d0 */
    }
    /* decoy store removed: slot never read */
L_1017038e0:;
    return (uint64_t)0;  /* 0x1017038ec */
}

uint64_t sub_1017038f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017038f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703930:;
    L_101703934:;
        /* decoy store removed: slot never read */
        goto L_101703a78;  /* 0x10170393c */
    }
    *(uint8_t *)(((uint64_t)ax_frame) + 0x17) = (/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x101703958 */
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_10170396c:;
    L_101703970:;
        *(uint8_t *)(a2) = (/* flags not traced: ne */ 0 ? 1 : 0) & 0x1;  /* 0x101703988 */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017039a0:;
    L_1017039a4:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x8) = 0x6;  /* 0x1017039ac */
        /* decoy store removed: slot never read */
        *(uint8_t *)(((uint64_t)ax_frame) + 0x10) = a0 & 0x1f;  /* 0x1017039cc */
        *(uint64_t *)(a3) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x1017039d4 */
        *(uint64_t *)(a3 + 0x8) = *(uint32_t *)(((uint64_t)ax_frame) + 0x10);  /* 0x1017039dc */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_1017039f4:;
    L_1017039f8:;
        /* decoy store removed: slot never read */
        t1 = sub_1017009f8(((a0 >> 0x5) & 0x3fff) << 0x2, 0xe, a2, a3, a4, a5);  /* 0x101703a1c */
        *(uint64_t *)(a4) = a1 + t1;  /* 0x101703a2c */
    }
    if ((((/* flags not traced: eq */ 0 ? 1 : 0) >> 0) & 1) != 0) {
    L_101703a44:;
    L_101703a48:;
        *(uint64_t *)(a5) = ((a0 >> 0x13) & 0xf) | ((*(uint8_t *)(((uint64_t)ax_frame) + 0x17)) & 0x1);  /* 0x101703a68 */
    }
    /* decoy store removed: slot never read */
L_101703a78:;
    return (uint64_t)0;  /* 0x101703a84 */
}

uint64_t sub_101703a88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101703a88 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101703ac8 */
    t2 = (uint64_t)_objc_retain(a1);  /* 0x101703ad4 */
    t3 = (uint64_t)_objc_retain(a2);  /* 0x101703ae0 */
    t4 = (uint64_t)_objc_retain(t3);  /* 0x101703ae4 */
    t5 = objc_msgSend(0x4008000000000214, a1);  /* 0x101703b00 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101703b08 */
    if ((t6 == 0)) {
    L_101703b14:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = 0;  /* 0x101703b14 */
        t7 = sub_1017040f0(t6, ((uint64_t)ax_frame) + 0xc0, 0x101936768, a3, a4, a5);  /* 0x101703b20 */
        t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101703b28 */
        t9 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x101703b34 */
        if ((t9 == 0)) {
        L_101703b3c:;
            t10 = objc_msgSend(t9, ((uint64_t)ax_frame) + 0xc0);  /* 0x101703b40 */
            t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101703b48 */
            t12 = (uint64_t)_objc_retainAutorelease(t11, ((uint64_t)ax_frame) + 0xc0, 0x101936768);  /* 0x101703b50 */
            t13 = objc_msgSend(t12, ((uint64_t)ax_frame) + 0xc0);  /* 0x101703b54 */
            /* decoy store removed: slot never read */
            _printf(0x10191eb44, ((uint64_t)ax_frame) + 0xc0, 0x101936768);  /* 0x101703b64 */
            goto L_101703c60;  /* 0x101703b6c */
        }
        t14 = (uint64_t)_puts(0x10191ecf6, ((uint64_t)ax_frame) + 0xc0, 0x101936768);  /* 0x101703b78 */
        _objc_release(t6);  /* 0x101703b84 */
        _objc_release(t4);  /* 0x101703b8c */
    L_101703b94:;
        goto L_101703c8c;  /* 0x101703b94 */
        }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x101703ba0 */
    t15 = objc_msgSend(0x4008000000000221, ((uint64_t)ax_frame) + 0xc0);  /* 0x101703bb0 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x101703bb8 */
    t17 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x101703bc4 */
    if ((t17 == 0)) {
    L_101703bd0:;
        t18 = objc_msgSend(t17, ((uint64_t)ax_frame) + 0xc0);  /* 0x101703bd4 */
        t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101703bdc */
        t20 = (uint64_t)_objc_retainAutorelease(t19, ((uint64_t)ax_frame) + 0xc0, t8);  /* 0x101703be4 */
        t21 = objc_msgSend(t20, ((uint64_t)ax_frame) + 0xc0);  /* 0x101703be8 */
        /* decoy store removed: slot never read */
        t22 = (uint64_t)_printf(0x10191eb79, ((uint64_t)ax_frame) + 0xc0, t8);  /* 0x101703bf8 */
        goto L_101703c5c;  /* 0x101703c04 */
    }
    t23 = objc_msgSend(t16, ((uint64_t)ax_frame) + 0xc0);  /* 0x101703c14 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x101703c1c */
    t25 = sub_101704328(t24, t4, a3, 0x0, ((uint64_t)ax_frame) + 0x60, a5);  /* 0x101703c2c */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x101703c34 */
    _objc_release(t24);  /* 0x101703c40 */
    if ((t26 == 0)) {
    L_101703c48:;
        t27 = (uint64_t)_objc_retain(t26);  /* 0x101703c4c */
        goto L_101703c5c;  /* 0x101703c54 */
    }
L_101703c5c:;
    _objc_release(0x0);  /* 0x101703c5c */
L_101703c60:;
    _objc_release(t16);  /* 0x101703c64 */
    _objc_release(t8);  /* 0x101703c6c */
    _objc_release(t17);  /* 0x101703c74 */
    _objc_release(t6);  /* 0x101703c7c */
    _objc_release(t4);  /* 0x101703c84 */
    if ((t27 != 0)) goto L_101703fc4;  /* 0x101703c88 */
L_101703c8c:;
    t28 = (uint64_t)_objc_retain(t1);  /* 0x101703c94 */
    t29 = (uint64_t)_objc_retain(t2);  /* 0x101703ca0 */
    t30 = (uint64_t)_objc_retain(t4);  /* 0x101703cac */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb8) = 0;  /* 0x101703cb4 */
    t31 = sub_1017040f0(0x101936888, ((uint64_t)ax_frame) + 0xb8, a3, 0x0, ((uint64_t)ax_frame) + 0x60, a5);  /* 0x101703cc4 */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x101703ccc */
    t33 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8));  /* 0x101703cd8 */
    if ((t33 == 0)) {
    L_101703ce4:;
        t34 = objc_msgSend(t33, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703ce8 */
        t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x101703cf0 */
        t36 = (uint64_t)_objc_retainAutorelease(t35, ((uint64_t)ax_frame) + 0xb8, a3);  /* 0x101703cf8 */
        t37 = objc_msgSend(t36, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703cfc */
        /* decoy store removed: slot never read */
        _printf(0x10191eb44, ((uint64_t)ax_frame) + 0xb8, a3);  /* 0x101703d0c */
        goto L_101703f84;  /* 0x101703d14 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0;  /* 0x101703d18 */
    t38 = objc_msgSend(0x0, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703d28 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x101703d30 */
    t40 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x101703d3c */
    if ((t40 == 0)) {
    L_101703d44:;
        /* decoy store removed: slot never read */
        t41 = objc_msgSend(t40, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703d48 */
        t42 = (uint64_t)_objc_retainAutoreleasedReturnValue(t41);  /* 0x101703d50 */
        t43 = (uint64_t)_objc_retainAutorelease(t42, ((uint64_t)ax_frame) + 0xb8, 0x2);  /* 0x101703d58 */
        t44 = objc_msgSend(t43, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703d5c */
        /* decoy store removed: slot never read */
        _printf(0x10191ec7a, ((uint64_t)ax_frame) + 0xb8, 0x2);  /* 0x101703d6c */
        goto L_101703f78;  /* 0x101703d74 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x101703d80 */
    t45 = objc_msgSend(0x4008000000000221, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703d90 */
    t46 = (uint64_t)_objc_retainAutoreleasedReturnValue(t45);  /* 0x101703d98 */
    t47 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8));  /* 0x101703da4 */
    /* decoy store removed: slot never read */
    if ((t47 == 0)) goto L_101703de0;  /* 0x101703dac */
L_101703db0:;
    t48 = objc_msgSend(t47, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703db0 */
    t49 = (uint64_t)_objc_retainAutoreleasedReturnValue(t48);  /* 0x101703db8 */
    t50 = (uint64_t)_objc_retainAutorelease(t49, ((uint64_t)ax_frame) + 0xb8, t39);  /* 0x101703dc0 */
    t51 = objc_msgSend(t50, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703dc4 */
    /* decoy store removed: slot never read */
    _printf(0x10191eb79, ((uint64_t)ax_frame) + 0xb8, t39);  /* 0x101703dd4 */
    goto L_101703f70;  /* 0x101703ddc */
L_101703de0:;
    /* 0x101703de4: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = q0;  /* 0x101703dec */
    /* decoy store removed: slot never read */
    t52 = (uint64_t)_objc_retain(t46);  /* 0x101703df4 */
    /* decoy store removed: slot never read */
    t53 = objc_msgSend(t52, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703e08 */
    if ((t53 == 0)) goto L_101703f64;  /* 0x101703e0c */
L_101703e10:;
    /* decoy store removed: slot never read */
    goto L_101703e4c;  /* 0x101703e2c */
L_101703e30:;
    t54 = objc_msgSend(t29, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703e40 */
    if ((t54 == 0)) goto L_101704028;  /* 0x101703e48 */
L_101703e4c:;
    goto L_101703e68;  /* 0x101703e50 */
L_101703e54:;
    _objc_release(t49);  /* 0x101703e58 */
L_101703e5c:;
    if ((t54 == 0x1)) goto L_101703e30;  /* 0x101703e64 */
L_101703e68:;
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70))) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70))))) goto L_101703e84;  /* 0x101703e78 */
L_101703e7c:;
    _objc_enumerationMutation(t29, ((uint64_t)ax_frame) + 0xb8, ((uint64_t)ax_frame) + 0x60);  /* 0x101703e80 */
L_101703e84:;
    t55 = objc_msgSend(0x0, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703e98 */
    t56 = (uint64_t)_objc_retainAutoreleasedReturnValue(t55);  /* 0x101703ea0 */
    t57 = objc_msgSend(t56, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703eac */
    if (((t57 >> 0) & 1) == 0) goto L_101703e54;  /* 0x101703eb0 */
L_101703eb4:;
    t58 = objc_msgSend(0x0, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703ec0 */
    _objc_retainAutoreleasedReturnValue(t58);  /* 0x101703ec8 */
    t59 = objc_msgSend(0, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703ee4 */
    _objc_release(0);  /* 0x101703f04 */
    _objc_release(t56);  /* 0x101703f0c */
    if ((t59 == 0)) goto L_101703e5c;  /* 0x101703f10 */
L_101703f14:;
    t60 = objc_msgSend(0x0, ((uint64_t)ax_frame) + 0xb8);  /* 0x101703f20 */
    t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x101703f28 */
    t62 = sub_101704328(t61, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x101936748, ((uint64_t)ax_frame) + 0xc0, 0x10, a5);  /* 0x101703f34 */
    t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x101703f3c */
    _objc_release(t61);  /* 0x101703f48 */
    if ((t63 == 0)) goto L_101703e5c;  /* 0x101703f4c */
L_101703f50:;
    goto L_101703f70;  /* 0x101703f60 */
L_101703f64:;
L_101703f70:;
    _objc_release(t46);  /* 0x101703f74 */
L_101703f78:;
    _objc_release(t46);  /* 0x101703f7c */
L_101703f84:;
    _objc_release(t39);  /* 0x101703f88 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x101703f90 */
    _objc_release(t46);  /* 0x101703f98 */
    _objc_release(t54);  /* 0x101703fa0 */
    _objc_release(t46);  /* 0x101703fa8 */
    _objc_release(t28);  /* 0x101703fb0 */
L_101703fb8:;
    _puts(0x10191ecc0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x101936748);  /* 0x101703fc0 */
L_101703fc4:;
    _objc_release(t4);  /* 0x101703fc8 */
    _objc_release(0x1);  /* 0x101703fd0 */
    _objc_release(t61);  /* 0x101703fd8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101704030;  /* 0x101703ff0 */
L_101703ff4:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101704024;  /* 0x10170401c */
L_101704020:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101704020 */
L_101704024:;
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x101704024 */
L_101704028:;
    goto L_101703f50;  /* 0x10170402c */
L_101704030:;
    ___stack_chk_fail(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x101936748);  /* 0x101704030 */
}

uint64_t sub_101704034(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101704034 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_101705550(a0, a1, a2, a3, a4, a5);  /* 0x101704050 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101704058 */
    t3 = sub_101705654(t2, a1, a2, a3, a4, a5);  /* 0x101704060 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101704068 */
    t5 = sub_101705710(t4, a1, a2, a3, a4, a5);  /* 0x101704070 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101704078 */
    if ((t2 == 0)) goto L_1017040b0;  /* 0x101704084 */
L_101704088:;
    if ((t4 == 0)) goto L_1017040b0;  /* 0x101704088 */
L_10170408c:;
    if ((t6 == 0)) goto L_1017040b0;  /* 0x10170408c */
L_101704090:;
    t7 = sub_101703a88(t2, t4, t6, a0, a4, a5);  /* 0x1017040a0 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1017040a8 */
L_1017040b0:;
    _objc_release(t6);  /* 0x1017040b4 */
    _objc_release(t4);  /* 0x1017040bc */
    _objc_release(t2);  /* 0x1017040c4 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1017040e8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1017040e8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1017040ec */
}

uint64_t sub_1017040f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017040f0 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4e0];
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101704110 */
    t2 = (uint64_t)_dispatch_semaphore_create(0x0, a1, a2);  /* 0x10170411c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffa0) = 0;  /* 0x101704128 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = objc_msgSend(0x4008000000000231, a1);  /* 0x10170419c */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1017041a4 */
    t5 = objc_msgSend(0x400800000000021f, a1);  /* 0x1017041b8 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1017041c0 */
    /* 0x1017041dc: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = (uint64_t)_objc_retain(t2);  /* 0x10170421c */
    /* decoy store removed: slot never read */
    t8 = objc_msgSend(t4, a1);  /* 0x101704234 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10170423c */
    _objc_release(t6);  /* 0x101704248 */
    t10 = objc_msgSend(t9, a1);  /* 0x101704250 */
    _dispatch_semaphore_wait(t7, 0xc2000000, t6);  /* 0x10170425c */
    if ((a1 == 0)) {
    L_101704264:;
        t11 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(((uint64_t)ax_frame) + 0xf3ffff58), 0xc2000000, t6);  /* 0x10170426c */
        *(uint64_t *)(a1) = t11;  /* 0x101704270 */
    }
    t12 = (uint64_t)_objc_retain(0);  /* 0x10170427c */
    _objc_release(t9);  /* 0x101704288 */
    _objc_release(t7);  /* 0x101704290 */
    _objc_release(t4);  /* 0x101704298 */
    t13 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x183ffff30, 0xc2000000, t6);  /* 0x1017042a4 */
    _objc_release(0);  /* 0x1017042ac */
    t14 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, t6);  /* 0x1017042b8 */
    _objc_release(0);  /* 0x1017042c0 */
    _objc_release(t7);  /* 0x1017042c8 */
    _objc_release(t1);  /* 0x1017042d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1017042f8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1017042f8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1017042fc */
L_101704300:;
L_101704304:;
    t15 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x184000010, 0xc2000000, t6);  /* 0x101704310 */
    t16 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, t6);  /* 0x10170431c */
    __Unwind_Resume(t12, 0xc2000000, t6);  /* 0x101704324 */
}

uint64_t sub_101704328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101704328 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101704364 */
    t2 = (uint64_t)_objc_retain(a1);  /* 0x101704370 */
    /* 0x101704378: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = q0;  /* 0x10170437c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_objc_retain(t1);  /* 0x101704388 */
    t4 = objc_msgSend(t3, a1);  /* 0x10170439c */
    /* decoy store removed: slot never read */
    if ((t4 == 0)) goto L_101704724;  /* 0x1017043a4 */
L_1017043a8:;
L_1017043d4:;
    goto L_101704414;  /* 0x1017043d8 */
L_1017043dc:;
    _objc_release(0x1019367e8);  /* 0x1017043e0 */
L_101704404:;
    if ((0x1 == t4)) goto L_101704640;  /* 0x101704410 */
L_101704414:;
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) == x27)) {
    L_101704424:;
        _objc_enumerationMutation(t3, a1, ((uint64_t)ax_frame) + 0x80);  /* 0x101704428 */
    }
    t5 = objc_msgSend(x26, a1);  /* 0x10170443c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101704444 */
    t7 = objc_msgSend(t6, a1);  /* 0x101704450 */
    _objc_release(t6);  /* 0x10170445c */
    if ((t7 == 0)) goto L_101704404;  /* 0x101704460 */
L_101704464:;
    t8 = objc_msgSend(x26, a1);  /* 0x10170446c */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x101704474 */
    t10 = objc_msgSend(0x1019370a8, a1);  /* 0x101704484 */
    _objc_release(t9);  /* 0x101704490 */
    if ((t10 == 0)) goto L_101704404;  /* 0x101704494 */
L_101704498:;
    t11 = objc_msgSend(x26, a1);  /* 0x1017044a0 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1017044a8 */
    t13 = objc_msgSend(t12, a1);  /* 0x1017044b8 */
    if (((t13 >> 0) & 1) == 0) goto L_1017044f0;  /* 0x1017044bc */
L_1017044c0:;
    t14 = objc_msgSend(x26, a1);  /* 0x1017044cc */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x1017044d4 */
    _objc_release(t15);  /* 0x1017044dc */
    _objc_release(t12);  /* 0x1017044e4 */
    if ((t15 != 0)) goto L_101704404;  /* 0x1017044e8 */
L_1017044ec:;
    goto L_1017044f8;  /* 0x1017044ec */
L_1017044f0:;
    _objc_release(t12);  /* 0x1017044f4 */
L_1017044f8:;
    /* 0x1017044f8: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = q0;  /* 0x101704500 */
    /* decoy store removed: slot never read */
    t16 = objc_msgSend(x26, a1);  /* 0x101704510 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101704518 */
    t18 = objc_msgSend(t17, a1);  /* 0x10170452c */
    if ((t18 == 0)) goto L_1017043dc;  /* 0x101704530 */
L_101704534:;
    goto L_101704560;  /* 0x101704540 */
L_101704544:;
    t19 = objc_msgSend(t17, a1);  /* 0x101704554 */
    if ((t19 == 0)) goto L_1017043dc;  /* 0x10170455c */
L_101704560:;
    goto L_10170457c;  /* 0x101704564 */
L_101704568:;
    _objc_release(0x101936788);  /* 0x10170456c */
    if ((t19 == 0x1)) goto L_101704544;  /* 0x101704578 */
L_10170457c:;
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) == 0x1019370a8)) {
    L_10170458c:;
        _objc_enumerationMutation(t17, a1, ((uint64_t)ax_frame) + 0x40);  /* 0x101704590 */
    }
    t20 = objc_msgSend(t12, a1);  /* 0x1017045b0 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x1017045b8 */
    t22 = objc_msgSend(0x101936788, a1);  /* 0x1017045c8 */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x1017045d0 */
    _objc_release(t21);  /* 0x1017045dc */
    t24 = objc_msgSend(t23, a1);  /* 0x1017045ec */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x1017045f4 */
    t26 = objc_msgSend(t21, a1);  /* 0x101704604 */
    _objc_release(t25);  /* 0x101704610 */
    if (((t26 >> 0) & 1) != 0) goto L_101704568;  /* 0x101704614 */
L_101704618:;
    t27 = objc_msgSend(t12, a1);  /* 0x101704624 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x10170462c */
    _objc_release(t28);  /* 0x101704634 */
    if ((t28 == 0)) goto L_101704568;  /* 0x101704638 */
L_10170463c:;
    goto L_101704664;  /* 0x10170463c */
L_101704640:;
    t29 = objc_msgSend(t26, a1);  /* 0x101704650 */
    /* decoy store removed: slot never read */
    if ((t29 != 0)) goto L_1017043d4;  /* 0x10170465c */
L_101704660:;
    goto L_101704728;  /* 0x101704660 */
L_101704664:;
    if ((t26 == 0)) {
    L_10170466c:;
        t30 = objc_msgSend(x26, a1);  /* 0x101704678 */
        t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x101704680 */
        t32 = objc_msgSend(t31, a1);  /* 0x101704690 */
        *(uint8_t *)(t26) = t32;  /* 0x101704694 */
        _objc_release(t31);  /* 0x10170469c */
    }
    t33 = objc_msgSend(t23, a1);  /* 0x1017046a4 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x1017046ac */
    _objc_retainAutorelease(t34, a1, 0x1019367a8);  /* 0x1017046b4 */
    t35 = objc_msgSend(0, a1);  /* 0x1017046b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t36 = (uint64_t)_printf(0x10191ec18, a1, 0x1019367a8);  /* 0x1017046e4 */
    _objc_release(t34);  /* 0x1017046ec */
    t37 = objc_msgSend(0x0, a1);  /* 0x1017046fc */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x101704704 */
    _objc_release(t23);  /* 0x101704710 */
    _objc_release(t17);  /* 0x101704718 */
    goto L_101704728;  /* 0x101704720 */
L_101704724:;
L_101704728:;
    _objc_release(t26);  /* 0x10170472c */
    _objc_release(t34);  /* 0x101704734 */
    _objc_release(t26);  /* 0x10170473c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101704758:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101704784:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101704784 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x101704788 */
    }
    t39 = (uint64_t)___stack_chk_fail(0x0, a1, 0x101936848);  /* 0x10170478c */
    *(uint64_t *)(t39 + 0x28) = *(uint64_t *)(a1 + 0x28);  /* 0x101704794 */
    *(uint64_t *)(a1 + 0x28) = 0;  /* 0x101704798 */
    return (uint64_t)t39;  /* 0x10170479c */
L_1017047a0:;
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x1017047a4 */
}

uint64_t sub_1017047a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017047a8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(a1);  /* 0x1017047c8 */
    t2 = (uint64_t)_objc_retain(a3);  /* 0x1017047d4 */
    t3 = (uint64_t)_objc_retain(t1);  /* 0x1017047f0 */
    _objc_release(x22);  /* 0x1017047fc */
    t4 = (uint64_t)_objc_retain(t2);  /* 0x101704814 */
    _objc_release(x22);  /* 0x101704820 */
    t5 = (uint64_t)_dispatch_semaphore_signal(*(uint64_t *)(a0 + 0x20), a1, a2);  /* 0x101704828 */
    _objc_release(t4);  /* 0x101704830 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101704850:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101704850 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101704854 */
}

uint64_t sub_101704858(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101704858 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x101704874 */
    t2 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x101704884 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1017048a8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1017048a8 */
    }
    { /* branch to 0x1018da324 outside this function */ }  /* 0x1017048ac */
}

uint64_t sub_1017048b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017048b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x1017048cc */
    t2 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x1017048d8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1017048f4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1017048f4 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x1017048f8 */
}

uint64_t sub_1017048fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017048fc */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x230];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101704940 */
    t2 = (uint64_t)_objc_retain(a1);  /* 0x10170494c */
    t3 = (uint64_t)_objc_retain(a3);  /* 0x101704958 */
    t4 = (uint64_t)_objc_retain(a4);  /* 0x101704964 */
    t5 = (uint64_t)_objc_retain((a2 != 0x0 ? 0x101936908 : 0x1019366a8));  /* 0x101704984 */
    if ((t1 == 0)) {
    L_101704990:;
        if ((t2 == 0)) {
        L_101704994:;
            if ((t3 == 0)) {
            L_101704998:;
                t6 = objc_msgSend(t3, a1);  /* 0x10170499c */
                t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1017049a4 */
                t8 = sub_10170521c(t7, a1, a2, a3, a4, a5);  /* 0x1017049ac */
                _objc_release(t7);  /* 0x1017049b8 */
                if ((t8 == 0)) goto L_101704b68;  /* 0x1017049bc */
            L_1017049c0:;
                if ((t4 == 0)) {
                L_1017049c4:;
                    t9 = sub_10170521c(t4, a1, a2, a3, a4, a5);  /* 0x1017049c8 */
                    if ((t9 == 0)) goto L_101704b68;  /* 0x1017049cc */
                }
                t10 = objc_msgSend(0x400800000000021f, a1);  /* 0x1017049e4 */
                t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1017049ec */
                *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x1017049f4 */
                t12 = objc_msgSend(t7, a1);  /* 0x101704a04 */
                t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x101704a0c */
                t14 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x101704a18 */
                _objc_release(t11);  /* 0x101704a24 */
                if ((t13 == 0)) goto L_101704bd0;  /* 0x101704a28 */
            L_101704a2c:;
                t15 = (uint64_t)_puts(0x10191f082, a1, t11);  /* 0x101704a34 */
                t16 = objc_msgSend(t5, a1);  /* 0x101704a44 */
                t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101704a4c */
                t18 = objc_msgSend(t13, a1);  /* 0x101704a64 */
                t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101704a6c */
                t20 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x58));  /* 0x101704a78 */
                _objc_release(t14);  /* 0x101704a88 */
                _objc_release(t17);  /* 0x101704a90 */
                if ((t19 == 0)) goto L_101704e5c;  /* 0x101704a94 */
            L_101704a98:;
                *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x101704aa0 */
                t21 = objc_msgSend(0x400800000000021d, a1);  /* 0x101704ab8 */
                t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x101704ac0 */
                t23 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x101704acc */
                _objc_release(t20);  /* 0x101704ad8 */
                if ((t22 == 0)) goto L_101704e94;  /* 0x101704ae0 */
            L_101704ae4:;
                /* 0x101704af0: movi v0.2d, #0000000000000000 */
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = q0;  /* 0x101704af8 */
                /* decoy store removed: slot never read */
                t24 = objc_msgSend(t22, a1);  /* 0x101704b08 */
                t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x101704b10 */
                /* decoy store removed: slot never read */
                t26 = objc_msgSend(t25, a1);  /* 0x101704b24 */
                if ((t26 == 0)) goto L_101704ecc;  /* 0x101704b28 */
            L_101704b2c:;
                goto L_101704c20;  /* 0x101704b40 */
            }
            goto L_101704b64;  /* 0x101704b4c */
            }
        goto L_101704b64;  /* 0x101704b58 */
            }
L_101704b64:;
    _puts(0x10191f056, a1, ((uint64_t)ax_frame) + 0x8);  /* 0x101704b64 */
L_101704b68:;
L_101704b6c:;
    _objc_release(t5);  /* 0x101704b70 */
    _objc_release(t26);  /* 0x101704b78 */
    _objc_release(t3);  /* 0x101704b80 */
    _objc_release(t2);  /* 0x101704b88 */
    _objc_release(t1);  /* 0x101704b90 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1017050ec;  /* 0x101704ba8 */
L_101704bac:;
    return (uint64_t)0x0;  /* 0x101704bcc */
L_101704bd0:;
    t27 = objc_msgSend(t20, a1);  /* 0x101704bd4 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x101704bdc */
    t29 = (uint64_t)_objc_retainAutorelease(t28, a1, ((uint64_t)ax_frame) + 0x8);  /* 0x101704be4 */
    t30 = objc_msgSend(t29, a1);  /* 0x101704be8 */
    /* decoy store removed: slot never read */
    _printf(0x10191ed3f, a1, ((uint64_t)ax_frame) + 0x8);  /* 0x101704bf8 */
    goto L_1017050d0;  /* 0x101704c00 */
L_101704c04:;
    t31 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), a1);  /* 0x101704c14 */
    if ((t31 == 0)) goto L_101704ecc;  /* 0x101704c1c */
L_101704c20:;
    goto L_101704c34;  /* 0x101704c24 */
L_101704c28:;
    if ((t31 == 0x1)) goto L_101704c04;  /* 0x101704c30 */
L_101704c34:;
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x1c8))) == t3)) {
    L_101704c44:;
        _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0), a1, ((uint64_t)ax_frame) + 0x1b8);  /* 0x101704c48 */
    }
    t32 = objc_msgSend(0x0, a1);  /* 0x101704c5c */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x101704c64 */
    t34 = objc_msgSend(t33, a1);  /* 0x101704c74 */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x101704c7c */
    t36 = objc_msgSend(t35, a1);  /* 0x101704c8c */
    _objc_release(t35);  /* 0x101704c98 */
    _objc_release(t33);  /* 0x101704ca0 */
    if (((t36 >> 0) & 1) != 0) goto L_101704c28;  /* 0x101704ca4 */
L_101704ca8:;
    t37 = objc_msgSend(0x0, a1);  /* 0x101704cb0 */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x101704cb8 */
    t39 = objc_msgSend(t38, a1);  /* 0x101704cc8 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x101704cd0 */
    t41 = objc_msgSend(t1, a1);  /* 0x101704cdc */
    t42 = (uint64_t)_objc_retainAutoreleasedReturnValue(t41);  /* 0x101704ce4 */
    t43 = objc_msgSend(t40, a1);  /* 0x101704cf4 */
    _objc_release(t42);  /* 0x101704d00 */
    _objc_release(t40);  /* 0x101704d08 */
    _objc_release(t38);  /* 0x101704d10 */
    if ((t43 == 0)) goto L_101704c28;  /* 0x101704d14 */
L_101704d18:;
    t44 = objc_msgSend(0x0, a1);  /* 0x101704d24 */
    t45 = (uint64_t)_objc_retainAutoreleasedReturnValue(t44);  /* 0x101704d2c */
    t46 = objc_msgSend(t45, a1);  /* 0x101704d3c */
    t47 = (uint64_t)_objc_retainAutoreleasedReturnValue(t46);  /* 0x101704d44 */
    t48 = objc_msgSend(t47, a1);  /* 0x101704d54 */
    t49 = (uint64_t)_objc_retainAutoreleasedReturnValue(t48);  /* 0x101704d5c */
    t50 = objc_msgSend(t49, a1);  /* 0x101704d6c */
    t51 = (uint64_t)_objc_retainAutoreleasedReturnValue(t50);  /* 0x101704d74 */
    t52 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x198), a1);  /* 0x101704d84 */
    t53 = (uint64_t)_objc_retainAutoreleasedReturnValue(t52);  /* 0x101704d8c */
    _objc_release(t51);  /* 0x101704d98 */
    _objc_release(t49);  /* 0x101704da0 */
    _objc_release(t47);  /* 0x101704da8 */
    if ((t31 == 0)) {
    L_101704db4:;
        t54 = objc_msgSend(t45, a1);  /* 0x101704dc0 */
        t55 = (uint64_t)_objc_retainAutoreleasedReturnValue(t54);  /* 0x101704dc8 */
        _objc_release(t55);  /* 0x101704dd0 */
        if ((t55 == 0)) goto L_101704efc;  /* 0x101704dd8 */
    L_101704ddc:;
        t56 = objc_msgSend(t45, a1);  /* 0x101704de8 */
        t57 = (uint64_t)_objc_retainAutoreleasedReturnValue(t56);  /* 0x101704df0 */
        t58 = objc_msgSend(t57, a1);  /* 0x101704e00 */
        t59 = (uint64_t)_objc_retainAutoreleasedReturnValue(t58);  /* 0x101704e08 */
        t60 = objc_msgSend(t59, a1);  /* 0x101704e18 */
        t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x101704e20 */
        t62 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x198), a1);  /* 0x101704e30 */
        t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x101704e38 */
        /* decoy store removed: slot never read */
        _objc_release(t61);  /* 0x101704e44 */
        _objc_release(t59);  /* 0x101704e4c */
        _objc_release(t57);  /* 0x101704e54 */
        goto L_101704f00;  /* 0x101704e58 */
    L_101704e5c:;
        t64 = objc_msgSend(t61, a1);  /* 0x101704e60 */
        t65 = (uint64_t)_objc_retainAutoreleasedReturnValue(t64);  /* 0x101704e68 */
        t66 = (uint64_t)_objc_retainAutorelease(t65, a1, t61);  /* 0x101704e70 */
        t67 = objc_msgSend(t66, a1);  /* 0x101704e74 */
        /* decoy store removed: slot never read */
        t68 = (uint64_t)_printf(0x10191ed87, a1, t61);  /* 0x101704e84 */
        goto L_1017050cc;  /* 0x101704e90 */
    L_101704e94:;
        t69 = objc_msgSend(t65, a1);  /* 0x101704e98 */
        t70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t69);  /* 0x101704ea0 */
        t71 = (uint64_t)_objc_retainAutorelease(t70, a1, t61);  /* 0x101704ea8 */
        t72 = objc_msgSend(t71, a1);  /* 0x101704eac */
        /* decoy store removed: slot never read */
        _printf(0x10191edca, a1, t61);  /* 0x101704ebc */
        goto L_1017050c0;  /* 0x101704ec8 */
    L_101704ecc:;
        _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0));  /* 0x101704ed0 */
        /* decoy store removed: slot never read */
        goto L_10170507c;  /* 0x101704ee8 */
    }
    /* decoy store removed: slot never read */
    goto L_101704fa8;  /* 0x101704ef8 */
L_101704efc:;
    /* decoy store removed: slot never read */
L_101704f00:;
    t73 = objc_msgSend(0x0, a1);  /* 0x101704f0c */
    t74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t73);  /* 0x101704f14 */
    _objc_release(t74);  /* 0x101704f1c */
    if ((t74 == 0)) goto L_101704fa4;  /* 0x101704f20 */
L_101704f24:;
    t75 = objc_msgSend(0x0, a1);  /* 0x101704f30 */
    t76 = (uint64_t)_objc_retainAutoreleasedReturnValue(t75);  /* 0x101704f38 */
    t77 = objc_msgSend(t76, a1);  /* 0x101704f48 */
    t78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t77);  /* 0x101704f50 */
    t79 = objc_msgSend(t78, a1);  /* 0x101704f60 */
    t80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t79);  /* 0x101704f68 */
    t81 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x198), a1);  /* 0x101704f78 */
    t82 = (uint64_t)_objc_retainAutoreleasedReturnValue(t81);  /* 0x101704f80 */
    _objc_release(t80);  /* 0x101704f8c */
    _objc_release(t78);  /* 0x101704f94 */
    _objc_release(t76);  /* 0x101704f9c */
    goto L_101704fa8;  /* 0x101704fa0 */
L_101704fa4:;
L_101704fa8:;
    _objc_release(0x0);  /* 0x101704fb4 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x1b0));  /* 0x101704fbc */
    if ((t70 == 0)) goto L_101705078;  /* 0x101704fc0 */
L_101704fc4:;
    t83 = sub_101705350(t78, 0x1019368e8, t70, t3, 0x10, ((uint64_t)ax_frame) + 0x50);  /* 0x101704fd8 */
    if ((t83 == 0)) goto L_101705094;  /* 0x101704fdc */
L_101704fe0:;
    if ((t78 == 0)) goto L_10170502c;  /* 0x101704fe4 */
L_101704fe8:;
    t84 = objc_msgSend(t31, 0x1019368e8);  /* 0x101704ff4 */
    t85 = (uint64_t)_objc_retainAutoreleasedReturnValue(t84);  /* 0x101704ffc */
    t86 = sub_101705350(*(uint64_t *)(((uint64_t)ax_frame) + 0x190), 0x101936a88, t78, t85, 0x10, ((uint64_t)ax_frame) + 0x50);  /* 0x101705018 */
    _objc_release(t85);  /* 0x101705024 */
    if ((t86 == 0)) goto L_1017050a0;  /* 0x101705028 */
L_10170502c:;
    goto L_1017050a8;  /* 0x10170502c */
L_101705030:;
    t87 = objc_msgSend(t31, 0x101936a88);  /* 0x10170503c */
    t88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t87);  /* 0x101705044 */
    t89 = sub_101705350(t86, 0x101936ac8, 0x0, t88, 0x10, ((uint64_t)ax_frame) + 0x50);  /* 0x101705064 */
    _objc_release(t88);  /* 0x101705070 */
    goto L_101705098;  /* 0x101705074 */
L_101705078:;
L_10170507c:;
    _puts(0x10191f0b5, 0x101936ac8, 0x0);  /* 0x101705084 */
    goto L_1017050b0;  /* 0x101705090 */
L_101705094:;
L_101705098:;
    goto L_1017050b0;  /* 0x10170509c */
L_1017050a0:;
    goto L_1017050ac;  /* 0x1017050a4 */
L_1017050a8:;
L_1017050ac:;
L_1017050b0:;
    _objc_release(0x0);  /* 0x1017050b4 */
    _objc_release(0);  /* 0x1017050bc */
L_1017050c0:;
    _objc_release(0x0);  /* 0x1017050c4 */
L_1017050cc:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0));  /* 0x1017050cc */
L_1017050d0:;
    _objc_release(0x0);  /* 0x1017050d4 */
    _objc_release(t86);  /* 0x1017050dc */
    _objc_release(t80);  /* 0x1017050e4 */
    goto L_101704b6c;  /* 0x1017050e8 */
L_1017050ec:;
    ___stack_chk_fail(0, 0x101936ac8, 0x0);  /* 0x1017050ec */
}

uint64_t sub_1017050f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017050f0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(a0);  /* 0x10170510c */
    t2 = (uint64_t)_objc_retain(a2);  /* 0x101705118 */
    t3 = sub_1017057cc(t2, a1, a2, a3, a4, a5);  /* 0x101705120 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705128 */
    if ((t4 == 0)) {
    L_101705134:;
        t5 = sub_1017048fc(t4, t1, a1, t2, 0x0, a5);  /* 0x101705148 */
        goto L_101705164;  /* 0x101705150 */
    }
    _puts(0x10191f104, t1, a1);  /* 0x10170515c */
L_101705164:;
    _objc_release(t4);  /* 0x101705168 */
    _objc_release(t2);  /* 0x101705170 */
    _objc_release(t1);  /* 0x101705178 */
    return (uint64_t)0x0;  /* 0x10170518c */
}

uint64_t sub_101705190(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705190 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1017051a8 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1017051b0 */
    t2 = sub_101704034(((uint64_t)ax_frame) + 0x0, a1, a2, a3, a4, a5);  /* 0x1017051b8 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1017051c0 */
    if ((t3 == 0)) {
    L_1017051cc:;
        t4 = sub_1017050f0(t3, *(uint8_t *)(((uint64_t)ax_frame) + 0x0), t1, a3, a4, a5);  /* 0x1017051d8 */
        goto L_1017051f4;  /* 0x1017051e0 */
    }
    _puts(0x10191f136, *(uint8_t *)(((uint64_t)ax_frame) + 0x0), t1);  /* 0x1017051ec */
L_1017051f4:;
    _objc_release(t3);  /* 0x1017051f8 */
    _objc_release(t1);  /* 0x101705200 */
    return (uint64_t)0x0;  /* 0x101705218 */
}

uint64_t sub_10170521c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170521c */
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
    uint8_t ax_frame[0x60];
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101705238 */
    t2 = objc_msgSend(t1, a1);  /* 0x101705240 */
    if ((t2 != 0)) {
    L_101705248:;
        _objc_release(t1);  /* 0x10170524c */
    }
    t3 = objc_msgSend(0x4008000000000217, a1);  /* 0x101705260 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705268 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x101705270 */
    t5 = objc_msgSend(t4, a1);  /* 0x101705284 */
    t6 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x101705290 */
    if (((t5 >> 0) & 1) == 0) {
    L_10170529c:;
        t7 = objc_msgSend(t4, a1);  /* 0x1017052a4 */
        if (((t7 >> 0) & 1) == 0) {
        L_1017052ac:;
            goto L_10170531c;  /* 0x1017052b0 */
        }
        t8 = (uint64_t)_objc_retainAutorelease(0x101936b08, a1, 0x101936b08);  /* 0x1017052b8 */
        t9 = objc_msgSend(t8, a1);  /* 0x1017052bc */
        t10 = objc_msgSend(t6, a1);  /* 0x1017052c8 */
        t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1017052d0 */
        t12 = (uint64_t)_objc_retainAutorelease(t11, a1, 0x101936b08);  /* 0x1017052d8 */
        t13 = objc_msgSend(t12, a1);  /* 0x1017052dc */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t14 = (uint64_t)_printf(0x10191eecf, a1, 0x101936b08);  /* 0x1017052ec */
        _objc_release(t11);  /* 0x1017052f4 */
        goto L_101705318;  /* 0x1017052f8 */
        }
    t15 = (uint64_t)_objc_retainAutorelease(0x101936b08, a1, 0x101936b08);  /* 0x101705300 */
    t16 = objc_msgSend(t15, a1);  /* 0x101705304 */
    /* decoy store removed: slot never read */
    _printf(0x10191ef10, a1, 0x101936b08);  /* 0x101705314 */
L_101705318:;
L_10170531c:;
    _objc_release(t6);  /* 0x101705320 */
    _objc_release(t4);  /* 0x101705328 */
    _objc_release(0x101936b08);  /* 0x101705330 */
    return (uint64_t)0x0;  /* 0x10170534c */
}

uint64_t sub_101705350(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705350 */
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
    uint8_t ax_frame[0x80];
    t1 = (uint64_t)_objc_retain(a1);  /* 0x101705380 */
    t2 = (uint64_t)_objc_retain(a3);  /* 0x10170538c */
    t3 = (uint64_t)_objc_retainAutorelease(a2, a1, a2);  /* 0x101705398 */
    t4 = (uint64_t)_objc_retain(t3);  /* 0x10170539c */
    t5 = (uint64_t)_objc_retain(a0);  /* 0x1017053a8 */
    t6 = objc_msgSend(t4, a1);  /* 0x1017053b4 */
    t7 = (uint64_t)_objc_retainAutorelease(t2, a1, a2);  /* 0x1017053c0 */
    t8 = objc_msgSend(t7, a1);  /* 0x1017053c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = (uint64_t)_printf(0x10191ef4d, a1, a2);  /* 0x1017053d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x1017053d8 */
    t10 = objc_msgSend(t5, a1);  /* 0x1017053e8 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1017053f0 */
    _objc_release(t4);  /* 0x1017053fc */
    _objc_release(t5);  /* 0x101705404 */
    t12 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x10170540c */
    if ((t11 == 0)) {
    L_101705418:;
        t13 = objc_msgSend(t11, a1);  /* 0x10170542c */
        t14 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101705438 */
        _objc_release(t12);  /* 0x101705444 */
        t15 = (uint64_t)_objc_retainAutorelease(t1, a1, t2);  /* 0x10170544c */
        t16 = objc_msgSend(t15, a1);  /* 0x101705450 */
        if (((t13 >> 0) & 1) == 0) {
        L_10170545c:;
            _printf(0x10191efdd, a1, t2);  /* 0x101705468 */
            goto L_10170550c;  /* 0x101705470 */
        }
        t17 = (uint64_t)_objc_retainAutorelease(t1, a1, t2);  /* 0x101705478 */
        t18 = objc_msgSend(t17, a1);  /* 0x10170547c */
        t19 = objc_msgSend(t16, a1);  /* 0x101705488 */
        t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x101705490 */
        t21 = (uint64_t)_objc_retainAutorelease(t20, a1, t2);  /* 0x101705498 */
        t22 = objc_msgSend(t21, a1);  /* 0x10170549c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t23 = (uint64_t)_printf(0x10191ef76, a1, t2);  /* 0x1017054ac */
        _objc_release(t20);  /* 0x1017054b4 */
        goto L_101705510;  /* 0x1017054bc */
        }
    t24 = (uint64_t)_objc_retainAutorelease(t2, a1, t2);  /* 0x1017054c4 */
    t25 = objc_msgSend(t24, a1);  /* 0x1017054c8 */
    t26 = objc_msgSend(t18, a1);  /* 0x1017054d4 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x1017054dc */
    t28 = (uint64_t)_objc_retainAutorelease(t27, a1, t2);  /* 0x1017054e4 */
    t29 = objc_msgSend(t28, a1);  /* 0x1017054e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t30 = (uint64_t)_printf(0x10191efa8, a1, t2);  /* 0x1017054fc */
    _objc_release(t27);  /* 0x101705504 */
L_10170550c:;
L_101705510:;
    _objc_release(t11);  /* 0x101705514 */
    _objc_release(t18);  /* 0x10170551c */
    _objc_release(t2);  /* 0x101705524 */
    _objc_release(t1);  /* 0x10170552c */
    return (uint64_t)0x0;  /* 0x10170554c */
}

uint64_t sub_101705550(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705550 */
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
    uint8_t ax_frame[0x50];
    t1 = objc_msgSend(0x4008000000000238, a1);  /* 0x101705570 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101705578 */
    t3 = objc_msgSend(t2, a1);  /* 0x101705580 */
    _objc_release(t2);  /* 0x10170558c */
    if (((t3 >> 0) & 1) == 0) {
    L_101705594:;
        return (uint64_t)0x101936b28;  /* 0x1017055ac */
    }
    t4 = objc_msgSend(0x4008000000000249, a1);  /* 0x1017055b8 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1017055c0 */
    t6 = objc_msgSend(t5, a1);  /* 0x1017055c8 */
    _objc_release(t5);  /* 0x1017055d4 */
    if ((t6 >= 0x6)) goto L_10170560c;  /* 0x1017055dc */
L_1017055e0:;
    if (((0x27 >> t6 >> 0) & 1) == 0) goto L_10170560c;  /* 0x1017055e8 */
L_1017055ec:;
    return (uint64_t)ax_dispatch(0x101935538, t6);  /* 0x101705608 */
L_10170560c:;
    t7 = objc_msgSend(0x4008000000000249, a1);  /* 0x101705610 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101705618 */
    t9 = objc_msgSend(t8, a1);  /* 0x101705620 */
    /* decoy store removed: slot never read */
    t10 = (uint64_t)_printf(0x10191f17f, a1, a2);  /* 0x101705630 */
    _objc_release(t8);  /* 0x101705638 */
    return (uint64_t)0x0;  /* 0x101705650 */
}

uint64_t sub_101705654(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705654 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_sysctlbyname(0x10191f1b4, ((uint64_t)ax_frame) + 0x8, sp);  /* 0x101705698 */
    if ((t1 == 0)) {
    L_1017056a0:;
        t2 = (uint64_t)_puts(0x10191f1d8, ((uint64_t)ax_frame) + 0x8, sp);  /* 0x1017056a8 */
        goto L_1017056d4;  /* 0x1017056b0 */
    }
    t3 = objc_msgSend(0x4008000000000214, ((uint64_t)ax_frame) + 0x8);  /* 0x1017056c4 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1017056cc */
    if ((t4 == 0)) goto L_1017056a0;  /* 0x1017056d0 */
L_1017056d4:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017056ec:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101705704:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101705704 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x101705708 */
    }
    ___stack_chk_fail(t4, ((uint64_t)ax_frame) + 0x8, ((uint64_t)ax_frame) + 0x8);  /* 0x10170570c */
}

uint64_t sub_101705710(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705710 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_sysctlbyname(0x10191f1c3, ((uint64_t)ax_frame) + 0x8, sp);  /* 0x101705754 */
    if ((t1 == 0)) {
    L_10170575c:;
        t2 = (uint64_t)_puts(0x10191f204, ((uint64_t)ax_frame) + 0x8, sp);  /* 0x101705764 */
        goto L_101705790;  /* 0x10170576c */
    }
    t3 = objc_msgSend(0x4008000000000214, ((uint64_t)ax_frame) + 0x8);  /* 0x101705780 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705788 */
    if ((t4 == 0)) goto L_10170575c;  /* 0x10170578c */
L_101705790:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017057a8:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1017057c0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1017057c0 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1017057c4 */
    }
    ___stack_chk_fail(t4, ((uint64_t)ax_frame) + 0x8, ((uint64_t)ax_frame) + 0x8);  /* 0x1017057c8 */
}

uint64_t sub_1017057cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017057cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_sysctlbyname(0x10191f1ce, ((uint64_t)ax_frame) + 0x8, sp);  /* 0x101705810 */
    if ((t1 == 0)) {
    L_101705818:;
        t2 = (uint64_t)_puts(0x10191f104, ((uint64_t)ax_frame) + 0x8, sp);  /* 0x101705820 */
        goto L_10170584c;  /* 0x101705828 */
    }
    t3 = objc_msgSend(0x4008000000000214, ((uint64_t)ax_frame) + 0x8);  /* 0x10170583c */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705844 */
    if ((t4 == 0)) goto L_101705818;  /* 0x101705848 */
L_10170584c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101705864:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_10170587c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x10170587c */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x101705880 */
    }
    ___stack_chk_fail(t4, ((uint64_t)ax_frame) + 0x8, ((uint64_t)ax_frame) + 0x8);  /* 0x101705884 */
    { /* branch to 0x1018dbc80 outside this function */ }  /* 0x101705888 */
}

uint64_t sub_10170588c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170588c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = objc_msgSend(a0, a1);  /* 0x1017058a0 */
    return (uint64_t)*(uint64_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1017058b0 */
}

uint64_t sub_101705ce0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705ce0 */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(a1);  /* 0x101705d0c */
    t2 = (uint64_t)_objc_retain(a2);  /* 0x101705d18 */
    t3 = (uint64_t)_objc_retain(a3);  /* 0x101705d24 */
    _objc_storeStrong((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x28, a1);  /* 0x101705d3c */
    if ((t2 == 0)) {
    L_101705d44:;
        t4 = (uint64_t)_objc_opt_class(0x4008000000000229, a1, a2);  /* 0x101705d4c */
        t5 = (uint64_t)_objc_opt_isKindOfClass(t2, t4, a2);  /* 0x101705d58 */
        if (((t5 >> 0) & 1) == 0) {
        }
        t6 = (uint64_t)_objc_retain(t2);  /* 0x101705d74 */
        _objc_release(a1);  /* 0x101705d80 */
        t7 = (uint64_t)_objc_retain(t3);  /* 0x101705d98 */
        _objc_release(a1);  /* 0x101705da4 */
        t8 = (uint64_t)_dispatch_semaphore_signal(*(uint64_t *)(a0 + 0x20), t4, a2);  /* 0x101705dac */
        _objc_release(t7);  /* 0x101705db4 */
        _objc_release(t6);  /* 0x101705dbc */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101705de0:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101705de0 */
        }
        { /* branch to 0x1018dae94 outside this function */ }  /* 0x101705de4 */
        }
    t9 = sub_1018d9b18(t1, t4, a2, a3, a4, a5);  /* 0x101705de8 */
}

uint64_t sub_101705dec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705dec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x101705e08 */
    t2 = (uint64_t)__Block_object_assign(a0 + 0x28, *(uint64_t *)(a1 + 0x28), 0x8);  /* 0x101705e18 */
    t3 = (uint64_t)__Block_object_assign(a0 + 0x30, *(uint64_t *)(a1 + 0x30), 0x8);  /* 0x101705e28 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101705e4c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101705e4c */
    }
    { /* branch to 0x1018da324 outside this function */ }  /* 0x101705e50 */
}

uint64_t sub_101705e54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101705e54 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x38), 0x8, a2);  /* 0x101705e70 */
    t2 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x30), 0x8, a2);  /* 0x101705e7c */
    t3 = (uint64_t)__Block_object_dispose(*(uint64_t *)(a0 + 0x28), 0x8, a2);  /* 0x101705e88 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101705ea4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101705ea4 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101705ea8 */
}

uint64_t sub_101707790(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101707790 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    if ((*(uint8_t *)(0x1020f89f0 + 0x39) == 0)) goto L_10170782c;  /* 0x1017077ac */
L_1017077b0:;
    t1 = (uint64_t)_strcmp(x19, 0x10191f706);  /* 0x1017077c0 */
    if (((t1 >> 31) & 1) != 0) {
    L_1017077c8:;
        t2 = (uint64_t)_strcmp(x19, 0x10191f70d);  /* 0x1017077d4 */
        if (((t2 >> 31) & 1) != 0) goto L_101707824;  /* 0x1017077d8 */
    }
    t3 = (uint64_t)_strcmp(x19, 0x10191f714);  /* 0x1017077ec */
    if ((t3 == 0)) goto L_101707824;  /* 0x1017077f0 */
L_1017077f4:;
    t4 = (uint64_t)_strcmp(x19, 0x10191f728);  /* 0x101707800 */
    if ((t4 == 0)) goto L_101707824;  /* 0x101707804 */
L_101707808:;
    t5 = (uint64_t)_strcmp(x19, 0x10191f73c);  /* 0x101707814 */
    goto L_101707830;  /* 0x101707820 */
L_101707824:;
    goto L_101707830;  /* 0x101707828 */
L_10170782c:;
L_101707830:;
    return (uint64_t)0x0;  /* 0x101707838 */
}

uint64_t sub_10170783c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170783c */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    if ((*(uint8_t *)(0x1020f89f0 + 0x39) == 0)) goto L_1017079d4;  /* 0x101707854 */
L_101707858:;
    t1 = sub_101707790(a0, a1, a2, a3, a4, a5);  /* 0x101707858 */
    if ((t1 == 0)) goto L_1017079d4;  /* 0x10170785c */
L_101707860:;
    t2 = sub_101712634(0x10191f750, 0x1017079dc, 0x0, a3, a4, a5);  /* 0x10170787c */
    t3 = sub_101712634(0x10191f786, 0x101707a94, 0x0, a3, a4, a5);  /* 0x10170789c */
    t4 = sub_101712634(0x10191f7c3, 0x101707c28, 0x0, a3, a4, a5);  /* 0x1017078bc */
    t5 = sub_101712634(0x10191f7d7, 0x101707d08, 0x0, a3, a4, a5);  /* 0x1017078dc */
    t6 = sub_101712634(0x10191f801, 0x101707e30, 0x0, a3, a4, a5);  /* 0x1017078fc */
    t7 = sub_101712634(0x10191f836, 0x101707f28, 0x0, a3, a4, a5);  /* 0x10170791c */
    t8 = sub_101712634(0x10191f850, 0x10170803c, 0x0, a3, a4, a5);  /* 0x10170793c */
    t9 = sub_101712634(0x10191f867, 0x101708150, 0x0, a3, a4, a5);  /* 0x10170795c */
    t10 = sub_101712634(0x10191f887, 0x1017082a0, 0x0, a3, a4, a5);  /* 0x10170797c */
    t11 = sub_101712634(0x10191f89a, 0x1017083bc, 0x0, a3, a4, a5);  /* 0x10170799c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1017079cc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1017079cc */
    }
    { /* branch to 0x101712634 outside this function */ }  /* 0x1017079d0 */
L_1017079d4:;
    return (uint64_t)0x10191f8bc;  /* 0x1017079d8 */
}

uint64_t sub_1017079dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017079dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x1017079ec */
    /* decoy store removed: slot never read */
    t1 = sub_101701328(0x1, 0x0, 0x0, 0x0, 0x0, 0x7);  /* 0x101707a18 */
    t2 = sub_1017126a4(0x10191f786, 0x0, 0x0, 0x0, 0x0, 0x7);  /* 0x101707a24 */
    if ((t2 == 0)) {
    L_101707a2c:;
        t3 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), t2, 0x28, 0x0, 0, 0x7);  /* 0x101707a44 */
        goto L_101707a88;  /* 0x101707a48 */
    }
    t4 = sub_1017128a4(t3, t2, 0x28, 0x0, 0, 0x7);  /* 0x101707a4c */
    if ((t4 != 0)) {
    L_101707a54:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_101712518(0x10191f8d8, t2, 0x28, 0x0, 0, 0x7);  /* 0x101707a80 */
    }
L_101707a88:;
    return (uint64_t)0x0;  /* 0x101707a90 */
}

uint64_t sub_101707a94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101707a94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4b0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0;  /* 0x101707ab8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_101703124(0x0, 0x3, 0x6, 0xa, 0x6, 0x10);  /* 0x101707ae8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x101707aec */
    /* decoy store removed: slot never read */
    t2 = sub_101701794(0x7a, 0x100000006, 0x0, 0x1, 0x0, 0x1);  /* 0x101707b1c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x7c) = *(uint32_t *)(((uint64_t)ax_frame) + 0x6c);  /* 0x101707b28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0;  /* 0x101707b40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016febe0(((uint64_t)ax_frame) + 0x7c, ((uint64_t)ax_frame) + 0x70, 0xc, 0x4, 0x0, 0x1);  /* 0x101707b5c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0;  /* 0x101707b68 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101707b9c: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff29c(0, t3, ((uint64_t)ax_frame) + 0x42000000, 0x4, 0x0, 0x1);  /* 0x101707bd8 */
    t5 = sub_1016ff120(t3, t3, ((uint64_t)ax_frame) + 0x42000000, 0x4, 0x0, 0x1);  /* 0x101707be0 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x101707bf4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101707c10:;
        return (uint64_t)t3;  /* 0x101707c20 */
    }
    ___stack_chk_fail(t3, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x101707c24 */
}

uint64_t sub_101707c28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101707c28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101707c4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x60, 0x0, 0x0, 0x0, a4, a5);  /* 0x101707c70 */
    /* 0x101707c98: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, sp, 0x0, a4, a5);  /* 0x101707cd4 */
    t3 = sub_1016ff120(t1, t1, sp, 0x0, a4, a5);  /* 0x101707cdc */
    t4 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, sp);  /* 0x101707cf0 */
    return (uint64_t)t1;  /* 0x101707d04 */
}

uint64_t sub_101707d08(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101707d08 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    t1 = sub_1017126a4(0x10191f96d, a1, a2, a3, a4, a5);  /* 0x101707d34 */
    /* decoy store removed: slot never read */
    t2 = sub_1016febe0(((uint64_t)ax_frame) + 0x0, 0xaa0303fe, 0xaa0303fe, 0xaa0303fe, a4, a5);  /* 0x101707d5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101707d9c: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016ff178(0, t1, 0x42000000, t2, ((uint64_t)ax_frame) + 0xec03037e, a5);  /* 0x101707de0 */
    t4 = sub_1016ff120(t2, t1, 0x42000000, t2, ((uint64_t)ax_frame) + 0xec03037e, a5);  /* 0x101707de8 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0xec03037e, 0x42000000, 0x42000000);  /* 0x101707dfc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101707e18:;
        return (uint64_t)t1;  /* 0x101707e28 */
    }
    ___stack_chk_fail(t1, 0x42000000, 0x42000000);  /* 0x101707e2c */
}

uint64_t sub_101707e30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101707e30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    t1 = sub_1017126a4(0x10191f96d, a1, a2, a3, a4, a5);  /* 0x101707e4c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x4c) = 0xd5184021;  /* 0x101707e5c */
    t2 = sub_1016febe0(((uint64_t)ax_frame) + 0x4c, 0x0, 0x4, 0x4, a4, a5);  /* 0x101707e70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101707e7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101707eb0: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016ff178(0, t1, 0x42000000, t2, sp, a5);  /* 0x101707ef4 */
    t4 = sub_1016ff120(t2, t1, 0x42000000, t2, sp, a5);  /* 0x101707efc */
    t5 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, 0x42000000);  /* 0x101707f10 */
    return (uint64_t)t1;  /* 0x101707f24 */
}

uint64_t sub_101707f28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101707f28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x480];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0xd65f03c0a9400500;  /* 0x101707f5c */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x50, 0x0, 0x8, 0x4, a4, a5);  /* 0x101707f70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x101707f7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101707fb0: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0x42000000, 0x4, a4, a5);  /* 0x101707fec */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x42000000, 0x4, a4, a5);  /* 0x101707ff4 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x101708008 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101708024:;
        return (uint64_t)t1;  /* 0x101708034 */
    }
    ___stack_chk_fail(t1, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x101708038 */
}

uint64_t sub_10170803c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170803c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x480];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0xd65f03c0f9000128;  /* 0x101708070 */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x50, 0x0, 0x8, 0x4, a4, a5);  /* 0x101708084 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x101708090 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1017080c4: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0x42000000, 0x4, a4, a5);  /* 0x101708100 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x42000000, 0x4, a4, a5);  /* 0x101708108 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170811c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101708138:;
        return (uint64_t)t1;  /* 0x101708148 */
    }
    ___stack_chk_fail(t1, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170814c */
}

uint64_t sub_101708150(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101708150 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4a0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x101708174 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x6, 0x14);  /* 0x1017081a4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0xf9000260;  /* 0x1017081b4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = -1;  /* 0x1017081c0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0;  /* 0x1017081c0 */
    t2 = sub_1016febe0(((uint64_t)ax_frame) + 0x70, ((uint64_t)ax_frame) + 0x68, 0x8, 0x4, 0x6, 0x14);  /* 0x1017081d4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0;  /* 0x1017081e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101708214: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016ff29c(0, t2, ((uint64_t)ax_frame) + 0x42000000, 0x4, 0x6, 0x14);  /* 0x101708250 */
    t4 = sub_1016ff120(t2, t2, ((uint64_t)ax_frame) + 0x42000000, 0x4, 0x6, 0x14);  /* 0x101708258 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170826c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint32_t *)(((uint64_t)ax_frame) + 0x64)))) {
    L_101708288:;
        return (uint64_t)t2;  /* 0x101708298 */
    }
    ___stack_chk_fail(t2, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170829c */
}

uint64_t sub_1017082a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017082a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x0, 0xf100003f, 0xf100003f, 0xf100003f, a4, a5);  /* 0x1017082f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101708330: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0x132ffffbf, 0xf100003f, a4, a5);  /* 0x10170836c */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x132ffffbf, 0xf100003f, a4, a5);  /* 0x101708374 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x132ffffbf, 0x42000000, ((uint64_t)ax_frame) + 0x132ffffbf);  /* 0x101708388 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017083a4:;
        return (uint64_t)t1;  /* 0x1017083b4 */
    }
    ___stack_chk_fail(t1, 0x42000000, ((uint64_t)ax_frame) + 0x132ffffbf);  /* 0x1017083b8 */
}

uint64_t sub_1017083bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017083bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x0, 0x9ac03021, 0x9ac03021, 0x9ac03021, a4, a5);  /* 0x101708400 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101708440: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0xdcc02f91, 0x9ac03021, a4, a5);  /* 0x10170847c */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0xdcc02f91, 0x9ac03021, a4, a5);  /* 0x101708484 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0xdcc02f91, 0x42000000, ((uint64_t)ax_frame) + 0xdcc02f91);  /* 0x101708498 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017084b4:;
        return (uint64_t)t1;  /* 0x1017084c4 */
    }
    ___stack_chk_fail(t1, 0x42000000, ((uint64_t)ax_frame) + 0xdcc02f91);  /* 0x1017084c8 */
}

uint64_t sub_1017084cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017084cc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    t1 = sub_1017126a4(0x10191f786, a1, a2, a3, a4, a5);  /* 0x1017084e4 */
    if ((t1 == 0)) {
    L_1017084ec:;
        t2 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t1, a2, a3, a4, a5);  /* 0x1017084fc */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101708500 */
        t3 = sub_101703234(t2, 0x0, 0x0, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0);  /* 0x101708518 */
        goto L_101708560;  /* 0x101708520 */
    }
    t4 = sub_1017128a4(0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0);  /* 0x101708524 */
    if ((t4 != 0)) {
    L_10170852c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_101712518(0x10191f8d8, 0x0, 0x0, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0);  /* 0x101708558 */
    }
L_101708560:;
    return (uint64_t)0x0;  /* 0x101708568 */
}

uint64_t sub_10170856c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170856c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, a2, a3, a4, a5);  /* 0x10170859c */
    if ((t1 == 0xd503205f)) {
    L_1017085b0:;
        *(uint8_t *)(a2) = 0x1;  /* 0x1017085c0 */
    }
    return (uint64_t)t1;  /* 0x1017085d0 */
}

uint64_t sub_1017085d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017085d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x32, 0xdac103f6, -1, a5);  /* 0x101708608 */
    if ((t1 == 0)) {
    L_101708610:;
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x101708618 */
        *(uint8_t *)(a2) = 0x1;  /* 0x101708620 */
    }
    return (uint64_t)t1;  /* 0x10170862c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101708638 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x101708640 */
    return (uint64_t)t1;  /* 0x101708644 */
L_101708648:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101708650 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x101708658 */
    return (uint64_t)t1;  /* 0x10170865c */
L_101708660:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101708668 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x101708670 */
    return (uint64_t)t1;  /* 0x101708674 */
L_101708678:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101708680 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x101708688 */
    return (uint64_t)t1;  /* 0x10170868c */
L_101708690:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x101708698 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x1017086a0 */
    return (uint64_t)t1;  /* 0x1017086a4 */
L_1017086a8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x1017086b0 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x1017086b8 */
    return (uint64_t)t1;  /* 0x1017086bc */
L_1017086c0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x1017086c8 */
    *(uint8_t *)(0x32) = 0x1;  /* 0x1017086d0 */
    return (uint64_t)t1;  /* 0x1017086d4 */
}

uint64_t sub_1017086d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017086d8 */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_101712634(0x10191f9a3, 0x101708cd8, 0x0, a3, a4, a5);  /* 0x101708704 */
    t2 = sub_101712634(0x10191f9c0, 0x101708d24, 0x0, a3, a4, a5);  /* 0x101708724 */
    t3 = sub_101712634(0x10191f9d9, 0x101708d70, 0x0, a3, a4, a5);  /* 0x101708744 */
    t4 = sub_101712634(0x10191f9ef, 0x101708e34, 0x0, a3, a4, a5);  /* 0x101708764 */
    t5 = sub_101712634(0x10191fa0c, 0x10170907c, 0x0, a3, a4, a5);  /* 0x101708784 */
    t6 = sub_101712634(0x10191fa2e, 0x101709220, 0x0, a3, a4, a5);  /* 0x1017087a4 */
    t7 = sub_101712634(0x10191fa4f, 0x101709434, 0x0, a3, a4, a5);  /* 0x1017087c4 */
    t8 = sub_101712634(0x10191fa64, 0x1017097ec, 0x0, a3, a4, a5);  /* 0x1017087e4 */
    t9 = sub_101712634(0x10191fa7d, 0x1017099ec, 0x0, a3, a4, a5);  /* 0x101708804 */
    t10 = sub_101712634(0x10191fa93, 0x101709b10, 0x1, a3, a4, a5);  /* 0x101708828 */
    t11 = sub_101712634(0x10191faaa, 0x101709b10, 0x2, a3, a4, a5);  /* 0x10170883c */
    t12 = sub_101712634(0x10191fac1, 0x101709b10, 0x5, a3, a4, a5);  /* 0x101708850 */
    t13 = sub_101712634(0x10191fad8, 0x101709c18, 0x0, a3, a4, a5);  /* 0x101708870 */
    t14 = sub_101712634(0x10191faf0, 0x101709d30, 0x0, a3, a4, a5);  /* 0x101708890 */
    t15 = sub_101712634(0x10191fb0c, 0x101709ed8, 0x0, a3, a4, a5);  /* 0x1017088b0 */
    t16 = sub_101712634(0x10191fb26, 0x101709fb0, 0x0, a3, a4, a5);  /* 0x1017088d0 */
    t17 = sub_101712634(0x10191fb42, 0x10170a028, 0x0, a3, a4, a5);  /* 0x1017088f0 */
    t18 = sub_101712634(0x10191fb5b, 0x10170a0b0, 0x0, a3, a4, a5);  /* 0x101708910 */
    t19 = sub_101712634(0x10191fb7f, 0x10170a11c, 0x0, a3, a4, a5);  /* 0x101708930 */
    t20 = sub_101712634(0x10191fb9b, 0x10170a454, 0x1, a3, a4, a5);  /* 0x101708954 */
    t21 = sub_101712634(0x10191fbc5, 0x10170a454, 0x2, a3, a4, a5);  /* 0x101708968 */
    t22 = sub_101712634(0x10191fbec, 0x10170a454, 0x3, a3, a4, a5);  /* 0x10170897c */
    t23 = sub_101712634(0x10191fc0d, 0x10170a6b8, 0x0, a3, a4, a5);  /* 0x10170899c */
    t24 = sub_101712634(0x10191fc35, 0x10170a980, 0x0, a3, a4, a5);  /* 0x1017089bc */
    t25 = sub_101712634(0x10191fc5a, 0x10170abcc, 0x0, a3, a4, a5);  /* 0x1017089dc */
    t26 = sub_101712634(0x10191fc76, 0x10170aed0, 0x0, a3, a4, a5);  /* 0x1017089fc */
    t27 = sub_101712634(0x10191fc8f, 0x10170b258, 0x0, a3, a4, a5);  /* 0x101708a1c */
    t28 = sub_101712634(0x10191fcad, 0x10170b64c, 0x0, a3, a4, a5);  /* 0x101708a3c */
    t29 = sub_101712634(0x10191fccb, 0x10170b844, 0x0, a3, a4, a5);  /* 0x101708a5c */
    t30 = sub_101712634(0x10191fce8, 0x10170b958, 0x0, a3, a4, a5);  /* 0x101708a7c */
    t31 = sub_101712634(0x10191fd01, 0x10170bb88, 0x0, a3, a4, a5);  /* 0x101708a9c */
    t32 = sub_101712634(0x10191fd15, 0x10170bd34, 0x0, a3, a4, a5);  /* 0x101708abc */
    t33 = sub_101712634(0x10191fd35, 0x10170bedc, 0x0, a3, a4, a5);  /* 0x101708adc */
    t34 = sub_101712634(0x10191fd50, 0x10170c004, 0x0, a3, a4, a5);  /* 0x101708afc */
    t35 = sub_101712634(0x10191fd7f, 0x10170c5a4, 0x0, a3, a4, a5);  /* 0x101708b1c */
    t36 = sub_101712634(0x10191fd96, 0x10170c708, 0x0, a3, a4, a5);  /* 0x101708b3c */
    t37 = sub_101712634(0x10191fdb5, 0x10170c824, 0x0, a3, a4, a5);  /* 0x101708b5c */
    t38 = sub_101712634(0x10191fdd2, 0x10170c928, 0x0, a3, a4, a5);  /* 0x101708b7c */
    t39 = sub_101712634(0x10191fdf6, 0x10170ce94, 0x0, a3, a4, a5);  /* 0x101708b9c */
    t40 = sub_101712634(0x10191f96d, 0x10170cfcc, 0x0, a3, a4, a5);  /* 0x101708bbc */
    t41 = sub_101712634(0x10191fe0d, 0x10170d0e8, 0x0, a3, a4, a5);  /* 0x101708bdc */
    t42 = sub_101712634(0x10191fe27, 0x10170d1ec, 0x0, a3, a4, a5);  /* 0x101708bfc */
    t43 = sub_101712634(0x10191fe4c, 0x10170d4d4, 0x0, a3, a4, a5);  /* 0x101708c1c */
    t44 = sub_101712634(0x10191fe72, 0x10170d67c, 0x0, a3, a4, a5);  /* 0x101708c3c */
    t45 = sub_101712634(0x10191fe9a, 0x10170d7a4, 0x0, a3, a4, a5);  /* 0x101708c5c */
    t46 = sub_101712634(0x10191feaf, 0x10170d880, 0x0, a3, a4, a5);  /* 0x101708c7c */
    t47 = sub_101712634(0x10191fec5, 0x10170da34, 0x0, a3, a4, a5);  /* 0x101708c9c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101708cd0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101708cd0 */
    }
    { /* branch to 0x101712634 outside this function */ }  /* 0x101708cd4 */
}

uint64_t sub_101708cd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101708cd8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x101708cec */
    t1 = sub_1016fe020(a0, *(uint64_t *)(0x1020f89f0 + 0x78), a2, a3, a4, a5);  /* 0x101708cfc */
    t2 = sub_101700f68(t1, *(uint64_t *)(0x1020f89f0 + 0x78), ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x101708d0c */
    return (uint64_t)0;  /* 0x101708d20 */
}

uint64_t sub_101708d24(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101708d24 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1017126a4(0x10191f9a3, a1, a2, a3, a4, a5);  /* 0x101708d38 */
    t2 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t1 + 0x10, a2, a3, a4, a5);  /* 0x101708d50 */
    return (uint64_t)/* cinc */ 0;  /* 0x101708d6c */
}

uint64_t sub_101708d70(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101708d70 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191f9a3, a1, a2, a3, a4, a5);  /* 0x101708d8c */
    /* decoy store removed: slot never read */
    t2 = sub_101703594(0x1, 0x6, 0x15, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101708db4 */
    t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x0, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101708dd0 */
    if ((t3 == 0)) {
    L_101708dd8:;
        t4 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0x8, 0x0, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101708de0 */
        goto L_101708e24;  /* 0x101708de4 */
    }
    t5 = sub_1017128a4(t4, t3 + 0x8, 0x0, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101708de8 */
    if ((t5 != 0)) {
    L_101708df0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_101712518(0x10191f8d8, t3 + 0x8, 0x0, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101708e1c */
    }
L_101708e24:;
    return (uint64_t)0x0;  /* 0x101708e30 */
}

uint64_t sub_101708e34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101708e34 */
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
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x130];
    t1 = ((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? *(uint64_t *)(0x1020f89f0 + 0xc0) : (x10 == 0x0 ? *(uint64_t *)(0x1020f89f0 + 0x98) : x10));  /* 0x101708e8c */
    t2 = ((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? *(uint8_t *)(0x1020f89f0 + 0x38) : ((*(uint64_t *)(0x1020f89f0 + 0xe8)) == 0x0 ? *(uint64_t *)(0x1020f89f0 + 0x80) : *(uint64_t *)(0x1020f89f0 + 0xe8)));  /* 0x101708e90 */
    t3 = sub_1016fed30(0x10191ff1e, a1, a2, a3, a4, a5);  /* 0x101708e9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = 0;  /* 0x101708ea8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101708ed0: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101708ed4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff29c(t1, t3, ((uint64_t)ax_frame) + 0x98, a3, a4, a5);  /* 0x101708f10 */
L_101708f20:;
    /* 0x101708f3c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101708f40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t3, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x101708f70 */
L_101708f74:;
    t6 = sub_1016ff120(t3, t3, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x101708f78 */
    goto L_101709014;  /* 0x101708f84 */
L_101708f88:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x101708f8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x101708f9c */
    /* 0x101708fb8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101708fbc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_1016ff29c(t2, t7, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101708ff0 */
    t9 = sub_1016ff120(t7, t7, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101708ff8 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x50, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170900c */
    goto L_101709050;  /* 0x101709010 */
L_101709014:;
    t10 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709014 */
    if ((t10 != 0)) {
    L_10170901c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t11 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709048 */
    }
L_101709050:;
    t12 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xc0, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101709058 */
    return (uint64_t)0x0;  /* 0x101709078 */
}

uint64_t sub_10170907c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170907c */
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
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    t1 = sub_1017126a4(0x10191f9ef, a1, a2, a3, a4, a5);  /* 0x1017090c0 */
    if ((t1 == 0)) {
    L_1017090c8:;
        /* decoy store removed: slot never read */
        t2 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709100 */
        t3 = sub_1016fe598(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x23 : (x19 == 0x0 ? x21 : x19)), t1, 0x14, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709114 */
        if ((t3 != 0)) {
        L_10170911c:;
            t4 = sub_1016fe598(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x23 : (x19 == 0x0 ? x21 : x19)), t1, 0x14, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709130 */
            if ((t4 == 0)) goto L_1017091c8;  /* 0x101709134 */
        }
        t5 = sub_1016fe020(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x23 : (x19 == 0x0 ? x21 : x19)), t4, 0x14, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709144 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x101709148 */
        t6 = sub_101700f68(t5, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709158 */
        goto L_10170919c;  /* 0x101709160 */
    L_101709164:;
        t7 = sub_1016ffb84(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x23 : (x19 == 0x0 ? x21 : x19)), 0, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709168 */
        goto L_101709204;  /* 0x10170916c */
    }
    t8 = sub_1017128a4(t7, 0, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709170 */
    if ((t8 != 0)) goto L_101709200;  /* 0x101709174 */
L_101709178:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1017091f0;  /* 0x101709198 */
L_10170919c:;
    t9 = sub_1017128a4(t8, 0, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170919c */
    if ((t9 != 0)) goto L_101709200;  /* 0x1017091a0 */
L_1017091a4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1017091f0;  /* 0x1017091c4 */
L_1017091c8:;
    t10 = sub_1017128a4(t9, 0, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x1017091c8 */
    if ((t10 != 0)) goto L_101709200;  /* 0x1017091cc */
L_1017091d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017091f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = sub_101712518(0x10191f8d8, 0, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x1017091fc */
L_101709200:;
L_101709204:;
    return (uint64_t)0x0;  /* 0x10170921c */
}

uint64_t sub_101709220(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709220 */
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
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    t1 = sub_1017126a4(0x10191f9ef, a1, a2, a3, a4, a5);  /* 0x101709264 */
    if ((t1 == 0)) {
    L_10170926c:;
        /* decoy store removed: slot never read */
        t2 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x3c);  /* 0x1017092a4 */
        t3 = sub_1016fe598(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x22 : (x19 == 0x0 ? x21 : x19)), t1, 0x0, ((*(uint8_t *)(0x1020f89f0 + 0x39)) == 0x0 ? 0xd65f03c0 : 0xd65f0fff), -1, ((uint64_t)ax_frame) + 0x3c);  /* 0x1017092d8 */
        if ((t3 != 0)) {
        L_1017092e0:;
            t4 = sub_1016fe598(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x22 : (x19 == 0x0 ? x21 : x19)), t1, 0x0, ((*(uint8_t *)(0x1020f89f0 + 0x39)) == 0x0 ? 0xd65f03c0 : 0xd65f0fff), -1, ((uint64_t)ax_frame) + 0x3c);  /* 0x1017092f8 */
            if ((t4 == 0)) {
            }
            *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x101709304 */
            /* decoy store removed: slot never read */
            t5 = sub_101701794(0x7a, 0x100000006, 0x1, 0x1, 0x400, 0x1);  /* 0x101709334 */
            t6 = sub_1016fe4c8(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x22 : (x19 == 0x0 ? x21 : x19)), t4, 0x19, 0x1, 0, 0x1);  /* 0x101709348 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170934c */
            t7 = sub_1016fe020(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x22 : (x19 == 0x0 ? x21 : x19)), t6 + 0x4, 0x19, 0x1, 0, 0x1);  /* 0x10170935c */
            t8 = sub_101700f68(t7, t6 + 0x4, ((uint64_t)ax_frame) + 0x28, 0x0, 0, 0x1);  /* 0x10170936c */
            if ((t8 == 0)) {
            L_101709374:;
                t9 = sub_1017128a4(t8, t6 + 0x4, ((uint64_t)ax_frame) + 0x28, 0x0, 0, 0x1);  /* 0x101709374 */
                if ((t9 != 0)) goto L_101709414;  /* 0x101709378 */
            L_10170937c:;
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                goto L_101709404;  /* 0x10170939c */
            }
            t10 = sub_1017128a4(t9, t6 + 0x4, ((uint64_t)ax_frame) + 0x28, 0x0, 0, 0x1);  /* 0x1017093a0 */
            if ((t10 != 0)) goto L_101709414;  /* 0x1017093a4 */
        L_1017093a8:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_101709404;  /* 0x1017093c8 */
            }
        t11 = sub_1016ffb84(((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? x22 : (x19 == 0x0 ? x21 : x19)), 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, 0x1);  /* 0x1017093d4 */
        goto L_101709418;  /* 0x1017093d8 */
            }
    t12 = sub_1017128a4(t11, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, 0x1);  /* 0x1017093dc */
    if ((t12 != 0)) goto L_101709414;  /* 0x1017093e0 */
L_1017093e4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101709404:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = sub_101712518(0x10191f8d8, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, 0x1);  /* 0x101709410 */
L_101709414:;
L_101709418:;
    return (uint64_t)0x0;  /* 0x101709430 */
}

uint64_t sub_101709434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709434 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    t1 = sub_1016fed30(0x101920039, a1, a2, a3, a4, a5);  /* 0x101709458 */
    if ((t1 == 0)) {
    L_101709460:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = 0;  /* 0x10170946c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x10170949c: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1017094a0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x98, a3, a4, a5);  /* 0x1017094d8 */
        t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x98, a3, a4, a5);  /* 0x1017094e0 */
        goto L_1017095c8;  /* 0x1017094ec */
    L_1017094f0:;
        t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x98, a3, a4, a5);  /* 0x1017094f4 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = 0;  /* 0x101709500 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x101709524: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101709528 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x50, a3, a4, a5);  /* 0x101709558 */
        t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x50, a3, a4, a5);  /* 0x101709560 */
        goto L_1017095d8;  /* 0x10170956c */
    L_101709570:;
        t7 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), 0, ((uint64_t)ax_frame) + 0x50, a3, a4, a5);  /* 0x101709574 */
        t8 = sub_1017022dc(t7, ((uint64_t)ax_frame) + 0x40, 0x0, 0x0, a4, a5);  /* 0x101709584 */
        if ((t8 == 0)) {
        L_10170958c:;
            t9 = sub_1017128a4(t8, ((uint64_t)ax_frame) + 0x40, 0x0, 0x0, a4, a5);  /* 0x10170958c */
            if ((t9 != 0)) goto L_1017097b4;  /* 0x101709590 */
        L_101709594:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_1017097a4;  /* 0x1017095b4 */
        }
        t10 = sub_1017128a4(t9, ((uint64_t)ax_frame) + 0x40, 0x0, 0x0, a4, a5);  /* 0x1017095b8 */
        if ((t10 == 0)) {
        L_1017095c0:;
            goto L_1017097d0;  /* 0x1017095c4 */
        L_1017095c8:;
            t11 = sub_1017128a4(t10, ((uint64_t)ax_frame) + 0x40, 0x0, 0x0, a4, a5);  /* 0x1017095c8 */
            if ((t11 == 0)) goto L_1017096d0;  /* 0x1017095cc */
        L_1017095d0:;
            goto L_1017097c4;  /* 0x1017095d4 */
        L_1017095d8:;
            t12 = sub_1017128a4(t11, ((uint64_t)ax_frame) + 0x40, 0x0, 0x0, a4, a5);  /* 0x1017095d8 */
            if ((t12 != 0)) goto L_1017097b4;  /* 0x1017095dc */
        L_1017095e0:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_1017097a4;  /* 0x101709600 */
        }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t13 = sub_101712518(0x10191f8d8, ((uint64_t)ax_frame) + 0x40, 0x0, 0x0, a4, a5);  /* 0x101709630 */
        goto L_1017097d0;  /* 0x101709638 */
        }
    if ((((*(uint8_t *)(((uint64_t)ax_frame) + 0x48)) & 0x1f) == 0x3)) goto L_101709710;  /* 0x101709648 */
L_10170964c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0;  /* 0x10170964c */
    t14 = sub_101701cac(0x6, 0x3, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), *(uint32_t *)(((uint64_t)ax_frame) + 0x48), ((uint64_t)ax_frame) + 0x3c, ((uint64_t)ax_frame) + 0x38);  /* 0x101709668 */
L_101709678:;
    t15 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x40), *(uint32_t *)(((uint64_t)ax_frame) + 0x48), ((uint64_t)ax_frame) + 0x3c, ((uint64_t)ax_frame) + 0x38);  /* 0x101709680 */
    if (((0 & t15) == 0x15a)) goto L_101709708;  /* 0x101709690 */
L_101709694:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x101709694 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0x2f) = 0;  /* 0x101709698 */
    t16 = sub_101700f68(t15, 0x0, ((uint64_t)ax_frame) + 0x30, ((uint64_t)ax_frame) + 0x2f, ((uint64_t)ax_frame) + 0x3c, ((uint64_t)ax_frame) + 0x38);  /* 0x1017096a8 */
    if (((t16 | (*(uint8_t *)(((uint64_t)ax_frame) + 0x2f))) != 0x0)) goto L_101709678;  /* 0x1017096c8 */
L_1017096cc:;
    goto L_101709710;  /* 0x1017096cc */
L_1017096d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t17 = sub_101712518(0x10191f8d8, 0x0, ((uint64_t)ax_frame) + 0x30, ((uint64_t)ax_frame) + 0x2f, ((uint64_t)ax_frame) + 0x3c, ((uint64_t)ax_frame) + 0x38);  /* 0x1017096fc */
    goto L_1017097c4;  /* 0x101709704 */
L_101709708:;
L_101709710:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x101709710 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x3c) = 0;  /* 0x101709714 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t18 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x101709744 */
    t19 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0x14, 0, 0, 0x0);  /* 0x101709760 */
    if ((t19 == 0)) {
    L_101709768:;
        t20 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t19, 0x14, 0, 0, 0x0);  /* 0x101709770 */
        goto L_1017097b8;  /* 0x101709778 */
    }
    t21 = sub_1017128a4(t20, t19, 0x14, 0, 0, 0x0);  /* 0x10170977c */
    if ((t21 != 0)) goto L_1017097b4;  /* 0x101709780 */
L_101709784:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1017097a4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t22 = sub_101712518(0x10191f8d8, t19, 0x14, 0, 0, 0x0);  /* 0x1017097b0 */
L_1017097b4:;
L_1017097b8:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x78, 0x8, 0x14);  /* 0x1017097c0 */
L_1017097c4:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0xc0, 0x8, 0x14);  /* 0x1017097cc */
L_1017097d0:;
    return (uint64_t)0x0;  /* 0x1017097e8 */
}

uint64_t sub_1017097ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017097ec */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    t1 = sub_1016fed30(0x101920093, a1, a2, a3, a4, a5);  /* 0x101709810 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170981c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101709850: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101709854 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170988c */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101709894 */
    goto L_101709934;  /* 0x1017098a0 */
L_1017098a4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x1017098a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x1017098b8 */
    /* 0x1017098d8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x1017098dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170990c */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709914 */
    goto L_101709944;  /* 0x101709920 */
L_101709924:;
    t7 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709928 */
    goto L_101709980;  /* 0x101709930 */
L_101709934:;
    t8 = sub_1017128a4(t7, 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709934 */
    if ((t8 == 0)) goto L_1017099b4;  /* 0x101709938 */
L_10170993c:;
    goto L_10170998c;  /* 0x101709940 */
L_101709944:;
    t9 = sub_1017128a4(t8, 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709944 */
    if ((t9 != 0)) {
    L_10170994c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t10 = sub_101712518(0x10191f8d8, 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709978 */
    }
L_101709980:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101709988 */
L_10170998c:;
    t11 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101709994 */
    return (uint64_t)0x0;  /* 0x1017099b0 */
L_1017099b4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x1017099e0 */
    goto L_10170998c;  /* 0x1017099e8 */
}

uint64_t sub_1017099ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1017099ec */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    t1 = sub_1017126a4(0x10191fa64, a1, a2, a3, a4, a5);  /* 0x101709a0c */
    if ((t1 == 0)) {
    L_101709a14:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = 0;  /* 0x101709a18 */
        /* decoy store removed: slot never read */
        t2 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709a3c */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1 + 0x4, 0x0, 0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709a60 */
        if ((x21 != (-0x1fff8ffc000))) {
        L_101709a7c:;
            t4 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0x4, 0x0, 0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709a90 */
        }
        *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x101709a98 */
        t5 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x0, 0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709aa4 */
        t6 = sub_101700f68(t5, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709ab4 */
        goto L_101709afc;  /* 0x101709abc */
    }
    t7 = sub_1017128a4(0, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709ac0 */
    if ((t7 != 0)) {
    L_101709ac8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_101712518(0x10191f8d8, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x101709af4 */
    }
L_101709afc:;
    return (uint64_t)0x0;  /* 0x101709b0c */
}

uint64_t sub_101709b10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709b10 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    t1 = sub_1017126a4(0x10191fa64, a1, a2, a3, a4, a5);  /* 0x101709b34 */
    if ((t1 == 0)) goto L_101709bb0;  /* 0x101709b38 */
L_101709b3c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = 0;  /* 0x101709b40 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101709b44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_101703124(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x101709b74 */
    if ((a0 == 0)) goto L_101709bf0;  /* 0x101709b78 */
L_101709b7c:;
L_101709b84:;
    t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x20, 0, 0, 0x0);  /* 0x101709b98 */
    if ((/* flags not traced: ne */ 0)) goto L_101709b84;  /* 0x101709ba4 */
L_101709ba8:;
    goto L_101709bf4;  /* 0x101709bac */
L_101709bb0:;
    t4 = sub_1017128a4(t3, t3, 0x20, 0, 0, 0x0);  /* 0x101709bb0 */
    if ((t4 != 0)) {
    L_101709bb8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t5 = sub_101712518(0x10191f8d8, t3, 0x20, 0, 0, 0x0);  /* 0x101709be4 */
    }
    goto L_101709c04;  /* 0x101709bec */
L_101709bf0:;
L_101709bf4:;
    t6 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), 0x0, 0x20, 0, 0, 0x0);  /* 0x101709c00 */
L_101709c04:;
    return (uint64_t)t6;  /* 0x101709c14 */
}

uint64_t sub_101709c18(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709c18 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191fa7d, a1, a2, a3, a4, a5);  /* 0x101709c34 */
    if ((t1 == 0)) {
    L_101709c3c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101709c40 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x101709c70 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x14, 0x0, 0, 0x0);  /* 0x101709c8c */
        t4 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0x4, 0x14, 0x0, 0, 0x0);  /* 0x101709ca0 */
        if ((t4 == 0)) {
        L_101709ca8:;
            t5 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x14, 0x0, 0, 0x0);  /* 0x101709cb0 */
            goto L_101709d20;  /* 0x101709cb4 */
        }
        t6 = sub_1017128a4(t5, t4, 0x14, 0x0, 0, 0x0);  /* 0x101709cb8 */
        if ((t6 != 0)) goto L_101709d1c;  /* 0x101709cbc */
    L_101709cc0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_101709d0c;  /* 0x101709ce0 */
        }
    t7 = sub_1017128a4(t6, t4, 0x14, 0x0, 0, 0x0);  /* 0x101709ce4 */
    if ((t7 != 0)) goto L_101709d1c;  /* 0x101709ce8 */
L_101709cec:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101709d0c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_101712518(0x10191f8d8, t4, 0x14, 0x0, 0, 0x0);  /* 0x101709d18 */
L_101709d1c:;
L_101709d20:;
    return (uint64_t)0x0;  /* 0x101709d2c */
}

uint64_t sub_101709d30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709d30 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x101709d50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fed30(0x10192012e, a1, a2, a3, a4, a5);  /* 0x101709d6c */
    /* 0x101709d94: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101709d98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101709dd0 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101709dd8 */
    goto L_101709e74;  /* 0x101709de4 */
L_101709de8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x101709dec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x101709dfc */
    /* 0x101709e1c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101709e20 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709e50 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709e58 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101709e6c */
    goto L_101709eb0;  /* 0x101709e70 */
L_101709e74:;
    t7 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709e74 */
    if ((t7 != 0)) {
    L_101709e7c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x101709ea8 */
    }
L_101709eb0:;
    t9 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x101709eb8 */
    return (uint64_t)0x0;  /* 0x101709ed4 */
}

uint64_t sub_101709ed8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709ed8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191faf0, a1, a2, a3, a4, a5);  /* 0x101709ef4 */
    if ((t1 == 0)) {
    L_101709efc:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x101709f00 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1017024d4(0x0, 0x3, 0x200000006, 0x0, 0x7, 0x0);  /* 0x101709f34 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x100, 0x0, 0, 0x0);  /* 0x101709f50 */
        t4 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t3, 0x100, 0x0, 0, 0x0);  /* 0x101709f5c */
        goto L_101709fa0;  /* 0x101709f60 */
    }
    t5 = sub_1017128a4(t4, t3, 0x100, 0x0, 0, 0x0);  /* 0x101709f64 */
    if ((t5 != 0)) {
    L_101709f6c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_101712518(0x10191f8d8, t3, 0x100, 0x0, 0, 0x0);  /* 0x101709f98 */
    }
L_101709fa0:;
    return (uint64_t)0x0;  /* 0x101709fac */
}

uint64_t sub_101709fb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101709fb0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    t1 = sub_1017126a4(0x10191fb0c, a1, a2, a3, a4, a5);  /* 0x101709fd8 */
    t2 = sub_1016fe060(x19, t1, a2, a3, a4, a5);  /* 0x101709fe4 */
    /* 0x101709ff4: ccmp x0, x8, #4, ne */
    /* 0x101709ffc: ccmp x0, x8, #4, ne */
    if ((t2 == -140737488355328)) {
    L_10170a004:;
        /* decoy store removed: slot never read */
        t3 = sub_101712518(0x10192019b, t1, a2, a3, a4, a5);  /* 0x10170a010 */
    }
    return (uint64_t)0x0;  /* 0x10170a024 */
}

uint64_t sub_10170a028(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170a028 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_1017126a4(0x10191fb26, a1, a2, a3, a4, a5);  /* 0x10170a03c */
    /* 0x10170a040: dup v0.2d, x0 */
    /* 0x10170a04c: movi v1.2d, #0000000000000000 */
    /* 0x10170a058: dup v3.2d, x9 */
    /* 0x10170a060: dup v4.2d, x9 */
    /* 0x10170a068: dup v5.2d, x9 */
    /* 0x10170a06c: movi v6.2d, #0000000000000000 */
L_10170a070:;
    /* 0x10170a074: ushl v7.2d, v0.2d, v7.2d */
    /* 0x10170a07c: ushl v16.2d, v0.2d, v16.2d */
    if ((/* flags not traced: ne */ 0)) goto L_10170a070;  /* 0x10170a098 */
L_10170a09c:;
    /* 0x10170a0a0: addp d0, v0.2d */
    /* 0x10170a0a4: fmov x0, d0 */
    return (uint64_t)t1;  /* 0x10170a0ac */
}

uint64_t sub_10170a0b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170a0b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1017126a4(0x10191fb42, a1, a2, a3, a4, a5);  /* 0x10170a0c8 */
    if ((t1 == 0x11)) {
    L_10170a0d4:;
        if ((t1 == 0x1a)) {
        L_10170a0dc:;
            if ((t1 != 0x19)) {
            L_10170a0e4:;
                goto L_10170a110;  /* 0x10170a0e8 */
            }
            goto L_10170a110;  /* 0x10170a0f0 */
            }
        goto L_10170a110;  /* 0x10170a0f8 */
            }
    /* decoy store removed: slot never read */
    t2 = sub_101712518(0x1019201d4, a1, a2, a3, a4, a5);  /* 0x10170a108 */
L_10170a110:;
    return (uint64_t)0x0;  /* 0x10170a118 */
}

uint64_t sub_10170a11c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170a11c */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    t1 = sub_1016fed30(0x101920209, a1, a2, a3, a4, a5);  /* 0x10170a164 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0;  /* 0x10170a170 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170a19c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170a1a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x88, a3, a4, a5);  /* 0x10170a1d8 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x88, a3, a4, a5);  /* 0x10170a1e0 */
    goto L_10170a374;  /* 0x10170a1ec */
L_10170a1f0:;
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x88, a3, a4, a5);  /* 0x10170a1f4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0;  /* 0x10170a200 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170a220: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170a224 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(x19, t4, ((uint64_t)ax_frame) + 0x40, a3, a4, a5);  /* 0x10170a258 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x40, a3, a4, a5);  /* 0x10170a260 */
    goto L_10170a3b4;  /* 0x10170a26c */
L_10170a270:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0;  /* 0x10170a270 */
    /* decoy store removed: slot never read */
    t7 = sub_101701794(0x6e, 0x7, 0x0, 0x1, 0x0, 0x1);  /* 0x10170a29c */
    t8 = sub_1016fe4c8(x19, 0, 0x64, 0x1, 0, 0x1);  /* 0x10170a2b4 */
    if ((t8 == 0)) goto L_10170a3e0;  /* 0x10170a2b8 */
L_10170a2bc:;
    t9 = sub_1016fe020(x19, t8, 0x64, 0x1, 0, 0x1);  /* 0x10170a2c8 */
    t10 = sub_101701adc(t9, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0, 0x0, 0x1);  /* 0x10170a2dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170a2e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = sub_101703124(0x0, 0x3, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a310 */
    goto L_10170a34c;  /* 0x10170a338 */
L_10170a33c:;
L_10170a340:;
L_10170a34c:;
    t12 = sub_1016fe020(x19, t8 + 0x4, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a354 */
    if (((0 & t12) == 0xd65f0fff)) goto L_10170a33c;  /* 0x10170a364 */
L_10170a368:;
    if ((t12 != ((*(uint8_t *)(0x1020f89f0 + 0x39)) == 0x0 ? 0xd65f03c0 : 0xd65f0fff))) goto L_10170a340;  /* 0x10170a36c */
L_10170a370:;
    goto L_10170a41c;  /* 0x10170a370 */
L_10170a374:;
    t13 = sub_1017128a4(t12, t8 + 0x4, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a374 */
    if ((t13 != 0)) {
    L_10170a37c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t14 = sub_101712518(0x10191f8d8, t8 + 0x4, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a3a8 */
    }
    goto L_10170a428;  /* 0x10170a3b0 */
L_10170a3b4:;
    t15 = sub_1017128a4(t14, t8 + 0x4, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a3b4 */
    if ((t15 != 0)) goto L_10170a418;  /* 0x10170a3b8 */
L_10170a3bc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170a408;  /* 0x10170a3dc */
L_10170a3e0:;
    t16 = sub_1017128a4(t15, t8 + 0x4, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a3e0 */
    if ((t16 != 0)) goto L_10170a418;  /* 0x10170a3e4 */
L_10170a3e8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170a408:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t17 = sub_101712518(0x10191f8d8, t8 + 0x4, *(uint64_t *)(((uint64_t)ax_frame) + 0x28), *(uint32_t *)(((uint64_t)ax_frame) + 0x30), 0x7, 0x0);  /* 0x10170a414 */
L_10170a418:;
L_10170a41c:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x68, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x10170a424 */
L_10170a428:;
    t18 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xb0, 0x8, *(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x10170a430 */
    return (uint64_t)0x0;  /* 0x10170a450 */
}

uint64_t sub_10170a454(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170a454 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x9c) = 0x120a6d28;  /* 0x10170a484 */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x9c, 0x0, 0x4, 0x4, a4, a5);  /* 0x10170a498 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = 0;  /* 0x10170a4a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170a4d8: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0x0, 0x4, a4, a5);  /* 0x10170a514 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x0, 0x4, a4, a5);  /* 0x10170a51c */
L_10170a52c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x9c) = 0x120a6d08;  /* 0x10170a52c */
    t4 = sub_1016febe0(((uint64_t)ax_frame) + 0xe0, 0x0, 0x0, 0x0, a4, a5);  /* 0x10170a540 */
    /* 0x10170a560: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(0, t4, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x10170a594 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x0, 0x0, a4, a5);  /* 0x10170a59c */
    goto L_10170a650;  /* 0x10170a5a8 */
L_10170a5ac:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ((uint64_t)ax_frame) + 0x0;  /* 0x10170a5b8 */
    /* decoy store removed: slot never read */
    t7 = sub_1017024d4(0x0, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x10170a5dc */
    if ((a0 == 0)) goto L_10170a624;  /* 0x10170a5e0 */
L_10170a5e4:;
L_10170a5ec:;
    t8 = sub_1016fe598(0, 0, 0x0, 0x0, 0, 0x0);  /* 0x10170a5f8 */
    if ((/* flags not traced: ne */ 0)) goto L_10170a5ec;  /* 0x10170a604 */
L_10170a608:;
    if ((t8 == 0)) goto L_10170a624;  /* 0x10170a60c */
L_10170a610:;
    t9 = sub_1016ff6b8(0, t8, 0x0, 0x0, 0, 0x0);  /* 0x10170a618 */
    goto L_10170a68c;  /* 0x10170a620 */
L_10170a624:;
    t10 = sub_1017128a4(t9, t8, 0x0, 0x0, 0, 0x0);  /* 0x10170a624 */
    if ((t10 != 0)) goto L_10170a688;  /* 0x10170a628 */
L_10170a62c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170a678;  /* 0x10170a64c */
L_10170a650:;
    t11 = sub_1017128a4(t10, t8, 0x0, 0x0, 0, 0x0);  /* 0x10170a650 */
    if ((t11 != 0)) goto L_10170a688;  /* 0x10170a654 */
L_10170a658:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170a678:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x10191f000;  /* 0x10170a678 */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x10191f000, t8, 0x0, 0x0, 0, 0x0);  /* 0x10170a684 */
L_10170a688:;
L_10170a68c:;
    t13 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xe0, 0x0, 0x0);  /* 0x10170a694 */
    return (uint64_t)0x0;  /* 0x10170a6b4 */
}

uint64_t sub_10170a6b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170a6b8 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = 0;  /* 0x10170a6d4 */
    /* decoy store removed: slot never read */
    t1 = sub_101701794(0x7a, 0x100000006, 0x0, 0x1, 0x0, 0x1);  /* 0x10170a704 */
    t2 = sub_1016fed30(0x10192029f, 0x100000006, 0x0, 0x1, 0x0, 0x1);  /* 0x10170a710 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = 0;  /* 0x10170a71c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170a750: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170a754 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0xb8), t2, ((uint64_t)ax_frame) + 0xc0, 0x1, 0x0, 0x1);  /* 0x10170a78c */
    t4 = sub_1016ff120(t2, t2, ((uint64_t)ax_frame) + 0xc0, 0x1, 0x0, 0x1);  /* 0x10170a794 */
    goto L_10170a814;  /* 0x10170a7a0 */
L_10170a7a4:;
    t5 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0xc0, 0x1, 0x0, 0x1);  /* 0x10170a7a8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = 0;  /* 0x10170a7b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170a7d8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170a7dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x10170a804 */
    /* decoy store removed: slot never read */
    goto L_10170a8ec;  /* 0x10170a810 */
L_10170a814:;
    t6 = sub_1016fed30(0x1019202bd, 0x4, ((uint64_t)ax_frame) + 0x20, 0x1, 0x0, 0x1);  /* 0x10170a81c */
    /* 0x10170a83c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170a840 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t6, ((uint64_t)ax_frame) + 0x98, 0x1, 0x0, 0x1);  /* 0x10170a870 */
    t8 = sub_1016ff120(t6, t6, ((uint64_t)ax_frame) + 0x98, 0x1, 0x0, 0x1);  /* 0x10170a878 */
    goto L_10170a938;  /* 0x10170a884 */
L_10170a888:;
    t9 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x98, 0x1, 0x0, 0x1);  /* 0x10170a88c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = 0;  /* 0x10170a898 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170a8bc: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170a8c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170a8ec:;
    t10 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t9, ((uint64_t)ax_frame) + 0x50, 0x1, 0x0, 0x1);  /* 0x10170a8f0 */
    t11 = sub_1016ff120(t9, t9, ((uint64_t)ax_frame) + 0x50, 0x1, 0x0, 0x1);  /* 0x10170a8f8 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x78, 0x8, ((uint64_t)ax_frame) + 0x50);  /* 0x10170a90c */
L_10170a910:;
    t12 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xe8, 0x8, ((uint64_t)ax_frame) + 0x50);  /* 0x10170a918 */
    return (uint64_t)t9;  /* 0x10170a934 */
L_10170a938:;
    t13 = sub_1017128a4(t9, 0x8, ((uint64_t)ax_frame) + 0x50, 0x1, 0x0, 0x1);  /* 0x10170a938 */
    if ((t13 == 0)) goto L_10170a948;  /* 0x10170a93c */
L_10170a940:;
    goto L_10170a910;  /* 0x10170a944 */
L_10170a948:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t14 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x50, 0x1, 0x0, 0x1);  /* 0x10170a974 */
    goto L_10170a910;  /* 0x10170a97c */
}

uint64_t sub_10170a980(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170a980 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x500];
    t1 = sub_1017126a4(0x10191fc0d, a1, a2, a3, a4, a5);  /* 0x10170a9a4 */
    if ((t1 == 0)) {
    L_10170a9ac:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x5287ffb1) = 0;  /* 0x10170a9b0 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_1016ff08c(t1, 0x0, a2, a3, a4, a5);  /* 0x10170a9c8 */
        /* 0x10170a9f0: pacda x16, x17 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_1016ff29c(0, t2, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170aa38 */
    L_10170aa48:;
        /* 0x10170aa60: pacda x16, x17 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t4 = sub_1016ff29c(0, t2, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170aa94 */
    L_10170aa98:;
        t5 = sub_1016ff120(t2, t2, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170aa9c */
        goto L_10170ab30;  /* 0x10170aaa8 */
    L_10170aaac:;
        t6 = sub_1016ff08c(0, 0x52880001, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170aab0 */
        /* 0x10170aad0: pacda x16, x17 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = sub_1016ff29c(0, t6, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170ab08 */
        t8 = sub_1016ff120(t6, t6, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170ab10 */
        goto L_10170ab6c;  /* 0x10170ab1c */
    }
    t9 = sub_1017128a4(t8, t6, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170ab20 */
    if ((t9 == 0)) goto L_10170ab94;  /* 0x10170ab24 */
L_10170ab28:;
    goto L_10170ab78;  /* 0x10170ab2c */
L_10170ab30:;
    t10 = sub_1017128a4(t9, t6, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170ab30 */
    if ((t10 != 0)) {
    L_10170ab38:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t11 = sub_101712518(0x15419f001, t6, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170ab64 */
    }
L_10170ab6c:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x52880001, ((uint64_t)ax_frame) + 0xa50fff12);  /* 0x10170ab74 */
L_10170ab78:;
    return (uint64_t)0x52880001;  /* 0x10170ab90 */
L_10170ab94:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x15419f001, 0x52880001, ((uint64_t)ax_frame) + 0xa50fff12, a3, a4, a5);  /* 0x10170abc0 */
    goto L_10170ab78;  /* 0x10170abc8 */
}

uint64_t sub_10170abcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170abcc */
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
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4f0];
    t1 = sub_1017126a4(0x10191fc35, a1, a2, a3, a4, a5);  /* 0x10170abec */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffd8) = 0;  /* 0x10170abf4 */
    /* decoy store removed: slot never read */
    t2 = sub_101701794(0x7a, 0x100000006, 0x2, 0x1, 0x1, 0x1);  /* 0x10170ac24 */
    t3 = sub_1016ff08c(t1, 0x1, 0x2, 0x1, 0x1, 0x1);  /* 0x10170ac30 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffb8) = 0;  /* 0x10170ac3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170ac70: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffb8) = 0x1018ed000;  /* 0x10170aca4 */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff29c(0, t3, ((uint64_t)ax_frame) + 0x83ffff20, 0x1, 0x1, 0x1);  /* 0x10170acb4 */
    t5 = sub_1016ff120(t3, t3, ((uint64_t)ax_frame) + 0x83ffff20, 0x1, 0x1, 0x1);  /* 0x10170acbc */
    if ((x21 == 0)) {
    L_10170accc:;
        *(uint8_t *)(((uint64_t)ax_frame) + 0x41ffff87) = 0;  /* 0x10170acd0 */
        /* decoy store removed: slot never read */
        t6 = sub_1016fe020(0, x21 + 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x1, 0x1, 0x1);  /* 0x10170ace0 */
        t7 = sub_10170378c(t6, x21 + 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x1);  /* 0x10170acf4 */
        if ((t7 == 0)) {
        L_10170acfc:;
            t8 = sub_1017128a4(t7, x21 + 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x1);  /* 0x10170acfc */
            if ((t8 != 0)) goto L_10170ae00;  /* 0x10170ad00 */
        L_10170ad04:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_10170adf0;  /* 0x10170ad24 */
        }
        t9 = sub_1017128a4(t8, x21 + 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, 0x1);  /* 0x10170ad28 */
        if ((t9 != 0)) goto L_10170ae00;  /* 0x10170ad2c */
    L_10170ad30:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170adf0;  /* 0x10170ad50 */
        }
    if ((*(uint8_t *)(((uint64_t)ax_frame) + 0x41ffff87) == 0)) {
    L_10170ad5c:;
        /* decoy store removed: slot never read */
    }
    /* decoy store removed: slot never read */
    t10 = sub_101703594(0x42000000, 0x42000000, 0x42000000, 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170ad84 */
    t11 = sub_1016fe598(0, x21 + 0x42000000, 0x42000000, 0x42000000, 0, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170ad98 */
    /* decoy store removed: slot never read */
    t12 = sub_1016fe020(0, t11, 0x42000000, 0x42000000, 0, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170adac */
    t13 = sub_10170378c(t12, t11, ((uint64_t)ax_frame) + 0x83ffff20, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170adc0 */
    if ((t13 == 0)) goto L_10170ae28;  /* 0x10170adc4 */
L_10170adc8:;
    t14 = sub_1017128a4(t13, t11, ((uint64_t)ax_frame) + 0x83ffff20, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170adc8 */
    if ((t14 != 0)) goto L_10170ae00;  /* 0x10170adcc */
L_10170add0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170adf0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t15 = sub_101712518(0x14391f000, t11, ((uint64_t)ax_frame) + 0x83ffff20, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170adfc */
L_10170ae00:;
L_10170ae04:;
    t16 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff20);  /* 0x10170ae0c */
    return (uint64_t)0x42000000;  /* 0x10170ae24 */
L_10170ae28:;
    if ((*(uint8_t *)(((uint64_t)ax_frame) + 0x42000077) == 0)) {
    L_10170ae30:;
        /* decoy store removed: slot never read */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t17 = sub_1017024d4(0x42000000, 0x42000000, 0x42000000, 0x42000000, 0x42000000, 0x42000000);  /* 0x10170ae68 */
L_10170ae78:;
    t18 = sub_1016fe598(0, 0x84000000, 0x42000000 >> 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x10170ae88 */
    /* decoy store removed: slot never read */
    t19 = sub_1016fe020(0, t18, 0x42000000 >> 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x10170ae9c */
    t20 = sub_101702b50(t19, 0x42000000, ((uint64_t)ax_frame) + 0x84000010, ((uint64_t)ax_frame) + 0x84000010, 0x42000000, 0x42000000);  /* 0x10170aeb4 */
    /* 0x10170aec0: bics wzr, w22, w8 */
    if ((/* flags not traced: eq */ 0)) goto L_10170ae78;  /* 0x10170aec4 */
L_10170aec8:;
    goto L_10170ae04;  /* 0x10170aecc */
}

uint64_t sub_10170aed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170aed0 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1b0];
    /* decoy store removed: slot never read */
    t1 = sub_1016fed30(0x1019203a8, a1, a2, a3, a4, a5);  /* 0x10170af04 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = 0;  /* 0x10170af10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170af44: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170af48 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0xe0, a3, a4, a5);  /* 0x10170af80 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0xe0, a3, a4, a5);  /* 0x10170af88 */
L_10170af98:;
    t4 = sub_1016fed30(0x1019203ef, t1, ((uint64_t)ax_frame) + 0xe0, a3, a4, a5);  /* 0x10170afa0 */
    /* 0x10170afc0: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170afc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t4, ((uint64_t)ax_frame) + 0xb8, a3, a4, a5);  /* 0x10170aff0 */
    goto L_10170b214;  /* 0x10170affc */
L_10170b000:;
    t6 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0xb8, a3, a4, a5);  /* 0x10170b004 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = 0;  /* 0x10170b010 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170b034: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b038 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t6, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170b068 */
    t8 = sub_1016ff120(t6, t6, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170b070 */
    goto L_10170b18c;  /* 0x10170b07c */
L_10170b080:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = 0;  /* 0x10170b080 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x130) = 0;  /* 0x10170b080 */
    t9 = sub_1017024d4(0x0, 0 /* unrenderable argument */, 0x7, 0x0, 0x7, 0x0);  /* 0x10170b0bc */
    if ((*(uint8_t *)(0x1020f89f0 + 0x39) == 0)) {
    L_10170b0c8:;
        t10 = sub_101703594(0x0, 0x7, 0x0, 0x0, 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b0e4 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = 0;  /* 0x10170b0ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = sub_1016febe0(((uint64_t)ax_frame) + 0x130, ((uint64_t)ax_frame) + 0x128, 0x8, 0x4, 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b108 */
    /* 0x10170b134: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b138 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_1016ff178(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0xfffffffffffffe70, t11, ((uint64_t)ax_frame) + 0x28, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b168 */
    t13 = sub_1016ff120(t11, 0, 0xfffffffffffffe70, t11, ((uint64_t)ax_frame) + 0x28, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b170 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x50, 0x8, 0xfffffffffffffe70);  /* 0x10170b184 */
    goto L_10170b1c8;  /* 0x10170b188 */
L_10170b18c:;
    t14 = sub_1017128a4(0, 0x8, 0xfffffffffffffe70, t11, ((uint64_t)ax_frame) + 0x28, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b18c */
    if ((t14 != 0)) {
    L_10170b194:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t15 = sub_101712518(0x10191f8d8, 0x8, 0xfffffffffffffe70, t11, ((uint64_t)ax_frame) + 0x28, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b1c0 */
    }
L_10170b1c8:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x98, 0x8, 0xfffffffffffffe70);  /* 0x10170b1d0 */
L_10170b1d4:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x108, 0x8, 0xfffffffffffffe70);  /* 0x10170b1dc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_10170b254;  /* 0x10170b1f4 */
L_10170b1f8:;
    return (uint64_t)0x0;  /* 0x10170b210 */
L_10170b214:;
    t16 = sub_1017128a4(0x0, 0x8, 0xfffffffffffffe70, t11, ((uint64_t)ax_frame) + 0x28, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b214 */
    if ((t16 != 0)) {
    L_10170b21c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t17 = sub_101712518(0x10191f8d8, 0x8, 0xfffffffffffffe70, t11, ((uint64_t)ax_frame) + 0x28, (uint64_t)(((uint64_t)ax_frame) + 0x130) | 0x4);  /* 0x10170b248 */
    }
    goto L_10170b1d4;  /* 0x10170b250 */
L_10170b254:;
    ___stack_chk_fail(t17, 0x8, 0xfffffffffffffe70);  /* 0x10170b254 */
}

uint64_t sub_10170b258(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170b258 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f89f0 + 0x50), 0x101920449);  /* 0x10170b288 */
    if (((t1 >> 31) & 1) != 0) {
    L_10170b290:;
        t2 = sub_1016fed30(0x101920450, 0x101920449, a2, a3, a4, a5);  /* 0x10170b298 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = 0;  /* 0x10170b2a4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x10170b2d0: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b2d4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t3 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t2, ((uint64_t)ax_frame) + 0xc8, a3, a4, a5);  /* 0x10170b30c */
        t4 = sub_1016ff120(t2, t2, ((uint64_t)ax_frame) + 0xc8, a3, a4, a5);  /* 0x10170b314 */
        goto L_10170b534;  /* 0x10170b320 */
    L_10170b324:;
        t5 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0xc8, a3, a4, a5);  /* 0x10170b328 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x10170b334 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x10170b358: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b35c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t6 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t5, ((uint64_t)ax_frame) + 0x80, a3, a4, a5);  /* 0x10170b38c */
        t7 = sub_1016ff120(t5, t5, ((uint64_t)ax_frame) + 0x80, a3, a4, a5);  /* 0x10170b394 */
        goto L_10170b570;  /* 0x10170b3a0 */
    L_10170b3a4:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170b3a4 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x7c) = 0;  /* 0x10170b3a8 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x10170b3d8 */
        t9 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0x20, 0, 0, 0x0);  /* 0x10170b3f4 */
        if ((t9 == 0)) goto L_10170b59c;  /* 0x10170b3f8 */
    L_10170b3fc:;
        t10 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t9, 0x20, 0, 0, 0x0);  /* 0x10170b404 */
        t11 = sub_1016fe060(*(uint64_t *)(0x1020f89f0 + 0xb0), t10, 0x20, 0, 0, 0x0);  /* 0x10170b410 */
        goto L_10170b618;  /* 0x10170b418 */
    }
    t12 = sub_1016fed30(0x10192049a, t10, 0x20, 0, 0, 0x0);  /* 0x10170b424 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = 0;  /* 0x10170b430 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170b45c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b460 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t12, ((uint64_t)ax_frame) + 0x50, 0, 0, 0x0);  /* 0x10170b498 */
    t14 = sub_1016ff120(t12, t12, ((uint64_t)ax_frame) + 0x50, 0, 0, 0x0);  /* 0x10170b4a0 */
    goto L_10170b560;  /* 0x10170b4ac */
L_10170b4b0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0xffffffffffff;  /* 0x10170b4b4 */
    t15 = sub_1016febe0(((uint64_t)ax_frame) + 0xf0, ((uint64_t)ax_frame) + 0x48, 0x8, 0x8, 0, 0x0);  /* 0x10170b4c4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x10170b4d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170b4f4: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b4f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t16 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0xe0), t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b524 */
    goto L_10170b618;  /* 0x10170b530 */
L_10170b534:;
    t17 = sub_1017128a4(t16, t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b534 */
    if ((t17 != 0)) {
    L_10170b53c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170b5cc;  /* 0x10170b55c */
    L_10170b560:;
        t18 = sub_1017128a4(t17, t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b560 */
        if ((t18 == 0)) {
        }
        goto L_10170b624;  /* 0x10170b56c */
    L_10170b570:;
        t19 = sub_1017128a4(t18, t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b570 */
        if ((t19 != 0)) {
        L_10170b578:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_10170b604;  /* 0x10170b598 */
        L_10170b59c:;
            t20 = sub_1017128a4(t19, t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b59c */
            if ((t20 == 0)) {
            }
            goto L_10170b618;  /* 0x10170b5a8 */
            }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    L_10170b5cc:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t21 = sub_101712518(0x10191f8d8, t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b5d8 */
        goto L_10170b624;  /* 0x10170b5e0 */
            }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170b604:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t22 = sub_101712518(0x10191f8d8, t15, ((uint64_t)ax_frame) + 0x20, 0x8, 0, 0x0);  /* 0x10170b610 */
L_10170b618:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0xa8, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170b620 */
L_10170b624:;
    t23 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xf0, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170b62c */
    return (uint64_t)0x0;  /* 0x10170b648 */
}

uint64_t sub_10170b64c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170b64c */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
    t1 = sub_1016fed30(0x1019204ae, a1, a2, a3, a4, a5);  /* 0x10170b66c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170b678 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170b6ac: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b6b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170b6e8 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170b6f0 */
    goto L_10170b790;  /* 0x10170b6fc */
L_10170b700:;
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170b704 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170b710 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170b734: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b738 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b768 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b770 */
    goto L_10170b7a0;  /* 0x10170b77c */
L_10170b780:;
    t7 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b784 */
    goto L_10170b7dc;  /* 0x10170b78c */
L_10170b790:;
    t8 = sub_1017128a4(t7, 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b790 */
    if ((t8 == 0)) goto L_10170b80c;  /* 0x10170b794 */
L_10170b798:;
    goto L_10170b7e8;  /* 0x10170b79c */
L_10170b7a0:;
    t9 = sub_1017128a4(t8, 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b7a0 */
    if ((t9 != 0)) {
    L_10170b7a8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t10 = sub_101712518(0x10191f8d8, 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b7d4 */
    }
L_10170b7dc:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170b7e4 */
L_10170b7e8:;
    t11 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170b7f0 */
    return (uint64_t)0x0;  /* 0x10170b808 */
L_10170b80c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170b838 */
    goto L_10170b7e8;  /* 0x10170b840 */
}

uint64_t sub_10170b844(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170b844 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191fcad, a1, a2, a3, a4, a5);  /* 0x10170b860 */
    if ((t1 == 0)) {
    L_10170b868:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170b86c */
        /* decoy store removed: slot never read */
        t2 = sub_101701794(0x7a, 0x7, 0x0, 0x1, 0x28, 0x0);  /* 0x10170b898 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x0, 0x1, 0, 0x0);  /* 0x10170b8b4 */
        if ((t3 == 0)) {
        L_10170b8bc:;
            t4 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t3 - 0x4, 0x0, 0x1, 0, 0x0);  /* 0x10170b8c8 */
            if ((t4 != 0)) goto L_10170b948;  /* 0x10170b8cc */
        L_10170b8d0:;
            t5 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0xc, 0x0, 0x1, 0, 0x0);  /* 0x10170b8d8 */
            goto L_10170b948;  /* 0x10170b8dc */
        }
        t6 = sub_1017128a4(t5, t3 + 0xc, 0x0, 0x1, 0, 0x0);  /* 0x10170b8e0 */
        if ((t6 != 0)) goto L_10170b944;  /* 0x10170b8e4 */
    L_10170b8e8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170b934;  /* 0x10170b908 */
        }
    t7 = sub_1017128a4(t6, t3 + 0xc, 0x0, 0x1, 0, 0x0);  /* 0x10170b90c */
    if ((t7 != 0)) goto L_10170b944;  /* 0x10170b910 */
L_10170b914:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170b934:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_101712518(0x10191f8d8, t3 + 0xc, 0x0, 0x1, 0, 0x0);  /* 0x10170b940 */
L_10170b944:;
L_10170b948:;
    return (uint64_t)0x0;  /* 0x10170b954 */
}

uint64_t sub_10170b958(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170b958 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    t1 = sub_1016fed30(0x101920545, a1, a2, a3, a4, a5);  /* 0x10170b978 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170b984 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170b9b8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170b9bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170b9f4 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170b9fc */
    goto L_10170bab0;  /* 0x10170ba08 */
L_10170ba0c:;
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170ba10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170ba1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170ba40: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170ba44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170ba74 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170ba7c */
    goto L_10170baf0;  /* 0x10170ba88 */
L_10170ba8c:;
    t7 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), 0, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170ba90 */
    if ((t7 == 0)) {
    L_10170ba98:;
        t8 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), t7 - 0x4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170baa4 */
        goto L_10170bb58;  /* 0x10170baac */
    L_10170bab0:;
        t9 = sub_1017128a4(t8, t7 - 0x4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170bab0 */
        if ((t9 != 0)) {
        L_10170bab8:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t10 = sub_101712518(0x10191f8d8, t7 - 0x4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170bae4 */
        }
        goto L_10170bb64;  /* 0x10170baec */
    L_10170baf0:;
        t11 = sub_1017128a4(t10, t7 - 0x4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170baf0 */
        if ((t11 != 0)) goto L_10170bb54;  /* 0x10170baf4 */
    L_10170baf8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170bb44;  /* 0x10170bb18 */
    }
    t12 = sub_1017128a4(t11, t7 - 0x4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170bb1c */
    if ((t12 != 0)) goto L_10170bb54;  /* 0x10170bb20 */
L_10170bb24:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170bb44:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = sub_101712518(0x10191f8d8, t7 - 0x4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170bb50 */
L_10170bb54:;
L_10170bb58:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170bb60 */
L_10170bb64:;
    t14 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170bb6c */
    return (uint64_t)0x0;  /* 0x10170bb84 */
}

uint64_t sub_10170bb88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170bb88 */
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
    uint8_t ax_frame[0x60];
    t1 = sub_1017126a4(0x10191fce8, a1, a2, a3, a4, a5);  /* 0x10170bba4 */
    if ((t1 == 0)) {
    L_10170bbac:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0;  /* 0x10170bbb0 */
        /* decoy store removed: slot never read */
        t2 = sub_101701794(0x7a, 0x100000006, 0x2, 0x1, 0x20, 0x1);  /* 0x10170bbe0 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x64, 0x1, 0, 0x1);  /* 0x10170bbfc */
        if ((t3 == 0)) {
        L_10170bc04:;
            *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x10170bc08 */
            t4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0x4, 0x64, 0x1, 0, 0x1);  /* 0x10170bc14 */
            t5 = sub_101700f68(t4, t3 + 0x4, ((uint64_t)ax_frame) + 0x30, 0x0, 0, 0x1);  /* 0x10170bc24 */
            /* decoy store removed: slot never read */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170bc2c */
            /* decoy store removed: slot never read */
            t6 = sub_101701794(0x7a, 0x100000006, 0xa, 0x1, 0x70, 0x1);  /* 0x10170bc5c */
            t7 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0x0, 0, 0, 0x1);  /* 0x10170bc74 */
            if ((t7 == 0)) {
            L_10170bc7c:;
                t8 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t7 + 0x8, 0x0, 0, 0, 0x1);  /* 0x10170bc88 */
                goto L_10170bd24;  /* 0x10170bc8c */
            }
            t9 = sub_1017128a4(t8, t7 + 0x8, 0x0, 0, 0, 0x1);  /* 0x10170bc90 */
            if ((t9 != 0)) goto L_10170bd20;  /* 0x10170bc94 */
        L_10170bc98:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_10170bd10;  /* 0x10170bcb8 */
            }
        t10 = sub_1017128a4(t9, t7 + 0x8, 0x0, 0, 0, 0x1);  /* 0x10170bcbc */
        if ((t10 != 0)) goto L_10170bd20;  /* 0x10170bcc0 */
    L_10170bcc4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170bd10;  /* 0x10170bce4 */
            }
    t11 = sub_1017128a4(t10, t7 + 0x8, 0x0, 0, 0, 0x1);  /* 0x10170bce8 */
    if ((t11 != 0)) goto L_10170bd20;  /* 0x10170bcec */
L_10170bcf0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170bd10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x10191f8d8, t7 + 0x8, 0x0, 0, 0, 0x1);  /* 0x10170bd1c */
L_10170bd20:;
L_10170bd24:;
    return (uint64_t)0x0;  /* 0x10170bd30 */
}

uint64_t sub_10170bd34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170bd34 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    t1 = sub_1016fed30(0x1019205e8, a1, a2, a3, a4, a5);  /* 0x10170bd58 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170bd64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170bd98: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170bd9c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0xb8), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170bdd4 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170bddc */
    goto L_10170be78;  /* 0x10170bde8 */
L_10170bdec:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170bdf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170be00 */
    /* 0x10170be20: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170be24 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170be54 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170be5c */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170be70 */
    goto L_10170beb4;  /* 0x10170be74 */
L_10170be78:;
    t7 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170be78 */
    if ((t7 != 0)) {
    L_10170be80:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170beac */
    }
L_10170beb4:;
    t9 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170bebc */
    return (uint64_t)0x0;  /* 0x10170bed8 */
}

uint64_t sub_10170bedc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170bedc */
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
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191fd15, a1, a2, a3, a4, a5);  /* 0x10170bef8 */
    /* decoy store removed: slot never read */
    t2 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bf20 */
    t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x64, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bf3c */
    if ((t3 == 0)) {
    L_10170bf44:;
        t4 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0x4, 0x64, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bf58 */
        if ((t4 == 0)) {
        L_10170bf60:;
            *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170bf64 */
            t5 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x64, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bf70 */
            t6 = sub_101700f68(t5, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bf80 */
            goto L_10170bff4;  /* 0x10170bf88 */
        }
        t7 = sub_1017128a4(0, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bf8c */
        if ((t7 != 0)) goto L_10170bff0;  /* 0x10170bf90 */
    L_10170bf94:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170bfe0;  /* 0x10170bfb4 */
        }
    t8 = sub_1017128a4(t7, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bfb8 */
    if ((t8 != 0)) goto L_10170bff0;  /* 0x10170bfbc */
L_10170bfc0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170bfe0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = sub_101712518(0x10191f8d8, t4, ((uint64_t)ax_frame) + 0x20, 0x0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170bfec */
L_10170bff0:;
L_10170bff4:;
    return (uint64_t)0x0;  /* 0x10170c000 */
}

uint64_t sub_10170c004(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170c004 */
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
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    t1 = ((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? *(uint64_t *)(0x1020f89f0 + 0xc0) : (x10 == 0x0 ? *(uint64_t *)(0x1020f89f0 + 0x98) : x10));  /* 0x10170c05c */
    t2 = ((*(uint8_t *)(0x1020f89f0 + 0x39)) | (*(uint8_t *)(0x1020f89f0 + 0x38)) == 0x0 ? *(uint8_t *)(0x1020f89f0 + 0x38) : ((*(uint64_t *)(0x1020f89f0 + 0xf8)) == 0x0 ? *(uint64_t *)(0x1020f89f0 + 0x80) : *(uint64_t *)(0x1020f89f0 + 0xf8)));  /* 0x10170c060 */
    t3 = sub_1016fed30(0x10192067f, a1, a2, a3, a4, a5);  /* 0x10170c06c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x170) = 0;  /* 0x10170c078 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170c0a0: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x148) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c0a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff29c(t1, t3, ((uint64_t)ax_frame) + 0x148, a3, a4, a5);  /* 0x10170c0e0 */
    t5 = sub_1016ff120(t3, t3, ((uint64_t)ax_frame) + 0x148, a3, a4, a5);  /* 0x10170c0e8 */
L_10170c0f8:;
    t6 = sub_1016fed30(0x1019206a7, t3, ((uint64_t)ax_frame) + 0x148, a3, a4, a5);  /* 0x10170c100 */
    /* 0x10170c11c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x120) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c120 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_1016ff29c(t1, t6, ((uint64_t)ax_frame) + 0x120, a3, a4, a5);  /* 0x10170c154 */
    t8 = sub_1016ff120(t6, t6, ((uint64_t)ax_frame) + 0x120, a3, a4, a5);  /* 0x10170c15c */
L_10170c168:;
L_10170c16c:;
    if ((*(uint64_t *)(0x1020f89f0 + 0x98) == 0)) goto L_10170c270;  /* 0x10170c170 */
L_10170c174:;
    if ((*(uint64_t *)(0x1020f89f0 + 0x100) != 0)) goto L_10170c270;  /* 0x10170c178 */
L_10170c17c:;
    t9 = sub_1016fed30(0x10192067f, t6, ((uint64_t)ax_frame) + 0x120, a3, a4, a5);  /* 0x10170c184 */
    /* 0x10170c1a4: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c1a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t9, ((uint64_t)ax_frame) + 0xf8, a3, a4, a5);  /* 0x10170c1dc */
    t11 = sub_1016ff120(t9, t9, ((uint64_t)ax_frame) + 0xf8, a3, a4, a5);  /* 0x10170c1e4 */
L_10170c1f4:;
    t12 = sub_1016fed30(0x1019206a7, t9, ((uint64_t)ax_frame) + 0xf8, a3, a4, a5);  /* 0x10170c1fc */
    /* 0x10170c21c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c220 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t12, ((uint64_t)ax_frame) + 0xd0, a3, a4, a5);  /* 0x10170c250 */
    t14 = sub_1016ff120(t12, t12, ((uint64_t)ax_frame) + 0xd0, a3, a4, a5);  /* 0x10170c258 */
L_10170c264:;
L_10170c270:;
    goto L_10170c43c;  /* 0x10170c270 */
L_10170c274:;
    t15 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0xd0, a3, a4, a5);  /* 0x10170c278 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = 0;  /* 0x10170c284 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170c2a4: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c2a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t16 = sub_1016ff29c(t2, t15, ((uint64_t)ax_frame) + 0x88, a3, a4, a5);  /* 0x10170c2dc */
    t17 = sub_1016ff120(t15, t15, ((uint64_t)ax_frame) + 0x88, a3, a4, a5);  /* 0x10170c2e4 */
    goto L_10170c44c;  /* 0x10170c2f0 */
L_10170c2f4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = 0;  /* 0x10170c2f4 */
    /* decoy store removed: slot never read */
    t18 = sub_101701328(0x101, 0x0, 0x0, 0x0, 0x0, 0x7);  /* 0x10170c320 */
    t19 = sub_1016fe4c8(t2, 0xfffffffffffffff8, 0x14, 0x0, 0, 0x7);  /* 0x10170c33c */
    if ((t19 == 0)) {
    L_10170c344:;
        t20 = sub_1016ff08c(t19, 0x2, 0x14, 0x0, 0, 0x7);  /* 0x10170c348 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0;  /* 0x10170c354 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x10170c374: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c378 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t21 = sub_1016ff29c(t2, t20, ((uint64_t)ax_frame) + 0x38, 0x0, 0, 0x7);  /* 0x10170c3ac */
        t22 = sub_1016ff120(t20, t20, ((uint64_t)ax_frame) + 0x38, 0x0, 0, 0x7);  /* 0x10170c3b4 */
        goto L_10170c4c0;  /* 0x10170c3c0 */
    L_10170c3c4:;
        /* decoy store removed: slot never read */
        t23 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c3e4 */
        t24 = sub_1016fe4c8(t2, 0, 0x64, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c3fc */
        if ((t24 == 0)) {
        L_10170c404:;
            *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170c408 */
            t25 = sub_1016fe020(t2, t24, 0x64, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c414 */
            t26 = sub_101700f68(t25, t24, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c424 */
            t27 = sub_1016ffb84(t2, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c430 */
            goto L_10170c528;  /* 0x10170c438 */
        L_10170c43c:;
            t28 = sub_1017128a4(t27, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c43c */
            if ((t28 == 0)) {
            L_10170c444:;
                goto L_10170c578;  /* 0x10170c448 */
            L_10170c44c:;
                t29 = sub_1017128a4(t28, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c44c */
                if ((t29 != 0)) {
                L_10170c454:;
                    /* decoy store removed: slot never read */
                    /* decoy store removed: slot never read */
                    goto L_10170c558;  /* 0x10170c474 */
                }
                t30 = sub_1017128a4(t29, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c478 */
                if ((t30 == 0)) goto L_10170c538;  /* 0x10170c47c */
                }
            goto L_10170c56c;  /* 0x10170c484 */
            }
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t31 = sub_101712518(0x10191f8d8, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c4b4 */
        goto L_10170c578;  /* 0x10170c4bc */
    L_10170c4c0:;
        t32 = sub_1017128a4(t31, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c4c0 */
        if ((t32 != 0)) goto L_10170c524;  /* 0x10170c4c4 */
    L_10170c4c8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170c514;  /* 0x10170c4e8 */
        }
    t33 = sub_1017128a4(t32, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c4ec */
    if ((t33 != 0)) goto L_10170c524;  /* 0x10170c4f0 */
L_10170c4f4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170c514:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t34 = sub_101712518(0x10191f8d8, 0, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c520 */
L_10170c524:;
L_10170c528:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x60, 0x8, ((uint64_t)ax_frame) + 0x28);  /* 0x10170c530 */
    goto L_10170c56c;  /* 0x10170c534 */
L_10170c538:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170c558:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t35 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x28, 0x0, 0, ((uint64_t)ax_frame) + 0x34);  /* 0x10170c564 */
L_10170c56c:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0xb0, 0x8, ((uint64_t)ax_frame) + 0x28);  /* 0x10170c574 */
L_10170c578:;
    t36 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x170, 0x8, ((uint64_t)ax_frame) + 0x28);  /* 0x10170c580 */
    return (uint64_t)0x0;  /* 0x10170c5a0 */
}

uint64_t sub_10170c5a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170c5a4 */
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
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191fd50, a1, a2, a3, a4, a5);  /* 0x10170c5c0 */
    if ((t1 == 0)) {
    L_10170c5c8:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170c5cc */
        /* decoy store removed: slot never read */
        t2 = sub_101701794(0x7a, 0x7, 0x0, 0x0, 0x0, 0x0);  /* 0x10170c5f8 */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x14, 0x0, 0, 0x0);  /* 0x10170c614 */
        if ((t3 == 0)) {
        L_10170c61c:;
            t4 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t3 + 0x4, 0xa, 0x0, 0, 0x0);  /* 0x10170c630 */
            if ((t4 == 0)) {
            L_10170c638:;
                *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170c63c */
                t5 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0xa, 0x0, 0, 0x0);  /* 0x10170c644 */
                t6 = sub_101701adc(t5, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c658 */
                goto L_10170c6f8;  /* 0x10170c660 */
            }
            t7 = sub_1017128a4(0, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c664 */
            if ((t7 != 0)) goto L_10170c6f4;  /* 0x10170c668 */
        L_10170c66c:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            goto L_10170c6e4;  /* 0x10170c68c */
            }
        t8 = sub_1017128a4(t7, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c690 */
        if ((t8 != 0)) goto L_10170c6f4;  /* 0x10170c694 */
    L_10170c698:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170c6e4;  /* 0x10170c6b8 */
            }
    t9 = sub_1017128a4(t8, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c6bc */
    if ((t9 != 0)) goto L_10170c6f4;  /* 0x10170c6c0 */
L_10170c6c4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170c6e4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_101712518(0x10191f8d8, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c6f0 */
L_10170c6f4:;
L_10170c6f8:;
    return (uint64_t)0x0;  /* 0x10170c704 */
}

uint64_t sub_10170c708(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170c708 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191fd50, a1, a2, a3, a4, a5);  /* 0x10170c724 */
    if ((t1 == 0)) {
    L_10170c72c:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170c730 */
        /* decoy store removed: slot never read */
        t2 = sub_101701794(0x7a, 0x7, 0x0, 0x0, 0x0, 0x0);  /* 0x10170c75c */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x14, 0x0, 0, 0x0);  /* 0x10170c778 */
        if ((t3 == 0)) {
        L_10170c780:;
            *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170c784 */
            t4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t3, 0x14, 0x0, 0, 0x0);  /* 0x10170c78c */
            t5 = sub_101701adc(t4, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c7a0 */
            goto L_10170c814;  /* 0x10170c7a8 */
        }
        t6 = sub_1017128a4(0, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c7ac */
        if ((t6 != 0)) goto L_10170c810;  /* 0x10170c7b0 */
    L_10170c7b4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170c800;  /* 0x10170c7d4 */
        }
    t7 = sub_1017128a4(t6, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c7d8 */
    if ((t7 != 0)) goto L_10170c810;  /* 0x10170c7dc */
L_10170c7e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170c800:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_101712518(0x10191f8d8, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0, 0x0);  /* 0x10170c80c */
L_10170c810:;
L_10170c814:;
    return (uint64_t)0x0;  /* 0x10170c820 */
}

uint64_t sub_10170c824(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170c824 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1017126a4(0x10191fd50, a1, a2, a3, a4, a5);  /* 0x10170c840 */
    if ((t1 == 0)) {
    L_10170c848:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170c84c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t2 = sub_101702f8c(0x0, 0x3, 0x7, 0x0, 0x7, 0x0);  /* 0x10170c87c */
        t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x28, 0x0, 0, 0x0);  /* 0x10170c898 */
        if ((t3 == 0)) {
        L_10170c8a0:;
            t4 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t3, 0x28, 0x0, 0, 0x0);  /* 0x10170c8a8 */
            goto L_10170c918;  /* 0x10170c8ac */
        }
        t5 = sub_1017128a4(t4, t3, 0x28, 0x0, 0, 0x0);  /* 0x10170c8b0 */
        if ((t5 != 0)) goto L_10170c914;  /* 0x10170c8b4 */
    L_10170c8b8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170c904;  /* 0x10170c8d8 */
        }
    t6 = sub_1017128a4(t5, t3, 0x28, 0x0, 0, 0x0);  /* 0x10170c8dc */
    if ((t6 != 0)) goto L_10170c914;  /* 0x10170c8e0 */
L_10170c8e4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170c904:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_101712518(0x10191f8d8, t3, 0x28, 0x0, 0, 0x0);  /* 0x10170c910 */
L_10170c914:;
L_10170c918:;
    return (uint64_t)0x0;  /* 0x10170c924 */
}

uint64_t sub_10170c928(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170c928 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    t1 = sub_1016fed30(0x1019207d2, a1, a2, a3, a4, a5);  /* 0x10170c94c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = 0;  /* 0x10170c958 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170c98c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x158) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170c990 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x158, a3, a4, a5);  /* 0x10170c9c8 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x158, a3, a4, a5);  /* 0x10170c9d0 */
    goto L_10170cbf0;  /* 0x10170c9dc */
L_10170c9e0:;
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x158, a3, a4, a5);  /* 0x10170c9e4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0;  /* 0x10170c9f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170ca14: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170ca18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x110, a3, a4, a5);  /* 0x10170ca48 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x110, a3, a4, a5);  /* 0x10170ca50 */
    goto L_10170cc00;  /* 0x10170ca5c */
L_10170ca60:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = 0;  /* 0x10170ca60 */
    /* decoy store removed: slot never read */
    t7 = sub_101701328(0x101, 0x0, 0x0, 0x0, 0x0, 0x7);  /* 0x10170ca8c */
    t8 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), 0xfffffffffffffffc, 0x14, 0x0, 0, 0x7);  /* 0x10170caa8 */
    if ((t8 == 0)) {
    L_10170cab0:;
        t9 = sub_1016ff08c(t8, 0x2, 0x14, 0x0, 0, 0x7);  /* 0x10170cab8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = 0;  /* 0x10170cac4 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* 0x10170cae8: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170caec */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t10 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t9, ((uint64_t)ax_frame) + 0xc0, 0x0, 0, 0x7);  /* 0x10170cb1c */
        t11 = sub_1016ff120(t9, t9, ((uint64_t)ax_frame) + 0xc0, 0x0, 0, 0x7);  /* 0x10170cb24 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0;  /* 0x10170cb2c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170cc74;  /* 0x10170cb40 */
    L_10170cb44:;
        t12 = sub_1016ff08c(0, 0x2, ((uint64_t)ax_frame) + 0xc0, 0x0, 0, 0x7);  /* 0x10170cb48 */
        /* 0x10170cb68: pacda x16, x17 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170cb6c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t13 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cb9c */
        t14 = sub_1016ff120(t12, t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cba4 */
    L_10170cbb4:;
        /* decoy store removed: slot never read */
    L_10170cbc4:;
        t15 = sub_1017128a4(t14, t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cbc4 */
        if ((t15 != 0)) goto L_10170cd40;  /* 0x10170cbc8 */
    L_10170cbcc:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170cd30;  /* 0x10170cbec */
    L_10170cbf0:;
        t16 = sub_1017128a4(t15, t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cbf0 */
        if ((t16 == 0)) {
        L_10170cbf8:;
            goto L_10170ce6c;  /* 0x10170cbfc */
        L_10170cc00:;
            t17 = sub_1017128a4(t16, t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cc00 */
            if ((t17 != 0)) {
            L_10170cc08:;
                /* decoy store removed: slot never read */
                /* decoy store removed: slot never read */
                goto L_10170ce4c;  /* 0x10170cc28 */
            }
            t18 = sub_1017128a4(t17, t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cc2c */
            if ((t18 == 0)) goto L_10170ce2c;  /* 0x10170cc30 */
            }
        goto L_10170ce60;  /* 0x10170cc38 */
        }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t19 = sub_101712518(0x10191f8d8, t12, ((uint64_t)ax_frame) + 0x78, 0x0, 0, 0x7);  /* 0x10170cc68 */
    goto L_10170ce6c;  /* 0x10170cc70 */
L_10170cc74:;
L_10170cc78:;
    /* decoy store removed: slot never read */
    t20 = sub_1017032bc(0x7, 0x0, 0x0, 0x0, 0x0, 0x0);  /* 0x10170cc9c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0;  /* 0x10170cca0 */
    t21 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0x19, 0x0, 0, 0x0);  /* 0x10170ccb8 */
    t22 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0x32, 0x0, 0, 0x0);  /* 0x10170ccd4 */
    if ((t21 | t22 == 0)) {
    L_10170cce0:;
        if ((t22 == 0)) goto L_10170cd48;  /* 0x10170cce4 */
    L_10170cce8:;
        if ((t21 > t22)) goto L_10170cd48;  /* 0x10170ccec */
    L_10170ccf0:;
        t23 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t22 + 0x4, 0x32, 0x0, 0, 0x0);  /* 0x10170ccf8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = t23;  /* 0x10170cd00 */
        goto L_10170cd68;  /* 0x10170cd04 */
    }
    t24 = sub_1017128a4(t23, t23, 0x32, 0x0, 0, 0x0);  /* 0x10170cd08 */
    if ((t24 != 0)) goto L_10170cd40;  /* 0x10170cd0c */
L_10170cd10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170cd30:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t25 = sub_101712518(0x10191f8d8, t23, 0x32, 0x0, 0, 0x0);  /* 0x10170cd3c */
L_10170cd40:;
    goto L_10170ce10;  /* 0x10170cd44 */
L_10170cd48:;
    t26 = sub_1016fe020(0x10191fef2, 0x0, 0x32, 0x0, 0, 0x0);  /* 0x10170cd50 */
    t27 = sub_101703484(t26, 0x0, ((uint64_t)ax_frame) + 0x68, 0x0, 0, 0x0);  /* 0x10170cd60 */
L_10170cd68:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170cd6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t28 = sub_1016fea54(*(uint64_t *)(0x1020f89f0 + 0xa8), t23, ((uint64_t)ax_frame) + 0x68, 0x0, 0, 0x0);  /* 0x10170cd7c */
    if ((t28 == 0)) {
    L_10170cd88:;
        goto L_10170ce04;  /* 0x10170cd90 */
    }
    t29 = sub_1016ff08c(0x0, 0x8, ((uint64_t)ax_frame) + 0x68, 0x0, 0, 0x0);  /* 0x10170cd9c */
    /* 0x10170cdbc: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170cdc0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t30 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0xa8), t29, ((uint64_t)ax_frame) + 0x20, 0x0, 0, 0x0);  /* 0x10170cdf0 */
    t31 = sub_1016ff120(t29, t29, ((uint64_t)ax_frame) + 0x20, 0x0, 0, 0x0);  /* 0x10170cdf8 */
L_10170ce04:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170ce0c */
L_10170ce10:;
    t32 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xa0, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170ce18 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0xe8, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170ce24 */
    goto L_10170ce60;  /* 0x10170ce28 */
L_10170ce2c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170ce4c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t33 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, 0x0, 0, 0x0);  /* 0x10170ce58 */
L_10170ce60:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x138, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170ce68 */
L_10170ce6c:;
    t34 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x180, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170ce74 */
    return (uint64_t)0x0;  /* 0x10170ce90 */
}

uint64_t sub_10170ce94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170ce94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = 0xd65f03c000000000;  /* 0x10170cec0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_101703124(0x0, 0x3, 0x6, 0x8, 0x6, 0x0);  /* 0x10170ceec */
    t2 = sub_1016febe0(((uint64_t)ax_frame) + 0x60, 0x0, 0x8, 0x4, 0x6, 0x0);  /* 0x10170cf00 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0;  /* 0x10170cf0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170cf40: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1016ff29c(0, t2, ((uint64_t)ax_frame) + 0x42000000, 0x4, 0x6, 0x0);  /* 0x10170cf7c */
    t4 = sub_1016ff120(t2, t2, ((uint64_t)ax_frame) + 0x42000000, 0x4, 0x6, 0x0);  /* 0x10170cf84 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170cf98 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10170cfb4:;
        return (uint64_t)t2;  /* 0x10170cfc4 */
    }
    ___stack_chk_fail(t2, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170cfc8 */
}

uint64_t sub_10170cfcc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170cfcc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x480];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0xd538d083d5034fdf;  /* 0x10170cffc */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x48, 0x0, 0xc, 0x4, a4, a5);  /* 0x10170d01c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170d028 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170d05c: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, sp, 0x4, a4, a5);  /* 0x10170d098 */
    t3 = sub_1016ff120(t1, t1, sp, 0x4, a4, a5);  /* 0x10170d0a0 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, sp);  /* 0x10170d0b4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10170d0d0:;
        return (uint64_t)t1;  /* 0x10170d0e0 */
    }
    ___stack_chk_fail(t1, 0x42000000, sp);  /* 0x10170d0e4 */
}

uint64_t sub_10170d0e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170d0e8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x0, 0xf9000260, 0xf9000260, 0xf9000260, a4, a5);  /* 0x10170d12c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170d16c: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, ((uint64_t)ax_frame) + 0x13b0001e0, 0xf9000260, a4, a5);  /* 0x10170d1a4 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x13b0001e0, 0x42000000, ((uint64_t)ax_frame) + 0x13b0001e0);  /* 0x10170d1b8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10170d1d4:;
        return (uint64_t)x19;  /* 0x10170d1e4 */
    }
    ___stack_chk_fail(x19, 0x42000000, ((uint64_t)ax_frame) + 0x13b0001e0);  /* 0x10170d1e8 */
}

uint64_t sub_10170d1ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170d1ec */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = 0;  /* 0x10170d20c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fed30(0x101920885, a1, a2, a3, a4, a5);  /* 0x10170d228 */
    /* 0x10170d250: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170d254 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0xd8, a3, a4, a5);  /* 0x10170d28c */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0xd8, a3, a4, a5);  /* 0x10170d294 */
L_10170d2a4:;
    t4 = sub_1016fed30(0x1019208c0, t1, ((uint64_t)ax_frame) + 0xd8, a3, a4, a5);  /* 0x10170d2ac */
    /* 0x10170d2cc: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170d2d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t4, ((uint64_t)ax_frame) + 0xb0, a3, a4, a5);  /* 0x10170d300 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0xb0, a3, a4, a5);  /* 0x10170d308 */
    goto L_10170d494;  /* 0x10170d314 */
L_10170d318:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170d31c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0xb0, a3, a4, a5);  /* 0x10170d32c */
    /* 0x10170d34c: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170d350 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t7, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170d380 */
    t9 = sub_1016ff120(t7, t7, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170d388 */
    goto L_10170d424;  /* 0x10170d394 */
L_10170d398:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170d39c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t10 = sub_1016ff08c(0, 0x2, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170d3ac */
    /* 0x10170d3cc: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170d3d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t10, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d400 */
    t12 = sub_1016ff120(t10, t10, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d408 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170d41c */
    goto L_10170d460;  /* 0x10170d420 */
L_10170d424:;
    t13 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d424 */
    if ((t13 != 0)) {
    L_10170d42c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t14 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d458 */
    }
L_10170d460:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170d468 */
L_10170d46c:;
    t15 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x100, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170d474 */
    return (uint64_t)0x0;  /* 0x10170d490 */
L_10170d494:;
    t16 = sub_1017128a4(0x0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d494 */
    if ((t16 != 0)) {
    L_10170d49c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t17 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d4c8 */
    }
    goto L_10170d46c;  /* 0x10170d4d0 */
}

uint64_t sub_10170d4d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170d4d4 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170d4f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fed30(0x101920923, a1, a2, a3, a4, a5);  /* 0x10170d510 */
    /* 0x10170d538: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170d53c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170d574 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170d57c */
    goto L_10170d618;  /* 0x10170d588 */
L_10170d58c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170d590 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170d5a0 */
    /* 0x10170d5c0: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170d5c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d5f4 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d5fc */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170d610 */
    goto L_10170d654;  /* 0x10170d614 */
L_10170d618:;
    t7 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d618 */
    if ((t7 != 0)) {
    L_10170d620:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170d64c */
    }
L_10170d654:;
    t9 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170d65c */
    return (uint64_t)0x0;  /* 0x10170d678 */
}

uint64_t sub_10170d67c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170d67c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x490];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170d6cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x80, ((uint64_t)ax_frame) + 0x80, 0x0, 0x0, a4, a5);  /* 0x10170d6f0 */
    /* 0x10170d718: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, sp, 0x0, a4, a5);  /* 0x10170d754 */
    t3 = sub_1016ff120(t1, t1, sp, 0x0, a4, a5);  /* 0x10170d75c */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, sp);  /* 0x10170d770 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10170d78c:;
        return (uint64_t)t1;  /* 0x10170d79c */
    }
    ___stack_chk_fail(t1, 0x42000000, sp);  /* 0x10170d7a0 */
}

uint64_t sub_10170d7a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170d7a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170d7d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016febe0(((uint64_t)ax_frame) + 0x60, ((uint64_t)ax_frame) + 0x60, 0x0, 0x0, a4, a5);  /* 0x10170d7f4 */
    /* 0x10170d81c: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(0, t1, sp, 0x0, a4, a5);  /* 0x10170d854 */
    t3 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, sp);  /* 0x10170d868 */
    return (uint64_t)((uint64_t)ax_frame) + 0x28;  /* 0x10170d87c */
}

uint64_t sub_10170d880(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170d880 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4a0];
    t1 = sub_1016fed30(0x101920979, a1, a2, a3, a4, a5);  /* 0x10170d8ac */
    if ((t1 == 0)) goto L_10170d988;  /* 0x10170d8b0 */
L_10170d8b4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffc0) = 0;  /* 0x10170d8bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170d8e4: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(x19, t1, ((uint64_t)ax_frame) + 0x83ffff70, a3, a4, a5);  /* 0x10170d924 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x83ffff70, a3, a4, a5);  /* 0x10170d92c */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff70);  /* 0x10170d940 */
    if ((x19 == 0)) goto L_10170d988;  /* 0x10170d944 */
L_10170d948:;
    t4 = sub_10170e9dc(*(uint64_t *)(0x1020f89f0 + 0x80), x19, 0x42000000, a3, a4, a5);  /* 0x10170d954 */
    if ((t4 == 0)) {
    L_10170d95c:;
        t5 = sub_10170e9dc(*(uint64_t *)(0x1020f89f0 + 0x80), t4 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170d96c */
        if ((t5 == 0)) goto L_10170d9f0;  /* 0x10170d970 */
    L_10170d974:;
        t6 = sub_10170eab4(t5 - 0x42000000, t5 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170d980 */
        goto L_10170d9fc;  /* 0x10170d984 */
    L_10170d988:;
        t7 = sub_1017128a4(t6, t5 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170d988 */
        if ((t7 != 0)) goto L_10170d9f8;  /* 0x10170d98c */
    L_10170d990:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    L_10170d9b0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_101712518(0x14391f000, t5 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170d9bc */
        goto L_10170d9f8;  /* 0x10170d9c0 */
    }
    t9 = sub_1017128a4(t8, t5 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170d9c4 */
    if ((t9 != 0)) goto L_10170d9f8;  /* 0x10170d9c8 */
L_10170d9cc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170d9b0;  /* 0x10170d9ec */
L_10170d9f0:;
    t10 = sub_1017128a4(t9, t5 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170d9f0 */
    if ((t10 == 0)) {
    L_10170d9f8:;
    L_10170d9fc:;
        return (uint64_t)0x42000000;  /* 0x10170da0c */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170d9b0;  /* 0x10170da30 */
}

uint64_t sub_10170da34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170da34 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4b0];
    t1 = sub_1016fed30(0x1019209c7, a1, a2, a3, a4, a5);  /* 0x10170da60 */
    if ((t1 == 0)) goto L_10170db68;  /* 0x10170da64 */
L_10170da68:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffc0) = 0;  /* 0x10170da70 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170da98: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(x19, t1, ((uint64_t)ax_frame) + 0x83ffff60, a3, a4, a5);  /* 0x10170dad8 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x83ffff60, a3, a4, a5);  /* 0x10170dae0 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60);  /* 0x10170daf4 */
    if ((x19 == 0)) goto L_10170db68;  /* 0x10170daf8 */
L_10170dafc:;
    t4 = sub_10170e9dc(*(uint64_t *)(0x1020f89f0 + 0x80), x19, 0x42000000, a3, a4, a5);  /* 0x10170db08 */
    if ((t4 == 0)) goto L_10170dbb8;  /* 0x10170db0c */
L_10170db10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170db24 */
    t6 = sub_1017022dc(t5, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60, 0x42000000, a4, a5);  /* 0x10170db34 */
    if ((t6 == 0)) goto L_10170dbe4;  /* 0x10170db38 */
L_10170db3c:;
    t7 = sub_1017128a4(t6, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60, 0x42000000, a4, a5);  /* 0x10170db3c */
    if ((t7 != 0)) goto L_10170dba0;  /* 0x10170db40 */
L_10170db44:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170db90;  /* 0x10170db64 */
L_10170db68:;
    t8 = sub_1017128a4(t7, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60, 0x42000000, a4, a5);  /* 0x10170db68 */
    if ((t8 != 0)) goto L_10170dba0;  /* 0x10170db6c */
L_10170db70:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170db90:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t9 = sub_101712518(0x14391f000, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60, 0x42000000, a4, a5);  /* 0x10170db9c */
L_10170dba0:;
L_10170dba4:;
    return (uint64_t)0x42000000;  /* 0x10170dbb4 */
L_10170dbb8:;
    t10 = sub_1017128a4(0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60, 0x42000000, a4, a5);  /* 0x10170dbb8 */
    if ((t10 != 0)) goto L_10170dba0;  /* 0x10170dbbc */
L_10170dbc0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170db90;  /* 0x10170dbe0 */
L_10170dbe4:;
    goto L_10170dbfc;  /* 0x10170dbe8 */
L_10170dbec:;
    goto L_10170dc84;  /* 0x10170dbf8 */
L_10170dbfc:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffc0) = 0;  /* 0x10170dc04 */
    /* decoy store removed: slot never read */
    t11 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4 - 0x42000000, ((uint64_t)ax_frame) + 0x83ffff60, 0x42000000, a4, a5);  /* 0x10170dc14 */
    t12 = sub_1017015e4(t11, t4 - 0x42000000, ((uint64_t)ax_frame) + 0x84000010, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x84000010, a5);  /* 0x10170dc28 */
    /* 0x10170dc34: ccmp w8, #0, #4, eq */
    if ((t12 == 0x42000000)) goto L_10170dbec;  /* 0x10170dc38 */
L_10170dc3c:;
    if ((((*(uint8_t *)(((uint64_t)ax_frame) + 0x42000050)) ^ 0) != 0x42000000)) goto L_10170dbec;  /* 0x10170dc4c */
L_10170dc50:;
    /* decoy store removed: slot never read */
    t13 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), (t4 - 0x42000000) + 0x42000000, ((uint64_t)ax_frame) + 0x84000010, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x84000010, a5);  /* 0x10170dc5c */
    t14 = sub_1017022dc(t13, 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x84000010, ((uint64_t)ax_frame) + 0x84000010, a5);  /* 0x10170dc6c */
    if ((t14 != 0)) goto L_10170dbec;  /* 0x10170dc70 */
L_10170dc74:;
    if ((((*(uint8_t *)(((uint64_t)ax_frame) + 0x42000050)) ^ 0) != 0x42000000)) goto L_10170dba4;  /* 0x10170dc80 */
L_10170dc84:;
    t15 = sub_1017128a4(0 /* unrenderable argument */, 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x84000010, ((uint64_t)ax_frame) + 0x84000010, a5);  /* 0x10170dc84 */
    if ((t15 != 0)) goto L_10170dba0;  /* 0x10170dc88 */
L_10170dc8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170db90;  /* 0x10170dcac */
}

uint64_t sub_10170dcb0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170dcb0 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4a0];
    t1 = sub_1016fed30(0x1019209fa, a1, a2, a3, a4, a5);  /* 0x10170dcdc */
    if ((t1 == 0)) goto L_10170ddd0;  /* 0x10170dce0 */
L_10170dce4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x41ffffc0) = 0;  /* 0x10170dcec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170dd14: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(x19, t1, ((uint64_t)ax_frame) + 0x83ffff70, a3, a4, a5);  /* 0x10170dd54 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x83ffff70, a3, a4, a5);  /* 0x10170dd5c */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0x42000000, ((uint64_t)ax_frame) + 0x83ffff70);  /* 0x10170dd70 */
    if ((x19 == 0)) goto L_10170ddd0;  /* 0x10170dd74 */
L_10170dd78:;
    t4 = sub_10170e9dc(*(uint64_t *)(0x1020f89f0 + 0x80), x19, 0x42000000, a3, a4, a5);  /* 0x10170dd84 */
    if ((t4 == 0)) {
    L_10170dd8c:;
        t5 = sub_10170e9dc(*(uint64_t *)(0x1020f89f0 + 0x80), t4 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170dd9c */
        if ((t5 == 0)) goto L_10170de38;  /* 0x10170dda0 */
    L_10170dda4:;
        t6 = sub_10170e9dc(*(uint64_t *)(0x1020f89f0 + 0x80), t5 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170ddb4 */
        if ((t6 == 0)) goto L_10170de64;  /* 0x10170ddb8 */
    L_10170ddbc:;
        t7 = sub_10170eab4(t6 - 0x42000000, t6 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170ddc8 */
        goto L_10170de70;  /* 0x10170ddcc */
    L_10170ddd0:;
        t8 = sub_1017128a4(t7, t6 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170ddd0 */
        if ((t8 != 0)) goto L_10170de6c;  /* 0x10170ddd4 */
    L_10170ddd8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
    L_10170ddf8:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t9 = sub_101712518(0x14391f000, t6 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170de04 */
        goto L_10170de6c;  /* 0x10170de08 */
    }
    t10 = sub_1017128a4(t9, t6 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170de0c */
    if ((t10 != 0)) goto L_10170de6c;  /* 0x10170de10 */
L_10170de14:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170ddf8;  /* 0x10170de34 */
L_10170de38:;
    t11 = sub_1017128a4(t10, t6 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170de38 */
    if ((t11 != 0)) goto L_10170de6c;  /* 0x10170de3c */
L_10170de40:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170ddf8;  /* 0x10170de60 */
L_10170de64:;
    t12 = sub_1017128a4(t11, t6 - 0x42000000, 0x42000000, a3, a4, a5);  /* 0x10170de64 */
    if ((t12 == 0)) {
    L_10170de6c:;
    L_10170de70:;
        return (uint64_t)0x42000000;  /* 0x10170de80 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170ddf8;  /* 0x10170dea4 */
L_10170dea8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x42000000 + 0x20)) + 0x8)) + 0x18) = t6 - 0x42000000;  /* 0x10170deb0 */
    *(uint8_t *)(0x42000000) = 0x42000000;  /* 0x10170deb8 */
    return (uint64_t)0x42000000;  /* 0x10170debc */
L_10170dec0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x42000000 + 0x20)) + 0x8)) + 0x18) = t6 - 0x42000000;  /* 0x10170dec8 */
    *(uint8_t *)(0x42000000) = 0x42000000;  /* 0x10170ded0 */
    return (uint64_t)0x42000000;  /* 0x10170ded4 */
}

uint64_t sub_10170ded8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170ded8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe674(*(uint64_t *)(a0 + 0x28), a1, a2, a3, a4, a5);  /* 0x10170def4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x10170df00 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170df08 */
    return (uint64_t)t1;  /* 0x10170df14 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170df20 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170df28 */
    return (uint64_t)t1;  /* 0x10170df2c */
L_10170df30:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170df38 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170df40 */
    return (uint64_t)t1;  /* 0x10170df44 */
L_10170df48:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170df50 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170df58 */
    return (uint64_t)t1;  /* 0x10170df5c */
L_10170df60:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170df68 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170df70 */
    return (uint64_t)t1;  /* 0x10170df74 */
L_10170df78:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170df80 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170df88 */
    return (uint64_t)t1;  /* 0x10170df8c */
}

uint64_t sub_10170df90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170df90 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x10170dfb4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x10170dfc0 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170dfc8 */
    return (uint64_t)t1;  /* 0x10170dfd4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170dfe0 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170dfe8 */
    return (uint64_t)t1;  /* 0x10170dfec */
L_10170dff0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170dff8 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e000 */
    return (uint64_t)t1;  /* 0x10170e004 */
L_10170e008:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e010 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e018 */
    return (uint64_t)t1;  /* 0x10170e01c */
L_10170e020:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e028 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e030 */
    return (uint64_t)t1;  /* 0x10170e034 */
L_10170e038:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e040 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e048 */
    return (uint64_t)t1;  /* 0x10170e04c */
L_10170e050:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e058 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e060 */
    return (uint64_t)t1;  /* 0x10170e064 */
}

uint64_t sub_10170e068(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e068 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x14, 0xd65f03c0, -1, a5);  /* 0x10170e0a4 */
    if ((t1 == 0)) {
    L_10170e0ac:;
        t2 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x14, 0xd65f03c0, -1, a5);  /* 0x10170e0b4 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t2;  /* 0x10170e0c0 */
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e0c8 */
    }
    return (uint64_t)t2;  /* 0x10170e0d8 */
}

uint64_t sub_10170e0dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e0dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x14, *(uint32_t *)(a0 + 0x28), a4, a5);  /* 0x10170e110 */
    if ((t1 == 0)) {
    L_10170e118:;
        t2 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x14, *(uint32_t *)(a0 + 0x28), a4, a5);  /* 0x10170e120 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t2;  /* 0x10170e12c */
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e134 */
    }
    return (uint64_t)t2;  /* 0x10170e144 */
}

uint64_t sub_10170e148(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e148 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x50, *(uint32_t *)(a0 + 0x28), a4, a5);  /* 0x10170e17c */
    if ((t1 == 0)) {
    L_10170e184:;
        t2 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x50, *(uint32_t *)(a0 + 0x28), a4, a5);  /* 0x10170e18c */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t2;  /* 0x10170e198 */
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e1a0 */
    }
    return (uint64_t)t2;  /* 0x10170e1b0 */
}

uint64_t sub_10170e1b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e1b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = 0;  /* 0x10170e1d8 */
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 + 0x4, a2, a3, a4, a5);  /* 0x10170e1ec */
    t2 = sub_101701adc(t1, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0xc, 0x0, 0x0, a5);  /* 0x10170e200 */
    if ((t2 != 0)) {
    L_10170e208:;
        /* 0x10170e214: ccmp w9, #1, #0, eq */
    L_10170e21c:;
        t3 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, ((uint64_t)ax_frame) + 0xc, 0x0, 0x0, a5);  /* 0x10170e224 */
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t3;  /* 0x10170e230 */
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e238 */
    }
    return (uint64_t)t3;  /* 0x10170e24c */
    /* 0x10170e264: ccmp x10, x1, #2, hi */
    if (((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x20)) + 0x8)) + 0x18)) > a1)) {
    L_10170e26c:;
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t3 + 0x20)) + 0x8)) + 0x18) = a1 - 0x8;  /* 0x10170e270 */
        *(uint8_t *)(((uint64_t)ax_frame) + 0xc) = 0x1;  /* 0x10170e278 */
    }
    return (uint64_t)t3;  /* 0x10170e27c */
}

uint64_t sub_10170e280(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e280 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, a2, a3, a4, a5);  /* 0x10170e2b0 */
    if ((((*(uint32_t *)(a0 + 0x28)) & t1) != w9)) {
    L_10170e2c4:;
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e2d4 */
    }
    return (uint64_t)t1;  /* 0x10170e2e4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 - 0x4;  /* 0x10170e2f0 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e2f8 */
    return (uint64_t)t1;  /* 0x10170e2fc */
L_10170e300:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 - 0x4;  /* 0x10170e308 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e310 */
    return (uint64_t)t1;  /* 0x10170e314 */
L_10170e318:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 - 0x4;  /* 0x10170e320 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e328 */
    return (uint64_t)t1;  /* 0x10170e32c */
}

uint64_t sub_10170e330(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e330 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0x4, a2, a3, a4, a5);  /* 0x10170e368 */
    t2 = sub_1017015e4(t1, a1 - 0x4, 0x0, 0x0, 0x0, a5);  /* 0x10170e37c */
    if ((t2 == 0)) {
    L_10170e384:;
        t3 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x0, 0x0, 0x0, a5);  /* 0x10170e38c */
        t4 = sub_101702b50(t3, 0x0, 0x0, (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18, 0x0, 0x0);  /* 0x10170e3ac */
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e3b4 */
    }
    return (uint64_t)t4;  /* 0x10170e3c8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t4 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170e3d4 */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170e3dc */
    return (uint64_t)t4;  /* 0x10170e3e0 */
L_10170e3e4:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t4 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170e3ec */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170e3f4 */
    return (uint64_t)t4;  /* 0x10170e3f8 */
L_10170e3fc:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t4 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170e404 */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170e40c */
    return (uint64_t)t4;  /* 0x10170e410 */
}

uint64_t sub_10170e414(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e414 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe060(*(uint64_t *)(0x1020f89f0 + 0xe0), a1 + 0x8, a2, a3, a4, a5);  /* 0x10170e43c */
    if ((t1 == 0)) {
    L_10170e444:;
        *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x10170e44c */
        *(uint8_t *)(a2) = 0x1;  /* 0x10170e454 */
    }
    return (uint64_t)t1;  /* 0x10170e460 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 + 0x8;  /* 0x10170e46c */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e474 */
    return (uint64_t)t1;  /* 0x10170e478 */
L_10170e47c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 + 0x8;  /* 0x10170e484 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e48c */
    return (uint64_t)t1;  /* 0x10170e490 */
L_10170e494:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 + 0x8;  /* 0x10170e49c */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e4a4 */
    return (uint64_t)t1;  /* 0x10170e4a8 */
L_10170e4ac:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 + 0x8;  /* 0x10170e4b4 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e4bc */
    return (uint64_t)t1;  /* 0x10170e4c0 */
L_10170e4c4:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1 + 0x8;  /* 0x10170e4cc */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e4d4 */
    return (uint64_t)t1;  /* 0x10170e4d8 */
}

uint64_t sub_10170e4dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e4dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x10170e500 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = t1;  /* 0x10170e50c */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e514 */
    return (uint64_t)t1;  /* 0x10170e520 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e52c */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e534 */
    return (uint64_t)t1;  /* 0x10170e538 */
L_10170e53c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e544 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e54c */
    return (uint64_t)t1;  /* 0x10170e550 */
L_10170e554:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e55c */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e564 */
    return (uint64_t)t1;  /* 0x10170e568 */
L_10170e56c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e574 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e57c */
    return (uint64_t)t1;  /* 0x10170e580 */
L_10170e584:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e58c */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e594 */
    return (uint64_t)t1;  /* 0x10170e598 */
L_10170e59c:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e5a4 */
    *(uint8_t *)(a2) = 0;  /* 0x10170e5a8 */
    return (uint64_t)t1;  /* 0x10170e5ac */
L_10170e5b0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e5b8 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e5c0 */
    return (uint64_t)t1;  /* 0x10170e5c4 */
L_10170e5c8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e5d0 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e5d8 */
    return (uint64_t)t1;  /* 0x10170e5dc */
L_10170e5e0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e5e8 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e5f0 */
    return (uint64_t)t1;  /* 0x10170e5f4 */
L_10170e5f8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e600 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e608 */
    return (uint64_t)t1;  /* 0x10170e60c */
L_10170e610:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e618 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e620 */
    return (uint64_t)t1;  /* 0x10170e624 */
L_10170e628:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e630 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e638 */
    return (uint64_t)t1;  /* 0x10170e63c */
L_10170e640:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e648 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e650 */
    return (uint64_t)t1;  /* 0x10170e654 */
L_10170e658:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e660 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e668 */
    return (uint64_t)t1;  /* 0x10170e66c */
L_10170e670:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e678 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e680 */
    return (uint64_t)t1;  /* 0x10170e684 */
L_10170e688:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t1 + 0x20)) + 0x8)) + 0x18) = a1;  /* 0x10170e690 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e698 */
    return (uint64_t)t1;  /* 0x10170e69c */
}

uint64_t sub_10170e6a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e6a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f89f0 + 0x50), 0x10191f706);  /* 0x10170e6d4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (t1 < 0x0 ? -4 : -20) + a1;  /* 0x10170e6f4 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e6fc */
    return (uint64_t)t1;  /* 0x10170e70c */
}

uint64_t sub_10170e710(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e710 */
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
    uint8_t ax_frame[0x60];
    t1 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x32, 0xd538d080, -32, a5);  /* 0x10170e754 */
    t2 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x32, 0xd538d080, -32, a5);  /* 0x10170e760 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x10170e768 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x6, t2 & 0x1f);  /* 0x10170e794 */
    t4 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x32, 0x0, 0, t2 & 0x1f);  /* 0x10170e7a8 */
    t5 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x32, 0x0, 0, t2 & 0x1f);  /* 0x10170e7c0 */
    t6 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x32, 0x0, 0, t2 & 0x1f);  /* 0x10170e7d0 */
    t7 = sub_101702b50(t6, 0x0, 0x0, (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18, 0x0, 0x0);  /* 0x10170e7f0 */
    if ((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) != 0)) {
    L_10170e804:;
        t8 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t5, 0x0, (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18, 0x0, 0x0);  /* 0x10170e80c */
        t9 = sub_101702b50(t8, 0x0, 0x0, (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18, 0x0, 0x0);  /* 0x10170e82c */
    }
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e834 */
    return (uint64_t)t9;  /* 0x10170e84c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t9 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170e858 */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170e860 */
    return (uint64_t)t9;  /* 0x10170e864 */
}

uint64_t sub_10170e868(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e868 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    t1 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x32, 0xd538d080, -32, a5);  /* 0x10170e8a8 */
    t2 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x32, 0xd538d080, -32, a5);  /* 0x10170e8b4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x10170e8bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = sub_1017024d4(0x0, 0x3, 0x7, 0x0, 0x6, t2 & 0x1f);  /* 0x10170e8e8 */
    t4 = sub_1016fe4c8(*(uint64_t *)(0x1020f89f0 + 0x80), a1, 0x32, 0x0, 0, t2 & 0x1f);  /* 0x10170e8fc */
    t5 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x32, 0x0, 0, t2 & 0x1f);  /* 0x10170e908 */
    t6 = sub_101702b50(t5, 0x0, 0x0, (*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18, 0x0, 0x0);  /* 0x10170e928 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e930 */
    return (uint64_t)t6;  /* 0x10170e944 */
}

uint64_t sub_10170e948(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e948 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint16_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x10170e964 */
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1 - 0xc, a2, a3, a4, a5);  /* 0x10170e978 */
    t2 = sub_1017022dc(t1, 0x0, 0x0, ((uint64_t)ax_frame) + 0x0, a4, a5);  /* 0x10170e988 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint16_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x10170e998 */
    *(uint8_t *)(a2) = 0x1;  /* 0x10170e9a0 */
    return (uint64_t)t2;  /* 0x10170e9b0 */
    goto L_10170e9d8;  /* 0x10170e9bc */
L_10170e9c0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t2 + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170e9cc */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170e9d4 */
L_10170e9d8:;
    return (uint64_t)t2;  /* 0x10170e9d8 */
}

uint64_t sub_10170e9dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170e9dc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x470];
    if ((a1 == 0)) goto L_10170ea9c;  /* 0x10170e9f0 */
L_10170e9f4:;
    t1 = sub_1016ff08c(a1, a2, a2, a3, a4, a5);  /* 0x10170ea00 */
    if ((t1 == 0)) goto L_10170ea9c;  /* 0x10170ea04 */
L_10170ea08:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = 0;  /* 0x10170ea10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170ea38: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(a0, t1, ((uint64_t)ax_frame) + 0x42000000, a3, a4, a5);  /* 0x10170ea78 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x42000000, a3, a4, a5);  /* 0x10170ea80 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, ((uint64_t)ax_frame) + 0x42000000);  /* 0x10170ea94 */
    goto L_10170eaa0;  /* 0x10170ea98 */
L_10170ea9c:;
L_10170eaa0:;
    return (uint64_t)0x42000000;  /* 0x10170eab0 */
}

uint64_t sub_10170eab4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170eab4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170ead4 */
    t1 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a0, a2, a3, a4, a5);  /* 0x10170eae8 */
    t2 = sub_1017015e4(t1, a0, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0, a5);  /* 0x10170eafc */
    if ((t2 == 0)) {
    L_10170eb04:;
        t3 = sub_1017128a4(t2, a0, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0, a5);  /* 0x10170eb04 */
        if ((t3 != 0)) goto L_10170eb94;  /* 0x10170eb08 */
    L_10170eb0c:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170eb84;  /* 0x10170eb2c */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170eb30 */
    t4 = sub_1016fe020(*(uint64_t *)(0x1020f89f0 + 0x80), a1, ((uint64_t)ax_frame) + 0x28, 0x0, 0x0, a5);  /* 0x10170eb3c */
    t5 = sub_101702b50(t4, 0x0, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0);  /* 0x10170eb54 */
    if ((t5 == 0)) goto L_10170ebac;  /* 0x10170eb58 */
L_10170eb5c:;
    t6 = sub_1017128a4(t5, 0x0, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0);  /* 0x10170eb5c */
    if ((t6 != 0)) goto L_10170eb94;  /* 0x10170eb60 */
L_10170eb64:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170eb84:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_101712518(0x10191f8d8, 0x0, 0x0, ((uint64_t)ax_frame) + 0x20, 0x0, 0x0);  /* 0x10170eb90 */
L_10170eb94:;
L_10170eb98:;
    return (uint64_t)0x0;  /* 0x10170eba8 */
L_10170ebac:;
    goto L_10170eb98;  /* 0x10170ebb4 */
L_10170ebb8:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x10191fef2) + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170ebc0 */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170ebc8 */
    return (uint64_t)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x10191fef2;  /* 0x10170ebcc */
L_10170ebd0:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x10191fef2) + 0x20)) + 0x8)) + 0x18) = 0x0;  /* 0x10170ebd8 */
    *(uint8_t *)(0x0) = 0x1;  /* 0x10170ebe0 */
    return (uint64_t)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x10191fef2;  /* 0x10170ebe4 */
L_10170ebe8:;
    goto L_10170ec64;  /* 0x10170ebf0 */
L_10170ebf4:;
    if (((*(uint8_t *)(0x0)) != ((*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) + 0x10191fef2))) goto L_10170ec64;  /* 0x10170ebfc */
L_10170ec00:;
    if (((*(int8_t *)(0x0 + 0x1) >> 31) & 1) != 0) {
    L_10170ec10:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = (*(int8_t *)(0x0 + 0x1)) & 0xff;  /* 0x10170ec10 */
        goto L_10170ec54;  /* 0x10170ec14 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170ec18 */
    /* 0x10170ec2c: ccmp x8, x9, #0, hs */
    if ((((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) >= 0x8)) {
    L_10170ec34:;
        goto L_10170ec54;  /* 0x10170ec38 */
    }
L_10170ec40:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = ((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) | 0x0;  /* 0x10170ec48 */
    if ((((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) != 0x8)) goto L_10170ec40;  /* 0x10170ec50 */
L_10170ec54:;
    if ((((((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) | 0x0) - 0x1) < 0xfffffffffffffffe)) {
    L_10170ec64:;
    }
    return (uint64_t)0x0;  /* 0x10170ec68 */
L_10170ec6c:;
    goto L_10170ecd8;  /* 0x10170ec74 */
L_10170ec78:;
    if (((*(uint8_t *)(0x0)) != 0x30)) goto L_10170ecd8;  /* 0x10170ec80 */
L_10170ec84:;
    if (((*(int8_t *)(0x0 + 0x1) >> 31) & 1) == 0) {
    L_10170ec94:;
        /* 0x10170eca4: ccmp x9, x10, #0, hs */
        if ((((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) >= 0x8)) goto L_10170ece0;  /* 0x10170eca8 */
    L_10170ecac:;
    }
L_10170ecb8:;
    goto L_10170ecdc;  /* 0x10170ecc4 */
L_10170ecc8:;
    *(uint64_t *)(0x0) = 0x2;  /* 0x10170eccc */
    return (uint64_t)0x2;  /* 0x10170ecd4 */
L_10170ecd8:;
L_10170ecdc:;
    return (uint64_t)0x0;  /* 0x10170ecdc */
L_10170ece0:;
L_10170ece8:;
    goto L_10170ece8;  /* 0x10170ecf4 */
L_10170ecf8:;
L_10170ed04:;
    goto L_10170ecdc;  /* 0x10170ed04 */
L_10170ed08:;
    goto L_10170eda0;  /* 0x10170ed10 */
L_10170ed14:;
    if (((*(uint8_t *)(0x0)) != 0x2)) goto L_10170eda0;  /* 0x10170ed1c */
L_10170ed20:;
    if (((*(int8_t *)(0x0 + 0x1) >> 31) & 1) == 0) goto L_10170ed6c;  /* 0x10170ed2c */
L_10170ed30:;
    /* 0x10170ed40: ccmp x8, x10, #0, hs */
    if ((((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) >= 0x8)) {
    L_10170ed48:;
        goto L_10170ed6c;  /* 0x10170ed4c */
    }
L_10170ed58:;
    if ((((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) - 0x9) != 0x8)) goto L_10170ed58;  /* 0x10170ed64 */
L_10170ed68:;
L_10170ed6c:;
    if (((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) + 0x2 + 0x0 == 0)) goto L_10170eda4;  /* 0x10170ed70 */
L_10170ed74:;
    if ((((x12 | 0x0) - 0x1) >= ((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) + 0x2 + 0x0 - 0x0))) goto L_10170eda4;  /* 0x10170ed80 */
L_10170ed84:;
    if (((*(int8_t *)((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) + 0x2 + 0x0) >> 31) & 1) != 0) goto L_10170eda0;  /* 0x10170ed88 */
L_10170ed8c:;
    if (((x12 | 0x0) < 0x9)) goto L_10170edb0;  /* 0x10170ed90 */
L_10170ed94:;
    /* 0x10170ed98: ccmp w10, #0, #0, eq */
    if (((x12 | 0x0) == 0x9)) goto L_10170eda8;  /* 0x10170ed9c */
L_10170eda0:;
L_10170eda4:;
    return (uint64_t)0x0;  /* 0x10170eda4 */
L_10170eda8:;
L_10170edb0:;
    *(uint64_t *)(0x0) = 0;  /* 0x10170edb4 */
L_10170edbc:;
    *(uint64_t *)(0x0) = (((((*(int8_t *)(0x0 + 0x1)) & 0xff) & 0x7f) + 0x2 + 0x0) + 0x1) | 0x0;  /* 0x10170edc4 */
    if (((x12 | 0x0) != 0x9)) goto L_10170edbc;  /* 0x10170edcc */
L_10170edd0:;
    goto L_10170eda4;  /* 0x10170edd0 */
}

uint64_t sub_10170edd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170edd4 */
{
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    /* indirect call through *(uint64_t *)(0x1019311a0) */  /* 0x10170edfc */
    /* decoy store removed: slot never read */
    _memset((sp - 0x1) + 0x7, 0x20, 0xfee);  /* 0x10170ee34 */
    if ((a1 == 0)) goto L_10170ef10;  /* 0x10170ee3c */
L_10170ee40:;
    if ((a3 == 0)) goto L_10170ef10;  /* 0x10170ee44 */
L_10170ee48:;
L_10170ee60:;
    if (((0x0 >> 9) & 1) != 0) {
    L_10170ee64:;
        if ((a0 == (a0 + a1))) goto L_10170ef10;  /* 0x10170ee6c */
    L_10170ee70:;
        if (((0xff00 >> 0) & 1) == 0) goto L_10170eeac;  /* 0x10170ee78 */
    L_10170ee7c:;
        *(uint8_t *)((((sp - 0x1) + 0x7) + (0xfee))) = *(uint8_t *)(a0);  /* 0x10170ee88 */
        if (((a0 + 0x1) != (a0 + a1))) goto L_10170ef08;  /* 0x10170ee98 */
    L_10170ee9c:;
        goto L_10170ef10;  /* 0x10170ee9c */
    }
    if (((0x7f80 >> 0) & 1) != 0) goto L_10170ee7c;  /* 0x10170eea8 */
L_10170eeac:;
    if ((((a0 + 0x1) + 0x1) == (a0 + a1))) goto L_10170ef10;  /* 0x10170eeb0 */
L_10170eeb4:;
    /* 0x10170eec0: bfi w14, w16, #8, #4 */
L_10170eecc:;
    *(uint8_t *)((((sp - 0x1) + 0x7) + (0xfef))) = *(uint8_t *)(((sp - 0x1) + 0x7) + ((*(uint8_t *)(a0 + 0x1)) & 0xfff));  /* 0x10170eed4 */
    if (((((((*(uint8_t *)((a0 + 0x1) + 0x1)) & 0xf) + 0x2) & 0xff) + 0xff >> 8) & 1) == 0) goto L_10170eefc;  /* 0x10170eeec */
L_10170eef0:;
    if ((a2 != (a2 + a3))) goto L_10170eecc;  /* 0x10170eef8 */
L_10170eefc:;
    if ((((a0 + 0x1) + 0x2) == (a0 + a1))) goto L_10170ef10;  /* 0x10170ef04 */
L_10170ef08:;
    if ((a2 != (a2 + a3))) goto L_10170ee60;  /* 0x10170ef0c */
L_10170ef10:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10170ef28:;
        return (uint64_t)a2 - a2;  /* 0x10170ef44 */
    }
    ___stack_chk_fail(a2 - a2, 0x20, 0xfee);  /* 0x10170ef48 */
}

uint64_t sub_10170ef54(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170ef54 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    if (((*(uint8_t *)(a0)) != 0x30)) goto L_10170f3dc;  /* 0x10170ef7c */
L_10170ef80:;
    if (((*(int8_t *)(a0 + 0x1) >> 31) & 1) == 0) goto L_10170efd8;  /* 0x10170ef8c */
L_10170ef90:;
    /* 0x10170efa0: ccmp x11, x9, #0, hs */
    if ((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) - 0x9) >= 0x8)) {
    L_10170efa8:;
        goto L_10170efd8;  /* 0x10170efac */
    L_10170efb0:;
        return (uint64_t)0x0;  /* 0x10170efb4 */
    }
L_10170efc0:;
    if ((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) - 0x9) != 0x8)) goto L_10170efc0;  /* 0x10170efcc */
L_10170efd0:;
L_10170efd8:;
    if ((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2 == 0)) goto L_10170f3e0;  /* 0x10170efdc */
L_10170efe0:;
    if ((((x13 | 0x0) - 0x1) >= (a0 + a1) - (((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2))) goto L_10170f3e0;  /* 0x10170eff0 */
L_10170eff4:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = (((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + (x13 | 0x0);  /* 0x10170eff8 */
    if (((x13 | 0x0) < 0x3)) goto L_10170f3dc;  /* 0x10170f000 */
L_10170f004:;
    if (((*(uint8_t *)(((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2)) != 0x16)) goto L_10170f3dc;  /* 0x10170f00c */
L_10170f010:;
    if (((*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1) >> 31) & 1) != 0) {
    L_10170f020:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = (*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1)) & 0xff;  /* 0x10170f020 */
        goto L_10170f064;  /* 0x10170f024 */
    }
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x10170f028 */
    /* 0x10170f03c: ccmp x10, x12, #0, hs */
    if ((((((*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1)) & 0xff) & 0x7f) - 0x9) >= 0x8)) {
    L_10170f044:;
        goto L_10170f064;  /* 0x10170f048 */
    }
L_10170f050:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = ((((*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1)) & 0xff) & 0x7f) - 0x9) | 0x0;  /* 0x10170f058 */
    if ((((((*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1)) & 0xff) & 0x7f) - 0x9) != 0x8)) goto L_10170f050;  /* 0x10170f060 */
L_10170f064:;
    t1 = (((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + (x13 | 0x0) - ((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2);  /* 0x10170f064 */
    if ((((((((*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1)) & 0xff) & 0x7f) - 0x9) | 0x0) - 0x1) >= t1)) goto L_10170f3dc;  /* 0x10170f070 */
L_10170f074:;
    if (((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2 == 0)) goto L_10170f3e0;  /* 0x10170f078 */
L_10170f07c:;
    if (((((((*(int8_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x1)) & 0xff) & 0x7f) - 0x9) | 0x0) != 0x4)) goto L_10170f3e0;  /* 0x10170f080 */
L_10170f084:;
    if (((*(uint32_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2)) == 0x34474d49)) {
    L_10170f098:;
        if (((*(uint32_t *)((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2)) != 0x50344d49)) goto L_10170f3dc;  /* 0x10170f0a8 */
    L_10170f0ac:;
        t2 = (((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + (x13 | 0x0) - (((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x4);  /* 0x10170f0b0 */
        if ((t2 < 0x3)) goto L_10170f3dc;  /* 0x10170f0b8 */
    L_10170f0bc:;
        if (((*(uint8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x4)) != 0x16)) goto L_10170f3dc;  /* 0x10170f0c4 */
    L_10170f0c8:;
        if (((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5) >> 31) & 1) != 0) goto L_10170f198;  /* 0x10170f0d4 */
    L_10170f0d8:;
        *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = (*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff;  /* 0x10170f0d8 */
        goto L_10170f1d4;  /* 0x10170f0dc */
    }
    if (((a0 + a1) - (((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x4) < 0x3)) goto L_10170f3dc;  /* 0x10170f0ec */
L_10170f0f0:;
    if (((*(uint8_t *)(((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x4)) != 0x30)) goto L_10170f3dc;  /* 0x10170f0f8 */
L_10170f0fc:;
    t3 = (*(int8_t *)(((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x5)) & 0xff;  /* 0x10170f104 */
    if (((*(int8_t *)(((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x5) >> 31) & 1) == 0) goto L_10170f14c;  /* 0x10170f108 */
L_10170f10c:;
    if ((((t3 & 0x7f) - 0x9) < 0x8)) goto L_10170f14c;  /* 0x10170f11c */
L_10170f120:;
    if (((a0 + a1) - (((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x6) < (t3 & 0x7f))) goto L_10170f14c;  /* 0x10170f128 */
L_10170f12c:;
L_10170f134:;
    if (((a0 + a1) - (((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x6) != (t3 & 0x7f))) goto L_10170f134;  /* 0x10170f140 */
L_10170f144:;
    t4 = (t3 & 0x7f) + (((*(int8_t *)(((((((*(int8_t *)(a0 + 0x1)) & 0xff) & 0x7f) + a0) + 0x2) + 0x2) + 0x5)) & 0xff) + 0x4);  /* 0x10170f144 */
L_10170f14c:;
    if ((t4 + 0x2 == 0)) goto L_10170f3e0;  /* 0x10170f150 */
L_10170f154:;
    if ((((x13 | 0x0) - 0x1) >= (a0 + a1) - (t4 + 0x2))) goto L_10170f3e0;  /* 0x10170f160 */
L_10170f164:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = (t4 + 0x2) + (x13 | 0x0);  /* 0x10170f168 */
    if (((x13 | 0x0) < 0x3)) goto L_10170f3dc;  /* 0x10170f170 */
L_10170f174:;
    if (((*(uint8_t *)(t4 + 0x2)) != 0x16)) goto L_10170f3dc;  /* 0x10170f17c */
L_10170f180:;
    if (((*(int8_t *)((t4 + 0x2) + 0x1) >> 31) & 1) != 0) goto L_10170f2cc;  /* 0x10170f18c */
L_10170f190:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = (*(int8_t *)((t4 + 0x2) + 0x1)) & 0xff;  /* 0x10170f190 */
    goto L_10170f300;  /* 0x10170f194 */
L_10170f198:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x10170f198 */
    if ((((((t4 + 0x2) + 0x2) & 0x7f) - 0x9) < 0x8)) goto L_10170f1d4;  /* 0x10170f1ac */
L_10170f1b0:;
    if (((t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0) < (((t4 + 0x2) + 0x2) & 0x7f))) goto L_10170f1d4;  /* 0x10170f1b8 */
L_10170f1bc:;
L_10170f1c0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = (t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0) | 0x0;  /* 0x10170f1c8 */
    if (((t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0) != (((t4 + 0x2) + 0x2) & 0x7f))) goto L_10170f1c0;  /* 0x10170f1d0 */
L_10170f1d4:;
    if (((((t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0) | 0x0) - 0x1) >= (t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0))) goto L_10170f3dc;  /* 0x10170f1e0 */
L_10170f1e4:;
    if ((x13 | 0x0 == 0)) goto L_10170f3e0;  /* 0x10170f1e8 */
L_10170f1ec:;
    if ((((t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0) | 0x0) != 0x4)) goto L_10170f3e0;  /* 0x10170f1f0 */
L_10170f1f4:;
    if (((*(uint32_t *)(x13 | 0x0)) != 0x6c6e726b)) goto L_10170f3dc;  /* 0x10170f204 */
L_10170f208:;
    t5 = sub_10170ebe8(0x16, (x13 | 0x0) + 0x4, (t4 + 0x2) + (x13 | 0x0), ((uint64_t)ax_frame) + 0x10, a4, a5);  /* 0x10170f21c */
    if ((t5 == 0)) goto L_10170f3e0;  /* 0x10170f220 */
L_10170f224:;
    t6 = sub_10170ebe8(0x4, t5 + ((t4 + 0x2) + (x13 | 0x0) - (x13 | 0x0) | 0x0), (t4 + 0x2) + (x13 | 0x0), ((uint64_t)ax_frame) + 0x10, a4, a5);  /* 0x10170f234 */
    if ((t6 == 0)) goto L_10170f3e0;  /* 0x10170f240 */
L_10170f244:;
    if ((x21 < 0x181)) goto L_10170f3e0;  /* 0x10170f24c */
L_10170f250:;
    if (((*(uint32_t *)(t6)) != 0x706d6f63)) goto L_10170f324;  /* 0x10170f260 */
L_10170f264:;
    if (((*(uint32_t *)(t6 + 0x4)) != 0x73737a6c)) goto L_10170f3dc;  /* 0x10170f274 */
L_10170f278:;
    /* 0x10170f288: ccmp w8, #0, #4, hs */
    if (((x21 - 0x180) == 0x73737a6c)) goto L_10170f3dc;  /* 0x10170f28c */
L_10170f290:;
    t7 = (uint64_t)_malloc(*(uint32_t *)(t6 + 0xc));  /* 0x10170f298 */
    if ((t7 == 0)) goto L_10170f3e0;  /* 0x10170f29c */
L_10170f2a0:;
    t8 = sub_10170edd4(t6 + 0x180, 0x73737a6c, t7, *(uint32_t *)(t6 + 0xc), a4, a5);  /* 0x10170f2b4 */
    if ((t8 != (*(uint32_t *)(t6 + 0xc)))) goto L_10170f3c4;  /* 0x10170f2bc */
L_10170f2c0:;
    goto L_10170f3e0;  /* 0x10170f2c8 */
L_10170f2cc:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x10170f2cc */
    /* 0x10170f2e4: ccmp x10, x12, #0, hs */
L_10170f2ec:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = ((x13 | 0x0) - 0x2) | 0x0;  /* 0x10170f2f4 */
    goto L_10170f2ec;  /* 0x10170f2fc */
L_10170f300:;
    if ((((((x13 | 0x0) - 0x2) | 0x0) - 0x1) >= (*(uint32_t *)(t6 + 0xc)) - (x21 - 0x180))) goto L_10170f3dc;  /* 0x10170f30c */
L_10170f310:;
    if ((x21 - 0x180 == 0)) goto L_10170f3e0;  /* 0x10170f314 */
L_10170f318:;
    if (((((x13 | 0x0) - 0x2) | 0x0) == 0x4)) goto L_10170f098;  /* 0x10170f31c */
L_10170f320:;
    goto L_10170f3e0;  /* 0x10170f320 */
L_10170f324:;
    t9 = sub_10170ec6c(t6 + t7, *(uint32_t *)(t6 + 0xc), ((uint64_t)ax_frame) + 0x18, *(uint32_t *)(t6 + 0xc), a4, a5);  /* 0x10170f330 */
    if ((t9 == 0)) goto L_10170f3e0;  /* 0x10170f334 */
L_10170f338:;
    t10 = sub_10170ed08(t9, *(uint32_t *)(t6 + 0xc), ((uint64_t)ax_frame) + 0x8, *(uint32_t *)(t6 + 0xc), a4, a5);  /* 0x10170f344 */
    if ((t10 == 0)) goto L_10170f3e0;  /* 0x10170f350 */
L_10170f354:;
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) != 0x1)) goto L_10170f3e0;  /* 0x10170f35c */
L_10170f360:;
    t11 = sub_10170ed08(t10, *(uint32_t *)(t6 + 0xc), ((uint64_t)ax_frame) + 0x8, *(uint32_t *)(t6 + 0xc), a4, a5);  /* 0x10170f36c */
    if ((t11 == 0)) {
    L_10170f378:;
        if ((*(uint32_t *)(t6 + 0xc) == 0)) goto L_10170f3e0;  /* 0x10170f380 */
    L_10170f384:;
        t12 = (uint64_t)_malloc(*(uint32_t *)(t6 + 0xc));  /* 0x10170f388 */
        /* decoy store removed: slot never read */
        if ((t12 == 0)) goto L_10170f3e0;  /* 0x10170f390 */
    L_10170f394:;
        t13 = (uint64_t)_compression_decode_buffer(t12, *(uint32_t *)(t6 + 0xc), t6);  /* 0x10170f3ac */
        if ((t13 != (*(uint32_t *)(t6 + 0xc)))) {
        L_10170f3b8:;
            goto L_10170f3e0;  /* 0x10170f3c0 */
        L_10170f3c4:;
            goto L_10170f3d8;  /* 0x10170f3c8 */
        }
        goto L_10170f3e0;  /* 0x10170f3d0 */
        }
L_10170f3d8:;
    _free(t12);  /* 0x10170f3d8 */
L_10170f3dc:;
L_10170f3e0:;
    return (uint64_t)0x0;  /* 0x10170f3f8 */
}

uint64_t sub_10170f3fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170f3fc */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    if ((*(uint8_t *)(0x1020f89f0 + 0x39) == 0)) {
    L_10170f420:;
        return (uint64_t)a0;  /* 0x10170f42c */
    }
    t1 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f89f0 + 0x50), 0x10191f706);  /* 0x10170f43c */
    t2 = sub_101712634(0x101920a7a, 0x10170f590, 0x0, a3, a4, a5);  /* 0x10170f460 */
    t3 = sub_101712634(0x101920a9a, 0x10170f7bc, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x10170f490 */
    t4 = sub_101712634(0x101920ab5, 0x10170f7bc, 0 /* unrenderable argument */, a3, a4, a5);  /* 0x10170f4a4 */
    t5 = sub_101712634(0x101920ad0, 0x10170f964, 0x0, a3, a4, a5);  /* 0x10170f4c4 */
    t6 = sub_101712634(0x101920aea, 0x10170f96c, 0x0, a3, a4, a5);  /* 0x10170f4e4 */
    t7 = sub_101712634(0x101920b05, 0x10170f974, 0x0, a3, a4, a5);  /* 0x10170f504 */
    t8 = sub_101712634(0x101920b2a, 0x10170fb98, 0x0, a3, a4, a5);  /* 0x10170f524 */
    t9 = (uint64_t)_strcmp(*(uint64_t *)(0x1020f89f0 + 0x50), 0x101920449);  /* 0x10170f534 */
    if (((t9 >> 31) & 1) != 0) {
    L_10170f53c:;
        goto L_10170f568;  /* 0x10170f550 */
    }
L_10170f568:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10170f588:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10170f588 */
    }
    { /* branch to 0x101712634 outside this function */ }  /* 0x10170f58c */
}

uint64_t sub_10170f590(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170f590 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    t1 = sub_1016fed30(0x101920b91, a1, a2, a3, a4, a5);  /* 0x10170f5b4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = 0;  /* 0x10170f5c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170f5f4: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170f5f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170f630 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170f638 */
L_10170f648:;
    t4 = sub_1016fed30(0x101920bc0, t1, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170f650 */
    /* decoy store removed: slot never read */
    /* 0x10170f678: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170f67c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t4, ((uint64_t)ax_frame) + 0x48, a3, a4, a5);  /* 0x10170f6ac */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x48, a3, a4, a5);  /* 0x10170f6b4 */
    goto L_10170f774;  /* 0x10170f6c0 */
L_10170f6c4:;
    t7 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x48, a3, a4, a5);  /* 0x10170f6c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170f6d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170f6f8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170f6fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t7, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170f72c */
    t9 = sub_1016ff120(t7, t7, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170f734 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x28, 0x8, ((uint64_t)ax_frame) + 0x0);  /* 0x10170f748 */
L_10170f74c:;
    t10 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x98, 0x8, ((uint64_t)ax_frame) + 0x0);  /* 0x10170f754 */
    return (uint64_t)t7;  /* 0x10170f770 */
L_10170f774:;
    t11 = sub_1017128a4(t7, 0x8, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170f774 */
    if ((t11 == 0)) goto L_10170f784;  /* 0x10170f778 */
L_10170f77c:;
    goto L_10170f74c;  /* 0x10170f780 */
L_10170f784:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170f7b0 */
    goto L_10170f74c;  /* 0x10170f7b8 */
}

uint64_t sub_10170f7bc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170f7bc */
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
    uint8_t ax_frame[0x60];
    t1 = sub_1017126a4(0x101920a7a, a1, a2, a3, a4, a5);  /* 0x10170f7e0 */
    if ((t1 == 0)) goto L_10170f8bc;  /* 0x10170f7e4 */
L_10170f7e8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x2c) = 0;  /* 0x10170f7ec */
    /* decoy store removed: slot never read */
    t2 = sub_101700e60(0x101, 0x0, 0x0, 0x0, 0x0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170f810 */
    t3 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t1, 0x50, 0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170f830 */
    t4 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t3 - 0xc, 0x50, 0, 0, ((uint64_t)ax_frame) + 0x2c);  /* 0x10170f848 */
    if ((t4 == 0)) goto L_10170f8e8;  /* 0x10170f84c */
L_10170f850:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x10170f854 */
    /* decoy store removed: slot never read */
    t5 = sub_101701328(0x101, 0x0, 0x0, 0x0, 0x0, 0x7);  /* 0x10170f880 */
    if ((a0 == 0)) goto L_10170f914;  /* 0x10170f884 */
L_10170f888:;
    t6 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t4, 0x50, 0x0, 0, 0x7);  /* 0x10170f898 */
    if ((/* flags not traced: ne */ 0)) goto L_10170f888;  /* 0x10170f8a4 */
L_10170f8a8:;
    if ((t6 == 0)) goto L_10170f914;  /* 0x10170f8a8 */
L_10170f8ac:;
    t7 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t6 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170f8b4 */
    goto L_10170f950;  /* 0x10170f8b8 */
L_10170f8bc:;
    t8 = sub_1017128a4(t7, t6 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170f8bc */
    if ((t8 != 0)) goto L_10170f94c;  /* 0x10170f8c0 */
L_10170f8c4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170f93c;  /* 0x10170f8e4 */
L_10170f8e8:;
    t9 = sub_1017128a4(t8, t6 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170f8e8 */
    if ((t9 != 0)) goto L_10170f94c;  /* 0x10170f8ec */
L_10170f8f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_10170f93c;  /* 0x10170f910 */
L_10170f914:;
    t10 = sub_1017128a4(t9, t6 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170f914 */
    if ((t10 != 0)) goto L_10170f94c;  /* 0x10170f918 */
L_10170f91c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170f93c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t11 = sub_101712518(0x10191f8d8, t6 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170f948 */
L_10170f94c:;
L_10170f950:;
    return (uint64_t)0x0;  /* 0x10170f960 */
    return (uint64_t)-549755813888;  /* 0x10170f968 */
L_10170f96c:;
    return (uint64_t)-549755813888;  /* 0x10170f970 */
}

uint64_t sub_10170f974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170f974 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = 0;  /* 0x10170f994 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fed30(0x101920c76, a1, a2, a3, a4, a5);  /* 0x10170f9b0 */
    /* 0x10170f9d8: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170f9dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170fa14 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170fa1c */
L_10170fa2c:;
    t4 = sub_1016fed30(0x101920c92, t1, ((uint64_t)ax_frame) + 0x70, a3, a4, a5);  /* 0x10170fa34 */
    /* 0x10170fa54: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170fa58 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t4, ((uint64_t)ax_frame) + 0x48, a3, a4, a5);  /* 0x10170fa88 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x48, a3, a4, a5);  /* 0x10170fa90 */
    goto L_10170fb50;  /* 0x10170fa9c */
L_10170faa0:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170faa4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t7 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x48, a3, a4, a5);  /* 0x10170fab4 */
    /* 0x10170fad4: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170fad8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t7, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170fb08 */
    t9 = sub_1016ff120(t7, t7, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170fb10 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x28, 0x8, ((uint64_t)ax_frame) + 0x0);  /* 0x10170fb24 */
L_10170fb28:;
    t10 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x98, 0x8, ((uint64_t)ax_frame) + 0x0);  /* 0x10170fb30 */
    return (uint64_t)t7;  /* 0x10170fb4c */
L_10170fb50:;
    t11 = sub_1017128a4(t7, 0x8, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170fb50 */
    if ((t11 == 0)) goto L_10170fb60;  /* 0x10170fb54 */
L_10170fb58:;
    goto L_10170fb28;  /* 0x10170fb5c */
L_10170fb60:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t12 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x0, a3, a4, a5);  /* 0x10170fb8c */
    goto L_10170fb28;  /* 0x10170fb94 */
}

uint64_t sub_10170fb98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170fb98 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = 0;  /* 0x10170fbb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1016fed30(0x101920cdd, a1, a2, a3, a4, a5);  /* 0x10170fbd4 */
    /* 0x10170fbfc: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170fc00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170fc38 */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170fc40 */
    goto L_10170fcdc;  /* 0x10170fc4c */
L_10170fc50:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0;  /* 0x10170fc54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x68, a3, a4, a5);  /* 0x10170fc64 */
    /* 0x10170fc84: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170fc88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170fcb8 */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170fcc0 */
    __Block_object_dispose(((uint64_t)ax_frame) + 0x48, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170fcd4 */
    goto L_10170fd18;  /* 0x10170fcd8 */
L_10170fcdc:;
    t7 = sub_1017128a4(0, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170fcdc */
    if ((t7 != 0)) {
    L_10170fce4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t8 = sub_101712518(0x10191f8d8, 0x8, ((uint64_t)ax_frame) + 0x20, a3, a4, a5);  /* 0x10170fd10 */
    }
L_10170fd18:;
    t9 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x90, 0x8, ((uint64_t)ax_frame) + 0x20);  /* 0x10170fd20 */
    return (uint64_t)0x0;  /* 0x10170fd3c */
}

uint64_t sub_10170fd40(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170fd40 */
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
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    t1 = sub_1016fed30(0x101920d17, a1, a2, a3, a4, a5);  /* 0x10170fd60 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0;  /* 0x10170fd6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170fda0: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170fda4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x98), t1, ((uint64_t)ax_frame) + 0x78, a3, a4, a5);  /* 0x10170fddc */
    t3 = sub_1016ff120(t1, t1, ((uint64_t)ax_frame) + 0x78, a3, a4, a5);  /* 0x10170fde4 */
    goto L_10170fefc;  /* 0x10170fdf0 */
L_10170fdf4:;
    t4 = sub_1016ff08c(0, 0x4, ((uint64_t)ax_frame) + 0x78, a3, a4, a5);  /* 0x10170fdf8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = 0;  /* 0x10170fe04 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10170fe28: pacda x16, x17 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10170fe2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t4, ((uint64_t)ax_frame) + 0x30, a3, a4, a5);  /* 0x10170fe5c */
    t6 = sub_1016ff120(t4, t4, ((uint64_t)ax_frame) + 0x30, a3, a4, a5);  /* 0x10170fe64 */
    goto L_10170ff3c;  /* 0x10170fe70 */
L_10170fe74:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = 0;  /* 0x10170fe74 */
    /* decoy store removed: slot never read */
    t7 = sub_101701328(0x101, 0x0, 0x0, 0x0, 0x0, 0x7);  /* 0x10170fea0 */
    t8 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), 0, 0x50, 0x0, 0, 0x7);  /* 0x10170feb8 */
    t9 = sub_1016fe598(*(uint64_t *)(0x1020f89f0 + 0x80), t8 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170fecc */
    if ((t9 == 0)) {
    L_10170fed4:;
        t10 = sub_1016ff6b8(*(uint64_t *)(0x1020f89f0 + 0x80), t9 + 0x4, 0x50, 0x0, 0, 0x7);  /* 0x10170fee4 */
        t11 = sub_1016fe0a0(t4, t10, 0x50, 0x0, 0, 0x7);  /* 0x10170fef0 */
        goto L_10170ffa4;  /* 0x10170fef8 */
    L_10170fefc:;
        t12 = sub_1017128a4(t11, t10, 0x50, 0x0, 0, 0x7);  /* 0x10170fefc */
        if ((t12 != 0)) {
        L_10170ff04:;
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t13 = sub_101712518(0x10191f8d8, t10, 0x50, 0x0, 0, 0x7);  /* 0x10170ff30 */
        }
        goto L_10170ffb0;  /* 0x10170ff38 */
    L_10170ff3c:;
        t14 = sub_1017128a4(t13, t10, 0x50, 0x0, 0, 0x7);  /* 0x10170ff3c */
        if ((t14 != 0)) goto L_10170ffa0;  /* 0x10170ff40 */
    L_10170ff44:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_10170ff90;  /* 0x10170ff64 */
    }
    t15 = sub_1017128a4(t14, t10, 0x50, 0x0, 0, 0x7);  /* 0x10170ff68 */
    if ((t15 != 0)) goto L_10170ffa0;  /* 0x10170ff6c */
L_10170ff70:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10170ff90:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t16 = sub_101712518(0x10191f8d8, t10, 0x50, 0x0, 0, 0x7);  /* 0x10170ff9c */
L_10170ffa0:;
L_10170ffa4:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x58, 0x8, 0x50);  /* 0x10170ffac */
L_10170ffb0:;
    t17 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0xa0, 0x8, 0x50);  /* 0x10170ffb8 */
    return (uint64_t)0x0;  /* 0x10170ffd0 */
}

uint64_t sub_10170ffd4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10170ffd4 */
{
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4e0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_28 = sub_1016febe0(fp - (*(uint32_t *)(0x13aced400)), fp - (*(uint32_t *)(0x13aced400)), *(uint32_t *)(0x13aced400), *(uint32_t *)(0x13aced400), a4, a5);  /* 0x101710028 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101710068: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_a4 = sub_1016ff29c(0, t_28, ((uint64_t)ax_frame) + 0x42000000, *(uint32_t *)(0x13aced400), a4, a5);  /* 0x1017100a4 */
    uint64_t t_ac = sub_1016ff120(t_28, t_28, ((uint64_t)ax_frame) + 0x42000000, *(uint32_t *)(0x13aced400), a4, a5);  /* 0x1017100ac */
    if ((*(uint64_t *)((sp + (*(uint32_t *)(0x13aced400))) + 0x18) == 0)) {
    L_1017100bc:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        uint64_t t_e8 = sub_101701328(0x42000000, 0x42000000, 0x42000000, 0x42000000, 0x42000000, 0x42000000);  /* 0x1017100e8 */
        uint64_t t_100 = sub_1016fe4c8(0, *(uint64_t *)((sp + (*(uint32_t *)(0x13aced400))) + 0x18), 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x101710100 */
        if ((t_100 == 0)) {
        L_101710108:;
            uint64_t t_114 = sub_1016ff6b8(0, t_100 + 0x42000000, 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x101710114 */
            goto L_101710188;  /* 0x10171011c */
        }
        uint64_t t_120 = sub_1017128a4(t_114, t_100 + 0x42000000, 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x101710120 */
        if ((t_120 != 0)) goto L_101710184;  /* 0x101710124 */
    L_101710128:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_101710174;  /* 0x101710148 */
        }
    uint64_t t_14c = sub_1017128a4(t_120, t_100 + 0x42000000, 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x10171014c */
    if ((t_14c != 0)) goto L_101710184;  /* 0x101710150 */
L_101710154:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_101710174:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    uint64_t t_180 = sub_101712518(0x14391f000, t_100 + 0x42000000, 0x42000000, 0x42000000, 0, 0x42000000);  /* 0x101710180 */
L_101710184:;
L_101710188:;
    __Block_object_dispose(((uint64_t)ax_frame) + 0x42000000, 0x42000000, 0x42000000);  /* 0x101710190 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017101ac:;
        return (uint64_t)0x42000000;  /* 0x1017101bc */
    }
    uint64_t t_1c0 = (uint64_t)___stack_chk_fail(0x42000000, 0x42000000, 0x42000000);  /* 0x1017101c0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_1c0 + 0x20)) + 0x8)) + 0x18) = 0x42000000;  /* 0x1017101cc */
    *(uint8_t *)(0x42000000) = 0x42000000;  /* 0x1017101d4 */
    return (uint64_t)t_1c0;  /* 0x1017101d8 */
L_1017101dc:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_1c0 + 0x20)) + 0x8)) + 0x18) = 0x42000000;  /* 0x1017101e4 */
    *(uint8_t *)(0x42000000) = 0x42000000;  /* 0x1017101ec */
    return (uint64_t)t_1c0;  /* 0x1017101f0 */
}