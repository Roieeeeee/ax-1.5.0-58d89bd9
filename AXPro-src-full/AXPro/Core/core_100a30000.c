// C / non-method helpers around 0x100a30000 (8 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100a3103c..0x100a34ff4 (4078 insns) ----
uint64_t sub_100a3103c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x13d0];
    uint64_t r_1f68;
    uint64_t r_22bc;
    uint64_t r_266c;
    uint64_t r_2cec;
    uint64_t r_2df4;
    uint64_t r_2eac;
    uint64_t r_34e4;
    uint64_t r_35d8;
    uint64_t r_37bc;
    uint64_t r_3888;
    uint64_t r_3c00;
    uint64_t r_4170;
    uint64_t r_4530;
    uint64_t r_45f4;
    uint64_t r_4938;
    uint64_t t_2774;
    uint64_t t_277c;
    uint64_t t_2b00;
    uint64_t t_2b08;
    uint64_t t_2cf4;
    uint64_t t_35e0;
    uint64_t t_3980;
    uint64_t t_4178;
    uint64_t t_42ec;
    uint64_t t_42f4;
    uint64_t t_4838;
    uint64_t t_4840;
    uint64_t t_4940;
    uint64_t v10_2c44;
    uint64_t v10_3284;
    uint64_t v10_4680;
    uint64_t v10_47d8;
    uint64_t v10_4894;
    uint64_t v11_26f4;
    uint64_t v11_2a10;
    uint64_t v11_355c;
    uint64_t v12_1e64;
    uint64_t v12_2c38;
    uint64_t v13_26e8;
    uint64_t v13_2e8c;
    uint64_t v14_2878;
    uint64_t v14_2bd0;
    uint64_t v14_2cb8;
    uint64_t v14_35a0;
    uint64_t v14_369c;
    uint64_t v14_3a44;
    uint64_t v14_3be4;
    uint64_t v14_43ac;
    uint64_t v14_48fc;
    uint64_t v15_1d88;
    uint64_t v15_1da8;
    uint64_t v15_2db4;
    uint64_t v15_2dd0;
    uint64_t v15_3004;
    uint64_t v15_34bc;
    uint64_t v15_4130;
    uint64_t v15_4144;
    uint64_t v15_48f0;
    uint64_t v15_49f4;
    uint64_t v15_4e40;
    uint64_t v16_4af4;
    uint64_t v8_21bc;
    uint64_t v8_21e4;
    uint64_t v8_24dc;
    uint64_t v8_257c;
    uint64_t v8_2f18;
    uint64_t v8_31b4;
    uint64_t v8_3768;
    uint64_t v8_3918;
    uint64_t v8_3934;
    uint64_t v8_3aa4;
    uint64_t v8_3f80;
    uint64_t v8_4008;
    uint64_t v8_468c;
    uint64_t v8_4780;
    uint64_t v8_4b44;
    uint64_t v8_4d2c;
    uint64_t v8_4d60;
    uint64_t v8_4ec4;
    uint64_t v8_4ec8;
    uint64_t v9_10c4;
    uint64_t v9_10f0;
    uint64_t v9_1fa0;
    uint64_t v9_21a8;
    uint64_t v9_28f4;
    uint64_t v9_3f6c;
    uint64_t v9_47dc;
    uint64_t v9_4bd0;
    uint64_t v9_4bd8;
    uint64_t v9_4cd0;
L_100a3103c:;
    *(uint64_t *)(frame + 0xfa4) = 0x101d0a518;  /* 0x100a31074 */
    /* 0x100a310a8: umull x9, w9, w10 */
    uint64_t v9_10c4 = (0xf7948dfa & ~ (0xbceef24 & ~ 0x114202720) | (0x114202720 & ~ 0xbceef24) >> 0x3a) | (0xbceef24 & ~ 0x114202720) | (0x114202720 & ~ 0xbceef24) >> 0x3a & ~ 0xf7948dfa;  /* 0x100a310c4 */
    uint64_t v9_10f0 = ((v9_10c4 ^ 0x626e78f0) | ~ (0xbceef24 & ~ 0x114202720) | (0x114202720 & ~ 0xbceef24) >> 0x3a | ~ 0x95faf50a < 0x7afbe9b3 ? 1 : 0);  /* 0x100a310f0 */
    *(uint64_t *)(frame + 0xfa0) = v9_10f0;  /* 0x100a310f4 */
    *(uint64_t *)(frame + 0xf94) = 0x101d0a528;  /* 0x100a31104 */
    *(uint64_t *)(frame + 0xf84) = 0x101c73840;  /* 0x100a31110 */
    *(uint64_t *)(frame + 0xf80) = 0x4e3f;  /* 0x100a31118 */
    *(uint64_t *)(frame + 0xf74) = 0x101c73840;  /* 0x100a3111c */
    *(uint64_t *)(frame + 0xf70) = 0x4e40;  /* 0x100a3112c */
    *(uint64_t *)(frame + 0xf64) = 0x101d0a538;  /* 0x100a31130 */
    *(uint64_t *)(frame + 0xf54) = 0x101d0a548;  /* 0x100a3113c */
    *(uint64_t *)(frame + 0xf44) = 0x101c73840;  /* 0x100a31140 */
    *(uint64_t *)(frame + 0xf40) = 0x4e44;  /* 0x100a31148 */
    *(uint64_t *)(frame + 0xf34) = 0x101d0a558;  /* 0x100a3115c */
    *(uint64_t *)(frame + 0xf24) = 0x101d0a568;  /* 0x100a31160 */
    *(uint64_t *)(frame + 0xf14) = 0x101d0a578;  /* 0x100a3116c */
    *(uint64_t *)(frame + 0xf04) = 0x101c73840;  /* 0x100a31170 */
    *(uint64_t *)(frame + 0xf00) = 0x4e49;  /* 0x100a31178 */
    *(uint64_t *)(frame + 0xef4) = 0x101d0a588;  /* 0x100a3118c */
    *(uint64_t *)(frame + 0xee4) = 0x101d0a598;  /* 0x100a31190 */
    *(uint64_t *)(frame + 0xed4) = 0x101c73840;  /* 0x100a31194 */
    *(uint64_t *)(frame + 0xed0) = 0x4f10;  /* 0x100a3119c */
    *(uint64_t *)(frame + 0xec4) = 0x101c73840;  /* 0x100a311a0 */
    *(uint64_t *)(frame + 0xec0) = 0x4e4d;  /* 0x100a311a8 */
    *(uint64_t *)(frame + 0xeb4) = 0x101d0a5a8;  /* 0x100a311bc */
    *(uint64_t *)(frame + 0xea4) = 0x101d0a5b8;  /* 0x100a311c0 */
    *(uint64_t *)(frame + 0xe94) = 0x101c73840;  /* 0x100a311c4 */
    *(uint64_t *)(frame + 0xe90) = 0x4e51;  /* 0x100a311d4 */
    *(uint64_t *)(frame + 0xe84) = 0x101d0a5c8;  /* 0x100a311d8 */
    *(uint64_t *)(frame + 0xe74) = 0x101d0a5d8;  /* 0x100a311e4 */
    *(uint64_t *)(frame + 0xe64) = 0x101c73840;  /* 0x100a311f0 */
    *(uint64_t *)(frame + 0xe60) = 0x4e54;  /* 0x100a311f8 */
    *(uint64_t *)(frame + 0xe54) = 0x101d0a5e8;  /* 0x100a31204 */
    *(uint64_t *)(frame + 0xe44) = 0x101d0a5f8;  /* 0x100a31210 */
    *(uint64_t *)(frame + 0xe34) = 0x101d0a608;  /* 0x100a3121c */
    *(uint64_t *)(frame + 0xe24) = 0x101d0a618;  /* 0x100a31228 */
    *(uint64_t *)(frame + 0xe14) = 0x101c73840;  /* 0x100a3122c */
    *(uint64_t *)(frame + 0xe10) = 0x4e5a;  /* 0x100a31234 */
    *(uint64_t *)(frame + 0xe04) = 0x101d0a628;  /* 0x100a31240 */
    *(uint64_t *)(frame + 0xdf4) = 0x101d0a638;  /* 0x100a3124c */
    *(uint64_t *)(frame + 0xde4) = 0x101c73840;  /* 0x100a31250 */
    *(uint64_t *)(frame + 0xde0) = 0x4e5d;  /* 0x100a31258 */
    *(uint64_t *)(frame + 0xdd4) = 0x101d0a648;  /* 0x100a31264 */
    *(uint64_t *)(frame + 0xdc4) = 0x101d0a658;  /* 0x100a31270 */
    *(uint64_t *)(frame + 0xdb4) = 0x101d0a668;  /* 0x100a3127c */
    *(uint64_t *)(frame + 0xda4) = 0x101d0a678;  /* 0x100a31288 */
    *(uint64_t *)(frame + 0xd94) = 0x101d0a688;  /* 0x100a31294 */
    *(uint64_t *)(frame + 0xd84) = 0x101d0a698;  /* 0x100a312a0 */
    *(uint64_t *)(frame + 0xd74) = 0x101d0a6a8;  /* 0x100a312ac */
    *(uint64_t *)(frame + 0xd64) = 0x101c73840;  /* 0x100a312b0 */
    *(uint64_t *)(frame + 0xd60) = 0x4e69;  /* 0x100a312b8 */
    *(uint64_t *)(frame + 0xd54) = 0x101d0a6b8;  /* 0x100a312c4 */
    *(uint64_t *)(frame + 0xd44) = 0x101c73840;  /* 0x100a312c8 */
    *(uint64_t *)(frame + 0xd40) = 0x4e6b;  /* 0x100a312d0 */
    *(uint64_t *)(frame + 0xd34) = 0x101d0a6c8;  /* 0x100a312dc */
    *(uint64_t *)(frame + 0xd24) = 0x101d0a6d8;  /* 0x100a312e8 */
    *(uint64_t *)(frame + 0xd14) = 0x101d0a6e8;  /* 0x100a312f4 */
    *(uint64_t *)(frame + 0xd04) = 0x101d0a6f8;  /* 0x100a31300 */
    *(uint64_t *)(frame + 0xcf4) = 0x101c73840;  /* 0x100a31304 */
    *(uint64_t *)(frame + 0xcf0) = 0x4e71;  /* 0x100a3130c */
    *(uint64_t *)(frame + 0xce4) = 0x101d0a708;  /* 0x100a31318 */
    *(uint64_t *)(frame + 0xcd4) = 0x101d0a718;  /* 0x100a31324 */
    *(uint64_t *)(frame + 0xcc4) = 0x101d0a728;  /* 0x100a31330 */
    *(uint64_t *)(frame + 0xcb4) = 0x101d0a738;  /* 0x100a3133c */
    *(uint64_t *)(frame + 0xca4) = 0x101c73840;  /* 0x100a31340 */
    *(uint64_t *)(frame + 0xca0) = 0x4e77;  /* 0x100a31348 */
    *(uint64_t *)(frame + 0xc94) = 0x101d0a748;  /* 0x100a31354 */
    *(uint64_t *)(frame + 0xc84) = 0x101d0a758;  /* 0x100a31360 */
    *(uint64_t *)(frame + 0xc74) = 0x101c73840;  /* 0x100a31364 */
    *(uint64_t *)(frame + 0xc70) = 0x4e7a;  /* 0x100a3136c */
    *(uint64_t *)(frame + 0xc64) = 0x101d0a768;  /* 0x100a31378 */
    *(uint64_t *)(frame + 0xc54) = 0x101d0a778;  /* 0x100a31384 */
    *(uint64_t *)(frame + 0xc44) = 0x101d0a788;  /* 0x100a31390 */
    *(uint64_t *)(frame + 0xc34) = 0x101d0a798;  /* 0x100a3139c */
    *(uint64_t *)(frame + 0xc24) = 0x101d0a7a8;  /* 0x100a313a8 */
    *(uint64_t *)(frame + 0xc14) = 0x101d0a7b8;  /* 0x100a313b4 */
    *(uint64_t *)(frame + 0xc04) = 0x101d0a7c8;  /* 0x100a313c0 */
    *(uint64_t *)(frame + 0xbf4) = 0x101c73840;  /* 0x100a313c4 */
    *(uint64_t *)(frame + 0xbf0) = 0x4e83;  /* 0x100a313cc */
    *(uint64_t *)(frame + 0xbe4) = 0x101d0a7d8;  /* 0x100a313d8 */
    *(uint64_t *)(frame + 0xbd4) = 0x101d0a7e8;  /* 0x100a313e4 */
    *(uint64_t *)(frame + 0xbc4) = 0x101d0a7f8;  /* 0x100a313f0 */
    *(uint64_t *)(frame + 0xbb4) = 0x101c73840;  /* 0x100a313f4 */
    *(uint64_t *)(frame + 0xbb0) = 0x4e87;  /* 0x100a313fc */
    *(uint64_t *)(frame + 0xba4) = 0x101d0a808;  /* 0x100a31408 */
    *(uint64_t *)(frame + 0xb94) = 0x101d0a818;  /* 0x100a31414 */
    *(uint64_t *)(frame + 0xb84) = 0x101c73840;  /* 0x100a31418 */
    *(uint64_t *)(frame + 0xb80) = 0x4f10;  /* 0x100a3141c */
    *(uint64_t *)(frame + 0xb74) = 0x101c73840;  /* 0x100a31420 */
    *(uint64_t *)(frame + 0xb70) = 0x4e8b;  /* 0x100a31430 */
    *(uint64_t *)(frame + 0xb64) = 0x101d0a828;  /* 0x100a31434 */
    *(uint64_t *)(frame + 0xb54) = 0x101d0a838;  /* 0x100a31440 */
    *(uint64_t *)(frame + 0xb44) = 0x101c73840;  /* 0x100a31444 */
    *(uint64_t *)(frame + 0xb40) = 0x4e8e;  /* 0x100a3144c */
    *(uint64_t *)(frame + 0xb34) = 0x101d0a848;  /* 0x100a31460 */
    *(uint64_t *)(frame + 0xb24) = 0x101d0a858;  /* 0x100a31464 */
    *(uint64_t *)(frame + 0xb14) = 0x101c73840;  /* 0x100a31468 */
    *(uint64_t *)(frame + 0xb10) = 0x4f10;  /* 0x100a3146c */
    *(uint64_t *)(frame + 0xb04) = 0x101c73840;  /* 0x100a31470 */
    *(uint64_t *)(frame + 0xb00) = 0x4e92;  /* 0x100a31478 */
    *(uint64_t *)(frame + 0xaf4) = 0x101d0a868;  /* 0x100a31484 */
    *(uint64_t *)(frame + 0xae4) = 0x101d0a878;  /* 0x100a31490 */
    *(uint64_t *)(frame + 0xad4) = 0x101c73840;  /* 0x100a31494 */
    *(uint64_t *)(frame + 0xad0) = 0x4f0a;  /* 0x100a3149c */
    *(uint64_t *)(frame + 0xac4) = 0x101d0a888;  /* 0x100a314a8 */
    *(uint64_t *)(frame + 0xab4) = 0x101d0a898;  /* 0x100a314b4 */
    *(uint64_t *)(frame + 0xaa4) = 0x101c73840;  /* 0x100a314b8 */
    *(uint64_t *)(frame + 0xaa0) = 0x4e98;  /* 0x100a314c0 */
    *(uint64_t *)(frame + 0xa94) = 0x101c73840;  /* 0x100a314c4 */
    *(uint64_t *)(frame + 0xa90) = 0x4e9a;  /* 0x100a314cc */
    *(uint64_t *)(frame + 0xa84) = 0x101d0a8a8;  /* 0x100a314d8 */
    *(uint64_t *)(frame + 0xa74) = 0x101d0a8b8;  /* 0x100a314e4 */
    *(uint64_t *)(frame + 0xa64) = 0x101d0a8c8;  /* 0x100a314f0 */
    *(uint64_t *)(frame + 0xa54) = 0x101d0a8d8;  /* 0x100a314fc */
    *(uint64_t *)(frame + 0xa44) = 0x101c73840;  /* 0x100a31500 */
    *(uint64_t *)(frame + 0xa40) = 0x4ea0;  /* 0x100a31508 */
    *(uint64_t *)(frame + 0xa34) = 0x101c73840;  /* 0x100a3150c */
    *(uint64_t *)(frame + 0xa30) = 0x4ea1;  /* 0x100a31514 */
    *(uint64_t *)(frame + 0xa24) = 0x101d0a8e8;  /* 0x100a31520 */
    *(uint64_t *)(frame + 0xa14) = 0x101d0a8f8;  /* 0x100a3152c */
    *(uint64_t *)(frame + 0xa04) = 0x101d0a908;  /* 0x100a31538 */
    *(uint64_t *)(frame + 0x9f4) = 0x101d0a918;  /* 0x100a31544 */
    *(uint64_t *)(frame + 0x9e4) = 0x101d0a928;  /* 0x100a31550 */
    *(uint64_t *)(frame + 0x9d4) = 0x101c73840;  /* 0x100a31554 */
    *(uint64_t *)(frame + 0x9d0) = 0x4ea7;  /* 0x100a3155c */
    *(uint64_t *)(frame + 0x9c4) = 0x101d0a938;  /* 0x100a31568 */
    *(uint64_t *)(frame + 0x9b4) = 0x101d0a948;  /* 0x100a31574 */
    *(uint64_t *)(frame + 0x9a4) = 0x101c73840;  /* 0x100a31578 */
    *(uint64_t *)(frame + 0x9a0) = 0x4ed9;  /* 0x100a31580 */
    *(uint64_t *)(frame + 0x994) = 0x101d0a958;  /* 0x100a3158c */
    *(uint64_t *)(frame + 0x984) = 0x101d0a968;  /* 0x100a31598 */
    *(uint64_t *)(frame + 0x974) = 0x101c73840;  /* 0x100a3159c */
    *(uint64_t *)(frame + 0x970) = 0x4ead;  /* 0x100a315a4 */
    *(uint64_t *)(frame + 0x964) = 0x101c73840;  /* 0x100a315a8 */
    *(uint64_t *)(frame + 0x960) = 0x4eaf;  /* 0x100a315b0 */
    *(uint64_t *)(frame + 0x954) = 0x101d0a978;  /* 0x100a315bc */
    *(uint64_t *)(frame + 0x944) = 0x101d0a988;  /* 0x100a315c8 */
    *(uint64_t *)(frame + 0x934) = 0x101c73840;  /* 0x100a315cc */
    *(uint64_t *)(frame + 0x930) = 0x4eb3;  /* 0x100a315d4 */
    *(uint64_t *)(frame + 0x924) = 0x101c73840;  /* 0x100a315d8 */
    *(uint64_t *)(frame + 0x920) = 0x4eb4;  /* 0x100a315e0 */
    *(uint64_t *)(frame + 0x914) = 0x101d0a998;  /* 0x100a315ec */
    *(uint64_t *)(frame + 0x904) = 0x101d0a9a8;  /* 0x100a315f8 */
    *(uint64_t *)(frame + 0x8f4) = 0x101d0a9b8;  /* 0x100a31604 */
    *(uint64_t *)(frame + 0x8e4) = 0x101d0a9c8;  /* 0x100a31610 */
    *(uint64_t *)(frame + 0x8d4) = 0x101c73840;  /* 0x100a31614 */
    *(uint64_t *)(frame + 0x8d0) = 0x4ebb;  /* 0x100a3161c */
    *(uint64_t *)(frame + 0x8c4) = 0x101d0a9d8;  /* 0x100a31628 */
    *(uint64_t *)(frame + 0x8b4) = 0x101d0a9e8;  /* 0x100a31634 */
    *(uint64_t *)(frame + 0x8a4) = 0x101c73840;  /* 0x100a31638 */
    *(uint64_t *)(frame + 0x8a0) = 0x4ebe;  /* 0x100a31640 */
    *(uint64_t *)(frame + 0x894) = 0x101d0a9f8;  /* 0x100a3164c */
    *(uint64_t *)(frame + 0x884) = 0x101c73840;  /* 0x100a31650 */
    *(uint64_t *)(frame + 0x880) = 0x4ec0;  /* 0x100a31658 */
    *(uint64_t *)(frame + 0x874) = 0x101d0aa08;  /* 0x100a31664 */
    *(uint64_t *)(frame + 0x864) = 0x101d0aa18;  /* 0x100a31670 */
    *(uint64_t *)(frame + 0x854) = 0x101c73840;  /* 0x100a31674 */
    *(uint64_t *)(frame + 0x850) = 0x4ed6;  /* 0x100a3167c */
    *(uint64_t *)(frame + 0x844) = 0x101c73840;  /* 0x100a31680 */
    *(uint64_t *)(frame + 0x840) = 0x4ec4;  /* 0x100a31688 */
    *(uint64_t *)(frame + 0x834) = 0x101d0aa28;  /* 0x100a31694 */
    *(uint64_t *)(frame + 0x824) = 0x101d0aa38;  /* 0x100a316a0 */
    *(uint64_t *)(frame + 0x814) = 0x101c73840;  /* 0x100a316a4 */
    *(uint64_t *)(frame + 0x810) = 0x4ed3;  /* 0x100a316ac */
    *(uint64_t *)(frame + 0x804) = 0x101c73840;  /* 0x100a316b0 */
    *(uint64_t *)(frame + 0x800) = 0x4ec8;  /* 0x100a316b8 */
    *(uint64_t *)(frame + 0x7f4) = 0x101d0aa48;  /* 0x100a316c4 */
    *(uint64_t *)(frame + 0x7e4) = 0x101d0aa58;  /* 0x100a316d0 */
    *(uint64_t *)(frame + 0x7d4) = 0x101c73840;  /* 0x100a316d4 */
    *(uint64_t *)(frame + 0x7d0) = 0x4ed0;  /* 0x100a316dc */
    *(uint64_t *)(frame + 0x7c4) = 0x101c73840;  /* 0x100a316e0 */
    *(uint64_t *)(frame + 0x7c0) = 0x4ecc;  /* 0x100a316e8 */
    *(uint64_t *)(frame + 0x7b4) = 0x101c73840;  /* 0x100a316ec */
    *(uint64_t *)(frame + 0x7b0) = 0x4ecd;  /* 0x100a316f4 */
    *(uint64_t *)(frame + 0x7a4) = 0x101d0aa68;  /* 0x100a31700 */
    *(uint64_t *)(frame + 0x794) = 0x101d0aa78;  /* 0x100a3170c */
    *(uint64_t *)(frame + 0x784) = 0x101c73840;  /* 0x100a31710 */
    *(uint64_t *)(frame + 0x780) = 0x4ed0;  /* 0x100a31714 */
    *(uint64_t *)(frame + 0x774) = 0x101d0aa88;  /* 0x100a31720 */
    *(uint64_t *)(frame + 0x764) = 0x101d0aa98;  /* 0x100a3172c */
    *(uint64_t *)(frame + 0x754) = 0x101c73840;  /* 0x100a31730 */
    *(uint64_t *)(frame + 0x750) = 0x4ed3;  /* 0x100a31734 */
    *(uint64_t *)(frame + 0x744) = 0x101d0aaa8;  /* 0x100a31748 */
    *(uint64_t *)(frame + 0x734) = 0x101d0aab8;  /* 0x100a3174c */
    *(uint64_t *)(frame + 0x724) = 0x101c73840;  /* 0x100a31750 */
    *(uint64_t *)(frame + 0x720) = 0x4ed6;  /* 0x100a31754 */
    *(uint64_t *)(frame + 0x714) = 0x101d0aac8;  /* 0x100a31760 */
    *(uint64_t *)(frame + 0x704) = 0x101d0aad8;  /* 0x100a3176c */
    *(uint64_t *)(frame + 0x6f4) = 0x101c73840;  /* 0x100a31770 */
    *(uint64_t *)(frame + 0x6f0) = 0x4f0a;  /* 0x100a31774 */
    *(uint64_t *)(frame + 0x6e4) = 0x101d0aae8;  /* 0x100a31780 */
    *(uint64_t *)(frame + 0x6d4) = 0x101d0aaf8;  /* 0x100a3178c */
    *(uint64_t *)(frame + 0x6c4) = 0x101c73840;  /* 0x100a31790 */
    *(uint64_t *)(frame + 0x6c0) = 0x4edd;  /* 0x100a31798 */
    *(uint64_t *)(frame + 0x6b4) = 0x101d0ab08;  /* 0x100a317a4 */
    *(uint64_t *)(frame + 0x6a4) = 0x101d0ab18;  /* 0x100a317b0 */
    *(uint64_t *)(frame + 0x694) = 0x101d0ab28;  /* 0x100a317bc */
    *(uint64_t *)(frame + 0x684) = 0x101d0ab38;  /* 0x100a317c8 */
    *(uint64_t *)(frame + 0x674) = 0x101d0ab48;  /* 0x100a317d4 */
    *(uint64_t *)(frame + 0x664) = 0x101c73840;  /* 0x100a317d8 */
    *(uint64_t *)(frame + 0x660) = 0x4ee3;  /* 0x100a317e0 */
    *(uint64_t *)(frame + 0x654) = 0x101d0ab58;  /* 0x100a317ec */
    *(uint64_t *)(frame + 0x644) = 0x101d0ab68;  /* 0x100a317f8 */
    *(uint64_t *)(frame + 0x634) = 0x101d0ab78;  /* 0x100a31804 */
    *(uint64_t *)(frame + 0x624) = 0x101d0ab88;  /* 0x100a31810 */
    *(uint64_t *)(frame + 0x614) = 0x101c73840;  /* 0x100a31814 */
    *(uint64_t *)(frame + 0x610) = 0x4ee9;  /* 0x100a3181c */
    *(uint64_t *)(frame + 0x604) = 0x101d0ab98;  /* 0x100a31828 */
    *(uint64_t *)(frame + 0x5f4) = 0x101d0aba8;  /* 0x100a31834 */
    *(uint64_t *)(frame + 0x5e4) = 0x101c73840;  /* 0x100a31838 */
    *(uint64_t *)(frame + 0x5e0) = 0x4eed;  /* 0x100a31840 */
    *(uint64_t *)(frame + 0x5d4) = 0x101c73840;  /* 0x100a31844 */
    *(uint64_t *)(frame + 0x5d0) = 0x4eee;  /* 0x100a3184c */
    *(uint64_t *)(frame + 0x5c4) = 0x101d0abb8;  /* 0x100a31858 */
    *(uint64_t *)(frame + 0x5b4) = 0x101d0abc8;  /* 0x100a31864 */
    *(uint64_t *)(frame + 0x5a4) = 0x101d0abd8;  /* 0x100a31870 */
    *(uint64_t *)(frame + 0x594) = 0x101d0abe8;  /* 0x100a3187c */
    *(uint64_t *)(frame + 0x584) = 0x101d0abf8;  /* 0x100a31888 */
    *(uint64_t *)(frame + 0x574) = 0x101d0ac08;  /* 0x100a31894 */
    *(uint64_t *)(frame + 0x564) = 0x101c73840;  /* 0x100a31898 */
    *(uint64_t *)(frame + 0x560) = 0x4ef7;  /* 0x100a318a0 */
    *(uint64_t *)(frame + 0x554) = 0x101d0ac18;  /* 0x100a318ac */
    *(uint64_t *)(frame + 0x544) = 0x101d0ac28;  /* 0x100a318b8 */
    *(uint64_t *)(frame + 0x534) = 0x101c73840;  /* 0x100a318bc */
    *(uint64_t *)(frame + 0x530) = 0x4efa;  /* 0x100a318c4 */
    *(uint64_t *)(frame + 0x524) = 0x101d0ac38;  /* 0x100a318d0 */
    *(uint64_t *)(frame + 0x514) = 0x101d0ac48;  /* 0x100a318dc */
    *(uint64_t *)(frame + 0x504) = 0x101c73840;  /* 0x100a318e0 */
    *(uint64_t *)(frame + 0x500) = 0x4f09;  /* 0x100a318e8 */
    *(uint64_t *)(frame + 0x4f4) = 0x101c73840;  /* 0x100a318ec */
    *(uint64_t *)(frame + 0x4f0) = 0x4efe;  /* 0x100a318f4 */
    *(uint64_t *)(frame + 0x4e4) = 0x101d0ac58;  /* 0x100a31900 */
    *(uint64_t *)(frame + 0x4d4) = 0x101d0ac68;  /* 0x100a3190c */
    *(uint64_t *)(frame + 0x4c4) = 0x101c73840;  /* 0x100a31910 */
    *(uint64_t *)(frame + 0x4c0) = 0x4f06;  /* 0x100a31918 */
    *(uint64_t *)(frame + 0x4b4) = 0x101c73840;  /* 0x100a3191c */
    *(uint64_t *)(frame + 0x4b0) = 0x4f02;  /* 0x100a31924 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c73840;  /* 0x100a31928 */
    *(uint64_t *)(frame + 0x4a0) = 0x4f03;  /* 0x100a31930 */
    *(uint64_t *)(frame + 0x494) = 0x101d0ac78;  /* 0x100a3193c */
    *(uint64_t *)(frame + 0x484) = 0x101d0ac88;  /* 0x100a31948 */
    *(uint64_t *)(frame + 0x474) = 0x101c73840;  /* 0x100a3194c */
    *(uint64_t *)(frame + 0x470) = 0x4f06;  /* 0x100a31958 */
    *(uint64_t *)(frame + 0x464) = 0x101d0ac98;  /* 0x100a3195c */
    *(uint64_t *)(frame + 0x454) = 0x101d0aca8;  /* 0x100a31968 */
    *(uint64_t *)(frame + 0x444) = 0x101c73840;  /* 0x100a3196c */
    *(uint64_t *)(frame + 0x440) = 0x4f0a;  /* 0x100a31970 */
    *(uint64_t *)(frame + 0x434) = 0x101c73840;  /* 0x100a31974 */
    *(uint64_t *)(frame + 0x430) = 0x4f0d;  /* 0x100a3197c */
    *(uint64_t *)(frame + 0x424) = 0x101d0acb8;  /* 0x100a31988 */
    *(uint64_t *)(frame + 0x414) = 0x101d0acc8;  /* 0x100a31994 */
    *(uint64_t *)(frame + 0x404) = 0x101c73840;  /* 0x100a31998 */
    *(uint64_t *)(frame + 0x400) = 0x4f10;  /* 0x100a3199c */
    *(uint64_t *)(frame + 0x3f4) = 0x101d0acd8;  /* 0x100a319a8 */
    *(uint64_t *)(frame + 0x3e4) = 0x101d0ace8;  /* 0x100a319b4 */
    *(uint64_t *)(frame + 0x3d4) = 0x101d0acf8;  /* 0x100a319c0 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d0ad08;  /* 0x100a319cc */
    *(uint64_t *)(frame + 0x3b4) = 0x101c73840;  /* 0x100a319d0 */
    *(uint64_t *)(frame + 0x3b0) = 0x4e3d;  /* 0x100a319d8 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c73840;  /* 0x100a319dc */
    *(uint64_t *)(frame + 0x3a0) = 0x4e41;  /* 0x100a319e4 */
    *(uint64_t *)(frame + 0x394) = 0x101c73840;  /* 0x100a319e8 */
    *(uint64_t *)(frame + 0x390) = 0x4e45;  /* 0x100a319f0 */
    *(uint64_t *)(frame + 0x384) = 0x101c73840;  /* 0x100a319f4 */
    *(uint64_t *)(frame + 0x380) = 0x4e4a;  /* 0x100a319fc */
    *(uint64_t *)(frame + 0x374) = 0x101c73840;  /* 0x100a31a00 */
    *(uint64_t *)(frame + 0x370) = 0x4e4e;  /* 0x100a31a08 */
    *(uint64_t *)(frame + 0x364) = 0x101c73840;  /* 0x100a31a0c */
    *(uint64_t *)(frame + 0x360) = 0x4e52;  /* 0x100a31a14 */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100a31a18 */
    *(uint64_t *)(frame + 0x350) = 0x4e55;  /* 0x100a31a20 */
    *(uint64_t *)(frame + 0x344) = 0x101c73840;  /* 0x100a31a24 */
    *(uint64_t *)(frame + 0x340) = 0x4e58;  /* 0x100a31a2c */
    *(uint64_t *)(frame + 0x334) = 0x101c73840;  /* 0x100a31a30 */
    *(uint64_t *)(frame + 0x330) = 0x4e5b;  /* 0x100a31a38 */
    *(uint64_t *)(frame + 0x324) = 0x101c73840;  /* 0x100a31a3c */
    *(uint64_t *)(frame + 0x320) = 0x4e5f;  /* 0x100a31a44 */
    *(uint64_t *)(frame + 0x314) = 0x101c73840;  /* 0x100a31a48 */
    *(uint64_t *)(frame + 0x310) = 0x4e64;  /* 0x100a31a50 */
    *(uint64_t *)(frame + 0x304) = 0x101c73840;  /* 0x100a31a54 */
    *(uint64_t *)(frame + 0x300) = 0x4e67;  /* 0x100a31a5c */
    *(uint64_t *)(frame + 0x2f4) = 0x101c73840;  /* 0x100a31a60 */
    *(uint64_t *)(frame + 0x2f0) = 0x4e6c;  /* 0x100a31a68 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c73840;  /* 0x100a31a6c */
    *(uint64_t *)(frame + 0x2e0) = 0x4e6f;  /* 0x100a31a74 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c73840;  /* 0x100a31a78 */
    *(uint64_t *)(frame + 0x2d0) = 0x4e72;  /* 0x100a31a80 */
    *(uint64_t *)(frame + 0x2c4) = 0x101c73840;  /* 0x100a31a84 */
    *(uint64_t *)(frame + 0x2c0) = 0x4e75;  /* 0x100a31a8c */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100a31a90 */
    *(uint64_t *)(frame + 0x2b0) = 0x4e78;  /* 0x100a31a98 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c73840;  /* 0x100a31a9c */
    *(uint64_t *)(frame + 0x2a0) = 0x4e7b;  /* 0x100a31aa4 */
    *(uint64_t *)(frame + 0x294) = 0x101c73840;  /* 0x100a31aa8 */
    *(uint64_t *)(frame + 0x290) = 0x4e7e;  /* 0x100a31ab0 */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100a31ab4 */
    *(uint64_t *)(frame + 0x280) = 0x4e81;  /* 0x100a31abc */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100a31ac0 */
    *(uint64_t *)(frame + 0x270) = 0x4e84;  /* 0x100a31ac8 */
    *(uint64_t *)(frame + 0x264) = 0x101c73840;  /* 0x100a31acc */
    *(uint64_t *)(frame + 0x260) = 0x4e88;  /* 0x100a31ad4 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100a31ad8 */
    *(uint64_t *)(frame + 0x250) = 0x4e8c;  /* 0x100a31ae0 */
    *(uint64_t *)(frame + 0x244) = 0x101c73840;  /* 0x100a31ae4 */
    *(uint64_t *)(frame + 0x240) = 0x4e8f;  /* 0x100a31aec */
    *(uint64_t *)(frame + 0x234) = 0x101c73840;  /* 0x100a31af0 */
    *(uint64_t *)(frame + 0x230) = 0x4e93;  /* 0x100a31af8 */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100a31afc */
    *(uint64_t *)(frame + 0x220) = 0x4e96;  /* 0x100a31b04 */
    *(uint64_t *)(frame + 0x214) = 0x101c73840;  /* 0x100a31b08 */
    *(uint64_t *)(frame + 0x210) = 0x4e9b;  /* 0x100a31b10 */
    *(uint64_t *)(frame + 0x204) = 0x101c73840;  /* 0x100a31b14 */
    *(uint64_t *)(frame + 0x200) = 0x4e9e;  /* 0x100a31b1c */
    *(uint64_t *)(frame + 0x1f4) = 0x101c73840;  /* 0x100a31b20 */
    *(uint64_t *)(frame + 0x1f0) = 0x4ea2;  /* 0x100a31b28 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c73840;  /* 0x100a31b2c */
    *(uint64_t *)(frame + 0x1e0) = 0x4ea5;  /* 0x100a31b34 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100a31b38 */
    *(uint64_t *)(frame + 0x1d0) = 0x4ea8;  /* 0x100a31b40 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c73840;  /* 0x100a31b44 */
    *(uint64_t *)(frame + 0x1c0) = 0x4eab;  /* 0x100a31b4c */
    *(uint64_t *)(frame + 0x1b4) = 0x101c73840;  /* 0x100a31b50 */
    *(uint64_t *)(frame + 0x1b0) = 0x4eb0;  /* 0x100a31b58 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100a31b5c */
    *(uint64_t *)(frame + 0x1a0) = 0x4eb6;  /* 0x100a31b64 */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100a31b68 */
    *(uint64_t *)(frame + 0x190) = 0x4eb9;  /* 0x100a31b70 */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100a31b74 */
    *(uint64_t *)(frame + 0x180) = 0x4ebc;  /* 0x100a31b7c */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100a31b80 */
    *(uint64_t *)(frame + 0x170) = 0x4ec1;  /* 0x100a31b88 */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100a31b8c */
    *(uint64_t *)(frame + 0x160) = 0x4ec5;  /* 0x100a31b94 */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100a31b98 */
    *(uint64_t *)(frame + 0x150) = 0x4ec9;  /* 0x100a31ba0 */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100a31ba4 */
    *(uint64_t *)(frame + 0x140) = 0x4ece;  /* 0x100a31bac */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100a31bb0 */
    *(uint64_t *)(frame + 0x130) = 0x4ed1;  /* 0x100a31bb8 */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100a31bbc */
    *(uint64_t *)(frame + 0x120) = 0x4ed4;  /* 0x100a31bc4 */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100a31bc8 */
    *(uint64_t *)(frame + 0x110) = 0x4ed7;  /* 0x100a31bd0 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100a31bd4 */
    *(uint64_t *)(frame + 0x100) = 0x4eda;  /* 0x100a31bdc */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100a31be0 */
    *(uint64_t *)(frame + 0xf0) = 0x4ede;  /* 0x100a31be8 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100a31bec */
    *(uint64_t *)(frame + 0xe0) = 0x4ee1;  /* 0x100a31bf4 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100a31bf8 */
    *(uint64_t *)(frame + 0xd0) = 0x4ee4;  /* 0x100a31c00 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100a31c04 */
    *(uint64_t *)(frame + 0xc0) = 0x4ee7;  /* 0x100a31c0c */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100a31c10 */
    *(uint64_t *)(frame + 0xb0) = 0x4eea;  /* 0x100a31c18 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100a31c1c */
    *(uint64_t *)(frame + 0xa0) = 0x4eef;  /* 0x100a31c24 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100a31c28 */
    *(uint64_t *)(frame + 0x90) = 0x4ef2;  /* 0x100a31c30 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100a31c34 */
    *(uint64_t *)(frame + 0x80) = 0x4ef5;  /* 0x100a31c3c */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100a31c40 */
    *(uint64_t *)(frame + 0x70) = 0x4ef8;  /* 0x100a31c48 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100a31c4c */
    *(uint64_t *)(frame + 0x60) = 0x4efb;  /* 0x100a31c54 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a31c58 */
    *(uint64_t *)(frame + 0x50) = 0x4eff;  /* 0x100a31c60 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a31c64 */
    *(uint64_t *)(frame + 0x40) = 0x4f04;  /* 0x100a31c6c */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100a31c70 */
    *(uint64_t *)(frame + 0x30) = 0x4f07;  /* 0x100a31c78 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a31c7c */
    *(uint64_t *)(frame + 0x20) = 0x4f0b;  /* 0x100a31c84 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a31c88 */
    *(uint64_t *)(frame + 0x10) = 0x4f0e;  /* 0x100a31c90 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a31c94 */
    *(uint64_t *)(frame + 0x0) = 0x4f11;  /* 0x100a31c9c */
    goto *(dispatch_101d0a518[v9_10f0]);  /* table 101d0a518, 64 entries; first: 0x100a33b28, 0x100a33b20, 0x100a33b20, 0x100a33b84, 0x100a33bc0, 0x100a33bc0 ... */  /* 0x100a31ca4 */
    *(uint64_t *)(frame + 0xd50) = (x24 == a0 ? 1 : 0);  /* 0x100a31cb4 */
    if ((x24 == a0 ) goto L_100a338a4;  /* 0x100a31cc4 */
    goto L_100a31cc8;  /* 0x100a31cc4 */
    /* 0x100a31d04: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0xd30) = 0x0;  /* 0x100a31d40 */
    uint64_t v15_1d88 = (0xdc4de55 & ~ 0xd5ab9e94) | (0xd5ab9e94 & ~ 0xdc4de55) ^ (0xdc4de55 & ~ 0x442ecf40) | (0x442ecf40 & ~ 0xdc4de55) | ~ (0xd5ab9e94 | ~ 0x442ecf40);  /* 0x100a31d88 */
    uint64_t v15_1da8 = (0xddb430d5 & ~ (v15_1d88 + (0x24d9e14d & ~ (v15_1d88 ^ 0x24d9e14d) - 0x24d9e14d))) & ~ 0x4edbe0f1 | ~ (0xddb430d5 & ~ (v15_1d88 + (0x24d9e14d & ~ (v15_1d88 ^ 0x24d9e14d) - 0x24d9e14d))) | ~ 0x4edbe0f1;  /* 0x100a31da8 */
    *(uint64_t *)(frame + 0xd20) = (v15_1da8 < 0xeb4aa516 ? 1 : 0);  /* 0x100a31db4 */
    if ((v15_1da8 < 0xeb4aa516 ) goto L_100a31dc8;  /* 0x100a31dc4 */
    goto L_100a31d5c;  /* 0x100a31dc4 */
    [0x81ef3ed8 doubleValue:0xdc4de55 & ~ 0x442ecf40];  /* 0x100a31dcc */
    /* 0x100a31dd0: fmov d8, d0 */
    uint64_t v12_1e64 = (0x9aa4c574d1fa4b88 | ~ 0x7aced809) & 0x5ef4a892 | (0x9aa4c574d1fa4b88 | ~ 0x7aced809) & ~ 0x5ef4a892 ^ 0x9b0f1637 | ~ (0x9aa4c574d1fa4b88 | ~ 0x7aced809) | ~ 0xc5fbbea5;  /* 0x100a31e64 */
    *(uint64_t *)(frame + 0xd10) = (v12_1e64 > 0x7652aa93 ? 1 : 0);  /* 0x100a31e78 */
    if ((v12_1e64 > 0x7652aa93 ) goto L_100a31e8c;  /* 0x100a31e88 */
    goto L_100a31e8c;  /* 0x100a31e88 */
    *(uint64_t *)(frame + 0xd00) = ((0x1b693b6fb | ~ 0xe1371eee) & ~ 0xed7509d7 >= 0xca74d00b ? 1 : 0);  /* 0x100a31ec8 */
    if (((0x1b693b6fb | ~ 0xe1371eee) & ~ 0xed7509d7 >= 0xca74d00b ) goto L_100a31e8c;  /* 0x100a31ed8 */
    goto L_100a31edc;  /* 0x100a31ed8 */
    /* 0x100a31f04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xce0) = ((0xe9769703 & ~ 0x7e4b6e8b) | (0x7e4b6e8b & ~ 0xe9769703) ^ 0x484a2afa > 0x5be52ce9 ? 1 : 0);  /* 0x100a31f48 */
    *(uint64_t *)(frame + 0xcd0) = 0;  /* 0x100a31f4c */
    goto *(0x8008fa8d00a31f60);  /* unresolved indirect jump */  /* 0x100a31f5c */
    id r_1f68 = objc_msgSend(0x81ef3ed8, x23);  /* 0x100a31f68 */
    uint64_t v9_1fa0 = (0xcc0e075d & ~ 0x8dcac358) - (0x8dcac358 & ~ 0xcc0e075d) + (0xcc0e075d & ~ 0x8dcac358) - (0x8dcac358 & ~ 0xcc0e075d) & 0x22ed2ea5 - 0x22ed2ea5;  /* 0x100a31fa0 */
    *(uint64_t *)(frame + 0xcc0) = ((v9_1fa0 madd 0x513218c8) < 0xc05ffee9 ? 1 : 0);  /* 0x100a31fc8 */
    if (((v9_1fa0 madd 0x513218c8) < 0xc05ffee9 ) goto L_100a31fe4;  /* 0x100a31fe0 */
    goto L_100a32038;  /* 0x100a31fe0 */
    /* 0x100a32020: scvtf d0, x0 */
    *(uint64_t *)(frame + 0xcb0) = ((0x21cc8039 | ~ (0x244f88cf & ~ 0xbf0b671f)) > 0x5a069fec ? 1 : 0);  /* 0x100a32024 */
    if (((0x21cc8039 | ~ (0x244f88cf & ~ 0xbf0b671f)) > 0x5a069fec ) goto L_100a3208c;  /* 0x100a32034 */
    goto L_100a32038;  /* 0x100a32034 */
    /* 0x100a32074: scvtf d0, x0 */
    *(uint64_t *)(frame + 0xcb0) = ((0x21cc8039 | ~ (0x244f88cf & ~ 0xbf0b671f)) > 0x5a069fec ? 1 : 0);  /* 0x100a32078 */
    if (((0x21cc8039 | ~ (0x244f88cf & ~ 0xbf0b671f)) > 0x5a069fec ) goto L_100a3208c;  /* 0x100a32088 */
    goto L_100a32038;  /* 0x100a32088 */
    *(uint64_t *)(frame + 0xc90) = 0x1;  /* 0x100a320d0 */
    goto L_100a320e4;  /* dispatch[1] */  /* 0x100a320e0 */
    *(uint64_t *)(frame + 0xc80) = 0x0;  /* 0x100a3212c */
    goto L_100a320e4;  /* dispatch[0] */  /* 0x100a3213c */
    /* 0x100a32190: umull x8, w8, w9 */
    uint64_t v9_21a8 = (0x1633544 & ~ 0xdeefdafb) | (0xdeefdafb & ~ 0x1633544) ^ 0x9a0cba3b | ~ (0xdeefdafb | ~ 0x9b6f8f7f) >> 0x3c ^ 0x0 - 0xf8dd91ef;  /* 0x100a321a8 */
    uint64_t v8_21bc = ((0x1633544 & ~ 0xdeefdafb) | (0xdeefdafb & ~ 0x1633544) ^ 0x9a0cba3b | ~ (0xdeefdafb | ~ 0x9b6f8f7f) >> 0x3c + v9_21a8 > 0xd08ebc9e ? 1 : 0);  /* 0x100a321bc */
    *(uint64_t *)(frame + 0xc60) = v8_21bc;  /* 0x100a321c0 */
    *(uint64_t *)(frame + 0xc50) = 0x1;  /* 0x100a321c8 */
    goto *(0x8008fa8d00a321dc);  /* unresolved indirect jump */  /* 0x100a321d8 */
    /* 0x100a321e0: fcmp d8, d0 */
    uint64_t v8_21e4 = ((0x1633544 & ~ 0xdeefdafb) | (0xdeefdafb & ~ 0x1633544) ^ 0x9a0cba3b | ~ (0xdeefdafb | ~ 0x9b6f8f7f) >> 0x3c + v9_21a8 != 0xd08ebc9e ? 1 : 0);  /* 0x100a321e4 */
    *(uint64_t *)(frame + 0xc40) = v8_21e4;  /* 0x100a321e8 */
    goto *(dispatch_101d0a788[v8_21e4]);  /* table 101d0a788, 64 entries; first: 0x100a321fc, 0x100a338a4, 0x100a32268, 0x100a32268, 0x100a32268, 0x100a322b4 ... */  /* 0x100a321f8 */
    /* 0x100a32234: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc30) = 0x1;  /* 0x100a3224c */
    /* 0x100a32290: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xc20) = 0x1;  /* 0x100a322a0 */
    goto L_100a322b4;  /* dispatch[1] */  /* 0x100a322b0 */
    id r_22bc = objc_msgSend(0x81ef3ed8, x23);  /* 0x100a322bc */
    /* 0x100a322f0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc10) = 0x1;  /* 0x100a32314 */
    goto L_100a32884;  /* dispatch[1] */  /* 0x100a32324 */
    *(uint64_t *)(frame + 0xb60) = 0;  /* 0x100a3233c */
    goto *(0x8008fa8d00a34b88);  /* unresolved indirect jump */  /* 0x100a3234c */
    *(uint64_t *)(frame + 0xbe0) = ((0xb8c3b990 / 0x6fff06b3) + 0x69c62bc5 - 0x6a7170e8 - 0x69c62bc5 & 0x820832 | 0xdf1df44d < 0x92437057 ? 1 : 0);  /* 0x100a323b0 */
    *(uint64_t *)(frame + 0xbd0) = 0x1;  /* 0x100a323c4 */
    goto L_100a323d8;  /* dispatch[1] */  /* 0x100a323d4 */
    *(uint64_t *)(frame + 0xbc0) = r_22bc >> 0x3f;  /* 0x100a323e0 */
    goto *(*(uint64_t *)(0x101d0a7f8 + (r_22bc >> 0x3c) & 0x8));  /* unresolved indirect jump */  /* 0x100a323f8 */
    *(uint64_t *)(frame + 0xac0) = 0x0;  /* 0x100a32448 */
    goto L_100a34c94;  /* dispatch[0] */  /* 0x100a32458 */
    return 0x0;  /* 0x100a32480 */
    uint64_t v8_24dc = (0x1194b103 | ~ (0x852d8b7e & ~ 0x156f7172 - 0x852d8b7e + 0x9042fa0c) | 0xef8d99f0 + 0x9b260171) & (0x852d8b7e & ~ 0x156f7172 - 0x852d8b7e + 0x9042fa0c) | 0xef8d99f0 + 0x9b260171 | 0xea634efc;  /* 0x100a324dc */
    *(uint64_t *)(frame + 0x1520) = (v8_24dc < 0xdec1c286 ? 1 : 0);  /* 0x100a324f0 */
    if ((v8_24dc < 0xdec1c286 ) goto L_100a3250c;  /* 0x100a32500 */
    goto L_100a32504;  /* 0x100a32500 */
    _objc_release(x24);  /* 0x100a32508 */
    /* 0x100a32548: umull x8, w8, w9 */
    _objc_release(x24);  /* 0x100a32570 */
    *(uint64_t *)(frame + 0x1510) = ((0x7f14586 | ~ 0xd98628c5a656 + 0xd98628c5a656) + 0x1 >> 0x3e + 0xae2e1aad < 0xa14671ba ? 1 : 0);  /* 0x100a32574 */
    uint64_t v8_257c = dispatch_table_101d0ac28[((0x7f14586 | ~ 0xd98628c5a656 + 0xd98628c5a656) + 0x1 >> 0x3e + 0xae2e1aad < 0xa14671ba ? 1 : 0)];  /* 0x100a3257c */
    goto *(v8_257c);  /* unresolved indirect jump */  /* 0x100a32584 */
    *(uint64_t *)(frame + 0x14f0) = ((0xd1f5f9e5 | ~ 0xe38593222e8d2be8 + 0xe38593222e8d2be8) == 0x9282e1c7 ? 1 : 0);  /* 0x100a325f4 */
    /* 0x100a32640: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x14e0) = 0x0;  /* 0x100a32650 */
    goto L_100a338a4;  /* dispatch[0] */  /* 0x100a32660 */
    id r_266c = objc_msgSend(a0, 0x7f14586);  /* 0x100a3266c */
    *(uint64_t *)(frame + 0x1ee0) = r_266c;  /* 0x100a32670 */
    goto *(dispatch_101d0a578[r_266c]);  /* table 101d0a578, 64 entries; first: 0x100a32684, 0x100a3268c, 0x100a33cbc, 0x100a33cbc, 0x100a33cbc, 0x100a33fbc ... */  /* 0x100a32680 */
    goto L_100a338ac;  /* 0x100a32688 */
L_100a3268c:;
    uint64_t v13_26e8 = (0xb82c6fd7 | ~ 0xf9e77654) ^ 0x843bf01a + 0xc4919b84 & ~ 0x5b51a2cc * (0x5b51a2cc & ~ (0xb82c6fd7 | ~ 0xf9e77654) ^ 0x843bf01a + 0xc4919b84);  /* 0x100a326e8 */
    uint64_t v11_26f4 = (0xb82c6fd7 | ~ 0xf9e77654) ^ 0x843bf01a + 0xc4919b84 | 0x5b51a2cc madd (0xb82c6fd7 | ~ 0xf9e77654) ^ 0x843bf01a + 0xc4919b84 & 0x5b51a2cc;  /* 0x100a326f4 */
    *(uint64_t *)(frame + 0x1e80) = (v11_26f4 < 0xf19a617a ? 1 : 0);  /* 0x100a32708 */
    *(uint64_t *)(frame + 0x1e70) = 0x1;  /* 0x100a32758 */
    goto L_100a32724;  /* dispatch[1] */  /* 0x100a32768 */
    uint64_t t_2774 = sub_100a136f4(0x1018e499e, 0x81, 0xdc4de55 & ~ 0x442ecf40, 0x442ecf40 & ~ 0xdc4de55, a4, a5);  /* 0x100a32774 */
    uint64_t t_277c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2774);  /* 0x100a3277c */
    *(uint64_t *)(frame + 0x1e50) = 0x1;  /* 0x100a32798 */
    goto *(0x8008fa8d00a34e4c);  /* unresolved indirect jump */  /* 0x100a327a8 */
    *(uint64_t *)(frame + 0x1b70) = 0x1;  /* 0x100a32820 */
    *(uint64_t *)(frame + 0x1b60) = ((0xc4d084a | ~ 0x581727ed) & ~ (0xc4d084a & ~ 0x581727ed) * 0x9304b609 | 0x97377105 != 0x90bf68f ? 1 : 0);  /* 0x100a32870 */
    uint64_t v14_2878 = dispatch_table_101d0a818[((0xc4d084a | ~ 0x581727ed) & ~ (0xc4d084a & ~ 0x581727ed) * 0x9304b609 | 0x97377105 != 0x90bf68f ? 1 : 0)];  /* 0x100a32878 */
    goto *(v14_2878);  /* unresolved indirect jump */  /* 0x100a32880 */
    /* 0x100a328d4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1bd0) = ((0x77f7c5a58f0f464e & ~ 0x581727ed) << 0x1 - 0x77f7c5a5d71861a3 >> 0x3f == 0xe5b9c384 ? 1 : 0);  /* 0x100a328ec */
    uint64_t v9_28f4 = dispatch_table_101d0a7c8[((0x77f7c5a58f0f464e & ~ 0x581727ed) << 0x1 - 0x77f7c5a5d71861a3 >> 0x3f == 0xe5b9c384 ? 1 : 0)];  /* 0x100a328f4 */
    goto *(v9_28f4);  /* unresolved indirect jump */  /* 0x100a328fc */
    _objc_release(*(uint64_t *)(frame + 0xfbc));  /* 0x100a32904 */
    _objc_release(0x0);  /* 0x100a3290c */
    *(uint64_t *)(frame + 0x1860) = t_277c;  /* 0x100a32914 */
    goto *(dispatch_101d0a9f8[t_277c]);  /* table 101d0a9f8, 64 entries; first: 0x100a338a4, 0x100a333e8, 0x100a342c4, 0x100a342c4, 0x100a342c4, 0x100a34c10 ... */  /* 0x100a32928 */
    *(uint64_t *)(frame + 0x1660) = (0 == 0x0 ? 1 : 0);  /* 0x100a32934 */
    if ((0 == 0x0 ) goto L_100a3294c;  /* 0x100a32948 */
    goto L_100a338a4;  /* 0x100a32948 */
    *(uint64_t *)(frame + 0x1650) = 0x0;  /* 0x100a329b4 */
    goto L_100a329c8;  /* dispatch[0] */  /* 0x100a329c4 */
    uint64_t v11_2a10 = ((0x3b3f0966 & ~ 0xe3b8cd3) | 0x2d244e6a | 0x79ef0445 madd (0x3b3f0966 & ~ 0xe3b8cd3) | 0x2d244e6a & 0x79ef0445 > 0xb5357394 ? 1 : 0);  /* 0x100a32a10 */
    *(uint64_t *)(frame + 0x1640) = v11_2a10;  /* 0x100a32a14 */
    goto *(dispatch_101d0ab48[v11_2a10]);  /* table 101d0ab48, 64 entries; first: 0x100a32a28, 0x100a329c8, 0x100a32aac, 0x100a32aac, 0x100a32af8, 0x100a32aac ... */  /* 0x100a32a24 */
    *(uint64_t *)(frame + 0x1620) = ((0x115275f9e | ~ 0xa82ebdd) + 0x613d5e6e > 0x92e22af6 ? 1 : 0);  /* 0x100a32a80 */
    /* 0x100a32ad4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1610) = 0x0;  /* 0x100a32ae4 */
    goto L_100a32af8;  /* dispatch[0] */  /* 0x100a32af4 */
    uint64_t t_2b00 = sub_100a136f4(0x1018dddd6, 0x81, 0xdc4de55 & ~ 0x442ecf40, 0x442ecf40 & ~ 0xdc4de55, a4, a5);  /* 0x100a32b00 */
    uint64_t t_2b08 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2b00);  /* 0x100a32b08 */
    *(uint64_t *)(frame + 0x1600) = 0x1;  /* 0x100a32b84 */
    uint64_t v14_2bd0 = (0x67c80d30 / 0xc2640600) | 0x512f0ebb | 0xa086345f madd (0x67c80d30 / 0xc2640600) | 0x512f0ebb & 0xa086345f | 0x654769cb;  /* 0x100a32bd0 */
    *(uint64_t *)(frame + 0x15f0) = (v14_2bd0 < 0x6d79fc21 ? 1 : 0);  /* 0x100a32bdc */
    if ((v14_2bd0 < 0x6d79fc21 ) goto L_100a32bf0;  /* 0x100a32bec */
    goto L_100a32ba8;  /* 0x100a32bec */
    uint64_t v12_2c38 = (0xa2e9be23 / 0x32e27c49) & ~ (0xa2e9be23 / 0x32e27c49) ^ 0x7638e9cc | ~ 0x94e6e145 * (0xa2e9be23 / 0x32e27c49) & ~ (0xa2e9be23 / 0x32e27c49) ^ 0x7638e9cc & ~ 0x94e6e145;  /* 0x100a32c38 */
    uint64_t v10_2c44 = (0xa2e9be23 / 0x32e27c49) & ~ (0xa2e9be23 / 0x32e27c49) ^ 0x7638e9cc | 0x94e6e145 madd (0xa2e9be23 / 0x32e27c49) & ~ (0xa2e9be23 / 0x32e27c49) ^ 0x7638e9cc & 0x94e6e145;  /* 0x100a32c44 */
    *(uint64_t *)(frame + 0x15d0) = ((v10_2c44 + (v10_2c44 ^ 0xee774832)) - (v10_2c44 & ~ 0xee774832) < 0x5b96080f ? 1 : 0);  /* 0x100a32c70 */
    /* 0x100a32cb4: umull x14, w14, w12 */
    uint64_t v14_2cb8 = (0x9ba9dcb9 & ~ 0xf7f93828 - 0x107fac14a) + (0x1e24736d | ~ (0x9ba9dcb9 & ~ 0xf7f93828 - 0x107fac14a)) + 0x1 >> 0x2 >> 0x36;  /* 0x100a32cb8 */
    *(uint64_t *)(frame + 0x15c0) = ((v14_2cb8 + (0x9db9b6ac | ~ v14_2cb8)) != 0x35c11993 ? 1 : 0);  /* 0x100a32ccc */
    if (((v14_2cb8 + (0x9db9b6ac | ~ v14_2cb8)) != 0x35c11993 ) goto L_100a32ce0;  /* 0x100a32cdc */
    goto L_100a32c8c;  /* 0x100a32cdc */
    id r_2cec = objc_msgSend(a0, *(uint64_t *)(frame + 0xfc4));  /* 0x100a32cec */
    uint64_t t_2cf4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2cec);  /* 0x100a32cf4 */
    /* 0x100a32d54: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1590) = ((0x14d5000 | (0x435f5928 & ~ 0x294df203)) * 0x5a0a7f2f >> 0x3e != 0x9513b41f ? 1 : 0);  /* 0x100a32d6c */
    uint64_t v15_2db4 = (0xe4c62e75 & ~ 0x4603bb7c) | (0x4603bb7c & ~ 0xe4c62e75) ^ (0xe4c62e75 & ~ 0x846c42d7) | (0x846c42d7 & ~ 0xe4c62e75) | ~ (0x4603bb7c | ~ 0x846c42d7);  /* 0x100a32db4 */
    uint64_t v15_2dd0 = (v15_2db4 * 0x69d53e30) + 0x2f626450 - (v15_2db4 * 0x69d53e30) & 0x2f626450 | 0x95c3f5ab & ~ (v15_2db4 * 0x69d53e30) + 0x2f626450 - (v15_2db4 * 0x69d53e30) & 0x2f626450 ^ 0x95c3f5ab;  /* 0x100a32dd0 */
    *(uint64_t *)(frame + 0x1580) = (v15_2dd0 == 0x880d32fb ? 1 : 0);  /* 0x100a32ddc */
    if ((v15_2dd0 == 0x880d32fb ) goto L_100a32d88;  /* 0x100a32dec */
    goto L_100a32df0;  /* 0x100a32dec */
    id r_2df4 = objc_msgSend(0x4008000000000212, ((0x7f14586 | ~ 0xd98628c5a656 + 0xd98628c5a656) + 0x1 >> 0x3e + 0xae2e1aad < 0xa14671ba ? 1 : 0));  /* 0x100a32df4 */
    *(uint64_t *)(frame + 0x1570) = ((0x877bfedf & ~ 0x81230054) madd 0x111d9750 < 0xbcfe0380 ? 1 : 0);  /* 0x100a32e44 */
    uint64_t v13_2e8c = ((0x77787742 / 0x5f0f302b) * 0x76c962e6 | 0x9d168df9 madd (0x77787742 / 0x5f0f302b) * 0x76c962e6 & 0x9d168df9 == 0x6d798d51 ? 1 : 0);  /* 0x100a32e8c */
    *(uint64_t *)(frame + 0x1560) = v13_2e8c;  /* 0x100a32e90 */
    goto *(dispatch_101d0abe8[v13_2e8c]);  /* table 101d0abe8, 64 entries; first: 0x100a32ea4, 0x100a32e60, 0x100a34f1c, 0x100a34f14, 0x100a34f14, 0x100a32484 ... */  /* 0x100a32ea0 */
    id r_2eac = objc_msgSend(t_2cf4, t_277c);  /* 0x100a32eac */
    uint64_t v8_2f18 = (0xfb99dce & ~ 0x31a21012) | (0x31a21012 & ~ 0xfb99dce) ^ 0x1551400 & 0x31d5f796 | (0xfb99dce & ~ 0x31a21012) | (0x31a21012 & ~ 0xfb99dce) ^ 0xce020069 & ~ 0x31d5f796;  /* 0x100a32f18 */
    *(uint64_t *)(frame + 0x1550) = ((v8_2f18 ^ 0x912cd5ac) > 0x8b317e9d ? 1 : 0);  /* 0x100a32f38 */
    if (((v8_2f18 ^ 0x912cd5ac) > 0x8b317e9d ) goto L_100a34f14;  /* 0x100a32f48 */
    goto L_100a34f1c;  /* 0x100a32f48 */
    *(uint64_t *)(frame + 0x14b0) = ((0xbed43636 & ~ 0x41ee977e39a632e) | (0x41ee977e39a632e & ~ 0xbed43636) + 0x6f78756a ^ 0x895a6b5e > 0x973dfe6f ? 1 : 0);  /* 0x100a32fb8 */
    uint64_t v15_3004 = ((0x79142963 & ~ 0xfb5ac4a) | ~ 0x7fb5ad6b ^ 0xcaed87fc + 0xa946b039 - 0x333b5a2 - 0xa946b039 & 0x988fc93e < 0x55e19e05 ? 1 : 0);  /* 0x100a33004 */
    *(uint64_t *)(frame + 0x14a0) = v15_3004;  /* 0x100a33008 */
    goto *(dispatch_101d0ac68[v15_3004]);  /* table 101d0ac68, 64 entries; first: 0x100a32fd4, 0x100a330e8, 0x100a3309c, 0x100a3309c, 0x100a3309c, 0x100a330e8 ... */  /* 0x100a33018 */
    _objc_release(t_2cf4);  /* 0x100a33024 */
    /* 0x100a33058: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x1460) = 0x1;  /* 0x100a33078 */
    /* 0x100a330ac: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1450) = 0x1;  /* 0x100a330d4 */
    goto L_100a330e8;  /* dispatch[1] */  /* 0x100a330e4 */
    /* 0x100a33134: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1430) = 0x1;  /* 0x100a3314c */
    goto L_100a33168;  /* dispatch[1] */  /* 0x100a3315c */
    _objc_release(t_2b08);  /* 0x100a33164 */
    /* 0x100a331a0: umull x8, w8, w9 */
    uint64_t v8_31b4 = (0x325f1fe4 | ~ 0xf98aed90) & ~ 0x300a0d80 >> 0x3f + (0x56234eb0 & ~ (0x325f1fe4 | ~ 0xf98aed90) & ~ 0x300a0d80 >> 0x3f ^ 0x56234eb0 - 0x56234eb0);  /* 0x100a331b4 */
    _objc_release(t_2b08);  /* 0x100a331cc */
    *(uint64_t *)(frame + 0x1420) = (v8_31b4 != 0x8e029517 ? 1 : 0);  /* 0x100a331d0 */
    if ((v8_31b4 != 0x8e029517 ) goto L_100a3329c;  /* 0x100a331e0 */
    goto L_100a33168;  /* 0x100a331e0 */
    _objc_release(0x56234eb0);  /* 0x100a331e8 */
    /* 0x100a33214: umull x8, w8, w9 */
    _objc_release(0x56234eb0);  /* 0x100a33238 */
    *(uint64_t *)(frame + 0x16d0) = 0x0;  /* 0x100a3323c */
    goto L_100a3329c;  /* dispatch[0] */  /* 0x100a3324c */
    /* 0x100a33270: umull x10, w10, w11 */
    uint64_t v10_3284 = ((*(uint32_t *)(dispatch_table_101d0aad8[0x0] + 0x420)) / (*(uint32_t *)(0x517e6292 + 0x424)) + 0xaba60b59 >> 0x3f != 0x55a47f02 ? 1 : 0);  /* 0x100a33284 */
    *(uint64_t *)(frame + 0x1d40) = v10_3284;  /* 0x100a33288 */
    goto *(dispatch_101d0a6a8[v10_3284]);  /* table 101d0a6a8, 64 entries; first: 0x100a33ad4, 0x100a31ca8, 0x100a31cc8, 0x100a338a4, 0x100a31d5c, 0x100a31d5c ... */  /* 0x100a33298 */
    *(uint64_t *)(frame + 0x13f0) = ((0xf1800025 / 0x499378b2) + 0xbad0bcd < 0x985e2f14 ? 1 : 0);  /* 0x100a332e4 */
    if (((0xf1800025 / 0x499378b2) + 0xbad0bcd < 0x985e2f14 ) goto L_100a33f4c;  /* 0x100a332f4 */
    goto L_100a33f44;  /* 0x100a332f4 */
    *(uint64_t *)(frame + 0x1990) = 0x1;  /* 0x100a33378 */
    /* 0x100a333c4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1980) = ((0xf85ffd6ef970b0b | ~ 0x6cfbc637) >> 0x3c < 0x6ff157b0 ? 1 : 0);  /* 0x100a333d4 */
    if (((0xf85ffd6ef970b0b | ~ 0x6cfbc637) >> 0x3c < 0x6ff157b0 ) goto L_100a333e8;  /* 0x100a333e4 */
    goto L_100a33394;  /* 0x100a333e4 */
    *(uint64_t *)(frame + 0x16b0) = 0x0;  /* 0x100a33478 */
    uint64_t v15_34bc = (0x8d70e4f5 & ~ 0x763647c2) | ~ (0x8d70e4f5 | ~ 0x763647c2) - 0xefb75a84 + (0xd525ae77 & ~ (0x8d70e4f5 & ~ 0x763647c2) | ~ (0x8d70e4f5 | ~ 0x763647c2) - 0xefb75a84 ^ 0xd525ae77 - 0xd525ae77);  /* 0x100a334bc */
    *(uint64_t *)(frame + 0x16a0) = (v15_34bc > 0x62f39ace ? 1 : 0);  /* 0x100a334c8 */
    if ((v15_34bc > 0x62f39ace ) goto L_100a334dc;  /* 0x100a334d8 */
    goto L_100a3348c;  /* 0x100a334d8 */
    id r_34e4 = objc_msgSend(0xb02dabf5, 0x42331ecb);  /* 0x100a334e4 */
    /* 0x100a33514: eon w11, w11, w12 */
    uint64_t v11_355c = (0xb948f268 | ~ (0x2e021e | (0x3f474456 & ~ 0x6cae063e))) madd (0xb948f268 & ~ (0x2e021e | (0x3f474456 & ~ 0x6cae063e))) | 0x7ae0fa55;  /* 0x100a3355c */
    *(uint64_t *)(frame + 0x1680) = (v11_355c != 0xb7284fd6 ? 1 : 0);  /* 0x100a33570 */
    uint64_t v14_35a0 = (0x8207d97c & ~ 0x2cecfba8) - (0x2cecfba8 & ~ 0x8207d97c) - 0xb5652361 & ~ (0x224cc7f6 ^ (0x8207d97c & ~ 0x2cecfba8) - (0x2cecfba8 & ~ 0x8207d97c) - 0xb5652361);  /* 0x100a335a0 */
    *(uint64_t *)(frame + 0x1670) = ((v14_35a0 ^ 0xe62bbb30) + (v14_35a0 & 0xe62bbb30) < 0x1fd8d66e ? 1 : 0);  /* 0x100a335b8 */
    if (((v14_35a0 ^ 0xe62bbb30) + (v14_35a0 & 0xe62bbb30) < 0x1fd8d66e ) goto L_100a33584;  /* 0x100a335c8 */
    goto L_100a3292c;  /* 0x100a335c8 */
    *(uint64_t *)(frame + 0xfc4) = 0x42331ecb;  /* 0x100a335d0 */
    id r_35d8 = objc_msgSend(a0, 0x42331ecb);  /* 0x100a335d8 */
    uint64_t t_35e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_35d8);  /* 0x100a335e0 */
    *(uint64_t *)(frame + 0x1e00) = ((0x62e6ecc0ce3bc000 & ~ 0x7922968d) - (0x7922968d & ~ 0x62e6ecc0ce3bc000) < 0x752079ba ? 1 : 0);  /* 0x100a33654 */
    uint64_t v14_369c = (0x10d4b392 & ~ 0xcb49c359) << 0x1 - 0xdb9d70cb ^ 0x8e8b06d4 + 0x1365dd52 - (0x10d4b392 & ~ 0xcb49c359) << 0x1 - 0xdb9d70cb ^ 0x8e8b06d4 & 0x1365dd52;  /* 0x100a3369c */
    *(uint64_t *)(frame + 0x1df0) = ((v14_369c * 0x3f534916) < 0xcbb5dd5a ? 1 : 0);  /* 0x100a336ac */
    if (((v14_369c * 0x3f534916) < 0xcbb5dd5a ) goto L_100a336c0;  /* 0x100a336bc */
    goto L_100a33678;  /* 0x100a336bc */
    *(uint64_t *)(frame + 0x1dd0) = 0x0;  /* 0x100a33720 */
    goto L_100a33734;  /* dispatch[0] */  /* 0x100a33730 */
    _objc_release(0xb70d20b);  /* 0x100a33738 */
    uint64_t v8_3768 = (0x415a2944 & ~ 0x1887437c) << 0x1 - 0x59dd6a38 + (0x5549d1bd & ~ (0x415a2944 & ~ 0x1887437c) << 0x1 - 0x59dd6a38 ^ 0x5549d1bd - 0x5549d1bd);  /* 0x100a33768 */
    _objc_release(0xb70d20b);  /* 0x100a33798 */
    *(uint64_t *)(frame + 0x1dc0) = ((v8_3768 - 0x31c790ae) - 0xd648f396 + 0x31c790ae & 0xc9c1d57a > 0x8576186a ? 1 : 0);  /* 0x100a3379c */
    if (((v8_3768 - 0x31c790ae) - 0xd648f396 + 0x31c790ae & 0xc9c1d57a > 0x8576186a ) goto L_100a3373c;  /* 0x100a337ac */
    goto L_100a337b0;  /* 0x100a337ac */
    id r_37bc = objc_msgSend(0x4008000000000213, 0x536a8cdb);  /* 0x100a337bc */
    /* 0x100a337f4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1da0) = 0x1;  /* 0x100a33818 */
    *(uint64_t *)(frame + 0x1d90) = ((0xcfb4aab9 & ~ 0xffe4ffff) | (0xffe4ffff & ~ 0xcfb4aab9) | 0xf4000cd1 > 0x759a9074 ? 1 : 0);  /* 0x100a3386c */
    if (((0xcfb4aab9 & ~ 0xffe4ffff) | (0xffe4ffff & ~ 0xcfb4aab9) | 0xf4000cd1 > 0x759a9074 ) goto L_100a33880;  /* 0x100a3387c */
    goto L_100a3383c;  /* 0x100a3387c */
    id r_3888 = objc_msgSend(t_35e0, r_2eac);  /* 0x100a33888 */
    *(uint64_t *)(frame + 0x1d80) = r_3888;  /* 0x100a33890 */
    goto *(dispatch_101d0a668[r_3888]);  /* table 101d0a668, 64 entries; first: 0x100a338a4, 0x100a3397c, 0x100a33a04, 0x100a33a04, 0x100a33a64, 0x100a33a04 ... */  /* 0x100a338a0 */
    _objc_release(t_35e0);  /* 0x100a338a8 */
L_100a338ac:;
    uint64_t v8_3918 = (0x424977d & ~ (0x43b66611 & ~ 0xbbb4ec46) | (0xbbb4ec46 & ~ 0x43b66611) ^ 0x3490f334 | ~ (0xbbb4ec46 | ~ 0x77269525)) | (0x43b66611 & ~ 0xbbb4ec46) | (0xbbb4ec46 & ~ 0x43b66611) ^ 0x3490f334 | ~ (0xbbb4ec46 | ~ 0x77269525) & ~ 0x424977d;  /* 0x100a33918 */
    uint64_t v8_3934 = (v8_3918 ^ 0x17fa68d3) | ~ (0x43b66611 & ~ 0xbbb4ec46) | (0xbbb4ec46 & ~ 0x43b66611) ^ 0x3490f334 | ~ (0xbbb4ec46 | ~ 0x77269525) | ~ 0x13deffae;  /* 0x100a33934 */
    *(uint64_t *)(frame + 0x13c0) = ((v8_3934 | 0xa8e413d5) madd (v8_3934 & 0xa8e413d5) == 0xed0e02e2 ? 1 : 0);  /* 0x100a33968 */
    if (((v8_3934 | 0xa8e413d5) madd (v8_3934 & 0xa8e413d5) == 0xed0e02e2 ) goto L_100a34b14;  /* 0x100a33978 */
    goto L_100a34b1c;  /* 0x100a33978 */
    uint64_t t_3980 = (uint64_t)_CFGetTypeID(0xa5750518, r_2eac, r_37bc);  /* 0x100a33980 */
    *(uint64_t *)(frame + 0x1d70) = 0x0;  /* 0x100a339e8 */
    /* 0x100a33a24: umull x14, w14, w12 */
    uint64_t v14_3a44 = (0xb27b58b8 & ~ 0xb27b58a1 - 0xb27b58b8 + 0x19) | 0x1810d2e2 & ~ (0xb27b58b8 & ~ 0xb27b58a1 - 0xb27b58b8 + 0x19) ^ 0x1810d2e2;  /* 0x100a33a44 */
    *(uint64_t *)(frame + 0x1d60) = (v14_3a44 == 0x8ab88714 ? 1 : 0);  /* 0x100a33a50 */
    if ((v14_3a44 == 0x8ab88714 ) goto L_100a33a04;  /* 0x100a33a60 */
    goto L_100a33a64;  /* 0x100a33a60 */
    _CFBooleanGetTypeID(t_3980, r_2eac, r_37bc);  /* 0x100a33a64 */
    uint64_t v8_3aa4 = (0x65c4e488 / 0x116338c7) + 0xe5fbd70f ^ 0x8d6e9e27 + 0xc64456f0 - (0x65c4e488 / 0x116338c7) + 0xe5fbd70f ^ 0x8d6e9e27 & 0xc64456f0;  /* 0x100a33aa4 */
    *(uint64_t *)(frame + 0x1d50) = (v8_3aa4 < 0x6f3f56b ? 1 : 0);  /* 0x100a33ab8 */
    if ((v8_3aa4 < 0x6f3f56b ) goto L_100a33ad4;  /* 0x100a33ad0 */
    goto L_100a33250;  /* 0x100a33ad0 */
    /* 0x100a33af4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d40) = ((0x754e56dc / 0x975752f9) + 0xaba60b59 >> 0x3f != 0x55a47f02 ? 1 : 0);  /* 0x100a33b0c */
    if (((0x754e56dc / 0x975752f9) + 0xaba60b59 >> 0x3f != 0x55a47f02 ) goto L_100a31ca8;  /* 0x100a33b1c */
    goto L_100a33ad4;  /* 0x100a33b1c */
    _objc_retain(a0);  /* 0x100a33b24 */
    _objc_retain(a0);  /* 0x100a33b6c */
    *(uint64_t *)(frame + 0xf90) = 0x1;  /* 0x100a33b70 */
    goto L_100a33b84;  /* dispatch[1] */  /* 0x100a33b80 */
    *(uint64_t *)(frame + 0xf60) = 0;  /* 0x100a33ba0 */
    uint64_t v14_3be4 = ((0x3a67d388 & ~ (0x545f7ebd / 0x5cd0ad44)) | (0x545f7ebd / 0x5cd0ad44) & ~ 0x3a67d388 & 0x16adb30f * 0x6222bbd2 == 0xecab5df8 ? 1 : 0);  /* 0x100a33be4 */
    *(uint64_t *)(frame + 0xf50) = v14_3be4;  /* 0x100a33be8 */
    goto *(dispatch_101d0a548[v14_3be4]);  /* table 101d0a548, 64 entries; first: 0x100a33bfc, 0x100a33bc0, 0x100a33c78, 0x100a33c78, 0x100a33c78, 0x100a32664 ... */  /* 0x100a33bf8 */
    id r_3c00 = objc_msgSend(0x4008000000000212, 0x536a8cdb);  /* 0x100a33c00 */
    *(uint64_t *)(frame + 0xf30) = 0x0;  /* 0x100a33c70 */
    *(uint64_t *)(frame + 0xf20) = 0x1;  /* 0x100a33c78 */
    goto *(0x8008fa8d00a32664);  /* unresolved indirect jump */  /* 0x100a33c88 */
    *(uint64_t *)(frame + 0x1ec0) = 0;  /* 0x100a33c9c */
    *(uint64_t *)(frame + 0x1eb0) = 0x1;  /* 0x100a33cdc */
    goto L_100a33fbc;  /* dispatch[1] */  /* 0x100a33cec */
    *(uint64_t *)(frame + 0x19f0) = 0x1;  /* 0x100a33d48 */
    /* 0x100a33d80: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x19e0) = 0x0;  /* 0x100a33db8 */
    goto L_100a33d6c;  /* dispatch[0] */  /* 0x100a33dc8 */
    *(uint64_t *)(frame + 0x19d0) = ((*(uint64_t *)(frame + 0xfbc)) == 0x0 ? 1 : 0);  /* 0x100a33dd8 */
    if (((*(uint64_t *)(frame + 0xfbc)) == 0x0 ) goto L_100a33e6c;  /* 0x100a33de8 */
    goto L_100a33dec;  /* 0x100a33de8 */
    *(uint64_t *)(frame + 0x1960) = ((0xe0400c00 | ~ 0x77e86cccfde13a1) & ~ 0x1ab7337b * 0x3615bc95 == 0xf365d326 ? 1 : 0);  /* 0x100a33e58 */
    if (((0xe0400c00 | ~ 0x77e86cccfde13a1) & ~ 0x1ab7337b * 0x3615bc95 == 0xf365d326 ) goto L_100a347c4;  /* 0x100a33e68 */
    goto L_100a347c4;  /* 0x100a33e68 */
    *(uint64_t *)(frame + 0x19c0) = 0x0;  /* 0x100a33ecc */
    goto L_100a34ea8;  /* dispatch[0] */  /* 0x100a33edc */
    *(uint64_t *)(frame + 0x1740) = ((0xebeace7e & ~ (0x2269f0978 & ~ 0xe7a48f82)) == 0x67906fbe ? 1 : 0);  /* 0x100a33f30 */
    if (((0xebeace7e & ~ (0x2269f0978 & ~ 0xe7a48f82)) == 0x67906fbe ) goto L_100a34f88;  /* 0x100a33f40 */
    goto L_100a34f90;  /* 0x100a33f40 */
    _objc_release(0xa5750518);  /* 0x100a33f48 */
    uint64_t v9_3f6c = ((v8_3768 - 0x31c790ae) - 0xd648f396 + 0x31c790ae & 0xc9c1d57a > 0x8576186a ? 1 : 0) & ~ (0xffffffff99164b79 ^ ((v8_3768 - 0x31c790ae) - 0xd648f396 + 0x31c790ae & 0xc9c1d57a > 0x8576186a ? 1 : 0));  /* 0x100a33f6c */
    uint64_t v8_3f80 = ((v8_3768 - 0x31c790ae) - 0xd648f396 + 0x31c790ae & 0xc9c1d57a > 0x8576186a ? 1 : 0) - v9_3f6c + 0xffffffff99164b79 & 0x2e8e3719;  /* 0x100a33f80 */
    _objc_release(0xa5750518);  /* 0x100a33fa4 */
    *(uint64_t *)(frame + 0x13e0) = ((v8_3f80 & ~ 0xbc44c672) - (0xbc44c672 & ~ v8_3f80) > 0x25f7bc6 ? 1 : 0);  /* 0x100a33fa8 */
    if (((v8_3f80 & ~ 0xbc44c672) - (0xbc44c672 & ~ v8_3f80) > 0x25f7bc6 ) goto L_100a33fbc;  /* 0x100a33fb8 */
    goto L_100a33f44;  /* 0x100a33fb8 */
    uint64_t v8_4008 = ((0xf0007149 & ~ 0x3fd56fca61f30100) | (0x3fd56fca61f30100 & ~ 0xf0007149) ^ 0xc2a404e0 - 0x90d807db != 0x58c2e1c7 ? 1 : 0);  /* 0x100a34008 */
    *(uint64_t *)(frame + 0x13a0) = v8_4008;  /* 0x100a3400c */
    goto *(dispatch_101d0acf8[v8_4008]);  /* table 101d0acf8, 64 entries; first: 0x100a34020, 0x100a34028, 0x100a34074, 0x100a34028, 0x100a35184, 0x100a35164 ... */  /* 0x100a3401c */
    _objc_release(a0);  /* 0x100a34024 */
    _objc_release(a0);  /* 0x100a3405c */
    *(uint64_t *)(frame + 0x1390) = 0x0;  /* 0x100a34060 */
    goto L_100a34074;  /* dispatch[0] */  /* 0x100a34070 */
    __Unwind_Resume(r_3c00, 0x536a8cdb, r_3c00);  /* 0x100a34078 */
    /* 0x100a340b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1b00) = ((0x3d57e947 | ~ 0x632093e0) >> 0x3d + 0x1e2eee65 | 0xff9ecf9c > 0xdce81f12 ? 1 : 0);  /* 0x100a340e8 */
    uint64_t v15_4130 = (0xc0950d88 & ~ (0xc1349d23 / 0xd138008f) + 0x2515f7f5) | (0xc1349d23 / 0xd138008f) + 0x2515f7f5 & ~ 0xc0950d88 ^ (0xc0950d88 & ~ 0xec7745a0) | (0xec7745a0 & ~ 0xc0950d88);  /* 0x100a34130 */
    uint64_t v15_4144 = (v15_4130 | ~ (0xc1349d23 / 0xd138008f) + 0x2515f7f5 | ~ 0xec7745a0) + 0xa011f780 - (0xa011f780 & (v15_4130 | ~ (0xc1349d23 / 0xd138008f) + 0x2515f7f5 | ~ 0xec7745a0));  /* 0x100a34144 */
    *(uint64_t *)(frame + 0x1af0) = (v15_4144 > 0x7122cd38 ? 1 : 0);  /* 0x100a34150 */
    if ((v15_4144 > 0x7122cd38 ) goto L_100a33fbc;  /* 0x100a34160 */
    goto L_100a34104;  /* 0x100a34160 */
    id r_4170 = objc_msgSend(a0, 0x42331ecb);  /* 0x100a34170 */
    uint64_t t_4178 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4170);  /* 0x100a34178 */
    *(uint64_t *)(frame + 0xfbc) = t_4178;  /* 0x100a3417c */
    *(uint64_t *)(frame + 0x1a30) = ((0x29b3568b47b7a4 & ~ 0xc612f2d4) << 0x1 - 0x29b3564d554570 < 0x2db35ab3 ? 1 : 0);  /* 0x100a341f0 */
    /* 0x100a3422c: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x1a20) = 0x0;  /* 0x100a34248 */
    goto L_100a33cf0;  /* dispatch[0] */  /* 0x100a34258 */
    /* 0x100a34298: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1840) = 0x1;  /* 0x100a342bc */
    *(uint64_t *)(frame + 0x1830) = 0x1;  /* 0x100a342c4 */
    goto *(0x8008fa8d00a34c10);  /* unresolved indirect jump */  /* 0x100a342d4 */
    uint64_t t_42ec = sub_100a136f4(0x1018e66d4, 0x81, ((v8_3f80 & ~ 0xbc44c672) - (0xbc44c672 & ~ v8_3f80) > 0x25f7bc6 ? 1 : 0), 0x846c42d7 & ~ 0xe4c62e75, a4, a5);  /* 0x100a342ec */
    uint64_t t_42f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_42ec);  /* 0x100a342f4 */
    *(uint64_t *)(frame + 0x1a50) = ((0xd7cb346e / 0x7ad3c692) & 0x77fe024 - 0x193214fd - 0x59031002 + 0xa43c6bcc < 0xa399af89 ? 1 : 0);  /* 0x100a3436c */
    *(uint64_t *)(frame + 0x1a40) = ((0x64da19a80cb0dee0 | ~ 0x185404a1) | 0x9b46e4ca - (0x64da19a80cb0dee0 | ~ 0x185404a1) < 0x1ff46452 ? 1 : 0);  /* 0x100a343a4 */
    uint64_t v14_43ac = dispatch_table_101d0a8b8[((0x64da19a80cb0dee0 | ~ 0x185404a1) | 0x9b46e4ca - (0x64da19a80cb0dee0 | ~ 0x185404a1) < 0x1ff46452 ? 1 : 0)];  /* 0x100a343ac */
    goto *(v14_43ac);  /* unresolved indirect jump */  /* 0x100a343b4 */
    /* 0x100a343f0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1ac0) = 0x0;  /* 0x100a34414 */
    *(uint64_t *)(frame + 0x1ab0) = ((0x2e907626 & ~ 0x2072eefd) << 0x1 - 0xee298db | 0xffaedafa > 0xebee3302 ? 1 : 0);  /* 0x100a34458 */
    if (((0x2e907626 & ~ 0x2072eefd) << 0x1 - 0xee298db | 0xffaedafa > 0xebee3302 ) goto L_100a3329c;  /* 0x100a34468 */
    goto L_100a34430;  /* 0x100a34468 */
    _objc_release(0x31c790ae);  /* 0x100a34474 */
    *(uint64_t *)(frame + 0x1770) = ((0xbf1c13bb & ~ 0x37afdbfb) | (0x37afdbfb & ~ 0xbf1c13bb) ^ 0x7358cdf0 madd 0x3f3bfd35 < 0xbc2eac04 ? 1 : 0);  /* 0x100a344d4 */
    /* 0x100a34504: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x1760) = 0x0;  /* 0x100a34518 */
    goto L_100a33ee0;  /* dispatch[0] */  /* 0x100a34528 */
L_100a3452c:;
    id r_4530 = objc_msgSend(0, 0x536a8cdb);  /* 0x100a34530 */
    *(uint64_t *)(frame + 0x18e0) = 0x0;  /* 0x100a34590 */
    *(uint64_t *)(frame + 0x18d0) = ((0x1876d69a1 & ~ 0x1f237b7ad) | ~ 0x6e949f6a + 0x363abc50 > 0xb7373837 ? 1 : 0);  /* 0x100a345d8 */
    if (((0x1876d69a1 & ~ 0x1f237b7ad) | ~ 0x6e949f6a + 0x363abc50 > 0xb7373837 ) goto L_100a345ac;  /* 0x100a345e8 */
    goto L_100a345ec;  /* 0x100a345e8 */
    id r_45f4 = objc_msgSend(0x31c790ae, t_42f4);  /* 0x100a345f4 */
    *(uint64_t *)(frame + 0x18c0) = 0x1;  /* 0x100a34604 */
    goto *(0x8008fa8d00a34620);  /* unresolved indirect jump */  /* 0x100a34614 */
    _objc_release(0x31c790ae);  /* 0x100a3461c */
    _objc_release(0x31c790ae);  /* 0x100a34624 */
    *(uint64_t *)(frame + 0x18b0) = 0;  /* 0x100a34628 */
    goto *(0x8008fa8d00a3463c);  /* unresolved indirect jump */  /* 0x100a34638 */
    uint64_t v10_4680 = (0x56fcc713 / 0x4d405165) + (0xc9130cb1 | ~ (0x56fcc713 / 0x4d405165)) + 0x1 & 0xabc69eeb & ~ 0xc47f26b7 * (0xc47f26b7 & ~ (0x56fcc713 / 0x4d405165) + (0xc9130cb1 | ~ (0x56fcc713 / 0x4d405165)) + 0x1 & 0xabc69eeb);  /* 0x100a34680 */
    uint64_t v8_468c = (0x56fcc713 / 0x4d405165) + (0xc9130cb1 | ~ (0x56fcc713 / 0x4d405165)) + 0x1 & 0xabc69eeb | 0xc47f26b7 madd (0x56fcc713 / 0x4d405165) + (0xc9130cb1 | ~ (0x56fcc713 / 0x4d405165)) + 0x1 & 0xabc69eeb & 0xc47f26b7;  /* 0x100a3468c */
    *(uint64_t *)(frame + 0x1890) = (v8_468c == 0x4afe2d9 ? 1 : 0);  /* 0x100a346a0 */
    if ((v8_468c == 0x4afe2d9 ) goto L_100a346b4;  /* 0x100a346b0 */
    goto L_100a346bc;  /* 0x100a346b0 */
    _objc_release(0x85d02f78);  /* 0x100a346b8 */
    /* 0x100a346e4: umull x9, w8, w9 */
    _objc_release(0x85d02f78);  /* 0x100a34714 */
    *(uint64_t *)(frame + 0x1880) = 0x1;  /* 0x100a34718 */
    goto L_100a32900;  /* dispatch[1] */  /* 0x100a34728 */
    uint64_t v8_4780 = (0x78fb56f3 & ~ (0xe2908491 / 0x6ef9f9b) & 0xde99e5b6) | (0xe2908491 / 0x6ef9f9b) & 0xde99e5b6 & ~ 0x78fb56f3 ^ 0x690aa410;  /* 0x100a34780 */
    *(uint64_t *)(frame + 0x1710) = ((v8_4780 - 0x9c448c7b) - 0x47e03668 + 0x9c448c7b > 0x6cce61ca ? 1 : 0);  /* 0x100a347b0 */
    if (((v8_4780 - 0x9c448c7b) - 0x47e03668 + 0x9c448c7b > 0x6cce61ca ) goto L_100a34d00;  /* 0x100a347c0 */
    goto L_100a34cf8;  /* 0x100a347c0 */
    uint64_t v10_47d8 = (dispatch_table_101d0aaa8[((v8_4780 - 0x9c448c7b) - 0x47e03668 + 0x9c448c7b > 0x6cce61ca ? 1 : 0)]) & (0x46dd252d / 0x91f102f5);  /* 0x100a347d8 */
    uint64_t v9_47dc = (0x46dd252d / 0x91f102f5) + (dispatch_table_101d0aaa8[((v8_4780 - 0x9c448c7b) - 0x47e03668 + 0x9c448c7b > 0x6cce61ca ? 1 : 0)]);  /* 0x100a347dc */
    /* 0x100a347ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1950) = ((v9_47dc - v10_47d8) >> 0x3f ^ 0x9de25edd < 0xc35660c0 ? 1 : 0);  /* 0x100a34810 */
    if (((v9_47dc - v10_47d8) >> 0x3f ^ 0x9de25edd < 0xc35660c0 ) goto L_100a34824;  /* 0x100a34820 */
    goto L_100a347c4;  /* 0x100a34820 */
    uint64_t t_4838 = sub_100a136f4(0x1018e66d4, 0x81, r_4530, 0x846c42d7 & ~ 0xe4c62e75, a4, a5);  /* 0x100a34838 */
    uint64_t t_4840 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4838);  /* 0x100a34840 */
    uint64_t v10_4894 = (0x45a2cf03 | ~ (0x77afdfe3 | ~ 0x4db2cf13)) & 0x37ed2827 + (0x45a2cf03 | ~ (0x77afdfe3 | ~ 0x4db2cf13)) | 0x37ed2827 | 0x54f6cb2;  /* 0x100a34894 */
    *(uint64_t *)(frame + 0x1920) = ((v10_4894 & 0x187211c3) == 0xe867efa3 ? 1 : 0);  /* 0x100a348b4 */
    uint64_t v15_48f0 = (0x676ebc3c | ~ 0xe25f25d9 + 0xe25f25d9) + 0x1 | ~ 0xc900ad23 * (0x676ebc3c | ~ 0xe25f25d9 + 0xe25f25d9) + 0x1 & ~ 0xc900ad23;  /* 0x100a348f0 */
    uint64_t v14_48fc = (0x676ebc3c | ~ 0xe25f25d9 + 0xe25f25d9) + 0x1 | 0xc900ad23 madd (0x676ebc3c | ~ 0xe25f25d9 + 0xe25f25d9) + 0x1 & 0xc900ad23;  /* 0x100a348fc */
    *(uint64_t *)(frame + 0x1910) = ((v14_48fc + 0x779e0117) - (v14_48fc & 0x779e0117) | 0x1adc3e0b > 0x85f69d7e ? 1 : 0);  /* 0x100a34918 */
    if (((v14_48fc + 0x779e0117) - (v14_48fc & 0x779e0117) | 0x1adc3e0b > 0x85f69d7e ) goto L_100a348d0;  /* 0x100a34928 */
    goto L_100a3492c;  /* 0x100a34928 */
    id r_4938 = objc_msgSend(a0, 0x42331ecb);  /* 0x100a34938 */
    uint64_t t_4940 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4938);  /* 0x100a34940 */
    goto L_100a3452c;  /* 0x100a34950 */
L_100a34954:;
    *(uint64_t *)(frame + 0x17c0) = 0x1;  /* 0x100a349a0 */
    /* 0x100a349dc: umull x15, w15, w13 */
    uint64_t v15_49f4 = ((0xffe4b36 | ~ 0x80d2201c) >> 0x36 | 0xa69fae08 & ~ (0xffe4b36 | ~ 0x80d2201c) >> 0x36 ^ 0xa69fae08 < 0x8973f0ed ? 1 : 0);  /* 0x100a349f4 */
    *(uint64_t *)(frame + 0x17b0) = v15_49f4;  /* 0x100a349f8 */
    goto *(dispatch_101d0aa58[v15_49f4]);  /* table 101d0aa58, 64 entries; first: 0x100a349bc, 0x100a33ee0, 0x100a344f8, 0x100a344f8, 0x100a33ee0, 0x100a344f8 ... */  /* 0x100a34a08 */
    *(uint64_t *)(frame + 0x1800) = ((0xffffffffceea0ad8 & ~ 0x3b9ec5fe - 0xffffffffc45ed9fe) * 0x5c723e03 > 0x5145fe78 ? 1 : 0);  /* 0x100a34a8c */
    uint64_t v16_4af4 = (0x8d33d82c & ~ 0x17ad5b3bc4df4f40) | (0x17ad5b3bc4df4f40 & ~ 0x8d33d82c) ^ (0x8d33d82c & ~ 0x2e3897ee) | (0x2e3897ee & ~ 0x8d33d82c);  /* 0x100a34af4 */
    *(uint64_t *)(frame + 0x17f0) = (v16_4af4 > 0x8a0e551e ? 1 : 0);  /* 0x100a34b00 */
    if ((v16_4af4 > 0x8a0e551e ) goto L_100a34ab0;  /* 0x100a34b10 */
    goto L_100a3472c;  /* 0x100a34b10 */
    _objc_release(a0);  /* 0x100a34b18 */
    /* 0x100a34b34: eon w9, w8, w20 */
    uint64_t v8_4b44 = (0x0 | ~ (0xba248337 & ~ 0x35914e4c)) & ~ 0x35914e4c & ~ (0x4008000000000214 ^ (0x0 | ~ (0xba248337 & ~ 0x35914e4c)) & ~ 0x35914e4c);  /* 0x100a34b44 */
    _objc_release(a0);  /* 0x100a34b68 */
    *(uint64_t *)(frame + 0x13b0) = ((v8_4b44 | 0x29629aac) == 0x741dd7d ? 1 : 0);  /* 0x100a34b6c */
    if (((v8_4b44 | 0x29629aac) == 0x741dd7d ) goto L_100a34b14;  /* 0x100a34b7c */
    goto L_100a3245c;  /* 0x100a34b7c */
    _objc_release(0x6350450a);  /* 0x100a34b84 */
    uint64_t v9_4bd0 = (0xf1e3f885 & ((v8_4b44 | 0x29629aac) == 0x741dd7d ? 1 : 0)) | (0xe1c077a & ~ ((v8_4b44 | 0x29629aac) == 0x741dd7d ? 1 : 0));  /* 0x100a34bd0 */
    uint64_t v9_4bd8 = v9_4bd0 ^ ((v8_4b44 | 0x29629aac) == 0x741dd7d ? 1 : 0) & ~ 0x0 | (0x0 & ~ ((v8_4b44 | 0x29629aac) == 0x741dd7d ? 1 : 0));  /* 0x100a34bd8 */
    _objc_release(0x6350450a);  /* 0x100a34bf8 */
    *(uint64_t *)(frame + 0x1b20) = ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0);  /* 0x100a34bfc */
    if (((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ) goto L_100a34b80;  /* 0x100a34c0c */
    goto L_100a3407c;  /* 0x100a34c0c */
    *(uint64_t *)(frame + 0x16e0) = 0x0;  /* 0x100a34c80 */
    goto L_100a331ec;  /* dispatch[0] */  /* 0x100a34c90 */
    /* 0x100a34ccc: umull x9, w9, w10 */
    uint64_t v9_4cd0 = (0xc1fff776 & ~ dispatch_table_101d0aac8[0x0]) << 0x1 - (0xc1fff776 ^ dispatch_table_101d0aac8[0x0]) ^ 0x86b08ddf >> 0x3e;  /* 0x100a34cd0 */
    *(uint64_t *)(frame + 0x1a80) = (v9_4cd0 != 0x3eaf5750 ? 1 : 0);  /* 0x100a34ce4 */
    if ((v9_4cd0 != 0x3eaf5750 ) goto L_100a342d8;  /* 0x100a34cf4 */
    goto L_100a34c94;  /* 0x100a34cf4 */
    _objc_release(t_4178);  /* 0x100a34cfc */
    uint64_t v8_4d2c = (0x6350450a & ~ (0xa658023f / 0x71e3f039)) | (0xa658023f / 0x71e3f039) & ~ 0x6350450a ^ (0x6350450a & ~ 0x619639f6) | (0x619639f6 & ~ 0x6350450a);  /* 0x100a34d2c */
    _objc_release(t_4178);  /* 0x100a34d54 */
    *(uint64_t *)(frame + 0x1700) = ((v8_4d2c | 0x4726a38) - ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0) < 0x568a19fa ? 1 : 0);  /* 0x100a34d58 */
    uint64_t v8_4d60 = dispatch_table_101d0aab8[((v8_4d2c | 0x4726a38) - ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0) < 0x568a19fa ? 1 : 0)];  /* 0x100a34d60 */
    goto *(v8_4d60);  /* unresolved indirect jump */  /* 0x100a34d68 */
    /* 0x100a34dcc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1e20) = 0x0;  /* 0x100a34de4 */
    /* 0x100a34e20: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x1e10) = ((0x6dd81d87 & ~ 0x6bb5893) + 0x1ea46b92 >> 0x3e - 0xe7a850a5 + 0x17e6bb817 < 0xc64e0d5 ? 1 : 0);  /* 0x100a34e38 */
    uint64_t v15_4e40 = dispatch_table_101d0a5f8[((0x6dd81d87 & ~ 0x6bb5893) + 0x1ea46b92 >> 0x3e - 0xe7a850a5 + 0x17e6bb817 < 0xc64e0d5 ? 1 : 0)];  /* 0x100a34e40 */
    goto *(v15_4e40);  /* unresolved indirect jump */  /* 0x100a34e48 */
    /* 0x100a34e70: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1e40) = ((0x101c58000 | ~ (0x153ff50 | ~ 0x857cc26f)) >> 0x3d + 0xe7a850a5 > 0xeb794cf5 ? 1 : 0);  /* 0x100a34e8c */
    if (((0x101c58000 | ~ (0x153ff50 | ~ 0x857cc26f)) >> 0x3d + 0xe7a850a5 > 0xeb794cf5 ) goto L_100a34e4c;  /* 0x100a34e9c */
    goto L_100a34d6c;  /* 0x100a34e9c */
    _objc_release(t_42f4);  /* 0x100a34ea4 */
    uint64_t v8_4ec4 = (0xae27b223 & ~ ((v8_4d2c | 0x4726a38) - ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0) < 0x568a19fa ? 1 : 0)) << 0x1;  /* 0x100a34ec4 */
    uint64_t v8_4ec8 = v8_4ec4 - (0xae27b223 ^ ((v8_4d2c | 0x4726a38) - ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0) < 0x568a19fa ? 1 : 0));  /* 0x100a34ec8 */
    _objc_release(t_42f4);  /* 0x100a34efc */
    *(uint64_t *)(frame + 0x19b0) = ((0x9a16550f & ~ (v8_4ec8 & ~ 0x6350450a) | ~ (v8_4ec8 | 0x6350450a)) > 0xefa4a64a ? 1 : 0);  /* 0x100a34f00 */
    if (((0x9a16550f & ~ (v8_4ec8 & ~ 0x6350450a) | ~ (v8_4ec8 | 0x6350450a)) > 0xefa4a64a ) goto L_100a34ea0;  /* 0x100a34f10 */
    goto L_100a332f8;  /* 0x100a34f10 */
    _objc_release(((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0));  /* 0x100a34f18 */
    _objc_release(((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0));  /* 0x100a34f70 */
    *(uint64_t *)(frame + 0x1540) = 0x1;  /* 0x100a34f74 */
    goto L_100a32484;  /* dispatch[1] */  /* 0x100a34f84 */
    _objc_release(((v8_4d2c | 0x4726a38) - ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0) < 0x568a19fa ? 1 : 0));  /* 0x100a34f8c */
    _objc_release(((v8_4d2c | 0x4726a38) - ((v9_4bd8 | ~ (0xf1e3f885 | ~ 0x0)) < 0xb614ea43 ? 1 : 0) < 0x568a19fa ? 1 : 0));  /* 0x100a34fdc */
    *(uint64_t *)(frame + 0x1730) = 0x1;  /* 0x100a34fe0 */
    goto L_100a3472c;  /* dispatch[1] */  /* 0x100a34ff0 */
}

// ---- 0x100a34ff4..0x100a35290 (167 insns) ----
uint64_t sub_100a34ff4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_50d4;
    uint64_t t_5124;
    uint64_t t_5168;
    uint64_t t_5170;
    uint64_t t_5178;
    uint64_t t_51d8;
    uint64_t t_51e0;
    uint64_t t_51e8;
    uint64_t v8_51fc;
    uint64_t v8_5284;
L_100a34ff4:;
    *(uint64_t *)(frame + 0x74) = 0x101d0ad18;  /* 0x100a35020 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100a3505c */
    *(uint64_t *)(frame + 0x64) = 0x101d0ad28;  /* 0x100a3506c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a35078 */
    *(uint64_t *)(frame + 0x50) = 0x4f51;  /* 0x100a35080 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a35084 */
    *(uint64_t *)(frame + 0x40) = 0x4f52;  /* 0x100a35094 */
    *(uint64_t *)(frame + 0x34) = 0x101d0ad38;  /* 0x100a35098 */
    *(uint64_t *)(frame + 0x24) = 0x101d0ad48;  /* 0x100a350a4 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a350b0 */
    *(uint64_t *)(frame + 0x10) = 0x4f4f;  /* 0x100a350b8 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a350bc */
    *(uint64_t *)(frame + 0x0) = 0x4f53;  /* 0x100a350c4 */
    goto L_100a35164;  /* dispatch[1] */  /* 0x100a350cc */
    uint64_t t_50d4 = (uint64_t)_objc_retain(0x479dd7c2);  /* 0x100a350d4 */
    __Block_object_assign(a0 + 0x48, *(uint64_t *)(a1 + 0x48), 0x7);  /* 0x100a350e4 */
    uint64_t t_5124 = (uint64_t)_objc_retain(0x479dd7c2);  /* 0x100a35124 */
    __Block_object_assign(a0 + 0x48, *(uint64_t *)(a1 + 0x48), 0x7);  /* 0x100a35134 */
    *(uint64_t *)(frame + 0x20) = ((0x18ff8cfb6 | (w23 | 0x6bb5e611)) - w22 == 0xa64d9e82 ? 1 : 0);  /* 0x100a35138 */
    if (((0x18ff8cfb6 | (w23 | 0x6bb5e611)) - w22 == 0xa64d9e82 ) goto L_100a350e8;  /* 0x100a35148 */
    goto L_100a3514c;  /* 0x100a35148 */
    return 0;  /* 0x100a35160 */
    uint64_t t_5168 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100a35168 */
    uint64_t t_5170 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100a35170 */
    uint64_t t_5178 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100a35178 */
    _objc_retain(*(uint64_t *)(a1 + 0x38));  /* 0x100a35180 */
    /* 0x100a351ac: umull x8, w8, w9 */
    uint64_t t_51d8 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100a351d8 */
    uint64_t t_51e0 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100a351e0 */
    uint64_t t_51e8 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100a351e8 */
    _objc_retain(*(uint64_t *)(a1 + 0x38));  /* 0x100a351f0 */
    *(uint64_t *)(frame + 0x60) = ((0x2d35590f & ~ (0xaa744a3c | ~ 0x9781fe7e) & (0x9781fe7e | ~ 0xaa744a3c) >> 0x3f) | ~ 0x479dd7c2 < 0xcb56a3b0 ? 1 : 0);  /* 0x100a351f4 */
    uint64_t v8_51fc = dispatch_table_101d0ad28[((0x2d35590f & ~ (0xaa744a3c | ~ 0x9781fe7e) & (0x9781fe7e | ~ 0xaa744a3c) >> 0x3f) | ~ 0x479dd7c2 < 0xcb56a3b0 ? 1 : 0)];  /* 0x100a351fc */
    goto *(v8_51fc);  /* unresolved indirect jump */  /* 0x100a35204 */
    /* 0x100a35258: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf0) = ((0x8ae867dd & ~ (0x4b80b1ff / 0xb0b5ec19) - 0xbb391ec1 + 0x135572f3d >> 0x4 >> 0x38) != 0x1b3bcfc5 ? 1 : 0);  /* 0x100a3527c */
    uint64_t v8_5284 = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((0x8ae867dd & ~ (0x4b80b1ff / 0xb0b5ec19) - 0xbb391ec1 + 0x135572f3d >> 0x4 >> 0x38) != 0x1b3bcfc5 ? 1 : 0));  /* 0x100a35284 */
    goto *(v8_5284);  /* unresolved indirect jump */  /* 0x100a3528c */
}

// ---- 0x100a35290..0x100a35448 (110 insns) ----
uint64_t sub_100a35290(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
L_100a35290:;
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100a352b0 */
    *(uint64_t *)(frame + 0x40) = 0x4f57;  /* 0x100a352b8 */
    *(uint64_t *)(frame + 0x34) = 0x101d0ad58;  /* 0x100a352c4 */
    *(uint64_t *)(frame + 0x24) = 0x101d0ad68;  /* 0x100a352d0 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a352d4 */
    *(uint64_t *)(frame + 0x10) = 0x4f5a;  /* 0x100a352dc */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a352e0 */
    *(uint64_t *)(frame + 0x0) = 0x4f58;  /* 0x100a352e8 */
    /* 0x100a35330: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100a35354 */
    goto L_100a353b4;  /* dispatch[0] */  /* 0x100a35364 */
    _objc_release(a0);  /* 0x100a35368 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100a35390;  /* 0x100a35388 */
L_100a3538c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100a3538c */
L_100a35390:;
    goto L_1018dae94;  /* 0x100a35390 */
L_100a35394:;
    _objc_release(*(uint64_t *)(a0 + 0x48));  /* 0x100a35398 */
    _objc_release(*(uint64_t *)(a0 + 0x40));  /* 0x100a353a0 */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100a353a8 */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x100a353b0 */
    /* 0x100a353f8: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(a0 + 0x48));  /* 0x100a35414 */
    _objc_release(*(uint64_t *)(a0 + 0x40));  /* 0x100a3541c */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100a35424 */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x100a3542c */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100a35434 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xa4)) + 0x1));  /* unresolved indirect jump */  /* 0x100a35444 */
}

// ---- 0x100a35448..0x100a3840c (3057 insns) ----
uint64_t sub_100a35448(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1060];
    uint64_t r_6724;
    uint64_t r_681c;
    uint64_t r_6a40;
    uint64_t r_6b40;
    uint64_t r_6cd8;
    uint64_t r_6ddc;
    uint64_t r_706c;
    uint64_t r_7184;
    uint64_t r_7b58;
    uint64_t t_5e1c;
    uint64_t t_5e80;
    uint64_t t_672c;
    uint64_t t_6824;
    uint64_t t_6a48;
    uint64_t t_6ce0;
    uint64_t t_6de4;
    uint64_t t_7074;
    uint64_t t_82bc;
    uint64_t t_8308;
    uint64_t v0_73a0;
    uint64_t v10_5fd4;
    uint64_t v10_62e8;
    uint64_t v10_62f8;
    uint64_t v10_6390;
    uint64_t v10_78c0;
    uint64_t v10_83c4;
    uint64_t v11_6f94;
    uint64_t v11_7ae4;
    uint64_t v11_8250;
    uint64_t v12_69d0;
    uint64_t v12_6a20;
    uint64_t v12_7354;
    uint64_t v12_83c8;
    uint64_t v13_6b28;
    uint64_t v14_6cb8;
    uint64_t v14_7590;
    uint64_t v14_7934;
    uint64_t v14_7b48;
    uint64_t v15_6650;
    uint64_t v15_70ec;
    uint64_t v15_791c;
    uint64_t v16_73bc;
    uint64_t v17_739c;
    uint64_t v24_8300;
    uint64_t v8_54e0;
    uint64_t v8_5e58;
    uint64_t v8_5f30;
    uint64_t v8_6560;
    uint64_t v8_6bd0;
    uint64_t v8_767c;
    uint64_t v8_7ca8;
    uint64_t v8_7f38;
    uint64_t v8_803c;
    uint64_t v8_824c;
    uint64_t v8_8270;
    uint64_t v8_82e4;
    uint64_t v9_61d0;
    uint64_t v9_6d30;
    uint64_t v9_7478;
    uint64_t v9_7cac;
L_100a35448:;
    *(uint64_t *)(frame + 0xc50) = 0x101d0ad78;  /* 0x100a35480 */
    /* 0x100a354c4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc4c) = ((0xa323135efcdbdefc & ~ (0xa323135edc9b469c & ~ 0xb4d8daf8)) * 0x8c6ecd94 >> 0x3e > 0x7582624c ? 1 : 0);  /* 0x100a354dc */
    uint64_t v8_54e0 = dispatch_table_101d0ad78[((0xa323135efcdbdefc & ~ (0xa323135edc9b469c & ~ 0xb4d8daf8)) * 0x8c6ecd94 >> 0x3e > 0x7582624c ? 1 : 0)];  /* 0x100a354e0 */
    *(uint64_t *)(frame + 0xc40) = 0x101d0ad88;  /* 0x100a354ec */
    *(uint64_t *)(frame + 0xc30) = 0x101c73840;  /* 0x100a354f8 */
    *(uint64_t *)(frame + 0xc2c) = 0x4f71;  /* 0x100a35500 */
    *(uint64_t *)(frame + 0xc20) = 0x101c73840;  /* 0x100a35504 */
    *(uint64_t *)(frame + 0xc1c) = 0x4f72;  /* 0x100a3550c */
    *(uint64_t *)(frame + 0xc10) = 0x101d0ad98;  /* 0x100a35520 */
    *(uint64_t *)(frame + 0xc00) = 0x101d0ada8;  /* 0x100a35524 */
    *(uint64_t *)(frame + 0xbf0) = 0x101d0adb8;  /* 0x100a35530 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c73840;  /* 0x100a35534 */
    *(uint64_t *)(frame + 0xbdc) = 0x4f76;  /* 0x100a3553c */
    *(uint64_t *)(frame + 0xbd0) = 0x101d0adc8;  /* 0x100a35550 */
    *(uint64_t *)(frame + 0xbc0) = 0x101d0add8;  /* 0x100a35554 */
    *(uint64_t *)(frame + 0xbb0) = 0x101c73840;  /* 0x100a35558 */
    *(uint64_t *)(frame + 0xbac) = 0x4f79;  /* 0x100a35568 */
    *(uint64_t *)(frame + 0xba0) = 0x101d0ade8;  /* 0x100a3556c */
    *(uint64_t *)(frame + 0xb90) = 0x101d0adf8;  /* 0x100a35580 */
    *(uint64_t *)(frame + 0xb80) = 0x101d0ae08;  /* 0x100a35584 */
    *(uint64_t *)(frame + 0xb70) = 0x101d0ae18;  /* 0x100a35598 */
    *(uint64_t *)(frame + 0xb60) = 0x101d0ae28;  /* 0x100a3559c */
    *(uint64_t *)(frame + 0xb50) = 0x101c73840;  /* 0x100a355a0 */
    *(uint64_t *)(frame + 0xb4c) = 0x4f7f;  /* 0x100a355b0 */
    *(uint64_t *)(frame + 0xb40) = 0x101d0ae38;  /* 0x100a355b4 */
    *(uint64_t *)(frame + 0xb30) = 0x101d0ae48;  /* 0x100a355c0 */
    *(uint64_t *)(frame + 0xb20) = 0x101c73840;  /* 0x100a355d4 */
    *(uint64_t *)(frame + 0xb1c) = 0x4f82;  /* 0x100a355dc */
    *(uint64_t *)(frame + 0xb10) = 0x101d0ae58;  /* 0x100a355e8 */
    *(uint64_t *)(frame + 0xb00) = 0x101d0ae68;  /* 0x100a355f4 */
    *(uint64_t *)(frame + 0xaf0) = 0x101d0ae78;  /* 0x100a35600 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100a35604 */
    *(uint64_t *)(frame + 0xadc) = 0x4f86;  /* 0x100a3560c */
    *(uint64_t *)(frame + 0xad0) = 0x101d0ae88;  /* 0x100a35618 */
    *(uint64_t *)(frame + 0xac0) = 0x101d0ae98;  /* 0x100a35624 */
    *(uint64_t *)(frame + 0xab0) = 0x101c73840;  /* 0x100a35628 */
    *(uint64_t *)(frame + 0xaac) = 0x4f8a;  /* 0x100a35630 */
    *(uint64_t *)(frame + 0xaa0) = 0x101d0aea8;  /* 0x100a3563c */
    *(uint64_t *)(frame + 0xa90) = 0x101d0aeb8;  /* 0x100a35648 */
    *(uint64_t *)(frame + 0xa80) = 0x101c73840;  /* 0x100a3564c */
    *(uint64_t *)(frame + 0xa7c) = 0x4f8d;  /* 0x100a35654 */
    *(uint64_t *)(frame + 0xa70) = 0x101d0aec8;  /* 0x100a35660 */
    *(uint64_t *)(frame + 0xa60) = 0x101d0aed8;  /* 0x100a3566c */
    *(uint64_t *)(frame + 0xa50) = 0x101c73840;  /* 0x100a35670 */
    *(uint64_t *)(frame + 0xa4c) = 0x4f91;  /* 0x100a35678 */
    *(uint64_t *)(frame + 0xa40) = 0x101d0aee8;  /* 0x100a35684 */
    *(uint64_t *)(frame + 0xa30) = 0x101d0aef8;  /* 0x100a35690 */
    *(uint64_t *)(frame + 0xa20) = 0x101c73840;  /* 0x100a35694 */
    *(uint64_t *)(frame + 0xa1c) = 0x4f94;  /* 0x100a3569c */
    *(uint64_t *)(frame + 0xa10) = 0x101c73840;  /* 0x100a356a0 */
    *(uint64_t *)(frame + 0xa0c) = 0x4f96;  /* 0x100a356a8 */
    *(uint64_t *)(frame + 0xa00) = 0x101c73840;  /* 0x100a356ac */
    *(uint64_t *)(frame + 0x9fc) = 0x4f97;  /* 0x100a356b4 */
    *(uint64_t *)(frame + 0x9f0) = 0x101d0af08;  /* 0x100a356c0 */
    *(uint64_t *)(frame + 0x9e0) = 0x101d0af18;  /* 0x100a356cc */
    *(uint64_t *)(frame + 0x9d0) = 0x101d0af28;  /* 0x100a356d8 */
    *(uint64_t *)(frame + 0x9c0) = 0x101d0af38;  /* 0x100a356e4 */
    *(uint64_t *)(frame + 0x9b0) = 0x101d0af48;  /* 0x100a356f0 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c73840;  /* 0x100a356f4 */
    *(uint64_t *)(frame + 0x99c) = 0x4f9e;  /* 0x100a356fc */
    *(uint64_t *)(frame + 0x990) = 0x101c73840;  /* 0x100a35700 */
    *(uint64_t *)(frame + 0x98c) = 0x4f9f;  /* 0x100a35708 */
    *(uint64_t *)(frame + 0x980) = 0x101d0af58;  /* 0x100a35714 */
    *(uint64_t *)(frame + 0x970) = 0x101d0af68;  /* 0x100a35720 */
    *(uint64_t *)(frame + 0x960) = 0x101c73840;  /* 0x100a35724 */
    *(uint64_t *)(frame + 0x95c) = 0x4fc2;  /* 0x100a3572c */
    *(uint64_t *)(frame + 0x950) = 0x101d0af78;  /* 0x100a35738 */
    *(uint64_t *)(frame + 0x940) = 0x101d0af88;  /* 0x100a35744 */
    *(uint64_t *)(frame + 0x930) = 0x101d0af98;  /* 0x100a35750 */
    *(uint64_t *)(frame + 0x920) = 0x101d0afa8;  /* 0x100a3575c */
    *(uint64_t *)(frame + 0x910) = 0x101c73840;  /* 0x100a35760 */
    *(uint64_t *)(frame + 0x90c) = 0x4fa8;  /* 0x100a35768 */
    *(uint64_t *)(frame + 0x900) = 0x101c73840;  /* 0x100a3576c */
    *(uint64_t *)(frame + 0x8fc) = 0x4fa9;  /* 0x100a35774 */
    *(uint64_t *)(frame + 0x8f0) = 0x101d0afb8;  /* 0x100a35780 */
    *(uint64_t *)(frame + 0x8e0) = 0x101d0afc8;  /* 0x100a3578c */
    *(uint64_t *)(frame + 0x8d0) = 0x101c73840;  /* 0x100a35790 */
    *(uint64_t *)(frame + 0x8cc) = 0x4fad;  /* 0x100a35798 */
    *(uint64_t *)(frame + 0x8c0) = 0x101d0afd8;  /* 0x100a357a4 */
    *(uint64_t *)(frame + 0x8b0) = 0x101d0afe8;  /* 0x100a357b0 */
    *(uint64_t *)(frame + 0x8a0) = 0x101c73840;  /* 0x100a357b4 */
    *(uint64_t *)(frame + 0x89c) = 0x4fb0;  /* 0x100a357bc */
    *(uint64_t *)(frame + 0x890) = 0x101d0aff8;  /* 0x100a357c8 */
    *(uint64_t *)(frame + 0x880) = 0x101d0b008;  /* 0x100a357d4 */
    *(uint64_t *)(frame + 0x870) = 0x101d0b018;  /* 0x100a357e0 */
    *(uint64_t *)(frame + 0x860) = 0x101d0b028;  /* 0x100a357ec */
    *(uint64_t *)(frame + 0x850) = 0x101c73840;  /* 0x100a357f0 */
    *(uint64_t *)(frame + 0x84c) = 0x4fb6;  /* 0x100a357f8 */
    *(uint64_t *)(frame + 0x840) = 0x101d0b038;  /* 0x100a35804 */
    *(uint64_t *)(frame + 0x830) = 0x101d0b048;  /* 0x100a35810 */
    *(uint64_t *)(frame + 0x820) = 0x101d0b058;  /* 0x100a3581c */
    *(uint64_t *)(frame + 0x810) = 0x101d0b068;  /* 0x100a35828 */
    *(uint64_t *)(frame + 0x800) = 0x101c73840;  /* 0x100a3582c */
    *(uint64_t *)(frame + 0x7fc) = 0x4fbc;  /* 0x100a35834 */
    *(uint64_t *)(frame + 0x7f0) = 0x101d0b078;  /* 0x100a35840 */
    *(uint64_t *)(frame + 0x7e0) = 0x101d0b088;  /* 0x100a3584c */
    *(uint64_t *)(frame + 0x7d0) = 0x101c73840;  /* 0x100a35850 */
    *(uint64_t *)(frame + 0x7cc) = 0x4fbf;  /* 0x100a35858 */
    *(uint64_t *)(frame + 0x7c0) = 0x101d0b098;  /* 0x100a35864 */
    *(uint64_t *)(frame + 0x7b0) = 0x101d0b0a8;  /* 0x100a35870 */
    *(uint64_t *)(frame + 0x7a0) = 0x101d0b0b8;  /* 0x100a3587c */
    *(uint64_t *)(frame + 0x790) = 0x101d0b0c8;  /* 0x100a35888 */
    *(uint64_t *)(frame + 0x780) = 0x101d0b0d8;  /* 0x100a35894 */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100a35898 */
    *(uint64_t *)(frame + 0x76c) = 0x4fc5;  /* 0x100a358a0 */
    *(uint64_t *)(frame + 0x760) = 0x101d0b0e8;  /* 0x100a358ac */
    *(uint64_t *)(frame + 0x750) = 0x101d0b0f8;  /* 0x100a358b8 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100a358bc */
    *(uint64_t *)(frame + 0x73c) = 0x4fc8;  /* 0x100a358c4 */
    *(uint64_t *)(frame + 0x730) = 0x101d0b108;  /* 0x100a358d0 */
    *(uint64_t *)(frame + 0x720) = 0x101d0b118;  /* 0x100a358dc */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100a358e0 */
    *(uint64_t *)(frame + 0x70c) = 0x4ff3;  /* 0x100a358e8 */
    *(uint64_t *)(frame + 0x700) = 0x101c73840;  /* 0x100a358ec */
    *(uint64_t *)(frame + 0x6fc) = 0x4fcc;  /* 0x100a358f4 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d0b128;  /* 0x100a35900 */
    *(uint64_t *)(frame + 0x6e0) = 0x101d0b138;  /* 0x100a3590c */
    *(uint64_t *)(frame + 0x6d0) = 0x101c73840;  /* 0x100a35910 */
    *(uint64_t *)(frame + 0x6cc) = 0x5009;  /* 0x100a35918 */
    *(uint64_t *)(frame + 0x6c0) = 0x101c73840;  /* 0x100a3591c */
    *(uint64_t *)(frame + 0x6bc) = 0x4fd0;  /* 0x100a35924 */
    *(uint64_t *)(frame + 0x6b0) = 0x101d0b148;  /* 0x100a35930 */
    *(uint64_t *)(frame + 0x6a0) = 0x101d0b158;  /* 0x100a3593c */
    *(uint64_t *)(frame + 0x690) = 0x101c73840;  /* 0x100a35940 */
    *(uint64_t *)(frame + 0x68c) = 0x4ff2;  /* 0x100a35948 */
    *(uint64_t *)(frame + 0x680) = 0x101c73840;  /* 0x100a3594c */
    *(uint64_t *)(frame + 0x67c) = 0x4fd4;  /* 0x100a35954 */
    *(uint64_t *)(frame + 0x670) = 0x101c73840;  /* 0x100a35958 */
    *(uint64_t *)(frame + 0x66c) = 0x4fef;  /* 0x100a35960 */
    *(uint64_t *)(frame + 0x660) = 0x101c73840;  /* 0x100a35964 */
    *(uint64_t *)(frame + 0x65c) = 0x4fd6;  /* 0x100a3596c */
    *(uint64_t *)(frame + 0x650) = 0x101d0b168;  /* 0x100a35978 */
    *(uint64_t *)(frame + 0x640) = 0x101d0b178;  /* 0x100a35984 */
    *(uint64_t *)(frame + 0x630) = 0x101c73840;  /* 0x100a35988 */
    *(uint64_t *)(frame + 0x62c) = 0x4fec;  /* 0x100a35990 */
    *(uint64_t *)(frame + 0x620) = 0x101c73840;  /* 0x100a35994 */
    *(uint64_t *)(frame + 0x61c) = 0x4fda;  /* 0x100a3599c */
    *(uint64_t *)(frame + 0x610) = 0x101d0b188;  /* 0x100a359a8 */
    *(uint64_t *)(frame + 0x600) = 0x101d0b198;  /* 0x100a359b4 */
    *(uint64_t *)(frame + 0x5f0) = 0x101c73840;  /* 0x100a359b8 */
    *(uint64_t *)(frame + 0x5ec) = 0x4fe9;  /* 0x100a359c0 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c73840;  /* 0x100a359c4 */
    *(uint64_t *)(frame + 0x5dc) = 0x4fde;  /* 0x100a359cc */
    *(uint64_t *)(frame + 0x5d0) = 0x101c73840;  /* 0x100a359d0 */
    *(uint64_t *)(frame + 0x5cc) = 0x4fe6;  /* 0x100a359d8 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c73840;  /* 0x100a359dc */
    *(uint64_t *)(frame + 0x5bc) = 0x4fe0;  /* 0x100a359e4 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d0b1a8;  /* 0x100a359f0 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d0b1b8;  /* 0x100a359fc */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100a35a00 */
    *(uint64_t *)(frame + 0x58c) = 0x4fe3;  /* 0x100a35a08 */
    *(uint64_t *)(frame + 0x580) = 0x101d0b1c8;  /* 0x100a35a14 */
    *(uint64_t *)(frame + 0x570) = 0x101d0b1d8;  /* 0x100a35a20 */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100a35a24 */
    *(uint64_t *)(frame + 0x55c) = 0x4fe6;  /* 0x100a35a28 */
    *(uint64_t *)(frame + 0x550) = 0x101d0b1e8;  /* 0x100a35a34 */
    *(uint64_t *)(frame + 0x540) = 0x101d0b1f8;  /* 0x100a35a40 */
    *(uint64_t *)(frame + 0x530) = 0x101c73840;  /* 0x100a35a44 */
    *(uint64_t *)(frame + 0x52c) = 0x4fe9;  /* 0x100a35a50 */
    *(uint64_t *)(frame + 0x520) = 0x101d0b208;  /* 0x100a35a54 */
    *(uint64_t *)(frame + 0x510) = 0x101d0b218;  /* 0x100a35a60 */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100a35a64 */
    *(uint64_t *)(frame + 0x4fc) = 0x4fec;  /* 0x100a35a68 */
    *(uint64_t *)(frame + 0x4f0) = 0x101d0b228;  /* 0x100a35a74 */
    *(uint64_t *)(frame + 0x4e0) = 0x101d0b238;  /* 0x100a35a80 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c73840;  /* 0x100a35a84 */
    *(uint64_t *)(frame + 0x4cc) = 0x4fef;  /* 0x100a35a88 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d0b248;  /* 0x100a35a94 */
    *(uint64_t *)(frame + 0x4b0) = 0x101d0b258;  /* 0x100a35aa0 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100a35aa4 */
    *(uint64_t *)(frame + 0x49c) = 0x4ff2;  /* 0x100a35aa8 */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100a35aac */
    *(uint64_t *)(frame + 0x48c) = 0x5009;  /* 0x100a35ab0 */
    *(uint64_t *)(frame + 0x480) = 0x101d0b268;  /* 0x100a35abc */
    *(uint64_t *)(frame + 0x470) = 0x101d0b278;  /* 0x100a35ac8 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100a35acc */
    *(uint64_t *)(frame + 0x45c) = 0x4ff6;  /* 0x100a35ad4 */
    *(uint64_t *)(frame + 0x450) = 0x101d0b288;  /* 0x100a35ae0 */
    *(uint64_t *)(frame + 0x440) = 0x101d0b298;  /* 0x100a35aec */
    *(uint64_t *)(frame + 0x430) = 0x101d0b2a8;  /* 0x100a35af8 */
    *(uint64_t *)(frame + 0x420) = 0x101d0b2b8;  /* 0x100a35b04 */
    *(uint64_t *)(frame + 0x410) = 0x101c73840;  /* 0x100a35b08 */
    *(uint64_t *)(frame + 0x40c) = 0x4ffc;  /* 0x100a35b10 */
    *(uint64_t *)(frame + 0x400) = 0x101d0b2c8;  /* 0x100a35b1c */
    *(uint64_t *)(frame + 0x3f0) = 0x101d0b2d8;  /* 0x100a35b28 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c73840;  /* 0x100a35b2c */
    *(uint64_t *)(frame + 0x3dc) = 0x4fff;  /* 0x100a35b34 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d0b2e8;  /* 0x100a35b40 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d0b2f8;  /* 0x100a35b4c */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100a35b50 */
    *(uint64_t *)(frame + 0x3ac) = 0x5003;  /* 0x100a35b58 */
    *(uint64_t *)(frame + 0x3a0) = 0x101d0b308;  /* 0x100a35b64 */
    *(uint64_t *)(frame + 0x390) = 0x101d0b318;  /* 0x100a35b70 */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100a35b74 */
    *(uint64_t *)(frame + 0x37c) = 0x5006;  /* 0x100a35b7c */
    *(uint64_t *)(frame + 0x370) = 0x101d0b328;  /* 0x100a35b88 */
    *(uint64_t *)(frame + 0x360) = 0x101d0b338;  /* 0x100a35b94 */
    *(uint64_t *)(frame + 0x350) = 0x101d0b348;  /* 0x100a35ba0 */
    *(uint64_t *)(frame + 0x340) = 0x101d0b358;  /* 0x100a35bac */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100a35bb0 */
    *(uint64_t *)(frame + 0x32c) = 0x5010;  /* 0x100a35bb8 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100a35bbc */
    *(uint64_t *)(frame + 0x31c) = 0x500d;  /* 0x100a35bc4 */
    *(uint64_t *)(frame + 0x310) = 0x101d0b368;  /* 0x100a35bd0 */
    *(uint64_t *)(frame + 0x300) = 0x101d0b378;  /* 0x100a35bdc */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100a35be0 */
    *(uint64_t *)(frame + 0x2ec) = 0x5010;  /* 0x100a35be4 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100a35be8 */
    *(uint64_t *)(frame + 0x2dc) = 0x4f6f;  /* 0x100a35bf0 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100a35bf4 */
    *(uint64_t *)(frame + 0x2cc) = 0x4f74;  /* 0x100a35bfc */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100a35c00 */
    *(uint64_t *)(frame + 0x2bc) = 0x4f77;  /* 0x100a35c08 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100a35c0c */
    *(uint64_t *)(frame + 0x2ac) = 0x4f7a;  /* 0x100a35c14 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c73840;  /* 0x100a35c18 */
    *(uint64_t *)(frame + 0x29c) = 0x4f7d;  /* 0x100a35c20 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100a35c24 */
    *(uint64_t *)(frame + 0x28c) = 0x4f80;  /* 0x100a35c2c */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100a35c30 */
    *(uint64_t *)(frame + 0x27c) = 0x4f83;  /* 0x100a35c38 */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100a35c3c */
    *(uint64_t *)(frame + 0x26c) = 0x4f87;  /* 0x100a35c44 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100a35c48 */
    *(uint64_t *)(frame + 0x25c) = 0x4f8b;  /* 0x100a35c50 */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100a35c54 */
    *(uint64_t *)(frame + 0x24c) = 0x4f8f;  /* 0x100a35c5c */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100a35c60 */
    *(uint64_t *)(frame + 0x23c) = 0x4f92;  /* 0x100a35c68 */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100a35c6c */
    *(uint64_t *)(frame + 0x22c) = 0x4f98;  /* 0x100a35c74 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100a35c78 */
    *(uint64_t *)(frame + 0x21c) = 0x4f9c;  /* 0x100a35c80 */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100a35c84 */
    *(uint64_t *)(frame + 0x20c) = 0x4fa0;  /* 0x100a35c8c */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100a35c90 */
    *(uint64_t *)(frame + 0x1fc) = 0x4fa3;  /* 0x100a35c98 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100a35c9c */
    *(uint64_t *)(frame + 0x1ec) = 0x4fa6;  /* 0x100a35ca4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100a35ca8 */
    *(uint64_t *)(frame + 0x1dc) = 0x4fab;  /* 0x100a35cb0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100a35cb4 */
    *(uint64_t *)(frame + 0x1cc) = 0x4fae;  /* 0x100a35cbc */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100a35cc0 */
    *(uint64_t *)(frame + 0x1bc) = 0x4fb1;  /* 0x100a35cc8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100a35ccc */
    *(uint64_t *)(frame + 0x1ac) = 0x4fb4;  /* 0x100a35cd4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100a35cd8 */
    *(uint64_t *)(frame + 0x19c) = 0x4fb7;  /* 0x100a35ce0 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100a35ce4 */
    *(uint64_t *)(frame + 0x18c) = 0x4fba;  /* 0x100a35cec */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100a35cf0 */
    *(uint64_t *)(frame + 0x17c) = 0x4fbd;  /* 0x100a35cf8 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100a35cfc */
    *(uint64_t *)(frame + 0x16c) = 0x4fc0;  /* 0x100a35d04 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100a35d08 */
    *(uint64_t *)(frame + 0x15c) = 0x4fc3;  /* 0x100a35d10 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100a35d14 */
    *(uint64_t *)(frame + 0x14c) = 0x4fc6;  /* 0x100a35d1c */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100a35d20 */
    *(uint64_t *)(frame + 0x13c) = 0x4fc9;  /* 0x100a35d28 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100a35d2c */
    *(uint64_t *)(frame + 0x12c) = 0x4fcd;  /* 0x100a35d34 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100a35d38 */
    *(uint64_t *)(frame + 0x11c) = 0x4fd1;  /* 0x100a35d40 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100a35d44 */
    *(uint64_t *)(frame + 0x10c) = 0x4fd7;  /* 0x100a35d4c */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100a35d50 */
    *(uint64_t *)(frame + 0xfc) = 0x4fdb;  /* 0x100a35d58 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100a35d5c */
    *(uint64_t *)(frame + 0xec) = 0x4fe1;  /* 0x100a35d64 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100a35d68 */
    *(uint64_t *)(frame + 0xdc) = 0x4fe4;  /* 0x100a35d70 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100a35d74 */
    *(uint64_t *)(frame + 0xcc) = 0x4fe7;  /* 0x100a35d7c */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100a35d80 */
    *(uint64_t *)(frame + 0xbc) = 0x4fea;  /* 0x100a35d88 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100a35d8c */
    *(uint64_t *)(frame + 0xac) = 0x4fed;  /* 0x100a35d94 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100a35d98 */
    *(uint64_t *)(frame + 0x9c) = 0x4ff0;  /* 0x100a35da0 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100a35da4 */
    *(uint64_t *)(frame + 0x8c) = 0x4ff4;  /* 0x100a35dac */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100a35db0 */
    *(uint64_t *)(frame + 0x7c) = 0x4ff7;  /* 0x100a35db8 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100a35dbc */
    *(uint64_t *)(frame + 0x6c) = 0x4ffa;  /* 0x100a35dc4 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100a35dc8 */
    *(uint64_t *)(frame + 0x5c) = 0x4ffd;  /* 0x100a35dd0 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100a35dd4 */
    *(uint64_t *)(frame + 0x4c) = 0x5001;  /* 0x100a35ddc */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100a35de0 */
    *(uint64_t *)(frame + 0x3c) = 0x5004;  /* 0x100a35de8 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100a35dec */
    *(uint64_t *)(frame + 0x2c) = 0x5007;  /* 0x100a35df4 */
    *(uint64_t *)(frame + 0x20) = 0x101c73840;  /* 0x100a35df8 */
    *(uint64_t *)(frame + 0x1c) = 0x500a;  /* 0x100a35e00 */
    *(uint64_t *)(frame + 0x10) = 0x101c73840;  /* 0x100a35e04 */
    *(uint64_t *)(frame + 0xc) = 0x500e;  /* 0x100a35e0c */
    goto *(v8_54e0);  /* unresolved indirect jump */  /* 0x100a35e14 */
    uint64_t t_5e1c = (uint64_t)_objc_retain(a0);  /* 0x100a35e1c */
    _objc_retain(a1);  /* 0x100a35e24 */
    uint64_t v8_5e58 = (0xdd5324d4 & ~ 0xf45f9ab1 - 0xdd5324d4 + 0x290cbe65) * 0x3eaaab3f + (0x7860e15a | ~ (0xdd5324d4 & ~ 0xf45f9ab1 - 0xdd5324d4 + 0x290cbe65) * 0x3eaaab3f);  /* 0x100a35e58 */
    uint64_t t_5e80 = (uint64_t)_objc_retain(a0);  /* 0x100a35e80 */
    _objc_retain(a1);  /* 0x100a35e88 */
    *(uint64_t *)(frame + 0xc3c) = ((0x2d56a8d0 & ~ (v8_5e58 + 0x1)) | (v8_5e58 + 0x1) & ~ 0x2d56a8d0 != 0xbc0b7c0a ? 1 : 0);  /* 0x100a35e8c */
    if (((0x2d56a8d0 & ~ (v8_5e58 + 0x1)) | (v8_5e58 + 0x1) & ~ 0x2d56a8d0 != 0xbc0b7c0a ) goto L_100a35ea0;  /* 0x100a35e9c */
    goto L_100a35e28;  /* 0x100a35e9c */
    /* 0x100a35ea4: ccmp x20, #0, #4, ne */
    *(uint64_t *)(frame + 0xc0c) = (a0 != 0x0 ? 1 : 0);  /* 0x100a35eac */
    if ((a0 != 0x0 ) goto L_100a35ec0;  /* 0x100a35ebc */
    goto L_100a37ff4;  /* 0x100a35ebc */
    *(uint64_t *)(frame + 0xbfc) = 0x1;  /* 0x100a35ed4 */
    goto *(0x8008824600a35ef4);  /* unresolved indirect jump */  /* 0x100a35ee4 */
    _objc_retain(a1);  /* 0x100a35eec */
    _objc_sync_enter(0, a1, a2);  /* 0x100a35ef0 */
    /* 0x100a35f10: umull x8, w8, w9 */
    /* 0x100a35f24: eon w8, w8, w21 */
    uint64_t v8_5f30 = (0xdeca6419 / 0x7ca47fcc) >> 0x3e | ~ 0x178ae221 + (0xafdfc7e0 & ~ (0xdeca6419 / 0x7ca47fcc) >> 0x3e | ~ 0x178ae221 - 0xafdfc7e0);  /* 0x100a35f30 */
    _objc_retain(a1);  /* 0x100a35f48 */
    _objc_sync_enter(0, a1, a2);  /* 0x100a35f4c */
    *(uint64_t *)(frame + 0xbec) = (v8_5f30 == 0xe5740cf4 ? 1 : 0);  /* 0x100a35f50 */
    if ((v8_5f30 == 0xe5740cf4 ) goto L_100a35ef4;  /* 0x100a35f60 */
    goto L_100a35f64;  /* 0x100a35f60 */
    uint64_t v10_5fd4 = ((0xf7de5457 & ~ 0x56dc5057) + 0xc5122766 | 0x47b1f35e madd (0xf7de5457 & ~ 0x56dc5057) + 0xc5122766 & 0x47b1f35e > 0x5ccf275c ? 1 : 0);  /* 0x100a35fd4 */
    *(uint64_t *)(frame + 0xbcc) = v10_5fd4;  /* 0x100a35fd8 */
    goto *(dispatch_101d0adc8[v10_5fd4]);  /* table 101d0adc8, 64 entries; first: 0x100a38388, 0x100a38388, 0x100a38388, 0x100a381a0, 0x100a381d8, 0x100a381d8 ... */  /* 0x100a35fe8 */
    *(uint64_t *)(frame + 0x7ec) = 0x0;  /* 0x100a3602c */
    goto L_100a36040;  /* dispatch[0] */  /* 0x100a3603c */
    _objc_release(x26);  /* 0x100a36044 */
    _objc_release(x24);  /* 0x100a3604c */
    _objc_release((v8_5f30 == 0xe5740cf4 ? 1 : 0));  /* 0x100a36054 */
    _objc_release(0x178ae221);  /* 0x100a3605c */
    _objc_release(0xafdfc7e0);  /* 0x100a36064 */
    /* 0x100a3609c: umull x8, w8, w9 */
    _objc_release(x26);  /* 0x100a360b8 */
    _objc_release(x24);  /* 0x100a360c0 */
    _objc_release((v8_5f30 == 0xe5740cf4 ? 1 : 0));  /* 0x100a360c8 */
    _objc_release(0x178ae221);  /* 0x100a360d0 */
    _objc_release(0xafdfc7e0);  /* 0x100a360d8 */
    *(uint64_t *)(frame + 0x7dc) = ((0x9040c255cc07effb & ~ 0x7282f116) >> 0x3f > 0x8ac0b873 ? 1 : 0);  /* 0x100a360dc */
    if (((0x9040c255cc07effb & ~ 0x7282f116) >> 0x3f > 0x8ac0b873 ) goto L_100a36068;  /* 0x100a360ec */
    goto L_100a360f0;  /* 0x100a360ec */
    *(uint64_t *)(frame + 0x7bc) = 0;  /* 0x100a360f4 */
    /* 0x100a3612c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x7ac) = ((0xf0c77a57 & ~ 0xe47d6c8e) << 0x1 - 0x14ba16d9 >> 0x39 * 0x8385b6d0 != 0x527a99b6 ? 1 : 0);  /* 0x100a36140 */
    if (((0xf0c77a57 & ~ 0xe47d6c8e) << 0x1 - 0x14ba16d9 >> 0x39 * 0x8385b6d0 != 0x527a99b6 ) goto L_100a36154;  /* 0x100a36150 */
    goto L_100a36114;  /* 0x100a36150 */
    *(uint64_t *)(frame + 0x79c) = *(uint32_t *)(frame + 0x0);  /* 0x100a36158 */
    goto *(dispatch_101d0b0b8[*(uint32_t *)(frame + 0x0)]);  /* table 101d0b0b8, 64 entries; first: 0x100a3616c, 0x100a36414, 0x100a361dc, 0x100a36200, 0x100a36224, 0x100a36200 ... */  /* 0x100a36168 */
    *(uint64_t *)(frame + 0x78c) = ((0xff0c6a0e & ~ 0x79273bd8) << 0x1 - 0x862b51d6 + 0xf96e1b76 ^ 0xad0354a0 < 0x29355f33 ? 1 : 0);  /* 0x100a361c8 */
    uint64_t v9_61d0 = dispatch_table_101d0b0c8[((0xff0c6a0e & ~ 0x79273bd8) << 0x1 - 0x862b51d6 + 0xf96e1b76 ^ 0xad0354a0 < 0x29355f33 ? 1 : 0)];  /* 0x100a361d0 */
    goto *(v9_61d0);  /* unresolved indirect jump */  /* 0x100a361d8 */
    *(uint64_t *)(frame + 0x77c) = 0x0;  /* 0x100a361ec */
    goto L_100a36224;  /* dispatch[0] */  /* 0x100a361fc */
    *(uint64_t *)(frame + 0x77c) = 0x0;  /* 0x100a36210 */
    goto L_100a36224;  /* dispatch[0] */  /* 0x100a36220 */
    *(uint64_t *)(frame + 0x75c) = 0x1;  /* 0x100a36288 */
    goto L_100a362a4;  /* dispatch[1] */  /* 0x100a36298 */
    *(uint8_t *)(a1 + 0x20) = 0x1;  /* 0x100a362a0 */
    uint64_t v10_62e8 = (0x841bc47c & ~ (0x8c6d3ceb | ~ (0x8479f023 | ~ 0x8fb93639) | ~ 0x8ff9f63b)) | (0x8c6d3ceb | ~ (0x8479f023 | ~ 0x8fb93639) | ~ 0x8ff9f63b) & ~ 0x841bc47c;  /* 0x100a362e8 */
    uint64_t v10_62f8 = (v10_62e8 ^ (0x841bc47c & ~ 0x292a5bfc) | (0x292a5bfc & ~ 0x841bc47c)) | ~ (0x8c6d3ceb | ~ (0x8479f023 | ~ 0x8fb93639) | ~ 0x8ff9f63b) | ~ 0x292a5bfc;  /* 0x100a362f8 */
    *(uint8_t *)(a1 + 0x20) = 0x1;  /* 0x100a3631c */
    *(uint64_t *)(frame + 0x74c) = ((v10_62f8 & 0xf4df6f3f) > 0x3de1102e ? 1 : 0);  /* 0x100a36320 */
    if (((v10_62f8 & 0xf4df6f3f) > 0x3de1102e ) goto L_100a36334;  /* 0x100a36330 */
    goto L_100a362a4;  /* 0x100a36330 */
    uint64_t v10_6390 = (0xb99301f3 / 0x41ce63c1) ^ 0xd8f84f97 | 0x47ac0589 madd (0xb99301f3 / 0x41ce63c1) ^ 0xd8f84f97 & 0x47ac0589 - 0x8f5214e3;  /* 0x100a36390 */
    *(uint64_t *)(frame + 0x72c) = (v10_6390 != 0x68b534db ? 1 : 0);  /* 0x100a363a4 */
    /* 0x100a363f0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x71c) = ((0xdce30337ffbeffec & ~ 0xdce30337ffb21f2c) >> 0x3b < 0xe57aa26e ? 1 : 0);  /* 0x100a36400 */
    if (((0xdce30337ffbeffec & ~ 0xdce30337ffb21f2c) >> 0x3b < 0xe57aa26e ) goto L_100a36414;  /* 0x100a36410 */
    goto L_100a363c0;  /* 0x100a36410 */
    /* 0x100a36454: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x47c) = 0x1;  /* 0x100a3646c */
    goto L_100a38140;  /* dispatch[1] */  /* 0x100a3647c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a36480 */
    goto L_100a37770;  /* 0x100a36484 */
L_100a36488:;
    *(uint64_t *)(frame + 0x51c) = 0x1;  /* 0x100a3648c */
    goto *(0x8008824600a364a8);  /* unresolved indirect jump */  /* 0x100a3649c */
    _objc_release(x24);  /* 0x100a364a4 */
    _objc_release(x24);  /* 0x100a364dc */
    *(uint64_t *)(frame + 0x50c) = ((0x641efa60 / 0xd48cb141) * 0xde2d8478 == 0x8b217553 ? 1 : 0);  /* 0x100a364e0 */
    if (((0x641efa60 / 0xd48cb141) * 0xde2d8478 == 0x8b217553 ) goto L_100a364a8;  /* 0x100a364f0 */
    goto L_100a375b0;  /* 0x100a364f0 */
    *(uint64_t *)(frame + 0xb5c) = 0;  /* 0x100a364f4 */
    goto *(0x8008824600a36508);  /* unresolved indirect jump */  /* 0x100a36504 */
    *(uint64_t *)(frame + 0xb3c) = ((0x52fca979e12148ae & ~ 0x6ecfd253) - (0x6ecfd253 & ~ 0x52fca979e12148ae) | 0x94f1d7ea == 0x41a08171 ? 1 : 0);  /* 0x100a36558 */
    uint64_t v8_6560 = dispatch_table_101d0ae38[((0x52fca979e12148ae & ~ 0x6ecfd253) - (0x6ecfd253 & ~ 0x52fca979e12148ae) | 0x94f1d7ea == 0x41a08171 ? 1 : 0)];  /* 0x100a36560 */
    goto *(v8_6560);  /* unresolved indirect jump */  /* 0x100a36568 */
    *(uint64_t *)(frame + 0xb2c) = 0x1;  /* 0x100a36574 */
    goto *(0x8008824600a365a4);  /* unresolved indirect jump */  /* 0x100a36584 */
    *(uint64_t *)(frame + 0xb2c) = 0x1;  /* 0x100a36590 */
    goto *(0x8008824600a365a4);  /* unresolved indirect jump */  /* 0x100a365a0 */
    /* 0x100a365d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb0c) = ((0x82d2fcd1 & ~ (0x64c58551 / 0xe46ccfb) + 0x32c55494 >> 0x3f) > 0x61985dc6 ? 1 : 0);  /* 0x100a365fc */
    /* 0x100a36638: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xafc) = ((0xcc5b0e24 | ~ (0xc69995f3 | ~ 0xb53f6bfc) & ~ (0xc69995f3 & ~ 0xb53f6bfc)) >> 0x3c > 0xc34d4f64 ? 1 : 0);  /* 0x100a36648 */
    uint64_t v15_6650 = dispatch_table_101d0ae68[((0xcc5b0e24 | ~ (0xc69995f3 | ~ 0xb53f6bfc) & ~ (0xc69995f3 & ~ 0xb53f6bfc)) >> 0x3c > 0xc34d4f64 ? 1 : 0)];  /* 0x100a36650 */
    goto *(v15_6650);  /* unresolved indirect jump */  /* 0x100a36658 */
    *(uint64_t *)(frame + 0xaec) = *(uint8_t *)(a1 + 0x21);  /* 0x100a3665c */
    goto *(dispatch_101d0ae78[*(uint8_t *)(a1 + 0x21)]);  /* table 101d0ae78, 64 entries; first: 0x100a36670, 0x100a3616c, 0x100a36700, 0x100a36700, 0x100a36700, 0x100a3671c ... */  /* 0x100a3666c */
    *(uint64_t *)(frame + 0xacc) = 0x1;  /* 0x100a366f4 */
    *(uint64_t *)(frame + 0xabc) = 0x1;  /* 0x100a36708 */
    goto L_100a3671c;  /* dispatch[1] */  /* 0x100a36718 */
    id r_6724 = objc_msgSend(a0, x24);  /* 0x100a36724 */
    uint64_t t_672c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6724);  /* 0x100a3672c */
    *(uint64_t *)(frame + 0xa9c) = 0x1;  /* 0x100a367a4 */
    goto L_100a367b8;  /* dispatch[1] */  /* 0x100a367b4 */
    *(uint64_t *)(frame + 0xa8c) = 0x0;  /* 0x100a367f8 */
    goto L_100a3680c;  /* dispatch[0] */  /* 0x100a36808 */
    id r_681c = objc_msgSend(t_672c, (v8_5f30 == 0xe5740cf4 ? 1 : 0));  /* 0x100a3681c */
    uint64_t t_6824 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_681c);  /* 0x100a36824 */
    *(uint64_t *)(frame + 0xa6c) = ((0x53745980bf66fa6 & ~ 0xae4bf10e) - (0xae4bf10e & ~ 0x53745980bf66fa6) ^ 0xa6a4f834 + 0x216cc10d > 0x43389f23 ? 1 : 0);  /* 0x100a368a0 */
    *(uint64_t *)(frame + 0xa5c) = 0x1;  /* 0x100a368f0 */
    goto L_100a36904;  /* dispatch[1] */  /* 0x100a36900 */
    /* 0x100a36964: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa3c) = 0x0;  /* 0x100a3697c */
    goto L_100a36998;  /* dispatch[0] */  /* 0x100a36994 */
    uint64_t v12_69d0 = ((0x6a09935b / 0x28f95000) ^ 0x4fbe9a85 + 0x80207668 - (0x6a09935b / 0x28f95000) ^ 0x4fbe9a85 & 0x80207668 | ~ 0xa811ed5 < 0xca2ad0d6 ? 1 : 0);  /* 0x100a369d0 */
    *(uint64_t *)(frame + 0xa2c) = v12_69d0;  /* 0x100a369d4 */
    goto *(dispatch_101d0aef8[v12_69d0]);  /* table 101d0aef8, 64 entries; first: 0x100a36a38, 0x100a369e8, 0x100a36ae8, 0x100a36ae8, 0x100a36b34, 0x100a36ae8 ... */  /* 0x100a369e4 */
    uint64_t v12_6a20 = ((0x6a09935b / 0x28f95000) ^ 0x4fbe9a85 + 0x80207668 - (0x6a09935b / 0x28f95000) ^ 0x4fbe9a85 & 0x80207668 | ~ 0xa811ed5 < 0xca2ad0d6 ? 1 : 0);  /* 0x100a36a20 */
    *(uint64_t *)(frame + 0xa2c) = v12_6a20;  /* 0x100a36a24 */
    goto *(dispatch_101d0aef8[v12_6a20]);  /* table 101d0aef8, 64 entries; first: 0x100a36a38, 0x100a369e8, 0x100a36ae8, 0x100a36ae8, 0x100a36b34, 0x100a36ae8 ... */  /* 0x100a36a34 */
    id r_6a40 = objc_msgSend(*(uint64_t *)(a1 + 0x8), (v8_5f30 == 0xe5740cf4 ? 1 : 0));  /* 0x100a36a40 */
    uint64_t t_6a48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6a40);  /* 0x100a36a48 */
    /* 0x100a36ab4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x9ec) = ((0x547cc0569f2f0000 & ~ 0x6f810b66 - 0xa8f980ad8fdd0b66) + 0x13997ed5 >> 0x3e != 0x5f900f64 ? 1 : 0);  /* 0x100a36acc */
    *(uint64_t *)(frame + 0x9dc) = ((0x35e1f823a04debc4 & ~ 0xa027b79c) - (0xa027b79c & ~ 0x35e1f823a04debc4) == 0x760ae34 ? 1 : 0);  /* 0x100a36b20 */
    uint64_t v13_6b28 = dispatch_table_101d0af18[((0x35e1f823a04debc4 & ~ 0xa027b79c) - (0xa027b79c & ~ 0x35e1f823a04debc4) == 0x760ae34 ? 1 : 0)];  /* 0x100a36b28 */
    goto *(v13_6b28);  /* unresolved indirect jump */  /* 0x100a36b30 */
    id r_6b40 = objc_msgSend(t_6824, x26);  /* 0x100a36b40 */
    *(uint64_t *)(frame + 0x9cc) = r_6b40;  /* 0x100a36b44 */
    goto *(dispatch_101d0af28[r_6b40]);  /* table 101d0af28, 64 entries; first: 0x100a36b58, 0x100a36bdc, 0x100a37c80, 0x100a37c88, 0x100a37c80, 0x100a37848 ... */  /* 0x100a36b54 */
    *(uint64_t *)(frame + 0x9bc) = ((0x44fca079 | ~ 0x2461ac3d) & ~ 0x90711249 - (0x44fca079 | ~ 0x2461ac3d) & 0x90711249 | 0xe8ece28b > 0xc74017 ? 1 : 0);  /* 0x100a36bc8 */
    uint64_t v8_6bd0 = dispatch_table_101d0af38[((0x44fca079 | ~ 0x2461ac3d) & ~ 0x90711249 - (0x44fca079 | ~ 0x2461ac3d) & 0x90711249 | 0xe8ece28b > 0xc74017 ? 1 : 0)];  /* 0x100a36bd0 */
    goto *(v8_6bd0);  /* unresolved indirect jump */  /* 0x100a36bd8 */
    /* 0x100a36c20: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x94c) = ((0x38012402 | ~ (0xf971366a | ~ 0x380fa417)) >> 0x1 >> 0x3d + 0x3188475f | ~ 0xb1ba2c19 > 0x329c0c5a ? 1 : 0);  /* 0x100a36c54 */
    uint64_t v14_6cb8 = ((0x150963ef4e61433d & ~ 0x4ab1f8cd - 0x2a12c7de5331ff2d) & 0xab86c3f2 + 0x333cec36 - 0x8773368e - 0x333cec36 < 0x579ac03f ? 1 : 0);  /* 0x100a36cb8 */
    *(uint64_t *)(frame + 0x93c) = v14_6cb8;  /* 0x100a36cbc */
    goto *(dispatch_101d0af88[v14_6cb8]);  /* table 101d0af88, 64 entries; first: 0x100a36c70, 0x100a36cd0, 0x100a36d90, 0x100a36d90, 0x100a36d90, 0x100a36dcc ... */  /* 0x100a36ccc */
    id r_6cd8 = objc_msgSend(a0, 0xb063cd70);  /* 0x100a36cd8 */
    uint64_t t_6ce0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6cd8);  /* 0x100a36ce0 */
    uint64_t v9_6d30 = (0x339b200c & ~ 0xb7510032) | (0xb7510032 & ~ 0x339b200c) ^ (0x339b200c & ~ 0x1d771a73) | (0x1d771a73 & ~ 0x339b200c) - 0xb5a273c1;  /* 0x100a36d30 */
    *(uint64_t *)(frame + 0x92c) = ((v9_6d30 - 0x39003fa9) + 0xe5950da3 ^ 0xb9ad5e9c < 0xc3459814 ? 1 : 0);  /* 0x100a36d6c */
    *(uint64_t *)(frame + 0x91c) = 0x1;  /* 0x100a36db8 */
    goto L_100a36dcc;  /* dispatch[1] */  /* 0x100a36dc8 */
    id r_6ddc = objc_msgSend(t_6ce0, ((0x9040c255cc07effb & ~ 0x7282f116) >> 0x3f > 0x8ac0b873 ? 1 : 0));  /* 0x100a36ddc */
    uint64_t t_6de4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6ddc);  /* 0x100a36de4 */
    *(uint64_t *)(frame + 0x8ec) = ((0x2b1839b8 & ~ 0x2d8aa304) << 0x1 - 0x6929abc & 0xea94b889 + 0x7450c0cd < 0x7b66b46e ? 1 : 0);  /* 0x100a36e60 */
    *(uint64_t *)(frame + 0x8dc) = ((0xee16226a | ~ 0xe805667) - 0xa4b72aab > 0xea2e09c3 ? 1 : 0);  /* 0x100a36ea0 */
    if (((0xee16226a | ~ 0xe805667) - 0xa4b72aab > 0xea2e09c3 ) goto L_100a36e7c;  /* 0x100a36eb0 */
    goto L_100a36eb4;  /* 0x100a36eb0 */
    /* 0x100a36f10: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x8bc) = 0x0;  /* 0x100a36f28 */
    goto L_100a36f3c;  /* dispatch[0] */  /* 0x100a36f38 */
    *(uint64_t *)(frame + 0x8ac) = ((0x6f0156ca4ce279f8 & ~ 0xdc35044a) - (0xdc35044a & ~ 0x6f0156ca4ce279f8) < 0x9541f6dc ? 1 : 0);  /* 0x100a36f8c */
    uint64_t v11_6f94 = dispatch_table_101d0afe8[((0x6f0156ca4ce279f8 & ~ 0xdc35044a) - (0xdc35044a & ~ 0x6f0156ca4ce279f8) < 0x9541f6dc ? 1 : 0)];  /* 0x100a36f94 */
    goto *(v11_6f94);  /* unresolved indirect jump */  /* 0x100a36f9c */
    *(uint64_t *)(frame + 0x88c) = 0x0;  /* 0x100a37008 */
    *(uint64_t *)(frame + 0x87c) = ((0x2ecb40e1afc69ef & ~ 0x2ecb40e0a7c49ee) | 0x9eb99880 > 0x781f3ecf ? 1 : 0);  /* 0x100a37054 */
    if (((0x2ecb40e1afc69ef & ~ 0x2ecb40e0a7c49ee) | 0x9eb99880 > 0x781f3ecf ) goto L_100a37068;  /* 0x100a37064 */
    goto L_100a3702c;  /* 0x100a37064 */
    id r_706c = objc_msgSend(*(uint64_t *)(a1 + 0x8), ((0x9040c255cc07effb & ~ 0x7282f116) >> 0x3f > 0x8ac0b873 ? 1 : 0));  /* 0x100a3706c */
    uint64_t t_7074 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_706c);  /* 0x100a37074 */
    *(uint64_t *)(frame + 0x86c) = 0x1;  /* 0x100a37098 */
    /* 0x100a370d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x85c) = ((0x10106521 & ~ 0xadc1102) - 0x4a70b400 - 0x264a6acb + 0x4a70b400 >> 0x3d < 0x9d18fe3 ? 1 : 0);  /* 0x100a370e4 */
    uint64_t v15_70ec = dispatch_table_101d0b028[((0x10106521 & ~ 0xadc1102) - 0x4a70b400 - 0x264a6acb + 0x4a70b400 >> 0x3d < 0x9d18fe3 ? 1 : 0)];  /* 0x100a370ec */
    goto *(v15_70ec);  /* unresolved indirect jump */  /* 0x100a370f4 */
    *(uint64_t *)(frame + 0x83c) = ((0x17eb53cd8 & ~ 0x73a285de - 0x28bccf5de) - 0x87286450 + 0x62687242 < 0xc638d5d ? 1 : 0);  /* 0x100a3715c */
    *(uint64_t *)(frame + 0x82c) = 0x1;  /* 0x100a37164 */
    goto *(0x8008824600a37178);  /* unresolved indirect jump */  /* 0x100a37174 */
    id r_7184 = objc_msgSend(t_6de4, 0);  /* 0x100a37184 */
    *(uint64_t *)(frame + 0x0) = r_7184;  /* 0x100a37188 */
    /* 0x100a371b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x81c) = 0x1;  /* 0x100a371cc */
    goto L_100a371e8;  /* dispatch[1] */  /* 0x100a371dc */
    _objc_release(t_7074);  /* 0x100a371e4 */
    /* 0x100a37204: umull x8, w8, w9 */
    _objc_release(t_7074);  /* 0x100a37238 */
    *(uint64_t *)(frame + 0x80c) = 0x1;  /* 0x100a3723c */
    goto L_100a35fec;  /* dispatch[1] */  /* 0x100a3724c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a37250 */
    *(uint64_t *)(frame + 0x5ac) = 0x0;  /* 0x100a372cc */
    goto L_100a37d14;  /* dispatch[0] */  /* 0x100a372dc */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100a372e0 */
    /* 0x100a37340: umull x12, w12, w13 */
    uint64_t v12_7354 = ((0x907b4444 / 0x23a6a420) + 0xe56f085e + (0x907b4444 / 0x23a6a420) & 0x7ffc8380 - 0x7ffc8380 >> 0x3e == 0x95589aff ? 1 : 0);  /* 0x100a37354 */
    *(uint64_t *)(frame + 0x60c) = v12_7354;  /* 0x100a37358 */
    /* 0x100a37398: eon w16, w16, w17 */
    uint64_t v17_739c = 0x4a873363 & ~ (0x603726d4 & ~ 0xe6a977e2) | (0xe6a977e2 & ~ 0x603726d4) ^ (0x603726d4 & ~ 0x242e4466) | (0x242e4466 & ~ 0x603726d4);  /* 0x100a3739c */
    uint64_t v0_73a0 = (0x603726d4 & ~ 0xe6a977e2) | (0xe6a977e2 & ~ 0x603726d4) ^ (0x603726d4 & ~ 0x242e4466) | (0x242e4466 & ~ 0x603726d4) & ~ 0x4a873363;  /* 0x100a373a0 */
    uint64_t v16_73bc = (v17_739c | v0_73a0) ^ (0x4a873363 & ~ 0x3af1adf9) | (0x3af1adf9 & ~ 0x4a873363) | ~ (0x603726d4 & ~ 0xe6a977e2) | (0xe6a977e2 & ~ 0x603726d4) | ~ 0x3af1adf9;  /* 0x100a373bc */
    *(uint64_t *)(frame + 0x5fc) = ((v16_73bc | 0x206c8f93) + 0x3de79012 > 0x9562e793 ? 1 : 0);  /* 0x100a373d0 */
    if (((v16_73bc | 0x206c8f93) + 0x3de79012 > 0x9562e793 ) goto L_100a37374;  /* 0x100a373e0 */
    goto L_100a36488;  /* 0x100a373e0 */
    *(uint64_t *)(frame + 0x0) = dispatch_table_101d0b198[((v16_73bc | 0x206c8f93) + 0x3de79012 > 0x9562e793 ? 1 : 0)];  /* 0x100a373e4 */
    goto L_100a37638;  /* 0x100a373e8 */
L_100a373ec:;
    *(uint64_t *)(frame + 0x0) = dispatch_table_101d0b198[((v16_73bc | 0x206c8f93) + 0x3de79012 > 0x9562e793 ? 1 : 0)];  /* 0x100a373ec */
    /* 0x100a37464: umull x9, w9, w10 */
    uint64_t v9_7478 = ((0x79d72b3b & ~ 0x6d35bc72) | (0x6d35bc72 & ~ 0x79d72b3b) ^ 0xa8b5106 | ~ (0x6d35bc72 | ~ 0x735c7a3d) >> 0x3f > 0x8bc86064 ? 1 : 0);  /* 0x100a37478 */
    *(uint64_t *)(frame + 0x6ac) = v9_7478;  /* 0x100a3747c */
    /* 0x100a374c0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x69c) = ((0x8140a28 & ~ 0xdfb52fec) << 0x1 - 0xd7a125c4 >> 0x3d < 0x48074a80 ? 1 : 0);  /* 0x100a374d0 */
    if (((0x8140a28 & ~ 0xdfb52fec) << 0x1 - 0xd7a125c4 >> 0x3d < 0x48074a80 ) goto L_100a37e2c;  /* 0x100a374e0 */
    goto L_100a374a0;  /* 0x100a374e0 */
    *(uint64_t *)(frame + 0x0) = dispatch_table_101d0b198[((v16_73bc | 0x206c8f93) + 0x3de79012 > 0x9562e793 ? 1 : 0)];  /* 0x100a374e4 */
    *(uint64_t *)(frame + 0x64c) = ((0x2d6d6fd59 & ~ 0xc0a3b93a - 0x4ed4c41bc) > 0x97d4b847 ? 1 : 0);  /* 0x100a3754c */
    uint64_t v14_7590 = (0xf756baab / 0xab0dd3aa) | 0xb17421b5 & ~ 0xb2491658 << 0x1 - (0xf756baab / 0xab0dd3aa) | 0xb17421b5 ^ 0xb2491658 ^ 0xee998e66;  /* 0x100a37590 */
    *(uint64_t *)(frame + 0x63c) = (v14_7590 < 0xfa98479a ? 1 : 0);  /* 0x100a3759c */
    if ((v14_7590 < 0xfa98479a ) goto L_100a375b0;  /* 0x100a375ac */
    goto L_100a37570;  /* 0x100a375ac */
    *(uint64_t *)(frame + 0x4ec) = 0;  /* 0x100a375c0 */
    goto *(0x8008824600a375dc);  /* unresolved indirect jump */  /* 0x100a375d0 */
    _objc_release(t_6a48);  /* 0x100a375d8 */
    /* 0x100a375fc: umull x8, w8, w9 */
    _objc_release(t_6a48);  /* 0x100a37620 */
    *(uint64_t *)(frame + 0x4dc) = ((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0);  /* 0x100a37624 */
    if (((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ) goto L_100a37638;  /* 0x100a37634 */
    goto L_100a375dc;  /* 0x100a37634 */
L_100a37638:;
    uint64_t v8_767c = (0xedba02ea / 0xf8599c1b) | 0xc0048bf2 & ~ (0xedba02ea / 0xf8599c1b) & ~ 0xc0048bf2 ^ 0xf9dd7372 + (0xedba02ea / 0xf8599c1b) | 0xc0048bf2 & ~ (0xedba02ea / 0xf8599c1b) & ~ 0xc0048bf2 & 0xf9dd7372;  /* 0x100a3767c */
    *(uint64_t *)(frame + 0x4bc) = (v8_767c != 0x28e163e8 ? 1 : 0);  /* 0x100a37690 */
    if ((v8_767c != 0x28e163e8 ) goto L_100a37e00;  /* 0x100a376a0 */
    goto L_100a37df8;  /* 0x100a376a0 */
    *(uint64_t *)(frame + 0x34c) = 0;  /* 0x100a376bc */
    goto *(0x8008824600a382c8);  /* unresolved indirect jump */  /* 0x100a376cc */
    return 0;  /* 0x100a376ec */
    *(uint64_t *)(frame + 0xffc) = 0x0;  /* 0x100a3775c */
    goto L_100a38330;  /* dispatch[0] */  /* 0x100a3776c */
L_100a37770:;
    *(uint64_t *)(frame + 0x11ac) = 0x1;  /* 0x100a377c4 */
    goto L_100a38228;  /* dispatch[1] */  /* 0x100a377d4 */
    *(uint64_t *)(frame + 0x17cc) = ((0x80a6b8f8 / 0xde611e42) + 0xd547699 | 0x80c00021 & 0xebe0a03b < 0x4a30d1e9 ? 1 : 0);  /* 0x100a37820 */
    if (((0x80a6b8f8 / 0xde611e42) + 0xd547699 | 0x80c00021 & 0xebe0a03b < 0x4a30d1e9 ) goto L_100a364f4;  /* 0x100a37830 */
    goto L_100a37834;  /* 0x100a37830 */
    *(uint64_t *)(frame + 0x17bc) = 0;  /* 0x100a37834 */
    goto *(0x8008824600a36508);  /* unresolved indirect jump */  /* 0x100a37844 */
    _objc_release(0x59480814);  /* 0x100a3784c */
    _objc_release(0x9101f00d);  /* 0x100a37854 */
    uint64_t v10_78c0 = (0x75ee09b2 & ~ 0x3d5fe369 - 0x75ee09b2 + 0x48b1eadb) & 0x36455af2 - 0x27f82952 + 0xded4b8b3 | ~ 0x5a9c1554 & (0x5a9c1554 | ~ (0x75ee09b2 & ~ 0x3d5fe369 - 0x75ee09b2 + 0x48b1eadb) & 0x36455af2 - 0x27f82952 + 0xded4b8b3);  /* 0x100a378c0 */
    *(uint64_t *)(frame + 0x15dc) = (v10_78c0 != 0x5eb22ae3 ? 1 : 0);  /* 0x100a378d4 */
    uint64_t v15_791c = (0xffe7f77f & ~ (0xfbe5f65f & ~ 0xfd26413b)) & ~ 0x98ac7bee * (0x98ac7bee & ~ (0xffe7f77f & ~ (0xfbe5f65f & ~ 0xfd26413b)));  /* 0x100a3791c */
    /* 0x100a3792c: umull x15, w14, w12 */
    uint64_t v14_7934 = (0xffe7f77f & ~ (0xfbe5f65f & ~ 0xfd26413b)) | 0x98ac7bee madd (0xffe7f77f & ~ (0xfbe5f65f & ~ 0xfd26413b)) & 0x98ac7bee - (v15_791c >> 0x20);  /* 0x100a37934 */
    *(uint64_t *)(frame + 0x15cc) = (0x28e42b95 < (v15_791c >> 0x20) + v14_7934 ? 1 : 0);  /* 0x100a37944 */
    if ((0x28e42b95 < (v15_791c >> 0x20) + v14_7934 ) goto L_100a378f0;  /* 0x100a37954 */
    goto L_100a3616c;  /* 0x100a37954 */
    *(uint64_t *)(frame + 0xc60) = 0;  /* 0x100a37958 */
    /* 0x100a3798c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf6c) = 0x1;  /* 0x100a379b4 */
    *(uint64_t *)(frame + 0xf5c) = 0x1;  /* 0x100a379c8 */
    goto L_100a38064;  /* dispatch[1] */  /* 0x100a379d8 */
    _objc_release(0xdbaa259a);  /* 0x100a379e0 */
    /* 0x100a37a24: umull x8, w8, w9 */
    _objc_release(0xdbaa259a);  /* 0x100a37a40 */
    *(uint64_t *)(frame + 0x101c) = 0x1;  /* 0x100a37a44 */
    goto L_100a376f0;  /* dispatch[1] */  /* 0x100a37a54 */
    /* 0x100a37ab4: umull x11, w11, w12 */
    uint64_t v11_7ae4 = ((0xff3c3bc7 & ~ (0xcf3c3147 & ~ 0x722c3b80)) & ~ 0x97184cb1 >> 0x3e - 0x6c0a6c34 - 0x47ff1077 + 0x6c0a6c34 < 0x4581d541 ? 1 : 0);  /* 0x100a37ae4 */
    *(uint64_t *)(frame + 0x10ac) = v11_7ae4;  /* 0x100a37ae8 */
    *(uint64_t *)(frame + 0x109c) = ((0x587d5beedbc9a927 & ~ 0xd684af6c) - (0xd684af6c & ~ 0x587d5beedbc9a927) < 0xe78b2a4f ? 1 : 0);  /* 0x100a37b40 */
    uint64_t v14_7b48 = dispatch_table_101d0b298[((0x587d5beedbc9a927 & ~ 0xd684af6c) - (0xd684af6c & ~ 0x587d5beedbc9a927) < 0xe78b2a4f ? 1 : 0)];  /* 0x100a37b48 */
    goto *(v14_7b48);  /* unresolved indirect jump */  /* 0x100a37b50 */
    id r_7b58 = [a0 taskIdentifier:0x3af1adf9 & ~ 0x4a873363];  /* 0x100a37b58 */
    *(uint64_t *)(frame + 0x108c) = 0x1;  /* 0x100a37bc0 */
    goto L_100a37e6c;  /* dispatch[1] */  /* 0x100a37bd0 */
    *(uint64_t *)(frame + 0xc60) = r_7b58;  /* 0x100a37bd4 */
    *(uint64_t *)(frame + 0x134c) = 0x1;  /* 0x100a37c1c */
    /* 0x100a37c58: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x133c) = ((0x5eaaaaf / 0x336ce1ee) | 0x99dc73b3 >> 0x3f | 0xcbb70db0 < 0x3a429e8 ? 1 : 0);  /* 0x100a37c6c */
    if (((0x5eaaaaf / 0x336ce1ee) | 0x99dc73b3 >> 0x3f | 0xcbb70db0 < 0x3a429e8 ) goto L_100a37c48;  /* 0x100a37c7c */
    goto L_100a376a4;  /* 0x100a37c7c */
    _objc_release(0x3a0ca855);  /* 0x100a37c84 */
    uint64_t v8_7ca8 = ((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0) & ~ 0x356a0514 | (0x356a0514 & ~ ((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0));  /* 0x100a37ca8 */
    uint64_t v9_7cac = ((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0) & ~ 0x24c4dd62 | (0x24c4dd62 & ~ ((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0));  /* 0x100a37cac */
    /* 0x100a37cbc: umull x8, w8, w9 */
    /* 0x100a37cd8: umull x8, w8, w9 */
    _objc_release(0x3a0ca855);  /* 0x100a37cf4 */
    *(uint64_t *)(frame + 0x160c) = ((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0);  /* 0x100a37cf8 */
    if (((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ) goto L_100a37848;  /* 0x100a37d08 */
    goto L_100a37c80;  /* 0x100a37d08 */
    _objc_release(((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0));  /* 0x100a37d10 */
    /* 0x100a37d44: umull x8, w8, w9 */
    _objc_release(((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0));  /* 0x100a37d68 */
    *(uint64_t *)(frame + 0x11fc) = ((0xb0f89e8e | ~ 0xea461530) >> 0x3b - 0x501 - 0x9b8 < 0xfbb3ed24 ? 1 : 0);  /* 0x100a37d6c */
    if (((0xb0f89e8e | ~ 0xea461530) >> 0x3b - 0x501 - 0x9b8 < 0xfbb3ed24 ) goto L_100a37d0c;  /* 0x100a37d7c */
    goto L_100a37d80;  /* 0x100a37d7c */
    *(uint64_t *)(frame + 0x11dc) = 0x1;  /* 0x100a37dbc */
    *(uint64_t *)(frame + 0x11cc) = 0x0;  /* 0x100a37de4 */
    goto L_100a37770;  /* dispatch[0] */  /* 0x100a37df4 */
    _objc_release(0x7cae5e2);  /* 0x100a37dfc */
    _objc_release(0x7cae5e2);  /* 0x100a37e14 */
    *(uint64_t *)(frame + 0x110c) = 0x0;  /* 0x100a37e18 */
    goto L_100a37df8;  /* dispatch[0] */  /* 0x100a37e28 */
    _objc_release(r_7b58);  /* 0x100a37e30 */
    *(uint64_t *)(frame + 0xfac) = 0;  /* 0x100a37e4c */
    goto *(0x8008824600a382c8);  /* unresolved indirect jump */  /* 0x100a37e5c */
    _objc_sync_exit(0xdbaa259a, @selector(taskIdentifier), 0x3af1adf9 & ~ 0x4a873363);  /* 0x100a37e68 */
    _objc_sync_exit(0xdbaa259a, @selector(taskIdentifier), 0x3af1adf9 & ~ 0x4a873363);  /* 0x100a37ed0 */
    *(uint64_t *)(frame + 0x107c) = ((0x26f305bdd5fcb56 & ~ 0x26f305b9c1fc352) < 0x3d1ae402 ? 1 : 0);  /* 0x100a37ed4 */
    if (((0x26f305bdd5fcb56 & ~ 0x26f305b9c1fc352) < 0x3d1ae402 ) goto L_100a37ee8;  /* 0x100a37ee4 */
    goto L_100a37e60;  /* 0x100a37ee4 */
    uint64_t v8_7f38 = (0x603eefcb / 0xe0cce525) | 0x8595f9d9 madd (0x603eefcb / 0xe0cce525) & 0x8595f9d9 & ~ 0x60474a47 - (0x60474a47 & ~ (0x603eefcb / 0xe0cce525) | 0x8595f9d9 madd (0x603eefcb / 0xe0cce525) & 0x8595f9d9);  /* 0x100a37f38 */
    *(uint64_t *)(frame + 0x105c) = ((v8_7f38 ^ 0xd686e5df) < 0x712ee0c3 ? 1 : 0);  /* 0x100a37f58 */
    if (((v8_7f38 ^ 0xd686e5df) < 0x712ee0c3 ) goto L_100a37f74;  /* 0x100a37f68 */
    goto L_100a37f6c;  /* 0x100a37f68 */
    _objc_release(0xdbaa259a);  /* 0x100a37f70 */
    _objc_release(0xdbaa259a);  /* 0x100a37fc4 */
    *(uint64_t *)(frame + 0x104c) = ((0x3de6fffe | ~ 0x1f242020a14ce38 + 0x1f2420210c536d7) > 0x79431d96 ? 1 : 0);  /* 0x100a37fc8 */
    if (((0x3de6fffe | ~ 0x1f242020a14ce38 + 0x1f2420210c536d7) > 0x79431d96 ) goto L_100a37f74;  /* 0x100a37fd8 */
    goto L_100a37fdc;  /* 0x100a37fd8 */
    _objc_setAssociatedObject(a0, 0x10207b320, 0xdbaa259a);  /* 0x100a37ff0 */
    /* 0x100a38018: umull x8, w8, w9 */
    uint64_t v8_803c = (0xe80b2f54 / 0x679315c4) >> 0x3a * 0x76eca35f & 0xa3609fe0 + (0xe80b2f54 / 0x679315c4) >> 0x3a * 0x76eca35f | 0xa3609fe0;  /* 0x100a3803c */
    *(uint64_t *)(frame + 0x102c) = (v8_803c > 0xb5513b8a ? 1 : 0);  /* 0x100a38050 */
    if ((v8_803c > 0xb5513b8a ) goto L_100a379dc;  /* 0x100a38060 */
    goto L_100a379e4;  /* 0x100a38060 */
    _objc_release(0xdbaa259a);  /* 0x100a38068 */
    _objc_release(a0);  /* 0x100a38070 */
    __Unwind_Resume(r_7b58, 0x10207b320, 0xdbaa259a);  /* 0x100a38078 */
    *(uint64_t *)(frame + 0xfcc) = 0x1;  /* 0x100a380b4 */
    *(uint64_t *)(frame + 0xfbc) = 0x1;  /* 0x100a38110 */
    goto L_100a376d0;  /* dispatch[1] */  /* 0x100a38120 */
    *(uint64_t *)(frame + 0x17dc) = 0x0;  /* 0x100a3812c */
    goto L_100a3616c;  /* dispatch[0] */  /* 0x100a3813c */
    /* 0x100a38168: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10cc) = 0x0;  /* 0x100a3818c */
    goto L_100a37a58;  /* dispatch[0] */  /* 0x100a3819c */
    *(uint64_t *)(frame + 0x17fc) = 0x1;  /* 0x100a381c4 */
    *(uint64_t *)(frame + 0x17ec) = ((0x8908a12 | (0x18197ba809f0aa12 & ~ 0x4c93db97)) < 0x8a3b01a6 ? 1 : 0);  /* 0x100a3820c */
    if (((0x8908a12 | (0x18197ba809f0aa12 & ~ 0x4c93db97)) < 0x8a3b01a6 ) goto L_100a381d8;  /* 0x100a3821c */
    goto L_100a38124;  /* 0x100a3821c */
    _objc_release(((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0));  /* 0x100a38224 */
    uint64_t v8_824c = ((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0) & ~ 0x7746c79f | (0x7746c79f & ~ ((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0));  /* 0x100a3824c */
    uint64_t v11_8250 = ((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0) & ~ 0x320940e7 | (0x320940e7 & ~ ((v8_7ca8 ^ v9_7cac) >> 0x3e - 0xff60e31c + 0x1d26cf5b6 >> 0x3f < 0xf7a219c4 ? 1 : 0));  /* 0x100a38250 */
    uint64_t v8_8270 = (v8_824c ^ v11_8250) | ~ (0x7746c79f | ~ 0x320940e7) | 0x42a814d0 & ~ (v8_824c ^ v11_8250) | ~ (0x7746c79f | ~ 0x320940e7) ^ 0x42a814d0;  /* 0x100a38270 */
    _objc_release(((0x58ee1788 / 0xf9b29b5c) - 0xd30c129a >> 0x3a | ~ 0xff60e31c != 0x9fcbaf18 ? 1 : 0));  /* 0x100a382a0 */
    *(uint64_t *)(frame + 0x119c) = ((v8_8270 - 0xea237c07) & 0xd945eeca < 0x8f931b37 ? 1 : 0);  /* 0x100a382a4 */
    if (((v8_8270 - 0xea237c07) & 0xd945eeca < 0x8f931b37 ) goto L_100a36488;  /* 0x100a382b4 */
    goto L_100a38220;  /* 0x100a382b4 */
    uint64_t t_82bc = (uint64_t)_objc_sync_exit(0xdbaa259a, 0x10207b320, 0xdbaa259a);  /* 0x100a382bc */
    _objc_release(0xdbaa259a);  /* 0x100a382c4 */
    uint64_t v8_82e4 = ((0x26f305bdd5fcb56 & ~ 0x26f305b9c1fc352) < 0x3d1ae402 ? 1 : 0) + 0x17a080cc - (0x17a080cc & ((0x26f305bdd5fcb56 & ~ 0x26f305b9c1fc352) < 0x3d1ae402 ? 1 : 0));  /* 0x100a382e4 */
    uint64_t v24_8300 = ((v8_82e4 - 0xe215a958) | ~ ((0x3de6fffe | ~ 0x1f242020a14ce38 + 0x1f2420210c536d7) > 0x79431d96 ? 1 : 0) == 0x49767f69 ? 1 : 0);  /* 0x100a38300 */
    uint64_t t_8308 = (uint64_t)_objc_sync_exit(0xdbaa259a, 0x10207b320, 0xdbaa259a);  /* 0x100a38308 */
    _objc_release(0xdbaa259a);  /* 0x100a38310 */
    *(uint64_t *)(frame + 0xf9c) = v24_8300;  /* 0x100a38314 */
    goto *(dispatch_101d0b358[v24_8300]);  /* table 101d0b358, 64 entries; first: 0x100a38064, 0x100a382b8, 0x100a379c0, 0x100a379c0, 0x100a379c0, 0x100a38064 ... */  /* 0x100a38324 */
    _objc_release(a0);  /* 0x100a3832c */
    _objc_release(a0);  /* 0x100a38370 */
    *(uint64_t *)(frame + 0xfec) = ((0xcbfcb76f | ~ 0xe215a958) ^ 0xf7d8f9a7 + 0xdbaa259a < 0xca6b9990 ? 1 : 0);  /* 0x100a38374 */
    if (((0xcbfcb76f | ~ 0xe215a958) ^ 0xf7d8f9a7 + 0xdbaa259a < 0xca6b9990 ) goto L_100a3807c;  /* 0x100a38384 */
    goto L_100a38328;  /* 0x100a38384 */
    /* 0x100a383a8: umull x10, w10, w11 */
    uint64_t v10_83c4 = (dispatch_table_101d0b318[((0xcbfcb76f | ~ 0xe215a958) ^ 0xf7d8f9a7 + 0xdbaa259a < 0xca6b9990 ? 1 : 0)]) & ~ 0x0 | (0x0 & ~ (dispatch_table_101d0b318[((0xcbfcb76f | ~ 0xe215a958) ^ 0xf7d8f9a7 + 0xdbaa259a < 0xca6b9990 ? 1 : 0)]));  /* 0x100a383c4 */
    uint64_t v12_83c8 = (dispatch_table_101d0b318[((0xcbfcb76f | ~ 0xe215a958) ^ 0xf7d8f9a7 + 0xdbaa259a < 0xca6b9990 ? 1 : 0)]) & ~ 0xca6b9990 | (0xca6b9990 & ~ (dispatch_table_101d0b318[((0xcbfcb76f | ~ 0xe215a958) ^ 0xf7d8f9a7 + 0xdbaa259a < 0xca6b9990 ? 1 : 0)]));  /* 0x100a383c8 */
    *(uint64_t *)(frame + 0xbbc) = ((v10_83c4 ^ v12_83c8) | ~ (0x0 | ~ 0xca6b9990) | 0x6aab74e2 != 0x370381c ? 1 : 0);  /* 0x100a383f8 */
    if (((v10_83c4 ^ v12_83c8) | ~ (0x0 | ~ 0xca6b9990) | 0x6aab74e2 != 0x370381c ) goto L_100a381a0;  /* 0x100a38408 */
    goto L_100a38388;  /* 0x100a38408 */
}

// ---- 0x100a3840c..0x100a38660 (149 insns) ----
uint64_t sub_100a3840c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_84d0;
    uint64_t t_852c;
    uint64_t v23_8620;
    uint64_t v8_8514;
    uint64_t v8_85b8;
L_100a3840c:;
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100a38438 */
    *(uint64_t *)(frame + 0x70) = 0x503f;  /* 0x100a38440 */
    _objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100a38448 */
    *(uint64_t *)(frame + 0x64) = 0x101d0b388;  /* 0x100a38458 */
    *(uint64_t *)(frame + 0x54) = 0x101d0b398;  /* 0x100a38464 */
    *(uint64_t *)(frame + 0x40) = 0x5042;  /* 0x100a38470 */
    *(uint64_t *)(frame + 0x34) = 0x101d0b3a8;  /* 0x100a3847c */
    *(uint64_t *)(frame + 0x24) = 0x101d0b3b8;  /* 0x100a38488 */
    *(uint64_t *)(frame + 0x10) = 0x5040;  /* 0x100a38494 */
    *(uint64_t *)(frame + 0x0) = 0x5043;  /* 0x100a384a0 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100a384b8 */
    goto *(0x8008627b00a384dc);  /* unresolved indirect jump */  /* 0x100a384c8 */
    uint64_t t_84d0 = (uint64_t)_objc_retain(x21);  /* 0x100a384d0 */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100a384d8 */
    uint64_t v8_8514 = (0xa253b222 & ~ 0x2fcd197c) << 0x1 - 0x8d9eab5e | 0x744c8842 & ~ 0xcd6c5351 - (0xcd6c5351 & ~ (0xa253b222 & ~ 0x2fcd197c) << 0x1 - 0x8d9eab5e | 0x744c8842);  /* 0x100a38514 */
    uint64_t t_852c = (uint64_t)_objc_retain(x21);  /* 0x100a3852c */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100a38534 */
    *(uint64_t *)(frame + 0x50) = (v8_8514 == 0x3ef687ad ? 1 : 0);  /* 0x100a38538 */
    if ((v8_8514 == 0x3ef687ad ) goto L_100a384dc;  /* 0x100a38548 */
    goto L_100a3854c;  /* 0x100a38548 */
    uint64_t v8_85b8 = ((0x516ee5e7 & ~ (0x8993021d & ~ 0x57bc809) | ~ 0xfdf78aff) + (0x516ee5e7 | ~ (0x8993021d & ~ 0x57bc809) | ~ 0xfdf78aff) > 0x7c8005b1 ? 1 : 0);  /* 0x100a385b8 */
    *(uint64_t *)(frame + 0x30) = v8_85b8;  /* 0x100a385bc */
    goto *(dispatch_101d0b3a8[v8_85b8]);  /* table 101d0b3a8, 64 entries; first: 0x100a385d0, 0x100a385e0, 0x100a385e0, 0x100a38648, 0x100a38788, 0x100a38790 ... */  /* 0x100a385cc */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x7);  /* 0x100a385dc */
    /* 0x100a38600: umull x8, w8, w9 */
    uint64_t v23_8620 = ((0x940ea461 / 0xc38e3032 + 0x7e5f7e87) >> 0x3d + (0x1b56365e | ~ (0x940ea461 / 0xc38e3032 + 0x7e5f7e87) >> 0x3d) + 0x1 < 0xcfff87ff ? 1 : 0);  /* 0x100a38620 */
    __Block_object_assign(a0 + 0x38, *(uint64_t *)(a1 + 0x38), 0x7);  /* 0x100a38630 */
    *(uint64_t *)(frame + 0x20) = v23_8620;  /* 0x100a38634 */
    goto *(dispatch_101d0b3b8[v23_8620]);  /* table 101d0b3b8, 64 entries; first: 0x100a385e0, 0x100a38648, 0x100a38788, 0x100a38790, 0x100a38790, 0x100a387f8 ... */  /* 0x100a38644 */
    return 0;  /* 0x100a3865c */
}

// ---- 0x100a38660..0x100a38a58 (254 insns) ----
uint64_t sub_100a38660(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t v10_8858;
    uint64_t v8_885c;
    uint64_t v8_88fc;
    uint64_t v8_8988;
    uint64_t v8_89c8;
    uint64_t v8_8a00;
    uint64_t v8_8a4c;
L_100a38660:;
    *(uint64_t *)(frame + 0xa4) = 0x101d0b3c8;  /* 0x100a3868c */
    /* 0x100a386bc: umull x10, w9, w10 */
    /* 0x100a386d4: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x100a386e8 */
    *(uint64_t *)(frame + 0x94) = 0x101d0b3d8;  /* 0x100a38700 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100a38704 */
    *(uint64_t *)(frame + 0x80) = 0x5049;  /* 0x100a3870c */
    *(uint64_t *)(frame + 0x74) = 0x101d0b3e8;  /* 0x100a38718 */
    *(uint64_t *)(frame + 0x64) = 0x101d0b3f8;  /* 0x100a38724 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100a38728 */
    *(uint64_t *)(frame + 0x50) = 0x504c;  /* 0x100a38730 */
    *(uint64_t *)(frame + 0x44) = 0x101d0b408;  /* 0x100a3873c */
    *(uint64_t *)(frame + 0x34) = 0x101d0b418;  /* 0x100a38748 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100a3874c */
    *(uint64_t *)(frame + 0x20) = 0x5047;  /* 0x100a38754 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100a38768 */
    *(uint64_t *)(frame + 0x10) = 0x504a;  /* 0x100a38770 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100a38774 */
    *(uint64_t *)(frame + 0x0) = 0x504d;  /* 0x100a3877c */
    goto L_100a38790;  /* dispatch[1] */  /* 0x100a38784 */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100a3878c */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100a387dc */
    *(uint64_t *)(frame + 0x90) = ((0x177f6a9b2 & ~ 0xba2926b7) - (0xba2926b7 & ~ 0x177f6a9b2) > 0x40373c1c ? 1 : 0);  /* 0x100a387e4 */
    if (((0x177f6a9b2 & ~ 0xba2926b7) - (0xba2926b7 & ~ 0x177f6a9b2) > 0x40373c1c ) goto L_100a387f8;  /* 0x100a387f4 */
    goto L_100a38790;  /* 0x100a387f4 */
    uint64_t v10_8858 = 0x8fa76ce & ~ (0x6380100 | ~ (0xef8434b | ~ 0x373c1984)) | 0x38febd3d madd (0x6380100 | ~ (0xef8434b | ~ 0x373c1984)) & 0x38febd3d;  /* 0x100a38858 */
    uint64_t v8_885c = (0x6380100 | ~ (0xef8434b | ~ 0x373c1984)) | 0x38febd3d madd (0x6380100 | ~ (0xef8434b | ~ 0x373c1984)) & 0x38febd3d & ~ 0x8fa76ce;  /* 0x100a3885c */
    /* 0x100a3886c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x70) = (0xf1fa63d3 < (v10_8858 | v8_885c) - 0x0 + 0x0 ? 1 : 0);  /* 0x100a3888c */
    if ((0xf1fa63d3 < (v10_8858 | v8_885c) - 0x0 + 0x0 ) goto L_100a389d4;  /* 0x100a3889c */
    goto L_100a389e4;  /* 0x100a3889c */
    return 0;  /* 0x100a388b4 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100a388bc */
    uint64_t v8_88fc = (0xf3fd892a | ~ (0x10a06280 | (0x79a4e3a0 & ~ 0x94e36287))) madd (0xf3fd892a & ~ (0x10a06280 | (0x79a4e3a0 & ~ 0x94e36287)));  /* 0x100a388fc */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x100a38924 */
    *(uint64_t *)(frame + 0x120) = ((v8_88fc + (v8_88fc ^ w20)) - (v8_88fc & ~ w20) != 0x5a0ba119 ? 1 : 0);  /* 0x100a38928 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + ((v8_88fc + (v8_88fc ^ w20)) - (v8_88fc & ~ w20) != 0x5a0ba119 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a38938 */
    uint64_t v8_8988 = (0xa68c3ea7 & ~ 0xff170d60) | (0xff170d60 & ~ 0xa68c3ea7) ^ (0xa68c3ea7 & ~ 0xb9cb5ca1) | (0xb9cb5ca1 & ~ 0xa68c3ea7) + 0xf7718838;  /* 0x100a38988 */
    *(uint64_t *)(frame + 0x130) = ((v8_8988 & ~ 0x4c27668e) - (0x4c27668e & ~ v8_8988) | ~ 0xbb3cae98 == 0xfb2423c4 ? 1 : 0);  /* 0x100a389c0 */
    uint64_t v8_89c8 = *(uint64_t *)((*(uint64_t *)(frame + 0x134)) + ((v8_8988 & ~ 0x4c27668e) - (0x4c27668e & ~ v8_8988) | ~ 0xbb3cae98 == 0xfb2423c4 ? 1 : 0));  /* 0x100a389c8 */
    goto *(v8_89c8);  /* unresolved indirect jump */  /* 0x100a389d0 */
    _objc_release(0xa7b1e494);  /* 0x100a389d8 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100a389e0 */
    uint64_t v8_8a00 = ((v8_88fc + (v8_88fc ^ w20)) - (v8_88fc & ~ w20) != 0x5a0ba119 ? 1 : 0) + 0x8e12ec90 - ((v8_88fc + (v8_88fc ^ w20)) - (v8_88fc & ~ w20) != 0x5a0ba119 ? 1 : 0) & 0x8e12ec90;  /* 0x100a38a00 */
    _objc_release(0xa7b1e494);  /* 0x100a38a38 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100a38a40 */
    *(uint64_t *)(frame + 0x150) = ((v8_8a00 + 0x441be284) | 0x7341668b madd (v8_8a00 + 0x441be284) & 0x7341668b < 0x67b1abdb ? 1 : 0);  /* 0x100a38a44 */
    uint64_t v8_8a4c = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((v8_8a00 + 0x441be284) | 0x7341668b madd (v8_8a00 + 0x441be284) & 0x7341668b < 0x67b1abdb ? 1 : 0));  /* 0x100a38a4c */
    goto *(v8_8a4c);  /* unresolved indirect jump */  /* 0x100a38a54 */
}

// ---- 0x100a38a58..0x100a3a028 (1396 insns) ----
uint64_t sub_100a38a58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4b0];
    uint64_t r_904c;
    uint64_t r_9640;
    uint64_t r_9750;
    uint64_t r_9864;
    uint64_t t_9dc8;
    uint64_t t_9dd0;
    uint64_t t_9dd8;
    uint64_t t_9e44;
    uint64_t t_9e4c;
    uint64_t t_9e54;
    uint64_t t_9e98;
    uint64_t t_9ea0;
    uint64_t t_9ea8;
    uint64_t t_9eb0;
    uint64_t t_9ebc;
    uint64_t t_9f58;
    uint64_t t_9f60;
    uint64_t t_9f68;
    uint64_t t_9f70;
    uint64_t t_9f7c;
    uint64_t t_9fc0;
    uint64_t t_a010;
    uint64_t v0_9ec0;
    uint64_t v0_9ec8;
    uint64_t v0_9ed0;
    uint64_t v0_9ed8;
    uint64_t v0_9f80;
    uint64_t v0_9f88;
    uint64_t v0_9f90;
    uint64_t v0_9f98;
    uint64_t v10_91d0;
    uint64_t v10_9980;
    uint64_t v10_9d70;
    uint64_t v11_96a4;
    uint64_t v12_9538;
    uint64_t v14_9024;
    uint64_t v14_9bb0;
    uint64_t v15_9578;
    uint64_t v15_9590;
    uint64_t v15_9ba4;
    uint64_t v8_9158;
    uint64_t v8_9a5c;
    uint64_t v8_9d4c;
    uint64_t v8_9d6c;
    uint64_t v8_9d7c;
    uint64_t v8_9e18;
    uint64_t v8_9fb4;
    uint64_t v8_a018;
    uint64_t v9_8f38;
    uint64_t v9_91dc;
    uint64_t v9_9498;
L_100a38a58:;
    *(uint64_t *)(frame + 0x4a0) = 0x101d0b428;  /* 0x100a38a9c */
    *(uint64_t *)(frame + 0x49c) = ((0xffffffff & ~ 0xff7b9757) > 0x191c111f ? 1 : 0);  /* 0x100a38af8 */
    *(uint64_t *)(frame + 0x490) = 0x101d0b438;  /* 0x100a38b08 */
    *(uint64_t *)(frame + 0x480) = 0x101c73840;  /* 0x100a38b14 */
    *(uint64_t *)(frame + 0x47c) = 0x5054;  /* 0x100a38b1c */
    *(uint64_t *)(frame + 0x470) = 0x101d0b448;  /* 0x100a38b30 */
    *(uint64_t *)(frame + 0x460) = 0x101d0b458;  /* 0x100a38b34 */
    *(uint64_t *)(frame + 0x450) = 0x101c73840;  /* 0x100a38b38 */
    *(uint64_t *)(frame + 0x44c) = 0x5057;  /* 0x100a38b48 */
    *(uint64_t *)(frame + 0x440) = 0x101d0b468;  /* 0x100a38b4c */
    *(uint64_t *)(frame + 0x430) = 0x101d0b478;  /* 0x100a38b58 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100a38b5c */
    *(uint64_t *)(frame + 0x41c) = 0x505b;  /* 0x100a38b64 */
    *(uint64_t *)(frame + 0x410) = 0x101d0b488;  /* 0x100a38b78 */
    *(uint64_t *)(frame + 0x400) = 0x101d0b498;  /* 0x100a38b7c */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100a38b80 */
    *(uint64_t *)(frame + 0x3ec) = 0x505e;  /* 0x100a38b90 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d0b4a8;  /* 0x100a38b94 */
    *(uint64_t *)(frame + 0x3d0) = 0x101d0b4b8;  /* 0x100a38ba8 */
    *(uint64_t *)(frame + 0x3c0) = 0x101d0b4c8;  /* 0x100a38bac */
    *(uint64_t *)(frame + 0x3b0) = 0x101d0b4d8;  /* 0x100a38bb8 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c73840;  /* 0x100a38bbc */
    *(uint64_t *)(frame + 0x39c) = 0x5064;  /* 0x100a38bc4 */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100a38bc8 */
    *(uint64_t *)(frame + 0x38c) = 0x5065;  /* 0x100a38bd8 */
    *(uint64_t *)(frame + 0x380) = 0x101d0b4e8;  /* 0x100a38bdc */
    *(uint64_t *)(frame + 0x370) = 0x101d0b4f8;  /* 0x100a38bf0 */
    *(uint64_t *)(frame + 0x360) = 0x101d0b508;  /* 0x100a38bf4 */
    *(uint64_t *)(frame + 0x350) = 0x101d0b518;  /* 0x100a38c00 */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100a38c14 */
    *(uint64_t *)(frame + 0x33c) = 0x506b;  /* 0x100a38c1c */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100a38c20 */
    *(uint64_t *)(frame + 0x32c) = 0x506c;  /* 0x100a38c28 */
    *(uint64_t *)(frame + 0x320) = 0x101d0b528;  /* 0x100a38c34 */
    *(uint64_t *)(frame + 0x310) = 0x101d0b538;  /* 0x100a38c40 */
    *(uint64_t *)(frame + 0x300) = 0x101c73840;  /* 0x100a38c44 */
    *(uint64_t *)(frame + 0x2fc) = 0x5071;  /* 0x100a38c4c */
    *(uint64_t *)(frame + 0x2f0) = 0x101d0b548;  /* 0x100a38c58 */
    *(uint64_t *)(frame + 0x2e0) = 0x101d0b558;  /* 0x100a38c64 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100a38c68 */
    *(uint64_t *)(frame + 0x2cc) = 0x5075;  /* 0x100a38c70 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100a38c74 */
    *(uint64_t *)(frame + 0x2bc) = 0x5076;  /* 0x100a38c7c */
    *(uint64_t *)(frame + 0x2b0) = 0x101d0b568;  /* 0x100a38c88 */
    *(uint64_t *)(frame + 0x2a0) = 0x101d0b578;  /* 0x100a38c94 */
    *(uint64_t *)(frame + 0x290) = 0x101d0b588;  /* 0x100a38ca0 */
    *(uint64_t *)(frame + 0x280) = 0x101d0b598;  /* 0x100a38cac */
    *(uint64_t *)(frame + 0x270) = 0x101d0b5a8;  /* 0x100a38cb8 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100a38cbc */
    *(uint64_t *)(frame + 0x25c) = 0x507c;  /* 0x100a38cc4 */
    *(uint64_t *)(frame + 0x250) = 0x101d0b5b8;  /* 0x100a38cd0 */
    *(uint64_t *)(frame + 0x240) = 0x101d0b5c8;  /* 0x100a38cdc */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100a38ce0 */
    *(uint64_t *)(frame + 0x22c) = 0x5085;  /* 0x100a38ce8 */
    *(uint64_t *)(frame + 0x220) = 0x101d0b5d8;  /* 0x100a38cf4 */
    *(uint64_t *)(frame + 0x210) = 0x101d0b5e8;  /* 0x100a38d00 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100a38d04 */
    *(uint64_t *)(frame + 0x1fc) = 0x5082;  /* 0x100a38d0c */
    *(uint64_t *)(frame + 0x1f0) = 0x101d0b5f8;  /* 0x100a38d18 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d0b608;  /* 0x100a38d24 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100a38d28 */
    *(uint64_t *)(frame + 0x1cc) = 0x5085;  /* 0x100a38d2c */
    *(uint64_t *)(frame + 0x1c0) = 0x101d0b618;  /* 0x100a38d38 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d0b628;  /* 0x100a38d44 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100a38d48 */
    *(uint64_t *)(frame + 0x19c) = 0x5088;  /* 0x100a38d50 */
    *(uint64_t *)(frame + 0x190) = 0x101d0b638;  /* 0x100a38d5c */
    *(uint64_t *)(frame + 0x180) = 0x101d0b648;  /* 0x100a38d68 */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100a38d6c */
    *(uint64_t *)(frame + 0x16c) = 0x508b;  /* 0x100a38d74 */
    *(uint64_t *)(frame + 0x160) = 0x101d0b658;  /* 0x100a38d80 */
    *(uint64_t *)(frame + 0x150) = 0x101d0b668;  /* 0x100a38d8c */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100a38d90 */
    *(uint64_t *)(frame + 0x13c) = 0x5052;  /* 0x100a38d98 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100a38d9c */
    *(uint64_t *)(frame + 0x12c) = 0x5055;  /* 0x100a38da4 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100a38da8 */
    *(uint64_t *)(frame + 0x11c) = 0x5059;  /* 0x100a38db0 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100a38db4 */
    *(uint64_t *)(frame + 0x10c) = 0x505c;  /* 0x100a38dbc */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100a38dc0 */
    *(uint64_t *)(frame + 0xfc) = 0x505f;  /* 0x100a38dc8 */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100a38dcc */
    *(uint64_t *)(frame + 0xec) = 0x5062;  /* 0x100a38dd4 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100a38dd8 */
    *(uint64_t *)(frame + 0xdc) = 0x5066;  /* 0x100a38de0 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100a38de4 */
    *(uint64_t *)(frame + 0xcc) = 0x5069;  /* 0x100a38dec */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100a38df0 */
    *(uint64_t *)(frame + 0xbc) = 0x506d;  /* 0x100a38df8 */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100a38dfc */
    *(uint64_t *)(frame + 0xac) = 0x5072;  /* 0x100a38e04 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100a38e08 */
    *(uint64_t *)(frame + 0x9c) = 0x5077;  /* 0x100a38e10 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100a38e14 */
    *(uint64_t *)(frame + 0x8c) = 0x507a;  /* 0x100a38e1c */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100a38e20 */
    *(uint64_t *)(frame + 0x7c) = 0x507d;  /* 0x100a38e28 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100a38e2c */
    *(uint64_t *)(frame + 0x6c) = 0x5080;  /* 0x100a38e34 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100a38e38 */
    *(uint64_t *)(frame + 0x5c) = 0x5083;  /* 0x100a38e40 */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100a38e44 */
    *(uint64_t *)(frame + 0x4c) = 0x5086;  /* 0x100a38e4c */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100a38e50 */
    *(uint64_t *)(frame + 0x3c) = 0x5089;  /* 0x100a38e58 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100a38e5c */
    *(uint64_t *)(frame + 0x2c) = 0x508c;  /* 0x100a38e64 */
    if (((0xffffffff & ~ 0xff7b9757) > 0x191c111f ) goto L_100a39dbc;  /* 0x100a38e6c */
    goto L_100a39de4;  /* 0x100a38e6c */
    /* 0x100a38eb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40c) = ((0x298678500 & ~ 0x42745f48 - 0x5727b5f48) >> 0x3b > 0x50e2aa9c ? 1 : 0);  /* 0x100a38ed0 */
    if (((0x298678500 & ~ 0x42745f48 - 0x5727b5f48) >> 0x3b > 0x50e2aa9c ) goto L_100a392e4;  /* 0x100a38ee0 */
    goto L_100a392e4;  /* 0x100a38ee0 */
    /* 0x100a38f18: umull x9, w9, w10 */
    uint64_t v9_8f38 = ((0x60ea279a / 0xf72ad630) | 0xb4511bc8 madd (0x60ea279a / 0xf72ad630) & 0xb4511bc8 >> 0x3d | 0x136179f8 > 0x6475d9c2 ? 1 : 0);  /* 0x100a38f38 */
    *(uint64_t *)(frame + 0x3ac) = v9_8f38;  /* 0x100a38f3c */
    goto *(dispatch_101d0b4d8[v9_8f38]);  /* table 101d0b4d8, 64 entries; first: 0x100a38f50, 0x100a38ee4, 0x100a38ffc, 0x100a38ffc, 0x100a39044, 0x100a38ffc ... */  /* 0x100a38f4c */
    /* 0x100a38fc0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x37c) = 0x0;  /* 0x100a38fd8 */
    /* 0x100a39020: umull x14, w14, w12 */
    uint64_t v14_9024 = (0x9d38e60c / 0x38de2a90) + 0x8b5af2da | ~ 0x527661d9 & (0x9d38e60c / 0x38de2a90) + 0x8b5af2da | 0x527661d9 >> 0x4 >> 0x38;  /* 0x100a39024 */
    *(uint64_t *)(frame + 0x36c) = (v14_9024 > 0xef27e2e2 ? 1 : 0);  /* 0x100a39030 */
    if ((v14_9024 > 0xef27e2e2 ) goto L_100a38ffc;  /* 0x100a39040 */
    goto L_100a39044;  /* 0x100a39040 */
    id r_904c = objc_msgSend(a0, x22);  /* 0x100a3904c */
    *(uint64_t *)(frame + 0x35c) = 0x0;  /* 0x100a390b4 */
    goto L_100a39af0;  /* dispatch[0] */  /* 0x100a390c8 */
    _objc_release(a3);  /* 0x100a390d4 */
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x100a390dc */
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x100a390e4 */
    _objc_release(a0);  /* 0x100a390ec */
    __Unwind_Resume(r_904c, x22, ((*(uint64_t *)(frame + 0x18)) == 0x0 ? *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)) : *(uint64_t *)(frame + 0x18)));  /* 0x100a390f4 */
    *(uint64_t *)(frame + 0x28c) = (dispatch_table_101d0b508[0x0] == 0x1 ? 1 : 0);  /* 0x100a39100 */
    if ((dispatch_table_101d0b508[0x0] == 0x1 ) goto L_100a3918c;  /* 0x100a39110 */
    goto L_100a39114;  /* 0x100a39110 */
    uint64_t v8_9158 = (0xdde0e32a & ~ (0x5c42098 & ~ 0x7c751b05 - 0x7f755c35)) | (0x5c42098 & ~ 0x7c751b05 - 0x7f755c35) & ~ 0xdde0e32a | 0xa29afc08;  /* 0x100a39158 */
    *(uint64_t *)(frame + 0x27c) = ((v8_9158 + 0xe39de8b3) < 0x5ad4c3d8 ? 1 : 0);  /* 0x100a39178 */
    if (((v8_9158 + 0xe39de8b3) < 0x5ad4c3d8 ) goto L_100a39fc0;  /* 0x100a39188 */
    goto L_100a39fc4;  /* 0x100a39188 */
    *(uint64_t *)(frame + 0x21c) = 0x1;  /* 0x100a39198 */
    goto *(0x8008873700a391ac);  /* unresolved indirect jump */  /* 0x100a391a8 */
    uint64_t v10_91d0 = (0x3e979936 & ~ 0xa3984152) - (0xa3984152 & ~ 0x3e979936) & ~ 0xb0c438f1 * (0xb0c438f1 & ~ (0x3e979936 & ~ 0xa3984152) - (0xa3984152 & ~ 0x3e979936));  /* 0x100a391d0 */
    uint64_t v9_91dc = (0x3e979936 & ~ 0xa3984152) - (0xa3984152 & ~ 0x3e979936) | 0xb0c438f1 madd (0x3e979936 & ~ 0xa3984152) - (0xa3984152 & ~ 0x3e979936) & 0xb0c438f1;  /* 0x100a391dc */
    *(uint64_t *)(frame + 0x20c) = ((v9_91dc ^ 0x2848033) & 0xa8fbc33 == 0x8cb37413 ? 1 : 0);  /* 0x100a39208 */
    if (((v9_91dc ^ 0x2848033) & 0xa8fbc33 == 0x8cb37413 ) goto L_100a391ac;  /* 0x100a39218 */
    goto L_100a3921c;  /* 0x100a39218 */
    /* 0x100a39248: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1ec) = 0x1;  /* 0x100a39288 */
    /* 0x100a392c0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1dc) = ((0xd9a9211a / 0x3cbdcb04) & 0xf23a9d70 | 0x3c7b8aeb >> 0x3f < 0x2f064b2 ? 1 : 0);  /* 0x100a392d0 */
    if (((0xd9a9211a / 0x3cbdcb04) & 0xf23a9d70 | 0x3c7b8aeb >> 0x3f < 0x2f064b2 ) goto L_100a395b0;  /* 0x100a392e0 */
    goto L_100a392ac;  /* 0x100a392e0 */
    *(uint64_t *)(frame + 0x3fc) = 0x0;  /* 0x100a3933c */
    goto L_100a392e4;  /* dispatch[0] */  /* 0x100a3934c */
    *(uint64_t *)(frame + 0x3dc) = ((0xfefebfbb | ~ 0xe1814134) == 0xc5f15724 ? 1 : 0);  /* 0x100a393b4 */
    *(uint64_t *)(frame + 0x3cc) = 0x0;  /* 0x100a39424 */
    goto L_100a39438;  /* dispatch[0] */  /* 0x100a39434 */
    _objc_alloc(0x4008000000000212, x22, ((*(uint64_t *)(frame + 0x18)) == 0x0 ? *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)) : *(uint64_t *)(frame + 0x18)));  /* 0x100a39438 */
    uint64_t v9_9498 = (0xf1366301 | ~ (0x98ef35bb | ~ 0x276c3faa)) madd (0xf1366301 & ~ (0x98ef35bb | ~ 0x276c3faa)) & ~ 0xefed9f1e | ~ (0xf1366301 | ~ (0x98ef35bb | ~ 0x276c3faa)) madd (0xf1366301 & ~ (0x98ef35bb | ~ 0x276c3faa)) | ~ 0xefed9f1e;  /* 0x100a39498 */
    *(uint64_t *)(frame + 0x3bc) = ((0xd43b3ec4 | ~ v9_9498) < 0x95b14bde ? 1 : 0);  /* 0x100a394b8 */
    if (((0xd43b3ec4 | ~ v9_9498) < 0x95b14bde ) goto L_100a38ee4;  /* 0x100a394c8 */
    goto L_100a38ee4;  /* 0x100a394c8 */
    uint64_t v12_9538 = ((0x75489ebb & ~ (0x5f7205ba / 0x8eade80d)) | (0x5f7205ba / 0x8eade80d) & ~ 0x75489ebb ^ 0x820804 | 0xd77df6fb < 0x835fd697 ? 1 : 0);  /* 0x100a39538 */
    *(uint64_t *)(frame + 0x24c) = v12_9538;  /* 0x100a3953c */
    uint64_t v15_9578 = (0xea491096 & ~ (0x5208333d & ~ 0xa33dbbce)) | (0x5208333d & ~ 0xa33dbbce) & ~ 0xea491096 ^ (0xea491096 & ~ 0xec499a8d) | (0xec499a8d & ~ 0xea491096);  /* 0x100a39578 */
    uint64_t v15_9590 = (0x2a147f89 & ~ (0x1e74fa1f & ~ v15_9578) | (v15_9578 & ~ 0x1e74fa1f)) | (0x1e74fa1f & ~ v15_9578) | (v15_9578 & ~ 0x1e74fa1f) & ~ 0x2a147f89;  /* 0x100a39590 */
    *(uint64_t *)(frame + 0x23c) = (v15_9590 == 0xbab7cb6b ? 1 : 0);  /* 0x100a3959c */
    if ((v15_9590 == 0xbab7cb6b ) goto L_100a39550;  /* 0x100a395ac */
    goto L_100a395b0;  /* 0x100a395ac */
    *(uint64_t *)(frame + 0x1bc) = ((0x15476800 / 0xf644f788) + 0x69dac34f ^ 0xa6ccde26 > 0x65a6fd2d ? 1 : 0);  /* 0x100a39604 */
    if (((0x15476800 / 0xf644f788) + 0x69dac34f ^ 0xa6ccde26 > 0x65a6fd2d ) goto L_100a39be8;  /* 0x100a39620 */
    goto L_100a39bd4;  /* 0x100a39620 */
    _objc_alloc(0xec499a8d & ~ 0xea491096, x22, ((*(uint64_t *)(frame + 0x18)) == 0x0 ? *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)) : *(uint64_t *)(frame + 0x18)));  /* 0x100a39628 */
    id r_9640 = objc_msgSend(0, x22);  /* 0x100a39640 */
    _objc_release(*(uint64_t *)(frame + 0x10));  /* 0x100a3964c */
    uint64_t v11_96a4 = (0x6312015f & ~ 0x108659c5) << 0x1 - 0x7394589a | ~ 0xd5993ad6 & (0xd5993ad6 | ~ (0x6312015f & ~ 0x108659c5) << 0x1 - 0x7394589a);  /* 0x100a396a4 */
    /* 0x100a396b0: eon w13, w11, w12 */
    *(uint64_t *)(frame + 0x2ec) = ((0xb9c327b | ~ v11_96a4) & ~ (0x6312015f & ~ 0x108659c5) << 0x1 - 0x7394589a | ~ 0xd5993ad6 < 0x4b63249f ? 1 : 0);  /* 0x100a396cc */
    *(uint64_t *)(frame + 0x2dc) = 0x1;  /* 0x100a39734 */
    goto L_100a39748;  /* dispatch[1] */  /* 0x100a39744 */
    id r_9750 = objc_msgSend(a3, *(uint64_t *)(frame + 0x0));  /* 0x100a39750 */
    _objc_release(a3);  /* 0x100a3975c */
    *(uint64_t *)(frame + 0x2ac) = 0x0;  /* 0x100a397c8 */
    *(uint64_t *)(frame + 0x29c) = 0x0;  /* 0x100a39800 */
    goto L_100a390f8;  /* dispatch[0] */  /* 0x100a39810 */
    *(uint64_t *)(frame + 0x45c) = ((0x4f151a2 & ~ 0x31040809) | ~ 0xb72025ff | ~ 0 == 0xe80ec93 ? 1 : 0);  /* 0x100a39848 */
    if (((0x4f151a2 & ~ 0x31040809) | ~ 0xb72025ff | ~ 0 == 0xe80ec93 ) goto L_100a39814;  /* 0x100a39858 */
    goto L_100a3985c;  /* 0x100a39858 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x8f7fd286 + 0x638);  /* 0x100a39860 */
    id r_9864 = objc_msgSend(a0, *(uint64_t *)(0x8f7fd286 + 0x638));  /* 0x100a39864 */
    *(uint64_t *)(frame + 0x20) = r_9864;  /* 0x100a39868 */
    *(uint64_t *)(frame + 0x43c) = 0x0;  /* 0x100a398e4 */
    goto L_100a39d14;  /* dispatch[0] */  /* 0x100a398f4 */
    uint64_t v10_9980 = ((0x3c2479e550318f0 | ~ 0x647d4f3d) & ~ (0x3c2479e550318f0 & ~ 0x647d4f3d) - 0xdb820e10 - 0x4f65f0c4 madd 0x44e414ef > 0x95592234 ? 1 : 0);  /* 0x100a39980 */
    *(uint64_t *)(frame + 0x46c) = v10_9980;  /* 0x100a39984 */
    goto *(dispatch_101d0b448[v10_9980]);  /* table 101d0b448, 64 entries; first: 0x100a399a4, 0x100a39814, 0x100a3985c, 0x100a39814, 0x100a39d14, 0x100a39d1c ... */  /* 0x100a399a0 */
    *(uint64_t *)(frame + 0x45c) = ((0x4f151a2 & ~ 0x31040809) | ~ 0x6f84725d | ~ 0xe30856a1 == 0xe80ec93 ? 1 : 0);  /* 0x100a399d8 */
    if (((0x4f151a2 & ~ 0x31040809) | ~ 0x6f84725d | ~ 0xe30856a1 == 0xe80ec93 ) goto L_100a39814;  /* 0x100a399e8 */
    goto L_100a3985c;  /* 0x100a399e8 */
    uint64_t v8_9a5c = ((0xc943c3dc & ~ 0xf9565cae) | (0xf9565cae & ~ 0xc943c3dc) ^ 0x5127cda | ~ (0xf9565cae | ~ 0xcc51bf06) - 0x324e53ea > 0x139af463 ? 1 : 0);  /* 0x100a39a5c */
    *(uint64_t *)(frame + 0x18c) = v8_9a5c;  /* 0x100a39a60 */
    goto *(dispatch_101d0b638[v8_9a5c]);  /* table 101d0b638, 64 entries; first: 0x100a39e74, 0x100a39ee8, 0x100a39a80, 0x100a39e74, 0x100a39c78, 0x100a39c90 ... */  /* 0x100a39a7c */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x100a39ad0 */
    goto L_100a39c90;  /* dispatch[1] */  /* 0x100a39ae4 */
    _objc_release(0xfc41acc3);  /* 0x100a39aec */
    _objc_release(0xfc41acc3);  /* 0x100a39af4 */
    *(uint64_t *)(frame + 0x34c) = 0;  /* 0x100a39af8 */
    goto *(0x8008873700a39b0c);  /* unresolved indirect jump */  /* 0x100a39b08 */
    /* 0x100a39b40: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x31c) = ((0x890a07b7 / 0x38ffb20) >> 0x3b * 0x2092668 == 0x904358c5 ? 1 : 0);  /* 0x100a39b64 */
    uint64_t v15_9ba4 = (0x1eb1545a | ~ 0xc3c2d526) & ~ (0x1eb1545a & ~ 0xc3c2d526) & ~ 0xdeb2d038 * (0xdeb2d038 & (0x1eb1545a | ~ 0xc3c2d526) & ~ (0x1eb1545a & ~ 0xc3c2d526));  /* 0x100a39ba4 */
    uint64_t v14_9bb0 = (0xdeb2d038 | ~ (0x1eb1545a | ~ 0xc3c2d526) & ~ (0x1eb1545a & ~ 0xc3c2d526)) madd (0xdeb2d038 & ~ (0x1eb1545a | ~ 0xc3c2d526) & ~ (0x1eb1545a & ~ 0xc3c2d526));  /* 0x100a39bb0 */
    *(uint64_t *)(frame + 0x30c) = ((v14_9bb0 & 0xa69b0d95) < 0x4b293d12 ? 1 : 0);  /* 0x100a39bc0 */
    if (((v14_9bb0 & 0xa69b0d95) < 0x4b293d12 ) goto L_100a39b80;  /* 0x100a39bd0 */
    goto L_100a39624;  /* 0x100a39bd0 */
    /* 0x100a39bd8: pacda x13, x10 */
    *(uint64_t *)(0xd1d99b06) = 0x101c58000;  /* 0x100a39bdc */
    *(uint64_t *)(0xd1d99b06 + 0x8) = *(uint32_t *)(0xa69b0d95 + 0xd60);  /* 0x100a39be4 */
    /* 0x100a39c34: pacda x14, x10 */
    *(uint64_t *)(0xd1d99b06) = 0x101c58000;  /* 0x100a39c38 */
    *(uint64_t *)(0xd1d99b06 + 0x8) = *(uint32_t *)(0xa69b0d95 + 0xd60);  /* 0x100a39c40 */
    *(uint64_t *)(frame + 0x1ac) = ((0x1eb1545a & ~ 0x1e52d3062) | (0x1e52d3062 & ~ 0x1eb1545a) == 0x3d1e0000 ? 1 : 0);  /* 0x100a39c44 */
    if (((0x1eb1545a & ~ 0x1e52d3062) | (0x1e52d3062 & ~ 0x1eb1545a) == 0x3d1e0000 ) goto L_100a39bd4;  /* 0x100a39c54 */
    goto L_100a399ec;  /* 0x100a39c54 */
    return *(uint64_t *)(0xb7d64e29 + 0x640);  /* 0x100a39c74 */
    _objc_release(0xb7d64e29);  /* 0x100a39c7c */
    _objc_release(0xc4284648);  /* 0x100a39c84 */
    _objc_release(0xfc41acc3);  /* 0x100a39c8c */
    _objc_release(0xb7d64e29);  /* 0x100a39cec */
    _objc_release(0xc4284648);  /* 0x100a39cf4 */
    _objc_release(0xfc41acc3);  /* 0x100a39cfc */
    *(uint64_t *)(frame + 0x14c) = ((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ? 1 : 0);  /* 0x100a39d00 */
    if (((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ) goto L_100a39c78;  /* 0x100a39d10 */
    goto L_100a39c58;  /* 0x100a39d10 */
    _objc_release(0x100a3a028);  /* 0x100a39d18 */
    uint64_t v8_9d4c = (0xc4284648 & ~ (0x655d202d / 0x9fcfbf3b)) | (0x655d202d / 0x9fcfbf3b) & ~ 0xc4284648 ^ (0xc4284648 & ~ 0xb7d64e29) | (0xb7d64e29 & ~ 0xc4284648);  /* 0x100a39d4c */
    uint64_t v8_9d6c = (0x583b49ab & ~ (v8_9d4c | ~ (0x655d202d / 0x9fcfbf3b) | ~ 0xb7d64e29)) | (v8_9d4c | ~ (0x655d202d / 0x9fcfbf3b) | ~ 0xb7d64e29) & ~ 0x583b49ab;  /* 0x100a39d6c */
    uint64_t v10_9d70 = (0x583b49ab & ~ ((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ? 1 : 0)) | ((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ? 1 : 0) & ~ 0x583b49ab;  /* 0x100a39d70 */
    uint64_t v8_9d7c = (v8_9d6c ^ v10_9d70) | ~ (v8_9d4c | ~ (0x655d202d / 0x9fcfbf3b) | ~ 0xb7d64e29) | ~ ((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ? 1 : 0);  /* 0x100a39d7c */
    _objc_release(0x100a3a028);  /* 0x100a39da4 */
    *(uint64_t *)(frame + 0x42c) = ((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0);  /* 0x100a39da8 */
    if (((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ) goto L_100a38e70;  /* 0x100a39db8 */
    goto L_100a39d14;  /* 0x100a39db8 */
    uint64_t t_9dc8 = (uint64_t)_objc_retain(0x100a3a028);  /* 0x100a39dc8 */
    uint64_t t_9dd0 = (uint64_t)_objc_retain(((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0));  /* 0x100a39dd0 */
    uint64_t t_9dd8 = (uint64_t)_objc_retain(0xb7d64e29);  /* 0x100a39dd8 */
    _objc_retain(((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ? 1 : 0));  /* 0x100a39de0 */
    /* 0x100a39e08: umull x8, w8, w9 */
    uint64_t v8_9e18 = (0xc4284648 & ~ (0x7e77fb9d & ~ 0x1e66a998) >> (*(uint32_t *)(0xa69b0d95 + 0xd60))) | (0x7e77fb9d & ~ 0x1e66a998) >> (*(uint32_t *)(0xa69b0d95 + 0xd60)) & ~ 0xc4284648;  /* 0x100a39e18 */
    uint64_t t_9e44 = (uint64_t)_objc_retain(0x100a3a028);  /* 0x100a39e44 */
    uint64_t t_9e4c = (uint64_t)_objc_retain(((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0));  /* 0x100a39e4c */
    uint64_t t_9e54 = (uint64_t)_objc_retain(0xb7d64e29);  /* 0x100a39e54 */
    _objc_retain(((0x6f8633610cd9ed35 | ~ 0xd1d99b06) == 0xcec00000 ? 1 : 0));  /* 0x100a39e5c */
    *(uint64_t *)(frame + 0x48c) = ((v8_9e18 + 0xfc41acc3) - (v8_9e18 & 0xfc41acc3) > 0xe5530000 ? 1 : 0);  /* 0x100a39e60 */
    if (((v8_9e18 + 0xfc41acc3) - (v8_9e18 & 0xfc41acc3) > 0xe5530000 ) goto L_100a39dbc;  /* 0x100a39e70 */
    goto L_100a398f8;  /* 0x100a39e70 */
    *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x10) = 0x100a3a028;  /* 0x100a39e7c */
    *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x18) = *(uint32_t *)(0xa69b0d95 + 0xd60) + 0x101931000;  /* 0x100a39e88 */
    *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x20) = 0xfc41acc3;  /* 0x100a39e88 */
    uint64_t t_9e98 = (uint64_t)_objc_retain(((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0));  /* 0x100a39e98 */
    uint64_t t_9ea0 = (uint64_t)_objc_retain(0xb7d64e29);  /* 0x100a39ea0 */
    uint64_t t_9ea8 = (uint64_t)_objc_retain(0xc4284648);  /* 0x100a39ea8 */
    uint64_t t_9eb0 = (uint64_t)_objc_retain(0xfc41acc3);  /* 0x100a39eb0 */
    uint64_t t_9ebc = (uint64_t)_dispatch_async(((v8_9e18 + 0xfc41acc3) - (v8_9e18 & 0xfc41acc3) > 0xe5530000 ? 1 : 0), (fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)), *(uint64_t *)(frame + 0x10));  /* 0x100a39ebc */
    uint64_t v0_9ec0 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x38);  /* 0x100a39ec0 */
    _objc_release(v0_9ec0);  /* 0x100a39ec4 */
    uint64_t v0_9ec8 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x30);  /* 0x100a39ec8 */
    _objc_release(v0_9ec8);  /* 0x100a39ecc */
    uint64_t v0_9ed0 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x28);  /* 0x100a39ed0 */
    _objc_release(v0_9ed0);  /* 0x100a39ed4 */
    uint64_t v0_9ed8 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x20);  /* 0x100a39ed8 */
    _objc_release(v0_9ed8);  /* 0x100a39edc */
    _objc_release(((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0));  /* 0x100a39ee4 */
    /* 0x100a39f10: umull x8, w8, w9 */
    *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x10) = 0x100a3a028;  /* 0x100a39f2c */
    *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x18) = *(uint32_t *)(0xa69b0d95 + 0xd60) + 0x101931000;  /* 0x100a39f38 */
    *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x20) = 0xfc41acc3;  /* 0x100a39f38 */
    uint64_t t_9f58 = (uint64_t)_objc_retain(((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0));  /* 0x100a39f58 */
    uint64_t t_9f60 = (uint64_t)_objc_retain(0xb7d64e29);  /* 0x100a39f60 */
    uint64_t t_9f68 = (uint64_t)_objc_retain(0xc4284648);  /* 0x100a39f68 */
    uint64_t t_9f70 = (uint64_t)_objc_retain(0xfc41acc3);  /* 0x100a39f70 */
    uint64_t t_9f7c = (uint64_t)_dispatch_async(((v8_9e18 + 0xfc41acc3) - (v8_9e18 & 0xfc41acc3) > 0xe5530000 ? 1 : 0), (fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)), *(uint64_t *)(frame + 0x10));  /* 0x100a39f7c */
    uint64_t v0_9f80 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x38);  /* 0x100a39f80 */
    _objc_release(v0_9f80);  /* 0x100a39f84 */
    uint64_t v0_9f88 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x30);  /* 0x100a39f88 */
    _objc_release(v0_9f88);  /* 0x100a39f8c */
    uint64_t v0_9f90 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x28);  /* 0x100a39f90 */
    _objc_release(v0_9f90);  /* 0x100a39f94 */
    uint64_t v0_9f98 = *(uint64_t *)((fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x20);  /* 0x100a39f98 */
    _objc_release(v0_9f98);  /* 0x100a39f9c */
    _objc_release(((v8_9d7c | ~ 0xfc41acc3) & ~ (v8_9d7c & 0xfc41acc3) < 0x54340000 ? 1 : 0));  /* 0x100a39fa4 */
    *(uint64_t *)(frame + 0x17c) = ((0x455d5a55 / 0x72e9be64) + 0x18d10000 >> (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x44220000 > 0xbf440000 ? 1 : 0);  /* 0x100a39fa8 */
    uint64_t v8_9fb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xa69b0d95 + 0xd60))) + 0xd0)) + ((0x455d5a55 / 0x72e9be64) + 0x18d10000 >> (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x44220000 > 0xbf440000 ? 1 : 0));  /* 0x100a39fb4 */
    goto *(v8_9fb4);  /* unresolved indirect jump */  /* 0x100a39fbc */
    uint64_t t_9fc0 = sub_10171c4ac(0, (fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)), *(uint64_t *)(frame + 0x10), 0x1, a4, a5);  /* 0x100a39fc0 */
    /* 0x100a39ff8: umull x8, w8, w9 */
    uint64_t t_a010 = sub_10171c4ac(t_9fc0, (fp - (*(uint32_t *)(0xa69b0d95 + 0xd60))) - (*(uint32_t *)(0xa69b0d95 + 0xd60)) - (*(uint32_t *)(0xa69b0d95 + 0xd60)), *(uint64_t *)(frame + 0x10), 0x1, a4, a5);  /* 0x100a3a010 */
    *(uint64_t *)(frame + 0x26c) = ((0x3ff8e033f0822f05 >> (*(uint32_t *)(0xa69b0d95 + 0xd60))) == 0x609f0000 ? 1 : 0);  /* 0x100a3a014 */
    uint64_t v8_a018 = *(uint64_t *)(((0x455d5a55 / 0x72e9be64) + 0x18d10000 >> (*(uint32_t *)(0xa69b0d95 + 0xd60)) + 0x44220000 > 0xbf440000 ? 1 : 0) + 0x1c0);  /* 0x100a3a018 */
    goto *(*(uint64_t *)(v8_a018 + ((0x3ff8e033f0822f05 >> (*(uint32_t *)(0xa69b0d95 + 0xd60))) == 0x609f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3a024 */
}

// ---- 0x100a3a028..0x100a4da9c (20125 insns) ----
uint64_t sub_100a3a028(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1170];
    uint64_t r_11e4;
    uint64_t r_1644;
    uint64_t r_184;
    uint64_t r_1b34;
    uint64_t r_1bd8;
    uint64_t r_1f14;
    uint64_t r_2b48;
    uint64_t r_5184;
    uint64_t r_5920;
    uint64_t r_5a48;
    uint64_t r_5ce8;
    uint64_t r_698c;
    uint64_t r_6ef4;
    uint64_t r_7b38;
    uint64_t r_80;
    uint64_t r_8040;
    uint64_t r_85b4;
    uint64_t r_8ab0;
    uint64_t r_8da4;
    uint64_t r_91fc;
    uint64_t r_9d48;
    uint64_t r_b130;
    uint64_t r_d20c;
    uint64_t r_e14;
    uint64_t r_f3c;
    uint64_t r_ffa4;
    uint64_t t_1478;
    uint64_t t_1b3c;
    uint64_t t_28ac;
    uint64_t t_28b4;
    uint64_t t_4ec4;
    uint64_t t_4f84;
    uint64_t t_4f8c;
    uint64_t t_518c;
    uint64_t t_5708;
    uint64_t t_57ac;
    uint64_t t_5928;
    uint64_t t_5a50;
    uint64_t t_5cf0;
    uint64_t t_5e84;
    uint64_t t_5e8c;
    uint64_t t_6314;
    uint64_t t_631c;
    uint64_t t_6718;
    uint64_t t_6994;
    uint64_t t_6b54;
    uint64_t t_71c0;
    uint64_t t_71c8;
    uint64_t t_7680;
    uint64_t t_7728;
    uint64_t t_77ac;
    uint64_t t_7810;
    uint64_t t_79b0;
    uint64_t t_79b8;
    uint64_t t_7bc0;
    uint64_t t_7c14;
    uint64_t t_7fc8;
    uint64_t t_7fd0;
    uint64_t t_8254;
    uint64_t t_84d4;
    uint64_t t_84e0;
    uint64_t t_84e8;
    uint64_t t_85bc;
    uint64_t t_8950;
    uint64_t t_8958;
    uint64_t t_8cc4;
    uint64_t t_8ccc;
    uint64_t t_9c78;
    uint64_t t_9c80;
    uint64_t t_a108;
    uint64_t t_a110;
    uint64_t t_a294;
    uint64_t t_a374;
    uint64_t t_a804;
    uint64_t t_a80c;
    uint64_t t_a824;
    uint64_t t_a82c;
    uint64_t t_abb4;
    uint64_t t_abbc;
    uint64_t t_ad14;
    uint64_t t_ad68;
    uint64_t t_b904;
    uint64_t t_c1cc;
    uint64_t t_c1d4;
    uint64_t t_c4b0;
    uint64_t t_c4c8;
    uint64_t t_c55c;
    uint64_t t_c578;
    uint64_t t_c6c8;
    uint64_t t_c6d0;
    uint64_t t_cea4;
    uint64_t t_cf0c;
    uint64_t t_cfe4;
    uint64_t t_d214;
    uint64_t t_d4b4;
    uint64_t t_d4c0;
    uint64_t t_d4cc;
    uint64_t t_d4d8;
    uint64_t t_d4e4;
    uint64_t t_d530;
    uint64_t t_d53c;
    uint64_t t_d548;
    uint64_t t_d554;
    uint64_t t_d560;
    uint64_t t_d584;
    uint64_t t_d5e8;
    uint64_t t_d678;
    uint64_t t_d6e4;
    uint64_t t_e1c;
    uint64_t t_e8f4;
    uint64_t t_f2f4;
    uint64_t t_f440;
    uint64_t t_f450;
    uint64_t t_f458;
    uint64_t t_f470;
    uint64_t t_f518;
    uint64_t t_fa64;
    uint64_t v0_9964;
    uint64_t v10_2704;
    uint64_t v10_29fc;
    uint64_t v10_2a4c;
    uint64_t v10_3dbc;
    uint64_t v10_4200;
    uint64_t v10_4d5c;
    uint64_t v10_4f14;
    uint64_t v10_53a8;
    uint64_t v10_54a8;
    uint64_t v10_5500;
    uint64_t v10_5970;
    uint64_t v10_59b0;
    uint64_t v10_59cc;
    uint64_t v10_5a28;
    uint64_t v10_5d90;
    uint64_t v10_6084;
    uint64_t v10_6180;
    uint64_t v10_6390;
    uint64_t v10_6404;
    uint64_t v10_6a58;
    uint64_t v10_6dd0;
    uint64_t v10_6f88;
    uint64_t v10_6fe0;
    uint64_t v10_7a2c;
    uint64_t v10_7db8;
    uint64_t v10_8c34;
    uint64_t v10_8d38;
    uint64_t v10_8ed8;
    uint64_t v10_8f08;
    uint64_t v10_a738;
    uint64_t v10_b740;
    uint64_t v10_c738;
    uint64_t v10_c7e4;
    uint64_t v10_c94c;
    uint64_t v10_c9c0;
    uint64_t v10_ca30;
    uint64_t v10_cbb0;
    uint64_t v10_cbc0;
    uint64_t v10_d100;
    uint64_t v10_d12c;
    uint64_t v10_d484;
    uint64_t v10_da60;
    uint64_t v10_da90;
    uint64_t v10_e94c;
    uint64_t v10_ec54;
    uint64_t v10_ec98;
    uint64_t v10_f690;
    uint64_t v10_fb30;
    uint64_t v10_fb3c;
    uint64_t v11_6a4c;
    uint64_t v11_75cc;
    uint64_t v11_75d8;
    uint64_t v11_8b44;
    uint64_t v11_908;
    uint64_t v11_92dc;
    uint64_t v11_9bf0;
    uint64_t v11_a1a8;
    uint64_t v11_a1c4;
    uint64_t v11_bf64;
    uint64_t v11_cac0;
    uint64_t v11_caf8;
    uint64_t v11_da4c;
    uint64_t v11_e6a8;
    uint64_t v11_ea8c;
    uint64_t v11_f604;
    uint64_t v11_f694;
    uint64_t v11_f6a0;
    uint64_t v11_f884;
    uint64_t v12_2eb0;
    uint64_t v12_2ec0;
    uint64_t v12_4ff8;
    uint64_t v12_5594;
    uint64_t v12_55e4;
    uint64_t v12_5604;
    uint64_t v12_59a4;
    uint64_t v12_864c;
    uint64_t v12_8698;
    uint64_t v12_8c08;
    uint64_t v12_8c20;
    uint64_t v12_a1c8;
    uint64_t v12_ab08;
    uint64_t v12_b204;
    uint64_t v12_d1b8;
    uint64_t v12_d1ec;
    uint64_t v12_da50;
    uint64_t v12_da5c;
    uint64_t v12_e940;
    uint64_t v13_2154;
    uint64_t v13_4d14;
    uint64_t v13_4f5c;
    uint64_t v13_55d4;
    uint64_t v13_6ed8;
    uint64_t v13_7d38;
    uint64_t v13_8218;
    uint64_t v13_8c24;
    uint64_t v13_8c30;
    uint64_t v13_91e0;
    uint64_t v13_b1f8;
    uint64_t v13_c430;
    uint64_t v13_c6a4;
    uint64_t v13_cdbc;
    uint64_t v13_d1b0;
    uint64_t v13_f504;
    uint64_t v14_2328;
    uint64_t v14_25b8;
    uint64_t v14_289c;
    uint64_t v14_2978;
    uint64_t v14_2b30;
    uint64_t v14_2bec;
    uint64_t v14_4ea4;
    uint64_t v14_5134;
    uint64_t v14_515c;
    uint64_t v14_5170;
    uint64_t v14_530c;
    uint64_t v14_5330;
    uint64_t v14_5914;
    uint64_t v14_5bd0;
    uint64_t v14_5f44;
    uint64_t v14_5ff0;
    uint64_t v14_6014;
    uint64_t v14_60f8;
    uint64_t v14_6480;
    uint64_t v14_6488;
    uint64_t v14_6974;
    uint64_t v14_6ca4;
    uint64_t v14_719c;
    uint64_t v14_734c;
    uint64_t v14_763c;
    uint64_t v14_7a84;
    uint64_t v14_7ab4;
    uint64_t v14_8320;
    uint64_t v14_8584;
    uint64_t v14_879c;
    uint64_t v14_8e64;
    uint64_t v14_a61c;
    uint64_t v14_bfd0;
    uint64_t v14_c39c;
    uint64_t v14_c6b4;
    uint64_t v14_cfcc;
    uint64_t v14_d2e8;
    uint64_t v14_e87c;
    uint64_t v15_3e18;
    uint64_t v15_40ec;
    uint64_t v15_4dc0;
    uint64_t v15_4dd4;
    uint64_t v15_5fe4;
    uint64_t v15_60ec;
    uint64_t v15_7340;
    uint64_t v15_743c;
    uint64_t v15_7450;
    uint64_t v15_7468;
    uint64_t v15_762c;
    uint64_t v15_7fa4;
    uint64_t v15_8b94;
    uint64_t v15_8cb0;
    uint64_t v15_9748;
    uint64_t v15_9c4c;
    uint64_t v15_9fd4;
    uint64_t v15_a618;
    uint64_t v15_a7dc;
    uint64_t v15_ac90;
    uint64_t v15_baf0;
    uint64_t v15_bb00;
    uint64_t v15_bfc4;
    uint64_t v15_c198;
    uint64_t v15_c1b8;
    uint64_t v15_c858;
    uint64_t v15_ca74;
    uint64_t v15_cc90;
    uint64_t v15_ccb8;
    uint64_t v15_e6fc;
    uint64_t v15_e718;
    uint64_t v15_f8e0;
    uint64_t v15_f918;
    uint64_t v16_7630;
    uint64_t v16_7638;
    uint64_t v16_ab68;
    uint64_t v16_ab8c;
    uint64_t v16_ac80;
    uint64_t v16_ca84;
    uint64_t v16_ccac;
    uint64_t v16_ccc8;
    uint64_t v17_ab80;
    uint64_t v20_c528;
    uint64_t v22_1dbc;
    uint64_t v22_70d8;
    uint64_t v23_c534;
    uint64_t v24_3f10;
    uint64_t v24_679c;
    uint64_t v24_7530;
    uint64_t v26_d6d0;
    uint64_t v8_1058;
    uint64_t v8_105c;
    uint64_t v8_1098;
    uint64_t v8_1110;
    uint64_t v8_11d0;
    uint64_t v8_1298;
    uint64_t v8_12b8;
    uint64_t v8_1380;
    uint64_t v8_144c;
    uint64_t v8_1580;
    uint64_t v8_16b4;
    uint64_t v8_174;
    uint64_t v8_1794;
    uint64_t v8_17b0;
    uint64_t v8_1814;
    uint64_t v8_18b0;
    uint64_t v8_1a50;
    uint64_t v8_1ab4;
    uint64_t v8_1c28;
    uint64_t v8_1d20;
    uint64_t v8_1d30;
    uint64_t v8_1e84;
    uint64_t v8_1fc8;
    uint64_t v8_2070;
    uint64_t v8_23c0;
    uint64_t v8_2444;
    uint64_t v8_24a8;
    uint64_t v8_2504;
    uint64_t v8_2630;
    uint64_t v8_26a0;
    uint64_t v8_2710;
    uint64_t v8_278;
    uint64_t v8_2820;
    uint64_t v8_2c80;
    uint64_t v8_2e6c;
    uint64_t v8_2fc4;
    uint64_t v8_3004;
    uint64_t v8_30e8;
    uint64_t v8_314;
    uint64_t v8_3140;
    uint64_t v8_31c0;
    uint64_t v8_320c;
    uint64_t v8_327c;
    uint64_t v8_32a8;
    uint64_t v8_32cc;
    uint64_t v8_3470;
    uint64_t v8_3508;
    uint64_t v8_3578;
    uint64_t v8_35b4;
    uint64_t v8_3660;
    uint64_t v8_36ec;
    uint64_t v8_372c;
    uint64_t v8_3760;
    uint64_t v8_37d0;
    uint64_t v8_380c;
    uint64_t v8_3834;
    uint64_t v8_3850;
    uint64_t v8_38f8;
    uint64_t v8_394;
    uint64_t v8_3954;
    uint64_t v8_3b8c;
    uint64_t v8_3bdc;
    uint64_t v8_3d2c;
    uint64_t v8_3ea0;
    uint64_t v8_3ee8;
    uint64_t v8_3f8;
    uint64_t v8_4008;
    uint64_t v8_42b4;
    uint64_t v8_4360;
    uint64_t v8_437c;
    uint64_t v8_4430;
    uint64_t v8_4458;
    uint64_t v8_44c8;
    uint64_t v8_4520;
    uint64_t v8_454c;
    uint64_t v8_45b4;
    uint64_t v8_4618;
    uint64_t v8_467c;
    uint64_t v8_4698;
    uint64_t v8_46f4;
    uint64_t v8_4734;
    uint64_t v8_4744;
    uint64_t v8_4750;
    uint64_t v8_476c;
    uint64_t v8_47cc;
    uint64_t v8_47f8;
    uint64_t v8_4838;
    uint64_t v8_4864;
    uint64_t v8_4880;
    uint64_t v8_489c;
    uint64_t v8_49b8;
    uint64_t v8_4aac;
    uint64_t v8_4afc;
    uint64_t v8_4dec;
    uint64_t v8_4e8;
    uint64_t v8_564;
    uint64_t v8_5684;
    uint64_t v8_56ac;
    uint64_t v8_575c;
    uint64_t v8_57c4;
    uint64_t v8_5aac;
    uint64_t v8_618c;
    uint64_t v8_61c;
    uint64_t v8_63c;
    uint64_t v8_6504;
    uint64_t v8_6630;
    uint64_t v8_673c;
    uint64_t v8_677c;
    uint64_t v8_6808;
    uint64_t v8_689c;
    uint64_t v8_6918;
    uint64_t v8_6ce4;
    uint64_t v8_7070;
    uint64_t v8_74dc;
    uint64_t v8_76b8;
    uint64_t v8_779c;
    uint64_t v8_77f8;
    uint64_t v8_7bb0;
    uint64_t v8_7c7c;
    uint64_t v8_7dc4;
    uint64_t v8_80d4;
    uint64_t v8_816c;
    uint64_t v8_828;
    uint64_t v8_8448;
    uint64_t v8_848c;
    uint64_t v8_8744;
    uint64_t v8_8814;
    uint64_t v8_93c8;
    uint64_t v8_940;
    uint64_t v8_95a8;
    uint64_t v8_95c0;
    uint64_t v8_97c0;
    uint64_t v8_9854;
    uint64_t v8_99c8;
    uint64_t v8_9a74;
    uint64_t v8_9db8;
    uint64_t v8_a3f8;
    uint64_t v8_a4c;
    uint64_t v8_a568;
    uint64_t v8_a960;
    uint64_t v8_ad74;
    uint64_t v8_aef4;
    uint64_t v8_b2c;
    uint64_t v8_b2d0;
    uint64_t v8_b32c;
    uint64_t v8_b3a4;
    uint64_t v8_b42c;
    uint64_t v8_b8c0;
    uint64_t v8_b9c8;
    uint64_t v8_b9f4;
    uint64_t v8_bc8;
    uint64_t v8_bdf0;
    uint64_t v8_be40;
    uint64_t v8_be7c;
    uint64_t v8_bedc;
    uint64_t v8_c060;
    uint64_t v8_c24;
    uint64_t v8_c508;
    uint64_t v8_c54;
    uint64_t v8_c5f8;
    uint64_t v8_c704;
    uint64_t v8_c744;
    uint64_t v8_c778;
    uint64_t v8_c8e0;
    uint64_t v8_cb94;
    uint64_t v8_cbc;
    uint64_t v8_cbc4;
    uint64_t v8_cbe8;
    uint64_t v8_ce90;
    uint64_t v8_ceec;
    uint64_t v8_cf14;
    uint64_t v8_cf6c;
    uint64_t v8_d3a4;
    uint64_t v8_d3d8;
    uint64_t v8_d42c;
    uint64_t v8_d54;
    uint64_t v8_d604;
    uint64_t v8_d778;
    uint64_t v8_d7bc;
    uint64_t v8_d82c;
    uint64_t v8_d850;
    uint64_t v8_d888;
    uint64_t v8_d970;
    uint64_t v8_dba0;
    uint64_t v8_dc30;
    uint64_t v8_dcc0;
    uint64_t v8_ddf8;
    uint64_t v8_ded4;
    uint64_t v8_dfcc;
    uint64_t v8_e014;
    uint64_t v8_e070;
    uint64_t v8_e110;
    uint64_t v8_e120;
    uint64_t v8_e1c8;
    uint64_t v8_e5a4;
    uint64_t v8_e610;
    uint64_t v8_e75c;
    uint64_t v8_e8e8;
    uint64_t v8_eb4c;
    uint64_t v8_ee54;
    uint64_t v8_eed8;
    uint64_t v8_ef88;
    uint64_t v8_f018;
    uint64_t v8_f078;
    uint64_t v8_f0f0;
    uint64_t v8_f150;
    uint64_t v8_f178;
    uint64_t v8_f18;
    uint64_t v8_f1dc;
    uint64_t v8_f1f4;
    uint64_t v8_f2c0;
    uint64_t v8_f6a4;
    uint64_t v8_f764;
    uint64_t v8_f8;
    uint64_t v8_f9fc;
    uint64_t v8_fa20;
    uint64_t v8_fa4c;
    uint64_t v8_fac0;
    uint64_t v8_fb40;
    uint64_t v8_fc04;
    uint64_t v8_fc34;
    uint64_t v8_fcc4;
    uint64_t v8_fdbc;
    uint64_t v8_fedc;
    uint64_t v8_ff7c;
    uint64_t v9_1104;
    uint64_t v9_1cb0;
    uint64_t v9_2c7c;
    uint64_t v9_2f78;
    uint64_t v9_3270;
    uint64_t v9_3800;
    uint64_t v9_39b8;
    uint64_t v9_3a20;
    uint64_t v9_3a7c;
    uint64_t v9_3b64;
    uint64_t v9_3ffc;
    uint64_t v9_4134;
    uint64_t v9_41b4;
    uint64_t v9_420c;
    uint64_t v9_49ac;
    uint64_t v9_49d8;
    uint64_t v9_4a84;
    uint64_t v9_4dc;
    uint64_t v9_5070;
    uint64_t v9_51fc;
    uint64_t v9_525c;
    uint64_t v9_5840;
    uint64_t v9_69c;
    uint64_t v9_6bc4;
    uint64_t v9_6c38;
    uint64_t v9_730;
    uint64_t v9_7e8;
    uint64_t v9_808;
    uint64_t v9_890;
    uint64_t v9_8e10;
    uint64_t v9_9258;
    uint64_t v9_93bc;
    uint64_t v9_946c;
    uint64_t v9_9af8;
    uint64_t v9_9b54;
    uint64_t v9_a0bc;
    uint64_t v9_a300;
    uint64_t v9_a890;
    uint64_t v9_aa88;
    uint64_t v9_af5c;
    uint64_t v9_b2c8;
    uint64_t v9_b424;
    uint64_t v9_b570;
    uint64_t v9_bbe8;
    uint64_t v9_c224;
    uint64_t v9_c264;
    uint64_t v9_c448;
    uint64_t v9_c75c;
    uint64_t v9_c9c4;
    uint64_t v9_cb88;
    uint64_t v9_cbb4;
    uint64_t v9_cd48;
    uint64_t v9_ce14;
    uint64_t v9_d26c;
    uint64_t v9_d48;
    uint64_t v9_d65c;
    uint64_t v9_d854;
    uint64_t v9_d96c;
    uint64_t v9_e064;
    uint64_t v9_e310;
    uint64_t v9_e42c;
    uint64_t v9_e460;
    uint64_t v9_e820;
    uint64_t v9_eda4;
    uint64_t v9_ee14;
    uint64_t v9_fabc;
    uint64_t v9_fb2c;
    uint64_t v9_fe78;
    uint64_t v9_fed0;
L_100a3a028:;
    *(uint64_t *)(frame + 0xc1ffff90) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100a3a068 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa90) = 0x101d0b678;  /* 0x100a3a07c */
    uint64_t v9_a0bc = (0xa0a3dd2f & ~ 0xa142a0ec) | (0xa142a0ec & ~ 0xa0a3dd2f) ^ (0xa0a3dd2f & ~ 0x1edaa841) | (0x1edaa841 & ~ 0xa0a3dd2f) | ~ (0xa142a0ec | ~ 0x1edaa841);  /* 0x100a3a0bc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa8c) = ((v9_a0bc ^ 0xf001ffff) & 0x18260b86 != 0xf8378805 ? 1 : 0);  /* 0x100a3a0ec */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa80) = 0x101d0b688;  /* 0x100a3a0f0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa70) = 0x101c73840;  /* 0x100a3a0fc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa6c) = 0x50a3;  /* 0x100a3a104 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa60) = 0x101d0b698;  /* 0x100a3a110 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa50) = 0x101d0b6a8;  /* 0x100a3a11c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa40) = 0x101c73840;  /* 0x100a3a120 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa3c) = 0x50a6;  /* 0x100a3a128 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa30) = 0x101d0b6b8;  /* 0x100a3a134 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa20) = 0x101d0b6c8;  /* 0x100a3a140 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa10) = 0x101d0b6d8;  /* 0x100a3a14c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa00) = 0x101d0b6e8;  /* 0x100a3a158 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9f0) = 0x101d0b6f8;  /* 0x100a3a164 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9e0) = 0x101c73840;  /* 0x100a3a168 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9dc) = 0x50ac;  /* 0x100a3a170 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9d0) = 0x101d0b708;  /* 0x100a3a17c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9c0) = 0x101d0b718;  /* 0x100a3a188 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9b0) = 0x101c73840;  /* 0x100a3a18c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9ac) = 0x50af;  /* 0x100a3a194 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9a0) = 0x101d0b728;  /* 0x100a3a1a0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x990) = 0x101d0b738;  /* 0x100a3a1ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x980) = 0x101d0b748;  /* 0x100a3a1b8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x970) = 0x101d0b758;  /* 0x100a3a1c4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x960) = 0x101c73840;  /* 0x100a3a1c8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x95c) = 0x50b5;  /* 0x100a3a1d0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x950) = 0x101d0b768;  /* 0x100a3a1dc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x940) = 0x101d0b778;  /* 0x100a3a1e8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x930) = 0x101c73840;  /* 0x100a3a1f4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x92c) = 0x50b8;  /* 0x100a3a200 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x920) = 0x101d0b788;  /* 0x100a3a20c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x910) = 0x101d0b798;  /* 0x100a3a218 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x900) = 0x101c73840;  /* 0x100a3a224 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8fc) = 0x50bc;  /* 0x100a3a22c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8f0) = 0x101d0b7a8;  /* 0x100a3a238 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8e0) = 0x101d0b7b8;  /* 0x100a3a24c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8d0) = 0x101d0b7c8;  /* 0x100a3a258 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8c0) = 0x101c73840;  /* 0x100a3a25c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8bc) = 0x50c0;  /* 0x100a3a264 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8b0) = 0x101d0b7d8;  /* 0x100a3a278 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8a0) = 0x101d0b7e8;  /* 0x100a3a27c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x890) = 0x101c73840;  /* 0x100a3a280 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x88c) = 0x50c4;  /* 0x100a3a288 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x880) = 0x101c73840;  /* 0x100a3a28c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x87c) = 0x50c5;  /* 0x100a3a294 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x870) = 0x101d0b7f8;  /* 0x100a3a2a8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x860) = 0x101d0b808;  /* 0x100a3a2ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x850) = 0x101d0b818;  /* 0x100a3a2c0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x840) = 0x101d0b828;  /* 0x100a3a2c4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x830) = 0x101c73840;  /* 0x100a3a2c8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x82c) = 0x50cb;  /* 0x100a3a2d8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x820) = 0x101d0b838;  /* 0x100a3a2dc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x810) = 0x101d0b848;  /* 0x100a3a2e8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x800) = 0x101c73840;  /* 0x100a3a2ec */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7fc) = 0x50ce;  /* 0x100a3a2f4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7f0) = 0x101d0b858;  /* 0x100a3a308 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7e0) = 0x101d0b868;  /* 0x100a3a30c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7d0) = 0x101d0b878;  /* 0x100a3a320 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7c0) = 0x101d0b888;  /* 0x100a3a324 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7b0) = 0x101d0b898;  /* 0x100a3a338 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x7a0) = 0x101d0b8a8;  /* 0x100a3a33c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x790) = 0x101d0b8b8;  /* 0x100a3a348 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x780) = 0x101c73840;  /* 0x100a3a34c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x77c) = 0x50d8;  /* 0x100a3a354 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x770) = 0x101d0b8c8;  /* 0x100a3a368 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x760) = 0x101d0b8d8;  /* 0x100a3a36c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x750) = 0x101c73840;  /* 0x100a3a370 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x74c) = 0x50db;  /* 0x100a3a380 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x740) = 0x101d0b8e8;  /* 0x100a3a384 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x730) = 0x101d0b8f8;  /* 0x100a3a398 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x720) = 0x101d0b908;  /* 0x100a3a39c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x710) = 0x101c73840;  /* 0x100a3a3a0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x70c) = 0x50df;  /* 0x100a3a3a8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x700) = 0x101c73840;  /* 0x100a3a3ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6fc) = 0x50e0;  /* 0x100a3a3b4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6f0) = 0x101d0b918;  /* 0x100a3a3c8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6e0) = 0x101d0b928;  /* 0x100a3a3cc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6d0) = 0x101d0b938;  /* 0x100a3a3e0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6c0) = 0x101d0b948;  /* 0x100a3a3e4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6b0) = 0x101c73840;  /* 0x100a3a3e8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6ac) = 0x50e6;  /* 0x100a3a3f8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6a0) = 0x101d0b958;  /* 0x100a3a3fc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x690) = 0x101d0b968;  /* 0x100a3a408 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x680) = 0x101c73840;  /* 0x100a3a40c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x67c) = 0x50e9;  /* 0x100a3a414 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x670) = 0x101d0b978;  /* 0x100a3a428 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x660) = 0x101d0b988;  /* 0x100a3a42c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x650) = 0x101d0b998;  /* 0x100a3a440 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x640) = 0x101d0b9a8;  /* 0x100a3a444 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x630) = 0x101d0b9b8;  /* 0x100a3a458 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x620) = 0x101d0b9c8;  /* 0x100a3a45c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x610) = 0x101c73840;  /* 0x100a3a460 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x60c) = 0x50f2;  /* 0x100a3a470 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x600) = 0x101d0b9d8;  /* 0x100a3a474 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5f0) = 0x101d0b9e8;  /* 0x100a3a488 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5e0) = 0x101d0b9f8;  /* 0x100a3a48c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5d0) = 0x101c73840;  /* 0x100a3a490 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5cc) = 0x50f7;  /* 0x100a3a498 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5c0) = 0x101c73840;  /* 0x100a3a49c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5bc) = 0x50f8;  /* 0x100a3a4a4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5b0) = 0x101c73840;  /* 0x100a3a4a8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5ac) = 0x50f9;  /* 0x100a3a4b8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5a0) = 0x101d0ba08;  /* 0x100a3a4bc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x590) = 0x101d0ba18;  /* 0x100a3a4d0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x580) = 0x101d0ba28;  /* 0x100a3a4d4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x570) = 0x101d0ba38;  /* 0x100a3a4e0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x560) = 0x101c73840;  /* 0x100a3a4e4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x55c) = 0x50ff;  /* 0x100a3a4ec */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x550) = 0x101d0ba48;  /* 0x100a3a500 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x540) = 0x101d0ba58;  /* 0x100a3a504 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x530) = 0x101d0ba68;  /* 0x100a3a518 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x520) = 0x101d0ba78;  /* 0x100a3a51c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x510) = 0x101d0ba88;  /* 0x100a3a530 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x500) = 0x101d0ba98;  /* 0x100a3a534 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4f0) = 0x101d0baa8;  /* 0x100a3a540 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4e0) = 0x101c73840;  /* 0x100a3a544 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4dc) = 0x5108;  /* 0x100a3a54c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4d0) = 0x101d0bab8;  /* 0x100a3a560 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4c0) = 0x101d0bac8;  /* 0x100a3a564 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4b0) = 0x101c73840;  /* 0x100a3a568 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4ac) = 0x510b;  /* 0x100a3a578 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4a0) = 0x101d0bad8;  /* 0x100a3a57c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x490) = 0x101d0bae8;  /* 0x100a3a590 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x480) = 0x101d0baf8;  /* 0x100a3a594 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x470) = 0x101d0bb08;  /* 0x100a3a5a8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x460) = 0x101d0bb18;  /* 0x100a3a5ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x450) = 0x101c73840;  /* 0x100a3a5b0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x44c) = 0x5111;  /* 0x100a3a5c0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x440) = 0x101d0bb28;  /* 0x100a3a5c4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x430) = 0x101d0bb38;  /* 0x100a3a5d0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x420) = 0x101c73840;  /* 0x100a3a5d4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x41c) = 0x50e6;  /* 0x100a3a5d8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x410) = 0x101c73840;  /* 0x100a3a5dc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x40c) = 0x5115;  /* 0x100a3a5e4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x400) = 0x101d0bb48;  /* 0x100a3a5f0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3f0) = 0x101d0bb58;  /* 0x100a3a5fc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3e0) = 0x101c73840;  /* 0x100a3a600 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3dc) = 0x5118;  /* 0x100a3a608 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3d0) = 0x101c73840;  /* 0x100a3a60c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3cc) = 0x50e3;  /* 0x100a3a614 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3c0) = 0x101c73840;  /* 0x100a3a618 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3bc) = 0x511a;  /* 0x100a3a620 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3b0) = 0x101d0bb68;  /* 0x100a3a62c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3a0) = 0x101d0bb78;  /* 0x100a3a638 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x390) = 0x101c73840;  /* 0x100a3a63c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x38c) = 0x5121;  /* 0x100a3a644 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x380) = 0x101c73840;  /* 0x100a3a648 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x37c) = 0x511e;  /* 0x100a3a650 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x370) = 0x101d0bb88;  /* 0x100a3a65c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x360) = 0x101d0bb98;  /* 0x100a3a668 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x350) = 0x101c73840;  /* 0x100a3a66c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x34c) = 0x5121;  /* 0x100a3a670 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x340) = 0x101d0bba8;  /* 0x100a3a67c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x330) = 0x101d0bbb8;  /* 0x100a3a688 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x320) = 0x101d0bbc8;  /* 0x100a3a694 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x310) = 0x101d0bbd8;  /* 0x100a3a6a0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x300) = 0x101d0bbe8;  /* 0x100a3a6ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2f0) = 0x101c73840;  /* 0x100a3a6b0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2ec) = 0x5128;  /* 0x100a3a6b8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2e0) = 0x101d0bbf8;  /* 0x100a3a6c4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2d0) = 0x101d0bc08;  /* 0x100a3a6d0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2c0) = 0x101c73840;  /* 0x100a3a6d4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2bc) = 0x512b;  /* 0x100a3a6dc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2b0) = 0x101c73840;  /* 0x100a3a6e0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2ac) = 0x512c;  /* 0x100a3a6e8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2a0) = 0x101c73840;  /* 0x100a3a6ec */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x29c) = 0x512d;  /* 0x100a3a6f4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x290) = 0x101d0bc18;  /* 0x100a3a700 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x280) = 0x101d0bc28;  /* 0x100a3a70c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x270) = 0x101d0bc38;  /* 0x100a3a718 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x260) = 0x101d0bc48;  /* 0x100a3a724 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x250) = 0x101c73840;  /* 0x100a3a728 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x24c) = 0x5134;  /* 0x100a3a730 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x240) = 0x101d0bc58;  /* 0x100a3a73c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x230) = 0x101c73840;  /* 0x100a3a740 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x22c) = 0x5137;  /* 0x100a3a748 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x220) = 0x101c73840;  /* 0x100a3a74c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x21c) = 0x5138;  /* 0x100a3a754 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x210) = 0x101d0bc68;  /* 0x100a3a760 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x200) = 0x101d0bc78;  /* 0x100a3a76c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1f0) = 0x101c73840;  /* 0x100a3a770 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1ec) = 0x513b;  /* 0x100a3a778 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1e0) = 0x101d0bc88;  /* 0x100a3a784 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1d0) = 0x101d0bc98;  /* 0x100a3a790 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1c0) = 0x101d0bca8;  /* 0x100a3a79c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1b0) = 0x101d0bcb8;  /* 0x100a3a7a8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1a0) = 0x101c73840;  /* 0x100a3a7ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x19c) = 0x5141;  /* 0x100a3a7b4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x190) = 0x101d0bcc8;  /* 0x100a3a7c0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x180) = 0x101d0bcd8;  /* 0x100a3a7cc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x170) = 0x101d0bce8;  /* 0x100a3a7d8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x160) = 0x101c73840;  /* 0x100a3a7dc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x15c) = 0x5146;  /* 0x100a3a7e4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x150) = 0x101d0bcf8;  /* 0x100a3a7f0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x140) = 0x101d0bd08;  /* 0x100a3a7fc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x130) = 0x101c73840;  /* 0x100a3a800 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x12c) = 0x5149;  /* 0x100a3a808 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x120) = 0x101d0bd18;  /* 0x100a3a814 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x110) = 0x101c73840;  /* 0x100a3a818 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x10c) = 0x514b;  /* 0x100a3a820 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x100) = 0x101d0bd28;  /* 0x100a3a82c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xf0) = 0x101d0bd38;  /* 0x100a3a838 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xe0) = 0x101c73840;  /* 0x100a3a83c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xdc) = 0x512c;  /* 0x100a3a840 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xd0) = 0x101c73840;  /* 0x100a3a844 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xcc) = 0x514f;  /* 0x100a3a84c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xc0) = 0x101d0bd48;  /* 0x100a3a860 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xb0) = 0x101d0bd58;  /* 0x100a3a864 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xa0) = 0x101c73840;  /* 0x100a3a868 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x9c) = 0x5152;  /* 0x100a3a870 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x90) = 0x101c73840;  /* 0x100a3a874 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x8c) = 0x5154;  /* 0x100a3a87c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x80) = 0x101d0bd68;  /* 0x100a3a890 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x70) = 0x101d0bd78;  /* 0x100a3a894 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x60) = 0x101c73840;  /* 0x100a3a898 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5c) = 0x54a3;  /* 0x100a3a8a0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x50) = 0x101c73840;  /* 0x100a3a8a4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4c) = 0x5158;  /* 0x100a3a8ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x40) = 0x101d0bd88;  /* 0x100a3a8c0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x30) = 0x101d0bd98;  /* 0x100a3a8c4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x20) = 0x101c73840;  /* 0x100a3a8c8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1c) = 0x515b;  /* 0x100a3a8d8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x10) = 0x101d0bda8;  /* 0x100a3a8dc */
    *(uint64_t *)((sp + 0x4) + 0x2c8) = 0x101d0bdb8;  /* 0x100a3a8e8 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xf4) = 0x101c73840;  /* 0x100a3a8ec */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xe0) = 0x515f;  /* 0x100a3a8f4 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xd4) = 0x101d0bdc8;  /* 0x100a3a908 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xc4) = 0x101d0bdd8;  /* 0x100a3a90c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xb0) = 0x5166;  /* 0x100a3a914 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xa0) = 0x5163;  /* 0x100a3a91c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x90) = 0x5166;  /* 0x100a3a920 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x80) = 0x5165;  /* 0x100a3a928 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x70) = 0x5166;  /* 0x100a3a92c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x64) = 0x101d0bde8;  /* 0x100a3a938 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x54) = 0x101d0bdf8;  /* 0x100a3a944 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x30) = 0x516a;  /* 0x100a3a94c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x24) = 0x101d0be08;  /* 0x100a3a968 */
    *(uint64_t *)(frame + 0xc20021e8) = 0x101d0c9a8;  /* 0x100a3a998 */
    *(uint64_t *)(frame + 0xc2002138) = 0x101d0ca18;  /* 0x100a3a99c */
    *(uint64_t *)(frame + 0xc20020e4) = 0x52bc;  /* 0x100a3a9a4 */
    *(uint64_t *)(frame + 0xc2001944) = 0x5344;  /* 0x100a3a9c4 */
    *(uint64_t *)(frame + 0xc20019b8) = 0x101d0cf38;  /* 0x100a3a9c8 */
    *(uint64_t *)(frame + 0xc2001988) = 0x101d0cf58;  /* 0x100a3a9cc */
    *(uint64_t *)(frame + 0xc2001958) = 0x101d0cf88;  /* 0x100a3a9d8 */
    *(uint64_t *)(frame + 0xc2001948) = 0x101c73840;  /* 0x100a3a9dc */
    *(uint64_t *)(frame + 0xc2001978) = 0x101d0cf68;  /* 0x100a3a9e8 */
    *(uint64_t *)(frame + 0xc2001968) = 0x101d0cf78;  /* 0x100a3a9f4 */
    *(uint64_t *)(frame + 0xc20019a8) = 0x101d0cf48;  /* 0x100a3aa00 */
    *(uint64_t *)(frame + 0xc2001998) = 0x101c73840;  /* 0x100a3aa04 */
    *(uint64_t *)(frame + 0xc2001994) = 0x533e;  /* 0x100a3aa0c */
    *(uint64_t *)(frame + 0xc20019f4) = 0x5337;  /* 0x100a3aa18 */
    *(uint64_t *)(frame + 0xc20019c8) = 0x101c73840;  /* 0x100a3aa1c */
    *(uint64_t *)(frame + 0xc20019c4) = 0x533b;  /* 0x100a3aa24 */
    *(uint64_t *)(frame + 0xc20019e8) = 0x101d0cf18;  /* 0x100a3aa30 */
    *(uint64_t *)(frame + 0xc20019d8) = 0x101d0cf28;  /* 0x100a3aa3c */
    *(uint64_t *)(frame + 0xc2001a08) = 0x101d0cf08;  /* 0x100a3aa50 */
    *(uint64_t *)(frame + 0xc20019f8) = 0x101c73840;  /* 0x100a3aa54 */
    *(uint64_t *)(frame + 0xc2001a28) = 0x101d0cee8;  /* 0x100a3aa60 */
    *(uint64_t *)(frame + 0xc2001a18) = 0x101d0cef8;  /* 0x100a3aa6c */
    *(uint64_t *)(frame + 0xc2001a48) = 0x101d0cec8;  /* 0x100a3aa78 */
    *(uint64_t *)(frame + 0xc2001a38) = 0x101d0ced8;  /* 0x100a3aa84 */
    *(uint64_t *)(frame + 0xc20020a4) = 0x52c0;  /* 0x100a3aa88 */
    *(uint64_t *)(frame + 0xc2001ed8) = 0x101d0cbd8;  /* 0x100a3aa8c */
    *(uint64_t *)(frame + 0xc2001a84) = 0x54a2;  /* 0x100a3aa90 */
    *(uint64_t *)(frame + 0xc2001a58) = 0x101c73840;  /* 0x100a3aa94 */
    *(uint64_t *)(frame + 0xc2001a54) = 0x5331;  /* 0x100a3aa9c */
    *(uint64_t *)(frame + 0xc2001a78) = 0x101d0cea8;  /* 0x100a3aaa8 */
    *(uint64_t *)(frame + 0xc2001a68) = 0x101d0ceb8;  /* 0x100a3aab4 */
    *(uint64_t *)(frame + 0xc2001be8) = 0x101d0cdc8;  /* 0x100a3aac0 */
    *(uint64_t *)(frame + 0xc2001a98) = 0x101c73840;  /* 0x100a3aac4 */
    *(uint64_t *)(frame + 0xc2001a94) = 0x532c;  /* 0x100a3aac8 */
    *(uint64_t *)(frame + 0xc2001a88) = 0x101c73840;  /* 0x100a3aacc */
    *(uint64_t *)(frame + 0xc2001aa8) = 0x101c73840;  /* 0x100a3aae0 */
    *(uint64_t *)(frame + 0xc2001aa4) = 0x532b;  /* 0x100a3aae4 */
    *(uint64_t *)(frame + 0xc2001ac8) = 0x101d0ce88;  /* 0x100a3aaf0 */
    *(uint64_t *)(frame + 0xc2001ab8) = 0x101d0ce98;  /* 0x100a3aafc */
    *(uint64_t *)(frame + 0xc2001bb8) = 0x101d0cde8;  /* 0x100a3ab00 */
    *(uint64_t *)(frame + 0xc2001b04) = 0x5325;  /* 0x100a3ab0c */
    *(uint64_t *)(frame + 0xc2001ad8) = 0x101c73840;  /* 0x100a3ab10 */
    *(uint64_t *)(frame + 0xc2001ad4) = 0x5328;  /* 0x100a3ab14 */
    *(uint64_t *)(frame + 0xc2001af8) = 0x101d0ce68;  /* 0x100a3ab20 */
    *(uint64_t *)(frame + 0xc2001ae8) = 0x101d0ce78;  /* 0x100a3ab2c */
    *(uint64_t *)(frame + 0xc2001b28) = 0x101d0ce48;  /* 0x100a3ab34 */
    *(uint64_t *)(frame + 0xc2001b18) = 0x101d0ce58;  /* 0x100a3ab40 */
    *(uint64_t *)(frame + 0xc2001b08) = 0x101c73840;  /* 0x100a3ab44 */
    *(uint64_t *)(frame + 0xc2001b64) = 0x532d;  /* 0x100a3ab4c */
    *(uint64_t *)(frame + 0xc2001b38) = 0x101c73840;  /* 0x100a3ab58 */
    *(uint64_t *)(frame + 0xc2001b34) = 0x5322;  /* 0x100a3ab5c */
    *(uint64_t *)(frame + 0xc2001b58) = 0x101d0ce28;  /* 0x100a3ab60 */
    *(uint64_t *)(frame + 0xc2001b48) = 0x101d0ce38;  /* 0x100a3ab6c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xf0) = 0x54a3;  /* 0x100a3ab78 */
    *(uint64_t *)(frame + 0xc2001b88) = 0x101d0ce08;  /* 0x100a3ab7c */
    *(uint64_t *)(frame + 0xc2001b78) = 0x101d0ce18;  /* 0x100a3ab88 */
    *(uint64_t *)(frame + 0xc2001b68) = 0x101c73840;  /* 0x100a3ab8c */
    *(uint64_t *)(frame + 0xc2001ba8) = 0x101d0cdf8;  /* 0x100a3ab94 */
    *(uint64_t *)(frame + 0xc2001b98) = 0x101c73840;  /* 0x100a3aba0 */
    *(uint64_t *)(frame + 0xc2001b94) = 0x531c;  /* 0x100a3aba4 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xe4) = 0x101c73840;  /* 0x100a3aba8 */
    *(uint64_t *)(frame + 0xc2001bd8) = 0x101d0cdd8;  /* 0x100a3abac */
    *(uint64_t *)(frame + 0xc2001bc4) = 0x5319;  /* 0x100a3abb4 */
    *(uint64_t *)(frame + 0xc2001bc8) = 0x101c73840;  /* 0x100a3abbc */
    *(uint64_t *)(frame + 0xc2001c24) = 0x5313;  /* 0x100a3abc0 */
    *(uint64_t *)(frame + 0xc2001c34) = 0x531f;  /* 0x100a3abc8 */
    *(uint64_t *)(frame + 0xc2001c28) = 0x101c73840;  /* 0x100a3abcc */
    *(uint64_t *)(frame + 0xc2001bf8) = 0x101c73840;  /* 0x100a3abd0 */
    *(uint64_t *)(frame + 0xc2001bf4) = 0x531f;  /* 0x100a3abd4 */
    *(uint64_t *)(frame + 0xc2001c18) = 0x101d0cda8;  /* 0x100a3abe0 */
    *(uint64_t *)(frame + 0xc2001c08) = 0x101d0cdb8;  /* 0x100a3abec */
    *(uint64_t *)(frame + 0xc2001c44) = 0x531c;  /* 0x100a3abf8 */
    *(uint64_t *)(frame + 0xc2001c48) = 0x101c73840;  /* 0x100a3ac00 */
    *(uint64_t *)(frame + 0xc2001c38) = 0x101c73840;  /* 0x100a3ac04 */
    *(uint64_t *)(frame + 0xc2001ca4) = 0x530a;  /* 0x100a3ac08 */
    *(uint64_t *)(frame + 0xc2001c54) = 0x5310;  /* 0x100a3ac10 */
    *(uint64_t *)(frame + 0xc2001c58) = 0x101c73840;  /* 0x100a3ac1c */
    *(uint64_t *)(frame + 0xc2001c78) = 0x101d0cd88;  /* 0x100a3ac20 */
    *(uint64_t *)(frame + 0xc2001c68) = 0x101d0cd98;  /* 0x100a3ac2c */
    *(uint64_t *)(frame + 0xc2001c98) = 0x101d0cd68;  /* 0x100a3ac38 */
    *(uint64_t *)(frame + 0xc2001c88) = 0x101d0cd78;  /* 0x100a3ac44 */
    *(uint64_t *)(frame + 0xc2001cc8) = 0x101d0cd48;  /* 0x100a3ac50 */
    *(uint64_t *)(frame + 0xc2001cb8) = 0x101d0cd58;  /* 0x100a3ac5c */
    *(uint64_t *)(frame + 0xc2001ca8) = 0x101c73840;  /* 0x100a3ac64 */
    *(uint64_t *)(frame + 0xc2001d04) = 0x5304;  /* 0x100a3ac68 */
    *(uint64_t *)(frame + 0xc2001cd4) = 0x5316;  /* 0x100a3ac70 */
    *(uint64_t *)(frame + 0xc2001cd8) = 0x101c73840;  /* 0x100a3ac7c */
    *(uint64_t *)(frame + 0xc2001cf8) = 0x101d0cd28;  /* 0x100a3ac80 */
    *(uint64_t *)(frame + 0xc2001ce8) = 0x101d0cd38;  /* 0x100a3ac8c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xb4) = 0x101c73840;  /* 0x100a3ac98 */
    *(uint64_t *)(frame + 0xc2001d28) = 0x101d0cd08;  /* 0x100a3ac9c */
    *(uint64_t *)(frame + 0xc2001d18) = 0x101d0cd18;  /* 0x100a3aca8 */
    *(uint64_t *)(frame + 0xc2001d08) = 0x101c73840;  /* 0x100a3acac */
    *(uint64_t *)(frame + 0xc2001d68) = 0x101d0ccd8;  /* 0x100a3acb8 */
    *(uint64_t *)(frame + 0xc2001d38) = 0x101c73840;  /* 0x100a3acbc */
    *(uint64_t *)(frame + 0xc2001d34) = 0x5301;  /* 0x100a3acc4 */
    *(uint64_t *)(frame + 0xc2001d58) = 0x101d0cce8;  /* 0x100a3acd0 */
    *(uint64_t *)(frame + 0xc2001d48) = 0x101d0ccf8;  /* 0x100a3acdc */
    *(uint64_t *)(frame + 0xc2001da8) = 0x101d0cca8;  /* 0x100a3ace8 */
    *(uint64_t *)(frame + 0xc2001d78) = 0x101c73840;  /* 0x100a3acec */
    *(uint64_t *)(frame + 0xc2001d74) = 0x52fd;  /* 0x100a3acf4 */
    *(uint64_t *)(frame + 0xc2001d98) = 0x101d0ccb8;  /* 0x100a3ad00 */
    *(uint64_t *)(frame + 0xc2001d88) = 0x101d0ccc8;  /* 0x100a3ad0c */
    *(uint64_t *)(frame + 0xc2001dc8) = 0x101d0cc98;  /* 0x100a3ad18 */
    *(uint64_t *)(frame + 0xc2001db8) = 0x101c73840;  /* 0x100a3ad1c */
    *(uint64_t *)(frame + 0xc2001db4) = 0x52f8;  /* 0x100a3ad24 */
    *(uint64_t *)(frame + 0xc2001de8) = 0x101c73840;  /* 0x100a3ad28 */
    *(uint64_t *)(frame + 0xc2001de4) = 0x52f5;  /* 0x100a3ad30 */
    *(uint64_t *)(frame + 0xc2001dd8) = 0x101d0cc88;  /* 0x100a3ad3c */
    *(uint64_t *)(frame + 0xc2001e28) = 0x101d0cc58;  /* 0x100a3ad48 */
    *(uint64_t *)(frame + 0xc2001df8) = 0x101c73840;  /* 0x100a3ad4c */
    *(uint64_t *)(frame + 0xc2001df4) = 0x52f3;  /* 0x100a3ad54 */
    *(uint64_t *)(frame + 0xc2001e18) = 0x101d0cc68;  /* 0x100a3ad60 */
    *(uint64_t *)(frame + 0xc2001e08) = 0x101d0cc78;  /* 0x100a3ad6c */
    *(uint64_t *)(frame + 0xc2001e38) = 0x101d0cc48;  /* 0x100a3ad74 */
    *(uint64_t *)(frame + 0xc2001e48) = 0x101c73840;  /* 0x100a3ad80 */
    *(uint64_t *)(frame + 0xc2001e44) = 0x52ed;  /* 0x100a3ad84 */
    *(uint64_t *)(frame + 0xc2001ea8) = 0x101d0cc08;  /* 0x100a3ad88 */
    *(uint64_t *)(frame + 0xc2001e84) = 0x52e8;  /* 0x100a3ad90 */
    *(uint64_t *)(frame + 0xc2001e58) = 0x101c73840;  /* 0x100a3ad94 */
    *(uint64_t *)(frame + 0xc2001e54) = 0x52ec;  /* 0x100a3ad9c */
    *(uint64_t *)(frame + 0xc2001e78) = 0x101d0cc28;  /* 0x100a3ada8 */
    *(uint64_t *)(frame + 0xc2001e68) = 0x101d0cc38;  /* 0x100a3adb4 */
    *(uint64_t *)(frame + 0xc2001e98) = 0x101d0cc18;  /* 0x100a3adc0 */
    *(uint64_t *)(frame + 0xc2001e88) = 0x101c73840;  /* 0x100a3adcc */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0xa4) = 0x101c73840;  /* 0x100a3add0 */
    *(uint64_t *)(frame + 0xc2001ec8) = 0x101d0cbe8;  /* 0x100a3add4 */
    *(uint64_t *)(frame + 0xc2001eb8) = 0x101d0cbf8;  /* 0x100a3ade0 */
    *(uint64_t *)(frame + 0xc2001f74) = 0x52d7;  /* 0x100a3ade8 */
    *(uint64_t *)(frame + 0xc2001f14) = 0x52df;  /* 0x100a3adf0 */
    *(uint64_t *)(frame + 0xc2001ee8) = 0x101c73840;  /* 0x100a3adf4 */
    *(uint64_t *)(frame + 0xc2001ee4) = 0x52e2;  /* 0x100a3adfc */
    *(uint64_t *)(frame + 0xc2001f08) = 0x101d0cbb8;  /* 0x100a3ae08 */
    *(uint64_t *)(frame + 0xc2001ef8) = 0x101d0cbc8;  /* 0x100a3ae14 */
    *(uint64_t *)(frame + 0xc2001f28) = 0x101d0cba8;  /* 0x100a3ae20 */
    *(uint64_t *)(frame + 0xc2001f18) = 0x101c73840;  /* 0x100a3ae2c */
    *(uint64_t *)(frame + 0xc2001f48) = 0x101d0cb88;  /* 0x100a3ae30 */
    *(uint64_t *)(frame + 0xc2001f38) = 0x101d0cb98;  /* 0x100a3ae3c */
    *(uint64_t *)(frame + 0xc2001f68) = 0x101d0cb68;  /* 0x100a3ae48 */
    *(uint64_t *)(frame + 0xc2001f58) = 0x101d0cb78;  /* 0x100a3ae54 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x94) = 0x101c73840;  /* 0x100a3ae60 */
    *(uint64_t *)(frame + 0xc2001ff8) = 0x101d0cae8;  /* 0x100a3ae64 */
    *(uint64_t *)(frame + 0xc2001f88) = 0x101d0cb58;  /* 0x100a3ae70 */
    *(uint64_t *)(frame + 0xc2001f78) = 0x101c73840;  /* 0x100a3ae74 */
    *(uint64_t *)(frame + 0xc2001fa8) = 0x101d0cb38;  /* 0x100a3ae80 */
    *(uint64_t *)(frame + 0xc2001f98) = 0x101d0cb48;  /* 0x100a3ae8c */
    *(uint64_t *)(frame + 0xc2001fc8) = 0x101d0cb18;  /* 0x100a3ae98 */
    *(uint64_t *)(frame + 0xc2001fb8) = 0x101d0cb28;  /* 0x100a3aea4 */
    *(uint64_t *)(frame + 0xc2001fe8) = 0x101d0caf8;  /* 0x100a3aeb0 */
    *(uint64_t *)(frame + 0xc2001fd8) = 0x101d0cb08;  /* 0x100a3aebc */
    *(uint64_t *)(frame + 0xc2002018) = 0x101d0cac8;  /* 0x100a3aec4 */
    *(uint64_t *)(frame + 0xc2002008) = 0x101d0cad8;  /* 0x100a3aed0 */
    *(uint64_t *)(frame + 0xc2002034) = 0x52c7;  /* 0x100a3aed8 */
    *(uint64_t *)(frame + 0xc2002028) = 0x101d0cab8;  /* 0x100a3aee4 */
    *(uint64_t *)(frame + 0xc2002064) = 0x5311;  /* 0x100a3aef0 */
    *(uint64_t *)(frame + 0xc2002058) = 0x101d0ca98;  /* 0x100a3aef4 */
    *(uint64_t *)(frame + 0xc2002048) = 0x101d0caa8;  /* 0x100a3af00 */
    *(uint64_t *)(frame + 0xc2002038) = 0x101c73840;  /* 0x100a3af04 */
    *(uint64_t *)(frame + 0xc2002098) = 0x101d0ca78;  /* 0x100a3af10 */
    *(uint64_t *)(frame + 0xc2002078) = 0x101c73840;  /* 0x100a3af14 */
    *(uint64_t *)(frame + 0xc2002074) = 0x5311;  /* 0x100a3af18 */
    *(uint64_t *)(frame + 0xc2002068) = 0x101c73840;  /* 0x100a3af1c */
    *(uint64_t *)(frame + 0xc2002088) = 0x101d0ca88;  /* 0x100a3af28 */
    *(uint64_t *)(frame + 0xc20020a8) = 0x101c73840;  /* 0x100a3af34 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x84) = 0x101c73840;  /* 0x100a3af38 */
    *(uint64_t *)(frame + 0xc20020c8) = 0x101d0ca68;  /* 0x100a3af3c */
    *(uint64_t *)(frame + 0xc20020b8) = 0x101c73840;  /* 0x100a3af48 */
    *(uint64_t *)(frame + 0xc20020b4) = 0x52ed;  /* 0x100a3af4c */
    *(uint64_t *)(frame + 0xc20020d8) = 0x101d0ca58;  /* 0x100a3af58 */
    *(uint64_t *)(frame + 0xc20020e8) = 0x101c73840;  /* 0x100a3af64 */
    *(uint64_t *)(frame + 0xc2002108) = 0x101d0ca48;  /* 0x100a3af68 */
    *(uint64_t *)(frame + 0xc20020f4) = 0x52bb;  /* 0x100a3af70 */
    *(uint64_t *)(frame + 0xc20020f8) = 0x101c73840;  /* 0x100a3af7c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x74) = 0x101c73840;  /* 0x100a3af80 */
    *(uint64_t *)(frame + 0xc2002128) = 0x101d0ca28;  /* 0x100a3af84 */
    *(uint64_t *)(frame + 0xc2002118) = 0x101d0ca38;  /* 0x100a3af90 */
    *(uint64_t *)(frame + 0xc2002154) = 0x52b3;  /* 0x100a3af98 */
    *(uint64_t *)(frame + 0xc2002148) = 0x101d0ca08;  /* 0x100a3afa4 */
    *(uint64_t *)(frame + 0xc2002158) = 0x101c73840;  /* 0x100a3afac */
    *(uint64_t *)(frame + 0xc2002194) = 0x52ad;  /* 0x100a3afb0 */
    *(uint64_t *)(frame + 0xc2002164) = 0x52b2;  /* 0x100a3afb8 */
    *(uint64_t *)(frame + 0xc2002168) = 0x101c73840;  /* 0x100a3afc4 */
    *(uint64_t *)(frame + 0xc2002188) = 0x101d0c9e8;  /* 0x100a3afc8 */
    *(uint64_t *)(frame + 0xc2002178) = 0x101d0c9f8;  /* 0x100a3afd4 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x44) = 0x101c73840;  /* 0x100a3afe0 */
    *(uint64_t *)(frame + 0xc20021b8) = 0x101d0c9c8;  /* 0x100a3afe4 */
    *(uint64_t *)(frame + 0xc20021a8) = 0x101d0c9d8;  /* 0x100a3aff0 */
    *(uint64_t *)(frame + 0xc2002198) = 0x101c73840;  /* 0x100a3aff4 */
    *(uint64_t *)(frame + 0xc20021d8) = 0x101d0c9b8;  /* 0x100a3affc */
    *(uint64_t *)(frame + 0xc20021c8) = 0x101c73840;  /* 0x100a3b008 */
    *(uint64_t *)(frame + 0xc20021c4) = 0x5284;  /* 0x100a3b00c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x40) = 0x54a3;  /* 0x100a3b010 */
    *(uint64_t *)(frame + 0xc2002248) = 0x101d0c968;  /* 0x100a3b014 */
    *(uint64_t *)(frame + 0xc2002224) = 0x5311;  /* 0x100a3b018 */
    *(uint64_t *)(frame + 0xc20021f8) = 0x101c73840;  /* 0x100a3b01c */
    *(uint64_t *)(frame + 0xc20021f4) = 0x52a7;  /* 0x100a3b024 */
    *(uint64_t *)(frame + 0xc2002218) = 0x101d0c988;  /* 0x100a3b030 */
    *(uint64_t *)(frame + 0xc2002208) = 0x101d0c998;  /* 0x100a3b03c */
    *(uint64_t *)(frame + 0xc2002238) = 0x101d0c978;  /* 0x100a3b048 */
    *(uint64_t *)(frame + 0xc2002228) = 0x101c73840;  /* 0x100a3b054 */
    *(uint64_t *)(frame + 0xc2002288) = 0x101d0c938;  /* 0x100a3b058 */
    *(uint64_t *)(frame + 0xc2002254) = 0x52a1;  /* 0x100a3b060 */
    *(uint64_t *)(frame + 0xc2002258) = 0x101c73840;  /* 0x100a3b06c */
    *(uint64_t *)(frame + 0xc2002278) = 0x101d0c948;  /* 0x100a3b070 */
    *(uint64_t *)(frame + 0xc2002268) = 0x101d0c958;  /* 0x100a3b07c */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x14) = 0x101d0be18;  /* 0x100a3b088 */
    *(uint64_t *)(frame + 0xc20022a4) = 0x529c;  /* 0x100a3b090 */
    *(uint64_t *)(frame + 0xc2002298) = 0x101c73840;  /* 0x100a3b094 */
    *(uint64_t *)(frame + 0xc2002294) = 0x529d;  /* 0x100a3b09c */
    *(uint64_t *)(frame + 0xc20022e4) = 0x5298;  /* 0x100a3b0a4 */
    *(uint64_t *)(frame + 0xc20022b8) = 0x101d0c928;  /* 0x100a3b0b0 */
    *(uint64_t *)(frame + 0xc20022a8) = 0x101c73840;  /* 0x100a3b0b4 */
    *(uint64_t *)(frame + 0xc20022d8) = 0x101d0c908;  /* 0x100a3b0c0 */
    *(uint64_t *)(frame + 0xc20022c8) = 0x101d0c918;  /* 0x100a3b0cc */
    *(uint64_t *)(frame + 0xc2002308) = 0x101d0c8e8;  /* 0x100a3b0d4 */
    *(uint64_t *)(frame + 0xc20022f8) = 0x101d0c8f8;  /* 0x100a3b0e0 */
    *(uint64_t *)(frame + 0xc20022e8) = 0x101c73840;  /* 0x100a3b0e4 */
    *(uint64_t *)(frame + 0xc2002348) = 0x101d0c8b8;  /* 0x100a3b0f0 */
    *(uint64_t *)(frame + 0xc2002318) = 0x101c73840;  /* 0x100a3b0f4 */
    *(uint64_t *)(frame + 0xc2002314) = 0x5295;  /* 0x100a3b0fc */
    *(uint64_t *)(frame + 0xc2002338) = 0x101d0c8c8;  /* 0x100a3b108 */
    *(uint64_t *)(frame + 0xc2002328) = 0x101d0c8d8;  /* 0x100a3b114 */
    *(uint64_t *)(frame + 0xc2002358) = 0x101d0c8a8;  /* 0x100a3b120 */
    *(uint64_t *)(frame + 0xc2002364) = 0x5311;  /* 0x100a3b12c */
    *(uint64_t *)(frame + 0xc20023f8) = 0x101d0c838;  /* 0x100a3b130 */
    *(uint64_t *)(frame + 0xc2002388) = 0x101d0c888;  /* 0x100a3b134 */
    *(uint64_t *)(frame + 0xc2002378) = 0x101d0c898;  /* 0x100a3b140 */
    *(uint64_t *)(frame + 0xc2002368) = 0x101c73840;  /* 0x100a3b144 */
    *(uint64_t *)(frame + 0xc20023a8) = 0x101d0c878;  /* 0x100a3b150 */
    *(uint64_t *)(frame + 0xc2002398) = 0x101c73840;  /* 0x100a3b154 */
    *(uint64_t *)(frame + 0xc2002394) = 0x528c;  /* 0x100a3b15c */
    *(uint64_t *)(frame + 0xc20023e8) = 0x101d0c848;  /* 0x100a3b168 */
    *(uint64_t *)(frame + 0xc20023b8) = 0x101c73840;  /* 0x100a3b16c */
    *(uint64_t *)(frame + 0xc20023b4) = 0x528a;  /* 0x100a3b174 */
    *(uint64_t *)(frame + 0xc20023d8) = 0x101d0c858;  /* 0x100a3b180 */
    *(uint64_t *)(frame + 0xc20023c8) = 0x101d0c868;  /* 0x100a3b18c */
    *(uint64_t *)(frame + 0xc2002444) = 0x5311;  /* 0x100a3b190 */
    *(uint64_t *)(frame + 0xc2002418) = 0x101d0c828;  /* 0x100a3b19c */
    *(uint64_t *)(frame + 0xc2002408) = 0x101c73840;  /* 0x100a3b1a0 */
    *(uint64_t *)(frame + 0xc2002404) = 0x5311;  /* 0x100a3b1a4 */
    *(uint64_t *)(frame + 0xc2002438) = 0x101c73840;  /* 0x100a3b1a8 */
    *(uint64_t *)(frame + 0xc2002434) = 0x5281;  /* 0x100a3b1b0 */
    *(uint64_t *)(frame + 0xc2002428) = 0x101d0c818;  /* 0x100a3b1bc */
    *(uint64_t *)((sp + 0x4) + 0x1c4) = 0x516d;  /* 0x100a3b1c0 */
    *(uint64_t *)(frame + 0xc2002464) = 0x5311;  /* 0x100a3b1c4 */
    *(uint64_t *)(frame + 0xc2002458) = 0x101c73840;  /* 0x100a3b1c8 */
    *(uint64_t *)(frame + 0xc2002454) = 0x527f;  /* 0x100a3b1d0 */
    *(uint64_t *)(frame + 0xc2002448) = 0x101c73840;  /* 0x100a3b1d4 */
    *(uint64_t *)(frame + 0xc20032a8) = 0x101d0bf18;  /* 0x100a3b1d8 */
    *(uint64_t *)(frame + 0xc2002478) = 0x101c73840;  /* 0x100a3b1e0 */
    *(uint64_t *)(frame + 0xc2002474) = 0x527d;  /* 0x100a3b1e8 */
    *(uint64_t *)(frame + 0xc2002468) = 0x101c73840;  /* 0x100a3b1ec */
    *(uint64_t *)(frame + 0xc2003024) = 0x51b6;  /* 0x100a3b1f0 */
    *(uint64_t *)(frame + 0xc2002498) = 0x101d0c808;  /* 0x100a3b1fc */
    *(uint64_t *)(frame + 0xc2002488) = 0x101c73840;  /* 0x100a3b200 */
    *(uint64_t *)(frame + 0xc2002484) = 0x5322;  /* 0x100a3b204 */
    *(uint64_t *)(frame + 0xc20024b8) = 0x101c73840;  /* 0x100a3b208 */
    *(uint64_t *)(frame + 0xc20024b4) = 0x5279;  /* 0x100a3b210 */
    *(uint64_t *)(frame + 0xc20024a8) = 0x101d0c7f8;  /* 0x100a3b21c */
    *(uint64_t *)(frame + 0xc2003038) = 0x101c73840;  /* 0x100a3b228 */
    *(uint64_t *)(frame + 0xc2003034) = 0x51b2;  /* 0x100a3b230 */
    *(uint64_t *)(frame + 0xc2003028) = 0x101c73840;  /* 0x100a3b234 */
    *(uint64_t *)(frame + 0xc2003058) = 0x101d0c0b8;  /* 0x100a3b240 */
    *(uint64_t *)(frame + 0xc2003048) = 0x101c73840;  /* 0x100a3b244 */
    *(uint64_t *)(frame + 0xc2003044) = 0x51b9;  /* 0x100a3b24c */
    *(uint64_t *)(frame + 0xc2003078) = 0x101c73840;  /* 0x100a3b250 */
    *(uint64_t *)(frame + 0xc2003074) = 0x51ae;  /* 0x100a3b258 */
    *(uint64_t *)(frame + 0xc2003068) = 0x101d0c0a8;  /* 0x100a3b264 */
    *(uint64_t *)(frame + 0xc2003098) = 0x101d0c098;  /* 0x100a3b270 */
    *(uint64_t *)(frame + 0xc2003088) = 0x101c73840;  /* 0x100a3b274 */
    *(uint64_t *)(frame + 0xc2003084) = 0x51bc;  /* 0x100a3b27c */
    *(uint64_t *)(frame + 0xc20030b8) = 0x101c73840;  /* 0x100a3b280 */
    *(uint64_t *)(frame + 0xc20030b4) = 0x51aa;  /* 0x100a3b288 */
    *(uint64_t *)(frame + 0xc20030a8) = 0x101d0c088;  /* 0x100a3b294 */
    *(uint64_t *)(frame + 0xc2003158) = 0x101d0c018;  /* 0x100a3b298 */
    *(uint64_t *)(frame + 0xc20030f4) = 0x51a6;  /* 0x100a3b2a0 */
    *(uint64_t *)(frame + 0xc20030c8) = 0x101c73840;  /* 0x100a3b2a4 */
    *(uint64_t *)(frame + 0xc20030c4) = 0x51bf;  /* 0x100a3b2ac */
    *(uint64_t *)(frame + 0xc20030e8) = 0x101d0c068;  /* 0x100a3b2b8 */
    *(uint64_t *)(frame + 0xc20030d8) = 0x101d0c078;  /* 0x100a3b2c4 */
    *(uint64_t *)(frame + 0xc2003134) = 0x51a2;  /* 0x100a3b2cc */
    *(uint64_t *)(frame + 0xc2003108) = 0x101d0c058;  /* 0x100a3b2d8 */
    *(uint64_t *)(frame + 0xc20030f8) = 0x101c73840;  /* 0x100a3b2dc */
    *(uint64_t *)(frame + 0xc2003128) = 0x101d0c038;  /* 0x100a3b2e8 */
    *(uint64_t *)(frame + 0xc2003118) = 0x101d0c048;  /* 0x100a3b2f4 */
    *(uint64_t *)(frame + 0xc2003148) = 0x101d0c028;  /* 0x100a3b300 */
    *(uint64_t *)(frame + 0xc2003138) = 0x101c73840;  /* 0x100a3b30c */
    *(uint64_t *)(frame + 0xc2003198) = 0x101d0bff8;  /* 0x100a3b310 */
    *(uint64_t *)(frame + 0xc2003174) = 0x519d;  /* 0x100a3b318 */
    *(uint64_t *)(frame + 0xc2003168) = 0x101c73840;  /* 0x100a3b31c */
    *(uint64_t *)(frame + 0xc2003164) = 0x519f;  /* 0x100a3b324 */
    *(uint64_t *)(frame + 0xc2003188) = 0x101d0c008;  /* 0x100a3b330 */
    *(uint64_t *)(frame + 0xc2003178) = 0x101c73840;  /* 0x100a3b33c */
    *(uint64_t *)(frame + 0xc20031f8) = 0x101d0bfa8;  /* 0x100a3b340 */
    *(uint64_t *)(frame + 0xc20031a4) = 0x5199;  /* 0x100a3b348 */
    *(uint64_t *)(frame + 0xc20031a8) = 0x101c73840;  /* 0x100a3b354 */
    *(uint64_t *)(frame + 0xc20031c8) = 0x101d0bfd8;  /* 0x100a3b358 */
    *(uint64_t *)(frame + 0xc20031b8) = 0x101d0bfe8;  /* 0x100a3b364 */
    *(uint64_t *)(frame + 0xc20031e8) = 0x101d0bfb8;  /* 0x100a3b370 */
    *(uint64_t *)(frame + 0xc20031d8) = 0x101d0bfc8;  /* 0x100a3b37c */
    *(uint64_t *)(frame + 0xc2003278) = 0x101d0bf48;  /* 0x100a3b388 */
    *(uint64_t *)(frame + 0xc2003234) = 0x518e;  /* 0x100a3b394 */
    *(uint64_t *)(frame + 0xc2003208) = 0x101c73840;  /* 0x100a3b398 */
    *(uint64_t *)(frame + 0xc2003204) = 0x5192;  /* 0x100a3b3a0 */
    *(uint64_t *)(frame + 0xc2003228) = 0x101d0bf88;  /* 0x100a3b3ac */
    *(uint64_t *)(frame + 0xc2003218) = 0x101d0bf98;  /* 0x100a3b3b8 */
    *(uint64_t *)(frame + 0xc2003248) = 0x101d0bf78;  /* 0x100a3b3c4 */
    *(uint64_t *)(frame + 0xc2003238) = 0x101c73840;  /* 0x100a3b3d0 */
    *(uint64_t *)(frame + 0xc2003268) = 0x101d0bf58;  /* 0x100a3b3d4 */
    *(uint64_t *)(frame + 0xc2003258) = 0x101d0bf68;  /* 0x100a3b3e0 */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x34) = 0x101c73840;  /* 0x100a3b3ec */
    *(uint64_t *)(frame + 0xc2003298) = 0x101d0bf28;  /* 0x100a3b3f0 */
    *(uint64_t *)(frame + 0xc2003288) = 0x101d0bf38;  /* 0x100a3b3fc */
    *(uint64_t *)(frame + 0xc2003344) = 0x517a;  /* 0x100a3b404 */
    *(uint64_t *)(frame + 0xc20032e4) = 0x5181;  /* 0x100a3b40c */
    *(uint64_t *)(frame + 0xc20032b8) = 0x101c73840;  /* 0x100a3b410 */
    *(uint64_t *)(frame + 0xc20032b4) = 0x5185;  /* 0x100a3b41c */
    *(uint64_t *)(frame + 0xc20032d8) = 0x101d0bef8;  /* 0x100a3b428 */
    *(uint64_t *)(frame + 0xc20032c8) = 0x101d0bf08;  /* 0x100a3b434 */
    *(uint64_t *)(frame + 0xc20032f8) = 0x101d0bee8;  /* 0x100a3b440 */
    *(uint64_t *)(frame + 0xc20032e8) = 0x101c73840;  /* 0x100a3b44c */
    *(uint64_t *)(frame + 0xc2003318) = 0x101d0bec8;  /* 0x100a3b450 */
    *(uint64_t *)(frame + 0xc2003308) = 0x101d0bed8;  /* 0x100a3b45c */
    *(uint64_t *)(frame + 0xc2003338) = 0x101d0bea8;  /* 0x100a3b468 */
    *(uint64_t *)(frame + 0xc2003328) = 0x101d0beb8;  /* 0x100a3b474 */
    *(uint64_t *)(frame + 0xc2003368) = 0x101d0be88;  /* 0x100a3b480 */
    *(uint64_t *)(frame + 0xc2003358) = 0x101d0be98;  /* 0x100a3b48c */
    *(uint64_t *)(frame + 0xc2003348) = 0x101c73840;  /* 0x100a3b494 */
    *(uint64_t *)(frame + 0xc20033a4) = 0x5173;  /* 0x100a3b498 */
    *(uint64_t *)(frame + 0xc2003374) = 0x5176;  /* 0x100a3b4a0 */
    *(uint64_t *)(frame + 0xc2003378) = 0x101c73840;  /* 0x100a3b4ac */
    *(uint64_t *)(frame + 0xc2003398) = 0x101d0be68;  /* 0x100a3b4b0 */
    *(uint64_t *)(frame + 0xc2003388) = 0x101d0be78;  /* 0x100a3b4bc */
    *(uint64_t *)((sp + 0x4) + 0x1c4 + 0x4) = 0x101c73840;  /* 0x100a3b4c8 */
    *(uint64_t *)(frame + 0xc20033e8) = 0x101d0be28;  /* 0x100a3b4cc */
    *(uint64_t *)(frame + 0xc20033b8) = 0x101d0be58;  /* 0x100a3b4d8 */
    *(uint64_t *)(frame + 0xc20033a8) = 0x101c73840;  /* 0x100a3b4dc */
    *(uint64_t *)(frame + 0xc20033d8) = 0x101d0be38;  /* 0x100a3b4e8 */
    *(uint64_t *)(frame + 0xc20033c8) = 0x101d0be48;  /* 0x100a3b4f4 */
    *(uint64_t *)(frame + 0xc2003018) = 0x101c73840;  /* 0x100a3b4f8 */
    *(uint64_t *)(frame + 0xc2003014) = 0x51b4;  /* 0x100a3b500 */
    *(uint64_t *)(frame + 0xc2003008) = 0x101c73840;  /* 0x100a3b504 */
    *(uint64_t *)(frame + 0xc2003004) = 0x51b5;  /* 0x100a3b50c */
    *(uint64_t *)(frame + 0xc2002ff8) = 0x101c73840;  /* 0x100a3b510 */
    *(uint64_t *)(frame + 0xc2002ff4) = 0x51b6;  /* 0x100a3b514 */
    *(uint64_t *)(frame + 0xc2002fe8) = 0x101d0c0c8;  /* 0x100a3b528 */
    *(uint64_t *)(frame + 0xc2002fd8) = 0x101d0c0d8;  /* 0x100a3b52c */
    *(uint64_t *)(frame + 0xc2002fc8) = 0x101c73840;  /* 0x100a3b530 */
    *(uint64_t *)(frame + 0xc2002fc4) = 0x51b9;  /* 0x100a3b534 */
    *(uint64_t *)(frame + 0xc2002fb8) = 0x101d0c0e8;  /* 0x100a3b540 */
    *(uint64_t *)(frame + 0xc2002fa8) = 0x101d0c0f8;  /* 0x100a3b54c */
    *(uint64_t *)(frame + 0xc2002f98) = 0x101c73840;  /* 0x100a3b550 */
    *(uint64_t *)(frame + 0xc2002f94) = 0x51bc;  /* 0x100a3b554 */
    *(uint64_t *)(frame + 0xc2002f88) = 0x101d0c108;  /* 0x100a3b560 */
    *(uint64_t *)(frame + 0xc2002f78) = 0x101d0c118;  /* 0x100a3b56c */
    *(uint64_t *)(frame + 0xc2002f68) = 0x101c73840;  /* 0x100a3b570 */
    *(uint64_t *)(frame + 0xc2002f64) = 0x51bf;  /* 0x100a3b574 */
    *(uint64_t *)(frame + 0xc2002f58) = 0x101d0c128;  /* 0x100a3b588 */
    *(uint64_t *)(frame + 0xc2002f48) = 0x101d0c138;  /* 0x100a3b58c */
    *(uint64_t *)(frame + 0xc2002f38) = 0x101c73840;  /* 0x100a3b590 */
    *(uint64_t *)(frame + 0xc2002f34) = 0x54a2;  /* 0x100a3b594 */
    *(uint64_t *)(frame + 0xc2002f28) = 0x101c73840;  /* 0x100a3b598 */
    *(uint64_t *)(frame + 0xc2002f24) = 0x51c3;  /* 0x100a3b5a0 */
    *(uint64_t *)(frame + 0xc2002f18) = 0x101c73840;  /* 0x100a3b5a4 */
    *(uint64_t *)(frame + 0xc2002f14) = 0x51c4;  /* 0x100a3b5ac */
    *(uint64_t *)(frame + 0xc2002f08) = 0x101c73840;  /* 0x100a3b5b0 */
    *(uint64_t *)(frame + 0xc2002f04) = 0x51c6;  /* 0x100a3b5b8 */
    *(uint64_t *)(frame + 0xc2002ef8) = 0x101d0c148;  /* 0x100a3b5c4 */
    *(uint64_t *)(frame + 0xc2002ee8) = 0x101d0c158;  /* 0x100a3b5d0 */
    *(uint64_t *)(frame + 0xc2002ed8) = 0x101c73840;  /* 0x100a3b5d4 */
    *(uint64_t *)(frame + 0xc2002ed4) = 0x54a3;  /* 0x100a3b5d8 */
    *(uint64_t *)(frame + 0xc2002ec8) = 0x101c73840;  /* 0x100a3b5dc */
    *(uint64_t *)(frame + 0xc2002ec4) = 0x51ca;  /* 0x100a3b5e4 */
    *(uint64_t *)(frame + 0xc2002eb8) = 0x101d0c168;  /* 0x100a3b5f0 */
    *(uint64_t *)(frame + 0xc2002ea8) = 0x101d0c178;  /* 0x100a3b5fc */
    *(uint64_t *)(frame + 0xc2002e98) = 0x101c73840;  /* 0x100a3b600 */
    *(uint64_t *)(frame + 0xc2002e94) = 0x54a2;  /* 0x100a3b604 */
    *(uint64_t *)(frame + 0xc2002e88) = 0x101d0c188;  /* 0x100a3b618 */
    *(uint64_t *)(frame + 0xc2002e78) = 0x101d0c198;  /* 0x100a3b61c */
    *(uint64_t *)(frame + 0xc2002e68) = 0x101c73840;  /* 0x100a3b620 */
    *(uint64_t *)(frame + 0xc2002e64) = 0x51d0;  /* 0x100a3b630 */
    *(uint64_t *)(frame + 0xc2002e58) = 0x101d0c1a8;  /* 0x100a3b634 */
    *(uint64_t *)(frame + 0xc2002e48) = 0x101d0c1b8;  /* 0x100a3b640 */
    *(uint64_t *)(frame + 0xc2002e38) = 0x101c73840;  /* 0x100a3b644 */
    *(uint64_t *)(frame + 0xc2002e34) = 0x51d3;  /* 0x100a3b64c */
    *(uint64_t *)(frame + 0xc2002e28) = 0x101d0c1c8;  /* 0x100a3b660 */
    *(uint64_t *)(frame + 0xc2002e18) = 0x101d0c1d8;  /* 0x100a3b664 */
    *(uint64_t *)(frame + 0xc2002e08) = 0x101c73840;  /* 0x100a3b668 */
    *(uint64_t *)(frame + 0xc2002e04) = 0x51d6;  /* 0x100a3b678 */
    *(uint64_t *)(frame + 0xc2002df8) = 0x101d0c1e8;  /* 0x100a3b67c */
    *(uint64_t *)(frame + 0xc2002de8) = 0x101d0c1f8;  /* 0x100a3b688 */
    *(uint64_t *)(frame + 0xc2002dd8) = 0x101c73840;  /* 0x100a3b68c */
    *(uint64_t *)(frame + 0xc2002dd4) = 0x51d9;  /* 0x100a3b694 */
    *(uint64_t *)(frame + 0xc2002dc8) = 0x101d0c208;  /* 0x100a3b6a8 */
    *(uint64_t *)(frame + 0xc2002db8) = 0x101d0c218;  /* 0x100a3b6ac */
    *(uint64_t *)(frame + 0xc2002da8) = 0x101c73840;  /* 0x100a3b6b0 */
    *(uint64_t *)(frame + 0xc2002da4) = 0x51dc;  /* 0x100a3b6b8 */
    *(uint64_t *)(frame + 0xc2002d98) = 0x101c73840;  /* 0x100a3b6bc */
    *(uint64_t *)(frame + 0xc2002d94) = 0x51dd;  /* 0x100a3b6c4 */
    *(uint64_t *)(frame + 0xc2002d88) = 0x101d0c228;  /* 0x100a3b6d8 */
    *(uint64_t *)(frame + 0xc2002d78) = 0x101d0c238;  /* 0x100a3b6dc */
    *(uint64_t *)(frame + 0xc2002d68) = 0x101c73840;  /* 0x100a3b6e0 */
    *(uint64_t *)(frame + 0xc2002d64) = 0x51e0;  /* 0x100a3b6e8 */
    *(uint64_t *)(frame + 0xc2002d58) = 0x101c73840;  /* 0x100a3b6ec */
    *(uint64_t *)(frame + 0xc2002d54) = 0x51e1;  /* 0x100a3b6f4 */
    *(uint64_t *)(frame + 0xc2002d48) = 0x101d0c248;  /* 0x100a3b708 */
    *(uint64_t *)(frame + 0xc2002d38) = 0x101d0c258;  /* 0x100a3b70c */
    *(uint64_t *)(frame + 0xc2002d28) = 0x101c73840;  /* 0x100a3b710 */
    *(uint64_t *)(frame + 0xc2002d24) = 0x51e4;  /* 0x100a3b720 */
    *(uint64_t *)(frame + 0xc2002d18) = 0x101d0c268;  /* 0x100a3b724 */
    *(uint64_t *)(frame + 0xc2002d08) = 0x101d0c278;  /* 0x100a3b738 */
    *(uint64_t *)(frame + 0xc2002cf8) = 0x101d0c288;  /* 0x100a3b73c */
    *(uint64_t *)(frame + 0xc2002ce8) = 0x101d0c298;  /* 0x100a3b750 */
    *(uint64_t *)(frame + 0xc2002cd8) = 0x101d0c2a8;  /* 0x100a3b754 */
    *(uint64_t *)(frame + 0xc2002cc8) = 0x101c73840;  /* 0x100a3b758 */
    *(uint64_t *)(frame + 0xc2002cc4) = 0x51ea;  /* 0x100a3b768 */
    *(uint64_t *)(frame + 0xc2002cb8) = 0x101d0c2b8;  /* 0x100a3b76c */
    *(uint64_t *)(frame + 0xc2002ca8) = 0x101d0c2c8;  /* 0x100a3b778 */
    *(uint64_t *)(frame + 0xc2002c98) = 0x101c73840;  /* 0x100a3b77c */
    *(uint64_t *)(frame + 0xc2002c94) = 0x51ee;  /* 0x100a3b784 */
    *(uint64_t *)(frame + 0xc2002c88) = 0x101d0c2d8;  /* 0x100a3b790 */
    *(uint64_t *)(frame + 0xc2002c78) = 0x101c73840;  /* 0x100a3b794 */
    *(uint64_t *)(frame + 0xc2002c74) = 0x51f0;  /* 0x100a3b79c */
    *(uint64_t *)(frame + 0xc2002c68) = 0x101c73840;  /* 0x100a3b7a0 */
    *(uint64_t *)(frame + 0xc2002c64) = 0x532c;  /* 0x100a3b7a4 */
    *(uint64_t *)(frame + 0xc2002c58) = 0x101d0c2e8;  /* 0x100a3b7b0 */
    *(uint64_t *)(frame + 0xc2002c48) = 0x101d0c2f8;  /* 0x100a3b7bc */
    *(uint64_t *)(frame + 0xc2002c38) = 0x101c73840;  /* 0x100a3b7c0 */
    *(uint64_t *)(frame + 0xc2002c34) = 0x51f4;  /* 0x100a3b7c8 */
    *(uint64_t *)(frame + 0xc2002c28) = 0x101d0c308;  /* 0x100a3b7d4 */
    *(uint64_t *)(frame + 0xc2002c18) = 0x101d0c318;  /* 0x100a3b7e0 */
    *(uint64_t *)(frame + 0xc2002c08) = 0x101c73840;  /* 0x100a3b7e4 */
    *(uint64_t *)(frame + 0xc2002c04) = 0x51f7;  /* 0x100a3b7ec */
    *(uint64_t *)(frame + 0xc2002bf8) = 0x101d0c328;  /* 0x100a3b7f8 */
    *(uint64_t *)(frame + 0xc2002be8) = 0x101d0c338;  /* 0x100a3b804 */
    *(uint64_t *)(frame + 0xc2002bd8) = 0x101c73840;  /* 0x100a3b808 */
    *(uint64_t *)(frame + 0xc2002bd4) = 0x51fb;  /* 0x100a3b810 */
    *(uint64_t *)(frame + 0xc2002bc8) = 0x101d0c348;  /* 0x100a3b81c */
    *(uint64_t *)(frame + 0xc2002bb8) = 0x101d0c358;  /* 0x100a3b828 */
    *(uint64_t *)(frame + 0xc2002ba8) = 0x101c73840;  /* 0x100a3b82c */
    *(uint64_t *)(frame + 0xc2002ba4) = 0x51fe;  /* 0x100a3b834 */
    *(uint64_t *)(frame + 0xc2002b98) = 0x101d0c368;  /* 0x100a3b840 */
    *(uint64_t *)(frame + 0xc2002b88) = 0x101d0c378;  /* 0x100a3b84c */
    *(uint64_t *)(frame + 0xc2002b78) = 0x101d0c388;  /* 0x100a3b858 */
    *(uint64_t *)(frame + 0xc2002b68) = 0x101d0c398;  /* 0x100a3b864 */
    *(uint64_t *)(frame + 0xc2002b58) = 0x101c73840;  /* 0x100a3b868 */
    *(uint64_t *)(frame + 0xc2002b54) = 0x5204;  /* 0x100a3b870 */
    *(uint64_t *)(frame + 0xc2002b48) = 0x101c73840;  /* 0x100a3b874 */
    *(uint64_t *)(frame + 0xc2002b44) = 0x5205;  /* 0x100a3b87c */
    *(uint64_t *)(frame + 0xc2002b38) = 0x101d0c3a8;  /* 0x100a3b888 */
    *(uint64_t *)(frame + 0xc2002b28) = 0x101d0c3b8;  /* 0x100a3b894 */
    *(uint64_t *)(frame + 0xc2002b18) = 0x101c73840;  /* 0x100a3b898 */
    *(uint64_t *)(frame + 0xc2002b14) = 0x5209;  /* 0x100a3b8a0 */
    *(uint64_t *)(frame + 0xc2002b08) = 0x101d0c3c8;  /* 0x100a3b8ac */
    *(uint64_t *)(frame + 0xc2002af8) = 0x101d0c3d8;  /* 0x100a3b8b8 */
    *(uint64_t *)(frame + 0xc2002ae8) = 0x101c73840;  /* 0x100a3b8bc */
    *(uint64_t *)(frame + 0xc2002ae4) = 0x520c;  /* 0x100a3b8c4 */
    *(uint64_t *)(frame + 0xc2002ad8) = 0x101d0c3e8;  /* 0x100a3b8d0 */
    *(uint64_t *)(frame + 0xc2002ac8) = 0x101d0c3f8;  /* 0x100a3b8dc */
    *(uint64_t *)(frame + 0xc2002ab8) = 0x101d0c408;  /* 0x100a3b8e8 */
    *(uint64_t *)(frame + 0xc2002aa8) = 0x101d0c418;  /* 0x100a3b8f4 */
    *(uint64_t *)(frame + 0xc2002a98) = 0x101c73840;  /* 0x100a3b8f8 */
    *(uint64_t *)(frame + 0xc2002a94) = 0x5212;  /* 0x100a3b900 */
    *(uint64_t *)(frame + 0xc2002a88) = 0x101d0c428;  /* 0x100a3b90c */
    *(uint64_t *)(frame + 0xc2002a78) = 0x101d0c438;  /* 0x100a3b918 */
    *(uint64_t *)(frame + 0xc2002a68) = 0x101c73840;  /* 0x100a3b91c */
    *(uint64_t *)(frame + 0xc2002a64) = 0x5215;  /* 0x100a3b924 */
    *(uint64_t *)(frame + 0xc2002a58) = 0x101d0c448;  /* 0x100a3b930 */
    *(uint64_t *)(frame + 0xc2002a48) = 0x101d0c458;  /* 0x100a3b93c */
    *(uint64_t *)(frame + 0xc2002a38) = 0x101d0c468;  /* 0x100a3b948 */
    *(uint64_t *)(frame + 0xc2002a28) = 0x101d0c478;  /* 0x100a3b954 */
    *(uint64_t *)(frame + 0xc2002a18) = 0x101c73840;  /* 0x100a3b958 */
    *(uint64_t *)(frame + 0xc2002a14) = 0x521b;  /* 0x100a3b960 */
    *(uint64_t *)(frame + 0xc2002a08) = 0x101d0c488;  /* 0x100a3b96c */
    *(uint64_t *)(frame + 0xc20029f8) = 0x101d0c498;  /* 0x100a3b978 */
    *(uint64_t *)(frame + 0xc20029e8) = 0x101c73840;  /* 0x100a3b97c */
    *(uint64_t *)(frame + 0xc20029e4) = 0x521e;  /* 0x100a3b984 */
    *(uint64_t *)(frame + 0xc20029d8) = 0x101d0c4a8;  /* 0x100a3b990 */
    *(uint64_t *)(frame + 0xc20029c8) = 0x101d0c4b8;  /* 0x100a3b99c */
    *(uint64_t *)(frame + 0xc20029b8) = 0x101c73840;  /* 0x100a3b9a0 */
    *(uint64_t *)(frame + 0xc20029b4) = 0x5222;  /* 0x100a3b9a8 */
    *(uint64_t *)(frame + 0xc20029a8) = 0x101d0c4c8;  /* 0x100a3b9b4 */
    *(uint64_t *)(frame + 0xc2002998) = 0x101d0c4d8;  /* 0x100a3b9c0 */
    *(uint64_t *)(frame + 0xc2002988) = 0x101c73840;  /* 0x100a3b9c4 */
    *(uint64_t *)(frame + 0xc2002984) = 0x5225;  /* 0x100a3b9cc */
    *(uint64_t *)(frame + 0xc2002978) = 0x101d0c4e8;  /* 0x100a3b9d8 */
    *(uint64_t *)(frame + 0xc2002968) = 0x101d0c4f8;  /* 0x100a3b9e4 */
    *(uint64_t *)(frame + 0xc2002958) = 0x101c73840;  /* 0x100a3b9e8 */
    *(uint64_t *)(frame + 0xc2002954) = 0x5229;  /* 0x100a3b9f0 */
    *(uint64_t *)(frame + 0xc2002948) = 0x101d0c508;  /* 0x100a3b9fc */
    *(uint64_t *)(frame + 0xc2002938) = 0x101d0c518;  /* 0x100a3ba08 */
    *(uint64_t *)(frame + 0xc2002928) = 0x101c73840;  /* 0x100a3ba0c */
    *(uint64_t *)(frame + 0xc2002924) = 0x522c;  /* 0x100a3ba14 */
    *(uint64_t *)(frame + 0xc2002918) = 0x101d0c528;  /* 0x100a3ba20 */
    *(uint64_t *)(frame + 0xc2002908) = 0x101d0c538;  /* 0x100a3ba2c */
    *(uint64_t *)(frame + 0xc20028f8) = 0x101d0c548;  /* 0x100a3ba38 */
    *(uint64_t *)(frame + 0xc20028e8) = 0x101d0c558;  /* 0x100a3ba44 */
    *(uint64_t *)(frame + 0xc20028d8) = 0x101c73840;  /* 0x100a3ba48 */
    *(uint64_t *)(frame + 0xc20028d4) = 0x5232;  /* 0x100a3ba50 */
    *(uint64_t *)(frame + 0xc20028c8) = 0x101d0c568;  /* 0x100a3ba5c */
    *(uint64_t *)(frame + 0xc20028b8) = 0x101d0c578;  /* 0x100a3ba68 */
    *(uint64_t *)(frame + 0xc20028a8) = 0x101d0c588;  /* 0x100a3ba74 */
    *(uint64_t *)(frame + 0xc2002898) = 0x101c73840;  /* 0x100a3ba78 */
    *(uint64_t *)(frame + 0xc2002894) = 0x5236;  /* 0x100a3ba80 */
    *(uint64_t *)(frame + 0xc2002888) = 0x101d0c598;  /* 0x100a3ba8c */
    *(uint64_t *)(frame + 0xc2002878) = 0x101d0c5a8;  /* 0x100a3ba98 */
    *(uint64_t *)(frame + 0xc2002868) = 0x101c73840;  /* 0x100a3ba9c */
    *(uint64_t *)(frame + 0xc2002864) = 0x5239;  /* 0x100a3baa4 */
    *(uint64_t *)(frame + 0xc2002858) = 0x101c73840;  /* 0x100a3baa8 */
    *(uint64_t *)(frame + 0xc2002854) = 0x523a;  /* 0x100a3bab0 */
    *(uint64_t *)(frame + 0xc2002848) = 0x101d0c5b8;  /* 0x100a3babc */
    *(uint64_t *)(frame + 0xc2002838) = 0x101d0c5c8;  /* 0x100a3bac8 */
    *(uint64_t *)(frame + 0xc2002828) = 0x101c73840;  /* 0x100a3bacc */
    *(uint64_t *)(frame + 0xc2002824) = 0x523d;  /* 0x100a3bad4 */
    *(uint64_t *)(frame + 0xc2002818) = 0x101d0c5d8;  /* 0x100a3bae0 */
    *(uint64_t *)(frame + 0xc2002808) = 0x101d0c5e8;  /* 0x100a3baec */
    *(uint64_t *)(frame + 0xc20027f8) = 0x101d0c5f8;  /* 0x100a3baf8 */
    *(uint64_t *)(frame + 0xc20027e8) = 0x101d0c608;  /* 0x100a3bb04 */
    *(uint64_t *)(frame + 0xc20027d8) = 0x101d0c618;  /* 0x100a3bb10 */
    *(uint64_t *)(frame + 0xc20027c8) = 0x101d0c628;  /* 0x100a3bb1c */
    *(uint64_t *)(frame + 0xc20027b8) = 0x101d0c638;  /* 0x100a3bb28 */
    *(uint64_t *)(frame + 0xc20027a8) = 0x101c73840;  /* 0x100a3bb2c */
    *(uint64_t *)(frame + 0xc20027a4) = 0x5246;  /* 0x100a3bb34 */
    *(uint64_t *)(frame + 0xc2002798) = 0x101c73840;  /* 0x100a3bb38 */
    *(uint64_t *)(frame + 0xc2002794) = 0x5247;  /* 0x100a3bb40 */
    *(uint64_t *)(frame + 0xc2002788) = 0x101d0c648;  /* 0x100a3bb4c */
    *(uint64_t *)(frame + 0xc2002778) = 0x101d0c658;  /* 0x100a3bb58 */
    *(uint64_t *)(frame + 0xc2002768) = 0x101d0c668;  /* 0x100a3bb64 */
    *(uint64_t *)(frame + 0xc2002758) = 0x101d0c678;  /* 0x100a3bb70 */
    *(uint64_t *)(frame + 0xc2002748) = 0x101d0c688;  /* 0x100a3bb7c */
    *(uint64_t *)(frame + 0xc2002738) = 0x101d0c698;  /* 0x100a3bb88 */
    *(uint64_t *)(frame + 0xc2002728) = 0x101d0c6a8;  /* 0x100a3bb94 */
    *(uint64_t *)(frame + 0xc2002718) = 0x101c73840;  /* 0x100a3bb98 */
    *(uint64_t *)(frame + 0xc2002714) = 0x5252;  /* 0x100a3bba0 */
    *(uint64_t *)(frame + 0xc2002708) = 0x101d0c6b8;  /* 0x100a3bbac */
    *(uint64_t *)(frame + 0xc20026f8) = 0x101d0c6c8;  /* 0x100a3bbb8 */
    *(uint64_t *)(frame + 0xc20026e8) = 0x101d0c6d8;  /* 0x100a3bbc4 */
    *(uint64_t *)(frame + 0xc20026d8) = 0x101c73840;  /* 0x100a3bbc8 */
    *(uint64_t *)(frame + 0xc20026d4) = 0x5257;  /* 0x100a3bbd0 */
    *(uint64_t *)(frame + 0xc20026c8) = 0x101d0c6e8;  /* 0x100a3bbdc */
    *(uint64_t *)(frame + 0xc20026b8) = 0x101d0c6f8;  /* 0x100a3bbe8 */
    *(uint64_t *)(frame + 0xc20026a8) = 0x101d0c708;  /* 0x100a3bbf4 */
    *(uint64_t *)(frame + 0xc2002698) = 0x101d0c718;  /* 0x100a3bc00 */
    *(uint64_t *)(frame + 0xc2002688) = 0x101d0c728;  /* 0x100a3bc0c */
    *(uint64_t *)(frame + 0xc2002678) = 0x101c73840;  /* 0x100a3bc10 */
    *(uint64_t *)(frame + 0xc2002674) = 0x525d;  /* 0x100a3bc18 */
    *(uint64_t *)(frame + 0xc2002668) = 0x101d0c738;  /* 0x100a3bc24 */
    *(uint64_t *)(frame + 0xc2002658) = 0x101d0c748;  /* 0x100a3bc30 */
    *(uint64_t *)(frame + 0xc2002648) = 0x101c73840;  /* 0x100a3bc34 */
    *(uint64_t *)(frame + 0xc2002644) = 0x5284;  /* 0x100a3bc38 */
    *(uint64_t *)(frame + 0xc2002638) = 0x101c73840;  /* 0x100a3bc3c */
    *(uint64_t *)(frame + 0xc2002634) = 0x5261;  /* 0x100a3bc44 */
    *(uint64_t *)(frame + 0xc2002628) = 0x101d0c758;  /* 0x100a3bc50 */
    *(uint64_t *)(frame + 0xc2002618) = 0x101d0c768;  /* 0x100a3bc5c */
    *(uint64_t *)(frame + 0xc2002608) = 0x101c73840;  /* 0x100a3bc60 */
    *(uint64_t *)(frame + 0xc2002604) = 0x532c;  /* 0x100a3bc64 */
    *(uint64_t *)(frame + 0xc20025f8) = 0x101c73840;  /* 0x100a3bc68 */
    *(uint64_t *)(frame + 0xc20025f4) = 0x5265;  /* 0x100a3bc78 */
    *(uint64_t *)(frame + 0xc20025e8) = 0x101d0c778;  /* 0x100a3bc7c */
    *(uint64_t *)(frame + 0xc20025d8) = 0x101d0c788;  /* 0x100a3bc88 */
    *(uint64_t *)(frame + 0xc20025c8) = 0x101c73840;  /* 0x100a3bc8c */
    *(uint64_t *)(frame + 0xc20025c4) = 0x532b;  /* 0x100a3bc90 */
    *(uint64_t *)(frame + 0xc20025b8) = 0x101c73840;  /* 0x100a3bc94 */
    *(uint64_t *)(frame + 0xc20025b4) = 0x5269;  /* 0x100a3bc9c */
    *(uint64_t *)(frame + 0xc20025a8) = 0x101c73840;  /* 0x100a3bca0 */
    *(uint64_t *)(frame + 0xc20025a4) = 0x526a;  /* 0x100a3bca8 */
    *(uint64_t *)(frame + 0xc2002598) = 0x101c73840;  /* 0x100a3bcac */
    *(uint64_t *)(frame + 0xc2002594) = 0x532b;  /* 0x100a3bcb0 */
    *(uint64_t *)(frame + 0xc2002588) = 0x101c73840;  /* 0x100a3bcb4 */
    *(uint64_t *)(frame + 0xc2002584) = 0x526c;  /* 0x100a3bcbc */
    *(uint64_t *)(frame + 0xc2002578) = 0x101d0c798;  /* 0x100a3bcc8 */
    *(uint64_t *)(frame + 0xc2002568) = 0x101d0c7a8;  /* 0x100a3bcd4 */
    *(uint64_t *)(frame + 0xc2002558) = 0x101c73840;  /* 0x100a3bcd8 */
    *(uint64_t *)(frame + 0xc2002554) = 0x5328;  /* 0x100a3bcdc */
    *(uint64_t *)(frame + 0xc2002548) = 0x101c73840;  /* 0x100a3bce0 */
    *(uint64_t *)(frame + 0xc2002544) = 0x5270;  /* 0x100a3bcf0 */
    *(uint64_t *)(frame + 0xc2002538) = 0x101d0c7b8;  /* 0x100a3bcf4 */
    *(uint64_t *)(frame + 0xc2002528) = 0x101d0c7c8;  /* 0x100a3bd00 */
    *(uint64_t *)(frame + 0xc2002518) = 0x101c73840;  /* 0x100a3bd04 */
    *(uint64_t *)(frame + 0xc2002514) = 0x5325;  /* 0x100a3bd08 */
    *(uint64_t *)(frame + 0xc2002508) = 0x101c73840;  /* 0x100a3bd0c */
    *(uint64_t *)(frame + 0xc2002504) = 0x5274;  /* 0x100a3bd14 */
    *(uint64_t *)(frame + 0xc20024f8) = 0x101c73840;  /* 0x100a3bd18 */
    *(uint64_t *)(frame + 0xc20024f4) = 0x5322;  /* 0x100a3bd1c */
    *(uint64_t *)(frame + 0xc20024e8) = 0x101c73840;  /* 0x100a3bd20 */
    *(uint64_t *)(frame + 0xc20024e4) = 0x5276;  /* 0x100a3bd28 */
    *(uint64_t *)(frame + 0xc20024d8) = 0x101d0c7d8;  /* 0x100a3bd34 */
    *(uint64_t *)(frame + 0xc20024c8) = 0x101d0c7e8;  /* 0x100a3bd40 */
    *(uint64_t *)(frame + 0xc2001938) = 0x101d0cf98;  /* 0x100a3bd4c */
    *(uint64_t *)(frame + 0xc2001928) = 0x101d0cfa8;  /* 0x100a3bd58 */
    *(uint64_t *)(frame + 0xc2001918) = 0x101c73840;  /* 0x100a3bd5c */
    *(uint64_t *)(frame + 0xc2001914) = 0x5347;  /* 0x100a3bd64 */
    *(uint64_t *)(frame + 0xc2001908) = 0x101d0cfb8;  /* 0x100a3bd70 */
    *(uint64_t *)(frame + 0xc20018f8) = 0x101d0cfc8;  /* 0x100a3bd7c */
    *(uint64_t *)(frame + 0xc20018e8) = 0x101d0cfd8;  /* 0x100a3bd88 */
    *(uint64_t *)(frame + 0xc20018d8) = 0x101d0cfe8;  /* 0x100a3bd94 */
    *(uint64_t *)(frame + 0xc20018c8) = 0x101d0cff8;  /* 0x100a3bda0 */
    *(uint64_t *)(frame + 0xc20018b8) = 0x101d0d008;  /* 0x100a3bdac */
    *(uint64_t *)(frame + 0xc20018a8) = 0x101d0d018;  /* 0x100a3bdb8 */
    *(uint64_t *)(frame + 0xc2001898) = 0x101c73840;  /* 0x100a3bdbc */
    *(uint64_t *)(frame + 0xc2001894) = 0x5351;  /* 0x100a3bdc4 */
    *(uint64_t *)(frame + 0xc2001888) = 0x101d0d028;  /* 0x100a3bdd0 */
    *(uint64_t *)(frame + 0xc2001878) = 0x101d0d038;  /* 0x100a3bddc */
    *(uint64_t *)(frame + 0xc2001868) = 0x101c73840;  /* 0x100a3bde0 */
    *(uint64_t *)(frame + 0xc2001864) = 0x5354;  /* 0x100a3bde8 */
    *(uint64_t *)(frame + 0xc2001858) = 0x101d0d048;  /* 0x100a3bdf4 */
    *(uint64_t *)(frame + 0xc2001848) = 0x101d0d058;  /* 0x100a3be00 */
    *(uint64_t *)(frame + 0xc2001838) = 0x101d0d068;  /* 0x100a3be0c */
    *(uint64_t *)(frame + 0xc2001828) = 0x101c73840;  /* 0x100a3be10 */
    *(uint64_t *)(frame + 0xc2001824) = 0x5358;  /* 0x100a3be18 */
    *(uint64_t *)(frame + 0xc2001818) = 0x101d0d078;  /* 0x100a3be24 */
    *(uint64_t *)(frame + 0xc2001808) = 0x101d0d088;  /* 0x100a3be30 */
    *(uint64_t *)(frame + 0xc20017f8) = 0x101c73840;  /* 0x100a3be34 */
    *(uint64_t *)(frame + 0xc20017f4) = 0x535b;  /* 0x100a3be3c */
    *(uint64_t *)(frame + 0xc20017e8) = 0x101d0d098;  /* 0x100a3be48 */
    *(uint64_t *)(frame + 0xc20017d8) = 0x101d0d0a8;  /* 0x100a3be54 */
    *(uint64_t *)(frame + 0xc20017c8) = 0x101c73840;  /* 0x100a3be58 */
    *(uint64_t *)(frame + 0xc20017c4) = 0x535f;  /* 0x100a3be60 */
    *(uint64_t *)(frame + 0xc20017b8) = 0x101d0d0b8;  /* 0x100a3be6c */
    *(uint64_t *)(frame + 0xc20017a8) = 0x101d0d0c8;  /* 0x100a3be78 */
    *(uint64_t *)(frame + 0xc2001798) = 0x101c73840;  /* 0x100a3be7c */
    *(uint64_t *)(frame + 0xc2001794) = 0x5362;  /* 0x100a3be84 */
    *(uint64_t *)(frame + 0xc2001788) = 0x101d0d0d8;  /* 0x100a3be90 */
    *(uint64_t *)(frame + 0xc2001778) = 0x101d0d0e8;  /* 0x100a3be9c */
    *(uint64_t *)(frame + 0xc2001768) = 0x101d0d0f8;  /* 0x100a3bea8 */
    *(uint64_t *)(frame + 0xc2001758) = 0x101d0d108;  /* 0x100a3beb4 */
    *(uint64_t *)(frame + 0xc2001748) = 0x101c73840;  /* 0x100a3beb8 */
    *(uint64_t *)(frame + 0xc2001744) = 0x5369;  /* 0x100a3bec0 */
    *(uint64_t *)(frame + 0xc2001738) = 0x101d0d118;  /* 0x100a3becc */
    *(uint64_t *)(frame + 0xc2001728) = 0x101d0d128;  /* 0x100a3bed8 */
    *(uint64_t *)(frame + 0xc2001718) = 0x101d0d138;  /* 0x100a3bee4 */
    *(uint64_t *)(frame + 0xc2001708) = 0x101d0d148;  /* 0x100a3bef0 */
    *(uint64_t *)(frame + 0xc20016f8) = 0x101d0d158;  /* 0x100a3befc */
    *(uint64_t *)(frame + 0xc20016e8) = 0x101d0d168;  /* 0x100a3bf08 */
    *(uint64_t *)(frame + 0xc20016d8) = 0x101d0d178;  /* 0x100a3bf14 */
    *(uint64_t *)(frame + 0xc20016c8) = 0x101c73840;  /* 0x100a3bf18 */
    *(uint64_t *)(frame + 0xc20016c4) = 0x5372;  /* 0x100a3bf20 */
    *(uint64_t *)(frame + 0xc20016b8) = 0x101d0d188;  /* 0x100a3bf2c */
    *(uint64_t *)(frame + 0xc20016a8) = 0x101d0d198;  /* 0x100a3bf38 */
    *(uint64_t *)(frame + 0xc2001698) = 0x101c73840;  /* 0x100a3bf3c */
    *(uint64_t *)(frame + 0xc2001694) = 0x5375;  /* 0x100a3bf44 */
    *(uint64_t *)(frame + 0xc2001688) = 0x101d0d1a8;  /* 0x100a3bf50 */
    *(uint64_t *)(frame + 0xc2001678) = 0x101d0d1b8;  /* 0x100a3bf5c */
    *(uint64_t *)(frame + 0xc2001668) = 0x101c73840;  /* 0x100a3bf60 */
    *(uint64_t *)(frame + 0xc2001664) = 0x5378;  /* 0x100a3bf68 */
    *(uint64_t *)(frame + 0xc2001658) = 0x101d0d1c8;  /* 0x100a3bf74 */
    *(uint64_t *)(frame + 0xc2001648) = 0x101d0d1d8;  /* 0x100a3bf80 */
    *(uint64_t *)(frame + 0xc2001638) = 0x101d0d1e8;  /* 0x100a3bf8c */
    *(uint64_t *)(frame + 0xc2001628) = 0x101d0d1f8;  /* 0x100a3bf98 */
    *(uint64_t *)(frame + 0xc2001618) = 0x101c73840;  /* 0x100a3bf9c */
    *(uint64_t *)(frame + 0xc2001614) = 0x537e;  /* 0x100a3bfa4 */
    *(uint64_t *)(frame + 0xc2001608) = 0x101d0d208;  /* 0x100a3bfb0 */
    *(uint64_t *)(frame + 0xc20015f8) = 0x101d0d218;  /* 0x100a3bfbc */
    *(uint64_t *)(frame + 0xc20015e8) = 0x101d0d228;  /* 0x100a3bfc8 */
    *(uint64_t *)(frame + 0xc20015d8) = 0x101d0d238;  /* 0x100a3bfd4 */
    *(uint64_t *)(frame + 0xc20015c8) = 0x101d0d248;  /* 0x100a3bfe0 */
    *(uint64_t *)(frame + 0xc20015b8) = 0x101c73840;  /* 0x100a3bfe4 */
    *(uint64_t *)(frame + 0xc20015b4) = 0x5385;  /* 0x100a3bfec */
    *(uint64_t *)(frame + 0xc20015a8) = 0x101d0d258;  /* 0x100a3bff8 */
    *(uint64_t *)(frame + 0xc2001598) = 0x101d0d268;  /* 0x100a3c004 */
    *(uint64_t *)(frame + 0xc2001588) = 0x101c73840;  /* 0x100a3c008 */
    *(uint64_t *)(frame + 0xc2001584) = 0x5388;  /* 0x100a3c010 */
    *(uint64_t *)(frame + 0xc2001578) = 0x101d0d278;  /* 0x100a3c01c */
    *(uint64_t *)(frame + 0xc2001568) = 0x101c73840;  /* 0x100a3c020 */
    *(uint64_t *)(frame + 0xc2001564) = 0x538a;  /* 0x100a3c028 */
    *(uint64_t *)(frame + 0xc2001558) = 0x101d0d288;  /* 0x100a3c034 */
    *(uint64_t *)(frame + 0xc2001548) = 0x101d0d298;  /* 0x100a3c040 */
    *(uint64_t *)(frame + 0xc2001538) = 0x101c73840;  /* 0x100a3c044 */
    *(uint64_t *)(frame + 0xc2001534) = 0x535f;  /* 0x100a3c048 */
    *(uint64_t *)(frame + 0xc2001528) = 0x101c73840;  /* 0x100a3c04c */
    *(uint64_t *)(frame + 0xc2001524) = 0x538e;  /* 0x100a3c054 */
    *(uint64_t *)(frame + 0xc2001518) = 0x101d0d2a8;  /* 0x100a3c068 */
    *(uint64_t *)(frame + 0xc2001508) = 0x101d0d2b8;  /* 0x100a3c06c */
    *(uint64_t *)(frame + 0xc20014f8) = 0x101c73840;  /* 0x100a3c070 */
    *(uint64_t *)(frame + 0xc20014f4) = 0x5391;  /* 0x100a3c078 */
    *(uint64_t *)(frame + 0xc20014e8) = 0x101c73840;  /* 0x100a3c07c */
    *(uint64_t *)(frame + 0xc20014e4) = 0x535e;  /* 0x100a3c084 */
    *(uint64_t *)(frame + 0xc20014d8) = 0x101c73840;  /* 0x100a3c088 */
    *(uint64_t *)(frame + 0xc20014d4) = 0x5393;  /* 0x100a3c098 */
    *(uint64_t *)(frame + 0xc20014c8) = 0x101d0d2c8;  /* 0x100a3c09c */
    *(uint64_t *)(frame + 0xc20014b8) = 0x101d0d2d8;  /* 0x100a3c0a8 */
    *(uint64_t *)(frame + 0xc20014a8) = 0x101c73840;  /* 0x100a3c0ac */
    *(uint64_t *)(frame + 0xc20014a4) = 0x539a;  /* 0x100a3c0b4 */
    *(uint64_t *)(frame + 0xc2001498) = 0x101c73840;  /* 0x100a3c0b8 */
    *(uint64_t *)(frame + 0xc2001494) = 0x5397;  /* 0x100a3c0c8 */
    *(uint64_t *)(frame + 0xc2001488) = 0x101d0d2e8;  /* 0x100a3c0cc */
    *(uint64_t *)(frame + 0xc2001478) = 0x101d0d2f8;  /* 0x100a3c0d8 */
    *(uint64_t *)(frame + 0xc2001468) = 0x101c73840;  /* 0x100a3c0dc */
    *(uint64_t *)(frame + 0xc2001464) = 0x539a;  /* 0x100a3c0e0 */
    *(uint64_t *)(frame + 0xc2001458) = 0x101d0d308;  /* 0x100a3c0ec */
    *(uint64_t *)(frame + 0xc2001448) = 0x101d0d318;  /* 0x100a3c0f8 */
    *(uint64_t *)(frame + 0xc2001438) = 0x101d0d328;  /* 0x100a3c104 */
    *(uint64_t *)(frame + 0xc2001428) = 0x101d0d338;  /* 0x100a3c110 */
    *(uint64_t *)(frame + 0xc2001418) = 0x101d0d348;  /* 0x100a3c11c */
    *(uint64_t *)(frame + 0xc2001408) = 0x101d0d358;  /* 0x100a3c128 */
    *(uint64_t *)(frame + 0xc20013f8) = 0x101d0d368;  /* 0x100a3c134 */
    *(uint64_t *)(frame + 0xc20013e8) = 0x101c73840;  /* 0x100a3c138 */
    *(uint64_t *)(frame + 0xc20013e4) = 0x53a3;  /* 0x100a3c140 */
    *(uint64_t *)(frame + 0xc20013d8) = 0x101c73840;  /* 0x100a3c144 */
    *(uint64_t *)(frame + 0xc20013d4) = 0x53a4;  /* 0x100a3c14c */
    *(uint64_t *)(frame + 0xc20013c8) = 0x101d0d378;  /* 0x100a3c158 */
    *(uint64_t *)(frame + 0xc20013b8) = 0x101d0d388;  /* 0x100a3c164 */
    *(uint64_t *)(frame + 0xc20013a8) = 0x101c73840;  /* 0x100a3c168 */
    *(uint64_t *)(frame + 0xc20013a4) = 0x53a7;  /* 0x100a3c170 */
    *(uint64_t *)(frame + 0xc2001398) = 0x101c73840;  /* 0x100a3c174 */
    *(uint64_t *)(frame + 0xc2001394) = 0x53a8;  /* 0x100a3c17c */
    *(uint64_t *)(frame + 0xc2001388) = 0x101d0d398;  /* 0x100a3c188 */
    *(uint64_t *)(frame + 0xc2001378) = 0x101d0d3a8;  /* 0x100a3c194 */
    *(uint64_t *)(frame + 0xc2001368) = 0x101d0d3b8;  /* 0x100a3c1a0 */
    *(uint64_t *)(frame + 0xc2001358) = 0x101d0d3c8;  /* 0x100a3c1ac */
    *(uint64_t *)(frame + 0xc2001348) = 0x101c73840;  /* 0x100a3c1b0 */
    *(uint64_t *)(frame + 0xc2001344) = 0x53af;  /* 0x100a3c1b8 */
    *(uint64_t *)(frame + 0xc2001338) = 0x101d0d3d8;  /* 0x100a3c1c4 */
    *(uint64_t *)(frame + 0xc2001328) = 0x101d0d3e8;  /* 0x100a3c1d0 */
    *(uint64_t *)(frame + 0xc2001318) = 0x101d0d3f8;  /* 0x100a3c1dc */
    *(uint64_t *)(frame + 0xc2001308) = 0x101d0d408;  /* 0x100a3c1e8 */
    *(uint64_t *)(frame + 0xc20012f8) = 0x101d0d418;  /* 0x100a3c1f4 */
    *(uint64_t *)(frame + 0xc20012e8) = 0x101d0d428;  /* 0x100a3c200 */
    *(uint64_t *)(frame + 0xc20012d8) = 0x101d0d438;  /* 0x100a3c20c */
    *(uint64_t *)(frame + 0xc20012c8) = 0x101c73840;  /* 0x100a3c210 */
    *(uint64_t *)(frame + 0xc20012c4) = 0x53b8;  /* 0x100a3c218 */
    *(uint64_t *)(frame + 0xc20012b8) = 0x101d0d448;  /* 0x100a3c224 */
    *(uint64_t *)(frame + 0xc20012a8) = 0x101d0d458;  /* 0x100a3c230 */
    *(uint64_t *)(frame + 0xc2001298) = 0x101c73840;  /* 0x100a3c234 */
    *(uint64_t *)(frame + 0xc2001294) = 0x53bb;  /* 0x100a3c23c */
    *(uint64_t *)(frame + 0xc2001288) = 0x101d0d468;  /* 0x100a3c248 */
    *(uint64_t *)(frame + 0xc2001278) = 0x101d0d478;  /* 0x100a3c254 */
    *(uint64_t *)(frame + 0xc2001268) = 0x101c73840;  /* 0x100a3c258 */
    *(uint64_t *)(frame + 0xc2001264) = 0x53be;  /* 0x100a3c260 */
    *(uint64_t *)(frame + 0xc2001258) = 0x101d0d488;  /* 0x100a3c26c */
    *(uint64_t *)(frame + 0xc2001248) = 0x101d0d498;  /* 0x100a3c278 */
    *(uint64_t *)(frame + 0xc2001238) = 0x101c73840;  /* 0x100a3c27c */
    *(uint64_t *)(frame + 0xc2001234) = 0x53c2;  /* 0x100a3c284 */
    *(uint64_t *)(frame + 0xc2001228) = 0x101d0d4a8;  /* 0x100a3c290 */
    *(uint64_t *)(frame + 0xc2001218) = 0x101d0d4b8;  /* 0x100a3c29c */
    *(uint64_t *)(frame + 0xc2001208) = 0x101d0d4c8;  /* 0x100a3c2a8 */
    *(uint64_t *)(frame + 0xc20011f8) = 0x101d0d4d8;  /* 0x100a3c2b4 */
    *(uint64_t *)(frame + 0xc20011e8) = 0x101d0d4e8;  /* 0x100a3c2c0 */
    *(uint64_t *)(frame + 0xc20011d8) = 0x101d0d4f8;  /* 0x100a3c2cc */
    *(uint64_t *)(frame + 0xc20011c8) = 0x101d0d508;  /* 0x100a3c2d8 */
    *(uint64_t *)(frame + 0xc20011b8) = 0x101c73840;  /* 0x100a3c2dc */
    *(uint64_t *)(frame + 0xc20011b4) = 0x53cb;  /* 0x100a3c2e4 */
    *(uint64_t *)(frame + 0xc20011a8) = 0x101d0d518;  /* 0x100a3c2f0 */
    *(uint64_t *)(frame + 0xc2001198) = 0x101d0d528;  /* 0x100a3c2fc */
    *(uint64_t *)(frame + 0xc2001188) = 0x101c73840;  /* 0x100a3c300 */
    *(uint64_t *)(frame + 0xc2001184) = 0x53ce;  /* 0x100a3c308 */
    *(uint64_t *)(frame + 0xc2001178) = 0x101d0d538;  /* 0x100a3c314 */
    *(uint64_t *)(frame + 0xc2001168) = 0x101d0d548;  /* 0x100a3c320 */
    *(uint64_t *)(frame + 0xc2001158) = 0x101d0d558;  /* 0x100a3c32c */
    *(uint64_t *)(frame + 0xc2001148) = 0x101d0d568;  /* 0x100a3c338 */
    *(uint64_t *)(frame + 0xc2001138) = 0x101d0d578;  /* 0x100a3c344 */
    *(uint64_t *)(frame + 0xc2001128) = 0x101c73840;  /* 0x100a3c348 */
    *(uint64_t *)(frame + 0xc2001124) = 0x53d4;  /* 0x100a3c350 */
    *(uint64_t *)(frame + 0xc2001118) = 0x101d0d588;  /* 0x100a3c35c */
    *(uint64_t *)(frame + 0xc2001108) = 0x101d0d598;  /* 0x100a3c368 */
    *(uint64_t *)(frame + 0xc20010f8) = 0x101c73840;  /* 0x100a3c36c */
    *(uint64_t *)(frame + 0xc20010f4) = 0x53a7;  /* 0x100a3c370 */
    *(uint64_t *)(frame + 0xc20010e8) = 0x101c73840;  /* 0x100a3c374 */
    *(uint64_t *)(frame + 0xc20010e4) = 0x53d8;  /* 0x100a3c37c */
    *(uint64_t *)(frame + 0xc20010d8) = 0x101c73840;  /* 0x100a3c380 */
    *(uint64_t *)(frame + 0xc20010d4) = 0x53d9;  /* 0x100a3c388 */
    *(uint64_t *)(frame + 0xc20010c8) = 0x101d0d5a8;  /* 0x100a3c394 */
    *(uint64_t *)(frame + 0xc20010b8) = 0x101d0d5b8;  /* 0x100a3c3a0 */
    *(uint64_t *)(frame + 0xc20010a8) = 0x101c73840;  /* 0x100a3c3a4 */
    *(uint64_t *)(frame + 0xc20010a4) = 0x53dd;  /* 0x100a3c3ac */
    *(uint64_t *)(frame + 0xc2001098) = 0x101d0d5c8;  /* 0x100a3c3b8 */
    *(uint64_t *)(frame + 0xc2001088) = 0x101d0d5d8;  /* 0x100a3c3c4 */
    *(uint64_t *)(frame + 0xc2001078) = 0x101c73840;  /* 0x100a3c3c8 */
    *(uint64_t *)(frame + 0xc2001074) = 0x549f;  /* 0x100a3c3d0 */
    *(uint64_t *)(frame + 0xc2001068) = 0x101c73840;  /* 0x100a3c3d4 */
    *(uint64_t *)(frame + 0xc2001064) = 0x53e1;  /* 0x100a3c3dc */
    *(uint64_t *)(frame + 0xc2001058) = 0x101d0d5e8;  /* 0x100a3c3e8 */
    *(uint64_t *)(frame + 0xc2001048) = 0x101d0d5f8;  /* 0x100a3c3f4 */
    *(uint64_t *)(frame + 0xc2001038) = 0x101c73840;  /* 0x100a3c3f8 */
    *(uint64_t *)(frame + 0xc2001034) = 0x53ea;  /* 0x100a3c400 */
    *(uint64_t *)(frame + 0xc2001028) = 0x101c73840;  /* 0x100a3c404 */
    *(uint64_t *)(frame + 0xc2001024) = 0x53e5;  /* 0x100a3c40c */
    *(uint64_t *)(frame + 0xc2001018) = 0x101c73840;  /* 0x100a3c410 */
    *(uint64_t *)(frame + 0xc2001014) = 0x53ea;  /* 0x100a3c414 */
    *(uint64_t *)(frame + 0xc2001008) = 0x101c73840;  /* 0x100a3c418 */
    *(uint64_t *)(frame + 0xc2001004) = 0x53e7;  /* 0x100a3c428 */
    *(uint64_t *)(frame + 0xc2000ff8) = 0x101d0d608;  /* 0x100a3c42c */
    *(uint64_t *)(frame + 0xc2000fe8) = 0x101d0d618;  /* 0x100a3c438 */
    *(uint64_t *)(frame + 0xc2000fd8) = 0x101c73840;  /* 0x100a3c43c */
    *(uint64_t *)(frame + 0xc2000fd4) = 0x53ea;  /* 0x100a3c440 */
    *(uint64_t *)(frame + 0xc2000fc8) = 0x101d0d628;  /* 0x100a3c44c */
    *(uint64_t *)(frame + 0xc2000fb8) = 0x101d0d638;  /* 0x100a3c458 */
    *(uint64_t *)(frame + 0xc2000fa8) = 0x101c73840;  /* 0x100a3c45c */
    *(uint64_t *)(frame + 0xc2000fa4) = 0x549f;  /* 0x100a3c460 */
    *(uint64_t *)(frame + 0xc2000f98) = 0x101d0d648;  /* 0x100a3c46c */
    *(uint64_t *)(frame + 0xc2000f88) = 0x101d0d658;  /* 0x100a3c478 */
    *(uint64_t *)(frame + 0xc2000f78) = 0x101c73840;  /* 0x100a3c47c */
    *(uint64_t *)(frame + 0xc2000f74) = 0x53f0;  /* 0x100a3c484 */
    *(uint64_t *)(frame + 0xc2000f68) = 0x101d0d668;  /* 0x100a3c490 */
    *(uint64_t *)(frame + 0xc2000f58) = 0x101d0d678;  /* 0x100a3c49c */
    *(uint64_t *)(frame + 0xc2000f48) = 0x101c73840;  /* 0x100a3c4a0 */
    *(uint64_t *)(frame + 0xc2000f44) = 0x53f4;  /* 0x100a3c4a8 */
    *(uint64_t *)(frame + 0xc2000f38) = 0x101c73840;  /* 0x100a3c4ac */
    *(uint64_t *)(frame + 0xc2000f34) = 0x53f5;  /* 0x100a3c4b4 */
    *(uint64_t *)(frame + 0xc2000f28) = 0x101c73840;  /* 0x100a3c4b8 */
    *(uint64_t *)(frame + 0xc2000f24) = 0x53f7;  /* 0x100a3c4c0 */
    *(uint64_t *)(frame + 0xc2000f18) = 0x101d0d688;  /* 0x100a3c4cc */
    *(uint64_t *)(frame + 0xc2000f08) = 0x101d0d698;  /* 0x100a3c4d8 */
    *(uint64_t *)(frame + 0xc2000ef8) = 0x101c73840;  /* 0x100a3c4dc */
    *(uint64_t *)(frame + 0xc2000ef4) = 0x53fa;  /* 0x100a3c4e4 */
    *(uint64_t *)(frame + 0xc2000ee8) = 0x101d0d6a8;  /* 0x100a3c4f0 */
    *(uint64_t *)(frame + 0xc2000ed8) = 0x101d0d6b8;  /* 0x100a3c4fc */
    *(uint64_t *)(frame + 0xc2000ec8) = 0x101d0d6c8;  /* 0x100a3c508 */
    *(uint64_t *)(frame + 0xc2000eb8) = 0x101d0d6d8;  /* 0x100a3c514 */
    *(uint64_t *)(frame + 0xc2000ea8) = 0x101c73840;  /* 0x100a3c518 */
    *(uint64_t *)(frame + 0xc2000ea4) = 0x5400;  /* 0x100a3c520 */
    *(uint64_t *)(frame + 0xc2000e98) = 0x101d0d6e8;  /* 0x100a3c52c */
    *(uint64_t *)(frame + 0xc2000e88) = 0x101d0d6f8;  /* 0x100a3c538 */
    *(uint64_t *)(frame + 0xc2000e78) = 0x101c73840;  /* 0x100a3c53c */
    *(uint64_t *)(frame + 0xc2000e74) = 0x5403;  /* 0x100a3c544 */
    *(uint64_t *)(frame + 0xc2000e68) = 0x101d0d708;  /* 0x100a3c550 */
    *(uint64_t *)(frame + 0xc2000e58) = 0x101d0d718;  /* 0x100a3c55c */
    *(uint64_t *)(frame + 0xc2000e48) = 0x101c73840;  /* 0x100a3c560 */
    *(uint64_t *)(frame + 0xc2000e44) = 0x5407;  /* 0x100a3c568 */
    *(uint64_t *)(frame + 0xc2000e38) = 0x101d0d728;  /* 0x100a3c574 */
    *(uint64_t *)(frame + 0xc2000e28) = 0x101d0d738;  /* 0x100a3c580 */
    *(uint64_t *)(frame + 0xc2000e18) = 0x101c73840;  /* 0x100a3c584 */
    *(uint64_t *)(frame + 0xc2000e14) = 0x540a;  /* 0x100a3c58c */
    *(uint64_t *)(frame + 0xc2000e08) = 0x101d0d748;  /* 0x100a3c598 */
    *(uint64_t *)(frame + 0xc2000df8) = 0x101d0d758;  /* 0x100a3c5a4 */
    *(uint64_t *)(frame + 0xc2000de8) = 0x101d0d768;  /* 0x100a3c5b0 */
    *(uint64_t *)(frame + 0xc2000dd8) = 0x101d0d778;  /* 0x100a3c5bc */
    *(uint64_t *)(frame + 0xc2000dc8) = 0x101c73840;  /* 0x100a3c5c0 */
    *(uint64_t *)(frame + 0xc2000dc4) = 0x5410;  /* 0x100a3c5c8 */
    *(uint64_t *)(frame + 0xc2000db8) = 0x101d0d788;  /* 0x100a3c5d4 */
    *(uint64_t *)(frame + 0xc2000da8) = 0x101d0d798;  /* 0x100a3c5e0 */
    *(uint64_t *)(frame + 0xc2000d98) = 0x101c73840;  /* 0x100a3c5e4 */
    *(uint64_t *)(frame + 0xc2000d94) = 0x5414;  /* 0x100a3c5ec */
    *(uint64_t *)(frame + 0xc2000d88) = 0x101d0d7a8;  /* 0x100a3c5f8 */
    *(uint64_t *)(frame + 0xc2000d78) = 0x101d0d7b8;  /* 0x100a3c604 */
    *(uint64_t *)(frame + 0xc2000d64) = 0x5417;  /* 0x100a3c60c */
    *(uint64_t *)(frame + 0xc20002f8) = 0x101c73840;  /* 0x100a3c640 */
    *(uint64_t *)(frame + 0xc1fffb74) = 0x52d8;  /* 0x100a3c648 */
    *(uint64_t *)(frame + 0xc1fffb68) = 0x101c73840;  /* 0x100a3c64c */
    *(uint64_t *)(frame + 0xc1fffb94) = 0x52d1;  /* 0x100a3c654 */
    *(uint64_t *)(frame + 0xc1fffb88) = 0x101c73840;  /* 0x100a3c658 */
    *(uint64_t *)(frame + 0xc1fffb84) = 0x52d4;  /* 0x100a3c660 */
    *(uint64_t *)(frame + 0xc1fffb78) = 0x101c73840;  /* 0x100a3c664 */
    *(uint64_t *)(frame + 0xc1fffbb4) = 0x52cb;  /* 0x100a3c66c */
    *(uint64_t *)(frame + 0xc1fffba8) = 0x101c73840;  /* 0x100a3c670 */
    *(uint64_t *)(frame + 0xc1fffba4) = 0x52ce;  /* 0x100a3c678 */
    *(uint64_t *)(frame + 0xc1fffb98) = 0x101c73840;  /* 0x100a3c67c */
    *(uint64_t *)(frame + 0xc1fffbd4) = 0x52c5;  /* 0x100a3c684 */
    *(uint64_t *)(frame + 0xc1fffbc8) = 0x101c73840;  /* 0x100a3c688 */
    *(uint64_t *)(frame + 0xc1fffbc4) = 0x52c8;  /* 0x100a3c690 */
    *(uint64_t *)(frame + 0xc1fffbb8) = 0x101c73840;  /* 0x100a3c694 */
    *(uint64_t *)(frame + 0xc1fffbf4) = 0x52bd;  /* 0x100a3c69c */
    *(uint64_t *)(frame + 0xc1fffbe8) = 0x101c73840;  /* 0x100a3c6a0 */
    *(uint64_t *)(frame + 0xc1fffbe4) = 0x52c1;  /* 0x100a3c6a8 */
    *(uint64_t *)(frame + 0xc1fffbd8) = 0x101c73840;  /* 0x100a3c6ac */
    *(uint64_t *)(frame + 0xc1fffc14) = 0x52b4;  /* 0x100a3c6b4 */
    *(uint64_t *)(frame + 0xc1fffc08) = 0x101c73840;  /* 0x100a3c6b8 */
    *(uint64_t *)(frame + 0xc1fffc04) = 0x52b8;  /* 0x100a3c6c0 */
    *(uint64_t *)(frame + 0xc1fffbf8) = 0x101c73840;  /* 0x100a3c6c4 */
    *(uint64_t *)(frame + 0xc1fffc34) = 0x52ab;  /* 0x100a3c6cc */
    *(uint64_t *)(frame + 0xc1fffc28) = 0x101c73840;  /* 0x100a3c6d0 */
    *(uint64_t *)(frame + 0xc1fffc24) = 0x52ae;  /* 0x100a3c6d8 */
    *(uint64_t *)(frame + 0xc1fffc18) = 0x101c73840;  /* 0x100a3c6dc */
    *(uint64_t *)(frame + 0xc1fffc54) = 0x52a5;  /* 0x100a3c6e4 */
    *(uint64_t *)(frame + 0xc1fffc48) = 0x101c73840;  /* 0x100a3c6e8 */
    *(uint64_t *)(frame + 0xc1fffc44) = 0x52a8;  /* 0x100a3c6f0 */
    *(uint64_t *)(frame + 0xc1fffc38) = 0x101c73840;  /* 0x100a3c6f4 */
    *(uint64_t *)(frame + 0xc1fffc74) = 0x529e;  /* 0x100a3c6fc */
    *(uint64_t *)(frame + 0xc1fffc68) = 0x101c73840;  /* 0x100a3c700 */
    *(uint64_t *)(frame + 0xc1fffc64) = 0x52a2;  /* 0x100a3c708 */
    *(uint64_t *)(frame + 0xc1fffc58) = 0x101c73840;  /* 0x100a3c70c */
    *(uint64_t *)(frame + 0xc1fffc94) = 0x5296;  /* 0x100a3c714 */
    *(uint64_t *)(frame + 0xc1fffc88) = 0x101c73840;  /* 0x100a3c718 */
    *(uint64_t *)(frame + 0xc1fffc84) = 0x5299;  /* 0x100a3c720 */
    *(uint64_t *)(frame + 0xc1fffc78) = 0x101c73840;  /* 0x100a3c724 */
    *(uint64_t *)(frame + 0xc1fffcb4) = 0x5290;  /* 0x100a3c72c */
    *(uint64_t *)(frame + 0xc1fffca8) = 0x101c73840;  /* 0x100a3c730 */
    *(uint64_t *)(frame + 0xc1fffca4) = 0x5293;  /* 0x100a3c738 */
    *(uint64_t *)(frame + 0xc1fffc98) = 0x101c73840;  /* 0x100a3c73c */
    *(uint64_t *)(frame + 0xc1fffcd4) = 0x5288;  /* 0x100a3c744 */
    *(uint64_t *)(frame + 0xc1fffcc8) = 0x101c73840;  /* 0x100a3c748 */
    *(uint64_t *)(frame + 0xc1fffcc4) = 0x528d;  /* 0x100a3c750 */
    *(uint64_t *)(frame + 0xc1fffcb8) = 0x101c73840;  /* 0x100a3c754 */
    *(uint64_t *)(frame + 0xc1fffcf4) = 0x5282;  /* 0x100a3c75c */
    *(uint64_t *)(frame + 0xc1fffce8) = 0x101c73840;  /* 0x100a3c760 */
    *(uint64_t *)(frame + 0xc1fffce4) = 0x5285;  /* 0x100a3c768 */
    *(uint64_t *)(frame + 0xc1fffcd8) = 0x101c73840;  /* 0x100a3c76c */
    *(uint64_t *)(frame + 0xc1fffd14) = 0x5277;  /* 0x100a3c774 */
    *(uint64_t *)(frame + 0xc1fffd08) = 0x101c73840;  /* 0x100a3c778 */
    *(uint64_t *)(frame + 0xc1fffd04) = 0x527a;  /* 0x100a3c780 */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0x101c73840;  /* 0x100a3c784 */
    *(uint64_t *)(frame + 0xc1fffd34) = 0x526d;  /* 0x100a3c78c */
    *(uint64_t *)(frame + 0xc1fffd28) = 0x101c73840;  /* 0x100a3c790 */
    *(uint64_t *)(frame + 0xc1fffd24) = 0x5271;  /* 0x100a3c798 */
    *(uint64_t *)(frame + 0xc1fffd18) = 0x101c73840;  /* 0x100a3c79c */
    *(uint64_t *)(frame + 0xc1fffd54) = 0x5262;  /* 0x100a3c7a4 */
    *(uint64_t *)(frame + 0xc1fffd48) = 0x101c73840;  /* 0x100a3c7a8 */
    *(uint64_t *)(frame + 0xc1fffd44) = 0x5266;  /* 0x100a3c7b0 */
    *(uint64_t *)(frame + 0xc1fffd38) = 0x101c73840;  /* 0x100a3c7b4 */
    *(uint64_t *)(frame + 0xc1fffd74) = 0x525b;  /* 0x100a3c7bc */
    *(uint64_t *)(frame + 0xc1fffd68) = 0x101c73840;  /* 0x100a3c7c0 */
    *(uint64_t *)(frame + 0xc1fffd64) = 0x525e;  /* 0x100a3c7c8 */
    *(uint64_t *)(frame + 0xc1fffd58) = 0x101c73840;  /* 0x100a3c7cc */
    *(uint64_t *)(frame + 0xc1fffd94) = 0x5255;  /* 0x100a3c7d4 */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101c73840;  /* 0x100a3c7d8 */
    *(uint64_t *)(frame + 0xc1fffd84) = 0x5258;  /* 0x100a3c7e0 */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101c73840;  /* 0x100a3c7e4 */
    *(uint64_t *)(frame + 0xc1fffdb4) = 0x524b;  /* 0x100a3c7ec */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101c73840;  /* 0x100a3c7f0 */
    *(uint64_t *)(frame + 0xc1fffda4) = 0x524f;  /* 0x100a3c7f8 */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101c73840;  /* 0x100a3c7fc */
    *(uint64_t *)(frame + 0xc1fffdd4) = 0x5244;  /* 0x100a3c804 */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101c73840;  /* 0x100a3c808 */
    *(uint64_t *)(frame + 0xc1fffdc4) = 0x5248;  /* 0x100a3c810 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101c73840;  /* 0x100a3c814 */
    *(uint64_t *)(frame + 0xc1fffdf4) = 0x523e;  /* 0x100a3c81c */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101c73840;  /* 0x100a3c820 */
    *(uint64_t *)(frame + 0xc1fffde4) = 0x5241;  /* 0x100a3c828 */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101c73840;  /* 0x100a3c82c */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x5237;  /* 0x100a3c834 */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101c73840;  /* 0x100a3c838 */
    *(uint64_t *)(frame + 0xc1fffe04) = 0x523b;  /* 0x100a3c840 */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101c73840;  /* 0x100a3c844 */
    *(uint64_t *)(frame + 0xc1fffe34) = 0x5230;  /* 0x100a3c84c */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101c73840;  /* 0x100a3c850 */
    *(uint64_t *)(frame + 0xc1fffe24) = 0x5234;  /* 0x100a3c858 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101c73840;  /* 0x100a3c85c */
    *(uint64_t *)(frame + 0xc1fffe54) = 0x522a;  /* 0x100a3c864 */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101c73840;  /* 0x100a3c868 */
    *(uint64_t *)(frame + 0xc1fffe44) = 0x522d;  /* 0x100a3c870 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101c73840;  /* 0x100a3c874 */
    *(uint64_t *)(frame + 0xc1fffe74) = 0x5223;  /* 0x100a3c87c */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101c73840;  /* 0x100a3c880 */
    *(uint64_t *)(frame + 0xc1fffe64) = 0x5227;  /* 0x100a3c888 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101c73840;  /* 0x100a3c88c */
    *(uint64_t *)(frame + 0xc1fffe94) = 0x521c;  /* 0x100a3c894 */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101c73840;  /* 0x100a3c898 */
    *(uint64_t *)(frame + 0xc1fffe84) = 0x521f;  /* 0x100a3c8a0 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101c73840;  /* 0x100a3c8a4 */
    *(uint64_t *)(frame + 0xc1fffeb4) = 0x5216;  /* 0x100a3c8ac */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101c73840;  /* 0x100a3c8b0 */
    *(uint64_t *)(frame + 0xc1fffea4) = 0x5219;  /* 0x100a3c8b8 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101c73840;  /* 0x100a3c8bc */
    *(uint64_t *)(frame + 0xc1fffed4) = 0x5210;  /* 0x100a3c8c4 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101c73840;  /* 0x100a3c8c8 */
    *(uint64_t *)(frame + 0xc1fffec4) = 0x5213;  /* 0x100a3c8d0 */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101c73840;  /* 0x100a3c8d4 */
    *(uint64_t *)(frame + 0xc1fffef4) = 0x520a;  /* 0x100a3c8dc */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101c73840;  /* 0x100a3c8e0 */
    *(uint64_t *)(frame + 0xc1fffee4) = 0x520d;  /* 0x100a3c8e8 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101c73840;  /* 0x100a3c8ec */
    *(uint64_t *)(frame + 0xc1ffff14) = 0x5202;  /* 0x100a3c8f4 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101c73840;  /* 0x100a3c8f8 */
    *(uint64_t *)(frame + 0xc1ffff04) = 0x5206;  /* 0x100a3c900 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101c73840;  /* 0x100a3c904 */
    *(uint64_t *)(frame + 0xc1ffff34) = 0x51fc;  /* 0x100a3c90c */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101c73840;  /* 0x100a3c910 */
    *(uint64_t *)(frame + 0xc1ffff24) = 0x51ff;  /* 0x100a3c918 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x101c73840;  /* 0x100a3c91c */
    *(uint64_t *)(frame + 0xc1ffff54) = 0x51f5;  /* 0x100a3c924 */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x101c73840;  /* 0x100a3c928 */
    *(uint64_t *)(frame + 0xc1ffff44) = 0x51f8;  /* 0x100a3c930 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x101c73840;  /* 0x100a3c934 */
    *(uint64_t *)(frame + 0xc1ffff74) = 0x51ec;  /* 0x100a3c93c */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x101c73840;  /* 0x100a3c940 */
    *(uint64_t *)(frame + 0xc1ffff64) = 0x51f2;  /* 0x100a3c948 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x101c73840;  /* 0x100a3c94c */
    *(uint64_t *)(frame + 0xc1ffff94) = 0x51e5;  /* 0x100a3c954 */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x101c73840;  /* 0x100a3c958 */
    *(uint64_t *)(frame + 0xc1ffff84) = 0x51e8;  /* 0x100a3c960 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0x101c73840;  /* 0x100a3c964 */
    *(uint64_t *)(frame + 0xc1ffffb4) = 0x51de;  /* 0x100a3c96c */
    *(uint64_t *)(frame + 0xc1ffffa8) = 0x101c73840;  /* 0x100a3c970 */
    *(uint64_t *)(frame + 0xc1ffffa4) = 0x51e2;  /* 0x100a3c978 */
    *(uint64_t *)(frame + 0xc1ffff98) = 0x101c73840;  /* 0x100a3c97c */
    *(uint64_t *)(frame + 0xc1ffffd4) = 0x51d7;  /* 0x100a3c984 */
    *(uint64_t *)(frame + 0xc1ffffc8) = 0x101c73840;  /* 0x100a3c988 */
    *(uint64_t *)(frame + 0xc1ffffc4) = 0x51da;  /* 0x100a3c990 */
    *(uint64_t *)(frame + 0xc1ffffb8) = 0x101c73840;  /* 0x100a3c994 */
    *(uint64_t *)(frame + 0xc1fffff4) = 0x51d1;  /* 0x100a3c99c */
    *(uint64_t *)(frame + 0xc1ffffe8) = 0x101c73840;  /* 0x100a3c9a0 */
    *(uint64_t *)(frame + 0xc1ffffe4) = 0x51d4;  /* 0x100a3c9a8 */
    *(uint64_t *)(frame + 0xc1ffffd8) = 0x101c73840;  /* 0x100a3c9ac */
    *(uint64_t *)(frame + 0xc2000014) = 0x51cb;  /* 0x100a3c9b4 */
    *(uint64_t *)(frame + 0xc2000008) = 0x101c73840;  /* 0x100a3c9b8 */
    *(uint64_t *)(frame + 0xc2000004) = 0x51ce;  /* 0x100a3c9c0 */
    *(uint64_t *)(frame + 0xc1fffff8) = 0x101c73840;  /* 0x100a3c9c4 */
    *(uint64_t *)(frame + 0xc2000034) = 0x51c0;  /* 0x100a3c9cc */
    *(uint64_t *)(frame + 0xc2000028) = 0x101c73840;  /* 0x100a3c9d0 */
    *(uint64_t *)(frame + 0xc2000024) = 0x51c7;  /* 0x100a3c9d8 */
    *(uint64_t *)(frame + 0xc2000018) = 0x101c73840;  /* 0x100a3c9dc */
    *(uint64_t *)(frame + 0xc2000054) = 0x51ba;  /* 0x100a3c9e4 */
    *(uint64_t *)(frame + 0xc2000048) = 0x101c73840;  /* 0x100a3c9e8 */
    *(uint64_t *)(frame + 0xc2000044) = 0x51bd;  /* 0x100a3c9f0 */
    *(uint64_t *)(frame + 0xc2000038) = 0x101c73840;  /* 0x100a3c9f4 */
    *(uint64_t *)(frame + 0xc2000074) = 0x51af;  /* 0x100a3c9fc */
    *(uint64_t *)(frame + 0xc2000068) = 0x101c73840;  /* 0x100a3ca00 */
    *(uint64_t *)(frame + 0xc2000064) = 0x51b7;  /* 0x100a3ca08 */
    *(uint64_t *)(frame + 0xc2000058) = 0x101c73840;  /* 0x100a3ca0c */
    *(uint64_t *)(frame + 0xc2000094) = 0x51a7;  /* 0x100a3ca14 */
    *(uint64_t *)(frame + 0xc2000088) = 0x101c73840;  /* 0x100a3ca18 */
    *(uint64_t *)(frame + 0xc2000084) = 0x51ab;  /* 0x100a3ca20 */
    *(uint64_t *)(frame + 0xc2000078) = 0x101c73840;  /* 0x100a3ca24 */
    *(uint64_t *)(frame + 0xc20000b4) = 0x51a0;  /* 0x100a3ca2c */
    *(uint64_t *)(frame + 0xc20000a8) = 0x101c73840;  /* 0x100a3ca30 */
    *(uint64_t *)(frame + 0xc20000a4) = 0x51a3;  /* 0x100a3ca38 */
    *(uint64_t *)(frame + 0xc2000098) = 0x101c73840;  /* 0x100a3ca3c */
    *(uint64_t *)(frame + 0xc20000d4) = 0x5197;  /* 0x100a3ca44 */
    *(uint64_t *)(frame + 0xc20000c8) = 0x101c73840;  /* 0x100a3ca48 */
    *(uint64_t *)(frame + 0xc20000c4) = 0x519b;  /* 0x100a3ca50 */
    *(uint64_t *)(frame + 0xc20000b8) = 0x101c73840;  /* 0x100a3ca54 */
    *(uint64_t *)(frame + 0xc20000f4) = 0x518f;  /* 0x100a3ca5c */
    *(uint64_t *)(frame + 0xc20000e8) = 0x101c73840;  /* 0x100a3ca60 */
    *(uint64_t *)(frame + 0xc20000e4) = 0x5193;  /* 0x100a3ca68 */
    *(uint64_t *)(frame + 0xc20000d8) = 0x101c73840;  /* 0x100a3ca6c */
    *(uint64_t *)(frame + 0xc2000114) = 0x5189;  /* 0x100a3ca74 */
    *(uint64_t *)(frame + 0xc2000108) = 0x101c73840;  /* 0x100a3ca78 */
    *(uint64_t *)(frame + 0xc2000104) = 0x518c;  /* 0x100a3ca80 */
    *(uint64_t *)(frame + 0xc20000f8) = 0x101c73840;  /* 0x100a3ca84 */
    *(uint64_t *)(frame + 0xc2000134) = 0x5182;  /* 0x100a3ca8c */
    *(uint64_t *)(frame + 0xc2000128) = 0x101c73840;  /* 0x100a3ca90 */
    *(uint64_t *)(frame + 0xc2000124) = 0x5186;  /* 0x100a3ca98 */
    *(uint64_t *)(frame + 0xc2000118) = 0x101c73840;  /* 0x100a3ca9c */
    *(uint64_t *)(frame + 0xc2000154) = 0x517b;  /* 0x100a3caa4 */
    *(uint64_t *)(frame + 0xc2000148) = 0x101c73840;  /* 0x100a3caa8 */
    *(uint64_t *)(frame + 0xc2000144) = 0x517e;  /* 0x100a3cab0 */
    *(uint64_t *)(frame + 0xc2000138) = 0x101c73840;  /* 0x100a3cab4 */
    *(uint64_t *)(frame + 0xc2000174) = 0x5174;  /* 0x100a3cabc */
    *(uint64_t *)(frame + 0xc2000168) = 0x101c73840;  /* 0x100a3cac0 */
    *(uint64_t *)(frame + 0xc2000164) = 0x5178;  /* 0x100a3cac8 */
    *(uint64_t *)(frame + 0xc2000158) = 0x101c73840;  /* 0x100a3cacc */
    *(uint64_t *)(frame + 0xc2000194) = 0x516e;  /* 0x100a3cad4 */
    *(uint64_t *)(frame + 0xc2000188) = 0x101c73840;  /* 0x100a3cad8 */
    *(uint64_t *)(frame + 0xc2000184) = 0x5171;  /* 0x100a3cae0 */
    *(uint64_t *)(frame + 0xc2000178) = 0x101c73840;  /* 0x100a3cae4 */
    *(uint64_t *)(frame + 0xc20001b4) = 0x5167;  /* 0x100a3caec */
    *(uint64_t *)(frame + 0xc20001a8) = 0x101c73840;  /* 0x100a3caf0 */
    *(uint64_t *)(frame + 0xc20001a4) = 0x516b;  /* 0x100a3caf8 */
    *(uint64_t *)(frame + 0xc2000198) = 0x101c73840;  /* 0x100a3cafc */
    *(uint64_t *)(frame + 0xc20001d4) = 0x515c;  /* 0x100a3cb04 */
    *(uint64_t *)(frame + 0xc20001c8) = 0x101c73840;  /* 0x100a3cb08 */
    *(uint64_t *)(frame + 0xc20001c4) = 0x5160;  /* 0x100a3cb10 */
    *(uint64_t *)(frame + 0xc20001b8) = 0x101c73840;  /* 0x100a3cb14 */
    *(uint64_t *)(frame + 0xc20001f4) = 0x5155;  /* 0x100a3cb1c */
    *(uint64_t *)(frame + 0xc20001e8) = 0x101c73840;  /* 0x100a3cb20 */
    *(uint64_t *)(frame + 0xc20001e4) = 0x5159;  /* 0x100a3cb28 */
    *(uint64_t *)(frame + 0xc20001d8) = 0x101c73840;  /* 0x100a3cb2c */
    *(uint64_t *)(frame + 0xc2000214) = 0x514c;  /* 0x100a3cb34 */
    *(uint64_t *)(frame + 0xc2000208) = 0x101c73840;  /* 0x100a3cb38 */
    *(uint64_t *)(frame + 0xc2000204) = 0x5150;  /* 0x100a3cb40 */
    *(uint64_t *)(frame + 0xc20001f8) = 0x101c73840;  /* 0x100a3cb44 */
    *(uint64_t *)(frame + 0xc2000234) = 0x5142;  /* 0x100a3cb4c */
    *(uint64_t *)(frame + 0xc2000228) = 0x101c73840;  /* 0x100a3cb50 */
    *(uint64_t *)(frame + 0xc2000224) = 0x5147;  /* 0x100a3cb58 */
    *(uint64_t *)(frame + 0xc2000218) = 0x101c73840;  /* 0x100a3cb5c */
    *(uint64_t *)(frame + 0xc2000254) = 0x513c;  /* 0x100a3cb64 */
    *(uint64_t *)(frame + 0xc2000248) = 0x101c73840;  /* 0x100a3cb68 */
    *(uint64_t *)(frame + 0xc2000244) = 0x513f;  /* 0x100a3cb70 */
    *(uint64_t *)(frame + 0xc2000238) = 0x101c73840;  /* 0x100a3cb74 */
    *(uint64_t *)(frame + 0xc2000274) = 0x5132;  /* 0x100a3cb7c */
    *(uint64_t *)(frame + 0xc2000268) = 0x101c73840;  /* 0x100a3cb80 */
    *(uint64_t *)(frame + 0xc2000264) = 0x5139;  /* 0x100a3cb88 */
    *(uint64_t *)(frame + 0xc2000258) = 0x101c73840;  /* 0x100a3cb8c */
    *(uint64_t *)(frame + 0xc2000294) = 0x5129;  /* 0x100a3cb94 */
    *(uint64_t *)(frame + 0xc2000288) = 0x101c73840;  /* 0x100a3cb98 */
    *(uint64_t *)(frame + 0xc2000284) = 0x512e;  /* 0x100a3cba0 */
    *(uint64_t *)(frame + 0xc2000278) = 0x101c73840;  /* 0x100a3cba4 */
    *(uint64_t *)(frame + 0xc20002b4) = 0x5123;  /* 0x100a3cbac */
    *(uint64_t *)(frame + 0xc20002a8) = 0x101c73840;  /* 0x100a3cbb0 */
    *(uint64_t *)(frame + 0xc20002a4) = 0x5126;  /* 0x100a3cbb8 */
    *(uint64_t *)(frame + 0xc2000298) = 0x101c73840;  /* 0x100a3cbbc */
    *(uint64_t *)(frame + 0xc20002d4) = 0x511b;  /* 0x100a3cbc4 */
    *(uint64_t *)(frame + 0xc20002c8) = 0x101c73840;  /* 0x100a3cbc8 */
    *(uint64_t *)(frame + 0xc20002c4) = 0x511f;  /* 0x100a3cbd0 */
    *(uint64_t *)(frame + 0xc20002b8) = 0x101c73840;  /* 0x100a3cbd4 */
    *(uint64_t *)(frame + 0xc20002f4) = 0x5112;  /* 0x100a3cbdc */
    *(uint64_t *)(frame + 0xc20002e8) = 0x101c73840;  /* 0x100a3cbe0 */
    *(uint64_t *)(frame + 0xc20002e4) = 0x5116;  /* 0x100a3cbe8 */
    *(uint64_t *)(frame + 0xc20002d8) = 0x101c73840;  /* 0x100a3cbec */
    *(uint64_t *)(frame + 0xc2000318) = 0x101c73840;  /* 0x100a3cbf0 */
    *(uint64_t *)(frame + 0xc2000314) = 0x510c;  /* 0x100a3cbf8 */
    *(uint64_t *)(frame + 0xc2000308) = 0x101c73840;  /* 0x100a3cbfc */
    *(uint64_t *)(frame + 0xc2000304) = 0x510f;  /* 0x100a3cc04 */
    *(uint64_t *)(frame + 0xc2000338) = 0x101c73840;  /* 0x100a3cc08 */
    *(uint64_t *)(frame + 0xc2000334) = 0x5106;  /* 0x100a3cc10 */
    *(uint64_t *)(frame + 0xc2000328) = 0x101c73840;  /* 0x100a3cc14 */
    *(uint64_t *)(frame + 0xc2000324) = 0x5109;  /* 0x100a3cc1c */
    *(uint64_t *)(frame + 0xc2000358) = 0x101c73840;  /* 0x100a3cc20 */
    *(uint64_t *)(frame + 0xc2000354) = 0x5100;  /* 0x100a3cc28 */
    *(uint64_t *)(frame + 0xc2000348) = 0x101c73840;  /* 0x100a3cc2c */
    *(uint64_t *)(frame + 0xc2000344) = 0x5103;  /* 0x100a3cc34 */
    *(uint64_t *)(frame + 0xc2000378) = 0x101c73840;  /* 0x100a3cc38 */
    *(uint64_t *)(frame + 0xc2000374) = 0x50fa;  /* 0x100a3cc40 */
    *(uint64_t *)(frame + 0xc2000368) = 0x101c73840;  /* 0x100a3cc44 */
    *(uint64_t *)(frame + 0xc2000364) = 0x50fd;  /* 0x100a3cc4c */
    *(uint64_t *)(frame + 0xc2000398) = 0x101c73840;  /* 0x100a3cc50 */
    *(uint64_t *)(frame + 0xc2000394) = 0x50f0;  /* 0x100a3cc58 */
    *(uint64_t *)(frame + 0xc2000388) = 0x101c73840;  /* 0x100a3cc5c */
    *(uint64_t *)(frame + 0xc2000384) = 0x50f3;  /* 0x100a3cc64 */
    *(uint64_t *)(frame + 0xc20003b8) = 0x101c73840;  /* 0x100a3cc68 */
    *(uint64_t *)(frame + 0xc20003b4) = 0x50ea;  /* 0x100a3cc70 */
    *(uint64_t *)(frame + 0xc20003a8) = 0x101c73840;  /* 0x100a3cc74 */
    *(uint64_t *)(frame + 0xc20003a4) = 0x50ed;  /* 0x100a3cc7c */
    *(uint64_t *)(frame + 0xc20003d8) = 0x101c73840;  /* 0x100a3cc80 */
    *(uint64_t *)(frame + 0xc20003d4) = 0x50e4;  /* 0x100a3cc88 */
    *(uint64_t *)(frame + 0xc20003c8) = 0x101c73840;  /* 0x100a3cc8c */
    *(uint64_t *)(frame + 0xc20003c4) = 0x50e7;  /* 0x100a3cc94 */
    *(uint64_t *)(frame + 0xc20003f8) = 0x101c73840;  /* 0x100a3cc98 */
    *(uint64_t *)(frame + 0xc20003f4) = 0x50dc;  /* 0x100a3cca0 */
    *(uint64_t *)(frame + 0xc20003e8) = 0x101c73840;  /* 0x100a3cca4 */
    *(uint64_t *)(frame + 0xc20003e4) = 0x50e1;  /* 0x100a3ccac */
    *(uint64_t *)(frame + 0xc2000418) = 0x101c73840;  /* 0x100a3ccb0 */
    *(uint64_t *)(frame + 0xc2000414) = 0x50d6;  /* 0x100a3ccb8 */
    *(uint64_t *)(frame + 0xc2000408) = 0x101c73840;  /* 0x100a3ccbc */
    *(uint64_t *)(frame + 0xc2000404) = 0x50d9;  /* 0x100a3ccc4 */
    *(uint64_t *)(frame + 0xc2000438) = 0x101c73840;  /* 0x100a3ccc8 */
    *(uint64_t *)(frame + 0xc2000434) = 0x50cf;  /* 0x100a3ccd0 */
    *(uint64_t *)(frame + 0xc2000428) = 0x101c73840;  /* 0x100a3ccd4 */
    *(uint64_t *)(frame + 0xc2000424) = 0x50d3;  /* 0x100a3ccdc */
    *(uint64_t *)(frame + 0xc2000458) = 0x101c73840;  /* 0x100a3cce0 */
    *(uint64_t *)(frame + 0xc2000454) = 0x50c9;  /* 0x100a3cce8 */
    *(uint64_t *)(frame + 0xc2000448) = 0x101c73840;  /* 0x100a3ccec */
    *(uint64_t *)(frame + 0xc2000444) = 0x50cc;  /* 0x100a3ccf4 */
    *(uint64_t *)(frame + 0xc2000478) = 0x101c73840;  /* 0x100a3ccf8 */
    *(uint64_t *)(frame + 0xc2000474) = 0x50c2;  /* 0x100a3cd00 */
    *(uint64_t *)(frame + 0xc2000468) = 0x101c73840;  /* 0x100a3cd04 */
    *(uint64_t *)(frame + 0xc2000464) = 0x50c6;  /* 0x100a3cd0c */
    *(uint64_t *)(frame + 0xc2000498) = 0x101c73840;  /* 0x100a3cd10 */
    *(uint64_t *)(frame + 0xc2000494) = 0x50b9;  /* 0x100a3cd18 */
    *(uint64_t *)(frame + 0xc2000488) = 0x101c73840;  /* 0x100a3cd1c */
    *(uint64_t *)(frame + 0xc2000484) = 0x50bd;  /* 0x100a3cd24 */
    *(uint64_t *)(frame + 0xc20004b8) = 0x101c73840;  /* 0x100a3cd28 */
    *(uint64_t *)(frame + 0xc20004b4) = 0x50b3;  /* 0x100a3cd30 */
    *(uint64_t *)(frame + 0xc20004a8) = 0x101c73840;  /* 0x100a3cd34 */
    *(uint64_t *)(frame + 0xc20004a4) = 0x50b6;  /* 0x100a3cd3c */
    *(uint64_t *)(frame + 0xc20004d8) = 0x101c73840;  /* 0x100a3cd40 */
    *(uint64_t *)(frame + 0xc20004d4) = 0x50ad;  /* 0x100a3cd48 */
    *(uint64_t *)(frame + 0xc20004c8) = 0x101c73840;  /* 0x100a3cd4c */
    *(uint64_t *)(frame + 0xc20004c4) = 0x50b0;  /* 0x100a3cd54 */
    *(uint64_t *)(frame + 0xc20004f8) = 0x101c73840;  /* 0x100a3cd58 */
    *(uint64_t *)(frame + 0xc20004f4) = 0x50a7;  /* 0x100a3cd60 */
    *(uint64_t *)(frame + 0xc20004e8) = 0x101c73840;  /* 0x100a3cd64 */
    *(uint64_t *)(frame + 0xc20004e4) = 0x50aa;  /* 0x100a3cd6c */
    *(uint64_t *)(frame + 0xc2000518) = 0x101c73840;  /* 0x100a3cd70 */
    *(uint64_t *)(frame + 0xc2000514) = 0x50a1;  /* 0x100a3cd78 */
    *(uint64_t *)(frame + 0xc2000508) = 0x101c73840;  /* 0x100a3cd7c */
    *(uint64_t *)(frame + 0xc2000504) = 0x50a4;  /* 0x100a3cd84 */
    *(uint64_t *)(frame + 0xc2000558) = 0x101d0dc68;  /* 0x100a3cd88 */
    *(uint64_t *)(frame + 0xc2000548) = 0x101d0dc78;  /* 0x100a3cd8c */
    *(uint64_t *)(frame + 0xc2000538) = 0x101c73840;  /* 0x100a3cd90 */
    *(uint64_t *)(frame + 0xc2000534) = 0x54a2;  /* 0x100a3cd94 */
    *(uint64_t *)(frame + 0xc2000528) = 0x101c73840;  /* 0x100a3cd98 */
    *(uint64_t *)(frame + 0xc2000524) = 0x54a3;  /* 0x100a3cd9c */
    *(uint64_t *)(frame + 0xc20005d8) = 0x101c73840;  /* 0x100a3cda8 */
    *(uint64_t *)(frame + 0xc2000568) = 0x101c73840;  /* 0x100a3cdb0 */
    *(uint64_t *)(frame + 0xc2000564) = 0x549f;  /* 0x100a3cdb4 */
    *(uint64_t *)(frame + 0xc2000588) = 0x101d0dc48;  /* 0x100a3cdc0 */
    *(uint64_t *)(frame + 0xc2000578) = 0x101d0dc58;  /* 0x100a3cdcc */
    *(uint64_t *)(frame + 0xc20005d4) = 0x5498;  /* 0x100a3cdd0 */
    *(uint64_t *)(frame + 0xc20005a8) = 0x101d0dc38;  /* 0x100a3cddc */
    *(uint64_t *)(frame + 0xc2000598) = 0x101c73840;  /* 0x100a3cde0 */
    *(uint64_t *)(frame + 0xc2000594) = 0x549c;  /* 0x100a3cde4 */
    *(uint64_t *)(frame + 0xc20005c8) = 0x101c73840;  /* 0x100a3cde8 */
    *(uint64_t *)(frame + 0xc20005c4) = 0x5499;  /* 0x100a3cdf0 */
    *(uint64_t *)(frame + 0xc20005b8) = 0x101d0dc28;  /* 0x100a3cdfc */
    *(uint64_t *)(frame + 0xc2000618) = 0x101c73840;  /* 0x100a3ce04 */
    *(uint64_t *)(frame + 0xc2000614) = 0x5494;  /* 0x100a3ce0c */
    *(uint64_t *)(frame + 0xc20005e8) = 0x101c73840;  /* 0x100a3ce10 */
    *(uint64_t *)(frame + 0xc20005e4) = 0x549c;  /* 0x100a3ce14 */
    *(uint64_t *)(frame + 0xc2000608) = 0x101d0dc08;  /* 0x100a3ce20 */
    *(uint64_t *)(frame + 0xc20005f8) = 0x101d0dc18;  /* 0x100a3ce2c */
    *(uint64_t *)(frame + 0xc20008d4) = 0x5468;  /* 0x100a3ce30 */
    *(uint64_t *)(frame + 0xc2000628) = 0x101c73840;  /* 0x100a3ce40 */
    *(uint64_t *)(frame + 0xc2000624) = 0x549f;  /* 0x100a3ce44 */
    *(uint64_t *)(frame + 0xc2000648) = 0x101d0dbe8;  /* 0x100a3ce50 */
    *(uint64_t *)(frame + 0xc2000638) = 0x101d0dbf8;  /* 0x100a3ce5c */
    *(uint64_t *)(frame + 0xc2000678) = 0x101d0dbc8;  /* 0x100a3ce60 */
    *(uint64_t *)(frame + 0xc2000668) = 0x101d0dbd8;  /* 0x100a3ce6c */
    *(uint64_t *)(frame + 0xc2000658) = 0x101c73840;  /* 0x100a3ce70 */
    *(uint64_t *)(frame + 0xc2000654) = 0x5490;  /* 0x100a3ce74 */
    *(uint64_t *)(frame + 0xc20008b4) = 0x546a;  /* 0x100a3ce7c */
    *(uint64_t *)(frame + 0xc2000688) = 0x101c73840;  /* 0x100a3ce88 */
    *(uint64_t *)(frame + 0xc2000684) = 0x548d;  /* 0x100a3ce8c */
    *(uint64_t *)(frame + 0xc20006a8) = 0x101d0dba8;  /* 0x100a3ce98 */
    *(uint64_t *)(frame + 0xc2000698) = 0x101d0dbb8;  /* 0x100a3cea4 */
    *(uint64_t *)(frame + 0xc2000894) = 0x546c;  /* 0x100a3cea8 */
    *(uint64_t *)(frame + 0xc20006e4) = 0x5487;  /* 0x100a3ceb4 */
    *(uint64_t *)(frame + 0xc20006b8) = 0x101c73840;  /* 0x100a3ceb8 */
    *(uint64_t *)(frame + 0xc20006b4) = 0x548a;  /* 0x100a3cebc */
    *(uint64_t *)(frame + 0xc20006d8) = 0x101d0db88;  /* 0x100a3cec8 */
    *(uint64_t *)(frame + 0xc20006c8) = 0x101d0db98;  /* 0x100a3ced4 */
    *(uint64_t *)(frame + 0xc20006f8) = 0x101d0db78;  /* 0x100a3cee8 */
    *(uint64_t *)(frame + 0xc20006e8) = 0x101c73840;  /* 0x100a3ceec */
    *(uint64_t *)(frame + 0xc2000888) = 0x101d0da88;  /* 0x100a3cef0 */
    *(uint64_t *)(frame + 0xc2000718) = 0x101c73840;  /* 0x100a3cef4 */
    *(uint64_t *)(frame + 0xc2000714) = 0x5484;  /* 0x100a3cef8 */
    *(uint64_t *)(frame + 0xc2000708) = 0x101d0db68;  /* 0x100a3cf04 */
    *(uint64_t *)(frame + 0xc2000878) = 0x101d0da98;  /* 0x100a3cf08 */
    *(uint64_t *)(frame + 0xc2000754) = 0x5480;  /* 0x100a3cf14 */
    *(uint64_t *)(frame + 0xc2000728) = 0x101c73840;  /* 0x100a3cf18 */
    *(uint64_t *)(frame + 0xc2000724) = 0x5483;  /* 0x100a3cf1c */
    *(uint64_t *)(frame + 0xc2000748) = 0x101d0db48;  /* 0x100a3cf28 */
    *(uint64_t *)(frame + 0xc2000738) = 0x101d0db58;  /* 0x100a3cf34 */
    *(uint64_t *)(frame + 0xc2000768) = 0x101d0db38;  /* 0x100a3cf40 */
    *(uint64_t *)(frame + 0xc2000758) = 0x101c73840;  /* 0x100a3cf4c */
    *(uint64_t *)(frame + 0xc2000814) = 0x5474;  /* 0x100a3cf50 */
    *(uint64_t *)(frame + 0xc2000788) = 0x101c73840;  /* 0x100a3cf54 */
    *(uint64_t *)(frame + 0xc2000784) = 0x547d;  /* 0x100a3cf58 */
    *(uint64_t *)(frame + 0xc2000778) = 0x101d0db28;  /* 0x100a3cf64 */
    *(uint64_t *)(frame + 0xc20007a8) = 0x101d0db08;  /* 0x100a3cf6c */
    *(uint64_t *)(frame + 0xc2000798) = 0x101d0db18;  /* 0x100a3cf78 */
    *(uint64_t *)(frame + 0xc20007e4) = 0x5477;  /* 0x100a3cf80 */
    *(uint64_t *)(frame + 0xc20007c8) = 0x101d0daf8;  /* 0x100a3cf8c */
    *(uint64_t *)(frame + 0xc20007b8) = 0x101c73840;  /* 0x100a3cf90 */
    *(uint64_t *)(frame + 0xc20007b4) = 0x547a;  /* 0x100a3cf94 */
    *(uint64_t *)(frame + 0xc20007d8) = 0x101d0dae8;  /* 0x100a3cfa0 */
    *(uint64_t *)(frame + 0xc20007e8) = 0x101c73840;  /* 0x100a3cfac */
    *(uint64_t *)(frame + 0xc2000808) = 0x101d0dac8;  /* 0x100a3cfb0 */
    *(uint64_t *)(frame + 0xc20007f8) = 0x101d0dad8;  /* 0x100a3cfbc */
    *(uint64_t *)(frame + 0xc2000818) = 0x101c73840;  /* 0x100a3cfc4 */
    *(uint64_t *)(frame + 0xc2000854) = 0x5470;  /* 0x100a3cfc8 */
    *(uint64_t *)(frame + 0xc2000858) = 0x101c73840;  /* 0x100a3cfd4 */
    *(uint64_t *)(frame + 0xc2000828) = 0x101c73840;  /* 0x100a3cfd8 */
    *(uint64_t *)(frame + 0xc2000824) = 0x547a;  /* 0x100a3cfdc */
    *(uint64_t *)(frame + 0xc2000848) = 0x101d0daa8;  /* 0x100a3cfe8 */
    *(uint64_t *)(frame + 0xc2000838) = 0x101d0dab8;  /* 0x100a3cff4 */
    *(uint64_t *)(frame + 0xc2000864) = 0x547d;  /* 0x100a3d000 */
    *(uint64_t *)(frame + 0xc2000868) = 0x101c73840;  /* 0x100a3d00c */
    *(uint64_t *)(frame + 0xc20008a4) = 0x5480;  /* 0x100a3d010 */
    *(uint64_t *)(frame + 0xc20008b8) = 0x101c73840;  /* 0x100a3d01c */
    *(uint64_t *)(frame + 0xc20008a8) = 0x101c73840;  /* 0x100a3d020 */
    *(uint64_t *)(frame + 0xc2000898) = 0x101c73840;  /* 0x100a3d024 */
    *(uint64_t *)(frame + 0xc2000d68) = 0x101c73840;  /* 0x100a3d028 */
    *(uint64_t *)(frame + 0xc20008c4) = 0x5483;  /* 0x100a3d02c */
    *(uint64_t *)(frame + 0xc20008d8) = 0x101c73840;  /* 0x100a3d038 */
    *(uint64_t *)(frame + 0xc20008c8) = 0x101c73840;  /* 0x100a3d03c */
    *(uint64_t *)(frame + 0xc2000d58) = 0x101d0d7c8;  /* 0x100a3d040 */
    *(uint64_t *)(frame + 0xc2000918) = 0x101c73840;  /* 0x100a3d044 */
    *(uint64_t *)(frame + 0xc2000914) = 0x5464;  /* 0x100a3d04c */
    *(uint64_t *)(frame + 0xc20008e8) = 0x101c73840;  /* 0x100a3d050 */
    *(uint64_t *)(frame + 0xc20008e4) = 0x5484;  /* 0x100a3d054 */
    *(uint64_t *)(frame + 0xc2000908) = 0x101d0da68;  /* 0x100a3d060 */
    *(uint64_t *)(frame + 0xc20008f8) = 0x101d0da78;  /* 0x100a3d06c */
    *(uint64_t *)(frame + 0xc2000d48) = 0x101d0d7d8;  /* 0x100a3d070 */
    *(uint64_t *)(frame + 0xc2000958) = 0x101c73840;  /* 0x100a3d074 */
    *(uint64_t *)(frame + 0xc2000954) = 0x5460;  /* 0x100a3d07c */
    *(uint64_t *)(frame + 0xc2000928) = 0x101c73840;  /* 0x100a3d080 */
    *(uint64_t *)(frame + 0xc2000924) = 0x5487;  /* 0x100a3d084 */
    *(uint64_t *)(frame + 0xc2000948) = 0x101d0da48;  /* 0x100a3d090 */
    *(uint64_t *)(frame + 0xc2000938) = 0x101d0da58;  /* 0x100a3d09c */
    *(uint64_t *)(frame + 0xc2000d38) = 0x101d0d7e8;  /* 0x100a3d0a0 */
    *(uint64_t *)(frame + 0xc2000998) = 0x101c73840;  /* 0x100a3d0a4 */
    *(uint64_t *)(frame + 0xc2000994) = 0x545c;  /* 0x100a3d0ac */
    *(uint64_t *)(frame + 0xc2000968) = 0x101c73840;  /* 0x100a3d0b0 */
    *(uint64_t *)(frame + 0xc2000964) = 0x548a;  /* 0x100a3d0b4 */
    *(uint64_t *)(frame + 0xc2000988) = 0x101d0da28;  /* 0x100a3d0c0 */
    *(uint64_t *)(frame + 0xc2000978) = 0x101d0da38;  /* 0x100a3d0cc */
    *(uint64_t *)(frame + 0xc20009e4) = 0x5490;  /* 0x100a3d0d0 */
    *(uint64_t *)(frame + 0xc20009b8) = 0x101d0da18;  /* 0x100a3d0dc */
    *(uint64_t *)(frame + 0xc20009a8) = 0x101c73840;  /* 0x100a3d0e0 */
    *(uint64_t *)(frame + 0xc20009a4) = 0x548d;  /* 0x100a3d0e4 */
    *(uint64_t *)(frame + 0xc20009d8) = 0x101c73840;  /* 0x100a3d0e8 */
    *(uint64_t *)(frame + 0xc20009d4) = 0x5458;  /* 0x100a3d0f0 */
    *(uint64_t *)(frame + 0xc20009c8) = 0x101d0da08;  /* 0x100a3d0fc */
    *(uint64_t *)(frame + 0xc20009f8) = 0x101c73840;  /* 0x100a3d108 */
    *(uint64_t *)(frame + 0xc20009f4) = 0x5456;  /* 0x100a3d110 */
    *(uint64_t *)(frame + 0xc20009e8) = 0x101c73840;  /* 0x100a3d114 */
    *(uint64_t *)(frame + 0xc2000d28) = 0x101d0d7f8;  /* 0x100a3d118 */
    *(uint64_t *)(frame + 0xc2000a18) = 0x101d0d9f8;  /* 0x100a3d124 */
    *(uint64_t *)(frame + 0xc2000a08) = 0x101c73840;  /* 0x100a3d128 */
    *(uint64_t *)(frame + 0xc2000a04) = 0x549f;  /* 0x100a3d12c */
    *(uint64_t *)(frame + 0xc2000a38) = 0x101c73840;  /* 0x100a3d130 */
    *(uint64_t *)(frame + 0xc2000a34) = 0x5452;  /* 0x100a3d138 */
    *(uint64_t *)(frame + 0xc2000a28) = 0x101d0d9e8;  /* 0x100a3d144 */
    *(uint64_t *)(frame + 0xc2000a58) = 0x101d0d9d8;  /* 0x100a3d150 */
    *(uint64_t *)(frame + 0xc2000a48) = 0x101c73840;  /* 0x100a3d154 */
    *(uint64_t *)(frame + 0xc2000a44) = 0x5450;  /* 0x100a3d15c */
    *(uint64_t *)(frame + 0xc2000a78) = 0x101c73840;  /* 0x100a3d160 */
    *(uint64_t *)(frame + 0xc2000a74) = 0x544d;  /* 0x100a3d168 */
    *(uint64_t *)(frame + 0xc2000a68) = 0x101d0d9c8;  /* 0x100a3d174 */
    *(uint64_t *)(frame + 0xc2000a98) = 0x101d0d9b8;  /* 0x100a3d180 */
    *(uint64_t *)(frame + 0xc2000a88) = 0x101c73840;  /* 0x100a3d184 */
    *(uint64_t *)(frame + 0xc2000a84) = 0x544c;  /* 0x100a3d18c */
    *(uint64_t *)(frame + 0xc2000d18) = 0x101c73840;  /* 0x100a3d190 */
    *(uint64_t *)(frame + 0xc2000ab4) = 0x5449;  /* 0x100a3d198 */
    *(uint64_t *)(frame + 0xc2000aa8) = 0x101d0d9a8;  /* 0x100a3d1a4 */
    *(uint64_t *)(frame + 0xc2000b28) = 0x101d0d948;  /* 0x100a3d1a8 */
    *(uint64_t *)(frame + 0xc2000ad8) = 0x101d0d988;  /* 0x100a3d1ac */
    *(uint64_t *)(frame + 0xc2000ac8) = 0x101d0d998;  /* 0x100a3d1b8 */
    *(uint64_t *)(frame + 0xc2000ab8) = 0x101c73840;  /* 0x100a3d1bc */
    *(uint64_t *)(frame + 0xc2000b18) = 0x101d0d958;  /* 0x100a3d1c8 */
    *(uint64_t *)(frame + 0xc2000ae8) = 0x101c73840;  /* 0x100a3d1cc */
    *(uint64_t *)(frame + 0xc2000ae4) = 0x5446;  /* 0x100a3d1d4 */
    *(uint64_t *)(frame + 0xc2000b08) = 0x101d0d968;  /* 0x100a3d1e0 */
    *(uint64_t *)(frame + 0xc2000af8) = 0x101d0d978;  /* 0x100a3d1ec */
    *(uint64_t *)(frame + 0xc2000b64) = 0x543d;  /* 0x100a3d1f8 */
    *(uint64_t *)(frame + 0xc2000b38) = 0x101c73840;  /* 0x100a3d1fc */
    *(uint64_t *)(frame + 0xc2000b34) = 0x5440;  /* 0x100a3d204 */
    *(uint64_t *)(frame + 0xc2000b58) = 0x101d0d928;  /* 0x100a3d210 */
    *(uint64_t *)(frame + 0xc2000b48) = 0x101d0d938;  /* 0x100a3d21c */
    *(uint64_t *)(frame + 0xc2000b78) = 0x101d0d918;  /* 0x100a3d230 */
    *(uint64_t *)(frame + 0xc2000b68) = 0x101c73840;  /* 0x100a3d234 */
    *(uint64_t *)(frame + 0xc2000d14) = 0x541d;  /* 0x100a3d238 */
    *(uint64_t *)(frame + 0xc2000b94) = 0x5439;  /* 0x100a3d240 */
    *(uint64_t *)(frame + 0xc2000b88) = 0x101d0d908;  /* 0x100a3d24c */
    *(uint64_t *)(frame + 0xc2000c48) = 0x101d0d888;  /* 0x100a3d250 */
    *(uint64_t *)(frame + 0xc2000bb8) = 0x101d0d8e8;  /* 0x100a3d254 */
    *(uint64_t *)(frame + 0xc2000ba8) = 0x101d0d8f8;  /* 0x100a3d260 */
    *(uint64_t *)(frame + 0xc2000b98) = 0x101c73840;  /* 0x100a3d264 */
    *(uint64_t *)(frame + 0xc2000bf8) = 0x101d0d8b8;  /* 0x100a3d270 */
    *(uint64_t *)(frame + 0xc2000bc8) = 0x101c73840;  /* 0x100a3d274 */
    *(uint64_t *)(frame + 0xc2000bc4) = 0x5436;  /* 0x100a3d27c */
    *(uint64_t *)(frame + 0xc2000be8) = 0x101d0d8c8;  /* 0x100a3d288 */
    *(uint64_t *)(frame + 0xc2000bd8) = 0x101d0d8d8;  /* 0x100a3d294 */
    *(uint64_t *)(frame + 0xc2000c18) = 0x101c73840;  /* 0x100a3d298 */
    *(uint64_t *)(frame + 0xc2000c14) = 0x5430;  /* 0x100a3d2a0 */
    *(uint64_t *)(frame + 0xc2000c08) = 0x101d0d8a8;  /* 0x100a3d2ac */
    *(uint64_t *)(frame + 0xc2000c38) = 0x101d0d898;  /* 0x100a3d2b8 */
    *(uint64_t *)(frame + 0xc2000c28) = 0x101c73840;  /* 0x100a3d2bc */
    *(uint64_t *)(frame + 0xc2000c24) = 0x542f;  /* 0x100a3d2c4 */
    *(uint64_t *)(frame + 0xc2000d08) = 0x101c73840;  /* 0x100a3d2c8 */
    *(uint64_t *)(frame + 0xc2000c84) = 0x5428;  /* 0x100a3d2d0 */
    *(uint64_t *)(frame + 0xc2000c58) = 0x101c73840;  /* 0x100a3d2d4 */
    *(uint64_t *)(frame + 0xc2000c54) = 0x542b;  /* 0x100a3d2dc */
    *(uint64_t *)(frame + 0xc2000c78) = 0x101d0d868;  /* 0x100a3d2e8 */
    *(uint64_t *)(frame + 0xc2000c68) = 0x101d0d878;  /* 0x100a3d2f4 */
    *(uint64_t *)(frame + 0xc2000ca8) = 0x101d0d848;  /* 0x100a3d2fc */
    *(uint64_t *)(frame + 0xc2000c98) = 0x101d0d858;  /* 0x100a3d308 */
    *(uint64_t *)(frame + 0xc2000c88) = 0x101c73840;  /* 0x100a3d30c */
    *(uint64_t *)(frame + 0xc2000d04) = 0x541e;  /* 0x100a3d310 */
    *(uint64_t *)(frame + 0xc2000cb8) = 0x101c73840;  /* 0x100a3d31c */
    *(uint64_t *)(frame + 0xc2000cb4) = 0x5424;  /* 0x100a3d324 */
    *(uint64_t *)(frame + 0xc2000cd8) = 0x101d0d828;  /* 0x100a3d330 */
    *(uint64_t *)(frame + 0xc2000cc8) = 0x101d0d838;  /* 0x100a3d33c */
    *(uint64_t *)(frame + 0xc2000cf8) = 0x101d0d808;  /* 0x100a3d340 */
    *(uint64_t *)(frame + 0xc2000ce8) = 0x101d0d818;  /* 0x100a3d34c */
    *(uint64_t *)(frame + 0xc1fffb64) = 0x52dd;  /* 0x100a3d354 */
    *(uint64_t *)(frame + 0xc1fffb58) = 0x101c73840;  /* 0x100a3d358 */
    *(uint64_t *)(frame + 0xc1fffb54) = 0x52e0;  /* 0x100a3d360 */
    *(uint64_t *)(frame + 0xc1fffb48) = 0x101c73840;  /* 0x100a3d364 */
    *(uint64_t *)(frame + 0xc1fffb44) = 0x52e3;  /* 0x100a3d36c */
    *(uint64_t *)(frame + 0xc1fffb38) = 0x101c73840;  /* 0x100a3d370 */
    *(uint64_t *)(frame + 0xc1fffb34) = 0x52e6;  /* 0x100a3d378 */
    *(uint64_t *)(frame + 0xc1fffb28) = 0x101c73840;  /* 0x100a3d37c */
    *(uint64_t *)(frame + 0xc1fffb24) = 0x52e9;  /* 0x100a3d384 */
    *(uint64_t *)(frame + 0xc1fffb18) = 0x101c73840;  /* 0x100a3d388 */
    *(uint64_t *)(frame + 0xc1fffb14) = 0x52ee;  /* 0x100a3d390 */
    *(uint64_t *)(frame + 0xc1fffb08) = 0x101c73840;  /* 0x100a3d394 */
    *(uint64_t *)(frame + 0xc1fffb04) = 0x52f1;  /* 0x100a3d39c */
    *(uint64_t *)(frame + 0xc1fffaf8) = 0x101c73840;  /* 0x100a3d3a0 */
    *(uint64_t *)(frame + 0xc1fffaf4) = 0x52f6;  /* 0x100a3d3a8 */
    *(uint64_t *)(frame + 0xc1fffae8) = 0x101c73840;  /* 0x100a3d3ac */
    *(uint64_t *)(frame + 0xc1fffae4) = 0x52fa;  /* 0x100a3d3b4 */
    *(uint64_t *)(frame + 0xc1fffad8) = 0x101c73840;  /* 0x100a3d3b8 */
    *(uint64_t *)(frame + 0xc1fffad4) = 0x52fe;  /* 0x100a3d3c0 */
    *(uint64_t *)(frame + 0xc1fffac8) = 0x101c73840;  /* 0x100a3d3c4 */
    *(uint64_t *)(frame + 0xc1fffac4) = 0x5302;  /* 0x100a3d3cc */
    *(uint64_t *)(frame + 0xc1fffab8) = 0x101c73840;  /* 0x100a3d3d0 */
    *(uint64_t *)(frame + 0xc1fffab4) = 0x5305;  /* 0x100a3d3d8 */
    *(uint64_t *)(frame + 0xc1fffaa8) = 0x101c73840;  /* 0x100a3d3dc */
    *(uint64_t *)(frame + 0xc1fffaa4) = 0x5308;  /* 0x100a3d3e4 */
    *(uint64_t *)(frame + 0xc1fffa98) = 0x101c73840;  /* 0x100a3d3e8 */
    *(uint64_t *)(frame + 0xc1fffa94) = 0x530b;  /* 0x100a3d3f0 */
    *(uint64_t *)(frame + 0xc1fffa88) = 0x101c73840;  /* 0x100a3d3f4 */
    *(uint64_t *)(frame + 0xc1fffa84) = 0x530e;  /* 0x100a3d3fc */
    *(uint64_t *)(frame + 0xc1fffa78) = 0x101c73840;  /* 0x100a3d400 */
    *(uint64_t *)(frame + 0xc1fffa74) = 0x5314;  /* 0x100a3d408 */
    *(uint64_t *)(frame + 0xc1fffa68) = 0x101c73840;  /* 0x100a3d40c */
    *(uint64_t *)(frame + 0xc1fffa64) = 0x5317;  /* 0x100a3d414 */
    *(uint64_t *)(frame + 0xc1fffa58) = 0x101c73840;  /* 0x100a3d418 */
    *(uint64_t *)(frame + 0xc1fffa54) = 0x531a;  /* 0x100a3d420 */
    *(uint64_t *)(frame + 0xc1fffa48) = 0x101c73840;  /* 0x100a3d424 */
    *(uint64_t *)(frame + 0xc1fffa44) = 0x531d;  /* 0x100a3d42c */
    *(uint64_t *)(frame + 0xc1fffa38) = 0x101c73840;  /* 0x100a3d430 */
    *(uint64_t *)(frame + 0xc1fffa34) = 0x5320;  /* 0x100a3d438 */
    *(uint64_t *)(frame + 0xc1fffa28) = 0x101c73840;  /* 0x100a3d43c */
    *(uint64_t *)(frame + 0xc1fffa24) = 0x5323;  /* 0x100a3d444 */
    *(uint64_t *)(frame + 0xc1fffa18) = 0x101c73840;  /* 0x100a3d448 */
    *(uint64_t *)(frame + 0xc1fffa14) = 0x5326;  /* 0x100a3d450 */
    *(uint64_t *)(frame + 0xc1fffa08) = 0x101c73840;  /* 0x100a3d454 */
    *(uint64_t *)(frame + 0xc1fffa04) = 0x5329;  /* 0x100a3d45c */
    *(uint64_t *)(frame + 0xc1fff9f8) = 0x101c73840;  /* 0x100a3d460 */
    *(uint64_t *)(frame + 0xc1fff9f4) = 0x532e;  /* 0x100a3d468 */
    *(uint64_t *)(frame + 0xc1fff9e8) = 0x101c73840;  /* 0x100a3d46c */
    *(uint64_t *)(frame + 0xc1fff9e4) = 0x5332;  /* 0x100a3d474 */
    *(uint64_t *)(frame + 0xc1fff9d8) = 0x101c73840;  /* 0x100a3d478 */
    *(uint64_t *)(frame + 0xc1fff9d4) = 0x5335;  /* 0x100a3d480 */
    *(uint64_t *)(frame + 0xc1fff9c8) = 0x101c73840;  /* 0x100a3d484 */
    *(uint64_t *)(frame + 0xc1fff9c4) = 0x5338;  /* 0x100a3d48c */
    *(uint64_t *)(frame + 0xc1fff9b8) = 0x101c73840;  /* 0x100a3d490 */
    *(uint64_t *)(frame + 0xc1fff9b4) = 0x533c;  /* 0x100a3d498 */
    *(uint64_t *)(frame + 0xc1fff9a8) = 0x101c73840;  /* 0x100a3d49c */
    *(uint64_t *)(frame + 0xc1fff9a4) = 0x533f;  /* 0x100a3d4a4 */
    *(uint64_t *)(frame + 0xc1fff998) = 0x101c73840;  /* 0x100a3d4a8 */
    *(uint64_t *)(frame + 0xc1fff994) = 0x5342;  /* 0x100a3d4b0 */
    *(uint64_t *)(frame + 0xc1fff988) = 0x101c73840;  /* 0x100a3d4b4 */
    *(uint64_t *)(frame + 0xc1fff984) = 0x5345;  /* 0x100a3d4bc */
    *(uint64_t *)(frame + 0xc1fff978) = 0x101c73840;  /* 0x100a3d4c0 */
    *(uint64_t *)(frame + 0xc1fff974) = 0x5348;  /* 0x100a3d4c8 */
    *(uint64_t *)(frame + 0xc1fff968) = 0x101c73840;  /* 0x100a3d4cc */
    *(uint64_t *)(frame + 0xc1fff964) = 0x534c;  /* 0x100a3d4d4 */
    *(uint64_t *)(frame + 0xc1fff958) = 0x101c73840;  /* 0x100a3d4d8 */
    *(uint64_t *)(frame + 0xc1fff954) = 0x534f;  /* 0x100a3d4e0 */
    *(uint64_t *)(frame + 0xc1fff948) = 0x101c73840;  /* 0x100a3d4e4 */
    *(uint64_t *)(frame + 0xc1fff944) = 0x5352;  /* 0x100a3d4ec */
    *(uint64_t *)(frame + 0xc1fff938) = 0x101c73840;  /* 0x100a3d4f0 */
    *(uint64_t *)(frame + 0xc1fff934) = 0x5356;  /* 0x100a3d4f8 */
    *(uint64_t *)(frame + 0xc1fff928) = 0x101c73840;  /* 0x100a3d4fc */
    *(uint64_t *)(frame + 0xc1fff924) = 0x5359;  /* 0x100a3d504 */
    *(uint64_t *)(frame + 0xc1fff918) = 0x101c73840;  /* 0x100a3d508 */
    *(uint64_t *)(frame + 0xc1fff914) = 0x535c;  /* 0x100a3d510 */
    *(uint64_t *)(frame + 0xc1fff908) = 0x101c73840;  /* 0x100a3d514 */
    *(uint64_t *)(frame + 0xc1fff904) = 0x5360;  /* 0x100a3d51c */
    *(uint64_t *)(frame + 0xc1fff8f8) = 0x101c73840;  /* 0x100a3d520 */
    *(uint64_t *)(frame + 0xc1fff8f4) = 0x5363;  /* 0x100a3d528 */
    *(uint64_t *)(frame + 0xc1fff8e8) = 0x101c73840;  /* 0x100a3d52c */
    *(uint64_t *)(frame + 0xc1fff8e4) = 0x5366;  /* 0x100a3d534 */
    *(uint64_t *)(frame + 0xc1fff8d8) = 0x101c73840;  /* 0x100a3d538 */
    *(uint64_t *)(frame + 0xc1fff8d4) = 0x536a;  /* 0x100a3d540 */
    *(uint64_t *)(frame + 0xc1fff8c8) = 0x101c73840;  /* 0x100a3d544 */
    *(uint64_t *)(frame + 0xc1fff8c4) = 0x536d;  /* 0x100a3d54c */
    *(uint64_t *)(frame + 0xc1fff8b8) = 0x101c73840;  /* 0x100a3d550 */
    *(uint64_t *)(frame + 0xc1fff8b4) = 0x5370;  /* 0x100a3d558 */
    *(uint64_t *)(frame + 0xc1fff8a8) = 0x101c73840;  /* 0x100a3d55c */
    *(uint64_t *)(frame + 0xc1fff8a4) = 0x5373;  /* 0x100a3d564 */
    *(uint64_t *)(frame + 0xc1fff898) = 0x101c73840;  /* 0x100a3d568 */
    *(uint64_t *)(frame + 0xc1fff894) = 0x5376;  /* 0x100a3d570 */
    *(uint64_t *)(frame + 0xc1fff888) = 0x101c73840;  /* 0x100a3d574 */
    *(uint64_t *)(frame + 0xc1fff884) = 0x5379;  /* 0x100a3d57c */
    *(uint64_t *)(frame + 0xc1fff878) = 0x101c73840;  /* 0x100a3d580 */
    *(uint64_t *)(frame + 0xc1fff874) = 0x537c;  /* 0x100a3d588 */
    *(uint64_t *)(frame + 0xc1fff868) = 0x101c73840;  /* 0x100a3d58c */
    *(uint64_t *)(frame + 0xc1fff864) = 0x5380;  /* 0x100a3d594 */
    *(uint64_t *)(frame + 0xc1fff858) = 0x101c73840;  /* 0x100a3d598 */
    *(uint64_t *)(frame + 0xc1fff854) = 0x5383;  /* 0x100a3d5a0 */
    *(uint64_t *)(frame + 0xc1fff848) = 0x101c73840;  /* 0x100a3d5a4 */
    *(uint64_t *)(frame + 0xc1fff844) = 0x5386;  /* 0x100a3d5ac */
    *(uint64_t *)(frame + 0xc1fff838) = 0x101c73840;  /* 0x100a3d5b0 */
    *(uint64_t *)(frame + 0xc1fff834) = 0x538b;  /* 0x100a3d5b8 */
    *(uint64_t *)(frame + 0xc1fff828) = 0x101c73840;  /* 0x100a3d5bc */
    *(uint64_t *)(frame + 0xc1fff824) = 0x538f;  /* 0x100a3d5c4 */
    *(uint64_t *)(frame + 0xc1fff818) = 0x101c73840;  /* 0x100a3d5c8 */
    *(uint64_t *)(frame + 0xc1fff814) = 0x5394;  /* 0x100a3d5d0 */
    *(uint64_t *)(frame + 0xc1fff808) = 0x101c73840;  /* 0x100a3d5d4 */
    *(uint64_t *)(frame + 0xc1fff804) = 0x5398;  /* 0x100a3d5dc */
    *(uint64_t *)(frame + 0xc1fff7f8) = 0x101c73840;  /* 0x100a3d5e0 */
    *(uint64_t *)(frame + 0xc1fff7f4) = 0x539b;  /* 0x100a3d5e8 */
    *(uint64_t *)(frame + 0xc1fff7e8) = 0x101c73840;  /* 0x100a3d5ec */
    *(uint64_t *)(frame + 0xc1fff7e4) = 0x539e;  /* 0x100a3d5f4 */
    *(uint64_t *)(frame + 0xc1fff7d8) = 0x101c73840;  /* 0x100a3d5f8 */
    *(uint64_t *)(frame + 0xc1fff7d4) = 0x53a1;  /* 0x100a3d600 */
    *(uint64_t *)(frame + 0xc1fff7c8) = 0x101c73840;  /* 0x100a3d604 */
    *(uint64_t *)(frame + 0xc1fff7c4) = 0x53a5;  /* 0x100a3d60c */
    *(uint64_t *)(frame + 0xc1fff7b8) = 0x101c73840;  /* 0x100a3d610 */
    *(uint64_t *)(frame + 0xc1fff7b4) = 0x53aa;  /* 0x100a3d618 */
    *(uint64_t *)(frame + 0xc1fff7a8) = 0x101c73840;  /* 0x100a3d61c */
    *(uint64_t *)(frame + 0xc1fff7a4) = 0x53ad;  /* 0x100a3d624 */
    *(uint64_t *)(frame + 0xc1fff798) = 0x101c73840;  /* 0x100a3d628 */
    *(uint64_t *)(frame + 0xc1fff794) = 0x53b0;  /* 0x100a3d630 */
    *(uint64_t *)(frame + 0xc1fff788) = 0x101c73840;  /* 0x100a3d634 */
    *(uint64_t *)(frame + 0xc1fff784) = 0x53b3;  /* 0x100a3d63c */
    *(uint64_t *)(frame + 0xc1fff778) = 0x101c73840;  /* 0x100a3d640 */
    *(uint64_t *)(frame + 0xc1fff774) = 0x53b6;  /* 0x100a3d648 */
    *(uint64_t *)(frame + 0xc1fff768) = 0x101c73840;  /* 0x100a3d64c */
    *(uint64_t *)(frame + 0xc1fff764) = 0x53b9;  /* 0x100a3d654 */
    *(uint64_t *)(frame + 0xc1fff758) = 0x101c73840;  /* 0x100a3d658 */
    *(uint64_t *)(frame + 0xc1fff754) = 0x53bc;  /* 0x100a3d660 */
    *(uint64_t *)(frame + 0xc1fff748) = 0x101c73840;  /* 0x100a3d664 */
    *(uint64_t *)(frame + 0xc1fff744) = 0x53c0;  /* 0x100a3d66c */
    *(uint64_t *)(frame + 0xc1fff738) = 0x101c73840;  /* 0x100a3d670 */
    *(uint64_t *)(frame + 0xc1fff734) = 0x53c3;  /* 0x100a3d678 */
    *(uint64_t *)(frame + 0xc1fff728) = 0x101c73840;  /* 0x100a3d67c */
    *(uint64_t *)(frame + 0xc1fff724) = 0x53c6;  /* 0x100a3d684 */
    *(uint64_t *)(frame + 0xc1fff718) = 0x101c73840;  /* 0x100a3d688 */
    *(uint64_t *)(frame + 0xc1fff714) = 0x53c9;  /* 0x100a3d690 */
    *(uint64_t *)(frame + 0xc1fff708) = 0x101c73840;  /* 0x100a3d694 */
    *(uint64_t *)(frame + 0xc1fff704) = 0x53cc;  /* 0x100a3d69c */
    *(uint64_t *)(frame + 0xc1fff6f8) = 0x101c73840;  /* 0x100a3d6a0 */
    *(uint64_t *)(frame + 0xc1fff6f4) = 0x53cf;  /* 0x100a3d6a8 */
    *(uint64_t *)(frame + 0xc1fff6e8) = 0x101c73840;  /* 0x100a3d6ac */
    *(uint64_t *)(frame + 0xc1fff6e4) = 0x53d2;  /* 0x100a3d6b4 */
    *(uint64_t *)(frame + 0xc1fff6d8) = 0x101c73840;  /* 0x100a3d6b8 */
    *(uint64_t *)(frame + 0xc1fff6d4) = 0x53d5;  /* 0x100a3d6c0 */
    *(uint64_t *)(frame + 0xc1fff6c8) = 0x101c73840;  /* 0x100a3d6c4 */
    *(uint64_t *)(frame + 0xc1fff6c4) = 0x53da;  /* 0x100a3d6cc */
    *(uint64_t *)(frame + 0xc1fff6b8) = 0x101c73840;  /* 0x100a3d6d0 */
    *(uint64_t *)(frame + 0xc1fff6b4) = 0x53de;  /* 0x100a3d6d8 */
    *(uint64_t *)(frame + 0xc1fff6a8) = 0x101c73840;  /* 0x100a3d6dc */
    *(uint64_t *)(frame + 0xc1fff6a4) = 0x53e2;  /* 0x100a3d6e4 */
    *(uint64_t *)(frame + 0xc1fff698) = 0x101c73840;  /* 0x100a3d6e8 */
    *(uint64_t *)(frame + 0xc1fff694) = 0x53e8;  /* 0x100a3d6f0 */
    *(uint64_t *)(frame + 0xc1fff688) = 0x101c73840;  /* 0x100a3d6f4 */
    *(uint64_t *)(frame + 0xc1fff684) = 0x53eb;  /* 0x100a3d6fc */
    *(uint64_t *)(frame + 0xc1fff678) = 0x101c73840;  /* 0x100a3d700 */
    *(uint64_t *)(frame + 0xc1fff674) = 0x53ee;  /* 0x100a3d708 */
    *(uint64_t *)(frame + 0xc1fff668) = 0x101c73840;  /* 0x100a3d70c */
    *(uint64_t *)(frame + 0xc1fff664) = 0x53f1;  /* 0x100a3d714 */
    *(uint64_t *)(frame + 0xc1fff658) = 0x101c73840;  /* 0x100a3d718 */
    *(uint64_t *)(frame + 0xc1fff654) = 0x53f8;  /* 0x100a3d720 */
    *(uint64_t *)(frame + 0xc1fff648) = 0x101c73840;  /* 0x100a3d724 */
    *(uint64_t *)(frame + 0xc1fff644) = 0x53fb;  /* 0x100a3d72c */
    *(uint64_t *)(frame + 0xc1fff638) = 0x101c73840;  /* 0x100a3d730 */
    *(uint64_t *)(frame + 0xc1fff634) = 0x53fe;  /* 0x100a3d738 */
    *(uint64_t *)(frame + 0xc1fff628) = 0x101c73840;  /* 0x100a3d73c */
    *(uint64_t *)(frame + 0xc1fff624) = 0x5401;  /* 0x100a3d744 */
    *(uint64_t *)(frame + 0xc1fff618) = 0x101c73840;  /* 0x100a3d748 */
    *(uint64_t *)(frame + 0xc1fff614) = 0x5405;  /* 0x100a3d750 */
    *(uint64_t *)(frame + 0xc1fff608) = 0x101c73840;  /* 0x100a3d754 */
    *(uint64_t *)(frame + 0xc1fff604) = 0x5408;  /* 0x100a3d75c */
    *(uint64_t *)(frame + 0xc1fff5f8) = 0x101c73840;  /* 0x100a3d760 */
    *(uint64_t *)(frame + 0xc1fff5f4) = 0x540b;  /* 0x100a3d768 */
    *(uint64_t *)(frame + 0xc1fff5e8) = 0x101c73840;  /* 0x100a3d76c */
    *(uint64_t *)(frame + 0xc1fff5e4) = 0x540e;  /* 0x100a3d774 */
    *(uint64_t *)(frame + 0xc1fff5d8) = 0x101c73840;  /* 0x100a3d778 */
    *(uint64_t *)(frame + 0xc1fff5d4) = 0x5411;  /* 0x100a3d780 */
    *(uint64_t *)(frame + 0xc1fff5c8) = 0x101c73840;  /* 0x100a3d784 */
    *(uint64_t *)(frame + 0xc1fff5c4) = 0x5415;  /* 0x100a3d78c */
    *(uint64_t *)(frame + 0xc1fff5b8) = 0x101c73840;  /* 0x100a3d790 */
    *(uint64_t *)(frame + 0xc1fff5b4) = 0x5418;  /* 0x100a3d798 */
    *(uint64_t *)(frame + 0xc1fff5a8) = 0x101c73840;  /* 0x100a3d79c */
    *(uint64_t *)(frame + 0xc1fff5a4) = 0x541b;  /* 0x100a3d7a4 */
    *(uint64_t *)(frame + 0xc1fff598) = 0x101c73840;  /* 0x100a3d7a8 */
    *(uint64_t *)(frame + 0xc1fff594) = 0x541f;  /* 0x100a3d7b0 */
    *(uint64_t *)(frame + 0xc1fff588) = 0x101c73840;  /* 0x100a3d7b4 */
    *(uint64_t *)(frame + 0xc1fff584) = 0x5422;  /* 0x100a3d7bc */
    *(uint64_t *)(frame + 0xc1fff578) = 0x101c73840;  /* 0x100a3d7c0 */
    *(uint64_t *)(frame + 0xc1fff574) = 0x5426;  /* 0x100a3d7c8 */
    *(uint64_t *)(frame + 0xc1fff568) = 0x101c73840;  /* 0x100a3d7cc */
    *(uint64_t *)(frame + 0xc1fff564) = 0x5429;  /* 0x100a3d7d4 */
    *(uint64_t *)(frame + 0xc1fff558) = 0x101c73840;  /* 0x100a3d7d8 */
    *(uint64_t *)(frame + 0xc1fff554) = 0x542c;  /* 0x100a3d7e0 */
    *(uint64_t *)(frame + 0xc1fff548) = 0x101c73840;  /* 0x100a3d7e4 */
    *(uint64_t *)(frame + 0xc1fff544) = 0x5431;  /* 0x100a3d7ec */
    *(uint64_t *)(frame + 0xc1fff538) = 0x101c73840;  /* 0x100a3d7f0 */
    *(uint64_t *)(frame + 0xc1fff534) = 0x5434;  /* 0x100a3d7f8 */
    *(uint64_t *)(frame + 0xc1fff528) = 0x101c73840;  /* 0x100a3d7fc */
    *(uint64_t *)(frame + 0xc1fff524) = 0x5437;  /* 0x100a3d804 */
    *(uint64_t *)(frame + 0xc1fff518) = 0x101c73840;  /* 0x100a3d808 */
    *(uint64_t *)(frame + 0xc1fff514) = 0x543b;  /* 0x100a3d810 */
    *(uint64_t *)(frame + 0xc1fff508) = 0x101c73840;  /* 0x100a3d814 */
    *(uint64_t *)(frame + 0xc1fff504) = 0x543e;  /* 0x100a3d81c */
    *(uint64_t *)(frame + 0xc1fff4f8) = 0x101c73840;  /* 0x100a3d820 */
    *(uint64_t *)(frame + 0xc1fff4f4) = 0x5441;  /* 0x100a3d828 */
    *(uint64_t *)(frame + 0xc1fff4e8) = 0x101c73840;  /* 0x100a3d82c */
    *(uint64_t *)(frame + 0xc1fff4e4) = 0x5444;  /* 0x100a3d834 */
    *(uint64_t *)(frame + 0xc1fff4d8) = 0x101c73840;  /* 0x100a3d838 */
    *(uint64_t *)(frame + 0xc1fff4d4) = 0x5447;  /* 0x100a3d840 */
    *(uint64_t *)(frame + 0xc1fff4c8) = 0x101c73840;  /* 0x100a3d844 */
    *(uint64_t *)(frame + 0xc1fff4c4) = 0x544a;  /* 0x100a3d84c */
    *(uint64_t *)(frame + 0xc1fff4b8) = 0x101c73840;  /* 0x100a3d850 */
    *(uint64_t *)(frame + 0xc1fff4b4) = 0x544e;  /* 0x100a3d858 */
    *(uint64_t *)(frame + 0xc1fff4a8) = 0x101c73840;  /* 0x100a3d85c */
    *(uint64_t *)(frame + 0xc1fff4a4) = 0x5453;  /* 0x100a3d864 */
    *(uint64_t *)(frame + 0xc1fff498) = 0x101c73840;  /* 0x100a3d868 */
    *(uint64_t *)(frame + 0xc1fff494) = 0x5459;  /* 0x100a3d870 */
    *(uint64_t *)(frame + 0xc1fff488) = 0x101c73840;  /* 0x100a3d874 */
    *(uint64_t *)(frame + 0xc1fff484) = 0x545d;  /* 0x100a3d87c */
    *(uint64_t *)(frame + 0xc1fff478) = 0x101c73840;  /* 0x100a3d880 */
    *(uint64_t *)(frame + 0xc1fff474) = 0x5461;  /* 0x100a3d888 */
    *(uint64_t *)(frame + 0xc1fff468) = 0x101c73840;  /* 0x100a3d88c */
    *(uint64_t *)(frame + 0xc1fff464) = 0x5465;  /* 0x100a3d894 */
    *(uint64_t *)(frame + 0xc1fff458) = 0x101c73840;  /* 0x100a3d898 */
    *(uint64_t *)(frame + 0xc1fff454) = 0x546d;  /* 0x100a3d8a0 */
    *(uint64_t *)(frame + 0xc1fff448) = 0x101c73840;  /* 0x100a3d8a4 */
    *(uint64_t *)(frame + 0xc1fff444) = 0x5471;  /* 0x100a3d8ac */
    *(uint64_t *)(frame + 0xc1fff438) = 0x101c73840;  /* 0x100a3d8b0 */
    *(uint64_t *)(frame + 0xc1fff434) = 0x5475;  /* 0x100a3d8b8 */
    *(uint64_t *)(frame + 0xc1fff428) = 0x101c73840;  /* 0x100a3d8bc */
    *(uint64_t *)(frame + 0xc1fff424) = 0x5478;  /* 0x100a3d8c4 */
    *(uint64_t *)(frame + 0xc1fff418) = 0x101c73840;  /* 0x100a3d8c8 */
    *(uint64_t *)(frame + 0xc1fff414) = 0x547b;  /* 0x100a3d8d0 */
    *(uint64_t *)(frame + 0xc1fff408) = 0x101c73840;  /* 0x100a3d8d4 */
    *(uint64_t *)(frame + 0xc1fff404) = 0x547e;  /* 0x100a3d8dc */
    *(uint64_t *)(frame + 0xc1fff3f8) = 0x101c73840;  /* 0x100a3d8e0 */
    *(uint64_t *)(frame + 0xc1fff3f4) = 0x5481;  /* 0x100a3d8e8 */
    *(uint64_t *)(frame + 0xc1fff3e8) = 0x101c73840;  /* 0x100a3d8ec */
    *(uint64_t *)(frame + 0xc1fff3e4) = 0x5485;  /* 0x100a3d8f4 */
    *(uint64_t *)(frame + 0xc1fff3d8) = 0x101c73840;  /* 0x100a3d8f8 */
    *(uint64_t *)(frame + 0xc1fff3d4) = 0x5488;  /* 0x100a3d900 */
    *(uint64_t *)(frame + 0xc1fff3c8) = 0x101c73840;  /* 0x100a3d904 */
    *(uint64_t *)(frame + 0xc1fff3c4) = 0x548b;  /* 0x100a3d90c */
    *(uint64_t *)(frame + 0xc1fff3b8) = 0x101c73840;  /* 0x100a3d910 */
    *(uint64_t *)(frame + 0xc1fff3b4) = 0x548e;  /* 0x100a3d918 */
    *(uint64_t *)(frame + 0xc1fff3a8) = 0x101c73840;  /* 0x100a3d91c */
    *(uint64_t *)(frame + 0xc1fff3a4) = 0x5491;  /* 0x100a3d924 */
    *(uint64_t *)(frame + 0xc1fff398) = 0x101c73840;  /* 0x100a3d928 */
    *(uint64_t *)(frame + 0xc1fff394) = 0x5495;  /* 0x100a3d930 */
    *(uint64_t *)(frame + 0xc1fff388) = 0x101c73840;  /* 0x100a3d934 */
    *(uint64_t *)(frame + 0xc1fff384) = 0x549a;  /* 0x100a3d93c */
    *(uint64_t *)(frame + 0xc1fff378) = 0x101c73840;  /* 0x100a3d940 */
    *(uint64_t *)(frame + 0xc1fff374) = 0x549d;  /* 0x100a3d948 */
    *(uint64_t *)(frame + 0xc1fff368) = 0x101c73840;  /* 0x100a3d94c */
    *(uint64_t *)(frame + 0xc1fff364) = 0x54a0;  /* 0x100a3d954 */
    if (((v9_a0bc ^ 0xf001ffff) & 0x18260b86 != 0xf8378805 ) goto L_100a4d108;  /* 0x100a3d95c */
    goto L_100a4d0e0;  /* 0x100a3d95c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x69c) = 0x0;  /* 0x100a3d9e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6a0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3d9fc */
    /* 0x100a3da4c: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x68c) = 0x1;  /* 0x100a3da68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x690)) + 0x1));  /* unresolved indirect jump */  /* 0x100a3da78 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x66c) = ((0xdfd58ff3 & ~ 0x46ba8695) << 0x1 - 0x996f0966 < 0x5de84bc9 ? 1 : 0);  /* 0x100a3dad0 */
    /* 0x100a3db3c: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x65c) = 0x0;  /* 0x100a3db54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x660)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3db64 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff328)) */  /* 0x100a3db68 */
    uint64_t v8_dba0 = (0x2daf576e & ~ 0xe9fcb4bf) | (0xe9fcb4bf & ~ 0x2daf576e) & 0x93853d9f | ~ (0x2daf576e & ~ 0xe9fcb4bf) | (0xe9fcb4bf & ~ 0x2daf576e) | 0x93853d9f;  /* 0x100a3dba0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x64c) = ((v8_dba0 ^ 0xf6a4f6f8) + 0xc3cff8ed < 0xd7cf5949 ? 1 : 0);  /* 0x100a3dbcc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x63c) = ((0x183b777d9294667 & ~ 0x474165b2 + 0xfe7c488946da4732) == 0x47529032 ? 1 : 0);  /* 0x100a3dc28 */
    uint64_t v8_dc30 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x640)) + ((0x183b777d9294667 & ~ 0x474165b2 + 0xfe7c488946da4732) == 0x47529032 ? 1 : 0));  /* 0x100a3dc30 */
    goto *(v8_dc30);  /* unresolved indirect jump */  /* 0x100a3dc38 */
    _getpid();  /* 0x100a3dc3c */
    uint64_t v8_dcc0 = ((0x110a0ca3 | (0xce2f884 & ~ 0x195e0ef7)) ^ (0x195e0ef7 & ~ 0xd7b619b) | (0xd7b619b & ~ 0x195e0ef7) & 0x5fc86527 == 0xe8961ec6 ? 1 : 0);  /* 0x100a3dcc0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x62c) = v8_dcc0;  /* 0x100a3dcc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x630)) + v8_dcc0));  /* unresolved indirect jump */  /* 0x100a3dcdc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x61c) = 0x0;  /* 0x100a3dd14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x620)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3dd24 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x61c) = 0x0;  /* 0x100a3dd5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x620)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3dd6c */
    /* 0x100a3dd98: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5fc) = 0x1;  /* 0x100a3ddbc */
    uint64_t v8_ddf8 = (0x14f3bfb79 & ~ 0x4de87788) - (0x4de87788 & ~ 0x14f3bfb79) | 0xdf6c82be & ~ (0x14f3bfb79 & ~ 0x4de87788) - (0x4de87788 & ~ 0x14f3bfb79) ^ 0xdf6c82be;  /* 0x100a3ddf8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5ec) = (v8_ddf8 == 0x23a7d868 ? 1 : 0);  /* 0x100a3de0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5f0)) + (v8_ddf8 == 0x23a7d868 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3de1c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5dc) = (0 > 0x0 ? 1 : 0);  /* 0x100a3de28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x5e0)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3de38 */
    _kill(0, 0x9, 0x5487);  /* 0x100a3de40 */
    *(uint64_t *)((sp + 0x4) + 0x1c4) = 0x0;  /* 0x100a3de50 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x59c) = ((0x6840000 | ~ (0x1268cd8bc | ~ 0x9fb70000)) & 0x61410000 | 0xcac60000 < 0xd2c40000 ? 1 : 0);  /* 0x100a3dea8 */
    uint64_t v8_ded4 = (0x33ffc6f8 & ~ 0xdac3efb3 - 0x11d3bf043) | (frame + 0xc1fff3e8) & ~ (0x33ffc6f8 & ~ 0xdac3efb3 - 0x11d3bf043) & (frame + 0xc1fff3e8);  /* 0x100a3ded4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x58c) = ((v8_ded4 ^ 0x15690000) * 0xca80000 < 0x91e50000 ? 1 : 0);  /* 0x100a3df00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x590)) + ((v8_ded4 ^ 0x15690000) * 0xca80000 < 0x91e50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3df10 */
    _nanosleep((sp + 0x4) + 0x1c4, (sp + 0x4) + 0x1c4, 0x5487);  /* 0x100a3df1c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x57c) = 0x1;  /* 0x100a3df64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x580)) + 0x1));  /* unresolved indirect jump */  /* 0x100a3df74 */
    /* 0x100a3dfa0: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x56c) = ((a0 | ~ 0x1b50193 + 0x1b50193) + 0x0 >> 0x0 | 0x74070000 > 0xbc870000 ? 1 : 0);  /* 0x100a3dfc4 */
    uint64_t v8_dfcc = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x570)) + ((a0 | ~ 0x1b50193 + 0x1b50193) + 0x0 >> 0x0 | 0x74070000 > 0xbc870000 ? 1 : 0));  /* 0x100a3dfcc */
    goto *(v8_dfcc);  /* unresolved indirect jump */  /* 0x100a3dfd4 */
    uint64_t v8_e014 = (0x18a78608 / 0x3fbb6a5b) + (0x36880000 | ~ (0x18a78608 / 0x3fbb6a5b)) + 0x0 & ~ 0xd6330000 << 0x0 - (0x18a78608 / 0x3fbb6a5b) + (0x36880000 | ~ (0x18a78608 / 0x3fbb6a5b)) + 0x0 ^ 0xd6330000;  /* 0x100a3e014 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x54c) = ((v8_e014 + 0x86680000) < 0x961b0000 ? 1 : 0);  /* 0x100a3e034 */
    uint64_t v9_e064 = (0x67770b24 / 0x38ee307a) & ~ (frame + 0xc1fff2b8) << 0x0 - (0x67770b24 / 0x38ee307a) ^ (frame + 0xc1fff2b8) & ~ w27 * (w27 & ~ (0x67770b24 / 0x38ee307a) & ~ (frame + 0xc1fff2b8) << 0x0 - (0x67770b24 / 0x38ee307a) ^ (frame + 0xc1fff2b8));  /* 0x100a3e064 */
    uint64_t v8_e070 = (0x67770b24 / 0x38ee307a) & ~ (frame + 0xc1fff2b8) << 0x0 - (0x67770b24 / 0x38ee307a) ^ (frame + 0xc1fff2b8) | w27 madd (0x67770b24 / 0x38ee307a) & ~ (frame + 0xc1fff2b8) << 0x0 - (0x67770b24 / 0x38ee307a) ^ (frame + 0xc1fff2b8) & w27;  /* 0x100a3e070 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x53c) = ((v8_e070 * 0xd91c0000) > 0xad1c0000 ? 1 : 0);  /* 0x100a3e090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x540)) + ((v8_e070 * 0xd91c0000) > 0xad1c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3e0a0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x52c) = (0 == 0x0 ? 1 : 0);  /* 0x100a3e0ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x530)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3e0bc */
    uint64_t v8_e110 = (0x96ee0000 & ~ (0xdfdc6142 | ~ 0xdae97f1e) & ~ (0xdfdc6142 & ~ 0xdae97f1e) & 0x792d0000) | (0xdfdc6142 | ~ 0xdae97f1e) & ~ (0xdfdc6142 & ~ 0xdae97f1e) & 0x792d0000 & ~ 0x96ee0000;  /* 0x100a3e110 */
    uint64_t v8_e120 = (v8_e110 ^ (0x96ee0000 & ~ 0x21bf0000) | (0x21bf0000 & ~ 0x96ee0000)) | ~ (0xdfdc6142 | ~ 0xdae97f1e) & ~ (0xdfdc6142 & ~ 0xdae97f1e) & 0x792d0000 | ~ 0x21bf0000;  /* 0x100a3e120 */
    /* 0x100a3e12c: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x51c) = ((v8_e120 >> 0x0) < 0xe6950000 ? 1 : 0);  /* 0x100a3e144 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x50c) = 0x0;  /* 0x100a3e16c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x510)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3e17c */
    ___error(0, (sp + 0x4) + 0x1c4, 0x5487);  /* 0x100a3e180 */
    uint64_t v8_e1c8 = (0x2cc42097 & ~ 0x100480b0) + 0xc2570000 & 0x98980000 & ~ 0x3d290000 << 0x0 - (0x2cc42097 & ~ 0x100480b0) + 0xc2570000 & 0x98980000 ^ 0x3d290000;  /* 0x100a3e1c8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4fc) = (v8_e1c8 < 0xfc210000 ? 1 : 0);  /* 0x100a3e1dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x500)) + (v8_e1c8 < 0xfc210000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3e1f4 */
    /* 0x100a3e20c: umull x8, w8, w11 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4ec) = 0x0;  /* 0x100a3e240 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3e250 */
    /* 0x100a3e268: umull x8, w8, w11 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4ec) = 0x0;  /* 0x100a3e29c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3e2ac */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4cc) = ((0x678d0000 | ~ 0xeffeffb9 + 0xeffeffb9) + 0x0 > 0xe7d60000 ? 1 : 0);  /* 0x100a3e308 */
    uint64_t v9_e310 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4d0)) + ((0x678d0000 | ~ 0xeffeffb9 + 0xeffeffb9) + 0x0 > 0xe7d60000 ? 1 : 0));  /* 0x100a3e310 */
    goto *(v9_e310);  /* unresolved indirect jump */  /* 0x100a3e318 */
L_100a3e31c:;
    /* 0x100a3e35c: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4bc) = 0x0;  /* 0x100a3e374 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x4c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3e384 */
    goto L_100a3e31c;  /* 0x100a3e388 */
L_100a3e38c:;
    /* 0x100a3e3d0: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x49c) = ((0xf8861432 & ~ 0x79ca549e) + 0x1a7050000 >> 0x0 >> 0x0 > 0x6ab80000 ? 1 : 0);  /* 0x100a3e3e8 */
    uint64_t v9_e42c = (w26 & ~ 0xffffffffb01f9872) | (0xffffffffb01f9872 & ~ w26) ^ (w26 & ~ w28) | (w28 & ~ w26) | ~ (0xffffffffb01f9872 | ~ w28);  /* 0x100a3e42c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x48c) = ((v9_e42c + 0x93e70000) + (0x212b0000 | ~ (v9_e42c + 0x93e70000)) + 0x0 < 0xd1130000 ? 1 : 0);  /* 0x100a3e458 */
    uint64_t v9_e460 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x490)) + ((v9_e42c + 0x93e70000) + (0x212b0000 | ~ (v9_e42c + 0x93e70000)) + 0x0 < 0xd1130000 ? 1 : 0));  /* 0x100a3e460 */
    goto *(v9_e460);  /* unresolved indirect jump */  /* 0x100a3e468 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x47c) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100a3e474 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x480)) + ((*(uint32_t *)(0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3e484 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x46c) = ((0x243f531b & ~ 0x7ba7ea9d) - (0x7ba7ea9d & ~ 0x243f531b) + 0x1ad0e0000 & 0xcde0000 < 0xc30f0000 ? 1 : 0);  /* 0x100a3e4d8 */
    /* 0x100a3e52c: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x45c) = 0x1;  /* 0x100a3e544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x460)) + 0x1));  /* unresolved indirect jump */  /* 0x100a3e554 */
    uint64_t v8_e5a4 = ((0x9fac7c04 / 0xcacc0d8a) + (0xc3230000 | ~ (0x9fac7c04 / 0xcacc0d8a)) + 0x0 | 0x38f40000 - 0x5c440000 < 0xed470000 ? 1 : 0);  /* 0x100a3e5a4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x43c) = v8_e5a4;  /* 0x100a3e5a8 */
    uint64_t v8_e610 = ((0x7ed0000 | ~ (0xfe357c1714000000 | ~ 0xa38a0000)) & ~ (0xfe357c1714000000 | ~ 0xa38a0000) & ~ 0x7ed0000 < 0x26360000 ? 1 : 0);  /* 0x100a3e610 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x42c) = v8_e610;  /* 0x100a3e614 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x430)) + v8_e610));  /* unresolved indirect jump */  /* 0x100a3e624 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a3e628 */
    uint64_t v11_e6a8 = ((0xb8dc0000 | ~ (0x7ed3c67 | ~ 0x16573f44)) madd (0xb8dc0000 & ~ (0x7ed3c67 | ~ 0x16573f44)) ^ 0x205a0000 & 0x205e0000 > 0x3d200000 ? 1 : 0);  /* 0x100a3e6a8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x36c) = v11_e6a8;  /* 0x100a3e6ac */
    uint64_t v15_e6fc = (0xc5040000 & (0xf7d0e7a4 & ~ 0xa5ac3ed7) | (0xa5ac3ed7 & ~ 0xf7d0e7a4) + 0x979a0000 | ~ 0xe97b0000) | (0xf7d0e7a4 & ~ 0xa5ac3ed7) | (0xa5ac3ed7 & ~ 0xf7d0e7a4) + 0x979a0000 | ~ 0xe97b0000 & ~ 0xc5040000;  /* 0x100a3e6fc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x35c) = ((v15_e6fc ^ (0xc5040000 & ~ 0xd0f50000) | (0xd0f50000 & ~ 0xc5040000)) != 0xdde90000 ? 1 : 0);  /* 0x100a3e710 */
    uint64_t v15_e718 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x360)) + ((v15_e6fc ^ (0xc5040000 & ~ 0xd0f50000) | (0xd0f50000 & ~ 0xc5040000)) != 0xdde90000 ? 1 : 0));  /* 0x100a3e718 */
    goto *(v15_e718);  /* unresolved indirect jump */  /* 0x100a3e720 */
    *(uint64_t *)(frame + 0xc1fff358) = 0xd0f50000 & ~ 0xc5040000;  /* 0x100a3e724 */
    uint64_t v8_e75c = (0x447fc4c3 / 0x90a2a61f) + 0x3f310000 + (0x447fc4c3 / 0x90a2a61f) + 0x3f310000 ^ 0x57a10000 - (0x447fc4c3 / 0x90a2a61f) + 0x3f310000 & ~ 0x57a10000;  /* 0x100a3e75c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3ac) = ((v8_e75c + (0xf3160000 | ~ v8_e75c)) + 0x0 < 0x1fa60000 ? 1 : 0);  /* 0x100a3e784 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x39c) = 0x0;  /* 0x100a3e78c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3a0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a3e79c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x33c) = *(uint32_t *)(frame + 0xc1fff350);  /* 0x100a3e7a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x340)) + *(uint32_t *)(frame + 0xc1fff350)));  /* unresolved indirect jump */  /* 0x100a3e7bc */
    uint64_t v9_e820 = ((0xf000000 | ~ (0x15f0df7ff | ~ 0x2f020000)) + 0xdf20000 - (0xf000000 | ~ (0x15f0df7ff | ~ 0x2f020000)) & 0xdf20000 > 0xa54c0000 ? 1 : 0);  /* 0x100a3e820 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x32c) = v9_e820;  /* 0x100a3e824 */
    /* 0x100a3e864: umull x14, w14, w12 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x31c) = ((0x171f55906 | ~ 0x4adc0000) * 0x46980000 >> 0x0 > 0x14340000 ? 1 : 0);  /* 0x100a3e874 */
    uint64_t v14_e87c = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x320)) + ((0x171f55906 | ~ 0x4adc0000) * 0x46980000 >> 0x0 > 0x14340000 ? 1 : 0));  /* 0x100a3e87c */
    goto *(v14_e87c);  /* unresolved indirect jump */  /* 0x100a3e884 */
    _objc_end_catch(0xd0f50000 & ~ 0xc5040000, (sp + 0x4) + 0x1c4, 0x5487);  /* 0x100a3e888 */
    goto L_100a3f924;  /* 0x100a3e894 */
L_100a3e898:;
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xbc) = ((0x2fde1d57 | ~ 0xf07a0000) ^ 0x63360000 < 0xf1620000 ? 1 : 0);  /* 0x100a3e8e0 */
    uint64_t v8_e8e8 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0xc0)) + ((0x2fde1d57 | ~ 0xf07a0000) ^ 0x63360000 < 0xf1620000 ? 1 : 0));  /* 0x100a3e8e8 */
    goto *(v8_e8e8);  /* unresolved indirect jump */  /* 0x100a3e8f0 */
    uint64_t t_e8f4 = sub_1001850e0(0, (sp + 0x4) + 0x1c4, 0x5487, 0x101d0d888, 0x101d0d948, 0x101d0d7f8);  /* 0x100a3e8f4 */
    uint64_t v12_e940 = (0x77f0e54a / 0xe5f771fa) + 0x4010000 - (0x77f0e54a / 0xe5f771fa) & 0x4010000 & ~ 0xb9a00000 * (0xb9a00000 & ~ (0x77f0e54a / 0xe5f771fa) + 0x4010000 - (0x77f0e54a / 0xe5f771fa) & 0x4010000);  /* 0x100a3e940 */
    uint64_t v10_e94c = (0x77f0e54a / 0xe5f771fa) + 0x4010000 - (0x77f0e54a / 0xe5f771fa) & 0x4010000 | 0xb9a00000 madd (0x77f0e54a / 0xe5f771fa) + 0x4010000 - (0x77f0e54a / 0xe5f771fa) & 0x4010000 & 0xb9a00000;  /* 0x100a3e94c */
    /* 0x100a3e958: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0xc20028b4) = (0x850a0000 > (v10_e94c - 0x5530000 + 0x5530000) ? 1 : 0);  /* 0x100a3e978 */
    /* ldr x11, [x27 + 0x34d0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (0x850a0000 > (v10_e94c - 0x5530000 + 0x5530000) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3e988 */
    /* 0x100a3e9b0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc20028a4) = ((0x6916edab | ~ 0x8d40000) * 0x21470000 == 0xe97e0000 ? 1 : 0);  /* 0x100a3e9e8 */
    /* ldr x11, [x27 + 0x34c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((0x6916edab | ~ 0x8d40000) * 0x21470000 == 0xe97e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3e9f8 */
    *(uint64_t *)(frame + 0xc2002884) = 0x0;  /* 0x100a3ea58 */
    /* ldr x10, [x27 + 0x34a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100a3ea68 */
    uint64_t v11_ea8c = (*(uint32_t *)((*(uint64_t *)(x0 + 0x0)) + 0xdc0)) + (*(uint32_t *)(x0 + 0xdc4)) + 0x7580000 | 0xb1f20000 & ~ (*(uint32_t *)((*(uint64_t *)(x0 + 0x0)) + 0xdc0)) + (*(uint32_t *)(x0 + 0xdc4)) + 0x7580000 ^ 0xb1f20000;  /* 0x100a3ea8c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3ec) = ((v11_ea8c * 0x1c780000) > 0xba950000 ? 1 : 0);  /* 0x100a3eaac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3f0)) + ((v11_ea8c * 0x1c780000) > 0xba950000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3eabc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x71c) = (t_e8f4 == 0x0 ? 1 : 0);  /* 0x100a3eac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x720)) + (t_e8f4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3ead8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x30c) = ((0x42ca8f3f52b4bfa & ~ 0x6a900000 - 0x85951e794e697f4) + 0xce430000 < 0x7a5f0000 ? 1 : 0);  /* 0x100a3eb44 */
    uint64_t v8_eb4c = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x310)) + ((0x42ca8f3f52b4bfa & ~ 0x6a900000 - 0x85951e794e697f4) + 0xce430000 < 0x7a5f0000 ? 1 : 0));  /* 0x100a3eb4c */
    goto *(v8_eb4c);  /* unresolved indirect jump */  /* 0x100a3eb54 */
    /* 0x100a3eb60: svc #0x80 */
    /* 0x100a3eb68: svc #0x80 */
    goto L_100a3eb84;  /* 0x100a3eb70 */
L_100a3eb74:;
    /* 0x100a3eb80: svc #0x80 */
L_100a3eb84:;
    /* 0x100a3eb8c: svc #0x80 */
    /* 0x100a3eb94: svc #0x80 */
    goto L_100a3ebb0;  /* 0x100a3eb9c */
L_100a3eba0:;
    /* 0x100a3ebac: svc #0x80 */
L_100a3ebb0:;
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2fc) = 0x0;  /* 0x100a3ebb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x300)) + 0x8));  /* unresolved indirect jump */  /* 0x100a3ebc4 */
    uint64_t v10_ec54 = (0x94e50000 & ~ (0xfffffffff3db2b8b & ~ (0xfffffffff20b2b8b & ~ 0xb3d80000))) | (0xfffffffff3db2b8b & ~ (0xfffffffff20b2b8b & ~ 0xb3d80000)) & ~ 0x94e50000;  /* 0x100a3ec54 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2dc) = ((v10_ec54 ^ 0xb96f0000) - 0xc2f70000 - 0xc1650000 + 0xc2f70000 < 0x473c0000 ? 1 : 0);  /* 0x100a3ec90 */
    uint64_t v10_ec98 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2e0)) + ((v10_ec54 ^ 0xb96f0000) - 0xc2f70000 - 0xc1650000 + 0xc2f70000 < 0x473c0000 ? 1 : 0));  /* 0x100a3ec98 */
    goto *(v10_ec98);  /* unresolved indirect jump */  /* 0x100a3eca0 */
    *(uint64_t *)(0xd0f50000 & ~ 0xc5040000) = 0x100b99000;  /* 0x100a3ecb4 */
    *(uint64_t *)(0xd0f50000 & ~ 0xc5040000) = 0x100b99000;  /* 0x100a3ed38 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2cc) = 0x0;  /* 0x100a3ed3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x2d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3ed4c */
    /* 0x100a3ed94: umull x9, w9, w10 */
    uint64_t v9_eda4 = (0xbdfd8c02 & ~ 0xd8c5263a - 0x12336363a) + (0xd1fe0000 | ~ (0xbdfd8c02 & ~ 0xd8c5263a - 0x12336363a)) + 0x0 >> 0x0 + 0x6b150000;  /* 0x100a3eda4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x28c) = (v9_eda4 > 0x5d810000 ? 1 : 0);  /* 0x100a3edb8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x27c) = ((0x1f71dc55909a0000 | ~ 0x276f0000) - 0x4db40000 == 0xf3b30000 ? 1 : 0);  /* 0x100a3ee0c */
    uint64_t v9_ee14 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x280)) + ((0x1f71dc55909a0000 | ~ 0x276f0000) - 0x4db40000 == 0xf3b30000 ? 1 : 0));  /* 0x100a3ee14 */
    goto *(v9_ee14);  /* unresolved indirect jump */  /* 0x100a3ee1c */
    /* indirect call through *(uint64_t *)(0xd0f50000 & ~ 0xc5040000) */  /* 0x100a3ee20 */
    _getpid();  /* 0x100a3ee24 */
    uint64_t v8_ee54 = (0x87b4c013 & ~ 0xe2c64c18) - (0xe2c64c18 & ~ 0x87b4c013) ^ 0x294e0000 + (0x87b4c013 & ~ 0xe2c64c18) - (0xe2c64c18 & ~ 0x87b4c013) & 0x294e0000;  /* 0x100a3ee54 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x26c) = ((v8_ee54 - 0xe25b0000) + 0x1a140000 > 0x91f20000 ? 1 : 0);  /* 0x100a3ee80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x270)) + ((v8_ee54 - 0xe25b0000) + 0x1a140000 > 0x91f20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3ee98 */
    uint64_t v8_eed8 = (0x7c6f7366 & ~ 0x898798a3) + 0x28490000 & 0x14d20000 & ~ 0xa0a90000 - (0xa0a90000 & ~ (0x7c6f7366 & ~ 0x898798a3) + 0x28490000 & 0x14d20000);  /* 0x100a3eed8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x25c) = (v8_eed8 != 0xba1d0000 ? 1 : 0);  /* 0x100a3eeec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x260)) + (v8_eed8 != 0xba1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3eefc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x23c) = (0 > 0x0 ? 1 : 0);  /* 0x100a3ef08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x240)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3ef18 */
    _kill(0, 0x0, 0x0);  /* 0x100a3ef20 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff350)) = 0x8e7a461a;  /* 0x100a3ef34 */
    uint64_t v8_ef88 = (0x9ecb461a & ~ (0x7c9c7f7f & ~ 0x18843351) | 0x101f461a madd (0x7c9c7f7f & ~ 0x18843351) & 0x101f461a) | (0x7c9c7f7f & ~ 0x18843351) | 0x101f461a madd (0x7c9c7f7f & ~ 0x18843351) & 0x101f461a & ~ 0x9ecb461a;  /* 0x100a3ef88 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x20c) = ((v8_ef88 + (0xc34f461a & ~ (v8_ef88 ^ 0xc34f461a) - 0xc34f461a)) < 0x7f3461a ? 1 : 0);  /* 0x100a3efb4 */
    /* 0x100a3eff0: umull x8, w8, w9 */
    uint64_t v8_f018 = ((0xffffffff857cbc6c >> 0x8e7a461a) | 0x65ba461a & ~ (0xffffffff857cbc6c >> 0x8e7a461a) ^ 0x65ba461a != 0x554a461a ? 1 : 0);  /* 0x100a3f018 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1fc) = v8_f018;  /* 0x100a3f01c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x200)) + v8_f018));  /* unresolved indirect jump */  /* 0x100a3f02c */
    /* 0x100a3f064: umull x8, w8, w9 */
    uint64_t v8_f078 = ((0x91c0421b & ~ 0x605b0204) + 0x10c5461a - (0x10c5461a & (0x91c0421b & ~ 0x605b0204)) >> 0x8e7a461a > 0xd11a461a ? 1 : 0);  /* 0x100a3f078 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1dc) = v8_f078;  /* 0x100a3f07c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1cc) = ((0xb852a7f66aa70000 & ~ 0xb852a7f6bcda0000) ^ 0x5d50461a < 0x6181461a ? 1 : 0);  /* 0x100a3f0e8 */
    uint64_t v8_f0f0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1d0)) + ((0xb852a7f66aa70000 & ~ 0xb852a7f6bcda0000) ^ 0x5d50461a < 0x6181461a ? 1 : 0));  /* 0x100a3f0f0 */
    goto *(v8_f0f0);  /* unresolved indirect jump */  /* 0x100a3f0f8 */
    _nanosleep(*(uint64_t *)(frame + 0xc1fff350), *(uint64_t *)(frame + 0xc1fff350), 0x0);  /* 0x100a3f104 */
    uint64_t v8_f150 = (0xebd2461a & ~ 0x6f63dc89) | (0x6f63dc89 & ~ 0xebd2461a) ^ (0xebd2461a & ~ 0x2b6a461a) | (0x2b6a461a & ~ 0xebd2461a) | ~ (0x6f63dc89 | ~ 0x2b6a461a);  /* 0x100a3f150 */
    uint64_t v8_f178 = (v8_f150 + 0xa196461a) - (0xa196461a & v8_f150) & 0xc2e3461a + (v8_f150 + 0xa196461a) - (0xa196461a & v8_f150) | 0xc2e3461a;  /* 0x100a3f178 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1bc) = (v8_f178 > 0x392e461a ? 1 : 0);  /* 0x100a3f18c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1c0)) + (v8_f178 > 0x392e461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3f19c */
    uint64_t v8_f1dc = (0x233c0000 & ~ 0xd4c5c95f5f2dcbee) | (0xd4c5c95f5f2dcbee & ~ 0x233c0000) ^ (0x233c0000 & ~ 0xd2b20000) | (0xd2b20000 & ~ 0x233c0000);  /* 0x100a3f1dc */
    uint64_t v8_f1f4 = (v8_f1dc | ~ (0xd4c5c95f5f2dcbee | ~ 0xd2b20000)) + (v8_f1dc | ~ (0xd4c5c95f5f2dcbee | ~ 0xd2b20000)) ^ 0x76a70000 - (v8_f1dc | ~ (0xd4c5c95f5f2dcbee | ~ 0xd2b20000)) & ~ 0x76a70000;  /* 0x100a3f1f4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1ac) = (v8_f1f4 > 0xf066461a ? 1 : 0);  /* 0x100a3f208 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x1b0)) + (v8_f1f4 > 0xf066461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3f218 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x18c) = ((0x9b9d461a | ~ (0x109457ac / 0xfa00a908) | ~ 0x8b84461a) + 0x1e5d461a < 0x8dba461a ? 1 : 0);  /* 0x100a3f268 */
    /* 0x100a3f2a0: umull x8, w8, w9 */
    uint64_t v8_f2c0 = ((0x1866ba45f | ~ 0xdb320000) & (0xdb320000 | ~ 0x1866ba45f) >> 0x8e7a461a + 0x23740000 - 0x31f80000 - 0x23740000 != 0xffa3461a ? 1 : 0);  /* 0x100a3f2c0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x17c) = v8_f2c0;  /* 0x100a3f2c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x180)) + v8_f2c0));  /* unresolved indirect jump */  /* 0x100a3f2d4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x16c) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100a3f2e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x170)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3f2f0 */
    uint64_t t_f2f4 = (uint64_t)___error(0, *(uint64_t *)(frame + 0xc1fff350), 0x0);  /* 0x100a3f2f4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x14c) = 0x1;  /* 0x100a3f334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x150)) + 0x1));  /* unresolved indirect jump */  /* 0x100a3f34c */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x13c) = 0x0;  /* 0x100a3f390 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x140)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3f3a0 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x13c) = 0x0;  /* 0x100a3f3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x140)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3f3f4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x11c) = ((*(uint32_t *)(t_f2f4)) == 0x8e7a461a ? 1 : 0);  /* 0x100a3f400 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x120)) + ((*(uint32_t *)(t_f2f4)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3f410 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xfc) = 0x8e7a461a;  /* 0x100a3f418 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0xec) = 0x8e7a461a;  /* 0x100a3f41c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0xf0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a3f42c */
    uint64_t t_f440 = (uint64_t)_dispatch_time(0x8e7a461a, 0x165a0461a, 0x0);  /* 0x100a3f440 */
    uint64_t t_f450 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x0);  /* 0x100a3f450 */
    uint64_t t_f458 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f450);  /* 0x100a3f458 */
    uint64_t t_f470 = (uint64_t)_dispatch_after(t_f440, t_f458, 0x1900d661a);  /* 0x100a3f470 */
    _objc_release(t_f458);  /* 0x100a3f478 */
    /* 0x100a3f498: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6ec) = ((0x7b7f461a & ~ (0x4b66e323 >> 0x8e7a461a)) >= 0x9da2461a ? 1 : 0);  /* 0x100a3f4bc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6dc) = ((0xbe9a201a / 0xe0e0908c) + 0x30ac461a & 0x3100461a < 0x486461a ? 1 : 0);  /* 0x100a3f4fc */
    uint64_t v13_f504 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6e0)) + ((0xbe9a201a / 0xe0e0908c) + 0x30ac461a & 0x3100461a < 0x486461a ? 1 : 0));  /* 0x100a3f504 */
    goto *(v13_f504);  /* unresolved indirect jump */  /* 0x100a3f50c */
    uint64_t t_f518 = sub_100af9a94(0x233c0000, 0x8e7a461a, 0x1900d661a, 0x101d0d888, 0x101d0d948, 0x101d0d7f8);  /* 0x100a3f518 */
    *(uint64_t *)(frame + 0xc1fff350) = 0;  /* 0x100a3f51c */
    goto L_100a3f61c;  /* 0x100a3f520 */
L_100a3f524:;
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3fc) = 0x0;  /* 0x100a3f5a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x400)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3f5b8 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3ec) = ((0x189ffe6fb & ~ 0x1083da4fb) * 0x1c78461a > 0xba95461a ? 1 : 0);  /* 0x100a3f5fc */
    uint64_t v11_f604 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x3f0)) + ((0x189ffe6fb & ~ 0x1083da4fb) * 0x1c78461a > 0xba95461a ? 1 : 0));  /* 0x100a3f604 */
    goto *(v11_f604);  /* unresolved indirect jump */  /* 0x100a3f60c */
    _objc_begin_catch(t_f518, 0x8e7a461a, 0x1900d661a);  /* 0x100a3f610 */
    *(uint64_t *)(frame + 0xc1fff350) = 0x8e7a461a;  /* 0x100a3f618 */
L_100a3f61c:;
    uint64_t v10_f690 = (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a | 0x241b461a madd (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a & 0x241b461a & ~ 0xdad5461a;  /* 0x100a3f690 */
    uint64_t v11_f694 = (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a | 0x241b461a madd (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a & 0x241b461a | ~ 0xdad5461a;  /* 0x100a3f694 */
    uint64_t v11_f6a0 = (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a | 0x241b461a madd (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a & 0x241b461a & 0xdad5461a;  /* 0x100a3f6a0 */
    uint64_t v8_f6a4 = (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a | 0x241b461a madd (0xa0beee75 | ~ 0xcbfb29f8) + 0x828e461a & 0x241b461a | 0xdad5461a;  /* 0x100a3f6a4 */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6cc) = ((v8_f6a4 madd v11_f6a0) == 0x2269461a ? 1 : 0);  /* 0x100a3f6bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6d0)) + ((v8_f6a4 madd v11_f6a0) == 0x2269461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3f6e4 */
    /* 0x100a3f6f0: svc #0x80 */
    /* 0x100a3f6f8: svc #0x80 */
    goto L_100a3f714;  /* 0x100a3f700 */
L_100a3f704:;
    /* 0x100a3f710: svc #0x80 */
L_100a3f714:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff328)) = 0x18f33d61a;  /* 0x100a3f724 */
    uint64_t v8_f764 = (0xb8b0461a | ~ (0x7aaf0697 & ~ 0xe51d1aa6) | ~ 0xffbf1eb7) madd (0xb8b0461a & ~ (0x7aaf0697 & ~ 0xe51d1aa6) | ~ 0xffbf1eb7);  /* 0x100a3f764 */
    /* 0x100a3f798: svc #0x80 */
    /* 0x100a3f7a0: svc #0x80 */
    goto L_100a3f7bc;  /* 0x100a3f7a8 */
L_100a3f7ac:;
    /* 0x100a3f7b8: svc #0x80 */
L_100a3f7bc:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff328)) = 0x18f33d61a;  /* 0x100a3f7cc */
    *(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6bc) = ((v8_f764 ^ 0x6197461a) + 0x546c461a > 0xa5df461a ? 1 : 0);  /* 0x100a3f7d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x2c8 + 0x6c0)) + ((v8_f764 ^ 0x6197461a) + 0x546c461a > 0xa5df461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3f7e0 */
L_100a3f7e4:;
    *(uint64_t *)(frame + 0xc1fff358) = 0x8e7a461a;  /* 0x100a3f7e4 */
    goto L_100a3f924;  /* 0x100a3f7f0 */
L_100a3f7f4:;
    *(uint64_t *)(frame + 0xc1fff358) = 0x8e7a461a;  /* 0x100a3f7f4 */
    uint64_t v11_f884 = ((0x221b461a & ~ 0xf93f6efa) | (0xf93f6efa & ~ 0x221b461a) ^ 0x406461a | ~ (0xf93f6efa | ~ 0xae3d461a) != 0x79c9461a ? 1 : 0);  /* 0x100a3f884 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0xd0) = v11_f884;  /* 0x100a3f890 */
    uint64_t v15_f8e0 = (0xa8bd461a & ~ 0x2a034068) | (0x2a034068 & ~ 0xa8bd461a) ^ (0xa8bd461a & ~ 0xa6343ee9) | (0xa6343ee9 & ~ 0xa8bd461a) | ~ (0x2a034068 | ~ 0xa6343ee9);  /* 0x100a3f8e0 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0xc0) = ((v15_f8e0 | 0x538461a) madd (v15_f8e0 & 0x538461a) - 0xe9e7461a + 0x14c56d24e > 0xe6d9461a ? 1 : 0);  /* 0x100a3f910 */
    uint64_t v15_f918 = *(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0xc4)) + ((v15_f8e0 | 0x538461a) madd (v15_f8e0 & 0x538461a) - 0xe9e7461a + 0x14c56d24e > 0xe6d9461a ? 1 : 0));  /* 0x100a3f918 */
    goto *(v15_f918);  /* unresolved indirect jump */  /* 0x100a3f920 */
L_100a3f924:;
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x60) = 0x0;  /* 0x100a3f99c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x64)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3f9b0 */
    _objc_release(0x537a461a);  /* 0x100a3f9b8 */
    uint64_t v8_f9fc = (0x8ddd461a & ~ 0x6bd0a914) | (0x6bd0a914 & ~ 0x8ddd461a) ^ (0x8ddd461a & ~ 0x12e0461a) | (0x12e0461a & ~ 0x8ddd461a) | ~ (0x6bd0a914 | ~ 0x12e0461a);  /* 0x100a3f9fc */
    uint64_t v8_fa20 = (0x8511461a & ~ (v8_f9fc + (0xfbf4461a & ~ (v8_f9fc ^ 0xfbf4461a) - 0xfbf4461a))) | (v8_f9fc + (0xfbf4461a & ~ (v8_f9fc ^ 0xfbf4461a) - 0xfbf4461a)) & ~ 0x8511461a;  /* 0x100a3fa20 */
    _objc_release(0x537a461a);  /* 0x100a3fa40 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x50) = ((v8_fa20 ^ (0x8511461a & ~ 0x75a5461a) | (0x75a5461a & ~ 0x8511461a)) == 0xe8461a ? 1 : 0);  /* 0x100a3fa44 */
    uint64_t v8_fa4c = *(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x54)) + ((v8_fa20 ^ (0x8511461a & ~ 0x75a5461a) | (0x75a5461a & ~ 0x8511461a)) == 0xe8461a ? 1 : 0));  /* 0x100a3fa4c */
    goto *(v8_fa4c);  /* unresolved indirect jump */  /* 0x100a3fa54 */
L_100a3fa58:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff330));  /* 0x100a3fa5c */
    uint64_t t_fa64 = (uint64_t)__Unwind_Resume(0x8e7a461a, 0xa8bd461a & ~ 0xa6343ee9, 0xa6343ee9 & ~ 0xa8bd461a);  /* 0x100a3fa64 */
    *(uint64_t *)(frame + 0xc1fff358) = t_fa64;  /* 0x100a3fa70 */
    goto L_100a47d48;  /* 0x100a3fa74 */
L_100a3fa78:;
    uint64_t v9_fabc = (0x12e0461a & ~ 0x8ddd461a) & ~ (0x59c09297336a49c ^ (0x75a5461a & ~ 0x8511461a)) + (0x59c09297336a49c & (0x75a5461a & ~ 0x8511461a));  /* 0x100a3fabc */
    uint64_t v8_fac0 = (0x59c09297336a49c ^ (0x75a5461a & ~ 0x8511461a)) + (0x59c09297336a49c & (0x75a5461a & ~ 0x8511461a)) & ~ (0x12e0461a & ~ 0x8ddd461a);  /* 0x100a3fac0 */
    *(uint64_t *)(frame + 0xc2002844) = ((v9_fabc | v8_fac0) < 0x5276461a ? 1 : 0);  /* 0x100a3fad0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6caa)) + ((v9_fabc | v8_fac0) < 0x5276461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3fae0 */
L_100a3fae4:;
    *(uint64_t *)(frame + 0xc1fff2b0) = 0;  /* 0x100a3fae4 */
    /* 0x100a3fb04: umull x8, w8, w9 */
    uint64_t v9_fb2c = (0xffffffffd6cc6737 >> 0x8e7a461a) & ~ 0x7554461a << 0x8e7a461a - (0xffffffffd6cc6737 >> 0x8e7a461a) ^ 0x7554461a & ~ 0x3dc461a;  /* 0x100a3fb2c */
    uint64_t v10_fb30 = (0xffffffffd6cc6737 >> 0x8e7a461a) & ~ 0x7554461a << 0x8e7a461a - (0xffffffffd6cc6737 >> 0x8e7a461a) ^ 0x7554461a | ~ 0x3dc461a;  /* 0x100a3fb30 */
    uint64_t v10_fb3c = (0xffffffffd6cc6737 >> 0x8e7a461a) & ~ 0x7554461a << 0x8e7a461a - (0xffffffffd6cc6737 >> 0x8e7a461a) ^ 0x7554461a & 0x3dc461a;  /* 0x100a3fb3c */
    uint64_t v8_fb40 = (0xffffffffd6cc6737 >> 0x8e7a461a) & ~ 0x7554461a << 0x8e7a461a - (0xffffffffd6cc6737 >> 0x8e7a461a) ^ 0x7554461a | 0x3dc461a;  /* 0x100a3fb40 */
    *(uint64_t *)(frame + 0xc1fff298) = @selector(isKindOfClass:);  /* 0x100a3fb68 */
    *(uint64_t *)(frame + 0xc1fff2a0) = @selector(class);  /* 0x100a3fb68 */
    *(uint64_t *)(frame + 0xc1fff350) = @selector(length);  /* 0x100a3fb74 */
    *(uint64_t *)(frame + 0xc1fff288) = @selector(objectForKeyedSubscript:);  /* 0x100a3fb80 */
    *(uint64_t *)(frame + 0xc1fff268) = @selector(longLongValue);  /* 0x100a3fb94 */
    *(uint64_t *)(frame + 0xc1fff270) = @selector(doubleValue);  /* 0x100a3fb94 */
    *(uint64_t *)(frame + 0xc2002834) = ((v8_fb40 madd v10_fb3c) < 0xf566461a ? 1 : 0);  /* 0x100a3fb98 */
    *(uint64_t *)(frame + 0xc1fff260) = @selector(stringValue);  /* 0x100a3fbac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c9a)) + ((v8_fb40 madd v10_fb3c) < 0xf566461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3fbb4 */
    uint64_t v8_fc04 = (0x893a461a & ~ 0xfffffffff63dc63a) | (0xfffffffff63dc63a & ~ 0x893a461a) ^ (0x893a461a & ~ 0xe76f461a) | (0xe76f461a & ~ 0x893a461a);  /* 0x100a3fc04 */
    *(uint64_t *)(frame + 0xc2002814) = ((v8_fc04 | ~ (0xfffffffff63dc63a | ~ 0xe76f461a)) & 0x730461a < 0x65ce461a ? 1 : 0);  /* 0x100a3fc2c */
    uint64_t v8_fc34 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c7a)) + ((v8_fc04 | ~ (0xfffffffff63dc63a | ~ 0xe76f461a)) & 0x730461a < 0x65ce461a ? 1 : 0));  /* 0x100a3fc34 */
    goto *(v8_fc34);  /* unresolved indirect jump */  /* 0x100a3fc5c */
    *(uint64_t *)(frame + 0xc2002804) = 0x0;  /* 0x100a3fc9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c6a)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3fcac */
    *(uint64_t *)(frame + 0xc20027f4) = ((*(uint64_t *)(*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x10))) == (*(uint64_t *)(frame + 0xc1fff250)) ? 1 : 0);  /* 0x100a3fcbc */
    uint64_t v8_fcc4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c5a)) + ((*(uint64_t *)(*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x10))) == (*(uint64_t *)(frame + 0xc1fff250)) ? 1 : 0));  /* 0x100a3fcc4 */
    goto *(v8_fcc4);  /* unresolved indirect jump */  /* 0x100a3fcdc */
    *(uint64_t *)(frame + 0xc20027e4) = ((0x64880400 | ~ 0x44a3663f6bfe67e) < 0x8e12461a ? 1 : 0);  /* 0x100a3fd4c */
    *(uint64_t *)(frame + 0xc20027d4) = ((0x3a49461a & ~ 0x16a1c70bb74d2dd0) | (0x16a1c70bb74d2dd0 & ~ 0x3a49461a) madd 0xb41d461a < 0x2c65461a ? 1 : 0);  /* 0x100a3fdb4 */
    uint64_t v8_fdbc = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c3a)) + ((0x3a49461a & ~ 0x16a1c70bb74d2dd0) | (0x16a1c70bb74d2dd0 & ~ 0x3a49461a) madd 0xb41d461a < 0x2c65461a ? 1 : 0));  /* 0x100a3fdbc */
    goto *(v8_fdbc);  /* unresolved indirect jump */  /* 0x100a3fdc4 */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0xc1fff2e8), 0xa8bd461a & ~ 0xa6343ee9, 0xa6343ee9 & ~ 0xa8bd461a);  /* 0x100a3fdcc */
    *(uint64_t *)(frame + 0xc20027c4) = 0x0;  /* 0x100a3fe14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c2a)) + 0x0));  /* unresolved indirect jump */  /* 0x100a3fe50 */
    /* 0x100a3fe64: umull x8, w8, w16 */
    uint64_t v9_fe78 = ((0x2eff4644 / 0x1054365d) | 0x20ac461a >> 0x8e7a461a - 0x7f73461a + (*(uint32_t *)(frame + 0xc1fff24c)) > 0xd072461a ? 1 : 0);  /* 0x100a3fe78 */
    *(uint64_t *)(frame + 0xc20027b4) = v9_fe78;  /* 0x100a3fe80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6c1a)) + v9_fe78));  /* unresolved indirect jump */  /* 0x100a3fe90 */
    *(uint64_t *)(frame + 0xc1fff358) = *(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x8)) + 0);  /* 0x100a3fe9c */
    uint64_t v9_fed0 = (0xc57ea6e & ~ 0xa79cc12c) << 0x8e7a461a - 0xabcb2b42 & ~ 0xb09b461a * (0xb09b461a & ~ (0xc57ea6e & ~ 0xa79cc12c) << 0x8e7a461a - 0xabcb2b42);  /* 0x100a3fed0 */
    uint64_t v8_fedc = (0xc57ea6e & ~ 0xa79cc12c) << 0x8e7a461a - 0xabcb2b42 | 0xb09b461a madd (0xc57ea6e & ~ 0xa79cc12c) << 0x8e7a461a - 0xabcb2b42 & 0xb09b461a;  /* 0x100a3fedc */
    /* 0x100a3fef4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002784) = ((v8_fedc + 0xf53f461a) >> 0x8e7a461a > 0x2431461a ? 1 : 0);  /* 0x100a3ff0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6bea)) + ((v8_fedc + 0xf53f461a) >> 0x8e7a461a > 0x2431461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3ff48 */
    /* 0x100a3ff74: umull x8, w8, w14 */
    uint64_t v8_ff7c = (0x80955362 / 0x59dabdf) | 0x5acd461a madd (0x80955362 / 0x59dabdf) & 0x5acd461a >> 0x8e7a461a >> 0x8e7a461a * 0x1325461a;  /* 0x100a3ff7c */
    *(uint64_t *)(frame + 0xc2002774) = (v8_ff7c != 0xdc10461a ? 1 : 0);  /* 0x100a3ff8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6bda)) + (v8_ff7c != 0xdc10461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a3ff9c */
    id r_ffa4 = [0x4008000000000214 class:0xa6343ee9 & ~ 0xa8bd461a];  /* 0x100a3ffa4 */
    /* 0x100a3ffec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002764) = ((0x4214cf1fe2f6fda >> 0x8e7a461a) ^ 0x2e31461a < 0xf11e461a ? 1 : 0);  /* 0x100a40010 */
    *(uint64_t *)(frame + 0xc2002754) = 0x0;  /* 0x100a40064 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6bba)) + 0x0));  /* unresolved indirect jump */  /* 0x100a40074 */
    id r_80 = [*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x8)) + 0) isKindOfClass:r_ffa4];  /* 0x100a40080 */
    *(uint64_t *)(frame + 0xc2002744) = r_80;  /* 0x100a40084 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6baa)) + r_80));  /* unresolved indirect jump */  /* 0x100a40094 */
    uint64_t v8_f8 = ((0xfffffffffecb5e1a | (sp + 0x8e7a461a) + 0x8e7a461a) & ~ (0xfffffffffecb5e1a & ~ (sp + 0x8e7a461a) + 0x8e7a461a) > 0x9280461a ? 1 : 0);  /* 0x100a400f8 */
    *(uint64_t *)(frame + 0xc2002734) = v8_f8;  /* 0x100a400fc */
    *(uint64_t *)(frame + 0xc2002724) = ((0x183a2cdee79abdf8 | ~ 0xb640461a) & ~ 0xa6000418 < 0x450f461a ? 1 : 0);  /* 0x100a4016c */
    uint64_t v8_174 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6b8a)) + ((0x183a2cdee79abdf8 | ~ 0xb640461a) & ~ 0xa6000418 < 0x450f461a ? 1 : 0));  /* 0x100a40174 */
    goto *(v8_174);  /* unresolved indirect jump */  /* 0x100a4017c */
    id r_184 = [r_80 length:r_ffa4];  /* 0x100a40184 */
    *(uint64_t *)(frame + 0xc2002704) = (r_184 == 0x8e7a461a ? 1 : 0);  /* 0x100a40190 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6b6a)) + (r_184 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a401a0 */
    [r_184 length:r_ffa4];  /* 0x100a401a8 */
    *(uint64_t *)(frame + 0xc20026f4) = 0x0;  /* 0x100a401dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6b5a)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4020c */
L_100a40210:;
    /* 0x100a4022c: umull x8, w8, w9 */
    /* 0x100a40258: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc20026e4) = ((0x1a1d8ceee >> 0x8e7a461a) - 0xf8b461a - 0xabef461a + 0xf8b461a >> 0x8e7a461a > 0xe299461a ? 1 : 0);  /* 0x100a40270 */
    uint64_t v8_278 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6b4a)) + ((0x1a1d8ceee >> 0x8e7a461a) - 0xf8b461a - 0xabef461a + 0xf8b461a >> 0x8e7a461a > 0xe299461a ? 1 : 0));  /* 0x100a40278 */
    goto *(v8_278);  /* unresolved indirect jump */  /* 0x100a40280 */
    *(uint64_t *)(frame + 0xc20026c4) = 0x0;  /* 0x100a402d8 */
    *(uint64_t *)(frame + 0xc20026b4) = ((0x20a2461a | ~ (0xe6cfd9fc & ~ 0x556ef12e - 0x19a7102ce) | ~ 0x2336461a) & 0x3d90461a > 0x27a0461a ? 1 : 0);  /* 0x100a4030c */
    uint64_t v8_314 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6b1a)) + ((0x20a2461a | ~ (0xe6cfd9fc & ~ 0x556ef12e - 0x19a7102ce) | ~ 0x2336461a) & 0x3d90461a > 0x27a0461a ? 1 : 0));  /* 0x100a40314 */
    goto *(v8_314);  /* unresolved indirect jump */  /* 0x100a4031c */
    *(uint64_t *)(frame + 0xc20026a4) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100a40328 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6b0a)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a40338 */
    *(uint64_t *)(frame + 0xc2002694) = ((0x6340c9c1 | ~ (0xf343c9d5 | ~ 0x634cdbc9)) madd 0xed95461a ^ 0x2b61461a > 0x89f9461a ? 1 : 0);  /* 0x100a4038c */
    uint64_t v8_394 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6afa)) + ((0x6340c9c1 | ~ (0xf343c9d5 | ~ 0x634cdbc9)) madd 0xed95461a ^ 0x2b61461a > 0x89f9461a ? 1 : 0));  /* 0x100a40394 */
    goto *(v8_394);  /* unresolved indirect jump */  /* 0x100a403c0 */
    *(uint64_t *)(frame + 0xc2002684) = ((0x5ef9461a & ~ 0x9c404585) | (0x9c404585 & ~ 0x5ef9461a) | 0x2b11461a & 0x3429461a < 0x5cc7461a ? 1 : 0);  /* 0x100a403f0 */
    uint64_t v8_3f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a6aea)) + ((0x5ef9461a & ~ 0x9c404585) | (0x9c404585 & ~ 0x5ef9461a) | 0x2b11461a & 0x3429461a < 0x5cc7461a ? 1 : 0));  /* 0x100a403f8 */
    goto *(v8_3f8);  /* unresolved indirect jump */  /* 0x100a40400 */
    *(uint64_t *)(frame + 0xc1fff328) = @selector(characterAtIndex:);  /* 0x100a40404 */
    *(uint64_t *)(frame + 0xc2002664) = 0x0;  /* 0x100a40468 */
    uint64_t v9_4dc = (0xac71a4e7 / 0x6bc010) + (0xd66c461a & ~ (0xac71a4e7 / 0x6bc010) ^ 0xd66c461a - 0xd66c461a) & 0xd98f461a | ~ 0xa690461a * (0xac71a4e7 / 0x6bc010) + (0xd66c461a & ~ (0xac71a4e7 / 0x6bc010) ^ 0xd66c461a - 0xd66c461a) & 0xd98f461a & ~ 0xa690461a;  /* 0x100a404dc */
    uint64_t v8_4e8 = (0xac71a4e7 / 0x6bc010) + (0xd66c461a & ~ (0xac71a4e7 / 0x6bc010) ^ 0xd66c461a - 0xd66c461a) & 0xd98f461a | 0xa690461a madd (0xac71a4e7 / 0x6bc010) + (0xd66c461a & ~ (0xac71a4e7 / 0x6bc010) ^ 0xd66c461a - 0xd66c461a) & 0xd98f461a & 0xa690461a;  /* 0x100a404e8 */
    *(uint64_t *)(frame + 0xc2002654) = (v8_4e8 > 0x418a461a ? 1 : 0);  /* 0x100a404fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a6aba)) + (v8_4e8 > 0x418a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4050c */
    /* 0x100a4052c: umull x8, w8, w9 */
    uint64_t v8_564 = ((0x7044005 >> 0x8e7a461a) & ~ 0xdd1461a << 0x8e7a461a - (0x7044005 >> 0x8e7a461a) ^ 0xdd1461a * 0x4f87461a != 0x47d7461a ? 1 : 0);  /* 0x100a40564 */
    *(uint64_t *)(frame + 0xc2002354) = v8_564;  /* 0x100a40568 */
    *(uint64_t *)(frame + 0xc2002344) = 0x1;  /* 0x100a4057c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a67aa)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4058c */
    [*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x8)) + 0) characterAtIndex:0x8e7a461a];  /* 0x100a4059c */
    *(uint64_t *)(frame + 0xc2002334) = 0x0;  /* 0x100a405e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a679a)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4060c */
    uint64_t v8_61c = (*(uint32_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x3f0)) + (*(uint32_t *)(0x2336461a + 0x3f4)) * (sp + 0x8e7a461a) + 0x8e7a461a;  /* 0x100a4061c */
    *(uint64_t *)(frame + 0xc2002324) = ((v8_61c & ~ (0x11ca461a ^ v8_61c) + 0xa501461a) == 0xfdc1461a ? 1 : 0);  /* 0x100a40634 */
    uint64_t v8_63c = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a678a)) + ((v8_61c & ~ (0x11ca461a ^ v8_61c) + 0xa501461a) == 0xfdc1461a ? 1 : 0));  /* 0x100a4063c */
    goto *(v8_63c);  /* unresolved indirect jump */  /* 0x100a40644 */
    /* 0x100a40668: umull x9, w9, w10 */
    uint64_t v9_69c = (0x6310f33c >> 0x8e7a461a) + 0x2c8461a - 0xa17a461a - 0x2c8461a & ~ 0xb4f6461a - (0xb4f6461a & ~ (0x6310f33c >> 0x8e7a461a) + 0x2c8461a - 0xa17a461a - 0x2c8461a);  /* 0x100a4069c */
    *(uint64_t *)(frame + 0xc2002304) = (v9_69c == 0xec98461a ? 1 : 0);  /* 0x100a406b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a676a)) + (v9_69c == 0xec98461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a406e8 */
    /* 0x100a40718: umull x9, w9, w16 */
    *(uint64_t *)(frame + 0xc20022f4) = ((0x510b461a & ~ 0x1982c9e0d) & ~ (0x1982c9e0d & ~ 0x510b461a) >> 0x8e7a461a > 0x5362461a ? 1 : 0);  /* 0x100a40728 */
    uint64_t v9_730 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a675a)) + ((0x510b461a & ~ 0x1982c9e0d) & ~ (0x1982c9e0d & ~ 0x510b461a) >> 0x8e7a461a > 0x5362461a ? 1 : 0));  /* 0x100a40730 */
    goto *(v9_730);  /* unresolved indirect jump */  /* 0x100a40738 */
    /* 0x100a40768: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc20022d4) = ((0xc6400432 >> 0x8e7a461a) | 0xcbed461a > 0x6297461a ? 1 : 0);  /* 0x100a4078c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a673a)) + ((0xc6400432 >> 0x8e7a461a) | 0xcbed461a > 0x6297461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a407bc */
    uint64_t v9_7e8 = (0xc4335633 | ~ 0x6d143d0b) | ~ 0xed377f3b + 0xc8ba461a & ~ (0x9111461a ^ (0xc4335633 | ~ 0x6d143d0b) | ~ 0xed377f3b + 0xc8ba461a);  /* 0x100a407e8 */
    *(uint64_t *)(frame + 0xc20022c4) = ((v9_7e8 | ~ 0x8ddd461a) & (0x8ddd461a | ~ v9_7e8) >= 0x677f461a ? 1 : 0);  /* 0x100a40800 */
    uint64_t v9_808 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a672a)) + ((v9_7e8 | ~ 0x8ddd461a) & (0x8ddd461a | ~ v9_7e8) >= 0x677f461a ? 1 : 0));  /* 0x100a40808 */
    goto *(v9_808);  /* unresolved indirect jump */  /* 0x100a40810 */
    *(uint64_t *)(frame + 0xc20022b4) = ((0 & 0x8e7a461a) ^ 0x8e7a461a + (0 & 0x8e7a461a) & 0x8e7a461a & 0x8e7a461a < 0x8e7a461a ? 1 : 0);  /* 0x100a40820 */
    uint64_t v8_828 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a671a)) + ((0 & 0x8e7a461a) ^ 0x8e7a461a + (0 & 0x8e7a461a) & 0x8e7a461a & 0x8e7a461a < 0x8e7a461a ? 1 : 0));  /* 0x100a40828 */
    goto *(v8_828);  /* unresolved indirect jump */  /* 0x100a40830 */
    *(uint64_t *)(frame + 0xc2002284) = ((0x5f3c00c & ~ 0x17f1461a + 0x99d2c004) | 0x56461a < 0x4d4d461a ? 1 : 0);  /* 0x100a40888 */
    uint64_t v9_890 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a66ea)) + ((0x5f3c00c & ~ 0x17f1461a + 0x99d2c004) | 0x56461a < 0x4d4d461a ? 1 : 0));  /* 0x100a40890 */
    goto *(v9_890);  /* unresolved indirect jump */  /* 0x100a408c8 */
    uint64_t v11_908 = (0x94e0461a & (0x3cb3abd4 | ~ 0x4e33461a) & (0x4e33461a | ~ 0x3cb3abd4)) | (0x3cb3abd4 | ~ 0x4e33461a) & (0x4e33461a | ~ 0x3cb3abd4) & ~ 0x94e0461a;  /* 0x100a40908 */
    *(uint64_t *)(frame + 0xc2002274) = (v11_908 < 0xe60f461a ? 1 : 0);  /* 0x100a4092c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a66da)) + (v11_908 < 0xe60f461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4093c */
    uint64_t v8_940 = (0 == 0x8e7a461a ? 1 : 0) ^ ((0 - 0x8e7a461a) & 0x8e7a461a < 0x8e7a461a ? 1 : 0) cinc 0x8e7a461a - ((0 - 0x8e7a461a) & 0x8e7a461a <= 0x8e7a461a ? 0 : (0 == 0x8e7a461a ? 1 : 0));  /* 0x100a40940 */
    *(uint64_t *)(frame + 0xc2002264) = v8_940 & 0x8e7a461a;  /* 0x100a40948 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a66ca)) + v8_940 & 0x8e7a461a));  /* unresolved indirect jump */  /* 0x100a4095c */
    *(uint64_t *)(frame + 0xc2002214) = 0x8e7a461a;  /* 0x100a40964 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a667a)) + 0x8));  /* unresolved indirect jump */  /* 0x100a4099c */
    /* 0x100a409b4: umull x8, w8, w14 */
    *(uint64_t *)(frame + 0xc2002204) = ((0x1fb270a98 >> 0x8e7a461a) == 0x87a8461a ? 1 : 0);  /* 0x100a409c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a666a)) + ((0x1fb270a98 >> 0x8e7a461a) == 0x87a8461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a409d4 */
    *(uint64_t *)(frame + 0xc20021e4) = 0;  /* 0x100a409dc */
    uint64_t v8_a4c = (0xfbaedbb7 & ~ 0xbb88dbb4) & 0x1933461a + 0x662c461a & 0xf3e0461a + (0xfbaedbb7 & ~ 0xbb88dbb4) & 0x1933461a + 0x662c461a | 0xf3e0461a;  /* 0x100a40a4c */
    *(uint64_t *)(frame + 0xc20021d4) = (v8_a4c < 0xeec2461a ? 1 : 0);  /* 0x100a40a58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a663a)) + (v8_a4c < 0xeec2461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a40a68 */
    *(uint64_t *)(frame + 0xc20023f4) = 0x1;  /* 0x100a40ae0 */
    /* 0x100a40b20: umull x8, w8, w16 */
    uint64_t v8_b2c = ((0x7e7200bc0ee09bcc & ~ 0xfbf4461a) << 0x8e7a461a - 0x7e7200bcf514ddd6 >> 0x8e7a461a >> 0x8e7a461a > 0xd43f461a ? 1 : 0);  /* 0x100a40b2c */
    *(uint64_t *)(frame + 0xc20023e4) = v8_b2c;  /* 0x100a40b30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a684a)) + v8_b2c));  /* unresolved indirect jump */  /* 0x100a40b40 */
    [0xd43f461a length:0x101c59000];  /* 0x100a40b48 */
    *(uint64_t *)(frame + 0xc20023d4) = ((0xbda8753bec0d18d0 & ~ 0xabb5461a) + 0x1485461a < 0x13f2461a ? 1 : 0);  /* 0x100a40bc0 */
    uint64_t v8_bc8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a683a)) + ((0xbda8753bec0d18d0 & ~ 0xabb5461a) + 0x1485461a < 0x13f2461a ? 1 : 0));  /* 0x100a40bc8 */
    goto *(v8_bc8);  /* unresolved indirect jump */  /* 0x100a40be8 */
    uint64_t v8_c24 = (0x75a5461a | ~ (0x6c629bd5 | ~ 0x2390a74a) | ~ 0x6ff2bfdf) madd (0x75a5461a & ~ (0x6c629bd5 | ~ 0x2390a74a) | ~ 0x6ff2bfdf);  /* 0x100a40c24 */
    /* 0x100a40c3c: umull x8, w8, w13 */
    *(uint64_t *)(frame + 0xc20023c4) = ((v8_c24 & ~ 0x8511461a) | ~ (v8_c24 | 0x8511461a) >> 0x8e7a461a < 0x22ca461a ? 1 : 0);  /* 0x100a40c4c */
    uint64_t v8_c54 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a682a)) + ((v8_c24 & ~ 0x8511461a) | ~ (v8_c24 | 0x8511461a) >> 0x8e7a461a < 0x22ca461a ? 1 : 0));  /* 0x100a40c54 */
    goto *(v8_c54);  /* unresolved indirect jump */  /* 0x100a40c5c */
    *(uint64_t *)(frame + 0xc20023a4) = (0x11cf48c34 < 0 ? 1 : 0);  /* 0x100a40c68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a680a)) + (0x11cf48c34 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a40c78 */
    /* 0x100a40ca8: umull x8, w8, w9 */
    uint64_t v8_cbc = (0xf43377fe & ~ 0xbd6ddc3a) | ~ 0xfd7ffffe >> 0x8e7a461a & ~ (0xa350461a ^ (0xf43377fe & ~ 0xbd6ddc3a) | ~ 0xfd7ffffe >> 0x8e7a461a);  /* 0x100a40cbc */
    *(uint64_t *)(frame + 0xc20021b4) = ((v8_cbc & ~ (0x83c4461a ^ v8_cbc)) > 0x557f461a ? 1 : 0);  /* 0x100a40ce0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a661a)) + ((v8_cbc & ~ (0x83c4461a ^ v8_cbc)) > 0x557f461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a40d1c */
    uint64_t v9_d48 = (0xefbe677a | ~ 0x8adf461a) & ~ (0xefbe677a & ~ 0x8adf461a) & ~ 0x66e4461a * (0x66e4461a & ~ (0xefbe677a | ~ 0x8adf461a) & ~ (0xefbe677a & ~ 0x8adf461a));  /* 0x100a40d48 */
    uint64_t v8_d54 = (0xefbe677a | ~ 0x8adf461a) & ~ (0xefbe677a & ~ 0x8adf461a) | 0x66e4461a madd (0xefbe677a | ~ 0x8adf461a) & ~ (0xefbe677a & ~ 0x8adf461a) & 0x66e4461a;  /* 0x100a40d54 */
    *(uint64_t *)(frame + 0xc20021a4) = (v8_d54 > 0x7c1a461a ? 1 : 0);  /* 0x100a40d64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a660a)) + (v8_d54 > 0x7c1a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a40d74 */
    *(uint64_t *)(frame + 0xc2002184) = ((*(uint32_t *)(frame + 0xc1fff248)) + 0x5aaa8c1 == 0xde74461a ? 1 : 0);  /* 0x100a40dbc */
    *(uint64_t *)(frame + 0xc2002174) = 0x0;  /* 0x100a40de4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a65da)) + 0x0));  /* unresolved indirect jump */  /* 0x100a40df4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff290)) */  /* 0x100a40e04 */
    id r_e14 = [*(uint64_t *)(frame + 0xc1fff2d0) objectForKeyedSubscript:*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x8)) + 0)];  /* 0x100a40e14 */
    uint64_t t_e1c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e14);  /* 0x100a40e1c */
    *(uint8_t *)(*(uint64_t *)(frame + 0xc1fff308)) = 0;  /* 0x100a40e28 */
    *(uint64_t *)(frame + 0xc2002144) = 0x1;  /* 0x100a40e98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a65aa)) + 0x1));  /* unresolved indirect jump */  /* 0x100a40edc */
    uint64_t v8_f18 = ((0x67939e7e | ~ 0x2d1c60a2) | ~ 0x6f9ffefe + 0xdbdc461a & 0xa541461a + 0x1ec7461a - 0x9275461a - 0x1ec7461a != 0xdd1a461a ? 1 : 0);  /* 0x100a40f18 */
    *(uint64_t *)(frame + 0xc2002134) = v8_f18;  /* 0x100a40f20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a659a)) + v8_f18));  /* unresolved indirect jump */  /* 0x100a40f30 */
    id r_f3c = [0x4008000000000214 class:0xdd1a461a];  /* 0x100a40f3c */
    [t_e1c isKindOfClass:r_f3c];  /* 0x100a40f50 */
    *(uint64_t *)(frame + 0xc2002124) = ((*(uint32_t *)(frame + 0xc1fff244) + 0x2dd698a3) | 0x8e7a461a > 0x3bbf461a ? 1 : 0);  /* 0x100a40f9c */
    *(uint64_t *)(frame + 0xc2002114) = 0x1;  /* 0x100a40fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a657a)) + 0x1));  /* unresolved indirect jump */  /* 0x100a40ff4 */
    *(uint64_t *)(frame + 0xc2002104) = 0;  /* 0x100a40ff8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a656a)) + 0));  /* unresolved indirect jump */  /* 0x100a41008 */
    uint64_t v8_1058 = (0x68cf461a & ~ (0x9f7b79bb & ~ 0x887851a0)) | (0x9f7b79bb & ~ 0x887851a0) & ~ 0x68cf461a ^ 0x4b8b461a & ~ 0xfddf461a << 0x8e7a461a;  /* 0x100a41058 */
    uint64_t v8_105c = v8_1058 - (0x68cf461a & ~ (0x9f7b79bb & ~ 0x887851a0)) | (0x9f7b79bb & ~ 0x887851a0) & ~ 0x68cf461a ^ 0x4b8b461a ^ 0xfddf461a;  /* 0x100a4105c */
    *(uint64_t *)(frame + 0xc2002054) = ((v8_105c | 0xbf29461a) madd (v8_105c & 0xbf29461a) < 0x1568461a ? 1 : 0);  /* 0x100a41090 */
    uint64_t v8_1098 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a64ba)) + ((v8_105c | 0xbf29461a) madd (v8_105c & 0xbf29461a) < 0x1568461a ? 1 : 0));  /* 0x100a41098 */
    goto *(v8_1098);  /* unresolved indirect jump */  /* 0x100a410cc */
    /* 0x100a410f4: umull x8, w8, w15 */
    uint64_t v9_1104 = (0x48080208 | (0x4a080a08 & ~ 0x4cad461a)) >> 0x8e7a461a >> 0x8e7a461a & ~ 0x1065461a * (0x1065461a & ~ (0x48080208 | (0x4a080a08 & ~ 0x4cad461a)) >> 0x8e7a461a >> 0x8e7a461a);  /* 0x100a41104 */
    uint64_t v8_1110 = (0x48080208 | (0x4a080a08 & ~ 0x4cad461a)) >> 0x8e7a461a >> 0x8e7a461a | 0x1065461a madd (0x48080208 | (0x4a080a08 & ~ 0x4cad461a)) >> 0x8e7a461a >> 0x8e7a461a & 0x1065461a;  /* 0x100a41110 */
    *(uint64_t *)(frame + 0xc2002044) = (v8_1110 != 0x757e461a ? 1 : 0);  /* 0x100a41120 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a64aa)) + (v8_1110 != 0x757e461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a41130 */
    /* 0x100a4115c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002024) = ((0x19a2765f9 >> 0x8e7a461a) == 0xaa20461a ? 1 : 0);  /* 0x100a41174 */
    *(uint64_t *)(frame + 0xc2002014) = ((*(uint32_t *)(frame + 0xc1fff234)) + 0xfff9ee5f1794a8d8 != 0xcbac461a ? 1 : 0);  /* 0x100a411c8 */
    uint64_t v8_11d0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a647a)) + ((*(uint32_t *)(frame + 0xc1fff234)) + 0xfff9ee5f1794a8d8 != 0xcbac461a ? 1 : 0));  /* 0x100a411d0 */
    goto *(v8_11d0);  /* unresolved indirect jump */  /* 0x100a411d8 */
    id r_11e4 = [0x4008000000000213 class:r_f3c];  /* 0x100a411e4 */
    /* 0x100a41200: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002004) = ((0xed9276db & ~ (0x9a3196a9 & ~ 0xe590461a)) - 0x3413461a + 0xc3b1461a < 0xb135461a ? 1 : 0);  /* 0x100a41240 */
    uint64_t v8_1298 = (0x5855a23c & ~ 0x3a1dad4a - 0x5855a23c + 0x62480f76) | ~ 0x886d461a + 0xf453461a - (0xf453461a & ~ (0x5855a23c & ~ 0x3a1dad4a - 0x5855a23c + 0x62480f76) | ~ 0x886d461a);  /* 0x100a41298 */
    *(uint64_t *)(frame + 0xc2001ff4) = ((v8_1298 + 0x4b52461a) - (v8_1298 & 0x4b52461a) > 0x2eda461a ? 1 : 0);  /* 0x100a412b0 */
    uint64_t v8_12b8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a645a)) + ((v8_1298 + 0x4b52461a) - (v8_1298 & 0x4b52461a) > 0x2eda461a ? 1 : 0));  /* 0x100a412b8 */
    goto *(v8_12b8);  /* unresolved indirect jump */  /* 0x100a412c0 */
    [t_e1c isKindOfClass:r_11e4];  /* 0x100a412d0 */
    *(uint64_t *)(frame + 0xc2001fe4) = 0x1;  /* 0x100a41310 */
    /* 0x100a41360: umull x8, w8, w15 */
    uint64_t v8_1380 = ((0xbc56461a | ~ (0x17ff4b73ad5ffe0 >> 0x8e7a461a) & ~ 0xec56461a | ~ (0x17ff4b73ad5ffe0 >> 0x8e7a461a) | 0xec56461a) == 0xbe45461a ? 1 : 0);  /* 0x100a41380 */
    *(uint64_t *)(frame + 0xc2001fd4) = v8_1380;  /* 0x100a41384 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a643a)) + v8_1380));  /* unresolved indirect jump */  /* 0x100a41394 */
    *(uint64_t *)(frame + 0xc2001fc4) = 0;  /* 0x100a41398 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a642a)) + 0));  /* unresolved indirect jump */  /* 0x100a413a8 */
    *(uint64_t *)(frame + 0xc2001fb4) = 0x1;  /* 0x100a413fc */
    /* 0x100a41438: umull x9, w8, w14 */
    uint64_t v8_144c = (0xfd7c461a | ~ (0xdf5b28e0 >> 0x8e7a461a) + (0x307840db / 0xdf5b28e0) + 0x8568461a - (0xdf5b28e0 >> 0x8e7a461a)) + (0xdf5b28e0 >> 0x8e7a461a) + (0x307840db / 0xdf5b28e0) + 0x8568461a - (0xdf5b28e0 >> 0x8e7a461a);  /* 0x100a4144c */
    *(uint64_t *)(frame + 0xc2001fa4) = ((v8_144c + 0x8e7a461a) > 0xf74d461a ? 1 : 0);  /* 0x100a4145c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a640a)) + ((v8_144c + 0x8e7a461a) > 0xf74d461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4146c */
    uint64_t t_1478 = (uint64_t)_CFGetTypeID(t_e1c, 0xbe45461a, r_11e4);  /* 0x100a41478 */
    /* 0x100a4149c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc2001f94) = ((0x104461a >> 0x8e7a461a) + (0x104461a >> 0x8e7a461a - 0xa8df119) + 0x720f461a ^ 0x4119461a > 0x89b0461a ? 1 : 0);  /* 0x100a414d4 */
    *(uint64_t *)(frame + 0xc2001f84) = 0x0;  /* 0x100a41530 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a63ea)) + 0x0));  /* unresolved indirect jump */  /* 0x100a41540 */
    _CFBooleanGetTypeID(t_1478, 0xbe45461a, r_11e4);  /* 0x100a41548 */
    uint64_t v8_1580 = (0xda35461a | ~ (0xba231869 & ~ 0xc408435) | (0xc408435 & ~ 0xba231869)) & (0xba231869 & ~ 0xc408435) | (0xc408435 & ~ 0xba231869) | 0x25ca461a;  /* 0x100a41580 */
    *(uint64_t *)(frame + 0xc2001f64) = ((v8_1580 + 0xc0ad461a) - (v8_1580 & 0xc0ad461a) + 0x15b1461a > 0x3ec4461a ? 1 : 0);  /* 0x100a415b4 */
    *(uint64_t *)(frame + 0xc2001f54) = 0x0;  /* 0x100a41608 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a63ba)) + 0x0));  /* unresolved indirect jump */  /* 0x100a41618 */
    *(uint64_t *)(frame + 0xc2001f44) = (t_1478 == 0 ? 1 : 0);  /* 0x100a41624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a63aa)) + (t_1478 == 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a41634 */
    id r_1644 = [t_e1c doubleValue:r_11e4];  /* 0x100a41644 */
    /* 0x100a41648: fmov d8, d0 */
    [t_e1c longLongValue:r_11e4];  /* 0x100a41658 */
    /* 0x100a41688: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001f34) = ((0x48ec89a4 & ~ 0xe7edb4b6) | ~ 0xefedbdb6 >> 0x8e7a461a + 0xbbb4461a < 0x6009461a ? 1 : 0);  /* 0x100a416ac */
    uint64_t v8_16b4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a639a)) + ((0x48ec89a4 & ~ 0xe7edb4b6) | ~ 0xefedbdb6 >> 0x8e7a461a + 0xbbb4461a < 0x6009461a ? 1 : 0));  /* 0x100a416b4 */
    goto *(v8_16b4);  /* unresolved indirect jump */  /* 0x100a416bc */
    goto L_100a40210;  /* 0x100a416c0 */
L_100a416c4:;
    *(uint8_t *)(*(uint64_t *)(frame + 0xc1fff308)) = 0x8e7a461a;  /* 0x100a416cc */
    _objc_retain(t_e1c);  /* 0x100a416d4 */
    /* 0x100a41708: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc20020d4) = ((0x10596d08c09f0bfc | ~ 0xfae6461a) >> 0x8e7a461a + 0xb0ac461a > 0xdc6c461a ? 1 : 0);  /* 0x100a4172c */
    /* 0x100a4176c: umull x8, w8, w1 */
    uint64_t v8_1794 = (0x957e461a & ~ (0x43a40801 >> 0x8e7a461a) + 0x1427461a) | (0x43a40801 >> 0x8e7a461a) + 0x1427461a & ~ 0x957e461a ^ (0x957e461a & ~ 0xf9c1461a) | (0xf9c1461a & ~ 0x957e461a);  /* 0x100a41794 */
    *(uint64_t *)(frame + 0xc20020c4) = ((v8_1794 | ~ (0x43a40801 >> 0x8e7a461a) + 0x1427461a | ~ 0xf9c1461a) < 0xf0f5461a ? 1 : 0);  /* 0x100a417a8 */
    uint64_t v8_17b0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a652a)) + ((v8_1794 | ~ (0x43a40801 >> 0x8e7a461a) + 0x1427461a | ~ 0xf9c1461a) < 0xf0f5461a ? 1 : 0));  /* 0x100a417b0 */
    goto *(v8_17b0);  /* unresolved indirect jump */  /* 0x100a417b8 */
L_100a417bc:;
    /* 0x100a417e4: umull x8, w8, w9 */
    uint64_t v8_1814 = (0x2560461a & ~ (0x9dcf7317 >> 0x8e7a461a)) | (0x9dcf7317 >> 0x8e7a461a) & ~ 0x2560461a ^ (0x2560461a & ~ 0x6507461a) | (0x6507461a & ~ 0x2560461a);  /* 0x100a41814 */
    *(uint64_t *)(frame + 0xc2001f24) = (v8_1814 == 0xb53b461a ? 1 : 0);  /* 0x100a41828 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a638a)) + (v8_1814 == 0xb53b461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a41838 */
    /* 0x100a4183c: scvtf d0, x0 */
    *(uint64_t *)(frame + 0xc2001f04) = 0x8e7a461a;  /* 0x100a41844 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a636a)) + 0x8));  /* unresolved indirect jump */  /* 0x100a4187c */
    uint64_t v8_18b0 = (0x5d68461a & ~ (0x7c343fee / 0x83118339) | 0xc28d461a madd (0x7c343fee / 0x83118339) & 0xc28d461a) | (0x7c343fee / 0x83118339) | 0xc28d461a madd (0x7c343fee / 0x83118339) & 0xc28d461a & ~ 0x5d68461a;  /* 0x100a418b0 */
    *(uint64_t *)(frame + 0xc2001ef4) = ((v8_18b0 | 0x6d9c461a) > 0xce8b461a ? 1 : 0);  /* 0x100a418c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a635a)) + ((v8_18b0 | 0x6d9c461a) > 0xce8b461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a418d0 */
    *(uint64_t *)(frame + 0xc2001ed4) = 0x8e7a461a;  /* 0x100a418d8 */
    *(uint64_t *)(frame + 0xc2001ec4) = 0x0;  /* 0x100a41958 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a632a)) + 0x0));  /* unresolved indirect jump */  /* 0x100a41968 */
    /* 0x100a4196c: fcmp d8, d0 */
    *(uint64_t *)(frame + 0xc2001eb4) = 0x1;  /* 0x100a41974 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a631a)) + 0x1));  /* unresolved indirect jump */  /* 0x100a41984 */
    *(uint64_t *)(frame + 0xc2001ea4) = 0x1;  /* 0x100a419d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a630a)) + 0x1));  /* unresolved indirect jump */  /* 0x100a41a0c */
    *(uint8_t *)(*(uint64_t *)(frame + 0xc1fff308)) = 0x8e7a461a;  /* 0x100a41a10 */
    *(uint8_t *)(*(uint64_t *)(frame + 0xc1fff308)) = 0x8e7a461a;  /* 0x100a41a44 */
    *(uint64_t *)(frame + 0xc2001e94) = ((0x226cd25b / 0x18079b86) | ~ 0x3d0a461a | ~ (0x226cd25b / 0x18079b86) | 0x3d0a461a + 0xb1c461a > 0x628a461a ? 1 : 0);  /* 0x100a41a48 */
    uint64_t v8_1a50 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a62fa)) + ((0x226cd25b / 0x18079b86) | ~ 0x3d0a461a | ~ (0x226cd25b / 0x18079b86) | 0x3d0a461a + 0xb1c461a > 0x628a461a ? 1 : 0));  /* 0x100a41a50 */
    goto *(v8_1a50);  /* unresolved indirect jump */  /* 0x100a41a58 */
    /* 0x100a41a98: umull x9, w8, w9 */
    uint64_t v8_1ab4 = (0xfc47461a != (0x446f461a >> 0x8e7a461a) + (0x10287640bfff6f1b & ~ 0x102876409dc22f13) & 0xc0d4461a - (0x446f461a >> 0x8e7a461a) ? 1 : 0);  /* 0x100a41ab4 */
    *(uint64_t *)(frame + 0xc2001e74) = v8_1ab4;  /* 0x100a41ab8 */
    *(uint64_t *)(frame + 0xc2001e64) = 0x1;  /* 0x100a41b14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a62ca)) + 0x1));  /* unresolved indirect jump */  /* 0x100a41b24 */
    id r_1b34 = [t_e1c stringValue:0x1427461a];  /* 0x100a41b34 */
    uint64_t t_1b3c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1b34);  /* 0x100a41b3c */
    /* 0x100a41b80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001e34) = ((0x1e3fb837da4c1c29 >> 0x8e7a461a) == 0xabb5461a ? 1 : 0);  /* 0x100a41b98 */
    *(uint64_t *)(frame + 0xc2001e24) = 0x1;  /* 0x100a41bb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a628a)) + 0x1));  /* unresolved indirect jump */  /* 0x100a41bc4 */
    id r_1bd8 = objc_msgSend(*(uint64_t *)(frame + 0xc1fff2b8), *(uint64_t *)(frame + 0xc1fff258));  /* 0x100a41bd8 */
    uint64_t v8_1c28 = ((0x60b1698 / 0xd47b4c0d) + (0x1bc5461a | ~ (0x60b1698 / 0xd47b4c0d)) + 0x8e7a461a & 0x4976461a + 0x2a76461a > 0x950e461a ? 1 : 0);  /* 0x100a41c28 */
    *(uint64_t *)(frame + 0xc2001e14) = v8_1c28;  /* 0x100a41c2c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a627a)) + v8_1c28));  /* unresolved indirect jump */  /* 0x100a41c70 */
    /* 0x100a41c94: umull x8, w8, w0 */
    *(uint64_t *)(frame + 0xc2001e04) = ((0x1e009e8e69e2b1cf >> 0x8e7a461a) >> 0x8e7a461a > 0xe88c461a ? 1 : 0);  /* 0x100a41ca8 */
    uint64_t v9_1cb0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a626a)) + ((0x1e009e8e69e2b1cf >> 0x8e7a461a) >> 0x8e7a461a > 0xe88c461a ? 1 : 0));  /* 0x100a41cb0 */
    goto *(v9_1cb0);  /* unresolved indirect jump */  /* 0x100a41cb8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff290)) */  /* 0x100a41cc4 */
    _objc_release(t_1b3c);  /* 0x100a41cd0 */
    uint64_t v8_1d20 = (0x8f26461a & ~ (0x1194c22a & ~ 0x2483867d) - (0x2483867d & ~ 0x1194c22a) | 0xf16f461a) | (0x1194c22a & ~ 0x2483867d) - (0x2483867d & ~ 0x1194c22a) | 0xf16f461a & ~ 0x8f26461a;  /* 0x100a41d20 */
    uint64_t v8_1d30 = (v8_1d20 ^ (0x8f26461a & ~ 0x710c461a) | (0x710c461a & ~ 0x8f26461a)) | ~ (0x1194c22a & ~ 0x2483867d) - (0x2483867d & ~ 0x1194c22a) | 0xf16f461a | ~ 0x710c461a;  /* 0x100a41d30 */
    *(uint64_t *)(frame + 0xc2001dd4) = ((v8_1d30 & ~ (0xff35461a ^ v8_1d30)) < 0x517461a ? 1 : 0);  /* 0x100a41d54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a623a)) + ((v8_1d30 & ~ (0xff35461a ^ v8_1d30)) < 0x517461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a41d74 */
    _objc_release(t_e1c);  /* 0x100a41d7c */
    uint64_t v22_1dbc = ((0xc9a7e62c / 0xaa2d945c) | 0x811461a & ~ (0x3397461a ^ (0xc9a7e62c / 0xaa2d945c) | 0x811461a) | 0x31c4461a < 0xd47e461a ? 1 : 0);  /* 0x100a41dbc */
    _objc_release(t_e1c);  /* 0x100a41dc4 */
    *(uint64_t *)(frame + 0xc2001dc4) = v22_1dbc;  /* 0x100a41dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a622a)) + v22_1dbc));  /* unresolved indirect jump */  /* 0x100a41dd8 */
    *(uint64_t *)(frame + 0xc1fff2b0) = 0x8e7a461a;  /* 0x100a41de8 */
    *(uint64_t *)(frame + 0xc2001da4) = (0x8e7a461a == (*(uint64_t *)(frame + 0xc1fff278)) ? 1 : 0);  /* 0x100a41df4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a620a)) + (0x8e7a461a == (*(uint64_t *)(frame + 0xc1fff278)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a41e18 */
    goto L_100a417bc;  /* 0x100a41e1c */
L_100a41e20:;
    goto L_100a3fae4;  /* 0x100a41e20 */
L_100a41e24:;
    uint64_t v8_1e84 = ((0xd81c04e4 | ~ 0x3cef461a) & ~ (0xd81c04e4 & ~ 0x3cef461a) - 0x15b9461a - 0xbe8f461a + 0x15b9461a > 0xaa79461a ? 1 : 0);  /* 0x100a41e84 */
    *(uint64_t *)(frame + 0xc2001d94) = v8_1e84;  /* 0x100a41e88 */
    *(uint64_t *)(frame + 0xc2001d84) = 0x1;  /* 0x100a41eec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a61ea)) + 0x1));  /* unresolved indirect jump */  /* 0x100a41efc */
    id r_1f14 = objc_msgSend(*(uint64_t *)(frame + 0xc1fff2e8), *(uint64_t *)(frame + 0xc1fff238));  /* 0x100a41f14 */
    *(uint64_t *)(frame + 0xc1fff278) = r_1f14;  /* 0x100a41f18 */
    /* 0x100a41f80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001d64) = ((0x21f9bd42ff9f4424 >> 0x8e7a461a) == 0x7523461a ? 1 : 0);  /* 0x100a41f98 */
    *(uint64_t *)(frame + 0xc2001d54) = ((0x8963afcf / 0xb6a6f05e) + (*(uint32_t *)(frame + 0xc1fff230)) | ~ 0x3ccd461a < 0x7d70461a ? 1 : 0);  /* 0x100a41fc0 */
    uint64_t v8_1fc8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a61ba)) + ((0x8963afcf / 0xb6a6f05e) + (*(uint32_t *)(frame + 0xc1fff230)) | ~ 0x3ccd461a < 0x7d70461a ? 1 : 0));  /* 0x100a41fc8 */
    goto *(v8_1fc8);  /* unresolved indirect jump */  /* 0x100a41fd0 */
    *(uint64_t *)(frame + 0xc2001d44) = (r_1f14 == 0x8e7a461a ? 1 : 0);  /* 0x100a41fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a61aa)) + (r_1f14 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a41ff0 */
    goto L_100a3fa78;  /* 0x100a4200c */
L_100a42010:;
    uint64_t v8_2070 = (0x6a007cde & ~ 0x78a4461a) << 0x8e7a461a - 0x12a43ac4 | 0x24c6461a + 0x459b461a - (0x6a007cde & ~ 0x78a4461a) << 0x8e7a461a - 0x12a43ac4 | 0x24c6461a & 0x459b461a;  /* 0x100a42070 */
    *(uint64_t *)(frame + 0xc2001d24) = (v8_2070 < 0xeb2b461a ? 1 : 0);  /* 0x100a42084 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a618a)) + (v8_2070 < 0xeb2b461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42094 */
    goto L_100a42178;  /* 0x100a42098 */
L_100a4209c:;
    *(uint64_t *)(frame + 0xc1fff358) = r_1f14;  /* 0x100a4209c */
    /* 0x100a420e4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2002094) = ((0x2a587a37a >> 0x8e7a461a) == 0xf65c461a ? 1 : 0);  /* 0x100a420fc */
    *(uint64_t *)(frame + 0xc2002084) = ((0x808a3b3 / 0xa2e289cf) | 0xb7e7461a madd (0x808a3b3 / 0xa2e289cf) & 0xb7e7461a & 0x7084461a == 0xcd03461a ? 1 : 0);  /* 0x100a4214c */
    uint64_t v13_2154 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a64ea)) + ((0x808a3b3 / 0xa2e289cf) | 0xb7e7461a madd (0x808a3b3 / 0xa2e289cf) & 0xb7e7461a & 0x7084461a == 0xcd03461a ? 1 : 0));  /* 0x100a42154 */
    goto *(v13_2154);  /* unresolved indirect jump */  /* 0x100a4215c */
    *(uint64_t *)(frame + 0xc1fff358) = r_1f14;  /* 0x100a42160 */
    _objc_release(t_e1c);  /* 0x100a42168 */
    _objc_release(0x2db6461a);  /* 0x100a42170 */
    goto L_100a42348;  /* 0x100a42174 */
L_100a42178:;
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a42178 */
    goto L_100a42348;  /* 0x100a4217c */
L_100a42180:;
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a42180 */
    *(uint64_t *)(frame + 0xc2002244) = 0x1;  /* 0x100a42204 */
    *(uint64_t *)(frame + 0xc2002234) = 0x1;  /* 0x100a42240 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a669a)) + 0x1));  /* unresolved indirect jump */  /* 0x100a42250 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a42254 */
    *(uint64_t *)(frame + 0xc2002384) = ((0x1bdfbd79f & ~ 0x2641461a - 0x359b66924) < 0xbdc7461a ? 1 : 0);  /* 0x100a422dc */
    uint64_t v14_2328 = (0xb2ba19c4 | ~ 0x782461a) | ~ 0xb7ba5fde - 0x62a5461a & ~ 0xb53461a | ~ (0xb2ba19c4 | ~ 0x782461a) | ~ 0xb7ba5fde - 0x62a5461a | 0xb53461a;  /* 0x100a42328 */
    *(uint64_t *)(frame + 0xc2002374) = (v14_2328 > 0x78c1461a ? 1 : 0);  /* 0x100a42334 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a67da)) + (v14_2328 > 0x78c1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42344 */
L_100a42348:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff2e8));  /* 0x100a4234c */
L_100a42350:;
    uint64_t v8_23c0 = ((0x7fffefd5 & ~ 0x308ba9cf) & 0x300461a | 0xb37a461a madd (0x7fffefd5 & ~ 0x308ba9cf) & 0x300461a & 0x8e7a461a > 0x168a461a ? 1 : 0);  /* 0x100a423c0 */
    *(uint64_t *)(frame + 0xc2001b54) = v8_23c0;  /* 0x100a423c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a5fba)) + v8_23c0));  /* unresolved indirect jump */  /* 0x100a423dc */
    _objc_release(0x8511461a);  /* 0x100a423e4 */
    /* 0x100a42404: umull x8, w8, w9 */
    _objc_release(0x8511461a);  /* 0x100a42438 */
    *(uint64_t *)(frame + 0xc2001b44) = ((0x110180a >> 0x8e7a461a) + (0x46d9461a | ~ (0x110180a >> 0x8e7a461a)) + 0x8e7a461a | 0x7e5c461a < 0x5dbc461a ? 1 : 0);  /* 0x100a4243c */
    uint64_t v8_2444 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a5faa)) + ((0x110180a >> 0x8e7a461a) + (0x46d9461a | ~ (0x110180a >> 0x8e7a461a)) + 0x8e7a461a | 0x7e5c461a < 0x5dbc461a ? 1 : 0));  /* 0x100a42444 */
    goto *(v8_2444);  /* unresolved indirect jump */  /* 0x100a4244c */
L_100a42450:;
    *(uint64_t *)(frame + 0xc2001b24) = ((0x33f7a424 & ~ 0x1e504bdd) & 0x81e461a + 0x9450461a > 0x90be461a ? 1 : 0);  /* 0x100a424a0 */
    uint64_t v8_24a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a5f8a)) + ((0x33f7a424 & ~ 0x1e504bdd) & 0x81e461a + 0x9450461a > 0x90be461a ? 1 : 0));  /* 0x100a424a8 */
    goto *(v8_24a8);  /* unresolved indirect jump */  /* 0x100a424b8 */
    _objc_release(t_e1c);  /* 0x100a424c0 */
    _objc_release(*(uint64_t *)(0x75a5461a + 0x20));  /* 0x100a424c8 */
    _objc_release(t_e1c);  /* 0x100a424f0 */
    _objc_release(*(uint64_t *)(0x75a5461a + 0x20));  /* 0x100a424f8 */
    *(uint64_t *)(frame + 0xc2001b14) = ((0x8667461a ^ (0x8667461a & ~ 0x47a1461a) | (0x47a1461a & ~ 0x8667461a)) < 0x2858461a ? 1 : 0);  /* 0x100a424fc */
    uint64_t v8_2504 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a5f7a)) + ((0x8667461a ^ (0x8667461a & ~ 0x47a1461a) | (0x47a1461a & ~ 0x8667461a)) < 0x2858461a ? 1 : 0));  /* 0x100a42504 */
    goto *(v8_2504);  /* unresolved indirect jump */  /* 0x100a4250c */
    *(uint64_t *)(frame + 0xc2001af4) = ((0xee70012 & ~ 0x34e37a31 - 0xee70012 + 0x3a047a23) ^ 0xf800461a - 0xf5bb461a * 0x98e5461a < 0x581d461a ? 1 : 0);  /* 0x100a4256c */
    /* 0x100a4259c: umull x14, w14, w11 */
    uint64_t v14_25b8 = ((0x834e10cc / 0xd1517635) >> 0x8e7a461a ^ 0xf1df461a + (0x834e10cc / 0xd1517635) >> 0x8e7a461a & 0xf1df461a * 0xa04f461a < 0xd2bf461a ? 1 : 0);  /* 0x100a425b8 */
    *(uint64_t *)(frame + 0xc2001ae4) = v14_25b8;  /* 0x100a425bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a5f4a)) + v14_25b8));  /* unresolved indirect jump */  /* 0x100a425cc */
    *(uint64_t *)(frame + 0xc2001ac4) = ((0x1052430af & ~ 0x7b8d461a) - (0x7b8d461a & ~ 0x1052430af) + 0x61bb461a ^ 0x6e28461a > 0x4b5f461a ? 1 : 0);  /* 0x100a42628 */
    uint64_t v8_2630 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a5f2a)) + ((0x1052430af & ~ 0x7b8d461a) - (0x7b8d461a & ~ 0x1052430af) + 0x61bb461a ^ 0x6e28461a > 0x4b5f461a ? 1 : 0));  /* 0x100a42630 */
    goto *(v8_2630);  /* unresolved indirect jump */  /* 0x100a4263c */
    _objc_release(((0x8667461a ^ (0x8667461a & ~ 0x47a1461a) | (0x47a1461a & ~ 0x8667461a)) < 0x2858461a ? 1 : 0));  /* 0x100a42644 */
    _objc_release(((0x8667461a ^ (0x8667461a & ~ 0x47a1461a) | (0x47a1461a & ~ 0x8667461a)) < 0x2858461a ? 1 : 0));  /* 0x100a42694 */
    *(uint64_t *)(frame + 0xc2001ab4) = ((0xfdffd61b & ~ 0xe9fb9409) | 0x2dc3461a + 0xb7eb461a > 0xc502461a ? 1 : 0);  /* 0x100a42698 */
    uint64_t v8_26a0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a5f1a)) + ((0xfdffd61b & ~ 0xe9fb9409) | 0x2dc3461a + 0xb7eb461a > 0xc502461a ? 1 : 0));  /* 0x100a426a0 */
    goto *(v8_26a0);  /* unresolved indirect jump */  /* 0x100a426a8 */
L_100a426ac:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff2b8));  /* 0x100a426b0 */
L_100a426b4:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff2d0));  /* 0x100a426b8 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff2e0));  /* 0x100a426c0 */
    goto L_100a3fa58;  /* 0x100a426c4 */
L_100a426c8:;
    uint64_t v10_2704 = (0x51a1bbfe & ~ 0x88536592 - 0x12b949a6a) & 0xfb5d461a & ~ 0xa18d461a * (0xa18d461a & ~ (0x51a1bbfe & ~ 0x88536592 - 0x12b949a6a) & 0xfb5d461a);  /* 0x100a42704 */
    uint64_t v8_2710 = (0x51a1bbfe & ~ 0x88536592 - 0x12b949a6a) & 0xfb5d461a | 0xa18d461a madd (0x51a1bbfe & ~ 0x88536592 - 0x12b949a6a) & 0xfb5d461a & 0xa18d461a;  /* 0x100a42710 */
    *(uint64_t *)(0x75a5461a + 0x9cc) = ((v8_2710 + 0x576d461a) > 0xe29f461a ? 1 : 0);  /* 0x100a42730 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x9d0)) + ((v8_2710 + 0x576d461a) > 0xe29f461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42748 */
    *(uint64_t *)(0x75a5461a + 0x9bc) = 0x1;  /* 0x100a4277c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x9c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4278c */
    *(uint64_t *)(0x75a5461a + 0x9bc) = 0x1;  /* 0x100a427c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x9c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a427d0 */
    /* 0x100a427f0: umull x9, w8, w9 */
    /* 0x100a4281c: eon w8, w8, w10 */
    uint64_t v8_2820 = (0xc419461a & ~ (0x3519461a >> 0x8e7a461a) + (0x3519461a >> 0x8e7a461a - 0x4b56e92e)) + (0xc419461a & ~ (0x3519461a >> 0x8e7a461a) + (0x3519461a >> 0x8e7a461a - 0x4b56e92e));  /* 0x100a42820 */
    *(uint64_t *)(0x75a5461a + 0x99c) = ((v8_2820 + 0xbfe7461a) < 0x4528461a ? 1 : 0);  /* 0x100a42840 */
    /* 0x100a42878: umull x14, w14, w10 */
    /* 0x100a42884: umull x14, w14, w12 */
    *(uint64_t *)(0x75a5461a + 0x98c) = ((0xfa52274d >> 0x8e7a461a) * 0xc321461a >> 0x8e7a461a == 0x174c461a ? 1 : 0);  /* 0x100a42894 */
    uint64_t v14_289c = *(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x990)) + ((0xfa52274d >> 0x8e7a461a) * 0xc321461a >> 0x8e7a461a == 0x174c461a ? 1 : 0));  /* 0x100a4289c */
    goto *(v14_289c);  /* unresolved indirect jump */  /* 0x100a428a4 */
    uint64_t t_28ac = sub_100a136f4(((0xfdffd61b & ~ 0xe9fb9409) | 0x2dc3461a + 0xb7eb461a > 0xc502461a ? 1 : 0) + 0x8e7a461a, 0x8e7a461a, v22_1dbc, *(uint64_t *)(frame + 0xc1fff2f8), 0x8e7a461a, 0x101d0d7f8);  /* 0x100a428ac */
    uint64_t t_28b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_28ac);  /* 0x100a428b4 */
    *(uint64_t *)(0x75a5461a + 0x97c) = ((0x2c02461a | ~ (0x17efe461f | ~ 0x522d461a)) | 0x11dc461a > 0x9996461a ? 1 : 0);  /* 0x100a42924 */
    /* 0x100a4295c: umull x14, w14, w11 */
    /* 0x100a42974: umull x14, w14, w12 */
    uint64_t v14_2978 = (0x74ebcf78 | ~ 0x3e858c53) >> 0x8e7a461a | ~ 0xa8d6461a & ~ (0x74ebcf78 | ~ 0x3e858c53) >> 0x8e7a461a & ~ 0xa8d6461a >> 0x8e7a461a;  /* 0x100a42978 */
    *(uint64_t *)(0x75a5461a + 0x96c) = (v14_2978 > 0xa81e461a ? 1 : 0);  /* 0x100a42984 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x970)) + (v14_2978 > 0xa81e461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42994 */
    *(uint64_t *)(0x75a5461a + 0x94c) = ((0x7df676e / 0x61ef8827) & 0x77be461a + (0x7df676e / 0x61ef8827) | 0x77be461a madd 0xba08461a > 0x3cc9461a ? 1 : 0);  /* 0x100a429f4 */
    uint64_t v10_29fc = *(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x950)) + ((0x7df676e / 0x61ef8827) & 0x77be461a + (0x7df676e / 0x61ef8827) | 0x77be461a madd 0xba08461a > 0x3cc9461a ? 1 : 0));  /* 0x100a429fc */
    goto *(v10_29fc);  /* unresolved indirect jump */  /* 0x100a42a04 */
    uint64_t v10_2a4c = (0xb99d461a & ~ 0x840041a) | (0x840041a & ~ 0xb99d461a) ^ (0xb99d461a & ~ 0x84ef461a) | (0x84ef461a & ~ 0xb99d461a) | ~ (0x840041a | ~ 0x84ef461a);  /* 0x100a42a4c */
    *(uint64_t *)(0x75a5461a + 0x93c) = ((v10_2a4c + 0x8c97461a) > 0x9dd2461a ? 1 : 0);  /* 0x100a42a6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x940)) + ((v10_2a4c + 0x8c97461a) > 0x9dd2461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42a7c */
    /* 0x100a42abc: umull x8, w8, w9 */
    *(uint64_t *)(0x75a5461a + 0x91c) = ((0xefe2be15 >> 0x8e7a461a) < 0x3455461a ? 1 : 0);  /* 0x100a42ad4 */
    *(uint64_t *)(0x75a5461a + 0x90c) = ((0x24934aff & ~ 0x852d3904) | (0x852d3904 & ~ 0x24934aff) ^ 0x315b461a + 0xf496461a & 0x604a461a > 0x3b0b461a ? 1 : 0);  /* 0x100a42b28 */
    uint64_t v14_2b30 = *(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x910)) + ((0x24934aff & ~ 0x852d3904) | (0x852d3904 & ~ 0x24934aff) ^ 0x315b461a + 0xf496461a & 0x604a461a > 0x3b0b461a ? 1 : 0));  /* 0x100a42b30 */
    goto *(v14_2b30);  /* unresolved indirect jump */  /* 0x100a42b38 */
    id r_2b48 = objc_msgSend(0x1cc6461a, t_e1c);  /* 0x100a42b48 */
    _objc_release(t_28b4);  /* 0x100a42b54 */
    *(uint64_t *)(0x75a5461a + 0x8ec) = ((0x26ab9509d98227d2 & ~ 0x26ab9509b27661c8) < 0x38c5461a ? 1 : 0);  /* 0x100a42ba8 */
    uint64_t v14_2bec = (0xc864461a & ~ 0x22100a04) | (0x22100a04 & ~ 0xc864461a) ^ (0xc864461a & ~ 0xc71b461a) | (0xc71b461a & ~ 0xc864461a) + 0xe349461a;  /* 0x100a42bec */
    *(uint64_t *)(0x75a5461a + 0x8dc) = (v14_2bec < 0xf265461a ? 1 : 0);  /* 0x100a42bf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x8e0)) + (v14_2bec < 0xf265461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42c08 */
    *(uint64_t *)(0x75a5461a + 0x8cc) = r_2b48;  /* 0x100a42c0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x8d0)) + r_2b48));  /* unresolved indirect jump */  /* 0x100a42c1c */
    uint64_t v9_2c7c = 0xa37a461a | ~ (0x2ed9461a & ~ 0x8141204) | (0x8141204 & ~ 0x2ed9461a) ^ 0xb9b4461a | ~ (0x8141204 | ~ 0x976d461a) + 0x9813461a;  /* 0x100a42c7c */
    uint64_t v8_2c80 = (0x2ed9461a & ~ 0x8141204) | (0x8141204 & ~ 0x2ed9461a) ^ 0xb9b4461a | ~ (0x8141204 | ~ 0x976d461a) + 0x9813461a + v9_2c7c;  /* 0x100a42c80 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x20) = ((v8_2c80 + 0x8e7a461a) < 0x20b5461a ? 1 : 0);  /* 0x100a42ca0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x24)) + ((v8_2c80 + 0x8e7a461a) < 0x20b5461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42cb8 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a42cbc */
    *(uint64_t *)(0x75a5461a + 0x3c) = ((0x15ed9c502 | ~ 0x9cd2461a) == 0x3273461a ? 1 : 0);  /* 0x100a42d28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x75a5461a + 0x40)) + ((0x15ed9c502 | ~ 0x9cd2461a) == 0x3273461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42d38 */
    *(uint64_t *)(frame + 0xc2001814) = 0x1;  /* 0x100a42dac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a5c7a)) + 0x1));  /* unresolved indirect jump */  /* 0x100a42dbc */
    *(uint64_t *)(frame + 0xc20007a4) = 0x0;  /* 0x100a42e20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a4c0a)) + 0x0));  /* unresolved indirect jump */  /* 0x100a42e30 */
    _objc_release(t_e1c);  /* 0x100a42e38 */
    uint64_t v8_2e6c = (0x7c1b461a & ~ (0x66cbbf05 & ~ 0x19cbcf49) - (0x19cbcf49 & ~ 0x66cbbf05)) & ~ 0x3f04461a | ~ (0x7c1b461a & ~ (0x66cbbf05 & ~ 0x19cbcf49) - (0x19cbcf49 & ~ 0x66cbbf05)) | ~ 0x3f04461a;  /* 0x100a42e6c */
    _objc_release(t_e1c);  /* 0x100a42e88 */
    *(uint64_t *)(frame + 0xc2000794) = ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0);  /* 0x100a42e8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a4bfa)) + ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42e9c */
    uint64_t v12_2eb0 = (*(uint32_t *)((0x19cbcf49 & ~ 0x66cbbf05) + 0xb10)) & ~ (*(uint32_t *)((0x2ed9461a & ~ 0x8141204) + 0xb14)) ^ (*(uint32_t *)((0x19cbcf49 & ~ 0x66cbbf05) + 0xb10));  /* 0x100a42eb0 */
    uint64_t v12_2ec0 = (v12_2eb0 + 0x29a1461a) - (0x29a1461a & v12_2eb0) + (*(uint64_t *)((*(uint64_t *)(frame + 0x1507a4bfa)) + ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0)));  /* 0x100a42ec0 */
    *(uint64_t *)(frame + 0xc2000c94) = ((v12_2ec0 ^ 0x92ae461a) < 0x14be461a ? 1 : 0);  /* 0x100a42ee4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a50fa)) + ((v12_2ec0 ^ 0x92ae461a) < 0x14be461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a42ef4 */
    /* 0x100a42f4c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000c74) = ((0x71b80e28e7580000 >> 0x8e7a461a) | 0xc5a8461a > 0xf53d461a ? 1 : 0);  /* 0x100a42f70 */
    uint64_t v9_2f78 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a50da)) + ((0x71b80e28e7580000 >> 0x8e7a461a) | 0xc5a8461a > 0xf53d461a ? 1 : 0));  /* 0x100a42f78 */
    goto *(v9_2f78);  /* unresolved indirect jump */  /* 0x100a42f80 */
    uint64_t v8_2fc4 = (0x9da9c8a6 | ~ 0x37580bdb) | ~ (0x37580bdb | ~ 0x9da9c8a6) + (0x9da9c8a6 | ~ 0x37580bdb) | ~ (0x37580bdb | ~ 0x9da9c8a6) & 0xb1d8461a - 0xb1d8461a;  /* 0x100a42fc4 */
    *(uint64_t *)(frame + 0xc2000b24) = ((v8_2fc4 & ~ 0x6cd7461a) << 0x8e7a461a - (v8_2fc4 ^ 0x6cd7461a) ^ 0xe8ce461a > 0xd9f8461a ? 1 : 0);  /* 0x100a42ffc */
    uint64_t v8_3004 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a4f8a)) + ((v8_2fc4 & ~ 0x6cd7461a) << 0x8e7a461a - (v8_2fc4 ^ 0x6cd7461a) ^ 0xe8ce461a > 0xd9f8461a ? 1 : 0));  /* 0x100a43004 */
    goto *(v8_3004);  /* unresolved indirect jump */  /* 0x100a43014 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff340)) */  /* 0x100a43020 */
    *(uint64_t *)(frame + 0xc2001384) = 0x1;  /* 0x100a4307c */
    *(uint64_t *)(frame + 0xc2001374) = ((0x1ddfa779b & ~ 0x1dd983789) | ~ 0xbf8d461a > 0x359e461a ? 1 : 0);  /* 0x100a430e0 */
    uint64_t v8_30e8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a57da)) + ((0x1ddfa779b & ~ 0x1dd983789) | ~ 0xbf8d461a > 0x359e461a ? 1 : 0));  /* 0x100a430e8 */
    goto *(v8_30e8);  /* unresolved indirect jump */  /* 0x100a430f0 */
    _getpid();  /* 0x100a430f4 */
    /* 0x100a43114: umull x8, w8, w9 */
    uint64_t v8_3140 = (0xc3bedbbb >> 0x8e7a461a) | 0x3680461a & ~ (0xc3bedbbb >> 0x8e7a461a) & 0x3680461a & ~ 0xeb9d461a - (0xeb9d461a & ~ (0xc3bedbbb >> 0x8e7a461a) | 0x3680461a & ~ (0xc3bedbbb >> 0x8e7a461a) & 0x3680461a);  /* 0x100a43140 */
    *(uint64_t *)(frame + 0xc2001364) = (v8_3140 < 0x4884461a ? 1 : 0);  /* 0x100a43154 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a57ca)) + (v8_3140 < 0x4884461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a43170 */
    *(uint64_t *)(frame + 0xc2001354) = ((0x7bd4461a | ~ (0x113cf0ddb | ~ 0x990b461a)) == 0x240b461a ? 1 : 0);  /* 0x100a431b8 */
    uint64_t v8_31c0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a57ba)) + ((0x7bd4461a | ~ (0x113cf0ddb | ~ 0x990b461a)) == 0x240b461a ? 1 : 0));  /* 0x100a431c0 */
    goto *(v8_31c0);  /* unresolved indirect jump */  /* 0x100a431c8 */
    uint64_t v8_320c = (0x5ef1f238 & ~ 0xb3a0cc28) << 0x8e7a461a - 0xed513e10 ^ 0x628e461a & ~ 0xecf8461a << 0x8e7a461a - (0x5ef1f238 & ~ 0xb3a0cc28) << 0x8e7a461a - 0xed513e10 ^ 0x628e461a ^ 0xecf8461a;  /* 0x100a4320c */
    *(uint64_t *)(frame + 0xc2001334) = ((v8_320c | 0x7b23461a) == 0xe3d8461a ? 1 : 0);  /* 0x100a4322c */
    uint64_t v9_3270 = (0x95771849 | ~ 0xb8228b19 + 0xb8228b19) + 0x8e7a461a | ~ 0x5159461a * (0x95771849 | ~ 0xb8228b19 + 0xb8228b19) + 0x8e7a461a & ~ 0x5159461a;  /* 0x100a43270 */
    uint64_t v8_327c = (0x95771849 | ~ 0xb8228b19 + 0xb8228b19) + 0x8e7a461a | 0x5159461a madd (0x95771849 | ~ 0xb8228b19 + 0xb8228b19) + 0x8e7a461a & 0x5159461a;  /* 0x100a4327c */
    uint64_t v8_32a8 = (0x4ea0461a & ~ (v8_327c + 0xd99c461a)) | (v8_327c + 0xd99c461a) & ~ 0x4ea0461a ^ (0x4ea0461a & ~ 0x49fd461a) | (0x49fd461a & ~ 0x4ea0461a);  /* 0x100a432a8 */
    *(uint64_t *)(frame + 0xc2001324) = ((v8_32a8 | ~ (v8_327c + 0xd99c461a) | ~ 0x49fd461a) < 0xe930461a ? 1 : 0);  /* 0x100a432c4 */
    uint64_t v8_32cc = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a578a)) + ((v8_32a8 | ~ (v8_327c + 0xd99c461a) | ~ 0x49fd461a) < 0xe930461a ? 1 : 0));  /* 0x100a432cc */
    goto *(v8_32cc);  /* unresolved indirect jump */  /* 0x100a432d4 */
    *(uint64_t *)(frame + 0xc2001314) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100a432e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a577a)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a432f0 */
    *(uint64_t *)(frame + 0xc2001304) = ((0x3838cf89 & ~ 0xbf229831) - (0xbf229831 & ~ 0x3838cf89) madd 0xcfc7461a ^ 0xe62d461a < 0x52b9461a ? 1 : 0);  /* 0x100a43340 */
    /* 0x100a4338c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc20012f4) = ((0x90683bfb669ff756 >> 0x8e7a461a) != 0x5ed1461a ? 1 : 0);  /* 0x100a433a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a575a)) + ((0x90683bfb669ff756 >> 0x8e7a461a) != 0x5ed1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a433b4 */
    _kill(0, 0x8e7a461a, t_28b4);  /* 0x100a433bc */
    *(uint64_t *)(frame + 0xc20012e4) = 0x0;  /* 0x100a43420 */
    uint64_t v8_3470 = (0xa0cc461a & ~ (0xae2c8cbc & ~ 0x4c46bda8 - 0xae2c8cbc + 0xe26a3114)) | (0xae2c8cbc & ~ 0x4c46bda8 - 0xae2c8cbc + 0xe26a3114) & ~ 0xa0cc461a;  /* 0x100a43470 */
    /* 0x100a43478: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0xc20012d4) = ((0xd39b461a | ~ (v8_3470 | ~ 0x7530461a)) > 0xf9e7461a ? 1 : 0);  /* 0x100a4349c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a573a)) + ((0xd39b461a | ~ (v8_3470 | ~ 0x7530461a)) > 0xf9e7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a434ac */
    *(uint64_t *)(frame + 0xc20012b4) = ((0xf78ed7e777b3b2f8 & ~ 0xbed3461a) | ~ (0xf78ed7e777b3b2f8 | ~ 0xbed3461a) == 0x44b0461a ? 1 : 0);  /* 0x100a43500 */
    uint64_t v8_3508 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a571a)) + ((0xf78ed7e777b3b2f8 & ~ 0xbed3461a) | ~ (0xf78ed7e777b3b2f8 | ~ 0xbed3461a) == 0x44b0461a ? 1 : 0));  /* 0x100a43508 */
    goto *(v8_3508);  /* unresolved indirect jump */  /* 0x100a43534 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff348)) = *(uint32_t *)(0x19008f61a);  /* 0x100a4353c */
    uint64_t v8_3578 = (0x3ba4efc5 / 0xc552b99a) | 0x4229461a madd (0x3ba4efc5 / 0xc552b99a) & 0x4229461a + 0x971f461a - (0x971f461a & (0x3ba4efc5 / 0xc552b99a) | 0x4229461a madd (0x3ba4efc5 / 0xc552b99a) & 0x4229461a);  /* 0x100a43578 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff348)) = *(uint32_t *)(0x19008f61a);  /* 0x100a435a8 */
    *(uint64_t *)(frame + 0xc20012a4) = ((v8_3578 | 0x947f461a) madd (v8_3578 & 0x947f461a) > 0x83ee0000 ? 1 : 0);  /* 0x100a435ac */
    uint64_t v8_35b4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1507a570a)) + ((v8_3578 | 0x947f461a) madd (v8_3578 & 0x947f461a) > 0x83ee0000 ? 1 : 0));  /* 0x100a435b4 */
    goto *(v8_35b4);  /* unresolved indirect jump */  /* 0x100a435bc */
    *(uint64_t *)(frame + 0xc2001284) = 0x0;  /* 0x100a43614 */
    /* 0x100a43648: umull x8, w8, w9 */
    uint64_t v8_3660 = (0xfffffffffbe7351e >> (*(uint32_t *)(0x19008f61a))) | 0xcccc0000 & ~ (0xfffffffffbe7351e >> (*(uint32_t *)(0x19008f61a))) ^ 0xcccc0000;  /* 0x100a43660 */
    *(uint64_t *)(frame + 0xc2001274) = (v8_3660 < 0xa90d0000 ? 1 : 0);  /* 0x100a43674 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1507a56da)) + (v8_3660 < 0xa90d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a43684 */
    _nanosleep(*(uint64_t *)(frame + 0xc1fff348), *(uint64_t *)(frame + 0xc1fff348), t_28b4);  /* 0x100a43690 */
    *(uint64_t *)(frame + 0xc2001254) = ((0x9dffbb3e | ~ 0xb1ef0000) != 0xdd550000 ? 1 : 0);  /* 0x100a436e0 */
    uint64_t v8_36ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1e70)) + ((0x9dffbb3e | ~ 0xb1ef0000) != 0xdd550000 ? 1 : 0));  /* 0x100a436ec */
    goto *(v8_36ec);  /* unresolved indirect jump */  /* 0x100a436f4 */
    uint64_t v8_372c = (0x954b461a & ~ 0x214e6900) | (0x214e6900 & ~ 0x954b461a) ^ (0x954b461a & ~ 0x1e3977e6) | (0x1e3977e6 & ~ 0x954b461a) + 0x60d10000;  /* 0x100a4372c */
    *(uint64_t *)(frame + 0xc2001244) = ((v8_372c + (0xf771461a | ~ v8_372c)) + (*(uint32_t *)(0x19008f61a)) ^ 0x4ca30000 < 0xf3b50000 ? 1 : 0);  /* 0x100a43758 */
    uint64_t v8_3760 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1e60)) + ((v8_372c + (0xf771461a | ~ v8_372c)) + (*(uint32_t *)(0x19008f61a)) ^ 0x4ca30000 < 0xf3b50000 ? 1 : 0));  /* 0x100a43760 */
    goto *(v8_3760);  /* unresolved indirect jump */  /* 0x100a43768 */
    uint64_t v8_37d0 = ((0x72960000 & ~ 0xcffc0000) | (0xcffc0000 & ~ 0x72960000) ^ (0x72960000 & ~ 0x5f5b0000) | (0x5f5b0000 & ~ 0x72960000) == 0x5ddf0000 ? 1 : 0);  /* 0x100a437d0 */
    *(uint64_t *)(frame + 0xc2001224) = v8_37d0;  /* 0x100a437d4 */
    uint64_t v9_3800 = (frame + 0x1507a384a) + (0x2c44f83d & ~ 0x767cb7) | ~ t_28b4 * (frame + 0x1507a384a) + (0x2c44f83d & ~ 0x767cb7) & ~ t_28b4;  /* 0x100a43800 */
    uint64_t v8_380c = (frame + 0x1507a384a) + (0x2c44f83d & ~ 0x767cb7) | t_28b4 madd (frame + 0x1507a384a) + (0x2c44f83d & ~ 0x767cb7) & t_28b4;  /* 0x100a4380c */
    *(uint64_t *)(frame + 0xc2001214) = ((v8_380c ^ 0x25c90000) < 0x249e0000 ? 1 : 0);  /* 0x100a4382c */
    uint64_t v8_3834 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1e30)) + ((v8_380c ^ 0x25c90000) < 0x249e0000 ? 1 : 0));  /* 0x100a43834 */
    goto *(v8_3834);  /* unresolved indirect jump */  /* 0x100a4383c */
    *(uint64_t *)(frame + 0xc2001204) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100a43848 */
    uint64_t v8_3850 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1e20)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100a43850 */
    goto *(v8_3850);  /* unresolved indirect jump */  /* 0x100a43858 */
    *(uint64_t *)(frame + 0xc20011f4) = 0x0;  /* 0x100a438a4 */
    *(uint64_t *)(frame + 0xc20011e4) = ((0x4d0b0000 & ~ (0xe332b03 | ~ 0x56d1fb75)) madd 0x4c9b0000 < 0x51fa0000 ? 1 : 0);  /* 0x100a438f0 */
    uint64_t v8_38f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1e00)) + ((0x4d0b0000 & ~ (0xe332b03 | ~ 0x56d1fb75)) madd 0x4c9b0000 < 0x51fa0000 ? 1 : 0));  /* 0x100a438f8 */
    goto *(v8_38f8);  /* unresolved indirect jump */  /* 0x100a43900 */
    ___error(0, *(uint64_t *)(frame + 0xc1fff348), t_28b4);  /* 0x100a43904 */
    uint64_t v8_3954 = ((0x55153556 / 0x4eb34d94) + 0xbcb0000 | 0x9d950000 & ~ (0x55153556 / 0x4eb34d94) + 0xbcb0000 ^ 0x9d950000 + 0xced20000 < 0x9ff90000 ? 1 : 0);  /* 0x100a43954 */
    *(uint64_t *)(frame + 0xc20011d4) = v8_3954;  /* 0x100a43958 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1df0)) + v8_3954));  /* unresolved indirect jump */  /* 0x100a4396c */
    *(uint64_t *)(frame + 0xc20011c4) = ((0xcac8c6a0 / 0x32e1520b) ^ 0x96970000 + 0xd6d10000 < 0x5f710000 ? 1 : 0);  /* 0x100a439b0 */
    uint64_t v9_39b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1de0)) + ((0xcac8c6a0 / 0x32e1520b) ^ 0x96970000 + 0xd6d10000 < 0x5f710000 ? 1 : 0));  /* 0x100a439b8 */
    goto *(v9_39b8);  /* unresolved indirect jump */  /* 0x100a439c0 */
    /* 0x100a43a00: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc20011a4) = ((0x1ad194f | ~ 0x3da8ddbd) ^ 0x48e0000 | ~ 0x57a0000 >> (*(uint32_t *)(0x19008f61a)) != 0x56010000 ? 1 : 0);  /* 0x100a43a18 */
    uint64_t v9_3a20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1dc0)) + ((0x1ad194f | ~ 0x3da8ddbd) ^ 0x48e0000 | ~ 0x57a0000 >> (*(uint32_t *)(0x19008f61a)) != 0x56010000 ? 1 : 0));  /* 0x100a43a20 */
    goto *(v9_3a20);  /* unresolved indirect jump */  /* 0x100a43a30 */
    *(uint64_t *)(frame + 0xc2001194) = ((0x1b8f20442 | ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0)) < 0x27ee0000 ? 1 : 0);  /* 0x100a43a74 */
    uint64_t v9_3a7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1db0)) + ((0x1b8f20442 | ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0)) < 0x27ee0000 ? 1 : 0));  /* 0x100a43a7c */
    goto *(v9_3a7c);  /* unresolved indirect jump */  /* 0x100a43a84 */
    *(uint64_t *)(frame + 0xc2001174) = 0x1;  /* 0x100a43b00 */
    /* 0x100a43b3c: eon w9, w9, w10 */
    uint64_t v9_3b64 = ((t_e1c + 0xe3dd0000) + (0x3f04461a & ~ 0xfa388b48) | (0xfa388b48 & ~ 0x3f04461a) & ~ 0xd7ea0000 - 0x97c8461a - t_e1c < 0x720f0000 ? 1 : 0);  /* 0x100a43b64 */
    *(uint64_t *)(frame + 0xc2001164) = v9_3b64;  /* 0x100a43b68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1d80)) + v9_3b64));  /* unresolved indirect jump */  /* 0x100a43b78 */
    *(uint64_t *)(frame + 0xc2001154) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100a43b84 */
    uint64_t v8_3b8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1d70)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100a43b8c */
    goto *(v8_3b8c);  /* unresolved indirect jump */  /* 0x100a43b94 */
    uint64_t v8_3bdc = (0x1d2e4715 / 0x733a967f) | 0x435e0000 madd (0x1d2e4715 / 0x733a967f) & 0x435e0000 + 0x9dc90000 - (0x1d2e4715 / 0x733a967f) | 0x435e0000 madd (0x1d2e4715 / 0x733a967f) & 0x435e0000 & 0x9dc90000;  /* 0x100a43bdc */
    /* 0x100a43be8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001144) = ((v8_3bdc >> (*(uint32_t *)(0x19008f61a))) > 0x93c00000 ? 1 : 0);  /* 0x100a43c00 */
    *(uint64_t *)(frame + 0xc2001134) = 0x0;  /* 0x100a43c4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1d50)) + 0x0));  /* unresolved indirect jump */  /* 0x100a43c5c */
    *(uint64_t *)(frame + 0xc2001114) = ((0x564df8b3e53b0000 & ~ 0x564df8b3c1380000) != 0x29470000 ? 1 : 0);  /* 0x100a43cc0 */
    /* 0x100a43d00: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001104) = ((0x179790e9f >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0x464b0000 > 0xa3b50000 ? 1 : 0);  /* 0x100a43d24 */
    uint64_t v8_3d2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1d20)) + ((0x179790e9f >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) + 0x464b0000 > 0xa3b50000 ? 1 : 0));  /* 0x100a43d2c */
    goto *(v8_3d2c);  /* unresolved indirect jump */  /* 0x100a43d34 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a43d38 */
    goto L_100a43e38;  /* 0x100a43d40 */
L_100a43d44:;
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a43d44 */
    uint64_t v10_3dbc = (0x5dc0000 & ~ 0x30ff6602) | (0x30ff6602 & ~ 0x5dc0000) ^ 0x27e20000 | ~ (0x30ff6602 | ~ 0xa23e0000) * 0xb1630000 | 0x8e860000;  /* 0x100a43dbc */
    *(uint64_t *)(frame + 0xc2001054) = (v10_3dbc < 0x960b0000 ? 1 : 0);  /* 0x100a43dd0 */
    /* 0x100a43e0c: umull x15, w15, w12 */
    uint64_t v15_3e18 = (0xb2650000 | ~ 0xb3a77836 + 0xb3a77836) + (*(uint32_t *)(0x19008f61a)) >> (*(uint32_t *)(0x19008f61a)) - 0xc75c0000 + 0x1a8b60000;  /* 0x100a43e18 */
    *(uint64_t *)(frame + 0xc2001044) = (v15_3e18 > 0xe3b70000 ? 1 : 0);  /* 0x100a43e24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1c60)) + (v15_3e18 > 0xe3b70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a43e34 */
L_100a43e38:;
    *(uint64_t *)(frame + 0xc2000fc4) = ((0x57560dbc / 0x59162e31) | 0x42000000 & 0x42340000 * 0xa84b0000 > 0xaec00000 ? 1 : 0);  /* 0x100a43e98 */
    uint64_t v8_3ea0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1be0)) + ((0x57560dbc / 0x59162e31) | 0x42000000 & 0x42340000 * 0xa84b0000 > 0xaec00000 ? 1 : 0));  /* 0x100a43ea0 */
    goto *(v8_3ea0);  /* unresolved indirect jump */  /* 0x100a43eac */
    _objc_release(((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0));  /* 0x100a43eb4 */
    uint64_t v8_3ee8 = (0x754e0000 & ~ (0xc0fe0000 & ~ 0xfdbfefe7) | (0xfdbfefe7 & ~ 0xc0fe0000)) | (0xc0fe0000 & ~ 0xfdbfefe7) | (0xfdbfefe7 & ~ 0xc0fe0000) & ~ 0x754e0000;  /* 0x100a43ee8 */
    /* 0x100a43efc: umull x8, w8, w9 */
    uint64_t v24_3f10 = ((v8_3ee8 ^ (0x754e0000 & ~ 0xbff70000) | (0xbff70000 & ~ 0x754e0000)) >> (*(uint32_t *)(0x19008f61a)) > 0xf7c90000 ? 1 : 0);  /* 0x100a43f10 */
    _objc_release(((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0));  /* 0x100a43f18 */
    *(uint64_t *)(frame + 0xc2000fb4) = v24_3f10;  /* 0x100a43f1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1bd0)) + v24_3f10));  /* unresolved indirect jump */  /* 0x100a43f2c */
    *(uint64_t *)(frame + 0xc2000554) = 0x0;  /* 0x100a43f88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1170)) + 0x0));  /* unresolved indirect jump */  /* 0x100a43f9c */
    _objc_release(0x754e0000);  /* 0x100a43fa4 */
    /* 0x100a43fe8: umull x8, w8, w9 */
    uint64_t v9_3ffc = (0x262c998cb540000 >> (*(uint32_t *)(0x19008f61a))) | ~ 0xca1e0000 * (0x262c998cb540000 >> (*(uint32_t *)(0x19008f61a))) & ~ 0xca1e0000;  /* 0x100a43ffc */
    uint64_t v8_4008 = (0x262c998cb540000 >> (*(uint32_t *)(0x19008f61a))) | 0xca1e0000 madd (0x262c998cb540000 >> (*(uint32_t *)(0x19008f61a))) & 0xca1e0000;  /* 0x100a44008 */
    _objc_release(0x754e0000);  /* 0x100a44020 */
    *(uint64_t *)(frame + 0xc2000544) = (v8_4008 < 0xce3b0000 ? 1 : 0);  /* 0x100a44024 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1160)) + (v8_4008 < 0xce3b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a44034 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a4403c */
    /* 0x100a44078: umull x11, w11, w12 */
    /* 0x100a44094: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2000944) = ((0x45634a29 >> (*(uint32_t *)(0x19008f61a))) | 0xc4210000 >> (*(uint32_t *)(0x19008f61a)) > 0x938c0000 ? 1 : 0);  /* 0x100a440ac */
    uint64_t v15_40ec = (0xc563d8ec / 0x80b520df) - 0xac820000 - 0x67880000 + 0xac820000 | 0xaf5d0000 ^ 0xcafa0000 + (0xc563d8ec / 0x80b520df) - 0xac820000 - 0x67880000 + 0xac820000 | 0xaf5d0000 & 0xcafa0000;  /* 0x100a440ec */
    *(uint64_t *)(frame + 0xc2000934) = (v15_40ec > 0xbc9f0000 ? 1 : 0);  /* 0x100a440f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1550)) + (v15_40ec > 0xbc9f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a44108 */
L_100a4410c:;
    uint64_t v9_4134 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1550)) + (v15_40ec > 0xbc9f0000 ? 1 : 0))) ^ (0xaf5d0040 & ~ 0xbc9f0000 - 0xc31f0080);  /* 0x100a44134 */
    *(uint64_t *)(frame + 0xc20017a4) = ((0xaf5d0040 & ~ 0xbc9f0000 - 0xc31f0080) & ~ v9_4134 != 0x1fd60000 ? 1 : 0);  /* 0x100a44150 */
    switch (((0xaf5d0040 & ~ 0xbc9f0000 - 0xc31f0080) & ~ v9_4134 != 0x1fd60000 ? 1 : 0)) {  /* table 0x683fffca3213fd20 */  /* 0x100a44160 */
    }
    /* 0x100a4419c: umull x9, w9, w10 */
    uint64_t v9_41b4 = (0xffffffffdbff18c4 >> (*(uint32_t *)(0x19008f61a))) ^ 0xbb1a0000 + (0xffffffffdbff18c4 >> (*(uint32_t *)(0x19008f61a))) & 0xbb1a0000;  /* 0x100a441b4 */
    *(uint64_t *)(frame + 0xc2001784) = (v9_41b4 < 0x921b0000 ? 1 : 0);  /* 0x100a441c8 */
    uint64_t v10_4200 = (0x32fdbed & ~ 0xeb415e83) - (0xeb415e83 & ~ 0x32fdbed) + 0x87de0000 | ~ (sp + (*(uint32_t *)(0x19008f61a))) * (0x32fdbed & ~ 0xeb415e83) - (0xeb415e83 & ~ 0x32fdbed) + 0x87de0000 & ~ (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100a44200 */
    uint64_t v9_420c = (0x32fdbed & ~ 0xeb415e83) - (0xeb415e83 & ~ 0x32fdbed) + 0x87de0000 | (sp + (*(uint32_t *)(0x19008f61a))) madd (0x32fdbed & ~ 0xeb415e83) - (0xeb415e83 & ~ 0x32fdbed) + 0x87de0000 & (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100a4420c */
    *(uint64_t *)(frame + 0xc2001774) = ((v9_420c | t_28b4) madd (v9_420c & t_28b4) == 0xcd0d0000 ? 1 : 0);  /* 0x100a44238 */
    switch (((v9_420c | t_28b4) madd (v9_420c & t_28b4) == 0xcd0d0000 ? 1 : 0)) {  /* table 0xbb2cfde42eb36917 */  /* 0x100a44248 */
    }
    /* indirect call through 0xc50ede88fc05ac33 */  /* 0x100a4424c */
    *(uint64_t *)(frame + 0xc2001764) = *(uint32_t *)(0x19008f61a);  /* 0x100a44254 */
    *(uint64_t *)(frame + 0xc2001754) = ((0x172fefef5 & ~ 0x27940000 - 0x2c869fdea) != 0x804a0000 ? 1 : 0);  /* 0x100a442ac */
    uint64_t v8_42b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2370)) + ((0x172fefef5 & ~ 0x27940000 - 0x2c869fdea) != 0x804a0000 ? 1 : 0));  /* 0x100a442b4 */
    goto *(v8_42b4);  /* unresolved indirect jump */  /* 0x100a442bc */
    _getpid();  /* 0x100a442c0 */
    *(uint64_t *)(frame + 0xc2001734) = ((0xbd444a7c / 0xc4875ac2) + 0x21b30000 & 0xb92b0000 < 0xd2c20000 ? 1 : 0);  /* 0x100a44300 */
    *(uint64_t *)(frame + 0xc2001724) = ((0x12fdfa45e & ~ 0x12b5ba45e) | 0xca240000 < 0x80480000 ? 1 : 0);  /* 0x100a44358 */
    uint64_t v8_4360 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2340)) + ((0x12fdfa45e & ~ 0x12b5ba45e) | 0xca240000 < 0x80480000 ? 1 : 0));  /* 0x100a44360 */
    goto *(v8_4360);  /* unresolved indirect jump */  /* 0x100a44368 */
    *(uint64_t *)(frame + 0xc2001714) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100a44374 */
    uint64_t v8_437c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2330)) + (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100a4437c */
    goto *(v8_437c);  /* unresolved indirect jump */  /* 0x100a44384 */
    /* 0x100a443bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001704) = ((0x21542033f >> (*(uint32_t *)(0x19008f61a))) < 0x4aee0000 ? 1 : 0);  /* 0x100a443d4 */
    uint64_t v8_4430 = (0x18290000 & ~ (0x114918c1e256bf00 & ~ 0xc3430000) << (*(uint32_t *)(0x19008f61a)) - 0x114918c12115bf00) | (0x114918c1e256bf00 & ~ 0xc3430000) << (*(uint32_t *)(0x19008f61a)) - 0x114918c12115bf00 & ~ 0x18290000;  /* 0x100a44430 */
    *(uint64_t *)(frame + 0xc20016f4) = ((v8_4430 & 0xb2780000) != 0x6f90000 ? 1 : 0);  /* 0x100a44450 */
    uint64_t v8_4458 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2310)) + ((v8_4430 & 0xb2780000) != 0x6f90000 ? 1 : 0));  /* 0x100a44458 */
    goto *(v8_4458);  /* unresolved indirect jump */  /* 0x100a44460 */
    _kill(0, *(uint32_t *)(0x19008f61a), t_28b4);  /* 0x100a44468 */
    uint64_t v8_44c8 = ((0xe9babfd5 | ~ 0xade66f08 + 0xade66f08) + (*(uint32_t *)(0x19008f61a)) & 0xd7580000 - 0x90e00000 + 0x160ad0000 < 0xdd5a0000 ? 1 : 0);  /* 0x100a444c8 */
    *(uint64_t *)(frame + 0xc20016e4) = v8_44c8;  /* 0x100a444cc */
    *(uint64_t *)(frame + 0xc20016d4) = 0;  /* 0x100a444d4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22f0)));  /* unresolved indirect jump */  /* 0x100a444e4 */
    uint64_t v8_4520 = (0x11a9e613 / 0xa466350) & ~ 0xe8bd0000 - (0xe8bd0000 & ~ (0x11a9e613 / 0xa466350)) & ~ 0x55c90000 - (0x55c90000 & ~ (0x11a9e613 / 0xa466350) & ~ 0xe8bd0000 - (0xe8bd0000 & ~ (0x11a9e613 / 0xa466350)));  /* 0x100a44520 */
    *(uint64_t *)(frame + 0xc20016b4) = ((v8_4520 + 0x802b0000) < 0xa9940000 ? 1 : 0);  /* 0x100a44540 */
    uint64_t v8_454c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22d0)) + ((v8_4520 + 0x802b0000) < 0xa9940000 ? 1 : 0));  /* 0x100a4454c */
    goto *(v8_454c);  /* unresolved indirect jump */  /* 0x100a44560 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff2f0)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100a44568 */
    /* 0x100a445a0: umull x8, w8, w9 */
    uint64_t v8_45b4 = ((0xf1f8b058 / 0xd766ff8e) + 0x294c0000 & 0x82d50000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) < 0x89180000 ? 1 : 0);  /* 0x100a445b4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff2f0)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100a445bc */
    *(uint64_t *)(frame + 0xc20016a4) = v8_45b4;  /* 0x100a445c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22c0)) + v8_45b4));  /* unresolved indirect jump */  /* 0x100a445d0 */
    uint64_t v8_4618 = (0x21136272 & ~ 0xdc942723) | 0xe9ac0000 & ~ (0x20150000 ^ (0x21136272 & ~ 0xdc942723) | 0xe9ac0000) ^ 0xcd920000 + (0x21136272 & ~ 0xdc942723) | 0xe9ac0000 & ~ (0x20150000 ^ (0x21136272 & ~ 0xdc942723) | 0xe9ac0000) & 0xcd920000;  /* 0x100a44618 */
    *(uint64_t *)(frame + 0xc2001684) = (v8_4618 != 0xe9200000 ? 1 : 0);  /* 0x100a4462c */
    uint64_t v8_467c = (0x80050000 | ~ (0x80152022 | ~ 0xeb2f0000)) | 0x4c0f0000 | 0xdaef0000 & ~ (0x80050000 | ~ (0x80152022 | ~ 0xeb2f0000)) | 0x4c0f0000 ^ 0xdaef0000;  /* 0x100a4467c */
    *(uint64_t *)(frame + 0xc2001674) = (v8_467c < 0xf0850000 ? 1 : 0);  /* 0x100a44690 */
    uint64_t v8_4698 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2290)) + (v8_467c < 0xf0850000 ? 1 : 0));  /* 0x100a44698 */
    goto *(v8_4698);  /* unresolved indirect jump */  /* 0x100a446a0 */
    goto L_100a44974;  /* 0x100a446a4 */
L_100a446a8:;
    /* 0x100a446e0: umull x8, w8, w9 */
    uint64_t v8_46f4 = ((0x53900080 & ~ 0xc2d0000) | ~ (0x53900080 | ~ 0xc2d0000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0x94d70000 ? 1 : 0);  /* 0x100a446f4 */
    *(uint64_t *)(frame + 0xc2001654) = v8_46f4;  /* 0x100a446f8 */
    uint64_t v8_4734 = (v8_4008 < 0xce3b0000 ? 1 : 0) & ~ (0x754e0000 & ~ 0x822a0fa13834ec7 - 0x754e0000 + 0x822a0fa66cd4ec7) | (0x754e0000 & ~ 0x822a0fa13834ec7 - 0x754e0000 + 0x822a0fa66cd4ec7) & ~ (v8_4008 < 0xce3b0000 ? 1 : 0);  /* 0x100a44734 */
    uint64_t v8_4744 = (v8_4734 ^ (v8_4008 < 0xce3b0000 ? 1 : 0) & ~ 0xca1e0000 | (0xca1e0000 & ~ (v8_4008 < 0xce3b0000 ? 1 : 0))) | ~ (0x754e0000 & ~ 0x822a0fa13834ec7 - 0x754e0000 + 0x822a0fa66cd4ec7) | ~ 0xca1e0000;  /* 0x100a44744 */
    uint64_t v8_4750 = (v8_4744 + ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0)) - ((0x81a9461a | ~ v8_2e6c) != 0x29a1461a ? 1 : 0) & v8_4744;  /* 0x100a44750 */
    *(uint64_t *)(frame + 0xc2001644) = (v8_4750 != 0x7d9c0000 ? 1 : 0);  /* 0x100a44764 */
    uint64_t v8_476c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2260)) + (v8_4750 != 0x7d9c0000 ? 1 : 0));  /* 0x100a4476c */
    goto *(v8_476c);  /* unresolved indirect jump */  /* 0x100a44774 */
    _nanosleep(*(uint64_t *)(frame + 0xc1fff2f0), *(uint64_t *)(frame + 0xc1fff2f0), t_28b4);  /* 0x100a44780 */
    uint64_t v8_47cc = (0x73720000 & ~ 0xe296162d) | (0xe296162d & ~ 0x73720000) ^ (0x73720000 & ~ 0x95100000) | (0x95100000 & ~ 0x73720000) + 0x54ad0000;  /* 0x100a447cc */
    *(uint64_t *)(frame + 0xc2001634) = ((v8_47cc ^ 0x57940000) > 0x59100000 ? 1 : 0);  /* 0x100a447ec */
    uint64_t v8_47f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2250)) + ((v8_47cc ^ 0x57940000) > 0x59100000 ? 1 : 0));  /* 0x100a447f8 */
    goto *(v8_47f8);  /* unresolved indirect jump */  /* 0x100a44800 */
    uint64_t v8_4838 = (v24_3f10 & ~ 0x2300d3cb) | (0x2300d3cb & ~ v24_3f10) ^ (v24_3f10 & ~ 0xb5397ace) | (0xb5397ace & ~ v24_3f10) & 0xf3020000;  /* 0x100a44838 */
    uint64_t v8_4864 = (v8_4838 + (v8_4838 ^ 0xaf0000)) - (v8_4838 & ~ 0xaf0000) & ~ 0xf94d0000 - (0xf94d0000 & ~ (v8_4838 + (v8_4838 ^ 0xaf0000)) - (v8_4838 & ~ 0xaf0000));  /* 0x100a44864 */
    *(uint64_t *)(frame + 0xc2001624) = (v8_4864 != 0x93170000 ? 1 : 0);  /* 0x100a44878 */
    uint64_t v8_4880 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2240)) + (v8_4864 != 0x93170000 ? 1 : 0));  /* 0x100a44880 */
    goto *(v8_4880);  /* unresolved indirect jump */  /* 0x100a44888 */
    *(uint64_t *)(frame + 0xc2001604) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100a44894 */
    uint64_t v8_489c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2220)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100a4489c */
    goto *(v8_489c);  /* unresolved indirect jump */  /* 0x100a448a4 */
    *(uint64_t *)(frame + 0xc20015f4) = 0x0;  /* 0x100a448e4 */
    *(uint64_t *)(frame + 0xc20015e4) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100a448ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2200)) + 0x8));  /* unresolved indirect jump */  /* 0x100a448fc */
    ___error(0, *(uint64_t *)(frame + 0xc1fff2f0), t_28b4);  /* 0x100a44900 */
    *(uint64_t *)(frame + 0xc20015d4) = 0x1;  /* 0x100a4495c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x21f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a44970 */
L_100a44974:;
    /* 0x100a4499c: umull x8, w8, w9 */
    uint64_t v9_49ac = (0xb088a7a4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ t_28b4 * (t_28b4 & ~ (0xb088a7a4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* 0x100a449ac */
    uint64_t v8_49b8 = (0xb088a7a4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | t_28b4 madd (0xb088a7a4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & t_28b4;  /* 0x100a449b8 */
    *(uint64_t *)(frame + 0xc20015c4) = (v8_49b8 > 0xa5270000 ? 1 : 0);  /* 0x100a449d0 */
    uint64_t v9_49d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x21e0)) + (v8_49b8 > 0xa5270000 ? 1 : 0));  /* 0x100a449d8 */
    goto *(v9_49d8);  /* unresolved indirect jump */  /* 0x100a449e0 */
    *(uint64_t *)(frame + 0xc20015a4) = 0x1;  /* 0x100a44a28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x21c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a44a38 */
    /* 0x100a44a70: umull x9, w9, w10 */
    uint64_t v9_4a84 = ((sp + (*(uint32_t *)(0x19008f61a)) - 0x415c876c045bd980) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0xab080000 ? 1 : 0);  /* 0x100a44a84 */
    *(uint64_t *)(frame + 0xc2001594) = v9_4a84;  /* 0x100a44a88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x21b0)) + v9_4a84));  /* unresolved indirect jump */  /* 0x100a44a98 */
    *(uint64_t *)(frame + 0xc2001574) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100a44aa4 */
    uint64_t v8_4aac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2190)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100a44aac */
    goto *(v8_4aac);  /* unresolved indirect jump */  /* 0x100a44ab4 */
    uint64_t v8_4afc = (0xded60000 & ~ (0x33c7f5a9 & ~ 0x4dfc8ac6) - (0x4dfc8ac6 & ~ 0x33c7f5a9) + 0x4d7b0000 & 0x5caf0000) | (0x33c7f5a9 & ~ 0x4dfc8ac6) - (0x4dfc8ac6 & ~ 0x33c7f5a9) + 0x4d7b0000 & 0x5caf0000 & ~ 0xded60000;  /* 0x100a44afc */
    *(uint64_t *)(frame + 0xc2001554) = (v8_4afc < 0xa2d0000 ? 1 : 0);  /* 0x100a44b10 */
    *(uint64_t *)(frame + 0xc2001544) = 0x1;  /* 0x100a44b64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2160)) + 0x1));  /* unresolved indirect jump */  /* 0x100a44b74 */
    *(uint64_t *)(frame + 0xc20017b4) = 0x1;  /* 0x100a44bb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x23d0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a44be0 */
    goto L_100a4410c;  /* 0x100a44be8 */
L_100a44bec:;
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a44bec */
    *(uint64_t *)(frame + 0xc2001484) = 0x1;  /* 0x100a44c38 */
    *(uint64_t *)(frame + 0xc2001474) = 0x0;  /* 0x100a44c64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2090)) + 0x0));  /* unresolved indirect jump */  /* 0x100a44c74 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a44c78 */
    *(uint64_t *)(frame + 0xc20014c4) = 0x0;  /* 0x100a44cc4 */
    *(uint64_t *)(frame + 0xc20014b4) = ((0x79bced88 & ~ 0x618d8e79) madd 0x4c470000 < 0xe7230000 ? 1 : 0);  /* 0x100a44d0c */
    uint64_t v13_4d14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x20d0)) + ((0x79bced88 & ~ 0x618d8e79) madd 0x4c470000 < 0xe7230000 ? 1 : 0));  /* 0x100a44d14 */
    goto *(v13_4d14);  /* unresolved indirect jump */  /* 0x100a44d1c */
    /* 0x100a44d58: umull x10, w10, w11 */
    uint64_t v10_4d5c = (0x2c422925 & ~ 0x19517aa5) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x35135380 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100a44d5c */
    *(uint64_t *)(frame + 0xc2001454) = (v10_4d5c != 0x42cc0000 ? 1 : 0);  /* 0x100a44d70 */
    uint64_t v15_4dc0 = (0x703db4b8 | ~ 0x278ed0f8) | ~ (0x278ed0f8 | ~ 0x703db4b8) + 0x6c000000 ^ 0x3aa60000 | 0x3d4a0000 & ~ (0x703db4b8 | ~ 0x278ed0f8) | ~ (0x278ed0f8 | ~ 0x703db4b8) + 0x6c000000 ^ 0xc5590000 & ~ 0x3d4a0000;  /* 0x100a44dc0 */
    *(uint64_t *)(frame + 0xc2001444) = (v15_4dc0 > 0x39580000 ? 1 : 0);  /* 0x100a44dcc */
    uint64_t v15_4dd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2060)) + (v15_4dc0 > 0x39580000 ? 1 : 0));  /* 0x100a44dd4 */
    goto *(v15_4dd4);  /* unresolved indirect jump */  /* 0x100a44ddc */
    *(uint64_t *)(frame + 0xc2001434) = *(uint32_t *)(frame + 0xc1fff348);  /* 0x100a44de4 */
    uint64_t v8_4dec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2050)) + *(uint32_t *)(frame + 0xc1fff348));  /* 0x100a44dec */
    goto *(v8_4dec);  /* unresolved indirect jump */  /* 0x100a44df4 */
    *(uint64_t *)(frame + 0xc2001424) = 0x0;  /* 0x100a44e4c */
    /* 0x100a44e90: umull x14, w14, w11 */
    uint64_t v14_4ea4 = ((0x1dfc068b718869f0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0x8f8b0000 + 0xe4950000 < 0x60440000 ? 1 : 0);  /* 0x100a44ea4 */
    *(uint64_t *)(frame + 0xc2001414) = v14_4ea4;  /* 0x100a44ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2030)) + v14_4ea4));  /* unresolved indirect jump */  /* 0x100a44eb8 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0xc1fff2f0), t_28b4);  /* 0x100a44ebc */
    goto L_100a43e38;  /* 0x100a44ec0 */
L_100a44ec4:;
    uint64_t t_4ec4 = sub_1001850e0(0, *(uint64_t *)(frame + 0xc1fff2f0), t_28b4, *(uint64_t *)(frame + 0xc1fff2f8), 0x8e7a461a, 0x101d0d7f8);  /* 0x100a44ec4 */
    uint64_t v10_4f14 = (0xb98926c9 / 0xa00f2d4b) | 0x13660000 | ~ 0x3e690000 & ~ (0xb98926c9 / 0xa00f2d4b) | 0x13660000 & ~ 0x3e690000 + 0xcf3d0000;  /* 0x100a44f14 */
    *(uint64_t *)(frame + 0xc2000c44) = (v10_4f14 < 0x63270000 ? 1 : 0);  /* 0x100a44f28 */
    uint64_t v13_4f5c = (0x85cfd218 & ~ 0x8cf50fd7) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x93addcf + 0xdc630000 - (0xdc630000 & (0x85cfd218 & ~ 0x8cf50fd7) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x93addcf);  /* 0x100a44f5c */
    *(uint64_t *)(frame + 0xc2000c34) = (v13_4f5c != 0x25e90000 ? 1 : 0);  /* 0x100a44f68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1850)) + (v13_4f5c != 0x25e90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a44f78 */
    uint64_t t_4f84 = sub_100a136f4(t_28b4 + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), t_28b4, *(uint64_t *)(frame + 0xc1fff2f8), 0x8e7a461a, 0x101d0d7f8);  /* 0x100a44f84 */
    uint64_t t_4f8c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f84);  /* 0x100a44f8c */
    uint64_t v12_4ff8 = (0x7a390000 | ~ (0x6b30edf3 / 0xc828759e) * 0xc3530000) & (0x6b30edf3 / 0xc828759e) * 0xc3530000 | 0x85c60000 ^ 0x4d580000;  /* 0x100a44ff8 */
    *(uint64_t *)(frame + 0xc2000c04) = (v12_4ff8 < 0xc29e0000 ? 1 : 0);  /* 0x100a4500c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1820)) + (v12_4ff8 < 0xc29e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4501c */
    *(uint64_t *)(frame + 0xc1fff358) = t_4f8c;  /* 0x100a45024 */
    uint64_t v9_5070 = (0xca5dc7c3 & ~ 0x375a5e2d - 0x1c76561b1) & ~ 0x6dda0000 - (0x6dda0000 & ~ (0xca5dc7c3 & ~ 0x375a5e2d - 0x1c76561b1)) + 0xf1c30000;  /* 0x100a45070 */
    /* 0x100a4507c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000844) = ((v9_5070 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) == 0xbdff0000 ? 1 : 0);  /* 0x100a45094 */
    *(uint64_t *)(frame + 0xc2000834) = 0x0;  /* 0x100a450d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1450)) + 0x0));  /* unresolved indirect jump */  /* 0x100a450e4 */
    *(uint64_t *)(frame + 0xc2002b34) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100a45104 */
    /* 0x100a45130: umull x14, w14, w12 */
    uint64_t v14_5134 = (0x6032a170 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100a45134 */
    uint64_t v14_515c = (v14_5134 | 0x1c260000) madd (v14_5134 & 0x1c260000) + 0x93c20000 - (v14_5134 | 0x1c260000) madd (v14_5134 & 0x1c260000) & 0x93c20000;  /* 0x100a4515c */
    *(uint64_t *)(frame + 0xc2002b24) = (v14_515c != 0x6c2b0000 ? 1 : 0);  /* 0x100a45168 */
    uint64_t v14_5170 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3740)) + (v14_515c != 0x6c2b0000 ? 1 : 0));  /* 0x100a45170 */
    goto *(v14_5170);  /* unresolved indirect jump */  /* 0x100a45178 */
    id r_5184 = [0xca1e0000 dataUsingEncoding:*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)];  /* 0x100a45184 */
    uint64_t t_518c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5184);  /* 0x100a4518c */
    *(uint64_t *)(frame + 0xc1fff280) = t_518c;  /* 0x100a45190 */
    _objc_release(0xca1e0000);  /* 0x100a4519c */
    *(uint64_t *)(frame + 0xc2002b04) = ((0x1853c4e4e53e0000 & ~ 0x1853c4e456480000) + 0x71090000 > 0xe2ba0000 ? 1 : 0);  /* 0x100a451f4 */
    uint64_t v9_51fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3720)) + ((0x1853c4e4e53e0000 & ~ 0x1853c4e456480000) + 0x71090000 > 0xe2ba0000 ? 1 : 0));  /* 0x100a451fc */
    goto *(v9_51fc);  /* unresolved indirect jump */  /* 0x100a45208 */
    *(uint64_t *)(frame + 0xc2002af4) = ((0x93259475 & ~ 0xf6ffb882) | (0xf6ffb882 & ~ 0x93259475) + 0x57bd0000 | 0x18970000 & 0x1fff0000 != 0x6170000 ? 1 : 0);  /* 0x100a45254 */
    uint64_t v9_525c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3710)) + ((0x93259475 & ~ 0xf6ffb882) | (0xf6ffb882 & ~ 0x93259475) + 0x57bd0000 | 0x18970000 & 0x1fff0000 != 0x6170000 ? 1 : 0));  /* 0x100a4525c */
    goto *(v9_525c);  /* unresolved indirect jump */  /* 0x100a45264 */
    *(uint64_t *)(frame + 0xc2002ad4) = ((0xbb7c24d3 / 0xa127c7dc) | 0xaf600000 - 0xeda0000 == 0x2b830000 ? 1 : 0);  /* 0x100a452bc */
    /* 0x100a45300: umull x15, w14, w10 */
    uint64_t v14_530c = (0xb49b7fcc >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0xb49b7fcc >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x2343880aca19eda8);  /* 0x100a4530c */
    /* 0x100a45318: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2002ac4) = ((0xc6630000 | ~ v14_530c) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) < 0x90350000 ? 1 : 0);  /* 0x100a45328 */
    uint64_t v14_5330 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x36e0)) + ((0xc6630000 | ~ v14_530c) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) < 0x90350000 ? 1 : 0));  /* 0x100a45330 */
    goto *(v14_5330);  /* unresolved indirect jump */  /* 0x100a45338 */
    [0x754e0000 appendData:t_518c];  /* 0x100a45344 */
    /* 0x100a45398: umull x10, w10, w11 */
    uint64_t v10_53a8 = (0x8db57c0d7f9a0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (v8_4008 < 0xce3b0000 ? 1 : 0) - (0x8db57c0d7f9a0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & (v8_4008 < 0xce3b0000 ? 1 : 0);  /* 0x100a453a8 */
    *(uint64_t *)(frame + 0xc2002ab4) = (v10_53a8 < 0xc0330000 ? 1 : 0);  /* 0x100a453bc */
    *(uint64_t *)(frame + 0xc2002aa4) = 0x1;  /* 0x100a45420 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x36c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a45430 */
    *(uint64_t *)(frame + 0xc2002a84) = ((0x137accff2 | ~ 0x69220000) == 0x95170000 ? 1 : 0);  /* 0x100a454a0 */
    uint64_t v10_54a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x36a0)) + ((0x137accff2 | ~ 0x69220000) == 0x95170000 ? 1 : 0));  /* 0x100a454a8 */
    goto *(v10_54a8);  /* unresolved indirect jump */  /* 0x100a454b0 */
    *(uint8_t *)(0xca1e0000) = 0;  /* 0x100a454b4 */
    *(uint8_t *)(0xca1e0000) = 0;  /* 0x100a454f4 */
    *(uint64_t *)(frame + 0xc2002a74) = ((0x17ae94b3 / 0xd5259415) & ~ 0xcc420000 & 0x88f0000 | ~ 0x5eb70000 >= 0x660b0000 ? 1 : 0);  /* 0x100a454f8 */
    uint64_t v10_5500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3690)) + ((0x17ae94b3 / 0xd5259415) & ~ 0xcc420000 & 0x88f0000 | ~ 0x5eb70000 >= 0x660b0000 ? 1 : 0));  /* 0x100a45500 */
    goto *(v10_5500);  /* unresolved indirect jump */  /* 0x100a45508 */
    /* 0x100a45568: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xc2002a54) = ((0xb72be5232bcc0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x78980000 < 0x96d0000 ? 1 : 0);  /* 0x100a4558c */
    uint64_t v12_5594 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3670)) + ((0xb72be5232bcc0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x78980000 < 0x96d0000 ? 1 : 0));  /* 0x100a45594 */
    goto *(v12_5594);  /* unresolved indirect jump */  /* 0x100a4559c */
    uint64_t v13_55d4 = (0x3c1676c4 & ~ 0x1eed985) & 0x4f1b0000 | (0x3c1676c4 & ~ 0x1eed985) & ~ 0x4f1b0000 ^ (0x4f1b0000 & ~ 0xbb100000) | (0xbb100000 & ~ 0x4f1b0000);  /* 0x100a455d4 */
    uint64_t v12_55e4 = (v13_55d4 | ~ (0x3c1676c4 & ~ 0x1eed985) | ~ 0xbb100000) & ~ (0x72770000 ^ (v13_55d4 | ~ (0x3c1676c4 & ~ 0x1eed985) | ~ 0xbb100000));  /* 0x100a455e4 */
    *(uint64_t *)(frame + 0xc2002a44) = ((v12_55e4 - 0x6ef40000) < 0x32a80000 ? 1 : 0);  /* 0x100a455fc */
    uint64_t v12_5604 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3660)) + ((v12_55e4 - 0x6ef40000) < 0x32a80000 ? 1 : 0));  /* 0x100a45604 */
    goto *(v12_5604);  /* unresolved indirect jump */  /* 0x100a4560c */
    *(uint64_t *)(frame + 0xc1fff258) = @selector(appendBytes:length:);  /* 0x100a4561c */
    [0x754e0000 appendBytes:0xca1e0000 length:*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)];  /* 0x100a45628 */
    uint64_t v8_5684 = (0xe96ac7ef | ~ 0xf90775d7) & 0xf96ff7ff | 0x68f50000 madd (0xe96ac7ef | ~ 0xf90775d7) & 0xf96ff7ff & 0x68f50000 & 0xaa290000;  /* 0x100a45684 */
    *(uint64_t *)(frame + 0xc2002a34) = ((v8_5684 * 0x66010000) == 0x53510000 ? 1 : 0);  /* 0x100a456a4 */
    uint64_t v8_56ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3650)) + ((v8_5684 * 0x66010000) == 0x53510000 ? 1 : 0));  /* 0x100a456ac */
    goto *(v8_56ac);  /* unresolved indirect jump */  /* 0x100a456d0 */
    /* 0x100a456d8: pacda x8, x22 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = 0x101930000;  /* 0x100a456dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x8) = 0xc2000000;  /* 0x100a456e4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x10) = 0x1c2c23000;  /* 0x100a45700 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x18) = 0x1c3932000;  /* 0x100a45700 */
    uint64_t t_5708 = (uint64_t)_objc_retain(v24_3f10);  /* 0x100a45708 */
    _objc_retainBlock(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), @selector(appendBytes:length:), 0xca1e0000);  /* 0x100a45714 */
    uint64_t v8_575c = (0x86b20000 & ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000) | (0x24f8df95 / 0x9027fb37) madd 0x858c0000 & ~ 0x86b20000 ^ (0x86b20000 & ~ 0x84ce0000) | (0x84ce0000 & ~ 0x86b20000);  /* 0x100a4575c */
    /* 0x100a4577c: pacda x8, x22 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) = 0x101930000;  /* 0x100a45780 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x8) = 0xc2000000;  /* 0x100a45788 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x10) = 0x1c2c23000;  /* 0x100a457a4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x18) = 0x1c3932000;  /* 0x100a457a4 */
    uint64_t t_57ac = (uint64_t)_objc_retain(v24_3f10);  /* 0x100a457ac */
    _objc_retainBlock(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), @selector(appendBytes:length:), 0xca1e0000);  /* 0x100a457b8 */
    *(uint64_t *)(frame + 0xc2002a24) = ((v8_575c | ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000 | ~ 0x84ce0000) < 0x65e20000 ? 1 : 0);  /* 0x100a457bc */
    uint64_t v8_57c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3640)) + ((v8_575c | ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000 | ~ 0x84ce0000) < 0x65e20000 ? 1 : 0));  /* 0x100a457c4 */
    goto *(v8_57c4);  /* unresolved indirect jump */  /* 0x100a457cc */
    *(uint64_t *)(frame + 0xc1fff2a8) = 0;  /* 0x100a457d0 */
    *(uint64_t *)(frame + 0xc2002a04) = 0;  /* 0x100a457dc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3620)));  /* unresolved indirect jump */  /* 0x100a457ec */
    *(uint64_t *)(frame + 0xc20029f4) = ((0xb53d0000 | ~ 0xcbaf0000 + 0xcbaf0000) + 0xc2000000 > 0x6a7b0000 ? 1 : 0);  /* 0x100a45838 */
    uint64_t v9_5840 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3610)) + ((0xb53d0000 | ~ 0xcbaf0000 + 0xcbaf0000) + 0xc2000000 > 0x6a7b0000 ? 1 : 0));  /* 0x100a45840 */
    goto *(v9_5840);  /* unresolved indirect jump */  /* 0x100a45848 */
    /* 0x100a4588c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc20029d4) = ((0xd85e8493 >> 0xc2000000) * 0x82010000 > 0xad970000 ? 1 : 0);  /* 0x100a458b0 */
    *(uint64_t *)(frame + 0xc20029c4) = ((0x39162958e76be6a6 & ~ 0xdbb70000) << 0xc2000000 - 0x391629583cdce6a6 < 0x738b0000 ? 1 : 0);  /* 0x100a4590c */
    uint64_t v14_5914 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35e0)) + ((0x39162958e76be6a6 & ~ 0xdbb70000) << 0xc2000000 - 0x391629583cdce6a6 < 0x738b0000 ? 1 : 0));  /* 0x100a45914 */
    goto *(v14_5914);  /* unresolved indirect jump */  /* 0x100a4591c */
    id r_5920 = [*(uint64_t *)(frame + 0xc1fff2d0) allKeys:0xca1e0000];  /* 0x100a45920 */
    uint64_t t_5928 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5920);  /* 0x100a45928 */
    uint64_t v10_5970 = (0xddd30000 & ~ (0x31c57f6a & ~ 0x561ed08d) | (0x561ed08d & ~ 0x31c57f6a)) | (0x31c57f6a & ~ 0x561ed08d) | (0x561ed08d & ~ 0x31c57f6a) & ~ 0xddd30000;  /* 0x100a45970 */
    uint64_t v12_59a4 = (v10_5970 ^ 0x56c80000) | ~ (0x31c57f6a & ~ 0x561ed08d) | (0x561ed08d & ~ 0x31c57f6a) | ~ 0x8b1b0000 | ~ 0x2b260000 * (v10_5970 ^ 0x56c80000) | ~ (0x31c57f6a & ~ 0x561ed08d) | (0x561ed08d & ~ 0x31c57f6a) | ~ 0x8b1b0000 & ~ 0x2b260000;  /* 0x100a459a4 */
    uint64_t v10_59b0 = (v10_5970 ^ 0x56c80000) | ~ (0x31c57f6a & ~ 0x561ed08d) | (0x561ed08d & ~ 0x31c57f6a) | ~ 0x8b1b0000 | 0x2b260000 madd (v10_5970 ^ 0x56c80000) | ~ (0x31c57f6a & ~ 0x561ed08d) | (0x561ed08d & ~ 0x31c57f6a) | ~ 0x8b1b0000 & 0x2b260000;  /* 0x100a459b0 */
    *(uint64_t *)(frame + 0xc20029a4) = (v10_59b0 != 0x62bf0000 ? 1 : 0);  /* 0x100a459c4 */
    uint64_t v10_59cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35c0)) + (v10_59b0 != 0x62bf0000 ? 1 : 0));  /* 0x100a459cc */
    goto *(v10_59cc);  /* unresolved indirect jump */  /* 0x100a459d4 */
    *(uint64_t *)(frame + 0xc2002994) = ((0x3f0ccb50 & ~ 0x5d97ef46) | (0x5d97ef46 & ~ 0x3f0ccb50) & ~ 0x78d70000 madd 0x605e0000 != 0x57f90000 ? 1 : 0);  /* 0x100a45a20 */
    uint64_t v10_5a28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35b0)) + ((0x3f0ccb50 & ~ 0x5d97ef46) | (0x5d97ef46 & ~ 0x3f0ccb50) & ~ 0x78d70000 madd 0x605e0000 != 0x57f90000 ? 1 : 0));  /* 0x100a45a28 */
    goto *(v10_5a28);  /* unresolved indirect jump */  /* 0x100a45a30 */
    id r_5a48 = [t_5928 sortedArrayUsingSelector:@selector(compare:)];  /* 0x100a45a48 */
    uint64_t t_5a50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5a48);  /* 0x100a45a50 */
    *(uint64_t *)(frame + 0xc1fff2e8) = t_5a50;  /* 0x100a45a54 */
    /* 0x100a45a74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002974) = ((0xd2f95695 >> 0xc2000000) + 0xe7160000 & 0x87120000 < 0x67910000 ? 1 : 0);  /* 0x100a45aa4 */
    uint64_t v8_5aac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3590)) + ((0xd2f95695 >> 0xc2000000) + 0xe7160000 & 0x87120000 < 0x67910000 ? 1 : 0));  /* 0x100a45aac */
    goto *(v8_5aac);  /* unresolved indirect jump */  /* 0x100a45ab8 */
    *(uint64_t *)(frame + 0xc1fff358) = t_5a50;  /* 0x100a45abc */
    *(uint64_t *)(frame + 0xc20024d4) = 0xc2000000;  /* 0x100a45ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x30f0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a45ae4 */
    *(uint64_t *)(frame + 0xc1fff358) = t_5a50;  /* 0x100a45ae8 */
    goto L_100a42450;  /* 0x100a45aec */
L_100a45af0:;
    *(uint64_t *)(frame + 0xc1fff358) = t_5a50;  /* 0x100a45af0 */
    *(uint64_t *)(frame + 0xc2002534) = 0x1;  /* 0x100a45b74 */
    uint64_t v14_5bd0 = (0x5af288bfc4fd6bbe & ~ 0x552f0000 - 0xb5e5117f56cfd77c) + 0x78450000 & ~ (0x136d0000 ^ (0x5af288bfc4fd6bbe & ~ 0x552f0000 - 0xb5e5117f56cfd77c) + 0x78450000);  /* 0x100a45bd0 */
    *(uint64_t *)(frame + 0xc2002524) = (v14_5bd0 < 0xd0660000 ? 1 : 0);  /* 0x100a45bdc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002370)) + (v14_5bd0 < 0xd0660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a45bec */
    *(uint64_t *)(frame + 0xc1fff358) = t_5a50;  /* 0x100a45bf0 */
    *(uint64_t *)(frame + 0xc2002574) = 0x0;  /* 0x100a45c74 */
    *(uint64_t *)(frame + 0xc2002564) = 0x0;  /* 0x100a45cc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840023b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a45cd4 */
    *(uint64_t *)(frame + 0xc1fff358) = t_5a50;  /* 0x100a45cd8 */
    _objc_release(t_5928);  /* 0x100a45ce0 */
    goto L_100a426ac;  /* 0x100a45ce4 */
L_100a45ce8:;
    id r_5ce8 = [0 sortedArrayUsingSelector:@selector(compare:)];  /* 0x100a45ce8 */
    uint64_t t_5cf0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5ce8);  /* 0x100a45cf0 */
    *(uint64_t *)(frame + 0xc2002bc4) = 0x1;  /* 0x100a45d50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002a10)) + 0x1));  /* unresolved indirect jump */  /* 0x100a45d60 */
    /* 0x100a45d8c: eon w10, w10, w9 */
    uint64_t v10_5d90 = (0xce61b380 & ~ 0xd4d22d26) - (0xd4d22d26 & ~ 0xce61b380) | ~ 0xd10a0000 + (0x3710000 & ~ (0xce61b380 & ~ 0xd4d22d26) - (0xd4d22d26 & ~ 0xce61b380) | ~ 0xd10a0000);  /* 0x100a45d90 */
    *(uint64_t *)(frame + 0xc2002bb4) = ((v10_5d90 & 0x58fb0000) < 0x9e970000 ? 1 : 0);  /* 0x100a45db0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002a00)) + ((v10_5d90 & 0x58fb0000) < 0x9e970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a45dc0 */
    *(uint64_t *)(frame + 0xc2002b94) = 0x1;  /* 0x100a45e18 */
    *(uint64_t *)(frame + 0xc2002b84) = 0x1;  /* 0x100a45e64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840029d0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a45e74 */
    uint64_t t_5e84 = sub_100a136f4(0x6ae10000c2000000, 0xc2000000, @selector(compare:), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x8e7a461a, 0x101d0d7f8);  /* 0x100a45e84 */
    uint64_t t_5e8c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5e84);  /* 0x100a45e8c */
    *(uint64_t *)(frame + 0xc2002b74) = ((0x3865fd37 & ~ 0x6460d840 - 0x946b22ae) & 0x172450000 + 0x90f30000 & 0x51cf0000 > 0x137d0000 ? 1 : 0);  /* 0x100a45f04 */
    *(uint64_t *)(frame + 0xc2002b64) = ((0xa1210000 | ~ (0x725dee07633fa108 | ~ 0xc9f60000)) < 0x7d740000 ? 1 : 0);  /* 0x100a45f3c */
    uint64_t v14_5f44 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840029b0)) + ((0xa1210000 | ~ (0x725dee07633fa108 | ~ 0xc9f60000)) < 0x7d740000 ? 1 : 0));  /* 0x100a45f44 */
    goto *(v14_5f44);  /* unresolved indirect jump */  /* 0x100a45f4c */
    *(uint64_t *)(frame + 0xc1fff358) = t_5e8c;  /* 0x100a45f50 */
    *(uint64_t *)(frame + 0xc20025e4) = ((0xbd8c2102 & ~ 0x81f4151b) | (0x81f4151b & ~ 0xbd8c2102) ^ 0x25010000 | 0x4ad80000 != 0x36dd0000 ? 1 : 0);  /* 0x100a45fa8 */
    uint64_t v15_5fe4 = (0x54a90ae2 & ~ 0x3b37e74a) | (0x3b37e74a & ~ 0x54a90ae2) & ~ 0x220d0000 * (0x220d0000 & ~ (0x54a90ae2 & ~ 0x3b37e74a) | (0x3b37e74a & ~ 0x54a90ae2));  /* 0x100a45fe4 */
    uint64_t v14_5ff0 = (0x54a90ae2 & ~ 0x3b37e74a) | (0x3b37e74a & ~ 0x54a90ae2) | 0x220d0000 madd (0x54a90ae2 & ~ 0x3b37e74a) | (0x3b37e74a & ~ 0x54a90ae2) & 0x220d0000;  /* 0x100a45ff0 */
    *(uint64_t *)(frame + 0xc20025d4) = ((v14_5ff0 | 0x9af50000) + 0x3b3a0000 - (0x3b3a0000 & (v14_5ff0 | 0x9af50000)) == 0x74ac0000 ? 1 : 0);  /* 0x100a4600c */
    uint64_t v14_6014 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002420)) + ((v14_5ff0 | 0x9af50000) + 0x3b3a0000 - (0x3b3a0000 & (v14_5ff0 | 0x9af50000)) == 0x74ac0000 ? 1 : 0));  /* 0x100a46014 */
    goto *(v14_6014);  /* unresolved indirect jump */  /* 0x100a4601c */
    *(uint64_t *)(frame + 0xc1fff358) = frame + 0x183fff230;  /* 0x100a46020 */
    uint64_t v10_6084 = (0x46f9f5da0dd978ce & ~ 0x46f9f5dac34e78ce) | 0x55a80000 madd (0x46f9f5da0dd978ce & ~ 0x46f9f5dac34e78ce) & 0x55a80000 + 0xc4e50000;  /* 0x100a46084 */
    *(uint64_t *)(frame + 0xc2002624) = ((v10_6084 - 0x304b0000) - 0xc4e50000 == 0x17130000 ? 1 : 0);  /* 0x100a460a8 */
    uint64_t v15_60ec = (0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000) & ~ 0xdfd90000 * (0xdfd90000 & ~ (0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000));  /* 0x100a460ec */
    uint64_t v14_60f8 = (0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000) | 0xdfd90000 madd (0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000) & 0xdfd90000;  /* 0x100a460f8 */
    *(uint64_t *)(frame + 0xc2002614) = (v14_60f8 == 0xd8e80000 ? 1 : 0);  /* 0x100a46104 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002460)) + (v14_60f8 == 0xd8e80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46114 */
    goto L_100a426b4;  /* 0x100a46118 */
L_100a4611c:;
    uint64_t v10_6180 = (0xdcedeba / 0xef173b72) | ~ 0x15920000 - 0xcc350000 - 0x6d9b0000 + 0xcc350000 & ~ 0xfb110000 * (0xfb110000 & ~ (0xdcedeba / 0xef173b72) | ~ 0x15920000 - 0xcc350000 - 0x6d9b0000 + 0xcc350000);  /* 0x100a46180 */
    uint64_t v8_618c = (0xdcedeba / 0xef173b72) | ~ 0x15920000 - 0xcc350000 - 0x6d9b0000 + 0xcc350000 | 0xfb110000 madd (0xdcedeba / 0xef173b72) | ~ 0x15920000 - 0xcc350000 - 0x6d9b0000 + 0xcc350000 & 0xfb110000;  /* 0x100a4618c */
    *(uint64_t *)(frame + 0xc20006a4) = (v8_618c == 0x11d30000 ? 1 : 0);  /* 0x100a461a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840004f0)) + (v8_618c == 0x11d30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a461b0 */
    *(uint64_t *)(frame + 0xc2000bb4) = 0;  /* 0x100a461bc */
    *(uint64_t *)(frame + 0xc1fff350) = (0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000) & 0xdfd90000;  /* 0x100a461c8 */
    *(uint64_t *)(frame + 0xc1fff358) = 0xb0450000;  /* 0x100a461c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x184000a00)));  /* unresolved indirect jump */  /* 0x100a461e0 */
    _objc_release(0x1018eb000);  /* 0x100a461e8 */
    _objc_release((0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000) & 0xdfd90000);  /* 0x100a461f0 */
    _objc_release(0xb0450000);  /* 0x100a461f8 */
    _objc_release(0x3e080000);  /* 0x100a46200 */
    _objc_release(((v8_575c | ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000 | ~ 0x84ce0000) < 0x65e20000 ? 1 : 0));  /* 0x100a46208 */
    _objc_release(t_5cf0);  /* 0x100a46210 */
    _objc_release(0x101930000);  /* 0x100a46218 */
    _objc_release(0x6ae1000000000000);  /* 0x100a46220 */
    _objc_release(0xb0450000);  /* 0x100a46228 */
    _objc_release(0x1018eb000);  /* 0x100a46298 */
    _objc_release((0x641fc6ef2e000000 & ~ 0xfa940000) - (0xfa940000 & ~ 0x641fc6ef2e000000) & 0xdfd90000);  /* 0x100a462a0 */
    _objc_release(0xb0450000);  /* 0x100a462a8 */
    _objc_release(0x3e080000);  /* 0x100a462b0 */
    _objc_release(((v8_575c | ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000 | ~ 0x84ce0000) < 0x65e20000 ? 1 : 0));  /* 0x100a462b8 */
    _objc_release(t_5cf0);  /* 0x100a462c0 */
    _objc_release(0x101930000);  /* 0x100a462c8 */
    _objc_release(0x6ae1000000000000);  /* 0x100a462d0 */
    _objc_release(0xb0450000);  /* 0x100a462d8 */
    *(uint64_t *)(frame + 0xc2000ba4) = 0x0;  /* 0x100a462dc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840009f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a462f0 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff310));  /* 0x100a462fc */
    uint64_t t_6314 = sub_100a136f4(0x2858dd000, 0xc2000000, @selector(compare:), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x8e7a461a, 0x101d0d7f8);  /* 0x100a46314 */
    uint64_t t_631c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6314);  /* 0x100a4631c */
    *(uint64_t *)(frame + 0xc1fff350) = t_631c;  /* 0x100a46320 */
    *(uint64_t *)(frame + 0xc2000b84) = ((0x88aa048b & ~ 0x2ed751b) | (0x2ed751b & ~ 0x88aa048b) & ~ 0xd200000 + 0x52a0000 ^ 0xd7230000 > 0xaa020000 ? 1 : 0);  /* 0x100a46384 */
    uint64_t v10_6390 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840009d0)) + ((0x88aa048b & ~ 0x2ed751b) | (0x2ed751b & ~ 0x88aa048b) & ~ 0xd200000 + 0x52a0000 ^ 0xd7230000 > 0xaa020000 ? 1 : 0));  /* 0x100a46390 */
    goto *(v10_6390);  /* unresolved indirect jump */  /* 0x100a463b4 */
    *(uint64_t *)(frame + 0xc1fff358) = t_631c;  /* 0x100a463b8 */
    /* 0x100a463e8: umull x11, w10, w11 */
    uint64_t v10_6404 = (0xa5040000 ^ (0xa320000 >> 0xc2000000) + (0xa320000 >> 0xc2000000 - 0x10d168a97)) + (0xa320000 >> 0xc2000000) + (0xa320000 >> 0xc2000000 - 0x10d168a97);  /* 0x100a46404 */
    *(uint64_t *)(frame + 0xc2000604) = ((v10_6404 + (0x3b940000 | ~ v10_6404)) + 0xc2000000 < 0x7dbc0000 ? 1 : 0);  /* 0x100a4642c */
    uint64_t v14_6480 = (0xfef50000 | ~ (0x676cf0cf | ~ 0x2ceffdd3)) madd (0xfef50000 & ~ (0x676cf0cf | ~ 0x2ceffdd3)) & ~ 0x697e0000 << 0xc2000000;  /* 0x100a46480 */
    uint64_t v14_6488 = (v14_6480 - (0xfef50000 | ~ (0x676cf0cf | ~ 0x2ceffdd3)) madd (0xfef50000 & ~ (0x676cf0cf | ~ 0x2ceffdd3)) ^ 0x697e0000) & 0xa8d70000;  /* 0x100a46488 */
    *(uint64_t *)(frame + 0xc20005f4) = (v14_6488 != 0x27360000 ? 1 : 0);  /* 0x100a46494 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000440)) + (v14_6488 != 0x27360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a464a4 */
    /* 0x100a464f8: eon w8, w8, w10 */
    uint64_t v8_6504 = (0xca440000 | ~ 0xdeee03a1) + 0xd8320000 & ~ 0x83c70000 & ~ 0xca40000 << 0xc2000000 - (0xca440000 | ~ 0xdeee03a1) + 0xd8320000 & ~ 0x83c70000;  /* 0x100a46504 */
    *(uint64_t *)(frame + 0xc2001b84) = (v8_6504 > 0x7bce0000 ? 1 : 0);  /* 0x100a46518 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840019d0)) + (v8_6504 > 0x7bce0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46534 */
    _objc_release(0x1018eb000);  /* 0x100a4653c */
    _objc_release(t_5cf0);  /* 0x100a46544 */
    _objc_release(*(uint64_t *)(0x101930000 + 0x20));  /* 0x100a4654c */
    _objc_release(0x6ae1000000000000);  /* 0x100a46554 */
    _objc_release(((v8_575c | ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000 | ~ 0x84ce0000) < 0x65e20000 ? 1 : 0));  /* 0x100a4655c */
    _objc_release(0x1018eb000);  /* 0x100a465a4 */
    _objc_release(t_5cf0);  /* 0x100a465ac */
    _objc_release(*(uint64_t *)(0x101930000 + 0x20));  /* 0x100a465b4 */
    _objc_release(0x6ae1000000000000);  /* 0x100a465bc */
    _objc_release(((v8_575c | ~ (0x24f8df95 / 0x9027fb37) madd 0x858c0000 | ~ 0x84ce0000) < 0x65e20000 ? 1 : 0));  /* 0x100a465c4 */
    *(uint64_t *)(frame + 0xc2001b74) = 0x1;  /* 0x100a465c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840019c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a465d8 */
    *(uint64_t *)(frame + 0xc2000674) = ((0xc26744e1 & ~ 0xc1117344) << 0xc2000000 - 0x37637a5 * 0x28fa0000 != 0xd38b0000 ? 1 : 0);  /* 0x100a46628 */
    uint64_t v8_6630 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840004c0)) + ((0xc26744e1 & ~ 0xc1117344) << 0xc2000000 - 0x37637a5 * 0x28fa0000 != 0xd38b0000 ? 1 : 0));  /* 0x100a46630 */
    goto *(v8_6630);  /* unresolved indirect jump */  /* 0x100a46638 */
    *(uint64_t *)(frame + 0xc2001844) = ((0xbb466aef3a00000 & ~ 0x26960000) > 0x74080000 ? 1 : 0);  /* 0x100a4669c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001690)) + ((0xbb466aef3a00000 & ~ 0x26960000) > 0x74080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a466ac */
    _dispatch_time(0xc2000000, 0x165a00000, @selector(compare:));  /* 0x100a466b8 */
    /* 0x100a466f8: umull x8, w8, w9 */
    uint64_t t_6718 = (uint64_t)_dispatch_time(0xc2000000, 0x165a00000, @selector(compare:));  /* 0x100a46718 */
    _dispatch_get_global_queue(0xc2000000, 0xc2000000, @selector(compare:));  /* 0x100a46728 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a46730 */
    *(uint64_t *)(frame + 0xc2001834) = ((0x2844c000 & ~ (0x784ced88 & ~ 0x2e44c035) + 0xa18d0000) >> 0xc2000000 > 0x375d0000 ? 1 : 0);  /* 0x100a46734 */
    uint64_t v8_673c = *(uint64_t *)((*(uint64_t *)(frame + 0x184001680)) + ((0x2844c000 & ~ (0x784ced88 & ~ 0x2e44c035) + 0xa18d0000) >> 0xc2000000 > 0x375d0000 ? 1 : 0));  /* 0x100a4673c */
    goto *(v8_673c);  /* unresolved indirect jump */  /* 0x100a46744 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff308));  /* 0x100a4674c */
    uint64_t v8_677c = (0xffffffffec19eae7 & ~ t_6718) << 0xc2000000 - (0xffffffffec19eae7 ^ t_6718) + (0xffffffffec19eae7 & ~ t_6718) << 0xc2000000 - (0xffffffffec19eae7 ^ t_6718) ^ 0x48b0000;  /* 0x100a4677c */
    uint64_t v24_679c = ((v8_677c - (0xffffffffec19eae7 & ~ t_6718) << 0xc2000000 - (0xffffffffec19eae7 ^ t_6718) & ~ 0x48b0000) | 0x7610000 == 0xa0f30000 ? 1 : 0);  /* 0x100a4679c */
    _objc_release(*(uint64_t *)(frame + 0xc1fff308));  /* 0x100a467a4 */
    *(uint64_t *)(frame + 0xc20006f4) = v24_679c;  /* 0x100a467a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000540)) + v24_679c));  /* unresolved indirect jump */  /* 0x100a467b8 */
    uint64_t v8_6808 = (0xf1b767ba / 0x85d0a48b) ^ 0x35780000 + 0xa2080000 ^ 0xe32f0000 + (0xf1b767ba / 0x85d0a48b) ^ 0x35780000 + 0xa2080000 & 0xe32f0000;  /* 0x100a46808 */
    *(uint64_t *)(frame + 0xc20006d4) = (v8_6808 == 0x19510000 ? 1 : 0);  /* 0x100a4681c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000520)) + (v8_6808 == 0x19510000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4682c */
    _objc_release(*(uint64_t *)(frame + 0xc1fff318));  /* 0x100a46834 */
    /* 0x100a46868: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(frame + 0xc1fff318));  /* 0x100a46890 */
    *(uint64_t *)(frame + 0xc20006c4) = ((0xf7fa7dff >> 0xc2000000) + 0x9a1b0000 - (0x9a1b0000 & (0xf7fa7dff >> 0xc2000000)) != 0xf2fa0000 ? 1 : 0);  /* 0x100a46894 */
    uint64_t v8_689c = *(uint64_t *)((*(uint64_t *)(frame + 0x184000510)) + ((0xf7fa7dff >> 0xc2000000) + 0x9a1b0000 - (0x9a1b0000 & (0xf7fa7dff >> 0xc2000000)) != 0xf2fa0000 ? 1 : 0));  /* 0x100a4689c */
    goto *(v8_689c);  /* unresolved indirect jump */  /* 0x100a468a4 */
    /* 0x100a468e4: umull x8, w8, w9 */
    uint64_t v8_6918 = ((0x1b31e1c5b50d7708 >> 0xc2000000) << 0xc2000000 - (0x1b31e1c5b50d7708 >> 0xc2000000) | 0x7d110000 * 0x6e980000 > 0xb91f0000 ? 1 : 0);  /* 0x100a46918 */
    *(uint64_t *)(frame + 0xc2002bf4) = v8_6918;  /* 0x100a4691c */
    /* 0x100a4695c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2002be4) = ((0xf276c95b / 0x4ebf8570) * 0xff510000 ^ 0xcee00000 >> 0xc2000000 > 0x9f550000 ? 1 : 0);  /* 0x100a4696c */
    uint64_t v14_6974 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002a30)) + ((0xf276c95b / 0x4ebf8570) * 0xff510000 ^ 0xcee00000 >> 0xc2000000 > 0x9f550000 ? 1 : 0));  /* 0x100a46974 */
    goto *(v14_6974);  /* unresolved indirect jump */  /* 0x100a4697c */
    id r_698c = objc_msgSend(*(uint64_t *)(frame + 0xc1fff2e0), 0xb3fa0000);  /* 0x100a4698c */
    uint64_t t_6994 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_698c);  /* 0x100a46994 */
    *(uint64_t *)(frame + 0xc1fff348) = t_6994;  /* 0x100a46998 */
    /* 0x100a469e4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2000ec4) = ((0x176c5447b >> 0xc2000000) != 0x1b490000 ? 1 : 0);  /* 0x100a469fc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000d10)) + ((0x176c5447b >> 0xc2000000) != 0x1b490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46a10 */
    *(uint64_t *)(0x9a1b0000) = t_6994;  /* 0x100a46a14 */
    uint64_t v11_6a4c = (0x5ec3988 / 0x8c21c95d) & ~ 0xa780000 & 0xb31c0000 & ~ 0xa9130000 * (0xa9130000 & (0x5ec3988 / 0x8c21c95d) & ~ 0xa780000 & 0xb31c0000);  /* 0x100a46a4c */
    uint64_t v10_6a58 = (0xa9130000 | ~ (0x5ec3988 / 0x8c21c95d) & ~ 0xa780000 & 0xb31c0000) madd (0xa9130000 & ~ (0x5ec3988 / 0x8c21c95d) & ~ 0xa780000 & 0xb31c0000);  /* 0x100a46a58 */
    *(uint64_t *)(0x9a1b0000) = t_6994;  /* 0x100a46a6c */
    *(uint64_t *)(frame + 0xc2000eb4) = (v10_6a58 < 0x52f80000 ? 1 : 0);  /* 0x100a46a70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000d00)) + (v10_6a58 < 0x52f80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46a80 */
    *(uint64_t *)(frame + 0xc2000e94) = 0x0;  /* 0x100a46ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000ce0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a46ae0 */
    *(uint64_t *)(frame + 0xc2000e84) = 0x1;  /* 0x100a46b34 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000cd0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a46b44 */
    uint64_t t_6b54 = sub_100a136f4(0x227a00000, 0xc2000000, @selector(compare:), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x8e7a461a, 0x101d0d7f8);  /* 0x100a46b54 */
    _objc_retainAutoreleasedReturnValue(t_6b54);  /* 0x100a46b5c */
    /* 0x100a46ba4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000e64) = ((0x3b290096 & ~ 0x33090096) + 0x2f4d0000 >> 0xc2000000 > 0xc7e80000 ? 1 : 0);  /* 0x100a46bbc */
    uint64_t v9_6bc4 = *(uint64_t *)((*(uint64_t *)(frame + 0x184000cb0)) + ((0x3b290096 & ~ 0x33090096) + 0x2f4d0000 >> 0xc2000000 > 0xc7e80000 ? 1 : 0));  /* 0x100a46bc4 */
    goto *(v9_6bc4);  /* unresolved indirect jump */  /* 0x100a46bcc */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a46bd4 */
    uint64_t v9_6c38 = ((0xdd5adcbb & ~ 0x3aa2e939) | 0x8c220000 | 0x66970000 madd (0xdd5adcbb & ~ 0x3aa2e939) | 0x8c220000 & 0x66970000 == 0x361a0000 ? 1 : 0);  /* 0x100a46c38 */
    *(uint64_t *)(frame + 0xc2000984) = v9_6c38;  /* 0x100a46c3c */
    /* 0x100a46c6c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xc2000974) = ((0x7cbeddfb >> 0xc2000000) | 0xe8d50000 madd (0x7cbeddfb >> 0xc2000000) & 0xe8d50000 | 0x6970000 > 0x498b0000 ? 1 : 0);  /* 0x100a46c9c */
    uint64_t v14_6ca4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840007c0)) + ((0x7cbeddfb >> 0xc2000000) | 0xe8d50000 madd (0x7cbeddfb >> 0xc2000000) & 0xe8d50000 | 0x6970000 > 0x498b0000 ? 1 : 0));  /* 0x100a46ca4 */
    goto *(v14_6ca4);  /* unresolved indirect jump */  /* 0x100a46cac */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a46cb4 */
    uint64_t v8_6ce4 = (0xf497260c & ~ 0x8b726165) - (0x8b726165 & ~ 0xf497260c) + (0xa1c80000 | ~ (0xf497260c & ~ 0x8b726165) - (0x8b726165 & ~ 0xf497260c));  /* 0x100a46ce4 */
    *(uint64_t *)(frame + 0xc20009c4) = ((v8_6ce4 + 0xc2000000) ^ 0x830a0000 & 0xa79b0000 > 0x1b920000 ? 1 : 0);  /* 0x100a46d14 */
    /* 0x100a46d48: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xc20009b4) = ((0xb9e60002 >> 0xc2000000) == 0x8a140000 ? 1 : 0);  /* 0x100a46d58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000800)) + ((0xb9e60002 >> 0xc2000000) == 0x8a140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46d68 */
    *(uint64_t *)(frame + 0xc2002944) = 0;  /* 0x100a46d7c */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x184002790)));  /* unresolved indirect jump */  /* 0x100a46d8c */
    uint64_t v10_6dd0 = (0xbc120000 & ~ 0xeffb2be6) | (0xeffb2be6 & ~ 0xbc120000) ^ (0xbc120000 & ~ 0xade90000) | (0xade90000 & ~ 0xbc120000) ^ 0x31ae0000;  /* 0x100a46dd0 */
    /* 0x100a46ddc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2002934) = ((v10_6dd0 >> 0xc2000000) != 0x45860000 ? 1 : 0);  /* 0x100a46df4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002780)) + ((v10_6dd0 >> 0xc2000000) != 0x45860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46e04 */
    /* 0x100a46e54: umull x10, w10, w11 */
    /* 0x100a46e74: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2002914) = ((0x1a5ebeb91534eeb0 >> 0xc2000000) | ~ 0xd18e0000 >> 0xc2000000 > 0x5bdf0000 ? 1 : 0);  /* 0x100a46e8c */
    *(uint64_t *)(frame + 0xc2002904) = ((0x5bb9ffc7 & ~ 0x610a0000) | ~ 0x7bbbffc7 + 0x7e1c0000 == 0xb26b0000 ? 1 : 0);  /* 0x100a46ed0 */
    uint64_t v13_6ed8 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002750)) + ((0x5bb9ffc7 & ~ 0x610a0000) | ~ 0x7bbbffc7 + 0x7e1c0000 == 0xb26b0000 ? 1 : 0));  /* 0x100a46ed8 */
    goto *(v13_6ed8);  /* unresolved indirect jump */  /* 0x100a46ee0 */
    id r_6ef4 = objc_msgSend(t_5a50, 0x85940000);  /* 0x100a46ef4 */
    *(uint64_t *)(frame + 0xc20028f4) = ((0x744c853e / 0xd041f77e) == 0x6de40000 ? 1 : 0);  /* 0x100a46f20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002740)) + ((0x744c853e / 0xd041f77e) == 0x6de40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a46f38 */
    *(uint64_t *)(frame + 0xc20028e4) = ((0x777889f9 & ~ 0x44eede88) ^ 0xa9880000 | 0x14340000 + 0xa0b90000 < 0x44790000 ? 1 : 0);  /* 0x100a46f80 */
    uint64_t v10_6f88 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002730)) + ((0x777889f9 & ~ 0x44eede88) ^ 0xa9880000 | 0x14340000 + 0xa0b90000 < 0x44790000 ? 1 : 0));  /* 0x100a46f88 */
    goto *(v10_6f88);  /* unresolved indirect jump */  /* 0x100a46f90 */
    *(uint64_t *)(frame + 0xc20028e4) = ((0x777889f9 & ~ 0x44eede88) ^ 0xa9880000 | 0x14340000 + 0xa0b90000 < 0x44790000 ? 1 : 0);  /* 0x100a46fd8 */
    uint64_t v10_6fe0 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002730)) + ((0x777889f9 & ~ 0x44eede88) ^ 0xa9880000 | 0x14340000 + 0xa0b90000 < 0x44790000 ? 1 : 0));  /* 0x100a46fe0 */
    goto *(v10_6fe0);  /* unresolved indirect jump */  /* 0x100a46fe8 */
    *(uint64_t *)(frame + 0xc1fff278) = r_6ef4;  /* 0x100a46fec */
    *(uint64_t *)(frame + 0xc20028c4) = (r_6ef4 == 0xc2000000 ? 1 : 0);  /* 0x100a46ff8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002710)) + (r_6ef4 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a47008 */
    /* 0x100a47050: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001cc4) = ((0x4adc8e6acaf0388 >> 0xc2000000) >> 0xc2000000 > 0x23800000 ? 1 : 0);  /* 0x100a47068 */
    uint64_t v8_7070 = *(uint64_t *)((*(uint64_t *)(frame + 0x184001b10)) + ((0x4adc8e6acaf0388 >> 0xc2000000) >> 0xc2000000 > 0x23800000 ? 1 : 0));  /* 0x100a47070 */
    goto *(v8_7070);  /* unresolved indirect jump */  /* 0x100a4707c */
    _objc_release(0x33700000);  /* 0x100a47084 */
    /* 0x100a470ac: umull x8, w8, w9 */
    uint64_t v22_70d8 = ((0xaef064ff >> 0xc2000000) & ~ 0x9bdb0000 - (0x9bdb0000 & ~ (0xaef064ff >> 0xc2000000)) * 0x49110000 > 0x40d00000 ? 1 : 0);  /* 0x100a470d8 */
    _objc_release(0x33700000);  /* 0x100a470e0 */
    *(uint64_t *)(frame + 0xc2001cb4) = v22_70d8;  /* 0x100a470e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001b00)) + v22_70d8));  /* unresolved indirect jump */  /* 0x100a470f4 */
    *(uint64_t *)(frame + 0xc2001c94) = ((0x55a7fbc6 & ~ 0x19030000) - (0x19030000 & ~ 0x55a7fbc6) | 0xc2000000 > 0xcfa20000 ? 1 : 0);  /* 0x100a47158 */
    /* 0x100a4718c: umull x14, w14, w12 */
    uint64_t v14_719c = (0x7ca0000 & ~ (0xe2bb723a / 0xe3fd405)) | (0xe2bb723a / 0xe3fd405) & ~ 0x7ca0000 >> 0xc2000000 ^ 0x4d6d0000 + (0x7ca0000 & ~ (0xe2bb723a / 0xe3fd405)) | (0xe2bb723a / 0xe3fd405) & ~ 0x7ca0000 >> 0xc2000000 & 0x4d6d0000;  /* 0x100a4719c */
    *(uint64_t *)(frame + 0xc2001c84) = (v14_719c > 0x8dc50000 ? 1 : 0);  /* 0x100a471a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001ad0)) + (v14_719c > 0x8dc50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a471b8 */
    uint64_t t_71c0 = sub_100af464c(0xb3fa0000, 0x85940000, 0x101930000, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a471c0 */
    uint64_t t_71c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_71c0);  /* 0x100a471c8 */
    *(uint64_t *)(frame + 0xc2001c74) = ((0x75e19642af4b537c & ~ 0x75e19642a742537c) + 0x4d2f0000 ^ 0xdb3d0000 < 0xbcc0000 ? 1 : 0);  /* 0x100a47248 */
    *(uint64_t *)(frame + 0xc2001c64) = 0x0;  /* 0x100a4728c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001ab0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4729c */
    *(uint64_t *)(frame + 0xc1fff358) = t_71c8;  /* 0x100a472a0 */
    *(uint64_t *)(frame + 0xc2001c14) = 0x0;  /* 0x100a472fc */
    uint64_t v15_7340 = (0xcdd99a98 & ~ 0x15b31b9c) - (0x15b31b9c & ~ 0xcdd99a98) + 0x1f760000 * 0x1b160000 & ~ 0xa9c10000 * (0xa9c10000 & ~ (0xcdd99a98 & ~ 0x15b31b9c) - (0x15b31b9c & ~ 0xcdd99a98) + 0x1f760000 * 0x1b160000);  /* 0x100a47340 */
    uint64_t v14_734c = (0xcdd99a98 & ~ 0x15b31b9c) - (0x15b31b9c & ~ 0xcdd99a98) + 0x1f760000 * 0x1b160000 | 0xa9c10000 madd (0xcdd99a98 & ~ 0x15b31b9c) - (0x15b31b9c & ~ 0xcdd99a98) + 0x1f760000 * 0x1b160000 & 0xa9c10000;  /* 0x100a4734c */
    *(uint64_t *)(frame + 0xc2001c04) = (v14_734c < 0xafb00000 ? 1 : 0);  /* 0x100a47358 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001a50)) + (v14_734c < 0xafb00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a47368 */
    goto L_100a42350;  /* 0x100a4736c */
L_100a47370:;
    *(uint64_t *)(frame + 0xc1fff358) = frame + 0x183fff230;  /* 0x100a47370 */
    /* 0x100a473cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2002424) = ((0x68d7cd81 & ~ 0x82410000 - 0x1536e9b02) ^ 0x73290000 >> 0xc2000000 > 0x3fe40000 ? 1 : 0);  /* 0x100a473e4 */
    /* 0x100a47418: umull x15, w15, w13 */
    uint64_t v15_743c = (0xf12b0000 & ~ (0xefd6ff9b >> 0xc2000000)) | (0xefd6ff9b >> 0xc2000000) & ~ 0xf12b0000 ^ (0xf12b0000 & ~ 0x3d800000) | (0x3d800000 & ~ 0xf12b0000);  /* 0x100a4743c */
    uint64_t v15_7450 = (v15_743c | ~ (0xefd6ff9b >> 0xc2000000) | ~ 0x3d800000) + (v15_743c | ~ (0xefd6ff9b >> 0xc2000000) | ~ 0x3d800000) ^ 0xf7320000;  /* 0x100a47450 */
    *(uint64_t *)(frame + 0xc2002414) = ((v15_7450 - (v15_743c | ~ (0xefd6ff9b >> 0xc2000000) | ~ 0x3d800000) & ~ 0xf7320000) > 0xa7460000 ? 1 : 0);  /* 0x100a47460 */
    uint64_t v15_7468 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002260)) + ((v15_7450 - (v15_743c | ~ (0xefd6ff9b >> 0xc2000000) | ~ 0x3d800000) & ~ 0xf7320000) > 0xa7460000 ? 1 : 0));  /* 0x100a47468 */
    goto *(v15_7468);  /* unresolved indirect jump */  /* 0x100a47470 */
    /* 0x100a474bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002f54) = ((0x4efe3a4e / 0x801c11df) + 0x28b90000 ^ 0x179c0000 >> 0xc2000000 >> 0xc2000000 < 0x4b960000 ? 1 : 0);  /* 0x100a474d4 */
    uint64_t v8_74dc = *(uint64_t *)((*(uint64_t *)(0x1018eb000 + 0x3b70)) + ((0x4efe3a4e / 0x801c11df) + 0x28b90000 ^ 0x179c0000 >> 0xc2000000 >> 0xc2000000 < 0x4b960000 ? 1 : 0));  /* 0x100a474dc */
    goto *(v8_74dc);  /* unresolved indirect jump */  /* 0x100a474e4 */
    _objc_release(0x9bdb0000);  /* 0x100a474ec */
    uint64_t v24_7530 = ((0x6cd35390 | ~ 0x662c0000) ^ 0xa0940000 ^ 0xf6940000 + (0x6cd35390 | ~ 0x662c0000) ^ 0xa0940000 & 0xf6940000 != 0xe4d0000 ? 1 : 0);  /* 0x100a47530 */
    _objc_release(0x9bdb0000);  /* 0x100a47538 */
    *(uint64_t *)(frame + 0xc2002f44) = v24_7530;  /* 0x100a4753c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1018eb000 + 0x3b60)) + v24_7530));  /* unresolved indirect jump */  /* 0x100a4754c */
    *(uint64_t *)(v24_7530 + 0x80c) = 0;  /* 0x100a47550 */
    goto *(*(uint64_t *)(*(uint64_t *)(v24_7530 + 0x810)));  /* unresolved indirect jump */  /* 0x100a47560 */
    uint64_t v11_75cc = (0x749e0000 & ~ 0x16916c0e) | (0x16916c0e & ~ 0x749e0000) ^ 0x41f30000 & ~ 0x90980000 * (0x749e0000 & ~ 0x16916c0e) | (0x16916c0e & ~ 0x749e0000) ^ 0x10080000 & 0x90980000;  /* 0x100a475cc */
    uint64_t v11_75d8 = (0x749e0000 & ~ 0x16916c0e) | (0x16916c0e & ~ 0x749e0000) ^ 0x41f30000 | 0x90980000 madd (0x749e0000 & ~ 0x16916c0e) | (0x16916c0e & ~ 0x749e0000) ^ 0x41f30000 & 0x90980000;  /* 0x100a475d8 */
    *(uint64_t *)(v24_7530 + 0x7ec) = ((v11_75d8 | 0xd6890000) > 0x19460000 ? 1 : 0);  /* 0x100a475f8 */
    uint64_t v15_762c = 0x8b690000 & ~ (0xdf1f0000 | ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) & ~ (0xdf1f0000 & ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000);  /* 0x100a4762c */
    uint64_t v16_7630 = (0xdf1f0000 | ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) & ~ (0xdf1f0000 & ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) & ~ 0x8b690000;  /* 0x100a47630 */
    uint64_t v16_7638 = (0xdf1f0000 | ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) & ~ (0xdf1f0000 & ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) & 0x8b690000;  /* 0x100a47638 */
    uint64_t v14_763c = (0xdf1f0000 | ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) & ~ (0xdf1f0000 & ~ (0xe9fce413 / 0x6f746303) | ~ 0x94850000) | 0x8b690000;  /* 0x100a4763c */
    *(uint64_t *)(v24_7530 + 0x7dc) = ((v14_763c madd v16_7638) > 0x1eaf0000 ? 1 : 0);  /* 0x100a4764c */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x7e0)) + ((v14_763c madd v16_7638) > 0x1eaf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4765c */
    *(uint64_t *)(v24_7530 + 0x7cc) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100a47668 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x7d0)) + (0 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a47678 */
    uint64_t t_7680 = sub_100008000(v22_70d8, 0x3d800000 & ~ 0xf12b0000, frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a47680 */
    uint64_t v8_76b8 = (0x81800030 | ~ (0x8de28735 | ~ 0xe19400fa)) + (0x81800030 | ~ (0x8de28735 | ~ 0xe19400fa)) ^ 0xd99a0000 - (0x81800030 | ~ (0x8de28735 | ~ 0xe19400fa)) & ~ 0xd99a0000;  /* 0x100a476b8 */
    *(uint64_t *)(v24_7530 + 0x7bc) = ((v8_76b8 + 0x69190000) > 0x516e0000 ? 1 : 0);  /* 0x100a476d8 */
    *(uint64_t *)(v24_7530 + 0x7ac) = 0x0;  /* 0x100a47714 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x7b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a47724 */
    uint64_t t_7728 = sub_1001badf4(t_7680, 0x3d800000 & ~ 0xf12b0000, frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a47728 */
    /* 0x100a47770: umull x8, w8, w9 */
    *(uint64_t *)(v24_7530 + 0x79c) = ((0x9f5ec4f & ~ 0xcbbf70b2) - 0x7c3e0000 - 0x98180000 + 0x7c3e0000 >> 0xc2000000 + 0xa0a80000 < 0xc6ee0000 ? 1 : 0);  /* 0x100a47794 */
    uint64_t v8_779c = *(uint64_t *)((*(uint64_t *)(v24_7530 + 0x7a0)) + ((0x9f5ec4f & ~ 0xcbbf70b2) - 0x7c3e0000 - 0x98180000 + 0x7c3e0000 >> 0xc2000000 + 0xa0a80000 < 0xc6ee0000 ? 1 : 0));  /* 0x100a4779c */
    goto *(v8_779c);  /* unresolved indirect jump */  /* 0x100a477a4 */
    uint64_t t_77ac = sub_100afc3bc(v22_70d8, 0x3d800000 & ~ 0xf12b0000, frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a477ac */
    /* 0x100a477cc: umull x9, w8, w9 */
    uint64_t v8_77f8 = (0x56b70000 ^ (0x30bc0000 >> 0xc2000000) + (0x30bc0000 >> 0xc2000000 - 0x50794b5755f8f591)) + (0x73960000 | (0x30bc0000 >> 0xc2000000) + (0x30bc0000 >> 0xc2000000 - 0x50794b5755f8f591)) | 0xa9480000;  /* 0x100a477f8 */
    uint64_t t_7810 = sub_100afc3bc(v22_70d8, 0x3d800000 & ~ 0xf12b0000, frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a47810 */
    *(uint64_t *)(v24_7530 + 0x78c) = (v8_77f8 == 0xd4a90000 ? 1 : 0);  /* 0x100a47814 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x790)) + (v8_77f8 == 0xd4a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a47824 */
    *(uint64_t *)(v24_7530 + 0x76c) = 0x0;  /* 0x100a4788c */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x770)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4789c */
    *(uint64_t *)(frame + 0xc2002d14) = 0xc2000000;  /* 0x100a478ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002b60)) + 0x8));  /* unresolved indirect jump */  /* 0x100a478bc */
    *(uint64_t *)(frame + 0xc1fff330) = t_7810;  /* 0x100a478d0 */
    *(uint64_t *)(v24_7530 + 0xa0c) = (t_7810 == 0xc2000000 ? 1 : 0);  /* 0x100a478e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0xa10)) + (t_7810 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a478f8 */
    *(uint64_t *)(v24_7530 + 0x9fc) = 0;  /* 0x100a47904 */
    goto *(*(uint64_t *)(*(uint64_t *)(v24_7530 + 0xa00)));  /* unresolved indirect jump */  /* 0x100a47918 */
    /* 0x100a47974: umull x9, w9, w10 */
    *(uint64_t *)(v24_7530 + 0x9ec) = ((0x5fab3fd210000000 >> 0xc2000000) == 0x6caf0000 ? 1 : 0);  /* 0x100a47990 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x9f0)) + ((0x5fab3fd210000000 >> 0xc2000000) == 0x6caf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a479a0 */
    uint64_t t_79b0 = sub_100a136f4(0x2858dd000, 0xc2000000, frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a479b0 */
    uint64_t t_79b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_79b0);  /* 0x100a479b8 */
    *(uint64_t *)(frame + 0xc1fff348) = t_79b8;  /* 0x100a479bc */
    /* 0x100a479f8: umull x10, w10, w11 */
    uint64_t v10_7a2c = (0x29560000 & ~ (0xeef6b9d7 >> 0xc2000000)) | (0xeef6b9d7 >> 0xc2000000) & ~ 0x29560000 ^ 0x350a0000 & ~ (0x29560000 & ~ (0xeef6b9d7 >> 0xc2000000)) | (0xeef6b9d7 >> 0xc2000000) & ~ 0x29560000 ^ 0x350a0000 ^ 0x19370000;  /* 0x100a47a2c */
    *(uint64_t *)(v24_7530 + 0x8ac) = (v10_7a2c != 0xd5d60000 ? 1 : 0);  /* 0x100a47a40 */
    /* 0x100a47a70: umull x14, w14, w12 */
    uint64_t v14_7a84 = (0xbdff6fe & ~ 0x85674e6) >> 0xc2000000 & ~ 0x3a940000 << 0xc2000000 - (0xbdff6fe & ~ 0x85674e6) >> 0xc2000000 ^ 0x3a940000;  /* 0x100a47a84 */
    *(uint64_t *)(v24_7530 + 0x89c) = ((v14_7a84 | 0xe48c0000) madd (v14_7a84 & 0xe48c0000) != 0x40ef0000 ? 1 : 0);  /* 0x100a47aac */
    uint64_t v14_7ab4 = *(uint64_t *)((*(uint64_t *)(v24_7530 + 0x8a0)) + ((v14_7a84 | 0xe48c0000) madd (v14_7a84 & 0xe48c0000) != 0x40ef0000 ? 1 : 0));  /* 0x100a47ab4 */
    goto *(v14_7ab4);  /* unresolved indirect jump */  /* 0x100a47abc */
    _objc_retainAutorelease(t_79b8, 0xc2000000, frame + 0x183fff230);  /* 0x100a47ac4 */
    *(uint64_t *)(v24_7530 + 0x86c) = 0x0;  /* 0x100a47b04 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x870)) + 0x0));  /* unresolved indirect jump */  /* 0x100a47b14 */
    *(uint64_t *)(v24_7530 + 0x85c) = 0;  /* 0x100a47b18 */
    goto *(*(uint64_t *)(*(uint64_t *)(v24_7530 + 0x860)));  /* unresolved indirect jump */  /* 0x100a47b28 */
    id r_7b38 = [t_79b8 UTF8String:frame + 0x183fff230];  /* 0x100a47b38 */
    *(uint64_t *)(v24_7530 + 0x84c) = ((0x1e0429eb7dc72d8 & ~ 0x94490000) - (0x94490000 & ~ 0x1e0429eb7dc72d8) + 0x88760000 < 0x7d5f0000 ? 1 : 0);  /* 0x100a47ba8 */
    uint64_t v8_7bb0 = *(uint64_t *)((*(uint64_t *)(v24_7530 + 0x850)) + ((0x1e0429eb7dc72d8 & ~ 0x94490000) - (0x94490000 & ~ 0x1e0429eb7dc72d8) + 0x88760000 < 0x7d5f0000 ? 1 : 0));  /* 0x100a47bb0 */
    goto *(v8_7bb0);  /* unresolved indirect jump */  /* 0x100a47bb8 */
    uint64_t t_7bc0 = sub_100afc3bc(r_7b38, @selector(UTF8String), frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a47bc0 */
    uint64_t t_7c14 = sub_100afc3bc(r_7b38, @selector(UTF8String), frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a47c14 */
    *(uint64_t *)(v24_7530 + 0x83c) = 0x1;  /* 0x100a47c18 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_7530 + 0x840)) + 0x1));  /* unresolved indirect jump */  /* 0x100a47c28 */
    /* 0x100a47c50: umull x8, w8, w9 */
    *(uint64_t *)(v24_7530 + 0x81c) = ((0x78439170 & ~ 0x85a4fe9e) - (0x85a4fe9e & ~ 0x78439170) >> 0xc2000000 | 0x2bb30000 == 0x942e0000 ? 1 : 0);  /* 0x100a47c74 */
    uint64_t v8_7c7c = *(uint64_t *)((*(uint64_t *)(v24_7530 + 0x820)) + ((0x78439170 & ~ 0x85a4fe9e) - (0x85a4fe9e & ~ 0x78439170) >> 0xc2000000 | 0x2bb30000 == 0x942e0000 ? 1 : 0));  /* 0x100a47c7c */
    goto *(v8_7c7c);  /* unresolved indirect jump */  /* 0x100a47c84 */
    *(uint64_t *)(v24_7530 + 0x80c) = 0;  /* 0x100a47c88 */
    goto *(*(uint64_t *)(*(uint64_t *)(v24_7530 + 0x810)));  /* unresolved indirect jump */  /* 0x100a47c98 */
    *(uint64_t *)(frame + 0xc1fff358) = t_7c14;  /* 0x100a47c9c */
    *(uint64_t *)(v24_7530 + 0x7c) = 0x1;  /* 0x100a47cf8 */
    *(uint64_t *)(v24_7530 + 0x6c) = ((0x3057d34d / 0x1b0fc5cf) | 0x53970000 ^ 0xb1f50000 > 0xa8a20000 ? 1 : 0);  /* 0x100a47d30 */
    uint64_t v13_7d38 = *(uint64_t *)((*(uint64_t *)(v24_7530 + 0x70)) + ((0x3057d34d / 0x1b0fc5cf) | 0x53970000 ^ 0xb1f50000 > 0xa8a20000 ? 1 : 0));  /* 0x100a47d38 */
    goto *(v13_7d38);  /* unresolved indirect jump */  /* 0x100a47d40 */
    goto L_100a3f7e4;  /* 0x100a47d44 */
L_100a47d48:;
    uint64_t v10_7db8 = (0x53bf716ebbd2b04 & ~ 0x9a780000) << 0xc2000000 - 0x53bf71671c52b04 & ~ 0x47f50000 * (0x47f50000 & ~ (0x53bf716ebbd2b04 & ~ 0x9a780000) << 0xc2000000 - 0x53bf71671c52b04);  /* 0x100a47db8 */
    uint64_t v8_7dc4 = (0x53bf716ebbd2b04 & ~ 0x9a780000) << 0xc2000000 - 0x53bf71671c52b04 | 0x47f50000 madd (0x53bf716ebbd2b04 & ~ 0x9a780000) << 0xc2000000 - 0x53bf71671c52b04 & 0x47f50000;  /* 0x100a47dc4 */
    *(uint64_t *)(frame + 0xc2000744) = (v8_7dc4 > 0x50280000 ? 1 : 0);  /* 0x100a47dd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000590)) + (v8_7dc4 > 0x50280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a47de8 */
    *(uint64_t *)(frame + 0xc1fff248) = 0x25b120000;  /* 0x100a47e34 */
    *(uint64_t *)(frame + 0xc1fff230) = 0x120bb0000;  /* 0x100a47e68 */
    *(uint64_t *)(frame + 0xc1fff24c) = 0xf5560000;  /* 0x100a47e78 */
    *(uint64_t *)(frame + 0xc1fff244) = 0x186af0000;  /* 0x100a47e80 */
    *(uint64_t *)(frame + 0xc1fff234) = 0x143510000;  /* 0x100a47e88 */
    *(uint64_t *)(frame + 0xc1fff290) = 0 + 0xc2000000;  /* 0x100a47ecc */
    goto L_100a3fa78;  /* 0x100a47ed0 */
L_100a47ed4:;
    /* 0x100a47f34: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2002e54) = ((0x8120000 | (0x14ac0000 | ~ 0x109d7e6cb) & ~ 0xeb120000) >> 0xc2000000 == 0xd3360000 ? 1 : 0);  /* 0x100a47f4c */
    uint64_t v15_7fa4 = ((0xf2ed0000 & ~ 0xf26d9105) | (0xf26d9105 & ~ 0xf2ed0000) ^ (0xf2ed0000 & ~ 0xa6750000) | (0xa6750000 & ~ 0xf2ed0000) > 0x1c6d0000 ? 1 : 0);  /* 0x100a47fa4 */
    *(uint64_t *)(frame + 0xc2002e44) = v15_7fa4;  /* 0x100a47fa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002c90)) + v15_7fa4));  /* unresolved indirect jump */  /* 0x100a47fb8 */
    uint64_t t_7fc8 = sub_100a136f4(r_7b38 + 0xc2000000, 0xc2000000, frame + 0x183fff230, *(uint64_t *)(frame + 0xc1fff2f8), 0xc2000000, 0x101d0d7f8);  /* 0x100a47fc8 */
    uint64_t t_7fd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7fc8);  /* 0x100a47fd0 */
    *(uint64_t *)(frame + 0xc2003194) = 0x1;  /* 0x100a4801c */
    *(uint64_t *)(frame + 0xc2003184) = 0;  /* 0x100a48020 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x184002fd0)));  /* unresolved indirect jump */  /* 0x100a48030 */
    id r_8040 = objc_msgSend(0x2cfb0000, 0x1);  /* 0x100a48040 */
    _objc_release(t_7fd0);  /* 0x100a4804c */
    _objc_release(0xba290000);  /* 0x100a48054 */
    _objc_release(0x13cd0000);  /* 0x100a4805c */
    /* 0x100a480d0: umull x8, w8, w9 */
    uint64_t v8_80d4 = (0x604b0000 | ~ (0xdefebdbb | ~ 0x4cf60000)) madd (0x604b0000 & ~ (0xdefebdbb | ~ 0x4cf60000)) >> 0xc2000000 >> 0xc2000000;  /* 0x100a480d4 */
    *(uint64_t *)(frame + 0xc2003154) = (v8_80d4 > 0xf5230000 ? 1 : 0);  /* 0x100a480e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002fa0)) + (v8_80d4 > 0xf5230000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a480f8 */
    _objc_release(0x18780000);  /* 0x100a48100 */
    _objc_release(0x2cfb0000);  /* 0x100a48108 */
    /* 0x100a4813c: eon w9, w23, w9 */
    _objc_release(0x18780000);  /* 0x100a48158 */
    _objc_release(0x2cfb0000);  /* 0x100a48160 */
    *(uint64_t *)(frame + 0xc2003144) = ((0x830000 | ~ 0xf7a7fffd) & ~ (0x830000 | ~ 0xf7a7fffd) < 0x7a1c0000 ? 1 : 0);  /* 0x100a48164 */
    uint64_t v8_816c = *(uint64_t *)((*(uint64_t *)(frame + 0x184002f90)) + ((0x830000 | ~ 0xf7a7fffd) & ~ (0x830000 | ~ 0xf7a7fffd) < 0x7a1c0000 ? 1 : 0));  /* 0x100a4816c */
    goto *(v8_816c);  /* unresolved indirect jump */  /* 0x100a48174 */
    /* 0x100a481b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2003124) = ((0xffffffff4bc29816 & ~ 0x61d50000 - 0xfffffffe75da302c) >> 0xc2000000 == 0xe6c50000 ? 1 : 0);  /* 0x100a481cc */
    *(uint64_t *)(frame + 0xc2003114) = ((0xe2390000 & ~ 0x859d23b6 - 0xe2390000 + 0x67a423b6) * 0xac870000 != 0x83ed0000 ? 1 : 0);  /* 0x100a48210 */
    uint64_t v13_8218 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002f60)) + ((0xe2390000 & ~ 0x859d23b6 - 0xe2390000 + 0x67a423b6) * 0xac870000 != 0x83ed0000 ? 1 : 0));  /* 0x100a48218 */
    goto *(v13_8218);  /* unresolved indirect jump */  /* 0x100a48220 */
    *(uint64_t *)(frame + 0xc2003104) = r_8040;  /* 0x100a48224 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002f50)) + r_8040));  /* unresolved indirect jump */  /* 0x100a48240 */
    uint64_t t_8254 = sub_100ac9804(*(uint64_t *)(0x7c60000 + 0x20), *(uint64_t *)(0x7c60000 + 0x28), *(uint64_t *)(0x7c60000 + 0x30), *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a48254 */
    goto L_100a483bc;  /* 0x100a48258 */
L_100a4825c:;
    *(uint64_t *)(frame + 0xc1fff358) = t_8254;  /* 0x100a4825c */
    /* 0x100a482c8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2002eb4) = ((0x59bb808fceff0000 >> 0xc2000000) < 0xa9250000 ? 1 : 0);  /* 0x100a482e0 */
    uint64_t v14_8320 = (0x38103d33 & ~ 0xb7f43205) | (0xb7f43205 & ~ 0x38103d33) | 0xc8560000 + 0xe3630000 - (0x38103d33 & ~ 0xb7f43205) | (0xb7f43205 & ~ 0x38103d33) | 0xc8560000 & 0xe3630000;  /* 0x100a48320 */
    /* 0x100a48324: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2002ea4) = ((v14_8320 >> 0xc2000000) == 0xbff20000 ? 1 : 0);  /* 0x100a48334 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002cf0)) + ((v14_8320 >> 0xc2000000) == 0xbff20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a48344 */
    *(uint64_t *)(frame + 0xc1fff358) = frame + 0x183fff230;  /* 0x100a4834c */
    _objc_release(0x1c38dd000);  /* 0x100a48354 */
    *(uint64_t *)(frame + 0xc2002fe4) = 0x1;  /* 0x100a483a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002e30)) + 0x1));  /* unresolved indirect jump */  /* 0x100a483b8 */
L_100a483bc:;
    _objc_release(*(uint64_t *)(frame + 0xc1fff2e0));  /* 0x100a483c0 */
    *(uint64_t *)(frame + 0xc2000a64) = 0xc2000000;  /* 0x100a483e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840008b0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a483f4 */
    _objc_release(0x4ce0000);  /* 0x100a483fc */
    _objc_autoreleasePoolPop(((0x830000 | ~ 0xf7a7fffd) & ~ (0x830000 | ~ 0xf7a7fffd) < 0x7a1c0000 ? 1 : 0), *(uint64_t *)(0x7c60000 + 0x28), *(uint64_t *)(0x7c60000 + 0x30));  /* 0x100a48404 */
    uint64_t v8_8448 = (0xeafe0000 & ~ 0xfeaef3ed) | (0xfeaef3ed & ~ 0xeafe0000) ^ (0xeafe0000 & ~ 0xe3d10000) | (0xe3d10000 & ~ 0xeafe0000) | ~ (0xfeaef3ed | ~ 0xe3d10000);  /* 0x100a48448 */
    _objc_release(0x4ce0000);  /* 0x100a48478 */
    _objc_autoreleasePoolPop(((0x830000 | ~ 0xf7a7fffd) & ~ (0x830000 | ~ 0xf7a7fffd) < 0x7a1c0000 ? 1 : 0), *(uint64_t *)(0x7c60000 + 0x28), *(uint64_t *)(0x7c60000 + 0x30));  /* 0x100a48480 */
    *(uint64_t *)(frame + 0xc2000a54) = ((v8_8448 & 0xcb730000) + 0xd5330000 - (v8_8448 & 0xcb730000) & 0xd5330000 < 0x4fbf0000 ? 1 : 0);  /* 0x100a48484 */
    uint64_t v8_848c = *(uint64_t *)((*(uint64_t *)(frame + 0x1840008a0)) + ((v8_8448 & 0xcb730000) + 0xd5330000 - (v8_8448 & 0xcb730000) & 0xd5330000 < 0x4fbf0000 ? 1 : 0));  /* 0x100a4848c */
    goto *(v8_848c);  /* unresolved indirect jump */  /* 0x100a48494 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100a484d4;  /* 0x100a484ac */
L_100a484b0:;
    return 0;  /* 0x100a484d0 */
L_100a484d4:;
    uint64_t t_84d4 = (uint64_t)___stack_chk_fail(0, *(uint64_t *)(0x7c60000 + 0x28), *(uint64_t *)(0x7c60000 + 0x30));  /* 0x100a484d4 */
    uint64_t t_84e0 = sub_100a136f4(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)) + 0xd5330000, 0xc2000000, *(uint64_t *)(0x7c60000 + 0x30), *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a484e0 */
    uint64_t t_84e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_84e0);  /* 0x100a484e8 */
    /* 0x100a48530: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000cd4) = ((0x6a25afec / 0xb9d53b70) * 0x3bf00000 | 0x435e0000 >> 0xc2000000 >> 0xc2000000 > 0x9f800000 ? 1 : 0);  /* 0x100a4854c */
    uint64_t v14_8584 = (0x1c6e9f1d / 0x392aa739) ^ 0xac720000 * 0x2a380000 & ~ (0x80340000 ^ (0x1c6e9f1d / 0x392aa739) ^ 0xac720000 * 0x2a380000);  /* 0x100a48584 */
    *(uint64_t *)(frame + 0xc2000cc4) = (v14_8584 < 0xf2c10000 ? 1 : 0);  /* 0x100a48590 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000b10)) + (v14_8584 < 0xf2c10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a485a0 */
    *(uint64_t *)(frame + 0xc1fff300) = t_84e8;  /* 0x100a485ac */
    id r_85b4 = objc_msgSend(*(uint64_t *)(frame + 0xc1fff2e0), ((0x830000 | ~ 0xf7a7fffd) & ~ (0x830000 | ~ 0xf7a7fffd) < 0x7a1c0000 ? 1 : 0));  /* 0x100a485b4 */
    uint64_t t_85bc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_85b4);  /* 0x100a485bc */
    *(uint64_t *)(frame + 0xc2000ca4) = ((0x75ff536f & ~ 0xd7b50000) - (0xd7b50000 & ~ 0x75ff536f) > 0xe880000 ? 1 : 0);  /* 0x100a48644 */
    uint64_t v12_864c = *(uint64_t *)((*(uint64_t *)(frame + 0x184000af0)) + ((0x75ff536f & ~ 0xd7b50000) - (0xd7b50000 & ~ 0x75ff536f) > 0xe880000 ? 1 : 0));  /* 0x100a4864c */
    goto *(v12_864c);  /* unresolved indirect jump */  /* 0x100a4865c */
    uint64_t v12_8698 = ((0x325841af & ~ 0x5d80c33b) + 0x270b0000 - (0x270b0000 & (0x325841af & ~ 0x5d80c33b)) + 0x4c2c0000 ^ 0x92ae0000 < 0x14be0000 ? 1 : 0);  /* 0x100a48698 */
    *(uint64_t *)(frame + 0xc2000c94) = v12_8698;  /* 0x100a486a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000ae0)) + v12_8698));  /* unresolved indirect jump */  /* 0x100a486b0 */
    *(uint64_t *)(frame + 0xc1fff358) = t_85bc;  /* 0x100a486b8 */
    uint64_t v8_8744 = ((0x64c50000 & ~ 0xb6890000) | (0xb6890000 & ~ 0x64c50000) ^ 0xb4390000 | ~ (0xb6890000 | ~ 0xd2fc0000) == 0xf28c0000 ? 1 : 0);  /* 0x100a48744 */
    *(uint64_t *)(frame + 0xc2000884) = v8_8744;  /* 0x100a48748 */
    *(uint64_t *)(frame + 0xc2000874) = ((0xb72e7ec7 / 0x5fc1e086) + 0x34a90000 | 0x68240000 & 0x7aa60000 < 0x1b930000 ? 1 : 0);  /* 0x100a48794 */
    uint64_t v14_879c = *(uint64_t *)((*(uint64_t *)(frame + 0x1840006c0)) + ((0xb72e7ec7 / 0x5fc1e086) + 0x34a90000 | 0x68240000 & 0x7aa60000 < 0x1b930000 ? 1 : 0));  /* 0x100a4879c */
    goto *(v14_879c);  /* unresolved indirect jump */  /* 0x100a487a4 */
    /* 0x100a487dc: eon w9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000774) = ((0xb4b1d53 & ~ 0xd3a75433) & ~ (0xb4b1d53 & ~ 0xd3a75433) ^ 0x54170000 - 0x19390000 > 0x70210000 ? 1 : 0);  /* 0x100a4880c */
    uint64_t v8_8814 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840005c0)) + ((0xb4b1d53 & ~ 0xd3a75433) & ~ (0xb4b1d53 & ~ 0xd3a75433) ^ 0x54170000 - 0x19390000 > 0x70210000 ? 1 : 0));  /* 0x100a48814 */
    goto *(v8_8814);  /* unresolved indirect jump */  /* 0x100a4881c */
    _objc_release(t_84e8);  /* 0x100a48824 */
    _objc_release(t_84e8);  /* 0x100a4886c */
    *(uint64_t *)(frame + 0xc2000764) = 0x0;  /* 0x100a48870 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840005b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a48880 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3fac) = 0x0;  /* 0x100a488c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840031e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a488d8 */
    _objc_retain(0xb84a0000);  /* 0x100a488e0 */
    /* 0x100a48908: umull x8, w8, w9 */
    _objc_retain(0xb84a0000);  /* 0x100a48924 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f9c) = ((0x5a1a356c & ~ 0x807d356c) >> 0xc2000000 != 0xf590000 ? 1 : 0);  /* 0x100a48928 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840031d0)) + ((0x5a1a356c & ~ 0x807d356c) >> 0xc2000000 != 0xf590000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a48938 */
    uint64_t t_8950 = sub_100a136f4(0x2858dd000, 0xc2000000, t_84e8, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a48950 */
    uint64_t t_8958 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8950);  /* 0x100a48958 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f7c) = ((0x50c96dde / 0x68e7646a) & ~ 0xde040000 | ~ (0x50c96dde / 0x68e7646a) | ~ 0xde040000 != 0x62d00000 ? 1 : 0);  /* 0x100a489a4 */
    /* 0x100a489dc: umull x13, w13, w11 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f6c) = ((0x150821481 >> 0xc2000000) < 0x21b70000 ? 1 : 0);  /* 0x100a489ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840031a0)) + ((0x150821481 >> 0xc2000000) < 0x21b70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a489fc */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f4c) = 0x0;  /* 0x100a48a4c */
    /* 0x100a48a7c: umull x13, w13, w10 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f3c) = ((0x19c4a0a12 >> 0xc2000000) | 0x84e80000 > 0xe50f0000 ? 1 : 0);  /* 0x100a48a90 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184003170)) + ((0x19c4a0a12 >> 0xc2000000) | 0x84e80000 > 0xe50f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a48aa0 */
    id r_8ab0 = objc_msgSend(0xb84a0000, 0x0);  /* 0x100a48ab0 */
    uint64_t v11_8b44 = ((0xd8ff0000 & ~ 0x6af8060c) | (0x6af8060c & ~ 0xd8ff0000) ^ 0x64ad0000 | ~ (0x6af8060c | ~ 0xbc520000) + 0x66990000 < 0xd8d40000 ? 1 : 0);  /* 0x100a48b44 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f2c) = v11_8b44;  /* 0x100a48b48 */
    uint64_t v15_8b94 = (0xf6f99f29 / 0xee879ef1) | 0xb7300000 madd (0xf6f99f29 / 0xee879ef1) & 0xb7300000 - 0x82b00000 + 0x12ff20000 | ~ 0x8cf80000;  /* 0x100a48b94 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f1c) = (v15_8b94 == 0xc730000 ? 1 : 0);  /* 0x100a48ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184003150)) + (v15_8b94 == 0xc730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a48bb0 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3f0c) = r_8ab0;  /* 0x100a48bb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184003140)) + r_8ab0));  /* unresolved indirect jump */  /* 0x100a48bc8 */
    uint64_t v12_8c08 = (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) & ~ 0x2600000 * (0x2600000 & ~ (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)));  /* 0x100a48c08 */
    uint64_t v12_8c20 = (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) | 0x2600000 madd (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) & 0x2600000 & ~ 0x1b5a0000;  /* 0x100a48c20 */
    uint64_t v13_8c24 = (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) | 0x2600000 madd (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) & 0x2600000 | ~ 0x1b5a0000;  /* 0x100a48c24 */
    uint64_t v13_8c30 = (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) | 0x2600000 madd (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) & 0x2600000 & 0x1b5a0000;  /* 0x100a48c30 */
    uint64_t v10_8c34 = (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) | 0x2600000 madd (0xffff61dd & ~ (0x87e701d1 & ~ 0xfb3e615d)) & 0x2600000 | 0x1b5a0000;  /* 0x100a48c34 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = ((v10_8c34 madd v13_8c30) & 0xe4980000 < 0x33ee0000 ? 1 : 0);  /* 0x100a48c5c */
    /* 0x100a48c90: umull x15, w15, w12 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = ((0x4a590ed8 / 0xc3826f85 + 0x11ce0000) >> 0xc2000000 * 0x32b0000 < 0x89460000 ? 1 : 0);  /* 0x100a48ca8 */
    uint64_t v15_8cb0 = *(uint64_t *)((*(uint64_t *)(frame + 0x184003110)) + ((0x4a590ed8 / 0xc3826f85 + 0x11ce0000) >> 0xc2000000 * 0x32b0000 < 0x89460000 ? 1 : 0));  /* 0x100a48cb0 */
    goto *(v15_8cb0);  /* unresolved indirect jump */  /* 0x100a48cb8 */
    uint64_t t_8cc4 = sub_100a136f4(0x2858dd000, 0xc2000000, t_8958, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a48cc4 */
    uint64_t t_8ccc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8cc4);  /* 0x100a48ccc */
    uint64_t v10_8d38 = (0x74e97ac7 & ~ 0x45b4ca3c) << 0xc2000000 - 0x315db0fb + 0x99bc0000 ^ 0x10280000 + (0x74e97ac7 & ~ 0x45b4ca3c) << 0xc2000000 - 0x315db0fb + 0x99bc0000 ^ 0x200000 & 0x86e40000 - 0x86e40000;  /* 0x100a48d38 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = (v10_8d38 > 0x9d1c0000 ? 1 : 0);  /* 0x100a48d50 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = 0x1;  /* 0x100a48d84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840030e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a48d94 */
    id r_8da4 = objc_msgSend(0xb84a0000, 0x0);  /* 0x100a48da4 */
    uint64_t v9_8e10 = ((0xa0cb0000 & ~ 0xdfaffdff) | (0xdfaffdff & ~ 0xa0cb0000) ^ 0xa8330000 | ~ (0xdfaffdff | ~ 0x1ffc0000) != 0x89540000 ? 1 : 0);  /* 0x100a48e10 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = v9_8e10;  /* 0x100a48e18 */
    uint64_t v14_8e64 = ((0xe3377194 | ~ 0x41471128) & ~ (0xe3377194 & ~ 0x41471128) | ~ 0x33150000 + 0x5640000 ^ 0x3ec30000 > 0x8f630000 ? 1 : 0);  /* 0x100a48e64 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = v14_8e64;  /* 0x100a48e6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840030c0)) + v14_8e64));  /* unresolved indirect jump */  /* 0x100a48e7c */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = r_8da4;  /* 0x100a48e84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840030b0)) + r_8da4));  /* unresolved indirect jump */  /* 0x100a48e94 */
    uint64_t v10_8ed8 = (0xcc230dd4 & ~ 0x27f5dea9) - (0x27f5dea9 & ~ 0xcc230dd4) | 0xf8290000 & ~ (0xcc230dd4 & ~ 0x27f5dea9) - (0x27f5dea9 & ~ 0xcc230dd4) & ~ 0xf8290000;  /* 0x100a48ed8 */
    uint64_t v10_8f08 = (v10_8ed8 & 0x20300000) | (v10_8ed8 & ~ 0x20300000) & 0xa8d10000 | (v10_8ed8 & 0x20300000) | (v10_8ed8 & ~ 0x20300000) & ~ 0xa8d10000;  /* 0x100a48f08 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = (v10_8f08 < 0xb71b0000 ? 1 : 0);  /* 0x100a48f20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840030a0)) + (v10_8f08 < 0xb71b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a48f30 */
    *(uint64_t *)(frame + 0xc2002e24) = 0x1;  /* 0x100a48fa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002c70)) + 0x1));  /* unresolved indirect jump */  /* 0x100a48fb4 */
    *(uint64_t *)(frame + 0xc1fff358) = r_8da4;  /* 0x100a48fb8 */
    /* 0x100a48fec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc20030e4) = ((0x9578ab86 & ~ 0xc63e83ab - 0xe8bed3b3) >> 0xc2000000 | 0xa12d0000 + 0x67d40000 > 0xfa880000 ? 1 : 0);  /* 0x100a4901c */
    *(uint64_t *)(frame + 0xc20030d4) = 0x1;  /* 0x100a49060 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002f20)) + 0x1));  /* unresolved indirect jump */  /* 0x100a49070 */
    *(uint64_t *)(frame + 0xc1fff358) = r_8da4;  /* 0x100a49078 */
    *(uint64_t *)(frame + 0xc20030a4) = 0x1;  /* 0x100a490c0 */
    *(uint64_t *)(frame + 0xc2003094) = 0x0;  /* 0x100a4911c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002ee0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4912c */
    *(uint64_t *)(frame + 0xc2000db4) = ((0x4359cf44 & ~ 0xbd550000) << 0xc2000000 - 0xfe0ccf44 + 0x5d370000 < 0x7cf20000 ? 1 : 0);  /* 0x100a49194 */
    *(uint64_t *)(frame + 0xc2000da4) = ((0x3af9f85bf315dea7 | ~ 0xc4a70000) & 0x86370000 == 0x106e0000 ? 1 : 0);  /* 0x100a491d8 */
    uint64_t v13_91e0 = *(uint64_t *)((*(uint64_t *)(frame + 0x184000bf0)) + ((0x3af9f85bf315dea7 | ~ 0xc4a70000) & 0x86370000 == 0x106e0000 ? 1 : 0));  /* 0x100a491e0 */
    goto *(v13_91e0);  /* unresolved indirect jump */  /* 0x100a491e8 */
    *(uint64_t *)(frame + 0xc1fff308) = *(uint64_t *)(frame + 0xc1fff2e0);  /* 0x100a491f4 */
    id r_91fc = objc_msgSend(*(uint64_t *)(frame + 0xc1fff2e0), 0x7bb20000);  /* 0x100a491fc */
    _objc_retainAutoreleasedReturnValue(r_91fc);  /* 0x100a49204 */
    /* 0x100a4922c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000d84) = ((0x2c7e78d158f9294c >> 0xc2000000) | 0x77e0000 < 0xb2580000 ? 1 : 0);  /* 0x100a49250 */
    uint64_t v9_9258 = *(uint64_t *)((*(uint64_t *)(frame + 0x184000bd0)) + ((0x2c7e78d158f9294c >> 0xc2000000) | 0x77e0000 < 0xb2580000 ? 1 : 0));  /* 0x100a49258 */
    goto *(v9_9258);  /* unresolved indirect jump */  /* 0x100a49264 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a4926c */
    uint64_t v11_92dc = (0x642c0000 & ~ 0x82441a8e) | (0x82441a8e & ~ 0x642c0000) ^ 0x20900000 | 0xd72e0000 + (0x642c0000 & ~ 0x82441a8e) | (0x82441a8e & ~ 0x642c0000) ^ 0x20900000 | 0xd72e0000 & 0x512a0000 - 0x512a0000;  /* 0x100a492dc */
    *(uint64_t *)(frame + 0xc2000904) = (v11_92dc > 0x586e0000 ? 1 : 0);  /* 0x100a492f0 */
    *(uint64_t *)(frame + 0xc20008f4) = 0x0;  /* 0x100a49350 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000740)) + 0x0));  /* unresolved indirect jump */  /* 0x100a49360 */
    *(uint64_t *)(frame + 0xc2000704) = 0xc2000000;  /* 0x100a49378 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000550)) + 0x8));  /* unresolved indirect jump */  /* 0x100a49388 */
    _objc_release(frame + 0x183fff230);  /* 0x100a49390 */
    uint64_t v9_93bc = (0x557e8d62 | ~ 0x7e995cb0 + 0x7e995cb0) + 0xc2000000 | ~ 0xf4750000 * (0x557e8d62 | ~ 0x7e995cb0 + 0x7e995cb0) + 0xc2000000 & ~ 0xf4750000;  /* 0x100a493bc */
    uint64_t v8_93c8 = (0x557e8d62 | ~ 0x7e995cb0 + 0x7e995cb0) + 0xc2000000 | 0xf4750000 madd (0x557e8d62 | ~ 0x7e995cb0 + 0x7e995cb0) + 0xc2000000 & 0xf4750000;  /* 0x100a493c8 */
    /* 0x100a493e0: umull x8, w8, w9 */
    _objc_release(frame + 0x183fff230);  /* 0x100a493fc */
    *(uint64_t *)(frame + 0xc20007f4) = ((v8_93c8 + 0x4f0b0000) >> 0xc2000000 < 0x5cb30000 ? 1 : 0);  /* 0x100a49400 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000640)) + ((v8_93c8 + 0x4f0b0000) >> 0xc2000000 < 0x5cb30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a49410 */
    /* 0x100a49458: umull x9, w9, w10 */
    uint64_t v9_946c = ((0x27777bcf & ~ 0xec14b21c) - (0xec14b21c & ~ 0x27777bcf) - 0xb8740000 + 0x617d0000 >> 0xc2000000 != 0xac920000 ? 1 : 0);  /* 0x100a4946c */
    *(uint64_t *)(frame + 0xc20007d4) = v9_946c;  /* 0x100a49470 */
    *(uint64_t *)(frame + 0xc20007c4) = 0x1;  /* 0x100a494c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000610)) + 0x1));  /* unresolved indirect jump */  /* 0x100a494d8 */
    /* 0x100a49528: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001404) = ((0x9ac6c643 >> 0xc2000000) > 0x60c80000 ? 1 : 0);  /* 0x100a49540 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001250)) + ((0x9ac6c643 >> 0xc2000000) > 0x60c80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a49550 */
    /* 0x100a4955c: svc #0x80 */
    /* 0x100a49564: svc #0x80 */
    goto L_100a49580;  /* 0x100a4956c */
L_100a49570:;
    /* 0x100a4957c: svc #0x80 */
L_100a49580:;
    uint64_t v8_95a8 = (0xb82b23b0 | ~ 0x304e8df5) & (0x304e8df5 | ~ 0xb82b23b0) & ~ 0x84090000 - (0xb82b23b0 | ~ 0x304e8df5) & (0x304e8df5 | ~ 0xb82b23b0) & 0x84090000;  /* 0x100a495a8 */
    uint64_t v8_95c0 = (v8_95a8 & ~ 0xbef30000) << 0xc2000000 - (v8_95a8 ^ 0xbef30000) + (0x657c0000 | ~ (v8_95a8 & ~ 0xbef30000) << 0xc2000000 - (v8_95a8 ^ 0xbef30000));  /* 0x100a495c0 */
    /* 0x100a495e0: svc #0x80 */
    /* 0x100a495e8: svc #0x80 */
    goto L_100a49604;  /* 0x100a495f0 */
L_100a495f4:;
    /* 0x100a49600: svc #0x80 */
L_100a49604:;
    *(uint64_t *)(frame + 0xc20013f4) = ((v8_95c0 + 0xc2000000) < 0x4d620000 ? 1 : 0);  /* 0x100a49604 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001240)) + ((v8_95c0 + 0xc2000000) < 0x4d620000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a49614 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc1fff340)) = 0x1c2b99000;  /* 0x100a49628 */
    /* 0x100a49688: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xc20013c4) = ((0x9cb4e648 | ~ 0x504991ba) >> 0xc2000000 | 0x25d40000 != 0x8a4c0000 ? 1 : 0);  /* 0x100a496ac */
    /* 0x100a49734: eon w15, w15, w9 */
    uint64_t v15_9748 = ((0x60000000 | ~ 0x15adac55fe320000) + (0xfd340000 & ~ (0x60000000 | ~ 0x15adac55fe320000) - 0xfd340000) > 0x1ea10000 ? 1 : 0);  /* 0x100a49748 */
    *(uint64_t *)(frame + 0xc20013b4) = v15_9748;  /* 0x100a4974c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001200)) + v15_9748));  /* unresolved indirect jump */  /* 0x100a4975c */
    /* 0x100a4977c: umull x9, w8, w9 */
    uint64_t v8_97c0 = ((0x1b690000 >> 0xc2000000) + (0x1b690000 >> 0xc2000000 - 0xdbfffffa) + 0x79e20000 - 0x30230000 - 0x79e20000 + 0x8ea00000 < 0x8c660000 ? 1 : 0);  /* 0x100a497c0 */
    *(uint64_t *)(frame + 0xc2002fb4) = v8_97c0;  /* 0x100a497c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd0960000 + 0x3bd0)) + v8_97c0));  /* unresolved indirect jump */  /* 0x100a497d4 */
    _objc_release(0x39820000);  /* 0x100a497dc */
    _objc_release(0x39820000);  /* 0x100a497e4 */
    *(uint64_t *)(frame + 0xc2002fa4) = 0xc2000000;  /* 0x100a497ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd0960000 + 0x3bc0)) + 0x8));  /* unresolved indirect jump */  /* 0x100a497fc */
    uint64_t v8_9854 = (0x6f910000 & ~ (0x276cbb61 & ~ 0x8603bb61) & ~ 0xc5060000) + (0x6f910000 | ~ (0x276cbb61 & ~ 0x8603bb61) & ~ 0xc5060000);  /* 0x100a49854 */
    *(uint64_t *)(frame + 0xc2002f84) = (v8_9854 != 0xb2cb0000 ? 1 : 0);  /* 0x100a49868 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002dd0)) + (v8_9854 != 0xb2cb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4987c */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a49880 */
    *(uint64_t *)(frame + 0xc2001094) = ((0x6de1a0578ebf0000 | ~ 0x7fef0000) > 0x2c700000 ? 1 : 0);  /* 0x100a498f8 */
    *(uint64_t *)(frame + 0xc2001084) = ((0xffffffff4b9acf1e & ~ 0xb93c0000) - 0xb0240000 ^ 0x89a00000 < 0xc3760000 ? 1 : 0);  /* 0x100a4995c */
    uint64_t v0_9964 = *(uint64_t *)((*(uint64_t *)(frame + 0x184000ed0)) + ((0xffffffff4b9acf1e & ~ 0xb93c0000) - 0xb0240000 ^ 0x89a00000 < 0xc3760000 ? 1 : 0));  /* 0x100a49964 */
    goto *(v0_9964);  /* unresolved indirect jump */  /* 0x100a4996c */
    _objc_release(0x6bf50000);  /* 0x100a49974 */
    /* 0x100a499b8: umull x8, w8, w9 */
    uint64_t v8_99c8 = (0x46212d42e13b0000 >> 0xc2000000) | (frame + 0x183fff230) & ~ (0x46212d42e13b0000 >> 0xc2000000) ^ (frame + 0x183fff230);  /* 0x100a499c8 */
    _objc_release(0x6bf50000);  /* 0x100a499e0 */
    *(uint64_t *)(frame + 0xc2000664) = (v8_99c8 != 0x7fcd0000 ? 1 : 0);  /* 0x100a499e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1280)) + (v8_99c8 != 0x7fcd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a499f4 */
L_100a499f8:;
    /* 0x100a49a50: umull x9, w8, w9 */
    uint64_t v8_9a74 = ((0xc2000000 & (0x3cc30000 >> 0xc2000000) + (0xfdfd5fb70c39641 & ~ 0x8470000) - (0x3cc30000 >> 0xc2000000)) < 0xffc10000 ? 1 : 0);  /* 0x100a49a74 */
    *(uint64_t *)(frame + 0xc2000644) = v8_9a74;  /* 0x100a49a78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000490)) + v8_9a74));  /* unresolved indirect jump */  /* 0x100a49a8c */
    /* 0x100a49adc: umull x10, w9, w10 */
    uint64_t v9_9af8 = (0x8a370000 > (0x255c0000 >> 0xc2000000) + (0x97900000 & ~ 0x40a590ad) | 0x250000 * 0x40cb0000 - (0x255c0000 >> 0xc2000000) ? 1 : 0);  /* 0x100a49af8 */
    *(uint64_t *)(frame + 0xc20031c4) = v9_9af8;  /* 0x100a49afc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3de0)) + v9_9af8));  /* unresolved indirect jump */  /* 0x100a49b0c */
    /* 0x100a49b38: umull x9, w9, w10 */
    uint64_t v9_9b54 = (0x8652b585 & ~ 0x64fa0384 - 0x168fb6b86) >> 0xc2000000 + 0x16dc0000 & ~ 0x34010000 - (0x34010000 & ~ (0x8652b585 & ~ 0x64fa0384 - 0x168fb6b86) >> 0xc2000000 + 0x16dc0000);  /* 0x100a49b54 */
    *(uint64_t *)(frame + 0xc20031b4) = (v9_9b54 > 0x8630000 ? 1 : 0);  /* 0x100a49b68 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3dd0)) + (v9_9b54 > 0x8630000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a49b78 */
    /* 0x100a49bd0: umull x11, w11, w12 */
    uint64_t v11_9bf0 = ((0xe3fe3df0 & ~ 0x8a9d0000) | ~ (0xe3fe3df0 | ~ 0x8a9d0000) >> 0xc2000000 >> 0xc2000000 | 0x1e420000 > 0xa3e20000 ? 1 : 0);  /* 0x100a49bf0 */
    *(uint64_t *)(frame + 0xc2000ee4) = v11_9bf0;  /* 0x100a49bf4 */
    uint64_t v15_9c4c = (0xe8da0000 & ~ 0x35fff882db2e0000) | (0x35fff882db2e0000 & ~ 0xe8da0000) ^ (0xe8da0000 & ~ 0x5dfe0000) | (0x5dfe0000 & ~ 0xe8da0000);  /* 0x100a49c4c */
    *(uint64_t *)(frame + 0xc2000ed4) = ((v15_9c4c + 0xee020000) > 0x1b3f0000 ? 1 : 0);  /* 0x100a49c5c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1af0)) + ((v15_9c4c + 0xee020000) > 0x1b3f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a49c6c */
    uint64_t t_9c78 = sub_100a136f4(0x1433e0000, 0xc2000000, 0xc2000000, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a49c78 */
    uint64_t t_9c80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9c78);  /* 0x100a49c80 */
    *(uint64_t *)(frame + 0xc20031f4) = 0x1;  /* 0x100a49cd8 */
    /* 0x100a49d14: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xc20031e4) = ((0xc3c35d84 >> 0xc2000000) | 0x81560000 == 0xbf610000 ? 1 : 0);  /* 0x100a49d28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3e00)) + ((0xc3c35d84 >> 0xc2000000) | 0x81560000 == 0xbf610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a49d38 */
    id r_9d48 = objc_msgSend(0xe5b90000, frame + 0x183fff230);  /* 0x100a49d48 */
    *(uint64_t *)(frame + 0xc20031d4) = r_9d48;  /* 0x100a49d4c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3df0)) + r_9d48));  /* unresolved indirect jump */  /* 0x100a49d5c */
    /* 0x100a49d98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002e84) = ((0x6f51a91d / 0xdb3ffcec) madd 0x15200000 >> 0xc2000000 > 0x6ce50000 ? 1 : 0);  /* 0x100a49db0 */
    uint64_t v8_9db8 = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3aa0)) + ((0x6f51a91d / 0xdb3ffcec) madd 0x15200000 >> 0xc2000000 > 0x6ce50000 ? 1 : 0));  /* 0x100a49db8 */
    goto *(v8_9db8);  /* unresolved indirect jump */  /* 0x100a49dc4 */
    _objc_release(t_9c80);  /* 0x100a49dcc */
    _objc_release(t_9c80);  /* 0x100a49e28 */
    *(uint64_t *)(frame + 0xc2002e74) = 0x1;  /* 0x100a49e2c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3a90)) + 0x1));  /* unresolved indirect jump */  /* 0x100a49e3c */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a49e40 */
    *(uint64_t *)(frame + 0xc2002fe4) = 0x1;  /* 0x100a49e94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3c00)) + 0x1));  /* unresolved indirect jump */  /* 0x100a49ea8 */
    _objc_release(0x1);  /* 0x100a49eb0 */
    _objc_release(0x1);  /* 0x100a49f00 */
    *(uint64_t *)(frame + 0xc2002fd4) = 0x1;  /* 0x100a49f04 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002e20)) + 0x1));  /* unresolved indirect jump */  /* 0x100a49f14 */
    *(uint64_t *)(frame + 0xc1fff358) = 0;  /* 0x100a49f1c */
    *(uint64_t *)(frame + 0xc2003064) = ((0x879bbcb7 & ~ 0x4e880000) madd 0x7a00000 < 0xf92b0000 ? 1 : 0);  /* 0x100a49f7c */
    /* 0x100a49fb4: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0xc2003054) = ((0xdfd0661a >> 0xc2000000) - 0x784c0000 & 0xf41c0000 < 0x76ce0000 ? 1 : 0);  /* 0x100a49fcc */
    uint64_t v15_9fd4 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002ea0)) + ((0xdfd0661a >> 0xc2000000) - 0x784c0000 & 0xf41c0000 < 0x76ce0000 ? 1 : 0));  /* 0x100a49fd4 */
    goto *(v15_9fd4);  /* unresolved indirect jump */  /* 0x100a49fdc */
    *(uint64_t *)(frame + 0xc2002d44) = 0x1;  /* 0x100a4a02c */
    *(uint64_t *)(frame + 0xc2002d34) = 0x1;  /* 0x100a4a07c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3950)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4a08c */
    /* 0x100a4a0d4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000c64) = ((0x11fec45aade0000 >> 0xc2000000) != 0x31430000 ? 1 : 0);  /* 0x100a4a0ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1880)) + ((0x11fec45aade0000 >> 0xc2000000) != 0x31430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a0fc */
    uint64_t t_a108 = sub_100a136f4(0x1d1d59000, 0xc2000000, t_9c80, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a4a108 */
    uint64_t t_a110 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a108);  /* 0x100a4a110 */
    _objc_retainAutorelease(t_a110, 0xc2000000, t_9c80);  /* 0x100a4a118 */
    /* 0x100a4a150: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc20019b4) = ((0x199fa4520 >> 0xc2000000) > 0x32b10000 ? 1 : 0);  /* 0x100a4a168 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x25d0)) + ((0x199fa4520 >> 0xc2000000) > 0x32b10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a178 */
    uint64_t v11_a1a8 = (*(uint64_t *)(0x194f0000 + 0x25d0)) & ~ 0x4cf4206d | (0x4cf4206d & ~ (*(uint64_t *)(0x194f0000 + 0x25d0))) ^ (*(uint64_t *)(0x194f0000 + 0x25d0)) & ~ 0xca8f0000 | (0xca8f0000 & ~ (*(uint64_t *)(0x194f0000 + 0x25d0)));  /* 0x100a4a1a8 */
    uint64_t v11_a1c4 = (*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x25d0)) + ((0x199fa4520 >> 0xc2000000) > 0x32b10000 ? 1 : 0))) & (v11_a1a8 ^ 0x50620000);  /* 0x100a4a1c4 */
    uint64_t v12_a1c8 = (v11_a1a8 ^ 0xaf9d0000) & ~ (*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x25d0)) + ((0x199fa4520 >> 0xc2000000) > 0x32b10000 ? 1 : 0)));  /* 0x100a4a1c8 */
    *(uint64_t *)(frame + 0xc2001924) = ((v11_a1c4 | v12_a1c8) > 0x14dd0000 ? 1 : 0);  /* 0x100a4a1e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2540)) + ((v11_a1c4 | v12_a1c8) > 0x14dd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a1f0 */
    *(uint64_t *)(frame + 0xc2001904) = 0xc2000000;  /* 0x100a4a1fc */
    /* 0x100a4a250: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc20018f4) = ((0xe3b4a183b0827ffc >> 0xc2000000) < 0xb5d50000 ? 1 : 0);  /* 0x100a4a260 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2510)) + ((0xe3b4a183b0827ffc >> 0xc2000000) < 0xb5d50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a270 */
    *(uint64_t *)(frame + 0xc20018e4) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100a4a27c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2500)) + (0 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a28c */
    uint64_t t_a294 = sub_100008000(0x1, 0xc2000000, t_9c80, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a4a294 */
    /* 0x100a4a2f0: umull x9, w9, w10 */
    uint64_t v9_a300 = (0x67010000 & ~ 0x1297e06c0) | (0x1297e06c0 & ~ 0x67010000) ^ 0xc8350000 | ~ (0x1297e06c0 | ~ 0xaf340000) >> 0xc2000000 * 0xd53f0000;  /* 0x100a4a300 */
    *(uint64_t *)(frame + 0xc20018d4) = (v9_a300 < 0x6af60000 ? 1 : 0);  /* 0x100a4a314 */
    *(uint64_t *)(frame + 0xc20018c4) = 0x1;  /* 0x100a4a360 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x24e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4a370 */
    uint64_t t_a374 = sub_1001badf4(t_a294, 0xc2000000, t_9c80, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a4a374 */
    uint64_t v8_a3f8 = ((0x92a80000 & ~ 0xf93e5264bc680000) | (0xf93e5264bc680000 & ~ 0x92a80000) ^ 0xa6410000 | 0x49ae0000 != 0x2b410000 ? 1 : 0);  /* 0x100a4a3f8 */
    *(uint64_t *)(frame + 0xc20018b4) = v8_a3f8;  /* 0x100a4a3fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x24d0)) + v8_a3f8));  /* unresolved indirect jump */  /* 0x100a4a40c */
    /* 0x100a4a438: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc20019e4) = ((0xe36d8368 | ~ 0xc4f51f04) >> 0xc2000000 | 0xcfc70000 != 0xcfe30000 ? 1 : 0);  /* 0x100a4a45c */
    /* 0x100a4a494: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0xc20019d4) = ((0xb11a2010 >> 0xc2000000) madd 0x977b0000 > 0xb6400000 ? 1 : 0);  /* 0x100a4a4a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x25f0)) + ((0xb11a2010 >> 0xc2000000) madd 0x977b0000 > 0xb6400000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a4b8 */
    *(uint64_t *)(frame + 0xc1fff358) = t_a374;  /* 0x100a4a4c0 */
    _objc_release(*(uint64_t *)(0xd5ea0000 + 0x48));  /* 0x100a4a4cc */
    _objc_release(*(uint64_t *)(0xd5ea0000 + 0x40));  /* 0x100a4a4d4 */
    _objc_release(*(uint64_t *)(0xd5ea0000 + 0x38));  /* 0x100a4a4dc */
    _objc_release(*(uint64_t *)(0xd5ea0000 + 0x30));  /* 0x100a4a4e8 */
    _objc_release(*(uint64_t *)(0xd5ea0000 + 0x28));  /* 0x100a4a4f0 */
    _objc_release(*(uint64_t *)(0xd5ea0000 + 0x20));  /* 0x100a4a4f8 */
    *(uint64_t *)(frame + 0xc20005b4) = ((0xc3bc84c0 / 0xb597b420) ^ 0x16800000 + 0x9bb50000 + (0xc3bc84c0 / 0xb597b420) & ~ 0x16800000 != 0x6b530000 ? 1 : 0);  /* 0x100a4a560 */
    uint64_t v8_a568 = *(uint64_t *)((*(uint64_t *)(frame + 0x184000400)) + ((0xc3bc84c0 / 0xb597b420) ^ 0x16800000 + 0x9bb50000 + (0xc3bc84c0 / 0xb597b420) & ~ 0x16800000 != 0x6b530000 ? 1 : 0));  /* 0x100a4a568 */
    goto *(v8_a568);  /* unresolved indirect jump */  /* 0x100a4a570 */
L_100a4a574:;
    /* 0x100a4a5b4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2001a44) = ((0xb79d6cc6 / 0x15fb1a75) + (0xb79d6cc6 / 0x15fb1a75) & 0x5f8d0000 - 0x5f8d0000 >> 0xc2000000 != 0x23870000 ? 1 : 0);  /* 0x100a4a5cc */
    uint64_t v15_a618 = 0x17070000 & ~ (0x413670f6 / 0xcf10e290) + 0x5c740000 | 0x35770000 madd (0x413670f6 / 0xcf10e290) + 0x5c740000 & 0x35770000;  /* 0x100a4a618 */
    uint64_t v14_a61c = (0x413670f6 / 0xcf10e290) + 0x5c740000 | 0x35770000 madd (0x413670f6 / 0xcf10e290) + 0x5c740000 & 0x35770000 & ~ 0x17070000;  /* 0x100a4a61c */
    *(uint64_t *)(frame + 0xc2001a34) = ((v14_a61c - v15_a618) != 0xb5430000 ? 1 : 0);  /* 0x100a4a62c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2650)) + ((v14_a61c - v15_a618) != 0xb5430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a63c */
    *(uint64_t *)(frame + 0xc2001a24) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100a4a648 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2640)) + (0 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a658 */
    /* 0x100a4a6b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2000f94) = ((0x64800000 >> 0xc2000000) > 0x8cec0000 ? 1 : 0);  /* 0x100a4a6d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1bb0)) + ((0x64800000 >> 0xc2000000) > 0x8cec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a6e0 */
    *(uint64_t *)(frame + 0xc2000f84) = ((0xb4fb0000 & ~ 0x1dfca508d062bdc5) & ~ (0x1dfca508d062bdc5 & ~ 0xb4fb0000) == 0x941c0000 ? 1 : 0);  /* 0x100a4a730 */
    uint64_t v10_a738 = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1ba0)) + ((0xb4fb0000 & ~ 0x1dfca508d062bdc5) & ~ (0x1dfca508d062bdc5 & ~ 0xb4fb0000) == 0x941c0000 ? 1 : 0));  /* 0x100a4a738 */
    goto *(v10_a738);  /* unresolved indirect jump */  /* 0x100a4a740 */
    *(uint64_t *)(frame + 0xc2000f64) = 0x1;  /* 0x100a4a798 */
    uint64_t v15_a7dc = (0xe08c0000 & ~ (0x45ac0c62 & ~ 0x43e2ee56) ^ 0x500000 * 0x42040000) | (0x45ac0c62 & ~ 0x43e2ee56) ^ 0x500000 * 0x42040000 & ~ 0xe08c0000;  /* 0x100a4a7dc */
    *(uint64_t *)(frame + 0xc2000f54) = (v15_a7dc != 0xd20c0000 ? 1 : 0);  /* 0x100a4a7e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1b70)) + (v15_a7dc != 0xd20c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4a7f8 */
    uint64_t t_a804 = sub_100a136f4(0x192100000, 0xc2000000, t_9c80, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a4a804 */
    uint64_t t_a80c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a804);  /* 0x100a4a80c */
    *(uint64_t *)(0x34240000) = t_a80c;  /* 0x100a4a814 */
    uint64_t t_a824 = sub_100a136f4(0x192100000, 0xc2000000, t_9c80, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a4a824 */
    uint64_t t_a82c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a824);  /* 0x100a4a82c */
    /* 0x100a4a864: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000f14) = ((0xbfabcdf8 & ~ 0x1bab4058) | 0xa6ae0000 >> 0xc2000000 + 0x231a0000 > 0x29150000 ? 1 : 0);  /* 0x100a4a888 */
    uint64_t v9_a890 = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1b30)) + ((0xbfabcdf8 & ~ 0x1bab4058) | 0xa6ae0000 >> 0xc2000000 + 0x231a0000 > 0x29150000 ? 1 : 0));  /* 0x100a4a890 */
    goto *(v9_a890);  /* unresolved indirect jump */  /* 0x100a4a89c */
    *(uint64_t *)(frame + 0xc2000f04) = 0;  /* 0x100a4a8a4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x194f0000 + 0x1b20)));  /* unresolved indirect jump */  /* 0x100a4a8b4 */
    *(uint64_t *)(frame + 0xc2000f04) = 0;  /* 0x100a4a8bc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x194f0000 + 0x1b20)));  /* unresolved indirect jump */  /* 0x100a4a8cc */
    *(uint64_t *)(frame + 0xc2001a14) = ((0xf323ae3f2e150000 & ~ 0x4f010000) << 0xc2000000 - 0xf323ae3f61140000 < 0x54360000 ? 1 : 0);  /* 0x100a4a958 */
    uint64_t v8_a960 = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2630)) + ((0xf323ae3f2e150000 & ~ 0x4f010000) << 0xc2000000 - 0xf323ae3f61140000 < 0x54360000 ? 1 : 0));  /* 0x100a4a960 */
    goto *(v8_a960);  /* unresolved indirect jump */  /* 0x100a4a968 */
    *(uint64_t *)(frame + 0xc1fff358) = t_a82c;  /* 0x100a4a970 */
    goto L_100a499f8;  /* 0x100a4a974 */
L_100a4a978:;
    *(uint64_t *)(frame + 0xc1fff358) = t_a82c;  /* 0x100a4a978 */
    *(uint64_t *)(frame + 0xc2000a24) = 0x1;  /* 0x100a4a9dc */
    *(uint64_t *)(frame + 0xc2000a14) = 0x0;  /* 0x100a4aa3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000860)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4aa4c */
    uint64_t v9_aa88 = (0xdad30000 & ~ (0x4da754bc / 0x504a8428) | 0xcdfb0000 + 0x16260000) & ~ (0x4da754bc / 0x504a8428) | 0xcdfb0000 + 0x16260000 & ~ 0xdad30000;  /* 0x100a4aa88 */
    *(uint64_t *)(frame + 0xc2000e24) = (v9_aa88 == 0xc42e0000 ? 1 : 0);  /* 0x100a4aa9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1a40)) + (v9_aa88 == 0xc42e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4aaac */
    uint64_t v12_ab08 = (0xebf1fd61 & ~ 0x69de0676) - (0x69de0676 & ~ 0xebf1fd61) ^ 0x9cd90000 & ~ 0x33b90000 << 0xc2000000 - (0xebf1fd61 & ~ 0x69de0676) - (0x69de0676 & ~ 0xebf1fd61) ^ 0x9cd90000 ^ 0x33b90000;  /* 0x100a4ab08 */
    *(uint64_t *)(frame + 0xc2000e04) = (v12_ab08 > 0x60f30000 ? 1 : 0);  /* 0x100a4ab1c */
    uint64_t v16_ab68 = (0x53f20000 & ~ (0x834edf4b & ~ 0x3098c346) & 0xf4090000) | (0x834edf4b & ~ 0x3098c346) & 0xf4090000 & ~ 0x53f20000 ^ (0x53f20000 & ~ 0x7f20000) | (0x7f20000 & ~ 0x53f20000);  /* 0x100a4ab68 */
    uint64_t v17_ab80 = (v16_ab68 | ~ (0x834edf4b & ~ 0x3098c346) & 0xf4090000 | ~ 0x7f20000) | ~ 0x85fd0000 * (v16_ab68 | ~ (0x834edf4b & ~ 0x3098c346) & 0xf4090000 | ~ 0x7f20000) & ~ 0x85fd0000;  /* 0x100a4ab80 */
    uint64_t v16_ab8c = (v16_ab68 | ~ (0x834edf4b & ~ 0x3098c346) & 0xf4090000 | ~ 0x7f20000) | 0x85fd0000 madd (v16_ab68 | ~ (0x834edf4b & ~ 0x3098c346) & 0xf4090000 | ~ 0x7f20000) & 0x85fd0000;  /* 0x100a4ab8c */
    *(uint64_t *)(frame + 0xc2000df4) = (v16_ab8c < 0x32680000 ? 1 : 0);  /* 0x100a4ab98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1a10)) + (v16_ab8c < 0x32680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4aba8 */
    uint64_t t_abb4 = sub_100a136f4(t_a80c + 0xc2000000, 0xc2000000, 0x7f20000 & ~ 0x53f20000, *(uint64_t *)(frame + 0xc1fff2e0), 0xc2000000, 0x101d0d7f8);  /* 0x100a4abb4 */
    uint64_t t_abbc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_abb4);  /* 0x100a4abbc */
    /* 0x100a4ac0c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2000de4) = ((0xf7e2c7d2 >> 0xc2000000) > 0xdbcb0000 ? 1 : 0);  /* 0x100a4ac24 */
    /* 0x100a4ac58: umull x16, w15, w13 */
    uint64_t v16_ac80 = (0x5cef0000 & ~ (0x6bca8d77 >> 0xc2000000) + (0x6bca8d77 >> 0xc2000000 - 0x237733b33)) | (0x6bca8d77 >> 0xc2000000) + (0x6bca8d77 >> 0xc2000000 - 0x237733b33) >> 0xc2000000 & ~ 0x5cef0000;  /* 0x100a4ac80 */
    uint64_t v15_ac90 = (v16_ac80 ^ (0x5cef0000 & ~ 0xced00000) | (0xced00000 & ~ 0x5cef0000)) | ~ (0xced00000 | ~ (0x6bca8d77 >> 0xc2000000) + (0x6bca8d77 >> 0xc2000000 - 0x237733b33));  /* 0x100a4ac90 */
    *(uint64_t *)(frame + 0xc2000dd4) = (v15_ac90 < 0xd400000 ? 1 : 0);  /* 0x100a4ac9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x19f0)) + (v15_ac90 < 0xd400000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4acac */
    *(uint64_t *)(frame + 0xc1fff2e8) = *(uint64_t *)(0x194f0000 + 0x19f0);  /* 0x100a4acb0 */
    *(uint64_t *)(frame + 0xc1fff300) = 0x57330000;  /* 0x100a4acb4 */
    *(uint64_t *)(frame + 0xc1fff308) = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x19f0)) + (v15_ac90 < 0xd400000 ? 1 : 0));  /* 0x100a4acb4 */
    *(uint64_t *)(frame + 0xc1fff2f8) = 0xd400000;  /* 0x100a4acb8 */
    *(uint64_t *)(frame + 0xc1fff318) = 0xf4e80000;  /* 0x100a4acbc */
    *(uint64_t *)(0x4190000 + 0xa5c) = 0;  /* 0x100a4accc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x4190000 + 0xa60)));  /* unresolved indirect jump */  /* 0x100a4acdc */
L_100a4ace0:;
    _objc_release(0xd400000);  /* 0x100a4ace4 */
    *(uint64_t *)(frame + 0xc2000704) = 0xc2000000;  /* 0x100a4acfc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1320)) + 0x8));  /* unresolved indirect jump */  /* 0x100a4ad0c */
    uint64_t t_ad14 = sub_100afc3bc(frame + 0x183fff230, 0x5cef0000 & ~ 0xced00000, 0xced00000 & ~ 0x5cef0000, t_abbc, 0xc2000000, 0x101d0d7f8);  /* 0x100a4ad14 */
    /* 0x100a4ad4c: umull x8, w8, w9 */
    uint64_t t_ad68 = sub_100afc3bc(frame + 0x183fff230, 0x5cef0000 & ~ 0xced00000, 0xced00000 & ~ 0x5cef0000, t_abbc, 0xc2000000, 0x101d0d7f8);  /* 0x100a4ad68 */
    *(uint64_t *)(frame + 0xc2001954) = ((0xa7d9ac9f | ~ 0x74260000 + 0xf4750000) >> 0xc2000000 > 0x8f090000 ? 1 : 0);  /* 0x100a4ad6c */
    uint64_t v8_ad74 = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2570)) + ((0xa7d9ac9f | ~ 0x74260000 + 0xf4750000) >> 0xc2000000 > 0x8f090000 ? 1 : 0));  /* 0x100a4ad74 */
    goto *(v8_ad74);  /* unresolved indirect jump */  /* 0x100a4ad7c */
    *(uint64_t *)(frame + 0xc2001934) = 0x0;  /* 0x100a4addc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2550)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4adec */
    *(uint64_t *)(frame + 0xc2000aa4) = 0x1;  /* 0x100a4ae60 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x16c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4ae74 */
    _objc_release(0x74260000);  /* 0x100a4ae7c */
    _objc_release(t_a80c);  /* 0x100a4ae84 */
    _objc_release(0x4190000);  /* 0x100a4ae8c */
    _objc_release(0x74260000);  /* 0x100a4aed8 */
    _objc_release(t_a80c);  /* 0x100a4aee0 */
    _objc_release(0x4190000);  /* 0x100a4aee8 */
    *(uint64_t *)(frame + 0xc2000a94) = ((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0);  /* 0x100a4aeec */
    uint64_t v8_aef4 = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x16b0)) + ((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0));  /* 0x100a4aef4 */
    goto *(v8_aef4);  /* unresolved indirect jump */  /* 0x100a4aefc */
    *(uint64_t *)(((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0) + 0x8) = 0;  /* 0x100a4af00 */
    *(uint64_t *)(((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0) + 0x8) = 0;  /* 0x100a4af50 */
    *(uint64_t *)(frame + 0xc2000e54) = ((0x22410000 | v8_aef4) madd (0x22410000 & v8_aef4) > 0x1c5b0000 ? 1 : 0);  /* 0x100a4af54 */
    uint64_t v9_af5c = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1a70)) + ((0x22410000 | v8_aef4) madd (0x22410000 & v8_aef4) > 0x1c5b0000 ? 1 : 0));  /* 0x100a4af5c */
    goto *(v9_af5c);  /* unresolved indirect jump */  /* 0x100a4af64 */
    *(uint64_t *)(frame + 0xc1fff318) = 0;  /* 0x100a4af68 */
    *(uint64_t *)(frame + 0xc2000e34) = 0xc2000000;  /* 0x100a4af78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1a50)) + 0x8));  /* unresolved indirect jump */  /* 0x100a4af88 */
    *(uint64_t *)(frame + 0xc2002874) = 0x1;  /* 0x100a4afe0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3490)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4aff0 */
    *(uint64_t *)(frame + 0xc2002c14) = 0x1;  /* 0x100a4b03c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3830)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4b04c */
    *(uint64_t *)(frame + 0xc20019a4) = 0x1;  /* 0x100a4b098 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x25c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4b0a8 */
    *(uint64_t *)(frame + 0xc2001984) = 0xc2000000;  /* 0x100a4b0c0 */
    *(uint64_t *)(frame + 0xc2001974) = 0x0;  /* 0x100a4b118 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2590)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4b128 */
    id r_b130 = [((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0) UTF8String:0xced00000 & ~ 0x5cef0000];  /* 0x100a4b130 */
    /* 0x100a4b164: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2001964) = ((0x67787ee5 / 0x1a99f806) >> 0xc2000000 == 0x7a0a0000 ? 1 : 0);  /* 0x100a4b17c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x2580)) + ((0x67787ee5 / 0x1a99f806) >> 0xc2000000 == 0x7a0a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b18c */
    *(uint64_t *)(frame + 0xc1fff358) = r_b130;  /* 0x100a4b190 */
    uint64_t v13_b1f8 = (0x16eb1245 | ~ 0xe116e27a) - 0xe37d0000 & 0xffec0000 | (0x16eb1245 | ~ 0xe116e27a) - 0xe37d0000 & ~ 0xffec0000 ^ 0x2020000;  /* 0x100a4b1f8 */
    uint64_t v12_b204 = (0x16eb1245 | ~ 0xe116e27a) - 0xe37d0000 & 0xffec0000 | (0x16eb1245 | ~ 0xe116e27a) - 0xe37d0000 & ~ 0xffec0000 ^ 0xac4d0000;  /* 0x100a4b204 */
    *(uint64_t *)(frame + 0xc2000ff4) = ((v12_b204 & 0xfdb10000) | (v13_b1f8 & ~ 0xfdb10000) ^ 0x7eff0000 | ~ (v12_b204 | ~ 0x834e0000) < 0xb7730000 ? 1 : 0);  /* 0x100a4b248 */
    *(uint64_t *)(frame + 0xc2000fe4) = 0x0;  /* 0x100a4b290 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000e30)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4b2a0 */
    _objc_release(0xb5930000);  /* 0x100a4b2a8 */
    _objc_release(*(uint64_t *)(frame + 0x183fff278));  /* 0x100a4b2b0 */
    uint64_t v9_b2c8 = (0x2e18998f / 0x3e6ddec3) & ((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0);  /* 0x100a4b2c8 */
    uint64_t v8_b2d0 = (0x2e18998f / 0x3e6ddec3) & ~ ((0xa7780000 | ~ 0xaddfdbe7 + 0xaddfdbe7) + 0xc2000000 | 0xc2000000 - 0x4cb60000 < 0x7d0f0000 ? 1 : 0);  /* 0x100a4b2d0 */
    _objc_release(0xb5930000);  /* 0x100a4b314 */
    _objc_release(*(uint64_t *)(frame + 0x183fff278));  /* 0x100a4b31c */
    *(uint64_t *)(frame + 0xc2000af4) = ((v9_b2c8 & ~ v8_b2d0) | 0xfef50000 madd (v9_b2c8 & ~ v8_b2d0) & 0xfef50000 & 0xfb4b0000 > 0x8d760000 ? 1 : 0);  /* 0x100a4b324 */
    uint64_t v8_b32c = *(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1710)) + ((v9_b2c8 & ~ v8_b2d0) | 0xfef50000 madd (v9_b2c8 & ~ v8_b2d0) & 0xfef50000 & 0xfb4b0000 > 0x8d760000 ? 1 : 0));  /* 0x100a4b32c */
    goto *(v8_b32c);  /* unresolved indirect jump */  /* 0x100a4b334 */
    uint64_t v8_b3a4 = (0x34210000 | ~ 0x6468ef5ff7ef7c80 + 0x6468ef5ff7ef7c80) + 0xc2000000 & 0x212a0000 + (0x34210000 | ~ 0x6468ef5ff7ef7c80 + 0x6468ef5ff7ef7c80) + 0xc2000000 | 0x212a0000;  /* 0x100a4b3a4 */
    *(uint64_t *)(frame + 0xc2000ad4) = (v8_b3a4 > 0x8a7c0000 ? 1 : 0);  /* 0x100a4b3b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x16f0)) + (v8_b3a4 > 0x8a7c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b3c8 */
    _objc_release(0x4cb60000);  /* 0x100a4b3d0 */
    _objc_release(*(uint64_t *)(frame + 0x183fff268));  /* 0x100a4b3d8 */
    _objc_release(*(uint64_t *)(frame + 0x183fff260));  /* 0x100a4b3e0 */
    _objc_release(*(uint64_t *)(frame + 0x183fff258));  /* 0x100a4b3e8 */
    _objc_release(*(uint64_t *)(frame + 0x183fff250));  /* 0x100a4b3f0 */
    /* 0x100a4b410: umull x8, w8, w9 */
    uint64_t v9_b424 = (0x7249c93f / 0x3daf4838) >> 0xc2000000 | 0x11a30000 & ~ (0x7249c93f / 0x3daf4838) >> 0xc2000000 & 0x11a30000 & 0x48c90000;  /* 0x100a4b424 */
    uint64_t v8_b42c = (0x7249c93f / 0x3daf4838) >> 0xc2000000 | 0x11a30000 & ~ (0x7249c93f / 0x3daf4838) >> 0xc2000000 & 0x11a30000 | ~ 0x48c90000;  /* 0x100a4b42c */
    _objc_release(0x4cb60000);  /* 0x100a4b448 */
    _objc_release(*(uint64_t *)(frame + 0x183fff268));  /* 0x100a4b450 */
    _objc_release(*(uint64_t *)(frame + 0x183fff260));  /* 0x100a4b458 */
    _objc_release(*(uint64_t *)(frame + 0x183fff258));  /* 0x100a4b460 */
    _objc_release(*(uint64_t *)(frame + 0x183fff250));  /* 0x100a4b468 */
    *(uint64_t *)(frame + 0xc2000ac4) = ((v8_b42c & ~ v9_b424) < 0x6bad0000 ? 1 : 0);  /* 0x100a4b470 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x16e0)) + ((v8_b42c & ~ v9_b424) < 0x6bad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b480 */
    _objc_retain(0);  /* 0x100a4b484 */
    _objc_retain(0);  /* 0x100a4b4c0 */
    *(uint64_t *)(frame + 0xc2002d04) = ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0);  /* 0x100a4b4c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3920)) + ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b4d4 */
    *(uint64_t *)(frame + 0xc1fff2d0) = 0;  /* 0x100a4b4dc */
    *(uint64_t *)(frame + 0xc2002cf4) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100a4b4e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3910)) + (0 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b4f8 */
    uint64_t v9_b570 = ((0x55290000 & ~ 0x32080000) | (0x32080000 & ~ 0x55290000) ^ 0xd00a0000 | ~ (0x32080000 | ~ 0x85230000) < 0x88aa0000 ? 1 : 0);  /* 0x100a4b570 */
    *(uint64_t *)(frame + 0xc2002ce4) = v9_b570;  /* 0x100a4b574 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3900)) + v9_b570));  /* unresolved indirect jump */  /* 0x100a4b584 */
    *(uint64_t *)(frame + 0xc20024a4) = ((0xa2ca0000 | ~ (0x5982d0 | ~ 0xbbdbf3f2)) & 0xa3ca0000 < 0x65370000 ? 1 : 0);  /* 0x100a4b5d4 */
    *(uint64_t *)(frame + 0xc2002494) = 0x0;  /* 0x100a4b620 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x30b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4b630 */
    *(uint64_t *)(frame + 0xc2000b54) = 0x0;  /* 0x100a4b6b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x1770)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4b6d0 */
    /* 0x100a4b6fc: umull x10, w10, w11 */
    uint64_t v10_b740 = ((0x10c205ac >> 0xc2000000) | 0xd24a0000 | 0xadea0000 madd (0x10c205ac >> 0xc2000000) | 0xd24a0000 & 0xadea0000 != 0x5e450000 ? 1 : 0);  /* 0x100a4b740 */
    *(uint64_t *)(frame + 0xc2003224) = v10_b740;  /* 0x100a4b744 */
    /* 0x100a4b7a8: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xc2003214) = ((0xceaf0000000000 >> 0xc2000000) > 0xb8180000 ? 1 : 0);  /* 0x100a4b7b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x194f0000 + 0x3e30)) + ((0xceaf0000000000 >> 0xc2000000) > 0xb8180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b7c8 */
    *(uint64_t *)(frame + 0xc1fff358) = 0x801044d8;  /* 0x100a4b7d0 */
    *(uint64_t *)(frame + 0xc2000804) = 0x0;  /* 0x100a4b830 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000650)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4b840 */
    _objc_release(0xa2750000);  /* 0x100a4b848 */
    _objc_release(0xa2750000);  /* 0x100a4b8b4 */
    *(uint64_t *)(frame + 0xc2001a64) = ((0x3f6115d807210000 | ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0)) == 0x71c0000 ? 1 : 0);  /* 0x100a4b8b8 */
    uint64_t v8_b8c0 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840018b0)) + ((0x3f6115d807210000 | ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0)) == 0x71c0000 ? 1 : 0));  /* 0x100a4b8c0 */
    goto *(v8_b8c0);  /* unresolved indirect jump */  /* 0x100a4b8c8 */
    [0x1c3931000 length:0xced00000 & ~ 0x5cef0000];  /* 0x100a4b8d8 */
    goto L_100a4a574;  /* 0x100a4b8e8 */
L_100a4b8ec:;
    uint64_t t_b904 = sub_100ac9804(t_631c, 0x1c38dd000, t_a80c, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4b904 */
    /* 0x100a4b94c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2000b04) = ((0x5bf7fffd9ae0000 >> 0xc2000000) == 0x21590000 ? 1 : 0);  /* 0x100a4b964 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000950)) + ((0x5bf7fffd9ae0000 >> 0xc2000000) == 0x21590000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4b97c */
    _objc_release(((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0));  /* 0x100a4b984 */
    /* 0x100a4b9b0: umull x8, w8, w9 */
    uint64_t v8_b9c8 = (0x1c38dd000 & ~ (0x9d51f894 & ~ 0xe9af0de5 + 0x1c3931000) >> 0xc2000000) | (0x9d51f894 & ~ 0xe9af0de5 + 0x1c3931000) >> 0xc2000000 & ~ 0x1c38dd000;  /* 0x100a4b9c8 */
    _objc_release(((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0));  /* 0x100a4b9e8 */
    *(uint64_t *)(frame + 0xc2002db4) = ((v8_b9c8 ^ (0x1c38dd000 & ~ 0x37f40000) | (0x37f40000 & ~ 0x1c38dd000)) != 0x281d0000 ? 1 : 0);  /* 0x100a4b9ec */
    uint64_t v8_b9f4 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002c00)) + ((v8_b9c8 ^ (0x1c38dd000 & ~ 0x37f40000) | (0x37f40000 & ~ 0x1c38dd000)) != 0x281d0000 ? 1 : 0));  /* 0x100a4b9f4 */
    goto *(v8_b9f4);  /* unresolved indirect jump */  /* 0x100a4b9fc */
    _objc_release(0xe4880000);  /* 0x100a4ba04 */
    /* 0x100a4ba54: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2002d84) = ((0x99e30000 & ~ (0x69448d9798b70000 >> 0xc2000000)) ^ 0x2f220000 > 0xf2220000 ? 1 : 0);  /* 0x100a4ba84 */
    /* 0x100a4bad4: umull x15, w15, w12 */
    uint64_t v15_baf0 = (0xb2ae0000 & ~ (0x7acc6ca5041dceec >> 0xc2000000) >> 0xc2000000) | (0x7acc6ca5041dceec >> 0xc2000000) >> 0xc2000000 & ~ 0xb2ae0000;  /* 0x100a4baf0 */
    uint64_t v15_bb00 = (v15_baf0 ^ (0xb2ae0000 & ~ 0x62fc0000) | (0x62fc0000 & ~ 0xb2ae0000)) | ~ (0x7acc6ca5041dceec >> 0xc2000000) >> 0xc2000000 | ~ 0x62fc0000;  /* 0x100a4bb00 */
    *(uint64_t *)(frame + 0xc2002d74) = ((v15_bb00 | 0x1b2e0000) < 0x57e80000 ? 1 : 0);  /* 0x100a4bb10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002bc0)) + ((v15_bb00 | 0x1b2e0000) < 0x57e80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bb20 */
    *(uint64_t *)(frame + 0xc1fff358) = 0xb2ae0000 & ~ 0x62fc0000;  /* 0x100a4bb2c */
    goto L_100a4ace0;  /* 0x100a4bb30 */
L_100a4bb34:;
    _objc_release(((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0));  /* 0x100a4bb38 */
    _objc_release(((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0));  /* 0x100a4bb88 */
    *(uint64_t *)(frame + 0xc2002f74) = 0x0;  /* 0x100a4bb8c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002dc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4bb9c */
    /* 0x100a4bbd4: umull x9, w9, w10 */
    uint64_t v9_bbe8 = ((0xab1afe4d | ~ 0xad804814) - (*(uint64_t *)((*(uint64_t *)(frame + 0x184002dc0)) + 0x0)) + 0x8f180000 >> 0xc2000000 != 0x24860000 ? 1 : 0);  /* 0x100a4bbe8 */
    *(uint64_t *)(frame + 0xc2001874) = v9_bbe8;  /* 0x100a4bbec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840016c0)) + v9_bbe8));  /* unresolved indirect jump */  /* 0x100a4bbfc */
    *(uint64_t *)(frame + 0xc2001854) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100a4bc08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840016a0)) + (0 == 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bc18 */
    [0 count:t_a80c];  /* 0x100a4bc28 */
    *(uint64_t *)(frame + 0xc2002cb4) = 0x0;  /* 0x100a4bc94 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002b00)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4bca4 */
    /* 0x100a4bce8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2002ca4) = ((0x6e7119ffb560000 >> 0xc2000000) > 0x3f9f0000 ? 1 : 0);  /* 0x100a4bd00 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002af0)) + ((0x6e7119ffb560000 >> 0xc2000000) > 0x3f9f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bd10 */
    *(uint64_t *)(frame + 0xc2002c84) = (0 > 0xc2000000 ? 1 : 0);  /* 0x100a4bd20 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002ad0)) + (0 > 0xc2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bd30 */
    *(uint64_t *)(frame + 0xc2002c54) = ((0xbecab456 / 0x1d75aea7) madd 0xeb0b0000 > 0x575b0000 ? 1 : 0);  /* 0x100a4bd6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002aa0)) + ((0xbecab456 / 0x1d75aea7) madd 0xeb0b0000 > 0x575b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bd7c */
    *(uint64_t *)(frame + 0xc2002c44) = 0;  /* 0x100a4bd88 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x184002a90)));  /* unresolved indirect jump */  /* 0x100a4bd98 */
    *(uint64_t *)(frame + 0xc2002c24) = ((0xfb8dd496 & ~ 0xe49b7b79 - 0xfb8dd496 + 0x1176eafef) - 0xd87f0000 != 0x84c90000 ? 1 : 0);  /* 0x100a4bde8 */
    uint64_t v8_bdf0 = *(uint64_t *)((*(uint64_t *)(frame + 0x184002a70)) + ((0xfb8dd496 & ~ 0xe49b7b79 - 0xfb8dd496 + 0x1176eafef) - 0xd87f0000 != 0x84c90000 ? 1 : 0));  /* 0x100a4bdf0 */
    goto *(v8_bdf0);  /* unresolved indirect jump */  /* 0x100a4bdf8 */
    uint64_t v8_be40 = (0x32610000 & ~ (0xbafa048b / 0x2dd03fc4)) | (0xbafa048b / 0x2dd03fc4) & ~ 0x32610000 & ~ (0x32610000 & ~ (0xbafa048b / 0x2dd03fc4)) | (0xbafa048b / 0x2dd03fc4) & ~ 0x32610000 ^ 0x87e0000;  /* 0x100a4be40 */
    *(uint64_t *)(frame + 0xc2001a74) = ((v8_be40 | 0xf73d0000) madd (v8_be40 & 0xf73d0000) < 0xd9cb0000 ? 1 : 0);  /* 0x100a4be74 */
    uint64_t v8_be7c = *(uint64_t *)((*(uint64_t *)(frame + 0x1840018c0)) + ((v8_be40 | 0xf73d0000) madd (v8_be40 & 0xf73d0000) < 0xd9cb0000 ? 1 : 0));  /* 0x100a4be7c */
    goto *(v8_be7c);  /* unresolved indirect jump */  /* 0x100a4be8c */
    *(uint64_t *)(frame + 0xc1fff358) = 0x4008000000000219;  /* 0x100a4be90 */
    goto L_100a426b4;  /* 0x100a4be94 */
L_100a4be98:;
    _objc_release(frame + 0x183fff230);  /* 0x100a4be9c */
    /* 0x100a4bed8: umull x8, w8, w9 */
    uint64_t v8_bedc = (t_a80c + 0xed50000 + 0x185096da0) + (0x4af60000 | ~ (t_a80c + 0xed50000 + 0x185096da0)) + 0xc2000000 >> 0xc2000000 >> 0xc2000000;  /* 0x100a4bedc */
    _objc_release(frame + 0x183fff230);  /* 0x100a4bef4 */
    *(uint64_t *)(frame + 0xc2001d14) = (v8_bedc < 0xd92e0000 ? 1 : 0);  /* 0x100a4bef8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001b60)) + (v8_bedc < 0xd92e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bf08 */
    /* 0x100a4bf48: umull x11, w11, w12 */
    uint64_t v11_bf64 = (0xb2d82532 & ~ 0xfb66b89b) - (0xfb66b89b & ~ 0xb2d82532) >> 0xc2000000 | 0xac0000 & ~ (0xb2d82532 & ~ 0xfb66b89b) - (0xfb66b89b & ~ 0xb2d82532) >> 0xc2000000 & ~ 0xac0000;  /* 0x100a4bf64 */
    *(uint64_t *)(frame + 0xc2001cf4) = ((v11_bf64 * 0xecf50000) == 0xd3b10000 ? 1 : 0);  /* 0x100a4bf84 */
    uint64_t v15_bfc4 = (0x5001e0bd & ~ 0xf1bde0bd) | ~ 0xb33c0000 & (0x5001e0bd & ~ 0xf1bde0bd) | 0xb33c0000 & ~ 0x35450000 * (0x35450000 & ~ (0x5001e0bd & ~ 0xf1bde0bd) | ~ 0xb33c0000 & (0x5001e0bd & ~ 0xf1bde0bd) | 0xb33c0000);  /* 0x100a4bfc4 */
    uint64_t v14_bfd0 = (0x5001e0bd & ~ 0xf1bde0bd) | ~ 0xb33c0000 & (0x5001e0bd & ~ 0xf1bde0bd) | 0xb33c0000 | 0x35450000 madd (0x5001e0bd & ~ 0xf1bde0bd) | ~ 0xb33c0000 & (0x5001e0bd & ~ 0xf1bde0bd) | 0xb33c0000 & 0x35450000;  /* 0x100a4bfd0 */
    *(uint64_t *)(frame + 0xc2001ce4) = (v14_bfd0 < 0x25ea0000 ? 1 : 0);  /* 0x100a4bfdc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001b30)) + (v14_bfd0 < 0x25ea0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4bfec */
    *(uint64_t *)(frame + 0xc2001be4) = ((0x460e0000 & ~ 0xa329b38009c3764a) | (0xa329b38009c3764a & ~ 0x460e0000) ^ 0xd22a0000 > 0x6b510000 ? 1 : 0);  /* 0x100a4c058 */
    uint64_t v8_c060 = *(uint64_t *)((*(uint64_t *)(frame + 0x184001a30)) + ((0x460e0000 & ~ 0xa329b38009c3764a) | (0xa329b38009c3764a & ~ 0x460e0000) ^ 0xd22a0000 > 0x6b510000 ? 1 : 0));  /* 0x100a4c060 */
    goto *(v8_c060);  /* unresolved indirect jump */  /* 0x100a4c06c */
    _objc_release(0xed50000);  /* 0x100a4c074 */
    _objc_release(0xed50000);  /* 0x100a4c0ac */
    *(uint64_t *)(frame + 0xc2001bd4) = 0x1;  /* 0x100a4c0b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001a20)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4c0c0 */
    *(uint64_t *)(frame + 0xc2001bb4) = 0x0;  /* 0x100a4c128 */
    uint64_t v15_c198 = (0xd0900000 & ~ 0xf108899d7b60000) | (0xf108899d7b60000 & ~ 0xd0900000) ^ (0xd0900000 & ~ 0x25e00000) | (0x25e00000 & ~ 0xd0900000);  /* 0x100a4c198 */
    *(uint64_t *)(frame + 0xc2001ba4) = ((v15_c198 | ~ (0xf108899d7b60000 | ~ 0x25e00000)) * 0x29c20000 > 0x16e40000 ? 1 : 0);  /* 0x100a4c1b0 */
    uint64_t v15_c1b8 = *(uint64_t *)((*(uint64_t *)(frame + 0x1840019f0)) + ((v15_c198 | ~ (0xf108899d7b60000 | ~ 0x25e00000)) * 0x29c20000 > 0x16e40000 ? 1 : 0));  /* 0x100a4c1b8 */
    goto *(v15_c1b8);  /* unresolved indirect jump */  /* 0x100a4c1c0 */
    uint64_t t_c1cc = sub_100a136f4(t_a80c + 0xd0900000, 0xc2000000, t_a80c, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4c1cc */
    uint64_t t_c1d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c1cc);  /* 0x100a4c1d4 */
    *(uint64_t *)(frame + 0xc1fff340) = t_c1d4;  /* 0x100a4c1d8 */
    uint64_t v9_c224 = (0x486a0000 & ~ 0x3c02daf6) | (0x3c02daf6 & ~ 0x486a0000) ^ (0x486a0000 & ~ 0x2fb58725) | (0x2fb58725 & ~ 0x486a0000) | ~ (0x3c02daf6 | ~ 0x2fb58725);  /* 0x100a4c224 */
    /* 0x100a4c23c: umull x9, w9, w10 */
    uint64_t v9_c264 = ((v9_c224 - 0xf7130000) >> 0xc2000000 | 0xc2000000 & ~ (v9_c224 - 0xf7130000) >> 0xc2000000 ^ 0xe0680000 == 0xbb960000 ? 1 : 0);  /* 0x100a4c264 */
    *(uint64_t *)(frame + 0xc2000d34) = v9_c264;  /* 0x100a4c268 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000b80)) + v9_c264));  /* unresolved indirect jump */  /* 0x100a4c278 */
    *(uint64_t *)(frame + 0xc2000d24) = 0x0;  /* 0x100a4c2d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184000b70)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4c2e4 */
    *(uint64_t *)((v8_bedc < 0xd92e0000 ? 1 : 0) + 0x10) = t_c1d4;  /* 0x100a4c2ec */
    /* 0x100a4c330: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc2000cf4) = ((0x6ffe6365 >> 0xc2000000) >> 0xc2000000 != 0x67df0000 ? 1 : 0);  /* 0x100a4c348 */
    /* 0x100a4c384: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2000ce4) = ((0xd79ffffb & ~ 0x2a140000) | ~ 0xff9ffffb >> 0xc2000000 == 0xfb250000 ? 1 : 0);  /* 0x100a4c394 */
    uint64_t v14_c39c = *(uint64_t *)((*(uint64_t *)(frame + 0x184000b30)) + ((0xd79ffffb & ~ 0x2a140000) | ~ 0xff9ffffb >> 0xc2000000 == 0xfb250000 ? 1 : 0));  /* 0x100a4c39c */
    goto *(v14_c39c);  /* unresolved indirect jump */  /* 0x100a4c3a4 */
    uint64_t v13_c430 = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4c430 */
    *(uint64_t *)(0xc2000000 + 0xa4c) = ((0x108b7c04 & ~ 0x2ef04dab) - (0x2ef04dab & ~ 0x108b7c04) | 0xc2000000 + 0x24dc0000 ^ 0x160c0000 < 0x391b0000 ? 1 : 0);  /* 0x100a4c440 */
    uint64_t v9_c448 = *(uint64_t *)((*(uint64_t *)(0xc2000000 + 0xa50)) + ((0x108b7c04 & ~ 0x2ef04dab) - (0x2ef04dab & ~ 0x108b7c04) | 0xc2000000 + 0x24dc0000 ^ 0x160c0000 < 0x391b0000 ? 1 : 0));  /* 0x100a4c448 */
    goto *(v9_c448);  /* unresolved indirect jump */  /* 0x100a4c450 */
    *(uint64_t *)(frame + 0xc1fff328) = v13_c430 - 0xc2000000;  /* 0x100a4c454 */
    *(uint64_t *)(frame + 0xc1fff2d8) = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4c458 */
    *(uint64_t *)(frame + 0xc1fff340) = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4c45c */
    *(uint64_t *)(frame + 0xc1fff348) = v13_c430;  /* 0x100a4c45c */
    *(uint64_t *)(frame + 0xc1fff2f0) = (frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4c460 */
    *(uint64_t *)(0xc2000000 + 0xa2c) = 0;  /* 0x100a4c46c */
    goto *(*(uint64_t *)(*(uint64_t *)(0xc2000000 + 0xa30)));  /* unresolved indirect jump */  /* 0x100a4c47c */
    uint64_t t_c4b0 = (uint64_t)_objc_autoreleasePoolPush(t_c1d4, 0xc2000000, t_a80c);  /* 0x100a4c4b0 */
    uint64_t t_c4c8 = sub_100a13b44(*(uint64_t *)((*(uint64_t *)(frame + 0xc1fff338)) + 0x20), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)), t_a80c, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4c4c8 */
    _objc_retainAutoreleasedReturnValue(t_c4c8);  /* 0x100a4c4d0 */
    uint64_t v8_c508 = (0xdd9d3a86 | ~ 0x490b4363) | ~ (0x490b4363 | ~ 0xdd9d3a86) ^ 0xdb910000 + (0xdd9d3a86 | ~ 0x490b4363) | ~ (0x490b4363 | ~ 0xdd9d3a86) ^ 0xdb910000 ^ 0xdf360000;  /* 0x100a4c508 */
    uint64_t v20_c528 = ((v8_c508 - (0xdd9d3a86 | ~ 0x490b4363) | ~ (0x490b4363 | ~ 0xdd9d3a86) ^ 0xdb910000 & ~ 0xdf360000) & 0x6d1d0000 > 0x8c6d0000 ? 1 : 0);  /* 0x100a4c528 */
    uint64_t v23_c534 = (v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4c534 */
    uint64_t t_c55c = (uint64_t)_objc_autoreleasePoolPush(0, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)), t_a80c);  /* 0x100a4c55c */
    uint64_t t_c578 = sub_100a13b44(*(uint64_t *)((*(uint64_t *)(frame + 0xc1fff338)) + 0x20), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xea8)), t_a80c, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4c578 */
    _objc_retainAutoreleasedReturnValue(t_c578);  /* 0x100a4c580 */
    *(uint64_t *)(0xc2000000 + 0xa1c) = v20_c528;  /* 0x100a4c584 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc2000000 + 0xa20)) + v20_c528));  /* unresolved indirect jump */  /* 0x100a4c59c */
    *(uint64_t *)((0xdd9d3a86 | ~ 0x490b4363) | ~ (0x490b4363 | ~ 0xdd9d3a86) ^ 0xdb910000 ^ 0xdf360000 + 0x10) = ((0x8e50000 | ~ (0x9452bcce & ~ 0x51bed13c)) * 0xc14d0000 & 0xdabc0000 < 0xed930000 ? 1 : 0);  /* 0x100a4c5f0 */
    uint64_t v8_c5f8 = *(uint64_t *)((*(uint64_t *)((0xdd9d3a86 | ~ 0x490b4363) | ~ (0x490b4363 | ~ 0xdd9d3a86) ^ 0xdb910000 ^ 0xdf360000 + 0x14)) + ((0x8e50000 | ~ (0x9452bcce & ~ 0x51bed13c)) * 0xc14d0000 & 0xdabc0000 < 0xed930000 ? 1 : 0));  /* 0x100a4c5f8 */
    goto *(v8_c5f8);  /* unresolved indirect jump */  /* 0x100a4c600 */
    /* 0x100a4c650: umull x9, w9, w10 */
    *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3ffc) = ((0xd364b061 >> 0xc2000000) > 0xec020000 ? 1 : 0);  /* 0x100a4c668 */
    /* 0x100a4c690: umull x13, w13, w11 */
    uint64_t v13_c6a4 = (0xffffffff83418728 >> 0xc2000000) + (0xffffffff83418728 >> 0xc2000000) ^ 0x123e0000 - (0xffffffff83418728 >> 0xc2000000) & ~ 0x123e0000;  /* 0x100a4c6a4 */
    *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3fec) = (v13_c6a4 != 0x70a00000 ? 1 : 0);  /* 0x100a4c6b0 */
    uint64_t v14_c6b4 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3ff0);  /* 0x100a4c6b4 */
    goto *(*(uint64_t *)(v14_c6b4 + (v13_c6a4 != 0x70a00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4c6c0 */
    uint64_t t_c6c8 = sub_100a4da9c(t_7810, *(uint64_t *)((v23_c534 - 0xc2000000) - 0xc2000000 + 0x28), t_a80c, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4c6c8 */
    uint64_t t_c6d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c6c8);  /* 0x100a4c6d0 */
    *(uint64_t *)(frame + 0xc1fff2e0) = t_c6d0;  /* 0x100a4c6d4 */
    uint64_t v8_c704 = (0xa0e10000 & ~ (0x6996f09c & ~ 0x8bf44e26) - (0x8bf44e26 & ~ 0x6996f09c)) | (0x6996f09c & ~ 0x8bf44e26) - (0x8bf44e26 & ~ 0x6996f09c) & ~ 0xa0e10000;  /* 0x100a4c704 */
    uint64_t v10_c738 = (v8_c704 | 0x57a80000) madd (v8_c704 & 0x57a80000) & ~ 0xa0ee0000 * (0xa0ee0000 & ~ (v8_c704 | 0x57a80000) madd (v8_c704 & 0x57a80000));  /* 0x100a4c738 */
    uint64_t v8_c744 = (v8_c704 | 0x57a80000) madd (v8_c704 & 0x57a80000) | 0xa0ee0000 madd (v8_c704 | 0x57a80000) madd (v8_c704 & 0x57a80000) & 0xa0ee0000;  /* 0x100a4c744 */
    *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3fdc) = (v8_c744 > 0x8df20000 ? 1 : 0);  /* 0x100a4c758 */
    uint64_t v9_c75c = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3fe0);  /* 0x100a4c75c */
    goto *(*(uint64_t *)(v9_c75c + (v8_c744 > 0x8df20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4c768 */
    *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3fcc) = 0xc2000000;  /* 0x100a4c774 */
    uint64_t v8_c778 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3fd0);  /* 0x100a4c778 */
    goto *(*(uint64_t *)(v8_c778 + 0x8));  /* unresolved indirect jump */  /* 0x100a4c784 */
    *(uint64_t *)(frame + 0xc1fff358) = t_c6d0;  /* 0x100a4c788 */
    uint64_t v10_c7e4 = (0xffbc9459 & ~ 0xfb0c9459) + (0xffbc9459 & ~ 0xfb0c9459) ^ 0xa6ee0000 - (0xffbc9459 & ~ 0xfb0c9459) & ~ 0xa6ee0000 | 0xbf460000;  /* 0x100a4c7e4 */
    *(uint64_t *)(frame + 0xc2002ef4) = (v10_c7e4 > 0xaccc0000 ? 1 : 0);  /* 0x100a4c7f8 */
    uint64_t v15_c858 = (0x5a750000 & ~ 0xd00e900a) | (0xd00e900a & ~ 0x5a750000) ^ (0x5a750000 & ~ 0x68a60000) | (0x68a60000 & ~ 0x5a750000) | ~ (0xd00e900a | ~ 0x68a60000);  /* 0x100a4c858 */
    *(uint64_t *)(frame + 0xc2002ee4) = (v15_c858 < 0x59ec0000 ? 1 : 0);  /* 0x100a4c864 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184002d30)) + (v15_c858 < 0x59ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4c874 */
    _objc_release((frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000);  /* 0x100a4c87c */
    _objc_release((frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000);  /* 0x100a4c8d8 */
    *(uint64_t *)(frame + 0xc2000734) = ((0x8cea658af0d538 | ~ 0xdf360000) + 0x4fcf0000 > 0x907a0000 ? 1 : 0);  /* 0x100a4c8dc */
    uint64_t v8_c8e0 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x1350);  /* 0x100a4c8e0 */
    goto *(*(uint64_t *)(v8_c8e0 + ((0x8cea658af0d538 | ~ 0xdf360000) + 0x4fcf0000 > 0x907a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4c8ec */
    /* 0x100a4c920: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2001884) = ((0xb0206c8d / 0x1b88462b) + 0xf8d10000 >> 0xc2000000 & ~ 0xb53b0000 < 0x51a80000 ? 1 : 0);  /* 0x100a4c948 */
    uint64_t v10_c94c = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x24a0);  /* 0x100a4c94c */
    goto *(*(uint64_t *)(v10_c94c + ((0xb0206c8d / 0x1b88462b) + 0xf8d10000 >> 0xc2000000 & ~ 0xb53b0000 < 0x51a80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4c958 */
    *(uint64_t *)(0xc9090000 + 0x8) = 0;  /* 0x100a4c95c */
    /* 0x100a4c988: umull x9, w9, w10 */
    *(uint64_t *)(0xc9090000 + 0x8) = 0;  /* 0x100a4c9b8 */
    *(uint64_t *)(frame + 0xc2000d74) = ((0xfae1490 >> 0xc2000000) | 0xcd890000 madd (0xfae1490 >> 0xc2000000) & 0xcd890000 == 0x14a0000 ? 1 : 0);  /* 0x100a4c9bc */
    uint64_t v10_c9c0 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x1990);  /* 0x100a4c9c0 */
    uint64_t v9_c9c4 = *(uint64_t *)(v10_c9c0 + ((0xfae1490 >> 0xc2000000) | 0xcd890000 madd (0xfae1490 >> 0xc2000000) & 0xcd890000 == 0x14a0000 ? 1 : 0));  /* 0x100a4c9c4 */
    goto *(v9_c9c4);  /* unresolved indirect jump */  /* 0x100a4c9cc */
    *(uint64_t *)(frame + 0xc1fff2f8) = 0;  /* 0x100a4c9d0 */
    uint64_t v10_ca30 = ((0x5e9263e2 & ~ 0xdd3618b1) | (0xdd3618b1 & ~ 0x5e9263e2) - 0x481b0000 + 0xafb0000 - 0x10f90000 - 0xafb0000 != 0xf4970000 ? 1 : 0);  /* 0x100a4ca30 */
    *(uint64_t *)(frame + 0xc2000d54) = v10_ca30;  /* 0x100a4ca34 */
    /* 0x100a4ca60: umull x15, w15, w12 */
    uint64_t v15_ca74 = (0xb2476b95 / 0xfe36aeff) >> 0xc2000000 | 0xe7450000 & ~ (0xb2476b95 / 0xfe36aeff) >> 0xc2000000 ^ 0xe7450000 ^ 0x439b0000;  /* 0x100a4ca74 */
    *(uint64_t *)(frame + 0xc2000d44) = (v15_ca74 >= 0x1d360000 ? 1 : 0);  /* 0x100a4ca80 */
    uint64_t v16_ca84 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x1960);  /* 0x100a4ca84 */
    goto *(*(uint64_t *)(v16_ca84 + (v15_ca74 >= 0x1d360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4ca90 */
    uint64_t v11_cac0 = (0xe7450000 & ~ 0x51c4b4e2) | (0x51c4b4e2 & ~ 0xe7450000) ^ (0xe7450000 & ~ 0x3207749c) | (0x3207749c & ~ 0xe7450000) - 0x101c59000;  /* 0x100a4cac0 */
    *(uint64_t *)(frame + 0xc2001504) = ((v11_cac0 + (0xc2000000 & ~ (v11_cac0 ^ 0xc2000000) - 0xc2000000)) & 0xe0d10000 != 0xfb540000 ? 1 : 0);  /* 0x100a4caf0 */
    uint64_t v11_caf8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v16_ca84 + (v15_ca74 >= 0x1d360000 ? 1 : 0))) + 0x2120)) + ((v11_cac0 + (0xc2000000 & ~ (v11_cac0 ^ 0xc2000000) - 0xc2000000)) & 0xe0d10000 != 0xfb540000 ? 1 : 0));  /* 0x100a4caf8 */
    goto *(v11_caf8);  /* unresolved indirect jump */  /* 0x100a4cb00 */
    _objc_begin_catch(0, 0x68a60000 & ~ 0x5a750000, frame + 0x183fff230);  /* 0x100a4cb04 */
    *(uint64_t *)(frame + 0xc1fff348) = 0xc2000000;  /* 0x100a4cb0c */
    goto L_100a4cfec;  /* 0x100a4cb10 */
L_100a4cb14:;
    *(uint64_t *)(frame + 0xc2001514) = 0xc2000000;  /* 0x100a4cb30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001360)) + 0x8));  /* unresolved indirect jump */  /* 0x100a4cb44 */
    _objc_release(v23_c534);  /* 0x100a4cb4c */
    uint64_t v9_cb88 = (0x57b94d39a145d611 | ~ ((0x8cea658af0d538 | ~ 0xdf360000) + 0x4fcf0000 > 0x907a0000 ? 1 : 0)) * (0x57b94d39a145d611 & ~ ((0x8cea658af0d538 | ~ 0xdf360000) + 0x4fcf0000 > 0x907a0000 ? 1 : 0));  /* 0x100a4cb88 */
    uint64_t v8_cb94 = (0x57b94d39a145d611 | ((0x8cea658af0d538 | ~ 0xdf360000) + 0x4fcf0000 > 0x907a0000 ? 1 : 0)) madd (0x57b94d39a145d611 & ((0x8cea658af0d538 | ~ 0xdf360000) + 0x4fcf0000 > 0x907a0000 ? 1 : 0));  /* 0x100a4cb94 */
    uint64_t v10_cbb0 = (v8_cb94 | ~ (v23_c534 - 0xc2000000)) | ~ (v8_cb94 | (v23_c534 - 0xc2000000)) & ~ (v23_c534 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4cbb0 */
    uint64_t v9_cbb4 = (v8_cb94 | ~ (v23_c534 - 0xc2000000)) | ~ (v8_cb94 | (v23_c534 - 0xc2000000)) | ~ (v23_c534 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4cbb4 */
    uint64_t v10_cbc0 = (v23_c534 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 & ~ (v8_cb94 | ~ (v23_c534 - 0xc2000000)) | ~ (v8_cb94 | (v23_c534 - 0xc2000000));  /* 0x100a4cbc0 */
    uint64_t v8_cbc4 = (v23_c534 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 | ~ (v8_cb94 | ~ (v23_c534 - 0xc2000000)) | ~ (v8_cb94 | (v23_c534 - 0xc2000000));  /* 0x100a4cbc4 */
    _objc_release(v23_c534);  /* 0x100a4cbe0 */
    *(uint64_t *)(frame + 0xc2002e14) = ((v8_cbc4 madd v10_cbc0) > 0xa01b0000 ? 1 : 0);  /* 0x100a4cbe4 */
    uint64_t v8_cbe8 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3a30);  /* 0x100a4cbe8 */
    goto *(*(uint64_t *)(v8_cbe8 + ((v8_cbc4 madd v10_cbc0) > 0xa01b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4cbf4 */
    /* 0x100a4cc2c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2002df4) = ((0x1218aba93 >> 0xc2000000) * 0x8db30000 == 0xa7e70000 ? 1 : 0);  /* 0x100a4cc50 */
    uint64_t v15_cc90 = (0xa8fd0000 & ~ (0x2932c4f2 | ~ 0x1878ba84 + 0x1878ba84) + 0xc2000000) | (0x2932c4f2 | ~ 0x1878ba84 + 0x1878ba84) + 0xc2000000 & ~ 0xa8fd0000;  /* 0x100a4cc90 */
    uint64_t v16_ccac = (v15_cc90 ^ (0xa8fd0000 & ~ 0xfc8c0000) | (0xfc8c0000 & ~ 0xa8fd0000)) + 0x3f3e0000 | ~ 0xd6db0000 * (v15_cc90 ^ (0xa8fd0000 & ~ 0xfc8c0000) | (0xfc8c0000 & ~ 0xa8fd0000)) + 0x3f3e0000 & ~ 0xd6db0000;  /* 0x100a4ccac */
    uint64_t v15_ccb8 = (v15_cc90 ^ (0xa8fd0000 & ~ 0xfc8c0000) | (0xfc8c0000 & ~ 0xa8fd0000)) + 0x3f3e0000 | 0xd6db0000 madd (v15_cc90 ^ (0xa8fd0000 & ~ 0xfc8c0000) | (0xfc8c0000 & ~ 0xa8fd0000)) + 0x3f3e0000 & 0xd6db0000;  /* 0x100a4ccb8 */
    *(uint64_t *)(frame + 0xc2002de4) = (v15_ccb8 != 0x2390000 ? 1 : 0);  /* 0x100a4ccc4 */
    uint64_t v16_ccc8 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3a00);  /* 0x100a4ccc8 */
    goto *(*(uint64_t *)(v16_ccc8 + (v15_ccb8 != 0x2390000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4ccd4 */
    /* 0x100a4cd2c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc2002dc4) = ((0x5c1506b4f1fb0000 >> 0xc2000000) != 0x21400000 ? 1 : 0);  /* 0x100a4cd44 */
    uint64_t v9_cd48 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x39e0);  /* 0x100a4cd48 */
    goto *(*(uint64_t *)(v9_cd48 + ((0x5c1506b4f1fb0000 >> 0xc2000000) != 0x21400000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4cd54 */
    *(uint64_t *)(0x27e60000 + 0xc) = 0;  /* 0x100a4cd68 */
    *(uint64_t *)((sp + 0xc2000000) + 0xc2000000 + 0x100) = ((0xcaa54cc6 | ~ 0xe18a716a + 0xe18a716a) - 0x59220000 + 0x1048b0000 > 0xd0de0000 ? 1 : 0);  /* 0x100a4cdb4 */
    uint64_t v13_cdbc = *(uint64_t *)((*(uint64_t *)(0x27e60000)) + ((0xcaa54cc6 | ~ 0xe18a716a + 0xe18a716a) - 0x59220000 + 0x1048b0000 > 0xd0de0000 ? 1 : 0));  /* 0x100a4cdbc */
    goto *(v13_cdbc);  /* unresolved indirect jump */  /* 0x100a4cdc4 */
    *(uint64_t *)(frame + 0xc2001a04) = 0x1;  /* 0x100a4ce10 */
    uint64_t v9_ce14 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x2620);  /* 0x100a4ce14 */
    goto *(*(uint64_t *)(v9_ce14 + 0x1));  /* unresolved indirect jump */  /* 0x100a4ce20 */
    _objc_release(0xdf360000);  /* 0x100a4ce28 */
    /* 0x100a4ce2c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc2030000 + 0x20) = 0xc2000000;  /* 0x100a4ce30 */
    *(uint64_t *)(0xc2030000 + 0x28) = 0xc2000000;  /* 0x100a4ce30 */
    *(uint64_t *)(0xc2030000) = 0xc2000000;  /* 0x100a4ce34 */
    *(uint64_t *)(0xc2030000 + 0x8) = 0xc2000000;  /* 0x100a4ce34 */
    _objc_retain(0x5e6a0000);  /* 0x100a4ce3c */
    _objc_release(0xdf360000);  /* 0x100a4ce74 */
    /* 0x100a4ce78: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xc2030000 + 0x20) = 0xc2000000;  /* 0x100a4ce7c */
    *(uint64_t *)(0xc2030000 + 0x28) = 0xc2000000;  /* 0x100a4ce7c */
    *(uint64_t *)(0xc2030000) = 0xc2000000;  /* 0x100a4ce80 */
    *(uint64_t *)(0xc2030000 + 0x8) = 0xc2000000;  /* 0x100a4ce80 */
    _objc_retain(0x5e6a0000);  /* 0x100a4ce88 */
    *(uint64_t *)(frame + 0xc2002964) = 0x1;  /* 0x100a4ce8c */
    uint64_t v8_ce90 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x3580);  /* 0x100a4ce90 */
    goto *(*(uint64_t *)(v8_ce90 + 0x1));  /* unresolved indirect jump */  /* 0x100a4ce9c */
    uint64_t t_cea4 = sub_100afc3bc(v23_c534 - 0xc2000000, 0x68a60000 & ~ 0x5a750000, frame + 0x183fff230, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4cea4 */
    uint64_t v8_ceec = (0xdf360000 & ~ (0x7c5995f7 & ~ 0x7bc33448 - 0x83f437b6) madd 0x552b0000) | (0x7c5995f7 & ~ 0x7bc33448 - 0x83f437b6) madd 0x552b0000 & ~ 0xdf360000;  /* 0x100a4ceec */
    uint64_t t_cf0c = sub_100afc3bc(v23_c534 - 0xc2000000, 0x68a60000 & ~ 0x5a750000, frame + 0x183fff230, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4cf0c */
    *(uint64_t *)(frame + 0xc20018a4) = ((v8_ceec ^ (0xdf360000 & ~ 0x1) | (0x1 & ~ 0xdf360000)) > 0x52d10000 ? 1 : 0);  /* 0x100a4cf10 */
    uint64_t v8_cf14 = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x24c0);  /* 0x100a4cf14 */
    goto *(*(uint64_t *)(v8_cf14 + ((v8_ceec ^ (0xdf360000 & ~ 0x1) | (0x1 & ~ 0xdf360000)) > 0x52d10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4cf20 */
    /* 0x100a4cf64: umull x9, w8, w9 */
    uint64_t v8_cf6c = (0x9a140000 & ~ (0x5312faf6 | ~ 0x32b0e807)) + (0x9a140000 & ~ (0x5312faf6 | ~ 0x32b0e807)) & 0xb64e0000 - 0xb64e0000 - (0x30460000 >> 0xc2000000);  /* 0x100a4cf6c */
    *(uint64_t *)(frame + 0xc20017e4) = (0xbdd40000 == (0x30460000 >> 0xc2000000) + v8_cf6c ? 1 : 0);  /* 0x100a4cf84 */
    /* 0x100a4cfb4: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0xc20017d4) = ((0x5d908182 >> 0xc2000000) * 0x2bb70000 == 0x84580000 ? 1 : 0);  /* 0x100a4cfc8 */
    uint64_t v14_cfcc = *(uint64_t *)((v13_c430 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 + 0x23f0);  /* 0x100a4cfcc */
    goto *(*(uint64_t *)(v14_cfcc + ((0x5d908182 >> 0xc2000000) * 0x2bb70000 == 0x84580000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4cfd8 */
    uint64_t t_cfe4 = sub_100af9a94(v23_c534 - 0xc2000000, 0xc2000000, frame + 0x183fff230, 0xc2000000, ((0x1cbb9f7d6 & ~ 0x48c90000) != 0x67790000 ? 1 : 0), 0x101d0d7f8);  /* 0x100a4cfe4 */
    *(uint64_t *)(frame + 0xc1fff348) = 0;  /* 0x100a4cfe8 */
L_100a4cfec:;
    /* 0x100a4d00c: svc #0x80 */
    /* 0x100a4d014: svc #0x80 */
    goto L_100a4d030;  /* 0x100a4d01c */
L_100a4d020:;
    /* 0x100a4d02c: svc #0x80 */
L_100a4d030:;
    *(uint64_t *)((frame + 0x0) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000) = 0x1c2b99000;  /* 0x100a4d058 */
    *(uint64_t *)(frame + 0xc20017b4) = 0x1;  /* 0x100a4d098 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x184001600)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4d0dc */
    uint64_t v10_d100 = (v23_c534 - 0xc2000000) - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000 - 0xc2000000;  /* 0x100a4d100 */
    uint64_t v10_d12c = (*(uint64_t *)(frame + 0x184001600) + 0xa2406049) - (*(uint64_t *)(frame + 0x184001600)) & 0xa2406049 | ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x184001600)) + 0x1));  /* 0x100a4d12c */
    *(uint64_t *)(0xeffa0000 + 0xa7c) = ((v10_d12c + 0xbc00000) < 0xb8e60000 ? 1 : 0);  /* 0x100a4d178 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xeffa0000 + 0xa80)) + ((v10_d12c + 0xbc00000) < 0xb8e60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4d188 */
    uint64_t v13_d1b0 = (*(uint64_t *)(0xeffa0000 + 0xa80)) + (*(uint64_t *)(frame + 0x184001600)) + (*(uint64_t *)((*(uint64_t *)(frame + 0x184001600)) + 0x1));  /* 0x100a4d1b0 */
    uint64_t v12_d1b8 = (v13_d1b0 + 0xb5bebe65) - (*(uint64_t *)((*(uint64_t *)(0xeffa0000 + 0xa80)) + ((v10_d12c + 0xbc00000) < 0xb8e60000 ? 1 : 0)));  /* 0x100a4d1b8 */
    *(uint64_t *)(frame + 0xc2000bf4) = ((v12_d1b8 - (*(uint64_t *)((*(uint64_t *)(frame + 0x184001600)) + 0x1))) + 0xc2000000 < 0x77470000 ? 1 : 0);  /* 0x100a4d1e4 */
    uint64_t v12_d1ec = *(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x1810)) + ((v12_d1b8 - (*(uint64_t *)((*(uint64_t *)(frame + 0x184001600)) + 0x1))) + 0xc2000000 < 0x77470000 ? 1 : 0));  /* 0x100a4d1ec */
    goto *(v12_d1ec);  /* unresolved indirect jump */  /* 0x100a4d1f4 */
    id r_d20c = [0x4008000000000212 dictionaryWithObjects:0x37d70000 forKeys:0xf2680000 count:0xc2000000];  /* 0x100a4d20c */
    uint64_t t_d214 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d20c);  /* 0x100a4d214 */
    *(uint64_t *)(frame + 0xc1fff320) = t_d214;  /* 0x100a4d218 */
    uint64_t v9_d26c = (0x82600040 | (0x83e2c146 & ~ 0xd6683658)) + 0xc3120000 + (0x82600040 | (0x83e2c146 & ~ 0xd6683658)) + 0xc3120000 & 0x4c150000 - 0x4c150000;  /* 0x100a4d26c */
    /* 0x100a4d278: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2000be4) = ((v9_d26c >> 0xc2000000) == 0x7be30000 ? 1 : 0);  /* 0x100a4d290 */
    *(uint64_t *)(frame + 0xc2000bd4) = ((0x3489207a5e80000 | ~ 0xdb790000) & 0x3489207fff90000 * 0xe3160000 == 0x92650000 ? 1 : 0);  /* 0x100a4d2e0 */
    uint64_t v14_d2e8 = *(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x17f0)) + ((0x3489207a5e80000 | ~ 0xdb790000) & 0x3489207fff90000 * 0xe3160000 == 0x92650000 ? 1 : 0));  /* 0x100a4d2e8 */
    goto *(v14_d2e8);  /* unresolved indirect jump */  /* 0x100a4d2f0 */
    _objc_release(0x6ebf0000);  /* 0x100a4d2f8 */
    _objc_release(0x6ebf0000);  /* 0x100a4d338 */
    *(uint64_t *)(frame + 0xc2000574) = 0x1;  /* 0x100a4d33c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x70610000 + 0x1190)) + 0x1));  /* unresolved indirect jump */  /* 0x100a4d34c */
    _objc_release(*(uint64_t *)((*(uint64_t *)(frame + 0xc1fff2c8)) + 0x50));  /* 0x100a4d358 */
    _objc_release(t_631c);  /* 0x100a4d360 */
    uint64_t v8_d3a4 = (0x7b3272dfebe0000 & ~ 0xf2680000 - 0xf664e5b0b940000) + (0x7b3272dfebe0000 & ~ 0xf2680000 - 0xf664e5b0b940000) ^ 0xeffa0000;  /* 0x100a4d3a4 */
    _objc_release(*(uint64_t *)((*(uint64_t *)(frame + 0xc1fff2c8)) + 0x50));  /* 0x100a4d3c4 */
    _objc_release(t_631c);  /* 0x100a4d3cc */
    *(uint64_t *)(frame + 0xc20005a4) = ((v8_d3a4 - (0x7b3272dfebe0000 & ~ 0xf2680000 - 0xf664e5b0b940000) & ~ 0xeffa0000) != 0xa160000 ? 1 : 0);  /* 0x100a4d3d0 */
    uint64_t v8_d3d8 = *(uint64_t *)((*(uint64_t *)(0x71720000 + 0x11c0)) + ((v8_d3a4 - (0x7b3272dfebe0000 & ~ 0xf2680000 - 0xf664e5b0b940000) & ~ 0xeffa0000) != 0xa160000 ? 1 : 0));  /* 0x100a4d3d8 */
    goto *(v8_d3d8);  /* unresolved indirect jump */  /* 0x100a4d3e0 */
    uint64_t v8_d42c = (0x5c95f4a0 & ~ 0xb9b70000 - 0x141b8e940) | 0xb2a00000 & ~ (0x5c95f4a0 & ~ 0xb9b70000 - 0x141b8e940) ^ 0xb2a00000 | 0x12be0000;  /* 0x100a4d42c */
    *(uint64_t *)(frame + 0xc2000584) = (v8_d42c > 0xfb4e0000 ? 1 : 0);  /* 0x100a4d440 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1840003d0)) + (v8_d42c > 0xfb4e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4d458 */
    uint64_t v10_d484 = (*(uint64_t *)((*(uint64_t *)(frame + 0x1840003d0)) + (v8_d42c > 0xfb4e0000 ? 1 : 0))) + (0xec65bbdb | ~ (*(uint64_t *)(frame + 0x1840003d0)));  /* 0x100a4d484 */
    *(uint64_t *)((frame + 0x183fff230) + 0x3ffc) = (v10_d484 < 0xb1a90000 ? 1 : 0);  /* 0x100a4d49c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x3e60)) + (v10_d484 < 0xb1a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4d4ac */
    uint64_t t_d4b4 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x28));  /* 0x100a4d4b4 */
    *(uint64_t *)(0x6ebf0000 + 0x28) = t_d4b4;  /* 0x100a4d4b8 */
    uint64_t t_d4c0 = (uint64_t)_objc_retain(frame + 0x183fff230);  /* 0x100a4d4c0 */
    uint64_t t_d4cc = (uint64_t)_objc_retain(0x71720000);  /* 0x100a4d4cc */
    uint64_t t_d4d8 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x20));  /* 0x100a4d4d8 */
    *(uint64_t *)(0x6ebf0000 + 0x40) = t_d4d8;  /* 0x100a4d4dc */
    uint64_t t_d4e4 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x30));  /* 0x100a4d4e4 */
    *(uint64_t *)(0x6ebf0000 + 0x48) = t_d4e4;  /* 0x100a4d4e8 */
    uint64_t t_d530 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x28));  /* 0x100a4d530 */
    *(uint64_t *)(0x6ebf0000 + 0x28) = t_d530;  /* 0x100a4d534 */
    uint64_t t_d53c = (uint64_t)_objc_retain(frame + 0x183fff230);  /* 0x100a4d53c */
    uint64_t t_d548 = (uint64_t)_objc_retain(0x71720000);  /* 0x100a4d548 */
    uint64_t t_d554 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x20));  /* 0x100a4d554 */
    *(uint64_t *)(0x6ebf0000 + 0x40) = t_d554;  /* 0x100a4d558 */
    uint64_t t_d560 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x30));  /* 0x100a4d560 */
    *(uint64_t *)(0x6ebf0000 + 0x48) = t_d560;  /* 0x100a4d564 */
    *(uint64_t *)(frame + 0xc2000b14) = ((0x16cf28931 & ~ 0x16cf28930) == 0x1280000 ? 1 : 0);  /* 0x100a4d568 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x1730)) + ((0x16cf28931 & ~ 0x16cf28930) == 0x1280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4d578 */
    uint64_t t_d584 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x38));  /* 0x100a4d584 */
    *(uint64_t *)(0x6ebf0000 + 0x50) = t_d584;  /* 0x100a4d588 */
    _objc_retain(0x71720000);  /* 0x100a4d590 */
    uint64_t t_d5e8 = (uint64_t)_objc_retain(*(uint64_t *)(0x5f330000 + 0x38));  /* 0x100a4d5e8 */
    *(uint64_t *)(0x6ebf0000 + 0x50) = t_d5e8;  /* 0x100a4d5ec */
    _objc_retain(0x71720000);  /* 0x100a4d5f4 */
    *(uint64_t *)(frame + 0xc2000b44) = ((0x1c2235bcf3e00000 | ~ 0xf2680000) + 0xa0cc0000 < 0xe3bd0000 ? 1 : 0);  /* 0x100a4d5fc */
    uint64_t v8_d604 = *(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x1760)) + ((0x1c2235bcf3e00000 | ~ 0xf2680000) + 0xa0cc0000 < 0xe3bd0000 ? 1 : 0));  /* 0x100a4d604 */
    goto *(v8_d604);  /* unresolved indirect jump */  /* 0x100a4d60c */
    /* 0x100a4d630: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc2002cd4) = ((v8_d604 - 0x123ecca3d) >> 0xc2000000 * 0x48070000 > 0x1da50000 ? 1 : 0);  /* 0x100a4d654 */
    uint64_t v9_d65c = *(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x38f0)) + ((v8_d604 - 0x123ecca3d) >> 0xc2000000 * 0x48070000 > 0x1da50000 ? 1 : 0));  /* 0x100a4d65c */
    goto *(v9_d65c);  /* unresolved indirect jump */  /* 0x100a4d664 */
    uint64_t t_d678 = (uint64_t)_dispatch_after(0xf2680000, ((0x16cf28931 & ~ 0x16cf28930) == 0x1280000 ? 1 : 0), 0x1c3932000);  /* 0x100a4d678 */
    _objc_release(((0x16cf28931 & ~ 0x16cf28930) == 0x1280000 ? 1 : 0));  /* 0x100a4d680 */
    uint64_t v26_d6d0 = ((0xaf387f60 / 0xa72ff826) | 0x6ebf0000 madd (0xaf387f60 / 0xa72ff826) & 0x6ebf0000 | ~ 0x1 + 0x2210000 < 0x26c70000 ? 1 : 0);  /* 0x100a4d6d0 */
    uint64_t t_d6e4 = (uint64_t)_dispatch_after(0xf2680000, ((0x16cf28931 & ~ 0x16cf28930) == 0x1280000 ? 1 : 0), 0x1c3932000);  /* 0x100a4d6e4 */
    _objc_release(((0x16cf28931 & ~ 0x16cf28930) == 0x1280000 ? 1 : 0));  /* 0x100a4d6ec */
    *(uint64_t *)(frame + 0xc2001804) = v26_d6d0;  /* 0x100a4d6f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x2420)) + v26_d6d0));  /* unresolved indirect jump */  /* 0x100a4d700 */
    _objc_release(0x2210000);  /* 0x100a4d708 */
    _objc_release(0x2210000);  /* 0x100a4d76c */
    *(uint64_t *)(frame + 0xc2000634) = ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0);  /* 0x100a4d770 */
    uint64_t v8_d778 = *(uint64_t *)((*(uint64_t *)(((0x1c2235bcf3e00000 | ~ 0xf2680000) + 0xa0cc0000 < 0xe3bd0000 ? 1 : 0) + 0x1250)) + ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0));  /* 0x100a4d778 */
    goto *(v8_d778);  /* unresolved indirect jump */  /* 0x100a4d780 */
    _objc_release(0x1);  /* 0x100a4d788 */
    /* 0x100a4d7b4: umull x9, w8, w9 */
    uint64_t v8_d7bc = (0xa2e82440 & ~ ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0) ^ 0xa2e82440) - (0x5760000 >> 0xc2000000);  /* 0x100a4d7bc */
    _objc_release(0x1);  /* 0x100a4d7d8 */
    *(uint64_t *)(frame + 0xc20024c4) = (0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0);  /* 0x100a4d7dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x30e0)) + (0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4d7ec */
    _objc_release(0x5f330000);  /* 0x100a4d7f4 */
    uint64_t v8_d82c = (0x1 & ~ 0x583d4bbc) | (0x583d4bbc & ~ 0x1) ^ (0x1 & ~ 0xc9e8a73b) | (0xc9e8a73b & ~ 0x1) | ~ (0x583d4bbc | ~ 0xc9e8a73b);  /* 0x100a4d82c */
    /* 0x100a4d838: umull x8, w8, w9 */
    uint64_t v8_d850 = ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0) & ~ (v8_d82c >> 0xc2000000) | (v8_d82c >> 0xc2000000) & ~ ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0);  /* 0x100a4d850 */
    uint64_t v9_d854 = ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0) & ~ 0x6ebf0000 | (0x6ebf0000 & ~ ((0x3d8465497c90000 & ~ 0x1) << 0xc2000000 - 0x3d8465497c90001 == 0x19a80000 ? 1 : 0));  /* 0x100a4d854 */
    _objc_release(0x5f330000);  /* 0x100a4d87c */
    *(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x2c) = ((v8_d850 ^ (v9_d854 ^ 0x682f0000)) < 0x7cc70000 ? 1 : 0);  /* 0x100a4d880 */
    uint64_t v8_d888 = *(uint64_t *)((*(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x30)) + ((v8_d850 ^ (v9_d854 ^ 0x682f0000)) < 0x7cc70000 ? 1 : 0));  /* 0x100a4d888 */
    goto *(v8_d888);  /* unresolved indirect jump */  /* 0x100a4d890 */
    *(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x73c) = ((0x68a81d2cfffece6c & ~ (0x68a81d2cfc7cce6c & ~ 0xbb920000)) * 0xba5a0000 | 0x3ec30000 < 0xcf9f0000 ? 1 : 0);  /* 0x100a4d900 */
    *(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x72c) = 0;  /* 0x100a4d904 */
    goto *(*(uint64_t *)(*(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x730)));  /* unresolved indirect jump */  /* 0x100a4d914 */
    _objc_release(0);  /* 0x100a4d91c */
    /* 0x100a4d954: umull x9, w8, w9 */
    uint64_t v9_d96c = (0x14aa0000 >> 0xc2000000) + (0x14aa0000 >> 0xc2000000 - 0x4de43b4e5ba4b) + 0x1 | ~ (0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0);  /* 0x100a4d96c */
    uint64_t v8_d970 = (0x14aa0000 >> 0xc2000000) + (0x14aa0000 >> 0xc2000000 - 0x4de43b4e5ba4b) + 0x1 | (0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0);  /* 0x100a4d970 */
    _objc_release(0);  /* 0x100a4d98c */
    *(uint64_t *)(frame + 0xc2000694) = ((v9_d96c & v8_d970) != 0x9fb20000 ? 1 : 0);  /* 0x100a4d990 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x12b0)) + ((v9_d96c & v8_d970) != 0x9fb20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100a4d9a0 */
    /* 0x100a4d9a8: pacda x10, x9 */
    *(uint64_t *)(0x6ebf0000) = 0xc9e8a73b & ~ 0x1;  /* 0x100a4d9ac */
    *(uint64_t *)(0x6ebf0000 + 0x8) = *(uint32_t *)(v14_d2e8 + 0xd60);  /* 0x100a4d9b4 */
    /* 0x100a4d9f8: pacda x11, x9 */
    *(uint64_t *)(0x6ebf0000) = 0xc9e8a73b & ~ 0x1;  /* 0x100a4d9fc */
    *(uint64_t *)(0x6ebf0000 + 0x8) = *(uint32_t *)(v14_d2e8 + 0xd60);  /* 0x100a4da04 */
    *(uint64_t *)(frame + 0xc2000b74) = 0x0;  /* 0x100a4da08 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x1790)) + 0x0));  /* unresolved indirect jump */  /* 0x100a4da18 */
    /* 0x100a4da44: umull x10, w10, w11 */
    uint64_t v11_da4c = (0x12188969 | ~ 0x5ffdff6d) >> (*(uint32_t *)(v14_d2e8 + 0xd60)) & ~ (*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x12b0)) + ((v9_d96c & v8_d970) != 0x9fb20000 ? 1 : 0)));  /* 0x100a4da4c */
    uint64_t v12_da50 = (0x12188969 | ~ 0x5ffdff6d) >> (*(uint32_t *)(v14_d2e8 + 0xd60)) | ~ (*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x12b0)) + ((v9_d96c & v8_d970) != 0x9fb20000 ? 1 : 0)));  /* 0x100a4da50 */
    uint64_t v12_da5c = (0x12188969 | ~ 0x5ffdff6d) >> (*(uint32_t *)(v14_d2e8 + 0xd60)) & (*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x12b0)) + ((v9_d96c & v8_d970) != 0x9fb20000 ? 1 : 0)));  /* 0x100a4da5c */
    uint64_t v10_da60 = (0x12188969 | ~ 0x5ffdff6d) >> (*(uint32_t *)(v14_d2e8 + 0xd60)) | (*(uint64_t *)((*(uint64_t *)(0xa7780000 + 0x12b0)) + ((v9_d96c & v8_d970) != 0x9fb20000 ? 1 : 0)));  /* 0x100a4da60 */
    *(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x75c) = ((v10_da60 madd v12_da5c) | ~ 0x9fb20000 & ~ (v10_da60 madd v12_da5c) & 0x9fb20000 < 0x12390000 ? 1 : 0);  /* 0x100a4da88 */
    uint64_t v10_da90 = *(uint64_t *)((*(uint64_t *)((0x93d90000 < (0x5760000 >> 0xc2000000) + v8_d7bc ? 1 : 0) + 0x760)) + ((v10_da60 madd v12_da5c) | ~ 0x9fb20000 & ~ (v10_da60 madd v12_da5c) & 0x9fb20000 < 0x12390000 ? 1 : 0));  /* 0x100a4da90 */
    goto *(v10_da90);  /* unresolved indirect jump */  /* 0x100a4da98 */
}
