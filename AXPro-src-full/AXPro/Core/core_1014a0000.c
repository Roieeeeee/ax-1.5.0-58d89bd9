// C / non-method helpers around 0x1014a0000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1014a0070..0x1014a2d34 (2865 insns) ----
uint64_t sub_1014a0070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9c0];
    uint64_t t_118c;
    uint64_t t_1588;
    uint64_t t_1bf4;
    uint64_t t_1fa8;
    uint64_t t_2040;
    uint64_t t_2098;
    uint64_t t_26c4;
    uint64_t t_29b0;
    uint64_t t_2a78;
    uint64_t t_2a80;
    uint64_t t_2b98;
    uint64_t t_2bb0;
    uint64_t t_2bb8;
    uint64_t t_2c1c;
    uint64_t t_2c34;
    uint64_t t_2c3c;
    uint64_t t_2c78;
    uint64_t t_2c84;
    uint64_t t_2cfc;
    uint64_t t_2d08;
    uint64_t t_c54;
    uint64_t t_d04;
    uint64_t t_d60;
    uint64_t t_d94;
    uint64_t t_db0;
    uint64_t t_ecc;
    uint64_t v10_14c4;
    uint64_t v10_14e0;
    uint64_t v10_1550;
    uint64_t v10_2454;
    uint64_t v10_2494;
    uint64_t v10_26f0;
    uint64_t v10_2708;
    uint64_t v10_283c;
    uint64_t v10_a08;
    uint64_t v11_151c;
    uint64_t v11_1888;
    uint64_t v11_1c48;
    uint64_t v11_1c60;
    uint64_t v11_1ecc;
    uint64_t v11_2640;
    uint64_t v11_276c;
    uint64_t v11_27f8;
    uint64_t v11_acc;
    uint64_t v12_2634;
    uint64_t v12_27ec;
    uint64_t v12_2b54;
    uint64_t v12_f2c;
    uint64_t v12_f68;
    uint64_t v13_1d38;
    uint64_t v13_1d3c;
    uint64_t v13_1d98;
    uint64_t v13_1de4;
    uint64_t v13_1dfc;
    uint64_t v14_1d68;
    uint64_t v14_2598;
    uint64_t v14_b1c;
    uint64_t v15_fa8;
    uint64_t v15_fd0;
    uint64_t v16_fa4;
    uint64_t v1_291c;
    uint64_t v1_bcc;
    uint64_t v20_2a74;
    uint64_t v26_2910;
    uint64_t v8_10c0;
    uint64_t v8_11dc;
    uint64_t v8_1560;
    uint64_t v8_15c4;
    uint64_t v8_1608;
    uint64_t v8_1680;
    uint64_t v8_1690;
    uint64_t v8_1a14;
    uint64_t v8_1a88;
    uint64_t v8_1af0;
    uint64_t v8_1b04;
    uint64_t v8_1f5c;
    uint64_t v8_2074;
    uint64_t v8_22b8;
    uint64_t v8_2310;
    uint64_t v8_2540;
    uint64_t v8_28c0;
    uint64_t v8_29fc;
    uint64_t v8_2a00;
    uint64_t v8_2c04;
    uint64_t v8_c24;
    uint64_t v9_15c0;
    uint64_t v9_1894;
    uint64_t v9_1b6c;
    uint64_t v9_1c64;
    uint64_t v9_1f18;
    uint64_t v9_2aa0;
L_1014a0070:;
    *(uint64_t *)(frame + 0x666665e6) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014a00ac */
    *(uint64_t *)(frame + 0x666665de) = 0x101ff8200;  /* 0x1014a00bc */
    /* 0x1014a00e8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x666665da) = ((0x37a0e49c / 0xd9a72a76) ^ 0x756e9a39 >> 0x3e - 0x4f2cd0f1 == 0xd26ae66c ? 1 : 0);  /* 0x1014a010c */
    *(uint64_t *)(frame + 0x666665ce) = 0x101ff8210;  /* 0x1014a011c */
    *(uint64_t *)(frame + 0x666665be) = 0x101ff8220;  /* 0x1014a0128 */
    *(uint64_t *)(frame + 0x666665ae) = 0x101ff8230;  /* 0x1014a0134 */
    *(uint64_t *)(frame + 0x6666659e) = 0x101ff8240;  /* 0x1014a0140 */
    *(uint64_t *)(frame + 0x6666658e) = 0x101ff8250;  /* 0x1014a014c */
    *(uint64_t *)(frame + 0x6666657e) = 0x101ff8260;  /* 0x1014a0158 */
    *(uint64_t *)(frame + 0x6666656e) = 0x101ff8270;  /* 0x1014a0164 */
    *(uint64_t *)(frame + 0x6666655e) = 0x101ff8280;  /* 0x1014a0170 */
    *(uint64_t *)(frame + 0x6666654e) = 0x101fdd770;  /* 0x1014a017c */
    *(uint64_t *)(frame + 0x6666654a) = 0x345;  /* 0x1014a0184 */
    *(uint64_t *)(frame + 0x6666653e) = 0x101ff8290;  /* 0x1014a0198 */
    *(uint64_t *)(frame + 0x6666652e) = 0x101ff82a0;  /* 0x1014a019c */
    *(uint64_t *)(frame + 0x6666651e) = 0x101ff82b0;  /* 0x1014a01b0 */
    *(uint64_t *)(frame + 0x6666650e) = 0x101ff82c0;  /* 0x1014a01b4 */
    *(uint64_t *)(frame + 0x666664fe) = 0x101ff82d0;  /* 0x1014a01c8 */
    *(uint64_t *)(frame + 0x666664ee) = 0x101ff82e0;  /* 0x1014a01cc */
    *(uint64_t *)(frame + 0x666664de) = 0x101ff82f0;  /* 0x1014a01e0 */
    *(uint64_t *)(frame + 0x666664ce) = 0x101ff8300;  /* 0x1014a01e4 */
    *(uint64_t *)(frame + 0x666664be) = 0x101ff8310;  /* 0x1014a01f8 */
    *(uint64_t *)(frame + 0x666664ae) = 0x101ff8320;  /* 0x1014a01fc */
    *(uint64_t *)(frame + 0x6666649e) = 0x101fdd770;  /* 0x1014a0200 */
    *(uint64_t *)(frame + 0x6666649a) = 0x35f;  /* 0x1014a0210 */
    *(uint64_t *)(frame + 0x6666648e) = 0x101ff8330;  /* 0x1014a0214 */
    *(uint64_t *)(frame + 0x6666647e) = 0x101ff8340;  /* 0x1014a0220 */
    *(uint64_t *)(frame + 0x6666646e) = 0x101fdd770;  /* 0x1014a0224 */
    *(uint64_t *)(frame + 0x6666646a) = 0x356;  /* 0x1014a022c */
    *(uint64_t *)(frame + 0x6666645e) = 0x101ff8350;  /* 0x1014a0240 */
    *(uint64_t *)(frame + 0x6666644e) = 0x101ff8360;  /* 0x1014a0244 */
    *(uint64_t *)(frame + 0x6666643e) = 0x101ff8370;  /* 0x1014a0250 */
    *(uint64_t *)(frame + 0x6666642e) = 0x101fdd770;  /* 0x1014a0254 */
    *(uint64_t *)(frame + 0x6666642a) = 0x357;  /* 0x1014a025c */
    *(uint64_t *)(frame + 0x6666641e) = 0x101ff8380;  /* 0x1014a0270 */
    *(uint64_t *)(frame + 0x6666640e) = 0x101ff8390;  /* 0x1014a0274 */
    *(uint64_t *)(frame + 0x666663fe) = 0x101ff83a0;  /* 0x1014a0288 */
    *(uint64_t *)(frame + 0x666663ee) = 0x101ff83b0;  /* 0x1014a028c */
    *(uint64_t *)(frame + 0x666663de) = 0x101ff83c0;  /* 0x1014a02a0 */
    *(uint64_t *)(frame + 0x666663ce) = 0x101ff83d0;  /* 0x1014a02a4 */
    *(uint64_t *)(frame + 0x666663be) = 0x101ff83e0;  /* 0x1014a02b0 */
    *(uint64_t *)(frame + 0x666663ae) = 0x101fdd770;  /* 0x1014a02b4 */
    *(uint64_t *)(frame + 0x666663aa) = 0x3b6;  /* 0x1014a02bc */
    *(uint64_t *)(frame + 0x6666639e) = 0x101ff83f0;  /* 0x1014a02d0 */
    *(uint64_t *)(frame + 0x6666638e) = 0x101ff8400;  /* 0x1014a02d4 */
    *(uint64_t *)(frame + 0x6666637e) = 0x101ff8410;  /* 0x1014a02e8 */
    *(uint64_t *)(frame + 0x6666636e) = 0x101ff8420;  /* 0x1014a02ec */
    *(uint64_t *)(frame + 0x6666635e) = 0x101ff8430;  /* 0x1014a0300 */
    *(uint64_t *)(frame + 0x6666634e) = 0x101ff8440;  /* 0x1014a0304 */
    *(uint64_t *)(frame + 0x6666633e) = 0x101fdd770;  /* 0x1014a0308 */
    *(uint64_t *)(frame + 0x6666633a) = 0x368;  /* 0x1014a0310 */
    *(uint64_t *)(frame + 0x6666632e) = 0x101fdd770;  /* 0x1014a0314 */
    *(uint64_t *)(frame + 0x6666632a) = 0x3a0;  /* 0x1014a031c */
    *(uint64_t *)(frame + 0x6666631e) = 0x101ff8450;  /* 0x1014a0330 */
    *(uint64_t *)(frame + 0x6666630e) = 0x101ff8460;  /* 0x1014a0334 */
    *(uint64_t *)(frame + 0x666662fe) = 0x101ff8470;  /* 0x1014a0348 */
    *(uint64_t *)(frame + 0x666662ee) = 0x101ff8480;  /* 0x1014a034c */
    *(uint64_t *)(frame + 0x666662de) = 0x101ff8490;  /* 0x1014a0360 */
    *(uint64_t *)(frame + 0x666662ce) = 0x101ff84a0;  /* 0x1014a0364 */
    *(uint64_t *)(frame + 0x666662be) = 0x101ff84b0;  /* 0x1014a0378 */
    *(uint64_t *)(frame + 0x666662ae) = 0x101ff84c0;  /* 0x1014a037c */
    *(uint64_t *)(frame + 0x6666629e) = 0x101ff84d0;  /* 0x1014a0390 */
    *(uint64_t *)(frame + 0x6666628e) = 0x101ff84e0;  /* 0x1014a0394 */
    *(uint64_t *)(frame + 0x6666627e) = 0x101ff84f0;  /* 0x1014a03a0 */
    *(uint64_t *)(frame + 0x6666626e) = 0x101fdd770;  /* 0x1014a03a4 */
    *(uint64_t *)(frame + 0x6666625e) = 0x101ff8500;  /* 0x1014a03b4 */
    *(uint64_t *)(frame + 0x6666624e) = 0x101ff8510;  /* 0x1014a03c0 */
    *(uint64_t *)(frame + 0x6666623e) = 0x101ff8520;  /* 0x1014a03cc */
    *(uint64_t *)(frame + 0x6666622e) = 0x101ff8530;  /* 0x1014a03d8 */
    *(uint64_t *)(frame + 0x6666621e) = 0x101ff8540;  /* 0x1014a03e4 */
    *(uint64_t *)(frame + 0x6666620e) = 0x101ff8550;  /* 0x1014a03f0 */
    *(uint64_t *)(frame + 0x666661fe) = 0x101ff8560;  /* 0x1014a03fc */
    *(uint64_t *)(frame + 0x666661ee) = 0x101ff8570;  /* 0x1014a0408 */
    *(uint64_t *)(frame + 0x666661de) = 0x101ff8580;  /* 0x1014a0414 */
    *(uint64_t *)(frame + 0x6666626a) = 0x38e;  /* 0x1014a0420 */
    *(uint64_t *)(frame + 0x666661ce) = 0x101ff8590;  /* 0x1014a0424 */
    *(uint64_t *)(frame + 0x666661ba) = 0x383;  /* 0x1014a042c */
    *(uint64_t *)(frame + 0x666661ae) = 0x101ff85a0;  /* 0x1014a0438 */
    *(uint64_t *)(frame + 0x6666619e) = 0x101ff85b0;  /* 0x1014a0444 */
    *(uint64_t *)(frame + 0x666661be) = 0x101fdd770;  /* 0x1014a0450 */
    *(uint64_t *)(frame + 0x6666618e) = 0x101ff85c0;  /* 0x1014a0454 */
    *(uint64_t *)(frame + 0x6666617e) = 0x101ff85d0;  /* 0x1014a0460 */
    *(uint64_t *)(frame + 0x6666616a) = 0x388;  /* 0x1014a0468 */
    *(uint64_t *)(frame + 0x6666615e) = 0x101ff85e0;  /* 0x1014a0474 */
    *(uint64_t *)(frame + 0x6666614e) = 0x101ff85f0;  /* 0x1014a0480 */
    *(uint64_t *)(frame + 0x6666613e) = 0x101ff8600;  /* 0x1014a048c */
    *(uint64_t *)(frame + 0x6666616e) = 0x101fdd770;  /* 0x1014a0498 */
    *(uint64_t *)(frame + 0x6666612e) = 0x101ff8610;  /* 0x1014a049c */
    *(uint64_t *)(frame + 0x6666611e) = 0x101ff8620;  /* 0x1014a04a8 */
    *(uint64_t *)(frame + 0x6666610e) = 0x101fdd770;  /* 0x1014a04ac */
    *(uint64_t *)(frame + 0x6666610a) = 0x38e;  /* 0x1014a04b0 */
    *(uint64_t *)(frame + 0x666660fe) = 0x101ff8630;  /* 0x1014a04bc */
    *(uint64_t *)(frame + 0x666660ee) = 0x101ff8640;  /* 0x1014a04c8 */
    *(uint64_t *)(frame + 0x666660de) = 0x101fdd770;  /* 0x1014a04cc */
    *(uint64_t *)(frame + 0x666660da) = 0x394;  /* 0x1014a04d4 */
    *(uint64_t *)(frame + 0x666660ce) = 0x101fdd770;  /* 0x1014a04d8 */
    *(uint64_t *)(frame + 0x666660ca) = 0x395;  /* 0x1014a04e0 */
    *(uint64_t *)(frame + 0x666660be) = 0x101fdd770;  /* 0x1014a04e4 */
    *(uint64_t *)(frame + 0x666660ba) = 0x395;  /* 0x1014a04e8 */
    *(uint64_t *)(frame + 0x666660ae) = 0x101fdd770;  /* 0x1014a04ec */
    *(uint64_t *)(frame + 0x666660aa) = 0x395;  /* 0x1014a04f8 */
    *(uint64_t *)(frame + 0x6666609e) = 0x101ff8650;  /* 0x1014a04fc */
    *(uint64_t *)(frame + 0x6666608e) = 0x101fdd770;  /* 0x1014a0500 */
    *(uint64_t *)(frame + 0x6666608a) = 0x3a0;  /* 0x1014a0504 */
    *(uint64_t *)(frame + 0x6666607e) = 0x101ff8660;  /* 0x1014a0510 */
    *(uint64_t *)(frame + 0x6666606e) = 0x101ff8670;  /* 0x1014a051c */
    *(uint64_t *)(frame + 0x6666605e) = 0x101ff8680;  /* 0x1014a0528 */
    *(uint64_t *)(frame + 0x6666604e) = 0x101ff8690;  /* 0x1014a0534 */
    *(uint64_t *)(frame + 0x6666603e) = 0x101ff86a0;  /* 0x1014a0540 */
    *(uint64_t *)(frame + 0x6666602e) = 0x101fdd770;  /* 0x1014a0544 */
    *(uint64_t *)(frame + 0x6666602a) = 0x39d;  /* 0x1014a054c */
    *(uint64_t *)(frame + 0x6666601e) = 0x101ff86b0;  /* 0x1014a0558 */
    *(uint64_t *)(frame + 0x6666600e) = 0x101ff86c0;  /* 0x1014a0564 */
    *(uint64_t *)(frame + 0x66665ffe) = 0x101fdd770;  /* 0x1014a0568 */
    *(uint64_t *)(frame + 0x66665ffa) = 0x3a7;  /* 0x1014a0570 */
    *(uint64_t *)(frame + 0x66665fee) = 0x101ff86d0;  /* 0x1014a057c */
    *(uint64_t *)(frame + 0x66665fde) = 0x101ff86e0;  /* 0x1014a0588 */
    *(uint64_t *)(frame + 0x66665fce) = 0x101ff86f0;  /* 0x1014a0594 */
    *(uint64_t *)(frame + 0x66665fbe) = 0x101ff8700;  /* 0x1014a05a0 */
    *(uint64_t *)(frame + 0x66665fae) = 0x101ff8710;  /* 0x1014a05ac */
    *(uint64_t *)(frame + 0x66665f9e) = 0x101fdd770;  /* 0x1014a05b0 */
    *(uint64_t *)(frame + 0x66665f9a) = 0x3a6;  /* 0x1014a05b8 */
    *(uint64_t *)(frame + 0x66665f8e) = 0x101fdd770;  /* 0x1014a05bc */
    *(uint64_t *)(frame + 0x66665f8a) = 0x3a8;  /* 0x1014a05c4 */
    *(uint64_t *)(frame + 0x66665f7e) = 0x101ff8720;  /* 0x1014a05d0 */
    *(uint64_t *)(frame + 0x66665f6e) = 0x101ff8730;  /* 0x1014a05dc */
    *(uint64_t *)(frame + 0x66665f5e) = 0x101ff8740;  /* 0x1014a05e8 */
    *(uint64_t *)(frame + 0x66665f4e) = 0x101ff8750;  /* 0x1014a05f4 */
    *(uint64_t *)(frame + 0x66665f3e) = 0x101ff8760;  /* 0x1014a0600 */
    *(uint64_t *)(frame + 0x66665f2e) = 0x101ff8770;  /* 0x1014a060c */
    *(uint64_t *)(frame + 0x66665f1e) = 0x101ff8780;  /* 0x1014a0618 */
    *(uint64_t *)(frame + 0x66665f0e) = 0x101ff8790;  /* 0x1014a0624 */
    *(uint64_t *)(frame + 0x66665efe) = 0x101fdd770;  /* 0x1014a0628 */
    *(uint64_t *)(frame + 0x66665efa) = 0x3b1;  /* 0x1014a0630 */
    *(uint64_t *)(frame + 0x66665eee) = 0x101ff87a0;  /* 0x1014a063c */
    *(uint64_t *)(frame + 0x66665ede) = 0x101ff87b0;  /* 0x1014a0648 */
    *(uint64_t *)(frame + 0x66665ece) = 0x101ff87c0;  /* 0x1014a0654 */
    *(uint64_t *)(frame + 0x66665ebe) = 0x101fdd770;  /* 0x1014a0658 */
    *(uint64_t *)(frame + 0x66665eba) = 0x3b5;  /* 0x1014a0660 */
    *(uint64_t *)(frame + 0x66665eae) = 0x101fdd770;  /* 0x1014a0664 */
    *(uint64_t *)(frame + 0x66665eaa) = 0x3b6;  /* 0x1014a0668 */
    *(uint64_t *)(frame + 0x66665e9e) = 0x101fdd770;  /* 0x1014a066c */
    *(uint64_t *)(frame + 0x66665e9a) = 0x3b7;  /* 0x1014a0674 */
    *(uint64_t *)(frame + 0x66665e8e) = 0x101ff87d0;  /* 0x1014a0680 */
    *(uint64_t *)(frame + 0x66665e7e) = 0x101ff87e0;  /* 0x1014a068c */
    *(uint64_t *)(frame + 0x66665e6e) = 0x101fdd770;  /* 0x1014a0690 */
    *(uint64_t *)(frame + 0x66665e6a) = 0x33c;  /* 0x1014a0698 */
    *(uint64_t *)(frame + 0x66665e5e) = 0x101fdd770;  /* 0x1014a069c */
    *(uint64_t *)(frame + 0x66665e5a) = 0x340;  /* 0x1014a06a4 */
    *(uint64_t *)(frame + 0x66665e4e) = 0x101fdd770;  /* 0x1014a06a8 */
    *(uint64_t *)(frame + 0x66665e4a) = 0x343;  /* 0x1014a06b0 */
    *(uint64_t *)(frame + 0x66665e3e) = 0x101fdd770;  /* 0x1014a06b4 */
    *(uint64_t *)(frame + 0x66665e3a) = 0x348;  /* 0x1014a06bc */
    *(uint64_t *)(frame + 0x66665e2e) = 0x101fdd770;  /* 0x1014a06c0 */
    *(uint64_t *)(frame + 0x66665e2a) = 0x34b;  /* 0x1014a06c8 */
    *(uint64_t *)(frame + 0x66665e1e) = 0x101fdd770;  /* 0x1014a06cc */
    *(uint64_t *)(frame + 0x66665e1a) = 0x34e;  /* 0x1014a06d4 */
    *(uint64_t *)(frame + 0x66665e0e) = 0x101fdd770;  /* 0x1014a06d8 */
    *(uint64_t *)(frame + 0x66665e0a) = 0x351;  /* 0x1014a06e0 */
    *(uint64_t *)(frame + 0x66665dfe) = 0x101fdd770;  /* 0x1014a06e4 */
    *(uint64_t *)(frame + 0x66665dfa) = 0x354;  /* 0x1014a06ec */
    *(uint64_t *)(frame + 0x66665dee) = 0x101fdd770;  /* 0x1014a06f0 */
    *(uint64_t *)(frame + 0x66665dea) = 0x358;  /* 0x1014a06f8 */
    *(uint64_t *)(frame + 0x66665dde) = 0x101fdd770;  /* 0x1014a06fc */
    *(uint64_t *)(frame + 0x66665dda) = 0x35c;  /* 0x1014a0704 */
    *(uint64_t *)(frame + 0x66665dce) = 0x101fdd770;  /* 0x1014a0708 */
    *(uint64_t *)(frame + 0x66665dca) = 0x360;  /* 0x1014a0710 */
    *(uint64_t *)(frame + 0x66665dbe) = 0x101fdd770;  /* 0x1014a0714 */
    *(uint64_t *)(frame + 0x66665dba) = 0x364;  /* 0x1014a071c */
    *(uint64_t *)(frame + 0x66665dae) = 0x101fdd770;  /* 0x1014a0720 */
    *(uint64_t *)(frame + 0x66665daa) = 0x369;  /* 0x1014a0728 */
    *(uint64_t *)(frame + 0x66665d9e) = 0x101fdd770;  /* 0x1014a072c */
    *(uint64_t *)(frame + 0x66665d9a) = 0x36d;  /* 0x1014a0734 */
    *(uint64_t *)(frame + 0x66665d8e) = 0x101fdd770;  /* 0x1014a0738 */
    *(uint64_t *)(frame + 0x66665d8a) = 0x370;  /* 0x1014a0740 */
    *(uint64_t *)(frame + 0x66665d7e) = 0x101fdd770;  /* 0x1014a0744 */
    *(uint64_t *)(frame + 0x66665d7a) = 0x373;  /* 0x1014a074c */
    *(uint64_t *)(frame + 0x66665d6e) = 0x101fdd770;  /* 0x1014a0750 */
    *(uint64_t *)(frame + 0x66665d6a) = 0x376;  /* 0x1014a0758 */
    *(uint64_t *)(frame + 0x66665d5e) = 0x101fdd770;  /* 0x1014a075c */
    *(uint64_t *)(frame + 0x66665d5a) = 0x379;  /* 0x1014a0764 */
    *(uint64_t *)(frame + 0x66665d4e) = 0x101fdd770;  /* 0x1014a0768 */
    *(uint64_t *)(frame + 0x66665d4a) = 0x37c;  /* 0x1014a0770 */
    *(uint64_t *)(frame + 0x66665d3e) = 0x101fdd770;  /* 0x1014a0774 */
    *(uint64_t *)(frame + 0x66665d3a) = 0x381;  /* 0x1014a077c */
    *(uint64_t *)(frame + 0x66665d2e) = 0x101fdd770;  /* 0x1014a0780 */
    *(uint64_t *)(frame + 0x66665d2a) = 0x384;  /* 0x1014a0788 */
    *(uint64_t *)(frame + 0x66665d1e) = 0x101fdd770;  /* 0x1014a078c */
    *(uint64_t *)(frame + 0x66665d1a) = 0x389;  /* 0x1014a0794 */
    *(uint64_t *)(frame + 0x66665d0e) = 0x101fdd770;  /* 0x1014a0798 */
    *(uint64_t *)(frame + 0x66665d0a) = 0x38c;  /* 0x1014a07a0 */
    *(uint64_t *)(frame + 0x66665cfe) = 0x101fdd770;  /* 0x1014a07a4 */
    *(uint64_t *)(frame + 0x66665cfa) = 0x38f;  /* 0x1014a07ac */
    *(uint64_t *)(frame + 0x66665cee) = 0x101fdd770;  /* 0x1014a07b0 */
    *(uint64_t *)(frame + 0x66665cea) = 0x397;  /* 0x1014a07b8 */
    *(uint64_t *)(frame + 0x66665cde) = 0x101fdd770;  /* 0x1014a07bc */
    *(uint64_t *)(frame + 0x66665cda) = 0x39a;  /* 0x1014a07c4 */
    *(uint64_t *)(frame + 0x66665cce) = 0x101fdd770;  /* 0x1014a07c8 */
    *(uint64_t *)(frame + 0x66665cca) = 0x39e;  /* 0x1014a07d0 */
    *(uint64_t *)(frame + 0x66665cbe) = 0x101fdd770;  /* 0x1014a07d4 */
    *(uint64_t *)(frame + 0x66665cba) = 0x3a1;  /* 0x1014a07dc */
    *(uint64_t *)(frame + 0x66665cae) = 0x101fdd770;  /* 0x1014a07e0 */
    *(uint64_t *)(frame + 0x66665caa) = 0x3a4;  /* 0x1014a07e8 */
    *(uint64_t *)(frame + 0x66665c9e) = 0x101fdd770;  /* 0x1014a07ec */
    *(uint64_t *)(frame + 0x66665c9a) = 0x3a9;  /* 0x1014a07f4 */
    *(uint64_t *)(frame + 0x66665c8e) = 0x101fdd770;  /* 0x1014a07f8 */
    *(uint64_t *)(frame + 0x66665c8a) = 0x3ac;  /* 0x1014a0800 */
    *(uint64_t *)(frame + 0x66665c7e) = 0x101fdd770;  /* 0x1014a0804 */
    *(uint64_t *)(frame + 0x66665c7a) = 0x3af;  /* 0x1014a080c */
    *(uint64_t *)(frame + 0x66665c6e) = 0x101fdd770;  /* 0x1014a0810 */
    *(uint64_t *)(frame + 0x66665c6a) = 0x3b3;  /* 0x1014a0818 */
    *(uint64_t *)(frame + 0x66665c5e) = 0x101fdd770;  /* 0x1014a081c */
    *(uint64_t *)(frame + 0x66665c5a) = 0x3b8;  /* 0x1014a0824 */
    if (((0x37a0e49c / 0xd9a72a76) ^ 0x756e9a39 >> 0x3e - 0x4f2cd0f1 == 0xd26ae66c ) goto L_1014a0830;  /* 0x1014a082c */
    goto L_1014a0858;  /* 0x1014a082c */
    /* 0x1014a0874: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x666665ca) = 0x1;  /* 0x1014a08c0 */
    goto L_1014a08d4;  /* dispatch[1] */  /* 0x1014a08d0 */
    *(uint64_t *)(frame + 0x666665ba) = (a0 == 0x0 ? 1 : 0);  /* 0x1014a08e0 */
    if ((a0 == 0x0 ) goto L_1014a20a0;  /* 0x1014a08f0 */
    goto L_1014a08f4;  /* 0x1014a08f0 */
    /* 0x1014a08f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x20) = q0;  /* 0x1014a08fc */
    *(uint64_t *)(a0 + 0x28) = q0;  /* 0x1014a08fc */
    *(uint64_t *)(a0) = q0;  /* 0x1014a0900 */
    *(uint64_t *)(a0 + 0x8) = q0;  /* 0x1014a0900 */
    *(uint64_t *)(frame + 0x666665aa) = (a1 == 0x0 ? 1 : 0);  /* 0x1014a090c */
    if ((a1 == 0x0 ) goto L_1014a20a0;  /* 0x1014a091c */
    goto L_1014a0920;  /* 0x1014a091c */
    *(uint64_t *)(frame + 0x66665c46) = a1;  /* 0x1014a0920 */
    *(uint64_t *)(frame + 0x66665c4e) = (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20;  /* 0x1014a0920 */
    *(uint64_t *)(frame + 0x66665c3e) = a0;  /* 0x1014a0924 */
    *(uint64_t *)(frame + 0x6666659a) = ((0xb2e1c317 / 0xb8424571) ^ 0x11705001 & ~ 0xe6832cb4 + 0xf1e5f323 > 0x84af112f ? 1 : 0);  /* 0x1014a097c */
    if (((0xb2e1c317 / 0xb8424571) ^ 0x11705001 & ~ 0xe6832cb4 + 0xf1e5f323 > 0x84af112f ) goto L_1014a2a30;  /* 0x1014a098c */
    goto L_1014a2a28;  /* 0x1014a098c */
    /* 0x1014a0990: fmov w10, s1 */
    *(uint64_t *)(frame + 0x666664fa) = 0x0;  /* 0x1014a09a4 */
    goto L_1014a09b8;  /* dispatch[0] */  /* 0x1014a09b4 */
    /* 0x1014a09f4: umull x10, w10, w11 */
    uint64_t v10_a08 = ((0x1406df9d / 0x6801f705) | 0xe31b7e25 & ~ (0x1406df9d / 0x6801f705) ^ 0xe31b7e25 ^ 0x74dc40d2 >> 0x3d != 0x9e3e03e9 ? 1 : 0);  /* 0x1014a0a08 */
    *(uint64_t *)(frame + 0x666664ea) = v10_a08;  /* 0x1014a0a0c */
    goto *(dispatch_101ff82e0[v10_a08]);  /* table 101ff82e0, 64 entries; first: 0x1014a2ab8, 0x1014a2ab8, 0x1014a2888, 0x1014a2ab8, 0x1014a2714, 0x1014a231c ... */  /* 0x1014a0a1c */
    *(uint64_t *)(frame + 0x6666603a) = (a0 == 0x0 ? 1 : 0);  /* 0x1014a0a28 */
    if ((a0 == 0x0 ) goto L_1014a0a4c;  /* 0x1014a0a38 */
    goto L_1014a0a3c;  /* 0x1014a0a38 */
    /* [x22 + 0x8] = a0; (untracked base) */  /* 0x1014a0a3c */
    /* ldr x8, [x22 + 0x10] (untracked base) */
    __ZdlPvm(a0, x0 - a0, a2);  /* 0x1014a0a48 */
    uint64_t v11_acc = ((0xd08995b6 & ~ 0xffffffffd476272f) | (0xffffffffd476272f & ~ 0xd08995b6) ^ 0x32d2f83e * 0x49a7a86 ^ 0xe122127c > 0xfb6399b6 ? 1 : 0);  /* 0x1014a0acc */
    *(uint64_t *)(frame + 0x6666601a) = v11_acc;  /* 0x1014a0ad0 */
    *(uint64_t *)(frame + 0x6666600a) = ((0xcb3fe1d | ~ 0x4d1050e1) & ~ 0x26a70671 - (0xcb3fe1d | ~ 0x4d1050e1) & 0x26a70671 - 0xd394ae89 > 0x68871eeb ? 1 : 0);  /* 0x1014a0b14 */
    uint64_t v14_b1c = dispatch_table_101ff86c0[((0xcb3fe1d | ~ 0x4d1050e1) & ~ 0x26a70671 - (0xcb3fe1d | ~ 0x4d1050e1) & 0x26a70671 - 0xd394ae89 > 0x68871eeb ? 1 : 0)];  /* 0x1014a0b1c */
    goto *(v14_b1c);  /* unresolved indirect jump */  /* 0x1014a0b24 */
    *(uint64_t *)(frame + 0x66665f2a) = ((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 == 0x0 ? 1 : 0);  /* 0x1014a0b30 */
    if (((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 == 0x0 ) goto L_1014a0c4c;  /* 0x1014a0b40 */
    goto L_1014a0b44;  /* 0x1014a0b40 */
    /* 0x1014a0b98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x66665f1a) = 0x1;  /* 0x1014a0bb0 */
    goto L_1014a0bd8;  /* dispatch[1] */  /* 0x1014a0bc0 */
    uint64_t v1_bcc = (*(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x190)) - (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0;  /* 0x1014a0bcc */
    __ZdlPvm((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0, v1_bcc, a2);  /* 0x1014a0bd4 */
    uint64_t v8_c24 = (*(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x190)) + 0x560aa8c47f25a4c2;  /* 0x1014a0c24 */
    __ZdlPvm((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0, (v8_c24 - (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0) - 0x560aa8c47f25a4c2, a2);  /* 0x1014a0c34 */
    *(uint64_t *)(frame + 0x66665f0a) = 0x1;  /* 0x1014a0c38 */
    goto L_1014a0bd8;  /* dispatch[1] */  /* 0x1014a0c48 */
    uint64_t t_c54 = sub_1015d6c8c(0x1020f5c78, (v8_c24 - (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0) - 0x560aa8c47f25a4c2, a2, a3, a4, a5);  /* 0x1014a0c54 */
    /* 0x1014a0c64: ccmp x21, #0, #4, eq */
    *(uint64_t *)(frame + 0x66665eea) = (t_c54 != 0x2 ? 1 : 0);  /* 0x1014a0c6c */
    if ((t_c54 != 0x2 ) goto L_1014a0c80;  /* 0x1014a0c7c */
    goto L_1014a0d78;  /* 0x1014a0c7c */
    /* 0x1014a0cbc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x66665eda) = 0x0;  /* 0x1014a0cd4 */
    goto L_1014a0d08;  /* dispatch[0] */  /* 0x1014a0ce8 */
    uint64_t t_d04 = sub_1015dd2d4(*(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 + 0x990), (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, *(uint64_t *)(0x1020f8000 + 0x998), *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0d04 */
    uint64_t t_d60 = sub_1015dd2d4(*(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 + 0x990), (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, *(uint64_t *)(0x1020f8000 + 0x998), *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0d60 */
    *(uint64_t *)(frame + 0x66665eca) = ((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0);  /* 0x1014a0d64 */
    if (((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ) goto L_1014a0d78;  /* 0x1014a0d74 */
    goto L_1014a0d08;  /* 0x1014a0d74 */
    *(uint64_t *)(a0 + 0x20) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d8c */
    *(uint64_t *)(a0 + 0x28) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d8c */
    *(uint64_t *)(a0) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d90 */
    *(uint64_t *)(a0 + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0d90 */
    uint64_t t_d94 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_d60, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, *(uint64_t *)(0x1020f8000 + 0x998));  /* 0x1014a0d94 */
    /* 0x1014a0d98: scvtf d0, x0 */
    /* 0x1014a0d9c: fdiv d0, d0, d9 */
    /* ldrb w1, [x220] (untracked base) */
    /* ldrb w2, [x22 + 0x1] (untracked base) */
    uint64_t t_db0 = sub_1015d86fc(*(uint32_t *)(0x1020f89ac + 0x20) + 0x1020f5000, x0, x0, *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0db0 */
    goto L_1014a20a0;  /* 0x1014a0db8 */
L_1014a0dbc:;
    *(uint64_t *)(frame + 0x6666637a) = t_db0;  /* 0x1014a0dbc */
    goto *(dispatch_101ff8410[t_db0]);  /* table 101ff8410, 40 entries; first: 0x1014a0dd4, 0x1014a0ea0, 0x1014a0f80, 0x1014a0f80, 0x1014a0f80, 0x1014a0fdc ... */  /* 0x1014a0dd0 */
    *(uint16_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10) = 0;  /* 0x1014a0de4 */
    /* 0x1014a0de8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x18) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0dec */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x28) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0df0 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x38) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0df4 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x48) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0df8 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x58) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0dfc */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x68) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e00 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x78) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e04 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x88) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e08 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x98) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e0c */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xa8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e10 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xb8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e14 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xc8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e18 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xd8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e1c */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xe8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e20 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xf8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e24 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x178) = 0;  /* 0x1014a0e28 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e30 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x100) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e34 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x108) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e34 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x120) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e38 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x128) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e38 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x140) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e3c */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x148) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e3c */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x160) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0e58 */
    /* 0x1014a0e70: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x66665f7a) = ((0xcc2920a4 >> (*(uint32_t *)(0x1020f89ac + 0x20))) < 0x5ebc0000 ? 1 : 0);  /* 0x1014a0e88 */
    if (((0xcc2920a4 >> (*(uint32_t *)(0x1020f89ac + 0x20))) < 0x5ebc0000 ) goto L_1014a1d04;  /* 0x1014a0e9c */
    goto L_1014a1dfc;  /* 0x1014a0e9c */
    *(uint64_t *)(0x1020f8000 + 0x90) = 0;  /* 0x1014a0ea0 */
    /* 0x1014a0ea4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1020f8000 + 0x70) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0ea8 */
    *(uint64_t *)(0x1020f8000 + 0x78) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0ea8 */
    *(uint64_t *)(0x1020f8000 + 0x50) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eac */
    *(uint64_t *)(0x1020f8000 + 0x58) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eac */
    *(uint64_t *)(0x1020f8000 + 0x30) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb0 */
    *(uint64_t *)(0x1020f8000 + 0x38) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb0 */
    *(uint64_t *)(0x1020f8000 + 0x10) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb4 */
    *(uint64_t *)(0x1020f8000 + 0x18) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb4 */
    *(uint64_t *)(0x1020f8000) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a0eb8 */
    /* [x22 + 0x8] = 0; (untracked base) */  /* 0x1014a0ebc */
    /* [x22 + 0x10] = 0; (untracked base) */  /* 0x1014a0ebc */
    /* [x22 + 0x0] = 0; (untracked base) */  /* 0x1014a0ec0 */
    uint64_t t_ecc = sub_10150065c(0x1020f8000, 0, x0, *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a0ecc */
    uint64_t v12_f2c = (0x7f7f0000 & ~ 0x58cd6f26) | (0x58cd6f26 & ~ 0x7f7f0000) ^ (0x7f7f0000 & ~ 0x681a3e9e) | (0x681a3e9e & ~ 0x7f7f0000) | ~ (0x58cd6f26 | ~ 0x681a3e9e);  /* 0x1014a0f2c */
    /* 0x1014a0f54: umull x12, w12, w13 */
    uint64_t v12_f68 = ((v12_f2c & 0x4b5b0000) + 0xb2630000 >> (*(uint32_t *)(0x1020f89ac + 0x20)) >> (*(uint32_t *)(0x1020f89ac + 0x20)) < 0x1b520000 ? 1 : 0);  /* 0x1014a0f68 */
    *(uint64_t *)(frame + 0x6666636a) = v12_f68;  /* 0x1014a0f6c */
    uint64_t v16_fa4 = 0xb7ec0000 & ~ (0xbf9ffdba & ~ 0x9cf7fdba) + (0xbf9ffdba & ~ 0x9cf7fdba) ^ 0x4d10000 - (0xbf9ffdba & ~ 0x9cf7fdba) & ~ 0x4d10000;  /* 0x1014a0fa4 */
    uint64_t v15_fa8 = (0xbf9ffdba & ~ 0x9cf7fdba) + (0xbf9ffdba & ~ 0x9cf7fdba) ^ 0x4d10000 - (0xbf9ffdba & ~ 0x9cf7fdba) & ~ 0x4d10000 & ~ 0xb7ec0000;  /* 0x1014a0fa8 */
    *(uint64_t *)(frame + 0x6666635a) = ((v16_fa4 | v15_fa8) ^ (0xb7ec0000 & ~ 0x44d30000) | (0x44d30000 & ~ 0xb7ec0000) < 0xc4760000 ? 1 : 0);  /* 0x1014a0fc8 */
    uint64_t v15_fd0 = dispatch_table_101ff8430[((v16_fa4 | v15_fa8) ^ (0xb7ec0000 & ~ 0x44d30000) | (0x44d30000 & ~ 0xb7ec0000) < 0xc4760000 ? 1 : 0)];  /* 0x1014a0fd0 */
    goto *(v15_fd0);  /* unresolved indirect jump */  /* 0x1014a0fd8 */
    *(uint64_t *)(frame + 0x6666634a) = t_ecc;  /* 0x1014a0fdc */
    goto *(dispatch_101ff8440[t_ecc]);  /* table 101ff8440, 34 entries; first: 0x1014a0ff0, 0x1014a1078, 0x1014a10f8, 0x1014a10fc, 0x1014a10f8, 0x1014a1164 ... */  /* 0x1014a0fec */
    *(uint64_t *)(frame + 0x6666607a) = ((0xc0e16ed5ff80000 & ~ 0xc0e16ed5ec00000) != 0xf42f0000 ? 1 : 0);  /* 0x1014a1064 */
    if (((0xc0e16ed5ff80000 & ~ 0xc0e16ed5ec00000) != 0xf42f0000 ) goto L_1014a2948;  /* 0x1014a1074 */
    goto L_1014a2944;  /* 0x1014a1074 */
L_1014a108c:;
    uint64_t v8_10c0 = (0xf9d64c89 & ~ 0xdf766e1a) + 0x39080000 & ~ (0x59230000 ^ (0xf9d64c89 & ~ 0xdf766e1a) + 0x39080000) >> (*(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a10c0 */
    /* 0x1014a10cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6666631a) = ((v8_10c0 >> (*(uint32_t *)(0x1020f89ac + 0x20))) != 0x40410000 ? 1 : 0);  /* 0x1014a10e4 */
    if (((v8_10c0 >> (*(uint32_t *)(0x1020f89ac + 0x20))) != 0x40410000 ) goto L_1014a10fc;  /* 0x1014a10f4 */
    goto L_1014a10f8;  /* 0x1014a10f4 */
    *(uint64_t *)(((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0)) = 0;  /* 0x1014a10f8 */
    *(uint64_t *)(((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0)) = 0;  /* 0x1014a1148 */
    *(uint64_t *)(frame + 0x6666630a) = ((0x88024442 & ~ 0xbb944442) & ~ 0xeba20000 + 0x851e0000 > 0x60b40000 ? 1 : 0);  /* 0x1014a1150 */
    if (((0x88024442 & ~ 0xbb944442) & ~ 0xeba20000 + 0x851e0000 > 0x60b40000 ) goto L_1014a1164;  /* 0x1014a1160 */
    goto L_1014a10f8;  /* 0x1014a1160 */
    *(uint64_t *)(frame + 0x666662fa) = (x28 == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a116c */
    if ((x28 == (*(uint32_t *)(0x1020f89ac + 0x20)) ) goto L_1014a1afc;  /* 0x1014a117c */
    goto L_1014a1180;  /* 0x1014a117c */
    uint64_t t_118c = sub_1014a2d34(x28 + (*(uint32_t *)(0x1020f89ac + 0x20)), ((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0), *(uint32_t *)(0x1020f89ac + 0x20), *(uint32_t *)(0x98404870 + 0x9a8), 0x1020f5268, a5);  /* 0x1014a118c */
    uint64_t v8_11dc = (0xaae90000 & (0x88c00450 | (0xa8f065d6 & ~ 0xd9c39450))) | (0x88c00450 | (0xa8f065d6 & ~ 0xd9c39450)) & ~ 0xaae90000 ^ (0xaae90000 & ~ 0x89a50000) | (0x89a50000 & ~ 0xaae90000);  /* 0x1014a11dc */
    /* 0x1014a11f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x666662ea) = ((v8_11dc + 0x87b10000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) < 0xee850000 ? 1 : 0);  /* 0x1014a120c */
    *(uint64_t *)(frame + 0x666662da) = 0x1;  /* 0x1014a1254 */
    goto L_1014a1268;  /* dispatch[1] */  /* 0x1014a1264 */
    *(uint64_t *)(frame + 0x666662ca) = t_118c;  /* 0x1014a1268 */
    goto *(dispatch_101ff84a0[t_118c]);  /* table 101ff84a0, 22 entries; first: 0x1014a1afc, 0x1014a127c, 0x1014a12dc, 0x1014a1344, 0x1014a1344, 0x1014a1348 ... */  /* 0x1014a1278 */
    /* 0x1014a12a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x666662ba) = ((0x16482f8f1 >> (*(uint32_t *)(0x1020f89ac + 0x20))) * 0x9fe50000 > 0xa29f0000 ? 1 : 0);  /* 0x1014a12c8 */
    if (((0x16482f8f1 >> (*(uint32_t *)(0x1020f89ac + 0x20))) * 0x9fe50000 > 0xa29f0000 ) goto L_1014a1344;  /* 0x1014a12d8 */
    goto L_1014a12dc;  /* 0x1014a12d8 */
L_1014a12dc:;
    /* ldp x9, [x22 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x666662aa) = ((0x15818d077 & ~ 0xbde00000) | ~ 0x1fdf8d077 < 0xdfa30000 ? 1 : 0);  /* 0x1014a1330 */
    if (((0x15818d077 & ~ 0xbde00000) | ~ 0x1fdf8d077 < 0xdfa30000 ) goto L_1014a1348;  /* 0x1014a1340 */
    goto L_1014a1344;  /* 0x1014a1340 */
    goto L_1014a12dc;  /* 0x1014a1344 */
L_1014a1348:;
    *(uint64_t *)(frame + 0x6666629a) = (x0 < (0x15818d077 & ~ 0xbde00000) | ~ 0x1fdf8d077 ? 1 : 0);  /* 0x1014a1350 */
    if ((x0 < (0x15818d077 & ~ 0xbde00000) | ~ 0x1fdf8d077 ) goto L_1014a13d0;  /* 0x1014a1360 */
    goto L_1014a1364;  /* 0x1014a1360 */
    *(uint64_t *)(frame + 0x6666625a) = ((0xe7fbde6f & ~ 0x45400000) | ~ 0xaf9f0000 > 0xda280000 ? 1 : 0);  /* 0x1014a13bc */
    if (((0xe7fbde6f & ~ 0x45400000) | ~ 0xaf9f0000 > 0xda280000 ) goto L_1014a1614;  /* 0x1014a13cc */
    goto L_1014a1490;  /* 0x1014a13cc */
    *(uint64_t *)(frame + 0x6666628a) = ((0x488dc0c5 / 0xde820f15) ^ 0x13000000 & 0xf30c0000 < 0xf3d70000 ? 1 : 0);  /* 0x1014a140c */
    if (((0x488dc0c5 / 0xde820f15) ^ 0x13000000 & 0xf30c0000 < 0xf3d70000 ) goto L_1014a1428;  /* 0x1014a141c */
    goto L_1014a1420;  /* 0x1014a141c */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)(((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0));  /* 0x1014a1424 */
    *(uint64_t *)(x0 + 0x8) = *(uint32_t *)(((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0));  /* 0x1014a1474 */
    *(uint64_t *)(frame + 0x6666627a) = 0x1;  /* 0x1014a147c */
    goto L_1014a1420;  /* dispatch[1] */  /* 0x1014a148c */
L_1014a1490:;
    uint64_t v10_14c4 = (0x513aeeff & ~ 0x5f810000) - (0x5f810000 & ~ 0x513aeeff) + (0x56b00000 | ~ (0x513aeeff & ~ 0x5f810000) - (0x5f810000 & ~ 0x513aeeff));  /* 0x1014a14c4 */
    uint64_t v10_14e0 = (v10_14c4 + (*(uint32_t *)(0x1020f89ac + 0x20))) & ~ 0xd8630000 << (*(uint32_t *)(0x1020f89ac + 0x20)) - (v10_14c4 + (*(uint32_t *)(0x1020f89ac + 0x20))) ^ 0xd8630000;  /* 0x1014a14e0 */
    *(uint64_t *)(frame + 0x6666624a) = (v10_14e0 == 0x9a4f0000 ? 1 : 0);  /* 0x1014a14f8 */
    if ((v10_14e0 == 0x9a4f0000 ) goto L_1014a1614;  /* 0x1014a1508 */
    goto L_1014a150c;  /* 0x1014a1508 */
    *(uint64_t *)(frame + 0x66665c46) = (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a1514 */
    uint64_t v11_151c = (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) >> (*(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a151c */
    *(uint64_t *)(frame + 0x6666623a) = (v11_151c != (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a1528 */
    if ((v11_151c != (*(uint32_t *)(0x1020f89ac + 0x20)) ) goto L_1014a1b20;  /* 0x1014a1538 */
    goto L_1014a153c;  /* 0x1014a1538 */
    uint64_t v10_1550 = ((dispatch_table_101ff84f0[0x1] - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) > (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) ? (dispatch_table_101ff84f0[0x1] - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) : (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a1550 */
    uint64_t v8_1560 = ((dispatch_table_101ff84f0[0x1] - 0xe6750000) < (*(uint32_t *)(0x1020f89ac + 0x20)) ? v10_1550 : *(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a1560 */
    *(uint64_t *)(frame + 0x666661ea) = (v8_1560 == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a156c */
    if ((v8_1560 == (*(uint32_t *)(0x1020f89ac + 0x20)) ) goto L_1014a16bc;  /* 0x1014a157c */
    goto L_1014a1580;  /* 0x1014a157c */
    uint64_t t_1588 = sub_101548f50(x22 + (*(uint32_t *)(0x1020f89ac + 0x20)), v8_1560, *(uint32_t *)(0x1020f89ac + 0x20), x0 + (*(uint32_t *)(0x1020f89ac + 0x20)), 0x1020f5268, a5);  /* 0x1014a1588 */
    uint64_t v9_15c0 = 0x1dd10000 & ~ (0x8a3d2d73 / 0xef8e9fc7) + (0x8a3d2d73 / 0xef8e9fc7) ^ 0xd5ce0000 - (0x8a3d2d73 / 0xef8e9fc7) & ~ 0xd5ce0000;  /* 0x1014a15c0 */
    uint64_t v8_15c4 = (0x8a3d2d73 / 0xef8e9fc7) + (0x8a3d2d73 / 0xef8e9fc7) ^ 0xd5ce0000 - (0x8a3d2d73 / 0xef8e9fc7) & ~ 0xd5ce0000 & ~ 0x1dd10000;  /* 0x1014a15c4 */
    *(uint64_t *)(frame + 0x666661da) = ((v9_15c0 | v8_15c4) ^ (0x1dd10000 & ~ 0x70180000) | (0x70180000 & ~ 0x1dd10000) & 0xf5f80000 > 0xc1d40000 ? 1 : 0);  /* 0x1014a1600 */
    uint64_t v8_1608 = dispatch_table_101ff8580[((v9_15c0 | v8_15c4) ^ (0x1dd10000 & ~ 0x70180000) | (0x70180000 & ~ 0x1dd10000) & 0xf5f80000 > 0xc1d40000 ? 1 : 0)];  /* 0x1014a1608 */
    goto *(v8_1608);  /* unresolved indirect jump */  /* 0x1014a1610 */
    goto L_1014a1490;  /* 0x1014a1614 */
L_1014a1618:;
    /* 0x1014a1654: umull x8, w8, w9 */
    uint64_t v8_1680 = (0x642b0000 & ~ (0x0 >> (*(uint32_t *)(0x1020f89ac + 0x20)))) | (0x0 >> (*(uint32_t *)(0x1020f89ac + 0x20))) & ~ 0x642b0000;  /* 0x1014a1680 */
    uint64_t v8_1690 = (v8_1680 ^ (0x642b0000 & ~ 0xb8770000) | (0xb8770000 & ~ 0x642b0000)) | ~ (0x0 >> (*(uint32_t *)(0x1020f89ac + 0x20))) | ~ 0xb8770000;  /* 0x1014a1690 */
    /* ldp x25, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x666661ca) = (v8_1690 < 0xe650000 ? 1 : 0);  /* 0x1014a16a8 */
    if ((v8_1690 < 0xe650000 ) goto L_1014a1820;  /* 0x1014a16b8 */
    goto L_1014a16bc;  /* 0x1014a16b8 */
    *(uint64_t *)(frame + 0x666661aa) = 0x0;  /* 0x1014a1748 */
    goto L_1014a1770;  /* dispatch[0] */  /* 0x1014a1764 */
    *(uint64_t *)((t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x8) = *(uint32_t *)(((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0));  /* 0x1014a176c */
    *(uint64_t *)((t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x8) = *(uint32_t *)(((0x6a332c22f83216c4 | ~ 0x7a7bbce0) != 0x474637ee ? 1 : 0));  /* 0x1014a1774 */
    *(uint64_t *)(frame + 0x6666619a) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1778 */
    goto *(0x8008a8d3014a178c);  /* unresolved indirect jump */  /* 0x1014a1788 */
    *(uint64_t *)(frame + 0x6666618a) = (0xe650000 == x0 ? 1 : 0);  /* 0x1014a17a0 */
    if ((0xe650000 == x0 ) goto L_1014a1824;  /* 0x1014a17b0 */
    goto L_1014a17b4;  /* 0x1014a17b0 */
    *(uint64_t *)((t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + -0x10) = *(uint64_t *)(0xe650000 + -0x10);  /* 0x1014a17bc */
    *(uint64_t *)((t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x8) = *(uint32_t *)(0xe650000 + 0x8);  /* 0x1014a17c0 */
    *(uint64_t *)(frame + 0x6666617a) = (0xe650000 == x0 ? 1 : 0);  /* 0x1014a17cc */
    if ((0xe650000 == x0 ) goto L_1014a17e0;  /* 0x1014a17dc */
    goto L_1014a17b4;  /* 0x1014a17dc */
    *(uint64_t *)(frame + 0x6666615a) = 0;  /* 0x1014a17e4 */
    goto *(0x8008a8d3014a1860);  /* unresolved indirect jump */  /* 0x1014a181c */
    goto L_1014a1618;  /* 0x1014a1820 */
L_1014a1824:;
    *(uint64_t *)(frame + 0x6666615a) = 0;  /* 0x1014a1824 */
    goto *(0x8008a8d3014a1860);  /* unresolved indirect jump */  /* 0x1014a185c */
L_1014a1860:;
    uint64_t v11_1888 = (0xfb93fbff & ~ 0x2aa90000) << (*(uint32_t *)(0x1020f89ac + 0x20)) - 0xd13afbff | ~ 0xa6270000 * (0xfb93fbff & ~ 0x2aa90000) << (*(uint32_t *)(0x1020f89ac + 0x20)) - 0xd13afbff & ~ 0xa6270000;  /* 0x1014a1888 */
    uint64_t v9_1894 = (0xfb93fbff & ~ 0x2aa90000) << (*(uint32_t *)(0x1020f89ac + 0x20)) - 0xd13afbff | 0xa6270000 madd (0xfb93fbff & ~ 0x2aa90000) << (*(uint32_t *)(0x1020f89ac + 0x20)) - 0xd13afbff & 0xa6270000;  /* 0x1014a1894 */
    /* [x22 + 0x0] = t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a18a4 */
    /* [x22 + 0x8] = (t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a18a4 */
    /* ldr x12, [x22 + 0x10] (untracked base) */
    /* [x22 + 0x10] = t_1588 + v8_1560; (untracked base) */  /* 0x1014a18ac */
    *(uint64_t *)(frame + 0x6666614a) = ((v9_1894 | 0xb1100000) < 0x6b000000 ? 1 : 0);  /* 0x1014a18b0 */
    if (((v9_1894 | 0xb1100000) < 0x6b000000 ) goto L_1014a18f8;  /* 0x1014a18c0 */
    goto L_1014a18c4;  /* 0x1014a18c0 */
    *(uint64_t *)(frame + 0x6666613a) = (x0 == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a18cc */
    if ((x0 == (*(uint32_t *)(0x1020f89ac + 0x20)) ) goto L_1014a19a8;  /* 0x1014a18dc */
    goto L_1014a18e0;  /* 0x1014a18dc */
    *(uint64_t *)(frame + 0x6666612a) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a18e0 */
    *(uint64_t *)(frame + 0x66665c46) = x0;  /* 0x1014a18ec */
    goto *(0x8008a8d3014a1934);  /* unresolved indirect jump */  /* 0x1014a18f4 */
    /* [x22 + 0x0] = 0x8008a8d3014a1934; (untracked base) */  /* 0x1014a18f8 */
    /* [x22 + 0x8] = (t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a18f8 */
    /* [x22 + 0x10] = t_1588 + v8_1560; (untracked base) */  /* 0x1014a18fc */
    goto L_1014a1860;  /* 0x1014a1900 */
L_1014a1904:;
    __ZdlPvm(x0, (x0 + 0xfa4d58a997ef0000) - x0 - 0xfa4d58a997ef0000, 0x6b000000);  /* 0x1014a1928 */
    __ZdlPvm(x0, x0 - x0, 0x6b000000);  /* 0x1014a1988 */
    *(uint64_t *)(frame + 0x6666611a) = 0x0;  /* 0x1014a1994 */
    goto L_1014a19a8;  /* dispatch[0] */  /* 0x1014a19a4 */
    *(uint64_t *)(frame + 0x666660fa) = ((0xffffffffff2e1a84 | ~ 0x69300000) | ~ (0x69300000 | ~ 0xffffffffff2e1a84) > 0x7cba0000 ? 1 : 0);  /* 0x1014a1a0c */
    uint64_t v8_1a14 = dispatch_table_101ff8630[((0xffffffffff2e1a84 | ~ 0x69300000) | ~ (0x69300000 | ~ 0xffffffffff2e1a84) > 0x7cba0000 ? 1 : 0)];  /* 0x1014a1a14 */
    goto *(v8_1a14);  /* unresolved indirect jump */  /* 0x1014a1a2c */
    /* 0x1014a1a4c: umull x8, w8, w9 */
    /* [x22 + 0x8] = (t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a1a7c */
    *(uint64_t *)(frame + 0x666660ea) = ((0x9b606ffd >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x36600000 & 0x5d3e0000 < 0x36f30000 ? 1 : 0);  /* 0x1014a1a80 */
    uint64_t v8_1a88 = dispatch_table_101ff8640[((0x9b606ffd >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x36600000 & 0x5d3e0000 < 0x36f30000 ? 1 : 0)];  /* 0x1014a1a88 */
    goto *(v8_1a88);  /* unresolved indirect jump */  /* 0x1014a1a90 */
    /* [x22 + 0x8] = (t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a1a94 */
    /* 0x1014a1ab4: umull x8, w8, w9 */
    /* [x22 + 0x8] = (t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)); (untracked base) */  /* 0x1014a1ae4 */
    *(uint64_t *)(frame + 0x666660ea) = ((0x9b606ffd >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x36600000 & 0x5d3e0000 < 0x36f30000 ? 1 : 0);  /* 0x1014a1ae8 */
    uint64_t v8_1af0 = dispatch_table_101ff8640[((0x9b606ffd >> (*(uint32_t *)(0x1020f89ac + 0x20))) + 0x36600000 & 0x5d3e0000 < 0x36f30000 ? 1 : 0)];  /* 0x1014a1af0 */
    goto *(v8_1af0);  /* unresolved indirect jump */  /* 0x1014a1af8 */
    uint64_t v8_1b04 = ((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a1b04 */
    *(uint64_t *)(frame + 0x6666609a) = v8_1b04;  /* 0x1014a1b08 */
    goto *(dispatch_101ff8650[v8_1b04]);  /* table 101ff8650, 64 entries; first: 0x1014a1b1c, 0x1014a0ff0, 0x1014a2944, 0x1014a2948, 0x1014a2944, 0x1014a299c ... */  /* 0x1014a1b18 */
    goto L_1014a108c;  /* 0x1014a1b1c */
L_1014a1b20:;
    uint64_t v9_1b6c = (0xc8dc31db / 0x3cd07b82) + 0x68010000 - (0xc8dc31db / 0x3cd07b82) & 0x68010000 & 0x29b40000 & ~ 0x4c190000 - (0x4c190000 & ~ (0xc8dc31db / 0x3cd07b82) + 0x68010000 - (0xc8dc31db / 0x3cd07b82) & 0x68010000 & 0x29b40000);  /* 0x1014a1b6c */
    *(uint64_t *)(frame + 0x6666622a) = (v9_1b6c > 0x61ea0000 ? 1 : 0);  /* 0x1014a1b84 */
    *(uint64_t *)(frame + 0x6666621a) = 0x0;  /* 0x1014a1bdc */
    goto L_1014a1ba4;  /* dispatch[0] */  /* 0x1014a1bec */
    uint64_t t_1bf4 = sub_101548d44((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20, x0 - x0, 0x6b000000, (t_1588 + (x0 - 0xe6750000) >> (*(uint32_t *)(0x1020f89ac + 0x20))) + (*(uint32_t *)(0x1020f89ac + 0x20)), 0x1020f5268, a5);  /* 0x1014a1bf4 */
    __builtin_trap();  /* brk ##1 */  /* 0x1014a1bf8 */
L_1014a1bfc:;
    goto L_1014a2410;  /* 0x1014a1bfc */
L_1014a1c00:;
    goto L_1014a2410;  /* 0x1014a1c00 */
L_1014a1c04:;
    goto L_1014a2410;  /* 0x1014a1c04 */
L_1014a1c08:;
    uint64_t v11_1c48 = (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) | ~ 0xf6620000 * (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) & ~ 0xf6620000;  /* 0x1014a1c48 */
    uint64_t v11_1c60 = 0x2d0c0000 & ~ (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) | 0xf6620000 madd (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) & 0xf6620000;  /* 0x1014a1c60 */
    uint64_t v9_1c64 = (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) | 0xf6620000 madd (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) & 0xf6620000 & ~ 0x2d0c0000;  /* 0x1014a1c64 */
    *(uint64_t *)(frame + 0x666663da) = ((v9_1c64 - v11_1c60) < 0xa25b0000 ? 1 : 0);  /* 0x1014a1c7c */
    if (((v9_1c64 - v11_1c60) < 0xa25b0000 ) goto L_1014a220c;  /* 0x1014a1c8c */
    goto L_1014a220c;  /* 0x1014a1c8c */
    *(uint64_t *)(frame + 0x66665fba) = ((0x33e66f418cbf0000 & ~ 0x222d0000) != 0xdc490000 ? 1 : 0);  /* 0x1014a1cf0 */
    if (((0x33e66f418cbf0000 & ~ 0x222d0000) != 0xdc490000 ) goto L_1014a28d0;  /* 0x1014a1d00 */
    goto L_1014a28b4;  /* 0x1014a1d00 */
L_1014a1d04:;
    uint64_t v13_1d38 = (0x38e64c3ca86364d8 & ~ (dispatch_table_101ff8700[((0x33e66f418cbf0000 & ~ 0x222d0000) != 0xdc490000 ? 1 : 0)])) << (*(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a1d38 */
    uint64_t v13_1d3c = v13_1d38 - (0x38e64c3ca86364d8 ^ (dispatch_table_101ff8700[((0x33e66f418cbf0000 & ~ 0x222d0000) != 0xdc490000 ? 1 : 0)]));  /* 0x1014a1d3c */
    uint64_t v14_1d68 = (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) & 0xf6620000;  /* 0x1014a1d68 */
    *(uint64_t *)(v14_1d68) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d6c */
    *(uint64_t *)(v14_1d68 + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d6c */
    *(uint64_t *)(v14_1d68 + 0x1f) = 0;  /* 0x1014a1d70 */
    *(uint64_t *)(v14_1d68 + 0x24) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d74 */
    *(uint64_t *)(v14_1d68 + 0x34) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1d78 */
    *(uint64_t *)(frame + 0x66665f6a) = ((v13_1d3c | ~ 0x101ff8700) * 0xb4670000 == 0x95590000 ? 1 : 0);  /* 0x1014a1d7c */
    if (((v13_1d3c | ~ 0x101ff8700) * 0xb4670000 == 0x95590000 ) goto L_1014a1d04;  /* 0x1014a1d8c */
    goto L_1014a1d90;  /* 0x1014a1d8c */
    uint64_t v13_1d98 = ((0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) & 0xf6620000 + (*(uint32_t *)(0x1020f89ac + 0x20)) == (*(uint32_t *)(0x1020f89ac + 0x20)) ? 1 : 0);  /* 0x1014a1d98 */
    *(uint64_t *)(frame + 0x66665f5a) = v13_1d98;  /* 0x1014a1d9c */
    goto *(dispatch_101ff8740[v13_1d98]);  /* table 101ff8740, 64 entries; first: 0x1014a1db0, 0x1014a1e14, 0x1014a2c98, 0x1014a2c54, 0x1014a0b28, 0x1014a2c54 ... */  /* 0x1014a1dac */
    /* 0x1014a1dd0: umull x13, w13, w14 */
    uint64_t v13_1de4 = ((0x8008a59c & (*(uint32_t *)(v11_1c60 + 0x4b0))) + 0xca890000 >> (*(uint32_t *)(0x1020f89ac + 0x20)) < 0x5ebc0000 ? 1 : 0);  /* 0x1014a1de4 */
    *(uint64_t *)(frame + 0x66665f7a) = v13_1de4;  /* 0x1014a1de8 */
    goto *(dispatch_101ff8720[v13_1de4]);  /* table 101ff8720, 64 entries; first: 0x1014a1dfc, 0x1014a1d04, 0x1014a1d90, 0x1014a1d04, 0x1014a1db0, 0x1014a1e14 ... */  /* 0x1014a1df8 */
    uint64_t v13_1dfc = (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (0x36340000 & ~ (0xbc3877db & ~ 0x5679633c)) & 0xf6620000 + (*(uint32_t *)(0x1020f89ac + 0x20));  /* 0x1014a1dfc */
    *(uint64_t *)(v13_1dfc + 0x1f) = 0;  /* 0x1014a1e00 */
    *(uint64_t *)(v13_1dfc) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e04 */
    *(uint64_t *)(v13_1dfc + 0x8) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e04 */
    *(uint64_t *)(v13_1dfc + 0x24) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e08 */
    *(uint64_t *)(v13_1dfc + 0x34) = *(uint32_t *)(0x1020f89ac + 0x20);  /* 0x1014a1e0c */
    goto L_1014a1d04;  /* 0x1014a1e10 */
L_1014a1e14:;
    *(uint64_t *)(frame + 0x66665f4a) = 0x1;  /* 0x1014a1e5c */
    goto L_1014a2c54;  /* dispatch[1] */  /* 0x1014a1e74 */
    /* 0x1014a1ea8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x6666650a) = ((0xaed75d0c & ~ 0xa7742c60) - 0x101ff83c0 + 0x1e10000 >> (*(uint32_t *)(0x1020f89ac + 0x20)) > 0xe0400000 ? 1 : 0);  /* 0x1014a1ec4 */
    uint64_t v11_1ecc = dispatch_table_101ff82c0[((0xaed75d0c & ~ 0xa7742c60) - 0x101ff83c0 + 0x1e10000 >> (*(uint32_t *)(0x1020f89ac + 0x20)) > 0xe0400000 ? 1 : 0)];  /* 0x1014a1ecc */
    goto *(v11_1ecc);  /* unresolved indirect jump */  /* 0x1014a1ed4 */
    *(uint64_t *)(0x101ff8750 + 0xca8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28);  /* 0x1014a1ed8 */
    *(uint64_t *)(frame + 0x6666641a) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28);  /* 0x1014a1ef0 */
    goto *(0x8008a8d3014a27a0);  /* unresolved indirect jump */  /* 0x1014a1f00 */
    /* 0x1014a1f08: fcmp d1, #0.0 */
    *(uint64_t *)(frame + 0x666663ea) = ((0xaed75d0c & ~ 0xa7742c60) - 0x101ff83c0 + 0x1e10000 >> (*(uint32_t *)(0x1020f89ac + 0x20)) != 0xe0400000 ? 1 : 0);  /* 0x1014a1f10 */
    uint64_t v9_1f18 = dispatch_table_101ff83b0[((0xaed75d0c & ~ 0xa7742c60) - 0x101ff83c0 + 0x1e10000 >> (*(uint32_t *)(0x1020f89ac + 0x20)) != 0xe0400000 ? 1 : 0)];  /* 0x1014a1f18 */
    goto *(v9_1f18);  /* unresolved indirect jump */  /* 0x1014a1f20 */
    /* 0x1014a1f54: umull x8, w8, w9 */
    uint64_t v8_1f5c = (0x724f944b08240000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28))) & (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28));  /* 0x1014a1f5c */
    *(uint64_t *)(frame + 0x6666656a) = (v8_1f5c < 0xa8460000 ? 1 : 0);  /* 0x1014a1f70 */
    if ((v8_1f5c < 0xa8460000 ) goto L_1014a1fc4;  /* 0x1014a1f80 */
    goto L_1014a1f84;  /* 0x1014a1f80 */
    uint64_t t_1fa8 = sub_1015cfa80(*(uint64_t *)(0x1020f8000 + 0x9a0), 0x1bf00000, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28), *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28) + 0x1014a2000, 0x1020f5268, a5);  /* 0x1014a1fa8 */
    *(uint64_t *)(0x8008a8d3014a27a0 + 0xc90) = t_1fa8;  /* 0x1014a1fb0 */
    /* 0x1014a1fbc: fadd d0, d8, d0 */
    *(uint64_t *)(0x0 + 0xc98) = 0x66666666;  /* 0x1014a1fc0 */
    /* 0x1014a1ffc: umull x8, w8, w9 */
    uint64_t t_2040 = sub_1015cfa80(*(uint64_t *)(0x1020f8000 + 0x9a0), 0x1bf00000, 0x66666666, 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2040 */
    *(uint64_t *)(0x8008a8d3014a27a0 + 0xc90) = t_2040;  /* 0x1014a2058 */
    /* 0x1014a2064: fadd d0, d8, d0 */
    *(uint64_t *)(0x0 + 0xc98) = 0x66666666;  /* 0x1014a2068 */
    *(uint64_t *)(frame + 0x6666655a) = ((0xfb7fbdf7 & ~ 0xb0190000) - (0xb0190000 & ~ 0xfb7fbdf7) & 0xc5816666 >> 0x66666666 >> 0x66666666 > 0xb906666 ? 1 : 0);  /* 0x1014a206c */
    uint64_t v8_2074 = dispatch_table_101ff8280[((0xfb7fbdf7 & ~ 0xb0190000) - (0xb0190000 & ~ 0xfb7fbdf7) & 0xc5816666 >> 0x66666666 >> 0x66666666 > 0xb906666 ? 1 : 0)];  /* 0x1014a2074 */
    goto *(v8_2074);  /* unresolved indirect jump */  /* 0x1014a207c */
    *(uint64_t *)(frame + 0x666663ba) = 0xb906666;  /* 0x1014a2084 */
    goto *(dispatch_101ff83e0[0xb906666]);  /* table 101ff83e0, 46 entries; first: 0x1014a20a0, 0x1014a2098, 0x1014a2b98, 0x1014a2bbc, 0x1014a0dbc, 0x1014a2b98 ... */  /* 0x1014a2094 */
    uint64_t t_2098 = sub_1014a300c(t_2040, 0x1bf00000, 0x66666666, 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2098 */
L_1014a20a0:;
    *(uint64_t *)(frame + 0x66665e8a) = ((0x5817d08a7ba881bc & ~ 0xce1b6666) < 0xe8a26666 ? 1 : 0);  /* 0x1014a20f4 */
    *(uint64_t *)(frame + 0x66665e7a) = 0x0;  /* 0x1014a2148 */
    goto L_1014a2118;  /* dispatch[0] */  /* 0x1014a2158 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014a21a0;  /* 0x1014a2170 */
L_1014a2174:;
    return 0x66666666;  /* 0x1014a219c */
L_1014a21a0:;
    ___stack_chk_fail(0x66666666, 0x1bf00000, 0x66666666);  /* 0x1014a21a0 */
    /* 0x1014a21e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x6666651a) = ((0xf9536e6e >> 0x66666666) > 0x70456666 ? 1 : 0);  /* 0x1014a21f8 */
    if (((0xf9536e6e >> 0x66666666) > 0x70456666 ) goto L_1014a1e78;  /* 0x1014a2208 */
    goto L_1014a1e78;  /* 0x1014a2208 */
    /* 0x1014a2234: umull x9, w9, w10 */
    /* 0x1014a2258: fsub d1, d10, d0 */
    /* 0x1014a225c: fmov d2, #1.00000000 */
    /* 0x1014a2260: fcmp d1, d2 */
    *(uint64_t *)(frame + 0x666663ca) = ((0xb864e44c >> 0x66666666) * 0x112e6666 == 0x76386666 ? 1 : 0);  /* 0x1014a2268 */
    if (((0xb864e44c >> 0x66666666) * 0x112e6666 == 0x76386666 ) goto L_1014a220c;  /* 0x1014a2278 */
    goto L_1014a2080;  /* 0x1014a2278 */
    uint64_t v8_22b8 = (0x95e16666 & ~ 0xc67ffff1) | (0xc67ffff1 & ~ 0x95e16666) ^ (0x95e16666 & ~ 0x3d9682ba) | (0x3d9682ba & ~ 0x95e16666) | ~ (0xc67ffff1 | ~ 0x3d9682ba);  /* 0x1014a22b8 */
    *(uint64_t *)(frame + 0x6666639a) = ((v8_22b8 & 0xddee6666) + (v8_22b8 | 0xddee6666) & 0xac26666 - 0x76196666 + 0x1702dcccc < 0x47606666 ? 1 : 0);  /* 0x1014a2308 */
    uint64_t v8_2310 = dispatch_table_101ff83f0[((v8_22b8 & 0xddee6666) + (v8_22b8 | 0xddee6666) & 0xac26666 - 0x76196666 + 0x1702dcccc < 0x47606666 ? 1 : 0)];  /* 0x1014a2310 */
    goto *(v8_2310);  /* unresolved indirect jump */  /* 0x1014a2318 */
    /* 0x1014a2370: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x666664ba) = ((0x8b150420 >> 0x66666666) < 0x321b6666 ? 1 : 0);  /* 0x1014a2388 */
    if (((0x8b150420 >> 0x66666666) < 0x321b6666 ) goto L_1014a2574;  /* 0x1014a23a4 */
    goto L_1014a254c;  /* 0x1014a23a4 */
    /* 0x1014a23d4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x6666645a) = ((0x15f9ff2f >> 0x66666666) | 0x28c46666 & 0x66666666 > 0xb68a6666 ? 1 : 0);  /* 0x1014a23fc */
    if (((0x15f9ff2f >> 0x66666666) | 0x28c46666 & 0x66666666 > 0xb68a6666 ) goto L_1014a2b2c;  /* 0x1014a240c */
    goto L_1014a2b34;  /* 0x1014a240c */
L_1014a2410:;
    uint64_t v10_2454 = (0xe08e30c4 & ~ 0x56e196b) - (0x56e196b & ~ 0xe08e30c4) & 0x935f6666 | ~ (0xe08e30c4 & ~ 0x56e196b) - (0x56e196b & ~ 0xe08e30c4) | ~ 0x935f6666;  /* 0x1014a2454 */
    uint64_t v10_2494 = (0x30046666 & ~ (v10_2454 + 0xfde26666)) | (v10_2454 + 0xfde26666) & ~ 0x30046666 ^ 0x84276666 | ~ (v10_2454 + 0xfde26666) | ~ 0xb4236666;  /* 0x1014a2494 */
    *(uint64_t *)(frame + 0x66665fea) = (v10_2494 != 0x9aa46666 ? 1 : 0);  /* 0x1014a24a8 */
    if ((v10_2494 != 0x9aa46666 ) goto L_1014a24c0;  /* 0x1014a24bc */
    goto L_1014a24c0;  /* 0x1014a24bc */
    *(uint64_t *)(frame + 0x66665fda) = ((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ? 1 : 0);  /* 0x1014a251c */
    if (((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ) goto L_1014a2530;  /* 0x1014a252c */
    goto L_1014a24c0;  /* 0x1014a252c */
    *(uint64_t *)(frame + 0x66665fca) = ((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 == 0x66666666 ? 1 : 0);  /* 0x1014a2538 */
    uint64_t v8_2540 = dispatch_table_101ff86f0[((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 == 0x66666666 ? 1 : 0)];  /* 0x1014a2540 */
    goto *(v8_2540);  /* unresolved indirect jump */  /* 0x1014a2548 */
    *(uint64_t *)(0x81236600) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a2550 */
    *(uint64_t *)(0x81236600 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a2550 */
    *(uint64_t *)(0x81236600 + 0x20) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a2558 */
    *(uint64_t *)(0x81236600 + 0x28) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a2558 */
    /* 0x1014a255c: fcmp s0, #0.0 */
    *(uint64_t *)(0xe1866666 + 0x9a8) = (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20)) csinc 0;  /* 0x1014a2568 */
    *(uint64_t *)(0x101ff86f0 + 0xca8) = 0;  /* 0x1014a2570 */
    uint64_t v14_2598 = (dispatch_table_101ff86e0[((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ? 1 : 0)]) | ~ (0x6d91ced8 | ~ 0x101ff86e0) & 0x16dffcef8;  /* 0x1014a2598 */
    *(uint64_t *)(0x81236600 + 0x20) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a25b4 */
    *(uint64_t *)(0x81236600 + 0x28) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20);  /* 0x1014a25b4 */
    *(uint64_t *)(0x81236600) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a25bc */
    *(uint64_t *)(0x81236600 + 0x8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a25bc */
    /* 0x1014a25c0: fcmp s0, #0.0 */
    *(uint64_t *)(0xe1866666 + 0x9a8) = (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)))) csinc 0;  /* 0x1014a25cc */
    *(uint64_t *)(0x101ff86f0 + 0xca8) = 0;  /* 0x1014a25d4 */
    *(uint64_t *)(frame + 0x666664aa) = ((0x6d91ced8 | ~ 0x101ff86e0) & 0x16dffcef8 + v14_2598 == 0x90790000 ? 1 : 0);  /* 0x1014a25d8 */
    if (((0x6d91ced8 | ~ 0x101ff86e0) & 0x16dffcef8 + v14_2598 == 0x90790000 ) goto L_1014a254c;  /* 0x1014a25e8 */
    goto L_1014a227c;  /* 0x1014a25e8 */
    *(uint64_t *)(0 + 0xc90) = 0;  /* 0x1014a25ec */
    *(uint64_t *)(0x0 + 0xc98) = 0;  /* 0x1014a25f0 */
    uint64_t v12_2634 = (0x40200000 | ~ (dispatch_table_101ff86e0[((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ? 1 : 0)])) * (0x40200000 & ~ (dispatch_table_101ff86e0[((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ? 1 : 0)]));  /* 0x1014a2634 */
    uint64_t v11_2640 = (0x40200000 | (dispatch_table_101ff86e0[((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ? 1 : 0)])) madd (0x40200000 & (dispatch_table_101ff86e0[((0x71c6666 | ~ 0x10080200 + 0x10080200) + 0x66666666 < 0x2fcf6666 ? 1 : 0)]));  /* 0x1014a2640 */
    *(uint64_t *)(0 + 0xc90) = 0;  /* 0x1014a2660 */
    *(uint64_t *)(0x0 + 0xc98) = 0;  /* 0x1014a2664 */
    *(uint64_t *)(frame + 0x6666647a) = ((v11_2640 | 0xa70e0000) > 0x2b050000 ? 1 : 0);  /* 0x1014a2668 */
    /* 0x1014a2674: movi d0, #0000000000000000 */
    if (((v11_2640 | 0xa70e0000) > 0x2b050000 ) goto L_1014a1ed8;  /* 0x1014a267c */
    goto L_1014a25f4;  /* 0x1014a267c */
    goto L_1014a2410;  /* 0x1014a2680 */
L_1014a2684:;
    /* 0x1014a2684: scvtf d10, x8 */
    *(uint64_t *)(frame + 0x6666657a) = 0x101ff86f0;  /* 0x1014a2690 */
    goto *(dispatch_101ff8260[0x101ff86f0]);  /* table 101ff8260, 64 entries; first: 0x1014a1f24, 0x1014a26a8, 0x1014a1f84, 0x1014a1fc4, 0x1014a26a8, 0x1014a1fc4 ... */  /* 0x1014a26a4 */
    /* 0x1014a26ac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x20) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b0 */
    *(uint64_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x28) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b0 */
    *(uint64_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b4 */
    *(uint64_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)) + 0x8) = *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)));  /* 0x1014a26b4 */
    /* 0x1014a26b8: fdiv d10, d10, d9 */
    uint64_t t_26c4 = sub_1014a2d34(0, (*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)), *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a26c4 */
    *(uint64_t *)(frame + 0x6666653a) = t_26c4;  /* 0x1014a26c8 */
    goto *(dispatch_101ff8290[t_26c4]);  /* table 101ff8290, 64 entries; first: 0x1014a23a8, 0x1014a26e8, 0x1014a21a4, 0x1014a2714, 0x1014a1e78, 0x1014a1e78 ... */  /* 0x1014a26e4 */
    /* 0x1014a26ec: fmov w10, s0 */
    uint64_t v10_26f0 = dispatch_table_101ff8290[t_26c4] & (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a26f0 */
    *(uint64_t *)(frame + 0x6666652a) = (v10_26f0 > (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)))) ? 1 : 0);  /* 0x1014a2700 */
    uint64_t v10_2708 = dispatch_table_101ff82a0[(v10_26f0 > (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20)))) ? 1 : 0)];  /* 0x1014a2708 */
    goto *(v10_2708);  /* unresolved indirect jump */  /* 0x1014a2710 */
    /* 0x1014a274c: eon w11, w11, w12 */
    uint64_t v11_276c = ((0x55838b79 & ~ 0x6c6f4001) & ~ 0x30890000 + (0x6c9f0000 & ~ (0x55838b79 & ~ 0x6c6f4001) & ~ 0x30890000) + 0xbd9d0000 < 0x20680000 ? 1 : 0);  /* 0x1014a276c */
    *(uint64_t *)(frame + 0x6666648a) = v11_276c;  /* 0x1014a2770 */
    goto *(dispatch_101ff8330[v11_276c]);  /* table 101ff8330, 64 entries; first: 0x1014a25f4, 0x1014a25ec, 0x1014a25f4, 0x1014a1ed8, 0x1014a2b34, 0x1014a2b2c ... */  /* 0x1014a2784 */
    *(uint64_t *)(frame + 0x6666604a) = 0;  /* 0x1014a278c */
    goto *(0x8008a8d3014a0a20);  /* unresolved indirect jump */  /* 0x1014a279c */
    /* 0x1014a27d8: umull x11, w11, w12 */
    uint64_t v12_27ec = ((0x59b2605555e49000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))))) < 0xeddc0000 ? 1 : 0);  /* 0x1014a27ec */
    /* 0x1014a27f4: fcmp d1, #0.0 */
    uint64_t v11_27f8 = ((0x59b2605555e49000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))))) == 0xeddc0000 ? 1 : 0);  /* 0x1014a27f8 */
    /* 0x1014a27fc: fsub d2, d8, d1 */
    /* 0x1014a2808: fcmp d2, d3 */
    *(uint64_t *)(frame + 0x6666640a) = v12_27ec;  /* 0x1014a2810 */
    goto *(dispatch_101ff8390[v12_27ec]);  /* table 101ff8390, 56 entries; first: 0x1014a27a0, 0x1014a2824, 0x1014a227c, 0x1014a1f04, 0x1014a20a0, 0x1014a1c08 ... */  /* 0x1014a2820 */
    *(uint64_t *)(frame + 0x666663fa) = v11_27f8 csinc 0;  /* 0x1014a2824 */
    goto *(dispatch_101ff83a0[v11_27f8 csinc 0]);  /* table 101ff83a0, 54 entries; first: 0x1014a227c, 0x1014a1f04, 0x1014a20a0, 0x1014a1c08, 0x1014a220c, 0x1014a220c ... */  /* 0x1014a2834 */
    /* 0x1014a2838: fcmp d1, #0.0 */
    uint64_t v10_283c = ((0x59b2605555e49000 >> (*(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))))) != 0xeddc0000 ? 1 : 0);  /* 0x1014a283c */
    *(uint64_t *)(frame + 0x6666643a) = v10_283c;  /* 0x1014a2840 */
    /* 0x1014a284c: fmov d0, d10 */
    goto *(dispatch_101ff8370[v10_283c]);  /* table 101ff8370, 60 entries; first: 0x1014a1ed8, 0x1014a285c, 0x1014a27a0, 0x1014a27a0, 0x1014a27a0, 0x1014a2824 ... */  /* 0x1014a2858 */
    *(uint64_t *)(frame + 0x6666641a) = 0x9999999a;  /* 0x1014a2870 */
    /* 0x1014a287c: fmov d0, d1 */
    goto *(0x8008a8d3014a27a0);  /* unresolved indirect jump */  /* 0x1014a2884 */
    *(uint64_t *)(frame + 0x666664ca) = 0xd8c999a;  /* 0x1014a2888 */
    goto *(dispatch_101ff8300[0xd8c999a]);  /* table 101ff8300, 64 entries; first: 0x1014a2714, 0x1014a231c, 0x1014a254c, 0x1014a2574, 0x1014a227c, 0x1014a254c ... */  /* 0x1014a2898 */
    *(uint64_t *)(frame + 0x6666604a) = 0;  /* 0x1014a28a0 */
    goto *(0x8008a8d3014a0a20);  /* unresolved indirect jump */  /* 0x1014a28b0 */
    uint64_t v8_28c0 = (*(uint64_t *)(0xb0196666 + 0x10)) - 0x5a59d93b7dab0000 - (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10;  /* 0x1014a28c0 */
    __ZdlPvm((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, v8_28c0 + 0x5a59d93b7dab0000, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a28cc */
    uint64_t v26_2910 = ((0x87b5358e09ad56a6 & ~ 0x1bf00000) | ~ 0x22c70000 & ~ (0x22c70000 & ~ (0x87b5358e09ad56a6 & ~ 0x1bf00000)) >= 0xb437999a ? 1 : 0);  /* 0x1014a2910 */
    uint64_t v1_291c = (*(uint64_t *)(0xb0196666 + 0x10)) - (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10;  /* 0x1014a291c */
    __ZdlPvm((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, v1_291c, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2924 */
    *(uint64_t *)(frame + 0x66665faa) = v26_2910;  /* 0x1014a2928 */
    goto *(dispatch_101ff8710[v26_2910]);  /* table 101ff8710, 64 entries; first: 0x1014a28b4, 0x1014a293c, 0x1014a1dfc, 0x1014a1d04, 0x1014a1d90, 0x1014a1d04 ... */  /* 0x1014a2938 */
    __Unwind_Resume(dispatch_table_101ff8340[((v11_2640 | 0xa70e0000) > 0x2b050000 ? 1 : 0)], v1_291c, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2940 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, v1_291c, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2944 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, v1_291c, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2984 */
    *(uint64_t *)(frame + 0x6666606a) = 0x1;  /* 0x1014a2988 */
    goto L_1014a299c;  /* dispatch[1] */  /* 0x1014a2998 */
    /* 0x1014a299c: scvtf d0, x0 */
    /* 0x1014a29a0: fdiv d0, d0, d9 */
    uint64_t t_29b0 = sub_1015d7848(0x19ba8e99a, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a29b0 */
    uint64_t v8_29fc = (0x91254299 / 0x6bec8040) + 0x3fc8999a + 0x3f05999a - (0x91254299 / 0x6bec8040) + 0x3fc8999a & 0x3f05999a + (0x91254299 / 0x6bec8040) + 0x3fc8999a + 0x3f05999a - (0x91254299 / 0x6bec8040) + 0x3fc8999a & 0x3f05999a ^ 0xc1c8999a;  /* 0x1014a29fc */
    uint64_t v8_2a00 = v8_29fc - (0x91254299 / 0x6bec8040) + 0x3fc8999a + 0x3f05999a - (0x91254299 / 0x6bec8040) + 0x3fc8999a & 0x3f05999a & ~ 0xc1c8999a;  /* 0x1014a2a00 */
    *(uint64_t *)(frame + 0x6666605a) = (v8_2a00 == 0xfdbf999a ? 1 : 0);  /* 0x1014a2a14 */
    if ((v8_2a00 == 0xfdbf999a ) goto L_1014a2788;  /* 0x1014a2a24 */
    goto L_1014a289c;  /* 0x1014a2a24 */
    _CFAbsoluteTimeGetCurrent(t_29b0, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a28 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a2c */
    uint64_t v20_2a74 = ((0x7994f15f / 0x38a4aaa7) & ~ 0x1bf00000 - (0x1bf00000 & ~ (0x7994f15f / 0x38a4aaa7)) + 0xb719999a ^ 0x1aa0999a < 0xd079999a ? 1 : 0);  /* 0x1014a2a74 */
    uint64_t t_2a78 = (uint64_t)_CFAbsoluteTimeGetCurrent(0, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a78 */
    /* 0x1014a2a7c: fmov d8, d0 */
    uint64_t t_2a80 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_2a78, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2a80 */
    /* 0x1014a2a98: fcmp d8, d0 */
    /* 0x1014a2a9c: ccmp x0, #0, #4, lt */
    uint64_t v9_2aa0 = ((0x7994f15f / 0x38a4aaa7) & ~ 0x1bf00000 - (0x1bf00000 & ~ (0x7994f15f / 0x38a4aaa7)) + 0xb719999a ^ 0x1aa0999a != 0xd079999a ? 1 : 0);  /* 0x1014a2aa0 */
    *(uint64_t *)(frame + 0x6666658a) = v20_2a74;  /* 0x1014a2aa4 */
    goto *(dispatch_101ff8250[v20_2a74]);  /* table 101ff8250, 64 entries; first: 0x1014a2a28, 0x1014a2684, 0x1014a1f24, 0x1014a26a8, 0x1014a1f84, 0x1014a1fc4 ... */  /* 0x1014a2ab4 */
    /* 0x1014a2b08: fcmp s0, #0.0 */
    /* 0x1014a2b10: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x666664da) = ((0x31d42ab7 & ~ 0xc139c2cc - 0x122c21332) ^ 0xd7a70000 madd 0xe20d0000 < 0xd3d90000 ? 1 : 0);  /* 0x1014a2b18 */
    if (((0x31d42ab7 & ~ 0xc139c2cc - 0x122c21332) ^ 0xd7a70000 madd 0xe20d0000 < 0xd3d90000 ) goto L_1014a2ab8;  /* 0x1014a2b28 */
    goto L_1014a2888;  /* 0x1014a2b28 */
    *(uint64_t *)(v20_2a74 + 0xc90) = 0;  /* 0x1014a2b2c */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x1014a2b30 */
    uint64_t v12_2b54 = (0x1bd3275fe | ~ ((0x31d42ab7 & ~ 0xc139c2cc - 0x122c21332) ^ 0xd7a70000 madd 0xe20d0000 != 0xd3d90000 ? 1 : 0) csinc 0) - (dispatch_table_101ff82f0[((0x31d42ab7 & ~ 0xc139c2cc - 0x122c21332) ^ 0xd7a70000 madd 0xe20d0000 < 0xd3d90000 ? 1 : 0)]);  /* 0x1014a2b54 */
    /* 0x1014a2b60: umull x12, w12, w13 */
    *(uint64_t *)(v20_2a74 + 0xc90) = 0;  /* 0x1014a2b78 */
    *(uint64_t *)(0x1020f5000 + 0xc98) = 0;  /* 0x1014a2b7c */
    *(uint64_t *)(frame + 0x6666644a) = ((v12_2b54 >> (*(uint32_t *)(0x1020f5000 + 0xc98))) > 0xdb570000 ? 1 : 0);  /* 0x1014a2b84 */
    if (((v12_2b54 >> (*(uint32_t *)(0x1020f5000 + 0xc98))) > 0xdb570000 ) goto L_1014a2b2c;  /* 0x1014a2b94 */
    goto L_1014a2838;  /* 0x1014a2b94 */
    uint64_t t_2b98 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(*(uint64_t *)(0x1020f5000 + 0xc90), 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2b98 */
    /* 0x1014a2b9c: scvtf d0, x0 */
    /* 0x1014a2ba0: fdiv d0, d0, d9 */
    uint64_t t_2bb0 = sub_1015d6b00(*(uint32_t *)(v9_2aa0 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2bb0 */
    uint64_t t_2bb8 = sub_1015d6c98(*(uint32_t *)(v9_2aa0 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2bb8 */
    /* 0x1014a2bfc: umull x9, w8, w9 */
    uint64_t v8_2c04 = (0x1adc93bd & ~ 0xe3eb79b0 - 0x1adc93bd + 0xf937ea0d) & 0xe2df0000 + 0x53350000 - (0x4900000 >> (*(uint32_t *)(v9_2aa0 + 0xca8)));  /* 0x1014a2c04 */
    uint64_t t_2c1c = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_2bb8, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))));  /* 0x1014a2c1c */
    /* 0x1014a2c20: scvtf d0, x0 */
    /* 0x1014a2c24: fdiv d0, d0, d9 */
    uint64_t t_2c34 = sub_1015d6b00(*(uint32_t *)(v9_2aa0 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2c34 */
    uint64_t t_2c3c = sub_1015d6c98(*(uint32_t *)(v9_2aa0 + 0xca8) + 0x1020f5000, 0xb0196666, *(uint32_t *)((*(uint32_t *)(0x1020f89ac + 0x20)) + (*(uint32_t *)(0x1020f89ac + 0x20))), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2c3c */
    *(uint64_t *)(frame + 0x6666638a) = (0x6bb0000 == (0x4900000 >> (*(uint32_t *)(v9_2aa0 + 0xca8))) + v8_2c04 ? 1 : 0);  /* 0x1014a2c40 */
    if ((0x6bb0000 == (0x4900000 >> (*(uint32_t *)(v9_2aa0 + 0xca8))) + v8_2c04 ) goto L_1014a2b98;  /* 0x1014a2c50 */
    goto L_1014a0dbc;  /* 0x1014a2c50 */
    _bzero((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (*(uint32_t *)(v9_2aa0 + 0xca8)), *(uint32_t *)(v9_2aa0 + 0xca8));  /* 0x1014a2c5c */
    /* 0x1014a2c60: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xa00) = *(uint32_t *)(v9_2aa0 + 0xca8);  /* 0x1014a2c64 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x9f0) = *(uint32_t *)(v9_2aa0 + 0xca8);  /* 0x1014a2c68 */
    uint64_t t_2c78 = (uint64_t)_memcpy(0xb0196666, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, *(uint32_t *)(v9_2aa0 + 0xca8));  /* 0x1014a2c78 */
    uint64_t t_2c84 = sub_10154915c(*(uint32_t *)(v9_2aa0 + 0xca8) + 0xb0196666, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (*(uint32_t *)(v9_2aa0 + 0xca8)), *(uint32_t *)(v9_2aa0 + 0xca8), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2c84 */
    _memcpy(*(uint32_t *)(v9_2aa0 + 0xca8) + 0xb0196666, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (*(uint32_t *)(v9_2aa0 + 0xca8)), *(uint32_t *)(v9_2aa0 + 0xca8));  /* 0x1014a2c94 */
    /* 0x1014a2cc0: umull x8, w8, w9 */
    _bzero((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (*(uint32_t *)(v9_2aa0 + 0xca8)), *(uint32_t *)(v9_2aa0 + 0xca8));  /* 0x1014a2ce0 */
    /* 0x1014a2ce4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0xa00) = *(uint32_t *)(v9_2aa0 + 0xca8);  /* 0x1014a2ce8 */
    *(uint64_t *)((frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + 0x9f0) = *(uint32_t *)(v9_2aa0 + 0xca8);  /* 0x1014a2cec */
    uint64_t t_2cfc = (uint64_t)_memcpy(0xb0196666, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10, *(uint32_t *)(v9_2aa0 + 0xca8));  /* 0x1014a2cfc */
    uint64_t t_2d08 = sub_10154915c(*(uint32_t *)(v9_2aa0 + 0xca8) + 0xb0196666, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (*(uint32_t *)(v9_2aa0 + 0xca8)), *(uint32_t *)(v9_2aa0 + 0xca8), 0x167b08666, 0x1020f5268, a5);  /* 0x1014a2d08 */
    _memcpy(*(uint32_t *)(v9_2aa0 + 0xca8) + 0xb0196666, (frame + 0x66665b96) - 0x20 - 0x10 - 0x40 - 0xa10 - 0xa0 - 0x20 - 0x10 - 0x40 - 0xa10 + (*(uint32_t *)(v9_2aa0 + 0xca8)), *(uint32_t *)(v9_2aa0 + 0xca8));  /* 0x1014a2d18 */
    *(uint64_t *)(frame + 0x66665f3a) = ((0xfe844af5 >> (*(uint32_t *)(v9_2aa0 + 0xca8))) == 0x5b210000 ? 1 : 0);  /* 0x1014a2d20 */
    if (((0xfe844af5 >> (*(uint32_t *)(v9_2aa0 + 0xca8))) == 0x5b210000 ) goto L_1014a2c54;  /* 0x1014a2d30 */
    goto L_1014a0b28;  /* 0x1014a2d30 */
}

// ---- 0x1014a2d34..0x1014a300c (182 insns) ----
uint64_t sub_1014a2d34(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_2e4c;
    uint64_t t_2ea4;
    uint64_t t_2f90;
    uint64_t t_2ff4;
    uint64_t v10_2f38;
    uint64_t v8_2f44;
    uint64_t v9_2ecc;
L_1014a2d34:;
    *(uint64_t *)(frame + 0x74) = 0x101ff87f0;  /* 0x1014a2d64 */
    *(uint64_t *)(frame + 0x70) = ((0x9ca223f45567c7fd & ~ 0xe17158db - 0x394447e9097e6723) * 0x53c62e00 != 0x3177f77e ? 1 : 0);  /* 0x1014a2dd4 */
    *(uint64_t *)(frame + 0x64) = 0x101ff8800;  /* 0x1014a2de4 */
    *(uint64_t *)(frame + 0x54) = 0x101ff8810;  /* 0x1014a2df0 */
    *(uint64_t *)(frame + 0x44) = 0x101ff8820;  /* 0x1014a2dfc */
    *(uint64_t *)(frame + 0x34) = 0x101ff8830;  /* 0x1014a2e08 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x1014a2e14 */
    *(uint64_t *)(frame + 0x20) = 0x3e1;  /* 0x1014a2e1c */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x1014a2e28 */
    *(uint64_t *)(frame + 0x10) = 0x3dc;  /* 0x1014a2e30 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1014a2e34 */
    *(uint64_t *)(frame + 0x0) = 0x3df;  /* 0x1014a2e3c */
    if (((0x9ca223f45567c7fd & ~ 0xe17158db - 0x394447e9097e6723) * 0x53c62e00 != 0x3177f77e ) goto L_1014a2e50;  /* 0x1014a2e44 */
    goto L_1014a2e48;  /* 0x1014a2e44 */
    uint64_t t_2e4c = sub_1015c6474(a0, a1, a2, a3, a4, a5);  /* 0x1014a2e4c */
    /* 0x1014a2e88: umull x8, w8, w9 */
    uint64_t t_2ea4 = sub_1015c6474(a0, a1, a2, a3, a4, a5);  /* 0x1014a2ea4 */
    *(uint64_t *)(frame + 0x60) = ((0xc3677333 | ~ 0x567ffb7d) & ~ (0xc3677333 & ~ 0x567ffb7d) * 0x9a21dc5f >> 0x3f < 0xcf289bfe ? 1 : 0);  /* 0x1014a2ec4 */
    uint64_t v9_2ecc = dispatch_table_101ff8800[((0xc3677333 | ~ 0x567ffb7d) & ~ (0xc3677333 & ~ 0x567ffb7d) * 0x9a21dc5f >> 0x3f < 0xcf289bfe ? 1 : 0)];  /* 0x1014a2ecc */
    goto *(v9_2ecc);  /* unresolved indirect jump */  /* 0x1014a2ed4 */
    *(uint64_t *)(frame + 0x50) = ((a2 - 0x800000000000) < a0 ? 0 : ((a2 - 0x1) >= 0x10 ? 0 : t_2ea4));  /* 0x1014a2edc */
    goto *(dispatch_101ff8810[((a2 - 0x800000000000) < a0 ? 0 : ((a2 - 0x1) >= 0x10 ? 0 : t_2ea4))]);  /* table 101ff8810, 64 entries; first: 0x1014a2f6c, 0x1014a2ef0, 0x1014a2f94, 0x1014a2f84, 0x1014a2f84, 0x1014a2f6c ... */  /* 0x1014a2eec */
    uint64_t v10_2f38 = (0xf8aab033 & ~ 0x89438def) << 0x1 - 0x71e93ddc & ~ 0x5ffdb0bd * (0x5ffdb0bd & ~ (0xf8aab033 & ~ 0x89438def) << 0x1 - 0x71e93ddc);  /* 0x1014a2f38 */
    uint64_t v8_2f44 = (0xf8aab033 & ~ 0x89438def) << 0x1 - 0x71e93ddc | 0x5ffdb0bd madd (0xf8aab033 & ~ 0x89438def) << 0x1 - 0x71e93ddc & 0x5ffdb0bd;  /* 0x1014a2f44 */
    *(uint64_t *)(frame + 0x40) = (v8_2f44 > 0xb1659e39 ? 1 : 0);  /* 0x1014a2f58 */
    if ((v8_2f44 > 0xb1659e39 ) goto L_1014a2f84;  /* 0x1014a2f68 */
    goto L_1014a2f94;  /* 0x1014a2f68 */
    return 0x0;  /* 0x1014a2f80 */
    uint64_t t_2f90 = sub_100fe7cbc(a0, a1, a2, a3, a4, a5);  /* 0x1014a2f90 */
    /* 0x1014a2fc8: umull x9, w8, w9 */
    uint64_t t_2ff4 = sub_100fe7cbc(a0, a1, a2, a3, a4, a5);  /* 0x1014a2ff4 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x1014a2ff8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a3008 */
}

// ---- 0x1014a300c..0x1014a3788 (479 insns) ----
uint64_t sub_1014a300c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x510];
    uint64_t t_31a4;
    uint64_t t_31a8;
    uint64_t t_31b4;
    uint64_t t_31c0;
    uint64_t t_31cc;
    uint64_t t_32a0;
    uint64_t t_32a4;
    uint64_t t_32b0;
    uint64_t t_32bc;
    uint64_t t_32c8;
    uint64_t t_3600;
    uint64_t t_360c;
    uint64_t t_369c;
    uint64_t t_36a8;
    uint64_t v10_341c;
    uint64_t v1_3768;
    uint64_t v8_35b4;
    uint64_t v9_3350;
    uint64_t v9_3420;
L_1014a300c:;
    *(uint64_t *)(frame + 0xb10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014a3044 */
    *(uint64_t *)(frame + 0xb08) = 0x101ff8840;  /* 0x1014a3050 */
    *(uint64_t *)(frame + 0xb04) = 0x0;  /* 0x1014a309c */
    *(uint64_t *)(frame + 0xaf8) = 0x101ff8850;  /* 0x1014a30b4 */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x1014a30b8 */
    *(uint64_t *)(frame + 0xae4) = 0x3e6;  /* 0x1014a30c0 */
    *(uint64_t *)(frame + 0xad8) = 0x101ff8860;  /* 0x1014a30cc */
    *(uint64_t *)(frame + 0xac8) = 0x101ff8870;  /* 0x1014a30d8 */
    *(uint64_t *)(frame + 0xab8) = 0x101ff8880;  /* 0x1014a30e4 */
    *(uint64_t *)(frame + 0xaa8) = 0x101ff8890;  /* 0x1014a30f0 */
    *(uint64_t *)(frame + 0xa98) = 0x101ff88a0;  /* 0x1014a30fc */
    *(uint64_t *)(frame + 0xa88) = 0x101ff88b0;  /* 0x1014a3108 */
    *(uint64_t *)(frame + 0xa78) = 0x101ff88c0;  /* 0x1014a3114 */
    *(uint64_t *)(frame + 0xa68) = 0x101ff88d0;  /* 0x1014a3120 */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x1014a3124 */
    *(uint64_t *)(frame + 0xa54) = 0x3ef;  /* 0x1014a312c */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x1014a3140 */
    *(uint64_t *)(frame + 0xa44) = 0x3e4;  /* 0x1014a3148 */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x1014a315c */
    *(uint64_t *)(frame + 0xa34) = 0x3e7;  /* 0x1014a3164 */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x1014a3178 */
    *(uint64_t *)(frame + 0xa24) = 0x3ea;  /* 0x1014a3180 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x1014a3184 */
    *(uint64_t *)(frame + 0xa14) = 0x3ed;  /* 0x1014a318c */
    goto L_1014a3248;  /* dispatch[0] */  /* 0x1014a3198 */
    uint64_t t_31a4 = sub_1015dcb90(a0, a1, a2, a3, a4, a5);  /* 0x1014a31a4 */
    uint64_t t_31a8 = sub_100fe2b34(t_31a4, a1, a2, a3, a4, a5);  /* 0x1014a31a8 */
    uint64_t t_31b4 = sub_1015d6ab4(0x1020f5c78, a1, a2, a3, a4, a5);  /* 0x1014a31b4 */
    uint64_t t_31c0 = sub_1015d2088(0x1020f5c80, a1, a2, a3, a4, a5);  /* 0x1014a31c0 */
    uint64_t t_31cc = sub_1015d0950(0x1020f5c88, a1, a2, a3, a4, a5);  /* 0x1014a31cc */
    *(uint64_t *)(0x1020f5000 + 0xca0) = 0;  /* 0x1014a31d4 */
    *(uint64_t *)(0x1020f5000 + 0xca8) = 0;  /* 0x1014a31dc */
    *(uint64_t *)(0x101fd1000 + 0xa00) = 0x2;  /* 0x1014a31e8 */
    *(uint16_t *)(frame + 0x0) = 0;  /* 0x1014a31ec */
    /* 0x1014a31f0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x18) = q0;  /* 0x1014a31f4 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1014a31f8 */
    *(uint64_t *)(frame + 0x38) = q0;  /* 0x1014a31fc */
    *(uint64_t *)(frame + 0x48) = q0;  /* 0x1014a3200 */
    *(uint64_t *)(frame + 0x58) = q0;  /* 0x1014a3204 */
    *(uint64_t *)(frame + 0x68) = q0;  /* 0x1014a3208 */
    *(uint64_t *)(frame + 0x78) = q0;  /* 0x1014a320c */
    *(uint64_t *)(frame + 0x88) = q0;  /* 0x1014a3210 */
    *(uint64_t *)(frame + 0x98) = q0;  /* 0x1014a3214 */
    *(uint64_t *)(frame + 0xa8) = q0;  /* 0x1014a3218 */
    *(uint64_t *)(frame + 0xb8) = q0;  /* 0x1014a321c */
    *(uint64_t *)(frame + 0xc8) = q0;  /* 0x1014a3220 */
    *(uint64_t *)(frame + 0xd8) = q0;  /* 0x1014a3224 */
    *(uint64_t *)(frame + 0xe8) = q0;  /* 0x1014a3228 */
    *(uint64_t *)(frame + 0xf8) = q0;  /* 0x1014a322c */
    *(uint64_t *)(frame + 0x178) = 0;  /* 0x1014a3230 */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x1014a3234 */
    *(uint64_t *)(frame + 0x100) = q0;  /* 0x1014a3238 */
    *(uint64_t *)(frame + 0x108) = q0;  /* 0x1014a3238 */
    *(uint64_t *)(frame + 0x120) = q0;  /* 0x1014a323c */
    *(uint64_t *)(frame + 0x128) = q0;  /* 0x1014a323c */
    *(uint64_t *)(frame + 0x140) = q0;  /* 0x1014a3240 */
    *(uint64_t *)(frame + 0x148) = q0;  /* 0x1014a3240 */
    *(uint64_t *)(frame + 0x160) = q0;  /* 0x1014a3244 */
    uint64_t t_32a0 = sub_1015dcb90(t_31cc, a1, a2, a3, a4, a5);  /* 0x1014a32a0 */
    uint64_t t_32a4 = sub_100fe2b34(t_32a0, a1, a2, a3, a4, a5);  /* 0x1014a32a4 */
    uint64_t t_32b0 = sub_1015d6ab4(0x1020f5c78, a1, a2, a3, a4, a5);  /* 0x1014a32b0 */
    uint64_t t_32bc = sub_1015d2088(0x1020f5c80, a1, a2, a3, a4, a5);  /* 0x1014a32bc */
    uint64_t t_32c8 = sub_1015d0950(0x1020f5c88, a1, a2, a3, a4, a5);  /* 0x1014a32c8 */
    *(uint64_t *)(0x1020f5000 + 0xca0) = 0;  /* 0x1014a32d0 */
    *(uint64_t *)(0x1020f5000 + 0xca8) = 0;  /* 0x1014a32d8 */
    *(uint64_t *)(0x101fd1000 + 0xa00) = 0x2;  /* 0x1014a32e4 */
    *(uint16_t *)((frame + 0x0) - 0xa10) = 0;  /* 0x1014a32e8 */
    /* 0x1014a32ec: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18) = q0;  /* 0x1014a32f0 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x28) = q0;  /* 0x1014a32f4 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x38) = q0;  /* 0x1014a32f8 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x48) = q0;  /* 0x1014a32fc */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x58) = q0;  /* 0x1014a3300 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x68) = q0;  /* 0x1014a3304 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x78) = q0;  /* 0x1014a3308 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x88) = q0;  /* 0x1014a330c */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x98) = q0;  /* 0x1014a3310 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xa8) = q0;  /* 0x1014a3314 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xb8) = q0;  /* 0x1014a3318 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xc8) = q0;  /* 0x1014a331c */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xd8) = q0;  /* 0x1014a3320 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xe8) = q0;  /* 0x1014a3324 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xf8) = q0;  /* 0x1014a3328 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x178) = 0;  /* 0x1014a332c */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x8) = q0;  /* 0x1014a3334 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x100) = q0;  /* 0x1014a3338 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x108) = q0;  /* 0x1014a3338 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x120) = q0;  /* 0x1014a333c */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x128) = q0;  /* 0x1014a333c */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x140) = q0;  /* 0x1014a3340 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x148) = q0;  /* 0x1014a3340 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x160) = q0;  /* 0x1014a3344 */
    *(uint64_t *)(frame + 0xaf4) = ((0x97ec83c7 / 0x1466e712) & 0x6dd14709 + 0xb15852d0 - 0x12e59d16 - 0xb15852d0 * 0x284047a3 > 0x31a6c636 ? 1 : 0);  /* 0x1014a3348 */
    uint64_t v9_3350 = dispatch_table_101ff8850[((0x97ec83c7 / 0x1466e712) & 0x6dd14709 + 0xb15852d0 - 0x12e59d16 - 0xb15852d0 * 0x284047a3 > 0x31a6c636 ? 1 : 0)];  /* 0x1014a3350 */
    goto *(v9_3350);  /* unresolved indirect jump */  /* 0x1014a3364 */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x1014a33c4 */
    goto L_1014a33f0;  /* dispatch[0] */  /* 0x1014a33d4 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x1f) = 0;  /* 0x1014a33dc */
    /* 0x1014a33e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18) = q0;  /* 0x1014a33e4 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x8) = q0;  /* 0x1014a33e4 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x24) = q0;  /* 0x1014a33e8 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x34) = q0;  /* 0x1014a33ec */
    uint64_t v10_341c = 0x487f84a4 & ~ (0x4ac38c30 / 0x89a057cf) | 0x5223d2bf & ~ (0x4ac38c30 / 0x89a057cf) ^ 0x5223d2bf + 0x2f060606 - 0x59b10f94 - 0x2f060606;  /* 0x1014a341c */
    uint64_t v9_3420 = (0x4ac38c30 / 0x89a057cf) | 0x5223d2bf & ~ (0x4ac38c30 / 0x89a057cf) ^ 0x5223d2bf + 0x2f060606 - 0x59b10f94 - 0x2f060606 & ~ 0x487f84a4;  /* 0x1014a3420 */
    /* 0x1014a343c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18) = q0;  /* 0x1014a3440 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x8) = q0;  /* 0x1014a3440 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x1f) = 0;  /* 0x1014a3444 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x24) = q0;  /* 0x1014a3448 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x18 + 0x34) = q0;  /* 0x1014a344c */
    *(uint64_t *)(frame + 0xac4) = ((v10_341c | v9_3420) > 0xb70f3740 ? 1 : 0);  /* 0x1014a3450 */
    if (((v10_341c | v9_3420) > 0xb70f3740 ) goto L_1014a3464;  /* 0x1014a3460 */
    goto L_1014a33f0;  /* 0x1014a3460 */
    *(uint64_t *)(frame + 0xab4) = 0x0;  /* 0x1014a347c */
    goto L_1014a3368;  /* dispatch[0] */  /* 0x1014a348c */
    /* 0x1014a34dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xaa4) = 0x1;  /* 0x1014a34f4 */
    goto L_1014a3620;  /* dispatch[1] */  /* 0x1014a350c */
    *(uint64_t *)(0x1020f895c) = 0;  /* 0x1014a3518 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014a3554;  /* 0x1014a3530 */
L_1014a3534:;
    return t_32c8;  /* 0x1014a3550 */
L_1014a3554:;
    ___stack_chk_fail(t_32c8, a1, a2);  /* 0x1014a3554 */
    uint64_t v8_35b4 = (0xc8269db8 | ~ 0xa1bdfaaa) + 0xebe06597 & 0x34a1d53f & 0x41c30bee + (0xc8269db8 | ~ 0xa1bdfaaa) + 0xebe06597 & 0x34a1d53f | 0x41c30bee;  /* 0x1014a35b4 */
    *(uint64_t *)(frame + 0xa74) = (v8_35b4 != 0xb5b24e08 ? 1 : 0);  /* 0x1014a35c8 */
    if ((v8_35b4 != 0xb5b24e08 ) goto L_1014a370c;  /* 0x1014a35d8 */
    goto L_1014a36f0;  /* 0x1014a35d8 */
    _bzero((frame + 0x0) - 0xa10 + 0x180, 0x86c);  /* 0x1014a35e4 */
    /* 0x1014a35e8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xa00) = q0;  /* 0x1014a35ec */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x9f0) = q0;  /* 0x1014a35f0 */
    uint64_t t_3600 = (uint64_t)_memcpy(0xd176b5456212c5eb, (frame + 0x0) - 0xa10, 0x180);  /* 0x1014a3600 */
    uint64_t t_360c = sub_10154915c(0xd176b5456212c76b, (frame + 0x0) - 0xa10 + 0x180, 0x180, a3, a4, a5);  /* 0x1014a360c */
    _memcpy(0xd176b5456212c783, (frame + 0x0) - 0xa10 + 0x198, 0x878);  /* 0x1014a361c */
    _bzero((frame + 0x0) - 0xa10 + 0x180, 0x86c);  /* 0x1014a3680 */
    /* 0x1014a3684: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0xa00) = q0;  /* 0x1014a3688 */
    *(uint64_t *)((frame + 0x0) - 0xa10 + 0x9f0) = q0;  /* 0x1014a368c */
    uint64_t t_369c = (uint64_t)_memcpy(0xd176b5456212c5eb, (frame + 0x0) - 0xa10, 0x180);  /* 0x1014a369c */
    uint64_t t_36a8 = sub_10154915c(0xd176b5456212c76b, (frame + 0x0) - 0xa10 + 0x180, 0x180, a3, a4, a5);  /* 0x1014a36a8 */
    _memcpy(0xd176b5456212c783, (frame + 0x0) - 0xa10 + 0x198, 0x878);  /* 0x1014a36b8 */
    *(uint64_t *)(frame + 0xa94) = 0x1;  /* 0x1014a36c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc165481)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a36d0 */
    *(uint64_t *)(frame + 0xa84) = 0x0;  /* 0x1014a36dc */
    goto L_1014a3558;  /* dispatch[0] */  /* 0x1014a36ec */
    __ZdlPvm(0x101fd1000, (*(uint64_t *)((frame + 0x0) - 0xa10 + 0x190)) - 0xd176b5456212c5eb - 0x101fd1000 + 0xd176b5456212c5eb, 0x878);  /* 0x1014a3708 */
    uint64_t v1_3768 = (*(uint64_t *)((frame + 0x0) - 0xa10 + 0x190)) & ~ 0x101fd1000 - (0x101fd1000 & ~ (*(uint64_t *)((frame + 0x0) - 0xa10 + 0x190)));  /* 0x1014a3768 */
    __ZdlPvm(0x101fd1000, v1_3768, 0x878);  /* 0x1014a3770 */
    *(uint64_t *)(frame + 0xa64) = ((0xc165481 | ~ 0xa0210769 + 0x151f0438a) < 0xd2aae596 ? 1 : 0);  /* 0x1014a3774 */
    if (((0xc165481 | ~ 0xa0210769 + 0x151f0438a) < 0xd2aae596 ) goto L_1014a3510;  /* 0x1014a3784 */
    goto L_1014a36f0;  /* 0x1014a3784 */
}

// ---- 0x1014a3788..0x1014b4364 (17143 insns) ----
uint64_t sub_1014a3788(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6b0];
    uint64_t t_1180;
    uint64_t t_1268;
    uint64_t t_14e4;
    uint64_t t_1540;
    uint64_t t_1f90;
    uint64_t t_1fa0;
    uint64_t t_1fa8;
    uint64_t t_1fc0;
    uint64_t t_2024;
    uint64_t t_2034;
    uint64_t t_203c;
    uint64_t t_2054;
    uint64_t t_2084;
    uint64_t t_21a0;
    uint64_t t_224c;
    uint64_t t_225c;
    uint64_t t_2264;
    uint64_t t_227c;
    uint64_t t_22ec;
    uint64_t t_22fc;
    uint64_t t_2304;
    uint64_t t_231c;
    uint64_t t_25c;
    uint64_t t_268;
    uint64_t t_271c;
    uint64_t t_2778;
    uint64_t t_2798;
    uint64_t t_27a4;
    uint64_t t_2800;
    uint64_t t_280c;
    uint64_t t_2dd0;
    uint64_t t_2ddc;
    uint64_t t_2de0;
    uint64_t t_2dec;
    uint64_t t_2f74;
    uint64_t t_2fc4;
    uint64_t t_2fe8;
    uint64_t t_2ff8;
    uint64_t t_3000;
    uint64_t t_3018;
    uint64_t t_3090;
    uint64_t t_30a0;
    uint64_t t_30a8;
    uint64_t t_30c0;
    uint64_t t_33c8;
    uint64_t t_33dc;
    uint64_t t_3460;
    uint64_t t_3470;
    uint64_t t_3478;
    uint64_t t_3490;
    uint64_t t_34fc;
    uint64_t t_350c;
    uint64_t t_3514;
    uint64_t t_352c;
    uint64_t t_35c0;
    uint64_t t_3614;
    uint64_t t_36b4;
    uint64_t t_36c4;
    uint64_t t_36cc;
    uint64_t t_36e4;
    uint64_t t_374c;
    uint64_t t_375c;
    uint64_t t_3764;
    uint64_t t_377c;
    uint64_t t_3950;
    uint64_t t_3964;
    uint64_t t_3a20;
    uint64_t t_3a6c;
    uint64_t t_3cc8;
    uint64_t t_3d48;
    uint64_t t_5c80;
    uint64_t t_5dc0;
    uint64_t t_69e4;
    uint64_t t_6c4c;
    uint64_t t_73d8;
    uint64_t t_73dc;
    uint64_t t_7644;
    uint64_t t_76b0;
    uint64_t t_7b70;
    uint64_t t_7c18;
    uint64_t t_7c64;
    uint64_t t_7d14;
    uint64_t t_7d20;
    uint64_t t_7d90;
    uint64_t t_7d9c;
    uint64_t t_8430;
    uint64_t t_8570;
    uint64_t t_85f4;
    uint64_t t_8610;
    uint64_t t_87fc;
    uint64_t t_8848;
    uint64_t t_88ac;
    uint64_t t_8940;
    uint64_t t_894c;
    uint64_t t_89b0;
    uint64_t t_89bc;
    uint64_t t_8e84;
    uint64_t t_904;
    uint64_t t_9634;
    uint64_t t_964;
    uint64_t t_9fac;
    uint64_t t_a010;
    uint64_t t_a33c;
    uint64_t t_a3a0;
    uint64_t t_a3e4;
    uint64_t t_a4d0;
    uint64_t t_abac;
    uint64_t t_ad68;
    uint64_t t_af1c;
    uint64_t t_b124;
    uint64_t t_b4c8;
    uint64_t t_bc54;
    uint64_t t_bcc8;
    uint64_t t_bd60;
    uint64_t t_bd70;
    uint64_t t_bd78;
    uint64_t t_bd90;
    uint64_t t_bda8;
    uint64_t t_c478;
    uint64_t t_c6c8;
    uint64_t t_c6d4;
    uint64_t t_c720;
    uint64_t t_c72c;
    uint64_t t_c8c;
    uint64_t t_c90c;
    uint64_t t_c9c;
    uint64_t t_cfe4;
    uint64_t t_d004;
    uint64_t t_d00c;
    uint64_t t_d074;
    uint64_t t_d07c;
    uint64_t t_e78;
    uint64_t t_ef28;
    uint64_t t_f0d8;
    uint64_t t_f11c;
    uint64_t t_f8f0;
    uint64_t t_f9a4;
    uint64_t t_f9f4;
    uint64_t t_fa1c;
    uint64_t v0_1608;
    uint64_t v0_16e4;
    uint64_t v0_250;
    uint64_t v0_251c;
    uint64_t v0_2a00;
    uint64_t v0_2a28;
    uint64_t v0_2b6c;
    uint64_t v0_5c1c;
    uint64_t v0_5c74;
    uint64_t v0_74f0;
    uint64_t v0_7a50;
    uint64_t v0_a5d8;
    uint64_t v0_a640;
    uint64_t v0_a66c;
    uint64_t v0_b8b0;
    uint64_t v0_b984;
    uint64_t v0_b9c8;
    uint64_t v0_da90;
    uint64_t v0_daa0;
    uint64_t v0_dae8;
    uint64_t v0_daf4;
    uint64_t v0_db0c;
    uint64_t v0_db30;
    uint64_t v0_db58;
    uint64_t v0_db68;
    uint64_t v0_db78;
    uint64_t v0_db84;
    uint64_t v0_db98;
    uint64_t v0_dba4;
    uint64_t v0_dbc8;
    uint64_t v0_dbe8;
    uint64_t v0_dc0c;
    uint64_t v0_ddf0;
    uint64_t v0_de04;
    uint64_t v0_de1c;
    uint64_t v0_de88;
    uint64_t v0_dea0;
    uint64_t v0_e90c;
    uint64_t v0_e968;
    uint64_t v0_e9b8;
    uint64_t v0_f1e0;
    uint64_t v0_f328;
    uint64_t v0_f578;
    uint64_t v0_f5e0;
    uint64_t v0_f66c;
    uint64_t v0_f6c8;
    uint64_t v10_1df0;
    uint64_t v10_30fc;
    uint64_t v10_3598;
    uint64_t v10_36a0;
    uint64_t v10_3dd4;
    uint64_t v10_3f64;
    uint64_t v10_4030;
    uint64_t v10_6e28;
    uint64_t v10_6e60;
    uint64_t v10_8f08;
    uint64_t v10_9948;
    uint64_t v10_99cc;
    uint64_t v10_9c2c;
    uint64_t v10_9c38;
    uint64_t v10_9c4c;
    uint64_t v10_a6ec;
    uint64_t v10_a72c;
    uint64_t v10_a9a4;
    uint64_t v10_acc4;
    uint64_t v10_b0a8;
    uint64_t v10_b108;
    uint64_t v10_b110;
    uint64_t v10_b2f4;
    uint64_t v10_ba44;
    uint64_t v10_ba6c;
    uint64_t v10_ba98;
    uint64_t v10_c364;
    uint64_t v10_c3b4;
    uint64_t v10_cd90;
    uint64_t v10_cf84;
    uint64_t v10_d21c;
    uint64_t v10_e9c8;
    uint64_t v10_e9e8;
    uint64_t v10_ebd8;
    uint64_t v10_ecec;
    uint64_t v10_ed0c;
    uint64_t v10_eec4;
    uint64_t v10_eed0;
    uint64_t v11_1930;
    uint64_t v11_194c;
    uint64_t v11_2848;
    uint64_t v11_2864;
    uint64_t v11_2888;
    uint64_t v11_32d8;
    uint64_t v11_3304;
    uint64_t v11_357c;
    uint64_t v11_3580;
    uint64_t v11_3584;
    uint64_t v11_3804;
    uint64_t v11_3938;
    uint64_t v11_3a9c;
    uint64_t v11_3aac;
    uint64_t v11_3af4;
    uint64_t v11_3bd0;
    uint64_t v11_419c;
    uint64_t v11_41e8;
    uint64_t v11_5da8;
    uint64_t v11_9760;
    uint64_t v11_9794;
    uint64_t v11_a2e4;
    uint64_t v11_a9a8;
    uint64_t v11_acc8;
    uint64_t v11_acd4;
    uint64_t v11_b6cc;
    uint64_t v11_b7f0;
    uint64_t v11_b864;
    uint64_t v11_d198;
    uint64_t v11_d314;
    uint64_t v11_d340;
    uint64_t v11_d364;
    uint64_t v11_d39c;
    uint64_t v11_d3b8;
    uint64_t v11_d3cc;
    uint64_t v11_d3f0;
    uint64_t v11_d428;
    uint64_t v11_d43c;
    uint64_t v11_d44c;
    uint64_t v11_d464;
    uint64_t v11_d478;
    uint64_t v11_d494;
    uint64_t v11_d49c;
    uint64_t v11_d4b0;
    uint64_t v11_d4cc;
    uint64_t v11_d6b4;
    uint64_t v11_d6c8;
    uint64_t v11_d6dc;
    uint64_t v11_d708;
    uint64_t v11_d724;
    uint64_t v11_d734;
    uint64_t v11_d8dc;
    uint64_t v11_d8e8;
    uint64_t v11_d900;
    uint64_t v11_d918;
    uint64_t v11_d934;
    uint64_t v11_d948;
    uint64_t v11_d958;
    uint64_t v11_d970;
    uint64_t v11_d978;
    uint64_t v11_d984;
    uint64_t v11_d994;
    uint64_t v11_d9a4;
    uint64_t v11_d9b0;
    uint64_t v11_dd0c;
    uint64_t v11_dd1c;
    uint64_t v11_dd30;
    uint64_t v11_dd48;
    uint64_t v11_dd6c;
    uint64_t v11_e168;
    uint64_t v11_e184;
    uint64_t v11_e190;
    uint64_t v11_e1a4;
    uint64_t v11_e1b4;
    uint64_t v11_e1c4;
    uint64_t v11_e1d4;
    uint64_t v11_e1e0;
    uint64_t v11_e740;
    uint64_t v11_e758;
    uint64_t v11_e768;
    uint64_t v11_e77c;
    uint64_t v11_e78c;
    uint64_t v11_e7a0;
    uint64_t v11_e7bc;
    uint64_t v11_e7d0;
    uint64_t v11_e7ec;
    uint64_t v11_e804;
    uint64_t v11_e814;
    uint64_t v11_e828;
    uint64_t v11_e83c;
    uint64_t v11_e85c;
    uint64_t v11_e890;
    uint64_t v11_e8c8;
    uint64_t v11_ea80;
    uint64_t v11_ed18;
    uint64_t v11_ed5c;
    uint64_t v11_f510;
    uint64_t v12_1994;
    uint64_t v12_1dc0;
    uint64_t v12_1edc;
    uint64_t v12_2110;
    uint64_t v12_2120;
    uint64_t v12_313c;
    uint64_t v12_3878;
    uint64_t v12_3884;
    uint64_t v12_38c4;
    uint64_t v12_3ab0;
    uint64_t v12_3abc;
    uint64_t v12_3dc8;
    uint64_t v12_97a4;
    uint64_t v12_a6e0;
    uint64_t v12_b580;
    uint64_t v12_b59c;
    uint64_t v12_b5d4;
    uint64_t v12_b664;
    uint64_t v12_b6c4;
    uint64_t v12_d290;
    uint64_t v12_d2ac;
    uint64_t v12_d2d8;
    uint64_t v12_d438;
    uint64_t v12_d474;
    uint64_t v12_d48c;
    uint64_t v12_d4c8;
    uint64_t v12_d4e8;
    uint64_t v12_d500;
    uint64_t v12_d50c;
    uint64_t v12_d524;
    uint64_t v12_d540;
    uint64_t v12_d554;
    uint64_t v12_d56c;
    uint64_t v12_d584;
    uint64_t v12_d59c;
    uint64_t v12_d5b4;
    uint64_t v12_d5cc;
    uint64_t v12_d5e4;
    uint64_t v12_dbb0;
    uint64_t v12_dbb8;
    uint64_t v12_dbcc;
    uint64_t v12_dbe4;
    uint64_t v12_dbfc;
    uint64_t v12_dc10;
    uint64_t v12_dc18;
    uint64_t v12_dc28;
    uint64_t v12_dc40;
    uint64_t v12_dc58;
    uint64_t v12_dc68;
    uint64_t v12_dc7c;
    uint64_t v12_dc90;
    uint64_t v12_dca0;
    uint64_t v12_dcac;
    uint64_t v12_dcc4;
    uint64_t v12_dcdc;
    uint64_t v12_dcf8;
    uint64_t v12_decc;
    uint64_t v12_ded8;
    uint64_t v12_dee4;
    uint64_t v12_def4;
    uint64_t v12_df04;
    uint64_t v12_df14;
    uint64_t v12_df2c;
    uint64_t v12_df38;
    uint64_t v12_df4c;
    uint64_t v12_df60;
    uint64_t v12_df6c;
    uint64_t v12_df88;
    uint64_t v12_df94;
    uint64_t v12_dfa8;
    uint64_t v12_dfb4;
    uint64_t v12_dfc0;
    uint64_t v12_dfcc;
    uint64_t v12_dfec;
    uint64_t v12_dff8;
    uint64_t v12_e008;
    uint64_t v12_e020;
    uint64_t v12_e040;
    uint64_t v12_e04c;
    uint64_t v12_e05c;
    uint64_t v12_e074;
    uint64_t v12_e08c;
    uint64_t v12_e0a4;
    uint64_t v12_e0b8;
    uint64_t v12_e0d8;
    uint64_t v12_e0e0;
    uint64_t v12_e0f0;
    uint64_t v12_f524;
    uint64_t v13_210c;
    uint64_t v13_3888;
    uint64_t v13_3894;
    uint64_t v13_a1e4;
    uint64_t v13_a250;
    uint64_t v13_b4ec;
    uint64_t v13_b54c;
    uint64_t v13_b5a0;
    uint64_t v13_b5dc;
    uint64_t v13_d4e0;
    uint64_t v13_d51c;
    uint64_t v13_d538;
    uint64_t v13_d738;
    uint64_t v13_d74c;
    uint64_t v13_d758;
    uint64_t v13_d770;
    uint64_t v13_d790;
    uint64_t v13_d7a4;
    uint64_t v13_d7b4;
    uint64_t v13_d7c8;
    uint64_t v13_d7e0;
    uint64_t v13_d7f8;
    uint64_t v13_d808;
    uint64_t v13_d81c;
    uint64_t v13_d82c;
    uint64_t v13_d84c;
    uint64_t v13_d860;
    uint64_t v13_d874;
    uint64_t v13_d888;
    uint64_t v13_d89c;
    uint64_t v13_d8ac;
    uint64_t v13_d8c4;
    uint64_t v13_d8f8;
    uint64_t v13_d910;
    uint64_t v13_d92c;
    uint64_t v13_d968;
    uint64_t v13_d9c0;
    uint64_t v13_d9cc;
    uint64_t v13_d9d8;
    uint64_t v13_d9f0;
    uint64_t v13_da00;
    uint64_t v13_da14;
    uint64_t v13_da20;
    uint64_t v13_da34;
    uint64_t v13_da40;
    uint64_t v13_da4c;
    uint64_t v13_da5c;
    uint64_t v13_da68;
    uint64_t v13_dc38;
    uint64_t v13_dc50;
    uint64_t v13_dc74;
    uint64_t v13_dc88;
    uint64_t v13_dcbc;
    uint64_t v13_dce0;
    uint64_t v13_dcf4;
    uint64_t v13_de64;
    uint64_t v13_de74;
    uint64_t v13_de84;
    uint64_t v13_dea8;
    uint64_t v13_df24;
    uint64_t v13_df48;
    uint64_t v13_e19c;
    uint64_t v13_e1f8;
    uint64_t v13_e20c;
    uint64_t v13_e218;
    uint64_t v13_e228;
    uint64_t v13_e23c;
    uint64_t v13_e244;
    uint64_t v13_e254;
    uint64_t v13_e264;
    uint64_t v13_e270;
    uint64_t v13_e284;
    uint64_t v13_e29c;
    uint64_t v13_e2b0;
    uint64_t v13_e2c4;
    uint64_t v13_e4e8;
    uint64_t v13_e504;
    uint64_t v13_e540;
    uint64_t v13_e554;
    uint64_t v13_e564;
    uint64_t v13_e570;
    uint64_t v13_e57c;
    uint64_t v13_e588;
    uint64_t v13_e59c;
    uint64_t v13_e5ac;
    uint64_t v13_e5b8;
    uint64_t v13_e5c4;
    uint64_t v13_e5dc;
    uint64_t v13_e5f4;
    uint64_t v13_e610;
    uint64_t v13_e624;
    uint64_t v13_e634;
    uint64_t v13_e640;
    uint64_t v13_e650;
    uint64_t v13_e664;
    uint64_t v13_e670;
    uint64_t v13_e67c;
    uint64_t v13_e690;
    uint64_t v13_e6a8;
    uint64_t v13_e6b8;
    uint64_t v13_e6c8;
    uint64_t v13_e6dc;
    uint64_t v13_e6f8;
    uint64_t v13_e708;
    uint64_t v13_e718;
    uint64_t v13_e724;
    uint64_t v13_e734;
    uint64_t v13_e744;
    uint64_t v13_e774;
    uint64_t v13_e788;
    uint64_t v13_e7a4;
    uint64_t v13_e7cc;
    uint64_t v13_e7e4;
    uint64_t v13_e7fc;
    uint64_t v13_e824;
    uint64_t v13_e848;
    uint64_t v13_ecc0;
    uint64_t v14_17a4;
    uint64_t v14_190;
    uint64_t v14_23fc;
    uint64_t v14_2418;
    uint64_t v14_2adc;
    uint64_t v14_340;
    uint64_t v14_40c8;
    uint64_t v14_42d8;
    uint64_t v14_42f4;
    uint64_t v14_6900;
    uint64_t v14_9aa4;
    uint64_t v14_9ac0;
    uint64_t v14_ad54;
    uint64_t v14_b480;
    uint64_t v14_cee4;
    uint64_t v14_d224;
    uint64_t v14_f82c;
    uint64_t v14_f888;
    uint64_t v15_1884;
    uint64_t v15_2ad4;
    uint64_t v15_2bcc;
    uint64_t v15_42cc;
    uint64_t v15_448;
    uint64_t v15_45c;
    uint64_t v15_48c;
    uint64_t v15_4cc;
    uint64_t v15_4f0;
    uint64_t v15_514;
    uint64_t v15_544;
    uint64_t v15_78;
    uint64_t v15_7ab0;
    uint64_t v15_7afc;
    uint64_t v15_7b1c;
    uint64_t v15_9a98;
    uint64_t v15_b490;
    uint64_t v15_b5a8;
    uint64_t v15_bb70;
    uint64_t v15_cef4;
    uint64_t v15_cfc8;
    uint64_t v15_d22c;
    uint64_t v15_d4;
    uint64_t v16_1874;
    uint64_t v16_458;
    uint64_t v16_4c0;
    uint64_t v16_b918;
    uint64_t v16_b96c;
    uint64_t v16_b9a8;
    uint64_t v16_d234;
    uint64_t v17_1654;
    uint64_t v17_167c;
    uint64_t v17_1f70;
    uint64_t v17_204;
    uint64_t v17_28c0;
    uint64_t v17_29cc;
    uint64_t v17_3214;
    uint64_t v17_3400;
    uint64_t v17_510;
    uint64_t v17_6eec;
    uint64_t v17_6f20;
    uint64_t v17_76d4;
    uint64_t v17_7790;
    uint64_t v17_7a08;
    uint64_t v17_9d4;
    uint64_t v17_a30;
    uint64_t v17_a50;
    uint64_t v17_a5ac;
    uint64_t v17_a608;
    uint64_t v17_a688;
    uint64_t v17_ae4;
    uint64_t v17_b2c;
    uint64_t v17_b8fc;
    uint64_t v17_db00;
    uint64_t v17_db10;
    uint64_t v17_db1c;
    uint64_t v17_db38;
    uint64_t v17_e42c;
    uint64_t v17_e440;
    uint64_t v17_e454;
    uint64_t v17_e4a4;
    uint64_t v17_e4b8;
    uint64_t v17_e4d0;
    uint64_t v17_e538;
    uint64_t v17_e594;
    uint64_t v17_e5d4;
    uint64_t v17_e5f0;
    uint64_t v17_e608;
    uint64_t v17_e620;
    uint64_t v17_e64c;
    uint64_t v17_e908;
    uint64_t v17_e91c;
    uint64_t v17_e92c;
    uint64_t v17_e950;
    uint64_t v17_e95c;
    uint64_t v17_e978;
    uint64_t v17_e984;
    uint64_t v17_e9a0;
    uint64_t v17_e9d4;
    uint64_t v17_e9f4;
    uint64_t v17_ea50;
    uint64_t v17_eb00;
    uint64_t v17_eb8c;
    uint64_t v17_ebc0;
    uint64_t v17_ec20;
    uint64_t v17_eca4;
    uint64_t v17_ed6c;
    uint64_t v17_f1f4;
    uint64_t v17_f21c;
    uint64_t v17_f28c;
    uint64_t v17_f3a0;
    uint64_t v17_f63c;
    uint64_t v17_ff1c;
    uint64_t v17_ff68;
    uint64_t v17_ffd0;
    uint64_t v1_104;
    uint64_t v1_128;
    uint64_t v1_141c;
    uint64_t v1_230;
    uint64_t v1_28b4;
    uint64_t v1_2a08;
    uint64_t v1_504;
    uint64_t v1_9d0;
    uint64_t v1_9f8;
    uint64_t v1_a90;
    uint64_t v1_b6c;
    uint64_t v1_de14;
    uint64_t v1_de38;
    uint64_t v1_de4c;
    uint64_t v1_df7c;
    uint64_t v1_dfa4;
    uint64_t v1_dfe4;
    uint64_t v1_e038;
    uint64_t v1_e0d0;
    uint64_t v1_ec2c;
    uint64_t v1_ec90;
    uint64_t v20_8334;
    uint64_t v20_952c;
    uint64_t v20_d25c;
    uint64_t v20_ead0;
    uint64_t v21_d110;
    uint64_t v21_e9fc;
    uint64_t v22_d788;
    uint64_t v22_d814;
    uint64_t v22_d830;
    uint64_t v22_d848;
    uint64_t v22_e100;
    uint64_t v22_e124;
    uint64_t v22_e14c;
    uint64_t v22_e628;
    uint64_t v22_eae0;
    uint64_t v22_eb84;
    uint64_t v22_ed54;
    uint64_t v23_da7c;
    uint64_t v23_db40;
    uint64_t v23_e698;
    uint64_t v23_eae8;
    uint64_t v23_ebb0;
    uint64_t v23_ed64;
    uint64_t v24_1dd8;
    uint64_t v24_d4b8;
    uint64_t v24_d63c;
    uint64_t v24_d654;
    uint64_t v24_d670;
    uint64_t v24_e028;
    uint64_t v24_eaf8;
    uint64_t v24_ebb8;
    uint64_t v25_e318;
    uint64_t v25_e324;
    uint64_t v25_e330;
    uint64_t v25_e33c;
    uint64_t v25_e34c;
    uint64_t v25_e38c;
    uint64_t v25_e3a4;
    uint64_t v25_e3bc;
    uint64_t v26_1e08;
    uint64_t v26_8b1c;
    uint64_t v26_e310;
    uint64_t v26_e35c;
    uint64_t v27_e2c0;
    uint64_t v27_e2e0;
    uint64_t v27_e2f0;
    uint64_t v27_e300;
    uint64_t v28_e2d8;
    uint64_t v28_eaf0;
    uint64_t v2_1e58;
    uint64_t v2_d23c;
    uint64_t v2_f770;
    uint64_t v30_1e40;
    uint64_t v30_263c;
    uint64_t v3_1e78;
    uint64_t v3_b58;
    uint64_t v3_b90;
    uint64_t v3_d244;
    uint64_t v4_d24c;
    uint64_t v5_1e20;
    uint64_t v5_7888;
    uint64_t v5_78f4;
    uint64_t v5_d564;
    uint64_t v5_d57c;
    uint64_t v5_d594;
    uint64_t v5_d5ac;
    uint64_t v5_d5dc;
    uint64_t v5_d5f4;
    uint64_t v5_d604;
    uint64_t v5_d61c;
    uint64_t v5_d628;
    uint64_t v5_d638;
    uint64_t v5_d65c;
    uint64_t v5_d674;
    uint64_t v5_d67c;
    uint64_t v5_d694;
    uint64_t v5_d79c;
    uint64_t v5_d7c4;
    uint64_t v5_d7dc;
    uint64_t v5_d7f0;
    uint64_t v5_d880;
    uint64_t v5_d898;
    uint64_t v5_d8bc;
    uint64_t v5_d8d8;
    uint64_t v5_db50;
    uint64_t v5_db94;
    uint64_t v5_de44;
    uint64_t v5_e06c;
    uint64_t v5_e084;
    uint64_t v5_e09c;
    uint64_t v5_e0b4;
    uint64_t v5_e1f0;
    uint64_t v5_e208;
    uint64_t v5_e6d8;
    uint64_t v5_e6f0;
    uint64_t v6_d4a8;
    uint64_t v6_d614;
    uint64_t v6_d68c;
    uint64_t v6_d768;
    uint64_t v6_d85c;
    uint64_t v6_d9e8;
    uint64_t v6_da0c;
    uint64_t v6_da2c;
    uint64_t v6_da80;
    uint64_t v6_db28;
    uint64_t v6_e108;
    uint64_t v6_e110;
    uint64_t v6_e120;
    uint64_t v6_e13c;
    uint64_t v6_e154;
    uint64_t v6_e170;
    uint64_t v6_e238;
    uint64_t v6_e280;
    uint64_t v6_e298;
    uint64_t v6_e3d0;
    uint64_t v6_e3f4;
    uint64_t v6_e40c;
    uint64_t v6_e688;
    uint64_t v7_d254;
    uint64_t v8_103c;
    uint64_t v8_106c;
    uint64_t v8_1080;
    uint64_t v8_10fc;
    uint64_t v8_116c;
    uint64_t v8_121c;
    uint64_t v8_125c;
    uint64_t v8_1284;
    uint64_t v8_1380;
    uint64_t v8_1744;
    uint64_t v8_17c4;
    uint64_t v8_19b4;
    uint64_t v8_1b08;
    uint64_t v8_1b38;
    uint64_t v8_1b58;
    uint64_t v8_1b78;
    uint64_t v8_1b98;
    uint64_t v8_1bb8;
    uint64_t v8_1bd8;
    uint64_t v8_1bf8;
    uint64_t v8_1c18;
    uint64_t v8_1c38;
    uint64_t v8_1c58;
    uint64_t v8_1c78;
    uint64_t v8_1d08;
    uint64_t v8_1d38;
    uint64_t v8_1d68;
    uint64_t v8_1d98;
    uint64_t v8_2008;
    uint64_t v8_22bc;
    uint64_t v8_2334;
    uint64_t v8_2490;
    uint64_t v8_253c;
    uint64_t v8_25b8;
    uint64_t v8_2754;
    uint64_t v8_280;
    uint64_t v8_299c;
    uint64_t v8_2c20;
    uint64_t v8_2c58;
    uint64_t v8_2d28;
    uint64_t v8_2e78;
    uint64_t v8_2eec;
    uint64_t v8_2fd4;
    uint64_t v8_304c;
    uint64_t v8_3074;
    uint64_t v8_33ac;
    uint64_t v8_34e0;
    uint64_t v8_3624;
    uint64_t v8_3730;
    uint64_t v8_37c;
    uint64_t v8_3870;
    uint64_t v8_3898;
    uint64_t v8_38f4;
    uint64_t v8_39ac;
    uint64_t v8_3aa0;
    uint64_t v8_3ac0;
    uint64_t v8_3bd4;
    uint64_t v8_3c54;
    uint64_t v8_3d00;
    uint64_t v8_3d5c;
    uint64_t v8_52c;
    uint64_t v8_564;
    uint64_t v8_5f50;
    uint64_t v8_5f98;
    uint64_t v8_6044;
    uint64_t v8_6234;
    uint64_t v8_6368;
    uint64_t v8_6390;
    uint64_t v8_641c;
    uint64_t v8_6568;
    uint64_t v8_65b4;
    uint64_t v8_65f4;
    uint64_t v8_670c;
    uint64_t v8_69c;
    uint64_t v8_6aac;
    uint64_t v8_6b34;
    uint64_t v8_6bb8;
    uint64_t v8_6bd8;
    uint64_t v8_6ce4;
    uint64_t v8_6d4c;
    uint64_t v8_6db4;
    uint64_t v8_6f5c;
    uint64_t v8_702c;
    uint64_t v8_7090;
    uint64_t v8_7118;
    uint64_t v8_72a8;
    uint64_t v8_7530;
    uint64_t v8_75a0;
    uint64_t v8_7694;
    uint64_t v8_7b0;
    uint64_t v8_7b5c;
    uint64_t v8_7b88;
    uint64_t v8_7bf4;
    uint64_t v8_7c74;
    uint64_t v8_7ce8;
    uint64_t v8_7d64;
    uint64_t v8_7dac;
    uint64_t v8_7dcc;
    uint64_t v8_7ea4;
    uint64_t v8_7ec;
    uint64_t v8_7fe8;
    uint64_t v8_8080;
    uint64_t v8_80f0;
    uint64_t v8_81cc;
    uint64_t v8_8260;
    uint64_t v8_82a4;
    uint64_t v8_8320;
    uint64_t v8_8368;
    uint64_t v8_83d4;
    uint64_t v8_845c;
    uint64_t v8_84a0;
    uint64_t v8_84bc;
    uint64_t v8_8518;
    uint64_t v8_85c;
    uint64_t v8_87a8;
    uint64_t v8_87e8;
    uint64_t v8_8814;
    uint64_t v8_884;
    uint64_t v8_8890;
    uint64_t v8_88bc;
    uint64_t v8_8934;
    uint64_t v8_899c;
    uint64_t v8_89cc;
    uint64_t v8_89ec;
    uint64_t v8_8a7c;
    uint64_t v8_8a8c;
    uint64_t v8_8aa8;
    uint64_t v8_8afc;
    uint64_t v8_8b34;
    uint64_t v8_8b50;
    uint64_t v8_8ba0;
    uint64_t v8_8bcc;
    uint64_t v8_8c64;
    uint64_t v8_8c80;
    uint64_t v8_8cd4;
    uint64_t v8_8d0;
    uint64_t v8_8d0c;
    uint64_t v8_8d50;
    uint64_t v8_8d70;
    uint64_t v8_8d9c;
    uint64_t v8_8db8;
    uint64_t v8_8e0c;
    uint64_t v8_8e28;
    uint64_t v8_8e70;
    uint64_t v8_8ea4;
    uint64_t v8_8eb0;
    uint64_t v8_8f10;
    uint64_t v8_8fa4;
    uint64_t v8_9020;
    uint64_t v8_90a8;
    uint64_t v8_90b8;
    uint64_t v8_90c8;
    uint64_t v8_914c;
    uint64_t v8_916c;
    uint64_t v8_9228;
    uint64_t v8_923c;
    uint64_t v8_92b8;
    uint64_t v8_9384;
    uint64_t v8_9500;
    uint64_t v8_9604;
    uint64_t v8_960c;
    uint64_t v8_9668;
    uint64_t v8_96b8;
    uint64_t v8_9708;
    uint64_t v8_9718;
    uint64_t v8_974c;
    uint64_t v8_97c4;
    uint64_t v8_9814;
    uint64_t v8_9834;
    uint64_t v8_98b0;
    uint64_t v8_98d4;
    uint64_t v8_994;
    uint64_t v8_9ae0;
    uint64_t v8_9af0;
    uint64_t v8_9b18;
    uint64_t v8_9b88;
    uint64_t v8_9bc0;
    uint64_t v8_9ea0;
    uint64_t v8_9ef8;
    uint64_t v8_9f98;
    uint64_t v8_9fe8;
    uint64_t v8_a020;
    uint64_t v8_a040;
    uint64_t v8_a114;
    uint64_t v8_a150;
    uint64_t v8_a1bc;
    uint64_t v8_a1f0;
    uint64_t v8_a278;
    uint64_t v8_a2e8;
    uint64_t v8_a328;
    uint64_t v8_a360;
    uint64_t v8_a3b0;
    uint64_t v8_a3d0;
    uint64_t v8_a458;
    uint64_t v8_a478;
    uint64_t v8_a49c;
    uint64_t v8_a4bc;
    uint64_t v8_a540;
    uint64_t v8_a560;
    uint64_t v8_a814;
    uint64_t v8_a860;
    uint64_t v8_a8e4;
    uint64_t v8_a904;
    uint64_t v8_a9ac;
    uint64_t v8_a9d8;
    uint64_t v8_a9f8;
    uint64_t v8_aa6c;
    uint64_t v8_aa98;
    uint64_t v8_aac4;
    uint64_t v8_aadc;
    uint64_t v8_aafc;
    uint64_t v8_aba0;
    uint64_t v8_abc8;
    uint64_t v8_ac64;
    uint64_t v8_acd8;
    uint64_t v8_adc0;
    uint64_t v8_ae00;
    uint64_t v8_ae20;
    uint64_t v8_ae8c;
    uint64_t v8_aed8;
    uint64_t v8_af10;
    uint64_t v8_af34;
    uint64_t v8_b12c;
    uint64_t v8_b1d0;
    uint64_t v8_b238;
    uint64_t v8_b270;
    uint64_t v8_b2b0;
    uint64_t v8_b2c4;
    uint64_t v8_b30c;
    uint64_t v8_b360;
    uint64_t v8_b3e8;
    uint64_t v8_b4ac;
    uint64_t v8_b4b4;
    uint64_t v8_b5c8;
    uint64_t v8_b6dc;
    uint64_t v8_b734;
    uint64_t v8_b750;
    uint64_t v8_b9e8;
    uint64_t v8_bb9c;
    uint64_t v8_bc18;
    uint64_t v8_bc98;
    uint64_t v8_bca4;
    uint64_t v8_bcf8;
    uint64_t v8_be4c;
    uint64_t v8_bf9c;
    uint64_t v8_c0a0;
    uint64_t v8_c0cc;
    uint64_t v8_c10c;
    uint64_t v8_c140;
    uint64_t v8_c1a0;
    uint64_t v8_c1c0;
    uint64_t v8_c21c;
    uint64_t v8_c2fc;
    uint64_t v8_c3d4;
    uint64_t v8_c44;
    uint64_t v8_c46c;
    uint64_t v8_c494;
    uint64_t v8_c4dc;
    uint64_t v8_c52c;
    uint64_t v8_c558;
    uint64_t v8_c648;
    uint64_t v8_c69c;
    uint64_t v8_c6bc;
    uint64_t v8_c7f8;
    uint64_t v8_c878;
    uint64_t v8_c924;
    uint64_t v8_c96c;
    uint64_t v8_c9ec;
    uint64_t v8_ca14;
    uint64_t v8_ca88;
    uint64_t v8_cacc;
    uint64_t v8_cb40;
    uint64_t v8_cb6c;
    uint64_t v8_cc38;
    uint64_t v8_cc58;
    uint64_t v8_cc8c;
    uint64_t v8_ccd8;
    uint64_t v8_cd14;
    uint64_t v8_cd68;
    uint64_t v8_cda8;
    uint64_t v8_ce68;
    uint64_t v8_cf10;
    uint64_t v8_d050;
    uint64_t v8_d0a0;
    uint64_t v8_d0e0;
    uint64_t v8_d134;
    uint64_t v8_d1f0;
    uint64_t v8_d270;
    uint64_t v8_d280;
    uint64_t v8_d298;
    uint64_t v8_d2b4;
    uint64_t v8_d2c8;
    uint64_t v8_d2dc;
    uint64_t v8_d2e8;
    uint64_t v8_d2f8;
    uint64_t v8_d308;
    uint64_t v8_d31c;
    uint64_t v8_d330;
    uint64_t v8_d348;
    uint64_t v8_d354;
    uint64_t v8_d368;
    uint64_t v8_d370;
    uint64_t v8_d37c;
    uint64_t v8_d38c;
    uint64_t v8_d3a4;
    uint64_t v8_d3bc;
    uint64_t v8_d3d4;
    uint64_t v8_d3e0;
    uint64_t v8_d3f8;
    uint64_t v8_d408;
    uint64_t v8_d418;
    uint64_t v8_d6a8;
    uint64_t v8_d6bc;
    uint64_t v8_d6d0;
    uint64_t v8_d6e0;
    uint64_t v8_d6f8;
    uint64_t v8_d7c;
    uint64_t v8_da9c;
    uint64_t v8_dab8;
    uint64_t v8_dac8;
    uint64_t v8_dd28;
    uint64_t v8_dd50;
    uint64_t v8_dd60;
    uint64_t v8_dd74;
    uint64_t v8_dd94;
    uint64_t v8_dda0;
    uint64_t v8_ddd0;
    uint64_t v8_e014;
    uint64_t v8_e360;
    uint64_t v8_e378;
    uint64_t v8_e388;
    uint64_t v8_e3a8;
    uint64_t v8_e3c4;
    uint64_t v8_e3d8;
    uint64_t v8_e3e8;
    uint64_t v8_e3fc;
    uint64_t v8_e410;
    uint64_t v8_e41c;
    uint64_t v8_e434;
    uint64_t v8_e444;
    uint64_t v8_e45c;
    uint64_t v8_e46c;
    uint64_t v8_e47c;
    uint64_t v8_e48c;
    uint64_t v8_e498;
    uint64_t v8_e4ac;
    uint64_t v8_e4c0;
    uint64_t v8_e4d8;
    uint64_t v8_e4f0;
    uint64_t v8_e500;
    uint64_t v8_e51c;
    uint64_t v8_e528;
    uint64_t v8_e60;
    uint64_t v8_e84c;
    uint64_t v8_e860;
    uint64_t v8_e874;
    uint64_t v8_e880;
    uint64_t v8_e894;
    uint64_t v8_e8a4;
    uint64_t v8_e8b4;
    uint64_t v8_e8c4;
    uint64_t v8_e90;
    uint64_t v8_eb08;
    uint64_t v8_eb50;
    uint64_t v8_eb6c;
    uint64_t v8_eb9c;
    uint64_t v8_ec00;
    uint64_t v8_ec78;
    uint64_t v8_ece8;
    uint64_t v8_ed28;
    uint64_t v8_ed34;
    uint64_t v8_ed78;
    uint64_t v8_edd4;
    uint64_t v8_ee3c;
    uint64_t v8_ee64;
    uint64_t v8_ee8;
    uint64_t v8_eeb0;
    uint64_t v8_eed4;
    uint64_t v8_ef40;
    uint64_t v8_efc8;
    uint64_t v8_eff4;
    uint64_t v8_f040;
    uint64_t v8_f0b8;
    uint64_t v8_f1ac;
    uint64_t v8_f3cc;
    uint64_t v8_f54;
    uint64_t v8_f7c4;
    uint64_t v8_f990;
    uint64_t v8_f9d8;
    uint64_t v8_faa0;
    uint64_t v8_fae8;
    uint64_t v8_fb0;
    uint64_t v8_fcb8;
    uint64_t v8_fd24;
    uint64_t v8_fdbc;
    uint64_t v8_fde8;
    uint64_t v8_fe00;
    uint64_t v8_fe8;
    uint64_t v9_10f0;
    uint64_t v9_1a30;
    uint64_t v9_1aac;
    uint64_t v9_1ffc;
    uint64_t v9_3724;
    uint64_t v9_3a0c;
    uint64_t v9_3f2c;
    uint64_t v9_4120;
    uint64_t v9_4218;
    uint64_t v9_528;
    uint64_t v9_5cc;
    uint64_t v9_5f8c;
    uint64_t v9_6038;
    uint64_t v9_6700;
    uint64_t v9_6bcc;
    uint64_t v9_72a4;
    uint64_t v9_7688;
    uint64_t v9_8054;
    uint64_t v9_849c;
    uint64_t v9_8b94;
    uint64_t v9_8e94;
    uint64_t v9_8f04;
    uint64_t v9_936c;
    uint64_t v9_943c;
    uint64_t v9_94fc;
    uint64_t v9_9a20;
    uint64_t v9_9d64;
    uint64_t v9_9da4;
    uint64_t v9_9fdc;
    uint64_t v9_a304;
    uint64_t v9_a524;
    uint64_t v9_ae48;
    uint64_t v9_b134;
    uint64_t v9_b1d8;
    uint64_t v9_b22c;
    uint64_t v9_b268;
    uint64_t v9_b2a4;
    uint64_t v9_b2c8;
    uint64_t v9_b314;
    uint64_t v9_b3e0;
    uint64_t v9_b424;
    uint64_t v9_b5cc;
    uint64_t v9_b6e4;
    uint64_t v9_b76c;
    uint64_t v9_bb10;
    uint64_t v9_bb8;
    uint64_t v9_be8;
    uint64_t v9_c008;
    uint64_t v9_c094;
    uint64_t v9_c82c;
    uint64_t v9_cbe8;
    uint64_t v9_cc40;
    uint64_t v9_cc60;
    uint64_t v9_ccf4;
    uint64_t v9_cd98;
    uint64_t v9_cdb0;
    uint64_t v9_ce80;
    uint64_t v9_d214;
    uint64_t v9_e9ac;
    uint64_t v9_e9e0;
    uint64_t v9_ea18;
    uint64_t v9_ea24;
    uint64_t v9_ea30;
    uint64_t v9_ea44;
    uint64_t v9_eaa4;
    uint64_t v9_eab0;
    uint64_t v9_eabc;
    uint64_t v9_eb5c;
    uint64_t v9_ebe8;
    uint64_t v9_ebf4;
    uint64_t v9_ec04;
    uint64_t v9_ec70;
    uint64_t v9_ec7c;
    uint64_t v9_ed00;
    uint64_t v9_ed38;
    uint64_t v9_eea4;
    uint64_t v9_eec0;
    uint64_t v9_f054;
    uint64_t v9_f758;
L_1014a3788:;
    *(uint64_t *)(frame + 0xf8) = a0;  /* 0x1014a37b4 */
    *(uint64_t *)(frame + 0x100) = a1;  /* 0x1014a37b4 */
    *(uint64_t *)(frame + 0x160) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014a37c4 */
    *(uint64_t *)(frame + 0x3158) = 0x101ff88e0;  /* 0x1014a37d4 */
    *(uint64_t *)(frame + 0x154) = ((0x1eed9235 & ~ 0x4eaafd4dd13a418) | (0x4eaafd4dd13a418 & ~ 0x1eed9235) != 0x6b52344e ? 1 : 0);  /* 0x1014a3818 */
    *(uint64_t *)(frame + 0x3148) = 0x101ff88f0;  /* 0x1014a3824 */
    *(uint64_t *)(frame + 0x3138) = 0x101ff8900;  /* 0x1014a3830 */
    *(uint64_t *)(frame + 0x3128) = 0x101ff8910;  /* 0x1014a383c */
    *(uint64_t *)(frame + 0x3118) = 0x101ff8920;  /* 0x1014a3848 */
    *(uint64_t *)(frame + 0x3108) = 0x101fdd770;  /* 0x1014a3854 */
    *(uint64_t *)(frame + 0x104) = 0x3f9;  /* 0x1014a385c */
    *(uint64_t *)(frame + 0x30f8) = 0x101ff8930;  /* 0x1014a3870 */
    *(uint64_t *)(frame + 0x30e8) = 0x101ff8940;  /* 0x1014a3874 */
    *(uint64_t *)(frame + 0x30d8) = 0x101ff8950;  /* 0x1014a3888 */
    *(uint64_t *)(frame + 0x30c8) = 0x101ff8960;  /* 0x1014a388c */
    *(uint64_t *)(frame + 0x30b8) = 0x101ff8970;  /* 0x1014a3898 */
    *(uint64_t *)(frame + 0x30a8) = 0x101fdd770;  /* 0x1014a389c */
    *(uint64_t *)(frame + 0x30a4) = 0x3ff;  /* 0x1014a38a4 */
    *(uint64_t *)(frame + 0x3098) = 0x101ff8980;  /* 0x1014a38b8 */
    *(uint64_t *)(frame + 0x3088) = 0x101ff8990;  /* 0x1014a38bc */
    *(uint64_t *)(frame + 0x3078) = 0x101ff89a0;  /* 0x1014a38d0 */
    *(uint64_t *)(frame + 0x3068) = 0x101ff89b0;  /* 0x1014a38d4 */
    *(uint64_t *)(frame + 0x3058) = 0x101ff89c0;  /* 0x1014a38e8 */
    *(uint64_t *)(frame + 0x3048) = 0x101ff89d0;  /* 0x1014a38ec */
    *(uint64_t *)(frame + 0x3038) = 0x101ff89e0;  /* 0x1014a3900 */
    *(uint64_t *)(frame + 0x3028) = 0x101ff89f0;  /* 0x1014a3904 */
    *(uint64_t *)(frame + 0x3018) = 0x101ff8a00;  /* 0x1014a3918 */
    *(uint64_t *)(frame + 0x3008) = 0x101ff8a10;  /* 0x1014a391c */
    *(uint64_t *)(frame + 0x2ff8) = 0x101ff8a20;  /* 0x1014a3930 */
    *(uint64_t *)(frame + 0x2fe8) = 0x101ff8a30;  /* 0x1014a3934 */
    *(uint64_t *)(frame + 0x2fd8) = 0x101ff8a40;  /* 0x1014a3948 */
    *(uint64_t *)(frame + 0x2fc8) = 0x101ff8a50;  /* 0x1014a394c */
    *(uint64_t *)(frame + 0x2fb8) = 0x101ff8a60;  /* 0x1014a3960 */
    *(uint64_t *)(frame + 0x2fa8) = 0x101ff8a70;  /* 0x1014a3964 */
    *(uint64_t *)(frame + 0x2f98) = 0x101ff8a80;  /* 0x1014a3978 */
    *(uint64_t *)(frame + 0x2f88) = 0x101ff8a90;  /* 0x1014a397c */
    *(uint64_t *)(frame + 0x2f78) = 0x101ff8aa0;  /* 0x1014a3990 */
    *(uint64_t *)(frame + 0x2f68) = 0x101ff8ab0;  /* 0x1014a3994 */
    *(uint64_t *)(frame + 0x2f58) = 0x101ff8ac0;  /* 0x1014a39a8 */
    *(uint64_t *)(frame + 0x2f48) = 0x101ff8ad0;  /* 0x1014a39ac */
    *(uint64_t *)(frame + 0x2f38) = 0x101ff8ae0;  /* 0x1014a39c0 */
    *(uint64_t *)(frame + 0x2f28) = 0x101ff8af0;  /* 0x1014a39c4 */
    *(uint64_t *)(frame + 0x2f18) = 0x101ff8b00;  /* 0x1014a39d8 */
    *(uint64_t *)(frame + 0x2f08) = 0x101ff8b10;  /* 0x1014a39dc */
    *(uint64_t *)(frame + 0x2ef8) = 0x101ff8b20;  /* 0x1014a39f0 */
    *(uint64_t *)(frame + 0x2ee8) = 0x101ff8b30;  /* 0x1014a39f4 */
    *(uint64_t *)(frame + 0x2ed8) = 0x101ff8b40;  /* 0x1014a3a08 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101ff8b50;  /* 0x1014a3a0c */
    *(uint64_t *)(frame + 0x2eb8) = 0x101ff8b60;  /* 0x1014a3a20 */
    *(uint64_t *)(frame + 0x2ea8) = 0x101ff8b70;  /* 0x1014a3a24 */
    *(uint64_t *)(frame + 0x2e98) = 0x101ff8b80;  /* 0x1014a3a38 */
    *(uint64_t *)(frame + 0x2e88) = 0x101ff8b90;  /* 0x1014a3a3c */
    *(uint64_t *)(frame + 0x2e78) = 0x101ff8ba0;  /* 0x1014a3a50 */
    *(uint64_t *)(frame + 0x2e68) = 0x101ff8bb0;  /* 0x1014a3a54 */
    *(uint64_t *)(frame + 0x2e58) = 0x101ff8bc0;  /* 0x1014a3a68 */
    *(uint64_t *)(frame + 0x2e48) = 0x101ff8bd0;  /* 0x1014a3a6c */
    *(uint64_t *)(frame + 0x2e38) = 0x101ff8be0;  /* 0x1014a3a80 */
    *(uint64_t *)(frame + 0x2e28) = 0x101ff8bf0;  /* 0x1014a3a84 */
    *(uint64_t *)(frame + 0x2e18) = 0x101ff8c00;  /* 0x1014a3a98 */
    *(uint64_t *)(frame + 0x2e08) = 0x101ff8c10;  /* 0x1014a3a9c */
    *(uint64_t *)(frame + 0x2df8) = 0x101ff8c20;  /* 0x1014a3ab0 */
    *(uint64_t *)(frame + 0x2de8) = 0x101ff8c30;  /* 0x1014a3ab4 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101ff8c40;  /* 0x1014a3ac8 */
    *(uint64_t *)(frame + 0x2dc8) = 0x101ff8c50;  /* 0x1014a3acc */
    *(uint64_t *)(frame + 0x2db8) = 0x101ff8c60;  /* 0x1014a3ae0 */
    *(uint64_t *)(frame + 0x2da8) = 0x101ff8c70;  /* 0x1014a3ae4 */
    *(uint64_t *)(frame + 0x2d98) = 0x101ff8c80;  /* 0x1014a3af8 */
    *(uint64_t *)(frame + 0x2d88) = 0x101ff8c90;  /* 0x1014a3afc */
    *(uint64_t *)(frame + 0x2d78) = 0x101ff8ca0;  /* 0x1014a3b10 */
    *(uint64_t *)(frame + 0x2d68) = 0x101ff8cb0;  /* 0x1014a3b14 */
    *(uint64_t *)(frame + 0x2d58) = 0x101ff8cc0;  /* 0x1014a3b28 */
    *(uint64_t *)(frame + 0x2d48) = 0x101ff8cd0;  /* 0x1014a3b2c */
    *(uint64_t *)(frame + 0x2d38) = 0x101ff8ce0;  /* 0x1014a3b40 */
    *(uint64_t *)(frame + 0x2d28) = 0x101ff8cf0;  /* 0x1014a3b44 */
    *(uint64_t *)(frame + 0x2d18) = 0x101ff8d00;  /* 0x1014a3b58 */
    *(uint64_t *)(frame + 0x2d08) = 0x101ff8d10;  /* 0x1014a3b5c */
    *(uint64_t *)(frame + 0x2cf8) = 0x101ff8d20;  /* 0x1014a3b70 */
    *(uint64_t *)(frame + 0x2ce8) = 0x101ff8d30;  /* 0x1014a3b74 */
    *(uint64_t *)(frame + 0x2cd8) = 0x101ff8d40;  /* 0x1014a3b88 */
    *(uint64_t *)(frame + 0x2cc8) = 0x101ff8d50;  /* 0x1014a3b8c */
    *(uint64_t *)(frame + 0x2cb8) = 0x101ff8d60;  /* 0x1014a3ba0 */
    *(uint64_t *)(frame + 0x2ca8) = 0x101ff8d70;  /* 0x1014a3ba4 */
    *(uint64_t *)(frame + 0x2c98) = 0x101ff8d80;  /* 0x1014a3bb8 */
    *(uint64_t *)(frame + 0x2c88) = 0x101ff8d90;  /* 0x1014a3bbc */
    *(uint64_t *)(frame + 0x2c78) = 0x101ff8da0;  /* 0x1014a3bc8 */
    *(uint64_t *)(frame + 0x2c68) = 0x101fdd770;  /* 0x1014a3bcc */
    uint64_t v11_3bd0 = dispatch_table_101ff88e0[((0x1eed9235 & ~ 0x4eaafd4dd13a418) | (0x4eaafd4dd13a418 & ~ 0x1eed9235) != 0x6b52344e ? 1 : 0)];  /* 0x1014a3bd0 */
    *(uint64_t *)(frame + 0x2c64) = 0x443;  /* 0x1014a3bd8 */
    *(uint64_t *)(frame + 0x2c58) = 0x101ff8db0;  /* 0x1014a3be4 */
    *(uint64_t *)(frame + 0x2c48) = 0x101ff8dc0;  /* 0x1014a3bf0 */
    *(uint64_t *)(frame + 0x2c38) = 0x101ff8dd0;  /* 0x1014a3bfc */
    *(uint64_t *)(frame + 0x2c28) = 0x101ff8de0;  /* 0x1014a3c08 */
    *(uint64_t *)(frame + 0x2c18) = 0x101ff8df0;  /* 0x1014a3c14 */
    *(uint64_t *)(frame + 0x2c08) = 0x101fdd770;  /* 0x1014a3c18 */
    *(uint64_t *)(frame + 0x2c04) = 0x44a;  /* 0x1014a3c20 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101ff8e00;  /* 0x1014a3c2c */
    *(uint64_t *)(frame + 0x2be8) = 0x101ff8e10;  /* 0x1014a3c38 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101ff8e20;  /* 0x1014a3c44 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101ff8e30;  /* 0x1014a3c50 */
    *(uint64_t *)(frame + 0x2bb8) = 0x101ff8e40;  /* 0x1014a3c5c */
    *(uint64_t *)(frame + 0x2ba8) = 0x101ff8e50;  /* 0x1014a3c68 */
    *(uint64_t *)(frame + 0x2b98) = 0x101ff8e60;  /* 0x1014a3c74 */
    *(uint64_t *)(frame + 0x2b88) = 0x101fdd770;  /* 0x1014a3c80 */
    *(uint64_t *)(frame + 0x2b84) = 0x455;  /* 0x1014a3c90 */
    *(uint64_t *)(frame + 0x2b78) = 0x101ff8e70;  /* 0x1014a3c9c */
    *(uint64_t *)(frame + 0x2b68) = 0x101ff8e80;  /* 0x1014a3ca8 */
    *(uint64_t *)(frame + 0x2b58) = 0x101ff8e90;  /* 0x1014a3cb4 */
    *(uint64_t *)(frame + 0x2b48) = 0x101ff8ea0;  /* 0x1014a3cc0 */
    *(uint64_t *)(frame + 0x2b38) = 0x101ff8eb0;  /* 0x1014a3ccc */
    *(uint64_t *)(frame + 0x2b28) = 0x101ff8ec0;  /* 0x1014a3cd8 */
    *(uint64_t *)(frame + 0x2b18) = 0x101ff8ed0;  /* 0x1014a3ce4 */
    *(uint64_t *)(frame + 0x2b08) = 0x101ff8ee0;  /* 0x1014a3cf0 */
    *(uint64_t *)(frame + 0x2af8) = 0x101ff8ef0;  /* 0x1014a3cfc */
    *(uint64_t *)(frame + 0x2ae8) = 0x101ff8f00;  /* 0x1014a3d08 */
    *(uint64_t *)(frame + 0x2ad8) = 0x101fdd770;  /* 0x1014a3d0c */
    *(uint64_t *)(frame + 0x2ad4) = 0x44a;  /* 0x1014a3d10 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101fdd770;  /* 0x1014a3d14 */
    *(uint64_t *)(frame + 0x2ac4) = 0x447;  /* 0x1014a3d1c */
    *(uint64_t *)(frame + 0x2ab8) = 0x101fdd770;  /* 0x1014a3d20 */
    *(uint64_t *)(frame + 0x2ab4) = 0x465;  /* 0x1014a3d28 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101fdd770;  /* 0x1014a3d2c */
    *(uint64_t *)(frame + 0x2aa4) = 0x465;  /* 0x1014a3d30 */
    *(uint64_t *)(frame + 0x2a98) = 0x101ff8f10;  /* 0x1014a3d3c */
    *(uint64_t *)(frame + 0x2a88) = 0x101ff8f20;  /* 0x1014a3d48 */
    *(uint64_t *)(frame + 0x2a78) = 0x101ff8f30;  /* 0x1014a3d54 */
    *(uint64_t *)(frame + 0x2a68) = 0x101ff8f40;  /* 0x1014a3d60 */
    *(uint64_t *)(frame + 0x2a58) = 0x101ff8f50;  /* 0x1014a3d6c */
    *(uint64_t *)(frame + 0x2a48) = 0x101ff8f60;  /* 0x1014a3d78 */
    *(uint64_t *)(frame + 0x2a38) = 0x101ff8f70;  /* 0x1014a3d84 */
    *(uint64_t *)(frame + 0x2a28) = 0x101fdd770;  /* 0x1014a3d88 */
    *(uint64_t *)(frame + 0x2a24) = 0x46e;  /* 0x1014a3d90 */
    *(uint64_t *)(frame + 0x2a18) = 0x101ff8f80;  /* 0x1014a3d9c */
    *(uint64_t *)(frame + 0x2a08) = 0x101ff8f90;  /* 0x1014a3da8 */
    *(uint64_t *)(frame + 0x29f8) = 0x101ff8fa0;  /* 0x1014a3db4 */
    *(uint64_t *)(frame + 0x29e8) = 0x101ff8fb0;  /* 0x1014a3dc0 */
    *(uint64_t *)(frame + 0x29d8) = 0x101ff8fc0;  /* 0x1014a3dcc */
    *(uint64_t *)(frame + 0x29c8) = 0x101fdd770;  /* 0x1014a3dd0 */
    *(uint64_t *)(frame + 0x29c4) = 0x474;  /* 0x1014a3dd8 */
    *(uint64_t *)(frame + 0x29b8) = 0x101ff8fd0;  /* 0x1014a3de4 */
    *(uint64_t *)(frame + 0x29a8) = 0x101ff8fe0;  /* 0x1014a3df0 */
    *(uint64_t *)(frame + 0x2998) = 0x101fdd770;  /* 0x1014a3df4 */
    *(uint64_t *)(frame + 0x2994) = 0x477;  /* 0x1014a3dfc */
    *(uint64_t *)(frame + 0x2988) = 0x101ff8ff0;  /* 0x1014a3e08 */
    *(uint64_t *)(frame + 0x2978) = 0x101ff9000;  /* 0x1014a3e14 */
    *(uint64_t *)(frame + 0x2968) = 0x101ff9010;  /* 0x1014a3e20 */
    *(uint64_t *)(frame + 0x2958) = 0x101ff9020;  /* 0x1014a3e2c */
    *(uint64_t *)(frame + 0x2948) = 0x101ff9030;  /* 0x1014a3e38 */
    *(uint64_t *)(frame + 0x2938) = 0x101ff9040;  /* 0x1014a3e44 */
    *(uint64_t *)(frame + 0x2928) = 0x101ff9050;  /* 0x1014a3e50 */
    *(uint64_t *)(frame + 0x2918) = 0x101ff9060;  /* 0x1014a3e5c */
    *(uint64_t *)(frame + 0x2908) = 0x101fdd770;  /* 0x1014a3e60 */
    *(uint64_t *)(frame + 0x2904) = 0x46e;  /* 0x1014a3e64 */
    *(uint64_t *)(frame + 0x28f8) = 0x101ff9070;  /* 0x1014a3e70 */
    *(uint64_t *)(frame + 0x28e8) = 0x101ff9080;  /* 0x1014a3e7c */
    *(uint64_t *)(frame + 0x28d8) = 0x101ff9090;  /* 0x1014a3e88 */
    *(uint64_t *)(frame + 0x28c8) = 0x101ff90a0;  /* 0x1014a3e94 */
    *(uint64_t *)(frame + 0x28b8) = 0x101ff90b0;  /* 0x1014a3ea0 */
    *(uint64_t *)(frame + 0x28a8) = 0x101ff90c0;  /* 0x1014a3eac */
    *(uint64_t *)(frame + 0x2898) = 0x101ff90d0;  /* 0x1014a3eb8 */
    *(uint64_t *)(frame + 0x2888) = 0x101ff90e0;  /* 0x1014a3ec4 */
    *(uint64_t *)(frame + 0x2878) = 0x101fdd770;  /* 0x1014a3ec8 */
    *(uint64_t *)(frame + 0x2874) = 0x48b;  /* 0x1014a3ed0 */
    *(uint64_t *)(frame + 0x2868) = 0x101ff90f0;  /* 0x1014a3edc */
    *(uint64_t *)(frame + 0x2858) = 0x101ff9100;  /* 0x1014a3ee8 */
    *(uint64_t *)(frame + 0x2848) = 0x101ff9110;  /* 0x1014a3ef4 */
    *(uint64_t *)(frame + 0x2838) = 0x101ff9120;  /* 0x1014a3f00 */
    *(uint64_t *)(frame + 0x2828) = 0x101ff9130;  /* 0x1014a3f0c */
    *(uint64_t *)(frame + 0x2818) = 0x101fdd770;  /* 0x1014a3f10 */
    *(uint64_t *)(frame + 0x2814) = 0x492;  /* 0x1014a3f18 */
    *(uint64_t *)(frame + 0x2808) = 0x101ff9140;  /* 0x1014a3f24 */
    *(uint64_t *)(frame + 0x27f8) = 0x101ff9150;  /* 0x1014a3f30 */
    *(uint64_t *)(frame + 0x27e8) = 0x101ff9160;  /* 0x1014a3f3c */
    *(uint64_t *)(frame + 0x27d8) = 0x101ff9170;  /* 0x1014a3f48 */
    *(uint64_t *)(frame + 0x27c8) = 0x101ff9180;  /* 0x1014a3f54 */
    *(uint64_t *)(frame + 0x27b8) = 0x101ff9190;  /* 0x1014a3f60 */
    *(uint64_t *)(frame + 0x27a8) = 0x101ff91a0;  /* 0x1014a3f6c */
    *(uint64_t *)(frame + 0x2798) = 0x101ff91b0;  /* 0x1014a3f78 */
    *(uint64_t *)(frame + 0x2788) = 0x101ff91c0;  /* 0x1014a3f84 */
    *(uint64_t *)(frame + 0x2778) = 0x101fdd770;  /* 0x1014a3f88 */
    *(uint64_t *)(frame + 0x2774) = 0x49f;  /* 0x1014a3f90 */
    *(uint64_t *)(frame + 0x2768) = 0x101ff91d0;  /* 0x1014a3f9c */
    *(uint64_t *)(frame + 0x2758) = 0x101ff91e0;  /* 0x1014a3fa8 */
    *(uint64_t *)(frame + 0x2748) = 0x101ff91f0;  /* 0x1014a3fb4 */
    *(uint64_t *)(frame + 0x2738) = 0x101ff9200;  /* 0x1014a3fc0 */
    *(uint64_t *)(frame + 0x2728) = 0x101ff9210;  /* 0x1014a3fcc */
    *(uint64_t *)(frame + 0x2718) = 0x101ff9220;  /* 0x1014a3fd8 */
    *(uint64_t *)(frame + 0x2708) = 0x101ff9230;  /* 0x1014a3fe4 */
    *(uint64_t *)(frame + 0x26f8) = 0x101ff9240;  /* 0x1014a3ff0 */
    *(uint64_t *)(frame + 0x26e8) = 0x101fdd770;  /* 0x1014a3ff4 */
    *(uint64_t *)(frame + 0x26e4) = 0x492;  /* 0x1014a3ff8 */
    *(uint64_t *)(frame + 0x26d8) = 0x101fdd770;  /* 0x1014a3ffc */
    *(uint64_t *)(frame + 0x26d4) = 0x48f;  /* 0x1014a4004 */
    *(uint64_t *)(frame + 0x26c8) = 0x101fdd770;  /* 0x1014a4008 */
    *(uint64_t *)(frame + 0x26c4) = 0x4ad;  /* 0x1014a4010 */
    *(uint64_t *)(frame + 0x26b8) = 0x101fdd770;  /* 0x1014a4014 */
    *(uint64_t *)(frame + 0x26b4) = 0x4ad;  /* 0x1014a4018 */
    *(uint64_t *)(frame + 0x26a8) = 0x101ff9250;  /* 0x1014a4024 */
    *(uint64_t *)(frame + 0x2698) = 0x101ff9260;  /* 0x1014a4030 */
    *(uint64_t *)(frame + 0x2688) = 0x101ff9270;  /* 0x1014a403c */
    *(uint64_t *)(frame + 0x2678) = 0x101ff9280;  /* 0x1014a4048 */
    *(uint64_t *)(frame + 0x2668) = 0x101ff9290;  /* 0x1014a4054 */
    *(uint64_t *)(frame + 0x2658) = 0x101fdd770;  /* 0x1014a4058 */
    *(uint64_t *)(frame + 0x2654) = 0x4b4;  /* 0x1014a4060 */
    *(uint64_t *)(frame + 0x2648) = 0x101ff92a0;  /* 0x1014a406c */
    *(uint64_t *)(frame + 0x2638) = 0x101ff92b0;  /* 0x1014a4078 */
    *(uint64_t *)(frame + 0x2628) = 0x101ff92c0;  /* 0x1014a4084 */
    *(uint64_t *)(frame + 0x2618) = 0x101fdd770;  /* 0x1014a4088 */
    *(uint64_t *)(frame + 0x2614) = 0x4b8;  /* 0x1014a4090 */
    *(uint64_t *)(frame + 0x2608) = 0x101ff92d0;  /* 0x1014a409c */
    *(uint64_t *)(frame + 0x25f8) = 0x101ff92e0;  /* 0x1014a40a8 */
    *(uint64_t *)(frame + 0x25e8) = 0x101fdd770;  /* 0x1014a40ac */
    *(uint64_t *)(frame + 0x25e4) = 0x4bb;  /* 0x1014a40b4 */
    *(uint64_t *)(frame + 0x25d8) = 0x101ff92f0;  /* 0x1014a40c0 */
    *(uint64_t *)(frame + 0x25c8) = 0x101ff9300;  /* 0x1014a40cc */
    *(uint64_t *)(frame + 0x25b8) = 0x101ff9310;  /* 0x1014a40d8 */
    *(uint64_t *)(frame + 0x25a8) = 0x101ff9320;  /* 0x1014a40e4 */
    *(uint64_t *)(frame + 0x2598) = 0x101ff9330;  /* 0x1014a40f0 */
    *(uint64_t *)(frame + 0x2588) = 0x101ff9340;  /* 0x1014a40fc */
    *(uint64_t *)(frame + 0x2578) = 0x101ff9350;  /* 0x1014a4108 */
    *(uint64_t *)(frame + 0x2568) = 0x101ff9360;  /* 0x1014a4114 */
    *(uint64_t *)(frame + 0x2558) = 0x101fdd770;  /* 0x1014a4118 */
    *(uint64_t *)(frame + 0x2554) = 0x4b4;  /* 0x1014a411c */
    *(uint64_t *)(frame + 0x2548) = 0x101ff9370;  /* 0x1014a4128 */
    *(uint64_t *)(frame + 0x2538) = 0x101ff9380;  /* 0x1014a4134 */
    *(uint64_t *)(frame + 0x2528) = 0x101ff9390;  /* 0x1014a4140 */
    *(uint64_t *)(frame + 0x2518) = 0x101ff93a0;  /* 0x1014a414c */
    *(uint64_t *)(frame + 0x2508) = 0x101ff93b0;  /* 0x1014a4158 */
    *(uint64_t *)(frame + 0x24f8) = 0x101ff93c0;  /* 0x1014a4164 */
    *(uint64_t *)(frame + 0x24e8) = 0x101ff93d0;  /* 0x1014a4170 */
    *(uint64_t *)(frame + 0x24d8) = 0x101ff93e0;  /* 0x1014a417c */
    *(uint64_t *)(frame + 0x24c8) = 0x101ff93f0;  /* 0x1014a4188 */
    *(uint64_t *)(frame + 0x24b8) = 0x101ff9400;  /* 0x1014a4194 */
    *(uint64_t *)(frame + 0x24a8) = 0x101ff9410;  /* 0x1014a41a0 */
    *(uint64_t *)(frame + 0x2498) = 0x101ff9420;  /* 0x1014a41ac */
    *(uint64_t *)(frame + 0x2488) = 0x101ff9430;  /* 0x1014a41b8 */
    *(uint64_t *)(frame + 0x2478) = 0x101ff9440;  /* 0x1014a41c4 */
    *(uint64_t *)(frame + 0x2468) = 0x101ff9450;  /* 0x1014a41d0 */
    *(uint64_t *)(frame + 0x2458) = 0x101ff9460;  /* 0x1014a41dc */
    *(uint64_t *)(frame + 0x2448) = 0x101ff9470;  /* 0x1014a41e8 */
    *(uint64_t *)(frame + 0x2438) = 0x101ff9480;  /* 0x1014a41f4 */
    *(uint64_t *)(frame + 0x2424) = 0x4d8;  /* 0x1014a4204 */
    *(uint64_t *)(frame + 0x2418) = 0x101ff9490;  /* 0x1014a4208 */
    *(uint64_t *)(frame + 0x2408) = 0x101ff94a0;  /* 0x1014a421c */
    *(uint64_t *)(frame + 0x23f8) = 0x101ff94b0;  /* 0x1014a4220 */
    *(uint64_t *)(frame + 0x23e8) = 0x101ff94c0;  /* 0x1014a4234 */
    *(uint64_t *)(frame + 0x23d8) = 0x101ff94d0;  /* 0x1014a4238 */
    *(uint64_t *)(frame + 0x23c8) = 0x101ff94e0;  /* 0x1014a424c */
    *(uint64_t *)(frame + 0x23b8) = 0x101ff94f0;  /* 0x1014a4250 */
    *(uint64_t *)(frame + 0x23a4) = 0x4e1;  /* 0x1014a4258 */
    *(uint64_t *)(frame + 0x2398) = 0x101ff9500;  /* 0x1014a4264 */
    *(uint64_t *)(frame + 0x2388) = 0x101ff9510;  /* 0x1014a4270 */
    *(uint64_t *)(frame + 0x2378) = 0x101ff9520;  /* 0x1014a427c */
    *(uint64_t *)(frame + 0x2368) = 0x101ff9530;  /* 0x1014a4288 */
    *(uint64_t *)(frame + 0x2358) = 0x101ff9540;  /* 0x1014a4294 */
    *(uint64_t *)(frame + 0x2344) = 0x4ea;  /* 0x1014a429c */
    *(uint64_t *)(frame + 0x2338) = 0x101ff9550;  /* 0x1014a42a8 */
    *(uint64_t *)(frame + 0x2328) = 0x101ff9560;  /* 0x1014a42b4 */
    *(uint64_t *)(frame + 0x2318) = 0x101ff9570;  /* 0x1014a42c0 */
    *(uint64_t *)(frame + 0x2308) = 0x101ff9580;  /* 0x1014a42cc */
    *(uint64_t *)(frame + 0x22f8) = 0x101ff9590;  /* 0x1014a42d8 */
    *(uint64_t *)(frame + 0x22e8) = 0x101ff95a0;  /* 0x1014a42e4 */
    *(uint64_t *)(frame + 0x22d8) = 0x101ff95b0;  /* 0x1014a42f0 */
    *(uint64_t *)(frame + 0x22c8) = 0x101ff95c0;  /* 0x1014a42fc */
    *(uint64_t *)(frame + 0x22b4) = 0x4e1;  /* 0x1014a4300 */
    *(uint64_t *)(frame + 0x22a4) = 0x4de;  /* 0x1014a4308 */
    *(uint64_t *)(frame + 0x2294) = 0x4f8;  /* 0x1014a4310 */
    *(uint64_t *)(frame + 0x2284) = 0x4f8;  /* 0x1014a4314 */
    *(uint64_t *)(frame + 0x2278) = 0x101ff95d0;  /* 0x1014a4320 */
    *(uint64_t *)(frame + 0x2268) = 0x101ff95e0;  /* 0x1014a432c */
    *(uint64_t *)(frame + 0x2258) = 0x101ff95f0;  /* 0x1014a4338 */
    *(uint64_t *)(frame + 0x2248) = 0x101ff9600;  /* 0x1014a4344 */
    *(uint64_t *)(frame + 0x2238) = 0x101ff9610;  /* 0x1014a4350 */
    *(uint64_t *)(frame + 0x2218) = 0x101ff9620;  /* 0x1014a435c */
    *(uint64_t *)(frame + 0x2208) = 0x101ff9630;  /* 0x1014a4368 */
    *(uint64_t *)(frame + 0x21f8) = 0x101ff9640;  /* 0x1014a4374 */
    *(uint64_t *)(frame + 0x21e8) = 0x101ff9650;  /* 0x1014a4380 */
    *(uint64_t *)(frame + 0x21d8) = 0x101ff9660;  /* 0x1014a438c */
    *(uint64_t *)(frame + 0x21c4) = 0x505;  /* 0x1014a439c */
    *(uint64_t *)(frame + 0x21b8) = 0x101ff9670;  /* 0x1014a43a0 */
    *(uint64_t *)(frame + 0x21a8) = 0x101ff9680;  /* 0x1014a43b4 */
    *(uint64_t *)(frame + 0x19f8) = 0x101ff9cf0;  /* 0x1014a43c0 */
    *(uint64_t *)(frame + 0x17e8) = 0x101ff9ea0;  /* 0x1014a43cc */
    *(uint64_t *)(frame + 0x1634) = 0x5d6;  /* 0x1014a43d4 */
    *(uint64_t *)(frame + 0x14c8) = 0x101ffa120;  /* 0x1014a43e0 */
    *(uint64_t *)(frame + 0x14b8) = 0x101ffa130;  /* 0x1014a43ec */
    *(uint64_t *)(frame + 0x1438) = 0x101ffa1a0;  /* 0x1014a43f8 */
    *(uint64_t *)(frame + 0x1228) = 0x101ffa370;  /* 0x1014a4404 */
    *(uint64_t *)(frame + 0x11b8) = 0x101ffa3c0;  /* 0x1014a4410 */
    *(uint64_t *)(frame + 0xcb4) = 0x3fa;  /* 0x1014a4428 */
    *(uint64_t *)(frame + 0x9b4) = 0x49c;  /* 0x1014a4430 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fdd770;  /* 0x1014a4434 */
    *(uint64_t *)(frame + 0x9a4) = 0x4a1;  /* 0x1014a443c */
    *(uint64_t *)(frame + 0x998) = 0x101fdd770;  /* 0x1014a4440 */
    *(uint64_t *)(frame + 0x9d4) = 0x496;  /* 0x1014a4448 */
    *(uint64_t *)(frame + 0x9c8) = 0x101fdd770;  /* 0x1014a444c */
    *(uint64_t *)(frame + 0x9c4) = 0x499;  /* 0x1014a4454 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x1014a4458 */
    *(uint64_t *)(frame + 0x9f4) = 0x490;  /* 0x1014a4460 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fdd770;  /* 0x1014a4464 */
    *(uint64_t *)(frame + 0x9e4) = 0x493;  /* 0x1014a446c */
    *(uint64_t *)(frame + 0x9d8) = 0x101fdd770;  /* 0x1014a4470 */
    *(uint64_t *)(frame + 0xa14) = 0x489;  /* 0x1014a4478 */
    *(uint64_t *)(frame + 0xa08) = 0x101fdd770;  /* 0x1014a447c */
    *(uint64_t *)(frame + 0xa04) = 0x48c;  /* 0x1014a4484 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fdd770;  /* 0x1014a4488 */
    *(uint64_t *)(frame + 0xa34) = 0x481;  /* 0x1014a4490 */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x1014a4494 */
    *(uint64_t *)(frame + 0xa24) = 0x486;  /* 0x1014a449c */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x1014a44a0 */
    *(uint64_t *)(frame + 0xa54) = 0x47b;  /* 0x1014a44a8 */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x1014a44ac */
    *(uint64_t *)(frame + 0xa44) = 0x47e;  /* 0x1014a44b4 */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x1014a44b8 */
    *(uint64_t *)(frame + 0xa74) = 0x475;  /* 0x1014a44c0 */
    *(uint64_t *)(frame + 0xa68) = 0x101fdd770;  /* 0x1014a44c4 */
    *(uint64_t *)(frame + 0xa64) = 0x478;  /* 0x1014a44cc */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x1014a44d0 */
    *(uint64_t *)(frame + 0xa94) = 0x46f;  /* 0x1014a44d8 */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x1014a44dc */
    *(uint64_t *)(frame + 0xa84) = 0x472;  /* 0x1014a44e4 */
    *(uint64_t *)(frame + 0xa78) = 0x101fdd770;  /* 0x1014a44e8 */
    *(uint64_t *)(frame + 0xab4) = 0x469;  /* 0x1014a44f0 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fdd770;  /* 0x1014a44f4 */
    *(uint64_t *)(frame + 0xaa4) = 0x46c;  /* 0x1014a44fc */
    *(uint64_t *)(frame + 0xa98) = 0x101fdd770;  /* 0x1014a4500 */
    *(uint64_t *)(frame + 0xad4) = 0x460;  /* 0x1014a4508 */
    *(uint64_t *)(frame + 0xac8) = 0x101fdd770;  /* 0x1014a450c */
    *(uint64_t *)(frame + 0xac4) = 0x466;  /* 0x1014a4514 */
    *(uint64_t *)(frame + 0xab8) = 0x101fdd770;  /* 0x1014a4518 */
    *(uint64_t *)(frame + 0xaf4) = 0x459;  /* 0x1014a4520 */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x1014a4524 */
    *(uint64_t *)(frame + 0xae4) = 0x45d;  /* 0x1014a452c */
    *(uint64_t *)(frame + 0xad8) = 0x101fdd770;  /* 0x1014a4530 */
    *(uint64_t *)(frame + 0xb14) = 0x452;  /* 0x1014a4538 */
    *(uint64_t *)(frame + 0xb08) = 0x101fdd770;  /* 0x1014a453c */
    *(uint64_t *)(frame + 0xb04) = 0x456;  /* 0x1014a4544 */
    *(uint64_t *)(frame + 0xaf8) = 0x101fdd770;  /* 0x1014a4548 */
    *(uint64_t *)(frame + 0xb34) = 0x44b;  /* 0x1014a4550 */
    *(uint64_t *)(frame + 0xb28) = 0x101fdd770;  /* 0x1014a4554 */
    *(uint64_t *)(frame + 0xb24) = 0x44f;  /* 0x1014a455c */
    *(uint64_t *)(frame + 0xb18) = 0x101fdd770;  /* 0x1014a4560 */
    *(uint64_t *)(frame + 0xb54) = 0x445;  /* 0x1014a4568 */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x1014a456c */
    *(uint64_t *)(frame + 0xb44) = 0x448;  /* 0x1014a4574 */
    *(uint64_t *)(frame + 0xb38) = 0x101fdd770;  /* 0x1014a4578 */
    *(uint64_t *)(frame + 0xb74) = 0x43e;  /* 0x1014a4580 */
    *(uint64_t *)(frame + 0xb68) = 0x101fdd770;  /* 0x1014a4584 */
    *(uint64_t *)(frame + 0xb64) = 0x441;  /* 0x1014a458c */
    *(uint64_t *)(frame + 0xb58) = 0x101fdd770;  /* 0x1014a4590 */
    *(uint64_t *)(frame + 0xb94) = 0x436;  /* 0x1014a4598 */
    *(uint64_t *)(frame + 0xb88) = 0x101fdd770;  /* 0x1014a459c */
    *(uint64_t *)(frame + 0xb84) = 0x439;  /* 0x1014a45a4 */
    *(uint64_t *)(frame + 0xb78) = 0x101fdd770;  /* 0x1014a45a8 */
    *(uint64_t *)(frame + 0xbb4) = 0x42f;  /* 0x1014a45b0 */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x1014a45b4 */
    *(uint64_t *)(frame + 0xba4) = 0x433;  /* 0x1014a45bc */
    *(uint64_t *)(frame + 0xb98) = 0x101fdd770;  /* 0x1014a45c0 */
    *(uint64_t *)(frame + 0xbd4) = 0x428;  /* 0x1014a45c8 */
    *(uint64_t *)(frame + 0xbc8) = 0x101fdd770;  /* 0x1014a45cc */
    *(uint64_t *)(frame + 0xbc4) = 0x42c;  /* 0x1014a45d4 */
    *(uint64_t *)(frame + 0xbb8) = 0x101fdd770;  /* 0x1014a45d8 */
    *(uint64_t *)(frame + 0xbf4) = 0x422;  /* 0x1014a45e0 */
    *(uint64_t *)(frame + 0xbe8) = 0x101fdd770;  /* 0x1014a45e4 */
    *(uint64_t *)(frame + 0xbe4) = 0x425;  /* 0x1014a45ec */
    *(uint64_t *)(frame + 0xbd8) = 0x101fdd770;  /* 0x1014a45f0 */
    *(uint64_t *)(frame + 0xc14) = 0x41b;  /* 0x1014a45f8 */
    *(uint64_t *)(frame + 0xc08) = 0x101fdd770;  /* 0x1014a45fc */
    *(uint64_t *)(frame + 0xc04) = 0x41e;  /* 0x1014a4604 */
    *(uint64_t *)(frame + 0xbf8) = 0x101fdd770;  /* 0x1014a4608 */
    *(uint64_t *)(frame + 0xc34) = 0x415;  /* 0x1014a4610 */
    *(uint64_t *)(frame + 0xc28) = 0x101fdd770;  /* 0x1014a4614 */
    *(uint64_t *)(frame + 0xc24) = 0x418;  /* 0x1014a461c */
    *(uint64_t *)(frame + 0xc18) = 0x101fdd770;  /* 0x1014a4620 */
    *(uint64_t *)(frame + 0xc54) = 0x40f;  /* 0x1014a4628 */
    *(uint64_t *)(frame + 0xc48) = 0x101fdd770;  /* 0x1014a462c */
    *(uint64_t *)(frame + 0xc44) = 0x412;  /* 0x1014a4634 */
    *(uint64_t *)(frame + 0xc38) = 0x101fdd770;  /* 0x1014a4638 */
    *(uint64_t *)(frame + 0xc74) = 0x408;  /* 0x1014a4640 */
    *(uint64_t *)(frame + 0xc68) = 0x101fdd770;  /* 0x1014a4644 */
    *(uint64_t *)(frame + 0xc64) = 0x40b;  /* 0x1014a464c */
    *(uint64_t *)(frame + 0xc58) = 0x101fdd770;  /* 0x1014a4650 */
    *(uint64_t *)(frame + 0xc94) = 0x400;  /* 0x1014a4658 */
    *(uint64_t *)(frame + 0xc88) = 0x101fdd770;  /* 0x1014a465c */
    *(uint64_t *)(frame + 0xc84) = 0x404;  /* 0x1014a4664 */
    *(uint64_t *)(frame + 0xc78) = 0x101fdd770;  /* 0x1014a4668 */
    *(uint64_t *)(frame + 0xca4) = 0x3fd;  /* 0x1014a4670 */
    *(uint64_t *)(frame + 0xca8) = 0x101fdd770;  /* 0x1014a467c */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x1014a4680 */
    *(uint64_t *)(frame + 0xe98) = 0x101ffa640;  /* 0x1014a4684 */
    *(uint64_t *)(frame + 0xcc4) = 0x3f7;  /* 0x1014a468c */
    *(uint64_t *)(frame + 0xcc8) = 0x101fdd770;  /* 0x1014a4694 */
    *(uint64_t *)(frame + 0xcb8) = 0x101fdd770;  /* 0x1014a4698 */
    *(uint64_t *)(frame + 0xe24) = 0x658;  /* 0x1014a469c */
    *(uint64_t *)(frame + 0xd04) = 0x66a;  /* 0x1014a46a4 */
    *(uint64_t *)(frame + 0xcd8) = 0x101fdd770;  /* 0x1014a46a8 */
    *(uint64_t *)(frame + 0xcd4) = 0x3f4;  /* 0x1014a46b0 */
    *(uint64_t *)(frame + 0xcf8) = 0x101ffa7a0;  /* 0x1014a46bc */
    *(uint64_t *)(frame + 0xce8) = 0x101ffa7b0;  /* 0x1014a46c8 */
    *(uint64_t *)(frame + 0xd18) = 0x101ffa790;  /* 0x1014a46d4 */
    *(uint64_t *)(frame + 0xd08) = 0x101fdd770;  /* 0x1014a46e0 */
    *(uint64_t *)(frame + 0xd38) = 0x101ffa770;  /* 0x1014a46e4 */
    *(uint64_t *)(frame + 0xd28) = 0x101ffa780;  /* 0x1014a46f0 */
    *(uint64_t *)(frame + 0xd58) = 0x101ffa750;  /* 0x1014a46fc */
    *(uint64_t *)(frame + 0xd48) = 0x101ffa760;  /* 0x1014a4708 */
    *(uint64_t *)(frame + 0xd78) = 0x101ffa730;  /* 0x1014a4714 */
    *(uint64_t *)(frame + 0xd68) = 0x101ffa740;  /* 0x1014a4720 */
    *(uint64_t *)(frame + 0xd98) = 0x101ffa710;  /* 0x1014a472c */
    *(uint64_t *)(frame + 0xd88) = 0x101ffa720;  /* 0x1014a4738 */
    *(uint64_t *)(frame + 0xdb8) = 0x101ffa6f0;  /* 0x1014a4744 */
    *(uint64_t *)(frame + 0xda8) = 0x101ffa700;  /* 0x1014a4750 */
    *(uint64_t *)(frame + 0xdd8) = 0x101ffa6d0;  /* 0x1014a475c */
    *(uint64_t *)(frame + 0xdc8) = 0x101ffa6e0;  /* 0x1014a4768 */
    *(uint64_t *)(frame + 0xdf8) = 0x101ffa6b0;  /* 0x1014a4774 */
    *(uint64_t *)(frame + 0xde8) = 0x101ffa6c0;  /* 0x1014a4780 */
    *(uint64_t *)(frame + 0xe18) = 0x101ffa690;  /* 0x1014a478c */
    *(uint64_t *)(frame + 0xe08) = 0x101ffa6a0;  /* 0x1014a4798 */
    *(uint64_t *)(frame + 0x2428) = 0x101fdd770;  /* 0x1014a47a4 */
    *(uint64_t *)(frame + 0xe48) = 0x101ffa670;  /* 0x1014a47a8 */
    *(uint64_t *)(frame + 0xe38) = 0x101ffa680;  /* 0x1014a47b4 */
    *(uint64_t *)(frame + 0xe28) = 0x101fdd770;  /* 0x1014a47b8 */
    *(uint64_t *)(frame + 0xe88) = 0x101ffa650;  /* 0x1014a47c0 */
    *(uint64_t *)(frame + 0xe64) = 0x654;  /* 0x1014a47c4 */
    *(uint64_t *)(frame + 0xe58) = 0x101fdd770;  /* 0x1014a47c8 */
    *(uint64_t *)(frame + 0xe54) = 0x655;  /* 0x1014a47d0 */
    *(uint64_t *)(frame + 0xe78) = 0x101ffa660;  /* 0x1014a47dc */
    *(uint64_t *)(frame + 0xe68) = 0x101fdd770;  /* 0x1014a47e8 */
    *(uint64_t *)(frame + 0x23a8) = 0x101fdd770;  /* 0x1014a47ec */
    *(uint64_t *)(frame + 0xef8) = 0x101ffa5f0;  /* 0x1014a47f0 */
    *(uint64_t *)(frame + 0xea8) = 0x101fdd770;  /* 0x1014a47fc */
    *(uint64_t *)(frame + 0xea4) = 0x654;  /* 0x1014a4800 */
    *(uint64_t *)(frame + 0xec8) = 0x101ffa620;  /* 0x1014a4804 */
    *(uint64_t *)(frame + 0xeb8) = 0x101ffa630;  /* 0x1014a4810 */
    *(uint64_t *)(frame + 0xee8) = 0x101ffa600;  /* 0x1014a481c */
    *(uint64_t *)(frame + 0xed8) = 0x101ffa610;  /* 0x1014a4828 */
    *(uint64_t *)(frame + 0x1048) = 0x101ffa4e0;  /* 0x1014a4834 */
    *(uint64_t *)(frame + 0xf34) = 0x647;  /* 0x1014a483c */
    *(uint64_t *)(frame + 0xf08) = 0x101fdd770;  /* 0x1014a4840 */
    *(uint64_t *)(frame + 0xf04) = 0x64a;  /* 0x1014a4848 */
    *(uint64_t *)(frame + 0xf28) = 0x101ffa5d0;  /* 0x1014a4854 */
    *(uint64_t *)(frame + 0xf18) = 0x101ffa5e0;  /* 0x1014a4860 */
    *(uint64_t *)(frame + 0xf94) = 0x641;  /* 0x1014a4868 */
    *(uint64_t *)(frame + 0xf48) = 0x101ffa5c0;  /* 0x1014a4874 */
    *(uint64_t *)(frame + 0xf38) = 0x101fdd770;  /* 0x1014a4878 */
    *(uint64_t *)(frame + 0xf68) = 0x101ffa5a0;  /* 0x1014a4884 */
    *(uint64_t *)(frame + 0xf58) = 0x101ffa5b0;  /* 0x1014a4890 */
    *(uint64_t *)(frame + 0xf88) = 0x101ffa580;  /* 0x1014a489c */
    *(uint64_t *)(frame + 0xf78) = 0x101ffa590;  /* 0x1014a48a8 */
    *(uint64_t *)(frame + 0xfe8) = 0x101ffa530;  /* 0x1014a48b0 */
    *(uint64_t *)(frame + 0xfa8) = 0x101ffa570;  /* 0x1014a48bc */
    *(uint64_t *)(frame + 0xf98) = 0x101fdd770;  /* 0x1014a48c0 */
    *(uint64_t *)(frame + 0xfc8) = 0x101ffa550;  /* 0x1014a48cc */
    *(uint64_t *)(frame + 0xfb8) = 0x101ffa560;  /* 0x1014a48d8 */
    *(uint64_t *)(frame + 0xfd8) = 0x101ffa540;  /* 0x1014a48e4 */
    *(uint64_t *)(frame + 0xff4) = 0x63e;  /* 0x1014a48f0 */
    *(uint64_t *)(frame + 0x2348) = 0x101fdd770;  /* 0x1014a48f4 */
    *(uint64_t *)(frame + 0x1038) = 0x101ffa4f0;  /* 0x1014a48f8 */
    *(uint64_t *)(frame + 0x1008) = 0x101ffa520;  /* 0x1014a4904 */
    *(uint64_t *)(frame + 0xff8) = 0x101fdd770;  /* 0x1014a4908 */
    *(uint64_t *)(frame + 0x1028) = 0x101ffa500;  /* 0x1014a4914 */
    *(uint64_t *)(frame + 0x1018) = 0x101ffa510;  /* 0x1014a4920 */
    *(uint64_t *)(frame + 0x10a8) = 0x101ffa490;  /* 0x1014a492c */
    *(uint64_t *)(frame + 0x1058) = 0x101fdd770;  /* 0x1014a4934 */
    *(uint64_t *)(frame + 0x1054) = 0x63e;  /* 0x1014a4938 */
    *(uint64_t *)(frame + 0x1078) = 0x101ffa4c0;  /* 0x1014a4944 */
    *(uint64_t *)(frame + 0x1068) = 0x101ffa4d0;  /* 0x1014a4950 */
    *(uint64_t *)(frame + 0x1098) = 0x101ffa4a0;  /* 0x1014a495c */
    *(uint64_t *)(frame + 0x1088) = 0x101ffa4b0;  /* 0x1014a4968 */
    *(uint64_t *)(frame + 0x1164) = 0x624;  /* 0x1014a4970 */
    *(uint64_t *)(frame + 0x10e4) = 0x62c;  /* 0x1014a4978 */
    *(uint64_t *)(frame + 0x10b8) = 0x101fdd770;  /* 0x1014a497c */
    *(uint64_t *)(frame + 0x10b4) = 0x62f;  /* 0x1014a4980 */
    *(uint64_t *)(frame + 0x10d8) = 0x101ffa470;  /* 0x1014a498c */
    *(uint64_t *)(frame + 0x10c8) = 0x101ffa480;  /* 0x1014a4998 */
    *(uint64_t *)(frame + 0x1124) = 0x628;  /* 0x1014a49a0 */
    *(uint64_t *)(frame + 0x10f8) = 0x101ffa460;  /* 0x1014a49ac */
    *(uint64_t *)(frame + 0x10e8) = 0x101fdd770;  /* 0x1014a49b0 */
    *(uint64_t *)(frame + 0x1118) = 0x101ffa440;  /* 0x1014a49bc */
    *(uint64_t *)(frame + 0x1108) = 0x101ffa450;  /* 0x1014a49c8 */
    *(uint64_t *)(frame + 0x1138) = 0x101ffa430;  /* 0x1014a49d4 */
    *(uint64_t *)(frame + 0x1128) = 0x101fdd770;  /* 0x1014a49e0 */
    *(uint64_t *)(frame + 0x1158) = 0x101ffa410;  /* 0x1014a49e4 */
    *(uint64_t *)(frame + 0x1148) = 0x101ffa420;  /* 0x1014a49f0 */
    *(uint64_t *)(frame + 0x22b8) = 0x101fdd770;  /* 0x1014a49fc */
    *(uint64_t *)(frame + 0x11a8) = 0x101ffa3d0;  /* 0x1014a4a00 */
    *(uint64_t *)(frame + 0x1178) = 0x101ffa400;  /* 0x1014a4a0c */
    *(uint64_t *)(frame + 0x1168) = 0x101fdd770;  /* 0x1014a4a10 */
    *(uint64_t *)(frame + 0x1198) = 0x101ffa3e0;  /* 0x1014a4a1c */
    *(uint64_t *)(frame + 0x1188) = 0x101ffa3f0;  /* 0x1014a4a28 */
    *(uint64_t *)(frame + 0x11f4) = 0x61e;  /* 0x1014a4a30 */
    *(uint64_t *)(frame + 0x11c4) = 0x61e;  /* 0x1014a4a34 */
    *(uint64_t *)(frame + 0x11c8) = 0x101fdd770;  /* 0x1014a4a40 */
    *(uint64_t *)(frame + 0x11e8) = 0x101ffa3a0;  /* 0x1014a4a44 */
    *(uint64_t *)(frame + 0x11d8) = 0x101ffa3b0;  /* 0x1014a4a50 */
    *(uint64_t *)(frame + 0x22a8) = 0x101fdd770;  /* 0x1014a4a5c */
    *(uint64_t *)(frame + 0x1218) = 0x101ffa380;  /* 0x1014a4a60 */
    *(uint64_t *)(frame + 0x1208) = 0x101ffa390;  /* 0x1014a4a6c */
    *(uint64_t *)(frame + 0x11f8) = 0x101fdd770;  /* 0x1014a4a70 */
    *(uint64_t *)(frame + 0x1244) = 0x62f;  /* 0x1014a4a7c */
    *(uint64_t *)(frame + 0x1238) = 0x101fdd770;  /* 0x1014a4a80 */
    *(uint64_t *)(frame + 0x1234) = 0x617;  /* 0x1014a4a88 */
    *(uint64_t *)(frame + 0x12e4) = 0x651;  /* 0x1014a4a90 */
    *(uint64_t *)(frame + 0x1258) = 0x101ffa360;  /* 0x1014a4a9c */
    *(uint64_t *)(frame + 0x1248) = 0x101fdd770;  /* 0x1014a4aa0 */
    *(uint64_t *)(frame + 0x1278) = 0x101ffa340;  /* 0x1014a4aac */
    *(uint64_t *)(frame + 0x1268) = 0x101ffa350;  /* 0x1014a4ab8 */
    *(uint64_t *)(frame + 0x1298) = 0x101ffa320;  /* 0x1014a4ac4 */
    *(uint64_t *)(frame + 0x1288) = 0x101ffa330;  /* 0x1014a4ad0 */
    *(uint64_t *)(frame + 0x12b8) = 0x101ffa300;  /* 0x1014a4adc */
    *(uint64_t *)(frame + 0x12a8) = 0x101ffa310;  /* 0x1014a4ae8 */
    *(uint64_t *)(frame + 0x12d8) = 0x101ffa2e0;  /* 0x1014a4af4 */
    *(uint64_t *)(frame + 0x12c8) = 0x101ffa2f0;  /* 0x1014a4b00 */
    *(uint64_t *)(frame + 0x1324) = 0x608;  /* 0x1014a4b08 */
    *(uint64_t *)(frame + 0x12f8) = 0x101ffa2d0;  /* 0x1014a4b14 */
    *(uint64_t *)(frame + 0x12e8) = 0x101fdd770;  /* 0x1014a4b18 */
    *(uint64_t *)(frame + 0x1318) = 0x101ffa2b0;  /* 0x1014a4b24 */
    *(uint64_t *)(frame + 0x1308) = 0x101ffa2c0;  /* 0x1014a4b30 */
    *(uint64_t *)(frame + 0x1474) = 0x5f3;  /* 0x1014a4b38 */
    *(uint64_t *)(frame + 0x1338) = 0x101ffa2a0;  /* 0x1014a4b44 */
    *(uint64_t *)(frame + 0x1328) = 0x101fdd770;  /* 0x1014a4b48 */
    *(uint64_t *)(frame + 0x1358) = 0x101ffa280;  /* 0x1014a4b54 */
    *(uint64_t *)(frame + 0x1348) = 0x101ffa290;  /* 0x1014a4b60 */
    *(uint64_t *)(frame + 0x1378) = 0x101ffa260;  /* 0x1014a4b6c */
    *(uint64_t *)(frame + 0x1368) = 0x101ffa270;  /* 0x1014a4b78 */
    *(uint64_t *)(frame + 0x1398) = 0x101ffa240;  /* 0x1014a4b84 */
    *(uint64_t *)(frame + 0x1388) = 0x101ffa250;  /* 0x1014a4b90 */
    *(uint64_t *)(frame + 0x13b8) = 0x101ffa220;  /* 0x1014a4b9c */
    *(uint64_t *)(frame + 0x13a8) = 0x101ffa230;  /* 0x1014a4ba8 */
    *(uint64_t *)(frame + 0x13d8) = 0x101ffa200;  /* 0x1014a4bb4 */
    *(uint64_t *)(frame + 0x13c8) = 0x101ffa210;  /* 0x1014a4bc0 */
    *(uint64_t *)(frame + 0x13f8) = 0x101ffa1e0;  /* 0x1014a4bcc */
    *(uint64_t *)(frame + 0x13e8) = 0x101ffa1f0;  /* 0x1014a4bd8 */
    *(uint64_t *)(frame + 0x1418) = 0x101ffa1c0;  /* 0x1014a4be4 */
    *(uint64_t *)(frame + 0x1408) = 0x101ffa1d0;  /* 0x1014a4bf0 */
    *(uint64_t *)(frame + 0x1448) = 0x101ffa190;  /* 0x1014a4bfc */
    *(uint64_t *)(frame + 0x1428) = 0x101ffa1b0;  /* 0x1014a4c08 */
    *(uint64_t *)(frame + 0x1468) = 0x101ffa170;  /* 0x1014a4c14 */
    *(uint64_t *)(frame + 0x1458) = 0x101ffa180;  /* 0x1014a4c20 */
    *(uint64_t *)(frame + 0x1488) = 0x101ffa160;  /* 0x1014a4c2c */
    *(uint64_t *)(frame + 0x1478) = 0x101fdd770;  /* 0x1014a4c38 */
    *(uint64_t *)(frame + 0x14a8) = 0x101ffa140;  /* 0x1014a4c3c */
    *(uint64_t *)(frame + 0x1498) = 0x101ffa150;  /* 0x1014a4c48 */
    *(uint64_t *)(frame + 0x2298) = 0x101fdd770;  /* 0x1014a4c54 */
    *(uint64_t *)(frame + 0x1568) = 0x101ffa090;  /* 0x1014a4c58 */
    *(uint64_t *)(frame + 0x14d8) = 0x101fdd770;  /* 0x1014a4c64 */
    *(uint64_t *)(frame + 0x14d4) = 0x654;  /* 0x1014a4c68 */
    *(uint64_t *)(frame + 0x14f8) = 0x101ffa100;  /* 0x1014a4c74 */
    *(uint64_t *)(frame + 0x14e8) = 0x101ffa110;  /* 0x1014a4c80 */
    *(uint64_t *)(frame + 0x1518) = 0x101ffa0e0;  /* 0x1014a4c8c */
    *(uint64_t *)(frame + 0x1508) = 0x101ffa0f0;  /* 0x1014a4c98 */
    *(uint64_t *)(frame + 0x1538) = 0x101ffa0c0;  /* 0x1014a4ca4 */
    *(uint64_t *)(frame + 0x1528) = 0x101ffa0d0;  /* 0x1014a4cb0 */
    *(uint64_t *)(frame + 0x1558) = 0x101ffa0a0;  /* 0x1014a4cbc */
    *(uint64_t *)(frame + 0x1548) = 0x101ffa0b0;  /* 0x1014a4cc8 */
    *(uint64_t *)(frame + 0x1588) = 0x101ffa070;  /* 0x1014a4cd0 */
    *(uint64_t *)(frame + 0x1578) = 0x101ffa080;  /* 0x1014a4cdc */
    *(uint64_t *)(frame + 0x1624) = 0x5d7;  /* 0x1014a4ce4 */
    *(uint64_t *)(frame + 0x1608) = 0x101ffa000;  /* 0x1014a4cf0 */
    *(uint64_t *)(frame + 0x1598) = 0x101fdd770;  /* 0x1014a4cf4 */
    *(uint64_t *)(frame + 0x1594) = 0x5d2;  /* 0x1014a4cf8 */
    *(uint64_t *)(frame + 0x15b8) = 0x101ffa050;  /* 0x1014a4d04 */
    *(uint64_t *)(frame + 0x15a8) = 0x101ffa060;  /* 0x1014a4d10 */
    *(uint64_t *)(frame + 0x15d8) = 0x101ffa030;  /* 0x1014a4d1c */
    *(uint64_t *)(frame + 0x15c8) = 0x101ffa040;  /* 0x1014a4d28 */
    *(uint64_t *)(frame + 0x15f8) = 0x101ffa010;  /* 0x1014a4d34 */
    *(uint64_t *)(frame + 0x15e8) = 0x101ffa020;  /* 0x1014a4d40 */
    *(uint64_t *)(frame + 0x1618) = 0x101ff9ff0;  /* 0x1014a4d4c */
    *(uint64_t *)(frame + 0x1628) = 0x101fdd770;  /* 0x1014a4d58 */
    *(uint64_t *)(frame + 0x2288) = 0x101fdd770;  /* 0x1014a4d5c */
    *(uint64_t *)(frame + 0x1674) = 0x5d2;  /* 0x1014a4d60 */
    *(uint64_t *)(frame + 0x1648) = 0x101ff9fe0;  /* 0x1014a4d6c */
    *(uint64_t *)(frame + 0x1638) = 0x101fdd770;  /* 0x1014a4d70 */
    *(uint64_t *)(frame + 0x1668) = 0x101ff9fc0;  /* 0x1014a4d7c */
    *(uint64_t *)(frame + 0x1658) = 0x101ff9fd0;  /* 0x1014a4d88 */
    *(uint64_t *)(frame + 0x16b8) = 0x101ff9f80;  /* 0x1014a4d90 */
    *(uint64_t *)(frame + 0x1688) = 0x101ff9fb0;  /* 0x1014a4d9c */
    *(uint64_t *)(frame + 0x1678) = 0x101fdd770;  /* 0x1014a4da0 */
    *(uint64_t *)(frame + 0x16a8) = 0x101ff9f90;  /* 0x1014a4dac */
    *(uint64_t *)(frame + 0x1698) = 0x101ff9fa0;  /* 0x1014a4db8 */
    *(uint64_t *)(frame + 0x16e4) = 0x5cb;  /* 0x1014a4dbc */
    *(uint64_t *)(frame + 0x16d8) = 0x101fdd770;  /* 0x1014a4dc0 */
    *(uint64_t *)(frame + 0x16d4) = 0x5cb;  /* 0x1014a4dc4 */
    *(uint64_t *)(frame + 0x16c8) = 0x101ff9f70;  /* 0x1014a4dd0 */
    *(uint64_t *)(frame + 0x16f8) = 0x101fdd770;  /* 0x1014a4ddc */
    *(uint64_t *)(frame + 0x16f4) = 0x5b3;  /* 0x1014a4de4 */
    *(uint64_t *)(frame + 0x16e8) = 0x101fdd770;  /* 0x1014a4de8 */
    *(uint64_t *)(frame + 0x17d8) = 0x101ff9eb0;  /* 0x1014a4df0 */
    *(uint64_t *)(frame + 0x1794) = 0x5bd;  /* 0x1014a4df8 */
    *(uint64_t *)(frame + 0x1708) = 0x101fdd770;  /* 0x1014a4dfc */
    *(uint64_t *)(frame + 0x1704) = 0x5b4;  /* 0x1014a4e00 */
    *(uint64_t *)(frame + 0x1728) = 0x101ff9f50;  /* 0x1014a4e0c */
    *(uint64_t *)(frame + 0x1718) = 0x101ff9f60;  /* 0x1014a4e18 */
    *(uint64_t *)(frame + 0x1748) = 0x101ff9f30;  /* 0x1014a4e24 */
    *(uint64_t *)(frame + 0x1738) = 0x101ff9f40;  /* 0x1014a4e30 */
    *(uint64_t *)(frame + 0x1768) = 0x101ff9f10;  /* 0x1014a4e3c */
    *(uint64_t *)(frame + 0x1758) = 0x101ff9f20;  /* 0x1014a4e48 */
    *(uint64_t *)(frame + 0x1788) = 0x101ff9ef0;  /* 0x1014a4e54 */
    *(uint64_t *)(frame + 0x1778) = 0x101ff9f00;  /* 0x1014a4e60 */
    *(uint64_t *)(frame + 0x17a8) = 0x101ff9ee0;  /* 0x1014a4e6c */
    *(uint64_t *)(frame + 0x1798) = 0x101fdd770;  /* 0x1014a4e78 */
    *(uint64_t *)(frame + 0x17c8) = 0x101ff9ec0;  /* 0x1014a4e7c */
    *(uint64_t *)(frame + 0x17b8) = 0x101ff9ed0;  /* 0x1014a4e88 */
    *(uint64_t *)(frame + 0x2228) = 0x101fdd770;  /* 0x1014a4e94 */
    *(uint64_t *)(frame + 0x1848) = 0x101ff9e50;  /* 0x1014a4e98 */
    *(uint64_t *)(frame + 0x17f8) = 0x101fdd770;  /* 0x1014a4ea4 */
    *(uint64_t *)(frame + 0x17f4) = 0x5b4;  /* 0x1014a4ea8 */
    *(uint64_t *)(frame + 0x1818) = 0x101ff9e80;  /* 0x1014a4eb4 */
    *(uint64_t *)(frame + 0x1808) = 0x101ff9e90;  /* 0x1014a4ec0 */
    *(uint64_t *)(frame + 0x1838) = 0x101ff9e60;  /* 0x1014a4ecc */
    *(uint64_t *)(frame + 0x1828) = 0x101ff9e70;  /* 0x1014a4ed8 */
    *(uint64_t *)(frame + 0x1928) = 0x101ff9d90;  /* 0x1014a4ee0 */
    *(uint64_t *)(frame + 0x18a4) = 0x597;  /* 0x1014a4ee4 */
    *(uint64_t *)(frame + 0x1858) = 0x101fdd770;  /* 0x1014a4ee8 */
    *(uint64_t *)(frame + 0x1854) = 0x5ad;  /* 0x1014a4ef0 */
    *(uint64_t *)(frame + 0x1878) = 0x101ff9e30;  /* 0x1014a4efc */
    *(uint64_t *)(frame + 0x1868) = 0x101ff9e40;  /* 0x1014a4f08 */
    *(uint64_t *)(frame + 0x1898) = 0x101ff9e10;  /* 0x1014a4f14 */
    *(uint64_t *)(frame + 0x1888) = 0x101ff9e20;  /* 0x1014a4f20 */
    *(uint64_t *)(frame + 0x18b8) = 0x101ff9e00;  /* 0x1014a4f2c */
    *(uint64_t *)(frame + 0x18a8) = 0x101fdd770;  /* 0x1014a4f38 */
    *(uint64_t *)(frame + 0x18d8) = 0x101ff9de0;  /* 0x1014a4f3c */
    *(uint64_t *)(frame + 0x18c8) = 0x101ff9df0;  /* 0x1014a4f48 */
    *(uint64_t *)(frame + 0x18f8) = 0x101ff9dc0;  /* 0x1014a4f54 */
    *(uint64_t *)(frame + 0x18e8) = 0x101ff9dd0;  /* 0x1014a4f60 */
    *(uint64_t *)(frame + 0x1918) = 0x101ff9da0;  /* 0x1014a4f6c */
    *(uint64_t *)(frame + 0x1908) = 0x101ff9db0;  /* 0x1014a4f78 */
    *(uint64_t *)(frame + 0x1998) = 0x101ff9d40;  /* 0x1014a4f84 */
    *(uint64_t *)(frame + 0x1964) = 0x59b;  /* 0x1014a4f8c */
    *(uint64_t *)(frame + 0x1938) = 0x101fdd770;  /* 0x1014a4f90 */
    *(uint64_t *)(frame + 0x1934) = 0x59e;  /* 0x1014a4f98 */
    *(uint64_t *)(frame + 0x1958) = 0x101ff9d70;  /* 0x1014a4fa4 */
    *(uint64_t *)(frame + 0x1948) = 0x101ff9d80;  /* 0x1014a4fb0 */
    *(uint64_t *)(frame + 0x1988) = 0x101ff9d50;  /* 0x1014a4fb8 */
    *(uint64_t *)(frame + 0x1978) = 0x101ff9d60;  /* 0x1014a4fc4 */
    *(uint64_t *)(frame + 0x1968) = 0x101fdd770;  /* 0x1014a4fc8 */
    *(uint64_t *)(frame + 0x19a4) = 0x597;  /* 0x1014a4fd4 */
    *(uint64_t *)(frame + 0x19a8) = 0x101fdd770;  /* 0x1014a4fe0 */
    *(uint64_t *)(frame + 0x19c8) = 0x101ff9d20;  /* 0x1014a4fe4 */
    *(uint64_t *)(frame + 0x19b8) = 0x101ff9d30;  /* 0x1014a4ff0 */
    *(uint64_t *)(frame + 0x19e8) = 0x101ff9d00;  /* 0x1014a4ffc */
    *(uint64_t *)(frame + 0x19d8) = 0x101ff9d10;  /* 0x1014a5008 */
    *(uint64_t *)(frame + 0x1a04) = 0x590;  /* 0x1014a5010 */
    *(uint64_t *)(frame + 0x1e88) = 0x101ff9900;  /* 0x1014a5014 */
    *(uint64_t *)(frame + 0x1a18) = 0x101fdd770;  /* 0x1014a5020 */
    *(uint64_t *)(frame + 0x1a14) = 0x590;  /* 0x1014a5024 */
    *(uint64_t *)(frame + 0x1a08) = 0x101fdd770;  /* 0x1014a5028 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101ff9c50;  /* 0x1014a5030 */
    *(uint64_t *)(frame + 0x1a34) = 0x573;  /* 0x1014a5034 */
    *(uint64_t *)(frame + 0x1a28) = 0x101fdd770;  /* 0x1014a5038 */
    *(uint64_t *)(frame + 0x1a24) = 0x570;  /* 0x1014a5040 */
    *(uint64_t *)(frame + 0x1a48) = 0x101ff9ce0;  /* 0x1014a504c */
    *(uint64_t *)(frame + 0x1a38) = 0x101fdd770;  /* 0x1014a5058 */
    *(uint64_t *)(frame + 0x1a68) = 0x101ff9cc0;  /* 0x1014a505c */
    *(uint64_t *)(frame + 0x1a58) = 0x101ff9cd0;  /* 0x1014a5068 */
    *(uint64_t *)(frame + 0x1a88) = 0x101ff9ca0;  /* 0x1014a5074 */
    *(uint64_t *)(frame + 0x1a78) = 0x101ff9cb0;  /* 0x1014a5080 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101ff9c80;  /* 0x1014a508c */
    *(uint64_t *)(frame + 0x1a98) = 0x101ff9c90;  /* 0x1014a5098 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101ff9c60;  /* 0x1014a50a4 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101ff9c70;  /* 0x1014a50b0 */
    *(uint64_t *)(frame + 0x1b78) = 0x101ff9bc0;  /* 0x1014a50bc */
    *(uint64_t *)(frame + 0x1ae4) = 0x580;  /* 0x1014a50c4 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101fdd770;  /* 0x1014a50d0 */
    *(uint64_t *)(frame + 0x1b08) = 0x101ff9c30;  /* 0x1014a50d4 */
    *(uint64_t *)(frame + 0x1af8) = 0x101ff9c40;  /* 0x1014a50e0 */
    *(uint64_t *)(frame + 0x1b28) = 0x101ff9c10;  /* 0x1014a50ec */
    *(uint64_t *)(frame + 0x1b18) = 0x101ff9c20;  /* 0x1014a50f8 */
    *(uint64_t *)(frame + 0x1b48) = 0x101ff9bf0;  /* 0x1014a5104 */
    *(uint64_t *)(frame + 0x1b38) = 0x101ff9c00;  /* 0x1014a5110 */
    *(uint64_t *)(frame + 0x1b68) = 0x101ff9bd0;  /* 0x1014a511c */
    *(uint64_t *)(frame + 0x1b58) = 0x101ff9be0;  /* 0x1014a5128 */
    *(uint64_t *)(frame + 0x2224) = 0x4ff;  /* 0x1014a5134 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101ff9b50;  /* 0x1014a5138 */
    *(uint64_t *)(frame + 0x1b88) = 0x101fdd770;  /* 0x1014a5144 */
    *(uint64_t *)(frame + 0x1b84) = 0x573;  /* 0x1014a5148 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101ff9ba0;  /* 0x1014a5154 */
    *(uint64_t *)(frame + 0x1b98) = 0x101ff9bb0;  /* 0x1014a5160 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101ff9b80;  /* 0x1014a516c */
    *(uint64_t *)(frame + 0x1bb8) = 0x101ff9b90;  /* 0x1014a5178 */
    *(uint64_t *)(frame + 0x1be8) = 0x101ff9b60;  /* 0x1014a5184 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101ff9b70;  /* 0x1014a5190 */
    *(uint64_t *)(frame + 0x1df8) = 0x101ff9970;  /* 0x1014a5198 */
    *(uint64_t *)(frame + 0x1d74) = 0x540;  /* 0x1014a519c */
    *(uint64_t *)(frame + 0x1c08) = 0x101fdd770;  /* 0x1014a51a0 */
    *(uint64_t *)(frame + 0x1c04) = 0x56a;  /* 0x1014a51a8 */
    *(uint64_t *)(frame + 0x1c28) = 0x101ff9b30;  /* 0x1014a51b4 */
    *(uint64_t *)(frame + 0x1c18) = 0x101ff9b40;  /* 0x1014a51c0 */
    *(uint64_t *)(frame + 0x1c48) = 0x101ff9b10;  /* 0x1014a51cc */
    *(uint64_t *)(frame + 0x1c38) = 0x101ff9b20;  /* 0x1014a51d8 */
    *(uint64_t *)(frame + 0x1c68) = 0x101ff9af0;  /* 0x1014a51e4 */
    *(uint64_t *)(frame + 0x1c58) = 0x101ff9b00;  /* 0x1014a51f0 */
    *(uint64_t *)(frame + 0x1c88) = 0x101ff9ad0;  /* 0x1014a51fc */
    *(uint64_t *)(frame + 0x1c78) = 0x101ff9ae0;  /* 0x1014a5208 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101ff9ab0;  /* 0x1014a5214 */
    *(uint64_t *)(frame + 0x1c98) = 0x101ff9ac0;  /* 0x1014a5220 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101ff9a90;  /* 0x1014a522c */
    *(uint64_t *)(frame + 0x1cb8) = 0x101ff9aa0;  /* 0x1014a5238 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101ff9a70;  /* 0x1014a5244 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101ff9a80;  /* 0x1014a5250 */
    *(uint64_t *)(frame + 0x1d08) = 0x101ff9a50;  /* 0x1014a525c */
    *(uint64_t *)(frame + 0x1cf8) = 0x101ff9a60;  /* 0x1014a5268 */
    *(uint64_t *)(frame + 0x1d28) = 0x101ff9a30;  /* 0x1014a5274 */
    *(uint64_t *)(frame + 0x1d18) = 0x101ff9a40;  /* 0x1014a5280 */
    *(uint64_t *)(frame + 0x1d48) = 0x101ff9a10;  /* 0x1014a528c */
    *(uint64_t *)(frame + 0x1d38) = 0x101ff9a20;  /* 0x1014a5298 */
    *(uint64_t *)(frame + 0x1d68) = 0x101ff99f0;  /* 0x1014a52a4 */
    *(uint64_t *)(frame + 0x1d58) = 0x101ff9a00;  /* 0x1014a52b0 */
    *(uint64_t *)(frame + 0x1d88) = 0x101ff99e0;  /* 0x1014a52bc */
    *(uint64_t *)(frame + 0x1d78) = 0x101fdd770;  /* 0x1014a52c8 */
    *(uint64_t *)(frame + 0x1da8) = 0x101ff99c0;  /* 0x1014a52cc */
    *(uint64_t *)(frame + 0x1d98) = 0x101ff99d0;  /* 0x1014a52d8 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101ff99a0;  /* 0x1014a52e4 */
    *(uint64_t *)(frame + 0x1db8) = 0x101ff99b0;  /* 0x1014a52f0 */
    *(uint64_t *)(frame + 0x1de8) = 0x101ff9980;  /* 0x1014a52fc */
    *(uint64_t *)(frame + 0x1dd8) = 0x101ff9990;  /* 0x1014a5308 */
    *(uint64_t *)(frame + 0x1e78) = 0x101ff9910;  /* 0x1014a5314 */
    *(uint64_t *)(frame + 0x1e34) = 0x546;  /* 0x1014a531c */
    *(uint64_t *)(frame + 0x1e08) = 0x101fdd770;  /* 0x1014a5320 */
    *(uint64_t *)(frame + 0x1e04) = 0x549;  /* 0x1014a5328 */
    *(uint64_t *)(frame + 0x1e28) = 0x101ff9950;  /* 0x1014a5334 */
    *(uint64_t *)(frame + 0x1e18) = 0x101ff9960;  /* 0x1014a5340 */
    *(uint64_t *)(frame + 0x1e48) = 0x101ff9940;  /* 0x1014a534c */
    *(uint64_t *)(frame + 0x1e38) = 0x101fdd770;  /* 0x1014a5358 */
    *(uint64_t *)(frame + 0x1e68) = 0x101ff9920;  /* 0x1014a535c */
    *(uint64_t *)(frame + 0x1e58) = 0x101ff9930;  /* 0x1014a5368 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101ff98b0;  /* 0x1014a5374 */
    *(uint64_t *)(frame + 0x1e94) = 0x540;  /* 0x1014a537c */
    *(uint64_t *)(frame + 0x1e98) = 0x101fdd770;  /* 0x1014a5388 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101ff98e0;  /* 0x1014a538c */
    *(uint64_t *)(frame + 0x1ea8) = 0x101ff98f0;  /* 0x1014a5398 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101ff98c0;  /* 0x1014a53a4 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101ff98d0;  /* 0x1014a53b0 */
    *(uint64_t *)(frame + 0x1ef4) = 0x539;  /* 0x1014a53b8 */
    *(uint64_t *)(frame + 0x1fb4) = 0x52b;  /* 0x1014a53bc */
    *(uint64_t *)(frame + 0x1f08) = 0x101fdd770;  /* 0x1014a53c8 */
    *(uint64_t *)(frame + 0x1f04) = 0x539;  /* 0x1014a53cc */
    *(uint64_t *)(frame + 0x1ef8) = 0x101fdd770;  /* 0x1014a53d0 */
    *(uint64_t *)(frame + 0x1fa8) = 0x101ff9830;  /* 0x1014a53d8 */
    *(uint64_t *)(frame + 0x1f24) = 0x51e;  /* 0x1014a53dc */
    *(uint64_t *)(frame + 0x1f18) = 0x101fdd770;  /* 0x1014a53e0 */
    *(uint64_t *)(frame + 0x1f14) = 0x51b;  /* 0x1014a53e8 */
    *(uint64_t *)(frame + 0x1f38) = 0x101ff98a0;  /* 0x1014a53f4 */
    *(uint64_t *)(frame + 0x1f28) = 0x101fdd770;  /* 0x1014a5400 */
    *(uint64_t *)(frame + 0x1f58) = 0x101ff9880;  /* 0x1014a5404 */
    *(uint64_t *)(frame + 0x1f48) = 0x101ff9890;  /* 0x1014a5410 */
    *(uint64_t *)(frame + 0x1f78) = 0x101ff9860;  /* 0x1014a541c */
    *(uint64_t *)(frame + 0x1f68) = 0x101ff9870;  /* 0x1014a5428 */
    *(uint64_t *)(frame + 0x1f98) = 0x101ff9840;  /* 0x1014a5434 */
    *(uint64_t *)(frame + 0x1f88) = 0x101ff9850;  /* 0x1014a5440 */
    *(uint64_t *)(frame + 0x21c8) = 0x101fdd770;  /* 0x1014a544c */
    *(uint64_t *)(frame + 0x2054) = 0x51e;  /* 0x1014a5450 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101ff9820;  /* 0x1014a545c */
    *(uint64_t *)(frame + 0x1fb8) = 0x101fdd770;  /* 0x1014a5460 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101ff9800;  /* 0x1014a546c */
    *(uint64_t *)(frame + 0x1fd8) = 0x101ff9810;  /* 0x1014a5478 */
    *(uint64_t *)(frame + 0x2008) = 0x101ff97e0;  /* 0x1014a5484 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101ff97f0;  /* 0x1014a5490 */
    *(uint64_t *)(frame + 0x2028) = 0x101ff97c0;  /* 0x1014a549c */
    *(uint64_t *)(frame + 0x2018) = 0x101ff97d0;  /* 0x1014a54a8 */
    *(uint64_t *)(frame + 0x2048) = 0x101ff97a0;  /* 0x1014a54b4 */
    *(uint64_t *)(frame + 0x2038) = 0x101ff97b0;  /* 0x1014a54c0 */
    *(uint64_t *)(frame + 0x20d4) = 0x515;  /* 0x1014a54c8 */
    *(uint64_t *)(frame + 0x2068) = 0x101ff9790;  /* 0x1014a54d4 */
    *(uint64_t *)(frame + 0x2058) = 0x101fdd770;  /* 0x1014a54d8 */
    *(uint64_t *)(frame + 0x2088) = 0x101ff9770;  /* 0x1014a54e4 */
    *(uint64_t *)(frame + 0x2078) = 0x101ff9780;  /* 0x1014a54f0 */
    *(uint64_t *)(frame + 0x20a8) = 0x101ff9750;  /* 0x1014a54fc */
    *(uint64_t *)(frame + 0x2098) = 0x101ff9760;  /* 0x1014a5508 */
    *(uint64_t *)(frame + 0x20c8) = 0x101ff9730;  /* 0x1014a5514 */
    *(uint64_t *)(frame + 0x20b8) = 0x101ff9740;  /* 0x1014a5520 */
    *(uint64_t *)(frame + 0x2198) = 0x101fdd770;  /* 0x1014a5524 */
    *(uint64_t *)(frame + 0x2138) = 0x101ff96d0;  /* 0x1014a5528 */
    *(uint64_t *)(frame + 0x20e8) = 0x101ff9720;  /* 0x1014a5534 */
    *(uint64_t *)(frame + 0x20d8) = 0x101fdd770;  /* 0x1014a5538 */
    *(uint64_t *)(frame + 0x2108) = 0x101ff9700;  /* 0x1014a5544 */
    *(uint64_t *)(frame + 0x20f8) = 0x101ff9710;  /* 0x1014a5550 */
    *(uint64_t *)(frame + 0x2128) = 0x101ff96e0;  /* 0x1014a555c */
    *(uint64_t *)(frame + 0x2118) = 0x101ff96f0;  /* 0x1014a5568 */
    *(uint64_t *)(frame + 0x2188) = 0x101ff9690;  /* 0x1014a556c */
    *(uint64_t *)(frame + 0x2178) = 0x101ff96a0;  /* 0x1014a5578 */
    *(uint64_t *)(frame + 0x2148) = 0x101fdd770;  /* 0x1014a557c */
    *(uint64_t *)(frame + 0x2144) = 0x4ff;  /* 0x1014a5580 */
    *(uint64_t *)(frame + 0x2168) = 0x101ff96b0;  /* 0x1014a558c */
    *(uint64_t *)(frame + 0x2158) = 0x101ff96c0;  /* 0x1014a5598 */
    *(uint64_t *)(frame + 0x2194) = 0x508;  /* 0x1014a55a0 */
    *(uint64_t *)(frame + 0x994) = 0x4a4;  /* 0x1014a55a8 */
    *(uint64_t *)(frame + 0x988) = 0x101fdd770;  /* 0x1014a55ac */
    *(uint64_t *)(frame + 0x984) = 0x4a8;  /* 0x1014a55b4 */
    *(uint64_t *)(frame + 0x978) = 0x101fdd770;  /* 0x1014a55b8 */
    *(uint64_t *)(frame + 0x974) = 0x4ae;  /* 0x1014a55c0 */
    *(uint64_t *)(frame + 0x968) = 0x101fdd770;  /* 0x1014a55c4 */
    *(uint64_t *)(frame + 0x964) = 0x4b2;  /* 0x1014a55cc */
    *(uint64_t *)(frame + 0x958) = 0x101fdd770;  /* 0x1014a55d0 */
    *(uint64_t *)(frame + 0x954) = 0x4b5;  /* 0x1014a55d8 */
    *(uint64_t *)(frame + 0x948) = 0x101fdd770;  /* 0x1014a55dc */
    *(uint64_t *)(frame + 0x944) = 0x4b9;  /* 0x1014a55e4 */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x1014a55e8 */
    *(uint64_t *)(frame + 0x934) = 0x4bc;  /* 0x1014a55f0 */
    *(uint64_t *)(frame + 0x928) = 0x101fdd770;  /* 0x1014a55f4 */
    *(uint64_t *)(frame + 0x924) = 0x4bf;  /* 0x1014a55fc */
    *(uint64_t *)(frame + 0x918) = 0x101fdd770;  /* 0x1014a5600 */
    *(uint64_t *)(frame + 0x914) = 0x4c2;  /* 0x1014a5608 */
    *(uint64_t *)(frame + 0x908) = 0x101fdd770;  /* 0x1014a560c */
    *(uint64_t *)(frame + 0x904) = 0x4c6;  /* 0x1014a5614 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fdd770;  /* 0x1014a5618 */
    *(uint64_t *)(frame + 0x8f4) = 0x4ca;  /* 0x1014a5620 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fdd770;  /* 0x1014a5624 */
    *(uint64_t *)(frame + 0x8e4) = 0x4cd;  /* 0x1014a562c */
    *(uint64_t *)(frame + 0x8d8) = 0x101fdd770;  /* 0x1014a5630 */
    *(uint64_t *)(frame + 0x8d4) = 0x4d0;  /* 0x1014a5638 */
    *(uint64_t *)(frame + 0x8c8) = 0x101fdd770;  /* 0x1014a563c */
    *(uint64_t *)(frame + 0x8c4) = 0x4d5;  /* 0x1014a5644 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fdd770;  /* 0x1014a5648 */
    *(uint64_t *)(frame + 0x8b4) = 0x4d9;  /* 0x1014a5650 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x1014a5654 */
    *(uint64_t *)(frame + 0x8a4) = 0x4dc;  /* 0x1014a565c */
    *(uint64_t *)(frame + 0x898) = 0x101fdd770;  /* 0x1014a5660 */
    *(uint64_t *)(frame + 0x894) = 0x4df;  /* 0x1014a5668 */
    *(uint64_t *)(frame + 0x888) = 0x101fdd770;  /* 0x1014a566c */
    *(uint64_t *)(frame + 0x884) = 0x4e5;  /* 0x1014a5674 */
    *(uint64_t *)(frame + 0x878) = 0x101fdd770;  /* 0x1014a5678 */
    *(uint64_t *)(frame + 0x874) = 0x4e8;  /* 0x1014a5680 */
    *(uint64_t *)(frame + 0x868) = 0x101fdd770;  /* 0x1014a5684 */
    *(uint64_t *)(frame + 0x864) = 0x4eb;  /* 0x1014a568c */
    *(uint64_t *)(frame + 0x858) = 0x101fdd770;  /* 0x1014a5690 */
    *(uint64_t *)(frame + 0x854) = 0x4ef;  /* 0x1014a5698 */
    *(uint64_t *)(frame + 0x848) = 0x101fdd770;  /* 0x1014a569c */
    *(uint64_t *)(frame + 0x844) = 0x4f3;  /* 0x1014a56a4 */
    *(uint64_t *)(frame + 0x838) = 0x101fdd770;  /* 0x1014a56a8 */
    *(uint64_t *)(frame + 0x834) = 0x4f9;  /* 0x1014a56b0 */
    *(uint64_t *)(frame + 0x828) = 0x101fdd770;  /* 0x1014a56b4 */
    *(uint64_t *)(frame + 0x824) = 0x4fd;  /* 0x1014a56bc */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x1014a56c0 */
    *(uint64_t *)(frame + 0x814) = 0x500;  /* 0x1014a56c8 */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x1014a56cc */
    *(uint64_t *)(frame + 0x804) = 0x503;  /* 0x1014a56d4 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x1014a56d8 */
    *(uint64_t *)(frame + 0x7f4) = 0x506;  /* 0x1014a56e0 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fdd770;  /* 0x1014a56e4 */
    *(uint64_t *)(frame + 0x7e4) = 0x509;  /* 0x1014a56ec */
    *(uint64_t *)(frame + 0x7d8) = 0x101fdd770;  /* 0x1014a56f0 */
    *(uint64_t *)(frame + 0x7d4) = 0x50f;  /* 0x1014a56f8 */
    *(uint64_t *)(frame + 0x7c8) = 0x101fdd770;  /* 0x1014a56fc */
    *(uint64_t *)(frame + 0x7c4) = 0x512;  /* 0x1014a5704 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fdd770;  /* 0x1014a5708 */
    *(uint64_t *)(frame + 0x7b4) = 0x516;  /* 0x1014a5710 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fdd770;  /* 0x1014a5714 */
    *(uint64_t *)(frame + 0x7a4) = 0x519;  /* 0x1014a571c */
    *(uint64_t *)(frame + 0x798) = 0x101fdd770;  /* 0x1014a5720 */
    *(uint64_t *)(frame + 0x794) = 0x51c;  /* 0x1014a5728 */
    *(uint64_t *)(frame + 0x788) = 0x101fdd770;  /* 0x1014a572c */
    *(uint64_t *)(frame + 0x784) = 0x51f;  /* 0x1014a5734 */
    *(uint64_t *)(frame + 0x778) = 0x101fdd770;  /* 0x1014a5738 */
    *(uint64_t *)(frame + 0x774) = 0x522;  /* 0x1014a5740 */
    *(uint64_t *)(frame + 0x768) = 0x101fdd770;  /* 0x1014a5744 */
    *(uint64_t *)(frame + 0x764) = 0x526;  /* 0x1014a574c */
    *(uint64_t *)(frame + 0x758) = 0x101fdd770;  /* 0x1014a5750 */
    *(uint64_t *)(frame + 0x754) = 0x529;  /* 0x1014a5758 */
    *(uint64_t *)(frame + 0x748) = 0x101fdd770;  /* 0x1014a575c */
    *(uint64_t *)(frame + 0x744) = 0x52e;  /* 0x1014a5764 */
    *(uint64_t *)(frame + 0x738) = 0x101fdd770;  /* 0x1014a5768 */
    *(uint64_t *)(frame + 0x734) = 0x531;  /* 0x1014a5770 */
    *(uint64_t *)(frame + 0x728) = 0x101fdd770;  /* 0x1014a5774 */
    *(uint64_t *)(frame + 0x724) = 0x534;  /* 0x1014a577c */
    *(uint64_t *)(frame + 0x718) = 0x101fdd770;  /* 0x1014a5780 */
    *(uint64_t *)(frame + 0x714) = 0x53a;  /* 0x1014a5788 */
    *(uint64_t *)(frame + 0x708) = 0x101fdd770;  /* 0x1014a578c */
    *(uint64_t *)(frame + 0x704) = 0x53e;  /* 0x1014a5794 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fdd770;  /* 0x1014a5798 */
    *(uint64_t *)(frame + 0x6f4) = 0x541;  /* 0x1014a57a0 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fdd770;  /* 0x1014a57a4 */
    *(uint64_t *)(frame + 0x6e4) = 0x544;  /* 0x1014a57ac */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x1014a57b0 */
    *(uint64_t *)(frame + 0x6d4) = 0x547;  /* 0x1014a57b8 */
    *(uint64_t *)(frame + 0x6c8) = 0x101fdd770;  /* 0x1014a57bc */
    *(uint64_t *)(frame + 0x6c4) = 0x54a;  /* 0x1014a57c4 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fdd770;  /* 0x1014a57c8 */
    *(uint64_t *)(frame + 0x6b4) = 0x54d;  /* 0x1014a57d0 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fdd770;  /* 0x1014a57d4 */
    *(uint64_t *)(frame + 0x6a4) = 0x550;  /* 0x1014a57dc */
    *(uint64_t *)(frame + 0x698) = 0x101fdd770;  /* 0x1014a57e0 */
    *(uint64_t *)(frame + 0x694) = 0x554;  /* 0x1014a57e8 */
    *(uint64_t *)(frame + 0x688) = 0x101fdd770;  /* 0x1014a57ec */
    *(uint64_t *)(frame + 0x684) = 0x558;  /* 0x1014a57f4 */
    *(uint64_t *)(frame + 0x678) = 0x101fdd770;  /* 0x1014a57f8 */
    *(uint64_t *)(frame + 0x674) = 0x55b;  /* 0x1014a5800 */
    *(uint64_t *)(frame + 0x668) = 0x101fdd770;  /* 0x1014a5804 */
    *(uint64_t *)(frame + 0x664) = 0x55e;  /* 0x1014a580c */
    *(uint64_t *)(frame + 0x658) = 0x101fdd770;  /* 0x1014a5810 */
    *(uint64_t *)(frame + 0x654) = 0x561;  /* 0x1014a5818 */
    *(uint64_t *)(frame + 0x648) = 0x101fdd770;  /* 0x1014a581c */
    *(uint64_t *)(frame + 0x644) = 0x564;  /* 0x1014a5824 */
    *(uint64_t *)(frame + 0x638) = 0x101fdd770;  /* 0x1014a5828 */
    *(uint64_t *)(frame + 0x634) = 0x568;  /* 0x1014a5830 */
    *(uint64_t *)(frame + 0x628) = 0x101fdd770;  /* 0x1014a5834 */
    *(uint64_t *)(frame + 0x624) = 0x56b;  /* 0x1014a583c */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x1014a5840 */
    *(uint64_t *)(frame + 0x614) = 0x56e;  /* 0x1014a5848 */
    *(uint64_t *)(frame + 0x608) = 0x101fdd770;  /* 0x1014a584c */
    *(uint64_t *)(frame + 0x604) = 0x571;  /* 0x1014a5854 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fdd770;  /* 0x1014a5858 */
    *(uint64_t *)(frame + 0x5f4) = 0x574;  /* 0x1014a5860 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x1014a5864 */
    *(uint64_t *)(frame + 0x5e4) = 0x577;  /* 0x1014a586c */
    *(uint64_t *)(frame + 0x5d8) = 0x101fdd770;  /* 0x1014a5870 */
    *(uint64_t *)(frame + 0x5d4) = 0x57b;  /* 0x1014a5878 */
    *(uint64_t *)(frame + 0x5c8) = 0x101fdd770;  /* 0x1014a587c */
    *(uint64_t *)(frame + 0x5c4) = 0x57e;  /* 0x1014a5884 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fdd770;  /* 0x1014a5888 */
    *(uint64_t *)(frame + 0x5b4) = 0x582;  /* 0x1014a5890 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fdd770;  /* 0x1014a5894 */
    *(uint64_t *)(frame + 0x5a4) = 0x585;  /* 0x1014a589c */
    *(uint64_t *)(frame + 0x598) = 0x101fdd770;  /* 0x1014a58a0 */
    *(uint64_t *)(frame + 0x594) = 0x588;  /* 0x1014a58a8 */
    *(uint64_t *)(frame + 0x588) = 0x101fdd770;  /* 0x1014a58ac */
    *(uint64_t *)(frame + 0x584) = 0x58b;  /* 0x1014a58b4 */
    *(uint64_t *)(frame + 0x578) = 0x101fdd770;  /* 0x1014a58b8 */
    *(uint64_t *)(frame + 0x574) = 0x591;  /* 0x1014a58c0 */
    *(uint64_t *)(frame + 0x568) = 0x101fdd770;  /* 0x1014a58c4 */
    *(uint64_t *)(frame + 0x564) = 0x594;  /* 0x1014a58cc */
    *(uint64_t *)(frame + 0x558) = 0x101fdd770;  /* 0x1014a58d0 */
    *(uint64_t *)(frame + 0x554) = 0x598;  /* 0x1014a58d8 */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x1014a58dc */
    *(uint64_t *)(frame + 0x544) = 0x59c;  /* 0x1014a58e4 */
    *(uint64_t *)(frame + 0x538) = 0x101fdd770;  /* 0x1014a58e8 */
    *(uint64_t *)(frame + 0x534) = 0x59f;  /* 0x1014a58f0 */
    *(uint64_t *)(frame + 0x528) = 0x101fdd770;  /* 0x1014a58f4 */
    *(uint64_t *)(frame + 0x524) = 0x5a2;  /* 0x1014a58fc */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x1014a5900 */
    *(uint64_t *)(frame + 0x514) = 0x5a5;  /* 0x1014a5908 */
    *(uint64_t *)(frame + 0x508) = 0x101fdd770;  /* 0x1014a590c */
    *(uint64_t *)(frame + 0x504) = 0x5ab;  /* 0x1014a5914 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fdd770;  /* 0x1014a5918 */
    *(uint64_t *)(frame + 0x4f4) = 0x5ae;  /* 0x1014a5920 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fdd770;  /* 0x1014a5924 */
    *(uint64_t *)(frame + 0x4e4) = 0x5b1;  /* 0x1014a592c */
    *(uint64_t *)(frame + 0x4d8) = 0x101fdd770;  /* 0x1014a5930 */
    *(uint64_t *)(frame + 0x4d4) = 0x5b6;  /* 0x1014a5938 */
    *(uint64_t *)(frame + 0x4c8) = 0x101fdd770;  /* 0x1014a593c */
    *(uint64_t *)(frame + 0x4c4) = 0x5b9;  /* 0x1014a5944 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x1014a5948 */
    *(uint64_t *)(frame + 0x4b4) = 0x5be;  /* 0x1014a5950 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x1014a5954 */
    *(uint64_t *)(frame + 0x4a4) = 0x5c1;  /* 0x1014a595c */
    *(uint64_t *)(frame + 0x498) = 0x101fdd770;  /* 0x1014a5960 */
    *(uint64_t *)(frame + 0x494) = 0x5c4;  /* 0x1014a5968 */
    *(uint64_t *)(frame + 0x488) = 0x101fdd770;  /* 0x1014a596c */
    *(uint64_t *)(frame + 0x484) = 0x5cc;  /* 0x1014a5974 */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x1014a5978 */
    *(uint64_t *)(frame + 0x474) = 0x5cf;  /* 0x1014a5980 */
    *(uint64_t *)(frame + 0x468) = 0x101fdd770;  /* 0x1014a5984 */
    *(uint64_t *)(frame + 0x464) = 0x5d3;  /* 0x1014a598c */
    *(uint64_t *)(frame + 0x458) = 0x101fdd770;  /* 0x1014a5990 */
    *(uint64_t *)(frame + 0x454) = 0x5d8;  /* 0x1014a5998 */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x1014a599c */
    *(uint64_t *)(frame + 0x444) = 0x5db;  /* 0x1014a59a4 */
    *(uint64_t *)(frame + 0x438) = 0x101fdd770;  /* 0x1014a59a8 */
    *(uint64_t *)(frame + 0x434) = 0x5de;  /* 0x1014a59b0 */
    *(uint64_t *)(frame + 0x428) = 0x101fdd770;  /* 0x1014a59b4 */
    *(uint64_t *)(frame + 0x424) = 0x5e2;  /* 0x1014a59bc */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x1014a59c0 */
    *(uint64_t *)(frame + 0x414) = 0x5e5;  /* 0x1014a59c8 */
    *(uint64_t *)(frame + 0x408) = 0x101fdd770;  /* 0x1014a59cc */
    *(uint64_t *)(frame + 0x404) = 0x5e8;  /* 0x1014a59d4 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fdd770;  /* 0x1014a59d8 */
    *(uint64_t *)(frame + 0x3f4) = 0x5eb;  /* 0x1014a59e0 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fdd770;  /* 0x1014a59e4 */
    *(uint64_t *)(frame + 0x3e4) = 0x5ee;  /* 0x1014a59ec */
    *(uint64_t *)(frame + 0x3d8) = 0x101fdd770;  /* 0x1014a59f0 */
    *(uint64_t *)(frame + 0x3d4) = 0x5f1;  /* 0x1014a59f8 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fdd770;  /* 0x1014a59fc */
    *(uint64_t *)(frame + 0x3c4) = 0x5f4;  /* 0x1014a5a04 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fdd770;  /* 0x1014a5a08 */
    *(uint64_t *)(frame + 0x3b4) = 0x5f7;  /* 0x1014a5a10 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fdd770;  /* 0x1014a5a14 */
    *(uint64_t *)(frame + 0x3a4) = 0x5fa;  /* 0x1014a5a1c */
    *(uint64_t *)(frame + 0x398) = 0x101fdd770;  /* 0x1014a5a20 */
    *(uint64_t *)(frame + 0x394) = 0x5ff;  /* 0x1014a5a28 */
    *(uint64_t *)(frame + 0x388) = 0x101fdd770;  /* 0x1014a5a2c */
    *(uint64_t *)(frame + 0x384) = 0x602;  /* 0x1014a5a34 */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x1014a5a38 */
    *(uint64_t *)(frame + 0x374) = 0x606;  /* 0x1014a5a40 */
    *(uint64_t *)(frame + 0x368) = 0x101fdd770;  /* 0x1014a5a44 */
    *(uint64_t *)(frame + 0x364) = 0x60a;  /* 0x1014a5a4c */
    *(uint64_t *)(frame + 0x358) = 0x101fdd770;  /* 0x1014a5a50 */
    *(uint64_t *)(frame + 0x354) = 0x60d;  /* 0x1014a5a58 */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x1014a5a5c */
    *(uint64_t *)(frame + 0x344) = 0x610;  /* 0x1014a5a64 */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x1014a5a68 */
    *(uint64_t *)(frame + 0x334) = 0x614;  /* 0x1014a5a70 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x1014a5a74 */
    *(uint64_t *)(frame + 0x324) = 0x619;  /* 0x1014a5a7c */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x1014a5a80 */
    *(uint64_t *)(frame + 0x314) = 0x61c;  /* 0x1014a5a88 */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x1014a5a8c */
    *(uint64_t *)(frame + 0x304) = 0x61f;  /* 0x1014a5a94 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x1014a5a98 */
    *(uint64_t *)(frame + 0x2f4) = 0x622;  /* 0x1014a5aa0 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x1014a5aa4 */
    *(uint64_t *)(frame + 0x2e4) = 0x625;  /* 0x1014a5aac */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x1014a5ab0 */
    *(uint64_t *)(frame + 0x2d4) = 0x62a;  /* 0x1014a5ab8 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x1014a5abc */
    *(uint64_t *)(frame + 0x2c4) = 0x62d;  /* 0x1014a5ac4 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x1014a5ac8 */
    *(uint64_t *)(frame + 0x2b4) = 0x631;  /* 0x1014a5ad0 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x1014a5ad4 */
    *(uint64_t *)(frame + 0x2a4) = 0x636;  /* 0x1014a5adc */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x1014a5ae0 */
    *(uint64_t *)(frame + 0x294) = 0x639;  /* 0x1014a5ae8 */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x1014a5aec */
    *(uint64_t *)(frame + 0x284) = 0x63c;  /* 0x1014a5af4 */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x1014a5af8 */
    *(uint64_t *)(frame + 0x274) = 0x63f;  /* 0x1014a5b00 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x1014a5b04 */
    *(uint64_t *)(frame + 0x264) = 0x642;  /* 0x1014a5b0c */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x1014a5b10 */
    *(uint64_t *)(frame + 0x254) = 0x645;  /* 0x1014a5b18 */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x1014a5b1c */
    *(uint64_t *)(frame + 0x244) = 0x648;  /* 0x1014a5b24 */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x1014a5b28 */
    *(uint64_t *)(frame + 0x234) = 0x64b;  /* 0x1014a5b30 */
    *(uint64_t *)(frame + 0x228) = 0x101fdd770;  /* 0x1014a5b34 */
    *(uint64_t *)(frame + 0x224) = 0x64e;  /* 0x1014a5b3c */
    *(uint64_t *)(frame + 0x218) = 0x101fdd770;  /* 0x1014a5b40 */
    *(uint64_t *)(frame + 0x214) = 0x652;  /* 0x1014a5b48 */
    *(uint64_t *)(frame + 0x208) = 0x101fdd770;  /* 0x1014a5b4c */
    *(uint64_t *)(frame + 0x204) = 0x656;  /* 0x1014a5b54 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fdd770;  /* 0x1014a5b58 */
    *(uint64_t *)(frame + 0x1f4) = 0x659;  /* 0x1014a5b60 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fdd770;  /* 0x1014a5b64 */
    *(uint64_t *)(frame + 0x1e4) = 0x65c;  /* 0x1014a5b6c */
    *(uint64_t *)(frame + 0x1d8) = 0x101fdd770;  /* 0x1014a5b70 */
    *(uint64_t *)(frame + 0x1d4) = 0x65f;  /* 0x1014a5b78 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fdd770;  /* 0x1014a5b7c */
    *(uint64_t *)(frame + 0x1c4) = 0x662;  /* 0x1014a5b84 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fdd770;  /* 0x1014a5b88 */
    *(uint64_t *)(frame + 0x1b4) = 0x665;  /* 0x1014a5b90 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fdd770;  /* 0x1014a5b9c */
    *(uint64_t *)(frame + 0x1a4) = 0x668;  /* 0x1014a5ba4 */
    *(uint64_t *)(frame + 0x198) = 0x101fdd770;  /* 0x1014a5ba8 */
    *(uint64_t *)(frame + 0x194) = 0x66b;  /* 0x1014a5bb0 */
    goto *(v11_3bd0);  /* unresolved indirect jump */  /* 0x1014a5bb8 */
    *(uint64_t *)(frame + 0xc4) = ((0x37517686 & ~ 0x71238ff3) | (0x71238ff3 & ~ 0x37517686) + 0xfbd43073 ^ 0xd1f0e1e3 > 0x3b774e6b ? 1 : 0);  /* 0x1014a5c14 */
    uint64_t v0_5c1c = *(uint64_t *)((*(uint64_t *)(0x66b + 0x2eb0)) + ((0x37517686 & ~ 0x71238ff3) | (0x71238ff3 & ~ 0x37517686) + 0xfbd43073 ^ 0xd1f0e1e3 > 0x3b774e6b ? 1 : 0));  /* 0x1014a5c1c */
    goto *(v0_5c1c);  /* unresolved indirect jump */  /* 0x1014a5c24 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x1014a5c28 */
    /* [x25 + 0x0] = 0; (untracked base) */  /* 0x1014a5c68 */
    *(uint64_t *)(frame + 0x30b4) = ((0xde94a74b & ~ 0xd41e1cf2) - (0xd41e1cf2 & ~ 0xde94a74b) * 0x649719e0 != 0x92c240a ? 1 : 0);  /* 0x1014a5c6c */
    uint64_t v0_5c74 = *(uint64_t *)((*(uint64_t *)(0x66b + 0x2ea0)) + ((0xde94a74b & ~ 0xd41e1cf2) - (0xd41e1cf2 & ~ 0xde94a74b) * 0x649719e0 != 0x92c240a ? 1 : 0));  /* 0x1014a5c74 */
    goto *(v0_5c74);  /* unresolved indirect jump */  /* 0x1014a5c7c */
    uint64_t t_5c80 = sub_1001850e0(v0_5c74, 0x37517686 & ~ 0x71238ff3, a2, a3, a4, a5);  /* 0x1014a5c80 */
    *(uint64_t *)(frame + 0x1504) = t_5c80;  /* 0x1014a5c84 */
    goto *(dispatch_101ffa0f0[t_5c80]);  /* table 101ffa0f0, 64 entries; first: 0x1014a5c9c, 0x1014a5d1c, 0x1014b2720, 0x1014b270c, 0x1014b29a8, 0x1014b270c ... */  /* 0x1014a5c98 */
    *(uint64_t *)(frame + 0x14f4) = ((0x8fb74cc9 & ~ 0x4cb07717 - 0x152be88a7) + 0x23731b3f | ~ 0xbdfca5df > 0xee9b9d56 ? 1 : 0);  /* 0x1014a5d04 */
    if (((0x8fb74cc9 & ~ 0x4cb07717 - 0x152be88a7) + 0x23731b3f | ~ 0xbdfca5df > 0xee9b9d56 ) goto L_1014b270c;  /* 0x1014a5d18 */
    goto L_1014b2720;  /* 0x1014a5d18 */
    *(uint64_t *)(frame + 0x14c4) = ((0xbfd6c2b140293d4e & ~ 0xb8984041) - (0xb8984041 & ~ 0xbfd6c2b140293d4e) < 0xfa5e7de4 ? 1 : 0);  /* 0x1014a5d9c */
    uint64_t v11_5da8 = dispatch_table_101ffa120[((0xbfd6c2b140293d4e & ~ 0xb8984041) - (0xb8984041 & ~ 0xbfd6c2b140293d4e) < 0xfa5e7de4 ? 1 : 0)];  /* 0x1014a5da8 */
    goto *(v11_5da8);  /* unresolved indirect jump */  /* 0x1014a5db0 */
    uint64_t t_5dc0 = sub_100af9a94(0x101fd1cb0, 0xda, a2, a3, a4, a5);  /* 0x1014a5dc0 */
    *(uint64_t *)(frame + 0x180) = 0;  /* 0x1014a5dc4 */
    goto L_1014a5dd8;  /* 0x1014a5dc8 */
L_1014a5dcc:;
    _objc_begin_catch(t_5dc0, 0xda, a2);  /* 0x1014a5dcc */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x1014a5dd4 */
L_1014a5dd8:;
    /* 0x1014a5e3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c24) = ((0xdea03d06 / 0x78cdbc60) >> 0x3e * 0xc335e326 != 0xde47b24a ? 1 : 0);  /* 0x1014a5e60 */
    if (((0xdea03d06 / 0x78cdbc60) >> 0x3e * 0xc335e326 != 0xde47b24a ) goto L_1014a5eb8;  /* 0x1014a5e74 */
    goto L_1014a5e78;  /* 0x1014a5e74 */
    /* 0x1014a5e80: svc #0x80 */
    /* 0x1014a5e88: svc #0x80 */
    goto L_1014a5ea4;  /* 0x1014a5e90 */
L_1014a5e94:;
    /* 0x1014a5ea0: svc #0x80 */
L_1014a5ea4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x120)) = 0x101552cb8;  /* 0x1014a5eb4 */
    /* 0x1014a5eec: umull x8, w8, w9 */
    /* 0x1014a5f0c: svc #0x80 */
    /* 0x1014a5f14: svc #0x80 */
    goto L_1014a5f30;  /* 0x1014a5f1c */
L_1014a5f20:;
    /* 0x1014a5f2c: svc #0x80 */
L_1014a5f30:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x120)) = 0x101552cb8;  /* 0x1014a5f40 */
    *(uint64_t *)(frame + 0x2c14) = ((0x23e36f2fdbdfef9 & ~ 0xb8787c2d) - (0xb8787c2d & ~ 0x23e36f2fdbdfef9) >> 0x3b > 0xc5d30a77 ? 1 : 0);  /* 0x1014a5f44 */
    uint64_t v8_5f50 = dispatch_table_101ff8df0[((0x23e36f2fdbdfef9 & ~ 0xb8787c2d) - (0xb8787c2d & ~ 0x23e36f2fdbdfef9) >> 0x3b > 0xc5d30a77 ? 1 : 0)];  /* 0x1014a5f50 */
    goto *(v8_5f50);  /* unresolved indirect jump */  /* 0x1014a5f58 */
    uint64_t v9_5f8c = (0x38b49199 & ~ 0xdada98d8) << 0x1 - 0xe26e0941 & ~ 0x97a8339c * (0x97a8339c & ~ (0x38b49199 & ~ 0xdada98d8) << 0x1 - 0xe26e0941);  /* 0x1014a5f8c */
    uint64_t v8_5f98 = (0x38b49199 & ~ 0xdada98d8) << 0x1 - 0xe26e0941 | 0x97a8339c madd (0x38b49199 & ~ 0xdada98d8) << 0x1 - 0xe26e0941 & 0x97a8339c;  /* 0x1014a5f98 */
    /* 0x1014a5fa4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2bf4) = ((v8_5f98 >> 0x3e) | 0x42cb8d96 madd (v8_5f98 >> 0x3e) & 0x42cb8d96 > 0xfd9066ce ? 1 : 0);  /* 0x1014a5fe0 */
    if (((v8_5f98 >> 0x3e) | 0x42cb8d96 madd (v8_5f98 >> 0x3e) & 0x42cb8d96 > 0xfd9066ce ) goto L_1014a6084;  /* 0x1014a5ff4 */
    goto L_1014a5ff8;  /* 0x1014a5ff4 */
L_1014a5ff8:;
    uint64_t v9_6038 = (0xa01db97c & ~ 0x77ddeedf) | (0x77ddeedf & ~ 0xa01db97c) & ~ 0x180db35f * (0x180db35f & ~ (0xa01db97c & ~ 0x77ddeedf) | (0x77ddeedf & ~ 0xa01db97c));  /* 0x1014a6038 */
    uint64_t v8_6044 = (0xa01db97c & ~ 0x77ddeedf) | (0x77ddeedf & ~ 0xa01db97c) | 0x180db35f madd (0xa01db97c & ~ 0x77ddeedf) | (0x77ddeedf & ~ 0xa01db97c) & 0x180db35f;  /* 0x1014a6044 */
    *(uint64_t *)(frame + 0x2be4) = ((v8_6044 - 0xea63f7f5) > 0x62feddd7 ? 1 : 0);  /* 0x1014a606c */
    if (((v8_6044 - 0xea63f7f5) > 0x62feddd7 ) goto L_1014a6090;  /* 0x1014a6080 */
    goto L_1014a6084;  /* 0x1014a6080 */
    goto L_1014a5ff8;  /* 0x1014a608c */
L_1014a6090:;
    /* indirect call through *(uint64_t *)(frame + 0x120) */  /* 0x1014a6090 */
    _getpid();  /* 0x1014a6094 */
    *(uint64_t *)(frame + 0x2bd4) = 0x1;  /* 0x1014a60d0 */
    goto L_1014a60f0;  /* dispatch[1] */  /* 0x1014a60ec */
    *(uint64_t *)(frame + 0x2bc4) = ((0xd9839d79794041c4 & ~ 0x2d7f7cae - 0xb3073af2cd7f7f2e) * 0x15d43dee > 0x20d7605f ? 1 : 0);  /* 0x1014a613c */
    if (((0xd9839d79794041c4 & ~ 0x2d7f7cae - 0xb3073af2cd7f7f2e) * 0x15d43dee > 0x20d7605f ) goto L_1014a61b8;  /* 0x1014a6150 */
    goto L_1014a6154;  /* 0x1014a6150 */
    *(uint64_t *)(frame + 0x2bc4) = ((0xd9839d79794041c4 & ~ 0x2d7f7cae - 0xb3073af2cd7f7f2e) * 0x15d43dee > 0x20d7605f ? 1 : 0);  /* 0x1014a61a0 */
    if (((0xd9839d79794041c4 & ~ 0x2d7f7cae - 0xb3073af2cd7f7f2e) * 0x15d43dee > 0x20d7605f ) goto L_1014a61b8;  /* 0x1014a61b4 */
    goto L_1014a6154;  /* 0x1014a61b4 */
    *(uint64_t *)(frame + 0x2bb4) = (0 > 0x0 ? 1 : 0);  /* 0x1014a61c0 */
    if ((0 > 0x0 ) goto L_1014a61d8;  /* 0x1014a61d4 */
    goto L_1014a62c8;  /* 0x1014a61d4 */
    uint64_t v8_6234 = ((0x13ae8db99 & ~ 0x1e17700ad) & 0x29047b91 | 0xb507e395 madd (0x13ae8db99 & ~ 0x1e17700ad) & 0x29047b91 & 0xb507e395 == 0x786d6562 ? 1 : 0);  /* 0x1014a6234 */
    *(uint64_t *)(frame + 0x2ba4) = v8_6234;  /* 0x1014a6238 */
    *(uint64_t *)(frame + 0x2b94) = ((0x84603000 | ~ 0x4aad9b89) & 0xceedbb89 != 0x3666266f ? 1 : 0);  /* 0x1014a62a8 */
    if (((0x84603000 | ~ 0x4aad9b89) & 0xceedbb89 != 0x3666266f ) goto L_1014a62c0;  /* 0x1014a62bc */
    goto L_1014a623c;  /* 0x1014a62bc */
    _kill(0, 0x9, 0x1);  /* 0x1014a62c4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x140)) = 0x0;  /* 0x1014a62d8 */
    *(uint64_t *)(frame + 0x2b74) = ((0xd0fb6a12 & ~ 0xd0716a12) + 0xc0180000 > 0x61390000 ? 1 : 0);  /* 0x1014a6320 */
    uint64_t v8_6368 = (0x7de33308 & ~ 0xb29abe3) | (0xb29abe3 & ~ 0x7de33308) ^ (0x7de33308 & ~ 0x8353feb7) | (0x8353feb7 & ~ 0x7de33308) | ~ (0xb29abe3 | ~ 0x8353feb7);  /* 0x1014a6368 */
    uint64_t v8_6390 = (0x96002fcf & ~ v8_6368) | (v8_6368 & ~ 0x96002fcf) ^ (0x96002fcf & ~ 0x5912819a) | (0x5912819a & ~ 0x96002fcf) | ~ (v8_6368 | ~ 0x5912819a);  /* 0x1014a6390 */
    *(uint64_t *)(frame + 0x2b64) = (v8_6390 < 0x5eb90000 ? 1 : 0);  /* 0x1014a63a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2950)) + (v8_6390 < 0x5eb90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a63b8 */
    _nanosleep(*(uint64_t *)(frame + 0x140), *(uint64_t *)(frame + 0x140), 0x1);  /* 0x1014a63c4 */
    uint64_t v8_641c = (0x42970000 & ~ 0x30000) | (0x30000 & ~ 0x42970000) ^ (0x42970000 & ~ 0x598e0000) | (0x598e0000 & ~ 0x42970000) & 0x22410000;  /* 0x1014a641c */
    *(uint64_t *)(frame + 0x2b54) = (v8_641c > 0x68100000 ? 1 : 0);  /* 0x1014a6430 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2940)) + (v8_641c > 0x68100000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a644c */
    *(uint64_t *)(frame + 0x2b44) = ((0xd1980000 | ~ (0x497db09f | ~ 0xd560000)) < 0x299b0000 ? 1 : 0);  /* 0x1014a6494 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2930)) + ((0xd1980000 | ~ (0x497db09f | ~ 0xd560000)) < 0x299b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a64a8 */
    *(uint64_t *)(frame + 0x2b44) = ((0xd1980000 | ~ (0x497db09f | ~ 0xd560000)) < 0x299b0000 ? 1 : 0);  /* 0x1014a64f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2930)) + ((0xd1980000 | ~ (0x497db09f | ~ 0xd560000)) < 0x299b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6504 */
    *(uint64_t *)(frame + 0x2b34) = (0 == 0x0 ? 1 : 0);  /* 0x1014a6510 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2920)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6524 */
    ___error(0, *(uint64_t *)(frame + 0x140), 0x1);  /* 0x1014a6528 */
    uint64_t v8_6568 = (0x7de00000 & ~ 0x626013cf) | (0x626013cf & ~ 0x7de00000) ^ (0x7de00000 & ~ 0xf39d7b3f) | (0xf39d7b3f & ~ 0x7de00000) | ~ (0x626013cf | ~ 0xf39d7b3f);  /* 0x1014a6568 */
    *(uint64_t *)(frame + 0x2b24) = ((v8_6568 | 0x80200000) madd (v8_6568 & 0x80200000) | 0xa9100000 == 0x79380000 ? 1 : 0);  /* 0x1014a65a8 */
    uint64_t v8_65b4 = *(uint64_t *)((*(uint64_t *)(frame + 0x2910)) + ((v8_6568 | 0x80200000) madd (v8_6568 & 0x80200000) | 0xa9100000 == 0x79380000 ? 1 : 0));  /* 0x1014a65b4 */
    goto *(v8_65b4);  /* unresolved indirect jump */  /* 0x1014a65bc */
    uint64_t v8_65f4 = (0xd99deb48 & ~ 0x8f99b8c5) | (0x8f99b8c5 & ~ 0xd99deb48) ^ (0xd99deb48 & ~ 0xcf7b5cbc) | (0xcf7b5cbc & ~ 0xd99deb48) | ~ (0x8f99b8c5 | ~ 0xcf7b5cbc);  /* 0x1014a65f4 */
    /* 0x1014a6610: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2b14) = ((v8_65f4 + 0xf760c1e8) ^ 0xdb130000 >> 0x0 == 0xd6b20000 ? 1 : 0);  /* 0x1014a662c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2900)) + ((v8_65f4 + 0xf760c1e8) ^ 0xdb130000 >> 0x0 == 0xd6b20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6640 */
    *(uint64_t *)(frame + 0x2b04) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x1014a664c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x28f0)) + ((*(uint32_t *)(0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6660 */
    /* 0x1014a668c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2af4) = 0x1;  /* 0x1014a66c8 */
    uint64_t v9_6700 = (0x199bb04db & ~ 0xbccf0000) << 0x0 - 0x1257404db & ~ 0xd1c30989 * (0xd1c30989 & ~ (0x199bb04db & ~ 0xbccf0000) << 0x0 - 0x1257404db);  /* 0x1014a6700 */
    uint64_t v8_670c = (0x199bb04db & ~ 0xbccf0000) << 0x0 - 0x1257404db | 0xd1c30989 madd (0x199bb04db & ~ 0xbccf0000) << 0x0 - 0x1257404db & 0xd1c30989;  /* 0x1014a670c */
    *(uint64_t *)(frame + 0x2ae4) = ((v8_670c & 0x26da0000) < 0x36060000 ? 1 : 0);  /* 0x1014a672c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x28d0)) + ((v8_670c & 0x26da0000) < 0x36060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6740 */
L_1014a6748:;
    /* 0x1014a6770: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2a94) = 0x1;  /* 0x1014a67b8 */
    *(uint64_t *)(frame + 0x2a84) = 0x1;  /* 0x1014a6804 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2870)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a6818 */
    *(uint64_t *)(frame + 0x2a74) = 0x1;  /* 0x1014a6820 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2860)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a6834 */
    *(uint64_t *)(frame + 0x2a64) = ((0x505c4808 & ~ 0xfeb20000) - 0x28000000 + 0x84e80000 > 0x8b480000 ? 1 : 0);  /* 0x1014a689c */
    /* 0x1014a68d4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2a54) = ((0x8b1f0000 & ~ 0x80400000) & ~ (0x80400000 & ~ 0x8b1f0000) < 0x29770000 ? 1 : 0);  /* 0x1014a68f4 */
    uint64_t v14_6900 = *(uint64_t *)((*(uint64_t *)(frame + 0x2840)) + ((0x8b1f0000 & ~ 0x80400000) & ~ (0x80400000 & ~ 0x8b1f0000) < 0x29770000 ? 1 : 0));  /* 0x1014a6900 */
    goto *(v14_6900);  /* unresolved indirect jump */  /* 0x1014a6908 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x140), 0x1);  /* 0x1014a690c */
L_1014a6910:;
    /* 0x1014a6938: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x28f4) = 0x1;  /* 0x1014a6980 */
    *(uint64_t *)(frame + 0x28e4) = 0x1;  /* 0x1014a69c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a69d8 */
    __Unwind_Resume(0, *(uint64_t *)(frame + 0x140), 0x1);  /* 0x1014a69e0 */
    uint64_t t_69e4 = sub_1001850e0(0, *(uint64_t *)(frame + 0x140), 0x1, a3, a4, a5);  /* 0x1014a69e4 */
L_1014a69e8:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x98)) */  /* 0x1014a69f0 */
    _getpid();  /* 0x1014a69f4 */
    *(uint64_t *)(frame + 0x1654) = 0;  /* 0x1014a69f8 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x1440)));  /* unresolved indirect jump */  /* 0x1014a6a0c */
    *(uint64_t *)(frame + 0x1644) = (0 > 0x0 ? 1 : 0);  /* 0x1014a6a18 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1430)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6a2c */
    _kill(0, 0x0, 0x1);  /* 0x1014a6a34 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xd8)) = 0x8e7a461a;  /* 0x1014a6a48 */
    *(uint64_t *)(frame + 0x1614) = ((0x180061a & ~ 0x2a74461a) << 0x8e7a461a - 0x2bf44000 > 0xa9c7461a ? 1 : 0);  /* 0x1014a6aa0 */
    uint64_t v8_6aac = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5a1a)) + ((0x180061a & ~ 0x2a74461a) << 0x8e7a461a - 0x2bf44000 > 0xa9c7461a ? 1 : 0));  /* 0x1014a6aac */
    goto *(v8_6aac);  /* unresolved indirect jump */  /* 0x1014a6ab4 */
    _nanosleep(*(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8), 0x1);  /* 0x1014a6ac0 */
    _nanosleep(*(uint64_t *)(frame + 0xd8), *(uint64_t *)(frame + 0xd8), 0x1);  /* 0x1014a6b24 */
    *(uint64_t *)(frame + 0x1604) = ((0x4d27117f37f7c52a | 0) madd (0x4d27117f37f7c52a & 0) & 0xec60461a > 0xad4e461a ? 1 : 0);  /* 0x1014a6b28 */
    uint64_t v8_6b34 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5a0a)) + ((0x4d27117f37f7c52a | 0) madd (0x4d27117f37f7c52a & 0) & 0xec60461a > 0xad4e461a ? 1 : 0));  /* 0x1014a6b34 */
    goto *(v8_6b34);  /* unresolved indirect jump */  /* 0x1014a6b3c */
    *(uint64_t *)(frame + 0x15f4) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1014a6b48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59fa)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6b5c */
    uint64_t v8_6bb8 = (0x8353feb7 & ~ 0x920c1e2ef73fdf1e) | (0x920c1e2ef73fdf1e & ~ 0x8353feb7) ^ (0x8353feb7 & ~ 0x5912819a) | (0x5912819a & ~ 0x8353feb7);  /* 0x1014a6bb8 */
    uint64_t v9_6bcc = (v8_6bb8 | ~ (0x920c1e2ef73fdf1e | ~ 0x5912819a)) & ~ 0x96002fcf * (0x96002fcf & ~ (v8_6bb8 | ~ (0x920c1e2ef73fdf1e | ~ 0x5912819a)));  /* 0x1014a6bcc */
    uint64_t v8_6bd8 = (v8_6bb8 | ~ (0x920c1e2ef73fdf1e | ~ 0x5912819a)) | 0x96002fcf madd (v8_6bb8 | ~ (0x920c1e2ef73fdf1e | ~ 0x5912819a)) & 0x96002fcf;  /* 0x1014a6bd8 */
    *(uint64_t *)(frame + 0x15e4) = (v8_6bd8 < 0x2ba7461a ? 1 : 0);  /* 0x1014a6bec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59ea)) + (v8_6bd8 < 0x2ba7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6c00 */
    ___error(0, *(uint64_t *)(frame + 0xd8), 0x1);  /* 0x1014a6c04 */
    uint64_t t_6c4c = (uint64_t)___error(0, *(uint64_t *)(frame + 0xd8), 0x1);  /* 0x1014a6c4c */
    *(uint64_t *)(frame + 0x15d4) = ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0);  /* 0x1014a6c54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59da)) + ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6c64 */
    *(uint64_t *)(frame + 0x15c4) = ((*(uint32_t *)(t_6c4c)) == 0x8e7a461a ? 1 : 0);  /* 0x1014a6c70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59ca)) + ((*(uint32_t *)(t_6c4c)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6c80 */
    *(uint64_t *)(frame + 0x1614) = ((0x180061a & ~ 0x2a74461a) << 0x8e7a461a - 0x2bf44000 > 0xa9c7461a ? 1 : 0);  /* 0x1014a6cd8 */
    uint64_t v8_6ce4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5a1a)) + ((0x180061a & ~ 0x2a74461a) << 0x8e7a461a - 0x2bf44000 > 0xa9c7461a ? 1 : 0));  /* 0x1014a6ce4 */
    goto *(v8_6ce4);  /* unresolved indirect jump */  /* 0x1014a6cec */
    *(uint64_t *)(frame + 0x15b4) = 0;  /* 0x1014a6cf0 */
    *(uint64_t *)(frame + 0x15a4) = ((0x93b2461e & ~ 0xb8787c2d) | ~ 0xbbfa7e3f - 0x4b64461a < 0x37b3461a ? 1 : 0);  /* 0x1014a6d40 */
    uint64_t v8_6d4c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59aa)) + ((0x93b2461e & ~ 0xb8787c2d) | ~ 0xbbfa7e3f - 0x4b64461a < 0x37b3461a ? 1 : 0));  /* 0x1014a6d4c */
    goto *(v8_6d4c);  /* unresolved indirect jump */  /* 0x1014a6d54 */
    *(uint64_t *)(frame + 0x1664) = ((0x75c9d5880a60d644 & ~ 0x508d461a) - (0x508d461a & ~ 0x75c9d5880a60d644) & ~ 0xd3f5461a == 0xbc62461a ? 1 : 0);  /* 0x1014a6da8 */
    uint64_t v8_6db4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5a6a)) + ((0x75c9d5880a60d644 & ~ 0x508d461a) - (0x508d461a & ~ 0x75c9d5880a60d644) & ~ 0xd3f5461a == 0xbc62461a ? 1 : 0));  /* 0x1014a6db4 */
    goto *(v8_6db4);  /* unresolved indirect jump */  /* 0x1014a6dbc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x98)) */  /* 0x1014a6dc8 */
    _getpid();  /* 0x1014a6dcc */
    goto L_1014a69e8;  /* 0x1014a6dd0 */
L_1014a6dd4:;
    uint64_t v10_6e28 = (0x783c461a & ~ 0xd4c666f3) | (0xd4c666f3 & ~ 0x783c461a) ^ (0x783c461a & ~ 0x5f6724f9) | (0x5f6724f9 & ~ 0x783c461a) | ~ (0xd4c666f3 | ~ 0x5f6724f9);  /* 0x1014a6e28 */
    /* 0x1014a6e48: umull x10, w10, w13 */
    uint64_t v10_6e60 = (v10_6e28 + (0x3423461a | ~ v10_6e28)) + 0x8e7a461a >> 0x8e7a461a ^ 0xc843461a + (v10_6e28 + (0x3423461a | ~ v10_6e28)) + 0x8e7a461a >> 0x8e7a461a & 0x8e7a461a;  /* 0x1014a6e60 */
    *(uint64_t *)(frame + 0xd84) = (v10_6e60 > 0x4d18461a ? 1 : 0);  /* 0x1014a6e74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0xb70)) + (v10_6e60 > 0x4d18461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6e84 */
    *(uint64_t *)(frame + 0x2f84) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1014a6e94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0x2d70)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6ea4 */
    uint64_t v17_6eec = (0xd68461a & ~ 0x78d2d4c7) | (0x78d2d4c7 & ~ 0xd68461a) ^ (0xd68461a & ~ 0x2419887e) | (0x2419887e & ~ 0xd68461a) | ~ (0x78d2d4c7 | ~ 0x2419887e);  /* 0x1014a6eec */
    uint64_t v17_6f20 = (v17_6eec | 0xbb1f461a) madd (v17_6eec & 0xbb1f461a) | 0x814d461a & ~ (v17_6eec | 0xbb1f461a) madd (v17_6eec & 0xbb1f461a) ^ 0x814d461a;  /* 0x1014a6f20 */
    *(uint64_t *)(frame + 0x2f74) = ((v17_6f20 | ~ 0x9328461a) < 0x8f87461a ? 1 : 0);  /* 0x1014a6f44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0x2d60)) + ((v17_6f20 | ~ 0x9328461a) < 0x8f87461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a6f54 */
    uint64_t v8_6f5c = ((*(uint64_t *)((*(uint64_t *)(0xb8787c2d + 0x2d60)) + ((v17_6f20 | ~ 0x9328461a) < 0x8f87461a ? 1 : 0))) == 0x8e7a461a ? 1 : 0);  /* 0x1014a6f5c */
    *(uint64_t *)(frame + 0x20a4) = v8_6f5c;  /* 0x1014a6f60 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a64aa)) + v8_6f5c));  /* unresolved indirect jump */  /* 0x1014a6f74 */
    *(uint64_t *)(frame + 0x1eb4) = 0x8e7a461a;  /* 0x1014a6f94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a62ba)) + 0x8));  /* unresolved indirect jump */  /* 0x1014a6fb0 */
    *(uint64_t *)(frame + 0x2094) = ((0x64b99dca / 0x64e1e883) + 0x68ed461a & 0x992d461a | 0x26d2461a < 0x2fb9461a ? 1 : 0);  /* 0x1014a7020 */
    uint64_t v8_702c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a649a)) + ((0x64b99dca / 0x64e1e883) + 0x68ed461a & 0x992d461a | 0x26d2461a < 0x2fb9461a ? 1 : 0));  /* 0x1014a702c */
    goto *(v8_702c);  /* unresolved indirect jump */  /* 0x1014a7034 */
    *(uint64_t *)(frame + 0x2644) = ((0x2706461a | ~ (0xb0bc461e | ~ 0x6409461a) & (0x6409461a | ~ 0xb0bc461e)) != 0x5981461a ? 1 : 0);  /* 0x1014a7088 */
    uint64_t v8_7090 = *(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2430)) + ((0x2706461a | ~ (0xb0bc461e | ~ 0x6409461a) & (0x6409461a | ~ 0xb0bc461e)) != 0x5981461a ? 1 : 0));  /* 0x1014a7090 */
    goto *(v8_7090);  /* unresolved indirect jump */  /* 0x1014a70a0 */
    /* indirect call through *(uint64_t *)(0x115c461a) */  /* 0x1014a70a8 */
    _getpid();  /* 0x1014a70ac */
    /* indirect call through *(uint64_t *)(0x115c461a) */  /* 0x1014a7108 */
    _getpid();  /* 0x1014a710c */
    *(uint64_t *)(frame + 0x2634) = ((0x853e58ee486374 & ~ 0x8cb6461a) | ~ 0x853e58eefe677e > 0xf6b461a ? 1 : 0);  /* 0x1014a7110 */
    uint64_t v8_7118 = *(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2420)) + ((0x853e58ee486374 & ~ 0x8cb6461a) | ~ 0x853e58eefe677e > 0xf6b461a ? 1 : 0));  /* 0x1014a7118 */
    goto *(v8_7118);  /* unresolved indirect jump */  /* 0x1014a7120 */
    *(uint64_t *)(frame + 0x2624) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x1014a712c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2410)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a7144 */
    *(uint64_t *)(frame + 0x2604) = 0x0;  /* 0x1014a7188 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014a71a4 */
    _kill(0, 0x8e7a461a, 0x1);  /* 0x1014a71ac */
    *(uint64_t *)(frame + 0x2604) = 0x0;  /* 0x1014a71f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014a720c */
    *(uint64_t *)(0x101fd4000) = *(uint32_t *)(0x19008f61a);  /* 0x1014a7214 */
    *(uint64_t *)(0x101fd4000) = *(uint32_t *)(0x19008f61a);  /* 0x1014a7268 */
    *(uint64_t *)(frame + 0x25f4) = ((0x1ff3fffde & ~ 0x1253ffddc) + 0xa5410000 < 0x6b4f0000 ? 1 : 0);  /* 0x1014a726c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23e0)) + ((0x1ff3fffde & ~ 0x1253ffddc) + 0xa5410000 < 0x6b4f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a727c */
    uint64_t v9_72a4 = (0x1494217c & ~ 0x5011fff5) + (0xeb8d461a | ~ (0x1494217c & ~ 0x5011fff5)) + (*(uint32_t *)(0x19008f61a)) & ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0);  /* 0x1014a72a4 */
    uint64_t v8_72a8 = (0x1494217c & ~ 0x5011fff5) + (0xeb8d461a | ~ (0x1494217c & ~ 0x5011fff5)) + (*(uint32_t *)(0x19008f61a)) + ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0);  /* 0x1014a72a8 */
    *(uint64_t *)(frame + 0x25d4) = ((v8_72a8 - v9_72a4) + 0x20e50000 < 0x652d0000 ? 1 : 0);  /* 0x1014a72cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23c0)) + ((v8_72a8 - v9_72a4) + 0x20e50000 < 0x652d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a72dc */
    _nanosleep(0x101fd4000, 0x101fd4000, 0x1);  /* 0x1014a72e8 */
    _nanosleep(0x101fd4000, 0x101fd4000, 0x1);  /* 0x1014a7348 */
    *(uint64_t *)(frame + 0x25c4) = 0x1;  /* 0x1014a734c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a735c */
    *(uint64_t *)(frame + 0x25b4) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7368 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x23a0)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a7378 */
    *(uint64_t *)(frame + 0x25a4) = 0x1;  /* 0x1014a73c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2390)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a73d4 */
    uint64_t t_73d8 = (uint64_t)___error(0, 0x101fd4000, 0x1);  /* 0x1014a73d8 */
    uint64_t t_73dc = (uint64_t)___error(t_73d8, 0x101fd4000, 0x1);  /* 0x1014a73dc */
    *(uint64_t *)(frame + 0x2594) = *(uint32_t *)(0x19008f61a);  /* 0x1014a73e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2380)) + 0x8));  /* unresolved indirect jump */  /* 0x1014a73f8 */
    *(uint64_t *)(frame + 0x2584) = ((*(uint32_t *)(t_73dc)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7404 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2370)) + ((*(uint32_t *)(t_73dc)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a7414 */
    /* 0x1014a7434: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2574) = ((0x10c01005 >> (*(uint32_t *)(0x19008f61a))) - 0xe8120000 + 0x1068c0000 ^ 0xa51a0000 < 0xe6820000 ? 1 : 0);  /* 0x1014a7474 */
    *(uint64_t *)(frame + 0x2564) = 0;  /* 0x1014a7478 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x7e4d461a + 0x2350)));  /* unresolved indirect jump */  /* 0x1014a7488 */
    *(uint64_t *)(frame + 0x2f44) = ((0x5c1364b6 | ~ 0xbc4e78f) & 0x4550000 + 0x46f00000 | 0xfa420000 < 0x6150000 ? 1 : 0);  /* 0x1014a74e8 */
    uint64_t v0_74f0 = *(uint64_t *)((*(uint64_t *)(0x7e4d461a + 0x2d30)) + ((0x5c1364b6 | ~ 0xbc4e78f) & 0x4550000 + 0x46f00000 | 0xfa420000 < 0x6150000 ? 1 : 0));  /* 0x1014a74f0 */
    goto *(v0_74f0);  /* unresolved indirect jump */  /* 0x1014a74f8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) */  /* 0x1014a7510 */
    /* 0x1014a751c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2514) = (0x3534461a != (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7524 */
    uint64_t v8_7530 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2300)) + (0x3534461a != (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014a7530 */
    goto *(v8_7530);  /* unresolved indirect jump */  /* 0x1014a7538 */
    *(uint64_t *)(frame + 0x2504) = ((0x42766ee05a903328 & ~ 0x32130000) << (*(uint32_t *)(0x19008f61a)) - 0x42766ee068833328 < 0x80b60000 ? 1 : 0);  /* 0x1014a7594 */
    uint64_t v8_75a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22f0)) + ((0x42766ee05a903328 & ~ 0x32130000) << (*(uint32_t *)(0x19008f61a)) - 0x42766ee068833328 < 0x80b60000 ? 1 : 0));  /* 0x1014a75a0 */
    goto *(v8_75a0);  /* unresolved indirect jump */  /* 0x1014a75a8 */
    *(uint64_t *)(frame + 0x2c84) = 0x1;  /* 0x1014a7624 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a70)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a7638 */
    uint64_t t_7644 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x115c461a, 0x1, a3, a4, a5);  /* 0x1014a7644 */
    uint64_t v9_7688 = (0x66808505 | ~ 0x2fc19c8f + 0x2fc19c8f) + (*(uint32_t *)(0x19008f61a)) ^ 0x3ec80000 + 0xf9b70000 | ~ 0x6b860000 * (0x66808505 | ~ 0x2fc19c8f + 0x2fc19c8f) + (*(uint32_t *)(0x19008f61a)) ^ 0x3ec80000 + 0xf9b70000 & ~ 0x6b860000;  /* 0x1014a7688 */
    uint64_t v8_7694 = (0x66808505 | ~ 0x2fc19c8f + 0x2fc19c8f) + (*(uint32_t *)(0x19008f61a)) ^ 0x3ec80000 + 0xf9b70000 | 0x6b860000 madd (0x66808505 | ~ 0x2fc19c8f + 0x2fc19c8f) + (*(uint32_t *)(0x19008f61a)) ^ 0x3ec80000 + 0xf9b70000 & 0x6b860000;  /* 0x1014a7694 */
    uint64_t t_76b0 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x115c461a, 0x1, a3, a4, a5);  /* 0x1014a76b0 */
    *(uint64_t *)(frame + 0x2c74) = (v8_7694 == 0x66680000 ? 1 : 0);  /* 0x1014a76b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a60)) + (v8_7694 == 0x66680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a76c8 */
    uint64_t v17_76d4 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a60)) + (v8_7694 == 0x66680000 ? 1 : 0))) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a76d4 */
    *(uint64_t *)(frame + 0x1d04) = v17_76d4;  /* 0x1014a7738 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1af0)) + v17_76d4));  /* unresolved indirect jump */  /* 0x1014a7750 */
    uint64_t v17_7790 = (0x97a02123 & ~ 0xd4516ccf) << (*(uint32_t *)(0x19008f61a)) - 0x43f14dec - 0x837b0000 | 0x27960000 | ~ 0x92760000 | ~ (0x92760000 | ~ (0x97a02123 & ~ 0xd4516ccf) << (*(uint32_t *)(0x19008f61a)) - 0x43f14dec - 0x837b0000 | 0x27960000);  /* 0x1014a7790 */
    *(uint64_t *)(frame + 0x1cf4) = (v17_7790 < 0x74d10000 ? 1 : 0);  /* 0x1014a77a4 */
    goto *(0x6b860000);  /* unresolved indirect jump */  /* 0x1014a77c0 */
    *(uint64_t *)(frame + 0x1ce4) = ((0xafffe79f | ~ 0xd9030000) & ~ 0x73ff0000 * 0xe5f10000 > 0x97a90000 ? 1 : 0);  /* 0x1014a7804 */
    goto *(sp + (*(uint32_t *)(0x19008f61a)));  /* unresolved indirect jump */  /* 0x1014a7818 */
    *(uint64_t *)(frame + 0x1ce4) = ((0xafffe79f | ~ 0xd9030000) & ~ 0x73ff0000 * 0xe5f10000 > 0x97a90000 ? 1 : 0);  /* 0x1014a785c */
    goto *(sp + (*(uint32_t *)(0x19008f61a)));  /* unresolved indirect jump */  /* 0x1014a7870 */
    *(uint64_t *)(frame + 0x1cd4) = ((*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a787c */
    uint64_t v5_7888 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1ac0)) + ((*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014a7888 */
    goto *(v5_7888);  /* unresolved indirect jump */  /* 0x1014a7890 */
    *(uint64_t *)(frame + 0x1cc4) = ((0x3986bae1fc8868b1 | ~ 0x3b20000) & ~ 0x800000 + 0xc7660000 == 0xd47f0000 ? 1 : 0);  /* 0x1014a78e8 */
    uint64_t v5_78f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1ab0)) + ((0x3986bae1fc8868b1 | ~ 0x3b20000) & ~ 0x800000 + 0xc7660000 == 0xd47f0000 ? 1 : 0));  /* 0x1014a78f4 */
    goto *(v5_78f4);  /* unresolved indirect jump */  /* 0x1014a78fc */
    *(uint64_t *)(frame + 0x1cb4) = *(uint32_t *)(0x19008f61a);  /* 0x1014a7918 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1aa0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014a792c */
    *(uint64_t *)(frame + 0x1ca4) = (0x33ea310 == (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101fd1000) + *(uint32_t *)(0x19008f61a))) ? 1 : 0);  /* 0x1014a7940 */
    goto *(*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101fd1000) + *(uint32_t *)(0x19008f61a)));  /* unresolved indirect jump */  /* 0x1014a7958 */
    *(uint64_t *)(frame + 0x1c64) = 0x1;  /* 0x1014a79b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a50)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a79c4 */
    /* 0x1014a79e8: umull x15, w15, w16 */
    uint64_t v17_7a08 = ((0xff9aff7d >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0xb8800000 & ~ 0x187a0000 < 0x6aaf0000 ? 1 : 0);  /* 0x1014a7a08 */
    *(uint64_t *)(frame + 0x1c54) = v17_7a08;  /* 0x1014a7a20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a40)) + v17_7a08));  /* unresolved indirect jump */  /* 0x1014a7a34 */
    *(uint64_t *)(frame + 0x1c44) = (0x1540d762 == (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101fd1000) + *(uint32_t *)(0x19008f61a))) ? 1 : 0);  /* 0x1014a7a44 */
    uint64_t v0_7a50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a30)) + (0x1540d762 == (*(uint8_t *)((*(uint32_t *)(0x19008f61a) + 0x101fd1000) + *(uint32_t *)(0x19008f61a))) ? 1 : 0));  /* 0x1014a7a50 */
    goto *(v0_7a50);  /* unresolved indirect jump */  /* 0x1014a7a5c */
    *(uint64_t *)(frame + 0x1c94) = ((0x9bf10000 & ~ (0xf411204c & ~ 0xacb01c96)) ^ 0xe1f10000 & 0xc5f10000 != 0x45440000 ? 1 : 0);  /* 0x1014a7aa4 */
    uint64_t v15_7ab0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a80)) + ((0x9bf10000 & ~ (0xf411204c & ~ 0xacb01c96)) ^ 0xe1f10000 & 0xc5f10000 != 0x45440000 ? 1 : 0));  /* 0x1014a7ab0 */
    goto *(v15_7ab0);  /* unresolved indirect jump */  /* 0x1014a7ab8 */
    /* 0x1014a7ad8: eon w15, w15, w13 */
    *(uint64_t *)(frame + 0x1c84) = ((0x8f49681a | ~ 0x73a932d9) + (0x3a4b0000 & ~ (0x8f49681a | ~ 0x73a932d9)) == 0xf9cb0000 ? 1 : 0);  /* 0x1014a7af0 */
    uint64_t v15_7afc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a70)) + ((0x8f49681a | ~ 0x73a932d9) + (0x3a4b0000 & ~ (0x8f49681a | ~ 0x73a932d9)) == 0xf9cb0000 ? 1 : 0));  /* 0x1014a7afc */
    goto *(v15_7afc);  /* unresolved indirect jump */  /* 0x1014a7b04 */
    *(uint64_t *)(frame + 0x1c74) = ((*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7b10 */
    uint64_t v15_7b1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1a60)) + ((*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014a7b1c */
    goto *(v15_7b1c);  /* unresolved indirect jump */  /* 0x1014a7b24 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x88)) */  /* 0x1014a7b3c */
    *(uint64_t *)(frame + 0x1894) = (0x7e4d461a == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7b50 */
    uint64_t v8_7b5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1680)) + (0x7e4d461a == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014a7b5c */
    goto *(v8_7b5c);  /* unresolved indirect jump */  /* 0x1014a7b64 */
    uint64_t t_7b70 = sub_101551628(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7b70 */
    *(uint64_t *)(frame + 0x1884) = (t_7b70 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7b7c */
    uint64_t v8_7b88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1670)) + (t_7b70 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014a7b88 */
    goto *(v8_7b88);  /* unresolved indirect jump */  /* 0x1014a7b90 */
    uint64_t v8_7bf4 = ((0x226ca9c3 & ~ 0x7604d8ae - 0x76d51b30) | 0xfa50000 madd (0x226ca9c3 & ~ 0x7604d8ae - 0x76d51b30) & 0xfa50000 != 0x2a660000 ? 1 : 0);  /* 0x1014a7bf4 */
    *(uint64_t *)(frame + 0x1874) = v8_7bf4;  /* 0x1014a7bf8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1660)) + v8_7bf4));  /* unresolved indirect jump */  /* 0x1014a7c0c */
    uint64_t t_7c18 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7c18 */
    uint64_t t_7c64 = sub_100008000(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7c64 */
    *(uint64_t *)(frame + 0x1864) = ((0x198e2fb82 & ~ 0xa3820000 - 0x2d443f704) madd 0xd73c0000 > 0xba2d0000 ? 1 : 0);  /* 0x1014a7c68 */
    uint64_t v8_7c74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1650)) + ((0x198e2fb82 & ~ 0xa3820000 - 0x2d443f704) madd 0xd73c0000 > 0xba2d0000 ? 1 : 0));  /* 0x1014a7c74 */
    goto *(v8_7c74);  /* unresolved indirect jump */  /* 0x1014a7c7c */
    /* 0x1014a7ce0: umull x8, w8, w9 */
    uint64_t v8_7ce8 = (0xd4db7d4e | ~ 0x5f0a714d) + 0x71b10000 - 0x96450000 - 0x71b10000 >> (*(uint32_t *)(0x19008f61a)) & (*(uint32_t *)(0x19008f61a));  /* 0x1014a7ce8 */
    *(uint64_t *)(frame + 0x1844) = (v8_7ce8 < 0x3af00000 ? 1 : 0);  /* 0x1014a7cfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1630)) + (v8_7ce8 < 0x3af00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a7d10 */
    uint64_t t_7d14 = sub_1001badf4(t_7c64, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d14 */
    uint64_t t_7d20 = sub_101551628(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d20 */
    uint64_t v8_7d64 = (0x11d60000 & ~ 0x686d8400af8a8a80) | (0x686d8400af8a8a80 & ~ 0x11d60000) ^ (0x11d60000 & ~ 0xd3670000) | (0xd3670000 & ~ 0x11d60000);  /* 0x1014a7d64 */
    uint64_t t_7d90 = sub_1001badf4(t_7d20, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d90 */
    uint64_t t_7d9c = sub_101551628(*(uint32_t *)(0x19008f61a) + 0x101fd1000, *(uint32_t *)(0x19008f61a) + 0x101fd1000, 0x837b0000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a7d9c */
    *(uint64_t *)(frame + 0x1834) = ((v8_7d64 - 0x6b5c0000) + 0x1980c0000 < 0xcff80000 ? 1 : 0);  /* 0x1014a7da0 */
    uint64_t v8_7dac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1620)) + ((v8_7d64 - 0x6b5c0000) + 0x1980c0000 < 0xcff80000 ? 1 : 0));  /* 0x1014a7dac */
    goto *(v8_7dac);  /* unresolved indirect jump */  /* 0x1014a7db4 */
    *(uint64_t *)(frame + 0x1824) = (t_7d9c == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a7dc0 */
    uint64_t v8_7dcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1610)) + (t_7d9c == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014a7dcc */
    goto *(v8_7dcc);  /* unresolved indirect jump */  /* 0x1014a7dd4 */
    /* 0x1014a7e18: svc #0x80 */
    /* 0x1014a7e20: svc #0x80 */
    if ((*(uint32_t *)(0x19008f61a)) <= (*(uint32_t *)(0x19008f61a))) goto L_1014a7e3c;  /* 0x1014a7e28 */
L_1014a7e2c:;
    /* 0x1014a7e38: svc #0x80 */
L_1014a7e3c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = *(uint32_t *)(0x19008f61a) + 0x101552000;  /* 0x1014a7e4c */
    *(uint64_t *)(frame + 0x1664) = ((0x75c9d5880a60d644 & ~ 0x508d0000) - (0x508d0000 & ~ 0x75c9d5880a60d644) & ~ 0xd3f50000 == 0xbc620000 ? 1 : 0);  /* 0x1014a7e98 */
    uint64_t v8_7ea4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1450)) + ((0x75c9d5880a60d644 & ~ 0x508d0000) - (0x508d0000 & ~ 0x75c9d5880a60d644) & ~ 0xd3f50000 == 0xbc620000 ? 1 : 0));  /* 0x1014a7ea4 */
    goto *(v8_7ea4);  /* unresolved indirect jump */  /* 0x1014a7eb4 */
    *(uint64_t *)(frame + 0x1584) = 0x1;  /* 0x1014a7f10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1370)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a7f24 */
    *(uint64_t *)(frame + 0x1814) = 0x1;  /* 0x1014a7f90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1600)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a7fa4 */
    uint64_t v8_7fe8 = (0xf2890000 | ~ (0xfd49ff8f | ~ 0x6c490000) & ~ (0xfd49ff8f & ~ 0x6c490000)) + (0xe150000 | ~ (0xf2890000 | ~ (0xfd49ff8f | ~ 0x6c490000) & ~ (0xfd49ff8f & ~ 0x6c490000)));  /* 0x1014a7fe8 */
    *(uint64_t *)(frame + 0x2a14) = ((v8_7fe8 + (*(uint32_t *)(0x19008f61a))) < 0xc8670000 ? 1 : 0);  /* 0x1014a8000 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2800)) + ((v8_7fe8 + (*(uint32_t *)(0x19008f61a))) < 0xc8670000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a8010 */
    /* indirect call through *(uint64_t *)(0x3534461a) */  /* 0x1014a8018 */
    _getpid();  /* 0x1014a801c */
    uint64_t v9_8054 = (0x92da0000 & ~ ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0)) | ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0) & ~ 0x92da0000;  /* 0x1014a8054 */
    /* indirect call through *(uint64_t *)(0x3534461a) */  /* 0x1014a8070 */
    _getpid();  /* 0x1014a8074 */
    *(uint64_t *)(frame + 0x2a04) = ((0x92da0000 & ~ 0xf2fe3300) | (0xf2fe3300 & ~ 0x92da0000) ^ v9_8054 == 0x98e60000 ? 1 : 0);  /* 0x1014a8078 */
    uint64_t v8_8080 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27f0)) + ((0x92da0000 & ~ 0xf2fe3300) | (0xf2fe3300 & ~ 0x92da0000) ^ v9_8054 == 0x98e60000 ? 1 : 0));  /* 0x1014a8080 */
    goto *(v8_8080);  /* unresolved indirect jump */  /* 0x1014a8088 */
    *(uint64_t *)(frame + 0x29f4) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014a8098 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27e0)) + (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a80a8 */
    *(uint64_t *)(frame + 0x29e4) = ((0x599668d4 / 0x8af7efda) - 0x20810000 | 0x7bcf0000 == 0xf32c0000 ? 1 : 0);  /* 0x1014a80e8 */
    uint64_t v8_80f0 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27d0)) + ((0x599668d4 / 0x8af7efda) - 0x20810000 | 0x7bcf0000 == 0xf32c0000 ? 1 : 0));  /* 0x1014a80f0 */
    goto *(v8_80f0);  /* unresolved indirect jump */  /* 0x1014a80f8 */
L_1014a80fc:;
    _kill(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x1014a8164 */
    *(uint64_t *)(frame + 0x29d4) = 0x0;  /* 0x1014a8168 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014a8178 */
    /* 0x1014a8198: umull x8, w8, w9 */
    uint64_t v8_81cc = ((0x6970538f >> (*(uint32_t *)(0x19008f61a))) & (*(uint32_t *)(0x19008f61a)) - 0xb9120000 - 0xffd70000 + 0xb9120000 != 0x9e6a0000 ? 1 : 0);  /* 0x1014a81cc */
    *(uint64_t *)(frame + 0x29b4) = v8_81cc;  /* 0x1014a81d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x27a0)) + v8_81cc));  /* unresolved indirect jump */  /* 0x1014a81ec */
    _kill(0, *(uint32_t *)(0x19008f61a), *(uint32_t *)(0x19008f61a));  /* 0x1014a81f8 */
    goto L_1014a80fc;  /* 0x1014a81fc */
L_1014a8200:;
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8204 */
    /* 0x1014a8238: umull x8, w8, w9 */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8254 */
    *(uint64_t *)(frame + 0x29a4) = ((0x736744f17f0d0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0xa66e0000 ? 1 : 0);  /* 0x1014a8258 */
    uint64_t v8_8260 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2790)) + ((0x736744f17f0d0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) != 0xa66e0000 ? 1 : 0));  /* 0x1014a8260 */
    goto *(v8_8260);  /* unresolved indirect jump */  /* 0x1014a8268 */
    /* 0x1014a8288: umull x8, w8, w9 */
    uint64_t v8_82a4 = (0x8f910959 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xac090000 & ~ (0x8f910959 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xac090000;  /* 0x1014a82a4 */
    *(uint64_t *)(frame + 0x2984) = ((v8_82a4 & 0xdf0c0000) > 0x9bc80000 ? 1 : 0);  /* 0x1014a82c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2770)) + ((v8_82a4 & 0xdf0c0000) > 0x9bc80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a82d4 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a82e0 */
    uint64_t v8_8320 = (0x120f0db1 & ~ 0xcb519515) | (0xcb519515 & ~ 0x120f0db1) + 0xb6290000 | 0x8d8a0000 & ~ 0x85de0000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8320 */
    uint64_t v20_8334 = ((v8_8320 - (0x120f0db1 & ~ 0xcb519515) | (0xcb519515 & ~ 0x120f0db1) + 0xb6290000 | 0x8d8a0000 ^ 0x85de0000) == 0x25bf0000 ? 1 : 0);  /* 0x1014a8334 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a8340 */
    *(uint64_t *)(frame + 0x2974) = v20_8334;  /* 0x1014a8344 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2760)) + v20_8334));  /* unresolved indirect jump */  /* 0x1014a8354 */
    *(uint64_t *)(frame + 0x2964) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8360 */
    uint64_t v8_8368 = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2750)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a8368 */
    goto *(v8_8368);  /* unresolved indirect jump */  /* 0x1014a8370 */
    uint64_t v8_83d4 = (0xbefb77de & ~ (0x9cc07590 & ~ 0xa67b024e)) - 0xbd00000 - 0xde600000 + 0xbd00000 - 0x56810000 - 0x795f0000 + 0x56810000 * 0xff90000;  /* 0x1014a83d4 */
    *(uint64_t *)(frame + 0x2954) = (v8_83d4 < 0xcf550000 ? 1 : 0);  /* 0x1014a83e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2740)) + (v8_83d4 < 0xcf550000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a83f8 */
    ___error(0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a83fc */
    uint64_t t_8430 = (uint64_t)___error(0, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a8430 */
    *(uint64_t *)(frame + 0x2944) = ((0x2c8333c8 / 0x1f6062b2) * 0x24ab0000 != 0x53ad0000 ? 1 : 0);  /* 0x1014a8438 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2730)) + ((0x2c8333c8 / 0x1f6062b2) * 0x24ab0000 != 0x53ad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a8448 */
    *(uint64_t *)(frame + 0x2934) = ((*(uint32_t *)(t_8430)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8454 */
    uint64_t v8_845c = *(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2720)) + ((*(uint32_t *)(t_8430)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a845c */
    goto *(v8_845c);  /* unresolved indirect jump */  /* 0x1014a8464 */
    uint64_t v9_849c = 0xd9e70000 & ~ (0x4001fb40 & ~ 0x1114dca8) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x511527e8 & 0x75370000;  /* 0x1014a849c */
    uint64_t v8_84a0 = (0x4001fb40 & ~ 0x1114dca8) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x511527e8 & 0x75370000 & ~ 0xd9e70000;  /* 0x1014a84a0 */
    /* 0x1014a84b0: umull x9, w8, w9 */
    uint64_t v8_84bc = (0xcf40000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (v8_84a0 - v9_849c) - (0xcf40000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x1014a84bc */
    *(uint64_t *)(frame + 0x2924) = (0x6eee0000 != v8_84bc ? 1 : 0);  /* 0x1014a84d0 */
    uint64_t v8_8518 = (0x9fbf0000 & ~ 0x7dbd4000) | (0x7dbd4000 & ~ 0x9fbf0000) ^ (0x9fbf0000 & ~ 0x31f30000) | (0x31f30000 & ~ 0x9fbf0000) | ~ (0x7dbd4000 | ~ 0x31f30000);  /* 0x1014a8518 */
    *(uint64_t *)(frame + 0x2914) = ((v8_8518 & 0xfb190000) > 0x92180000 ? 1 : 0);  /* 0x1014a8538 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d70000 + 0x2700)) + ((v8_8518 & 0xfb190000) > 0x92180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a8548 */
    *(uint64_t *)(frame + 0x2254) = 0x1;  /* 0x1014a8550 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2040)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a8564 */
    _objc_end_catch(t_8430, 0x0, *(uint32_t *)(0x19008f61a));  /* 0x1014a8568 */
    goto L_1014a6910;  /* 0x1014a856c */
L_1014a8570:;
    uint64_t t_8570 = sub_1001850e0(0, 0x0, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8570 */
    *(uint64_t *)(frame + 0x1494) = 0x1;  /* 0x1014a85cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1280)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a85e0 */
L_1014a85e4:;
    uint64_t t_85f4 = sub_1018d6ab4(t_8570, 0x0, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a85f4 */
    *(uint64_t *)(frame + 0x1484) = 0x0;  /* 0x1014a85f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1270)) + 0x0));  /* unresolved indirect jump */  /* 0x1014a860c */
    uint64_t t_8610 = sub_1018d6ab4(t_85f4, 0x0, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8610 */
    goto L_1014a85e4;  /* 0x1014a8614 */
L_1014a8618:;
    *(uint64_t *)(frame + 0x3054) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a862c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2e40)) + 0x8));  /* unresolved indirect jump */  /* 0x1014a8640 */
    *(uint64_t *)(frame + 0x1d64) = 0x1;  /* 0x1014a86a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b50)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a86bc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014a86d0 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b50)) + 0x1)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014a86e0 */
    /* 0x1014a86e4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a86ec */
    *(uint64_t *)((*(uint64_t *)(frame + 0x90)) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a86ec */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014a8750 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014a8764 */
    /* 0x1014a8768: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8770 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x90)) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1014a8770 */
    *(uint64_t *)(frame + 0x1d54) = 0x1;  /* 0x1014a8774 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b40)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a8788 */
    *(uint64_t *)(frame + 0x1d44) = ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a879c */
    uint64_t v8_87a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b30)) + ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a87a8 */
    goto *(v8_87a8);  /* unresolved indirect jump */  /* 0x1014a87b0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x80)) */  /* 0x1014a87c8 */
    /* 0x1014a87d4: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x1d34) = ((*(uint64_t *)(0x101930000 + 0xcf0)) != (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a87dc */
    uint64_t v8_87e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b20)) + ((*(uint64_t *)(0x101930000 + 0xcf0)) != (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a87e8 */
    goto *(v8_87e8);  /* unresolved indirect jump */  /* 0x1014a87f0 */
    uint64_t t_87fc = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a87fc */
    *(uint64_t *)(frame + 0x1c34) = (t_87fc == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8808 */
    uint64_t v8_8814 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a20)) + (t_87fc == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a8814 */
    goto *(v8_8814);  /* unresolved indirect jump */  /* 0x1014a881c */
    *(uint64_t *)(frame + 0x1c24) = 0;  /* 0x1014a8828 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a10)));  /* unresolved indirect jump */  /* 0x1014a883c */
    uint64_t t_8848 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8848 */
    /* 0x1014a8870: umull x8, w8, w9 */
    uint64_t v8_8890 = (0xbbbff97f & ~ 0xb3347008) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xd8240000 & 0x95f00000 | ~ (0xbbbff97f & ~ 0xb3347008) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xd8240000 | ~ 0x95f00000;  /* 0x1014a8890 */
    uint64_t t_88ac = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a88ac */
    *(uint64_t *)(frame + 0x1c14) = (v8_8890 > 0x68220000 ? 1 : 0);  /* 0x1014a88b0 */
    uint64_t v8_88bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a00)) + (v8_8890 > 0x68220000 ? 1 : 0));  /* 0x1014a88bc */
    goto *(v8_88bc);  /* unresolved indirect jump */  /* 0x1014a88c4 */
    *(uint64_t *)(frame + 0x1bf4) = ((0xffffdd29 & ~ 0x8f05dd29) - 0x3f270000 > 0x53600000 ? 1 : 0);  /* 0x1014a8928 */
    uint64_t v8_8934 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x19e0)) + ((0xffffdd29 & ~ 0x8f05dd29) - 0x3f270000 > 0x53600000 ? 1 : 0));  /* 0x1014a8934 */
    goto *(v8_8934);  /* unresolved indirect jump */  /* 0x1014a893c */
    uint64_t t_8940 = sub_1001badf4(t_88ac, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a8940 */
    uint64_t t_894c = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a894c */
    uint64_t v8_899c = (0x1feb461b71709bc & ~ (0x1feb461b71509bc & ~ 0xb1030000)) + 0xf8f60000 | ~ 0xc3e60000 & ~ (0x1feb461b71709bc & ~ (0x1feb461b71509bc & ~ 0xb1030000)) + 0xf8f60000 & ~ 0xc3e60000;  /* 0x1014a899c */
    uint64_t t_89b0 = sub_1001badf4(t_894c, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a89b0 */
    uint64_t t_89bc = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101fd1000, 0x79d70000, *(uint32_t *)(0x19008f61a), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a89bc */
    *(uint64_t *)(frame + 0x1be4) = (v8_899c == 0x55c70000 ? 1 : 0);  /* 0x1014a89c0 */
    uint64_t v8_89cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x19d0)) + (v8_899c == 0x55c70000 ? 1 : 0));  /* 0x1014a89cc */
    goto *(v8_89cc);  /* unresolved indirect jump */  /* 0x1014a89d4 */
    *(uint64_t *)(frame + 0x1bd4) = (t_89bc == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a89e0 */
    uint64_t v8_89ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x19c0)) + (t_89bc == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a89ec */
    goto *(v8_89ec);  /* unresolved indirect jump */  /* 0x1014a89f4 */
    /* 0x1014a8a00: svc #0x80 */
    /* 0x1014a8a08: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_1014a8a24;  /* 0x1014a8a10 */
L_1014a8a14:;
    /* 0x1014a8a20: svc #0x80 */
L_1014a8a24:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xd0)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101552000;  /* 0x1014a8a34 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014a8a44 */
    /* 0x1014a8a74: umull x9, w8, w9 */
    uint64_t v8_8a7c = (0xac6f657e | ~ 0x7eb9a1b3) | ~ (0x7eb9a1b3 | ~ 0xac6f657e) - (0x4c6f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014a8a7c */
    uint64_t v8_8a8c = 0xc8a70000 | (0x4c6f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_8a7c;  /* 0x1014a8a8c */
    *(uint64_t *)(frame + 0x1994) = (v8_8a8c < 0x3c9d0000 ? 1 : 0);  /* 0x1014a8aa0 */
    uint64_t v8_8aa8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1780)) + (v8_8a8c < 0x3c9d0000 ? 1 : 0));  /* 0x1014a8aa8 */
    goto *(v8_8aa8);  /* unresolved indirect jump */  /* 0x1014a8adc */
    /* indirect call through *(uint64_t *)(((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0)) */  /* 0x1014a8ae4 */
    _getpid();  /* 0x1014a8ae8 */
    uint64_t v8_8afc = (0xfe8690da | ~ 0x51a48517 + 0x51a48517) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014a8afc */
    uint64_t v26_8b1c = ((v8_8afc & 0x9270000) ^ 0xe0850000 + (0xd6f80000 & ~ (v8_8afc & 0x9270000) ^ 0xe0850000 ^ 0xd6f80000 - 0xd6f80000) != 0x500a0000 ? 1 : 0);  /* 0x1014a8b1c */
    /* indirect call through *(uint64_t *)(((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0)) */  /* 0x1014a8b24 */
    _getpid();  /* 0x1014a8b28 */
    *(uint64_t *)(frame + 0x1984) = v26_8b1c;  /* 0x1014a8b2c */
    uint64_t v8_8b34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1770)) + v26_8b1c);  /* 0x1014a8b34 */
    goto *(v8_8b34);  /* unresolved indirect jump */  /* 0x1014a8b3c */
    *(uint64_t *)(frame + 0x1974) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8b48 */
    uint64_t v8_8b50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1760)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a8b50 */
    goto *(v8_8b50);  /* unresolved indirect jump */  /* 0x1014a8b58 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8b60 */
    uint64_t v9_8b94 = (0x20949236 & ~ 0xcb0d19b0 - 0x20949236 + 0xeb998b86) & ~ 0xb8a80000 * (0xb8a80000 & ~ (0x20949236 & ~ 0xcb0d19b0 - 0x20949236 + 0xeb998b86));  /* 0x1014a8b94 */
    uint64_t v8_8ba0 = (0x20949236 & ~ 0xcb0d19b0 - 0x20949236 + 0xeb998b86) | 0xb8a80000 madd (0x20949236 & ~ 0xcb0d19b0 - 0x20949236 + 0xeb998b86) & 0xb8a80000;  /* 0x1014a8ba0 */
    *(uint64_t *)(frame + 0x1954) = ((v8_8ba0 * 0x1b470000) != 0xc3de0000 ? 1 : 0);  /* 0x1014a8bc0 */
    uint64_t v8_8bcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1740)) + ((v8_8ba0 * 0x1b470000) != 0xc3de0000 ? 1 : 0));  /* 0x1014a8bcc */
    goto *(v8_8bcc);  /* unresolved indirect jump */  /* 0x1014a8c1c */
    *(uint64_t *)(((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014a8c24 */
    uint64_t v8_8c64 = (0xcc60000 & ~ 0xf68d33a9) | (0xf68d33a9 & ~ 0xcc60000) & 0xc3310000 + 0x91ce0000 - (0x91ce0000 & (0xcc60000 & ~ 0xf68d33a9) | (0xf68d33a9 & ~ 0xcc60000) & 0xc3310000);  /* 0x1014a8c64 */
    *(uint64_t *)(((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014a8c74 */
    *(uint64_t *)(frame + 0x1944) = (v8_8c64 < 0x7f840000 ? 1 : 0);  /* 0x1014a8c78 */
    uint64_t v8_8c80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1730)) + (v8_8c64 < 0x7f840000 ? 1 : 0));  /* 0x1014a8c80 */
    goto *(v8_8c80);  /* unresolved indirect jump */  /* 0x1014a8c88 */
    uint64_t v8_8cd4 = (0x46e0000 & ~ 0xe1210000) | (0xe1210000 & ~ 0x46e0000) ^ (0x46e0000 & ~ 0x4ec10000) | (0x4ec10000 & ~ 0x46e0000) | ~ (0xe1210000 | ~ 0x4ec10000);  /* 0x1014a8cd4 */
    *(uint64_t *)(frame + 0x1924) = ((v8_8cd4 + 0x30910000) - 0xb9f0000 - 0x30910000 > 0x96b80000 ? 1 : 0);  /* 0x1014a8d04 */
    uint64_t v8_8d0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1710)) + ((v8_8cd4 + 0x30910000) - 0xb9f0000 - 0x30910000 > 0x96b80000 ? 1 : 0));  /* 0x1014a8d0c */
    goto *(v8_8d0c);  /* unresolved indirect jump */  /* 0x1014a8d14 */
    _nanosleep(((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0), ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8d20 */
    uint64_t v8_8d50 = (0xd53f0000 & ~ (0x990833aa / 0x77266614)) | (0x990833aa / 0x77266614) & ~ 0xd53f0000 ^ (0xd53f0000 & ~ 0xa5ff0000) | (0xa5ff0000 & ~ 0xd53f0000);  /* 0x1014a8d50 */
    /* 0x1014a8d5c: umull x8, w8, w9 */
    uint64_t v8_8d70 = (v8_8d50 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x197e0000 - 0xf28a0000;  /* 0x1014a8d70 */
    _nanosleep(((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0), ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8d90 */
    *(uint64_t *)(frame + 0x1914) = ((v8_8d70 - 0x197e0000) > 0x46030000 ? 1 : 0);  /* 0x1014a8d94 */
    uint64_t v8_8d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1700)) + ((v8_8d70 - 0x197e0000) > 0x46030000 ? 1 : 0));  /* 0x1014a8d9c */
    goto *(v8_8d9c);  /* unresolved indirect jump */  /* 0x1014a8da4 */
    *(uint64_t *)(frame + 0x1904) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8db0 */
    uint64_t v8_8db8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16f0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a8db8 */
    goto *(v8_8db8);  /* unresolved indirect jump */  /* 0x1014a8dc0 */
    uint64_t v8_8e0c = (0xc6fe0000 & (0xb114cbc0 / 0x60f22f19) & 0x3c890000 ^ 0x665b0000) | (0xb114cbc0 / 0x60f22f19) & 0x3c890000 ^ 0x99a40000 & ~ 0xc6fe0000;  /* 0x1014a8e0c */
    *(uint64_t *)(frame + 0x18f4) = (v8_8e0c < 0x800b0000 ? 1 : 0);  /* 0x1014a8e20 */
    uint64_t v8_8e28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16e0)) + (v8_8e0c < 0x800b0000 ? 1 : 0));  /* 0x1014a8e28 */
    goto *(v8_8e28);  /* unresolved indirect jump */  /* 0x1014a8e30 */
    ___error(0, ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8e34 */
    /* 0x1014a8e6c: umull x8, w8, w9 */
    uint64_t v8_8e70 = (0x8f3e95ce / 0x6f8618b4) + 0xf3530000 & 0xfc730000 + (0x8f3e95ce / 0x6f8618b4) + 0xf3530000 | 0xfc730000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014a8e70 */
    uint64_t t_8e84 = (uint64_t)___error(0, ((0x1d2ab41f2 | ~ 0x7de33308) < 0x1032461a ? 1 : 0), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a8e84 */
    *(uint64_t *)(frame + 0x18e4) = (v8_8e70 > 0xc6690000 ? 1 : 0);  /* 0x1014a8e8c */
    uint64_t v9_8e94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16d0)) + (v8_8e70 > 0xc6690000 ? 1 : 0));  /* 0x1014a8e94 */
    goto *(v9_8e94);  /* unresolved indirect jump */  /* 0x1014a8e9c */
    uint64_t v8_8ea4 = ((*(uint32_t *)(t_8e84)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a8ea4 */
    *(uint64_t *)(frame + 0x18d4) = v8_8ea4;  /* 0x1014a8ea8 */
    uint64_t v8_8eb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16c0)) + v8_8ea4);  /* 0x1014a8eb0 */
    goto *(v8_8eb0);  /* unresolved indirect jump */  /* 0x1014a8eb8 */
    uint64_t v9_8f04 = (0xeb72ce56 / 0x6fe60f19) & 0xdcae0000 | 0xa6950000 madd (0xeb72ce56 / 0x6fe60f19) & 0xdcae0000 & 0xa6950000 & ~ 0x5bcd0000;  /* 0x1014a8f04 */
    uint64_t v10_8f08 = (0xeb72ce56 / 0x6fe60f19) & 0xdcae0000 | 0xa6950000 madd (0xeb72ce56 / 0x6fe60f19) & 0xdcae0000 & 0xa6950000 ^ 0x5bcd0000;  /* 0x1014a8f08 */
    uint64_t v8_8f10 = (0xeb72ce56 / 0x6fe60f19) & 0xdcae0000 | 0xa6950000 madd (0xeb72ce56 / 0x6fe60f19) & 0xdcae0000 & 0xa6950000 + v10_8f08 - v9_8f04;  /* 0x1014a8f10 */
    *(uint64_t *)(frame + 0x18c4) = (v8_8f10 == 0xd70f0000 ? 1 : 0);  /* 0x1014a8f24 */
    *(uint64_t *)(frame + 0x18b4) = ((0xac344d303b7e2d4d & ~ 0x320000) & 0x8b700000 > 0xe94f0000 ? 1 : 0);  /* 0x1014a8f9c */
    uint64_t v8_8fa4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x16a0)) + ((0xac344d303b7e2d4d & ~ 0x320000) & 0x8b700000 > 0xe94f0000 ? 1 : 0));  /* 0x1014a8fa4 */
    goto *(v8_8fa4);  /* unresolved indirect jump */  /* 0x1014a8fac */
    *(uint64_t *)(frame + 0x1d24) = ((0xb0392123bfb76b4f & ~ 0xcf8b0000) == 0xbe480000 ? 1 : 0);  /* 0x1014a9014 */
    uint64_t v8_9020 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b10)) + ((0xb0392123bfb76b4f & ~ 0xcf8b0000) == 0xbe480000 ? 1 : 0));  /* 0x1014a9020 */
    goto *(v8_9020);  /* unresolved indirect jump */  /* 0x1014a9028 */
    *(uint64_t *)(frame + 0x1bc4) = 0x0;  /* 0x1014a909c */
    uint64_t v8_90a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x19b0)) + 0x0);  /* 0x1014a90a8 */
    goto *(v8_90a8);  /* unresolved indirect jump */  /* 0x1014a90b0 */
    uint64_t v8_90b8 = ((v8_8e70 > 0xc6690000 ? 1 : 0) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a90b8 */
    *(uint64_t *)(frame + 0x1064) = v8_90b8;  /* 0x1014a90bc */
    uint64_t v8_90c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xe50)) + v8_90b8);  /* 0x1014a90c8 */
    goto *(v8_90c8);  /* unresolved indirect jump */  /* 0x1014a90d0 */
    *(uint64_t *)(0xd53f0000 + 0x20) = *(uint32_t *)(0x197e0000 + 0x20);  /* 0x1014a90d8 */
    *(uint64_t *)(0xd53f0000 + 0x28) = *(uint32_t *)(0x197e0000 + 0x20);  /* 0x1014a90d8 */
    *(uint8_t *)(0xd53f0000 + 0x40) = *(uint8_t *)(0x197e0000 + 0x40);  /* 0x1014a90e0 */
    *(uint64_t *)(0xd53f0000) = *(uint32_t *)(0x197e0000);  /* 0x1014a90e8 */
    *(uint64_t *)(0xd53f0000 + 0x8) = *(uint32_t *)(0x197e0000);  /* 0x1014a90e8 */
    *(uint64_t *)(0xd53f0000 + 0x41) = *(uint32_t *)(*(uint64_t *)(frame + 0x70));  /* 0x1014a90f4 */
    *(uint64_t *)(0xd53f0000 + 0x51) = *(uint32_t *)(*(uint64_t *)(frame + 0x70));  /* 0x1014a90f8 */
    *(uint64_t *)(0xd53f0000 + 0x64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014a9104 */
    *(uint64_t *)(0xd53f0000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9110 */
    *(uint64_t *)(0xd53f0000 + 0x94) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9114 */
    *(uint64_t *)(0xd53f0000 + 0x84) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9118 */
    *(uint64_t *)(0xd53f0000 + 0x74) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a911c */
    *(uint8_t *)(0xd53f0000 + 0xb8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c);  /* 0x1014a9124 */
    goto L_1014b2e84;  /* 0x1014a9128 */
L_1014a912c:;
    /* 0x1014a9148: umull x8, w8, w9 */
    uint64_t v8_914c = 0x162ee9e10 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c));  /* 0x1014a914c */
    uint64_t v8_916c = (v8_914c - 0x3adb0000) + (0xea110000 | ~ (v8_914c - 0x3adb0000)) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c));  /* 0x1014a916c */
    *(uint64_t *)(frame + 0x1e84) = (v8_916c < 0x553f0000 ? 1 : 0);  /* 0x1014a9180 */
    switch ((v8_916c < 0x553f0000 ? 1 : 0)) {  /* table 0xa60e66a7072b5013 */  /* 0x1014a91a4 */
    }
    /* indirect call through *(uint64_t *)(0xa5ff0000) */  /* 0x1014a91ac */
    _getpid();  /* 0x1014a91b0 */
    /* indirect call through *(uint64_t *)(0xa5ff0000) */  /* 0x1014a9218 */
    _getpid();  /* 0x1014a921c */
    *(uint64_t *)(frame + 0x1e74) = ((0x188a0000 & ~ (0x16f3dfd588a2d76 & ~ 0x9e9e0000)) | ~ 0xeb9c0000 ^ 0x1a3c0000 < 0x97820000 ? 1 : 0);  /* 0x1014a9220 */
    uint64_t v8_9228 = dispatch_table_6e1cbe9a7f70ad8c[((0x188a0000 & ~ (0x16f3dfd588a2d76 & ~ 0x9e9e0000)) | ~ 0xeb9c0000 ^ 0x1a3c0000 < 0x97820000 ? 1 : 0)];  /* 0x1014a9228 */
    goto *(v8_9228);  /* unresolved indirect jump */  /* 0x1014a9230 */
    uint64_t v8_923c = (0 > (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x1014a923c */
    *(uint64_t *)(frame + 0x1e64) = v8_923c;  /* 0x1014a9240 */
    switch (v8_923c) {  /* table 0x5049601a28542b60 */  /* 0x1014a9260 */
    }
    *(uint64_t *)(frame + 0x1e54) = ((0x4bb60000 | ~ 0x6acf852f5a5e249c + 0x6acf853012c4249c) | 0x5d9f0000 > 0x9ea60000 ? 1 : 0);  /* 0x1014a92b0 */
    uint64_t v8_92b8 = dispatch_table_a2faab71ef5e4dc3[((0x4bb60000 | ~ 0x6acf852f5a5e249c + 0x6acf853012c4249c) | 0x5d9f0000 > 0x9ea60000 ? 1 : 0)];  /* 0x1014a92b8 */
    goto *(v8_92b8);  /* unresolved indirect jump */  /* 0x1014a92c0 */
    _kill(0, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a92cc */
    _kill(0, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9324 */
    *(uint64_t *)(frame + 0x1e44) = ((0x34acba37f77eb048 | ~ 0x17620000) & ~ 0x17620000 >= 0x21ea0000 ? 1 : 0);  /* 0x1014a9328 */
    switch (((0x34acba37f77eb048 | ~ 0x17620000) & ~ 0x17620000 >= 0x21ea0000 ? 1 : 0)) {  /* table 0x397272979bc63dbd */  /* 0x1014a9338 */
    }
    uint64_t v9_936c = (0xf6b701f5 & ~ (0xf6b10151 & ~ 0xc29601f4)) & ~ 0x1cfd0000 * (0x1cfd0000 & ~ (0xf6b701f5 & ~ (0xf6b10151 & ~ 0xc29601f4)));  /* 0x1014a936c */
    uint64_t v8_9384 = (0xf6b701f5 & ~ (0xf6b10151 & ~ 0xc29601f4)) | 0x1cfd0000 madd (0xf6b701f5 & ~ (0xf6b10151 & ~ 0xc29601f4)) & 0x1cfd0000 + 0x26ce0000;  /* 0x1014a9384 */
    *(uint64_t *)(frame + 0x1e24) = ((v8_9384 & 0x7b4c0000) & ~ (v8_9384 & ~ 0x7b4c0000) > 0xdfae0000 ? 1 : 0);  /* 0x1014a93b4 */
    switch (((v8_9384 & 0x7b4c0000) & ~ (v8_9384 & ~ 0x7b4c0000) > 0xdfae0000 ? 1 : 0)) {  /* table 0x3a27df037473408e */  /* 0x1014a93e0 */
    }
L_1014a93e4:;
    uint64_t v9_943c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c) + 0x1018eb000;  /* 0x1014a943c */
    *(uint64_t *)(0xa5ff0000) = *(uint32_t *)(v9_943c);  /* 0x1014a9444 */
    *(uint64_t *)(frame + 0x1e14) = ((0xd2a80000 & ~ 0x65574246 - 0xd2a80000 + 0xb7ff4246) > 0x2c600000 ? 1 : 0);  /* 0x1014a9448 */
    switch (((0xd2a80000 & ~ 0x65574246 - 0xd2a80000 + 0xb7ff4246) > 0x2c600000 ? 1 : 0)) {  /* table 0xa89cd3c634a232d4 */  /* 0x1014a9458 */
    }
    *(uint64_t *)(0xa5ff0000) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014a9468 */
    goto L_1014a93e4;  /* 0x1014a946c */
L_1014a9470:;
    *(uint64_t *)(frame + 0x1df4) = ((0x145e9553ff7a0000 & ~ 0x145e9553fc320000) > 0x54d0000 ? 1 : 0);  /* 0x1014a94b4 */
    switch (((0x145e9553ff7a0000 & ~ 0x145e9553fc320000) > 0x54d0000 ? 1 : 0)) {  /* table 0x4c77cd362e348178 */  /* 0x1014a94c4 */
    }
    _nanosleep(0xa5ff0000, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a94d0 */
    uint64_t v9_94fc = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) & ~ 0x508b4563e2c06c07;  /* 0x1014a94fc */
    uint64_t v8_9500 = 0x508b4563e2c06c07 & ~ (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c));  /* 0x1014a9500 */
    uint64_t v20_952c = ((v9_94fc | v8_9500) | 0x27880000 | ~ 0xf3440000 & (0xf3440000 | ~ (v9_94fc | v8_9500) | 0x27880000) == 0x63b40000 ? 1 : 0);  /* 0x1014a952c */
    _nanosleep(0xa5ff0000, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9538 */
    *(uint64_t *)(frame + 0x1de4) = v20_952c;  /* 0x1014a953c */
    switch (v20_952c) {  /* table 0xfaad2c3116d11320 */  /* 0x1014a954c */
    }
    *(uint64_t *)(frame + 0x1dd4) = (0 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a9558 */
    switch ((0 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0)) {  /* table 0xabf849512a19f627 */  /* 0x1014a9568 */
    }
    *(uint64_t *)(frame + 0x1dc4) = ((0x3a025e2f / 0x7754f6a) - 0x816d0000 * 0xab990000 & 0x16570000 > 0xe8480000 ? 1 : 0);  /* 0x1014a95b4 */
    switch (((0x3a025e2f / 0x7754f6a) - 0x816d0000 * 0xab990000 & 0x16570000 > 0xe8480000 ? 1 : 0)) {  /* table 0x428a3e451d6f92c */  /* 0x1014a95c4 */
    }
L_1014a95c8:;
    /* 0x1014a95fc: umull x9, w8, w9 */
    uint64_t v8_9604 = (0x65fb8d10 & ~ 0xb1bb55e3 - 0x13a3c6603) + 0x73d80000 - (0x27c50000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)));  /* 0x1014a9604 */
    uint64_t v8_960c = (0x27c50000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + v8_9604 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000));  /* 0x1014a960c */
    uint64_t t_9634 = (uint64_t)___error(0, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9634 */
    *(uint64_t *)(frame + 0x1db4) = ((v8_960c - 0xf74c0000) - 0xb63e0000 + 0xf74c0000 < 0xfcd20000 ? 1 : 0);  /* 0x1014a963c */
    switch (((v8_960c - 0xf74c0000) - 0xb63e0000 + 0xf74c0000 < 0xfcd20000 ? 1 : 0)) {  /* table 0x3765b24f494ca95f */  /* 0x1014a964c */
    }
    ___error(t_9634, 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9650 */
    goto L_1014a95c8;  /* 0x1014a9654 */
L_1014a9658:;
    *(uint64_t *)(frame + 0x1da4) = ((*(uint32_t *)(t_9634)) == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a9660 */
    uint64_t v8_9668 = dispatch_table_bdfc055ef33afccc[((*(uint32_t *)(t_9634)) == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0)];  /* 0x1014a9668 */
    goto *(v8_9668);  /* unresolved indirect jump */  /* 0x1014a9670 */
    /* 0x1014a9690: umull x8, w8, w9 */
    uint64_t v8_96b8 = (0x936f0000 & ~ (0x37f856989e4d2b04 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)))) | (0x37f856989e4d2b04 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) & ~ 0x936f0000;  /* 0x1014a96b8 */
    *(uint64_t *)(frame + 0x1d94) = ((v8_96b8 ^ (0x936f0000 & ~ 0xd8f80000) | (0xd8f80000 & ~ 0x936f0000)) == 0x7520000 ? 1 : 0);  /* 0x1014a96d4 */
    uint64_t v8_9708 = (v8_8e70 > 0xc6690000 ? 1 : 0) & ~ (0xcf914a31 / 0x94a0d874) | (0xcf914a31 / 0x94a0d874) & ~ (v8_8e70 > 0xc6690000 ? 1 : 0);  /* 0x1014a9708 */
    uint64_t v8_9718 = (v8_9708 ^ (v8_8e70 > 0xc6690000 ? 1 : 0) & ~ 0xd53f0000 | (0xd53f0000 & ~ (v8_8e70 > 0xc6690000 ? 1 : 0))) | ~ (0xcf914a31 / 0x94a0d874) | ~ 0xd53f0000;  /* 0x1014a9718 */
    *(uint64_t *)(frame + 0x1d84) = ((v8_9718 | 0x88ee0000) + 0x95da0000 - (0x95da0000 & (v8_9718 | 0x88ee0000)) > 0xb6260000 ? 1 : 0);  /* 0x1014a9744 */
    uint64_t v8_974c = dispatch_table_848aa9cfa3634ce4[((v8_9718 | 0x88ee0000) + 0x95da0000 - (0x95da0000 & (v8_9718 | 0x88ee0000)) > 0xb6260000 ? 1 : 0)];  /* 0x1014a974c */
    goto *(v8_974c);  /* unresolved indirect jump */  /* 0x1014a9754 */
    uint64_t v11_9760 = (*(uint32_t *)(0x848aa9cfa3634ce4 + 0xe14)) * (*(uint32_t *)((v8_8e70 > 0xc6690000 ? 1 : 0) & ~ 0xd53f0000 | (0xd53f0000 & ~ (v8_8e70 > 0xc6690000 ? 1 : 0)) + 0xe18));  /* 0x1014a9760 */
    uint64_t v11_9794 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000));  /* 0x1014a9794 */
    *(uint64_t *)(frame + 0x1544) = ((v11_9760 + v8_974c) - (v11_9760 & v8_974c) | 0xa5ae0000 == 0xff1d0000 ? 1 : 0);  /* 0x1014a9798 */
    uint64_t v12_97a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x1330)) + ((v11_9760 + v8_974c) - (v11_9760 & v8_974c) | 0xa5ae0000 == 0xff1d0000 ? 1 : 0));  /* 0x1014a97a4 */
    goto *(v12_97a4);  /* unresolved indirect jump */  /* 0x1014a97ac */
    *(uint64_t *)(frame + 0x1534) = (v11_9794 < (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a97b8 */
    uint64_t v8_97c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x1320)) + (v11_9794 < (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a97c4 */
    goto *(v8_97c4);  /* unresolved indirect jump */  /* 0x1014a97cc */
    /* 0x1014a97f4: umull x8, w8, w9 */
    /* 0x1014a9810: umull x8, w8, w9 */
    uint64_t v8_9814 = (0x33f75558 & ~ 0x13c75418) >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) | 0x76fa0000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000));  /* 0x1014a9814 */
    *(uint64_t *)(frame + 0x1524) = (v8_9814 < 0x4e120000 ? 1 : 0);  /* 0x1014a9828 */
    uint64_t v8_9834 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x1310)) + (v8_9814 < 0x4e120000 ? 1 : 0));  /* 0x1014a9834 */
    goto *(v8_9834);  /* unresolved indirect jump */  /* 0x1014a983c */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014a9840 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014a9840 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014a9844 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014a9844 */
    *(uint64_t *)(frame + 0x2e74) = ((0xc4e00000 & ~ (0xeeffe932 | ~ 0xa840000) & ~ (0xeeffe932 & ~ 0xa840000)) != 0x3b5a0000 ? 1 : 0);  /* 0x1014a98a8 */
    uint64_t v8_98b0 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c60)) + ((0xc4e00000 & ~ (0xeeffe932 | ~ 0xa840000) & ~ (0xeeffe932 & ~ 0xa840000)) != 0x3b5a0000 ? 1 : 0));  /* 0x1014a98b0 */
    goto *(v8_98b0);  /* unresolved indirect jump */  /* 0x1014a98bc */
    *(uint64_t *)(frame + 0x1194) = (0 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a98c8 */
    uint64_t v8_98d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0xf80)) + (0 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a98d4 */
    goto *(v8_98d4);  /* unresolved indirect jump */  /* 0x1014a98dc */
    /* 0x1014a9918: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1184) = ((0xc78c76fa >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) | 0x5d580000 < 0x5cf20000 ? 1 : 0);  /* 0x1014a993c */
    uint64_t v10_9948 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0xf70)) + ((0xc78c76fa >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) | 0x5d580000 < 0x5cf20000 ? 1 : 0));  /* 0x1014a9948 */
    goto *(v10_9948);  /* unresolved indirect jump */  /* 0x1014a9950 */
    *(uint64_t *)(0xd53f0000 + 0x20) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a9958 */
    *(uint64_t *)(0xd53f0000 + 0x28) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a9958 */
    *(uint8_t *)(0xd53f0000 + 0x40) = *(uint8_t *)(0xf3440000 + 0x40);  /* 0x1014a9960 */
    *(uint64_t *)(0xd53f0000) = *(uint32_t *)(0xf3440000);  /* 0x1014a9968 */
    *(uint64_t *)(0xd53f0000 + 0x8) = *(uint32_t *)(0xf3440000);  /* 0x1014a9968 */
    *(uint8_t *)(0xd53f0000 + 0x40) = *(uint8_t *)(0xf3440000 + 0x40);  /* 0x1014a99ac */
    *(uint64_t *)(0xd53f0000 + 0x20) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a99b4 */
    *(uint64_t *)(0xd53f0000 + 0x28) = *(uint32_t *)(0xf3440000 + 0x20);  /* 0x1014a99b4 */
    *(uint64_t *)(0xd53f0000) = *(uint32_t *)(0xf3440000);  /* 0x1014a99bc */
    *(uint64_t *)(0xd53f0000 + 0x8) = *(uint32_t *)(0xf3440000);  /* 0x1014a99bc */
    *(uint64_t *)(frame + 0x1174) = ((0xdca21c20 / 0x136c963a) + 0x2dac0000 - 0xb0620000 - 0x2dac0000 + 0xfd030000 > 0x96660000 ? 1 : 0);  /* 0x1014a99c0 */
    uint64_t v10_99cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf60)) + ((0xdca21c20 / 0x136c963a) + 0x2dac0000 - 0xb0620000 - 0x2dac0000 + 0xfd030000 > 0x96660000 ? 1 : 0));  /* 0x1014a99cc */
    goto *(v10_99cc);  /* unresolved indirect jump */  /* 0x1014a99d4 */
    uint64_t v9_9a20 = (0x60b0000 | ~ 0xef679ef3) & ~ (0xef679ef3 & ~ 0xf9f40000) + (0xe53c0000 | ~ (0x60b0000 | ~ 0xef679ef3) & ~ (0xef679ef3 & ~ 0xf9f40000));  /* 0x1014a9a20 */
    *(uint64_t *)(frame + 0x1154) = ((v9_9a20 - 0x15c00000) - 0x55c80000 + (*(uint32_t *)(0xf3440000)) + 0x15c00000 > 0xf8c20000 ? 1 : 0);  /* 0x1014a9a54 */
    /* 0x1014a9a84: umull x14, w14, w11 */
    uint64_t v15_9a98 = (0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) | ~ 0x55d30000 * (0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) & ~ 0x55d30000;  /* 0x1014a9a98 */
    uint64_t v14_9aa4 = (0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) | 0x55d30000 madd (0x20dede71 / 0xb3f1851f) >> (*(uint32_t *)(0xf3440000)) & 0x55d30000;  /* 0x1014a9aa4 */
    *(uint64_t *)(frame + 0x1144) = ((v14_9aa4 ^ 0xcdc40000) < 0xc03a0000 ? 1 : 0);  /* 0x1014a9ab4 */
    uint64_t v14_9ac0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf30)) + ((v14_9aa4 ^ 0xcdc40000) < 0xc03a0000 ? 1 : 0));  /* 0x1014a9ac0 */
    goto *(v14_9ac0);  /* unresolved indirect jump */  /* 0x1014a9ac8 */
    *(uint64_t *)(frame + 0x1134) = ((v8_8e70 > 0xc6690000 ? 1 : 0) != (*(uint32_t *)(0xf3440000)) ? 1 : 0);  /* 0x1014a9ad4 */
    uint64_t v8_9ae0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf20)) + ((v8_8e70 > 0xc6690000 ? 1 : 0) != (*(uint32_t *)(0xf3440000)) ? 1 : 0));  /* 0x1014a9ae0 */
    goto *(v8_9ae0);  /* unresolved indirect jump */  /* 0x1014a9ae8 */
    uint64_t v8_9af0 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) != (*(uint32_t *)(0xf3440000)) ? 1 : 0);  /* 0x1014a9af0 */
    *(uint64_t *)(frame + 0x1114) = v8_9af0;  /* 0x1014a9af4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf00)) + v8_9af0));  /* unresolved indirect jump */  /* 0x1014a9b08 */
    _CFRelease((v8_8e70 > 0xc6690000 ? 1 : 0), 0xa5ff0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014a9b10 */
    uint64_t v8_9b18 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x3c)) != (*(uint32_t *)(0xf3440000)) ? 1 : 0);  /* 0x1014a9b18 */
    *(uint64_t *)(frame + 0x1114) = v8_9b18;  /* 0x1014a9b1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xf00)) + v8_9b18));  /* unresolved indirect jump */  /* 0x1014a9b30 */
    uint64_t v8_9b88 = (0x9ad70000 & ~ 0xbbd59299) | (0xbbd59299 & ~ 0x9ad70000) ^ (0x9ad70000 & ~ 0xe8117121) | (0xe8117121 & ~ 0x9ad70000) & 0x232c0000;  /* 0x1014a9b88 */
    uint64_t v8_9bc0 = (0x424b0000 & ~ (v8_9b88 - 0x92a00000) - 0x60bd0000 + 0x92a00000) | (v8_9b88 - 0x92a00000) - 0x60bd0000 + 0x92a00000 & 0xbdb40000;  /* 0x1014a9bc0 */
    *(uint64_t *)(frame + 0x1104) = (v8_9bc0 < 0xcdd30000 ? 1 : 0);  /* 0x1014a9bd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (v8_9bc0 < 0xcdd30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a9be8 */
    uint64_t v10_9c2c = (0x9ad70000 & ~ 0xbbd59299 - 0x417a5a52db12eb7c) - (0x9ad70000 & ~ 0xe8117121) + (0x9ad70000 & ~ 0xbbd59299) + 0xa7480000;  /* 0x1014a9c2c */
    uint64_t v10_9c38 = (v10_9c2c + (*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0))) - (v10_9c2c & (*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)));  /* 0x1014a9c38 */
    uint64_t v10_9c4c = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xf3440000))) + 0xef0)) + (v8_9bc0 < 0xcdd30000 ? 1 : 0)));  /* 0x1014a9c4c */
    *(uint64_t *)(frame + 0xd74) = (v10_9c38 != 0xecdf0000 ? 1 : 0);  /* 0x1014a9c5c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb60)) + (v10_9c38 != 0xecdf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a9c6c */
    *(uint64_t *)(frame + 0xd64) = (a0 == (*(uint32_t *)(v10_9c4c + 0x80)) ? 1 : 0);  /* 0x1014a9c80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb50)) + (a0 == (*(uint32_t *)(v10_9c4c + 0x80)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a9c90 */
    *(uint64_t *)(frame + 0xd54) = 0x1;  /* 0x1014a9cfc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb40)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a9d0c */
    *(uint64_t *)(frame + 0xd44) = ((0x131727a1 / 0xd0ef1a0e) + 0x59ad0000 & 0x717d0000 * 0x38e00000 > 0x26e10000 ? 1 : 0);  /* 0x1014a9d5c */
    uint64_t v9_9d64 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb30)) + ((0x131727a1 / 0xd0ef1a0e) + 0x59ad0000 & 0x717d0000 * 0x38e00000 > 0x26e10000 ? 1 : 0));  /* 0x1014a9d64 */
    goto *(v9_9d64);  /* unresolved indirect jump */  /* 0x1014a9d6c */
    /* 0x1014a9d78: fmul s18, s6, s7 */
    /* 0x1014a9d80: fmadd s17, s17, s7, s18 */
    /* 0x1014a9d84: fadd s16, s16, s17 */
    /* 0x1014a9d88: fabs s16, s16 */
    /* 0x1014a9d94: fcmp s16, s17 */
    *(uint64_t *)(frame + 0xd34) = ((0x131727a1 / 0xd0ef1a0e) + 0x59ad0000 & 0x717d0000 * 0x38e00000 >= 0 ? 1 : 0);  /* 0x1014a9d9c */
    uint64_t v9_9da4 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb20)) + ((0x131727a1 / 0xd0ef1a0e) + 0x59ad0000 & 0x717d0000 * 0x38e00000 >= 0 ? 1 : 0));  /* 0x1014a9da4 */
    goto *(v9_9da4);  /* unresolved indirect jump */  /* 0x1014a9db4 */
    *(uint64_t *)(frame + 0xd24) = 0x1;  /* 0x1014a9e30 */
    /* 0x1014a9e3c: fmov v17.2s, #1.00000000 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0xb10)) + 0x1));  /* unresolved indirect jump */  /* 0x1014a9e44 */
    uint64_t v8_9ea0 = ((0x7730000 | ~ (0x9bf94432 & ~ 0xf78a90f7) * 0x9800000) & ~ (0x9bf94432 & ~ 0xf78a90f7) * 0x9800000 & ~ 0xf88c0000 == 0x96f10000 ? 1 : 0);  /* 0x1014a9ea0 */
    *(uint64_t *)(frame + 0x1094) = v8_9ea0;  /* 0x1014a9ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0xe80)) + v8_9ea0));  /* unresolved indirect jump */  /* 0x1014a9ec0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) */  /* 0x1014a9ed8 */
    *(uint64_t *)(frame + 0x28d4) = (0x355d0000 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014a9eec */
    uint64_t v8_9ef8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x26c0)) + (0x355d0000 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014a9ef8 */
    goto *(v8_9ef8);  /* unresolved indirect jump */  /* 0x1014a9f00 */
    *(uint64_t *)(frame + 0x28c4) = ((0x73fe0000 & ~ 0x6ba90000) - (0x6ba90000 & ~ 0x73fe0000) > 0xcc7e0000 ? 1 : 0);  /* 0x1014a9f8c */
    uint64_t v8_9f98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x26b0)) + ((0x73fe0000 & ~ 0x6ba90000) - (0x6ba90000 & ~ 0x73fe0000) > 0xcc7e0000 ? 1 : 0));  /* 0x1014a9f98 */
    goto *(v8_9f98);  /* unresolved indirect jump */  /* 0x1014a9fa0 */
    uint64_t t_9fac = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014a9fac */
    uint64_t v9_9fdc = (0x8f5f7974 / 0x6800ed8) | 0xa22f0000 & ~ (0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000 | ~ 0x5c8a0000 * (0x8f5f7974 / 0x6800ed8) | 0xa22f0000 & ~ (0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000 & ~ 0x5c8a0000;  /* 0x1014a9fdc */
    uint64_t v8_9fe8 = (0x8f5f7974 / 0x6800ed8) | 0xa22f0000 & ~ (0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000 | 0x5c8a0000 madd (0x8f5f7974 / 0x6800ed8) | 0xa22f0000 & ~ (0x8f5f7974 / 0x6800ed8) ^ 0xa22f0000 & 0x5c8a0000;  /* 0x1014a9fe8 */
    uint64_t t_a010 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa010 */
    *(uint64_t *)(frame + 0x28b4) = ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0);  /* 0x1014aa014 */
    uint64_t v8_a020 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x26a0)) + ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0));  /* 0x1014aa020 */
    goto *(v8_a020);  /* unresolved indirect jump */  /* 0x1014aa028 */
    *(uint64_t *)(frame + 0x28a4) = (t_a010 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aa034 */
    uint64_t v8_a040 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2690)) + (t_a010 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aa040 */
    goto *(v8_a040);  /* unresolved indirect jump */  /* 0x1014aa048 */
    *(uint64_t *)(frame + 0x2894) = 0x0;  /* 0x1014aa09c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2680)) + 0x0));  /* unresolved indirect jump */  /* 0x1014aa0b0 */
    uint64_t v8_a114 = (0xded560908bd06dc & ~ 0x45120000) - (0x45120000 & ~ 0xded560908bd06dc) >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000));  /* 0x1014aa114 */
    /* 0x1014aa120: umull x8, w8, w13 */
    *(uint64_t *)(frame + 0x2544) = ((v8_a114 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) | 0xe31f0000 > 0x34e70000 ? 1 : 0);  /* 0x1014aa144 */
    uint64_t v8_a150 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2330)) + ((v8_a114 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) | 0xe31f0000 > 0x34e70000 ? 1 : 0));  /* 0x1014aa150 */
    goto *(v8_a150);  /* unresolved indirect jump */  /* 0x1014aa158 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014aa16c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014aa180 */
    /* 0x1014aa184: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014aa18c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014aa18c */
    uint64_t v8_a1bc = (0x1c5f0000 & ~ 0x6f1067e9) | (0x6f1067e9 & ~ 0x1c5f0000) ^ (0x1c5f0000 & ~ 0x881fb5a7) | (0x881fb5a7 & ~ 0x1c5f0000) - 0x2c0b0000;  /* 0x1014aa1bc */
    /* 0x1014aa1d0: umull x8, w8, w13 */
    uint64_t v13_a1e4 = (v8_a1bc - 0x381d0000) + 0x2c0b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) | ~ 0xa5a60000 * (v8_a1bc - 0x381d0000) + 0x2c0b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) & ~ 0xa5a60000;  /* 0x1014aa1e4 */
    uint64_t v8_a1f0 = (v8_a1bc - 0x381d0000) + 0x2c0b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) | 0xa5a60000 madd (v8_a1bc - 0x381d0000) + 0x2c0b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) & 0xa5a60000;  /* 0x1014aa1f0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014aa224 */
    *(uint64_t *)((v8_a1bc - 0x381d0000) + 0x2c0b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) & 0xa5a60000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014aa234 */
    /* 0x1014aa238: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014aa240 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8) = *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000);  /* 0x1014aa240 */
    *(uint64_t *)(frame + 0x2534) = (v8_a1f0 < 0xff830000 ? 1 : 0);  /* 0x1014aa244 */
    uint64_t v13_a250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2320)) + (v8_a1f0 < 0xff830000 ? 1 : 0));  /* 0x1014aa250 */
    goto *(v13_a250);  /* unresolved indirect jump */  /* 0x1014aa258 */
    *(uint64_t *)(frame + 0x2524) = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aa26c */
    uint64_t v8_a278 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2310)) + ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aa278 */
    goto *(v8_a278);  /* unresolved indirect jump */  /* 0x1014aa280 */
    uint64_t v11_a2e4 = 0xec2d0000 & ~ (0xd052dc30 / 0xf93674ca) ^ 0xcaae0000 | 0x8700000 madd (0xd052dc30 / 0xf93674ca) ^ 0xcaae0000 & 0x8700000;  /* 0x1014aa2e4 */
    uint64_t v8_a2e8 = (0xd052dc30 / 0xf93674ca) ^ 0xcaae0000 | 0x8700000 madd (0xd052dc30 / 0xf93674ca) ^ 0xcaae0000 & 0x8700000 & ~ 0xec2d0000;  /* 0x1014aa2e8 */
    uint64_t v9_a304 = (0xd052dc30 / 0xf93674ca) ^ 0xcaae0000 | 0x8700000 madd (0xd052dc30 / 0xf93674ca) ^ 0xcaae0000 & 0x8700000 | ~ 0x26fd0000;  /* 0x1014aa304 */
    *(uint64_t *)(frame + 0x2454) = ((v11_a2e4 | v8_a2e8) ^ 0xcad00000 | ~ v9_a304 < 0x1a830000 ? 1 : 0);  /* 0x1014aa31c */
    uint64_t v8_a328 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2240)) + ((v11_a2e4 | v8_a2e8) ^ 0xcad00000 | ~ v9_a304 < 0x1a830000 ? 1 : 0));  /* 0x1014aa328 */
    goto *(v8_a328);  /* unresolved indirect jump */  /* 0x1014aa330 */
    uint64_t t_a33c = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa33c */
    uint64_t v8_a360 = (0xd33dbb90 / 0x77c79586) & ~ 0xaf210000 << (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) - (0xd33dbb90 / 0x77c79586) ^ 0xaf210000;  /* 0x1014aa360 */
    uint64_t t_a3a0 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa3a0 */
    *(uint64_t *)(frame + 0x2444) = ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0);  /* 0x1014aa3a4 */
    uint64_t v8_a3b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2230)) + ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0));  /* 0x1014aa3b0 */
    goto *(v8_a3b0);  /* unresolved indirect jump */  /* 0x1014aa3b8 */
    *(uint64_t *)(frame + 0x2434) = (t_a3a0 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aa3c4 */
    uint64_t v8_a3d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2220)) + (t_a3a0 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aa3d0 */
    goto *(v8_a3d0);  /* unresolved indirect jump */  /* 0x1014aa3d8 */
    uint64_t t_a3e4 = sub_100008000(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa3e4 */
    uint64_t v8_a458 = (0xc9da0000 & ~ 0xa8000050) | (0xa8000050 & ~ 0xc9da0000) ^ 0xecf00000 | ~ (0xa8000050 | ~ 0x252a0000) + 0x86ce0000 & ~ 0x11fb0000;  /* 0x1014aa458 */
    *(uint64_t *)(frame + 0x2414) = (v8_a458 != 0x8dae0000 ? 1 : 0);  /* 0x1014aa46c */
    uint64_t v8_a478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x2200)) + (v8_a458 != 0x8dae0000 ? 1 : 0));  /* 0x1014aa478 */
    goto *(v8_a478);  /* unresolved indirect jump */  /* 0x1014aa480 */
    *(uint64_t *)(frame + 0xfc4) = (0x42bb0000 != (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aa490 */
    uint64_t v8_a49c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0xdb0)) + (0x42bb0000 != (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aa49c */
    goto *(v8_a49c);  /* unresolved indirect jump */  /* 0x1014aa4a4 */
    *(uint64_t *)(frame + 0x20e4) = (t_a3e4 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aa4b0 */
    uint64_t v8_a4bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x1ed0)) + (t_a3e4 == (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aa4bc */
    goto *(v8_a4bc);  /* unresolved indirect jump */  /* 0x1014aa4c4 */
    uint64_t t_a4d0 = sub_100008000(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aa4d0 */
    uint64_t v9_a524 = (0x7e0000 & ~ 0xffffffffe587e249) | (0xffffffffe587e249 & ~ 0x7e0000) ^ 0x99790000 & 0xa0460000 | (0x7e0000 & ~ 0xffffffffe587e249) | (0xffffffffe587e249 & ~ 0x7e0000) ^ 0x46800000 & ~ 0xa0460000;  /* 0x1014aa524 */
    uint64_t v8_a540 = (v9_a524 ^ 0xfadd0000) | ~ (0x7e0000 & ~ 0xffffffffe587e249) | (0xffffffffe587e249 & ~ 0x7e0000) ^ 0x99790000 | ~ 0x5a9b0000;  /* 0x1014aa540 */
    *(uint64_t *)(frame + 0x20c4) = (v8_a540 == 0x95960000 ? 1 : 0);  /* 0x1014aa554 */
    uint64_t v8_a560 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) + 0x1eb0)) + (v8_a540 == 0x95960000 ? 1 : 0));  /* 0x1014aa560 */
    goto *(v8_a560);  /* unresolved indirect jump */  /* 0x1014aa568 */
    uint64_t v17_a5ac = (0x3cc2f831 / 0x95b8836) | 0xf5ab0000 & ~ (0x3cc2f831 / 0x95b8836) ^ 0xf5ab0000 + 0x1a4f0000 - (0x3cc2f831 / 0x95b8836) | 0xf5ab0000 & ~ (0x3cc2f831 / 0x95b8836) ^ 0xf5ab0000 & 0x1a4f0000;  /* 0x1014aa5ac */
    /* 0x1014aa5b8: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0x2eb4) = ((v17_a5ac >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) < 0xfd710000 ? 1 : 0);  /* 0x1014aa5d0 */
    uint64_t v0_a5d8 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2ca0)) + ((v17_a5ac >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) < 0xfd710000 ? 1 : 0));  /* 0x1014aa5d8 */
    goto *(v0_a5d8);  /* unresolved indirect jump */  /* 0x1014aa5e0 */
    /* 0x1014aa604: umull x17, w17, w0 */
    uint64_t v17_a608 = (0xd7efbbd7 >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000));  /* 0x1014aa608 */
    *(uint64_t *)(frame + 0x2ea4) = ((v17_a608 * 0x8cb10000) | 0x40ea0000 & ~ (v17_a608 * 0x8cb10000) ^ 0x40ea0000 < 0x5fb20000 ? 1 : 0);  /* 0x1014aa638 */
    uint64_t v0_a640 = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c90)) + ((v17_a608 * 0x8cb10000) | 0x40ea0000 & ~ (v17_a608 * 0x8cb10000) ^ 0x40ea0000 < 0x5fb20000 ? 1 : 0));  /* 0x1014aa640 */
    goto *(v0_a640);  /* unresolved indirect jump */  /* 0x1014aa648 */
    /* 0x1014aa650: fmov w17, s4 */
    *(uint64_t *)(frame + 0x2e94) = ((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) > (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0);  /* 0x1014aa664 */
    uint64_t v0_a66c = *(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c80)) + ((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) > (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0));  /* 0x1014aa66c */
    goto *(v0_a66c);  /* unresolved indirect jump */  /* 0x1014aa674 */
    /* 0x1014aa67c: fcmp s5, #0.0 */
    /* 0x1014aa684: fcmp s4, #0.0 */
    uint64_t v17_a688 = ((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) != (*(uint32_t *)(0xbf580000 + 0x78)) ? 0 : ((*(uint32_t *)(0xbf580000 + 0x78)) & (*(uint32_t *)(0xbf580000 + 0x78)) == (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0));  /* 0x1014aa688 */
    *(uint64_t *)(frame + 0x2e84) = v17_a688;  /* 0x1014aa68c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd53f0000 + 0x2c70)) + v17_a688));  /* unresolved indirect jump */  /* 0x1014aa69c */
    uint64_t v12_a6e0 = (0xfb4ac8be | ~ 0x2e7d0e53 + 0x2e7d0e53) + (*(uint32_t *)(0xbf580000 + 0x78)) | ~ 0x7c90000 * (0xfb4ac8be | ~ 0x2e7d0e53 + 0x2e7d0e53) + (*(uint32_t *)(0xbf580000 + 0x78)) & ~ 0x7c90000;  /* 0x1014aa6e0 */
    uint64_t v10_a6ec = (0xfb4ac8be | ~ 0x2e7d0e53 + 0x2e7d0e53) + (*(uint32_t *)(0xbf580000 + 0x78)) | 0x7c90000 madd (0xfb4ac8be | ~ 0x2e7d0e53 + 0x2e7d0e53) + (*(uint32_t *)(0xbf580000 + 0x78)) & 0x7c90000;  /* 0x1014aa6ec */
    /* 0x1014aa718: umull x10, w10, w11 */
    uint64_t v10_a72c = ((v10_a6ec - 0x7b690000) + 0x12d7b0000 >> (*(uint32_t *)(0xbf580000 + 0x78)) >> (*(uint32_t *)(0xbf580000 + 0x78)) == 0x56680000 ? 1 : 0);  /* 0x1014aa72c */
    *(uint64_t *)(frame + 0x11e4) = v10_a72c;  /* 0x1014aa730 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0xfd0)) + v10_a72c));  /* unresolved indirect jump */  /* 0x1014aa744 */
L_1014aa748:;
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) */  /* 0x1014aa750 */
    /* 0x1014aa77c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17e4) = ((0xffffffff84b5f1b0 >> (*(uint32_t *)(0xbf580000 + 0x78))) | ~ 0xc6f00000 < 0x46320000 ? 1 : 0);  /* 0x1014aa7a4 */
    *(uint64_t *)(frame + 0x17d4) = ((0xc42e0000 & ~ (0xdfa9af0c86600000 & ~ 0x648b0000)) > 0xe800000 ? 1 : 0);  /* 0x1014aa808 */
    uint64_t v8_a814 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x15c0)) + ((0xc42e0000 & ~ (0xdfa9af0c86600000 & ~ 0x648b0000)) > 0xe800000 ? 1 : 0));  /* 0x1014aa814 */
    goto *(v8_a814);  /* unresolved indirect jump */  /* 0x1014aa81c */
    _getpid();  /* 0x1014aa820 */
    uint64_t v8_a860 = (0x5cc47f85 & ~ 0x110ab13) << (*(uint32_t *)(0xbf580000 + 0x78)) - 0x5dd4d496 * 0xe6420000 & ~ 0x15ce0000 - (0x15ce0000 & ~ (0x5cc47f85 & ~ 0x110ab13) << (*(uint32_t *)(0xbf580000 + 0x78)) - 0x5dd4d496 * 0xe6420000);  /* 0x1014aa860 */
    *(uint64_t *)(frame + 0x17c4) = (v8_a860 == 0x79070000 ? 1 : 0);  /* 0x1014aa874 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x15b0)) + (v8_a860 == 0x79070000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aa888 */
    /* 0x1014aa8a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17b4) = ((0x58920110 >> (*(uint32_t *)(0xbf580000 + 0x78))) & 0x98b80000 + 0xa8b50000 > 0x7fce0000 ? 1 : 0);  /* 0x1014aa8d8 */
    uint64_t v8_a8e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x15a0)) + ((0x58920110 >> (*(uint32_t *)(0xbf580000 + 0x78))) & 0x98b80000 + 0xa8b50000 > 0x7fce0000 ? 1 : 0));  /* 0x1014aa8e4 */
    goto *(v8_a8e4);  /* unresolved indirect jump */  /* 0x1014aa8ec */
    *(uint64_t *)(frame + 0x17a4) = (0 > (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0);  /* 0x1014aa8f8 */
    uint64_t v8_a904 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xbf580000 + 0x78))) + 0x1590)) + (0 > (*(uint32_t *)(0xbf580000 + 0x78)) ? 1 : 0));  /* 0x1014aa904 */
    goto *(v8_a904);  /* unresolved indirect jump */  /* 0x1014aa90c */
    _kill(0, *(uint32_t *)(0xbf580000 + 0x78), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aa914 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000);  /* 0x1014aa928 */
    *(uint64_t *)(frame + 0x1784) = 0x0;  /* 0x1014aa984 */
    uint64_t v10_a9a4 = ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0) & ~ (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000));  /* 0x1014aa9a4 */
    uint64_t v11_a9a8 = (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)) & ~ ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0);  /* 0x1014aa9a8 */
    uint64_t v8_a9ac = ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0) & ~ 0x85d4bbc6 | (0x85d4bbc6 & ~ ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0));  /* 0x1014aa9ac */
    /* 0x1014aa9d4: umull x8, w8, w9 */
    uint64_t v8_a9d8 = (v8_a9ac ^ (v10_a9a4 | v11_a9a8)) - 0xbf580000 - 0xe14e0000 + 0xbf580000 >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000));  /* 0x1014aa9d8 */
    *(uint64_t *)(frame + 0x1774) = (v8_a9d8 > 0x484c0000 ? 1 : 0);  /* 0x1014aa9ec */
    uint64_t v8_a9f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1560)) + (v8_a9d8 > 0x484c0000 ? 1 : 0));  /* 0x1014aa9f8 */
    goto *(v8_a9f8);  /* unresolved indirect jump */  /* 0x1014aaa00 */
    _nanosleep(*(uint64_t *)(frame + 0x48), *(uint64_t *)(frame + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aaa0c */
    uint64_t v8_aa6c = (0x120c0000 | (0xe9a39fea & ~ 0x3a2d0000)) ^ (0x3a2d0000 & ~ 0x2ba10000) | (0x2ba10000 & ~ 0x3a2d0000) | ~ (0x165c9fea | ~ 0x2ba10000);  /* 0x1014aaa6c */
    *(uint64_t *)(frame + 0x1764) = ((v8_aa6c + 0xa1d70000) < 0x5dd40000 ? 1 : 0);  /* 0x1014aaa8c */
    uint64_t v8_aa98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1550)) + ((v8_aa6c + 0xa1d70000) < 0x5dd40000 ? 1 : 0));  /* 0x1014aaa98 */
    goto *(v8_aa98);  /* unresolved indirect jump */  /* 0x1014aaaa0 */
    uint64_t v8_aac4 = ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0) & ~ 0x64a132d9229a0000 | (0x64a132d9229a0000 & ~ ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0));  /* 0x1014aaac4 */
    *(uint64_t *)(frame + 0x1754) = (v8_aac4 != 0xb4fc0000 ? 1 : 0);  /* 0x1014aaad0 */
    uint64_t v8_aadc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1540)) + (v8_aac4 != 0xb4fc0000 ? 1 : 0));  /* 0x1014aaadc */
    goto *(v8_aadc);  /* unresolved indirect jump */  /* 0x1014aaae4 */
    *(uint64_t *)(frame + 0x1744) = (0 == (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aaaf0 */
    uint64_t v8_aafc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1530)) + (0 == (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aaafc */
    goto *(v8_aafc);  /* unresolved indirect jump */  /* 0x1014aab04 */
    *(uint64_t *)(frame + 0x1734) = ((0xaf840000 & ~ 0x27843828ec5cbc70) | (0x27843828ec5cbc70 & ~ 0xaf840000) | 0x6b570000 > 0x4dba0000 ? 1 : 0);  /* 0x1014aab60 */
    /* 0x1014aab84: umull x8, w8, w26 */
    *(uint64_t *)(frame + 0x1724) = ((0xfdbfbfd7 >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) > 0x17540000 ? 1 : 0);  /* 0x1014aab94 */
    uint64_t v8_aba0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1510)) + ((0xfdbfbfd7 >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) > 0x17540000 ? 1 : 0));  /* 0x1014aaba0 */
    goto *(v8_aba0);  /* unresolved indirect jump */  /* 0x1014aaba8 */
    uint64_t t_abac = (uint64_t)___error(0, *(uint64_t *)(frame + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aabac */
    *(uint64_t *)(frame + 0x1714) = ((*(uint32_t *)(t_abac)) == (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aabbc */
    uint64_t v8_abc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1500)) + ((*(uint32_t *)(t_abac)) == (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aabc8 */
    goto *(v8_abc8);  /* unresolved indirect jump */  /* 0x1014aabd0 */
    goto L_1014aa748;  /* 0x1014aabd4 */
L_1014aabd8:;
L_1014aabdc:;
    *(uint64_t *)(frame + 0x16c4) = 0x0;  /* 0x1014aac34 */
    *(uint64_t *)(frame + 0x16b4) = *(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000);  /* 0x1014aac3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x14a0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014aac50 */
    *(uint64_t *)(frame + 0x16a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014aac58 */
    uint64_t v8_ac64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1490)) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aac64 */
    goto *(v8_ac64);  /* unresolved indirect jump */  /* 0x1014aac6c */
    uint64_t v10_acc4 = (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) | 0x584b0000 madd (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) & 0x584b0000 & ~ 0xa5d80000;  /* 0x1014aacc4 */
    uint64_t v11_acc8 = (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) | 0x584b0000 madd (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) & 0x584b0000 | ~ 0xa5d80000;  /* 0x1014aacc8 */
    uint64_t v11_acd4 = (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) | 0x584b0000 madd (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) & 0x584b0000 & 0xa5d80000;  /* 0x1014aacd4 */
    uint64_t v8_acd8 = (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) | 0x584b0000 madd (0x77ed36a57f3be696 & ~ 0x77ed36a5573be696) & 0x584b0000 | 0xa5d80000;  /* 0x1014aacd8 */
    *(uint64_t *)(frame + 0x1694) = ((v8_acd8 madd v11_acd4) < 0x8dc70000 ? 1 : 0);  /* 0x1014aacf0 */
    *(uint64_t *)(frame + 0x1684) = ((0x200000 & ~ 0x9a9e0000 - 0x9ade0000) + 0x9de00000 < 0x541f0000 ? 1 : 0);  /* 0x1014aad48 */
    uint64_t v14_ad54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1470)) + ((0x200000 & ~ 0x9a9e0000 - 0x9ade0000) + 0x9de00000 < 0x541f0000 ? 1 : 0));  /* 0x1014aad54 */
    goto *(v14_ad54);  /* unresolved indirect jump */  /* 0x1014aad5c */
    _objc_end_catch(t_abac, *(uint64_t *)(frame + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aad60 */
    goto L_1014a6910;  /* 0x1014aad64 */
L_1014aad68:;
    uint64_t t_ad68 = sub_1001850e0(0, *(uint64_t *)(frame + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014aad68 */
    _objc_end_catch(t_ad68, *(uint64_t *)(frame + 0x48), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aad6c */
    goto L_1014a6910;  /* 0x1014aad70 */
L_1014aad74:;
    /* 0x1014aad90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2044) = ((0xffecefda >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) | 0x7ac00000 < 0x4a260000 ? 1 : 0);  /* 0x1014aadb4 */
    uint64_t v8_adc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1e30)) + ((0xffecefda >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) | 0x7ac00000 < 0x4a260000 ? 1 : 0));  /* 0x1014aadc0 */
    goto *(v8_adc0);  /* unresolved indirect jump */  /* 0x1014aadc8 */
    uint64_t v8_ae00 = (0xfffffffff31ef03e ^ (*(uint64_t *)(0x101930000 + 0xdd0))) + (0xfffffffff31ef03e & (*(uint64_t *)(0x101930000 + 0xdd0)));  /* 0x1014aae00 */
    /* 0x1014aae1c: umull x8, w8, w9 */
    uint64_t v8_ae20 = (v8_ae00 | 0x30240000) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000));  /* 0x1014aae20 */
    *(uint64_t *)(frame + 0x2034) = (v8_ae20 < 0xf9a80000 ? 1 : 0);  /* 0x1014aae3c */
    uint64_t v9_ae48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1e20)) + (v8_ae20 < 0xf9a80000 ? 1 : 0));  /* 0x1014aae48 */
    goto *(v9_ae48);  /* unresolved indirect jump */  /* 0x1014aae50 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x130)) */  /* 0x1014aae54 */
    /* 0x1014aae74: umull x8, w8, w9 */
    uint64_t v8_ae8c = (0x28c6d83f / 0x1d9e675c) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) & 0xe8520000 | ~ (0x28c6d83f / 0x1d9e675c) >> (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) | 0xe8520000;  /* 0x1014aae8c */
    *(uint64_t *)(frame + 0x2024) = ((0x83480000 & ~ v8_ae8c) < 0x27f10000 ? 1 : 0);  /* 0x1014aaeac */
    uint64_t v8_aed8 = (0x533580ee & ~ 0xd0df2103 - 0xd72022db) + ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0) - ((v8_9fe8 - 0x42bb0000) - 0xdc0f0000 + 0x42bb0000 < 0xad1b0000 ? 1 : 0) & (0x533580ee & ~ 0xd0df2103 - 0xd72022db);  /* 0x1014aaed8 */
    *(uint64_t *)(frame + 0x2014) = ((v8_aed8 | 0xbc340000) * 0x73e0000 < 0xa6990000 ? 1 : 0);  /* 0x1014aaf04 */
    uint64_t v8_af10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1e00)) + ((v8_aed8 | 0xbc340000) * 0x73e0000 < 0xa6990000 ? 1 : 0));  /* 0x1014aaf10 */
    goto *(v8_af10);  /* unresolved indirect jump */  /* 0x1014aaf18 */
    uint64_t t_af1c = (uint64_t)_getpid();  /* 0x1014aaf1c */
    *(uint64_t *)(frame + 0x2004) = (t_af1c > (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aaf28 */
    uint64_t v8_af34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1df0)) + (t_af1c > (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aaf34 */
    goto *(v8_af34);  /* unresolved indirect jump */  /* 0x1014aaf3c */
    *(uint64_t *)(frame + 0x1ff4) = 0x0;  /* 0x1014aaf90 */
    *(uint64_t *)(frame + 0x1fe4) = 0x0;  /* 0x1014aafb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1dd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014aafcc */
    _kill(t_af1c, *(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014aafd4 */
    *(uint64_t *)(frame + 0x1fd4) = 0x1;  /* 0x1014ab038 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000))) + 0x1dc0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ab054 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x150)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab09c */
    *(uint64_t *)(frame + 0x1fc4) = ((0x90d7258f / 0xef050d45) & 0x33ab0000 + 0xd6180000 > 0xbd530000 ? 1 : 0);  /* 0x1014ab0a0 */
    uint64_t v10_b0a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1db0);  /* 0x1014ab0a8 */
    goto *(*(uint64_t *)(v10_b0a8 + ((0x90d7258f / 0xef050d45) & 0x33ab0000 + 0xd6180000 > 0xbd530000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ab0b4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x150)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab0c8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x150)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab100 */
    *(uint64_t *)(frame + 0x1fc4) = ((0x90d7258f / 0xef050d45) & 0x33ab0000 + 0xd6180000 > 0xbd530000 ? 1 : 0);  /* 0x1014ab104 */
    uint64_t v10_b108 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab108 */
    uint64_t v10_b110 = *(uint64_t *)((*(uint64_t *)(v10_b108 + 0x1db0)) + ((0x90d7258f / 0xef050d45) & 0x33ab0000 + 0xd6180000 > 0xbd530000 ? 1 : 0));  /* 0x1014ab110 */
    goto *(v10_b110);  /* unresolved indirect jump */  /* 0x1014ab118 */
    uint64_t t_b124 = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x150), *(uint64_t *)(frame + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014ab124 */
    uint64_t v8_b12c = (t_b124 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab12c */
    *(uint64_t *)(frame + 0x1fa4) = v8_b12c;  /* 0x1014ab130 */
    uint64_t v9_b134 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab134 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b134 + 0x1d90)) + v8_b12c));  /* unresolved indirect jump */  /* 0x1014ab144 */
    *(uint64_t *)(frame + 0x1f94) = 0x1;  /* 0x1014ab18c */
    uint64_t v8_b1d0 = ((0xdb68bb9a / 0x373b3e65) + 0x65aa0000 & 0xbf580000 & ~ (0xdb68bb9a / 0x373b3e65) + 0x65aa0000 & ~ 0xbf580000 != 0x37850000 ? 1 : 0);  /* 0x1014ab1d0 */
    *(uint64_t *)(frame + 0x1f84) = v8_b1d0;  /* 0x1014ab1d4 */
    uint64_t v9_b1d8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab1d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b1d8 + 0x1d70)) + v8_b1d0));  /* unresolved indirect jump */  /* 0x1014ab1e8 */
    ___error(t_b124, *(uint64_t *)(frame + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014ab1ec */
    uint64_t v9_b22c = (0x1126638e182a780a | ~ (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) * (0x1126638e182a780a & ~ (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)));  /* 0x1014ab22c */
    uint64_t v8_b238 = (0x1126638e182a780a | (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000))) madd (0x1126638e182a780a & (*(uint32_t *)(*(uint32_t *)(v9_943c) + 0x1018eb000)));  /* 0x1014ab238 */
    *(uint64_t *)(frame + 0x1f74) = ((v8_b238 | 0x17540000) madd (v8_b238 & 0x17540000) > 0x73c0000 ? 1 : 0);  /* 0x1014ab264 */
    uint64_t v9_b268 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab268 */
    uint64_t v8_b270 = *(uint64_t *)((*(uint64_t *)(v9_b268 + 0x1d60)) + ((v8_b238 | 0x17540000) madd (v8_b238 & 0x17540000) > 0x73c0000 ? 1 : 0));  /* 0x1014ab270 */
    goto *(v8_b270);  /* unresolved indirect jump */  /* 0x1014ab278 */
    uint64_t v9_b2a4 = (0x13b144e & ~ 0x7f2c0850 - 0x13b144e + 0x7e171c1e) & ~ 0x42bb0000 * (0x42bb0000 & ~ (0x13b144e & ~ 0x7f2c0850 - 0x13b144e + 0x7e171c1e));  /* 0x1014ab2a4 */
    uint64_t v8_b2b0 = (0x13b144e & ~ 0x7f2c0850 - 0x13b144e + 0x7e171c1e) | 0x42bb0000 madd (0x13b144e & ~ 0x7f2c0850 - 0x13b144e + 0x7e171c1e) & 0x42bb0000;  /* 0x1014ab2b0 */
    uint64_t v8_b2c4 = ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0) & ~ v8_b2b0 | (v8_b2b0 & ~ ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0));  /* 0x1014ab2c4 */
    uint64_t v9_b2c8 = ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0) & ~ t_abac | (t_abac & ~ ((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0));  /* 0x1014ab2c8 */
    *(uint64_t *)(frame + 0x1f64) = ((v8_b2c4 ^ (v9_b2c8 ^ 0x4f400000)) > 0x29e60000 ? 1 : 0);  /* 0x1014ab2f0 */
    uint64_t v10_b2f4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab2f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_b2f4 + 0x1d50)) + ((v8_b2c4 ^ (v9_b2c8 ^ 0x4f400000)) > 0x29e60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ab304 */
    uint64_t v8_b30c = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab30c */
    *(uint64_t *)(frame + 0x1f54) = v8_b30c;  /* 0x1014ab310 */
    uint64_t v9_b314 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab314 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b314 + 0x1d40)) + v8_b30c));  /* unresolved indirect jump */  /* 0x1014ab324 */
    /* 0x1014ab35c: umull x8, w8, w9 */
    uint64_t v8_b360 = (0xc6f52900 | ~ 0xe68b0000) & ~ (0xc6f52900 & ~ 0xe68b0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab360 */
    *(uint64_t *)(frame + 0x1f44) = ((v8_b360 & ~ 0x71430000) | ~ (v8_b360 | 0x71430000) < 0x40d20000 ? 1 : 0);  /* 0x1014ab38c */
    *(uint64_t *)(frame + 0x1f34) = ((0x68260000 | ~ (0x211d6a0c / 0x97626298) | ~ 0x8f640000) + 0xf5d0000 > 0x5b560000 ? 1 : 0);  /* 0x1014ab3dc */
    uint64_t v9_b3e0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab3e0 */
    uint64_t v8_b3e8 = *(uint64_t *)((*(uint64_t *)(v9_b3e0 + 0x1d20)) + ((0x68260000 | ~ (0x211d6a0c / 0x97626298) | ~ 0x8f640000) + 0xf5d0000 > 0x5b560000 ? 1 : 0));  /* 0x1014ab3e8 */
    goto *(v8_b3e8);  /* unresolved indirect jump */  /* 0x1014ab3f0 */
L_1014ab3f8:;
    uint64_t v9_b424 = 0x1d9b6b464 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab424 */
    *(uint64_t *)(frame + 0x1ee4) = ((v9_b424 & 0x49810000) != 0xf9b0000 ? 1 : 0);  /* 0x1014ab444 */
    /* 0x1014ab47c: umull x14, w14, w12 */
    uint64_t v14_b480 = 0x60220000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab480 */
    *(uint64_t *)(frame + 0x1ed4) = (v14_b480 > 0xf36d0000 ? 1 : 0);  /* 0x1014ab48c */
    uint64_t v15_b490 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab490 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_b490 + 0x1cc0)) + (v14_b480 > 0xf36d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ab4a0 */
    *(uint64_t *)(frame + 0x1ec4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ab4a8 */
    uint64_t v8_b4ac = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab4ac */
    uint64_t v8_b4b4 = *(uint64_t *)((*(uint64_t *)(v8_b4ac + 0x1cb0)) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab4b4 */
    goto *(v8_b4b4);  /* unresolved indirect jump */  /* 0x1014ab4bc */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014ab4c0 */
    goto L_1014a6910;  /* 0x1014ab4c4 */
L_1014ab4c8:;
    uint64_t t_b4c8 = sub_1001850e0(0, *(uint64_t *)(frame + 0x150), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ab4c8 */
    *(uint64_t *)(frame + 0x1444) = 0x70d70000;  /* 0x1014ab4e8 */
    uint64_t v13_b4ec = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab4ec */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_b4ec + 0x1230)) + 0x70d70000));  /* unresolved indirect jump */  /* 0x1014ab4fc */
    *(uint64_t *)(frame + 0x1434) = 0x1;  /* 0x1014ab548 */
    uint64_t v13_b54c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab54c */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_b54c + 0x1220)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ab55c */
    /* 0x1014ab57c: umull x12, w12, w13 */
    uint64_t v12_b580 = 0xffffd6f0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab580 */
    uint64_t v12_b59c = *(uint8_t *)(t_b4c8 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab59c */
    uint64_t v13_b5a0 = *(uint8_t *)(((v8_a360 ^ 0x25f0000) & 0x6bd0000 | (v8_a360 ^ 0x4da00000) & ~ 0x6bd0000 != 0x9eb0000 ? 1 : 0) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5a0 */
    *(uint64_t *)(frame + 0x1424) = ((v12_b580 | 0xa57e0000 + 0x59af0000) != 0x4ef50000 ? 1 : 0);  /* 0x1014ab5a4 */
    uint64_t v15_b5a8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_b5a8 + 0x1210)) + ((v12_b580 | 0xa57e0000 + 0x59af0000) != 0x4ef50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ab5b8 */
    uint64_t v8_b5c8 = (v12_b59c & ~ v13_b5a0) | (v13_b5a0 & ~ v12_b59c) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5c8 */
    uint64_t v9_b5cc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5cc */
    uint64_t v12_b5d4 = (v9_b5cc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab5d4 */
    *(uint64_t *)(frame + 0x1414) = v12_b5d4;  /* 0x1014ab5d8 */
    uint64_t v13_b5dc = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab5dc */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_b5dc + 0x1200)) + v12_b5d4));  /* unresolved indirect jump */  /* 0x1014ab5ec */
    *(uint64_t *)(frame + 0x1404) = 0x1;  /* 0x1014ab660 */
    uint64_t v12_b664 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab664 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_b664 + 0x11f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ab674 */
    *(uint64_t *)(frame + 0x13f4) = ((0x39ec90da / 0x4f201060) & 0x20030000 - 0x951a0000 + 0x124cf0000 | 0x50020000 < 0x489b0000 ? 1 : 0);  /* 0x1014ab6c0 */
    uint64_t v12_b6c4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab6c4 */
    uint64_t v11_b6cc = *(uint64_t *)((*(uint64_t *)(v12_b6c4 + 0x11e0)) + ((0x39ec90da / 0x4f201060) & 0x20030000 - 0x951a0000 + 0x124cf0000 | 0x50020000 < 0x489b0000 ? 1 : 0));  /* 0x1014ab6cc */
    goto *(v11_b6cc);  /* unresolved indirect jump */  /* 0x1014ab6d4 */
    uint64_t v8_b6dc = (v8_b5c8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ab6dc */
    *(uint64_t *)(frame + 0x13e4) = v8_b6dc;  /* 0x1014ab6e0 */
    uint64_t v9_b6e4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbf580000 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ab6e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b6e4 + 0x11d0)) + v8_b6dc));  /* unresolved indirect jump */  /* 0x1014ab6f4 */
    /* 0x1014ab720: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014ab728: fmov x8, d0 */
    uint64_t v8_b734 = (*(uint64_t *)(frame + 0x70)) | (*(uint64_t *)(frame + 0x70)) | (*(uint64_t *)(frame + 0x70)) | (*(uint64_t *)(frame + 0x70)) >> (*(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ab734 */
    *(uint64_t *)(frame + 0x13d4) = ((v8_b734 | v8_b734) == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0);  /* 0x1014ab744 */
    uint64_t v8_b750 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x11c0)) + ((v8_b734 | v8_b734) == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0));  /* 0x1014ab750 */
    goto *(v8_b750);  /* unresolved indirect jump */  /* 0x1014ab758 */
    uint64_t v9_b76c = ((*(uint32_t *)(t_b4c8 + 0x64)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x1014ab76c */
    *(uint64_t *)(frame + 0x13c4) = v9_b76c;  /* 0x1014ab770 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x11b0)) + v9_b76c));  /* unresolved indirect jump */  /* 0x1014ab784 */
    /* 0x1014ab7b4: umull x11, w11, w12 */
    uint64_t v11_b7f0 = ((0xad47433c / 0x957e64eb) >> (*(uint32_t *)(t_b4c8 + 0x51)) - 0x9b040000 - 0x57180000 + 0x9b040000 & 0xa8a40000 < 0xe3340000 ? 1 : 0);  /* 0x1014ab7f0 */
    *(uint64_t *)(frame + 0x13b4) = v11_b7f0;  /* 0x1014ab7f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x11a0)) + v11_b7f0));  /* unresolved indirect jump */  /* 0x1014ab808 */
    /* 0x1014ab834: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x13a4) = ((0xffffffffc9de9f13 >> (*(uint32_t *)(t_b4c8 + 0x51))) * 0xd7350000 == 0x65f90000 ? 1 : 0);  /* 0x1014ab858 */
    uint64_t v11_b864 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1190)) + ((0xffffffffc9de9f13 >> (*(uint32_t *)(t_b4c8 + 0x51))) * 0xd7350000 == 0x65f90000 ? 1 : 0));  /* 0x1014ab864 */
    goto *(v11_b864);  /* unresolved indirect jump */  /* 0x1014ab86c */
    *(uint64_t *)(frame + 0x1394) = ((*(uint32_t *)(t_b4c8 + 0x64)) == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0);  /* 0x1014ab8a4 */
    uint64_t v0_b8b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1180)) + ((*(uint32_t *)(t_b4c8 + 0x64)) == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0));  /* 0x1014ab8b0 */
    goto *(v0_b8b0);  /* unresolved indirect jump */  /* 0x1014ab8b8 */
    uint64_t v17_b8fc = (0x6ca0fe20fff70000 & ~ 0x6ca0fe20d6e30000) & ~ 0xb30f0000 * (0xb30f0000 & ~ (0x6ca0fe20fff70000 & ~ 0x6ca0fe20d6e30000));  /* 0x1014ab8fc */
    uint64_t v16_b918 = ((0x6ca0fe20fff70000 & ~ 0x6ca0fe20d6e30000) | 0xb30f0000 madd (0x6ca0fe20fff70000 & ~ 0x6ca0fe20d6e30000) & 0xb30f0000 < 0xf0f30000 ? 1 : 0);  /* 0x1014ab918 */
    *(uint64_t *)(frame + 0x1384) = v16_b918;  /* 0x1014ab91c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1170)) + v16_b918));  /* unresolved indirect jump */  /* 0x1014ab930 */
    /* 0x1014ab968: umull x16, w16, w17 */
    uint64_t v16_b96c = (0xe9a70980 & ~ 0x58b21c53) << (*(uint32_t *)(t_b4c8 + 0x51)) - 0xb11515d3 * 0x4ba90000 >> (*(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ab96c */
    uint64_t v0_b984 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(t_b4c8 + 0x51)) + *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ab984 */
    *(uint64_t *)(frame + 0x1374) = (v16_b96c > 0x5a520000 ? 1 : 0);  /* 0x1014ab988 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1160)) + (v16_b96c > 0x5a520000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ab99c */
    uint64_t v16_b9a8 = (v0_b984 + (*(uint8_t *)((t_b4c8 + (*(uint32_t *)(t_b4c8 + 0x51))) + *(uint32_t *)(t_b4c8 + 0x51)))) - (v0_b984 & (*(uint8_t *)((t_b4c8 + (*(uint32_t *)(t_b4c8 + 0x51))) + *(uint32_t *)(t_b4c8 + 0x51))));  /* 0x1014ab9a8 */
    *(uint64_t *)(frame + 0x1364) = ((*(uint32_t *)(t_b4c8 + 0x51)) + (*(uint32_t *)(t_b4c8 + 0x51)) == (*(uint32_t *)(t_b4c8 + 0x64)) ? 1 : 0);  /* 0x1014ab9bc */
    uint64_t v0_b9c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1150)) + ((*(uint32_t *)(t_b4c8 + 0x51)) + (*(uint32_t *)(t_b4c8 + 0x51)) == (*(uint32_t *)(t_b4c8 + 0x64)) ? 1 : 0));  /* 0x1014ab9c8 */
    goto *(v0_b9c8);  /* unresolved indirect jump */  /* 0x1014ab9d0 */
    *(uint64_t *)(frame + 0x1354) = ((v16_b9a8 | (*(uint32_t *)(t_b4c8 + 0x51))) == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0);  /* 0x1014ab9dc */
    uint64_t v8_b9e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1140)) + ((v16_b9a8 | (*(uint32_t *)(t_b4c8 + 0x51))) == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0));  /* 0x1014ab9e8 */
    goto *(v8_b9e8);  /* unresolved indirect jump */  /* 0x1014ab9f0 */
    uint64_t v10_ba44 = (0x15500000 & ~ (0x6ad88cf7 / 0x13c28454) | 0x4a070000) | (0x6ad88cf7 / 0x13c28454) | 0x4a070000 & ~ 0x15500000 ^ 0x21b80000;  /* 0x1014aba44 */
    uint64_t v10_ba6c = (0xba310000 & ~ (v10_ba44 | ~ (0x6ad88cf7 / 0x13c28454) | 0x4a070000 | ~ 0x3ceb0000)) | (v10_ba44 | ~ (0x6ad88cf7 / 0x13c28454) | 0x4a070000 | ~ 0x3ceb0000) & ~ 0xba310000;  /* 0x1014aba6c */
    uint64_t v10_ba98 = ((v10_ba6c ^ 0x5f9c0000) | ~ (v10_ba44 | ~ (0x6ad88cf7 / 0x13c28454) | 0x4a070000 | ~ 0x3ceb0000) | ~ 0xe5ad0000 > 0x1b40000 ? 1 : 0);  /* 0x1014aba98 */
    *(uint64_t *)(frame + 0x12d4) = v10_ba98;  /* 0x1014aba9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x10c0)) + v10_ba98));  /* unresolved indirect jump */  /* 0x1014abab0 */
    /* 0x1014abafc: umull x9, w9, w10 */
    uint64_t v9_bb10 = ((0x1ffa9318 & ~ 0x3bd6e868 - 0x44270e88) + 0x8dc70000 ^ 0x5ba50000 >> (*(uint32_t *)(t_b4c8 + 0x51)) > 0xc0430000 ? 1 : 0);  /* 0x1014abb10 */
    *(uint64_t *)(frame + 0x1344) = v9_bb10;  /* 0x1014abb14 */
    /* 0x1014abb44: eon w15, w15, w16 */
    *(uint64_t *)(frame + 0x1334) = ((0x672f0000 | ~ (0xa2ae0203 & ~ 0x96710000) | ~ (0xa2ae0203 | ~ 0x96710000)) * 0xe4830000 != 0x57e80000 ? 1 : 0);  /* 0x1014abb64 */
    uint64_t v15_bb70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1120)) + ((0x672f0000 | ~ (0xa2ae0203 & ~ 0x96710000) | ~ (0xa2ae0203 | ~ 0x96710000)) * 0xe4830000 != 0x57e80000 ? 1 : 0));  /* 0x1014abb70 */
    goto *(v15_bb70);  /* unresolved indirect jump */  /* 0x1014abb78 */
    *(uint64_t *)(frame + 0x70) = *(uint64_t *)(frame + 0x70);  /* 0x1014abb84 */
    *(uint64_t *)(frame + 0x1314) = ((0x672f0000 | ~ (0xa2ae0203 & ~ 0x96710000) | ~ (0xa2ae0203 | ~ 0x96710000)) * 0xe4830000 == 0x57e80000 ? 1 : 0);  /* 0x1014abb90 */
    uint64_t v8_bb9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1100)) + ((0x672f0000 | ~ (0xa2ae0203 & ~ 0x96710000) | ~ (0xa2ae0203 | ~ 0x96710000)) * 0xe4830000 == 0x57e80000 ? 1 : 0));  /* 0x1014abb9c */
    goto *(v8_bb9c);  /* unresolved indirect jump */  /* 0x1014abba4 */
    /* 0x1014abbe8: umull x8, w8, w9 */
    /* 0x1014abc14: umull x8, w8, w9 */
    uint64_t v8_bc18 = (0x91966e9dc60de63b >> (*(uint32_t *)(t_b4c8 + 0x51))) - 0xf4c80000 - 0x39080000 + 0xf4c80000 >> (*(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014abc18 */
    *(uint64_t *)(frame + 0x1304) = (v8_bc18 > 0x67ac0000 ? 1 : 0);  /* 0x1014abc2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x10f0)) + (v8_bc18 > 0x67ac0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014abc40 */
    /* 0x1014abc44: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x10) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abc4c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x18) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abc4c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abc50 */
    uint64_t t_bc54 = sub_10157f584(*(uint64_t *)(frame + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1160)) + (v16_b96c > 0x5a520000 ? 1 : 0)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014abc54 */
    uint64_t v8_bc98 = (0x90c20000 & ~ 0xf47fdffd) | (0xf47fdffd & ~ 0x90c20000) ^ 0x6790000 & ~ 0x27a40000 * (0x27a40000 & (0x90c20000 & ~ 0xf47fdffd) | (0xf47fdffd & ~ 0x90c20000) ^ 0xf9860000);  /* 0x1014abc98 */
    uint64_t v8_bca4 = (0x90c20000 & ~ 0xf47fdffd) | (0xf47fdffd & ~ 0x90c20000) ^ 0x6790000 | 0x27a40000 madd (0x90c20000 & ~ 0xf47fdffd) | (0xf47fdffd & ~ 0x90c20000) ^ 0x6790000 & 0x27a40000;  /* 0x1014abca4 */
    /* 0x1014abcb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abcc0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x8) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abcc0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x20) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abcc4 */
    uint64_t t_bcc8 = sub_10157f584(*(uint64_t *)(frame + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x1160)) + (v16_b96c > 0x5a520000 ? 1 : 0)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014abcc8 */
    *(uint64_t *)(frame + 0x12f4) = (v8_bca4 < 0x10590000 ? 1 : 0);  /* 0x1014abccc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x10e0)) + (v8_bca4 < 0x10590000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014abce0 */
    *(uint64_t *)(frame + 0x2844) = (t_bcc8 == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0);  /* 0x1014abcec */
    uint64_t v8_bcf8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2630)) + (t_bcc8 == (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0));  /* 0x1014abcf8 */
    goto *(v8_bcf8);  /* unresolved indirect jump */  /* 0x1014abd00 */
    *(uint64_t *)(frame + 0x2674) = 0;  /* 0x1014abd34 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2460)));  /* unresolved indirect jump */  /* 0x1014abd4c */
    uint64_t t_bd60 = (uint64_t)_dispatch_time(*(uint32_t *)(t_b4c8 + 0x51), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014abd60 */
    uint64_t t_bd70 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t_b4c8 + 0x51), *(uint32_t *)(t_b4c8 + 0x51), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1014abd70 */
    uint64_t t_bd78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bd70);  /* 0x1014abd78 */
    uint64_t t_bd90 = (uint64_t)_dispatch_after(t_bd60, t_bd78, *(uint32_t *)(t_b4c8 + 0x51) + 0x101934000);  /* 0x1014abd90 */
    _objc_release(t_bd78);  /* 0x1014abd98 */
    uint64_t t_bda8 = sub_100af9a94(*(uint32_t *)(t_b4c8 + 0x51) + 0x101fd1000, *(uint32_t *)(t_b4c8 + 0x51), *(uint32_t *)(t_b4c8 + 0x51) + 0x101934000, 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014abda8 */
    *(uint64_t *)(frame + 0x180) = 0;  /* 0x1014abdac */
    goto L_1014abdc0;  /* 0x1014abdb0 */
L_1014abdb4:;
    _objc_begin_catch(t_bda8, *(uint32_t *)(t_b4c8 + 0x51), *(uint32_t *)(t_b4c8 + 0x51) + 0x101934000);  /* 0x1014abdb4 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014abdbc */
L_1014abdc0:;
    /* 0x1014abe28: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2834) = ((0x52fd9250dc44eb38 >> (*(uint32_t *)(t_b4c8 + 0x51))) >> (*(uint32_t *)(t_b4c8 + 0x51)) != 0x647e0000 ? 1 : 0);  /* 0x1014abe40 */
    uint64_t v8_be4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2620)) + ((0x52fd9250dc44eb38 >> (*(uint32_t *)(t_b4c8 + 0x51))) >> (*(uint32_t *)(t_b4c8 + 0x51)) != 0x647e0000 ? 1 : 0));  /* 0x1014abe4c */
    goto *(v8_be4c);  /* unresolved indirect jump */  /* 0x1014abe54 */
    /* 0x1014abe60: svc #0x80 */
    /* 0x1014abe68: svc #0x80 */
    if ((*(uint32_t *)(t_b4c8 + 0x51)) <= (*(uint32_t *)(t_b4c8 + 0x51))) goto L_1014abe84;  /* 0x1014abe70 */
L_1014abe74:;
    /* 0x1014abe80: svc #0x80 */
L_1014abe84:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x118)) = *(uint32_t *)(t_b4c8 + 0x51) + 0x101552000;  /* 0x1014abe94 */
    *(uint64_t *)(frame + 0x2824) = 0;  /* 0x1014abe98 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2610)));  /* unresolved indirect jump */  /* 0x1014abeac */
    /* 0x1014abeb8: svc #0x80 */
    /* 0x1014abec0: svc #0x80 */
    if ((*(uint32_t *)(t_b4c8 + 0x51)) <= (*(uint32_t *)(t_b4c8 + 0x51))) goto L_1014abedc;  /* 0x1014abec8 */
L_1014abecc:;
    /* 0x1014abed8: svc #0x80 */
L_1014abedc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x118)) = *(uint32_t *)(t_b4c8 + 0x51) + 0x101552000;  /* 0x1014abeec */
    /* 0x1014abef8: svc #0x80 */
    /* 0x1014abf00: svc #0x80 */
    if ((*(uint32_t *)(t_b4c8 + 0x51)) <= (*(uint32_t *)(t_b4c8 + 0x51))) goto L_1014abf1c;  /* 0x1014abf08 */
L_1014abf0c:;
    /* 0x1014abf18: svc #0x80 */
L_1014abf1c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x118)) = *(uint32_t *)(t_b4c8 + 0x51) + 0x101552000;  /* 0x1014abf28 */
    *(uint64_t *)(frame + 0x2824) = 0;  /* 0x1014abf2c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2610)));  /* unresolved indirect jump */  /* 0x1014abf40 */
    *(uint64_t *)(frame + 0x2804) = ((0x83370000 | ~ 0x172c4715f + 0x172c4715f) madd 0x40eb0000 ^ 0xe0a90000 < 0x53250000 ? 1 : 0);  /* 0x1014abf90 */
    uint64_t v8_bf9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x25f0)) + ((0x83370000 | ~ 0x172c4715f + 0x172c4715f) madd 0x40eb0000 ^ 0xe0a90000 < 0x53250000 ? 1 : 0));  /* 0x1014abf9c */
    goto *(v8_bf9c);  /* unresolved indirect jump */  /* 0x1014abfa4 */
L_1014abfa8:;
    /* 0x1014abfd0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x27f4) = ((0x49f7c55c / 0x21103dab) & 0xb5080000 >> (*(uint32_t *)(t_b4c8 + 0x51)) | 0x8ee70000 == 0xd7260000 ? 1 : 0);  /* 0x1014abffc */
    uint64_t v9_c008 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x25e0)) + ((0x49f7c55c / 0x21103dab) & 0xb5080000 >> (*(uint32_t *)(t_b4c8 + 0x51)) | 0x8ee70000 == 0xd7260000 ? 1 : 0));  /* 0x1014ac008 */
    goto *(v9_c008);  /* unresolved indirect jump */  /* 0x1014ac010 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x118)) */  /* 0x1014ac014 */
    *(uint64_t *)(frame + 0x27e4) = 0x0;  /* 0x1014ac064 */
    /* 0x1014ac084: umull x8, w8, w9 */
    uint64_t v9_c094 = (0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t_b4c8 + 0x51)) & ~ 0xf570000 * (0xf570000 & ~ (0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t_b4c8 + 0x51)));  /* 0x1014ac094 */
    uint64_t v8_c0a0 = (0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t_b4c8 + 0x51)) | 0xf570000 madd (0x359b95b6 / 0xb426825e) >> (*(uint32_t *)(t_b4c8 + 0x51)) & 0xf570000;  /* 0x1014ac0a0 */
    *(uint64_t *)(frame + 0x27d4) = ((v8_c0a0 | 0x72a40000) < 0x1a3b0000 ? 1 : 0);  /* 0x1014ac0c0 */
    uint64_t v8_c0cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x25c0)) + ((v8_c0a0 | 0x72a40000) < 0x1a3b0000 ? 1 : 0));  /* 0x1014ac0cc */
    goto *(v8_c0cc);  /* unresolved indirect jump */  /* 0x1014ac0d4 */
    _getpid();  /* 0x1014ac0d8 */
    uint64_t v8_c10c = (0xa29906f2 & ~ 0xba4daf4a - 0xa29906f2 + 0x18d4a9b8) | 0x2ed60000 & ~ (0xa29906f2 & ~ 0xba4daf4a - 0xa29906f2 + 0x18d4a9b8) ^ 0x2ed60000;  /* 0x1014ac10c */
    /* 0x1014ac124: umull x9, w8, w9 */
    uint64_t v8_c140 = (0x8fe70000 < (0x20490000 >> (*(uint32_t *)(t_b4c8 + 0x51))) + (v8_c10c * 0xa7d90000) - (0x20490000 >> (*(uint32_t *)(t_b4c8 + 0x51))) ? 1 : 0);  /* 0x1014ac140 */
    *(uint64_t *)(frame + 0x27c4) = v8_c140;  /* 0x1014ac144 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x25b0)) + v8_c140));  /* unresolved indirect jump */  /* 0x1014ac158 */
    *(uint64_t *)(frame + 0x27b4) = ((0x5b6013e0 & ~ 0x2bb413e0) != 0xe8150000 ? 1 : 0);  /* 0x1014ac194 */
    uint64_t v8_c1a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x25a0)) + ((0x5b6013e0 & ~ 0x2bb413e0) != 0xe8150000 ? 1 : 0));  /* 0x1014ac1a0 */
    goto *(v8_c1a0);  /* unresolved indirect jump */  /* 0x1014ac1a8 */
    *(uint64_t *)(frame + 0x27a4) = (0 > (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0);  /* 0x1014ac1b4 */
    uint64_t v8_c1c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2590)) + (0 > (*(uint32_t *)(t_b4c8 + 0x51)) ? 1 : 0));  /* 0x1014ac1c0 */
    goto *(v8_c1c0);  /* unresolved indirect jump */  /* 0x1014ac1c8 */
    /* 0x1014ac200: umull x9, w8, w9 */
    uint64_t v8_c21c = (0xe280000 < (0x510d0000 >> (*(uint32_t *)(t_b4c8 + 0x51))) + (0x510d0000 >> (*(uint32_t *)(t_b4c8 + 0x51)) - 0x105247c977c30000) ? 1 : 0);  /* 0x1014ac21c */
    *(uint64_t *)(frame + 0x2794) = v8_c21c;  /* 0x1014ac220 */
    *(uint64_t *)(frame + 0x2784) = 0x0;  /* 0x1014ac278 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_b4c8 + 0x51))) + 0x2570)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ac28c */
    _kill(0, *(uint32_t *)(t_b4c8 + 0x51), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ac294 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x138)) = *(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000);  /* 0x1014ac2a8 */
    _nanosleep(*(uint64_t *)(frame + 0x138), *(uint64_t *)(frame + 0x138), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ac2b4 */
    uint64_t v8_c2fc = ((0x42be37f3 / 0xa024a8d8) + 0xac80000 | 0x531e0000 madd (0x42be37f3 / 0xa024a8d8) + 0xac80000 & 0x531e0000 == 0x8b190000 ? 1 : 0);  /* 0x1014ac2fc */
    *(uint64_t *)(frame + 0x2764) = v8_c2fc;  /* 0x1014ac300 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2550)) + v8_c2fc));  /* unresolved indirect jump */  /* 0x1014ac31c */
    *(uint64_t *)(frame + 0x2754) = ((0xa5f01024 / 0x708ff9ca) & 0x99a80000 | ~ (0xa5f01024 / 0x708ff9ca) | ~ 0x99a80000 + 0x94cd0000 < 0x405b0000 ? 1 : 0);  /* 0x1014ac358 */
    uint64_t v10_c364 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2540)) + ((0xa5f01024 / 0x708ff9ca) & 0x99a80000 | ~ (0xa5f01024 / 0x708ff9ca) | ~ 0x99a80000 + 0x94cd0000 < 0x405b0000 ? 1 : 0));  /* 0x1014ac364 */
    goto *(v10_c364);  /* unresolved indirect jump */  /* 0x1014ac36c */
    *(uint64_t *)(frame + 0x2754) = ((0xa5f01024 / 0x708ff9ca) & 0x99a80000 | ~ (0xa5f01024 / 0x708ff9ca) | ~ 0x99a80000 + 0x94cd0000 < 0x405b0000 ? 1 : 0);  /* 0x1014ac3a8 */
    uint64_t v10_c3b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2540)) + ((0xa5f01024 / 0x708ff9ca) & 0x99a80000 | ~ (0xa5f01024 / 0x708ff9ca) | ~ 0x99a80000 + 0x94cd0000 < 0x405b0000 ? 1 : 0));  /* 0x1014ac3b4 */
    goto *(v10_c3b4);  /* unresolved indirect jump */  /* 0x1014ac3bc */
    *(uint64_t *)(frame + 0x2744) = (0 == (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ac3c8 */
    uint64_t v8_c3d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2530)) + (0 == (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ac3d4 */
    goto *(v8_c3d4);  /* unresolved indirect jump */  /* 0x1014ac3dc */
    *(uint64_t *)(frame + 0x2734) = ((0xb286b28 & ~ 0xcffe96c3) - (0xcffe96c3 & ~ 0xb286b28) + 0x58950000 | 0xdc7f0000 > 0xceef0000 ? 1 : 0);  /* 0x1014ac41c */
    /* 0x1014ac448: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2724) = ((0xeff7dfbd >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) == 0xffed0000 ? 1 : 0);  /* 0x1014ac460 */
    uint64_t v8_c46c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2510)) + ((0xeff7dfbd >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) == 0xffed0000 ? 1 : 0));  /* 0x1014ac46c */
    goto *(v8_c46c);  /* unresolved indirect jump */  /* 0x1014ac474 */
    uint64_t t_c478 = (uint64_t)___error(0, *(uint64_t *)(frame + 0x138), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ac478 */
    *(uint64_t *)(frame + 0x2714) = ((*(uint32_t *)(t_c478)) == (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ac488 */
    uint64_t v8_c494 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2500)) + ((*(uint32_t *)(t_c478)) == (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ac494 */
    goto *(v8_c494);  /* unresolved indirect jump */  /* 0x1014ac49c */
    /* 0x1014ac4bc: umull x8, w8, w9 */
    uint64_t v8_c4dc = (0x8cf6a914 / 0xc690ed0f) >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) * 0xd1fd0000 & ~ (0x712e0000 ^ (0x8cf6a914 / 0xc690ed0f) >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) * 0xd1fd0000);  /* 0x1014ac4dc */
    *(uint64_t *)(frame + 0x2704) = (v8_c4dc != 0x6faf0000 ? 1 : 0);  /* 0x1014ac4f0 */
    uint64_t v8_c52c = (0xc8b0000 & ~ 0xc379795f) | (0xc379795f & ~ 0xc8b0000) ^ (0xc8b0000 & ~ 0x99be0000) | (0x99be0000 & ~ 0xc8b0000) + 0x63fd0000;  /* 0x1014ac52c */
    *(uint64_t *)(frame + 0x26f4) = ((v8_c52c & 0xc8280000) > 0x39d00000 ? 1 : 0);  /* 0x1014ac54c */
    uint64_t v8_c558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x24e0)) + ((v8_c52c & 0xc8280000) > 0x39d00000 ? 1 : 0));  /* 0x1014ac558 */
    goto *(v8_c558);  /* unresolved indirect jump */  /* 0x1014ac560 */
    goto L_1014abfa8;  /* 0x1014ac56c */
L_1014ac570:;
L_1014ac574:;
    *(uint64_t *)(frame + 0x26a4) = 0x1;  /* 0x1014ac5d8 */
    *(uint64_t *)(frame + 0x2694) = 0x0;  /* 0x1014ac620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2480)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ac634 */
    *(uint64_t *)(frame + 0x2684) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014ac63c */
    uint64_t v8_c648 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2470)) + *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014ac648 */
    goto *(v8_c648);  /* unresolved indirect jump */  /* 0x1014ac650 */
    uint64_t v8_c69c = (0xc03045e / 0x92d6741) ^ 0x483e0000 + (0xc03045e / 0x92d6741) ^ 0x21c00000 | 0xde230000 - 0x513b0000 + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000));  /* 0x1014ac69c */
    *(uint64_t *)(frame + 0x2864) = (v8_c69c > 0x81360000 ? 1 : 0);  /* 0x1014ac6b0 */
    uint64_t v8_c6bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2650)) + (v8_c69c > 0x81360000 ? 1 : 0));  /* 0x1014ac6bc */
    goto *(v8_c6bc);  /* unresolved indirect jump */  /* 0x1014ac6c4 */
    uint64_t t_c6c8 = sub_1001badf4(t_c478, *(uint64_t *)(frame + 0x138), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac6c8 */
    uint64_t t_c6d4 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x101fd1000, *(uint64_t *)(frame + 0x138), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac6d4 */
    uint64_t t_c720 = sub_1001badf4(t_c6d4, *(uint64_t *)(frame + 0x138), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac720 */
    uint64_t t_c72c = sub_101551628(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x101fd1000, *(uint64_t *)(frame + 0x138), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ac72c */
    *(uint64_t *)(frame + 0x2854) = 0x0;  /* 0x1014ac730 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x2640)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ac744 */
    *(uint64_t *)(frame + 0x1b74) = 0x0;  /* 0x1014ac7a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x1960)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ac7b8 */
L_1014ac7bc:;
    /* 0x1014ac7d8: umull x8, w8, w9 */
    uint64_t v8_c7f8 = (0xffffffff9b6bfa64 >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) - 0xb2690000 - 0x360d0000 + 0xb2690000;  /* 0x1014ac7f8 */
    *(uint64_t *)(frame + 0x1b64) = ((v8_c7f8 * 0x8b060000) < 0xfb8d0000 ? 1 : 0);  /* 0x1014ac820 */
    uint64_t v9_c82c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x1950)) + ((v8_c7f8 * 0x8b060000) < 0xfb8d0000 ? 1 : 0));  /* 0x1014ac82c */
    goto *(v9_c82c);  /* unresolved indirect jump */  /* 0x1014ac834 */
    goto L_1014ac7bc;  /* 0x1014ac840 */
L_1014ac844:;
    /* indirect call through *(uint64_t *)(frame + 0x30) */  /* 0x1014ac844 */
    /* 0x1014ac874: umull x8, w8, w9 */
    uint64_t v8_c878 = (0x78468200 >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000));  /* 0x1014ac878 */
    *(uint64_t *)(frame + 0x1b54) = ((v8_c878 + 0xe1ec0000) > 0xa7b90000 ? 1 : 0);  /* 0x1014ac898 */
    *(uint64_t *)(frame + 0x1b44) = 0x1;  /* 0x1014ac8f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x1930)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ac908 */
    uint64_t t_c90c = (uint64_t)_getpid();  /* 0x1014ac90c */
    *(uint64_t *)(frame + 0x1b34) = (t_c90c > (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ac918 */
    uint64_t v8_c924 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x1920)) + (t_c90c > (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ac924 */
    goto *(v8_c924);  /* unresolved indirect jump */  /* 0x1014ac92c */
    /* 0x1014ac960: eon w8, w8, w10 */
    uint64_t v8_c96c = (0x22c77c6cb8ee7bf8 | ~ 0x47150000) & ~ 0x5abc0000 << (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) - (0x22c77c6cb8ee7bf8 | ~ 0x47150000);  /* 0x1014ac96c */
    *(uint64_t *)(frame + 0x1b24) = ((v8_c96c + 0xf3ae0000) - (v8_c96c & 0xf3ae0000) > 0xb76c0000 ? 1 : 0);  /* 0x1014ac994 */
    uint64_t v8_c9ec = (0xd0850000 & ~ 0xb24d1f362e280000) | (0xb24d1f362e280000 & ~ 0xd0850000) ^ (0xd0850000 & ~ 0x2f350000) | (0x2f350000 & ~ 0xd0850000);  /* 0x1014ac9ec */
    /* 0x1014aca00: umull x8, w8, w9 */
    uint64_t v8_ca14 = ((v8_c9ec | ~ (0xb24d1f362e280000 | ~ 0x2f350000)) >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000)) != 0x60f20000 ? 1 : 0);  /* 0x1014aca14 */
    *(uint64_t *)(frame + 0x1b14) = v8_ca14;  /* 0x1014aca18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x1900)) + v8_ca14));  /* unresolved indirect jump */  /* 0x1014aca2c */
    _kill(t_c90c, *(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014aca34 */
    /* 0x1014aca84: umull x8, w8, w9 */
    uint64_t v8_ca88 = (0x182c5efb95d7be >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000));  /* 0x1014aca88 */
    *(uint64_t *)(frame + 0x1b04) = ((v8_ca88 | 0x28f90000) madd (v8_ca88 & 0x28f90000) > 0x92450000 ? 1 : 0);  /* 0x1014acac0 */
    uint64_t v8_cacc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000))) + 0x18f0)) + ((v8_ca88 | 0x28f90000) madd (v8_ca88 & 0x28f90000) > 0x92450000 ? 1 : 0));  /* 0x1014acacc */
    goto *(v8_cacc);  /* unresolved indirect jump */  /* 0x1014acad4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acae8 */
    uint64_t v8_cb40 = (0x9bb20000 | ~ 0x9cc4afd84ed79f1) & 0xfff70000 & 0x79890000 | ~ (0x9bb20000 | ~ 0x9cc4afd84ed79f1) & 0xfff70000 | 0x79890000;  /* 0x1014acb40 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acb64 */
    *(uint64_t *)(frame + 0x1af4) = (v8_cb40 > 0x1f090000 ? 1 : 0);  /* 0x1014acb68 */
    uint64_t v8_cb6c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acb6c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_cb6c + 0x18e0)) + (v8_cb40 > 0x1f090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014acb7c */
    _nanosleep(*(uint64_t *)(frame + 0x50), *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014acb88 */
    *(uint64_t *)(frame + 0x1ad4) = 0x1;  /* 0x1014acbe4 */
    uint64_t v9_cbe8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acbe8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_cbe8 + 0x18c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014acbf8 */
    uint64_t v8_cc38 = ((0x99be0000 & ~ (0x17bf36c2 / 0x348d6e61 + 0x0)) | (0x17bf36c2 / 0x348d6e61 + 0x0) & ~ 0x99be0000 + 0xc3e20000 > 0x4bac0000 ? 1 : 0);  /* 0x1014acc38 */
    *(uint64_t *)(frame + 0x1ac4) = v8_cc38;  /* 0x1014acc3c */
    uint64_t v9_cc40 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acc40 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_cc40 + 0x18b0)) + v8_cc38));  /* unresolved indirect jump */  /* 0x1014acc50 */
    uint64_t v8_cc58 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014acc58 */
    *(uint64_t *)(frame + 0x1ab4) = v8_cc58;  /* 0x1014acc5c */
    uint64_t v9_cc60 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acc60 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_cc60 + 0x18a0)) + v8_cc58));  /* unresolved indirect jump */  /* 0x1014acc70 */
    uint64_t v8_cc8c = (0xf538e9af & ~ 0x57dda5d1) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acc8c */
    uint64_t v8_ccd8 = ((v8_cc8c - 0xa2e54c7e) ^ 0x35e10000 | 0x87bf0000 & ~ (v8_cc8c - 0xa2e54c7e) ^ 0xca1e0000 & ~ 0x87bf0000 ^ 0x9e7b0000 > 0xe7950000 ? 1 : 0);  /* 0x1014accd8 */
    *(uint64_t *)(frame + 0x1aa4) = v8_ccd8;  /* 0x1014accdc */
    *(uint64_t *)(frame + 0x1a94) = 0x0;  /* 0x1014accf0 */
    uint64_t v9_ccf4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014accf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ccf4 + 0x1880)) + 0x0));  /* unresolved indirect jump */  /* 0x1014acd04 */
    ___error(0, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014acd08 */
    *(uint64_t *)(frame + 0x1a84) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acd10 */
    uint64_t v8_cd14 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acd14 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_cd14 + 0x1870)) + 0x8));  /* unresolved indirect jump */  /* 0x1014acd24 */
    /* 0x1014acd64: umull x8, w8, w9 */
    uint64_t v8_cd68 = (0xc8b0000 & ~ 0x33ed04f16c7d93af) | (0x33ed04f16c7d93af & ~ 0xc8b0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acd68 */
    *(uint64_t *)(frame + 0x1a74) = ((v8_cd68 & ~ 0x531e0000) - (0x531e0000 & ~ v8_cd68) < 0x7ac80000 ? 1 : 0);  /* 0x1014acd8c */
    uint64_t v10_cd90 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acd90 */
    uint64_t v9_cd98 = *(uint64_t *)((*(uint64_t *)(v10_cd90 + 0x1860)) + ((v8_cd68 & ~ 0x531e0000) - (0x531e0000 & ~ v8_cd68) < 0x7ac80000 ? 1 : 0));  /* 0x1014acd98 */
    goto *(v9_cd98);  /* unresolved indirect jump */  /* 0x1014acda0 */
    uint64_t v8_cda8 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014acda8 */
    *(uint64_t *)(frame + 0x1a64) = v8_cda8;  /* 0x1014acdac */
    uint64_t v9_cdb0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acdb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_cdb0 + 0x1850)) + v8_cda8));  /* unresolved indirect jump */  /* 0x1014acdc0 */
    *(uint64_t *)(frame + 0x1a54) = ((0xdd370000 & ~ 0x17abeb2bf) | (0x17abeb2bf & ~ 0xdd370000) | 0x9e470000 < 0xa2410000 ? 1 : 0);  /* 0x1014ace14 */
    /* 0x1014ace64: umull x8, w8, w9 */
    uint64_t v8_ce68 = (0x56ea0075 & ~ 0x7828c4e9) ^ 0x44da0000 & ~ 0x3c490000 - (0x56ea0075 & ~ 0x7828c4e9) ^ 0x3b250000 & 0x3c490000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ace68 */
    *(uint64_t *)(frame + 0x1a44) = (v8_ce68 > 0x20ba0000 ? 1 : 0);  /* 0x1014ace7c */
    uint64_t v9_ce80 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ace80 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ce80 + 0x1830)) + (v8_ce68 > 0x20ba0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ace90 */
L_1014ace98:;
    *(uint64_t *)(frame + 0x19f4) = 0;  /* 0x1014aceac */
    uint64_t v14_cee4 = (0x4b580000 | ~ 0x6abc81a5f0044f3a + 0x6abc81a5f0044f3a) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acee4 */
    *(uint64_t *)(frame + 0x19e4) = (v14_cee4 > 0x12980000 ? 1 : 0);  /* 0x1014acef0 */
    uint64_t v15_cef4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acef4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_cef4 + 0x17d0)) + (v14_cee4 > 0x12980000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014acf04 */
    *(uint64_t *)(frame + 0x19d4) = *(uint32_t *)(t_b4c8 + 0x51);  /* 0x1014acf0c */
    uint64_t v8_cf10 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acf10 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_cf10 + 0x17c0)) + *(uint32_t *)(t_b4c8 + 0x51)));  /* unresolved indirect jump */  /* 0x1014acf20 */
    uint64_t v10_cf84 = ((0xcbf3fa97 / 0x71e93a1e - 0x67520000) & 0x1c0d0000 - 0x1c0d0000 - (0xcbf3fa97 / 0x71e93a1e - 0x67520000) < 0x696f0000 ? 1 : 0);  /* 0x1014acf84 */
    *(uint64_t *)(frame + 0x19c4) = v10_cf84;  /* 0x1014acf88 */
    *(uint64_t *)(frame + 0x19b4) = ((0x468e4af1daef0000 | ~ 0x66ee0000) < 0x53c40000 ? 1 : 0);  /* 0x1014acfc4 */
    uint64_t v15_cfc8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014acfc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_cfc8 + 0x17a0)) + ((0x468e4af1daef0000 | ~ 0x66ee0000) < 0x53c40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014acfd8 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51));  /* 0x1014acfdc */
    goto L_1014a6910;  /* 0x1014acfe0 */
L_1014acfe4:;
    uint64_t t_cfe4 = sub_1001850e0(0, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014acfe4 */
    /* 0x1014acfe8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x21630000 + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acfec */
    *(uint64_t *)(0x21630000 + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acfec */
    *(uint64_t *)(0x21630000 + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff0 */
    *(uint64_t *)(0x21630000 + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff0 */
    *(uint64_t *)(0x21630000 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff4 */
    *(uint64_t *)(0x21630000 + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff4 */
    *(uint64_t *)(0x21630000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff8 */
    *(uint64_t *)(0x21630000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acff8 */
    *(uint64_t *)(0x3e2d0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acffc */
    *(uint64_t *)(0x3e2d0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014acffc */
    uint64_t t_d004 = sub_1015a11fc(0x21630000, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad004 */
    uint64_t t_d00c = sub_1015016dc(0x3e2d0000, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad00c */
    /* 0x1014ad038: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x21630000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad03c */
    *(uint64_t *)(0x21630000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad03c */
    *(uint64_t *)(0x21630000 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad04c */
    *(uint64_t *)(0x21630000 + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad04c */
    uint64_t v8_d050 = (0 & ~ (0x75fc101 & ~ 0x2c7d79f1 - 0x75fc101 + 0x128cbb8f0)) | (0x75fc101 & ~ 0x2c7d79f1 - 0x75fc101 + 0x128cbb8f0) & ~ 0;  /* 0x1014ad050 */
    *(uint64_t *)(0x21630000 + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad064 */
    *(uint64_t *)(0x21630000 + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad064 */
    *(uint64_t *)(0x21630000 + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad068 */
    *(uint64_t *)(0x21630000 + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad068 */
    *(uint64_t *)(0x3e2d0000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad06c */
    *(uint64_t *)(0x3e2d0000 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ad06c */
    uint64_t t_d074 = sub_1015a11fc(0x21630000, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad074 */
    uint64_t t_d07c = sub_1015016dc(0x3e2d0000, *(uint64_t *)(frame + 0x50), *(uint32_t *)(t_b4c8 + 0x51), 0x73ff0000, 0x3b20000, (*(uint32_t *)(0x19008f61a)) + (*(uint32_t *)(0x19008f61a)));  /* 0x1014ad07c */
    *(uint64_t *)(frame + 0x2e64) = (v8_d050 > 0x3aed0000 ? 1 : 0);  /* 0x1014ad084 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x99a80000 + 0x2c50)) + (v8_d050 > 0x3aed0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ad094 */
    uint64_t v8_d0a0 = ((*(uint64_t *)(0x21630000 + 0x30)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ad0a0 */
    *(uint64_t *)(frame + 0x2e54) = v8_d0a0;  /* 0x1014ad0a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x99a80000 + 0x2c40)) + v8_d0a0));  /* unresolved indirect jump */  /* 0x1014ad0b4 */
    /* 0x1014ad0dc: umull x8, w8, w9 */
    uint64_t v8_d0e0 = 0x163be37d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad0e0 */
    *(uint64_t *)(frame + 0x2e44) = ((v8_d0e0 ^ 0x4b4f0000) + 0xf1ed0000 > 0x58f30000 ? 1 : 0);  /* 0x1014ad10c */
    uint64_t v21_d110 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad110 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_d110 + 0x2c30)) + ((v8_d0e0 ^ 0x4b4f0000) + 0xf1ed0000 > 0x58f30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ad124 */
    uint64_t v8_d134 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ad134 */
    *(uint64_t *)(frame + 0x2e24) = v8_d134;  /* 0x1014ad138 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_d110 + 0x2c10)) + v8_d134));  /* unresolved indirect jump */  /* 0x1014ad148 */
    *(uint64_t *)(frame + 0x2e14) = 0x1;  /* 0x1014ad194 */
    uint64_t v11_d198 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad198 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_d198 + 0x2c00)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ad1ac */
    /* 0x1014ad1ec: umull x8, w8, w9 */
    uint64_t v8_d1f0 = (0xba74e840 | ~ 0x9673f5be) + 0x4b2b0000 | 0x29570000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad1f0 */
    *(uint64_t *)(frame + 0x124) = (v8_d1f0 > 0x7d6d0000 ? 1 : 0);  /* 0x1014ad204 */
    uint64_t v9_d214 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad214 */
    uint64_t v10_d21c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad21c */
    uint64_t v14_d224 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad224 */
    uint64_t v15_d22c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad22c */
    uint64_t v16_d234 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad234 */
    uint64_t v2_d23c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad23c */
    uint64_t v3_d244 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad244 */
    uint64_t v4_d24c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad24c */
    uint64_t v7_d254 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad254 */
    uint64_t v20_d25c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad25c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_d050 > 0x3aed0000 ? 1 : 0) + 0x2f10)) + (v8_d1f0 > 0x7d6d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ad264 */
    uint64_t v8_d270 = (*(uint8_t *)(v9_d214)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad270 */
    *(uint8_t *)(v10_d21c) = v8_d270;  /* 0x1014ad274 */
    uint64_t v8_d280 = (*(uint8_t *)(v9_d214 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad280 */
    *(uint8_t *)(v10_d21c + 0x1) = v8_d280;  /* 0x1014ad284 */
    uint64_t v12_d290 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x2));  /* 0x1014ad290 */
    uint64_t v8_d298 = (*(uint8_t *)(v9_d214 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad298 */
    *(uint8_t *)(v10_d21c + 0x2) = v12_d290 | v8_d298;  /* 0x1014ad2a0 */
    uint64_t v12_d2ac = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x3));  /* 0x1014ad2ac */
    uint64_t v8_d2b4 = (*(uint8_t *)(v9_d214 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2b4 */
    *(uint8_t *)(v10_d21c + 0x3) = v12_d2ac | v8_d2b4;  /* 0x1014ad2bc */
    uint64_t v8_d2c8 = (*(uint8_t *)(v9_d214 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2c8 */
    *(uint8_t *)(v10_d21c + 0x4) = v8_d2c8;  /* 0x1014ad2cc */
    uint64_t v12_d2d8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x5));  /* 0x1014ad2d8 */
    uint64_t v8_d2dc = (*(uint8_t *)(v9_d214 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2dc */
    uint64_t v8_d2e8 = (v12_d2d8 | v8_d2dc) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2e8 */
    *(uint8_t *)(v10_d21c + 0x5) = v8_d2e8;  /* 0x1014ad2ec */
    uint64_t v8_d2f8 = (*(uint8_t *)(v9_d214 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad2f8 */
    *(uint8_t *)(v10_d21c + 0x6) = v8_d2f8;  /* 0x1014ad2fc */
    uint64_t v8_d308 = (*(uint8_t *)(v9_d214 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad308 */
    *(uint8_t *)(v10_d21c + 0x7) = v8_d308;  /* 0x1014ad30c */
    uint64_t v11_d314 = (*(uint8_t *)(v9_d214 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad314 */
    uint64_t v8_d31c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x8));  /* 0x1014ad31c */
    *(uint8_t *)(v10_d21c + 0x8) = v8_d31c | v11_d314;  /* 0x1014ad324 */
    uint64_t v8_d330 = (*(uint8_t *)(v9_d214 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad330 */
    *(uint8_t *)(v10_d21c + 0x9) = v8_d330;  /* 0x1014ad334 */
    uint64_t v11_d340 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0xa));  /* 0x1014ad340 */
    uint64_t v8_d348 = (*(uint8_t *)(v9_d214 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad348 */
    uint64_t v8_d354 = (v11_d340 | v8_d348) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad354 */
    *(uint8_t *)(v10_d21c + 0xa) = v8_d354;  /* 0x1014ad358 */
    uint64_t v11_d364 = (*(uint8_t *)(v9_d214 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad364 */
    uint64_t v8_d368 = (*(uint8_t *)(v9_d214 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad368 */
    uint64_t v8_d370 = (v11_d364 | v8_d368) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad370 */
    *(uint8_t *)(v10_d21c + 0xb) = v8_d370;  /* 0x1014ad374 */
    uint64_t v8_d37c = (*(uint8_t *)(v9_d214 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad37c */
    *(uint8_t *)(v10_d21c + 0xc) = v8_d37c;  /* 0x1014ad380 */
    uint64_t v8_d38c = (*(uint8_t *)(v9_d214 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad38c */
    *(uint8_t *)(v10_d21c + 0xd) = v8_d38c;  /* 0x1014ad390 */
    uint64_t v11_d39c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0xe));  /* 0x1014ad39c */
    uint64_t v8_d3a4 = (*(uint8_t *)(v9_d214 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3a4 */
    *(uint8_t *)(v10_d21c + 0xe) = v11_d39c | v8_d3a4;  /* 0x1014ad3ac */
    uint64_t v11_d3b8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0xf));  /* 0x1014ad3b8 */
    uint64_t v8_d3bc = (*(uint8_t *)(v9_d214 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3bc */
    *(uint8_t *)(v10_d21c + 0xf) = v11_d3b8 | v8_d3bc;  /* 0x1014ad3c4 */
    uint64_t v11_d3cc = (*(uint8_t *)(v9_d214 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3cc */
    uint64_t v8_d3d4 = (*(uint8_t *)(v9_d214 + 0x10)) - v11_d3cc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3d4 */
    *(uint8_t *)(v10_d21c + 0x10) = v8_d3d4;  /* 0x1014ad3d8 */
    uint64_t v8_d3e0 = (*(uint8_t *)(v9_d214 + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3e0 */
    *(uint8_t *)(v10_d21c + 0x11) = v8_d3e0;  /* 0x1014ad3e4 */
    uint64_t v11_d3f0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x12));  /* 0x1014ad3f0 */
    uint64_t v8_d3f8 = (*(uint8_t *)(v9_d214 + 0x12)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad3f8 */
    *(uint8_t *)(v10_d21c + 0x12) = v11_d3f0 | v8_d3f8;  /* 0x1014ad400 */
    uint64_t v8_d408 = (*(uint8_t *)(v9_d214 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad408 */
    *(uint8_t *)(v10_d21c + 0x13) = v8_d408;  /* 0x1014ad40c */
    uint64_t v8_d418 = (*(uint8_t *)(v9_d214 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad418 */
    *(uint8_t *)(v10_d21c + 0x14) = v8_d418;  /* 0x1014ad41c */
    uint64_t v11_d428 = (*(uint8_t *)(v9_d214 + 0x15)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad428 */
    *(uint8_t *)(v10_d21c + 0x15) = v11_d428;  /* 0x1014ad42c */
    uint64_t v12_d438 = (*(uint8_t *)(v9_d214 + 0x16)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad438 */
    uint64_t v11_d43c = (*(uint8_t *)(v9_d214 + 0x16)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad43c */
    *(uint8_t *)(v10_d21c + 0x16) = v12_d438 & v11_d43c;  /* 0x1014ad444 */
    uint64_t v11_d44c = (*(uint8_t *)(v9_d214 + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad44c */
    *(uint8_t *)(v10_d21c + 0x17) = v11_d44c;  /* 0x1014ad450 */
    *(uint8_t *)(v10_d21c + 0x18) = *(uint8_t *)(v9_d214 + 0x18);  /* 0x1014ad45c */
    uint64_t v11_d464 = (*(uint8_t *)(v9_d214 + 0x19)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad464 */
    *(uint8_t *)(v10_d21c + 0x19) = v11_d464;  /* 0x1014ad468 */
    uint64_t v12_d474 = (*(uint8_t *)(v9_d214 + 0x1a)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad474 */
    uint64_t v11_d478 = (*(uint8_t *)(v9_d214 + 0x1a)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad478 */
    *(uint8_t *)(v10_d21c + 0x1a) = v12_d474 | v11_d478;  /* 0x1014ad480 */
    uint64_t v12_d48c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x1b));  /* 0x1014ad48c */
    uint64_t v11_d494 = (*(uint8_t *)(v9_d214 + 0x1b)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad494 */
    uint64_t v11_d49c = (v12_d48c | v11_d494) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad49c */
    *(uint8_t *)(v10_d21c + 0x1b) = v11_d49c;  /* 0x1014ad4a0 */
    uint64_t v6_d4a8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad4a8 */
    uint64_t v11_d4b0 = (*(uint8_t *)(v6_d4a8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad4b0 */
    uint64_t v24_d4b8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ad4b8 */
    *(uint8_t *)(v24_d4b8) = v11_d4b0;  /* 0x1014ad4bc */
    uint64_t v12_d4c8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v6_d4a8 + 0x1));  /* 0x1014ad4c8 */
    uint64_t v11_d4cc = (*(uint8_t *)(v6_d4a8 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad4cc */
    *(uint8_t *)(v24_d4b8 + 0x1) = v12_d4c8 | v11_d4cc;  /* 0x1014ad4d4 */
    uint64_t v13_d4e0 = (*(uint8_t *)(v6_d4a8 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad4e0 */
    uint64_t v12_d4e8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v6_d4a8 + 0x2));  /* 0x1014ad4e8 */
    *(uint8_t *)(v24_d4b8 + 0x2) = v13_d4e0 & v12_d4e8;  /* 0x1014ad4f4 */
    uint64_t v12_d500 = (*(uint8_t *)(v6_d4a8 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad500 */
    *(uint8_t *)(v24_d4b8 + 0x3) = v12_d500;  /* 0x1014ad504 */
    uint64_t v12_d50c = (*(uint8_t *)(v6_d4a8 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad50c */
    *(uint8_t *)(v24_d4b8 + 0x4) = v12_d50c;  /* 0x1014ad510 */
    uint64_t v13_d51c = (*(uint8_t *)(v6_d4a8 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad51c */
    uint64_t v12_d524 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v6_d4a8 + 0x5));  /* 0x1014ad524 */
    *(uint8_t *)(v24_d4b8 + 0x5) = v13_d51c | v12_d524;  /* 0x1014ad530 */
    uint64_t v13_d538 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v6_d4a8 + 0x6));  /* 0x1014ad538 */
    uint64_t v12_d540 = (*(uint8_t *)(v6_d4a8 + 0x6)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad540 */
    *(uint8_t *)(v24_d4b8 + 0x6) = v13_d538 & v12_d540;  /* 0x1014ad548 */
    uint64_t v12_d554 = (*(uint8_t *)(v6_d4a8 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad554 */
    *(uint8_t *)(v24_d4b8 + 0x7) = v12_d554;  /* 0x1014ad558 */
    uint64_t v5_d564 = (*(uint8_t *)(v6_d4a8 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad564 */
    uint64_t v12_d56c = (*(uint8_t *)(v6_d4a8 + 0x8)) - v5_d564 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad56c */
    *(uint8_t *)(v24_d4b8 + 0x8) = v12_d56c;  /* 0x1014ad570 */
    uint64_t v5_d57c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v6_d4a8 + 0x9));  /* 0x1014ad57c */
    uint64_t v12_d584 = (*(uint8_t *)(v6_d4a8 + 0x9)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad584 */
    *(uint8_t *)(v24_d4b8 + 0x9) = v5_d57c & v12_d584;  /* 0x1014ad58c */
    uint64_t v5_d594 = (*(uint8_t *)(v14_d224)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad594 */
    uint64_t v12_d59c = (*(uint8_t *)(v14_d224)) - v5_d594 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad59c */
    *(uint8_t *)(v15_d22c) = v12_d59c;  /* 0x1014ad5a0 */
    uint64_t v5_d5ac = (*(uint8_t *)(v14_d224 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5ac */
    uint64_t v12_d5b4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0x1));  /* 0x1014ad5b4 */
    *(uint8_t *)(v15_d22c + 0x1) = v5_d5ac | v12_d5b4;  /* 0x1014ad5c0 */
    uint64_t v12_d5cc = (*(uint8_t *)(v14_d224 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5cc */
    *(uint8_t *)(v15_d22c + 0x2) = v12_d5cc;  /* 0x1014ad5d0 */
    uint64_t v5_d5dc = (*(uint8_t *)(v14_d224 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5dc */
    uint64_t v12_d5e4 = (*(uint8_t *)(v14_d224 + 0x3)) - v5_d5dc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5e4 */
    *(uint8_t *)(v15_d22c + 0x3) = v12_d5e4;  /* 0x1014ad5e8 */
    uint64_t v5_d5f4 = (*(uint8_t *)(v14_d224 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad5f4 */
    *(uint8_t *)(v15_d22c + 0x4) = v5_d5f4;  /* 0x1014ad5f8 */
    uint64_t v5_d604 = (*(uint8_t *)(v14_d224 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad604 */
    *(uint8_t *)(v15_d22c + 0x5) = v5_d604;  /* 0x1014ad608 */
    uint64_t v6_d614 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0x6));  /* 0x1014ad614 */
    uint64_t v5_d61c = (*(uint8_t *)(v14_d224 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad61c */
    uint64_t v5_d628 = (v6_d614 | v5_d61c) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad628 */
    *(uint8_t *)(v15_d22c + 0x6) = v5_d628;  /* 0x1014ad62c */
    uint64_t v5_d638 = (*(uint8_t *)(v14_d224 + 0x7)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad638 */
    uint64_t v24_d63c = (*(uint8_t *)(v14_d224 + 0x7)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad63c */
    *(uint8_t *)(v15_d22c + 0x7) = v5_d638 & v24_d63c;  /* 0x1014ad648 */
    uint64_t v24_d654 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v14_d224 + 0x8));  /* 0x1014ad654 */
    uint64_t v5_d65c = (*(uint8_t *)(v14_d224 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad65c */
    *(uint8_t *)(v15_d22c + 0x8) = v24_d654 & v5_d65c;  /* 0x1014ad664 */
    uint64_t v24_d670 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0x9));  /* 0x1014ad670 */
    uint64_t v5_d674 = (*(uint8_t *)(v14_d224 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad674 */
    uint64_t v5_d67c = (v24_d670 | v5_d674) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad67c */
    *(uint8_t *)(v15_d22c + 0x9) = v5_d67c;  /* 0x1014ad680 */
    uint64_t v6_d68c = (*(uint8_t *)(v14_d224 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad68c */
    uint64_t v5_d694 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0xa));  /* 0x1014ad694 */
    *(uint8_t *)(v15_d22c + 0xa) = v6_d68c | v5_d694;  /* 0x1014ad6a0 */
    uint64_t v8_d6a8 = (*(uint8_t *)(v14_d224 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6a8 */
    *(uint8_t *)(v15_d22c + 0xb) = v8_d6a8;  /* 0x1014ad6ac */
    uint64_t v11_d6b4 = (*(uint8_t *)(v14_d224 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6b4 */
    uint64_t v8_d6bc = (*(uint8_t *)(v14_d224 + 0xc)) - v11_d6b4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6bc */
    *(uint8_t *)(v15_d22c + 0xc) = v8_d6bc;  /* 0x1014ad6c0 */
    uint64_t v11_d6c8 = (*(uint8_t *)(v14_d224 + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6c8 */
    uint64_t v8_d6d0 = (*(uint8_t *)(v14_d224 + 0xd)) - v11_d6c8 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6d0 */
    *(uint8_t *)(v15_d22c + 0xd) = v8_d6d0;  /* 0x1014ad6d4 */
    uint64_t v11_d6dc = (*(uint8_t *)(v14_d224 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6dc */
    uint64_t v8_d6e0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0xe));  /* 0x1014ad6e0 */
    *(uint8_t *)(v15_d22c + 0xe) = v11_d6dc | v8_d6e0;  /* 0x1014ad6ec */
    uint64_t v8_d6f8 = (*(uint8_t *)(v14_d224 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad6f8 */
    *(uint8_t *)(v15_d22c + 0xf) = v8_d6f8;  /* 0x1014ad6fc */
    uint64_t v11_d708 = (*(uint8_t *)(v14_d224 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad708 */
    *(uint8_t *)(v15_d22c + 0x10) = v11_d708;  /* 0x1014ad70c */
    /* 0x1014ad718: bfxil w11, w13, #0, #2 */
    *(uint8_t *)(v2_d23c) = *(uint8_t *)(v16_d234);  /* 0x1014ad71c */
    uint64_t v11_d724 = (*(uint8_t *)(v16_d234 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad724 */
    *(uint8_t *)(v2_d23c + 0x1) = v11_d724;  /* 0x1014ad728 */
    uint64_t v11_d734 = (*(uint8_t *)(v16_d234 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad734 */
    uint64_t v13_d738 = (*(uint8_t *)(v16_d234 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad738 */
    *(uint8_t *)(v2_d23c + 0x2) = v13_d738 | v11_d734;  /* 0x1014ad740 */
    uint64_t v13_d74c = (*(uint8_t *)(v16_d234 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad74c */
    *(uint8_t *)(v2_d23c + 0x3) = v13_d74c;  /* 0x1014ad750 */
    uint64_t v13_d758 = (*(uint8_t *)(v16_d234 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad758 */
    *(uint8_t *)(v2_d23c + 0x4) = v13_d758;  /* 0x1014ad75c */
    uint64_t v6_d768 = (*(uint8_t *)(v16_d234 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad768 */
    uint64_t v13_d770 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x5));  /* 0x1014ad770 */
    *(uint8_t *)(v2_d23c + 0x5) = v6_d768 | v13_d770;  /* 0x1014ad77c */
    uint64_t v22_d788 = (*(uint8_t *)(v16_d234 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad788 */
    uint64_t v13_d790 = (*(uint8_t *)(v16_d234 + 0x6)) - v22_d788 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad790 */
    *(uint8_t *)(v2_d23c + 0x6) = v13_d790;  /* 0x1014ad794 */
    uint64_t v5_d79c = (*(uint8_t *)(v16_d234 + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad79c */
    uint64_t v13_d7a4 = (*(uint8_t *)(v16_d234 + 0x7)) - v5_d79c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7a4 */
    *(uint8_t *)(v2_d23c + 0x7) = v13_d7a4;  /* 0x1014ad7a8 */
    uint64_t v13_d7b4 = (*(uint8_t *)(v16_d234 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7b4 */
    *(uint8_t *)(v2_d23c + 0x8) = v13_d7b4;  /* 0x1014ad7b8 */
    uint64_t v5_d7c4 = (*(uint8_t *)(v16_d234 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7c4 */
    uint64_t v13_d7c8 = (*(uint8_t *)(v16_d234 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7c8 */
    *(uint8_t *)(v2_d23c + 0x9) = v5_d7c4 | v13_d7c8;  /* 0x1014ad7d0 */
    uint64_t v5_d7dc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0xa));  /* 0x1014ad7dc */
    uint64_t v13_d7e0 = (*(uint8_t *)(v16_d234 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7e0 */
    *(uint8_t *)(v2_d23c + 0xa) = v5_d7dc | v13_d7e0;  /* 0x1014ad7e8 */
    uint64_t v5_d7f0 = (*(uint8_t *)(v16_d234 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7f0 */
    uint64_t v13_d7f8 = (*(uint8_t *)(v16_d234 + 0xb)) - v5_d7f0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad7f8 */
    *(uint8_t *)(v2_d23c + 0xb) = v13_d7f8;  /* 0x1014ad7fc */
    uint64_t v13_d808 = (*(uint8_t *)(v16_d234 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad808 */
    *(uint8_t *)(v2_d23c + 0xc) = v13_d808;  /* 0x1014ad80c */
    uint64_t v22_d814 = (*(uint8_t *)(v16_d234 + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad814 */
    uint64_t v13_d81c = (*(uint8_t *)(v16_d234 + 0xd)) - v22_d814 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad81c */
    *(uint8_t *)(v2_d23c + 0xd) = v13_d81c;  /* 0x1014ad820 */
    uint64_t v13_d82c = (*(uint8_t *)(v16_d234 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad82c */
    uint64_t v22_d830 = (*(uint8_t *)(v16_d234 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad830 */
    *(uint8_t *)(v2_d23c + 0xe) = v13_d82c & v22_d830;  /* 0x1014ad83c */
    uint64_t v22_d848 = (*(uint8_t *)(v16_d234 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad848 */
    uint64_t v13_d84c = (*(uint8_t *)(v16_d234 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad84c */
    *(uint8_t *)(v2_d23c + 0xf) = v22_d848 | v13_d84c;  /* 0x1014ad854 */
    uint64_t v6_d85c = (*(uint8_t *)(v16_d234 + 0x10)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad85c */
    uint64_t v13_d860 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v16_d234 + 0x10));  /* 0x1014ad860 */
    *(uint8_t *)(v2_d23c + 0x10) = v6_d85c & v13_d860;  /* 0x1014ad86c */
    uint64_t v13_d874 = (*(uint8_t *)(v16_d234 + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad874 */
    *(uint8_t *)(v2_d23c + 0x11) = v13_d874;  /* 0x1014ad878 */
    uint64_t v5_d880 = (*(uint8_t *)(v16_d234 + 0x12)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad880 */
    uint64_t v13_d888 = (*(uint8_t *)(v16_d234 + 0x12)) - v5_d880 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad888 */
    *(uint8_t *)(v2_d23c + 0x12) = v13_d888;  /* 0x1014ad88c */
    uint64_t v5_d898 = (*(uint8_t *)(v16_d234 + 0x13)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad898 */
    uint64_t v13_d89c = (*(uint8_t *)(v16_d234 + 0x13)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad89c */
    *(uint8_t *)(v2_d23c + 0x13) = v5_d898 & v13_d89c;  /* 0x1014ad8a4 */
    uint64_t v13_d8ac = (*(uint8_t *)(v16_d234 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8ac */
    *(uint8_t *)(v2_d23c + 0x14) = v13_d8ac;  /* 0x1014ad8b0 */
    uint64_t v5_d8bc = (*(uint8_t *)(v16_d234 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8bc */
    uint64_t v13_d8c4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x15));  /* 0x1014ad8c4 */
    *(uint8_t *)(v2_d23c + 0x15) = v13_d8c4 | v5_d8bc;  /* 0x1014ad8cc */
    uint64_t v5_d8d8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x16));  /* 0x1014ad8d8 */
    uint64_t v11_d8dc = (*(uint8_t *)(v16_d234 + 0x16)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8dc */
    uint64_t v11_d8e8 = (v5_d8d8 | v11_d8dc) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad8e8 */
    *(uint8_t *)(v2_d23c + 0x16) = v11_d8e8;  /* 0x1014ad8ec */
    uint64_t v13_d8f8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x17));  /* 0x1014ad8f8 */
    uint64_t v11_d900 = (*(uint8_t *)(v16_d234 + 0x17)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad900 */
    *(uint8_t *)(v2_d23c + 0x17) = v13_d8f8 | v11_d900;  /* 0x1014ad908 */
    uint64_t v13_d910 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x18));  /* 0x1014ad910 */
    uint64_t v11_d918 = (*(uint8_t *)(v16_d234 + 0x18)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad918 */
    *(uint8_t *)(v2_d23c + 0x18) = v13_d910 | v11_d918;  /* 0x1014ad920 */
    uint64_t v13_d92c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v16_d234 + 0x19));  /* 0x1014ad92c */
    uint64_t v11_d934 = (*(uint8_t *)(v16_d234 + 0x19)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad934 */
    *(uint8_t *)(v2_d23c + 0x19) = v13_d92c & v11_d934;  /* 0x1014ad93c */
    uint64_t v11_d948 = (*(uint8_t *)(v16_d234 + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad948 */
    *(uint8_t *)(v2_d23c + 0x1a) = v11_d948;  /* 0x1014ad94c */
    uint64_t v11_d958 = (*(uint8_t *)(v16_d234 + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad958 */
    *(uint8_t *)(v2_d23c + 0x1b) = v11_d958;  /* 0x1014ad95c */
    uint64_t v13_d968 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x1c));  /* 0x1014ad968 */
    uint64_t v11_d970 = (*(uint8_t *)(v16_d234 + 0x1c)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad970 */
    uint64_t v11_d978 = (v13_d968 | v11_d970) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad978 */
    *(uint8_t *)(v2_d23c + 0x1c) = v11_d978;  /* 0x1014ad97c */
    uint64_t v11_d984 = (*(uint8_t *)(v16_d234 + 0x1d)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad984 */
    *(uint8_t *)(v2_d23c + 0x1d) = v11_d984;  /* 0x1014ad988 */
    uint64_t v11_d994 = (*(uint8_t *)(v16_d234 + 0x1e)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad994 */
    *(uint8_t *)(v2_d23c + 0x1e) = v11_d994;  /* 0x1014ad998 */
    uint64_t v11_d9a4 = (*(uint8_t *)(v16_d234 + 0x1f)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9a4 */
    *(uint8_t *)(v2_d23c + 0x1f) = v11_d9a4;  /* 0x1014ad9a8 */
    uint64_t v11_d9b0 = (*(uint8_t *)(v3_d244)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9b0 */
    *(uint8_t *)(v4_d24c) = v11_d9b0;  /* 0x1014ad9b4 */
    uint64_t v13_d9c0 = (*(uint8_t *)(v3_d244 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9c0 */
    *(uint8_t *)(v4_d24c + 0x1) = v13_d9c0;  /* 0x1014ad9c4 */
    uint64_t v13_d9cc = (*(uint8_t *)(v3_d244 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9cc */
    *(uint8_t *)(v4_d24c + 0x2) = v13_d9cc;  /* 0x1014ad9d0 */
    uint64_t v13_d9d8 = (*(uint8_t *)(v3_d244 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9d8 */
    *(uint8_t *)(v4_d24c + 0x3) = v13_d9d8;  /* 0x1014ad9dc */
    uint64_t v6_d9e8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0x4));  /* 0x1014ad9e8 */
    uint64_t v13_d9f0 = (*(uint8_t *)(v3_d244 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ad9f0 */
    *(uint8_t *)(v4_d24c + 0x4) = v6_d9e8 | v13_d9f0;  /* 0x1014ad9f8 */
    uint64_t v13_da00 = (*(uint8_t *)(v3_d244 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada00 */
    *(uint8_t *)(v4_d24c + 0x5) = v13_da00;  /* 0x1014ada04 */
    uint64_t v6_da0c = (*(uint8_t *)(v3_d244 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada0c */
    uint64_t v13_da14 = (*(uint8_t *)(v3_d244 + 0x6)) - v6_da0c - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada14 */
    *(uint8_t *)(v4_d24c + 0x6) = v13_da14;  /* 0x1014ada18 */
    uint64_t v13_da20 = (*(uint8_t *)(v3_d244 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada20 */
    *(uint8_t *)(v4_d24c + 0x7) = v13_da20;  /* 0x1014ada24 */
    uint64_t v6_da2c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0x8));  /* 0x1014ada2c */
    uint64_t v13_da34 = (*(uint8_t *)(v3_d244 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada34 */
    uint64_t v13_da40 = (v6_da2c | v13_da34) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada40 */
    *(uint8_t *)(v4_d24c + 0x8) = v13_da40;  /* 0x1014ada44 */
    uint64_t v13_da4c = (*(uint8_t *)(v3_d244 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada4c */
    *(uint8_t *)(v4_d24c + 0x9) = v13_da4c;  /* 0x1014ada50 */
    uint64_t v13_da5c = (*(uint8_t *)(v3_d244 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada5c */
    *(uint8_t *)(v4_d24c + 0xa) = v13_da5c;  /* 0x1014ada60 */
    uint64_t v13_da68 = (*(uint8_t *)(v3_d244 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada68 */
    *(uint8_t *)(v4_d24c + 0xb) = v13_da68;  /* 0x1014ada6c */
    uint64_t v23_da7c = (*(uint8_t *)(v3_d244 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada7c */
    uint64_t v6_da80 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0xc));  /* 0x1014ada80 */
    *(uint8_t *)(v4_d24c + 0xc) = v6_da80 | v23_da7c;  /* 0x1014ada88 */
    uint64_t v0_da90 = (*(uint8_t *)(v3_d244 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada90 */
    *(uint8_t *)(v4_d24c + 0xd) = v0_da90;  /* 0x1014ada94 */
    uint64_t v8_da9c = (*(uint8_t *)(v3_d244 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ada9c */
    uint64_t v0_daa0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0xe));  /* 0x1014adaa0 */
    *(uint8_t *)(v4_d24c + 0xe) = v8_da9c | v0_daa0;  /* 0x1014adaac */
    uint64_t v8_dab8 = (*(uint8_t *)(v3_d244 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adab8 */
    *(uint8_t *)(v4_d24c + 0xf) = v8_dab8;  /* 0x1014adabc */
    uint64_t v8_dac8 = (*(uint8_t *)(v3_d244 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adac8 */
    *(uint8_t *)(v4_d24c + 0x10) = v8_dac8;  /* 0x1014adacc */
    /* 0x1014adad8: bfxil w8, w0, #0, #4 */
    *(uint8_t *)(v4_d24c + 0x11) = *(uint8_t *)(v3_d244 + 0x11);  /* 0x1014adadc */
    uint64_t v0_dae8 = (*(uint8_t *)(v3_d244 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adae8 */
    *(uint8_t *)(v4_d24c + 0x12) = v0_dae8;  /* 0x1014adaec */
    uint64_t v0_daf4 = (*(uint8_t *)(v3_d244 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adaf4 */
    *(uint8_t *)(v4_d24c + 0x13) = v0_daf4;  /* 0x1014adaf8 */
    uint64_t v17_db00 = (*(uint8_t *)(v3_d244 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb00 */
    *(uint8_t *)(v4_d24c + 0x14) = v17_db00;  /* 0x1014adb04 */
    uint64_t v0_db0c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0x15));  /* 0x1014adb0c */
    uint64_t v17_db10 = (*(uint8_t *)(v3_d244 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb10 */
    uint64_t v17_db1c = (v0_db0c | v17_db10) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb1c */
    *(uint8_t *)(v4_d24c + 0x15) = v17_db1c;  /* 0x1014adb20 */
    uint64_t v6_db28 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014adb28 */
    uint64_t v0_db30 = (*(uint8_t *)(v6_db28)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb30 */
    uint64_t v17_db38 = (*(uint8_t *)(v6_db28)) - v0_db30 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb38 */
    uint64_t v23_db40 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014adb40 */
    *(uint8_t *)(v23_db40) = v17_db38;  /* 0x1014adb44 */
    uint64_t v5_db50 = (*(uint8_t *)(v6_db28 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb50 */
    uint64_t v0_db58 = (*(uint8_t *)(v6_db28 + 0x1)) - v5_db50 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb58 */
    *(uint8_t *)(v23_db40 + 0x1) = v0_db58;  /* 0x1014adb5c */
    uint64_t v0_db68 = (*(uint8_t *)(v6_db28 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb68 */
    *(uint8_t *)(v23_db40 + 0x2) = v0_db68;  /* 0x1014adb6c */
    uint64_t v0_db78 = (*(uint8_t *)(v6_db28 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb78 */
    *(uint8_t *)(v23_db40 + 0x3) = v0_db78;  /* 0x1014adb7c */
    uint64_t v0_db84 = (*(uint8_t *)(v6_db28 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb84 */
    *(uint8_t *)(v23_db40 + 0x4) = v0_db84;  /* 0x1014adb88 */
    uint64_t v5_db94 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v6_db28 + 0x5));  /* 0x1014adb94 */
    uint64_t v0_db98 = (*(uint8_t *)(v6_db28 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adb98 */
    uint64_t v0_dba4 = (v5_db94 | v0_db98) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adba4 */
    *(uint8_t *)(v23_db40 + 0x5) = v0_dba4;  /* 0x1014adba8 */
    uint64_t v12_dbb0 = (*(uint8_t *)(v6_db28 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbb0 */
    uint64_t v12_dbb8 = (*(uint8_t *)(v6_db28 + 0x6)) - v12_dbb0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbb8 */
    *(uint8_t *)(v23_db40 + 0x6) = v12_dbb8;  /* 0x1014adbbc */
    uint64_t v0_dbc8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v6_db28 + 0x7));  /* 0x1014adbc8 */
    uint64_t v12_dbcc = (*(uint8_t *)(v6_db28 + 0x7)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbcc */
    *(uint8_t *)(v23_db40 + 0x7) = v12_dbcc & v0_dbc8;  /* 0x1014adbd8 */
    uint64_t v12_dbe4 = (*(uint8_t *)(v6_db28 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbe4 */
    uint64_t v0_dbe8 = (*(uint8_t *)(v6_db28 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbe8 */
    *(uint8_t *)(v23_db40 + 0x8) = v12_dbe4 & v0_dbe8;  /* 0x1014adbf4 */
    uint64_t v12_dbfc = (*(uint8_t *)(v6_db28 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adbfc */
    *(uint8_t *)(v23_db40 + 0x9) = v12_dbfc;  /* 0x1014adc00 */
    uint64_t v0_dc0c = (*(uint8_t *)(v7_d254)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc0c */
    uint64_t v12_dc10 = (*(uint8_t *)(v7_d254)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc10 */
    uint64_t v12_dc18 = (v0_dc0c | v12_dc10) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc18 */
    *(uint8_t *)(v20_d25c) = v12_dc18;  /* 0x1014adc1c */
    uint64_t v12_dc28 = (*(uint8_t *)(v7_d254 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc28 */
    *(uint8_t *)(v20_d25c + 0x1) = v12_dc28;  /* 0x1014adc2c */
    uint64_t v13_dc38 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x2));  /* 0x1014adc38 */
    uint64_t v12_dc40 = (*(uint8_t *)(v7_d254 + 0x2)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc40 */
    *(uint8_t *)(v20_d25c + 0x2) = v13_dc38 | v12_dc40;  /* 0x1014adc48 */
    uint64_t v13_dc50 = (*(uint8_t *)(v7_d254 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc50 */
    uint64_t v12_dc58 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x3));  /* 0x1014adc58 */
    *(uint8_t *)(v20_d25c + 0x3) = v12_dc58 | v13_dc50;  /* 0x1014adc60 */
    uint64_t v12_dc68 = (*(uint8_t *)(v7_d254 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc68 */
    *(uint8_t *)(v20_d25c + 0x4) = v12_dc68;  /* 0x1014adc6c */
    uint64_t v13_dc74 = (*(uint8_t *)(v7_d254 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc74 */
    uint64_t v12_dc7c = (*(uint8_t *)(v7_d254 + 0x5)) - v13_dc74 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc7c */
    *(uint8_t *)(v20_d25c + 0x5) = v12_dc7c;  /* 0x1014adc80 */
    uint64_t v13_dc88 = (*(uint8_t *)(v7_d254 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adc88 */
    uint64_t v12_dc90 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x6));  /* 0x1014adc90 */
    *(uint8_t *)(v20_d25c + 0x6) = v12_dc90 | v13_dc88;  /* 0x1014adc98 */
    uint64_t v12_dca0 = (*(uint8_t *)(v7_d254 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adca0 */
    *(uint8_t *)(v20_d25c + 0x7) = v12_dca0;  /* 0x1014adca4 */
    uint64_t v12_dcac = (*(uint8_t *)(v7_d254 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcac */
    *(uint8_t *)(v20_d25c + 0x8) = v12_dcac;  /* 0x1014adcb0 */
    uint64_t v13_dcbc = (*(uint8_t *)(v7_d254 + 0x9)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcbc */
    uint64_t v12_dcc4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v7_d254 + 0x9));  /* 0x1014adcc4 */
    *(uint8_t *)(v20_d25c + 0x9) = v13_dcbc & v12_dcc4;  /* 0x1014adcd0 */
    uint64_t v12_dcdc = (*(uint8_t *)(v7_d254 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcdc */
    uint64_t v13_dce0 = (*(uint8_t *)(v7_d254 + 0xa)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adce0 */
    *(uint8_t *)(v20_d25c + 0xa) = v12_dcdc | v13_dce0;  /* 0x1014adcec */
    uint64_t v13_dcf4 = (*(uint8_t *)(v7_d254 + 0xb)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adcf4 */
    uint64_t v12_dcf8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v7_d254 + 0xb));  /* 0x1014adcf8 */
    *(uint8_t *)(v20_d25c + 0xb) = v13_dcf4 & v12_dcf8;  /* 0x1014add04 */
    uint64_t v11_dd0c = (*(uint8_t *)(v7_d254 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add0c */
    *(uint8_t *)(v20_d25c + 0xc) = v11_dd0c;  /* 0x1014add10 */
    uint64_t v11_dd1c = (*(uint8_t *)(v7_d254 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add1c */
    *(uint8_t *)(v20_d25c + 0xd) = v11_dd1c;  /* 0x1014add20 */
    uint64_t v8_dd28 = (*(uint8_t *)(v7_d254 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add28 */
    uint64_t v11_dd30 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v7_d254 + 0xe));  /* 0x1014add30 */
    *(uint8_t *)(v20_d25c + 0xe) = v8_dd28 & v11_dd30;  /* 0x1014add3c */
    uint64_t v11_dd48 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0xf));  /* 0x1014add48 */
    uint64_t v8_dd50 = (*(uint8_t *)(v7_d254 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add50 */
    *(uint8_t *)(v20_d25c + 0xf) = v11_dd48 | v8_dd50;  /* 0x1014add58 */
    uint64_t v8_dd60 = (*(uint8_t *)(v7_d254 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add60 */
    *(uint8_t *)(v20_d25c + 0x10) = v8_dd60;  /* 0x1014add64 */
    uint64_t v11_dd6c = (*(uint8_t *)(v7_d254 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add6c */
    uint64_t v8_dd74 = (*(uint8_t *)(v7_d254 + 0x11)) - v11_dd6c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add74 */
    *(uint8_t *)(v20_d25c + 0x11) = v8_dd74;  /* 0x1014add78 */
    /* 0x1014add84: bfxil w11, w8, #0, #5 */
    *(uint8_t *)(v20_d25c + 0x12) = *(uint8_t *)(v7_d254 + 0x12);  /* 0x1014add88 */
    uint64_t v8_dd94 = (*(uint8_t *)(v7_d254 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014add94 */
    *(uint8_t *)(v20_d25c + 0x13) = v8_dd94;  /* 0x1014add98 */
    uint64_t v8_dda0 = (*(uint8_t *)(v7_d254 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adda0 */
    *(uint8_t *)(v20_d25c + 0x14) = v8_dda0;  /* 0x1014adda4 */
    uint64_t v8_ddd0 = (*(uint8_t *)(v9_d214)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014addd0 */
    *(uint8_t *)(v10_d21c) = v8_ddd0;  /* 0x1014addd4 */
    uint64_t v0_ddf0 = (*(uint8_t *)(v9_d214 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014addf0 */
    *(uint8_t *)(v10_d21c + 0x1) = v0_ddf0;  /* 0x1014addf4 */
    uint64_t v0_de04 = (*(uint8_t *)(v9_d214 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade04 */
    *(uint8_t *)(v10_d21c + 0x2) = v0_de04;  /* 0x1014ade08 */
    uint64_t v1_de14 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v9_d214 + 0x3));  /* 0x1014ade14 */
    uint64_t v0_de1c = (*(uint8_t *)(v9_d214 + 0x3)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade1c */
    *(uint8_t *)(v10_d21c + 0x3) = v1_de14 & v0_de1c;  /* 0x1014ade24 */
    uint64_t v1_de38 = (*(uint8_t *)(v9_d214 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade38 */
    *(uint8_t *)(v10_d21c + 0x4) = v1_de38;  /* 0x1014ade3c */
    uint64_t v5_de44 = (*(uint8_t *)(v9_d214 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade44 */
    uint64_t v1_de4c = (*(uint8_t *)(v9_d214 + 0x5)) - v5_de44 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade4c */
    *(uint8_t *)(v10_d21c + 0x5) = v1_de4c;  /* 0x1014ade50 */
    uint64_t v13_de64 = (*(uint8_t *)(v9_d214 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade64 */
    *(uint8_t *)(v10_d21c + 0x6) = v13_de64;  /* 0x1014ade68 */
    uint64_t v13_de74 = (*(uint8_t *)(v9_d214 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade74 */
    *(uint8_t *)(v10_d21c + 0x7) = v13_de74;  /* 0x1014ade78 */
    uint64_t v13_de84 = (*(uint8_t *)(v9_d214 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade84 */
    uint64_t v0_de88 = (*(uint8_t *)(v9_d214 + 0x8)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ade88 */
    *(uint8_t *)(v10_d21c + 0x8) = v13_de84 & v0_de88;  /* 0x1014ade94 */
    uint64_t v0_dea0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x9));  /* 0x1014adea0 */
    uint64_t v13_dea8 = (*(uint8_t *)(v9_d214 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adea8 */
    *(uint8_t *)(v10_d21c + 0x9) = v0_dea0 | v13_dea8;  /* 0x1014adeb4 */
    uint64_t v12_decc = (*(uint8_t *)(v9_d214 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adecc */
    *(uint8_t *)(v10_d21c + 0xa) = v12_decc;  /* 0x1014aded0 */
    uint64_t v12_ded8 = (*(uint8_t *)(v9_d214 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aded8 */
    *(uint8_t *)(v10_d21c + 0xb) = v12_ded8;  /* 0x1014adedc */
    uint64_t v12_dee4 = (*(uint8_t *)(v9_d214 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adee4 */
    *(uint8_t *)(v10_d21c + 0xc) = v12_dee4;  /* 0x1014adee8 */
    uint64_t v12_def4 = (*(uint8_t *)(v9_d214 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adef4 */
    *(uint8_t *)(v10_d21c + 0xd) = v12_def4;  /* 0x1014adef8 */
    uint64_t v12_df04 = (*(uint8_t *)(v9_d214 + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf04 */
    *(uint8_t *)(v10_d21c + 0xe) = v12_df04;  /* 0x1014adf08 */
    uint64_t v12_df14 = (*(uint8_t *)(v9_d214 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf14 */
    *(uint8_t *)(v10_d21c + 0xf) = v12_df14;  /* 0x1014adf18 */
    uint64_t v13_df24 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x10));  /* 0x1014adf24 */
    uint64_t v12_df2c = (*(uint8_t *)(v9_d214 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf2c */
    uint64_t v12_df38 = (v13_df24 | v12_df2c) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf38 */
    *(uint8_t *)(v10_d21c + 0x10) = v12_df38;  /* 0x1014adf3c */
    uint64_t v13_df48 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x11));  /* 0x1014adf48 */
    uint64_t v12_df4c = (*(uint8_t *)(v9_d214 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf4c */
    *(uint8_t *)(v10_d21c + 0x11) = v13_df48 | v12_df4c;  /* 0x1014adf54 */
    uint64_t v12_df60 = (*(uint8_t *)(v9_d214 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf60 */
    *(uint8_t *)(v10_d21c + 0x12) = v12_df60;  /* 0x1014adf64 */
    uint64_t v12_df6c = (*(uint8_t *)(v9_d214 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf6c */
    *(uint8_t *)(v10_d21c + 0x13) = v12_df6c;  /* 0x1014adf70 */
    uint64_t v1_df7c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v9_d214 + 0x14));  /* 0x1014adf7c */
    uint64_t v12_df88 = (*(uint8_t *)(v9_d214 + 0x14)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf88 */
    uint64_t v12_df94 = (v1_df7c | v12_df88) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adf94 */
    *(uint8_t *)(v10_d21c + 0x14) = v12_df94;  /* 0x1014adf98 */
    uint64_t v1_dfa4 = (*(uint8_t *)(v9_d214 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfa4 */
    uint64_t v12_dfa8 = (*(uint8_t *)(v9_d214 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfa8 */
    uint64_t v12_dfb4 = (v1_dfa4 | v12_dfa8) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfb4 */
    *(uint8_t *)(v10_d21c + 0x15) = v12_dfb4;  /* 0x1014adfb8 */
    uint64_t v12_dfc0 = (*(uint8_t *)(v9_d214 + 0x16)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfc0 */
    *(uint8_t *)(v10_d21c + 0x16) = v12_dfc0;  /* 0x1014adfc4 */
    uint64_t v12_dfcc = (*(uint8_t *)(v9_d214 + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfcc */
    *(uint8_t *)(v10_d21c + 0x17) = v12_dfcc;  /* 0x1014adfd0 */
    *(uint8_t *)(v10_d21c + 0x18) = *(uint8_t *)(v9_d214 + 0x18);  /* 0x1014adfdc */
    uint64_t v1_dfe4 = (*(uint8_t *)(v9_d214 + 0x19)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfe4 */
    uint64_t v12_dfec = (*(uint8_t *)(v9_d214 + 0x19)) - v1_dfe4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adfec */
    *(uint8_t *)(v10_d21c + 0x19) = v12_dfec;  /* 0x1014adff0 */
    uint64_t v12_dff8 = (*(uint8_t *)(v9_d214 + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014adff8 */
    *(uint8_t *)(v10_d21c + 0x1a) = v12_dff8;  /* 0x1014adffc */
    uint64_t v12_e008 = (*(uint8_t *)(v9_d214 + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae008 */
    *(uint8_t *)(v10_d21c + 0x1b) = v12_e008;  /* 0x1014ae00c */
    uint64_t v8_e014 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae014 */
    uint64_t v12_e020 = (*(uint8_t *)(v8_e014)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae020 */
    uint64_t v24_e028 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae028 */
    *(uint8_t *)(v24_e028) = v12_e020;  /* 0x1014ae02c */
    uint64_t v1_e038 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v8_e014 + 0x1));  /* 0x1014ae038 */
    uint64_t v12_e040 = (*(uint8_t *)(v8_e014 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae040 */
    uint64_t v12_e04c = (v1_e038 | v12_e040) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae04c */
    *(uint8_t *)(v24_e028 + 0x1) = v12_e04c;  /* 0x1014ae050 */
    uint64_t v12_e05c = (*(uint8_t *)(v8_e014 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae05c */
    *(uint8_t *)(v24_e028 + 0x2) = v12_e05c;  /* 0x1014ae060 */
    uint64_t v5_e06c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v8_e014 + 0x3));  /* 0x1014ae06c */
    uint64_t v12_e074 = (*(uint8_t *)(v8_e014 + 0x3)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae074 */
    *(uint8_t *)(v24_e028 + 0x3) = v5_e06c & v12_e074;  /* 0x1014ae07c */
    uint64_t v5_e084 = (*(uint8_t *)(v8_e014 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae084 */
    uint64_t v12_e08c = (*(uint8_t *)(v8_e014 + 0x4)) - v5_e084 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae08c */
    *(uint8_t *)(v24_e028 + 0x4) = v12_e08c;  /* 0x1014ae090 */
    uint64_t v5_e09c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v8_e014 + 0x5));  /* 0x1014ae09c */
    uint64_t v12_e0a4 = (*(uint8_t *)(v8_e014 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0a4 */
    *(uint8_t *)(v24_e028 + 0x5) = v5_e09c | v12_e0a4;  /* 0x1014ae0ac */
    uint64_t v5_e0b4 = (*(uint8_t *)(v8_e014 + 0x6)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0b4 */
    uint64_t v12_e0b8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v8_e014 + 0x6));  /* 0x1014ae0b8 */
    *(uint8_t *)(v24_e028 + 0x6) = v5_e0b4 & v12_e0b8;  /* 0x1014ae0c4 */
    uint64_t v1_e0d0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v8_e014 + 0x7));  /* 0x1014ae0d0 */
    uint64_t v12_e0d8 = (*(uint8_t *)(v8_e014 + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0d8 */
    uint64_t v12_e0e0 = (v1_e0d0 | v12_e0d8) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0e0 */
    *(uint8_t *)(v24_e028 + 0x7) = v12_e0e0;  /* 0x1014ae0e4 */
    uint64_t v12_e0f0 = (*(uint8_t *)(v8_e014 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae0f0 */
    *(uint8_t *)(v24_e028 + 0x8) = v12_e0f0;  /* 0x1014ae0f4 */
    uint64_t v22_e100 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v8_e014 + 0x9));  /* 0x1014ae100 */
    uint64_t v6_e108 = (*(uint8_t *)(v8_e014 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae108 */
    uint64_t v6_e110 = (v22_e100 | v6_e108) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae110 */
    *(uint8_t *)(v24_e028 + 0x9) = v6_e110;  /* 0x1014ae114 */
    uint64_t v6_e120 = (*(uint8_t *)(v14_d224)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae120 */
    uint64_t v22_e124 = (*(uint8_t *)(v14_d224)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae124 */
    *(uint8_t *)(v15_d22c) = v6_e120 & v22_e124;  /* 0x1014ae130 */
    uint64_t v6_e13c = (*(uint8_t *)(v14_d224 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae13c */
    *(uint8_t *)(v15_d22c + 0x1) = v6_e13c;  /* 0x1014ae140 */
    uint64_t v22_e14c = (*(uint8_t *)(v14_d224 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae14c */
    uint64_t v6_e154 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v14_d224 + 0x2));  /* 0x1014ae154 */
    *(uint8_t *)(v15_d22c + 0x2) = v22_e14c & v6_e154;  /* 0x1014ae160 */
    uint64_t v11_e168 = (*(uint8_t *)(v14_d224 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae168 */
    uint64_t v6_e170 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0x3));  /* 0x1014ae170 */
    *(uint8_t *)(v15_d22c + 0x3) = v11_e168 | v6_e170;  /* 0x1014ae17c */
    uint64_t v11_e184 = (*(uint8_t *)(v14_d224 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae184 */
    *(uint8_t *)(v15_d22c + 0x4) = v11_e184;  /* 0x1014ae188 */
    uint64_t v11_e190 = (*(uint8_t *)(v14_d224 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae190 */
    *(uint8_t *)(v15_d22c + 0x5) = v11_e190;  /* 0x1014ae194 */
    uint64_t v13_e19c = (*(uint8_t *)(v14_d224 + 0x6)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae19c */
    uint64_t v11_e1a4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0x6));  /* 0x1014ae1a4 */
    *(uint8_t *)(v15_d22c + 0x6) = v11_e1a4 | v13_e19c;  /* 0x1014ae1ac */
    uint64_t v11_e1b4 = (*(uint8_t *)(v14_d224 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1b4 */
    *(uint8_t *)(v15_d22c + 0x7) = v11_e1b4;  /* 0x1014ae1b8 */
    uint64_t v11_e1c4 = (*(uint8_t *)(v14_d224 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1c4 */
    *(uint8_t *)(v15_d22c + 0x8) = v11_e1c4;  /* 0x1014ae1c8 */
    uint64_t v11_e1d4 = (*(uint8_t *)(v14_d224 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1d4 */
    *(uint8_t *)(v15_d22c + 0x9) = v11_e1d4;  /* 0x1014ae1d8 */
    uint64_t v11_e1e0 = (*(uint8_t *)(v14_d224 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1e0 */
    *(uint8_t *)(v15_d22c + 0xa) = v11_e1e0;  /* 0x1014ae1e4 */
    uint64_t v5_e1f0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0xb));  /* 0x1014ae1f0 */
    uint64_t v13_e1f8 = (*(uint8_t *)(v14_d224 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae1f8 */
    *(uint8_t *)(v15_d22c + 0xb) = v5_e1f0 | v13_e1f8;  /* 0x1014ae200 */
    uint64_t v5_e208 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0xc));  /* 0x1014ae208 */
    uint64_t v13_e20c = (*(uint8_t *)(v14_d224 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae20c */
    uint64_t v13_e218 = (v5_e208 | v13_e20c) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae218 */
    *(uint8_t *)(v15_d22c + 0xc) = v13_e218;  /* 0x1014ae21c */
    uint64_t v13_e228 = (*(uint8_t *)(v14_d224 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae228 */
    *(uint8_t *)(v15_d22c + 0xd) = v13_e228;  /* 0x1014ae22c */
    uint64_t v6_e238 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v14_d224 + 0xe));  /* 0x1014ae238 */
    uint64_t v13_e23c = (*(uint8_t *)(v14_d224 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae23c */
    uint64_t v13_e244 = (v6_e238 | v13_e23c) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae244 */
    *(uint8_t *)(v15_d22c + 0xe) = v13_e244;  /* 0x1014ae248 */
    uint64_t v13_e254 = (*(uint8_t *)(v14_d224 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae254 */
    *(uint8_t *)(v15_d22c + 0xf) = v13_e254;  /* 0x1014ae258 */
    uint64_t v13_e264 = (*(uint8_t *)(v14_d224 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae264 */
    *(uint8_t *)(v15_d22c + 0x10) = v13_e264;  /* 0x1014ae268 */
    uint64_t v13_e270 = (*(uint8_t *)(v16_d234)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae270 */
    *(uint8_t *)(v2_d23c) = v13_e270;  /* 0x1014ae274 */
    uint64_t v6_e280 = (*(uint8_t *)(v16_d234 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae280 */
    uint64_t v13_e284 = (*(uint8_t *)(v16_d234 + 0x1)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae284 */
    *(uint8_t *)(v2_d23c + 0x1) = v6_e280 | v13_e284;  /* 0x1014ae28c */
    uint64_t v6_e298 = (*(uint8_t *)(v16_d234 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae298 */
    uint64_t v13_e29c = (*(uint8_t *)(v16_d234 + 0x2)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae29c */
    *(uint8_t *)(v2_d23c + 0x2) = v6_e298 & v13_e29c;  /* 0x1014ae2a4 */
    uint64_t v13_e2b0 = (*(uint8_t *)(v16_d234 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2b0 */
    *(uint8_t *)(v2_d23c + 0x3) = v13_e2b0;  /* 0x1014ae2b4 */
    uint64_t v27_e2c0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x4));  /* 0x1014ae2c0 */
    uint64_t v13_e2c4 = (*(uint8_t *)(v16_d234 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2c4 */
    *(uint8_t *)(v2_d23c + 0x4) = v27_e2c0 | v13_e2c4;  /* 0x1014ae2cc */
    uint64_t v28_e2d8 = (*(uint8_t *)(v16_d234 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2d8 */
    uint64_t v27_e2e0 = (*(uint8_t *)(v16_d234 + 0x5)) - v28_e2d8 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2e0 */
    *(uint8_t *)(v2_d23c + 0x5) = v27_e2e0;  /* 0x1014ae2e4 */
    uint64_t v27_e2f0 = (*(uint8_t *)(v16_d234 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae2f0 */
    *(uint8_t *)(v2_d23c + 0x6) = v27_e2f0;  /* 0x1014ae2f4 */
    uint64_t v27_e300 = (*(uint8_t *)(v16_d234 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae300 */
    *(uint8_t *)(v2_d23c + 0x7) = v27_e300;  /* 0x1014ae304 */
    uint64_t v26_e310 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x8));  /* 0x1014ae310 */
    uint64_t v25_e318 = (*(uint8_t *)(v16_d234 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae318 */
    uint64_t v25_e324 = (v26_e310 | v25_e318) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae324 */
    *(uint8_t *)(v2_d23c + 0x8) = v25_e324;  /* 0x1014ae328 */
    uint64_t v25_e330 = (*(uint8_t *)(v16_d234 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae330 */
    *(uint8_t *)(v2_d23c + 0x9) = v25_e330;  /* 0x1014ae334 */
    uint64_t v25_e33c = (*(uint8_t *)(v16_d234 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae33c */
    *(uint8_t *)(v2_d23c + 0xa) = v25_e33c;  /* 0x1014ae340 */
    uint64_t v25_e34c = (*(uint8_t *)(v16_d234 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae34c */
    *(uint8_t *)(v2_d23c + 0xb) = v25_e34c;  /* 0x1014ae350 */
    uint64_t v26_e35c = (*(uint8_t *)(v16_d234 + 0xc)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae35c */
    uint64_t v8_e360 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0xc));  /* 0x1014ae360 */
    *(uint8_t *)(v2_d23c + 0xc) = v26_e35c | v8_e360;  /* 0x1014ae36c */
    uint64_t v8_e378 = (*(uint8_t *)(v16_d234 + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae378 */
    *(uint8_t *)(v2_d23c + 0xd) = v8_e378;  /* 0x1014ae37c */
    uint64_t v8_e388 = (*(uint8_t *)(v16_d234 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae388 */
    uint64_t v25_e38c = (*(uint8_t *)(v16_d234 + 0xe)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae38c */
    *(uint8_t *)(v2_d23c + 0xe) = v8_e388 & v25_e38c;  /* 0x1014ae398 */
    uint64_t v25_e3a4 = (*(uint8_t *)(v16_d234 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3a4 */
    uint64_t v8_e3a8 = (*(uint8_t *)(v16_d234 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3a8 */
    *(uint8_t *)(v2_d23c + 0xf) = v25_e3a4 | v8_e3a8;  /* 0x1014ae3b0 */
    uint64_t v25_e3bc = (*(uint8_t *)(v16_d234 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3bc */
    uint64_t v8_e3c4 = (*(uint8_t *)(v16_d234 + 0x10)) - v25_e3bc - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3c4 */
    *(uint8_t *)(v2_d23c + 0x10) = v8_e3c4;  /* 0x1014ae3c8 */
    uint64_t v6_e3d0 = (*(uint8_t *)(v16_d234 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3d0 */
    uint64_t v8_e3d8 = (*(uint8_t *)(v16_d234 + 0x11)) - v6_e3d0 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3d8 */
    *(uint8_t *)(v2_d23c + 0x11) = v8_e3d8;  /* 0x1014ae3dc */
    uint64_t v8_e3e8 = (*(uint8_t *)(v16_d234 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3e8 */
    *(uint8_t *)(v2_d23c + 0x12) = v8_e3e8;  /* 0x1014ae3ec */
    uint64_t v6_e3f4 = (*(uint8_t *)(v16_d234 + 0x13)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3f4 */
    uint64_t v8_e3fc = (*(uint8_t *)(v16_d234 + 0x13)) - v6_e3f4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae3fc */
    *(uint8_t *)(v2_d23c + 0x13) = v8_e3fc;  /* 0x1014ae400 */
    uint64_t v6_e40c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x14));  /* 0x1014ae40c */
    uint64_t v8_e410 = (*(uint8_t *)(v16_d234 + 0x14)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae410 */
    uint64_t v8_e41c = (v6_e40c | v8_e410) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae41c */
    *(uint8_t *)(v2_d23c + 0x14) = v8_e41c;  /* 0x1014ae420 */
    uint64_t v17_e42c = (*(uint8_t *)(v16_d234 + 0x15)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae42c */
    uint64_t v8_e434 = (*(uint8_t *)(v16_d234 + 0x15)) - v17_e42c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae434 */
    *(uint8_t *)(v2_d23c + 0x15) = v8_e434;  /* 0x1014ae438 */
    uint64_t v17_e440 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x16));  /* 0x1014ae440 */
    uint64_t v8_e444 = (*(uint8_t *)(v16_d234 + 0x16)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae444 */
    *(uint8_t *)(v2_d23c + 0x16) = v17_e440 | v8_e444;  /* 0x1014ae44c */
    uint64_t v17_e454 = (*(uint8_t *)(v16_d234 + 0x17)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae454 */
    uint64_t v8_e45c = (*(uint8_t *)(v16_d234 + 0x17)) - v17_e454 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae45c */
    *(uint8_t *)(v2_d23c + 0x17) = v8_e45c;  /* 0x1014ae460 */
    uint64_t v8_e46c = (*(uint8_t *)(v16_d234 + 0x18)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae46c */
    *(uint8_t *)(v2_d23c + 0x18) = v8_e46c;  /* 0x1014ae470 */
    uint64_t v8_e47c = (*(uint8_t *)(v16_d234 + 0x19)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae47c */
    *(uint8_t *)(v2_d23c + 0x19) = v8_e47c;  /* 0x1014ae480 */
    uint64_t v8_e48c = (*(uint8_t *)(v16_d234 + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae48c */
    *(uint8_t *)(v2_d23c + 0x1a) = v8_e48c;  /* 0x1014ae490 */
    uint64_t v8_e498 = (*(uint8_t *)(v16_d234 + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae498 */
    *(uint8_t *)(v2_d23c + 0x1b) = v8_e498;  /* 0x1014ae49c */
    uint64_t v17_e4a4 = (*(uint8_t *)(v16_d234 + 0x1c)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4a4 */
    uint64_t v8_e4ac = (*(uint8_t *)(v16_d234 + 0x1c)) - v17_e4a4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4ac */
    *(uint8_t *)(v2_d23c + 0x1c) = v8_e4ac;  /* 0x1014ae4b0 */
    uint64_t v17_e4b8 = (*(uint8_t *)(v16_d234 + 0x1d)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4b8 */
    uint64_t v8_e4c0 = (*(uint8_t *)(v16_d234 + 0x1d)) - v17_e4b8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4c0 */
    *(uint8_t *)(v2_d23c + 0x1d) = v8_e4c0;  /* 0x1014ae4c4 */
    uint64_t v17_e4d0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v16_d234 + 0x1e));  /* 0x1014ae4d0 */
    uint64_t v8_e4d8 = (*(uint8_t *)(v16_d234 + 0x1e)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4d8 */
    *(uint8_t *)(v2_d23c + 0x1e) = v17_e4d0 | v8_e4d8;  /* 0x1014ae4e0 */
    uint64_t v13_e4e8 = (*(uint8_t *)(v16_d234 + 0x1f)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4e8 */
    uint64_t v8_e4f0 = (*(uint8_t *)(v16_d234 + 0x1f)) - v13_e4e8 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae4f0 */
    *(uint8_t *)(v2_d23c + 0x1f) = v8_e4f0;  /* 0x1014ae4f4 */
    uint64_t v8_e500 = (*(uint8_t *)(v3_d244)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae500 */
    uint64_t v13_e504 = (*(uint8_t *)(v3_d244)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae504 */
    *(uint8_t *)(v4_d24c) = v8_e500 & v13_e504;  /* 0x1014ae510 */
    uint64_t v8_e51c = (*(uint8_t *)(v3_d244 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae51c */
    *(uint8_t *)(v4_d24c + 0x1) = v8_e51c;  /* 0x1014ae520 */
    uint64_t v8_e528 = (*(uint8_t *)(v3_d244 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae528 */
    *(uint8_t *)(v4_d24c + 0x2) = v8_e528;  /* 0x1014ae52c */
    uint64_t v17_e538 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0x3));  /* 0x1014ae538 */
    uint64_t v13_e540 = (*(uint8_t *)(v3_d244 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae540 */
    *(uint8_t *)(v4_d24c + 0x3) = v17_e538 | v13_e540;  /* 0x1014ae548 */
    uint64_t v13_e554 = (*(uint8_t *)(v3_d244 + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae554 */
    *(uint8_t *)(v4_d24c + 0x4) = v13_e554;  /* 0x1014ae558 */
    uint64_t v13_e564 = (*(uint8_t *)(v3_d244 + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae564 */
    *(uint8_t *)(v4_d24c + 0x5) = v13_e564;  /* 0x1014ae568 */
    uint64_t v13_e570 = (*(uint8_t *)(v3_d244 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae570 */
    *(uint8_t *)(v4_d24c + 0x6) = v13_e570;  /* 0x1014ae574 */
    uint64_t v13_e57c = (*(uint8_t *)(v3_d244 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae57c */
    *(uint8_t *)(v4_d24c + 0x7) = v13_e57c;  /* 0x1014ae580 */
    uint64_t v13_e588 = (*(uint8_t *)(v3_d244 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae588 */
    *(uint8_t *)(v4_d24c + 0x8) = v13_e588;  /* 0x1014ae58c */
    uint64_t v17_e594 = (*(uint8_t *)(v3_d244 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae594 */
    uint64_t v13_e59c = (*(uint8_t *)(v3_d244 + 0x9)) - v17_e594 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae59c */
    *(uint8_t *)(v4_d24c + 0x9) = v13_e59c;  /* 0x1014ae5a0 */
    uint64_t v13_e5ac = (*(uint8_t *)(v3_d244 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5ac */
    *(uint8_t *)(v4_d24c + 0xa) = v13_e5ac;  /* 0x1014ae5b0 */
    uint64_t v13_e5b8 = (*(uint8_t *)(v3_d244 + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5b8 */
    *(uint8_t *)(v4_d24c + 0xb) = v13_e5b8;  /* 0x1014ae5bc */
    uint64_t v13_e5c4 = (*(uint8_t *)(v3_d244 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5c4 */
    *(uint8_t *)(v4_d24c + 0xc) = v13_e5c4;  /* 0x1014ae5c8 */
    uint64_t v17_e5d4 = (*(uint8_t *)(v3_d244 + 0xd)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5d4 */
    uint64_t v13_e5dc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0xd));  /* 0x1014ae5dc */
    *(uint8_t *)(v4_d24c + 0xd) = v17_e5d4 | v13_e5dc;  /* 0x1014ae5e8 */
    uint64_t v17_e5f0 = (*(uint8_t *)(v3_d244 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae5f0 */
    uint64_t v13_e5f4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0xe));  /* 0x1014ae5f4 */
    *(uint8_t *)(v4_d24c + 0xe) = v13_e5f4 | v17_e5f0;  /* 0x1014ae5fc */
    uint64_t v17_e608 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0xf));  /* 0x1014ae608 */
    uint64_t v13_e610 = (*(uint8_t *)(v3_d244 + 0xf)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae610 */
    *(uint8_t *)(v4_d24c + 0xf) = v17_e608 | v13_e610;  /* 0x1014ae618 */
    uint64_t v17_e620 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v3_d244 + 0x10));  /* 0x1014ae620 */
    uint64_t v13_e624 = (*(uint8_t *)(v3_d244 + 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae624 */
    uint64_t v22_e628 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae628 */
    uint64_t v13_e634 = (v17_e620 | v13_e624) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae634 */
    *(uint8_t *)(v4_d24c + 0x10) = v13_e634;  /* 0x1014ae638 */
    uint64_t v13_e640 = (*(uint8_t *)(v3_d244 + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae640 */
    *(uint8_t *)(v4_d24c + 0x11) = v13_e640;  /* 0x1014ae644 */
    uint64_t v17_e64c = (*(uint8_t *)(v3_d244 + 0x12)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae64c */
    uint64_t v13_e650 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v3_d244 + 0x12));  /* 0x1014ae650 */
    *(uint8_t *)(v4_d24c + 0x12) = v17_e64c & v13_e650;  /* 0x1014ae65c */
    uint64_t v13_e664 = (*(uint8_t *)(v3_d244 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae664 */
    *(uint8_t *)(v4_d24c + 0x13) = v13_e664;  /* 0x1014ae668 */
    uint64_t v13_e670 = (*(uint8_t *)(v3_d244 + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae670 */
    *(uint8_t *)(v4_d24c + 0x14) = v13_e670;  /* 0x1014ae674 */
    uint64_t v13_e67c = (*(uint8_t *)(v3_d244 + 0x15)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae67c */
    *(uint8_t *)(v4_d24c + 0x15) = v13_e67c;  /* 0x1014ae680 */
    uint64_t v6_e688 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae688 */
    uint64_t v13_e690 = (*(uint8_t *)(v6_e688)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae690 */
    uint64_t v23_e698 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014ae698 */
    *(uint8_t *)(v23_e698) = v13_e690;  /* 0x1014ae69c */
    uint64_t v13_e6a8 = (*(uint8_t *)(v6_e688 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6a8 */
    *(uint8_t *)(v23_e698 + 0x1) = v13_e6a8;  /* 0x1014ae6ac */
    uint64_t v13_e6b8 = (*(uint8_t *)(v6_e688 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6b8 */
    *(uint8_t *)(v23_e698 + 0x2) = v13_e6b8;  /* 0x1014ae6bc */
    uint64_t v13_e6c8 = (*(uint8_t *)(v6_e688 + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6c8 */
    *(uint8_t *)(v23_e698 + 0x3) = v13_e6c8;  /* 0x1014ae6cc */
    uint64_t v5_e6d8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v6_e688 + 0x4));  /* 0x1014ae6d8 */
    uint64_t v13_e6dc = (*(uint8_t *)(v6_e688 + 0x4)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6dc */
    *(uint8_t *)(v23_e698 + 0x4) = v5_e6d8 & v13_e6dc;  /* 0x1014ae6e4 */
    uint64_t v5_e6f0 = (*(uint8_t *)(v6_e688 + 0x5)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6f0 */
    uint64_t v13_e6f8 = (*(uint8_t *)(v6_e688 + 0x5)) - v5_e6f0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae6f8 */
    *(uint8_t *)(v23_e698 + 0x5) = v13_e6f8;  /* 0x1014ae6fc */
    uint64_t v13_e708 = (*(uint8_t *)(v6_e688 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae708 */
    *(uint8_t *)(v23_e698 + 0x6) = v13_e708;  /* 0x1014ae70c */
    uint64_t v13_e718 = (*(uint8_t *)(v6_e688 + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae718 */
    *(uint8_t *)(v23_e698 + 0x7) = v13_e718;  /* 0x1014ae71c */
    uint64_t v13_e724 = (*(uint8_t *)(v6_e688 + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae724 */
    *(uint8_t *)(v23_e698 + 0x8) = v13_e724;  /* 0x1014ae728 */
    uint64_t v13_e734 = (*(uint8_t *)(v6_e688 + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae734 */
    *(uint8_t *)(v23_e698 + 0x9) = v13_e734;  /* 0x1014ae738 */
    uint64_t v11_e740 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254));  /* 0x1014ae740 */
    uint64_t v13_e744 = (*(uint8_t *)(v7_d254)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae744 */
    *(uint8_t *)(v20_d25c) = v11_e740 | v13_e744;  /* 0x1014ae74c */
    uint64_t v11_e758 = (*(uint8_t *)(v7_d254 + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae758 */
    *(uint8_t *)(v20_d25c + 0x1) = v11_e758;  /* 0x1014ae75c */
    uint64_t v11_e768 = (*(uint8_t *)(v7_d254 + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae768 */
    *(uint8_t *)(v20_d25c + 0x2) = v11_e768;  /* 0x1014ae76c */
    uint64_t v13_e774 = (*(uint8_t *)(v7_d254 + 0x3)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae774 */
    uint64_t v11_e77c = (*(uint8_t *)(v7_d254 + 0x3)) - v13_e774 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae77c */
    *(uint8_t *)(v20_d25c + 0x3) = v11_e77c;  /* 0x1014ae780 */
    uint64_t v13_e788 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x4));  /* 0x1014ae788 */
    uint64_t v11_e78c = (*(uint8_t *)(v7_d254 + 0x4)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae78c */
    *(uint8_t *)(v20_d25c + 0x4) = v13_e788 | v11_e78c;  /* 0x1014ae794 */
    uint64_t v11_e7a0 = (*(uint8_t *)(v7_d254 + 0x5)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7a0 */
    uint64_t v13_e7a4 = (*(uint8_t *)(v7_d254 + 0x5)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7a4 */
    *(uint8_t *)(v20_d25c + 0x5) = v11_e7a0 & v13_e7a4;  /* 0x1014ae7b0 */
    uint64_t v11_e7bc = (*(uint8_t *)(v7_d254 + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7bc */
    *(uint8_t *)(v20_d25c + 0x6) = v11_e7bc;  /* 0x1014ae7c0 */
    uint64_t v13_e7cc = (*(uint8_t *)(v7_d254 + 0x7)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7cc */
    uint64_t v11_e7d0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x7));  /* 0x1014ae7d0 */
    *(uint8_t *)(v20_d25c + 0x7) = v13_e7cc | v11_e7d0;  /* 0x1014ae7dc */
    uint64_t v13_e7e4 = (*(uint8_t *)(v7_d254 + 0x8)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7e4 */
    uint64_t v11_e7ec = (*(uint8_t *)(v7_d254 + 0x8)) - v13_e7e4 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae7ec */
    *(uint8_t *)(v20_d25c + 0x8) = v11_e7ec;  /* 0x1014ae7f0 */
    uint64_t v13_e7fc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x9));  /* 0x1014ae7fc */
    uint64_t v11_e804 = (*(uint8_t *)(v7_d254 + 0x9)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae804 */
    *(uint8_t *)(v20_d25c + 0x9) = v13_e7fc | v11_e804;  /* 0x1014ae80c */
    uint64_t v11_e814 = (*(uint8_t *)(v7_d254 + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae814 */
    *(uint8_t *)(v20_d25c + 0xa) = v11_e814;  /* 0x1014ae818 */
    uint64_t v13_e824 = (*(uint8_t *)(v7_d254 + 0xb)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae824 */
    uint64_t v11_e828 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0xb));  /* 0x1014ae828 */
    *(uint8_t *)(v20_d25c + 0xb) = v13_e824 | v11_e828;  /* 0x1014ae834 */
    uint64_t v11_e83c = (*(uint8_t *)(v7_d254 + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae83c */
    *(uint8_t *)(v20_d25c + 0xc) = v11_e83c;  /* 0x1014ae840 */
    uint64_t v13_e848 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | ~ (*(uint8_t *)(v7_d254 + 0xd));  /* 0x1014ae848 */
    uint64_t v8_e84c = (*(uint8_t *)(v7_d254 + 0xd)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae84c */
    *(uint8_t *)(v20_d25c + 0xd) = v13_e848 & v8_e84c;  /* 0x1014ae854 */
    uint64_t v11_e85c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0xe));  /* 0x1014ae85c */
    uint64_t v8_e860 = (*(uint8_t *)(v7_d254 + 0xe)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae860 */
    *(uint8_t *)(v20_d25c + 0xe) = v11_e85c | v8_e860;  /* 0x1014ae868 */
    uint64_t v8_e874 = (*(uint8_t *)(v7_d254 + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae874 */
    *(uint8_t *)(v20_d25c + 0xf) = v8_e874;  /* 0x1014ae878 */
    uint64_t v8_e880 = (*(uint8_t *)(v7_d254 + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae880 */
    *(uint8_t *)(v20_d25c + 0x10) = v8_e880;  /* 0x1014ae884 */
    uint64_t v11_e890 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint8_t *)(v7_d254 + 0x11));  /* 0x1014ae890 */
    uint64_t v8_e894 = (*(uint8_t *)(v7_d254 + 0x11)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae894 */
    *(uint8_t *)(v20_d25c + 0x11) = v11_e890 | v8_e894;  /* 0x1014ae89c */
    uint64_t v8_e8a4 = (*(uint8_t *)(v7_d254 + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8a4 */
    *(uint8_t *)(v20_d25c + 0x12) = v8_e8a4;  /* 0x1014ae8a8 */
    uint64_t v8_e8b4 = (*(uint8_t *)(v7_d254 + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8b4 */
    *(uint8_t *)(v20_d25c + 0x13) = v8_e8b4;  /* 0x1014ae8b8 */
    uint64_t v8_e8c4 = (*(uint8_t *)(v7_d254 + 0x14)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8c4 */
    uint64_t v11_e8c8 = (*(uint8_t *)(v7_d254 + 0x14)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae8c8 */
    *(uint8_t *)(v20_d25c + 0x14) = v8_e8c4 & v11_e8c8;  /* 0x1014ae8d8 */
    *(uint64_t *)(frame + 0x114) = 0x0;  /* 0x1014ae8dc */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_e628 + 0x2f00)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ae8ec */
    /* 0x1014ae8fc: ext v4.16b, v5.16b, v5.16b, #8 */
    /* 0x1014ae904: fmov x17, d4 */
    uint64_t v17_e908 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ae908 */
    uint64_t v0_e90c = v17_e908 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014ae90c */
    uint64_t v17_e91c = ((v17_e908 | v0_e90c) | (v17_e908 | v0_e90c) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014ae91c */
    *(uint64_t *)(frame + 0x2fb4) = v17_e91c;  /* 0x1014ae920 */
    uint64_t v17_e92c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae92c */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_e698 + 0x2da0)) + v17_e91c));  /* unresolved indirect jump */  /* 0x1014ae930 */
    uint64_t v17_e950 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae950 */
    uint64_t v17_e95c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae95c */
    uint64_t v0_e968 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae968 */
    uint64_t v17_e978 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae978 */
    uint64_t v17_e984 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae984 */
    *(uint64_t *)(frame + 0x2fa4) = 0x1;  /* 0x1014ae994 */
    uint64_t v17_e9a0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_e698 + 0x2d90)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ae9a4 */
    uint64_t v9_e9ac = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd1000;  /* 0x1014ae9ac */
    uint64_t v0_e9b8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0xbdb90000;  /* 0x1014ae9b8 */
    *(uint64_t *)(frame + 0x2464) = (v10_d21c == (*(uint8_t *)(v9_e9ac + 0xbdb90000)) ? 1 : 0);  /* 0x1014ae9c4 */
    uint64_t v10_e9c8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014ae9c8 */
    uint64_t v17_e9d4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_e9c8 + 0x2250)) + (v10_d21c == (*(uint8_t *)(v9_e9ac + 0xbdb90000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ae9d8 */
    uint64_t v9_e9e0 = (v0_e9b8 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014ae9e0 */
    *(uint64_t *)(frame + 0x2474) = v9_e9e0;  /* 0x1014ae9e4 */
    uint64_t v10_e9e8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014ae9e8 */
    uint64_t v17_e9f4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_e9e8 + 0x2260)) + v9_e9e0));  /* unresolved indirect jump */  /* 0x1014ae9f8 */
    uint64_t v21_e9fc = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014ae9fc */
    uint64_t v9_ea18 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea18 */
    uint64_t v9_ea24 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea24 */
    uint64_t v9_ea30 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea30 */
    *(uint64_t *)(frame + 0x2134) = 0x0;  /* 0x1014aea40 */
    uint64_t v9_ea44 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014aea44 */
    uint64_t v17_ea50 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea50 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ea44 + 0x1f20)) + 0x0));  /* unresolved indirect jump */  /* 0x1014aea54 */
L_1014aea58:;
    uint64_t v11_ea80 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aea80 */
    uint64_t v9_eaa4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeaa4 */
    uint64_t v9_eab0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeab0 */
    uint64_t v9_eabc = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeabc */
    *(uint64_t *)(frame + 0x2214) = 0x1;  /* 0x1014aeacc */
    uint64_t v20_ead0 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014aead0 */
    uint64_t v22_eae0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeae0 */
    uint64_t v23_eae8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeae8 */
    uint64_t v28_eaf0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeaf0 */
    uint64_t v24_eaf8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeaf8 */
    uint64_t v17_eb00 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb00 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x2000)) + 0x1));  /* unresolved indirect jump */  /* 0x1014aeb04 */
    uint64_t v8_eb08 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeb08 */
    /* indirect call through v8_eb08 */  /* 0x1014aeb0c */
    _getpid();  /* 0x1014aeb10 */
    uint64_t v8_eb50 = (0x50b20000 & ~ 0x162cd52d8) | (0x162cd52d8 & ~ 0x50b20000) ^ (0x50b20000 & ~ 0xb78a0000) | (0xb78a0000 & ~ 0x50b20000) | ~ (0x162cd52d8 | ~ 0xb78a0000);  /* 0x1014aeb50 */
    uint64_t v9_eb5c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb5c */
    uint64_t v8_eb6c = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeb6c */
    /* indirect call through v8_eb6c */  /* 0x1014aeb70 */
    _getpid();  /* 0x1014aeb74 */
    *(uint64_t *)(frame + 0x2204) = ((v8_eb50 & ~ 0x8c050000) < 0x91c90000 ? 1 : 0);  /* 0x1014aeb78 */
    uint64_t v22_eb84 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb84 */
    uint64_t v17_eb8c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeb8c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1ff0)) + ((v8_eb50 & ~ 0x8c050000) < 0x91c90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aeb90 */
    uint64_t v8_eb9c = (0 > (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014aeb9c */
    *(uint64_t *)(frame + 0x21f4) = v8_eb9c;  /* 0x1014aeba0 */
    uint64_t v23_ebb0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebb0 */
    uint64_t v24_ebb8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebb8 */
    uint64_t v17_ebc0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1fe0)) + v8_eb9c));  /* unresolved indirect jump */  /* 0x1014aebc4 */
    uint64_t v10_ebd8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebd8 */
    uint64_t v9_ebe8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebe8 */
    uint64_t v9_ebf4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aebf4 */
    /* 0x1014aebfc: umull x8, w8, w9 */
    uint64_t v8_ec00 = 0x40240000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014aec00 */
    uint64_t v9_ec04 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec04 */
    *(uint64_t *)(frame + 0x21e4) = (v8_ec00 == 0xe1e20000 ? 1 : 0);  /* 0x1014aec14 */
    uint64_t v17_ec20 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec20 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1fd0)) + (v8_ec00 == 0xe1e20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aec24 */
    uint64_t v1_ec2c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec2c */
    _kill(0, v1_ec2c, v2_d23c);  /* 0x1014aec30 */
    uint64_t v9_ec70 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec70 */
    uint64_t v8_ec78 = (0x68620000 | ~ (0xb2c817a8 / 0x53456939) | ~ 0x88b00000) madd (0x68620000 & ~ (0xb2c817a8 / 0x53456939) | ~ 0x88b00000) * 0x50db0000;  /* 0x1014aec78 */
    uint64_t v9_ec7c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec7c */
    uint64_t v1_ec90 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aec90 */
    _kill(0, v1_ec90, v2_d23c);  /* 0x1014aec94 */
    *(uint64_t *)(frame + 0x21d4) = (v8_ec78 != 0x81fc0000 ? 1 : 0);  /* 0x1014aec98 */
    uint64_t v17_eca4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aeca4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1fc0)) + (v8_ec78 != 0x81fc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aeca8 */
    uint64_t v13_ecc0 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aecc0 */
    uint64_t v8_ece8 = (0x3a5f0000 & ~ 0x4f83895f) | (0x4f83895f & ~ 0x3a5f0000) ^ (0x3a5f0000 & ~ 0x11cd9076) | (0x11cd9076 & ~ 0x3a5f0000) | ~ (0x4f83895f | ~ 0x11cd9076);  /* 0x1014aece8 */
    uint64_t v10_ecec = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aecec */
    uint64_t v9_ed00 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed00 */
    uint64_t v10_ed0c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed0c */
    uint64_t v11_ed18 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed18 */
    uint64_t v8_ed28 = (v8_ece8 ^ 0x8a730000) + (v8_ece8 & 0x8a730000) ^ 0xe1e30000 & ~ 0x6c340000 * (0x6c340000 & (v8_ece8 ^ 0x8a730000) + (v8_ece8 & 0x8a730000) ^ 0x1e1c0000);  /* 0x1014aed28 */
    uint64_t v8_ed34 = (v8_ece8 ^ 0x8a730000) + (v8_ece8 & 0x8a730000) ^ 0xe1e30000 | 0x6c340000 madd (v8_ece8 ^ 0x8a730000) + (v8_ece8 & 0x8a730000) ^ 0xe1e30000 & 0x6c340000;  /* 0x1014aed34 */
    uint64_t v9_ed38 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed38 */
    *(uint64_t *)(frame + 0x21b4) = (v8_ed34 != 0x4a0b0000 ? 1 : 0);  /* 0x1014aed48 */
    uint64_t v22_ed54 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed54 */
    uint64_t v11_ed5c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed5c */
    uint64_t v23_ed64 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed64 */
    uint64_t v17_ed6c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014aed6c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1fa0)) + (v8_ed34 != 0x4a0b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aed70 */
    uint64_t v8_ed78 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x1018eb000;  /* 0x1014aed78 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(v8_ed78);  /* 0x1014aed80 */
    /* 0x1014aedd0: umull x8, w8, w9 */
    uint64_t v8_edd4 = (0x7ff7577f & ~ 0x7b94546b) | 0x2ff50000 madd (0x7ff7577f & ~ 0x7b94546b) & 0x2ff50000 * 0x7f9b0000 >> (*(uint32_t *)(v8_ed78));  /* 0x1014aedd4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000);  /* 0x1014aedf4 */
    *(uint64_t *)(frame + 0x21a4) = (v8_edd4 > 0x7ce10000 ? 1 : 0);  /* 0x1014aedf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1f90)) + (v8_edd4 > 0x7ce10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aee08 */
    uint64_t v8_ee3c = (0xf7930000 & ~ 0x5dfffb9c) | ~ (0xf7930000 | ~ 0x5dfffb9c) & ~ 0x10180000 | ~ (0xf7930000 & ~ 0x5dfffb9c) | ~ (0xf7930000 | ~ 0x5dfffb9c) | ~ 0x10180000;  /* 0x1014aee3c */
    *(uint64_t *)(frame + 0x2184) = ((0xf86d0000 & ~ v8_ee3c) | (v8_ee3c & ~ 0xf86d0000) < 0xce6e0000 ? 1 : 0);  /* 0x1014aee5c */
    uint64_t v8_ee64 = *(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1f70)) + ((0xf86d0000 & ~ v8_ee3c) | (v8_ee3c & ~ 0xf86d0000) < 0xce6e0000 ? 1 : 0));  /* 0x1014aee64 */
    goto *(v8_ee64);  /* unresolved indirect jump */  /* 0x1014aee6c */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_d23c);  /* 0x1014aee78 */
    uint64_t v9_eea4 = (0x9ffdc348 | ~ 0x75ca9161 + 0x75ca9161) + (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) | ~ v26_e35c * (0x9ffdc348 | ~ 0x75ca9161 + 0x75ca9161) + (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) & ~ v26_e35c;  /* 0x1014aeea4 */
    uint64_t v8_eeb0 = (0x9ffdc348 | ~ 0x75ca9161 + 0x75ca9161) + (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) | v26_e35c madd (0x9ffdc348 | ~ 0x75ca9161 + 0x75ca9161) + (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) & v26_e35c;  /* 0x1014aeeb0 */
    uint64_t v9_eec0 = (v8_eeb0 | 0x46dd0000) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeec0 */
    uint64_t v10_eec4 = (v8_eeb0 | 0x46dd0000) | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeec4 */
    uint64_t v10_eed0 = (v8_eeb0 | 0x46dd0000) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeed0 */
    uint64_t v8_eed4 = (v8_eeb0 | 0x46dd0000) | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014aeed4 */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_d23c);  /* 0x1014aeef4 */
    *(uint64_t *)(frame + 0x2174) = ((v8_eed4 madd v10_eed0) != 0x4ac20000 ? 1 : 0);  /* 0x1014aeef8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1f60)) + ((v8_eed4 madd v10_eed0) != 0x4ac20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aef08 */
    *(uint64_t *)(frame + 0x2164) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aef14 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1f50)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aef24 */
    uint64_t t_ef28 = (uint64_t)___error(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_d23c);  /* 0x1014aef28 */
    *(uint64_t *)(frame + 0x2154) = ((*(uint32_t *)(t_ef28)) == (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) ? 1 : 0);  /* 0x1014aef38 */
    uint64_t v8_ef40 = *(uint64_t *)((*(uint64_t *)(v20_ead0 + 0x1f40)) + ((*(uint32_t *)(t_ef28)) == (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) ? 1 : 0));  /* 0x1014aef40 */
    goto *(v8_ef40);  /* unresolved indirect jump */  /* 0x1014aef48 */
    goto L_1014aea58;  /* 0x1014aef4c */
L_1014aef50:;
    /* 0x1014aefb0: umull x8, w8, w9 */
    uint64_t v8_efc8 = (0x60f10000 & ~ (0x5e1682dd / 0x9e10694b) ^ 0x16810000 >> (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000))) | (0x5e1682dd / 0x9e10694b) ^ 0x16810000 >> (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000)) & ~ 0x60f10000;  /* 0x1014aefc8 */
    *(uint64_t *)(frame + 0x2a44) = ((v8_efc8 ^ 0x1b6d0000) < 0x7c0a0000 ? 1 : 0);  /* 0x1014aefe8 */
    uint64_t v8_eff4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000))) + 0x2830)) + ((v8_efc8 ^ 0x1b6d0000) < 0x7c0a0000 ? 1 : 0));  /* 0x1014aeff4 */
    goto *(v8_eff4);  /* unresolved indirect jump */  /* 0x1014af000 */
    /* 0x1014af02c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014af034: fmov x8, d0 */
    uint64_t v8_f040 = (*(uint64_t *)(frame + 0xf0)) | (*(uint64_t *)(frame + 0xf0)) | (*(uint64_t *)(frame + 0xf0)) | (*(uint64_t *)(frame + 0xf0)) >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014af040 */
    *(uint64_t *)(frame + 0x2de4) = ((v8_f040 | v8_f040) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af050 */
    uint64_t v9_f054 = *(uint64_t *)((0x60f10000 & ~ (0x5e1682dd / 0x9e10694b) ^ 0x16810000 >> (*(uint32_t *)(*(uint32_t *)(v8_ed78) + 0x1018eb000))) + 0x2bd0);  /* 0x1014af054 */
    goto *(*(uint64_t *)(v9_f054 + ((v8_f040 | v8_f040) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014af060 */
    uint64_t v8_f0b8 = ((0xbf3abdf1 / 0x1c28ac6d) ^ 0x10060000 & ~ 0x8ce80000 - (0xbf3abdf1 / 0x1c28ac6d) ^ 0x84e80000 & 0x8ce80000 != 0xe6480000 ? 1 : 0);  /* 0x1014af0b8 */
    *(uint64_t *)(frame + 0x2dd4) = v8_f0b8;  /* 0x1014af0bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2bc0)) + v8_f0b8));  /* unresolved indirect jump */  /* 0x1014af0d0 */
    uint64_t t_f0d8 = sub_1015aeff0(0xb32d0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_d23c, v3_d244, v4_d24c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af0d8 */
    uint64_t t_f11c = sub_1015aeff0(0xb32d0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_d23c, v3_d244, v4_d24c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af11c */
    *(uint64_t *)(frame + 0x2dc4) = 0x0;  /* 0x1014af120 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2bb0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014af130 */
    *(uint64_t *)(frame + 0x2db4) = t_f11c;  /* 0x1014af13c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ba0)) + t_f11c));  /* unresolved indirect jump */  /* 0x1014af14c */
    *(uint64_t *)(frame + 0x2da4) = ((0xda22b03f / 0x226e9e7a) & 0x46800000 | 0x184b0000 * 0xad4c0000 > 0x39c30000 ? 1 : 0);  /* 0x1014af1a0 */
    uint64_t v8_f1ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b90)) + ((0xda22b03f / 0x226e9e7a) & 0x46800000 | 0x184b0000 * 0xad4c0000 > 0x39c30000 ? 1 : 0));  /* 0x1014af1ac */
    goto *(v8_f1ac);  /* unresolved indirect jump */  /* 0x1014af1bc */
    /* 0x1014af1c4: fmov w17, s5 */
    *(uint64_t *)(frame + 0x2ec4) = ((*(uint32_t *)(0xb32d0000 + 0xa4)) & (*(uint32_t *)(0xb32d0000 + 0xa4)) > (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af1d8 */
    uint64_t v0_f1e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2cb0)) + ((*(uint32_t *)(0xb32d0000 + 0xa4)) & (*(uint32_t *)(0xb32d0000 + 0xa4)) > (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014af1e0 */
    goto *(v0_f1e0);  /* unresolved indirect jump */  /* 0x1014af1e8 */
    uint64_t v17_f1f4 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af1f4 */
    *(uint64_t *)(frame + 0x3034) = v17_f1f4;  /* 0x1014af1f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2e20)) + v17_f1f4));  /* unresolved indirect jump */  /* 0x1014af20c */
    uint64_t v17_f21c = ((*(uint64_t *)(0xb32d0000 + 0x30)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014af21c */
    *(uint64_t *)(frame + 0x3024) = v17_f21c;  /* 0x1014af220 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2e10)) + v17_f21c));  /* unresolved indirect jump */  /* 0x1014af230 */
    /* 0x1014af288: umull x17, w17, w1 */
    uint64_t v17_f28c = (0xffffffffea394976 | ~ 0x90090000) & (0x90090000 | ~ 0xffffffffea394976) + 0x7ecd0000 >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014af28c */
    *(uint64_t *)(frame + 0x3014) = (v17_f28c < 0x5a170000 ? 1 : 0);  /* 0x1014af2a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2e00)) + (v17_f28c < 0x5a170000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014af2b0 */
    *(uint64_t *)(frame + 0x3004) = ((0x2004eacbf & ~ 0x723f0000 - 0x472c0597e) | ~ 0x9ed0000 < 0xcb620000 ? 1 : 0);  /* 0x1014af300 */
    goto *(0x27271acbf);  /* unresolved indirect jump */  /* 0x1014af310 */
    *(uint64_t *)(frame + 0x2ff4) = ((*(uint64_t *)(0xb32d0000)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af320 */
    uint64_t v0_f328 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2de0)) + ((*(uint64_t *)(0xb32d0000)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014af328 */
    goto *(v0_f328);  /* unresolved indirect jump */  /* 0x1014af330 */
    uint64_t v17_f3a0 = ((0x20b5c00e75860000 & ~ 0x20b5c00e8a610000) & ~ (0x20b5c00e75860000 & ~ 0x20b5c00e8a610000) ^ 0x3f920000 < 0x5c900000 ? 1 : 0);  /* 0x1014af3a0 */
    *(uint64_t *)(frame + 0x2fe4) = v17_f3a0;  /* 0x1014af3a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2dd0)) + v17_f3a0));  /* unresolved indirect jump */  /* 0x1014af3b4 */
    *(uint64_t *)(frame + 0x1564) = (0x2ff50000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af3c0 */
    uint64_t v8_f3cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1350)) + (0x2ff50000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014af3cc */
    goto *(v8_f3cc);  /* unresolved indirect jump */  /* 0x1014af3d4 */
    *(uint64_t *)(frame + 0xec4) = 0x1;  /* 0x1014af43c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xcb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014af450 */
    *(uint64_t *)(frame + 0x180) = (0xb1e4c3eb89a00000 | ~ 0xcfeb0000) * (0xb1e4c3eb89a00000 & ~ 0xcfeb0000) + (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014af458 */
    *(uint64_t *)(frame + 0x1554) = 0x0;  /* 0x1014af4bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1340)) + 0x0));  /* unresolved indirect jump */  /* 0x1014af4d8 */
    uint64_t v11_f510 = *(uint32_t *)((0xb1e4c3eb89a00000 | ~ 0xcfeb0000) * (0xb1e4c3eb89a00000 & ~ 0xcfeb0000) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014af510 */
    *(uint64_t *)(frame + 0x1544) = ((*(uint32_t *)(0xb32d0000 + 0xa4) + 0xa13fb71ff7ff1d3c) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af518 */
    uint64_t v12_f524 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1330)) + ((*(uint32_t *)(0xb32d0000 + 0xa4) + 0xa13fb71ff7ff1d3c) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014af524 */
    goto *(v12_f524);  /* unresolved indirect jump */  /* 0x1014af52c */
    *(uint64_t *)(frame + 0x24e4) = (0xa7e40000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af56c */
    uint64_t v0_f578 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22d0)) + (0xa7e40000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014af578 */
    goto *(v0_f578);  /* unresolved indirect jump */  /* 0x1014af584 */
    *(uint64_t *)(frame + 0x24d4) = ((0xcfff878c & ~ 0x8be2878c) | 0x4ddb0000 madd (0xcfff878c & ~ 0x8be2878c) & 0x4ddb0000 == 0xfa6d0000 ? 1 : 0);  /* 0x1014af5d4 */
    uint64_t v0_f5e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22c0)) + ((0xcfff878c & ~ 0x8be2878c) | 0x4ddb0000 madd (0xcfff878c & ~ 0x8be2878c) & 0x4ddb0000 == 0xfa6d0000 ? 1 : 0));  /* 0x1014af5e0 */
    goto *(v0_f5e0);  /* unresolved indirect jump */  /* 0x1014af5e8 */
    uint64_t v17_f63c = ((0x6013a818 | ~ 0xc34452b3) & ~ (0x6013a818 & ~ 0xc34452b3) | 0x4f950000 ^ 0x9a620000 + 0x826f0000 < 0xfb710000 ? 1 : 0);  /* 0x1014af63c */
    *(uint64_t *)(frame + 0x24c4) = v17_f63c;  /* 0x1014af640 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22b0)) + v17_f63c));  /* unresolved indirect jump */  /* 0x1014af654 */
    *(uint64_t *)(frame + 0x24b4) = ((*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014af660 */
    uint64_t v0_f66c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x22a0)) + ((*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014af66c */
    goto *(v0_f66c);  /* unresolved indirect jump */  /* 0x1014af674 */
    *(uint64_t *)(frame + 0x24a4) = ((0x20a2471d | ~ 0xb5330000) madd 0x37370000 > 0x72410000 ? 1 : 0);  /* 0x1014af6bc */
    uint64_t v0_f6c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2290)) + ((0x20a2471d | ~ 0xb5330000) madd 0x37370000 > 0x72410000 ? 1 : 0));  /* 0x1014af6c8 */
    goto *(v0_f6c8);  /* unresolved indirect jump */  /* 0x1014af6d0 */
    *(uint64_t *)(frame + 0x2494) = 0x1;  /* 0x1014af734 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2280)) + 0x1));  /* unresolved indirect jump */  /* 0x1014af748 */
    uint64_t v9_f758 = (*(uint32_t *)(0xb32d0000 + 0xa4)) & (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) | (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014af758 */
    *(uint64_t *)(frame + 0x2484) = (v3_d244 == (*(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + *(uint32_t *)(0xb32d0000 + 0xa4))) ? 1 : 0);  /* 0x1014af764 */
    uint64_t v2_f770 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2270)) + (v3_d244 == (*(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + *(uint32_t *)(0xb32d0000 + 0xa4))) ? 1 : 0));  /* 0x1014af770 */
    goto *(v2_f770);  /* unresolved indirect jump */  /* 0x1014af77c */
L_1014af780:;
    /* 0x1014af7b4: umull x8, w8, w9 */
    uint64_t v8_f7c4 = (0x3ddf5558 & ~ 0xb7a15708) | ~ (0x3ddf5558 | ~ 0xb7a15708) - 0x12b10000 >> (*(uint32_t *)(0xb32d0000 + 0xa4)) | 0x6a3d0000;  /* 0x1014af7c4 */
    *(uint64_t *)(frame + 0x2274) = (v8_f7c4 == 0x9a1a0000 ? 1 : 0);  /* 0x1014af7d8 */
    *(uint64_t *)(frame + 0x2264) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af7e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2050)) + 0x8));  /* unresolved indirect jump */  /* 0x1014af7f4 */
    uint64_t v14_f82c = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2050)) + 0x8)) + (0xc642eb99 | (*(uint32_t *)(0xb32d0000 + 0xa4))) madd (0xc642eb99 & (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014af82c */
    *(uint64_t *)(frame + 0xef4) = (v14_f82c != 0x825b0000 ? 1 : 0);  /* 0x1014af840 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xce0)) + (v14_f82c != 0x825b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014af854 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x70)) = 0;  /* 0x1014af85c */
    uint64_t v14_f888 = (0x3ddf5558 & ~ 0xb7a15708) | ~ (0xffffffffe5b04cef | ~ 0xb3530000) & ~ 0xb5330000 - (0xb5330000 & ~ (0x3ddf5558 & ~ 0xb7a15708) | ~ (0xffffffffe5b04cef | ~ 0xb3530000));  /* 0x1014af888 */
    *(uint64_t *)(frame + 0xee4) = (v14_f888 != 0x5b080000 ? 1 : 0);  /* 0x1014af8a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xcd0)) + (v14_f888 != 0x5b080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014af8b8 */
    *(uint64_t *)(frame + 0xed4) = (v14_f888 == 0x5b080000 ? 1 : 0);  /* 0x1014af8c4 */
    *(uint64_t *)(frame + 0x70) = *(uint64_t *)(frame + 0x70);  /* 0x1014af8d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xcc0)) + (v14_f888 == 0x5b080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014af8dc */
    /* 0x1014af8e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x10) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af8e8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x78)) + 0x18) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af8e8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014af8ec */
    uint64_t t_f8f0 = sub_10157f584(*(uint64_t *)(frame + 0x78), 0xa7e40000, v2_f770, v3_d244, v4_d24c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af8f0 */
    *(uint64_t *)(frame + 0xe94) = 0x36a40000;  /* 0x1014af8f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc80)) + 0x36a40000));  /* unresolved indirect jump */  /* 0x1014af90c */
    *(uint64_t *)(frame + 0xe84) = ((0xeb260000 & ~ 0xa2230000) | (0xa2230000 & ~ 0xeb260000) ^ 0x6b000000 > 0xa3e90000 ? 1 : 0);  /* 0x1014af984 */
    uint64_t v8_f990 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc70)) + ((0xeb260000 & ~ 0xa2230000) | (0xa2230000 & ~ 0xeb260000) ^ 0x6b000000 > 0xa3e90000 ? 1 : 0));  /* 0x1014af990 */
    goto *(v8_f990);  /* unresolved indirect jump */  /* 0x1014af998 */
    uint64_t t_f9a4 = sub_101547480(*(uint64_t *)(frame + 0xe8), *(uint64_t *)(frame + 0x78), v2_f770, v3_d244, v4_d24c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af9a4 */
    uint64_t v8_f9d8 = (0x3fff0000 | ~ (0x242083dc | ~ 0x53a2ba49)) + 0x43840000 - (0x3fff0000 | ~ (0x242083dc | ~ 0x53a2ba49)) & 0x43840000 | 0xea0e0000;  /* 0x1014af9d8 */
    uint64_t t_f9f4 = sub_101547480(*(uint64_t *)(frame + 0xe8), *(uint64_t *)(frame + 0x78), v2_f770, v3_d244, v4_d24c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014af9f4 */
    *(uint64_t *)(frame + 0xe74) = (v8_f9d8 > 0x236f0000 ? 1 : 0);  /* 0x1014af9f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc60)) + (v8_f9d8 > 0x236f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014afa0c */
    uint64_t t_fa1c = sub_100af9a94(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, *(uint32_t *)(0xb32d0000 + 0xa4), v2_f770, v3_d244, v4_d24c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t_b4c8 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014afa1c */
    *(uint64_t *)(frame + 0x180) = 0;  /* 0x1014afa20 */
    goto L_1014afa34;  /* 0x1014afa24 */
L_1014afa28:;
    _objc_begin_catch(t_fa1c, *(uint32_t *)(0xb32d0000 + 0xa4), v2_f770);  /* 0x1014afa28 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014afa30 */
L_1014afa34:;
    uint64_t v8_faa0 = (0x60da0000 & ~ 0xa3118f3a) | (0xa3118f3a & ~ 0x60da0000) ^ (0x60da0000 & ~ 0x73559e28) | (0x73559e28 & ~ 0x60da0000) | ~ (0xa3118f3a | ~ 0x73559e28);  /* 0x1014afaa0 */
    uint64_t v8_fae8 = ((v8_faa0 * 0x3bbd0000) | 0x7c1b0000 | 0xfa8b0000 madd (v8_faa0 * 0x3bbd0000) | 0x7c1b0000 & 0xfa8b0000 > 0x1e4b0000 ? 1 : 0);  /* 0x1014afae8 */
    *(uint64_t *)(frame + 0x1ba4) = v8_fae8;  /* 0x1014afaec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1990)) + v8_fae8));  /* unresolved indirect jump */  /* 0x1014afb08 */
    /* 0x1014afb40: svc #0x80 */
    /* 0x1014afb48: svc #0x80 */
    if ((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4))) goto L_1014afb64;  /* 0x1014afb50 */
L_1014afb54:;
    /* 0x1014afb60: svc #0x80 */
L_1014afb64:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014afb74 */
    *(uint64_t *)(frame + 0x1b94) = 0x0;  /* 0x1014afb78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1980)) + 0x0));  /* unresolved indirect jump */  /* 0x1014afb8c */
    /* 0x1014afb98: svc #0x80 */
    /* 0x1014afba0: svc #0x80 */
    if ((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4))) goto L_1014afbbc;  /* 0x1014afba8 */
L_1014afbac:;
    /* 0x1014afbb8: svc #0x80 */
L_1014afbbc:;
    *(uint64_t *)(0x43840000) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014afbcc */
    /* 0x1014afc04: svc #0x80 */
    /* 0x1014afc0c: svc #0x80 */
    if ((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4))) goto L_1014afc28;  /* 0x1014afc14 */
L_1014afc18:;
    /* 0x1014afc24: svc #0x80 */
L_1014afc28:;
    *(uint64_t *)(0x43840000) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014afc34 */
    *(uint64_t *)(frame + 0x1b94) = 0x0;  /* 0x1014afc38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1980)) + 0x0));  /* unresolved indirect jump */  /* 0x1014afc4c */
    *(uint64_t *)(frame + 0xf54) = ((0x27740000 & ~ (0x1250b6b37 & ~ 0x20e70000)) + 0x45850000 > 0x20010000 ? 1 : 0);  /* 0x1014afcac */
    uint64_t v8_fcb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xd40)) + ((0x27740000 & ~ (0x1250b6b37 & ~ 0x20e70000)) + 0x45850000 > 0x20010000 ? 1 : 0));  /* 0x1014afcb8 */
    goto *(v8_fcb8);  /* unresolved indirect jump */  /* 0x1014afcc0 */
    _CFRelease(0xffa10000, *(uint32_t *)(0xb32d0000 + 0xa4), *(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014afcc8 */
    _CFRelease(0xffa10000, *(uint32_t *)(0xb32d0000 + 0xa4), *(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014afd14 */
    *(uint64_t *)(frame + 0xf44) = ((0xb7c7c0c9 & ~ 0x7c460000 - 0x183498192) * 0xecce0000 != 0xdbd30000 ? 1 : 0);  /* 0x1014afd18 */
    uint64_t v8_fd24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xd30)) + ((0xb7c7c0c9 & ~ 0x7c460000 - 0x183498192) * 0xecce0000 != 0xdbd30000 ? 1 : 0));  /* 0x1014afd24 */
    goto *(v8_fd24);  /* unresolved indirect jump */  /* 0x1014afd2c */
    *(uint64_t *)(frame + 0x2c44) = ((0xa89b45ca / 0xb97f96c) | 0x15380000 madd (0xa89b45ca / 0xb97f96c) & 0x15380000 * 0x6b9a0000 == 0xa4440000 ? 1 : 0);  /* 0x1014afdb0 */
    uint64_t v8_fdbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a30)) + ((0xa89b45ca / 0xb97f96c) | 0x15380000 madd (0xa89b45ca / 0xb97f96c) & 0x15380000 * 0x6b9a0000 == 0xa4440000 ? 1 : 0));  /* 0x1014afdbc */
    goto *(v8_fdbc);  /* unresolved indirect jump */  /* 0x1014afdc4 */
    /* 0x1014afdd0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014afdd8: fmov x8, d0 */
    uint64_t v8_fde8 = (v8_fdbc | v8_fdbc) | (v8_fdbc | v8_fdbc) | (v8_fdbc | v8_fdbc) | (v8_fdbc | v8_fdbc) >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014afde8 */
    *(uint64_t *)(frame + 0x2df4) = (v8_fde8 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014afdf4 */
    uint64_t v8_fe00 = *(uint64_t *)((*(uint64_t *)((0xa89b45ca / 0xb97f96c) & 0x15380000 + 0x2be0)) + (v8_fde8 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014afe00 */
    goto *(v8_fe00);  /* unresolved indirect jump */  /* 0x1014afe08 */
L_1014afe0c:;
    *(uint64_t *)(frame + 0xe44) = 0x1;  /* 0x1014afec0 */
    uint64_t v17_ff1c = (0xb7d86363 & ~ 0xa1804363) + 0x68de0000 | 0xee790000 madd (0xb7d86363 & ~ 0xa1804363) + 0x68de0000 & 0xee790000 + 0x4a430000;  /* 0x1014aff1c */
    *(uint64_t *)(frame + 0xe34) = (v17_ff1c < 0x91130000 ? 1 : 0);  /* 0x1014aff28 */
    goto *((0xb7d86363 & ~ 0xa1804363) + 0x68de0000 | ~ 0xee790000 * (0xb7d86363 & ~ 0xa1804363) + 0x68de0000 & ~ 0xee790000);  /* unresolved indirect jump */  /* 0x1014aff38 */
    uint64_t v17_ff68 = (0x9be40000 & ~ (0x1a954386 / 0x7dd4aaf5) + 0x62de0000) | (0x1a954386 / 0x7dd4aaf5) + 0x62de0000 & ~ 0x9be40000 - 0xce9c0000;  /* 0x1014aff68 */
    *(uint64_t *)(frame + 0xe14) = (v17_ff68 == 0x51a90000 ? 1 : 0);  /* 0x1014aff7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xc00)) + (v17_ff68 == 0x51a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014aff90 */
    *(uint8_t *)(0x1fb80000) = 0;  /* 0x1014aff94 */
    uint64_t v17_ffd0 = (0x7a0ddf8c / 0xf98aca40) - 0xcd30000 + 0xc0970000 | 0x16dd0000 & ~ (0x7a0ddf8c / 0xf98aca40) - 0xcd30000 + 0xc0970000 & ~ 0x16dd0000;  /* 0x1014affd0 */
    *(uint64_t *)(frame + 0xe04) = (v17_ffd0 < 0xba5a0000 ? 1 : 0);  /* 0x1014affec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbf0)) + (v17_ffd0 < 0xba5a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014afffc */
    *(uint64_t *)(frame + 0xdf4) = (v17_ffd0 == 0xba5a0000 ? 1 : 0);  /* 0x1014b0008 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbe0)) + (v17_ffd0 == 0xba5a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b0024 */
    *(uint64_t *)(frame + 0xde4) = ((0x7ade0000 | ~ 0x2053e6fa4 + 0x2053e6fa4) + (*(uint32_t *)(0xb32d0000 + 0xa4)) < 0xa2110000 ? 1 : 0);  /* 0x1014b0070 */
    uint64_t v15_78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbd0)) + ((0x7ade0000 | ~ 0x2053e6fa4 + 0x2053e6fa4) + (*(uint32_t *)(0xb32d0000 + 0xa4)) < 0xa2110000 ? 1 : 0));  /* 0x1014b0078 */
    goto *(v15_78);  /* unresolved indirect jump */  /* 0x1014b0088 */
    *(uint8_t *)(*(uint64_t *)(frame + 0xf0)) = 0;  /* 0x1014b008c */
    uint64_t v15_d4 = (0x2720000 & ~ 0xdfde6891) | (0xdfde6891 & ~ 0x2720000) ^ (0x2720000 & ~ 0x80440000) | (0x80440000 & ~ 0x2720000) | ~ (0xdfde6891 | ~ 0x80440000);  /* 0x1014b00d4 */
    *(uint64_t *)(frame + 0xdd4) = ((v15_d4 ^ 0xe25e0000) < 0x3fc40000 ? 1 : 0);  /* 0x1014b00fc */
    uint64_t v1_104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbc0)) + ((v15_d4 ^ 0xe25e0000) < 0x3fc40000 ? 1 : 0));  /* 0x1014b0104 */
    goto *(v1_104);  /* unresolved indirect jump */  /* 0x1014b010c */
    *(uint64_t *)(frame + 0xdc4) = ((*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0120 */
    uint64_t v1_128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xbb0)) + ((*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0128 */
    *(uint64_t *)(frame + 0xf0) = *(uint64_t *)(frame + 0xf0);  /* 0x1014b012c */
    goto *(v1_128);  /* unresolved indirect jump */  /* 0x1014b0138 */
    *(uint64_t *)(frame + 0xdb4) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014b0148 */
    uint64_t v14_190 = (0xa8cf11e4 / 0x36274bd6) + (0x8c430000 & ~ (0xa8cf11e4 / 0x36274bd6) ^ 0x8c430000 - 0x8c430000) | 0x1400000 & 0x437f0000;  /* 0x1014b0190 */
    *(uint64_t *)(frame + 0xda4) = (v14_190 == 0x769d0000 ? 1 : 0);  /* 0x1014b019c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xb90)) + (v14_190 == 0x769d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b01ac */
    *(uint64_t *)(frame + 0xd94) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014b01b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xb80)) + *(uint32_t *)(0xb32d0000 + 0xa4)));  /* unresolved indirect jump */  /* 0x1014b01c8 */
    /* 0x1014b0200: umull x17, w17, w0 */
    uint64_t v17_204 = (0xa224802 | (*(uint32_t *)(0xb32d0000 + 0xa4))) madd (0xa224802 & (*(uint32_t *)(0xb32d0000 + 0xa4))) >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014b0204 */
    *(uint64_t *)(frame + 0x2f64) = ((v17_204 | 0xd59f0000) > 0x12e0000 ? 1 : 0);  /* 0x1014b0228 */
    uint64_t v1_230 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2d50)) + ((v17_204 | 0xd59f0000) > 0x12e0000 ? 1 : 0));  /* 0x1014b0230 */
    goto *(v1_230);  /* unresolved indirect jump */  /* 0x1014b0238 */
    *(uint64_t *)(frame + 0x2f54) = ((*(uint64_t *)(0x6b8c0000 + 0x40)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0248 */
    uint64_t v0_250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2d40)) + ((*(uint64_t *)(0x6b8c0000 + 0x40)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0250 */
    goto *(v0_250);  /* unresolved indirect jump */  /* 0x1014b0258 */
    uint64_t t_25c = sub_1001badf4(v0_250, v1_230, 0x80440000 & ~ 0x2720000, sp + (*(uint32_t *)(0xb32d0000 + 0xa4)), *(uint64_t *)(frame + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b025c */
    uint64_t t_268 = sub_101551628(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, v1_230, 0x80440000 & ~ 0x2720000, sp + (*(uint32_t *)(0xb32d0000 + 0xa4)), *(uint64_t *)(frame + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0268 */
    *(uint64_t *)(frame + 0x2c54) = (t_268 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0274 */
    uint64_t v8_280 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a40)) + (t_268 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0280 */
    goto *(v8_280);  /* unresolved indirect jump */  /* 0x1014b0288 */
    *(uint64_t *)(frame + 0x1044) = ((0x52580000 & ~ 0xaed20000) - (0xaed20000 & ~ 0x52580000) | 0x5db20000 > 0xf1120000 ? 1 : 0);  /* 0x1014b0304 */
    /* 0x1014b032c: umull x14, w14, w12 */
    uint64_t v14_340 = (0x80e2122b798fb895 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) | 0xf9450000 + 0xaad10000 - (0x80e2122b798fb895 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) | 0xf9450000 & 0xaad10000;  /* 0x1014b0340 */
    *(uint64_t *)(frame + 0x1034) = (v14_340 < 0xfdea0000 ? 1 : 0);  /* 0x1014b034c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + (v14_340 < 0xfdea0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b0360 */
    *(uint64_t *)(frame + 0x1024) = (0x1fb80000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0370 */
    uint64_t v8_37c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe10)) + (0x1fb80000 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b037c */
    goto *(v8_37c);  /* unresolved indirect jump */  /* 0x1014b0384 */
    *(uint64_t *)(frame + 0x1014) = 0x0;  /* 0x1014b03fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b0410 */
    uint64_t v15_448 = (0x13280000 & ~ 0x4a43e71b) | (0x4a43e71b & ~ 0x13280000) ^ (0x13280000 & ~ 0xcb093dc5) | (0xcb093dc5 & ~ 0x13280000) | ~ (0x4a43e71b | ~ 0xcb093dc5);  /* 0x1014b0448 */
    uint64_t v16_458 = (v15_448 * 0x41770000) ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + (v14_340 < 0xfdea0000 ? 1 : 0)));  /* 0x1014b0458 */
    uint64_t v15_45c = (v15_448 * 0x41770000) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + (v14_340 < 0xfdea0000 ? 1 : 0)));  /* 0x1014b045c */
    *(uint64_t *)(frame + 0x12a4) = ((v15_45c & ~ v16_458) | 0xfdea0000 & ~ (v15_45c & ~ v16_458) ^ 0xfdea0000 > 0xfc6e0000 ? 1 : 0);  /* 0x1014b0480 */
    uint64_t v15_48c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1090)) + ((v15_45c & ~ v16_458) | 0xfdea0000 & ~ (v15_45c & ~ v16_458) ^ 0xfdea0000 > 0xfc6e0000 ? 1 : 0));  /* 0x1014b048c */
    goto *(v15_48c);  /* unresolved indirect jump */  /* 0x1014b0494 */
    uint64_t v16_4c0 = (0x156b937eb & ~ (0x838a52998dd7c350 | ~ 0xa0ab0000) * (0x838a52998dd7c350 & ~ 0xa0ab0000)) * (0x838a52998dd7c350 | ~ 0xa0ab0000) * (0x838a52998dd7c350 & ~ 0xa0ab0000) & ~ 0x156b937eb;  /* 0x1014b04c0 */
    uint64_t v15_4cc = (0x156b937eb | (0x838a52998dd7c350 | ~ 0xa0ab0000) * (0x838a52998dd7c350 & ~ 0xa0ab0000)) madd (0x156b937eb & (0x838a52998dd7c350 | ~ 0xa0ab0000) * (0x838a52998dd7c350 & ~ 0xa0ab0000));  /* 0x1014b04cc */
    uint64_t v15_4f0 = *(uint8_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + 0x0));  /* 0x1014b04f0 */
    *(uint64_t *)(frame + 0x1294) = ((v15_4cc + (v15_4cc ^ 0x80830000)) - (v15_4cc & ~ 0x80830000) < 0xe3be0000 ? 1 : 0);  /* 0x1014b04f8 */
    uint64_t v1_504 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1080)) + ((v15_4cc + (v15_4cc ^ 0x80830000)) - (v15_4cc & ~ 0x80830000) < 0xe3be0000 ? 1 : 0));  /* 0x1014b0504 */
    goto *(v1_504);  /* unresolved indirect jump */  /* 0x1014b050c */
    uint64_t v17_510 = (*(uint8_t *)(0x91130000 + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + 0x0))) & v15_4f0;  /* 0x1014b0510 */
    uint64_t v15_514 = (*(uint8_t *)(0x91130000 + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + 0x0))) + v15_4f0;  /* 0x1014b0514 */
    uint64_t v9_528 = (v15_514 - v17_510) + (v15_514 - v17_510) ^ (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) - (v15_514 - v17_510) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00));  /* 0x1014b0528 */
    uint64_t v8_52c = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe00)) + 0x0)) + (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014b052c */
    *(uint64_t *)(frame + 0x1284) = (v8_52c == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0538 */
    uint64_t v15_544 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1070)) + (v8_52c == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0544 */
    goto *(v15_544);  /* unresolved indirect jump */  /* 0x1014b054c */
    *(uint64_t *)(frame + 0x1274) = (v9_528 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0558 */
    uint64_t v8_564 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1060)) + (v9_528 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0564 */
    goto *(v8_564);  /* unresolved indirect jump */  /* 0x1014b056c */
    _CFRelease(t_268, v1_504, 0x13280000 & ~ 0xcb093dc5);  /* 0x1014b0570 */
    goto L_1014b14d0;  /* 0x1014b0574 */
L_1014b0578:;
    uint64_t v9_5cc = (0xd0a3cc3b & ~ 0x86bb0000) | ~ (0xd0a3cc3b | ~ 0x86bb0000) + 0xedaa0000 - (0xedaa0000 & ~ (0xd0a3cc3b & ~ 0x86bb0000) | ~ (0xd0a3cc3b | ~ 0x86bb0000));  /* 0x1014b05cc */
    *(uint64_t *)(frame + 0x1264) = (v9_5cc < 0xdedb0000 ? 1 : 0);  /* 0x1014b05e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1050)) + (v9_5cc < 0xdedb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b05f4 */
    _objc_begin_catch(0, v1_504, 0x13280000 & ~ 0xcb093dc5);  /* 0x1014b05f8 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(0xb32d0000 + 0xa4);  /* 0x1014b0600 */
L_1014b0604:;
    /* 0x1014b0670: eon w8, w8, w9 */
    uint64_t v8_69c = ((0x124c5c06 & ~ 0x3e7d0a2a) + (0x1bc10000 & ~ (0x124c5c06 & ~ 0x3e7d0a2a)) + 0xf7690000 & 0x4aa80000 > 0x79f80000 ? 1 : 0);  /* 0x1014b069c */
    *(uint64_t *)(frame + 0x2074) = v8_69c;  /* 0x1014b06a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e60)) + v8_69c));  /* unresolved indirect jump */  /* 0x1014b06b4 */
    /* 0x1014b06c0: svc #0x80 */
    /* 0x1014b06c8: svc #0x80 */
    if ((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4))) goto L_1014b06e4;  /* 0x1014b06d0 */
L_1014b06d4:;
    /* 0x1014b06e0: svc #0x80 */
L_1014b06e4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x130)) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014b06f4 */
    /* 0x1014b0754: svc #0x80 */
    /* 0x1014b075c: svc #0x80 */
    if ((*(uint32_t *)(0xb32d0000 + 0xa4)) <= (*(uint32_t *)(0xb32d0000 + 0xa4))) goto L_1014b0778;  /* 0x1014b0764 */
L_1014b0768:;
    /* 0x1014b0774: svc #0x80 */
L_1014b0778:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x130)) = *(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000;  /* 0x1014b0788 */
    *(uint64_t *)(frame + 0x2064) = 0x1;  /* 0x1014b078c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b07a0 */
    uint64_t v8_7b0 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + 0x1)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b07b0 */
    *(uint64_t *)(frame + 0x2d84) = v8_7b0;  /* 0x1014b07b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfdea0000 + 0x2b70)) + v8_7b0));  /* unresolved indirect jump */  /* 0x1014b07c4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) */  /* 0x1014b07dc */
    /* 0x1014b07e8: ccmp x8, #0, #4, ne */
    uint64_t v8_7ec = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + 0x1)) != (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b07ec */
    *(uint64_t *)(frame + 0x2d74) = v8_7ec;  /* 0x1014b07f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b60)) + v8_7ec));  /* unresolved indirect jump */  /* 0x1014b0804 */
    *(uint64_t *)(frame + 0x2d64) = ((0x1ce4045d / 0xe68bb51d) * 0x190f0000 == 0xd46b0000 ? 1 : 0);  /* 0x1014b0850 */
    uint64_t v8_85c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + ((0x1ce4045d / 0xe68bb51d) * 0x190f0000 == 0xd46b0000 ? 1 : 0));  /* 0x1014b085c */
    goto *(v8_85c);  /* unresolved indirect jump */  /* 0x1014b0864 */
    *(uint64_t *)(frame + 0x2114) = (0xa5110000 == (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + 0x1)) ? 1 : 0);  /* 0x1014b0878 */
    uint64_t v8_884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1f00)) + (0xa5110000 == (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1e50)) + 0x1)) ? 1 : 0));  /* 0x1014b0884 */
    goto *(v8_884);  /* unresolved indirect jump */  /* 0x1014b088c */
    /* 0x1014b08cc: umull x8, w8, w9 */
    uint64_t v8_8d0 = (0x845838df / 0xbef2121f) & ~ 0x417f0000 << (*(uint32_t *)(0xb32d0000 + 0xa4)) - (0x845838df / 0xbef2121f) ^ 0x417f0000 >> (*(uint32_t *)(0xb32d0000 + 0xa4));  /* 0x1014b08d0 */
    *(uint64_t *)(frame + 0x2104) = (v8_8d0 > 0x6ebf0000 ? 1 : 0);  /* 0x1014b08e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x1ef0)) + (v8_8d0 > 0x6ebf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b08f8 */
    uint64_t t_904 = sub_101551628(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, 0x2d4b0000, *(uint32_t *)(0xb32d0000 + 0xa4), 0xcb093dc5 & ~ 0x13280000, *(uint64_t *)(frame + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0904 */
    uint64_t t_964 = sub_101551628(*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000, 0x2d4b0000, *(uint32_t *)(0xb32d0000 + 0xa4), 0xcb093dc5 & ~ 0x13280000, *(uint64_t *)(frame + 0xf0), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0964 */
    *(uint64_t *)(frame + 0x2ca4) = 0x1;  /* 0x1014b0968 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a90)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b097c */
    *(uint64_t *)(frame + 0x2c94) = (t_964 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0988 */
    uint64_t v8_994 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80)) + (t_964 == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0994 */
    goto *(v8_994);  /* unresolved indirect jump */  /* 0x1014b099c */
    /* 0x1014b09c8: umull x17, w17, w1 */
    uint64_t v1_9d0 = (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) & (0x3fb46e1b26b40000 >> (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b09d0 */
    uint64_t v17_9d4 = (0x3fb46e1b26b40000 >> (*(uint32_t *)(0xb32d0000 + 0xa4))) + (*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50));  /* 0x1014b09d4 */
    *(uint64_t *)(frame + 0x2d34) = ((v17_9d4 - v1_9d0) > 0x70e40000 ? 1 : 0);  /* 0x1014b09ec */
    uint64_t v1_9f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b20)) + ((v17_9d4 - v1_9d0) > 0x70e40000 ? 1 : 0));  /* 0x1014b09f8 */
    goto *(v1_9f8);  /* unresolved indirect jump */  /* 0x1014b0a00 */
    uint64_t v17_a30 = (v15_544 + 0x7599b87d6baed300) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0xe20)) + (v14_340 < 0xfdea0000 ? 1 : 0)));  /* 0x1014b0a30 */
    uint64_t v17_a50 = (v17_a30 - v15_544) & 0x4900000 + (v17_a30 - v15_544) | 0x4900000 + (0xfdea0000 & ~ (v17_a30 - v15_544) & 0x4900000 + (v17_a30 - v15_544) | 0x4900000 ^ 0xfdea0000 - 0xfdea0000);  /* 0x1014b0a50 */
    *(uint64_t *)(frame + 0x2d24) = (v17_a50 < 0xf3760000 ? 1 : 0);  /* 0x1014b0a64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b10)) + (v17_a50 < 0xf3760000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b0a78 */
    *(uint64_t *)(frame + 0x2d14) = ((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0a84 */
    uint64_t v1_a90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b00)) + ((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0a90 */
    goto *(v1_a90);  /* unresolved indirect jump */  /* 0x1014b0a98 */
    /* 0x1014b0ad0: umull x17, w17, w1 */
    uint64_t v17_ae4 = ((0x1e1094a8 / 0x736df26b) madd 0x790f0000 >> (*(uint32_t *)(0xb32d0000 + 0xa4)) >> (*(uint32_t *)(0xb32d0000 + 0xa4)) < 0x6c320000 ? 1 : 0);  /* 0x1014b0ae4 */
    *(uint64_t *)(frame + 0x2d04) = v17_ae4;  /* 0x1014b0ae8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2af0)) + v17_ae4));  /* unresolved indirect jump */  /* 0x1014b0afc */
    uint64_t v17_b2c = (0x3fb60000 & ~ 0xc8f827f7 - 0x3fb60000 + 0xf74e27f7) | ~ (*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000) & ~ (0x3fb60000 & ~ 0xc8f827f7 - 0x3fb60000 + 0xf74e27f7) & ~ (*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101552000);  /* 0x1014b0b2c */
    uint64_t v3_b58 = *(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + *(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2a80));  /* 0x1014b0b58 */
    *(uint64_t *)(frame + 0x2cf4) = ((v17_b2c * 0x53b70000) < 0xb8a90000 ? 1 : 0);  /* 0x1014b0b64 */
    uint64_t v1_b6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ae0)) + ((v17_b2c * 0x53b70000) < 0xb8a90000 ? 1 : 0));  /* 0x1014b0b6c */
    goto *(v1_b6c);  /* unresolved indirect jump */  /* 0x1014b0b74 */
    *(uint64_t *)(frame + 0x2ce4) = ((*(uint64_t *)(frame + 0xf0)) == v3_b58 ? 1 : 0);  /* 0x1014b0b88 */
    uint64_t v3_b90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ad0)) + ((*(uint64_t *)(frame + 0xf0)) == v3_b58 ? 1 : 0));  /* 0x1014b0b90 */
    goto *(v3_b90);  /* unresolved indirect jump */  /* 0x1014b0b9c */
    uint64_t v9_bb8 = (0x4900000 == (*(uint8_t *)((*(uint32_t *)(0xb32d0000 + 0xa4) + 0x101fd1000) + *(uint32_t *)(0xb32d0000 + 0xa4))) ? 1 : 0);  /* 0x1014b0bb8 */
    *(uint64_t *)(frame + 0x2cc4) = v9_bb8;  /* 0x1014b0bbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ab0)) + v9_bb8));  /* unresolved indirect jump */  /* 0x1014b0bd0 */
    *(uint64_t *)(frame + 0x2cd4) = ((*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0);  /* 0x1014b0bdc */
    uint64_t v9_be8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2ac0)) + ((*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)) == (*(uint32_t *)(0xb32d0000 + 0xa4)) ? 1 : 0));  /* 0x1014b0be8 */
    goto *(v9_be8);  /* unresolved indirect jump */  /* 0x1014b0bf0 */
    *(uint64_t *)(frame + 0x2e04) = ((0x7e03322e & ~ 0xdfbd88c9) - (0xdfbd88c9 & ~ 0x7e03322e) ^ 0x72140000 + 0x20690000 > 0xb7120000 ? 1 : 0);  /* 0x1014b0c3c */
    uint64_t v8_c44 = *(uint64_t *)((*(uint64_t *)(0x3fb60000 + 0x2bf0)) + ((0x7e03322e & ~ 0xdfbd88c9) - (0xdfbd88c9 & ~ 0x7e03322e) ^ 0x72140000 + 0x20690000 > 0xb7120000 ? 1 : 0));  /* 0x1014b0c44 */
    goto *(v8_c44);  /* unresolved indirect jump */  /* 0x1014b0c4c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014b0c8c;  /* 0x1014b0c64 */
L_1014b0c68:;
    return *(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50);  /* 0x1014b0c88 */
L_1014b0c8c:;
    uint64_t t_c8c = (uint64_t)___stack_chk_fail(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50), (*(uint32_t *)(0xb32d0000 + 0xa4)) + (*(uint32_t *)(0xb32d0000 + 0xa4)), t_964);  /* 0x1014b0c8c */
    uint64_t t_c9c = sub_100af9a94(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x101fd1000, *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)), t_964, v3_b90, *(uint64_t *)(frame + 0xf0), sp + (*(uint32_t *)(0xb32d0000 + 0xa4)));  /* 0x1014b0c9c */
    *(uint64_t *)(frame + 0x180) = 0;  /* 0x1014b0ca0 */
    goto L_1014b0cb4;  /* 0x1014b0ca4 */
L_1014b0ca8:;
    _objc_begin_catch(t_c9c, *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)), t_964);  /* 0x1014b0ca8 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50));  /* 0x1014b0cb0 */
L_1014b0cb4:;
    *(uint64_t *)(frame + 0x23c4) = ((0xff75822b5a000000 & ~ 0x7cb0000) + 0xed860000 > 0x54a90000 ? 1 : 0);  /* 0x1014b0d70 */
    uint64_t v8_d7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x21b0)) + ((0xff75822b5a000000 & ~ 0x7cb0000) + 0xed860000 > 0x54a90000 ? 1 : 0));  /* 0x1014b0d7c */
    goto *(v8_d7c);  /* unresolved indirect jump */  /* 0x1014b0d84 */
    /* 0x1014b0d90: svc #0x80 */
    /* 0x1014b0d98: svc #0x80 */
    if ((*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) <= (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) goto L_1014b0db4;  /* 0x1014b0da0 */
L_1014b0da4:;
    /* 0x1014b0db0: svc #0x80 */
L_1014b0db4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x128)) = *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x101552000;  /* 0x1014b0dc4 */
    /* 0x1014b0e1c: svc #0x80 */
    /* 0x1014b0e24: svc #0x80 */
    if ((*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) <= (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) goto L_1014b0e40;  /* 0x1014b0e2c */
L_1014b0e30:;
    /* 0x1014b0e3c: svc #0x80 */
L_1014b0e40:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x128)) = *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x101552000;  /* 0x1014b0e50 */
    *(uint64_t *)(frame + 0x23b4) = 0x0;  /* 0x1014b0e54 */
    uint64_t v8_e60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x21a0)) + 0x0);  /* 0x1014b0e60 */
    goto *(v8_e60);  /* unresolved indirect jump */  /* 0x1014b0e68 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x128)) */  /* 0x1014b0e74 */
    uint64_t t_e78 = (uint64_t)_getpid();  /* 0x1014b0e78 */
    *(uint64_t *)(frame + 0x2394) = (t_e78 > (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) ? 1 : 0);  /* 0x1014b0e84 */
    uint64_t v8_e90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x2180)) + (t_e78 > (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) ? 1 : 0));  /* 0x1014b0e90 */
    goto *(v8_e90);  /* unresolved indirect jump */  /* 0x1014b0e98 */
    /* 0x1014b0ee4: umull x8, w8, w9 */
    uint64_t v8_ee8 = (0x20a9d3fb6 | ~ 0x97090000) >> (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50))) >> (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b0ee8 */
    *(uint64_t *)(frame + 0x2384) = (v8_ee8 > 0x66bc0000 ? 1 : 0);  /* 0x1014b0efc */
    *(uint64_t *)(frame + 0x2374) = 0x0;  /* 0x1014b0f48 */
    uint64_t v8_f54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x2160)) + 0x0);  /* 0x1014b0f54 */
    goto *(v8_f54);  /* unresolved indirect jump */  /* 0x1014b0f5c */
    _kill(t_e78, *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)), *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b0f64 */
    uint64_t v8_fb0 = (0x3a74456b56eea000 & ~ 0x46980000) << (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b0fb0 */
    *(uint64_t *)(frame + 0x2364) = ((v8_fb0 - 0x3a74456b1076a000) + 0xbfdc0000 - (0xbfdc0000 & (v8_fb0 - 0x3a74456b1076a000)) < 0xcc0d0000 ? 1 : 0);  /* 0x1014b0fdc */
    uint64_t v8_fe8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) + 0x2150)) + ((v8_fb0 - 0x3a74456b1076a000) + 0xbfdc0000 - (0xbfdc0000 & (v8_fb0 - 0x3a74456b1076a000)) < 0xcc0d0000 ? 1 : 0));  /* 0x1014b0fe8 */
    goto *(v8_fe8);  /* unresolved indirect jump */  /* 0x1014b0ff0 */
L_1014b0ff4:;
    uint64_t v8_103c = (0x74180000 & ~ 0xfaddee9f) & 0xa31c0000 | ~ (0x74180000 & ~ 0xfaddee9f) | 0xa31c0000 | ~ 0xe95e0000 & ~ (0x74180000 & ~ 0xfaddee9f) & 0xa31c0000 | ~ (0x74180000 & ~ 0xfaddee9f) | 0xa31c0000 & 0xe95e0000;  /* 0x1014b103c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x148)) = *(uint32_t *)(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x1018eb000);  /* 0x1014b1060 */
    *(uint64_t *)(frame + 0x2354) = (v8_103c != 0x258a0000 ? 1 : 0);  /* 0x1014b1064 */
    uint64_t v8_106c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x1018eb000))) + 0x2140);  /* 0x1014b106c */
    goto *(*(uint64_t *)(v8_106c + (v8_103c != 0x258a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b1078 */
    uint64_t v8_1080 = *(uint32_t *)(*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)) + 0x1018eb000) + 0x1018eb000;  /* 0x1014b1080 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x148)) = *(uint32_t *)(v8_1080);  /* 0x1014b108c */
    goto L_1014b0ff4;  /* 0x1014b1090 */
L_1014b1094:;
    /* 0x1014b10d4: umull x8, w8, w9 */
    uint64_t v9_10f0 = (0xef5b3b78f0600000 >> (*(uint32_t *)(v8_1080))) | ~ 0x88d00000 * (0xef5b3b78f0600000 >> (*(uint32_t *)(v8_1080))) & ~ 0x88d00000;  /* 0x1014b10f0 */
    uint64_t v8_10fc = (0xef5b3b78f0600000 >> (*(uint32_t *)(v8_1080))) | 0x88d00000 madd (0xef5b3b78f0600000 >> (*(uint32_t *)(v8_1080))) & 0x88d00000;  /* 0x1014b10fc */
    *(uint64_t *)(frame + 0x2334) = (v8_10fc > 0xf5f30000 ? 1 : 0);  /* 0x1014b1110 */
    *(uint64_t *)(frame + 0x2324) = ((0x186a291af & ~ 0x50330000 - 0x35d34235e) < 0x8a030000 ? 1 : 0);  /* 0x1014b1160 */
    uint64_t v8_116c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x2110)) + ((0x186a291af & ~ 0x50330000 - 0x35d34235e) < 0x8a030000 ? 1 : 0));  /* 0x1014b116c */
    goto *(v8_116c);  /* unresolved indirect jump */  /* 0x1014b1174 */
    uint64_t t_1180 = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x148), *(uint64_t *)(frame + 0x148), *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b1180 */
    *(uint64_t *)(frame + 0x2314) = (t_1180 == (*(uint32_t *)(v8_1080)) ? 1 : 0);  /* 0x1014b118c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x2100)) + (t_1180 == (*(uint32_t *)(v8_1080)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b11a0 */
    *(uint64_t *)(frame + 0x2304) = 0x0;  /* 0x1014b11e8 */
    /* 0x1014b1214: eon w8, w8, w24 */
    uint64_t v8_121c = (0x4ad0731c | ~ 0x1950864a) & ~ 0x8500208 + (0x4ad0731c | ~ 0x1950864a) & ~ 0x8500208 - (0x4ad0731c | ~ 0x1950864a) & ~ 0x8500208 & ~ 0xc5030000;  /* 0x1014b121c */
    *(uint64_t *)(frame + 0x22f4) = ((v8_121c - 0x19b90000) | 0xd1e30000 madd (v8_121c - 0x19b90000) & 0xd1e30000 < 0x58340000 ? 1 : 0);  /* 0x1014b1250 */
    uint64_t v8_125c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x20e0)) + ((v8_121c - 0x19b90000) | 0xd1e30000 madd (v8_121c - 0x19b90000) & 0xd1e30000 < 0x58340000 ? 1 : 0));  /* 0x1014b125c */
    goto *(v8_125c);  /* unresolved indirect jump */  /* 0x1014b1264 */
    uint64_t t_1268 = (uint64_t)___error(t_1180, *(uint64_t *)(frame + 0x148), *(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)));  /* 0x1014b1268 */
    *(uint64_t *)(frame + 0x22e4) = ((*(uint32_t *)(t_1268)) == (*(uint32_t *)(v8_1080)) ? 1 : 0);  /* 0x1014b1278 */
    uint64_t v8_1284 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x20d0)) + ((*(uint32_t *)(t_1268)) == (*(uint32_t *)(v8_1080)) ? 1 : 0));  /* 0x1014b1284 */
    goto *(v8_1284);  /* unresolved indirect jump */  /* 0x1014b128c */
    *(uint64_t *)(frame + 0x22d4) = 0x0;  /* 0x1014b1310 */
    *(uint64_t *)(frame + 0x22c4) = ((0xcba2778ebfef0000 & ~ 0x10880000) < 0x34230000 ? 1 : 0);  /* 0x1014b1374 */
    uint64_t v8_1380 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x20b0)) + ((0xcba2778ebfef0000 & ~ 0x10880000) < 0x34230000 ? 1 : 0));  /* 0x1014b1380 */
    goto *(v8_1380);  /* unresolved indirect jump */  /* 0x1014b1388 */
    goto L_1014af780;  /* 0x1014b138c */
L_1014b1390:;
    *(uint64_t *)(frame + 0x1074) = (t_1268 == (*(uint32_t *)(v8_1080)) ? 1 : 0);  /* 0x1014b1398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0xe60)) + (t_1268 == (*(uint32_t *)(v8_1080)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b13ac */
    /* 0x1014b13fc: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x2f14) = ((0xafc6797f & ~ 0x2e406969) ^ 0x40670000 + 0x8dd20000 >> (*(uint32_t *)(v8_1080)) > 0xdd2e0000 ? 1 : 0);  /* 0x1014b1414 */
    uint64_t v1_141c = *(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2d00)) + ((0xafc6797f & ~ 0x2e406969) ^ 0x40670000 + 0x8dd20000 >> (*(uint32_t *)(v8_1080)) > 0xdd2e0000 ? 1 : 0));  /* 0x1014b141c */
    goto *(v1_141c);  /* unresolved indirect jump */  /* 0x1014b1424 */
    /* 0x1014b1474: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0xf24) = ((0x8c0191ed & ~ 0x4aeb69c0) - (0x4aeb69c0 & ~ 0x8c0191ed) >> (*(uint32_t *)(v8_1080)) == 0x779d0000 ? 1 : 0);  /* 0x1014b148c */
    *(uint64_t *)(frame + 0xf14) = 0;  /* 0x1014b1494 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0xd00)));  /* unresolved indirect jump */  /* 0x1014b14a8 */
    *(uint64_t *)(frame + 0x3064) = (0x86a70000 == (*(uint32_t *)(v8_1080)) ? 1 : 0);  /* 0x1014b14bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2e50)) + (0x86a70000 == (*(uint32_t *)(v8_1080)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b14cc */
L_1014b14d0:;
    *(uint64_t *)(0xd1e30000 + 0xb0) = 0;  /* 0x1014b14d0 */
    uint64_t t_14e4 = (uint64_t)_CFDataCreate(0xc5030000, 0x7c150000, *(uint32_t *)(v8_1080));  /* 0x1014b14e4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014b1508 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014b1508 */
    *(uint64_t *)(*(uint32_t *)(v8_1080)) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014b1524 */
    *(uint64_t *)((*(uint32_t *)(v8_1080)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014b1524 */
    uint64_t t_1540 = (uint64_t)_CFDictionaryCreate(0xc5030000, *(uint64_t *)(frame + 0x58), *(uint32_t *)(v8_1080));  /* 0x1014b1540 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014b1558 */
    /* 0x1014b1560: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x1224) = (t_14e4 != (*(uint32_t *)(v8_1080)) ? 1 : 0);  /* 0x1014b1568 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x1010)) + (t_14e4 != (*(uint32_t *)(v8_1080)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b157c */
    *(uint64_t *)(frame + 0x1214) = 0x1;  /* 0x1014b15d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1080))) + 0x1000)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b15ec */
    *(uint64_t *)(frame + 0x2ef4) = ((*(uint64_t *)(frame + 0x58)) - (*(uint32_t *)(v8_1080)) < (*(uint32_t *)(v8_1080)) ? 1 : 0);  /* 0x1014b1600 */
    uint64_t v0_1608 = *(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2ce0)) + ((*(uint64_t *)(frame + 0x58)) - (*(uint32_t *)(v8_1080)) < (*(uint32_t *)(v8_1080)) ? 1 : 0));  /* 0x1014b1608 */
    goto *(v0_1608);  /* unresolved indirect jump */  /* 0x1014b1610 */
    uint64_t v17_1654 = (0xafe7be7b & ~ 0x565d12e3 - 0xafe7be7b + 0xf9baac98) | 0x44250000 + (0x51ed0000 | ~ (0xafe7be7b & ~ 0x565d12e3 - 0xafe7be7b + 0xf9baac98) | 0x44250000);  /* 0x1014b1654 */
    uint64_t v17_167c = ((v17_1654 + (*(uint32_t *)(v8_1080))) + 0xba3d0000 - (v17_1654 + (*(uint32_t *)(v8_1080))) & 0xba3d0000 < 0x3d2a0000 ? 1 : 0);  /* 0x1014b167c */
    *(uint64_t *)(frame + 0x2ee4) = v17_167c;  /* 0x1014b1680 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2cd0)) + v17_167c));  /* unresolved indirect jump */  /* 0x1014b1690 */
    *(uint64_t *)(frame + 0x2ed4) = ((0x603e0000 | ~ (0x5c62282b / 0x9e41a9d4) | ~ 0x5a0e0000) & 0x64fe0000 < 0xb0b30000 ? 1 : 0);  /* 0x1014b16dc */
    uint64_t v0_16e4 = *(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0x2cc0)) + ((0x603e0000 | ~ (0x5c62282b / 0x9e41a9d4) | ~ 0x5a0e0000) & 0x64fe0000 < 0xb0b30000 ? 1 : 0));  /* 0x1014b16e4 */
    goto *(v0_16e4);  /* unresolved indirect jump */  /* 0x1014b16ec */
    /* 0x1014b1720: eon w9, w9, w10 */
    /* 0x1014b1730: umull x8, w8, w9 */
    uint64_t v8_1744 = ((0xffffffff3f3fcc9e | ~ 0x26f40000) & ~ (0xffffffff3f3fcc9e | ~ 0x26f40000) >> (*(uint32_t *)(0x86a70000 + 0x50)) != 0x26c80000 ? 1 : 0);  /* 0x1014b1744 */
    *(uint64_t *)(frame + 0xf84) = v8_1744;  /* 0x1014b1748 */
    /* 0x1014b1780: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0xf74) = ((0x21e41efc >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xb70e0000 & 0x9d240000 == 0xf5b30000 ? 1 : 0);  /* 0x1014b1798 */
    uint64_t v14_17a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xd60)) + ((0x21e41efc >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xb70e0000 & 0x9d240000 == 0xf5b30000 ? 1 : 0));  /* 0x1014b17a4 */
    goto *(v14_17a4);  /* unresolved indirect jump */  /* 0x1014b17ac */
    *(uint64_t *)(frame + 0xf64) = (0x19b90000 != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b17b8 */
    uint64_t v8_17c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xd50)) + (0x19b90000 != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b17c4 */
    goto *(v8_17c4);  /* unresolved indirect jump */  /* 0x1014b17cc */
    /* 0x1014b1808: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xcf4) = ((0x3d62e529 | ~ 0xa251f47f) + 0x36f20000 >> (*(uint32_t *)(0x86a70000 + 0x50)) | 0xaf350000 == 0xd2af0000 ? 1 : 0);  /* 0x1014b182c */
    uint64_t v16_1874 = (0xc2000000 & ~ (0xca26ca46 & ~ 0xe2493030)) & ~ 0x97250000 * (0x97250000 & ~ (0xc2000000 & ~ (0xca26ca46 & ~ 0xe2493030)));  /* 0x1014b1874 */
    uint64_t v15_1884 = (0xc2000000 & ~ (0xca26ca46 & ~ 0xe2493030)) | 0x97250000 madd (0xc2000000 & ~ (0xca26ca46 & ~ 0xe2493030)) & 0x97250000 + 0xf1200000;  /* 0x1014b1884 */
    *(uint64_t *)(frame + 0xce4) = ((v15_1884 | 0xa7400000) == 0xcc410000 ? 1 : 0);  /* 0x1014b1894 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd1e30000 + 0xad0)) + ((v15_1884 | 0xa7400000) == 0xcc410000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b18a4 */
    *(uint64_t *)(frame + 0x2f04) = ((0x1f8fc533 & ~ 0x9d240000 - 0xa23b8a66) - v0_16e4 ^ 0x81e50000 < 0x3dff0000 ? 1 : 0);  /* 0x1014b18f0 */
    goto *(0x82abc533);  /* unresolved indirect jump */  /* 0x1014b1900 */
    uint64_t v11_1930 = (0x101fd5000 & ~ 0x42ed6917) | (0x42ed6917 & ~ 0x101fd5000) ^ (0x101fd5000 & ~ 0xc04116ae) | (0xc04116ae & ~ 0x101fd5000);  /* 0x1014b1930 */
    uint64_t v11_194c = (0x101fd5000 & ~ (v11_1930 | ~ (0x42ed6917 | ~ 0xc04116ae))) | (v11_1930 | ~ (0x42ed6917 | ~ 0xc04116ae)) & ~ 0x101fd5000;  /* 0x1014b194c */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000) */  /* 0x1014b1980 */
    *(uint64_t *)(frame + 0x14b4) = ((v11_194c ^ (0x101fd5000 & ~ 0x97250000) | (0x97250000 & ~ 0x101fd5000)) | 0xffef0000 < 0xd8f60000 ? 1 : 0);  /* 0x1014b1988 */
    uint64_t v12_1994 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x12a0)) + ((v11_194c ^ (0x101fd5000 & ~ 0x97250000) | (0x97250000 & ~ 0x101fd5000)) | 0xffef0000 < 0xd8f60000 ? 1 : 0));  /* 0x1014b1994 */
    goto *(v12_1994);  /* unresolved indirect jump */  /* 0x1014b199c */
    *(uint64_t *)(frame + 0x14a4) = ((*(uint8_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b19a8 */
    uint64_t v8_19b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1290)) + ((*(uint8_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b19b4 */
    goto *(v8_19b4);  /* unresolved indirect jump */  /* 0x1014b19bc */
    *(uint64_t *)(frame + 0x1464) = ((0x12000000 & ~ 0x70b9a862c761bb6e) | ~ 0xd2c30000 < 0xbf070000 ? 1 : 0);  /* 0x1014b1a24 */
    uint64_t v9_1a30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1250)) + ((0x12000000 & ~ 0x70b9a862c761bb6e) | ~ 0xd2c30000 < 0xbf070000 ? 1 : 0));  /* 0x1014b1a30 */
    goto *(v9_1a30);  /* unresolved indirect jump */  /* 0x1014b1a38 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x10207a000) */  /* 0x1014b1a98 */
    *(uint64_t *)(frame + 0x1454) = ((0xb25c006f01df4 | ~ 0xbc3c0000) != 0x8c60000 ? 1 : 0);  /* 0x1014b1aa0 */
    uint64_t v9_1aac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1240)) + ((0xb25c006f01df4 | ~ 0xbc3c0000) != 0x8c60000 ? 1 : 0));  /* 0x1014b1aac */
    goto *(v9_1aac);  /* unresolved indirect jump */  /* 0x1014b1ab4 */
    *(uint64_t *)(frame + 0x134) = (0xbc3c0000 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b1ac0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7c150000 + 0x2f20)) + (0xbc3c0000 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b1ad0 */
    uint64_t v8_1b08 = (0x53e80000 & ~ (0x3795c008 / 0x98116e96) | 0x6d620000) | (0x3795c008 / 0x98116e96) | 0x6d620000 & ~ 0x53e80000 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b08 */
    *(uint64_t *)(frame + 0xf4) = (v8_1b08 != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b1b14 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7c150000 + 0x2ee0)) + (v8_1b08 != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b1b24 */
    *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x1020f5000) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b1b34 */
    uint64_t v8_1b38 = (fp - (*(uint32_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xb32d0000 + 0xa4))) + 0x2b50)))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b38 */
    uint64_t v8_1b58 = (v8_1b38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b58 */
    uint64_t v8_1b78 = (v8_1b58 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b78 */
    uint64_t v8_1b98 = (v8_1b78 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1b98 */
    uint64_t v8_1bb8 = (v8_1b98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1bb8 */
    uint64_t v8_1bd8 = (v8_1bb8 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1bd8 */
    uint64_t v8_1bf8 = (v8_1bd8 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1bf8 */
    uint64_t v8_1c18 = (v8_1bf8 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c18 */
    uint64_t v8_1c38 = (v8_1c18 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c38 */
    uint64_t v8_1c58 = (v8_1c38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c58 */
    uint64_t v8_1c78 = (v8_1c58 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1c78 */
    *(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50) + 0x1020f5000) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b1cec */
    *(uint64_t *)(frame + 0x108) = (v8_1c78 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1cf4 */
    *(uint64_t *)(frame + 0x178) = (v8_1c78 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d00 */
    uint64_t v8_1d08 = (v8_1c78 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d08 */
    *(uint64_t *)(frame + 0x118) = v8_1d08;  /* 0x1014b1d0c */
    *(uint64_t *)(frame + 0x138) = v8_1d08 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d18 */
    *(uint64_t *)(frame + 0x110) = (v8_1d08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d24 */
    *(uint64_t *)(frame + 0x180) = (v8_1d08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d30 */
    uint64_t v8_1d38 = (v8_1d08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d38 */
    *(uint64_t *)(frame + 0x120) = v8_1d38;  /* 0x1014b1d3c */
    *(uint64_t *)(frame + 0x140) = v8_1d38 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d48 */
    *(uint64_t *)(frame + 0x160) = (v8_1d38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d54 */
    *(uint64_t *)(frame + 0x158) = (v8_1d38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d60 */
    uint64_t v8_1d68 = (v8_1d38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d68 */
    *(uint64_t *)(frame + 0x130) = v8_1d68;  /* 0x1014b1d6c */
    *(uint64_t *)(frame + 0x150) = v8_1d68 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d78 */
    *(uint64_t *)(frame + 0x170) = (v8_1d68 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d84 */
    *(uint64_t *)(frame + 0x168) = (v8_1d68 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d90 */
    uint64_t v8_1d98 = (v8_1d68 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1d98 */
    *(uint64_t *)(frame + 0x128) = v8_1d98;  /* 0x1014b1d9c */
    *(uint64_t *)(frame + 0x148) = v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1da8 */
    uint64_t v12_1dc0 = (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1dc0 */
    uint64_t v24_1dd8 = (v12_1dc0 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1dd8 */
    uint64_t v10_1df0 = (v24_1dd8 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1df0 */
    uint64_t v26_1e08 = (v10_1df0 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e08 */
    uint64_t v5_1e20 = (v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e20 */
    uint64_t v30_1e40 = (v5_1e20 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e40 */
    uint64_t v2_1e58 = (v30_1e40 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e58 */
    uint64_t v3_1e78 = (v2_1e58 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e78 */
    *(uint64_t *)(frame + 0xe4) = 0x1;  /* 0x1014b1e80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2ed0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b1e94 */
    *(uint64_t *)(frame + 0x70) = v10_1df0;  /* 0x1014b1e98 */
    *(uint64_t *)(frame + 0x78) = v3_1e78;  /* 0x1014b1e98 */
    *(uint64_t *)(frame + 0x88) = v2_1e58;  /* 0x1014b1e9c */
    *(uint64_t *)(frame + 0x90) = v2_1e58 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1e9c */
    *(uint64_t *)(frame + 0xb8) = v30_1e40;  /* 0x1014b1ea0 */
    *(uint64_t *)(frame + 0xc0) = v30_1e40 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea0 */
    *(uint64_t *)(frame + 0xd8) = (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea4 */
    *(uint64_t *)(frame + 0xe0) = (v5_1e20 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea4 */
    *(uint64_t *)(frame + 0x60) = (v10_1df0 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea8 */
    *(uint64_t *)(frame + 0x68) = v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ea8 */
    *(uint64_t *)(frame + 0x50) = (v24_1dd8 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eac */
    *(uint64_t *)(frame + 0x58) = v10_1df0 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eac */
    *(uint64_t *)(frame + 0x40) = (v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb0 */
    *(uint64_t *)(frame + 0x48) = v12_1dc0 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb0 */
    *(uint64_t *)(frame + 0xa0) = v5_1e20 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb4 */
    *(uint64_t *)(frame + 0xa8) = v5_1e20;  /* 0x1014b1eb4 */
    *(uint64_t *)(frame + 0xb0) = (v5_1e20 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1eb8 */
    *(uint64_t *)(frame + 0x80) = (v30_1e40 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ebc */
    *(uint64_t *)(frame + 0x28) = v12_1dc0;  /* 0x1014b1ec8 */
    *(uint64_t *)(frame + 0x30) = v24_1dd8 - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ec8 */
    *(uint64_t *)(frame + 0xe8) = (v2_1e58 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ed0 */
    *(uint64_t *)(frame + 0xf0) = (v2_1e58 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b1ed0 */
    uint64_t v12_1edc = ((v2_1e58 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b1edc */
    *(uint64_t *)(frame + 0xd4) = v12_1edc;  /* 0x1014b1ee0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2ec0)) + v12_1edc));  /* unresolved indirect jump */  /* 0x1014b1ef8 */
    /* 0x1014b1f54: umull x17, w17, w1 */
    uint64_t v17_1f70 = ((0xa08110c6560d0000 >> (*(uint32_t *)(0x86a70000 + 0x50))) ^ 0x91c20000 < (*(uint32_t *)(0x86a70000 + 0x50) - 0x508d0000) ? 1 : 0);  /* 0x1014b1f70 */
    *(uint64_t *)(frame + 0x3094) = v17_1f70;  /* 0x1014b1f74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2e80)) + v17_1f70));  /* unresolved indirect jump */  /* 0x1014b1f84 */
    uint64_t t_1f90 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), v24_1dd8 - (*(uint32_t *)(0x86a70000 + 0x50)), v2_1e58);  /* 0x1014b1f90 */
    uint64_t t_1fa0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), v2_1e58);  /* 0x1014b1fa0 */
    uint64_t t_1fa8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1fa0);  /* 0x1014b1fa8 */
    uint64_t t_1fc0 = (uint64_t)_dispatch_after(t_1f90, t_1fa8, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b1fc0 */
    _objc_release(t_1fa8);  /* 0x1014b1fc8 */
    uint64_t v9_1ffc = (v24_1dd8 - 0xe3e5f77d) + 0x94580000 | ~ (sp + (*(uint32_t *)(0x86a70000 + 0x50))) * (v24_1dd8 - 0xe3e5f77d) + 0x94580000 & ~ (sp + (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b1ffc */
    uint64_t v8_2008 = (v24_1dd8 - 0xe3e5f77d) + 0x94580000 | (sp + (*(uint32_t *)(0x86a70000 + 0x50))) madd (v24_1dd8 - 0xe3e5f77d) + 0x94580000 & (sp + (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b2008 */
    uint64_t t_2024 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), v24_1dd8 - (*(uint32_t *)(0x86a70000 + 0x50)), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b2024 */
    uint64_t t_2034 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b2034 */
    uint64_t t_203c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2034);  /* 0x1014b203c */
    uint64_t t_2054 = (uint64_t)_dispatch_after(t_2024, t_203c, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b2054 */
    _objc_release(t_203c);  /* 0x1014b205c */
    *(uint64_t *)(frame + 0x23d4) = (v8_2008 == 0x2b650000 ? 1 : 0);  /* 0x1014b2060 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21c0)) + (v8_2008 == 0x2b650000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2074 */
    uint64_t t_2084 = sub_100af9a94(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b2084 */
    *(uint64_t *)(frame + 0x180) = 0;  /* 0x1014b2088 */
    goto L_1014b0604;  /* 0x1014b208c */
L_1014b2090:;
    /* 0x1014b2090: fmov s18, #1.00000000 */
    /* 0x1014b2094: fdiv s18, s18, s16 */
    /* 0x1014b2098: fmul s19, s6, s2 */
    /* 0x1014b209c: fmadd s19, s0, s7, s19 */
    /* 0x1014b20a0: fadd s19, s19, s4 */
    /* 0x1014b20a4: fmul s20, s6, s3 */
    /* 0x1014b20a8: fmadd s20, s1, s7, s20 */
    /* 0x1014b20ac: fadd s20, s20, s5 */
    /* 0x1014b20b0: fneg s20, s20 */
    /* 0x1014b20b8: fmov d20, d17 */
    /* 0x1014b20bc: fmla v20.2s, v19.2s, v18.s[0] */
    /* 0x1014b20c8: fmul v18.2s, v18.2s, v20.2s */
    /* 0x1014b20cc: movi v19.2s, #0x3f, lsl #24 */
    /* 0x1014b20d0: fmul v18.2s, v18.2s, v19.2s */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21c0)) + (v8_2008 == 0x2b650000 ? 1 : 0))) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b20d4 */
    uint64_t v13_210c = (0x2b650000 | ~ (0x38dea9b7 | ~ 0x37284988)) madd (0x2b650000 & ~ (0x38dea9b7 | ~ 0x37284988)) & (v24_1dd8 - 0xe3e5f77d) + 0x94580000 & (sp + (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b210c */
    uint64_t v12_2110 = (0x2b650000 | ~ (0x38dea9b7 | ~ 0x37284988)) madd (0x2b650000 & ~ (0x38dea9b7 | ~ 0x37284988)) ^ (v24_1dd8 - 0xe3e5f77d) + 0x94580000 & (sp + (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b2110 */
    uint64_t v12_2120 = (v12_2110 + v13_210c) + (v10_1df0 - (*(uint32_t *)(0x86a70000 + 0x50))) | ~ (v12_2110 + v13_210c) + (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2120 */
    /* 0x1014b2134: fmov s18, #1.00000000 */
    /* 0x1014b2138: fdiv s18, s18, s16 */
    /* 0x1014b213c: fmul s19, s6, s2 */
    /* 0x1014b2140: fmadd s19, s0, s7, s19 */
    /* 0x1014b2144: fadd s19, s19, s4 */
    /* 0x1014b2148: fmul s20, s6, s3 */
    /* 0x1014b214c: fmadd s20, s1, s7, s20 */
    /* 0x1014b2150: fadd s20, s20, s5 */
    /* 0x1014b2154: fneg s20, s20 */
    /* 0x1014b215c: fmov d20, d17 */
    /* 0x1014b2160: fmla v20.2s, v19.2s, v18.s[0] */
    /* 0x1014b216c: fmul v18.2s, v18.2s, v20.2s */
    /* 0x1014b2170: movi v19.2s, #0x3f, lsl #24 */
    /* 0x1014b2174: fmul v18.2s, v18.2s, v19.2s */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21c0)) + (v8_2008 == 0x2b650000 ? 1 : 0))) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2178 */
    *(uint64_t *)(frame + 0xd14) = (v12_2120 > 0xe3b30000 ? 1 : 0);  /* 0x1014b217c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xb00)) + (v12_2120 > 0xe3b30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2190 */
    uint64_t t_21a0 = sub_100af9a94(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b21a0 */
    *(uint64_t *)(frame + 0x180) = 0;  /* 0x1014b21a4 */
    goto L_1014b21b8;  /* 0x1014b21a8 */
L_1014b21ac:;
    _objc_begin_catch(t_21a0, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b21ac */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b21b4 */
L_1014b21b8:;
    /* 0x1014b21e0: svc #0x80 */
    /* 0x1014b21e8: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b2204;  /* 0x1014b21f0 */
L_1014b21f4:;
    /* 0x1014b2200: svc #0x80 */
L_1014b2204:;
    *(uint64_t *)(v12_1dc0) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2214 */
    goto L_1014aa748;  /* 0x1014b2240 */
L_1014b2244:;
    uint64_t t_224c = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x16130000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b224c */
    uint64_t t_225c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b225c */
    uint64_t t_2264 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_225c);  /* 0x1014b2264 */
    uint64_t t_227c = (uint64_t)_dispatch_after(t_224c, t_2264, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b227c */
    _objc_release(t_2264);  /* 0x1014b2284 */
    uint64_t v8_22bc = (0xf2ff0000 & ~ (0x46230efc / 0xc35c465a + 0x4c780000)) | (0x46230efc / 0xc35c465a + 0x4c780000) & ~ 0xf2ff0000 ^ (0xf2ff0000 & ~ 0xa1ba0000) | (0xa1ba0000 & ~ 0xf2ff0000);  /* 0x1014b22bc */
    uint64_t t_22ec = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x16130000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b22ec */
    uint64_t t_22fc = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b22fc */
    uint64_t t_2304 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_22fc);  /* 0x1014b2304 */
    uint64_t t_231c = (uint64_t)_dispatch_after(t_22ec, t_2304, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b231c */
    _objc_release(t_2304);  /* 0x1014b2324 */
    *(uint64_t *)(frame + 0x1804) = ((v8_22bc | ~ (0x46230efc / 0xc35c465a + 0x4c780000) | ~ 0xa1ba0000) ^ 0x75cc0000 < 0x150c0000 ? 1 : 0);  /* 0x1014b2328 */
    uint64_t v8_2334 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x15f0)) + ((v8_22bc | ~ (0x46230efc / 0xc35c465a + 0x4c780000) | ~ 0xa1ba0000) ^ 0x75cc0000 < 0x150c0000 ? 1 : 0));  /* 0x1014b2334 */
    goto *(v8_2334);  /* unresolved indirect jump */  /* 0x1014b233c */
    *(uint64_t *)(frame + 0x10d4) = ((0x11b00000 & ~ 0x2b6aa45f1) | (0x2b6aa45f1 & ~ 0x11b00000) ^ 0x8cb30000 > 0x7d660000 ? 1 : 0);  /* 0x1014b23bc */
    uint64_t v14_23fc = (0x801009 | ~ (0x19acfb89 | ~ 0x6690106b)) & ~ (0x24300000 ^ (0x801009 | ~ (0x19acfb89 | ~ 0x6690106b))) & ~ (0xb1ae0000 ^ (0x801009 | ~ (0x19acfb89 | ~ 0x6690106b)) & ~ (0x24300000 ^ (0x801009 | ~ (0x19acfb89 | ~ 0x6690106b))));  /* 0x1014b23fc */
    *(uint64_t *)(frame + 0x10c4) = ((v14_23fc & 0xcdde0000) < 0xc7b20000 ? 1 : 0);  /* 0x1014b240c */
    uint64_t v14_2418 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xeb0)) + ((v14_23fc & 0xcdde0000) < 0xc7b20000 ? 1 : 0));  /* 0x1014b2418 */
    goto *(v14_2418);  /* unresolved indirect jump */  /* 0x1014b2420 */
    *(uint64_t *)(frame + 0x23e4) = ((0x14d6c1ca / 0x1688ecba) | 0x47a60000 madd 0x6fd00000 > 0x75c50000 ? 1 : 0);  /* 0x1014b2484 */
    uint64_t v8_2490 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21d0)) + ((0x14d6c1ca / 0x1688ecba) | 0x47a60000 madd 0x6fd00000 > 0x75c50000 ? 1 : 0));  /* 0x1014b2490 */
    goto *(v8_2490);  /* unresolved indirect jump */  /* 0x1014b2498 */
    *(uint64_t *)(frame + 0x2f34) = 0x0;  /* 0x1014b24f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe76f0000 + 0x2d20)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b2504 */
    *(uint64_t *)(frame + 0x2f24) = ((*(uint64_t *)(0x710c0000 + 0x48)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b2514 */
    uint64_t v0_251c = *(uint64_t *)((*(uint64_t *)(0xe76f0000 + 0x2d10)) + ((*(uint64_t *)(0x710c0000 + 0x48)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b251c */
    goto *(v0_251c);  /* unresolved indirect jump */  /* 0x1014b2524 */
    *(uint64_t *)(frame + 0x23f4) = (v0_251c == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b2530 */
    uint64_t v8_253c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21e0)) + (v0_251c == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b253c */
    goto *(v8_253c);  /* unresolved indirect jump */  /* 0x1014b2544 */
    *(uint64_t *)(frame + 0x2244) = ((0x3608110dcc5b4896 & ~ 0x1bd80000) * 0x5cd70000 == 0x5c3f0000 ? 1 : 0);  /* 0x1014b25ac */
    uint64_t v8_25b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2030)) + ((0x3608110dcc5b4896 & ~ 0x1bd80000) * 0x5cd70000 == 0x5c3f0000 ? 1 : 0));  /* 0x1014b25b8 */
    goto *(v8_25b8);  /* unresolved indirect jump */  /* 0x1014b25c0 */
    /* 0x1014b25cc: svc #0x80 */
    /* 0x1014b25d4: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b25f0;  /* 0x1014b25dc */
L_1014b25e0:;
    /* 0x1014b25ec: svc #0x80 */
L_1014b25f0:;
    *(uint64_t *)((v8_1d68 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2600 */
    uint64_t v30_263c = ((0x982c358c / 0x69778bfb) + 0x28290000 & ~ 0x7f310000 - (0x7f310000 & ~ (0x982c358c / 0x69778bfb) + 0x28290000) != 0x148d0000 ? 1 : 0);  /* 0x1014b263c */
    /* 0x1014b2648: svc #0x80 */
    /* 0x1014b2650: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b266c;  /* 0x1014b2658 */
L_1014b265c:;
    /* 0x1014b2668: svc #0x80 */
L_1014b266c:;
    *(uint64_t *)((v8_1d68 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b267c */
    *(uint64_t *)(frame + 0x2234) = v30_263c;  /* 0x1014b2680 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2020)) + v30_263c));  /* unresolved indirect jump */  /* 0x1014b2694 */
    *(uint64_t *)(frame + 0x2f94) = 0x1;  /* 0x1014b26f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe76f0000 + 0x2d80)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b2708 */
    /* 0x1014b270c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v3_1e78 + 0x10) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2714 */
    *(uint64_t *)(v3_1e78 + 0x18) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2714 */
    *(uint64_t *)(v3_1e78) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2718 */
    uint64_t t_271c = sub_10157f584(v3_1e78, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b271c */
    uint64_t v8_2754 = (0x3740000 & ~ (0x7f310000 | ~ 0x338db619) & ~ (0x7f310000 & ~ 0x338db619)) + 0x165a00000 - (0x165a00000 & (0x3740000 & ~ (0x7f310000 | ~ 0x338db619) & ~ (0x7f310000 & ~ 0x338db619)));  /* 0x1014b2754 */
    /* 0x1014b2768: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v3_1e78) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2770 */
    *(uint64_t *)(v3_1e78 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2770 */
    *(uint64_t *)(v3_1e78 + 0x20) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2774 */
    uint64_t t_2778 = sub_10157f584(v3_1e78, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b2778 */
    *(uint64_t *)(frame + 0x14e4) = (v8_2754 == 0x5c960000 ? 1 : 0);  /* 0x1014b2780 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x12d0)) + (v8_2754 == 0x5c960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2794 */
    uint64_t t_2798 = sub_1001badf4(*(uint32_t *)(0x86a70000 + 0x50), 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b2798 */
    uint64_t t_27a4 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b27a4 */
    uint64_t t_2800 = sub_1001badf4(t_27a4, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b2800 */
    uint64_t t_280c = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x30000aca, *(uint32_t *)(0x86a70000 + 0x50), v3_1e78, (v8_1d98 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50)) - (*(uint32_t *)(0x86a70000 + 0x50)), v5_1e20);  /* 0x1014b280c */
    *(uint64_t *)(frame + 0x2404) = 0x1;  /* 0x1014b2810 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b2824 */
    uint64_t v11_2848 = (0xb6355452 / 0x9c0521f7) | ~ (0xf14ff8f4 | ~ 0x1c19cdd6) * (0xf14ff8f4 & ~ 0x1c19cdd6) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21f0)) + 0x1));  /* 0x1014b2848 */
    /* 0x1014b285c: umull x12, w11, w12 */
    uint64_t v11_2864 = (v11_2848 - 0x62cd0000) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x21f0)) + 0x1)) - (0x41fc0000 >> (*(uint32_t *)(0x86a70000 + 0x50)));  /* 0x1014b2864 */
    *(uint64_t *)(frame + 0x11a4) = (0x4d4b0000 < (0x41fc0000 >> (*(uint32_t *)(0x86a70000 + 0x50))) + v11_2864 ? 1 : 0);  /* 0x1014b287c */
    uint64_t v11_2888 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) + (0x4d4b0000 < (0x41fc0000 >> (*(uint32_t *)(0x86a70000 + 0x50))) + v11_2864 ? 1 : 0));  /* 0x1014b2888 */
    goto *(v11_2888);  /* unresolved indirect jump */  /* 0x1014b2890 */
    uint64_t v1_28b4 = (0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & ~ t_280c * (t_280c & ~ (0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)));  /* 0x1014b28b4 */
    uint64_t v17_28c0 = (0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) | t_280c madd (0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c;  /* 0x1014b28c0 */
    *(uint64_t *)(frame + 0x3044) = ((v17_28c0 | 0xd6830000) < 0xb1060000 ? 1 : 0);  /* 0x1014b28e8 */
    goto *((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c);  /* unresolved indirect jump */  /* 0x1014b28f8 */
    /* indirect call through *(uint64_t *)((v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) */  /* 0x1014b2918 */
    /* 0x1014b2950: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)((v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) */  /* 0x1014b2988 */
    *(uint64_t *)(frame + 0x1084) = ((0x80885403 & ~ 0x7f310000) * 0x2f6c0000 >> (*(uint32_t *)(0x86a70000 + 0x50)) > 0xe6550000 ? 1 : 0);  /* 0x1014b2990 */
    uint64_t v8_299c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xe70)) + ((0x80885403 & ~ 0x7f310000) * 0x2f6c0000 >> (*(uint32_t *)(0x86a70000 + 0x50)) > 0xe6550000 ? 1 : 0));  /* 0x1014b299c */
    goto *(v8_299c);  /* unresolved indirect jump */  /* 0x1014b29a4 */
    goto L_1014afe0c;  /* 0x1014b29a8 */
L_1014b29ac:;
    uint64_t v17_29cc = (0x71bff7eb & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90))) | ~ (0x71bff7eb | ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)));  /* 0x1014b29cc */
    /* 0x1014b29dc: umull x17, w17, w0 */
    uint64_t v0_2a00 = *(uint64_t *)(((0x80885403 & ~ 0x7f310000) * 0x2f6c0000 >> (*(uint32_t *)(0x86a70000 + 0x50)) > 0xe6550000 ? 1 : 0) + 0x8);  /* 0x1014b2a00 */
    *(uint64_t *)(frame + 0x2fd4) = ((v17_29cc >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000 != 0xfbd00000 ? 1 : 0);  /* 0x1014b2a04 */
    uint64_t v1_2a08 = *(uint64_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0x2dc0);  /* 0x1014b2a08 */
    goto *(*(uint64_t *)(v1_2a08 + ((v17_29cc >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000 != 0xfbd00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2a14 */
    *(uint64_t *)(frame + 0x2fc4) = (v0_2a00 > (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b2a24 */
    uint64_t v0_2a28 = *(uint64_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0x2db0);  /* 0x1014b2a28 */
    goto *(*(uint64_t *)(v0_2a28 + (v0_2a00 > (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2a34 */
    *(uint64_t *)(frame + 0xfe4) = 0x1;  /* 0x1014b2a84 */
    /* 0x1014b2ad0: umull x15, w14, w12 */
    uint64_t v15_2ad4 = (0x1651e823 / 0x577dd53d) & 0x8a880000 & ~ 0x62170000 * (0x62170000 & ~ (0x1651e823 / 0x577dd53d) & 0x8a880000) >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2ad4 */
    uint64_t v14_2adc = v15_2ad4 + (0x1651e823 / 0x577dd53d) & 0x8a880000 | 0x62170000 madd (0x1651e823 / 0x577dd53d) & 0x8a880000 & 0x62170000 - v15_2ad4;  /* 0x1014b2adc */
    *(uint64_t *)(frame + 0xfd4) = (0x3b6a0000 < v14_2adc ? 1 : 0);  /* 0x1014b2ae8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xdc0)) + (0x3b6a0000 < v14_2adc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2afc */
    *(uint8_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0xb8) = 0;  /* 0x1014b2b00 */
    *(uint8_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0xb8) = 0;  /* 0x1014b2b68 */
    uint64_t v0_2b6c = *(uint64_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0xb0);  /* 0x1014b2b6c */
    *(uint64_t *)(frame + 0x12c4) = 0x1;  /* 0x1014b2b70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b2b84 */
    *(uint64_t *)(frame + 0x12b4) = (v0_2b6c == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b2bc0 */
    uint64_t v15_2bcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10a0)) + (v0_2b6c == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b2bcc */
    goto *(v15_2bcc);  /* unresolved indirect jump */  /* 0x1014b2bdc */
    _CFRelease(0x210c0000, *(uint64_t *)(v1_2a08 + ((v17_29cc >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000 != 0xfbd00000 ? 1 : 0)), 0x165a00000);  /* 0x1014b2be4 */
    uint64_t v8_2c20 = (0x101930000 | ~ (0x1d34f386 & ~ 0xac208bd6) | ~ 0xbd34fbd6) madd (0x101930000 & ~ (0x1d34f386 & ~ 0xac208bd6) | ~ 0xbd34fbd6);  /* 0x1014b2c20 */
    _CFRelease(0x210c0000, *(uint64_t *)(v1_2a08 + ((v17_29cc >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x1c470000 != 0xfbd00000 ? 1 : 0)), 0x165a00000);  /* 0x1014b2c48 */
    *(uint64_t *)(frame + 0x10f4) = ((v8_2c20 - 0x2e8f0000) ^ 0x215c0000 + (v8_2c20 - 0x2e8f0000) & 0x215c0000 < 0x5a940000 ? 1 : 0);  /* 0x1014b2c4c */
    uint64_t v8_2c58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xee0)) + ((v8_2c20 - 0x2e8f0000) ^ 0x215c0000 + (v8_2c20 - 0x2e8f0000) & 0x215c0000 < 0x5a940000 ? 1 : 0));  /* 0x1014b2c58 */
    goto *(v8_2c58);  /* unresolved indirect jump */  /* 0x1014b2c60 */
    /* 0x1014b2c6c: svc #0x80 */
    /* 0x1014b2c74: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b2c90;  /* 0x1014b2c7c */
L_1014b2c80:;
    /* 0x1014b2c8c: svc #0x80 */
L_1014b2c90:;
    *(uint64_t *)(0x210c0000) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2c9c */
    /* 0x1014b2cf0: svc #0x80 */
    /* 0x1014b2cf8: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b2d14;  /* 0x1014b2d00 */
L_1014b2d04:;
    /* 0x1014b2d10: svc #0x80 */
L_1014b2d14:;
    *(uint64_t *)(0x210c0000) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b2d20 */
    *(uint64_t *)(frame + 0x2664) = ((0x12e209165 | v30_263c) madd (0x12e209165 & v30_263c) ^ 0x53400000 > 0x839b0000 ? 1 : 0);  /* 0x1014b2d24 */
    uint64_t v8_2d28 = *(uint64_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0x2450);  /* 0x1014b2d28 */
    goto *(*(uint64_t *)(v8_2d28 + ((0x12e209165 | v30_263c) madd (0x12e209165 & v30_263c) ^ 0x53400000 > 0x839b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b2d34 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x38)) */  /* 0x1014b2d4c */
    *(uint64_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0xb0) = 0x210c0000;  /* 0x1014b2d50 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x38)) */  /* 0x1014b2db0 */
    *(uint64_t *)((0x9e683042 / 0xfa467ac9) - (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xf90)) & t_280c + 0xb0) = 0x210c0000;  /* 0x1014b2db4 */
    *(uint64_t *)(frame + 0x1204) = 0x1;  /* 0x1014b2db8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xff0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b2dcc */
    uint64_t t_2dd0 = sub_1001badf4(0x210c0000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b2dd0 */
    uint64_t t_2ddc = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b2ddc */
    uint64_t t_2de0 = sub_1001badf4(t_2ddc, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b2de0 */
    uint64_t t_2dec = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b2dec */
    *(uint64_t *)(frame + 0x20b4) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b2df4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1ea0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014b2e08 */
    _CFRelease(0x215c0000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2e10 */
    /* 0x1014b2e48: umull x8, w8, w9 */
    _CFRelease(0x215c0000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2e64 */
    *(uint64_t *)(frame + 0x1004) = ((0x185c2b2a1 >> (*(uint32_t *)(0x86a70000 + 0x50))) != 0x67a40000 ? 1 : 0);  /* 0x1014b2e6c */
    uint64_t v8_2e78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xdf0)) + ((0x185c2b2a1 >> (*(uint32_t *)(0x86a70000 + 0x50))) != 0x67a40000 ? 1 : 0));  /* 0x1014b2e78 */
    goto *(v8_2e78);  /* unresolved indirect jump */  /* 0x1014b2e80 */
L_1014b2e84:;
    *(uint64_t *)(frame + 0xfb4) = ((0x1a7f0000 & ~ 0x40244a02) | (0x40244a02 & ~ 0x1a7f0000) + 0xf7420000 > 0xa4180000 ? 1 : 0);  /* 0x1014b2ee0 */
    uint64_t v8_2eec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xda0)) + ((0x1a7f0000 & ~ 0x40244a02) | (0x40244a02 & ~ 0x1a7f0000) + 0xf7420000 > 0xa4180000 ? 1 : 0));  /* 0x1014b2eec */
    goto *(v8_2eec);  /* unresolved indirect jump */  /* 0x1014b2ef4 */
    _CFRelease(0xe5c40000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2efc */
    _CFRelease(0xe5c40000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2f50 */
    *(uint64_t *)(frame + 0xfa4) = 0x0;  /* 0x1014b2f54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xd90)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b2f68 */
    uint64_t t_2f74 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b2f74 */
    uint64_t t_2fc4 = sub_101551628(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, 0x215c0000, *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b2fc4 */
    *(uint64_t *)(frame + 0x20f4) = ((0x165a00000 | ~ 0x83080000 + 0x83080000) + (*(uint32_t *)(0x86a70000 + 0x50)) < 0x91940000 ? 1 : 0);  /* 0x1014b2fc8 */
    uint64_t v8_2fd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1ee0)) + ((0x165a00000 | ~ 0x83080000 + 0x83080000) + (*(uint32_t *)(0x86a70000 + 0x50)) < 0x91940000 ? 1 : 0));  /* 0x1014b2fd4 */
    goto *(v8_2fd4);  /* unresolved indirect jump */  /* 0x1014b2fdc */
    uint64_t t_2fe8 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x165a00000, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2fe8 */
    uint64_t t_2ff8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b2ff8 */
    uint64_t t_3000 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2ff8);  /* 0x1014b3000 */
    uint64_t t_3018 = (uint64_t)_dispatch_after(t_2fe8, t_3000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3018 */
    _objc_release(t_3000);  /* 0x1014b3020 */
    uint64_t v8_304c = (0x3a9680d / 0xf989e813) + 0xe5c40000 - (0xe5c40000 & (0x3a9680d / 0xf989e813)) & 0x0 + (0x3a9680d / 0xf989e813) + 0xe5c40000 - (0xe5c40000 & (0x3a9680d / 0xf989e813)) | 0x0;  /* 0x1014b304c */
    uint64_t v8_3074 = (0x215c0000 & ~ v8_304c) | (v8_304c & ~ 0x215c0000) ^ (0x215c0000 & ~ 0x2fbc0000) | (0x2fbc0000 & ~ 0x215c0000) | ~ (v8_304c | ~ 0x2fbc0000);  /* 0x1014b3074 */
    uint64_t t_3090 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x165a00000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3090 */
    uint64_t t_30a0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b30a0 */
    uint64_t t_30a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_30a0);  /* 0x1014b30a8 */
    uint64_t t_30c0 = (uint64_t)_dispatch_after(t_3090, t_30a8, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b30c0 */
    _objc_release(t_30a8);  /* 0x1014b30c8 */
    *(uint64_t *)(frame + 0x2c34) = (v8_3074 > 0x826d0000 ? 1 : 0);  /* 0x1014b30cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2a20)) + (v8_3074 > 0x826d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b30e0 */
    uint64_t v10_30fc = (0x1655950 / 0x5b4527af) - 0x826d0000 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2a20)) + (v8_3074 > 0x826d0000 ? 1 : 0)));  /* 0x1014b30fc */
    /* 0x1014b3108: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1574) = ((v10_30fc >> (*(uint32_t *)(0x86a70000 + 0x50))) != 0xab270000 ? 1 : 0);  /* 0x1014b3130 */
    uint64_t v12_313c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1360)) + ((v10_30fc >> (*(uint32_t *)(0x86a70000 + 0x50))) != 0xab270000 ? 1 : 0));  /* 0x1014b313c */
    goto *(v12_313c);  /* unresolved indirect jump */  /* 0x1014b3144 */
    *(uint64_t *)(frame + 0x2cb4) = 0x1;  /* 0x1014b31c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2aa0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b31d4 */
    uint64_t v17_3214 = (0x103232477 | v12_313c) madd (0x103232477 & v12_313c) & ~ (0 ^ (0x103232477 | v12_313c) madd (0x103232477 & v12_313c)) ^ 0x2a510000;  /* 0x1014b3214 */
    *(uint64_t *)(frame + 0x3084) = (v17_3214 > 0xfe3e0000 ? 1 : 0);  /* 0x1014b3228 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_30a8 + 0x2e70)) + (v17_3214 > 0xfe3e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b3238 */
    *(uint64_t *)(frame + 0x3074) = (a1 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b324c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_30a8 + 0x2e60)) + (a1 == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b325c */
    /* 0x1014b32c0: umull x11, w11, w12 */
    uint64_t v11_32d8 = (0xb0b20000 & ~ (0x5f62d00e8f122aba >> (*(uint32_t *)(0x86a70000 + 0x50)))) | (0x5f62d00e8f122aba >> (*(uint32_t *)(0x86a70000 + 0x50))) & ~ 0xb0b20000;  /* 0x1014b32d8 */
    *(uint64_t *)(frame + 0x11b4) = ((v11_32d8 ^ 0xc5c20000) < 0x35410000 ? 1 : 0);  /* 0x1014b32f8 */
    uint64_t v11_3304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xfa0)) + ((v11_32d8 ^ 0xc5c20000) < 0x35410000 ? 1 : 0));  /* 0x1014b3304 */
    goto *(v11_3304);  /* unresolved indirect jump */  /* 0x1014b330c */
    /* indirect call through *(uint64_t *)(v30_1e40) */  /* 0x1014b3324 */
    /* indirect call through *(uint64_t *)(v30_1e40) */  /* 0x1014b339c */
    *(uint64_t *)(frame + 0x2124) = ((0xe1948000000000 ^ t_3090) + (0xe1948000000000 & t_3090) < 0x28a80000 ? 1 : 0);  /* 0x1014b33a0 */
    uint64_t v8_33ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1f10)) + ((0xe1948000000000 ^ t_3090) + (0xe1948000000000 & t_3090) < 0x28a80000 ? 1 : 0));  /* 0x1014b33ac */
    goto *(v8_33ac);  /* unresolved indirect jump */  /* 0x1014b33b4 */
    /* 0x1014b33b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v10_1df0) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33c0 */
    *(uint64_t *)(v10_1df0 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33c0 */
    uint64_t t_33c8 = sub_101548150(((v8_2c20 - 0x2e8f0000) ^ 0x215c0000 + (v8_2c20 - 0x2e8f0000) & 0x215c0000 < 0x5a940000 ? 1 : 0), v10_1df0, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b33c8 */
    /* 0x1014b33cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v10_1df0) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33d4 */
    *(uint64_t *)(v10_1df0 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b33d4 */
    uint64_t t_33dc = sub_101548150(((v8_2c20 - 0x2e8f0000) ^ 0x215c0000 + (v8_2c20 - 0x2e8f0000) & 0x215c0000 < 0x5a940000 ? 1 : 0), v10_1df0, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b33dc */
    *(uint64_t *)(frame + 0x1514) = 0;  /* 0x1014b33e0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1300)));  /* unresolved indirect jump */  /* 0x1014b33f4 */
    uint64_t v17_3400 = ((*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1300))) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b3400 */
    *(uint64_t *)(frame + 0x2d44) = v17_3400;  /* 0x1014b343c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2b30)) + v17_3400));  /* unresolved indirect jump */  /* 0x1014b3454 */
    uint64_t t_3460 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x41140000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3460 */
    uint64_t t_3470 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3470 */
    uint64_t t_3478 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3470);  /* 0x1014b3478 */
    uint64_t t_3490 = (uint64_t)_dispatch_after(t_3460, t_3478, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b3490 */
    _objc_release(t_3478);  /* 0x1014b3498 */
    /* 0x1014b34dc: umull x8, w8, w9 */
    uint64_t v8_34e0 = (0x99d2ed37 / 0x496cea23) * 0xc8af0000 | t_3090 madd (0x99d2ed37 / 0x496cea23) * 0xc8af0000 & t_3090 >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b34e0 */
    uint64_t t_34fc = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), 0x41140000, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b34fc */
    uint64_t t_350c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b350c */
    uint64_t t_3514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_350c);  /* 0x1014b3514 */
    uint64_t t_352c = (uint64_t)_dispatch_after(t_34fc, t_3514, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b352c */
    _objc_release(t_3514);  /* 0x1014b3534 */
    *(uint64_t *)(frame + 0x1bb4) = (v8_34e0 < 0xe8260000 ? 1 : 0);  /* 0x1014b3538 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x19a0)) + (v8_34e0 < 0xe8260000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b354c */
    uint64_t v11_357c = (0xf7e715e / 0x12956d52) | 0xe8260000 & ~ (0xf7e715e / 0x12956d52) ^ 0xe8260000 + 0xfa6b0000 ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x19a0)) + (v8_34e0 < 0xe8260000 ? 1 : 0)));  /* 0x1014b357c */
    uint64_t v11_3580 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x19a0)) + (v8_34e0 < 0xe8260000 ? 1 : 0))) & ~ v11_357c;  /* 0x1014b3580 */
    uint64_t v11_3584 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x19a0)) + (v8_34e0 < 0xe8260000 ? 1 : 0))) - v11_3580;  /* 0x1014b3584 */
    uint64_t v10_3598 = ((0xf7e715e / 0x12956d52) | 0xe8260000 & ~ (0xf7e715e / 0x12956d52) ^ 0xe8260000 + 0xfa6b0000 + v11_3584 != 0x89950000 ? 1 : 0);  /* 0x1014b3598 */
    *(uint64_t *)(frame + 0x11d4) = v10_3598;  /* 0x1014b35a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xfc0)) + v10_3598));  /* unresolved indirect jump */  /* 0x1014b35b4 */
    uint64_t t_35c0 = sub_100008000(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, t_3514, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b35c0 */
    /* 0x1014b35e8: umull x8, w8, w9 */
    uint64_t t_3614 = sub_100008000(*(uint32_t *)(0x86a70000 + 0x50) + 0x101fd1000, t_3514, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000, 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b3614 */
    *(uint64_t *)(frame + 0x2884) = ((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000 != 0x45cf0000 ? 1 : 0);  /* 0x1014b3618 */
    uint64_t v8_3624 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2670)) + ((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000 != 0x45cf0000 ? 1 : 0));  /* 0x1014b3624 */
    goto *(v8_3624);  /* unresolved indirect jump */  /* 0x1014b362c */
    /* 0x1014b3674: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x24f4) = ((0x7e5267d40a694513 & ~ 0x45cf0000 - 0xfca4cfa85a0f8a26) >> (*(uint32_t *)(0x86a70000 + 0x50)) < 0x94000000 ? 1 : 0);  /* 0x1014b3694 */
    uint64_t v10_36a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x22e0)) + ((0x7e5267d40a694513 & ~ 0x45cf0000 - 0xfca4cfa85a0f8a26) >> (*(uint32_t *)(0x86a70000 + 0x50)) < 0x94000000 ? 1 : 0));  /* 0x1014b36a0 */
    goto *(v10_36a0);  /* unresolved indirect jump */  /* 0x1014b36a8 */
    uint64_t t_36b4 = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), ((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000 != 0x45cf0000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b36b4 */
    uint64_t t_36c4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b36c4 */
    uint64_t t_36cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_36c4);  /* 0x1014b36cc */
    uint64_t t_36e4 = (uint64_t)_dispatch_after(t_36b4, t_36cc, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b36e4 */
    _objc_release(t_36cc);  /* 0x1014b36ec */
    uint64_t v9_3724 = (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & ~ (v8_34e0 < 0xe8260000 ? 1 : 0) * (v8_34e0 < 0xe8260000 ? 1 : 0) & ~ (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090;  /* 0x1014b3724 */
    uint64_t v8_3730 = (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 | (v8_34e0 < 0xe8260000 ? 1 : 0) madd (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0);  /* 0x1014b3730 */
    uint64_t t_374c = (uint64_t)_dispatch_time(*(uint32_t *)(0x86a70000 + 0x50), ((0xcbbfffff >> (*(uint32_t *)(0x86a70000 + 0x50))) * 0xfba00000 != 0x45cf0000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b374c */
    uint64_t t_375c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b375c */
    uint64_t t_3764 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_375c);  /* 0x1014b3764 */
    uint64_t t_377c = (uint64_t)_dispatch_after(t_374c, t_3764, *(uint32_t *)(0x86a70000 + 0x50) + 0x101934000);  /* 0x1014b377c */
    _objc_release(t_3764);  /* 0x1014b3784 */
    *(uint64_t *)(frame + 0x2084) = (v8_3730 == 0xea430000 ? 1 : 0);  /* 0x1014b3788 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1e70)) + (v8_3730 == 0xea430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b379c */
    *(uint64_t *)(0x4fa80000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014b37ac */
    *(uint64_t *)(0x55c10000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014b37bc */
    /* 0x1014b37c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0)) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b37c4 */
    *(uint64_t *)((0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b37c4 */
    /* 0x1014b37f0: umull x8, w8, w11 */
    uint64_t v11_3804 = ((0x8099ec89 / 0x8aec617a) + 0xea430000 - (0x8099ec89 / 0x8aec617a) & 0xea430000 >> (*(uint32_t *)(0x86a70000 + 0x50)) == 0xc8410000 ? 1 : 0);  /* 0x1014b3804 */
    *(uint64_t *)(0x4fa80000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014b3824 */
    *(uint64_t *)(0x55c10000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014b3834 */
    /* 0x1014b3838: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0)) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b383c */
    *(uint64_t *)((0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b383c */
    *(uint64_t *)(frame + 0x2d94) = v11_3804;  /* 0x1014b3840 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6fc60000 + 0x2b80)) + v11_3804));  /* unresolved indirect jump */  /* 0x1014b3850 */
    uint64_t v8_3870 = (*(uint64_t *)((*(uint64_t *)(0x6fc60000 + 0x2b80)) + v11_3804) + 0x1886aa31) - (*(uint64_t *)((*(uint64_t *)(0x6fc60000 + 0x2b80)) + v11_3804)) & 0x1886aa31;  /* 0x1014b3870 */
    uint64_t v12_3878 = (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) & ~ (v8_3870 ^ (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0));  /* 0x1014b3878 */
    uint64_t v12_3884 = (v8_3870 + (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) - v12_3878) & ~ 0xea430000;  /* 0x1014b3884 */
    uint64_t v13_3888 = (v8_3870 + (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) - v12_3878) | ~ 0xea430000;  /* 0x1014b3888 */
    uint64_t v13_3894 = (v8_3870 + (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) - v12_3878) & 0xea430000;  /* 0x1014b3894 */
    uint64_t v8_3898 = (v8_3870 + (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) - v12_3878) | 0xea430000;  /* 0x1014b3898 */
    *(uint64_t *)(frame + 0x2d54) = ((v8_3898 madd v13_3894) > 0x1ea50000 ? 1 : 0);  /* 0x1014b38b8 */
    uint64_t v12_38c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x2b40)) + ((v8_3898 madd v13_3894) > 0x1ea50000 ? 1 : 0));  /* 0x1014b38c4 */
    goto *(v12_38c4);  /* unresolved indirect jump */  /* 0x1014b38cc */
    uint64_t v8_38f4 = (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0) - 0x5af1faff - 0xea430000 + (0x103232477 & v12_313c - 0x10cd67badd7c0000) + t_3090 & (v8_34e0 < 0xe8260000 ? 1 : 0);  /* 0x1014b38f4 */
    /* 0x1014b3900: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x1d14) = ((v8_38f4 >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x45f50000 > 0x6aed0000 ? 1 : 0);  /* 0x1014b392c */
    uint64_t v11_3938 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1b00)) + ((v8_38f4 >> (*(uint32_t *)(0x86a70000 + 0x50))) | 0x45f50000 > 0x6aed0000 ? 1 : 0));  /* 0x1014b3938 */
    goto *(v11_3938);  /* unresolved indirect jump */  /* 0x1014b3940 */
    uint64_t t_3950 = (uint64_t)_CFDataCreate((v8_34e0 < 0xe8260000 ? 1 : 0), v10_1df0, *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b3950 */
    uint64_t t_3964 = (uint64_t)_CFDataCreate((v8_34e0 < 0xe8260000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b3964 */
    *(uint64_t *)(v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50))) = 0;  /* 0x1014b3970 */
    *(uint64_t *)((v26_1e08 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014b3984 */
    /* 0x1014b3994: ccmp x21, #0, #4, ne */
    /* 0x1014b3998: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x10a4) = ((v8_3074 > 0x826d0000 ? 1 : 0) != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b39a0 */
    uint64_t v8_39ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xe90)) + ((v8_3074 > 0x826d0000 ? 1 : 0) != (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b39ac */
    goto *(v8_39ac);  /* unresolved indirect jump */  /* 0x1014b39b4 */
    *(uint64_t *)(frame + 0x1254) = ((v8_39ac - 0xa4008e43) - 0x11d6bd14 + (v8_39ac + 0x3ee0000) ^ 0x27eb0000 < 0xef330000 ? 1 : 0);  /* 0x1014b3a00 */
    uint64_t v9_3a0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040)) + ((v8_39ac - 0xa4008e43) - 0x11d6bd14 + (v8_39ac + 0x3ee0000) ^ 0x27eb0000 < 0xef330000 ? 1 : 0));  /* 0x1014b3a0c */
    goto *(v9_3a0c);  /* unresolved indirect jump */  /* 0x1014b3a14 */
    uint64_t t_3a20 = sub_101547480(t_374c, ((v8_2c20 - 0x2e8f0000) ^ 0x215c0000 + (v8_2c20 - 0x2e8f0000) & 0x215c0000 < 0x5a940000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b3a20 */
    uint64_t t_3a6c = sub_101547480(t_374c, ((v8_2c20 - 0x2e8f0000) ^ 0x215c0000 + (v8_2c20 - 0x2e8f0000) & 0x215c0000 < 0x5a940000 ? 1 : 0), *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b3a6c */
    *(uint64_t *)(frame + 0x2e34) = ((t_3950 + 0x42280000) < 0xad500000 ? 1 : 0);  /* 0x1014b3a70 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3950 + 0x2c20)) + ((t_3950 + 0x42280000) < 0xad500000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b3a80 */
    uint64_t v11_3a9c = (0x225fec8e / 0xc8f70ea2) ^ (*(uint64_t *)((*(uint64_t *)(t_3950 + 0x2c20)) + ((t_3950 + 0x42280000) < 0xad500000 ? 1 : 0)));  /* 0x1014b3a9c */
    uint64_t v8_3aa0 = (0x225fec8e / 0xc8f70ea2) & ~ (*(uint64_t *)((*(uint64_t *)(t_3950 + 0x2c20)) + ((t_3950 + 0x42280000) < 0xad500000 ? 1 : 0)));  /* 0x1014b3aa0 */
    uint64_t v11_3aac = (v8_3aa0 << (*(uint32_t *)(0x86a70000 + 0x50))) - v11_3a9c & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3aac */
    uint64_t v12_3ab0 = (v8_3aa0 << (*(uint32_t *)(0x86a70000 + 0x50))) - v11_3a9c | ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3ab0 */
    uint64_t v12_3abc = (v8_3aa0 << (*(uint32_t *)(0x86a70000 + 0x50))) - v11_3a9c & (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3abc */
    uint64_t v8_3ac0 = (v8_3aa0 << (*(uint32_t *)(0x86a70000 + 0x50))) - v11_3a9c | (*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x1040));  /* 0x1014b3ac0 */
    /* 0x1014b3ad0: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x144) = ((v8_3ac0 madd v12_3abc) >> (*(uint32_t *)(0x86a70000 + 0x50)) < 0xe320000 ? 1 : 0);  /* 0x1014b3aec */
    uint64_t v11_3af4 = *(uint64_t *)((*(uint64_t *)(t_3764 + 0x2f30)) + ((v8_3ac0 madd v12_3abc) >> (*(uint32_t *)(0x86a70000 + 0x50)) < 0xe320000 ? 1 : 0));  /* 0x1014b3af4 */
    goto *(v11_3af4);  /* unresolved indirect jump */  /* 0x1014b3afc */
    /* 0x1014b3b08: svc #0x80 */
    /* 0x1014b3b10: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b3b2c;  /* 0x1014b3b18 */
L_1014b3b1c:;
    /* 0x1014b3b28: svc #0x80 */
L_1014b3b2c:;
    *(uint64_t *)((v8_1d38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3b3c */
    /* 0x1014b3b68: umull x8, w8, w9 */
    /* 0x1014b3b94: svc #0x80 */
    /* 0x1014b3b9c: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b3bb8;  /* 0x1014b3ba4 */
L_1014b3ba8:;
    /* 0x1014b3bb4: svc #0x80 */
L_1014b3bb8:;
    *(uint64_t *)((v8_1d38 - (*(uint32_t *)(0x86a70000 + 0x50))) - (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3bc8 */
    *(uint64_t *)(frame + 0x1ea4) = ((0x8b58bc09 | ~ t_3950) >> (*(uint32_t *)(0x86a70000 + 0x50)) * 0x6d860000 > 0xdbac0000 ? 1 : 0);  /* 0x1014b3bcc */
    uint64_t v8_3bd4 = *(uint64_t *)((*(uint64_t *)(t_3964 + 0x1c90)) + ((0x8b58bc09 | ~ t_3950) >> (*(uint32_t *)(0x86a70000 + 0x50)) * 0x6d860000 > 0xdbac0000 ? 1 : 0));  /* 0x1014b3bd4 */
    goto *(v8_3bd4);  /* unresolved indirect jump */  /* 0x1014b3bdc */
    /* 0x1014b3be8: svc #0x80 */
    /* 0x1014b3bf0: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b3c0c;  /* 0x1014b3bf8 */
L_1014b3bfc:;
    /* 0x1014b3c08: svc #0x80 */
L_1014b3c0c:;
    *(uint64_t *)((v8_3730 == 0xea430000 ? 1 : 0)) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3c18 */
    /* 0x1014b3c50: umull x8, w8, w9 */
    uint64_t v8_3c54 = (0x9d838f5d & ~ 0x2b0f5e72) - v30_263c + t_3950 - (t_3950 & (0x9d838f5d & ~ 0x2b0f5e72) - v30_263c) >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b3c54 */
    /* 0x1014b3c70: svc #0x80 */
    /* 0x1014b3c78: svc #0x80 */
    if ((*(uint32_t *)(0x86a70000 + 0x50)) <= (*(uint32_t *)(0x86a70000 + 0x50))) goto L_1014b3c94;  /* 0x1014b3c80 */
L_1014b3c84:;
    /* 0x1014b3c90: svc #0x80 */
L_1014b3c94:;
    *(uint64_t *)((v8_3730 == 0xea430000 ? 1 : 0)) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101552000;  /* 0x1014b3ca0 */
    *(uint64_t *)(frame + 0x2a34) = (v8_3c54 < 0x5780000 ? 1 : 0);  /* 0x1014b3ca4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3964 + 0x2820)) + (v8_3c54 < 0x5780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b3cb4 */
    /* 0x1014b3cb8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v3_1e78 + 0x10) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3cc0 */
    *(uint64_t *)(v3_1e78 + 0x18) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3cc0 */
    *(uint64_t *)(v3_1e78) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3cc4 */
    uint64_t t_3cc8 = sub_10157f584(v3_1e78, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b3cc8 */
    uint64_t v8_3d00 = (t_3950 & ~ 0xfb62ee79) | (0xfb62ee79 & ~ t_3950) ^ (t_3950 & ~ 0xead74f7e) | (0xead74f7e & ~ t_3950) | ~ (0xfb62ee79 | ~ 0xead74f7e);  /* 0x1014b3d00 */
    /* 0x1014b3d38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v3_1e78) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3d40 */
    *(uint64_t *)(v3_1e78 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3d40 */
    *(uint64_t *)(v3_1e78 + 0x20) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3d44 */
    uint64_t t_3d48 = sub_10157f584(v3_1e78, *(uint32_t *)(0x86a70000 + 0x50), *(uint32_t *)(0x86a70000 + 0x50), 0xe5c40000, 0x215c0000, v5_1e20);  /* 0x1014b3d48 */
    *(uint64_t *)(frame + 0xeb4) = ((0x12220000 | ~ (v8_3d00 | ~ t_3950) & (t_3950 | ~ v8_3d00)) & 0xd7b20000 == 0x479f0000 ? 1 : 0);  /* 0x1014b3d50 */
    uint64_t v8_3d5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xca0)) + ((0x12220000 | ~ (v8_3d00 | ~ t_3950) & (t_3950 | ~ v8_3d00)) & 0xd7b20000 == 0x479f0000 ? 1 : 0));  /* 0x1014b3d5c */
    goto *(v8_3d5c);  /* unresolved indirect jump */  /* 0x1014b3d64 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0xa0) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3d7c */
    uint64_t v12_3dc8 = (0xea16d99c / 0xdbbe38) + 0xd5100000 - (0xea16d99c / 0xdbbe38) & 0xd5100000 | 0x36120000 | ~ 0x78890000 * (0xea16d99c / 0xdbbe38) + 0xd5100000 - (0xea16d99c / 0xdbbe38) & 0xd5100000 | 0x36120000 & ~ 0x78890000;  /* 0x1014b3dc8 */
    uint64_t v10_3dd4 = (0xea16d99c / 0xdbbe38) + 0xd5100000 - (0xea16d99c / 0xdbbe38) & 0xd5100000 | 0x36120000 | 0x78890000 madd (0xea16d99c / 0xdbbe38) + 0xd5100000 - (0xea16d99c / 0xdbbe38) & 0xd5100000 | 0x36120000 & 0x78890000;  /* 0x1014b3dd4 */
    *(uint64_t *)(v3_1e78 + 0x124) = (v10_3dd4 > 0xbdb50000 ? 1 : 0);  /* 0x1014b3de8 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x90) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3df8 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x80) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e04 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x70) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e10 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x60) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e1c */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x50) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e28 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x40) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e34 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x30) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e40 */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x20) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e4c */
    *(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e58 */
    *(uint64_t *)(v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e64 */
    *(uint64_t *)(v3_1e78 + 0x78) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3e70 */
    *(uint64_t *)(v3_1e78 + 0x74) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3e78 */
    *(uint64_t *)(v3_1e78 + 0x68) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e84 */
    *(uint64_t *)(v3_1e78 + 0x58) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000;  /* 0x1014b3e90 */
    *(uint64_t *)(v3_1e78 + 0x48) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3e94 */
    *(uint64_t *)(v3_1e78 + 0x44) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3e9c */
    *(uint64_t *)(v3_1e78 + 0x38) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3ea0 */
    *(uint64_t *)(v3_1e78 + 0x34) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3ea8 */
    *(uint64_t *)(v3_1e78 + 0x28) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3eac */
    *(uint64_t *)(v3_1e78 + 0x24) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3eb4 */
    *(uint64_t *)(v3_1e78 + 0x18) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3eb8 */
    *(uint64_t *)(v3_1e78 + 0x14) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3ec0 */
    *(uint64_t *)(v3_1e78 + 0x8) = *(uint32_t *)(0x86a70000 + 0x50) + 0x101fdd000;  /* 0x1014b3ec4 */
    *(uint64_t *)(v3_1e78 + 0x4) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3ecc */
    goto *(*(uint64_t *)((*(uint32_t *)(0x86a70000 + 0x50) + 0x101ffa000) + (v10_3dd4 > 0xbdb50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b3ed4 */
    *(uint64_t *)(v3_1e78 + 0xf4) = ((0x40040310 & ~ 0xef290310) - 0x8a720000 + 0x44f40000 < 0xc7de0000 ? 1 : 0);  /* 0x1014b3f24 */
    uint64_t v9_3f2c = *(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x70)) + ((0x40040310 & ~ 0xef290310) - 0x8a720000 + 0x44f40000 < 0xc7de0000 ? 1 : 0));  /* 0x1014b3f2c */
    goto *(v9_3f2c);  /* unresolved indirect jump */  /* 0x1014b3f34 */
    *(uint64_t *)(v3_1e78 + 0xe4) = *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b3f40 */
    goto *(*(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x60)) + 0x8));  /* unresolved indirect jump */  /* 0x1014b3f50 */
    *(uint64_t *)(v3_1e78 + 0xd4) = ((*(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50))) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b3f5c */
    uint64_t v10_3f64 = *(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x50)) + ((*(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50))) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b3f64 */
    /* 0x1014b3f68: movi d5, #0000000000000000 */
    goto *(v10_3f64);  /* unresolved indirect jump */  /* 0x1014b3f70 */
    *(uint64_t *)(v3_1e78 + 0xc4) = 0x0;  /* 0x1014b3fc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x40)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b3fd8 */
    *(uint64_t *)(v3_1e78 + 0xb4) = 0x1;  /* 0x1014b4018 */
    goto *(*(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x30)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b4028 */
    uint64_t v10_4030 = ((*(uint64_t *)((*(uint32_t *)(0x86a70000 + 0x50)) + 0x8)) == (*(uint64_t *)((*(uint64_t *)(*(uint32_t *)(0x86a70000 + 0x50))) + 0x30)) ? 1 : 0);  /* 0x1014b4030 */
    *(uint64_t *)(v3_1e78 + 0xa4) = v10_4030;  /* 0x1014b4034 */
    /* 0x1014b4040: movi d5, #0000000000000000 */
    goto *(*(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x20)) + v10_4030));  /* unresolved indirect jump */  /* 0x1014b4048 */
    /* 0x1014b40b4: umull x14, w14, w15 */
    uint64_t v14_40c8 = ((0x41751179 | ~ 0xe3099b34 + 0xe3099b34) - 0xc9550000 + 0x180140000 >> (*(uint32_t *)(0x86a70000 + 0x50)) > 0x816d0000 ? 1 : 0);  /* 0x1014b40c8 */
    *(uint64_t *)(v3_1e78 + 0x94) = v14_40c8;  /* 0x1014b40cc */
    goto *(*(uint64_t *)((*(uint64_t *)((v3_1e78 + (*(uint32_t *)(0x86a70000 + 0x50))) + 0x10)) + v14_40c8));  /* unresolved indirect jump */  /* 0x1014b40dc */
    /* 0x1014b4110: umull x10, w9, w10 */
    uint64_t v9_4120 = (0x49520000 >> (*(uint32_t *)(0x86a70000 + 0x50))) + (0x49520000 >> (*(uint32_t *)(0x86a70000 + 0x50)) - 0xea541400) >> (*(uint32_t *)(0x86a70000 + 0x50));  /* 0x1014b4120 */
    *(uint64_t *)(v3_1e78 + 0x64) = ((v9_4120 - 0x1d170000) < 0x78fd0000 ? 1 : 0);  /* 0x1014b4140 */
    goto *(*(uint64_t *)((*(uint64_t *)(v3_1e78 + 0x68)) + ((v9_4120 - 0x1d170000) < 0x78fd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b4158 */
    *(uint64_t *)(v3_1e78 + 0x54) = ((0x5ae2c771 / 0x888abf1a) & 0x79960000 ^ 0xc98e0000 | 0x8fd0000 < 0x360000 ? 1 : 0);  /* 0x1014b4194 */
    uint64_t v11_419c = *(uint64_t *)((*(uint64_t *)(v3_1e78 + 0x58)) + ((0x5ae2c771 / 0x888abf1a) & 0x79960000 ^ 0xc98e0000 | 0x8fd0000 < 0x360000 ? 1 : 0));  /* 0x1014b419c */
    goto *(v11_419c);  /* unresolved indirect jump */  /* 0x1014b41a4 */
    *(uint64_t *)(v3_1e78 + 0x54) = ((0x5ae2c771 / 0x888abf1a) & 0x79960000 ^ 0xc98e0000 | 0x8fd0000 < 0x360000 ? 1 : 0);  /* 0x1014b41e0 */
    uint64_t v11_41e8 = *(uint64_t *)((*(uint64_t *)(v3_1e78 + 0x58)) + ((0x5ae2c771 / 0x888abf1a) & 0x79960000 ^ 0xc98e0000 | 0x8fd0000 < 0x360000 ? 1 : 0));  /* 0x1014b41e8 */
    goto *(v11_41e8);  /* unresolved indirect jump */  /* 0x1014b41f0 */
    /* 0x1014b41f4: fmov s0, s4 */
    /* 0x1014b41f8: fmov s1, s5 */
    return *(uint32_t *)(0x86a70000 + 0x50);  /* 0x1014b4204 */
L_1014b4208:;
    *(uint64_t *)(v3_1e78 + 0x104) = ((*(uint32_t *)(0x86a70000 + 0x50)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0);  /* 0x1014b4210 */
    uint64_t v9_4218 = *(uint64_t *)((*(uint64_t *)(0x8fd0000 + 0x80)) + ((*(uint32_t *)(0x86a70000 + 0x50)) == (*(uint32_t *)(0x86a70000 + 0x50)) ? 1 : 0));  /* 0x1014b4218 */
    /* 0x1014b421c: movi d4, #0000000000000000 */
    /* 0x1014b4220: movi d5, #0000000000000000 */
    goto *(v9_4218);  /* unresolved indirect jump */  /* 0x1014b4228 */
    *(uint64_t *)(v3_1e78 + 0x114) = 0x0;  /* 0x1014b4274 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8fd0000 + 0x90)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b4284 */
    uint64_t v15_42cc = (0x5ae7dd7b | (*(uint64_t *)(v3_1e78 + 0x58))) madd (0x5ae7dd7b & (*(uint64_t *)(v3_1e78 + 0x58))) | ~ v11_41e8 * (0x5ae7dd7b | (*(uint64_t *)(v3_1e78 + 0x58))) madd (0x5ae7dd7b & (*(uint64_t *)(v3_1e78 + 0x58))) & ~ v11_41e8;  /* 0x1014b42cc */
    uint64_t v14_42d8 = (0x5ae7dd7b | (*(uint64_t *)(v3_1e78 + 0x58))) madd (0x5ae7dd7b & (*(uint64_t *)(v3_1e78 + 0x58))) | v11_41e8 madd (0x5ae7dd7b | (*(uint64_t *)(v3_1e78 + 0x58))) madd (0x5ae7dd7b & (*(uint64_t *)(v3_1e78 + 0x58))) & v11_41e8;  /* 0x1014b42d8 */
    uint64_t v14_42f4 = (*(uint64_t *)(0x8fd0000 + 0x90)) & ~ v14_42d8 | (v14_42d8 & ~ (*(uint64_t *)(0x8fd0000 + 0x90))) ^ (*(uint64_t *)(0x8fd0000 + 0x90)) & ~ 0x11050000 | (0x11050000 & ~ (*(uint64_t *)(0x8fd0000 + 0x90)));  /* 0x1014b42f4 */
    /* 0x1014b4308: fmov s4, #0.50000000 */
    /* 0x1014b430c: fmul s5, s1, s4 */
    /* 0x1014b4318: fdiv s4, s5, s4 */
    /* 0x1014b4324: fdiv s6, s5, s6 */
    /* 0x1014b432c: fcmp s7, #0.0 */
    /* 0x1014b4330: fmov s7, #-1.00000000 */
    /* 0x1014b4334: fmov s16, #1.00000000 */
    /* 0x1014b4338: fcsel s7, s16, s7, gt */
    /* 0x1014b433c: fadd s16, s0, s5 */
    /* 0x1014b4340: fmul s17, s2, s7 */
    /* 0x1014b4344: fmadd s4, s17, s4, s16 */
    /* 0x1014b4348: fmul s7, s7, s3 */
    /* 0x1014b434c: fmadd s5, s7, s6, s5 */
    *(uint64_t *)(v3_1e78 + 0x84) = (v14_42f4 != 0x23e0000 ? 1 : 0);  /* 0x1014b4350 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8fd0000)) + (v14_42f4 != 0x23e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b4360 */
}
