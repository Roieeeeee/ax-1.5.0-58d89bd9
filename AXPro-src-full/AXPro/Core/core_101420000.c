// C / non-method helpers around 0x101420000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1014223ac..0x1014225c0 (133 insns) ----
uint64_t sub_1014223ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t v8_2508;
    uint64_t v8_2594;
    uint64_t v9_2444;
L_1014223ac:;
    *(uint64_t *)(frame + 0x24) = 0x101fc53b8;  /* 0x1014223f4 */
    uint64_t v9_2444 = (0x2ca8d77 | ~ (0xff5e393f | ~ 0xbe27b0fd)) ^ 0x3692ec41 + (0x2ca8d77 | ~ (0xff5e393f | ~ 0xbe27b0fd)) ^ 0x6104841 & 0xce3858cf - 0xce3858cf;  /* 0x101422444 */
    *(uint64_t *)(frame + 0x20) = (v9_2444 < 0x1464a659 ? 1 : 0);  /* 0x101422458 */
    *(uint64_t *)(frame + 0x14) = 0x101fc53c8;  /* 0x101422468 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101422474 */
    *(uint64_t *)(frame + 0x0) = 0x205;  /* 0x10142247c */
    if ((v9_2444 < 0x1464a659 ) goto L_101422498;  /* 0x101422494 */
    goto L_1014224dc;  /* 0x101422494 */
    /* 0x1014224a4: ucvtf d0, w8 */
    /* 0x1014224ac: fdiv d0, d0, d3 */
    /* 0x1014224b4: ucvtf d1, w8 */
    /* 0x1014224b8: fdiv d1, d1, d3 */
    /* 0x1014224c0: ucvtf d2, w8 */
    /* 0x1014224c4: fdiv d2, d2, d3 */
    /* 0x1014224c8: ucvtf d4, w24 */
    /* 0x1014224d4: fdiv d3, d4, d3 */
    [0x400800000000023e colorWithRed:a2 green:a3 blue:a4 alpha:a5];  /* 0x1014224d8 */
    uint64_t v8_2508 = (0x72871242 & ~ (0xdb6d260f / 0x476b09f8)) | (0xdb6d260f / 0x476b09f8) & ~ 0x72871242 ^ (0x72871242 & ~ 0x53f3b965) | (0x53f3b965 & ~ 0x72871242);  /* 0x101422508 */
    /* 0x10142253c: ucvtf d0, w8 */
    /* 0x101422544: fdiv d0, d0, d3 */
    /* 0x101422558: ucvtf d1, w8 */
    /* 0x10142255c: fdiv d1, d1, d3 */
    /* 0x101422570: ucvtf d2, w8 */
    /* 0x101422574: fdiv d2, d2, d3 */
    /* 0x101422578: ucvtf d4, w24 */
    /* 0x101422584: fdiv d3, d4, d3 */
    [0x400800000000023e colorWithRed:a2 green:a3 blue:a4 alpha:a5];  /* 0x101422588 */
    *(uint64_t *)(frame + 0x10) = ((v8_2508 + (v8_2508 ^ 0xce10b1a4)) - (v8_2508 & ~ 0xce10b1a4) & 0x4a0c0000 == 0x8c700000 ? 1 : 0);  /* 0x10142258c */
    uint64_t v8_2594 = dispatch_table_101fc53c8[((v8_2508 + (v8_2508 ^ 0xce10b1a4)) - (v8_2508 & ~ 0xce10b1a4) & 0x4a0c0000 == 0x8c700000 ? 1 : 0)];  /* 0x101422594 */
    goto *(v8_2594);  /* unresolved indirect jump */  /* 0x10142259c */
    return 0;  /* 0x1014225bc */
}

// ---- 0x101428d20..0x101429144 (265 insns) ----
uint64_t sub_101428d20(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t v10_8da8;
    uint64_t v10_8ebc;
    uint64_t v10_8ed4;
    uint64_t v10_9128;
    uint64_t v14_90a0;
    uint64_t v15_9094;
    uint64_t v8_8ed8;
L_101428d20:;
    *(uint64_t *)(frame + 0xa4) = 0x101fc5ef8;  /* 0x101428d4c */
    /* 0x101428d9c: eon w10, w10, w12 */
    uint64_t v10_8da8 = (0xdb519051c954cb5a | ~ 0x7d0c3120) & 0xdb5190517f9ef764 & ~ 0x12a01d7f << 0x1 - (0xdb519051c954cb5a | ~ 0x7d0c3120) & 0xdb5190517f9ef764;  /* 0x101428da8 */
    *(uint64_t *)(frame + 0xa0) = (v10_8da8 != 0x94cfacb2 ? 1 : 0);  /* 0x101428dbc */
    *(uint64_t *)(frame + 0x94) = 0x101fc5f08;  /* 0x101428dcc */
    *(uint64_t *)(frame + 0x84) = 0x101fc5f18;  /* 0x101428dd8 */
    *(uint64_t *)(frame + 0x74) = 0x101fc5f28;  /* 0x101428de4 */
    *(uint64_t *)(frame + 0x64) = 0x101fc5f38;  /* 0x101428df0 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101428dfc */
    *(uint64_t *)(frame + 0x50) = 0x383;  /* 0x101428e04 */
    *(uint64_t *)(frame + 0x44) = 0x101fc5f48;  /* 0x101428e18 */
    *(uint64_t *)(frame + 0x34) = 0x101fc5f58;  /* 0x101428e1c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101428e20 */
    *(uint64_t *)(frame + 0x20) = 0x37e;  /* 0x101428e28 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101428e34 */
    *(uint64_t *)(frame + 0x10) = 0x381;  /* 0x101428e3c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101428e40 */
    *(uint64_t *)(frame + 0x0) = 0x384;  /* 0x101428e48 */
    if ((v10_8da8 != 0x94cfacb2 ) goto L_1014290dc;  /* 0x101428e50 */
    goto L_1014290dc;  /* 0x101428e50 */
    *(uint64_t *)(frame + 0x80) = (x20 == 0x0 ? 1 : 0);  /* 0x101428e5c */
    if ((x20 == 0x0 ) goto L_101428fc4;  /* 0x101428e6c */
    goto L_101428e70;  /* 0x101428e6c */
    uint64_t v10_8ebc = (0xe7ddb5be & ~ (0xa1d9251e & ~ 0xe7cd95ac)) | ~ 0x42f88e85 * (0xe7ddb5be & ~ (0xa1d9251e & ~ 0xe7cd95ac)) & ~ 0x42f88e85;  /* 0x101428ebc */
    uint64_t v10_8ed4 = (0xe7ddb5be & ~ (0xa1d9251e & ~ 0xe7cd95ac)) | 0x42f88e85 madd (0xe7ddb5be & ~ (0xa1d9251e & ~ 0xe7cd95ac)) & 0x42f88e85 ^ 0x5a339174;  /* 0x101428ed4 */
    uint64_t v8_8ed8 = (0xe7ddb5be & ~ (0xa1d9251e & ~ 0xe7cd95ac)) | 0x42f88e85 madd (0xe7ddb5be & ~ (0xa1d9251e & ~ 0xe7cd95ac)) & 0x42f88e85 & ~ 0x5a339174;  /* 0x101428ed8 */
    *(uint64_t *)(frame + 0x70) = ((v8_8ed8 << 0x1) - v10_8ed4 + 0x40a5b64d > 0xc1fd1267 ? 1 : 0);  /* 0x101428f00 */
    if (((v8_8ed8 << 0x1) - v10_8ed4 + 0x40a5b64d > 0xc1fd1267 ) goto L_101428f14;  /* 0x101428f10 */
    goto L_101428f40;  /* 0x101428f10 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - 0xe911e6495e0e3f4f - x20 + 0xe911e6495e0e3f4f, a2);  /* 0x101428f3c */
    /* 0x101428f5c: umull x9, w8, w9 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) + 0x8d4432e1131a185b - x20 - 0x8d4432e1131a185b, a2);  /* 0x101428fac */
    *(uint64_t *)(frame + 0x60) = ((0x6e77f2ec & ~ 0x4a66f2ec) | 0x9ccfba96 != 0xe4a8b307 ? 1 : 0);  /* 0x101428fb0 */
    if (((0x6e77f2ec & ~ 0x4a66f2ec) | 0x9ccfba96 != 0xe4a8b307 ) goto L_101428fc4;  /* 0x101428fc0 */
    goto L_101428f40;  /* 0x101428fc0 */
    *(uint64_t *)(frame + 0x40) = ((0x28d29498 & ~ 0x1a5e1571) << 0x1 - 0x328c81e9 ^ 0x3e48a1f2 < 0x8bec79b ? 1 : 0);  /* 0x101429030 */
    uint64_t v15_9094 = (0x5e5f5443 & ~ 0x7856a49d817b6210) | (0x7856a49d817b6210 & ~ 0x5e5f5443) & ~ 0xd9c1078d * (0xd9c1078d & ~ (0x5e5f5443 & ~ 0x7856a49d817b6210) | (0x7856a49d817b6210 & ~ 0x5e5f5443));  /* 0x101429094 */
    uint64_t v14_90a0 = (0x5e5f5443 & ~ 0x7856a49d817b6210) | (0x7856a49d817b6210 & ~ 0x5e5f5443) | 0xd9c1078d madd (0x5e5f5443 & ~ 0x7856a49d817b6210) | (0x7856a49d817b6210 & ~ 0x5e5f5443) & 0xd9c1078d;  /* 0x1014290a0 */
    *(uint64_t *)(frame + 0x30) = (v14_90a0 != 0x5a4dfd5f ? 1 : 0);  /* 0x1014290ac */
    if ((v14_90a0 != 0x5a4dfd5f ) goto L_1014290c0;  /* 0x1014290bc */
    goto L_101429044;  /* 0x1014290bc */
    return a0;  /* 0x1014290d8 */
    /* 0x101429114: umull x10, w10, w11 */
    uint64_t v10_9128 = ((0xfe4402ba & ~ 0x91b85e60) | 0xe566af15 + 0xcbbae974 - (0xcbbae974 & (0xfe4402ba & ~ 0x91b85e60) | 0xe566af15) >> 0x3c < 0xee0e0403 ? 1 : 0);  /* 0x101429128 */
    *(uint64_t *)(frame + 0x90) = v10_9128;  /* 0x101429130 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd9c1078d + 0x10)) + v10_9128));  /* unresolved indirect jump */  /* 0x101429140 */
}

// ---- 0x101429144..0x10142952c (250 insns) ----
uint64_t sub_101429144(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t v14_946c;
    uint64_t v14_9490;
    uint64_t v8_935c;
    uint64_t v8_9520;
L_101429144:;
    *(uint64_t *)(frame + 0xa4) = 0x101fc5f68;  /* 0x101429170 */
    /* 0x1014291a8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1014291e4 */
    *(uint64_t *)(frame + 0x94) = 0x101fc5f78;  /* 0x1014291fc */
    *(uint64_t *)(frame + 0x84) = 0x101fc5f88;  /* 0x101429200 */
    *(uint64_t *)(frame + 0x74) = 0x101fc5f98;  /* 0x101429214 */
    *(uint64_t *)(frame + 0x64) = 0x101fc5fa8;  /* 0x101429218 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101429224 */
    *(uint64_t *)(frame + 0x50) = 0x38e;  /* 0x10142922c */
    *(uint64_t *)(frame + 0x44) = 0x101fc5fb8;  /* 0x101429238 */
    *(uint64_t *)(frame + 0x34) = 0x101fc5fc8;  /* 0x101429244 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101429248 */
    *(uint64_t *)(frame + 0x20) = 0x389;  /* 0x101429250 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101429264 */
    *(uint64_t *)(frame + 0x10) = 0x38c;  /* 0x10142926c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101429270 */
    *(uint64_t *)(frame + 0x0) = 0x38f;  /* 0x101429278 */
    goto L_101429284;  /* dispatch[0] */  /* 0x101429280 */
    /* 0x1014292a0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x90) = ((0x4caaafe5 & ~ 0x4caaafe5) == 0xa2ae6b38 ? 1 : 0);  /* 0x1014292cc */
    if (((0x4caaafe5 & ~ 0x4caaafe5) == 0xa2ae6b38 ) goto L_101429284;  /* 0x1014292dc */
    goto L_1014292e0;  /* 0x1014292dc */
    *(uint64_t *)(frame + 0x80) = (x20 == 0x0 ? 1 : 0);  /* 0x1014292e8 */
    if ((x20 == 0x0 ) goto L_1014293a0;  /* 0x1014292f8 */
    goto L_1014292fc;  /* 0x1014292f8 */
    uint64_t v8_935c = (0x66037014 / 0x243afeaa) & 0xc28dc5f9 | 0x8a605831 madd (0x66037014 / 0x243afeaa) & 0xc28dc5f9 & 0x8a605831 + 0x692580ea;  /* 0x10142935c */
    *(uint64_t *)(frame + 0x70) = (v8_935c < 0x9d39fc9b ? 1 : 0);  /* 0x101429370 */
    if ((v8_935c < 0x9d39fc9b ) goto L_1014294b8;  /* 0x101429380 */
    goto L_10142949c;  /* 0x101429380 */
    return a0;  /* 0x10142939c */
    *(uint64_t *)(frame + 0x130) = ((0x8788427993a957f0 & ~ 0x878842795cbce5d3) == 0x29d68f9a ? 1 : 0);  /* 0x10142941c */
    /* 0x101429460: umull x15, w14, w12 */
    uint64_t v14_946c = (0x57fefe81 | ~ 0x4235e735) * (0x57fefe81 & ~ 0x4235e735) >> 0x20 + (0x57fefe81 | ~ 0x4235e735) * (0x57fefe81 & ~ 0x4235e735) >> 0x20 - 0x16c22efcf2809db5;  /* 0x10142946c */
    *(uint64_t *)(frame + 0x120) = ((0xd8db7041 & ~ (0xd8db7041 ^ v14_946c) - 0xd8db7041) + v14_946c > 0x9eb29fa7 ? 1 : 0);  /* 0x101429488 */
    uint64_t v14_9490 = *(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((0xd8db7041 & ~ (0xd8db7041 ^ v14_946c) - 0xd8db7041) + v14_946c > 0x9eb29fa7 ? 1 : 0));  /* 0x101429490 */
    goto *(v14_9490);  /* unresolved indirect jump */  /* 0x101429498 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) + 0xa9e7068efa150291 - x20 - 0xa9e7068efa150291, a2);  /* 0x1014294b4 */
    /* 0x1014294e0: umull x8, w8, w9 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - x20, a2);  /* 0x101429514 */
    *(uint64_t *)(frame + 0x150) = ((0x73a56b64 | ~ 0x6880841 + 0x6880841) + 0x1 >> 0x3d | 0xe986d146 != 0x93f2e323 ? 1 : 0);  /* 0x101429518 */
    uint64_t v8_9520 = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((0x73a56b64 | ~ 0x6880841 + 0x6880841) + 0x1 >> 0x3d | 0xe986d146 != 0x93f2e323 ? 1 : 0));  /* 0x101429520 */
    goto *(v8_9520);  /* unresolved indirect jump */  /* 0x101429528 */
}

// ---- 0x10142952c..0x10142987c (212 insns) ----
uint64_t sub_10142952c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t v10_9744;
    uint64_t v11_97ec;
    uint64_t v14_985c;
    uint64_t v8_96e4;
L_10142952c:;
    *(uint64_t *)(frame + 0xa4) = 0x101fc5fd8;  /* 0x101429554 */
    /* 0x1014295ac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1014295c4 */
    *(uint64_t *)(frame + 0x94) = 0x101fc5fe8;  /* 0x1014295d4 */
    *(uint64_t *)(frame + 0x84) = 0x101fc5ff8;  /* 0x1014295e0 */
    *(uint64_t *)(frame + 0x74) = 0x101fc6008;  /* 0x1014295ec */
    *(uint64_t *)(frame + 0x64) = 0x101fc6018;  /* 0x1014295f8 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101429604 */
    *(uint64_t *)(frame + 0x50) = 0x399;  /* 0x10142960c */
    *(uint64_t *)(frame + 0x44) = 0x101fc6028;  /* 0x101429620 */
    *(uint64_t *)(frame + 0x34) = 0x101fc6038;  /* 0x101429624 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101429628 */
    *(uint64_t *)(frame + 0x20) = 0x394;  /* 0x101429630 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10142963c */
    *(uint64_t *)(frame + 0x10) = 0x397;  /* 0x101429644 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101429648 */
    *(uint64_t *)(frame + 0x0) = 0x39a;  /* 0x101429650 */
    goto L_1014296f0;  /* dispatch[0] */  /* 0x101429658 */
    *(uint64_t *)(frame + 0x70) = ((0x3fdfbfad & ~ 0x379534ad) + 0xb43c8974 < 0x88fd0cbe ? 1 : 0);  /* 0x1014296a8 */
    if (((0x3fdfbfad & ~ 0x379534ad) + 0xb43c8974 < 0x88fd0cbe ) goto L_101429750;  /* 0x1014296b8 */
    goto L_101429764;  /* 0x1014296b8 */
    return a0;  /* 0x1014296d0 */
    *(uint64_t *)(frame + 0x80) = (x20 == 0x0 ? 1 : 0);  /* 0x1014296dc */
    uint64_t v8_96e4 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101fc6008[((0x3fdfbfad & ~ 0x379534ad) + 0xb43c8974 < 0x88fd0cbe ? 1 : 0)])) + (x20 == 0x0 ? 1 : 0));  /* 0x1014296e4 */
    goto *(v8_96e4);  /* unresolved indirect jump */  /* 0x1014296ec */
    /* 0x101429714: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x90) = ((0x4526a5f3f256b736 | (x20 == 0x0 ? 1 : 0)) >> 0x4 >> 0x36 | 0x128cc648 > 0x9113166a ? 1 : 0);  /* 0x10142973c */
    uint64_t v10_9744 = *(uint64_t *)((*(uint64_t *)(v8_96e4 + 0x10)) + ((0x4526a5f3f256b736 | (x20 == 0x0 ? 1 : 0)) >> 0x4 >> 0x36 | 0x128cc648 > 0x9113166a ? 1 : 0));  /* 0x101429744 */
    goto *(v10_9744);  /* unresolved indirect jump */  /* 0x10142974c */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - x20, a2);  /* 0x101429760 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x10)) - x20, a2);  /* 0x101429790 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x101429794 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + 0x0));  /* unresolved indirect jump */  /* 0x1014297a4 */
    uint64_t v11_97ec = (0x85beda6c & ~ 0x9ad5bbf3) - (0x9ad5bbf3 & ~ 0x85beda6c) | ~ 0x4b77afd3 & ~ (0x85beda6c & ~ 0x9ad5bbf3) - (0x9ad5bbf3 & ~ 0x85beda6c) & ~ 0x4b77afd3;  /* 0x1014297ec */
    /* 0x101429808: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x120) = ((v11_97ec + 0xc71f9aea) >> 0x3e > 0x9230ff13 ? 1 : 0);  /* 0x101429820 */
    uint64_t v14_985c = (0xc362ac40 | ~ 0x140636ad6) + 0x140636ad6 + 0x1 & ~ 0xf28a222f << 0x1 - (0xc362ac40 | ~ 0x140636ad6) + 0x140636ad6 + 0x1 ^ 0xf28a222f;  /* 0x10142985c */
    *(uint64_t *)(frame + 0x110) = (v14_985c > 0xba2579f2 ? 1 : 0);  /* 0x101429868 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x114)) + (v14_985c > 0xba2579f2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101429878 */
}

// ---- 0x10142aed0..0x10142ba9c (755 insns) ----
uint64_t sub_10142aed0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t r_b93c;
    uint64_t r_b984;
    uint64_t r_b9f0;
    uint64_t t_b8bc;
    uint64_t t_b92c;
    uint64_t v10_b140;
    uint64_t v8_b898;
L_10142aed0:;
    *(uint64_t *)(frame + 0x124) = 0x101fc6298;  /* 0x10142af00 */
    /* 0x10142af20: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x10142af50 */
    *(uint64_t *)(frame + 0x114) = 0x101fc62a8;  /* 0x10142af60 */
    *(uint64_t *)(frame + 0x104) = 0x101fc62b8;  /* 0x10142af6c */
    *(uint64_t *)(frame + 0xf4) = 0x101fc62c8;  /* 0x10142af78 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc62d8;  /* 0x10142af84 */
    *(uint64_t *)(frame + 0xd4) = 0x101fb7d20;  /* 0x10142af90 */
    *(uint64_t *)(frame + 0xd0) = 0x3ed;  /* 0x10142afa0 */
    *(uint64_t *)(frame + 0xc4) = 0x101fc62e8;  /* 0x10142afa4 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc62f8;  /* 0x10142afb8 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc6308;  /* 0x10142afbc */
    *(uint64_t *)(frame + 0x94) = 0x101fc6318;  /* 0x10142afd0 */
    *(uint64_t *)(frame + 0x84) = 0x101fc6328;  /* 0x10142afd4 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x10142afd8 */
    *(uint64_t *)(frame + 0x70) = 0x3f3;  /* 0x10142afe8 */
    *(uint64_t *)(frame + 0x64) = 0x101fc6338;  /* 0x10142afec */
    *(uint64_t *)(frame + 0x54) = 0x101fc6348;  /* 0x10142aff8 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x10142affc */
    *(uint64_t *)(frame + 0x40) = 0x3e8;  /* 0x10142b004 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x10142b010 */
    *(uint64_t *)(frame + 0x30) = 0x3eb;  /* 0x10142b020 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10142b024 */
    *(uint64_t *)(frame + 0x20) = 0x3ee;  /* 0x10142b02c */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10142b030 */
    *(uint64_t *)(frame + 0x10) = 0x3f1;  /* 0x10142b038 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10142b03c */
    *(uint64_t *)(frame + 0x0) = 0x3f4;  /* 0x10142b044 */
    goto L_10142b05c;  /* dispatch[0] */  /* 0x10142b054 */
    /* 0x10142b090: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x10142b0ac */
    goto L_10142b0c0;  /* dispatch[1] */  /* 0x10142b0bc */
    *(uint64_t *)(frame + 0x100) = ((*(uint32_t *)(0x1020f5220)) == 0x0 ? 1 : 0);  /* 0x10142b0c8 */
    if (((*(uint32_t *)(0x1020f5220)) == 0x0 ) goto L_10142b0dc;  /* 0x10142b0d8 */
    goto L_10142b818;  /* 0x10142b0d8 */
    /* 0x10142b108: umull x10, w10, w11 */
    uint64_t v10_b140 = (0xaf69af9f / 0x575cc31d) >> 0x3f | 0xfffffffe & ~ (0xaf69af9f / 0x575cc31d) >> 0x3f & ~ 0xaeab97fe - 0xafd17977 + 0x13c126c07;  /* 0x10142b140 */
    *(uint64_t *)(frame + 0xf0) = (v10_b140 < 0x4d6fc40d ? 1 : 0);  /* 0x10142b154 */
    if ((v10_b140 < 0x4d6fc40d ) goto L_10142b4ac;  /* 0x10142b174 */
    goto L_10142b178;  /* 0x10142b174 */
    *(uint8_t *)(0x101fb1df0) = 0xe4;  /* 0x10142b18c */
    *(uint8_t *)(0x101fb1df0 + 0x1) = 0x73;  /* 0x10142b19c */
    *(uint8_t *)(0x101fb1df0 + 0x2) = 0x9a | (0x25 & ~ 0xbf);  /* 0x10142b1bc */
    *(uint8_t *)(0x101fb1df0 + 0x3) = 0x7f;  /* 0x10142b1d4 */
    *(uint8_t *)(0x101fb1df0 + 0x4) = 0x41;  /* 0x10142b1e0 */
    *(uint8_t *)(0x101fb1df0 + 0x5) = 0x6c;  /* 0x10142b1f0 */
    *(uint8_t *)(0x101fb1df0 + 0x6) = 0xffffff6c;  /* 0x10142b1fc */
    *(uint8_t *)(0x101fb1df0 + 0x7) = 0x57;  /* 0x10142b20c */
    *(uint8_t *)(0x101fb1df0 + 0x8) = 0xdddddd69;  /* 0x10142b218 */
    *(uint8_t *)(0x101fb1df0 + 0x9) = 0x6e;  /* 0x10142b224 */
    *(uint8_t *)(0x101fb1df0 + 0xa) = 0x64;  /* 0x10142b234 */
    *(uint8_t *)(0x101fb1df0 + 0xb) = 0xffffff6f;  /* 0x10142b240 */
    *(uint8_t *)(0x101fb1df0 + 0xc) = 0x77;  /* 0x10142b258 */
    *(uint8_t *)(0x101fb1df0 + 0xd) = 0x77;  /* 0x10142b270 */
    *(uint8_t *)(0x101fb1df0 + 0xe) = (0x9b & ~ 0x6a) | 0x60 ^ 0xba;  /* 0x10142b294 */
    *(uint8_t *)(0x101fb1df0 + 0xf) = (0x60 & ~ 0x5) | 0x5;  /* 0x10142b2ac */
    *(uint8_t *)(0x101fb1df0 + 0x10) = (0xc8 & ~ 0xad) | 0x25;  /* 0x10142b2c8 */
    *(uint8_t *)(0x101fb1df0 + 0x11) = 0x70;  /* 0x10142b2d8 */
    *(uint8_t *)(0x101fb1df0 + 0x12) = 0x6f;  /* 0x10142b2f0 */
    *(uint8_t *)(0x101fb1df0 + 0x13) = 0x6f;  /* 0x10142b300 */
    *(uint8_t *)(0x101fb1df0 + 0x14) = 0x7e;  /* 0x10142b318 */
    *(uint8_t *)(0x101fb1df0 + 0x15) = 0x74;  /* 0x10142b328 */
    *(uint8_t *)(0x101fb1df0 + 0x16) = 0x65;  /* 0x10142b338 */
    *(uint8_t *)(0x101fb1df0 + 0x17) = 0x78;  /* 0x10142b354 */
    *(uint8_t *)(0x101fb1df0 + 0x18) = 0x7d;  /* 0x10142b36c */
    *(uint8_t *)(0x101fb1df0 + 0x19) = 0x0 | (0xf6 & ~ 0x40);  /* 0x10142b380 */
    *(uint8_t *)(0x101fb1df0 + 0x1a) = 0xffffffffffffffef;  /* 0x10142b394 */
    *(uint8_t *)(0x101fb1df0 + 0x1b) = 0x4f;  /* 0x10142b3a8 */
    *(uint8_t *)(0x101fb1df0 + 0x1c) = 0xbe & (0x49 | ~ 0x28);  /* 0x10142b3c4 */
    *(uint8_t *)(0x101fb1df0 + 0x1d) = 0x63;  /* 0x10142b3d4 */
    /* 0x10142b3e4: bfxil w13, w14, #0, #4 */
    *(uint8_t *)(0x101fb1df0 + 0x1e) = (0xf0 & ~ 0x7b) ^ 0xe0;  /* 0x10142b3ec */
    *(uint8_t *)(0x101fb1df0 + 0x1f) = (0xd1 & ~ 0xb6) | 0x26;  /* 0x10142b408 */
    *(uint8_t *)(0x101fb1df0 + 0x20) = 0xcf & (0xb1 | ~ 0xc3);  /* 0x10142b428 */
    *(uint8_t *)(0x101fb1df0 + 0x21) = 0x6f;  /* 0x10142b434 */
    *(uint8_t *)(0x101fb1df0 + 0x22) = 0xea & (0x1d | ~ 0x68);  /* 0x10142b454 */
    *(uint8_t *)(0x101fb1df0 + 0x23) = 0x0 | (0xb7 & ~ 0x26);  /* 0x10142b474 */
    *(uint8_t *)(0x101fb1df0 + 0x24) = 0x64;  /* 0x10142b484 */
    *(uint8_t *)(0x101fb1df0 + 0x25) = 0xffffffffffffffff;  /* 0x10142b498 */
    *(uint8_t *)(0x101fb1df0 + 0x26) = 0x0;  /* 0x10142b4a8 */
    *(uint8_t *)(0x101fb1df0) = 0xffffffffffffffff;  /* 0x10142b4cc */
    *(uint8_t *)(0x101fb1df0 + 0x1) = 0x73;  /* 0x10142b4dc */
    *(uint8_t *)(0x101fb1df0 + 0x2) = 0x9a | (0x25 & ~ 0xbf);  /* 0x10142b4fc */
    *(uint8_t *)(0x101fb1df0 + 0x3) = 0x7f;  /* 0x10142b514 */
    *(uint8_t *)(0x101fb1df0 + 0x4) = 0x49;  /* 0x10142b528 */
    *(uint8_t *)(0x101fb1df0 + 0x5) = 0x6c;  /* 0x10142b540 */
    *(uint8_t *)(0x101fb1df0 + 0x6) = 0xffffff6c;  /* 0x10142b554 */
    *(uint8_t *)(0x101fb1df0 + 0x7) = 0x7f;  /* 0x10142b56c */
    *(uint8_t *)(0x101fb1df0 + 0x8) = 0xb4;  /* 0x10142b584 */
    /* 0x10142b590: umull x12, w12, w13 */
    *(uint8_t *)(0x101fb1df0 + 0x9) = 0x6e;  /* 0x10142b59c */
    *(uint8_t *)(0x101fb1df0 + 0xa) = 0x7d;  /* 0x10142b5b4 */
    *(uint8_t *)(0x101fb1df0 + 0xb) = 0xffffff6f;  /* 0x10142b5c4 */
    *(uint8_t *)(0x101fb1df0 + 0xc) = 0x77;  /* 0x10142b5dc */
    *(uint8_t *)(0x101fb1df0 + 0xd) = (0xc6 & ~ 0xb5) | 0x31;  /* 0x10142b5f8 */
    *(uint8_t *)(0x101fb1df0 + 0xe) = 0x4b;  /* 0x10142b614 */
    *(uint8_t *)(0x101fb1df0 + 0xf) = 0x65;  /* 0x10142b620 */
    *(uint8_t *)(0x101fb1df0 + 0x10) = (0xc8 & ~ 0xad) | 0x25;  /* 0x10142b63c */
    *(uint8_t *)(0x101fb1df0 + 0x11) = (0x47 & ~ 0x37) | 0x30;  /* 0x10142b658 */
    *(uint8_t *)(0x101fb1df0 + 0x12) = (0x92 | ~ 0x2e) & 0x6f;  /* 0x10142b674 */
    *(uint8_t *)(0x101fb1df0 + 0x13) = 0x6f;  /* 0x10142b690 */
    *(uint8_t *)(0x101fb1df0 + 0x14) = 0x6e;  /* 0x10142b6a0 */
    *(uint8_t *)(0x101fb1df0 + 0x15) = (0xb1 & ~ 0x36) | 0x6 ^ 0xfffffff3;  /* 0x10142b6c0 */
    *(uint8_t *)(0x101fb1df0 + 0x16) = 0x65;  /* 0x10142b6d4 */
    *(uint8_t *)(0x101fb1df0 + 0x17) = 0x7e;  /* 0x10142b6ec */
    *(uint8_t *)(0x101fb1df0 + 0x18) = 0x74;  /* 0x10142b6fc */
    *(uint8_t *)(0x101fb1df0 + 0x19) = 0x49;  /* 0x10142b70c */
    *(uint8_t *)(0x101fb1df0 + 0x1a) = 0xffffff6e;  /* 0x10142b718 */
    *(uint8_t *)(0x101fb1df0 + 0x1b) = (0xf4 & ~ 0xd) | 0x9 ^ 0xbbbbbbbb;  /* 0x10142b738 */
    *(uint8_t *)(0x101fb1df0 + 0x1c) = 0x61;  /* 0x10142b748 */
    *(uint8_t *)(0x101fb1df0 + 0x1d) = 0x73;  /* 0x10142b760 */
    *(uint8_t *)(0x101fb1df0 + 0x1e) = 0x7b;  /* 0x10142b774 */
    *(uint8_t *)(0x101fb1df0 + 0x1f) = 0x77;  /* 0x10142b78c */
    *(uint8_t *)(0x101fb1df0 + 0x20) = 0x72;  /* 0x10142b798 */
    *(uint8_t *)(0x101fb1df0 + 0x21) = 0x6f;  /* 0x10142b7a8 */
    *(uint8_t *)(0x101fb1df0 + 0x22) = 0x75;  /* 0x10142b7b8 */
    *(uint8_t *)(0x101fb1df0 + 0x23) = 0x6e;  /* 0x10142b7c8 */
    *(uint8_t *)(0x101fb1df0 + 0x24) = 0x64;  /* 0x10142b7d8 */
    *(uint8_t *)(0x101fb1df0 + 0x25) = 0xc7;  /* 0x10142b7f0 */
    *(uint8_t *)(0x101fb1df0 + 0x26) = 0x0;  /* 0x10142b800 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x10142b804 */
    goto L_10142b818;  /* dispatch[0] */  /* 0x10142b814 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x10142b824 */
    goto *(0x8008c9ee0142b8dc);  /* unresolved indirect jump */  /* 0x10142b840 */
    /* 0x10142b884: umull x8, w8, w9 */
    uint64_t v8_b898 = ((0x6e549ca8 / 0x78ff5afa) | 0xd0c91bcb madd (0x6e549ca8 / 0x78ff5afa) & 0xd0c91bcb >> 0x1 >> 0x3b != 0x6f8089e7 ? 1 : 0);  /* 0x10142b898 */
    *(uint64_t *)(frame + 0x90) = v8_b898;  /* 0x10142b89c */
    goto *(dispatch_101fc6318[v8_b898]);  /* table 101fc6318, 64 entries; first: 0x10142b978, 0x10142b988, 0x10142ba08, 0x10142b978, 0x10142ba40, 0x10142ba40 ... */  /* 0x10142b8ac */
    *(uint64_t *)(0x1020f5220) = 0x1;  /* 0x10142b8b0 */
    uint64_t t_b8bc = (uint64_t)_NSSelectorFromString(0x101fb1e20, a1, a2);  /* 0x10142b8bc */
    [0x400800000000025b class:a2];  /* 0x10142b8cc */
    [0 respondsToSelector:t_b8bc];  /* 0x10142b8d8 */
    /* 0x10142b908: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5220) = 0x1;  /* 0x10142b920 */
    uint64_t t_b92c = (uint64_t)_NSSelectorFromString(0x101fb1e20, @selector(respondsToSelector:), t_b8bc);  /* 0x10142b92c */
    id r_b93c = [0x400800000000025b class:t_b8bc];  /* 0x10142b93c */
    [r_b93c respondsToSelector:t_b92c];  /* 0x10142b94c */
    *(uint64_t *)(frame + 0xb0) = ((0xc45f71de / 0xa6ce1f6e) madd 0x966ff09c >> 0x3f < 0x3570b4e ? 1 : 0);  /* 0x10142b950 */
    if (((0xc45f71de / 0xa6ce1f6e) madd 0x966ff09c >> 0x3f < 0x3570b4e ) goto L_10142b964;  /* 0x10142b960 */
    goto L_10142b8b0;  /* 0x10142b960 */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x10142b964 */
    goto *(dispatch_101fc6308[0]);  /* table 101fc6308, 64 entries; first: 0x10142ba08, 0x10142b844, 0x10142b978, 0x10142b988, 0x10142ba08, 0x10142b978 ... */  /* 0x10142b974 */
    id r_b984 = objc_msgSend(r_b93c, t_b92c);  /* 0x10142b984 */
    /* 0x10142b9b8: umull x9, w8, w9 */
    /* 0x10142b9d0: bfxil w9, w8, #0x1f, #1 */
    id r_b9f0 = objc_msgSend(r_b93c, t_b92c);  /* 0x10142b9f0 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x10142b9f4 */
    goto L_10142ba08;  /* dispatch[0] */  /* 0x10142ba04 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x10142ba1c */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x10142ba68 */
    goto L_10142ba7c;  /* dispatch[0] */  /* 0x10142ba78 */
    return r_b9f0;  /* 0x10142ba98 */
}
