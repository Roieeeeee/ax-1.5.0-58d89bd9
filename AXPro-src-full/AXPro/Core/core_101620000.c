// C / non-method helpers around 0x101620000 (21 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101623d28..0x101624154 (267 insns) ----
uint64_t sub_101623d28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_40d0;
    uint64_t t_412c;
    uint64_t v10_3db8;
    uint64_t v13_3ed8;
    uint64_t v13_3ef0;
    uint64_t v8_40a8;
L_101623d28:;
    *(uint64_t *)(frame + 0xc4) = 0x102044bd0;  /* 0x101623d48 */
    uint64_t v10_3db8 = (0x62ce9438 & ~ 0x6791de71f7edbff9) | (0x6791de71f7edbff9 & ~ 0x62ce9438) ^ 0x248a002d | ~ (0x6791de71f7edbff9 | ~ 0x16441b55);  /* 0x101623db8 */
    *(uint64_t *)(frame + 0xc0) = ((v10_3db8 & 0x2fbb303d) == 0xb4f3e376 ? 1 : 0);  /* 0x101623de4 */
    *(uint64_t *)(frame + 0xb4) = 0x102044be0;  /* 0x101623de8 */
    *(uint64_t *)(frame + 0xa4) = 0x102044bf0;  /* 0x101623dfc */
    *(uint64_t *)(frame + 0x94) = 0x102044c00;  /* 0x101623e00 */
    *(uint64_t *)(frame + 0x84) = 0x102044c10;  /* 0x101623e14 */
    *(uint64_t *)(frame + 0x74) = 0x102044c20;  /* 0x101623e18 */
    *(uint64_t *)(frame + 0x64) = 0x102041f10;  /* 0x101623e24 */
    *(uint64_t *)(frame + 0x60) = 0x3a;  /* 0x101623e2c */
    *(uint64_t *)(frame + 0x54) = 0x102044c30;  /* 0x101623e38 */
    *(uint64_t *)(frame + 0x44) = 0x102044c40;  /* 0x101623e44 */
    *(uint64_t *)(frame + 0x34) = 0x102041f10;  /* 0x101623e48 */
    *(uint64_t *)(frame + 0x30) = 0x3d;  /* 0x101623e50 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x101623e54 */
    *(uint64_t *)(frame + 0x20) = 0x34;  /* 0x101623e5c */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x101623e78 */
    *(uint64_t *)(frame + 0x10) = 0x38;  /* 0x101623e80 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101623e84 */
    *(uint64_t *)(frame + 0x0) = 0x3b;  /* 0x101623e8c */
    if (((v10_3db8 & 0x2fbb303d) == 0xb4f3e376 ) goto L_101623ea0;  /* 0x101623e9c */
    goto L_101623ea4;  /* 0x101623e9c */
    /* 0x101623ea0: ldaprb wzr, [x12] */
    uint64_t v13_3ed8 = (0x261ba26d & ~ 0xdeaea181) | (0xdeaea181 & ~ 0x261ba26d) ^ (0x261ba26d & ~ 0x3bd59683) | (0x3bd59683 & ~ 0x261ba26d) | ~ (0xdeaea181 | ~ 0x3bd59683);  /* 0x101623ed8 */
    uint64_t v13_3ef0 = (0xa0ba4e69 & ~ v13_3ed8) | (v13_3ed8 & ~ 0xa0ba4e69) + 0x9cc8782b - (0x9cc8782b & (0xa0ba4e69 & ~ v13_3ed8) | (v13_3ed8 & ~ 0xa0ba4e69));  /* 0x101623ef0 */
    /* 0x101623efc: umull x14, w13, w14 */
    /* 0x101623f1c: ldaprb w13, [x12] */
    *(uint64_t *)(frame + 0xb0) = (0x77a6fc41 == (v13_3ef0 - 0x0 + 0x0) ? 1 : 0);  /* 0x101623f20 */
    if ((0x77a6fc41 == (v13_3ef0 - 0x0 + 0x0) ) goto L_101623ea4;  /* 0x101623f30 */
    goto L_101623f34;  /* 0x101623f30 */
    *(uint64_t *)(frame + 0xa0) = (v13_3ef0 - 0x0 + 0x0) & 0x1;  /* 0x101623f38 */
    goto *(dispatch_102044bf0[(v13_3ef0 - 0x0 + 0x0) & 0x1]);  /* table 102044bf0, 64 entries; first: 0x101623f50, 0x101624144, 0x101624058, 0x101623f74, 0x101623fe4, 0x101623fdc ... */  /* 0x101623f4c */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)(0x1020f8000 + 0x500)) == 0x0 ? 1 : 0);  /* 0x101623f60 */
    if (((*(uint8_t *)(0x1020f8000 + 0x500)) == 0x0 ) goto L_101623f74;  /* 0x101623f70 */
    goto L_101624058;  /* 0x101623f70 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x101623fc4 */
    goto L_101623fe4;  /* dispatch[0] */  /* 0x101623fd8 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0x1;  /* 0x101623fe0 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0x1;  /* 0x101624040 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101624044 */
    goto L_101624058;  /* dispatch[1] */  /* 0x101624054 */
    uint64_t v8_40a8 = (0xe3605972 | ~ 0xbdf24ef4 + 0xbdf24ef4) + 0x1 + 0xd5afb2c4 & ~ 0x74983d53 << 0x1 - (0xe3605972 | ~ 0xbdf24ef4 + 0xbdf24ef4) + 0x1 + 0xd5afb2c4 ^ 0x74983d53;  /* 0x1016240a8 */
    *(uint64_t *)(frame + 0x50) = (v8_40a8 < 0xee3ae1eb ? 1 : 0);  /* 0x1016240bc */
    if ((v8_40a8 < 0xee3ae1eb ) goto L_1016240d4;  /* 0x1016240cc */
    goto L_1016240d0;  /* 0x1016240cc */
    uint64_t t_40d0 = sub_101624154(0x3bd59683 & ~ 0x261ba26d, a1, a2, a3, a4, a5);  /* 0x1016240d0 */
    uint64_t t_412c = sub_101624154(t_40d0, a1, a2, a3, a4, a5);  /* 0x10162412c */
    *(uint64_t *)(frame + 0x40) = ((0x67a379d2236db4a7 | ~ 0xb453cb3e) != 0xa1229209 ? 1 : 0);  /* 0x101624130 */
    if (((0x67a379d2236db4a7 | ~ 0xb453cb3e) != 0xa1229209 ) goto L_101624144;  /* 0x101624140 */
    goto L_1016240d4;  /* 0x101624140 */
    return t_412c;  /* 0x101624150 */
}

// ---- 0x101624154..0x1016258b4 (1496 insns) ----
uint64_t sub_101624154(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x500];
    uint64_t r_5740;
    uint64_t r_57c0;
    uint64_t t_46a0;
    uint64_t t_47f8;
    uint64_t t_4800;
    uint64_t t_4860;
    uint64_t t_4a54;
    uint64_t t_4b3c;
    uint64_t t_4f24;
    uint64_t t_4f7c;
    uint64_t t_52e0;
    uint64_t t_56b0;
    uint64_t t_56fc;
    uint64_t v10_4ac8;
    uint64_t v10_4d74;
    uint64_t v11_55f8;
    uint64_t v11_5660;
    uint64_t v11_5684;
    uint64_t v12_5678;
    uint64_t v13_5538;
    uint64_t v20_526c;
    uint64_t v21_50e0;
    uint64_t v22_56f8;
    uint64_t v8_48e0;
    uint64_t v8_4a00;
    uint64_t v8_4a60;
    uint64_t v8_4b9c;
    uint64_t v8_4c58;
    uint64_t v8_4ce8;
    uint64_t v8_4d80;
    uint64_t v8_4e28;
    uint64_t v8_4f00;
    uint64_t v8_5250;
    uint64_t v8_5298;
    uint64_t v8_52c0;
    uint64_t v8_5474;
    uint64_t v8_5574;
    uint64_t v8_579c;
    uint64_t v8_5820;
    uint64_t v9_4b90;
    uint64_t v9_5194;
    uint64_t v9_528c;
    uint64_t v9_5408;
    uint64_t v9_5794;
    uint64_t v9_588c;
L_101624154:;
    *(uint64_t *)(frame + 0x4e8) = 0x102044c50;  /* 0x101624188 */
    *(uint64_t *)(frame + 0x4e4) = ((0x82a7b5ac / 0xf4e63197) != 0x85c587d3 ? 1 : 0);  /* 0x1016241bc */
    *(uint64_t *)(frame + 0x4d8) = 0x102044c60;  /* 0x1016241c0 */
    *(uint64_t *)(frame + 0x4c8) = 0x102044c70;  /* 0x1016241d4 */
    *(uint64_t *)(frame + 0x4b8) = 0x102044c80;  /* 0x1016241d8 */
    *(uint64_t *)(frame + 0x4a8) = 0x102044c90;  /* 0x1016241ec */
    *(uint64_t *)(frame + 0x498) = 0x102044ca0;  /* 0x1016241f0 */
    *(uint64_t *)(frame + 0x488) = 0x102044cb0;  /* 0x101624204 */
    *(uint64_t *)(frame + 0x478) = 0x102044cc0;  /* 0x101624208 */
    *(uint64_t *)(frame + 0x468) = 0x102044cd0;  /* 0x10162421c */
    *(uint64_t *)(frame + 0x458) = 0x102044ce0;  /* 0x101624220 */
    *(uint64_t *)(frame + 0x448) = 0x102044cf0;  /* 0x101624234 */
    *(uint64_t *)(frame + 0x438) = 0x102044d00;  /* 0x101624238 */
    *(uint64_t *)(frame + 0x428) = 0x102041f10;  /* 0x101624244 */
    *(uint64_t *)(frame + 0x424) = 0x81;  /* 0x10162424c */
    *(uint64_t *)(frame + 0x418) = 0x102041f10;  /* 0x101624250 */
    *(uint64_t *)(frame + 0x414) = 0x4e;  /* 0x101624258 */
    *(uint64_t *)(frame + 0x408) = 0x102044d10;  /* 0x101624274 */
    *(uint64_t *)(frame + 0x3f8) = 0x102044d20;  /* 0x101624280 */
    *(uint64_t *)(frame + 0x3e8) = 0x102044d30;  /* 0x10162428c */
    *(uint64_t *)(frame + 0x3d8) = 0x102044d40;  /* 0x101624298 */
    *(uint64_t *)(frame + 0x3c8) = 0x102044d50;  /* 0x1016242a4 */
    *(uint64_t *)(frame + 0x3b8) = 0x102044d60;  /* 0x1016242b0 */
    *(uint64_t *)(frame + 0x3a8) = 0x102044d70;  /* 0x1016242bc */
    *(uint64_t *)(frame + 0x398) = 0x102044d80;  /* 0x1016242c8 */
    *(uint64_t *)(frame + 0x388) = 0x102044d90;  /* 0x1016242d4 */
    *(uint64_t *)(frame + 0x378) = 0x102044da0;  /* 0x1016242e0 */
    *(uint64_t *)(frame + 0x368) = 0x102044db0;  /* 0x1016242ec */
    *(uint64_t *)(frame + 0x358) = 0x102044dc0;  /* 0x1016242f8 */
    *(uint64_t *)(frame + 0x348) = 0x102044dd0;  /* 0x101624304 */
    *(uint64_t *)(frame + 0x338) = 0x102041f10;  /* 0x101624310 */
    *(uint64_t *)(frame + 0x334) = 0x5f;  /* 0x101624318 */
    *(uint64_t *)(frame + 0x328) = 0x102044de0;  /* 0x101624324 */
    *(uint64_t *)(frame + 0x318) = 0x102044df0;  /* 0x101624338 */
    *(uint64_t *)(frame + 0x308) = 0x102041f10;  /* 0x10162433c */
    *(uint64_t *)(frame + 0x304) = 0x5f;  /* 0x101624340 */
    *(uint64_t *)(frame + 0x2f8) = 0x102044e00;  /* 0x10162434c */
    *(uint64_t *)(frame + 0x2e8) = 0x102044e10;  /* 0x101624358 */
    *(uint64_t *)(frame + 0x2d8) = 0x102044e20;  /* 0x101624364 */
    *(uint64_t *)(frame + 0x2c8) = 0x102044e30;  /* 0x101624370 */
    *(uint64_t *)(frame + 0x2b8) = 0x102044e40;  /* 0x10162437c */
    *(uint64_t *)(frame + 0x2a8) = 0x102044e50;  /* 0x101624388 */
    *(uint64_t *)(frame + 0x298) = 0x102044e60;  /* 0x101624394 */
    *(uint64_t *)(frame + 0x288) = 0x102044e70;  /* 0x1016243a0 */
    *(uint64_t *)(frame + 0x278) = 0x102044e80;  /* 0x1016243ac */
    *(uint64_t *)(frame + 0x268) = 0x102041f10;  /* 0x1016243b0 */
    *(uint64_t *)(frame + 0x264) = 0x75;  /* 0x1016243b8 */
    *(uint64_t *)(frame + 0x258) = 0x102041f10;  /* 0x1016243bc */
    *(uint64_t *)(frame + 0x254) = 0x75;  /* 0x1016243c0 */
    *(uint64_t *)(frame + 0x248) = 0x102044e90;  /* 0x1016243cc */
    *(uint64_t *)(frame + 0x238) = 0x102044ea0;  /* 0x1016243d8 */
    *(uint64_t *)(frame + 0x228) = 0x102044eb0;  /* 0x1016243e4 */
    *(uint64_t *)(frame + 0x218) = 0x102044ec0;  /* 0x1016243f0 */
    *(uint64_t *)(frame + 0x208) = 0x102044ed0;  /* 0x1016243fc */
    *(uint64_t *)(frame + 0x1f8) = 0x102041f10;  /* 0x101624400 */
    *(uint64_t *)(frame + 0x1f4) = 0x7e;  /* 0x101624408 */
    *(uint64_t *)(frame + 0x1e8) = 0x102044ee0;  /* 0x101624414 */
    *(uint64_t *)(frame + 0x1d8) = 0x102044ef0;  /* 0x101624420 */
    *(uint64_t *)(frame + 0x1c8) = 0x102044f00;  /* 0x10162442c */
    *(uint64_t *)(frame + 0x1b8) = 0x102044f10;  /* 0x101624438 */
    *(uint64_t *)(frame + 0x1a8) = 0x102041f10;  /* 0x10162443c */
    *(uint64_t *)(frame + 0x1a4) = 0x7b;  /* 0x101624444 */
    *(uint64_t *)(frame + 0x198) = 0x102044f20;  /* 0x101624450 */
    *(uint64_t *)(frame + 0x188) = 0x102044f30;  /* 0x10162445c */
    *(uint64_t *)(frame + 0x178) = 0x102041f10;  /* 0x101624460 */
    *(uint64_t *)(frame + 0x174) = 0x81;  /* 0x10162446c */
    *(uint64_t *)(frame + 0x168) = 0x102044f40;  /* 0x101624470 */
    *(uint64_t *)(frame + 0x158) = 0x102044f50;  /* 0x10162447c */
    *(uint64_t *)(frame + 0x148) = 0x102041f10;  /* 0x101624480 */
    *(uint64_t *)(frame + 0x144) = 0x81;  /* 0x101624484 */
    *(uint64_t *)(frame + 0x138) = 0x102041f10;  /* 0x101624488 */
    *(uint64_t *)(frame + 0x134) = 0x41;  /* 0x101624490 */
    *(uint64_t *)(frame + 0x128) = 0x102041f10;  /* 0x101624494 */
    *(uint64_t *)(frame + 0x124) = 0x45;  /* 0x10162449c */
    *(uint64_t *)(frame + 0x118) = 0x102041f10;  /* 0x1016244a0 */
    *(uint64_t *)(frame + 0x114) = 0x48;  /* 0x1016244a8 */
    *(uint64_t *)(frame + 0x108) = 0x102041f10;  /* 0x1016244ac */
    *(uint64_t *)(frame + 0x104) = 0x4b;  /* 0x1016244b4 */
    *(uint64_t *)(frame + 0xf8) = 0x102041f10;  /* 0x1016244b8 */
    *(uint64_t *)(frame + 0xf4) = 0x50;  /* 0x1016244c0 */
    *(uint64_t *)(frame + 0xe8) = 0x102041f10;  /* 0x1016244c4 */
    *(uint64_t *)(frame + 0xe4) = 0x54;  /* 0x1016244cc */
    *(uint64_t *)(frame + 0xd8) = 0x102041f10;  /* 0x1016244d0 */
    *(uint64_t *)(frame + 0xd4) = 0x57;  /* 0x1016244d8 */
    *(uint64_t *)(frame + 0xc8) = 0x102041f10;  /* 0x1016244dc */
    *(uint64_t *)(frame + 0xc4) = 0x5a;  /* 0x1016244e4 */
    *(uint64_t *)(frame + 0xb8) = 0x102041f10;  /* 0x1016244e8 */
    *(uint64_t *)(frame + 0xb4) = 0x5d;  /* 0x1016244f0 */
    *(uint64_t *)(frame + 0xa8) = 0x102041f10;  /* 0x1016244f4 */
    *(uint64_t *)(frame + 0xa4) = 0x60;  /* 0x1016244fc */
    *(uint64_t *)(frame + 0x98) = 0x102041f10;  /* 0x101624500 */
    *(uint64_t *)(frame + 0x94) = 0x63;  /* 0x101624508 */
    *(uint64_t *)(frame + 0x88) = 0x102041f10;  /* 0x10162450c */
    *(uint64_t *)(frame + 0x84) = 0x66;  /* 0x101624514 */
    *(uint64_t *)(frame + 0x78) = 0x102041f10;  /* 0x101624518 */
    *(uint64_t *)(frame + 0x74) = 0x69;  /* 0x101624520 */
    *(uint64_t *)(frame + 0x68) = 0x102041f10;  /* 0x101624524 */
    *(uint64_t *)(frame + 0x64) = 0x6e;  /* 0x10162452c */
    *(uint64_t *)(frame + 0x58) = 0x102041f10;  /* 0x101624530 */
    *(uint64_t *)(frame + 0x54) = 0x71;  /* 0x101624538 */
    *(uint64_t *)(frame + 0x48) = 0x102041f10;  /* 0x10162453c */
    *(uint64_t *)(frame + 0x44) = 0x76;  /* 0x101624544 */
    *(uint64_t *)(frame + 0x38) = 0x102041f10;  /* 0x101624548 */
    *(uint64_t *)(frame + 0x34) = 0x79;  /* 0x101624550 */
    *(uint64_t *)(frame + 0x28) = 0x102041f10;  /* 0x101624554 */
    *(uint64_t *)(frame + 0x24) = 0x7c;  /* 0x10162455c */
    *(uint64_t *)(frame + 0x18) = 0x102041f10;  /* 0x101624560 */
    *(uint64_t *)(frame + 0x14) = 0x7f;  /* 0x101624570 */
    if (((0x82a7b5ac / 0xf4e63197) != 0x85c587d3 ) goto L_101625228;  /* 0x101624578 */
    goto L_10162521c;  /* 0x101624578 */
    /* 0x1016245a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4) = 0x1;  /* 0x1016245cc */
    goto L_101624fa4;  /* dispatch[1] */  /* 0x1016245dc */
    *(uint64_t *)(frame + 0x2f4) = 0x0;  /* 0x101624630 */
    goto L_101624650;  /* dispatch[0] */  /* 0x101624644 */
    _objc_retain(*(uint64_t *)(0x1020f8000 + 0x578));  /* 0x10162464c */
    uint64_t t_46a0 = (uint64_t)_objc_retain(0x1020f8568);  /* 0x1016246a0 */
    /* ldr x0, [x26 + 0x550] (untracked base) */
    *(uint64_t *)(frame + 0x2e4) = 0x0;  /* 0x1016246b0 */
    goto L_1016246c4;  /* dispatch[0] */  /* 0x1016246c0 */
    _IOHIDEventSystemClientSetDispatchQueue(x0, *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x1016246c4 */
    /* 0x1016246f4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2d4) = 0x0;  /* 0x101624724 */
    goto L_101624738;  /* dispatch[0] */  /* 0x101624734 */
    /* ldr x0, [x26 + 0x550] (untracked base) */
    *(uint64_t *)(frame + 0x2c4) = 0x0;  /* 0x101624768 */
    goto L_10162477c;  /* dispatch[0] */  /* 0x101624778 */
    _IOHIDEventSystemClientActivate(x0, *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x10162477c */
    *(uint64_t *)(frame + 0x2b4) = 0x0;  /* 0x1016247e0 */
    goto L_101625550;  /* dispatch[0] */  /* 0x1016247f0 */
    uint64_t t_47f8 = (uint64_t)__Unwind_Resume(a0, *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x1016247f8 */
    uint64_t t_4800 = (uint64_t)_IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x1020f8000), *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x101624800 */
    /* [x26 + 0x550] = t_4800; (untracked base) */  /* 0x101624804 */
    /* 0x101624844: umull x8, w8, w9 */
    uint64_t t_4860 = (uint64_t)_IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x1020f8000), *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x101624860 */
    /* [x26 + 0x550] = t_4860; (untracked base) */  /* 0x101624864 */
    *(uint64_t *)(frame + 0x3a4) = ((0x1020f8568 | ~ 0x1386351e6 + 0x1386351e6) + 0x1 >> 0x3e != 0x33bdedf ? 1 : 0);  /* 0x101624868 */
    if (((0x1020f8568 | ~ 0x1386351e6 + 0x1386351e6) + 0x1 >> 0x3e != 0x33bdedf ) goto L_10162487c;  /* 0x101624878 */
    goto L_101624808;  /* 0x101624878 */
    *(uint64_t *)(frame + 0x394) = (t_4860 == 0x0 ? 1 : 0);  /* 0x101624884 */
    if ((t_4860 == 0x0 ) goto L_101624b44;  /* 0x101624894 */
    goto L_101624898;  /* 0x101624894 */
    uint64_t v8_48e0 = (0xffffffff7e856f77 & ~ 0x190fcd8e) << 0x1 - 0xffffffff678aa2f9 + 0xbc178e7 + 0x63c37384 - (0xffffffff7e856f77 & ~ 0x190fcd8e) << 0x1 - 0xffffffff678aa2f9 + 0xbc178e7 & 0x63c37384;  /* 0x1016248e0 */
    *(uint64_t *)(frame + 0x384) = (v8_48e0 < 0x4a5b484 ? 1 : 0);  /* 0x1016248f4 */
    if ((v8_48e0 < 0x4a5b484 ) goto L_101624908;  /* 0x101624904 */
    goto L_101624908;  /* 0x101624904 */
    /* 0x101624934: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x374) = 0x0;  /* 0x101624960 */
    goto L_101624974;  /* dispatch[0] */  /* 0x101624970 */
    *(uint64_t *)(frame + 0x364) = 0x0;  /* 0x10162497c */
    goto L_101624990;  /* dispatch[0] */  /* 0x10162498c */
    *(uint64_t *)(frame + 0x354) = ((0x66b19591 & ~ 0x166974371) | (0x166974371 & ~ 0x66b19591) | 0x626dc750 > 0x6ba5d754 ? 1 : 0);  /* 0x1016249f8 */
    uint64_t v8_4a00 = dispatch_table_102044dc0[((0x66b19591 & ~ 0x166974371) | (0x166974371 & ~ 0x66b19591) | 0x626dc750 > 0x6ba5d754 ? 1 : 0)];  /* 0x101624a00 */
    goto *(v8_4a00);  /* unresolved indirect jump */  /* 0x101624a08 */
L_101624a0c:;
    /* 0x101624a28: umull x8, w8, w9 */
    uint64_t t_4a54 = sub_1018d8ea0(t_4860, *(uint64_t *)(0x1020f8000 + 0x4e8), a2, a3, a4, a5);  /* 0x101624a54 */
    *(uint64_t *)(frame + 0x344) = ((0x0 & ~ 0x959a6e83) & ~ 0xdef2aaef | ~ (0x0 & ~ 0x959a6e83) | ~ 0xdef2aaef != 0xcbf9c38d ? 1 : 0);  /* 0x101624a58 */
    uint64_t v8_4a60 = dispatch_table_102044dd0[((0x0 & ~ 0x959a6e83) & ~ 0xdef2aaef | ~ (0x0 & ~ 0x959a6e83) | ~ 0xdef2aaef != 0xcbf9c38d ? 1 : 0)];  /* 0x101624a60 */
    goto *(v8_4a60);  /* unresolved indirect jump */  /* 0x101624a68 */
    uint64_t v10_4ac8 = ((0x84bfcbc3 / 0xeb18e533) ^ 0x901882 & 0x70b19d96 + (0xd4715e9b | ~ (0x84bfcbc3 / 0xeb18e533) ^ 0x901882 & 0x70b19d96) != 0x8652f4ea ? 1 : 0);  /* 0x101624ac8 */
    *(uint64_t *)(frame + 0x324) = v10_4ac8;  /* 0x101624acc */
    goto *(dispatch_102044de0[v10_4ac8]);  /* table 102044de0, 64 entries; first: 0x101624ae0, 0x101624ae0, 0x1016245e0, 0x101624ae0, 0x101624650, 0x101624648 ... */  /* 0x101624adc */
    *(uint64_t *)(frame + 0x314) = ((0xf06047c8 | ~ 0x64747293 + 0x147611460) < 0x37a04985 ? 1 : 0);  /* 0x101624b28 */
    if (((0xf06047c8 | ~ 0x64747293 + 0x147611460) < 0x37a04985 ) goto L_101624ae0;  /* 0x101624b38 */
    goto L_1016245e0;  /* 0x101624b38 */
    uint64_t t_4b3c = sub_1018d8ea0(t_4a54, *(uint64_t *)(0x1020f8000 + 0x4e8), a2, a3, a4, a5);  /* 0x101624b3c */
    goto L_101624a0c;  /* 0x101624b40 */
L_101624b44:;
    uint64_t v9_4b90 = (0xcc60161 & ~ 0x52559565) | (0x52559565 & ~ 0xcc60161) ^ (0xcc60161 & ~ 0x11ac1097) | (0x11ac1097 & ~ 0xcc60161) | ~ 0x5a8cb819;  /* 0x101624b90 */
    uint64_t v8_4b9c = 0x508c3001 | ~ (0xcc60161 & ~ 0x52559565) | (0x52559565 & ~ 0xcc60161) ^ (0xcc60161 & ~ 0x11ac1097) | (0x11ac1097 & ~ 0xcc60161);  /* 0x101624b9c */
    *(uint64_t *)(frame + 0x194) = ((0x54de7543 & ~ (v9_4b90 & v8_4b9c)) * 0xe2de3cf2 > 0x3075ec8c ? 1 : 0);  /* 0x101624bcc */
    if (((0x54de7543 & ~ (v9_4b90 & v8_4b9c)) * 0xe2de3cf2 > 0x3075ec8c ) goto L_101625750;  /* 0x101624be4 */
    goto L_101625734;  /* 0x101624be4 */
    *(uint64_t *)(frame + 0x444) = ((0xd9efeb7b & ~ 0xc16ba82a) ^ 0xb92ce1 + (0xd9efeb7b & ~ 0xc16ba82a) & 0xb92ce1 != 0xa5754062 ? 1 : 0);  /* 0x101624c50 */
    uint64_t v8_4c58 = dispatch_table_102044cf0[((0xd9efeb7b & ~ 0xc16ba82a) ^ 0xb92ce1 + (0xd9efeb7b & ~ 0xc16ba82a) & 0xb92ce1 != 0xa5754062 ? 1 : 0)];  /* 0x101624c58 */
    goto *(v8_4c58);  /* unresolved indirect jump */  /* 0x101624c60 */
    *(uint64_t *)(0x1020f8560) = t_4b3c;  /* 0x101624c6c */
    *(uint64_t *)(frame + 0x0) = 0x1dcd6500;  /* 0x101624c78 */
    *(uint64_t *)(frame + 0x164) = 0;  /* 0x101624c7c */
    goto *(0x8008dede01625098);  /* unresolved indirect jump */  /* 0x101624c8c */
    *(uint64_t *)(frame + 0x3d4) = (0xcc60161 & ~ 0x52559565) & 0x1;  /* 0x101624c94 */
    goto *(dispatch_102044d40[(0xcc60161 & ~ 0x52559565) & 0x1]);  /* table 102044d40, 64 entries; first: 0x101624cac, 0x101624b44, 0x101624b44, 0x101624d10, 0x1016247fc, 0x101624808 ... */  /* 0x101624ca8 */
    uint64_t v8_4ce8 = ((*(uint64_t *)(0x101931000 + 0x188)) != 0x0 ? 1 : 0) & ((*(uint64_t *)(0x101931000 + 0x180)) == 0x0 ? 1 : 0) csinc 0 cinc ne + 0x1;  /* 0x101624ce8 */
    *(uint64_t *)(frame + 0x3c4) = ((*(uint64_t *)(0x101931000 + 0x190)) == 0x0 ? 0 : v8_4ce8);  /* 0x101624cfc */
    goto *(dispatch_102044d50[((*(uint64_t *)(0x101931000 + 0x190)) == 0x0 ? 0 : v8_4ce8)]);  /* table 102044d50, 64 entries; first: 0x101624b44, 0x101624d10, 0x1016247fc, 0x101624808, 0x101624808, 0x10162487c ... */  /* 0x101624d0c */
    uint64_t v10_4d74 = (0x24e14b3ebfffffbb & ~ 0x9ce49b6) - (0x9ce49b6 & ~ 0x24e14b3ebfffffbb) | ~ 0x8a2d3d73 * (0x24e14b3ebfffffbb & ~ 0x9ce49b6) - (0x9ce49b6 & ~ 0x24e14b3ebfffffbb) & ~ 0x8a2d3d73;  /* 0x101624d74 */
    uint64_t v8_4d80 = (0x24e14b3ebfffffbb & ~ 0x9ce49b6) - (0x9ce49b6 & ~ 0x24e14b3ebfffffbb) | 0x8a2d3d73 madd (0x24e14b3ebfffffbb & ~ 0x9ce49b6) - (0x9ce49b6 & ~ 0x24e14b3ebfffffbb) & 0x8a2d3d73;  /* 0x101624d80 */
    *(uint64_t *)(frame + 0x3b4) = (v8_4d80 < 0xb9de20d2 ? 1 : 0);  /* 0x101624d94 */
    if ((v8_4d80 < 0xb9de20d2 ) goto L_101624808;  /* 0x101624db0 */
    goto L_1016247fc;  /* 0x101624db0 */
    *(uint64_t *)(frame + 0x484) = 0x0;  /* 0x101624dbc */
    goto L_101624dd4;  /* dispatch[0] */  /* 0x101624dd0 */
    uint64_t v8_4e28 = (0xff7eb27f & ~ 0xf510803d) | ~ 0xf819b534 & ~ (0xff7eb27f & ~ 0xf510803d) & ~ 0xf819b534 + 0x74758fea - (0xff7eb27f & ~ 0xf510803d) | ~ 0xf819b534 & ~ (0xff7eb27f & ~ 0xf510803d) & ~ 0xf819b534 & 0x74758fea;  /* 0x101624e28 */
    *(uint64_t *)(frame + 0x474) = ((v8_4e28 & 0xdaaf4c21) | ~ (v8_4e28 | ~ 0x2550b3de) < 0xa488c417 ? 1 : 0);  /* 0x101624e58 */
    if (((v8_4e28 & 0xdaaf4c21) | ~ (v8_4e28 | ~ 0x2550b3de) < 0xa488c417 ) goto L_10162583c;  /* 0x101624e68 */
    goto L_101625838;  /* 0x101624e68 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x101624e80 */
    /* [x23 + 0x500] = 0x1; (untracked base) */  /* 0x101624e88 */
    *(uint64_t *)(frame + 0x404) = ((*(uint64_t *)(0x1020f8000 + 0x548)) == 0x0 ? 1 : 0);  /* 0x101624e98 */
    if (((*(uint64_t *)(0x1020f8000 + 0x548)) == 0x0 ) goto L_1016255ac;  /* 0x101624ea8 */
    goto L_101624b44;  /* 0x101624ea8 */
    uint64_t v8_4f00 = ((0x8066ed69 & ~ (0xbe82411f / 0x8f5d8ef6)) | (0xbe82411f / 0x8f5d8ef6) & ~ 0x8066ed69 & 0x24b8fce1 * 0xe9794e64 == 0xb1d9db33 ? 1 : 0);  /* 0x101624f00 */
    *(uint64_t *)(frame + 0x1c4) = v8_4f00;  /* 0x101624f04 */
    goto *(dispatch_102044f00[v8_4f00]);  /* table 102044f00, 64 entries; first: 0x101624f30, 0x101624f18, 0x101624b44, 0x101624f30, 0x101625734, 0x101625750 ... */  /* 0x101624f14 */
    *(uint64_t *)(0xc0ac6df3 + 0x550) = 0;  /* 0x101624f1c */
    uint64_t t_4f24 = sub_10162f93c(0x0, *(uint64_t *)(0xc0ac6df3 + 0x550), a2, a3, a4, a5);  /* 0x101624f24 */
    _objc_release(0x16f38f56);  /* 0x101624f2c */
    *(uint64_t *)(0xc0ac6df3 + 0x550) = 0;  /* 0x101624f74 */
    uint64_t t_4f7c = sub_10162f93c(0x0, *(uint64_t *)(0xc0ac6df3 + 0x550), a2, a3, a4, a5);  /* 0x101624f7c */
    _objc_release(0x16f38f56);  /* 0x101624f84 */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x101624f88 */
    goto L_101624b44;  /* dispatch[0] */  /* 0x101624f98 */
    _objc_release(0x16f38f56);  /* 0x101624fa0 */
    _objc_release(0x16f38f56);  /* 0x101624fa8 */
    *(uint64_t *)(frame + 0x1d4) = 0x1;  /* 0x101624fb0 */
    goto *(0x8008dede016247f4);  /* unresolved indirect jump */  /* 0x101624fc0 */
    /* 0x101624ff0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4) = 0x1;  /* 0x101625014 */
    goto L_101624fa4;  /* dispatch[1] */  /* 0x101625024 */
    *(uint64_t *)(frame + 0x0) = 0x1dcd6500;  /* 0x101625030 */
    *(uint64_t *)(frame + 0x164) = 0;  /* 0x101625034 */
    goto *(0x8008dede01625098);  /* unresolved indirect jump */  /* 0x101625044 */
    _objc_release(0x16f38f56);  /* 0x10162504c */
    _dispatch_time(0x0, 0x1dcd6500, a2);  /* 0x101625058 */
    /* 0x101625068: pacda x8, x23 */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162506c */
    *(uint64_t *)(0 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70);  /* 0x101625074 */
    *(uint64_t *)(0 + 0x10) = 0x1020f8000;  /* 0x101625084 */
    *(uint64_t *)(0 + 0x18) = 0xc0ac6df3;  /* 0x101625084 */
    *(uint64_t *)(0 + 0x20) = *(uint64_t *)(frame + 0x8);  /* 0x10162508c */
    _dispatch_after(0, *(uint64_t *)(0x7ac8fe5f + 0x4e8), 0);  /* 0x101625094 */
    /* 0x1016250c0: umull x8, w8, w9 */
    uint64_t v21_50e0 = ((0xa054c98 / 0x4767806) ^ 0x2b770000 >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ^ 0xe4370000 > 0x309a0000 ? 1 : 0);  /* 0x1016250e0 */
    _objc_release(0x16f38f56);  /* 0x1016250e8 */
    _dispatch_time(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70), 0x1dcd6500, 0);  /* 0x1016250f4 */
    /* 0x101625104: pacda x8, x23 */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101625108 */
    *(uint64_t *)(0 + 0x8) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70);  /* 0x101625110 */
    *(uint64_t *)(0 + 0x10) = 0x1020f8000;  /* 0x101625120 */
    *(uint64_t *)(0 + 0x18) = 0xc0ac6df3;  /* 0x101625120 */
    *(uint64_t *)(0 + 0x20) = *(uint64_t *)(frame + 0x8);  /* 0x101625128 */
    _dispatch_after(0, *(uint64_t *)(0x7ac8fe5f + 0x4e8), 0);  /* 0x101625130 */
    *(uint64_t *)(frame + 0x154) = v21_50e0;  /* 0x101625134 */
    goto *(dispatch_102044f50[v21_50e0]);  /* table 102044f50, 64 entries; first: 0x101625098, 0x101625714, 0x101625a5c, 0x101625e00, 0x10162611c, 0x101626128 ... */  /* 0x101625144 */
    /* 0x101625190: umull x9, w9, w10 */
    uint64_t v9_5194 = (0xf3474c8d & ~ 0xaac4e5e0 - 0xf3474c8d + 0x5983a96d) ^ 0x34a00000 & 0xfcb10000 >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70));  /* 0x101625194 */
    *(uint64_t *)(frame + 0x4a4) = (v9_5194 > 0x76350000 ? 1 : 0);  /* 0x1016251a8 */
    if ((v9_5194 > 0x76350000 ) goto L_1016251bc;  /* 0x1016251b8 */
    goto L_1016251bc;  /* 0x1016251b8 */
    *(uint64_t *)(frame + 0x494) = 0x1;  /* 0x101625208 */
    goto L_101624db4;  /* dispatch[1] */  /* 0x101625218 */
    /* 0x101625224: ldaprb wzr, [x22] */
    uint64_t v8_5250 = (0x2ba21c93 & ~ (dispatch_table_102044ca0[0x1] + 0x1e510ac1e4a8be)) | (dispatch_table_102044ca0[0x1] + 0x1e510ac1e4a8be) & ~ 0x2ba21c93;  /* 0x101625250 */
    uint64_t v20_526c = (sp - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70))) - (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70));  /* 0x10162526c */
    /* 0x101625274: ldaprb w8, [x22] */
    *(uint64_t *)(frame + 0x4d4) = ((v8_5250 ^ (0x2ba21c93 & ~ 0x102044ca0) | (0x102044ca0 & ~ 0x2ba21c93)) < 0x3fad0000 ? 1 : 0);  /* 0x101625278 */
    if (((v8_5250 ^ (0x2ba21c93 & ~ 0x102044ca0) | (0x102044ca0 & ~ 0x2ba21c93)) < 0x3fad0000 ) goto L_10162521c;  /* 0x101625288 */
    goto L_10162528c;  /* 0x101625288 */
    uint64_t v9_528c = (v8_5250 ^ (0x2ba21c93 & ~ 0x102044ca0) | (0x102044ca0 & ~ 0x2ba21c93)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70));  /* 0x10162528c */
    *(uint64_t *)(frame + 0x4c4) = v9_528c;  /* 0x101625290 */
    uint64_t v8_5298 = (v8_5250 ^ (0x2ba21c93 & ~ 0x102044ca0) | (0x102044ca0 & ~ 0x2ba21c93)) & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70));  /* 0x101625298 */
    goto *(dispatch_102044c70[v8_5298]);  /* table 102044c70, 64 entries; first: 0x1016252a8, 0x101625714, 0x101625148, 0x101625714, 0x1016251bc, 0x1016251bc ... */  /* 0x1016252a4 */
    uint64_t v8_52c0 = (*(uint8_t *)(0x1020f8000 + 0x528)) | ((*(uint8_t *)(0x1020f8000 + 0x500)) != (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ? 1 : 0);  /* 0x1016252c0 */
    *(uint64_t *)(frame + 0x4b4) = v8_52c0 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70));  /* 0x1016252c8 */
    goto *(dispatch_102044c80[v8_52c0 & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70))]);  /* table 102044c80, 64 entries; first: 0x101625148, 0x101625714, 0x1016251bc, 0x1016251bc, 0x1016251bc, 0x101624db4 ... */  /* 0x1016252dc */
    uint64_t t_52e0 = sub_10162fb3c(0, *(uint64_t *)(0x7ac8fe5f + 0x4e8), 0, a3, a4, a5);  /* 0x1016252e0 */
    *(uint64_t *)(0x1020f8000 + 0x530) = t_52e0;  /* 0x1016252e8 */
    *(uint64_t *)(frame + 0x204) = (t_52e0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ? 1 : 0);  /* 0x1016252f4 */
    if ((t_52e0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ) goto L_101625028;  /* 0x101625320 */
    goto L_101624c64;  /* 0x101625320 */
    _IOHIDVirtualServiceClientCreateWithCallbacks(t_52e0, 0x16f38f56, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x102040000);  /* 0x101625338 */
    *(uint64_t *)(frame + 0x294) = 0x0;  /* 0x1016253a4 */
    goto L_1016253bc;  /* dispatch[0] */  /* 0x1016253b4 */
    *(uint64_t *)(0x1018eb000 + 0x548) = 0;  /* 0x1016253b8 */
    uint64_t v9_5408 = ((0x468511e6 | ~ 0xef83de6b) + 0xd44a0000 | 0x6cc0000 madd (0x468511e6 | ~ 0xef83de6b) + 0xd44a0000 & 0x6cc0000 == 0x51600000 ? 1 : 0);  /* 0x101625408 */
    *(uint64_t *)(0x1018eb000 + 0x548) = 0;  /* 0x10162540c */
    *(uint64_t *)(frame + 0x284) = v9_5408;  /* 0x101625410 */
    goto *(dispatch_102044e70[v9_5408]);  /* table 102044e70, 64 entries; first: 0x101625424, 0x1016253b8, 0x101625440, 0x101624eac, 0x10162547c, 0x10162547c ... */  /* 0x101625420 */
    *(uint64_t *)(frame + 0x274) = (0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ? 1 : 0);  /* 0x10162542c */
    if ((0 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ) goto L_101624eac;  /* 0x10162543c */
    goto L_101625440;  /* 0x10162543c */
    uint64_t v8_5474 = ((0xffffffffd75e1d8d & (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70))) | 0xcea20000 != 0x8dbe0000 ? 1 : 0);  /* 0x101625474 */
    *(uint64_t *)(frame + 0x244) = v8_5474;  /* 0x101625478 */
    *(uint64_t *)(frame + 0x234) = 0;  /* 0x10162547c */
    goto *(0x8008dede01625490);  /* unresolved indirect jump */  /* 0x10162548c */
    _IOHIDServiceClientGetRegistryID(0, 0x16f38f56, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x102040000);  /* 0x101625490 */
    *(uint64_t *)(frame + 0x224) = 0x0;  /* 0x1016254e4 */
    uint64_t v13_5538 = ((0xa7539ff1 & ~ 0xefb8602a) + 0x2acc0000 | 0xa57b0000 madd (0xa7539ff1 & ~ 0xefb8602a) + 0x2acc0000 & 0xa57b0000 > 0xaf330000 ? 1 : 0);  /* 0x101625538 */
    *(uint64_t *)(frame + 0x214) = v13_5538;  /* 0x10162553c */
    goto *(dispatch_102044ec0[v13_5538]);  /* table 102044ec0, 64 entries; first: 0x1016252e0, 0x101625504, 0x101624c64, 0x101625028, 0x101624f9c, 0x101624fa4 ... */  /* 0x10162554c */
    uint64_t v8_5574 = (0x99963a87 | ~ 0x35d8ccf9 + 0x35d8ccf9) + (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) | 0xc1d10000;  /* 0x101625574 */
    *(uint64_t *)(frame + 0x2a4) = ((v8_5574 & 0xe3d30000) > 0x1cca0000 ? 1 : 0);  /* 0x101625598 */
    if (((v8_5574 & 0xe3d30000) > 0x1cca0000 ) goto L_101625324;  /* 0x1016255a8 */
    goto L_101625550;  /* 0x1016255a8 */
    /* 0x1016255f4: umull x11, w11, w12 */
    uint64_t v11_55f8 = (0x889666aa & ~ 0x2899982e) - (0x2899982e & ~ 0x889666aa) | 0xfbef0000 >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70));  /* 0x1016255f8 */
    *(uint64_t *)(frame + 0x3f4) = (v11_55f8 == 0xbd4f0000 ? 1 : 0);  /* 0x10162560c */
    if ((v11_55f8 == 0xbd4f0000 ) goto L_101625620;  /* 0x10162561c */
    goto L_101625624;  /* 0x10162561c */
    /* 0x101625620: ldaprb wzr, [x22] */
    uint64_t v11_5660 = (0x52150000 & ~ (0x2914b8b4 / 0x4eb24005) | 0x76d40000) | (0x2914b8b4 / 0x4eb24005) | 0x76d40000 & ~ 0x52150000 ^ (0x52150000 & ~ 0xa0e70000) | (0xa0e70000 & ~ 0x52150000);  /* 0x101625660 */
    uint64_t v12_5678 = (v11_5660 | ~ (0x2914b8b4 / 0x4eb24005) | 0x76d40000 | ~ 0xa0e70000) | ~ 0x4c5c0000 * (v11_5660 | ~ (0x2914b8b4 / 0x4eb24005) | 0x76d40000 | ~ 0xa0e70000) & ~ 0x4c5c0000;  /* 0x101625678 */
    uint64_t v11_5684 = (v11_5660 | ~ (0x2914b8b4 / 0x4eb24005) | 0x76d40000 | ~ 0xa0e70000) | 0x4c5c0000 madd (v11_5660 | ~ (0x2914b8b4 / 0x4eb24005) | 0x76d40000 | ~ 0xa0e70000) & 0x4c5c0000;  /* 0x101625684 */
    /* 0x101625698: ldaprb w11, [x22] */
    *(uint64_t *)(frame + 0x3e4) = (v11_5684 == 0x3d420000 ? 1 : 0);  /* 0x10162569c */
    if ((v11_5684 == 0x3d420000 ) goto L_101625624;  /* 0x1016256ac */
    goto L_101624c90;  /* 0x1016256ac */
    uint64_t t_56b0 = sub_10162c0f8(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x101931000) + 0x550), 0x16f38f56, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x102040000, 0x1020f8000, 0x1020f8000, a5);  /* 0x1016256b0 */
    uint64_t v22_56f8 = ((v20_526c + (0xe710000 & ~ (0x3065117a & ~ 0xe71b6736 - 0x3065117a + 0xd77e764c)) | ~ 0x1020f8000) > 0xff3b0000 ? 1 : 0);  /* 0x1016256f8 */
    uint64_t t_56fc = sub_10162c0f8(t_56b0, 0x16f38f56, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x102040000, 0x1020f8000, 0x1020f8000, a5);  /* 0x1016256fc */
    *(uint64_t *)(frame + 0x434) = v22_56f8;  /* 0x101625700 */
    goto *(dispatch_102044d00[v22_56f8]);  /* table 102044d00, 64 entries; first: 0x101625714, 0x1016256b0, 0x101624b44, 0x1016255ac, 0x101625624, 0x101625620 ... */  /* 0x101625710 */
    return t_56fc;  /* 0x101625730 */
    *(uint8_t *)(0x6ae1000000000000 + 0x500) = 0;  /* 0x101625734 */
    id r_5740 = objc_msgSend(*(uint64_t *)(v22_56f8 + 0x4f0), 0x340635a73a50feae);  /* 0x101625740 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x1020f8000) = 0;  /* 0x10162574c */
    /* 0x10162578c: umull x8, w8, w9 */
    uint64_t v9_5794 = (0x23ba957bfab64966 & ~ 0x23ba957af8b9c966) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) & v20_526c;  /* 0x101625794 */
    uint64_t v8_579c = (0x23ba957bfab64966 & ~ 0x23ba957af8b9c966) >> (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) | ~ v20_526c;  /* 0x10162579c */
    *(uint8_t *)(0x6ae1000000000000 + 0x500) = 0;  /* 0x1016257b4 */
    id r_57c0 = objc_msgSend(*(uint64_t *)(v22_56f8 + 0x4f0), 0x340635a73a50feae);  /* 0x1016257c0 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x1020f8000) = 0;  /* 0x1016257cc */
    *(uint64_t *)(frame + 0x184) = ((v9_5794 | ~ v8_579c) != 0x34f0000 ? 1 : 0);  /* 0x1016257d0 */
    if (((v9_5794 | ~ v8_579c) != 0x34f0000 ) goto L_101625714;  /* 0x1016257e0 */
    goto L_101625734;  /* 0x1016257e0 */
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x1016257e4 */
    *(uint64_t *)((dispatch_table_102044f30[((v9_5794 | ~ v8_579c) != 0x34f0000 ? 1 : 0)]) + 0x540) = 0;  /* 0x1016257e8 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x1020f8000) = 0;  /* 0x1016257f4 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x10162580c */
    *(uint8_t *)(0x6ae1000000000000 + 0x500) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70);  /* 0x101625814 */
    uint64_t v8_5820 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x10162c000) + 0x548)) == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70)) ? 1 : 0);  /* 0x101625820 */
    *(uint64_t *)(frame + 0x404) = v8_5820;  /* 0x101625824 */
    goto *(dispatch_102044d10[v8_5820]);  /* table 102044d10, 64 entries; first: 0x101624b44, 0x1016255ac, 0x101625624, 0x101625620, 0x101624c90, 0x101625624 ... */  /* 0x101625834 */
    _CFAbsoluteTimeGetCurrent(r_57c0, 0x340635a73a50feae, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x102040000);  /* 0x101625838 */
    _CFAbsoluteTimeGetCurrent(0, 0x340635a73a50feae, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1 + 0xe70) + 0x102040000);  /* 0x101625878 */
    *(uint64_t *)(frame + 0x464) = ((0x7ac8fe5f | ~ (0x173d8fdcf & ~ ((v9_5794 | ~ v8_579c) != 0x34f0000 ? 1 : 0))) < 0x55de0000 ? 1 : 0);  /* 0x101625884 */
    uint64_t v9_588c = dispatch_table_102044cd0[((0x7ac8fe5f | ~ (0x173d8fdcf & ~ ((v9_5794 | ~ v8_579c) != 0x34f0000 ? 1 : 0))) < 0x55de0000 ? 1 : 0)];  /* 0x10162588c */
    goto *(v9_588c);  /* unresolved indirect jump */  /* 0x101625894 */
    /* 0x101625898: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x454) = ((0x7ac8fe5f | ~ (0x173d8fdcf & ~ ((v9_5794 | ~ v8_579c) != 0x34f0000 ? 1 : 0))) < 0 ? 1 : 0);  /* 0x1016258a0 */
    if (((0x7ac8fe5f | ~ (0x173d8fdcf & ~ ((v9_5794 | ~ v8_579c) != 0x34f0000 ? 1 : 0))) < 0 ) goto L_101624be8;  /* 0x1016258b0 */
    goto L_1016257e4;  /* 0x1016258b0 */
}

// ---- 0x1016262a4..0x1016265e4 (208 insns) ----
uint64_t sub_1016262a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_63e0;
    uint64_t r_63f8;
    uint64_t r_651c;
    uint64_t r_6534;
    uint64_t v8_6330;
L_1016262a4:;
    *(uint64_t *)(frame + 0x24) = 0x102045070;  /* 0x1016262d4 */
    /* 0x10162630c: umull x9, w9, w10 */
    uint64_t v8_6330 = dispatch_table_102045070[((0xf37ca459 & ~ (0x3f5dc756 & ~ 0xc2f843bd - 0x13d034c41) ^ 0x6da491f5 >> 0x3f) > 0xa27db775 ? 1 : 0)];  /* 0x101626330 */
    *(uint64_t *)(frame + 0x20) = ((0xf37ca459 & ~ (0x3f5dc756 & ~ 0xc2f843bd - 0x13d034c41) ^ 0x6da491f5 >> 0x3f) > 0xa27db775 ? 1 : 0);  /* 0x101626334 */
    *(uint64_t *)(frame + 0x14) = 0x102045080;  /* 0x101626340 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162634c */
    *(uint64_t *)(frame + 0x0) = 0xb4;  /* 0x101626354 */
    goto *(v8_6330);  /* unresolved indirect jump */  /* 0x101626378 */
    *(uint64_t *)(0x1020f8000 + 0x508) = (*(uint64_t *)(0x1020f8000 + 0x508)) & 0x1 + (*(uint64_t *)(0x1020f8000 + 0x508)) | 0x1;  /* 0x101626390 */
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x10162639c */
    *(uint64_t *)(0x1020f8000 + 0x518) = (*(uint64_t *)(0x1020f8000 + 0x518)) & 0x1 + (*(uint64_t *)(0x1020f8000 + 0x518)) | 0x1;  /* 0x1016263b0 */
    *(uint64_t *)(0x1020f8000 + 0x520) = (*(uint64_t *)(0x1020f8000 + 0x520)) + 0x1;  /* 0x1016263bc */
    *(uint8_t *)(0x1020f8000 + 0x528) = 0;  /* 0x1016263c4 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x1016263cc */
    id r_63e0 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x20);  /* 0x1016263e0 */
    *(uint64_t *)(0x1020f8000 + 0x4f0) = 0;  /* 0x1016263e8 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f0));  /* 0x1016263ec */
    id r_63f8 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), x20);  /* 0x1016263f8 */
    *(uint64_t *)(0x1020f8000 + 0x4f8) = 0;  /* 0x101626400 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f8));  /* 0x101626404 */
    /* 0x101626410: stlrb wzr, [x8] */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162641c */
    *(uint64_t *)(0x1020f8558) = 0;  /* 0x101626428 */
    *(uint64_t *)(0x1020f8000 + 0x530) = 0;  /* 0x101626430 */
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x101626438 */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x101626440 */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x101626448 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x548);  /* 0x101626458 */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x10162645c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x550);  /* 0x10162646c */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x101626470 */
    /* 0x1016264a8: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f8000 + 0x508) = (*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1;  /* 0x1016264cc */
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x1016264d8 */
    *(uint64_t *)(0x1020f8000 + 0x518) = (*(uint64_t *)(0x1020f8000 + 0x518)) & 0x1 + (*(uint64_t *)(0x1020f8000 + 0x518)) | 0x1;  /* 0x1016264ec */
    *(uint64_t *)(0x1020f8000 + 0x520) = (*(uint64_t *)(0x1020f8000 + 0x520)) + 0x1;  /* 0x1016264f8 */
    *(uint8_t *)(0x1020f8000 + 0x528) = 0;  /* 0x101626500 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x101626508 */
    id r_651c = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x20);  /* 0x10162651c */
    *(uint64_t *)(0x1020f8000 + 0x4f0) = 0;  /* 0x101626524 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f0));  /* 0x101626528 */
    id r_6534 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), x20);  /* 0x101626534 */
    *(uint64_t *)(0x1020f8000 + 0x4f8) = 0;  /* 0x10162653c */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f8));  /* 0x101626540 */
    /* 0x10162654c: stlrb wzr, [x8] */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x101626558 */
    *(uint64_t *)(0x1020f8558) = 0;  /* 0x101626564 */
    *(uint64_t *)(0x1020f8000 + 0x530) = 0;  /* 0x10162656c */
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x101626574 */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x10162657c */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x101626584 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x548);  /* 0x101626594 */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x101626598 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x550);  /* 0x1016265a8 */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x1016265ac */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x1016265b0 */
    goto L_1016265c4;  /* dispatch[0] */  /* 0x1016265c0 */
    return 0;  /* 0x1016265e0 */
}

// ---- 0x1016265e4..0x101626d98 (493 insns) ----
uint64_t sub_1016265e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2e0];
    uint64_t t_6d78;
    uint64_t v13_68f0;
    uint64_t v13_6ab8;
    uint64_t v8_6d44;
L_1016265e4:;
    *(uint64_t *)(frame + 0x1c4) = 0x102045090;  /* 0x101626618 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x101626620 */
    *(uint64_t *)(frame + 0x1b4) = 0x1020450a0;  /* 0x101626630 */
    *(uint64_t *)(frame + 0x1a4) = 0x1020450b0;  /* 0x10162663c */
    *(uint64_t *)(frame + 0x194) = 0x1020450c0;  /* 0x101626648 */
    *(uint64_t *)(frame + 0x184) = 0x1020450d0;  /* 0x101626654 */
    *(uint64_t *)(frame + 0x174) = 0x1020450e0;  /* 0x101626660 */
    *(uint64_t *)(frame + 0x164) = 0x102041f10;  /* 0x10162666c */
    *(uint64_t *)(frame + 0x160) = 0xc3;  /* 0x10162667c */
    *(uint64_t *)(frame + 0x154) = 0x1020450f0;  /* 0x101626680 */
    *(uint64_t *)(frame + 0x144) = 0x102045100;  /* 0x10162668c */
    *(uint64_t *)(frame + 0x134) = 0x102041f10;  /* 0x101626698 */
    *(uint64_t *)(frame + 0x130) = 0xc6;  /* 0x1016266a0 */
    *(uint64_t *)(frame + 0x124) = 0x102045110;  /* 0x1016266ac */
    *(uint64_t *)(frame + 0x114) = 0x102045120;  /* 0x1016266b8 */
    *(uint64_t *)(frame + 0x104) = 0x102045130;  /* 0x1016266c4 */
    *(uint64_t *)(frame + 0xf4) = 0x102045140;  /* 0x1016266d0 */
    *(uint64_t *)(frame + 0xe4) = 0x102045150;  /* 0x1016266dc */
    *(uint64_t *)(frame + 0xd4) = 0x102045160;  /* 0x1016266e8 */
    *(uint64_t *)(frame + 0xc4) = 0x102041f10;  /* 0x1016266ec */
    *(uint64_t *)(frame + 0xc0) = 0xcd;  /* 0x1016266f4 */
    *(uint64_t *)(frame + 0xb4) = 0x102045170;  /* 0x101626700 */
    *(uint64_t *)(frame + 0xa4) = 0x102045180;  /* 0x10162670c */
    *(uint64_t *)(frame + 0x94) = 0x102041f10;  /* 0x101626710 */
    *(uint64_t *)(frame + 0x90) = 0xd0;  /* 0x101626718 */
    *(uint64_t *)(frame + 0x84) = 0x102045190;  /* 0x101626724 */
    *(uint64_t *)(frame + 0x74) = 0x1020451a0;  /* 0x101626730 */
    *(uint64_t *)(frame + 0x64) = 0x102041f10;  /* 0x101626734 */
    *(uint64_t *)(frame + 0x60) = 0xbd;  /* 0x10162673c */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x101626740 */
    *(uint64_t *)(frame + 0x50) = 0xc1;  /* 0x101626748 */
    *(uint64_t *)(frame + 0x44) = 0x102041f10;  /* 0x10162674c */
    *(uint64_t *)(frame + 0x40) = 0xc4;  /* 0x101626754 */
    *(uint64_t *)(frame + 0x34) = 0x102041f10;  /* 0x101626758 */
    *(uint64_t *)(frame + 0x30) = 0xc7;  /* 0x101626760 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x101626764 */
    *(uint64_t *)(frame + 0x20) = 0xcb;  /* 0x10162676c */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x101626770 */
    *(uint64_t *)(frame + 0x10) = 0xce;  /* 0x101626778 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162677c */
    *(uint64_t *)(frame + 0x0) = 0xd1;  /* 0x101626784 */
    goto *(0x8008b7f101626790);  /* unresolved indirect jump */  /* 0x10162678c */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x1016267d8 */
    goto L_101626790;  /* dispatch[0] */  /* 0x1016267e8 */
    *(uint64_t *)(frame + 0x1a0) = (a0 == 0x0 ? 1 : 0);  /* 0x1016267f4 */
    if ((a0 == 0x0 ) goto L_101626bd0;  /* 0x101626804 */
    goto L_101626808;  /* 0x101626804 */
    *(uint64_t *)(frame + 0x190) = ((*(uint64_t *)(0x101931000 + 0x198)) == 0x0 ? 1 : 0);  /* 0x101626818 */
    if (((*(uint64_t *)(0x101931000 + 0x198)) == 0x0 ) goto L_101626c68;  /* 0x101626828 */
    goto L_10162682c;  /* 0x101626828 */
    /* 0x101626848: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x10162686c */
    goto L_101626d7c;  /* dispatch[1] */  /* 0x10162687c */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1016268a4 */
    goto L_1016269e4;  /* dispatch[0] */  /* 0x1016268b4 */
    /* ldr w14, [x12 + 0xf1c] (untracked base) */
    /* 0x1016268cc: umull x13, w13, w14 */
    uint64_t v13_68f0 = ((dispatch_table_102045150[0x0] + 0x102045150) + (*(uint32_t *)(0xce + 0xf18)) + x0 >> 0x3b - 0x102045150 - 0x1020450a0 > 0x7ca04a0c ? 1 : 0);  /* 0x1016268f0 */
    *(uint64_t *)(frame + 0x110) = v13_68f0;  /* 0x1016268f4 */
    goto *(dispatch_102045120[v13_68f0]);  /* table 102045120, 64 entries; first: 0x101626ae0, 0x101626a90, 0x101626a6c, 0x101626afc, 0x101626880, 0x101626908 ... */  /* 0x101626904 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x101626950 */
    goto L_10162696c;  /* dispatch[0] */  /* 0x101626960 */
    _CFRelease(a1, a1, a2);  /* 0x101626968 */
    /* 0x10162699c: umull x8, w8, w9 */
    _CFRelease(a1, a1, a2);  /* 0x1016269c4 */
    *(uint64_t *)(frame + 0xa0) = ((0x86a45a52 | ~ 0x58d77e6a) + 0xac50cc6 >> 0x3c | 0xe0580680 < 0x4e84248e ? 1 : 0);  /* 0x1016269c8 */
    if (((0x86a45a52 | ~ 0x58d77e6a) + 0xac50cc6 >> 0x3c | 0xe0580680 < 0x4e84248e ) goto L_10162696c;  /* 0x1016269d8 */
    goto L_101626afc;  /* 0x1016269d8 */
    _IOHIDEventSystemClientCancel(a1, a1, a2);  /* 0x1016269e0 */
    _IOHIDEventSystemClientCancel(a1, a1, a2);  /* 0x101626a38 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x101626a3c */
    goto L_101626908;  /* dispatch[0] */  /* 0x101626a4c */
    return 0;  /* 0x101626a68 */
    *(uint64_t *)(frame + 0x2c0) = ((*(uint64_t *)(0x101931000 + 0x178)) == 0x0 ? 1 : 0);  /* 0x101626a7c */
    if (((*(uint64_t *)(0x101931000 + 0x178)) == 0x0 ) goto L_101626908;  /* 0x101626a8c */
    goto L_101626880;  /* 0x101626a8c */
    /* ldr w14, [x12 + 0xf1c] (untracked base) */
    /* 0x101626aa4: umull x13, w13, w14 */
    uint64_t v13_6ab8 = (dispatch_table_102045140[((*(uint64_t *)(0x101931000 + 0x178)) == 0x0 ? 1 : 0)]) + 0x102045140 + (*(uint32_t *)(0xce + 0xf18)) + x0 >> 0x3b - 0x102045140 - 0x410;  /* 0x101626ab8 */
    *(uint64_t *)(frame + 0x110) = (v13_6ab8 > 0x7ca04a0c ? 1 : 0);  /* 0x101626acc */
    if ((v13_6ab8 > 0x7ca04a0c ) goto L_101626a90;  /* 0x101626adc */
    goto L_101626ae0;  /* 0x101626adc */
    *(uint64_t *)(frame + 0x2d0) = (a1 == 0x0 ? 1 : 0);  /* 0x101626ae8 */
    if ((a1 == 0x0 ) goto L_101626afc;  /* 0x101626af8 */
    goto L_101626a6c;  /* 0x101626af8 */
    /* 0x101626b44: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x101626b68 */
    *(uint64_t *)(frame + 0x240) = ((0xf4dbd7e7 & ~ 0x70819725) * 0x710257f7 > 0x32b28d8a ? 1 : 0);  /* 0x101626bbc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + ((0xf4dbd7e7 & ~ 0x70819725) * 0x710257f7 > 0x32b28d8a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101626bcc */
    /* 0x101626c18: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x101626c4c */
    goto L_1016268b8;  /* dispatch[0] */  /* 0x101626c64 */
    /* 0x101626ca8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x150) = ((0xc51b4c73 / 0x85aa00eb) | ~ 0x8e3c68b1 >> 0x3a ^ 0x0 < 0x8b2b06d8 ? 1 : 0);  /* 0x101626cd0 */
    if (((0xc51b4c73 / 0x85aa00eb) | ~ 0x8e3c68b1 >> 0x3a ^ 0x0 < 0x8b2b06d8 ) goto L_101626cec;  /* 0x101626ce0 */
    goto L_101626ce4;  /* 0x101626ce0 */
    _CFRelease(0x0, a1, a2);  /* 0x101626ce8 */
    uint64_t v8_6d44 = (0x21083401 | (0x15a728b60 & ~ 0x737a3461)) ^ (0x737a3461 & ~ 0x37e0772b) | (0x37e0772b & ~ 0x737a3461) | ~ (0x1a58d749f | ~ 0x37e0772b);  /* 0x101626d44 */
    _CFRelease(0x0, a1, a2);  /* 0x101626d5c */
    *(uint64_t *)(frame + 0x140) = (v8_6d44 < 0x6e9bd9ee ? 1 : 0);  /* 0x101626d60 */
    if ((v8_6d44 < 0x6e9bd9ee ) goto L_101626cec;  /* 0x101626d70 */
    goto L_101626bd0;  /* 0x101626d70 */
    uint64_t t_6d78 = (uint64_t)_IOHIDVirtualServiceClientRemove(0x0, a1, a2);  /* 0x101626d78 */
    _IOHIDVirtualServiceClientRemove(0x0, a1, a2);  /* 0x101626d80 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x101626d84 */
    goto *(0x8008b7f101626c68);  /* unresolved indirect jump */  /* 0x101626d94 */
}

// ---- 0x101626fe0..0x1016273d8 (254 insns) ----
uint64_t sub_101626fe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x560];
    uint64_t t_7020;
    uint64_t t_7298;
    uint64_t t_72a4;
    uint64_t t_72ac;
    uint64_t t_72e8;
    uint64_t t_732c;
    uint64_t v11_7180;
    uint64_t v11_7378;
    uint64_t v12_73ac;
    uint64_t v8_7338;
L_101626fe0:;
    *(uint64_t *)(frame + 0xc1ffffa8) = 0x1020451d0;  /* 0x10162701c */
    uint64_t t_7020 = (uint64_t)_objc_retain(a0);  /* 0x101627020 */
    *(uint64_t *)(frame + 0xc1ffffa4) = (t_7020 == 0x0 ? 1 : 0);  /* 0x10162703c */
    *(uint64_t *)(frame + 0xc1ffff68) = 0x1020451e0;  /* 0x101627040 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x1020451f0;  /* 0x101627054 */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x102045200;  /* 0x101627058 */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x102045210;  /* 0x10162706c */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x102045220;  /* 0x101627070 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x102045230;  /* 0x101627084 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x102041f10;  /* 0x101627088 */
    *(uint64_t *)(frame + 0xc1ffff04) = 0xe5;  /* 0x101627090 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x102041f10;  /* 0x101627094 */
    *(uint64_t *)(frame + 0xc1fffef4) = 0xe5;  /* 0x101627098 */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x102045240;  /* 0x1016270a4 */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x102041f10;  /* 0x1016270a8 */
    *(uint64_t *)(frame + 0xc1fffed4) = 0xe7;  /* 0x1016270b0 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x102041f10;  /* 0x1016270b4 */
    *(uint64_t *)(frame + 0xc1fffec4) = 0xdf;  /* 0x1016270bc */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x102041f10;  /* 0x1016270c0 */
    *(uint64_t *)(frame + 0xc1fffeb4) = 0xe2;  /* 0x1016270c8 */
    if ((t_7020 == 0x0 ) goto L_1016272c0;  /* 0x1016270d0 */
    goto L_1016270d4;  /* 0x1016270d0 */
    /* 0x1016270dc: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xc1ffff64) = 0x0;  /* 0x1016270e4 */
    goto L_1016270fc;  /* dispatch[0] */  /* 0x1016270f8 */
    uint64_t v11_7180 = ((0x5c6b88a7 & ~ 0x2072d0c0) | (0x2072d0c0 & ~ 0x5c6b88a7) ^ 0xcfb7391e | ~ (0x2072d0c0 | ~ 0x93dcb1b9) > 0x17773495 ? 1 : 0);  /* 0x101627180 */
    *(uint64_t *)(frame + 0xc1ffff54) = v11_7180;  /* 0x101627184 */
    goto *(dispatch_1020451f0[v11_7180]);  /* table 1020451f0, 64 entries; first: 0x101627344, 0x101627344, 0x101627344, 0x1016273b8, 0x101627198, 0x10162720c ... */  /* 0x101627194 */
    *(uint64_t *)(frame + 0xc1ffff24) = ((0xfcfadb76 & ~ 0xc7c7bb8) - (0xc7c7bb8 & ~ 0xfcfadb76) > 0xb934002c ? 1 : 0);  /* 0x1016271f8 */
    if (((0xfcfadb76 & ~ 0xc7c7bb8) - (0xc7c7bb8 & ~ 0xfcfadb76) > 0xb934002c ) goto L_1016272ec;  /* 0x101627208 */
    goto L_1016272e8;  /* 0x101627208 */
    *(uint64_t *)(frame + 0xc1fffee4) = (x22 == 0x0 ? 1 : 0);  /* 0x101627218 */
    if ((x22 == 0x0 ) goto L_1016272c0;  /* 0x101627228 */
    goto L_10162724c;  /* 0x101627228 */
    *(uint64_t *)(frame + 0xc1fffee4) = (x22 == 0x0 ? 1 : 0);  /* 0x101627238 */
    if ((x22 == 0x0 ) goto L_1016272c0;  /* 0x101627248 */
    goto L_10162724c;  /* 0x101627248 */
    /* 0x101627260: pacda x10, x9 */
    *(uint64_t *)(frame + 0xc1ffff70) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101627264 */
    *(uint64_t *)(frame + 0xc1ffff78) = 0xc2000000;  /* 0x101627270 */
    *(uint64_t *)(frame + 0xc1ffff80) = 0x1c3637000;  /* 0x10162728c */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x1c3935000;  /* 0x10162728c */
    *(uint64_t *)(frame + 0xc1ffffa0) = a1;  /* 0x101627290 */
    uint64_t t_7298 = (uint64_t)_objc_retain(a0);  /* 0x101627298 */
    uint64_t t_72a4 = (uint64_t)_objc_retain(x22);  /* 0x1016272a4 */
    uint64_t t_72ac = (uint64_t)_dispatch_async(t_72a4, frame + 0x0, a2);  /* 0x1016272ac */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff90));  /* 0x1016272b4 */
    _objc_release(x22);  /* 0x1016272bc */
    _objc_release(a0);  /* 0x1016272c4 */
    return 0;  /* 0x1016272e4 */
    uint64_t t_72e8 = sub_1018d9278(0, frame + 0x0, a2, a3, a4, a5);  /* 0x1016272e8 */
    uint64_t t_732c = sub_1018d9278(t_72e8, frame + 0x0, a2, a3, a4, a5);  /* 0x10162732c */
    *(uint64_t *)(frame + 0xc2000074) = ((0x19ffd6e43 & ~ 0x18447d298) & ~ 0x491d7b71 >= 0xfdb60000 ? 1 : 0);  /* 0x101627330 */
    uint64_t v8_7338 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000078)) + ((0x19ffd6e43 & ~ 0x18447d298) & ~ 0x491d7b71 >= 0xfdb60000 ? 1 : 0));  /* 0x101627338 */
    goto *(v8_7338);  /* unresolved indirect jump */  /* 0x101627340 */
    uint64_t v11_7378 = (0x26bc451a04a987d ^ (*(uint64_t *)(0x101930000 + 0xe68)) + 0x26bc451a04a987d) - (0x26bc451a04a987d & ~ (*(uint64_t *)(0x101930000 + 0xe68)));  /* 0x101627378 */
    *(uint64_t *)(frame + 0xc20000a4) = ((v11_7378 | 0xfdb60000) & ~ v8_7338 | ~ (v11_7378 | 0xfdb60000) | ~ v8_7338 < 0xa85d0000 ? 1 : 0);  /* 0x1016273a4 */
    uint64_t v12_73ac = dispatch_table_102045200[((v11_7378 | 0xfdb60000) & ~ v8_7338 | ~ (v11_7378 | 0xfdb60000) | ~ v8_7338 < 0xa85d0000 ? 1 : 0)];  /* 0x1016273ac */
    goto *(v12_73ac);  /* unresolved indirect jump */  /* 0x1016273b4 */
    *(uint64_t *)(frame + 0xc2000094) = 0x0;  /* 0x1016273c0 */
    goto L_101627198;  /* dispatch[0] */  /* 0x1016273d4 */
}

// ---- 0x1016273d8..0x10162754c (93 insns) ----
uint64_t sub_1016273d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_74b0;
    uint64_t t_7520;
    uint64_t v8_74f8;
    uint64_t v9_74ec;
L_1016273d8:;
    *(uint64_t *)(frame + 0x24) = 0x102045250;  /* 0x10162740c */
    *(uint64_t *)(frame + 0x20) = ((0xffffffff9737f087 & ~ 0xffffffffb14f2687) > 0xe9b6a965 ? 1 : 0);  /* 0x10162746c */
    *(uint64_t *)(frame + 0x14) = 0x102045260;  /* 0x10162747c */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101627488 */
    *(uint64_t *)(frame + 0x0) = 0xea;  /* 0x101627490 */
    if (((0xffffffff9737f087 & ~ 0xffffffffb14f2687) > 0xe9b6a965 ) goto L_10162749c;  /* 0x101627498 */
    goto L_1016274b4;  /* 0x101627498 */
    /* 0x1016274a4: fcvt s0, d0 */
    /* 0x1016274a8: fcvt s1, d1 */
    uint64_t t_74b0 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x1016274b0 */
    uint64_t v9_74ec = (0xca54c128 & ~ 0xad813aaa) | 0xc8d97419 - (0xca54c128 & ~ 0xad813aaa) + 0x99720000 | ~ 0x10907d9a * (0xca54c128 & ~ 0xad813aaa) | 0xc8d97419 - (0xca54c128 & ~ 0xad813aaa) + 0x99720000 & ~ 0x10907d9a;  /* 0x1016274ec */
    uint64_t v8_74f8 = (0xca54c128 & ~ 0xad813aaa) | 0xc8d97419 - (0xca54c128 & ~ 0xad813aaa) + 0x99720000 | 0x10907d9a madd (0xca54c128 & ~ 0xad813aaa) | 0xc8d97419 - (0xca54c128 & ~ 0xad813aaa) + 0x99720000 & 0x10907d9a;  /* 0x1016274f8 */
    /* 0x101627514: fcvt s0, d0 */
    /* 0x101627518: fcvt s1, d1 */
    uint64_t t_7520 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101627520 */
    *(uint64_t *)(frame + 0x10) = (v8_74f8 < 0x37330000 ? 1 : 0);  /* 0x101627524 */
    if ((v8_74f8 < 0x37330000 ) goto L_10162749c;  /* 0x101627534 */
    goto L_101627538;  /* 0x101627534 */
    return t_7520;  /* 0x101627548 */
}

// ---- 0x10162754c..0x101629b70 (2441 insns) ----
uint64_t sub_10162754c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc20];
    uint64_t r_8680;
    uint64_t r_8e68;
    uint64_t r_8ebc;
    uint64_t r_8eec;
    uint64_t r_8efc;
    uint64_t r_9950;
    uint64_t r_9960;
    uint64_t t_80dc;
    uint64_t t_8368;
    uint64_t t_8544;
    uint64_t t_87e0;
    uint64_t t_8a90;
    uint64_t t_8bc8;
    uint64_t t_91bc;
    uint64_t t_94d0;
    uint64_t t_94f4;
    uint64_t t_96dc;
    uint64_t t_98c0;
    uint64_t v0_7d54;
    uint64_t v10_7c88;
    uint64_t v10_94a4;
    uint64_t v10_9564;
    uint64_t v11_7bd4;
    uint64_t v11_7d28;
    uint64_t v11_7eec;
    uint64_t v11_7f44;
    uint64_t v11_8660;
    uint64_t v11_923c;
    uint64_t v11_927c;
    uint64_t v11_92bc;
    uint64_t v11_9ae0;
    uint64_t v11_9b40;
    uint64_t v12_9ad4;
    uint64_t v13_8980;
    uint64_t v14_841c;
    uint64_t v14_906c;
    uint64_t v15_9060;
    uint64_t v16_8324;
    uint64_t v16_968c;
    uint64_t v16_96b0;
    uint64_t v23_9450;
    uint64_t v8_812c;
    uint64_t v9_8a00;
    uint64_t v9_8c10;
    uint64_t v9_8f44;
    uint64_t v9_993c;
    uint64_t v9_99b4;
    uint64_t v9_9a08;
L_10162754c:;
    /* 0x101627584: fmov s8, s1 */
    /* 0x101627588: fmov s9, s0 */
    *(uint64_t *)(frame + 0x800) = 0x102045270;  /* 0x10162759c */
    *(uint64_t *)(frame + 0x7fc) = ((0x10190601 | (0x337fddc65bf4e71 & ~ 0x93398edd)) + 0xd901076e == 0xca0b1f7a ? 1 : 0);  /* 0x101627604 */
    *(uint64_t *)(frame + 0x7f0) = 0x102045280;  /* 0x101627614 */
    *(uint64_t *)(frame + 0x7e0) = 0x102045290;  /* 0x101627620 */
    *(uint64_t *)(frame + 0x7d0) = 0x1020452a0;  /* 0x10162762c */
    *(uint64_t *)(frame + 0x7c0) = 0x1020452b0;  /* 0x101627638 */
    *(uint64_t *)(frame + 0x7b0) = 0x1020452c0;  /* 0x101627644 */
    *(uint64_t *)(frame + 0x7a0) = 0x1020452d0;  /* 0x101627650 */
    *(uint64_t *)(frame + 0x790) = 0x1020452e0;  /* 0x10162765c */
    *(uint64_t *)(frame + 0x780) = 0x1020452f0;  /* 0x101627668 */
    *(uint64_t *)(frame + 0x770) = 0x102045300;  /* 0x101627674 */
    *(uint64_t *)(frame + 0x760) = 0x102045310;  /* 0x101627680 */
    *(uint64_t *)(frame + 0x750) = 0x102045320;  /* 0x10162768c */
    *(uint64_t *)(frame + 0x740) = 0x102045330;  /* 0x101627698 */
    *(uint64_t *)(frame + 0x730) = 0x102045340;  /* 0x1016276a4 */
    *(uint64_t *)(frame + 0x720) = 0x102045350;  /* 0x1016276b0 */
    *(uint64_t *)(frame + 0x710) = 0x102045360;  /* 0x1016276bc */
    *(uint64_t *)(frame + 0x700) = 0x102045370;  /* 0x1016276c8 */
    *(uint64_t *)(frame + 0x6f0) = 0x102041f10;  /* 0x1016276d4 */
    *(uint64_t *)(frame + 0x6ec) = 0x168;  /* 0x1016276dc */
    *(uint64_t *)(frame + 0x6e0) = 0x102041f10;  /* 0x1016276e0 */
    *(uint64_t *)(frame + 0x6dc) = 0x168;  /* 0x1016276e4 */
    *(uint64_t *)(frame + 0x6d0) = 0x102041f10;  /* 0x1016276e8 */
    *(uint64_t *)(frame + 0x6cc) = 0x168;  /* 0x1016276ec */
    *(uint64_t *)(frame + 0x6c0) = 0x102041f10;  /* 0x1016276f0 */
    *(uint64_t *)(frame + 0x6bc) = 0x168;  /* 0x1016276f4 */
    *(uint64_t *)(frame + 0x6b0) = 0x102041f10;  /* 0x1016276f8 */
    *(uint64_t *)(frame + 0x6ac) = 0x168;  /* 0x1016276fc */
    *(uint64_t *)(frame + 0x6a0) = 0x102041f10;  /* 0x101627700 */
    *(uint64_t *)(frame + 0x69c) = 0x168;  /* 0x101627704 */
    *(uint64_t *)(frame + 0x690) = 0x102041f10;  /* 0x101627708 */
    *(uint64_t *)(frame + 0x68c) = 0x168;  /* 0x10162770c */
    *(uint64_t *)(frame + 0x680) = 0x102041f10;  /* 0x101627710 */
    *(uint64_t *)(frame + 0x67c) = 0x168;  /* 0x10162771c */
    *(uint64_t *)(frame + 0x670) = 0x102045380;  /* 0x101627720 */
    *(uint64_t *)(frame + 0x660) = 0x102045390;  /* 0x101627734 */
    *(uint64_t *)(frame + 0x650) = 0x1020453a0;  /* 0x101627738 */
    *(uint64_t *)(frame + 0x640) = 0x1020453b0;  /* 0x10162774c */
    *(uint64_t *)(frame + 0x630) = 0x1020453c0;  /* 0x101627750 */
    *(uint64_t *)(frame + 0x620) = 0x102041f10;  /* 0x101627754 */
    *(uint64_t *)(frame + 0x61c) = 0x113;  /* 0x101627764 */
    *(uint64_t *)(frame + 0x610) = 0x1020453d0;  /* 0x101627768 */
    *(uint64_t *)(frame + 0x600) = 0x102041f10;  /* 0x10162776c */
    *(uint64_t *)(frame + 0x5fc) = 0x168;  /* 0x101627770 */
    *(uint64_t *)(frame + 0x5f0) = 0x1020453e0;  /* 0x10162777c */
    *(uint64_t *)(frame + 0x5e0) = 0x1020453f0;  /* 0x101627788 */
    *(uint64_t *)(frame + 0x5d0) = 0x102045400;  /* 0x101627794 */
    *(uint64_t *)(frame + 0x5c0) = 0x102045410;  /* 0x1016277a0 */
    *(uint64_t *)(frame + 0x5b0) = 0x102045420;  /* 0x1016277ac */
    *(uint64_t *)(frame + 0x5a0) = 0x102045430;  /* 0x1016277b8 */
    *(uint64_t *)(frame + 0x590) = 0x102045440;  /* 0x1016277c4 */
    *(uint64_t *)(frame + 0x580) = 0x102045450;  /* 0x1016277d0 */
    *(uint64_t *)(frame + 0x570) = 0x102045460;  /* 0x1016277dc */
    *(uint64_t *)(frame + 0x560) = 0x102045470;  /* 0x1016277e8 */
    *(uint64_t *)(frame + 0x550) = 0x102045480;  /* 0x1016277f4 */
    *(uint64_t *)(frame + 0x540) = 0x102041f10;  /* 0x1016277f8 */
    *(uint64_t *)(frame + 0x53c) = 0x168;  /* 0x1016277fc */
    *(uint64_t *)(frame + 0x530) = 0x102045490;  /* 0x101627808 */
    *(uint64_t *)(frame + 0x520) = 0x1020454a0;  /* 0x101627814 */
    *(uint64_t *)(frame + 0x510) = 0x1020454b0;  /* 0x101627820 */
    *(uint64_t *)(frame + 0x500) = 0x1020454c0;  /* 0x10162782c */
    *(uint64_t *)(frame + 0x4f0) = 0x1020454d0;  /* 0x101627838 */
    *(uint64_t *)(frame + 0x4e0) = 0x1020454e0;  /* 0x101627844 */
    *(uint64_t *)(frame + 0x4d0) = 0x1020454f0;  /* 0x101627850 */
    *(uint64_t *)(frame + 0x4c0) = 0x102045500;  /* 0x10162785c */
    *(uint64_t *)(frame + 0x4b0) = 0x102045510;  /* 0x101627868 */
    *(uint64_t *)(frame + 0x4a0) = 0x102045520;  /* 0x101627874 */
    *(uint64_t *)(frame + 0x490) = 0x102045530;  /* 0x101627880 */
    *(uint64_t *)(frame + 0x480) = 0x102045540;  /* 0x10162788c */
    *(uint64_t *)(frame + 0x470) = 0x102045550;  /* 0x101627898 */
    *(uint64_t *)(frame + 0x460) = 0x102045560;  /* 0x1016278a4 */
    *(uint64_t *)(frame + 0x450) = 0x102045570;  /* 0x1016278b0 */
    *(uint64_t *)(frame + 0x440) = 0x102045580;  /* 0x1016278bc */
    *(uint64_t *)(frame + 0x430) = 0x102045590;  /* 0x1016278c8 */
    *(uint64_t *)(frame + 0x420) = 0x1020455a0;  /* 0x1016278d4 */
    *(uint64_t *)(frame + 0x410) = 0x1020455b0;  /* 0x1016278e0 */
    *(uint64_t *)(frame + 0x400) = 0x1020455c0;  /* 0x1016278ec */
    *(uint64_t *)(frame + 0x3f0) = 0x1020455d0;  /* 0x1016278f8 */
    *(uint64_t *)(frame + 0x3e0) = 0x1020455e0;  /* 0x101627904 */
    *(uint64_t *)(frame + 0x3d0) = 0x1020455f0;  /* 0x101627910 */
    *(uint64_t *)(frame + 0x3c0) = 0x102045600;  /* 0x10162791c */
    *(uint64_t *)(frame + 0x3b0) = 0x102041f10;  /* 0x101627920 */
    *(uint64_t *)(frame + 0x3ac) = 0x168;  /* 0x101627924 */
    *(uint64_t *)(frame + 0x3a0) = 0x102041f10;  /* 0x101627928 */
    *(uint64_t *)(frame + 0x39c) = 0x168;  /* 0x10162792c */
    *(uint64_t *)(frame + 0x390) = 0x102045610;  /* 0x101627938 */
    *(uint64_t *)(frame + 0x380) = 0x102045620;  /* 0x101627944 */
    *(uint64_t *)(frame + 0x370) = 0x102045630;  /* 0x101627950 */
    *(uint64_t *)(frame + 0x360) = 0x102045640;  /* 0x10162795c */
    *(uint64_t *)(frame + 0x350) = 0x102045650;  /* 0x101627968 */
    *(uint64_t *)(frame + 0x340) = 0x102045660;  /* 0x101627974 */
    *(uint64_t *)(frame + 0x330) = 0x102041f10;  /* 0x101627978 */
    *(uint64_t *)(frame + 0x32c) = 0x164;  /* 0x101627980 */
    *(uint64_t *)(frame + 0x320) = 0x102041f10;  /* 0x101627984 */
    *(uint64_t *)(frame + 0x31c) = 0x168;  /* 0x101627988 */
    *(uint64_t *)(frame + 0x310) = 0x102045670;  /* 0x101627994 */
    *(uint64_t *)(frame + 0x300) = 0x102045680;  /* 0x1016279a0 */
    *(uint64_t *)(frame + 0x2f0) = 0x102045690;  /* 0x1016279ac */
    *(uint64_t *)(frame + 0x2e0) = 0x1020456a0;  /* 0x1016279b8 */
    *(uint64_t *)(frame + 0x2d0) = 0x102041f10;  /* 0x1016279bc */
    *(uint64_t *)(frame + 0x2cc) = 0x15f;  /* 0x1016279c4 */
    *(uint64_t *)(frame + 0x2c0) = 0x1020456b0;  /* 0x1016279d0 */
    *(uint64_t *)(frame + 0x2b0) = 0x1020456c0;  /* 0x1016279dc */
    *(uint64_t *)(frame + 0x2a0) = 0x102041f10;  /* 0x1016279e0 */
    *(uint64_t *)(frame + 0x29c) = 0x15f;  /* 0x1016279ec */
    *(uint64_t *)(frame + 0x290) = 0x1020456d0;  /* 0x1016279f0 */
    *(uint64_t *)(frame + 0x280) = 0x1020456e0;  /* 0x101627a04 */
    *(uint64_t *)(frame + 0x270) = 0x1020456f0;  /* 0x101627a08 */
    *(uint64_t *)(frame + 0x260) = 0x102041f10;  /* 0x101627a0c */
    *(uint64_t *)(frame + 0x25c) = 0x168;  /* 0x101627a10 */
    *(uint64_t *)(frame + 0x250) = 0x102045700;  /* 0x101627a1c */
    *(uint64_t *)(frame + 0x240) = 0x102045710;  /* 0x101627a28 */
    *(uint64_t *)(frame + 0x230) = 0x102045720;  /* 0x101627a34 */
    *(uint64_t *)(frame + 0x220) = 0x102045730;  /* 0x101627a40 */
    *(uint64_t *)(frame + 0x210) = 0x102041f10;  /* 0x101627a44 */
    *(uint64_t *)(frame + 0x20c) = 0xed;  /* 0x101627a4c */
    *(uint64_t *)(frame + 0x200) = 0x102041f10;  /* 0x101627a50 */
    *(uint64_t *)(frame + 0x1fc) = 0xf1;  /* 0x101627a58 */
    *(uint64_t *)(frame + 0x1f0) = 0x102041f10;  /* 0x101627a5c */
    *(uint64_t *)(frame + 0x1ec) = 0xf5;  /* 0x101627a64 */
    *(uint64_t *)(frame + 0x1e0) = 0x102041f10;  /* 0x101627a68 */
    *(uint64_t *)(frame + 0x1dc) = 0xf8;  /* 0x101627a70 */
    *(uint64_t *)(frame + 0x1d0) = 0x102041f10;  /* 0x101627a74 */
    *(uint64_t *)(frame + 0x1cc) = 0xfc;  /* 0x101627a7c */
    *(uint64_t *)(frame + 0x1c0) = 0x102041f10;  /* 0x101627a80 */
    *(uint64_t *)(frame + 0x1bc) = 0x100;  /* 0x101627a88 */
    *(uint64_t *)(frame + 0x1b0) = 0x102041f10;  /* 0x101627a8c */
    *(uint64_t *)(frame + 0x1ac) = 0x103;  /* 0x101627a94 */
    *(uint64_t *)(frame + 0x1a0) = 0x102041f10;  /* 0x101627a98 */
    *(uint64_t *)(frame + 0x19c) = 0x10e;  /* 0x101627aa0 */
    *(uint64_t *)(frame + 0x190) = 0x102041f10;  /* 0x101627aa4 */
    *(uint64_t *)(frame + 0x18c) = 0x111;  /* 0x101627aac */
    *(uint64_t *)(frame + 0x180) = 0x102041f10;  /* 0x101627ab0 */
    *(uint64_t *)(frame + 0x17c) = 0x118;  /* 0x101627ab8 */
    *(uint64_t *)(frame + 0x170) = 0x102041f10;  /* 0x101627abc */
    *(uint64_t *)(frame + 0x16c) = 0x11b;  /* 0x101627ac4 */
    *(uint64_t *)(frame + 0x160) = 0x102041f10;  /* 0x101627ac8 */
    *(uint64_t *)(frame + 0x15c) = 0x11f;  /* 0x101627ad0 */
    *(uint64_t *)(frame + 0x150) = 0x102041f10;  /* 0x101627ad4 */
    *(uint64_t *)(frame + 0x14c) = 0x122;  /* 0x101627adc */
    *(uint64_t *)(frame + 0x140) = 0x102041f10;  /* 0x101627ae0 */
    *(uint64_t *)(frame + 0x13c) = 0x125;  /* 0x101627ae8 */
    *(uint64_t *)(frame + 0x130) = 0x102041f10;  /* 0x101627aec */
    *(uint64_t *)(frame + 0x12c) = 0x129;  /* 0x101627af4 */
    *(uint64_t *)(frame + 0x120) = 0x102041f10;  /* 0x101627af8 */
    *(uint64_t *)(frame + 0x11c) = 0x12c;  /* 0x101627b00 */
    *(uint64_t *)(frame + 0x110) = 0x102041f10;  /* 0x101627b04 */
    *(uint64_t *)(frame + 0x10c) = 0x12f;  /* 0x101627b0c */
    *(uint64_t *)(frame + 0x100) = 0x102041f10;  /* 0x101627b10 */
    *(uint64_t *)(frame + 0xfc) = 0x133;  /* 0x101627b18 */
    *(uint64_t *)(frame + 0xf0) = 0x102041f10;  /* 0x101627b1c */
    *(uint64_t *)(frame + 0xec) = 0x136;  /* 0x101627b24 */
    *(uint64_t *)(frame + 0xe0) = 0x102041f10;  /* 0x101627b28 */
    *(uint64_t *)(frame + 0xdc) = 0x139;  /* 0x101627b30 */
    *(uint64_t *)(frame + 0xd0) = 0x102041f10;  /* 0x101627b34 */
    *(uint64_t *)(frame + 0xcc) = 0x13d;  /* 0x101627b3c */
    *(uint64_t *)(frame + 0xc0) = 0x102041f10;  /* 0x101627b40 */
    *(uint64_t *)(frame + 0xbc) = 0x140;  /* 0x101627b48 */
    *(uint64_t *)(frame + 0xb0) = 0x102041f10;  /* 0x101627b4c */
    *(uint64_t *)(frame + 0xac) = 0x143;  /* 0x101627b54 */
    *(uint64_t *)(frame + 0xa0) = 0x102041f10;  /* 0x101627b58 */
    *(uint64_t *)(frame + 0x9c) = 0x146;  /* 0x101627b60 */
    *(uint64_t *)(frame + 0x90) = 0x102041f10;  /* 0x101627b64 */
    *(uint64_t *)(frame + 0x8c) = 0x149;  /* 0x101627b6c */
    *(uint64_t *)(frame + 0x80) = 0x102041f10;  /* 0x101627b70 */
    *(uint64_t *)(frame + 0x7c) = 0x14f;  /* 0x101627b78 */
    *(uint64_t *)(frame + 0x70) = 0x102041f10;  /* 0x101627b7c */
    *(uint64_t *)(frame + 0x6c) = 0x153;  /* 0x101627b84 */
    *(uint64_t *)(frame + 0x60) = 0x102041f10;  /* 0x101627b88 */
    *(uint64_t *)(frame + 0x5c) = 0x159;  /* 0x101627b90 */
    *(uint64_t *)(frame + 0x50) = 0x102041f10;  /* 0x101627b94 */
    *(uint64_t *)(frame + 0x4c) = 0x15d;  /* 0x101627b9c */
    *(uint64_t *)(frame + 0x40) = 0x102041f10;  /* 0x101627ba0 */
    *(uint64_t *)(frame + 0x3c) = 0x160;  /* 0x101627ba8 */
    *(uint64_t *)(frame + 0x30) = 0x102041f10;  /* 0x101627bac */
    *(uint64_t *)(frame + 0x2c) = 0x166;  /* 0x101627bb4 */
    *(uint64_t *)(frame + 0x20) = 0x102041f10;  /* 0x101627bb8 */
    *(uint64_t *)(frame + 0x1c) = 0x169;  /* 0x101627bc8 */
    if (((0x10190601 | (0x337fddc65bf4e71 & ~ 0x93398edd)) + 0xd901076e == 0xca0b1f7a ) goto L_101628e60;  /* 0x101627bd0 */
    goto L_101628e74;  /* 0x101627bd0 */
    uint64_t v11_7bd4 = *(uint32_t *)((dispatch_table_102045270[((0x10190601 | (0x337fddc65bf4e71 & ~ 0x93398edd)) + 0xd901076e == 0xca0b1f7a ? 1 : 0)]) + 0xfb8);  /* 0x101627bd4 */
    *(uint64_t *)(frame + 0x7ac) = ((v11_7bd4 ^ (*(uint32_t *)(0x169 + 0xfbc))) + 0x50b61945 & 0x23caa7e8 != 0x5a7d09d6 ? 1 : 0);  /* 0x101627c0c */
    if (((v11_7bd4 ^ (*(uint32_t *)(0x169 + 0xfbc))) + 0x50b61945 & 0x23caa7e8 != 0x5a7d09d6 ) goto L_10162867c;  /* 0x101627c1c */
    goto L_101628630;  /* 0x101627c1c */
    uint64_t v10_7c88 = (0x56f83f3e & ~ 0x77e6cfbb) | (0x77e6cfbb & ~ 0x56f83f3e) ^ 0xe8dc866a | ~ (0x77e6cfbb | ~ 0xbe24b954) + (0x94b68fc | ~ (0x56f83f3e & ~ 0x77e6cfbb) | (0x77e6cfbb & ~ 0x56f83f3e) ^ 0xe8dc866a | ~ (0x77e6cfbb | ~ 0xbe24b954));  /* 0x101627c88 */
    *(uint64_t *)(frame + 0x37c) = ((v10_7c88 + 0x1) > 0xd92a06fe ? 1 : 0);  /* 0x101627ca0 */
    if (((v10_7c88 + 0x1) > 0xd92a06fe ) goto L_101627cb4;  /* 0x101627cb0 */
    goto L_101627cb8;  /* 0x101627cb0 */
    /* 0x101627cb4: ldaprb wzr, [x26] */
    /* 0x101627d1c: ldaprb w10, [x26] */
    *(uint64_t *)(frame + 0x36c) = ((0xa8e71bf8 & ~ 0x1a155ea7ea6a5f77 - 0xa8e71bf8 + 0x1a155ea7428d448f) ^ 0xb040a4b1 > 0xcaa5b98f ? 1 : 0);  /* 0x101627d20 */
    uint64_t v11_7d28 = dispatch_table_102045630[((0xa8e71bf8 & ~ 0x1a155ea7ea6a5f77 - 0xa8e71bf8 + 0x1a155ea7428d448f) ^ 0xb040a4b1 > 0xcaa5b98f ? 1 : 0)];  /* 0x101627d28 */
    goto *(v11_7d28);  /* unresolved indirect jump */  /* 0x101627d30 */
    *(uint64_t *)(frame + 0x35c) = (0xa8e71bf8 & ~ 0x1a155ea7ea6a5f77 - 0xa8e71bf8 + 0x1a155ea7428d448f) ^ 0xb040a4b1 & 0x1;  /* 0x101627d3c */
    goto *(dispatch_102045640[(0xa8e71bf8 & ~ 0x1a155ea7ea6a5f77 - 0xa8e71bf8 + 0x1a155ea7428d448f) ^ 0xb040a4b1 & 0x1]);  /* table 102045640, 64 entries; first: 0x101629100, 0x101627d54, 0x101627de8, 0x101627de8, 0x101627de8, 0x101629100 ... */  /* 0x101627d50 */
    uint64_t v0_7d54 = *(uint64_t *)((dispatch_table_102045270[((0x10190601 | (0x337fddc65bf4e71 & ~ 0x93398edd)) + 0xd901076e == 0xca0b1f7a ? 1 : 0)]) + 0x548);  /* 0x101627d54 */
    _IOHIDVirtualServiceClientDispatchEvent(v0_7d54, 0x10193e000, a2);  /* 0x101627d5c */
    *(uint64_t *)(frame + 0x34c) = ((0xffffffffe7fbfeff | ~ 0x351cd826) > 0x6b68151 ? 1 : 0);  /* 0x101627dd4 */
    if (((0xffffffffe7fbfeff | ~ 0x351cd826) > 0x6b68151 ) goto L_101627de8;  /* 0x101627de4 */
    goto L_101627de8;  /* 0x101627de4 */
    *(uint64_t *)(frame + 0x33c) = 0x1;  /* 0x101627e50 */
    goto L_101629100;  /* dispatch[1] */  /* 0x101627e60 */
    *(uint64_t *)(frame + 0x75c) = w23;  /* 0x101627e64 */
    goto *(dispatch_102045310[index]);  /* table 102045310, 64 entries; first: 0x101627e88, 0x1016280dc, 0x101628144, 0x101628144, 0x101628144, 0x101628168 ... */  /* 0x101627e84 */
    *(uint64_t *)(frame + 0x71c) = ((0xffffffff77777fef | ~ 0xcde8fb03) & ~ (0xffffffff77777fef & ~ 0xcde8fb03) != 0xb851f84c ? 1 : 0);  /* 0x101627ee4 */
    uint64_t v11_7eec = dispatch_table_102045350[((0xffffffff77777fef | ~ 0xcde8fb03) & ~ (0xffffffff77777fef & ~ 0xcde8fb03) != 0xb851f84c ? 1 : 0)];  /* 0x101627eec */
    goto *(v11_7eec);  /* unresolved indirect jump */  /* 0x101627ef4 */
    /* 0x101627f14: umull x11, w11, w12 */
    uint64_t v11_7f44 = (0xe76d7ef1 & ~ (0x2b2170f6 & ~ 0x2b2170f6)) | (0x2b2170f6 & ~ 0x2b2170f6) & ~ 0xe76d7ef1 ^ (0xe76d7ef1 & ~ 0x5a765e64) | (0x5a765e64 & ~ 0xe76d7ef1);  /* 0x101627f44 */
    /* 0x101627f70: ccmp w11, #2, #0, ne */
    *(uint64_t *)(frame + 0x70c) = ((v11_7f44 | ~ (0x2b2170f6 & ~ 0x2b2170f6) | ~ 0x5a765e64) < 0x38eb3346 ? 1 : 0);  /* 0x101627f78 */
    if (((v11_7f44 | ~ (0x2b2170f6 & ~ 0x2b2170f6) | ~ 0x5a765e64) < 0x38eb3346 ) goto L_101627ef8;  /* 0x101627f88 */
    goto L_101627f8c;  /* 0x101627f88 */
    *(uint64_t *)(frame + 0x6fc) = (a0 == 0x0 ? 1 : 0);  /* 0x101627f90 */
    if ((a0 == 0x0 ) goto L_101627fa4;  /* 0x101627fa0 */
    goto L_101629394;  /* 0x101627fa0 */
    *(uint64_t *)(frame + 0x66c) = 0x1;  /* 0x101627ffc */
    goto L_101628018;  /* dispatch[1] */  /* 0x101628014 */
    /* 0x101628050: ldaprb w11, [x26] */
    *(uint64_t *)(frame + 0x65c) = ((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9 | 0xf2cbb32c + 0xb2131811 == 0xe96afb54 ? 1 : 0);  /* 0x101628054 */
    if (((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9 | 0xf2cbb32c + 0xb2131811 == 0xe96afb54 ) goto L_101628068;  /* 0x101628064 */
    goto L_1016280bc;  /* 0x101628064 */
    /* 0x101628068: ldaprb wzr, [x26] */
    /* 0x1016280a4: ldaprb w11, [x26] */
    *(uint64_t *)(frame + 0x65c) = ((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9 | 0xf2cbb32c + 0xb2131811 == 0xe96afb54 ? 1 : 0);  /* 0x1016280a8 */
    if (((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9 | 0xf2cbb32c + 0xb2131811 == 0xe96afb54 ) goto L_101628068;  /* 0x1016280b8 */
    goto L_1016280bc;  /* 0x1016280b8 */
    *(uint64_t *)(frame + 0x64c) = (0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9 | 0xf2cbb32c + 0xb2131811 & 0x1;  /* 0x1016280c4 */
    goto *(dispatch_1020453a0[(0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9 | 0xf2cbb32c + 0xb2131811 & 0x1]);  /* table 1020453a0, 64 entries; first: 0x101629394, 0x101629878, 0x101629a74, 0x101629a70, 0x101629a70, 0x101629878 ... */  /* 0x1016280d8 */
    uint64_t t_80dc = sub_100ff7c3c(0, 0x10193e000, a2, a3, a4, a5);  /* 0x1016280dc */
    uint64_t v8_812c = ((0xc6416a60 / 0xda512fa7) + 0x6d46c019 | 0x32911bbc madd (0xc6416a60 / 0xda512fa7) + 0x6d46c019 & 0x32911bbc < 0x1bd9c241 ? 1 : 0);  /* 0x10162812c */
    *(uint64_t *)(frame + 0x74c) = v8_812c;  /* 0x101628130 */
    goto *(dispatch_102045320[v8_812c]);  /* table 102045320, 64 entries; first: 0x101628144, 0x101628144, 0x101628144, 0x101628168, 0x101628188, 0x101629394 ... */  /* 0x101628140 */
    *(uint64_t *)(frame + 0x73c) = 0x1;  /* 0x101628154 */
    goto *(0x80087c1601628168);  /* unresolved indirect jump */  /* 0x101628164 */
    *(uint64_t *)(frame + 0x72c) = ((t_80dc == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t_80dc) == 0x0 ? 1 : 0);  /* 0x101628174 */
    if (((t_80dc == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t_80dc) == 0x0 ) goto L_101629394;  /* 0x101628184 */
    goto L_101628188;  /* 0x101628184 */
    /* 0x1016281dc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x63c) = 0x0;  /* 0x1016281f4 */
    goto L_101629a74;  /* dispatch[0] */  /* 0x10162820c */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x10162821c */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x10162822c */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x10162823c */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x10162824c */
    *(uint64_t *)(frame + 0x3fc) = (t_80dc == 0x0 ? 1 : 0);  /* 0x10162825c */
    if ((t_80dc == 0x0 ) goto L_101629100;  /* 0x10162826c */
    goto L_101628270;  /* 0x10162826c */
    *(uint64_t *)(frame + 0x3ec) = 0x1;  /* 0x1016282d0 */
    uint64_t v16_8324 = (0x296b7bd7 & ~ 0x75f15fd6) | (0x75f15fd6 & ~ 0x296b7bd7) ^ (0x296b7bd7 & ~ 0x6fb38d77) | (0x6fb38d77 & ~ 0x296b7bd7) | ~ (0x75f15fd6 | ~ 0x6fb38d77);  /* 0x101628324 */
    *(uint64_t *)(frame + 0x3dc) = ((v16_8324 | 0xa039d98f) madd (v16_8324 & 0xa039d98f) + 0xfbd35386 < 0x57279be5 ? 1 : 0);  /* 0x101628350 */
    if (((v16_8324 | 0xa039d98f) madd (v16_8324 & 0xa039d98f) + 0xfbd35386 < 0x57279be5 ) goto L_1016282ec;  /* 0x101628360 */
    goto L_101628364;  /* 0x101628360 */
    uint64_t t_8368 = sub_100ed7a04(t_80dc, 0x296b7bd7 & ~ 0x6fb38d77, 0x6fb38d77 & ~ 0x296b7bd7, a3, a4, a5);  /* 0x101628368 */
    /* 0x1016283d0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3cc) = 0x0;  /* 0x1016283e8 */
    uint64_t v14_841c = (0x7ffa0407 / 0x39e213ef) & 0x5aa8d35b & 0xdfdcf7f1 | ~ (0x7ffa0407 / 0x39e213ef) & 0x5aa8d35b | ~ 0xdfdcf7f1 + 0x3fa649f6;  /* 0x10162841c */
    *(uint64_t *)(frame + 0x3bc) = (v14_841c < 0x5e3746ce ? 1 : 0);  /* 0x101628428 */
    if ((v14_841c < 0x5e3746ce ) goto L_10162843c;  /* 0x101628438 */
    goto L_1016283fc;  /* 0x101628438 */
    _CFRelease(t_80dc, 0x296b7bd7 & ~ 0x6fb38d77, 0x6fb38d77 & ~ 0x296b7bd7);  /* 0x101628440 */
    goto L_101629100;  /* 0x101628444 */
L_101628448:;
    _CFRelease(0xeb32c82a, 0x296b7bd7 & ~ 0x6fb38d77, 0x6fb38d77 & ~ 0x296b7bd7);  /* 0x10162844c */
    goto L_101629394;  /* 0x101628454 */
L_101628458:;
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x101628464 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628474 */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x101628484 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628494 */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x1016284a4 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x1016284b4 */
    _IOHIDEventSystemClientCreate(*(uint64_t *)(frame + 0x0), 0x296b7bd7 & ~ 0x6fb38d77, 0x6fb38d77 & ~ 0x296b7bd7);  /* 0x1016284bc */
    /* 0x1016284f8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x10162851c */
    goto L_101629474;  /* dispatch[1] */  /* 0x10162852c */
    uint64_t t_8544 = (uint64_t)_IOHIDEventSetIntegerValueWithOptions(0x0, 0xb0019, 0x1);  /* 0x101628544 */
    _IOHIDEventAppendEvent(0xeb32c82a, 0x0, 0x1);  /* 0x101628550 */
    /* 0x101628584: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4cc) = 0x0;  /* 0x1016285bc */
    *(uint64_t *)(frame + 0x4bc) = ((0xd6d270d8 | ~ 0xc5abb507) > 0xcb668249 ? 1 : 0);  /* 0x1016285f8 */
    if (((0xd6d270d8 | ~ 0xc5abb507) > 0xcb668249 ) goto L_10162860c;  /* 0x101628608 */
    goto L_1016285d8;  /* 0x101628608 */
    _CFRelease(0x0, 0x0, 0x1);  /* 0x101628610 */
    *(uint64_t *)(frame + 0x4ac) = 0;  /* 0x10162861c */
    goto *(0x80087c1601629988);  /* unresolved indirect jump */  /* 0x10162862c */
    uint64_t v11_8660 = ((*(uint32_t *)(0xc08b3934 + 0xfb8)) ^ (*(uint32_t *)(0x80087c1601629988 + 0xfbc)) + 0x50b61945 & 0x23caa7e8 != 0x5a7d09d6 ? 1 : 0);  /* 0x101628660 */
    *(uint64_t *)(frame + 0x7ac) = v11_8660;  /* 0x101628668 */
    goto *(dispatch_1020452c0[v11_8660]);  /* table 1020452c0, 64 entries; first: 0x101628630, 0x10162867c, 0x101629b0c, 0x101629b0c, 0x1016294d0, 0x101629b0c ... */  /* 0x101628678 */
    id r_8680 = objc_msgSend(x19, 0x9ba9ee6311915e30);  /* 0x101628680 */
    /* 0x101628684: fmov d12, d0 */
    /* 0x101628688: fcvt s13, d13 */
    *(uint64_t *)(frame + 0x79c) = 0x1;  /* 0x1016286f4 */
    goto L_101629b0c;  /* dispatch[1] */  /* 0x101628704 */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x101628714 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628724 */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x101628734 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628744 */
    return 0x0;  /* 0x101628778 */
    _objc_release(x19);  /* 0x101628780 */
    /* 0x1016287a8: umull x8, w8, w9 */
    _objc_release(x19);  /* 0x1016287c4 */
    *(uint64_t *)(frame + 0xa3c) = 0x1;  /* 0x1016287c8 */
    goto L_1016287dc;  /* dispatch[1] */  /* 0x1016287d8 */
    uint64_t t_87e0 = (uint64_t)__Unwind_Resume(r_8680, 0x9ba9ee6311915e30, 0x1);  /* 0x1016287e0 */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x1016287f0 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628800 */
    *(uint64_t *)(frame + 0xaac) = 0x1;  /* 0x101628818 */
    goto *(0x80087c160162882c);  /* unresolved indirect jump */  /* 0x101628828 */
    *(uint64_t *)(frame + 0xa9c) = 0x1;  /* 0x101628880 */
    goto L_101628894;  /* dispatch[1] */  /* 0x101628890 */
    *(uint64_t *)(frame + 0xa8c) = (t_87e0 == 0x0 ? 1 : 0);  /* 0x1016288a0 */
    if ((t_87e0 == 0x0 ) goto L_101629100;  /* 0x1016288b0 */
    goto L_1016290f4;  /* 0x1016288b0 */
    _IOHIDEventSetSenderID(0x0, (t_80dc == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t_80dc), 0x1);  /* 0x1016288bc */
    *(uint64_t *)(frame + 0xd2c) = ((0xb7280046 | ~ (0x10719d17f & ~ 0x43944f61)) madd (0xb7280046 & ~ (0x10719d17f & ~ 0x43944f61)) < 0x548a95ba ? 1 : 0);  /* 0x101628934 */
    /* 0x101628968: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xd1c) = ((0xb76febde / 0x1f85a3f5) ^ 0xaad7c3e + (0xb76febde / 0x1f85a3f5) & 0xaad7c3e >> 0x3e < 0x90f03ce9 ? 1 : 0);  /* 0x101628978 */
    uint64_t v13_8980 = dispatch_table_1020454c0[((0xb76febde / 0x1f85a3f5) ^ 0xaad7c3e + (0xb76febde / 0x1f85a3f5) & 0xaad7c3e >> 0x3e < 0x90f03ce9 ? 1 : 0)];  /* 0x101628980 */
    goto *(v13_8980);  /* unresolved indirect jump */  /* 0x101628988 */
    _IOHIDEventSetIntegerValueWithOptions(0x0, 0xb0019, 0x1);  /* 0x1016289a0 */
    uint64_t v9_8a00 = (0x10fffdab7 & ~ 0x8b0d3572) - (0x8b0d3572 & ~ 0x10fffdab7) & 0x130b31ae + (0x10fffdab7 & ~ 0x8b0d3572) - (0x8b0d3572 & ~ 0x10fffdab7) | 0x130b31ae;  /* 0x101628a00 */
    *(uint64_t *)(frame + 0xd0c) = (v9_8a00 < 0xbf7b6b88 ? 1 : 0);  /* 0x101628a14 */
    /* 0x101628a58: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xcfc) = 0x1;  /* 0x101628a68 */
    goto L_101628530;  /* dispatch[1] */  /* 0x101628a78 */
    uint64_t t_8a90 = (uint64_t)_IOHIDEventSetIntegerValueWithOptions(0xeb32c82a, 0xb0019, 0x1);  /* 0x101628a90 */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32c82a, 0xb0016, 0x1);  /* 0x101628aa8 */
    *(uint64_t *)(frame + 0xdcc) = ((0x4604402 | (0xffffffff2d7dc505 & ~ 0x96e06e23) - 0x7e861e4) > 0x52c623c9 ? 1 : 0);  /* 0x101628b10 */
    if (((0x4604402 | (0xffffffff2d7dc505 & ~ 0x96e06e23) - 0x7e861e4) > 0x52c623c9 ) goto L_101628b24;  /* 0x101628b20 */
    goto L_101628b24;  /* 0x101628b20 */
    /* 0x101628b64: movi d0, #0000000000000000 */
    /* 0x101628b68: fmov d1, #0.50000000 */
    /* 0x101628b6c: fcsel d3, d1, d0, ne */
    *(uint64_t *)(frame + 0xdbc) = ((0x1969182f7 | ~ 0xdf33175d) | 0x7f5f87ff == 0x129e8aff ? 1 : 0);  /* 0x101628b70 */
    if (((0x1969182f7 | ~ 0xdf33175d) | 0x7f5f87ff == 0x129e8aff ) goto L_101628b24;  /* 0x101628b80 */
    goto L_101628b84;  /* 0x101628b80 */
    /* 0x101628b84: fcvt d0, s9 */
    /* 0x101628b88: fcvt d1, s8 */
    *(uint64_t *)(frame + 0x810) = 0x3ff0000000000000;  /* 0x101628b90 */
    *(uint64_t *)(frame + 0x818) = 0;  /* 0x101628b90 */
    /* 0x101628ba4: movi d2, #0000000000000000 */
    /* 0x101628ba8: movi d4, #0000000000000000 */
    /* 0x101628bac: fmov d7, #1.00000000 */
    /* 0x101628bb4: fmov d6, d5 */
    uint64_t t_8bc8 = (uint64_t)_IOHIDEventCreateDigitizerFingerEventWithQuality(*(uint64_t *)(frame + 0x820), x27, *(uint64_t *)(frame + 0x830));  /* 0x101628bc8 */
    uint64_t v9_8c10 = (0x14c3d405 & ~ 0xffc2a847 - 0x14c3d405 + 0xeb017c42) | 0xd517147b + (0x446d147b | ~ (0x14c3d405 & ~ 0xffc2a847 - 0x14c3d405 + 0xeb017c42) | 0xd517147b);  /* 0x101628c10 */
    *(uint64_t *)(frame + 0xdac) = (v9_8c10 == 0x8fcd147b ? 1 : 0);  /* 0x101628c24 */
    if ((v9_8c10 == 0x8fcd147b ) goto L_101628c38;  /* 0x101628c34 */
    goto L_101628c38;  /* 0x101628c34 */
    *(uint64_t *)(frame + 0xd9c) = 0x0;  /* 0x101628c80 */
    goto L_101628c94;  /* dispatch[0] */  /* 0x101628c90 */
    *(uint64_t *)(frame + 0xd8c) = (t_8bc8 == 0x47ae147b ? 1 : 0);  /* 0x101628c9c */
    if ((t_8bc8 == 0x47ae147b ) goto L_101628d74;  /* 0x101628cac */
    goto L_101628cb0;  /* 0x101628cac */
    *(uint64_t *)(frame + 0xd4c) = ((0x7929147b & ~ 0x16d551660) | (0x16d551660 & ~ 0x7929147b) ^ 0x3114147b madd 0x6178147b > 0x9e60147b ? 1 : 0);  /* 0x101628d10 */
    *(uint64_t *)(frame + 0xd3c) = ((0x17da7befb & ~ (0x10ca7bad0 & ~ 0x7da4147b)) | 0x903147b + 0xa670147b < 0x3301147b ? 1 : 0);  /* 0x101628d60 */
    if (((0x17da7befb & ~ (0x10ca7bad0 & ~ 0x7da4147b)) | 0x903147b + 0xa670147b < 0x3301147b ) goto L_1016288b4;  /* 0x101628d70 */
    goto L_101628d34;  /* 0x101628d70 */
    *(uint64_t *)(frame + 0xd7c) = ((0x196f51456 | ~ 0x7561147b) + 0x539d147b > 0xd8147b ? 1 : 0);  /* 0x101628dd4 */
    *(uint64_t *)(frame + 0xd6c) = ((0xf6703514 & ~ 0x9e40147b - 0x15ea05683) == 0x2a2c147b ? 1 : 0);  /* 0x101628e0c */
    if (((0xf6703514 & ~ 0x9e40147b - 0x15ea05683) == 0x2a2c147b ) goto L_101628de8;  /* 0x101628e1c */
    goto L_101628448;  /* 0x101628e1c */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x101628e2c */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628e3c */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x101628e4c */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101628e5c */
    id r_8e68 = objc_msgSend(*(uint64_t *)(0xeb32147b + 0x7c0), *(uint64_t *)(t_8bc8 + 0xeb8));  /* 0x101628e68 */
    _objc_retainAutoreleasedReturnValue(r_8e68);  /* 0x101628e70 */
    id r_8ebc = objc_msgSend(*(uint64_t *)(0xeb32147b + 0x7c0), *(uint64_t *)(t_8bc8 + 0xeb8));  /* 0x101628ebc */
    _objc_retainAutoreleasedReturnValue(r_8ebc);  /* 0x101628ec4 */
    *(uint64_t *)(frame + 0x7ec) = 0x0;  /* 0x101628ec8 */
    goto L_101628edc;  /* dispatch[0] */  /* 0x101628ed8 */
    id r_8eec = objc_msgSend(0, 0xeb32147b);  /* 0x101628eec */
    /* 0x101628ef0: fmov d10, d2 */
    id r_8efc = objc_msgSend(0, 0xeb32147b);  /* 0x101628efc */
    uint64_t v9_8f44 = (0x1b44147b & ~ 0x67e6a62b) | (0x67e6a62b & ~ 0x1b44147b) ^ (0x1b44147b & ~ 0x20c6012) | (0x20c6012 & ~ 0x1b44147b) ^ 0x28da147b;  /* 0x101628f44 */
    *(uint64_t *)(frame + 0x7dc) = ((v9_8f44 ^ 0x360c147b) + (v9_8f44 & 0x360c147b) & 0xf0e3147b < 0xe818147b ? 1 : 0);  /* 0x101628f78 */
    if (((v9_8f44 ^ 0x360c147b) + (v9_8f44 & 0x360c147b) & 0xf0e3147b < 0xe818147b ) goto L_1016298e8;  /* 0x101628f88 */
    goto L_1016298e8;  /* 0x101628f88 */
L_101628f8c:;
    *(uint64_t *)(frame + 0xc8c) = ((0xecf1e8e109284d6 | ~ 0xa9be147b) & (0xa9be147b | ~ 0xecf1e8e109284d6) ^ 0x2f7d147b * 0xdcb3147b < 0xb695147b ? 1 : 0);  /* 0x101629004 */
    uint64_t v15_9060 = (0x359f147b | ~ (0x4ded5ed3 | ~ 0x66ce6846)) madd (0x359f147b & ~ (0x4ded5ed3 | ~ 0x66ce6846)) | 0x2a36147b | ~ 0x90147b * (0x359f147b | ~ (0x4ded5ed3 | ~ 0x66ce6846)) madd (0x359f147b & ~ (0x4ded5ed3 | ~ 0x66ce6846)) | 0x2a36147b & ~ 0x90147b;  /* 0x101629060 */
    uint64_t v14_906c = (0x359f147b | ~ (0x4ded5ed3 | ~ 0x66ce6846)) madd (0x359f147b & ~ (0x4ded5ed3 | ~ 0x66ce6846)) | 0x2a36147b | 0x90147b madd (0x359f147b | ~ (0x4ded5ed3 | ~ 0x66ce6846)) madd (0x359f147b & ~ (0x4ded5ed3 | ~ 0x66ce6846)) | 0x2a36147b & 0x90147b;  /* 0x10162906c */
    *(uint64_t *)(frame + 0xc7c) = (v14_906c > 0x34d6147b ? 1 : 0);  /* 0x101629078 */
    if ((v14_906c > 0x34d6147b ) goto L_10162908c;  /* 0x101629088 */
    goto L_101629020;  /* 0x101629088 */
    *(uint64_t *)(frame + 0xc6c) = 0x0;  /* 0x10162908c */
    goto L_1016290a0;  /* dispatch[0] */  /* 0x10162909c */
    /* 0x1016290b4: ccmp x9, #0, #4, ne */
    *(uint64_t *)(frame + 0xbac) = ((*(uint64_t *)(0x101931000 + 0x190)) != 0x47ae147b ? 1 : 0);  /* 0x1016290bc */
    if (((*(uint64_t *)(0x101931000 + 0x190)) != 0x47ae147b ) goto L_101627c20;  /* 0x1016290cc */
    goto L_1016290d0;  /* 0x1016290cc */
    *(uint64_t *)(frame + 0xb2c) = ((*(uint64_t *)(0x1020f8000 + 0x550)) == 0x47ae147b ? 1 : 0);  /* 0x1016290e0 */
    if (((*(uint64_t *)(0x1020f8000 + 0x550)) == 0x47ae147b ) goto L_1016292c8;  /* 0x1016290f0 */
    goto L_1016290f4;  /* 0x1016290f0 */
    _IOHIDEventSystemClientDispatchEvent(*(uint64_t *)(0x1020f8000 + 0x550), 0xeb32147b, *(uint64_t *)(frame + 0x830));  /* 0x1016290f8 */
L_101629100:;
    _CFRelease(0xeb32147b, 0xeb32147b, *(uint64_t *)(frame + 0x830));  /* 0x101629104 */
    goto L_101629394;  /* 0x101629108 */
L_10162910c:;
    *(uint64_t *)(frame + 0xc5c) = ((0x18df6e70e & ~ 0xb1f6147b) << 0x47ae147b - 0x13c00f375 != 0x7866147b ? 1 : 0);  /* 0x101629158 */
    *(uint64_t *)(frame + 0xc4c) = 0x0;  /* 0x1016291a0 */
    goto L_1016291b4;  /* dispatch[0] */  /* 0x1016291b0 */
    uint64_t t_91bc = (uint64_t)_IOHIDEventCreateData(*(uint64_t *)(frame + 0x820), 0xeb32147b, *(uint64_t *)(frame + 0x830));  /* 0x1016291bc */
    /* 0x101629204: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc3c) = ((0x1c064b82 >> 0x47ae147b) & ~ 0xa947147b | ~ (0x1c064b82 >> 0x47ae147b) | ~ 0xa947147b < 0xb66a147b ? 1 : 0);  /* 0x101629234 */
    uint64_t v11_923c = dispatch_table_1020455a0[((0x1c064b82 >> 0x47ae147b) & ~ 0xa947147b | ~ (0x1c064b82 >> 0x47ae147b) | ~ 0xa947147b < 0xb66a147b ? 1 : 0)];  /* 0x10162923c */
    goto *(v11_923c);  /* unresolved indirect jump */  /* 0x101629244 */
    uint64_t v11_927c = (0xe9f6147b & ~ 0xa044a2e3) | (0xa044a2e3 & ~ 0xe9f6147b) ^ (0xe9f6147b & ~ 0x45be8ce0) | (0x45be8ce0 & ~ 0xe9f6147b) | ~ (0xa044a2e3 | ~ 0x45be8ce0);  /* 0x10162927c */
    /* 0x101629288: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc2c) = ((v11_927c >> 0x47ae147b) & 0xfffa147b | ~ (v11_927c >> 0x47ae147b) | ~ 0xfffa147b + 0x7eac147b < 0x5501147b ? 1 : 0);  /* 0x1016292b4 */
    uint64_t v11_92bc = dispatch_table_1020455b0[((v11_927c >> 0x47ae147b) & 0xfffa147b | ~ (v11_927c >> 0x47ae147b) | ~ 0xfffa147b + 0x7eac147b < 0x5501147b ? 1 : 0)];  /* 0x1016292bc */
    goto *(v11_92bc);  /* unresolved indirect jump */  /* 0x1016292c4 */
    /* 0x1016292d0: ldaprb w8, [x8] */
    *(uint64_t *)(frame + 0xb1c) = 0x41ac147b;  /* 0x1016292d8 */
    goto *(dispatch_102045680[0x41ac147b]);  /* table 102045680, 64 entries; first: 0x1016284b8, 0x1016292f0, 0x101629a14, 0x101629a14, 0x101628804, 0x101629a14 ... */  /* 0x1016292ec */
    /* 0x101629328: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb0c) = ((0xfe3a37db | ~ 0x89ad261) + 0x1bbb147b >> 0x47ae147b > 0x9c46147b ? 1 : 0);  /* 0x101629340 */
    if (((0xfe3a37db | ~ 0x89ad261) + 0x1bbb147b >> 0x47ae147b > 0x9c46147b ) goto L_101629a14;  /* 0x101629350 */
    goto L_101629a14;  /* 0x101629350 */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x101629360 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101629370 */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x101629380 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101629390 */
L_101629394:;
    *(uint64_t *)(frame + 0xa6c) = ((0x1a51364464f6b1c3 & ~ 0xd0e6147b - 0x34a26c891907577b) < 0x524b147b ? 1 : 0);  /* 0x1016293f8 */
    if (((0x1a51364464f6b1c3 & ~ 0xd0e6147b - 0x34a26c891907577b) < 0x524b147b ) goto L_10162940c;  /* 0x101629408 */
    goto L_101629414;  /* 0x101629408 */
    _objc_release(0);  /* 0x101629410 */
    uint64_t v23_9450 = ((0x892e4549 / 0x79a91a40) | 0xd0e2147b + 0x2d1c147b - (0x892e4549 / 0x79a91a40) | 0xd0e2147b & 0x2d1c147b ^ 0x34a0147b < 0x2738147b ? 1 : 0);  /* 0x101629450 */
    _objc_release(0);  /* 0x101629458 */
    *(uint64_t *)(frame + 0xa5c) = v23_9450;  /* 0x10162945c */
    goto *(dispatch_102045710[v23_9450]);  /* table 102045710, 64 entries; first: 0x101628748, 0x101629414, 0x101628784, 0x10162877c, 0x101628784, 0x1016287dc ... */  /* 0x10162946c */
    *(uint64_t *)(0xd0e2147b + 0x550) = 0;  /* 0x101629470 */
    uint64_t v10_94a4 = (dispatch_table_102045710[v23_9450] + (0x87ec26f2 | ~ 0xeb22bd97)) * 0x107147b & ~ (0x2738147b ^ (dispatch_table_102045710[v23_9450] + (0x87ec26f2 | ~ 0xeb22bd97)) * 0x107147b);  /* 0x1016294a4 */
    *(uint64_t *)(0xd0e2147b + 0x550) = 0;  /* 0x1016294b8 */
    *(uint64_t *)(frame + 0xacc) = (v10_94a4 < 0x8498147b ? 1 : 0);  /* 0x1016294bc */
    if ((v10_94a4 < 0x8498147b ) goto L_101628804;  /* 0x1016294cc */
    goto L_101629470;  /* 0x1016294cc */
    uint64_t t_94d0 = (uint64_t)_mach_absolute_time(0, 0xeb32147b, *(uint64_t *)(frame + 0x830));  /* 0x1016294d0 */
    *(uint64_t *)(frame + 0x82c) = 0x1;  /* 0x1016294f0 */
    uint64_t t_94f4 = sub_100ed7630(t_94d0, 0xeb32147b, *(uint64_t *)(frame + 0x830), (*(uint64_t *)(frame + 0x830)) + 0x47ae147b, x25, (t_87e0 != 0x2 ? 1 : 0));  /* 0x1016294f4 */
    /* 0x1016294fc: fcvt s0, d14 */
    /* 0x101629500: fcvt s1, d12 */
    /* 0x101629504: fmul s2, s13, s1 */
    /* 0x101629508: fmul s0, s0, s1 */
    /* 0x10162950c: fdiv s2, s9, s2 */
    /* 0x101629510: fmul s9, s2, s1 */
    /* 0x101629514: fdiv s0, s8, s0 */
    uint64_t v10_9564 = ((0x2a3c5c04 / 0x81f4cbc3) + 0xd2a2147b + 0x320e147b - (0x2a3c5c04 / 0x81f4cbc3) + 0xd2a2147b & 0x320e147b | 0xa555147b > 0x9c84147b ? 1 : 0);  /* 0x101629564 */
    /* 0x101629570: fmul s8, s0, s1 */
    *(uint64_t *)(frame + 0xf9c) = v10_9564;  /* 0x101629574 */
    *(uint64_t *)(frame + 0xf8c) = 0x0;  /* 0x1016295b8 */
    goto L_101627e64;  /* dispatch[0] */  /* 0x1016295c8 */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x1016295d8 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x1016295e8 */
    *(uint64_t *)(frame + 0xa4c) = 0;  /* 0x1016295f8 */
    goto *(0x80087c1601628784);  /* unresolved indirect jump */  /* 0x101629608 */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, *(uint64_t *)(frame + 0x830));  /* 0x10162961c */
    *(uint64_t *)(frame + 0xcac) = 0;  /* 0x101629644 */
    uint64_t v16_968c = (0x803b147b & ~ 0x4d126c35) | (0x4d126c35 & ~ 0x803b147b) ^ (0x803b147b & ~ 0x8618f585) | (0x8618f585 & ~ 0x803b147b) | ~ (0x4d126c35 | ~ 0x8618f585);  /* 0x10162968c */
    uint64_t v16_96b0 = ((0xd128147b & ~ v16_968c) | (v16_968c & ~ 0xd128147b) ^ 0xa3f1147b - 0x693b147b - 0x520d147b + 0x693b147b < 0x184b147b ? 1 : 0);  /* 0x1016296b0 */
    *(uint64_t *)(frame + 0xc9c) = v16_96b0;  /* 0x1016296b4 */
    goto *(dispatch_102045540[v16_96b0]);  /* table 102045540, 64 entries; first: 0x1016296c8, 0x101629660, 0x101629020, 0x101629020, 0x101629020, 0x10162908c ... */  /* 0x1016296c4 */
    uint64_t t_96dc = (uint64_t)_IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, 0x1);  /* 0x1016296dc */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, 0x1);  /* 0x1016296f4 */
    goto L_101628f8c;  /* 0x1016296f8 */
L_1016296fc:;
    _IOHIDEventSetSenderID(0xeb32147b, (t_80dc == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t_80dc), 0x1);  /* 0x101629704 */
    *(uint64_t *)(frame + 0xe0c) = 0x0;  /* 0x101629754 */
    *(uint64_t *)(frame + 0xdfc) = 0x1;  /* 0x1016297b0 */
    goto L_101629778;  /* dispatch[1] */  /* 0x1016297c0 */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, 0x47ae147b);  /* 0x1016297d8 */
    *(uint64_t *)(frame + 0xdec) = 0x0;  /* 0x101629824 */
    *(uint64_t *)(frame + 0xddc) = ((0xb0299596 / 0xa9c2d1ac) + 0x5498147b ^ 0x9f93147b < 0x8076147b ? 1 : 0);  /* 0x101629864 */
    if (((0xb0299596 / 0xa9c2d1ac) + 0x5498147b ^ 0x9f93147b < 0x8076147b ) goto L_101629848;  /* 0x101629874 */
    goto L_101628a7c;  /* 0x101629874 */
    *(uint64_t *)(frame + 0x814) = 0;  /* 0x101629884 */
    *(uint8_t *)(frame + 0x810) = 0;  /* 0x101629888 */
    /* 0x10162988c: movi d0, #0000000000000000 */
    /* 0x101629890: movi d1, #0000000000000000 */
    /* 0x101629894: movi d2, #0000000000000000 */
    /* 0x101629898: movi d3, #0000000000000000 */
    /* 0x10162989c: movi d4, #0000000000000000 */
    *(uint64_t *)(frame + 0x820) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60));  /* 0x1016298a0 */
    uint64_t t_98c0 = (uint64_t)_IOHIDEventCreateDigitizerEvent(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), t_94d0, 0x47ae147b);  /* 0x1016298c0 */
    *(uint64_t *)(frame + 0xe2c) = (t_98c0 == 0x47ae147b ? 1 : 0);  /* 0x1016298d4 */
    if ((t_98c0 == 0x47ae147b ) goto L_101629394;  /* 0x1016298e4 */
    goto L_1016296fc;  /* 0x1016298e4 */
    /* 0x10162990c: umull x9, w9, w10 */
    /* 0x10162992c: fcmp d10, d3 */
    /* 0x101629930: fcsel d13, d10, d3, mi */
    *(uint64_t *)(frame + 0x7cc) = ((0xe757a2ff >> 0x47ae147b) | ~ (dispatch_table_1020453d0[(t_98c0 == 0x47ae147b ? 1 : 0)]) != 0x1cd5147b ? 1 : 0);  /* 0x101629934 */
    uint64_t v9_993c = dispatch_table_1020452a0[((0xe757a2ff >> 0x47ae147b) | ~ (dispatch_table_1020453d0[(t_98c0 == 0x47ae147b ? 1 : 0)]) != 0x1cd5147b ? 1 : 0)];  /* 0x10162993c */
    goto *(v9_993c);  /* unresolved indirect jump */  /* 0x101629944 */
    id r_9950 = objc_msgSend(0, t_98c0);  /* 0x101629950 */
    /* 0x101629954: fmov d10, d2 */
    id r_9960 = objc_msgSend(0, t_98c0);  /* 0x101629960 */
    /* 0x101629964: fmov d11, d3 */
    *(uint64_t *)(frame + 0x7bc) = 0;  /* 0x101629968 */
    goto *(0x80087c1601627bd4);  /* unresolved indirect jump */  /* 0x101629984 */
    uint64_t v9_99b4 = (0x102040000 & ~ 0x902657f2) | (0x902657f2 & ~ 0x102040000) ^ (0x102040000 & ~ 0xc1c67c40) | (0xc1c67c40 & ~ 0x102040000);  /* 0x1016299b4 */
    *(uint64_t *)(frame + 0xcbc) = ((v9_99b4 | ~ (0x902657f2 | ~ 0xc1c67c40)) | 0xfcc0147b + 0xc8a9147b ^ 0xd379147b < 0x2387147b ? 1 : 0);  /* 0x101629a00 */
    uint64_t v9_9a08 = dispatch_table_102045520[((v9_99b4 | ~ (0x902657f2 | ~ 0xc1c67c40)) | 0xfcc0147b + 0xc8a9147b ^ 0xd379147b < 0x2387147b ? 1 : 0)];  /* 0x101629a08 */
    goto *(v9_9a08);  /* unresolved indirect jump */  /* 0x101629a10 */
    *(uint64_t *)(frame + 0xafc) = ((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ? 1 : 0);  /* 0x101629a5c */
    if (((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ) goto L_101629a14;  /* 0x101629a6c */
    goto L_101628804;  /* 0x101629a6c */
    *(uint64_t *)(0x1020456a0) = (t_80dc == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t_80dc);  /* 0x101629a70 */
    uint64_t v12_9ad4 = (0xe1b557eae9ec0000 | ~ (dispatch_table_1020456a0[((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ? 1 : 0)])) * (0xe1b557eae9ec0000 & ~ (dispatch_table_1020456a0[((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ? 1 : 0)]));  /* 0x101629ad4 */
    uint64_t v11_9ae0 = (0xe1b557eae9ec0000 | (dispatch_table_1020456a0[((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ? 1 : 0)])) madd (0xe1b557eae9ec0000 & (dispatch_table_1020456a0[((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ? 1 : 0)]));  /* 0x101629ae0 */
    *(uint64_t *)(0x1020456a0) = (t_80dc == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t_80dc);  /* 0x101629af4 */
    *(uint64_t *)(frame + 0xe4c) = (v11_9ae0 < 0xee4e147b ? 1 : 0);  /* 0x101629af8 */
    if ((v11_9ae0 < 0xee4e147b ) goto L_101629878;  /* 0x101629b08 */
    goto L_101629a70;  /* 0x101629b08 */
    uint64_t v11_9b40 = (0x4e5e86fd & ~ 0xd5767efd) - 0x102040000 + 0x2a30d6b1b & ~ (dispatch_table_1020456a0[((0xafb23476 & ~ 0x1adb63476) > 0xc816147b ? 1 : 0)]);  /* 0x101629b40 */
    /* 0x101629b54: fcmp d10, d11 */
    /* 0x101629b58: fcsel d14, d11, d10, mi */
    *(uint64_t *)(frame + 0xfac) = (v11_9b40 >= 0x57d147b ? 1 : 0);  /* 0x101629b5c */
    if ((v11_9b40 >= 0x57d147b ) goto L_101629b0c;  /* 0x101629b6c */
    goto L_1016294d0;  /* 0x101629b6c */
}

// ---- 0x101629d84..0x101629f08 (97 insns) ----
uint64_t sub_101629d84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_9e54;
    uint64_t t_9ed8;
    uint64_t v8_9e90;
    uint64_t v8_9ee4;
L_101629d84:;
    *(uint64_t *)(frame + 0x24) = 0x102045760;  /* 0x101629dc4 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101629e10 */
    *(uint64_t *)(frame + 0x14) = 0x102045770;  /* 0x101629e20 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x101629e2c */
    *(uint64_t *)(frame + 0x0) = 0x18e;  /* 0x101629e34 */
    goto L_101629e58;  /* dispatch[1] */  /* 0x101629e3c */
    /* 0x101629e48: fcvt s0, d0 */
    /* 0x101629e4c: fcvt s1, d1 */
    uint64_t t_9e54 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101629e54 */
    uint64_t v8_9e90 = (0x6d5d3c49 & ~ 0xffffffffdf648fbe) | (0xffffffffdf648fbe & ~ 0x6d5d3c49) ^ (0x6d5d3c49 & ~ 0xfb58d9c2) | (0xfb58d9c2 & ~ 0x6d5d3c49);  /* 0x101629e90 */
    /* 0x101629ecc: fcvt s0, d0 */
    /* 0x101629ed0: fcvt s1, d1 */
    uint64_t t_9ed8 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101629ed8 */
    *(uint64_t *)(frame + 0x10) = ((v8_9e90 | ~ (0xffffffffdf648fbe | ~ 0xfb58d9c2)) * 0x60cc0000 | 0x65c50000 > 0x2a500000 ? 1 : 0);  /* 0x101629edc */
    uint64_t v8_9ee4 = dispatch_table_102045770[((v8_9e90 | ~ (0xffffffffdf648fbe | ~ 0xfb58d9c2)) * 0x60cc0000 | 0x65c50000 > 0x2a500000 ? 1 : 0)];  /* 0x101629ee4 */
    goto *(v8_9ee4);  /* unresolved indirect jump */  /* 0x101629eec */
    return t_9ed8;  /* 0x101629f04 */
}

// ---- 0x10162a31c..0x10162ad7c (664 insns) ----
uint64_t sub_10162a31c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x220];
    uint64_t t_a8b8;
    uint64_t t_a8c4;
    uint64_t t_a8d4;
    uint64_t t_a92c;
    uint64_t t_ab5c;
    uint64_t t_ac5c;
    uint64_t v11_a750;
    uint64_t v11_ac2c;
    uint64_t v12_ac20;
    uint64_t v12_ad34;
    uint64_t v12_ad54;
    uint64_t v13_ad28;
    uint64_t v8_a820;
    uint64_t v8_aad8;
    uint64_t v8_ab48;
    uint64_t v9_a754;
    uint64_t v9_a9a4;
L_10162a31c:;
    *(uint64_t *)(frame + 0xbfffffa0) = 0x1020457c0;  /* 0x10162a358 */
    *(uint64_t *)(frame + 0xbfffff9c) = 0x1;  /* 0x10162a39c */
    *(uint64_t *)(frame + 0xbfffff90) = 0x1020457d0;  /* 0x10162a3a8 */
    *(uint64_t *)(frame + 0xbfffff80) = 0x1020457e0;  /* 0x10162a3b4 */
    *(uint64_t *)(frame + 0xbfffff70) = 0x1020457f0;  /* 0x10162a3c0 */
    *(uint64_t *)(frame + 0xbfffff60) = 0x102045800;  /* 0x10162a3cc */
    *(uint64_t *)(frame + 0xbfffff50) = 0x102045810;  /* 0x10162a3d8 */
    *(uint64_t *)(frame + 0xbfffff40) = 0x102045820;  /* 0x10162a3e4 */
    *(uint64_t *)(frame + 0xbfffff30) = 0x102045830;  /* 0x10162a3f0 */
    *(uint64_t *)(frame + 0xbfffff20) = 0x102045840;  /* 0x10162a3fc */
    *(uint64_t *)(frame + 0xbfffff10) = 0x102045850;  /* 0x10162a408 */
    *(uint64_t *)(frame + 0xbfffff00) = 0x102045860;  /* 0x10162a414 */
    *(uint64_t *)(frame + 0xbffffef0) = 0x102045870;  /* 0x10162a420 */
    *(uint64_t *)(frame + 0xbffffee0) = 0x102045880;  /* 0x10162a42c */
    *(uint64_t *)(frame + 0xbffffed0) = 0x102045890;  /* 0x10162a438 */
    *(uint64_t *)(frame + 0xbffffec0) = 0x102041f10;  /* 0x10162a444 */
    *(uint64_t *)(frame + 0xbffffeb0) = 0x1020458a0;  /* 0x10162a450 */
    *(uint64_t *)(frame + 0xbffffea0) = 0x1020458b0;  /* 0x10162a45c */
    *(uint64_t *)(frame + 0xbffffebc) = 0x1a8;  /* 0x10162a464 */
    *(uint64_t *)(frame + 0xbffffe8c) = 0x1a8;  /* 0x10162a468 */
    *(uint64_t *)(frame + 0xbffffe80) = 0x1020458c0;  /* 0x10162a474 */
    *(uint64_t *)(frame + 0xbffffe70) = 0x1020458d0;  /* 0x10162a480 */
    *(uint64_t *)(frame + 0xbffffe60) = 0x1020458e0;  /* 0x10162a48c */
    *(uint64_t *)(frame + 0xbffffe90) = 0x102041f10;  /* 0x10162a498 */
    *(uint64_t *)(frame + 0xbffffe50) = 0x1020458f0;  /* 0x10162a49c */
    *(uint64_t *)(frame + 0xbffffe40) = 0x102045900;  /* 0x10162a4ac */
    *(uint64_t *)(frame + 0xbffffe30) = 0x102041f10;  /* 0x10162a4b0 */
    *(uint64_t *)(frame + 0xbffffe2c) = 0x1af;  /* 0x10162a4b8 */
    *(uint64_t *)(frame + 0xbffffe20) = 0x102041f10;  /* 0x10162a4bc */
    *(uint64_t *)(frame + 0xbffffe1c) = 0x1af;  /* 0x10162a4c0 */
    *(uint64_t *)(frame + 0xbffffe10) = 0x102041f10;  /* 0x10162a4c4 */
    *(uint64_t *)(frame + 0xbffffe0c) = 0x197;  /* 0x10162a4cc */
    *(uint64_t *)(frame + 0xbffffe00) = 0x102041f10;  /* 0x10162a4d0 */
    *(uint64_t *)(frame + 0xbffffdfc) = 0x19a;  /* 0x10162a4d8 */
    *(uint64_t *)(frame + 0xbffffdf0) = 0x102041f10;  /* 0x10162a4dc */
    *(uint64_t *)(frame + 0xbffffdec) = 0x19d;  /* 0x10162a4e4 */
    *(uint64_t *)(frame + 0xbffffde0) = 0x102041f10;  /* 0x10162a4e8 */
    *(uint64_t *)(frame + 0xbffffddc) = 0x1a0;  /* 0x10162a4f0 */
    *(uint64_t *)(frame + 0xbffffdd0) = 0x102041f10;  /* 0x10162a4f4 */
    *(uint64_t *)(frame + 0xbffffdcc) = 0x1a3;  /* 0x10162a4fc */
    *(uint64_t *)(frame + 0xbffffdc0) = 0x102041f10;  /* 0x10162a500 */
    *(uint64_t *)(frame + 0xbffffdbc) = 0x1a6;  /* 0x10162a508 */
    *(uint64_t *)(frame + 0xbffffdb0) = 0x102041f10;  /* 0x10162a50c */
    *(uint64_t *)(frame + 0xbffffdac) = 0x1a9;  /* 0x10162a514 */
    *(uint64_t *)(frame + 0xbffffda0) = 0x102041f10;  /* 0x10162a518 */
    *(uint64_t *)(frame + 0xbffffd9c) = 0x1ac;  /* 0x10162a520 */
    goto L_10162a544;  /* dispatch[1] */  /* 0x10162a528 */
    _objc_retain(a0);  /* 0x10162a540 */
    _objc_retain(a0);  /* 0x10162a594 */
    *(uint64_t *)(frame + 0xbfffff8c) = ((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0);  /* 0x10162a598 */
    if (((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ) goto L_10162a5ac;  /* 0x10162a5a8 */
    goto L_10162a544;  /* 0x10162a5a8 */
    *(uint64_t *)(frame + 0xbfffff7c) = (a0 == 0x0 ? 1 : 0);  /* 0x10162a5b4 */
    if ((a0 == 0x0 ) goto L_10162aa54;  /* 0x10162a5c4 */
    goto L_10162a5c8;  /* 0x10162a5c4 */
    *(uint64_t *)(frame + 0xbfffff6c) = 0x0;  /* 0x10162a62c */
    goto L_10162a648;  /* dispatch[0] */  /* 0x10162a644 */
    /* 0x10162a648: ldaprb wzr, [x9] */
    /* 0x10162a668: umull x10, w10, w11 */
    /* 0x10162a694: ldaprb w10, [x9] */
    *(uint64_t *)(frame + 0xbfffff5c) = ((0x9f136a16 | ~ 0x0 + 0xdc8eea31) > 0x27ea2864 ? 1 : 0);  /* 0x10162a698 */
    if (((0x9f136a16 | ~ 0x0 + 0xdc8eea31) > 0x27ea2864 ) goto L_10162a6ac;  /* 0x10162a6a8 */
    goto L_10162a64c;  /* 0x10162a6a8 */
    *(uint64_t *)(frame + 0xbfffff4c) = (0x9f136a16 | ~ 0x0 + 0xdc8eea31) & 0x1;  /* 0x10162a6b0 */
    goto *(dispatch_102045810[(0x9f136a16 | ~ 0x0 + 0xdc8eea31) & 0x1]);  /* table 102045810, 64 entries; first: 0x10162a6c8, 0x10162aa54, 0x10162ad00, 0x10162acf4, 0x10162aa40, 0x10162acf4 ... */  /* 0x10162a6c4 */
    *(uint64_t *)(frame + 0xbfffff3c) = 0;  /* 0x10162a6e0 */
    goto *(0x8008c7000162ad00);  /* unresolved indirect jump */  /* 0x10162a6f8 */
    /* 0x10162a728: umull x9, w9, w10 */
    uint64_t v11_a750 = (0xa524f5fa | ~ 0x3e9b7c38) >> 0x31 & ~ 0x9902fae6 << 0x1 - (0xa524f5fa | ~ 0x3e9b7c38) >> 0x31 ^ 0x9902fae6 & 0xdd40ca9c;  /* 0x10162a750 */
    uint64_t v9_a754 = (0xa524f5fa | ~ 0x3e9b7c38) >> 0x31 & ~ 0x9902fae6 << 0x1 - (0xa524f5fa | ~ 0x3e9b7c38) >> 0x31 ^ 0x9902fae6 ^ 0xdd40ca9c;  /* 0x10162a754 */
    *(uint64_t *)(frame + 0xbffffeac) = ((v9_a754 + v11_a750) == 0x272161e7 ? 1 : 0);  /* 0x10162a76c */
    if (((v9_a754 + v11_a750) == 0x272161e7 ) goto L_10162a780;  /* 0x10162a77c */
    goto L_10162a780;  /* 0x10162a77c */
    /* 0x10162a7b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xbffffe9c) = 0x1;  /* 0x10162a7cc */
    goto L_10162ab74;  /* dispatch[1] */  /* 0x10162a7dc */
    uint64_t v8_a820 = (0xfd5c242 / 0x4369b79f) ^ 0xef1c82fa + 0x489dda6 | 0x9185fba & ~ (0xfd5c242 / 0x4369b79f) ^ 0xef1c82fa + 0x489dda6 & ~ 0x9185fba;  /* 0x10162a820 */
    *(uint64_t *)(frame + 0xbfffff0c) = (v8_a820 < 0x9b1d2fbc ? 1 : 0);  /* 0x10162a834 */
    if ((v8_a820 < 0x9b1d2fbc ) goto L_10162ac80;  /* 0x10162a84c */
    goto L_10162ac88;  /* 0x10162a84c */
    *(uint64_t *)(frame + 0xbffffe5c) = (((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x10162a858 */
    if ((((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0) == 0x0 ) goto L_10162a944;  /* 0x10162a868 */
    goto L_10162a86c;  /* 0x10162a868 */
    /* 0x10162a888: pacda x10, x9 */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30) = 0x101930000;  /* 0x10162a88c */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 + 0x8) = 0xc2000000;  /* 0x10162a8a0 */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 + 0x10) = 0x1c363b000;  /* 0x10162a8b0 */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 + 0x18) = 0x1c3935000;  /* 0x10162a8b0 */
    uint64_t t_a8b8 = (uint64_t)_objc_retain(a0);  /* 0x10162a8b8 */
    uint64_t t_a8c4 = (uint64_t)_objc_retain(((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0));  /* 0x10162a8c4 */
    uint64_t t_a8d4 = sub_101626fe0((frame + 0xbffffd60) - 0x30 - 0x30, 0xc2000000, a1, a3, a4, a5);  /* 0x10162a8d4 */
    _dispatch_time(0xc2000000, 0x59680000, a1);  /* 0x10162a8e4 */
    /* 0x10162a8f4: pacda x26, x9 */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 - 0x30 + 0x8) = 0xc0000000;  /* 0x10162a904 */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 - 0x30 + 0x10) = 0x1c163b000;  /* 0x10162a91c */
    *(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 - 0x30 + 0x18) = 0x1c1931000;  /* 0x10162a91c */
    uint64_t t_a92c = (uint64_t)_dispatch_after(0, ((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0), (frame + 0xbffffd60) - 0x30 - 0x30 - 0x30);  /* 0x10162a92c */
    _objc_release(*(uint64_t *)((frame + 0xbffffd60) - 0x30 - 0x30 + 0x20));  /* 0x10162a934 */
    _objc_release(((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0));  /* 0x10162a93c */
    goto L_10162aa54;  /* 0x10162a940 */
L_10162a944:;
    uint64_t v9_a9a4 = (0x20830000 & ~ 0x4073ffaab91118f1) | (0x4073ffaab91118f1 & ~ 0x20830000) ^ 0x1f690000 | ~ (0x4073ffaab91118f1 | ~ 0x3fea0000);  /* 0x10162a9a4 */
    *(uint64_t *)(frame + 0xbffffe4c) = ((v9_a9a4 - 0x293a0000) - 0xbbda0000 != 0x80560000 ? 1 : 0);  /* 0x10162a9d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x30)) + ((v9_a9a4 - 0x293a0000) - 0xbbda0000 != 0x80560000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162a9e0 */
    /* 0x10162a9e4: stlrb wzr, [x26] */
    /* 0x10162aa28: stlrb wzr, [x26] */
    *(uint64_t *)(frame + 0xbffffe3c) = 0x0;  /* 0x10162aa2c */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x20)) + 0x0));  /* unresolved indirect jump */  /* 0x10162aa3c */
    *(uint64_t *)(frame + 0xbfffff1c) = 0x3fea0000;  /* 0x10162aa40 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x100)) + 0x3fea0000));  /* unresolved indirect jump */  /* 0x10162aa50 */
L_10162aa54:;
    _objc_release(a0);  /* 0x10162aa58 */
    return 0;  /* 0x10162aa78 */
    uint64_t v8_aad8 = (0x7c1d49d5 / 0x40c73af7) | 0x89b10000 madd (0x7c1d49d5 / 0x40c73af7) & 0x89b10000 | ~ 0xc4ba0000 & ~ 0xffbb0000 | ~ (0x7c1d49d5 / 0x40c73af7) | 0x89b10000 madd (0x7c1d49d5 / 0x40c73af7) & 0x89b10000 | ~ 0xc4ba0000 | ~ 0xffbb0000;  /* 0x10162aad8 */
    *(uint64_t *)(frame + 0xbffffedc) = (v8_aad8 < 0x2c5a0000 ? 1 : 0);  /* 0x10162aaec */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xc0)) + (v8_aad8 < 0x2c5a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162aafc */
L_10162ab00:;
    /* 0x10162ab44: umull x8, w8, w9 */
    uint64_t v8_ab48 = (0xb871df55 / 0x2adf10cc) + 0x229f0000 | 0xfae70000 madd (0xb871df55 / 0x2adf10cc) + 0x229f0000 & 0xfae70000 >> 0xc0000000;  /* 0x10162ab48 */
    uint64_t t_ab5c = sub_1018d94b8(0, ((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0), (frame + 0xbffffd60) - 0x30 - 0x30 - 0x30, a3, a4, a5);  /* 0x10162ab5c */
    *(uint64_t *)(frame + 0xbffffecc) = (v8_ab48 == 0x3f6c0000 ? 1 : 0);  /* 0x10162ab60 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xb0)) + (v8_ab48 == 0x3f6c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162ab70 */
    *(uint64_t *)(frame + 0xbffffe7c) = ((0x14b97b101 & ~ 0x2a480000) < 0xfc1b0000 ? 1 : 0);  /* 0x10162abe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x60)) + ((0x14b97b101 & ~ 0x2a480000) < 0xfc1b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162abf0 */
    uint64_t v12_ac20 = (0x373f0000 | ~ 0x6935b18c + 0x6935b18c) + 0xc0000000 & ~ 0x945f0000 * (0x945f0000 & ~ (0x373f0000 | ~ 0x6935b18c + 0x6935b18c) + 0xc0000000);  /* 0x10162ac20 */
    uint64_t v11_ac2c = (0x373f0000 | ~ 0x6935b18c + 0x6935b18c) + 0xc0000000 | 0x945f0000 madd (0x373f0000 | ~ 0x6935b18c + 0x6935b18c) + 0xc0000000 & 0x945f0000;  /* 0x10162ac2c */
    *(uint64_t *)(frame + 0xbffffe6c) = (v11_ac2c < 0x63ea0000 ? 1 : 0);  /* 0x10162ac48 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x50)) + (v11_ac2c < 0x63ea0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162ac58 */
    uint64_t t_ac5c = sub_1018d94b8(t_ab5c, ((0x729c6416 / 0xb01978a3) | 0x23e0409c + 0xe2249769 < 0xd102de08 ? 1 : 0), (frame + 0xbffffd60) - 0x30 - 0x30 - 0x30, a3, a4, a5);  /* 0x10162ac5c */
    goto L_10162ab00;  /* 0x10162ac60 */
L_10162ac64:;
    *(uint64_t *)(frame + 0xbffffeec) = 0x0;  /* 0x10162ac6c */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xd0)) + 0x0));  /* unresolved indirect jump */  /* 0x10162ac7c */
    /* 0x10162ac84: ldaddal x9, x9, [x8] */
    /* 0x10162acd4: ldaddal x9, x27, [x8] */
    *(uint64_t *)(frame + 0xbffffefc) = 0x0;  /* 0x10162ace0 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + 0x0));  /* unresolved indirect jump */  /* 0x10162acf0 */
    /* 0x10162acfc: casalb w11, w12, [x26] */
    uint64_t v13_ad28 = (0xe56d3efc & ~ (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + 0x0))) * (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + 0x0)) & ~ 0xe56d3efc;  /* 0x10162ad28 */
    uint64_t v12_ad34 = (0xe56d3efc | (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + 0x0))) madd (0xe56d3efc & (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + 0x0)));  /* 0x10162ad34 */
    uint64_t v12_ad54 = ((v12_ad34 + (0 | ~ v12_ad34)) + 0xc0000000 | (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xd0)) + 0x0)) == 0x89da0000 ? 1 : 0);  /* 0x10162ad54 */
    /* 0x10162ad5c: casalb w11, w13, [x26] */
    *(uint64_t *)(frame + 0xbfffff2c) = v12_ad54;  /* 0x10162ad68 */
    goto *(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x110)) + v12_ad54));  /* unresolved indirect jump */  /* 0x10162ad78 */
}

// ---- 0x10162ad7c..0x10162af44 (114 insns) ----
uint64_t sub_10162ad7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_ae54;
    uint64_t t_aeac;
L_10162ad7c:;
    *(uint64_t *)(frame + 0x44) = 0x102045910;  /* 0x10162ada0 */
    /* 0x10162adcc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x40) = ((0x32458a0b / 0x83429262) + 0xd1139424 >> 0x3d + 0x8637ee73 < 0x882d39bb ? 1 : 0);  /* 0x10162adf0 */
    *(uint64_t *)(frame + 0x34) = 0x102045920;  /* 0x10162ae08 */
    *(uint64_t *)(frame + 0x24) = 0x102045930;  /* 0x10162ae14 */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x10162ae20 */
    *(uint64_t *)(frame + 0x10) = 0x1bb;  /* 0x10162ae28 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162ae2c */
    *(uint64_t *)(frame + 0x0) = 0x1b8;  /* 0x10162ae34 */
    if (((0x32458a0b / 0x83429262) + 0xd1139424 >> 0x3d + 0x8637ee73 < 0x882d39bb ) goto L_10162ae58;  /* 0x10162ae3c */
    goto L_10162ae40;  /* 0x10162ae3c */
    /* 0x10162ae44: fcvt s0, d0 */
    /* 0x10162ae48: fcvt s1, d1 */
    uint64_t t_ae54 = sub_10162754c(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x10162ae54 */
    /* 0x10162ae9c: fcvt s0, d0 */
    /* 0x10162aea0: fcvt s1, d1 */
    uint64_t t_aeac = sub_10162754c(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x10162aeac */
    *(uint64_t *)(frame + 0x30) = ((0xc0013c6e / 0x42328cb1) & 0x83babd9b + 0x614e0000 | 0xd1730000 > 0x999e0000 ? 1 : 0);  /* 0x10162aeb0 */
    if (((0xc0013c6e / 0x42328cb1) & 0x83babd9b + 0x614e0000 | 0xd1730000 > 0x999e0000 ) goto L_10162aec4;  /* 0x10162aec0 */
    goto L_10162ae40;  /* 0x10162aec0 */
    *(uint64_t *)(frame + 0x20) = t_aeac;  /* 0x10162aec4 */
    goto *(dispatch_102045930[t_aeac]);  /* table 102045930, 64 entries; first: 0x10162aed8, 0x10162aef0, 0x10162b028, 0x10162b080, 0x10162b134, 0x10162b080 ... */  /* 0x10162aed4 */
    return *(uint32_t *)(a0 + 0x20);  /* 0x10162aeec */
    [0x4008000000000223 sleepForTimeInterval:a2];  /* 0x10162af08 */
    /* 0x10162af10: fcvt s0, d0 */
    /* 0x10162af14: fcvt s1, d1 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10162af40;  /* 0x10162af38 */
L_10162af3c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10162af3c */
L_10162af40:;
    goto L_10162754c;  /* 0x10162af40 */
}

// ---- 0x10162b154..0x10162b8a0 (467 insns) ----
uint64_t sub_10162b154(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t r_b3a4;
    uint64_t r_b540;
    uint64_t r_b5a0;
    uint64_t t_b1a4;
    uint64_t t_b690;
    uint64_t t_b728;
    uint64_t t_b7f0;
    uint64_t t_b850;
    uint64_t v11_b44c;
    uint64_t v11_b488;
    uint64_t v8_b324;
    uint64_t v8_b528;
    uint64_t v8_b5d4;
    uint64_t v8_b63c;
    uint64_t v8_b734;
    uint64_t v8_b7d0;
L_10162b154:;
    *(uint64_t *)(frame + 0x144) = 0x102045960;  /* 0x10162b18c */
    /* 0x10162b194: fcvt s0, d0 */
    /* 0x10162b198: fcvt s1, d1 */
    uint64_t t_b1a4 = sub_10162754c(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x10162b1a4 */
    *(uint64_t *)(frame + 0x140) = t_b1a4;  /* 0x10162b1ac */
    *(uint64_t *)(frame + 0x134) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b1c0 */
    *(uint64_t *)(frame + 0x124) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b1cc */
    *(uint64_t *)(frame + 0x114) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b1d8 */
    *(uint64_t *)(frame + 0x104) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b1e4 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b1f0 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b1f8 */
    *(uint64_t *)(frame + 0xd4) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b204 */
    *(uint64_t *)(frame + 0xc4) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b210 */
    *(uint64_t *)(frame + 0xb4) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b21c */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b228 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b234 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b240 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b24c */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x20) + 0x102045000;  /* 0x10162b258 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b260 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b268 */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b270 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b278 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b280 */
    *(uint64_t *)(frame + 0xe4) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b28c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b290 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b294 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b298 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b29c */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b2a0 */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a0 + 0x20) + 0x102041000;  /* 0x10162b2a4 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a0 + 0x20);  /* 0x10162b2ac */
    goto *(dispatch_102045960[t_b1a4]);  /* table 102045960, 64 entries; first: 0x10162b878, 0x10162b2b8, 0x10162b33c, 0x10162b34c, 0x10162b3c0, 0x10162b34c ... */  /* 0x10162b2b4 */
    /* 0x10162b2f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = ((0x1af32912a >> (*(uint32_t *)(a0 + 0x20))) * 0xef0e0000 != 0x84f30000 ? 1 : 0);  /* 0x10162b31c */
    uint64_t v8_b324 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0x1af32912a >> (*(uint32_t *)(a0 + 0x20))) * 0xef0e0000 != 0x84f30000 ? 1 : 0));  /* 0x10162b324 */
    goto *(v8_b324);  /* unresolved indirect jump */  /* 0x10162b338 */
    [0x4008000000000223 sleepForTimeInterval:a2];  /* 0x10162b348 */
    /* 0x10162b3a0: fmov d0, d8 */
    id r_b3a4 = objc_msgSend(0x4008000000000223, x20);  /* 0x10162b3a4 */
    *(uint64_t *)(frame + 0x120) = ((0x4dbf69c49feac408 | ~ 0xc2970000) < 0x1419a9fc ? 1 : 0);  /* 0x10162b3ac */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0x4dbf69c49feac408 | ~ 0xc2970000) < 0x1419a9fc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162b3bc */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a0 + 0x30)) < 0xd2f1a9fc ? 1 : 0);  /* 0x10162b3c8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((*(uint64_t *)(a0 + 0x30)) < 0xd2f1a9fc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162b3dc */
    /* 0x10162b420: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x100) = ((0xff75ab6f >> 0xd2f1a9fc) >> 0xd2f1a9fc * 0x911ca9fc == 0x2b09a9fc ? 1 : 0);  /* 0x10162b444 */
    uint64_t v11_b44c = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0xff75ab6f >> 0xd2f1a9fc) >> 0xd2f1a9fc * 0x911ca9fc == 0x2b09a9fc ? 1 : 0));  /* 0x10162b44c */
    goto *(v11_b44c);  /* unresolved indirect jump */  /* 0x10162b454 */
    uint64_t v11_b488 = (0x75f8a9fc & ~ 0xce32ecdc) | (0xce32ecdc & ~ 0x75f8a9fc) + 0xbc74a9fc + (0xa225a9fc | ~ (0x75f8a9fc & ~ 0xce32ecdc) | (0xce32ecdc & ~ 0x75f8a9fc) + 0xbc74a9fc);  /* 0x10162b488 */
    *(uint64_t *)(frame + 0xf0) = ((v11_b488 + 0xd2f1a9fc) < 0xba6fa9fc ? 1 : 0);  /* 0x10162b4a8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((v11_b488 + 0xd2f1a9fc) < 0xba6fa9fc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162b4bc */
    /* 0x10162b4e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa0) = ((0xffed66dd >> 0xd2f1a9fc) >> 0xd2f1a9fc - 0xdcea9fc + 0x1315ffdf4 > 0x9c4a9fc ? 1 : 0);  /* 0x10162b520 */
    uint64_t v8_b528 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0xffed66dd >> 0xd2f1a9fc) >> 0xd2f1a9fc - 0xdcea9fc + 0x1315ffdf4 > 0x9c4a9fc ? 1 : 0));  /* 0x10162b528 */
    goto *(v8_b528);  /* unresolved indirect jump */  /* 0x10162b530 */
    /* 0x10162b53c: fmov d0, d8 */
    id r_b540 = objc_msgSend(0x4008000000000223, x20);  /* 0x10162b540 */
    /* 0x10162b59c: fmov d0, d8 */
    id r_b5a0 = objc_msgSend(0x4008000000000223, x20);  /* 0x10162b5a0 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x10162b5a8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + 0x0));  /* unresolved indirect jump */  /* 0x10162b5b8 */
    *(uint64_t *)(frame + 0x80) = (0x1a5e353f8 < (*(uint64_t *)(a0 + 0x30)) - 0xd2f1a9fc ? 1 : 0);  /* 0x10162b5cc */
    uint64_t v8_b5d4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (0x1a5e353f8 < (*(uint64_t *)(a0 + 0x30)) - 0xd2f1a9fc ? 1 : 0));  /* 0x10162b5d4 */
    goto *(v8_b5d4);  /* unresolved indirect jump */  /* 0x10162b5dc */
    /* 0x10162b61c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xd0) = ((0x16b079c20 & ~ 0x260aa9fc) | ~ (0x16b079c20 | ~ 0x260aa9fc) >> 0xd2f1a9fc < 0x3d3aa9fc ? 1 : 0);  /* 0x10162b634 */
    uint64_t v8_b63c = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0x16b079c20 & ~ 0x260aa9fc) | ~ (0x16b079c20 | ~ 0x260aa9fc) >> 0xd2f1a9fc < 0x3d3aa9fc ? 1 : 0));  /* 0x10162b63c */
    goto *(v8_b63c);  /* unresolved indirect jump */  /* 0x10162b644 */
    /* 0x10162b648: ucvtf d0, x25 */
    /* 0x10162b64c: scvtf d1, x24 */
    /* 0x10162b650: fdiv d0, d0, d1 */
    /* 0x10162b654: fmul d1, d0, d0 */
    /* 0x10162b658: fmov d2, #3.00000000 */
    /* 0x10162b65c: fmov d3, #-2.00000000 */
    /* 0x10162b660: fmadd d0, d0, d3, d2 */
    /* 0x10162b664: fmul d1, d1, d0 */
    /* 0x10162b670: fsub d3, d3, d0 */
    /* 0x10162b674: fmadd d0, d3, d1, d0 */
    /* 0x10162b678: fcvt s0, d0 */
    /* 0x10162b67c: fsub d3, d4, d2 */
    /* 0x10162b680: fmadd d1, d3, d1, d2 */
    /* 0x10162b684: fcvt s1, d1 */
    uint64_t t_b690 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b690 */
    /* 0x10162b694: ucvtf d0, x25 */
    /* 0x10162b698: scvtf d1, x24 */
    /* 0x10162b69c: fdiv d0, d0, d1 */
    /* 0x10162b6a0: fmul d1, d0, d0 */
    /* 0x10162b6a4: fmov d2, #3.00000000 */
    /* 0x10162b6a8: fmov d3, #-2.00000000 */
    /* 0x10162b6ac: fmadd d0, d0, d3, d2 */
    /* 0x10162b6b0: fmul d1, d1, d0 */
    /* 0x10162b6bc: fsub d3, d3, d0 */
    /* 0x10162b6c0: fmadd d0, d3, d1, d0 */
    /* 0x10162b710: fcvt s0, d0 */
    /* 0x10162b714: fsub d3, d4, d2 */
    /* 0x10162b718: fmadd d1, d3, d1, d2 */
    /* 0x10162b71c: fcvt s1, d1 */
    uint64_t t_b728 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b728 */
    *(uint64_t *)(frame + 0xc0) = ((0x429bb4a1 / 0x9b4a90fb) - 0x4283a9fc + 0x117a2a9fc | 0x833f0000 & ~ 0x7de9a9fc == 0x32190000 ? 1 : 0);  /* 0x10162b72c */
    uint64_t v8_b734 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0x429bb4a1 / 0x9b4a90fb) - 0x4283a9fc + 0x117a2a9fc | 0x833f0000 & ~ 0x7de9a9fc == 0x32190000 ? 1 : 0));  /* 0x10162b734 */
    goto *(v8_b734);  /* unresolved indirect jump */  /* 0x10162b73c */
    *(uint64_t *)(frame + 0xb0) = t_b728;  /* 0x10162b744 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + t_b728));  /* unresolved indirect jump */  /* 0x10162b754 */
    *(uint64_t *)(frame + 0x70) = ((0x60a4fd00a6440000 & ~ (0x60a4fd0000000000 & ~ 0xa6440000)) < 0x43920000 ? 1 : 0);  /* 0x10162b7c8 */
    uint64_t v8_b7d0 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0x60a4fd00a6440000 & ~ (0x60a4fd0000000000 & ~ 0xa6440000)) < 0x43920000 ? 1 : 0));  /* 0x10162b7d0 */
    goto *(v8_b7d0);  /* unresolved indirect jump */  /* 0x10162b7d8 */
    /* 0x10162b7e0: fcvt s0, d0 */
    /* 0x10162b7e4: fcvt s1, d1 */
    uint64_t t_b7f0 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b7f0 */
    /* 0x10162b840: fcvt s0, d0 */
    /* 0x10162b844: fcvt s1, d1 */
    uint64_t t_b850 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b850 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10162b864 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + 0x0));  /* unresolved indirect jump */  /* 0x10162b874 */
    return (t_b728 + (t_b728 ^ (*(uint32_t *)(a0 + 0x38))) | t_b850) + (*(uint32_t *)(a0 + 0x38)) & (*(uint32_t *)(a0 + 0x38));  /* 0x10162b89c */
}

// ---- 0x10162b8a0..0x10162c0f8 (534 insns) ----
uint64_t sub_10162b8a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t t_c000;
    uint64_t t_c008;
    uint64_t t_c01c;
    uint64_t t_c08c;
    uint64_t t_c094;
    uint64_t t_c0a8;
    uint64_t v10_b900;
    uint64_t v10_baec;
    uint64_t v10_bf9c;
    uint64_t v26_c074;
    uint64_t v8_bfa8;
L_10162b8a0:;
    *(uint64_t *)(frame + 0xa4) = 0x102045a40;  /* 0x10162b8d0 */
    uint64_t v10_b900 = (0xce321c1a | ~ 0xc69e82a9 + 0xc69e82a9) + 0x1 + (0xce321c1a | ~ 0xc69e82a9 + 0xc69e82a9) + 0x1 & 0xda9d244b - 0xda9d244b;  /* 0x10162b900 */
    *(uint64_t *)(frame + 0xa0) = ((v10_b900 - 0x5cc4cc92) | ~ 0xf90fe2d9 < 0x2909840e ? 1 : 0);  /* 0x10162b930 */
    *(uint64_t *)(frame + 0x94) = 0x102045a50;  /* 0x10162b940 */
    *(uint64_t *)(frame + 0x84) = 0x102045a60;  /* 0x10162b94c */
    *(uint64_t *)(frame + 0x74) = 0x102045a70;  /* 0x10162b958 */
    *(uint64_t *)(frame + 0x64) = 0x102045a80;  /* 0x10162b964 */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x10162b970 */
    *(uint64_t *)(frame + 0x50) = 0x1da;  /* 0x10162b978 */
    *(uint64_t *)(frame + 0x44) = 0x102045a90;  /* 0x10162b984 */
    *(uint64_t *)(frame + 0x34) = 0x102045aa0;  /* 0x10162b990 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x10162b994 */
    *(uint64_t *)(frame + 0x20) = 0x1d5;  /* 0x10162b99c */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x10162b9c0 */
    *(uint64_t *)(frame + 0x10) = 0x1d8;  /* 0x10162b9c8 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162b9cc */
    *(uint64_t *)(frame + 0x0) = 0x1db;  /* 0x10162b9d4 */
    if (((v10_b900 - 0x5cc4cc92) | ~ 0xf90fe2d9 < 0x2909840e ) goto L_10162b9e8;  /* 0x10162b9e4 */
    goto L_10162b9ec;  /* 0x10162b9e4 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10162ba54 */
    goto L_10162ba68;  /* dispatch[1] */  /* 0x10162ba64 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020f8598)) == 0x0 ? 1 : 0);  /* 0x10162ba70 */
    if (((*(uint32_t *)(0x1020f8598)) == 0x0 ) goto L_10162ba84;  /* 0x10162ba80 */
    goto L_10162bf40;  /* 0x10162ba80 */
    /* 0x10162bab4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x70) = ((0x7f82a853 & ~ 0x64ee3cd1) | (0x64ee3cd1 & ~ 0x7f82a853) - 0x0 + 0x0 >> 0x1e - 0xcab9ec07 == 0x51902cb7 ? 1 : 0);  /* 0x10162bae4 */
    uint64_t v10_baec = dispatch_table_102045a70[((0x7f82a853 & ~ 0x64ee3cd1) | (0x64ee3cd1 & ~ 0x7f82a853) - 0x0 + 0x0 >> 0x1e - 0xcab9ec07 == 0x51902cb7 ? 1 : 0)];  /* 0x10162baec */
    goto *(v10_baec);  /* unresolved indirect jump */  /* 0x10162bb04 */
    *(uint8_t *)(0x102040910) = 0x63;  /* 0x10162bb14 */
    *(uint8_t *)(0x102040910 + 0x1) = 0x6f;  /* 0x10162bb24 */
    *(uint8_t *)(0x102040910 + 0x2) = 0x6d;  /* 0x10162bb30 */
    *(uint8_t *)(0x102040910 + 0x3) = 0x56;  /* 0x10162bb48 */
    *(uint8_t *)(0x102040910 + 0x4) = 0x63;  /* 0x10162bb58 */
    *(uint8_t *)(0x102040910 + 0x5) = (0x4c & ~ 0x3f) | 0x33 ^ 0x1c;  /* 0x10162bb78 */
    *(uint8_t *)(0x102040910 + 0x6) = 0x6d;  /* 0x10162bb90 */
    *(uint8_t *)(0x102040910 + 0x7) = (0x13 & ~ 0x77) | 0x64;  /* 0x10162bbac */
    *(uint8_t *)(0x102040910 + 0x8) = 0x67;  /* 0x10162bbc4 */
    *(uint8_t *)(0x102040910 + 0x9) = 0x68;  /* 0x10162bbd4 */
    *(uint8_t *)(0x102040910 + 0xa) = 0x44444465;  /* 0x10162bbe0 */
    *(uint8_t *)(0x102040910 + 0xb) = 0x66666661;  /* 0x10162bbec */
    *(uint8_t *)(0x102040910 + 0xc) = 0x74;  /* 0x10162bc08 */
    *(uint8_t *)(0x102040910 + 0xd) = (0xa7 & ~ 0x89) | 0x8;  /* 0x10162bc24 */
    /* 0x10162bc28: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(0x102040910 + 0xe) = (0xc0 & ~ 0x42) ^ 0xfffffff1;  /* 0x10162bc3c */
    *(uint8_t *)(0x102040910 + 0xf) = (0x79 | ~ 0xef) & 0xef;  /* 0x10162bc4c */
    *(uint8_t *)(0x102040910 + 0x10) = (0x84 & ~ 0x30) | 0x30 ^ 0xd9;  /* 0x10162bc70 */
    *(uint8_t *)(0x102040910 + 0x11) = 0x74;  /* 0x10162bc80 */
    *(uint8_t *)(0x102040910 + 0x12) = 0x6d;  /* 0x10162bc9c */
    *(uint8_t *)(0x102040910 + 0x13) = 0x7d;  /* 0x10162bcb0 */
    *(uint8_t *)(0x102040910 + 0x14) = 0x63;  /* 0x10162bcc0 */
    *(uint8_t *)(0x102040910 + 0x15) = (0x3e & ~ 0xfb) | 0xc1 ^ 0xad;  /* 0x10162bce0 */
    *(uint8_t *)(0x102040910 + 0x16) = 0x0;  /* 0x10162bcf0 */
    *(uint8_t *)(0x102040910) = 0x63;  /* 0x10162bd14 */
    *(uint8_t *)(0x102040910 + 0x1) = 0x10 | (0xae & ~ 0x3e);  /* 0x10162bd34 */
    *(uint8_t *)(0x102040910 + 0x2) = 0x6d;  /* 0x10162bd4c */
    *(uint8_t *)(0x102040910 + 0x3) = 0x7e;  /* 0x10162bd60 */
    *(uint8_t *)(0x102040910 + 0x4) = 0x63;  /* 0x10162bd74 */
    *(uint8_t *)(0x102040910 + 0x5) = 0x7f;  /* 0x10162bd90 */
    *(uint8_t *)(0x102040910 + 0x6) = 0x6c;  /* 0x10162bda0 */
    *(uint8_t *)(0x102040910 + 0x7) = (0xec | ~ 0x77) & 0x77;  /* 0x10162bdbc */
    *(uint8_t *)(0x102040910 + 0x8) = (0xc5 & ~ 0xa6) | 0x22;  /* 0x10162bdd8 */
    /* 0x10162bdec: umull x11, w11, w12 */
    *(uint8_t *)(0x102040910 + 0x9) = 0xdf & (0xa5 | ~ 0xcd);  /* 0x10162be18 */
    *(uint8_t *)(0x102040910 + 0xa) = 0x44444465;  /* 0x10162be24 */
    *(uint8_t *)(0x102040910 + 0xb) = 0x66666661;  /* 0x10162be30 */
    *(uint8_t *)(0x102040910 + 0xc) = 0x74;  /* 0x10162be40 */
    *(uint8_t *)(0x102040910 + 0xd) = 0x2e;  /* 0x10162be50 */
    *(uint8_t *)(0x102040910 + 0xe) = 0x73;  /* 0x10162be68 */
    *(uint8_t *)(0x102040910 + 0xf) = 0x69;  /* 0x10162be78 */
    *(uint8_t *)(0x102040910 + 0x10) = 0x6d;  /* 0x10162be88 */
    *(uint8_t *)(0x102040910 + 0x11) = (0xb6 & ~ 0xc2) | 0x40;  /* 0x10162bea4 */
    *(uint8_t *)(0x102040910 + 0x12) = 0x6f;  /* 0x10162bec0 */
    *(uint8_t *)(0x102040910 + 0x13) = 0xa8;  /* 0x10162bed0 */
    *(uint8_t *)(0x102040910 + 0x14) = (0x62 | ~ 0xfe) & 0xff;  /* 0x10162bef4 */
    *(uint8_t *)(0x102040910 + 0x15) = 0x7b;  /* 0x10162bf08 */
    *(uint8_t *)(0x102040910 + 0x16) = 0x54;  /* 0x10162bf20 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x10162bf2c */
    goto L_10162bf40;  /* dispatch[0] */  /* 0x10162bf3c */
    uint64_t v10_bf9c = (0x3215be67 & ~ 0x2f34b290) << 0x1 - 0x1d210cf7 + 0x55187f40 & ~ 0xe2f17f8d * (0xe2f17f8d & ~ (0x3215be67 & ~ 0x2f34b290) << 0x1 - 0x1d210cf7 + 0x55187f40);  /* 0x10162bf9c */
    uint64_t v8_bfa8 = (0x3215be67 & ~ 0x2f34b290) << 0x1 - 0x1d210cf7 + 0x55187f40 | 0xe2f17f8d madd (0x3215be67 & ~ 0x2f34b290) << 0x1 - 0x1d210cf7 + 0x55187f40 & 0xe2f17f8d;  /* 0x10162bfa8 */
    /* 0x10162bfb4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x40) = (0xd8fe0c46 != (v8_bfa8 - 0x0 + 0x0) ? 1 : 0);  /* 0x10162bfd4 */
    if ((0xd8fe0c46 != (v8_bfa8 - 0x0 + 0x0) ) goto L_10162c038;  /* 0x10162bfe8 */
    goto L_10162bfec;  /* 0x10162bfe8 */
    *(uint64_t *)(0x1020f8598) = 0x1;  /* 0x10162bff0 */
    uint64_t t_c000 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x10162c000 */
    uint64_t t_c008 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c000);  /* 0x10162c008 */
    uint64_t t_c01c = (uint64_t)_dispatch_queue_create(0x102040910, t_c008, 0x0);  /* 0x10162c01c */
    *(uint64_t *)(0x1020f8000 + 0x4e8) = t_c01c;  /* 0x10162c024 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4e8));  /* 0x10162c02c */
    _objc_release(t_c008);  /* 0x10162c034 */
    uint64_t v26_c074 = ((0xbb224dab & ~ 0x42a49a85) | (0x42a49a85 & ~ 0xbb224dab) - 0x7ee42767 + 0x99c53f50 - 0xa18aecd3 - 0x99c53f50 != 0x191ea13f ? 1 : 0);  /* 0x10162c074 */
    *(uint64_t *)(0x1020f8598) = 0x1;  /* 0x10162c07c */
    uint64_t t_c08c = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x10162c08c */
    uint64_t t_c094 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c08c);  /* 0x10162c094 */
    uint64_t t_c0a8 = (uint64_t)_dispatch_queue_create(0x102040910, t_c094, 0x0);  /* 0x10162c0a8 */
    *(uint64_t *)(0x1020f8000 + 0x4e8) = t_c0a8;  /* 0x10162c0b0 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4e8));  /* 0x10162c0b8 */
    _objc_release(t_c094);  /* 0x10162c0c0 */
    *(uint64_t *)(frame + 0x30) = v26_c074;  /* 0x10162c0c4 */
    goto *(dispatch_102045aa0[v26_c074]);  /* table 102045aa0, 64 entries; first: 0x10162c038, 0x10162c0d8, 0x10162c238, 0x10162c230, 0x10162c238, 0x10162c2c4 ... */  /* 0x10162c0d4 */
    return 0;  /* 0x10162c0f4 */
}

// ---- 0x10162c0f8..0x10162c838 (464 insns) ----
uint64_t sub_10162c0f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t v10_c190;
    uint64_t v10_c6e4;
    uint64_t v10_c800;
    uint64_t v8_c2cc;
    uint64_t v8_c4e4;
    uint64_t v8_c50c;
    uint64_t v9_c78c;
L_10162c0f8:;
    *(uint64_t *)(frame + 0xe0) = 0x102045ab0;  /* 0x10162c12c */
    *(uint64_t *)(frame + 0xdc) = ((0x2482e44 | ~ 0xeffe4dfe) & ~ (0xeffe4dfe & ~ 0xed90d03b) ^ 0x83c80004 | 0x3027d1a9 == 0x3b3555e7 ? 1 : 0);  /* 0x10162c18c */
    uint64_t v10_c190 = dispatch_table_102045ab0[((0x2482e44 | ~ 0xeffe4dfe) & ~ (0xeffe4dfe & ~ 0xed90d03b) ^ 0x83c80004 | 0x3027d1a9 == 0x3b3555e7 ? 1 : 0)];  /* 0x10162c190 */
    *(uint64_t *)(frame + 0xd0) = 0x102045ac0;  /* 0x10162c19c */
    *(uint64_t *)(frame + 0xc0) = 0x102045ad0;  /* 0x10162c1a8 */
    *(uint64_t *)(frame + 0xb0) = 0x102045ae0;  /* 0x10162c1b4 */
    *(uint64_t *)(frame + 0xa0) = 0x102045af0;  /* 0x10162c1c0 */
    *(uint64_t *)(frame + 0x90) = 0x102041f10;  /* 0x10162c1cc */
    *(uint64_t *)(frame + 0x8c) = 0x1e5;  /* 0x10162c1d4 */
    *(uint64_t *)(frame + 0x80) = 0x102045b00;  /* 0x10162c1e8 */
    *(uint64_t *)(frame + 0x70) = 0x102045b10;  /* 0x10162c1ec */
    *(uint64_t *)(frame + 0x60) = 0x102041f10;  /* 0x10162c1f0 */
    *(uint64_t *)(frame + 0x5c) = 0x1e0;  /* 0x10162c1f8 */
    *(uint64_t *)(frame + 0x50) = 0x102041f10;  /* 0x10162c204 */
    *(uint64_t *)(frame + 0x4c) = 0x1e3;  /* 0x10162c210 */
    *(uint64_t *)(frame + 0x40) = 0x102041f10;  /* 0x10162c218 */
    *(uint64_t *)(frame + 0x3c) = 0x1e6;  /* 0x10162c224 */
    goto *(v10_c190);  /* unresolved indirect jump */  /* 0x10162c22c */
    /* 0x10162c254: umull x10, w10, w11 */
    /* 0x10162c2a0: ccmp x10, #0, #4, ne */
    /* 0x10162c2a8: fcmp d8, #0.0 */
    *(uint64_t *)(frame + 0xcc) = 0x1;  /* 0x10162c2b0 */
    goto L_10162c2c4;  /* dispatch[1] */  /* 0x10162c2c0 */
    *(uint64_t *)(frame + 0xbc) = ((*(uint64_t *)(0x1020f8000 + 0x538)) <= 0x0 ? 0 : ((*(uint64_t *)(0x1020f8000 + 0x538)) != 0x0 ? 1 : 0));  /* 0x10162c2c4 */
    uint64_t v8_c2cc = dispatch_table_102045ad0[((*(uint64_t *)(0x1020f8000 + 0x538)) <= 0x0 ? 0 : ((*(uint64_t *)(0x1020f8000 + 0x538)) != 0x0 ? 1 : 0))];  /* 0x10162c2cc */
    goto *(v8_c2cc);  /* unresolved indirect jump */  /* 0x10162c2d4 */
    *(uint64_t *)(frame + 0xac) = 0x0;  /* 0x10162c348 */
    goto L_10162c4b0;  /* dispatch[0] */  /* 0x10162c370 */
    *(uint64_t *)(frame + 0x7c) = 0x1;  /* 0x10162c3cc */
    *(uint64_t *)(frame + 0x6c) = ((0x73a7c7d4 / 0x6c02423f + 0x137799973) madd 0x580b158b > 0x6a192531 ? 1 : 0);  /* 0x10162c40c */
    if (((0x73a7c7d4 / 0x6c02423f + 0x137799973) madd 0x580b158b > 0x6a192531 ) goto L_10162c420;  /* 0x10162c41c */
    goto L_10162c3f0;  /* 0x10162c41c */
    return a0;  /* 0x10162c440 */
    _CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x10162c450 */
    /* 0x10162c454: fsub d0, d8, d0 */
    /* 0x10162c458: movi d1, #0000000000000000 */
    /* 0x10162c45c: fmaxnm d0, d0, d1 */
    /* 0x10162c468: fmul d0, d0, d1 */
    /* 0x10162c46c: fcvtzs x1, d0 */
    _dispatch_time(0x0, a1, a2);  /* 0x10162c474 */
    /* 0x10162c484: pacda x8, x28 */
    *(uint64_t *)((frame + 0x0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162c488 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = 0xc0000000;  /* 0x10162c490 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x10) = 0x10162d3a8;  /* 0x10162c4a0 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x18) = 0x101931cc8;  /* 0x10162c4a0 */
    _dispatch_after(0, *(uint64_t *)(0x1020f8000 + 0x4e8), (frame + 0x0) - 0x30);  /* 0x10162c4ac */
    uint64_t v8_c4e4 = (0xa5a232cf & ~ 0xc80f0c44) | (0xc80f0c44 & ~ 0xa5a232cf) ^ (0xa5a232cf & ~ 0x3b8aeca) | (0x3b8aeca & ~ 0xa5a232cf) | ~ (0xc80f0c44 | ~ 0x3b8aeca);  /* 0x10162c4e4 */
    uint64_t v8_c50c = (v8_c4e4 | 0xfbba0000) & ~ (v8_c4e4 ^ 0xfbba0000) | 0x5c040000 & ~ (v8_c4e4 | 0xfbba0000) & ~ (v8_c4e4 ^ 0xfbba0000) ^ 0x5c040000;  /* 0x10162c50c */
    _CFAbsoluteTimeGetCurrent(0, *(uint64_t *)(0x1020f8000 + 0x4e8), (frame + 0x0) - 0x30);  /* 0x10162c548 */
    /* 0x10162c54c: fsub d0, d8, d0 */
    /* 0x10162c550: movi d1, #0000000000000000 */
    /* 0x10162c554: fmaxnm d0, d0, d1 */
    /* 0x10162c560: fmul d0, d0, d1 */
    /* 0x10162c564: fcvtzs x1, d0 */
    _dispatch_time(0x0, *(uint64_t *)(0x1020f8000 + 0x4e8), (frame + 0x0) - 0x30);  /* 0x10162c56c */
    /* 0x10162c57c: pacda x8, x28 */
    *(uint64_t *)((frame + 0x0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162c580 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x8) = 0xc0000000;  /* 0x10162c588 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x10) = 0x10162d3a8;  /* 0x10162c598 */
    *(uint64_t *)((frame + 0x0) - 0x30 + 0x18) = 0x101931cc8;  /* 0x10162c598 */
    _dispatch_after(0, *(uint64_t *)(0x1020f8000 + 0x4e8), (frame + 0x0) - 0x30);  /* 0x10162c5a4 */
    *(uint64_t *)(frame + 0x9c) = ((v8_c50c + 0x8f290000) - 0x407a0000 - 0x8f290000 > 0x25210000 ? 1 : 0);  /* 0x10162c5a8 */
    if (((v8_c50c + 0x8f290000) - 0x407a0000 - 0x8f290000 > 0x25210000 ) goto L_10162c444;  /* 0x10162c5b8 */
    goto L_10162c374;  /* 0x10162c5b8 */
    *(uint64_t *)(frame + 0x178) = 0x1c2045000;  /* 0x10162c5c8 */
    *(uint64_t *)(frame + 0x174) = 0x1;  /* 0x10162c630 */
    *(uint64_t *)(frame + 0x168) = 0x1c2045000;  /* 0x10162c63c */
    *(uint64_t *)(frame + 0x158) = 0x1c2045000;  /* 0x10162c648 */
    *(uint64_t *)(frame + 0x148) = 0x1c2045000;  /* 0x10162c654 */
    *(uint64_t *)(frame + 0x138) = 0x1c2045000;  /* 0x10162c660 */
    *(uint64_t *)(frame + 0x128) = 0x1c2045000;  /* 0x10162c66c */
    *(uint64_t *)(frame + 0x118) = 0x1c2041000;  /* 0x10162c678 */
    *(uint64_t *)(frame + 0x114) = 0xc0000000;  /* 0x10162c680 */
    *(uint64_t *)(frame + 0x108) = 0x1c2041000;  /* 0x10162c68c */
    *(uint64_t *)(frame + 0x104) = 0xc0000000;  /* 0x10162c694 */
    *(uint64_t *)(frame + 0xf8) = 0x1c2041000;  /* 0x10162c698 */
    *(uint64_t *)(frame + 0xf4) = 0xc0000000;  /* 0x10162c6a0 */
    switch (0x1) {  /* table 0x1c2045000 */  /* 0x10162c6b0 */
    }
    /* 0x10162c6b4: ldaprb wzr, [x9] */
    uint64_t v10_c6e4 = (0x137b8f28 / 0xbbdc31ba) + 0x6a1f0000 + (0x137b8f28 / 0xbbdc31ba) + 0x6a1f0000 ^ 0x6fb0000 - (0x137b8f28 / 0xbbdc31ba) + 0x6a1f0000 & ~ 0x6fb0000;  /* 0x10162c6e4 */
    /* 0x10162c6f0: umull x10, w10, w11 */
    /* 0x10162c708: ldaprb w10, [x9] */
    *(uint64_t *)(frame + 0x164) = ((v10_c6e4 >> 0xc0000000) > 0x13870000 ? 1 : 0);  /* 0x10162c70c */
    switch (((v10_c6e4 >> 0xc0000000) > 0x13870000 ? 1 : 0)) {  /* table 0x1c2045000 */  /* 0x10162c71c */
    }
    *(uint64_t *)(frame + 0x154) = (v10_c6e4 >> 0xc0000000) & 0xc0000000;  /* 0x10162c724 */
    switch ((v10_c6e4 >> 0xc0000000) & 0xc0000000) {  /* table 0x1c2045000 */  /* 0x10162c738 */
    }
    uint64_t v9_c78c = ((0xcebc2e1d / 0xd9d825d8) madd 0x79e50000 & ~ (0xcebc2e1d / 0xd9d825d8) madd 0x79e50000 ^ 0x81420000 > 0x35070000 ? 1 : 0);  /* 0x10162c78c */
    *(uint64_t *)(frame + 0x144) = v9_c78c;  /* 0x10162c790 */
    switch (v9_c78c) {  /* table 0x1c2045000 */  /* 0x10162c7a0 */
    }
    goto L_10162c838;  /* 0x10162c7ac */
L_10162c7b0:;
    *(uint64_t *)(frame + 0x124) = dispatch_table_1c2045000[v9_c78c];  /* 0x10162c7b0 */
    switch (dispatch_table_1c2045000[v9_c78c]) {  /* table 0x1c2045000 */  /* 0x10162c7c0 */
    }
    return 0xc0000000;  /* 0x10162c7c8 */
L_10162c7cc:;
    uint64_t v10_c800 = ((0xd385670d & ~ (dispatch_table_1c2045000[dispatch_table_1c2045000[v9_c78c]] ^ 0xd385670d)) * 0x839e0000 > 0xfb8f0000 ? 1 : 0);  /* 0x10162c800 */
    /* 0x10162c81c: ccmp w9, #1, #0, eq */
    *(uint64_t *)(frame + 0x134) = v10_c800;  /* 0x10162c824 */
    switch (v10_c800) {  /* table 0x1c2045000 */  /* 0x10162c834 */
    }
}

// ---- 0x10162c838..0x10162d3a8 (732 insns) ----
uint64_t sub_10162c838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x6a0];
    uint64_t r_cd8c;
    uint64_t r_d1b4;
    uint64_t r_d218;
    uint64_t r_d38c;
    uint64_t t_cbec;
    uint64_t t_cc38;
    uint64_t t_cf48;
    uint64_t t_cf4c;
    uint64_t t_d230;
    uint64_t t_d27c;
    uint64_t v10_cde0;
    uint64_t v13_cb30;
    uint64_t v13_cb90;
    uint64_t v13_cbd8;
    uint64_t v8_ccc8;
    uint64_t v8_cd48;
    uint64_t v8_cdec;
    uint64_t v8_ce24;
    uint64_t v8_d19c;
    uint64_t v8_d224;
    uint64_t v8_d288;
    uint64_t v9_c8ac;
    uint64_t v9_ccbc;
L_10162c838:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x10162c85c */
    *(uint64_t *)(frame + 0x288) = 0x102045b80;  /* 0x10162c86c */
    uint64_t v9_c8ac = (0x8aaa3ce2 / 0xaa584518) + 0xe3bc563c & ~ 0xea8686ea - (0xea8686ea & ~ (0x8aaa3ce2 / 0xaa584518) + 0xe3bc563c) * 0x84179225;  /* 0x10162c8ac */
    *(uint64_t *)(frame + 0x284) = (v9_c8ac < 0xd98b9993 ? 1 : 0);  /* 0x10162c8c4 */
    *(uint64_t *)(frame + 0x278) = 0x102045b90;  /* 0x10162c8d0 */
    *(uint64_t *)(frame + 0x268) = 0x102045ba0;  /* 0x10162c8dc */
    *(uint64_t *)(frame + 0x258) = 0x102045bb0;  /* 0x10162c8e8 */
    *(uint64_t *)(frame + 0x248) = 0x102045bc0;  /* 0x10162c8f4 */
    *(uint64_t *)(frame + 0x238) = 0x102041f10;  /* 0x10162c900 */
    *(uint64_t *)(frame + 0x234) = 0x1f9;  /* 0x10162c908 */
    *(uint64_t *)(frame + 0x228) = 0x102045bd0;  /* 0x10162c914 */
    *(uint64_t *)(frame + 0x218) = 0x102045be0;  /* 0x10162c920 */
    *(uint64_t *)(frame + 0x208) = 0x102045bf0;  /* 0x10162c92c */
    *(uint64_t *)(frame + 0x1f8) = 0x102045c00;  /* 0x10162c938 */
    *(uint64_t *)(frame + 0x1e8) = 0x102045c10;  /* 0x10162c944 */
    *(uint64_t *)(frame + 0x1d8) = 0x102045c20;  /* 0x10162c950 */
    *(uint64_t *)(frame + 0x1c8) = 0x102041f10;  /* 0x10162c954 */
    *(uint64_t *)(frame + 0x1c4) = 0x203;  /* 0x10162c95c */
    *(uint64_t *)(frame + 0x1b8) = 0x102045c30;  /* 0x10162c968 */
    *(uint64_t *)(frame + 0x1a8) = 0x102045c40;  /* 0x10162c974 */
    *(uint64_t *)(frame + 0x198) = 0x102041f10;  /* 0x10162c978 */
    *(uint64_t *)(frame + 0x194) = 0x203;  /* 0x10162c984 */
    *(uint64_t *)(frame + 0x188) = 0x102045c50;  /* 0x10162c988 */
    *(uint64_t *)(frame + 0x178) = 0x102045c60;  /* 0x10162c99c */
    *(uint64_t *)(frame + 0x168) = 0x102045c70;  /* 0x10162c9a0 */
    *(uint64_t *)(frame + 0x158) = 0x102045c80;  /* 0x10162c9b4 */
    *(uint64_t *)(frame + 0x148) = 0x102045c90;  /* 0x10162c9b8 */
    *(uint64_t *)(frame + 0x138) = 0x102041f10;  /* 0x10162c9bc */
    *(uint64_t *)(frame + 0x134) = 0x210;  /* 0x10162c9cc */
    *(uint64_t *)(frame + 0x128) = 0x102045ca0;  /* 0x10162c9d0 */
    *(uint64_t *)(frame + 0x118) = 0x102045cb0;  /* 0x10162c9e4 */
    *(uint64_t *)(frame + 0x108) = 0x102045cc0;  /* 0x10162c9e8 */
    *(uint64_t *)(frame + 0xf8) = 0x102045cd0;  /* 0x10162c9fc */
    *(uint64_t *)(frame + 0xe8) = 0x102045ce0;  /* 0x10162ca00 */
    *(uint64_t *)(frame + 0xd8) = 0x102045cf0;  /* 0x10162ca0c */
    *(uint64_t *)(frame + 0xc8) = 0x102041f10;  /* 0x10162ca10 */
    *(uint64_t *)(frame + 0xc4) = 0x210;  /* 0x10162ca14 */
    *(uint64_t *)(frame + 0xb8) = 0x102045d00;  /* 0x10162ca28 */
    *(uint64_t *)(frame + 0xa8) = 0x102045d10;  /* 0x10162ca2c */
    *(uint64_t *)(frame + 0x98) = 0x102041f10;  /* 0x10162ca30 */
    *(uint64_t *)(frame + 0x94) = 0x1f4;  /* 0x10162ca38 */
    *(uint64_t *)(frame + 0x88) = 0x102041f10;  /* 0x10162ca3c */
    *(uint64_t *)(frame + 0x84) = 0x1f7;  /* 0x10162ca44 */
    *(uint64_t *)(frame + 0x78) = 0x102041f10;  /* 0x10162ca48 */
    *(uint64_t *)(frame + 0x74) = 0x1fb;  /* 0x10162ca50 */
    *(uint64_t *)(frame + 0x68) = 0x102041f10;  /* 0x10162ca54 */
    *(uint64_t *)(frame + 0x64) = 0x1fe;  /* 0x10162ca5c */
    *(uint64_t *)(frame + 0x58) = 0x102041f10;  /* 0x10162ca60 */
    *(uint64_t *)(frame + 0x54) = 0x201;  /* 0x10162ca68 */
    *(uint64_t *)(frame + 0x48) = 0x102041f10;  /* 0x10162ca6c */
    *(uint64_t *)(frame + 0x44) = 0x204;  /* 0x10162ca74 */
    *(uint64_t *)(frame + 0x38) = 0x102041f10;  /* 0x10162ca78 */
    *(uint64_t *)(frame + 0x34) = 0x207;  /* 0x10162ca80 */
    *(uint64_t *)(frame + 0x28) = 0x102041f10;  /* 0x10162ca8c */
    *(uint64_t *)(frame + 0x24) = 0x20a;  /* 0x10162ca98 */
    *(uint64_t *)(frame + 0x18) = 0x102041f10;  /* 0x10162caa8 */
    *(uint64_t *)(frame + 0x14) = 0x20e;  /* 0x10162caac */
    *(uint64_t *)(frame + 0x8) = 0x102041f10;  /* 0x10162cab4 */
    *(uint64_t *)(frame + 0x4) = 0x211;  /* 0x10162cab8 */
    if ((v9_c8ac < 0xd98b9993 ) goto L_10162d2e0;  /* 0x10162cac0 */
    goto L_10162d294;  /* 0x10162cac0 */
    /* 0x10162cb04: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1b4) = ((0xafccc5f6 & ~ 0xe4405c2) * 0x3541d627 >> 0x3c * 0x6918d510 < 0xebebdf3a ? 1 : 0);  /* 0x10162cb28 */
    uint64_t v13_cb30 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x130)) + ((0xafccc5f6 & ~ 0xe4405c2) * 0x3541d627 >> 0x3c * 0x6918d510 < 0xebebdf3a ? 1 : 0));  /* 0x10162cb30 */
    goto *(v13_cb30);  /* unresolved indirect jump */  /* 0x10162cb48 */
    /* [x22 + 0x538] = 0; (untracked base) */  /* 0x10162cb4c */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x10162cb50 */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162cb54 */
    *(uint64_t *)(0x1020f8000 + 0x518) = (*(uint64_t *)(0x1020f8000 + 0x518)) + 0x1;  /* 0x10162cb60 */
    uint64_t v13_cb90 = (0x1a98d71c / 0x6fe384a3) + 0xfe94e97 + (0x1a98d71c / 0x6fe384a3) + 0xfe94e97 ^ 0x6a6a9492 - (0x1a98d71c / 0x6fe384a3) + 0xfe94e97 & ~ 0x6a6a9492;  /* 0x10162cb90 */
    /* [x22 + 0x538] = 0; (untracked base) */  /* 0x10162cbb0 */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x10162cbb4 */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162cbb8 */
    *(uint64_t *)(0x1020f8000 + 0x518) = (*(uint64_t *)(0x1020f8000 + 0x518)) ^ 0x1 + (*(uint64_t *)(0x1020f8000 + 0x518)) & 0x1;  /* 0x10162cbcc */
    *(uint64_t *)(frame + 0x1a4) = ((v13_cb90 & 0x6c6801f6) + (v13_cb90 | 0x6c6801f6) > 0x812420d0 ? 1 : 0);  /* 0x10162cbd0 */
    uint64_t v13_cbd8 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x120)) + ((v13_cb90 & 0x6c6801f6) + (v13_cb90 | 0x6c6801f6) > 0x812420d0 ? 1 : 0));  /* 0x10162cbd8 */
    goto *(v13_cbd8);  /* unresolved indirect jump */  /* 0x10162cbe0 */
    uint64_t t_cbec = sub_10162f93c(x24, x25, a2, a3, a4, a5);  /* 0x10162cbec */
    uint64_t t_cc38 = sub_10162f93c(x24, x25, a2, a3, a4, a5);  /* 0x10162cc38 */
    /* ldr x8, [x22 + 0x538] (untracked base) */
    *(uint64_t *)(frame + 0x174) = 0x0;  /* 0x10162cc40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xf0)) + 0x0));  /* unresolved indirect jump */  /* 0x10162cc50 */
    *(uint64_t *)(frame + 0x164) = (x0 == 0x0 ? 1 : 0);  /* 0x10162cc5c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xe0)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162cc6c */
    uint64_t v9_ccbc = (0xac5fd954 / 0xa4b16d85) + 0x34d8c636 - (0xac5fd954 / 0xa4b16d85) & 0x34d8c636 & ~ 0x4a9a694e & ~ 0x36e46238 * (0xac5fd954 / 0xa4b16d85) + 0x34d8c636 - (0xac5fd954 / 0xa4b16d85) & 0x34d8c636 & ~ 0x4a9a694e & 0x36e46238;  /* 0x10162ccbc */
    uint64_t v8_ccc8 = (0x36e46238 | ~ (0xac5fd954 / 0xa4b16d85) + 0x34d8c636 - (0xac5fd954 / 0xa4b16d85) & 0x34d8c636 & ~ 0x4a9a694e) madd (0x36e46238 & ~ (0xac5fd954 / 0xa4b16d85) + 0x34d8c636 - (0xac5fd954 / 0xa4b16d85) & 0x34d8c636 & ~ 0x4a9a694e);  /* 0x10162ccc8 */
    *(uint64_t *)(frame + 0x154) = (v8_ccc8 > 0x749f82 ? 1 : 0);  /* 0x10162ccdc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xd0)) + (v8_ccc8 > 0x749f82 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162ccec */
    /* 0x10162cd0c: umull x8, w8, w9 */
    uint64_t v8_cd48 = ((0xffa4991f & ~ (0x2f606e3 / 0x4ee44198) >> 0x3e) ^ 0x3ae11f50 | (0x2f606e3 / 0x4ee44198) >> 0x3e * 0xd23e25c4 > 0xa54a9447 ? 1 : 0);  /* 0x10162cd48 */
    *(uint64_t *)(frame + 0x124) = v8_cd48;  /* 0x10162cd4c */
    *(uint64_t *)(frame + 0x114) = 0x1;  /* 0x10162cd54 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x90)) + 0x8));  /* unresolved indirect jump */  /* 0x10162cd64 */
    *(uint64_t *)(frame + 0x104) = 0x1020f8000;  /* 0x10162cd68 */
    switch (0x1020f8000) {  /* table 0x0 */  /* 0x10162cd78 */
    }
    id r_cd8c = [*(uint64_t *)(0x1020f8000 + 0x4f0) count:a2];  /* 0x10162cd8c */
    *(uint64_t *)(frame + 0xf4) = (r_cd8c == 0x0 ? 1 : 0);  /* 0x10162cd98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x70)) + (r_cd8c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162cda8 */
    uint64_t v10_cde0 = (0xb1cf29fd & ~ 0xf6f2ec2f - 0xb1cf29fd + 0x473dc5d2) | ~ 0xf3d3dd4b * (0xb1cf29fd & ~ 0xf6f2ec2f - 0xb1cf29fd + 0x473dc5d2) & ~ 0xf3d3dd4b;  /* 0x10162cde0 */
    uint64_t v8_cdec = (0xb1cf29fd & ~ 0xf6f2ec2f - 0xb1cf29fd + 0x473dc5d2) | 0xf3d3dd4b madd (0xb1cf29fd & ~ 0xf6f2ec2f - 0xb1cf29fd + 0x473dc5d2) & 0xf3d3dd4b;  /* 0x10162cdec */
    *(uint64_t *)(frame + 0xe4) = ((v8_cdec | 0xef0850d) & ~ (v8_cdec | 0xef0850d) ^ 0x3e67d0db < 0xb494af32 ? 1 : 0);  /* 0x10162ce1c */
    uint64_t v8_ce24 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x60)) + ((v8_cdec | 0xef0850d) & ~ (v8_cdec | 0xef0850d) ^ 0x3e67d0db < 0xb494af32 ? 1 : 0));  /* 0x10162ce24 */
    goto *(v8_ce24);  /* unresolved indirect jump */  /* 0x10162ce2c */
    *(uint64_t *)(frame + 0x1e4) = 0x0;  /* 0x10162ce6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x160)) + 0x0));  /* unresolved indirect jump */  /* 0x10162ce7c */
    _CFAbsoluteTimeGetCurrent(r_cd8c, @selector(count), a2);  /* 0x10162ce84 */
    /* 0x10162ce88: fmov d1, #0.25000000 */
    /* 0x10162ce8c: fadd d0, d0, d1 */
    *(uint64_t *)(0x1020f8000 + 0x540) = d0;  /* 0x10162ce94 */
    *(uint64_t *)(0x1020f8560) = x26;  /* 0x10162cea0 */
    _CFAbsoluteTimeGetCurrent(0, @selector(count), a2);  /* 0x10162cea8 */
    /* 0x10162ceac: fmov d1, #0.25000000 */
    /* 0x10162ceb0: fadd d0, d0, d1 */
    *(uint64_t *)(0x1020f8000 + 0x540) = d0;  /* 0x10162ceb8 */
    *(uint64_t *)(0x1020f8560) = x26;  /* 0x10162cec4 */
    *(uint64_t *)(frame + 0x1d4) = 0;  /* 0x10162cec8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x150)));  /* unresolved indirect jump */  /* 0x10162ced8 */
    *(uint64_t *)(frame + 0x184) = 0x1;  /* 0x10162cf34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x100)) + 0x1));  /* unresolved indirect jump */  /* 0x10162cf44 */
    uint64_t t_cf48 = sub_10162c0f8(0, @selector(count), a2, a3, a4, a5);  /* 0x10162cf48 */
    uint64_t t_cf4c = sub_10162c0f8(t_cf48, @selector(count), a2, a3, a4, a5);  /* 0x10162cf4c */
    *(uint64_t *)(frame + 0x144) = 0x1;  /* 0x10162cf54 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xc0)) + 0x8));  /* unresolved indirect jump */  /* 0x10162cf64 */
    /* 0x10162cfb8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xb4) = (0xa08caeaa > (0x47ad393 & ~ 0xd8cb7859 - 0x47ad393 + 0x12b70eb1e) & ~ 0xe25c88cf - 0x0 + 0x0 ? 1 : 0);  /* 0x10162cfd8 */
    *(uint64_t *)(frame + 0xa4) = 0x0;  /* 0x10162d018 */
    switch (0x0) {  /* table 0x0 */  /* 0x10162d028 */
    }
    return t_cf4c;  /* 0x10162d048 */
    *(uint64_t *)(frame + 0x224) = (x26 == 0x0 ? 1 : 0);  /* 0x10162d054 */
    switch ((x26 == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x10162d068 */
    }
    /* 0x10162d0ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x214) = 0x0;  /* 0x10162d0d0 */
    switch (0x0) {  /* table 0x0 */  /* 0x10162d0e8 */
    }
    /* 0x10162d0ec: ldaprb wzr, [x8] */
    /* 0x10162d0f0: ldaprb w9, [x8] */
    *(uint64_t *)(frame + 0x204) = 0;  /* 0x10162d0f4 */
    goto *(*(uint64_t *)(0));  /* unresolved indirect jump */  /* 0x10162d104 */
    *(uint64_t *)(frame + 0x1f4) = dispatch_table_0[0x0] & 0x1;  /* 0x10162d10c */
    switch (dispatch_table_0[0x0] & 0x1) {  /* table 0x0 */  /* 0x10162d120 */
    }
    *(uint64_t *)(frame + 0x264) = *(uint32_t *)(frame + 0x2a0);  /* 0x10162d12c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x508)) + *(uint32_t *)(frame + 0x2a0)));  /* unresolved indirect jump */  /* 0x10162d140 */
    *(uint64_t *)(frame + 0x254) = ((0xe48925d7da4acc0c & ~ 0x28adbd8e - 0xc9124bafcd323d8e) madd 0xef2c9105 < 0x9e6c8f3b ? 1 : 0);  /* 0x10162d194 */
    uint64_t v8_d19c = *(uint64_t *)((*(uint64_t *)(frame + 0x4f8)) + ((0xe48925d7da4acc0c & ~ 0x28adbd8e - 0xc9124bafcd323d8e) madd 0xef2c9105 < 0x9e6c8f3b ? 1 : 0));  /* 0x10162d19c */
    goto *(v8_d19c);  /* unresolved indirect jump */  /* 0x10162d1a8 */
    id r_d1b4 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), 0x1020f8000);  /* 0x10162d1b4 */
    /* 0x10162d1ec: umull x8, w8, w9 */
    id r_d218 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), 0x1020f8000);  /* 0x10162d218 */
    *(uint64_t *)(frame + 0x244) = ((0x3a74c56c & ~ 0x5c713868) << 0x1 - 0x6605fd04 + 0x53a53613 >> 0x3e + 0x13ee86fb > 0x94c2bdc0 ? 1 : 0);  /* 0x10162d21c */
    uint64_t v8_d224 = *(uint64_t *)((*(uint64_t *)(frame + 0x4e8)) + ((0x3a74c56c & ~ 0x5c713868) << 0x1 - 0x6605fd04 + 0x53a53613 >> 0x3e + 0x13ee86fb > 0x94c2bdc0 ? 1 : 0));  /* 0x10162d224 */
    goto *(v8_d224);  /* unresolved indirect jump */  /* 0x10162d22c */
    uint64_t t_d230 = sub_101624154(r_d218, 0x1020f8000, a2, a3, a4, a5);  /* 0x10162d230 */
    uint64_t t_d27c = sub_101624154(t_d230, 0x1020f8000, a2, a3, a4, a5);  /* 0x10162d27c */
    *(uint64_t *)(frame + 0x374) = ((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5 ^ 0x1d8f8f9c + 0x2d7c046d > 0xf8f764b7 ? 1 : 0);  /* 0x10162d280 */
    uint64_t v8_d288 = *(uint64_t *)((*(uint64_t *)(frame + 0x378)) + ((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5 ^ 0x1d8f8f9c + 0x2d7c046d > 0xf8f764b7 ? 1 : 0));  /* 0x10162d288 */
    goto *(v8_d288);  /* unresolved indirect jump */  /* 0x10162d290 */
    *(uint64_t *)(((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5 ^ 0x1d8f8f9c + 0x2d7c046d > 0xf8f764b7 ? 1 : 0) + 0x508) = (*(uint64_t *)(((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5 ^ 0x1d8f8f9c + 0x2d7c046d > 0xf8f764b7 ? 1 : 0) + 0x508)) + 0x1;  /* 0x10162d29c */
    *(uint64_t *)((*(uint32_t *)(frame + 0x2a0)) + 0x510) = (*(uint64_t *)((*(uint32_t *)(frame + 0x2a0)) + 0x510)) + 0x1;  /* 0x10162d2a8 */
    /* 0x10162d2b4: stlrb wzr, [x8] */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x10162d2bc */
    *(uint64_t *)(frame + 0x858) = 0;  /* 0x10162d2c0 */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x10162d2c4 */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x10162d2c8 */
    [*(uint64_t *)(0x1020f8000 + 0x4f8) removeAllObjects:a2];  /* 0x10162d2dc */
    /* 0x10162d308: umull x8, w8, w9 */
    *(uint64_t *)(((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5 ^ 0x1d8f8f9c + 0x2d7c046d > 0xf8f764b7 ? 1 : 0) + 0x508) = (*(uint64_t *)(((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5 ^ 0x1d8f8f9c + 0x2d7c046d > 0xf8f764b7 ? 1 : 0) + 0x508)) + 0x1;  /* 0x10162d348 */
    *(uint64_t *)((*(uint32_t *)(frame + 0x2a0)) + 0x510) = (*(uint64_t *)((*(uint32_t *)(frame + 0x2a0)) + 0x510)) + 0x1;  /* 0x10162d354 */
    /* 0x10162d360: stlrb wzr, [x8] */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x10162d368 */
    *(uint64_t *)(frame + 0x858) = 0;  /* 0x10162d36c */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x10162d370 */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x10162d374 */
    id r_d38c = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), 0x1020f8000);  /* 0x10162d38c */
    *(uint64_t *)(frame + 0x274) = ((0xf17fc28f | ~ 0x0 + 0x0) + 0x1 < 0x8bc344df ? 1 : 0);  /* 0x10162d390 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x518)) + ((0xf17fc28f | ~ 0x0 + 0x0) + 0x1 < 0x8bc344df ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162d3a4 */
}

// ---- 0x10162d3a8..0x10162dd90 (634 insns) ----
uint64_t sub_10162d3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t r_dc3c;
    uint64_t r_dc58;
    uint64_t t_d7e0;
    uint64_t t_d840;
    uint64_t t_d978;
    uint64_t t_dc70;
    uint64_t t_dcc0;
    uint64_t v10_daf8;
    uint64_t v11_d758;
    uint64_t v12_d74c;
    uint64_t v14_da18;
    uint64_t v8_dab4;
    uint64_t v8_db04;
    uint64_t v8_dc64;
    uint64_t v8_dc8c;
    uint64_t v8_dca8;
    uint64_t v8_dd60;
    uint64_t v9_dcd4;
L_10162d3a8:;
    *(uint64_t *)(frame + 0x214) = 0x102045d20;  /* 0x10162d3d0 */
    *(uint64_t *)(frame + 0x210) = ((0x557cc7690a19ad50 & ~ 0xffda3b65) - 0x83022344 > 0x3d4fd237 ? 1 : 0);  /* 0x10162d430 */
    *(uint64_t *)(frame + 0x204) = 0x102045d30;  /* 0x10162d444 */
    *(uint64_t *)(frame + 0x1f4) = 0x102045d40;  /* 0x10162d448 */
    *(uint64_t *)(frame + 0x1e4) = 0x102045d50;  /* 0x10162d45c */
    *(uint64_t *)(frame + 0x1d4) = 0x102045d60;  /* 0x10162d460 */
    *(uint64_t *)(frame + 0x1c4) = 0x102045d70;  /* 0x10162d474 */
    *(uint64_t *)(frame + 0x1b4) = 0x102045d80;  /* 0x10162d478 */
    *(uint64_t *)(frame + 0x1a4) = 0x102041f10;  /* 0x10162d484 */
    *(uint64_t *)(frame + 0x1a0) = 0x234;  /* 0x10162d48c */
    *(uint64_t *)(frame + 0x194) = 0x102045d90;  /* 0x10162d498 */
    *(uint64_t *)(frame + 0x184) = 0x102045da0;  /* 0x10162d4a4 */
    *(uint64_t *)(frame + 0x174) = 0x102045db0;  /* 0x10162d4b0 */
    *(uint64_t *)(frame + 0x164) = 0x102045dc0;  /* 0x10162d4bc */
    *(uint64_t *)(frame + 0x154) = 0x102045dd0;  /* 0x10162d4c8 */
    *(uint64_t *)(frame + 0x144) = 0x102045de0;  /* 0x10162d4d4 */
    *(uint64_t *)(frame + 0x134) = 0x102041f10;  /* 0x10162d4d8 */
    *(uint64_t *)(frame + 0x130) = 0x22b;  /* 0x10162d4e0 */
    *(uint64_t *)(frame + 0x124) = 0x102045df0;  /* 0x10162d4ec */
    *(uint64_t *)(frame + 0x114) = 0x102045e00;  /* 0x10162d4f8 */
    *(uint64_t *)(frame + 0x104) = 0x102045e10;  /* 0x10162d504 */
    *(uint64_t *)(frame + 0xf4) = 0x102045e20;  /* 0x10162d510 */
    *(uint64_t *)(frame + 0xe4) = 0x102045e30;  /* 0x10162d51c */
    *(uint64_t *)(frame + 0xd4) = 0x102045e40;  /* 0x10162d528 */
    *(uint64_t *)(frame + 0xc4) = 0x102045e50;  /* 0x10162d534 */
    *(uint64_t *)(frame + 0xb4) = 0x102045e60;  /* 0x10162d540 */
    *(uint64_t *)(frame + 0xa4) = 0x102041f10;  /* 0x10162d544 */
    *(uint64_t *)(frame + 0xa0) = 0x234;  /* 0x10162d548 */
    *(uint64_t *)(frame + 0x94) = 0x102045e70;  /* 0x10162d554 */
    *(uint64_t *)(frame + 0x84) = 0x102045e80;  /* 0x10162d560 */
    *(uint64_t *)(frame + 0x74) = 0x102041f10;  /* 0x10162d564 */
    *(uint64_t *)(frame + 0x70) = 0x21d;  /* 0x10162d570 */
    *(uint64_t *)(frame + 0x64) = 0x102041f10;  /* 0x10162d57c */
    *(uint64_t *)(frame + 0x60) = 0x221;  /* 0x10162d58c */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x10162d590 */
    *(uint64_t *)(frame + 0x50) = 0x225;  /* 0x10162d598 */
    *(uint64_t *)(frame + 0x44) = 0x102041f10;  /* 0x10162d59c */
    *(uint64_t *)(frame + 0x40) = 0x229;  /* 0x10162d5a4 */
    *(uint64_t *)(frame + 0x34) = 0x102041f10;  /* 0x10162d5a8 */
    *(uint64_t *)(frame + 0x30) = 0x22c;  /* 0x10162d5b0 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x10162d5b4 */
    *(uint64_t *)(frame + 0x20) = 0x22f;  /* 0x10162d5bc */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x10162d5c0 */
    *(uint64_t *)(frame + 0x10) = 0x232;  /* 0x10162d5c8 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162d5cc */
    *(uint64_t *)(frame + 0x0) = 0x235;  /* 0x10162d5dc */
    if (((0x557cc7690a19ad50 & ~ 0xffda3b65) - 0x83022344 > 0x3d4fd237 ) goto L_10162dbbc;  /* 0x10162d5e4 */
    goto L_10162dbb8;  /* 0x10162d5e4 */
    /* 0x10162d62c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x120) = ((0x10098004 | ~ (0xf2c99784 | ~ 0x111fe03f)) * 0xfff59872 >> 0x39 & 0x2 > 0x194c9188 ? 1 : 0);  /* 0x10162d648 */
    if (((0x10098004 | ~ (0xf2c99784 | ~ 0x111fe03f)) * 0xfff59872 >> 0x39 & 0x2 > 0x194c9188 ) goto L_10162dc70;  /* 0x10162d658 */
    goto L_10162dc74;  /* 0x10162d658 */
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x10162d660 */
    *(uint64_t *)((dispatch_table_102045df0[((0x10098004 | ~ (0xf2c99784 | ~ 0x111fe03f)) * 0xfff59872 >> 0x39 & 0x2 > 0x194c9188 ? 1 : 0)]) + 0x540) = 0;  /* 0x10162d664 */
    *(uint64_t *)(frame + 0x160) = ((*(uint64_t *)(0x1020f8000 + 0x530)) == 0x0 ? 1 : 0);  /* 0x10162d678 */
    if (((*(uint64_t *)(0x1020f8000 + 0x530)) == 0x0 ) goto L_10162d68c;  /* 0x10162d688 */
    goto L_10162d5e8;  /* 0x10162d688 */
    *(uint64_t *)(frame + 0x150) = ((0x1319e40a / 0x4dd929b3) + 0x1e6d9472 ^ 0xc0201839 | ~ 0xeca5b8bb > 0xa7f3b4d1 ? 1 : 0);  /* 0x10162d6e4 */
    if (((0x1319e40a / 0x4dd929b3) + 0x1e6d9472 ^ 0xc0201839 | ~ 0xeca5b8bb > 0xa7f3b4d1 ) goto L_10162d704;  /* 0x10162d6fc */
    goto L_10162d700;  /* 0x10162d6fc */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162d700 */
    uint64_t v12_d74c = (0x310f697f / 0xf0fe9ab3) | 0xfbac4900 madd (0x310f697f / 0xf0fe9ab3) & 0xfbac4900 + 0xa7a40ddc | ~ 0x44c88ca8 * (0x310f697f / 0xf0fe9ab3) | 0xfbac4900 madd (0x310f697f / 0xf0fe9ab3) & 0xfbac4900 + 0xa7a40ddc & ~ 0x44c88ca8;  /* 0x10162d74c */
    uint64_t v11_d758 = (0x310f697f / 0xf0fe9ab3) | 0xfbac4900 madd (0x310f697f / 0xf0fe9ab3) & 0xfbac4900 + 0xa7a40ddc | 0x44c88ca8 madd (0x310f697f / 0xf0fe9ab3) | 0xfbac4900 madd (0x310f697f / 0xf0fe9ab3) & 0xfbac4900 + 0xa7a40ddc & 0x44c88ca8;  /* 0x10162d758 */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162d76c */
    *(uint64_t *)(frame + 0x140) = (v11_d758 > 0x300d8881 ? 1 : 0);  /* 0x10162d770 */
    if ((v11_d758 > 0x300d8881 ) goto L_10162d5e8;  /* 0x10162d780 */
    goto L_10162d704;  /* 0x10162d780 */
    /* 0x10162d7a0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x10162d7cc */
    goto L_10162d7e0;  /* dispatch[0] */  /* 0x10162d7dc */
    uint64_t t_d7e0 = sub_101624154(a0, a1, a2, a3, a4, a5);  /* 0x10162d7e0 */
    uint64_t t_d840 = sub_101624154(t_d7e0, a1, a2, a3, a4, a5);  /* 0x10162d840 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x10162d844 */
    goto L_10162d97c;  /* dispatch[0] */  /* 0x10162d854 */
    *(uint64_t *)(frame + 0xd0) = (t_d840 == 0x0 ? 1 : 0);  /* 0x10162d860 */
    if ((t_d840 == 0x0 ) goto L_10162d97c;  /* 0x10162d870 */
    goto L_10162d784;  /* 0x10162d870 */
    /* 0x10162d8d0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x10162d8e8 */
    goto L_10162d8fc;  /* dispatch[1] */  /* 0x10162d8f8 */
    *(uint64_t *)(frame + 0x180) = ((0x3d9e8d25 | ~ (0x7ddedfed | ~ 0xbfbf8d37)) * 0xd0d2717a < 0x37e1860f ? 1 : 0);  /* 0x10162d950 */
    if (((0x3d9e8d25 | ~ (0x7ddedfed | ~ 0xbfbf8d37)) * 0xd0d2717a < 0x37e1860f ) goto L_10162d964;  /* 0x10162d960 */
    goto L_10162d8fc;  /* 0x10162d960 */
    *(uint64_t *)(frame + 0x170) = *(uint8_t *)(0x1020f8000 + 0x528);  /* 0x10162d964 */
    goto *(dispatch_102045db0[*(uint8_t *)(0x1020f8000 + 0x528)]);  /* table 102045db0, 64 entries; first: 0x10162d65c, 0x10162d97c, 0x10162d5e8, 0x10162d68c, 0x10162d700, 0x10162d704 ... */  /* 0x10162d974 */
    uint64_t t_d978 = sub_10162c0f8(t_d840, a1, a2, a3, a4, a5);  /* 0x10162d978 */
    *(uint64_t *)(frame + 0x90) = ((0x41531993 & ~ 0x1ad2adf214b94eed) | (0x1ad2adf214b94eed & ~ 0x41531993) > 0xbbf99043 ? 1 : 0);  /* 0x10162d9d4 */
    uint64_t v14_da18 = (0x3c0fbea4 | ~ (0xde8fcdd6 & ~ (0xeef6a485 | ~ 0x2eb04dc1)) + 0x367a5bf2) & ~ (0x3c0fbea4 & ~ (0xde8fcdd6 & ~ (0xeef6a485 | ~ 0x2eb04dc1)) + 0x367a5bf2);  /* 0x10162da18 */
    *(uint64_t *)(frame + 0x80) = (v14_da18 < 0xb562c10f ? 1 : 0);  /* 0x10162da24 */
    if ((v14_da18 < 0xb562c10f ) goto L_10162da38;  /* 0x10162da34 */
    goto L_10162d9f8;  /* 0x10162da34 */
    return t_d978;  /* 0x10162da4c */
    *(uint64_t *)(frame + 0x1e0) = ((*(uint64_t *)(t_d978 + 0x20)) == (*(uint64_t *)(0x1020f8000 + 0x518)) ? 1 : 0);  /* 0x10162da64 */
    if (((*(uint64_t *)(t_d978 + 0x20)) == (*(uint64_t *)(0x1020f8000 + 0x518)) ) goto L_10162da78;  /* 0x10162da74 */
    goto L_10162d97c;  /* 0x10162da74 */
    uint64_t v8_dab4 = (0x953cf20c & ~ 0x99a76e44) | (0x99a76e44 & ~ 0x953cf20c) ^ (0x953cf20c & ~ 0xe6e10160) | (0xe6e10160 & ~ 0x953cf20c) | ~ (0x99a76e44 | ~ 0xe6e10160);  /* 0x10162dab4 */
    uint64_t v10_daf8 = (v8_dab4 | 0x6e7cfda3) madd (v8_dab4 & 0x6e7cfda3) | 0x5b47ebe5 & ~ 0xc8ccb02a * (0xc8ccb02a & ~ (v8_dab4 | 0x6e7cfda3) madd (v8_dab4 & 0x6e7cfda3) | 0x5b47ebe5);  /* 0x10162daf8 */
    uint64_t v8_db04 = (v8_dab4 | 0x6e7cfda3) madd (v8_dab4 & 0x6e7cfda3) | 0x5b47ebe5 | 0xc8ccb02a madd (v8_dab4 | 0x6e7cfda3) madd (v8_dab4 & 0x6e7cfda3) | 0x5b47ebe5 & 0xc8ccb02a;  /* 0x10162db04 */
    *(uint64_t *)(frame + 0x1d0) = (v8_db04 == 0xb177bf7a ? 1 : 0);  /* 0x10162db18 */
    if ((v8_db04 == 0xb177bf7a ) goto L_10162db2c;  /* 0x10162db28 */
    goto L_10162db30;  /* 0x10162db28 */
    _CFAbsoluteTimeGetCurrent(t_d978, a1, a2);  /* 0x10162db2c */
    /* 0x10162db58: umull x8, w8, w9 */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x10162db7c */
    *(uint64_t *)(frame + 0x1c0) = ((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0x6bc22ac3 ? 1 : 0);  /* 0x10162db88 */
    if (((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0x6bc22ac3 ) goto L_10162db2c;  /* 0x10162db98 */
    goto L_10162db9c;  /* 0x10162db98 */
    /* 0x10162db9c: fcmp d0, d1 */
    *(uint64_t *)(frame + 0x1b0) = ((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0 ? 1 : 0);  /* 0x10162dba4 */
    if (((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0 ) goto L_10162d978;  /* 0x10162dbb4 */
    goto L_10162d874;  /* 0x10162dbb4 */
    /* 0x10162dbb8: ldaprb wzr, [x9] */
    /* 0x10162dc00: ldaprb w11, [x9] */
    *(uint64_t *)(frame + 0x200) = 0x0;  /* 0x10162dc04 */
    goto L_10162dc18;  /* dispatch[0] */  /* 0x10162dc14 */
    *(uint64_t *)(frame + 0x1f0) = 0xeae45a7b & (*(uint32_t *)(0x1020f8000 + 0x540));  /* 0x10162dc1c */
    goto *(dispatch_102045d40[0xeae45a7b & (*(uint32_t *)(0x1020f8000 + 0x540))]);  /* table 102045d40, 64 entries; first: 0x10162da50, 0x10162d97c, 0x10162d97c, 0x10162da78, 0x10162db30, 0x10162db2c ... */  /* 0x10162dc30 */
    /* ldr x1, [x22 + 0x6f0] (untracked base) */
    id r_dc3c = objc_msgSend(*(uint64_t *)(0x44c92907 + 0x4f0), x0);  /* 0x10162dc3c */
    /* ldr x1, [x22 + 0x6f0] (untracked base) */
    id r_dc58 = objc_msgSend(*(uint64_t *)(0x44c92907 + 0x4f0), x0);  /* 0x10162dc58 */
    *(uint64_t *)(frame + 0x300) = (((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0x6bc22ac3 ? 1 : 0) != 0x17a90000 ? 1 : 0);  /* 0x10162dc5c */
    uint64_t v8_dc64 = dispatch_table_102045e30[(((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0x6bc22ac3 ? 1 : 0) != 0x17a90000 ? 1 : 0)];  /* 0x10162dc64 */
    goto *(v8_dc64);  /* unresolved indirect jump */  /* 0x10162dc6c */
    uint64_t t_dc70 = sub_10162dd90(r_dc58, x0, a2, a3, a4, a5);  /* 0x10162dc70 */
    uint64_t v8_dc8c = (0xb3ca9be5 / 0x75803a69) + ((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99 >> 0x3f | 0xec9748a8 < 0x6bc22ac3 ? 1 : 0) | ~ (0xb3ca9be5 / 0x75803a69);  /* 0x10162dc8c */
    uint64_t v8_dca8 = (v8_dc8c + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000 + (v8_dc8c + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000 ^ 0x44c92907;  /* 0x10162dca8 */
    uint64_t t_dcc0 = sub_10162dd90(t_dc70, x0, a2, a3, a4, a5);  /* 0x10162dcc0 */
    *(uint64_t *)(frame + 0x330) = ((v8_dca8 - (v8_dc8c + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000 & ~ 0x44c92907) > 0x8db90000 ? 1 : 0);  /* 0x10162dccc */
    uint64_t v9_dcd4 = dispatch_table_102045e00[((v8_dca8 - (v8_dc8c + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000 & ~ 0x44c92907) > 0x8db90000 ? 1 : 0)];  /* 0x10162dcd4 */
    goto *(v9_dcd4);  /* unresolved indirect jump */  /* 0x10162dcdc */
    *(uint64_t *)(frame + 0x320) = *(uint8_t *)(0x1020f8000 + 0x501);  /* 0x10162dce0 */
    goto *(dispatch_102045e10[*(uint8_t *)(0x1020f8000 + 0x501)]);  /* table 102045e10, 64 entries; first: 0x10162dcf4, 0x10162d784, 0x10162dc40, 0x10162dc34, 0x10162dc34, 0x10162d858 ... */  /* 0x10162dcf0 */
    /* 0x10162dd5c: umull x8, w8, w9 */
    uint64_t v8_dd60 = (0xa24d0000 & ~ 0xdf262e146aba970) | (0xdf262e146aba970 & ~ 0xa24d0000) ^ 0x19a10000 * 0x901b0000 >> (*(uint32_t *)(0x1020f8000 + 0x540));  /* 0x10162dd60 */
    *(uint64_t *)(frame + 0x310) = (v8_dd60 > 0x91190000 ? 1 : 0);  /* 0x10162dd74 */
    if ((v8_dd60 > 0x91190000 ) goto L_10162dc34;  /* 0x10162dd8c */
    goto L_10162dc40;  /* 0x10162dd8c */
}

// ---- 0x10162dd90..0x10162e65c (563 insns) ----
uint64_t sub_10162dd90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5c0];
    uint64_t r_e03c;
    uint64_t r_e094;
    uint64_t r_e12c;
    uint64_t t_e09c;
    uint64_t t_e0ec;
    uint64_t v11_e200;
    uint64_t v14_e5bc;
    uint64_t v25_e01c;
    uint64_t v8_e2d4;
    uint64_t v8_e624;
    uint64_t v9_de30;
    uint64_t v9_e180;
L_10162dd90:;
    *(uint64_t *)(frame + 0xd07fff90) = 0x102045e90;  /* 0x10162ddc8 */
    uint64_t v9_de30 = (0x25e309357c33ff1 & ~ 0x25e309346433f31) | 0x5599c154 madd (0x25e309357c33ff1 & ~ 0x25e309346433f31) & 0x5599c154 * 0x1ae7b324;  /* 0x10162de30 */
    *(uint64_t *)(frame + 0xd07fff8c) = (v9_de30 < 0xc466574b ? 1 : 0);  /* 0x10162de44 */
    *(uint64_t *)(frame + 0xd07fff80) = 0x102045ea0;  /* 0x10162de54 */
    *(uint64_t *)(frame + 0xd07fff70) = 0x102045eb0;  /* 0x10162de60 */
    *(uint64_t *)(frame + 0xd07fff60) = 0x102045ec0;  /* 0x10162de6c */
    *(uint64_t *)(frame + 0xd07fff50) = 0x102045ed0;  /* 0x10162de78 */
    *(uint64_t *)(frame + 0xd07fff40) = 0x102045ee0;  /* 0x10162de84 */
    *(uint64_t *)(frame + 0xd07fff30) = 0x102041f10;  /* 0x10162de90 */
    *(uint64_t *)(frame + 0xd07fff2c) = 0x255;  /* 0x10162de98 */
    *(uint64_t *)(frame + 0xd07fff20) = 0x102041f10;  /* 0x10162de9c */
    *(uint64_t *)(frame + 0xd07fff1c) = 0x255;  /* 0x10162dea0 */
    *(uint64_t *)(frame + 0xd07fff10) = 0x102045ef0;  /* 0x10162deac */
    *(uint64_t *)(frame + 0xd07fff00) = 0x102045f00;  /* 0x10162deb8 */
    *(uint64_t *)(frame + 0xd07ffef0) = 0x102045f10;  /* 0x10162dec4 */
    *(uint64_t *)(frame + 0xd07ffee0) = 0x102045f20;  /* 0x10162ded0 */
    *(uint64_t *)(frame + 0xd07ffed0) = 0x102045f30;  /* 0x10162dedc */
    *(uint64_t *)(frame + 0xd07ffec0) = 0x102045f40;  /* 0x10162dee8 */
    *(uint64_t *)(frame + 0xd07ffeb0) = 0x102045f50;  /* 0x10162def4 */
    *(uint64_t *)(frame + 0xd07ffea0) = 0x102041f10;  /* 0x10162def8 */
    *(uint64_t *)(frame + 0xd07ffe9c) = 0x252;  /* 0x10162df00 */
    *(uint64_t *)(frame + 0xd07ffe90) = 0x102045f60;  /* 0x10162df0c */
    *(uint64_t *)(frame + 0xd07ffe80) = 0x102045f70;  /* 0x10162df18 */
    *(uint64_t *)(frame + 0xd07ffe70) = 0x102045f80;  /* 0x10162df24 */
    *(uint64_t *)(frame + 0xd07ffe60) = 0x102045f90;  /* 0x10162df30 */
    *(uint64_t *)(frame + 0xd07ffe50) = 0x102041f10;  /* 0x10162df34 */
    *(uint64_t *)(frame + 0xd07ffe4c) = 0x23f;  /* 0x10162df3c */
    *(uint64_t *)(frame + 0xd07ffe40) = 0x102041f10;  /* 0x10162df40 */
    *(uint64_t *)(frame + 0xd07ffe3c) = 0x244;  /* 0x10162df48 */
    *(uint64_t *)(frame + 0xd07ffe30) = 0x102041f10;  /* 0x10162df4c */
    *(uint64_t *)(frame + 0xd07ffe2c) = 0x24a;  /* 0x10162df54 */
    *(uint64_t *)(frame + 0xd07ffe20) = 0x102041f10;  /* 0x10162df58 */
    *(uint64_t *)(frame + 0xd07ffe1c) = 0x24d;  /* 0x10162df68 */
    *(uint64_t *)(frame + 0xd07ffe10) = 0x102041f10;  /* 0x10162df7c */
    *(uint64_t *)(frame + 0xd07ffe0c) = 0x250;  /* 0x10162df84 */
    *(uint64_t *)(frame + 0xd07ffe00) = 0x102041f10;  /* 0x10162df88 */
    *(uint64_t *)(frame + 0xd07ffdfc) = 0x253;  /* 0x10162df90 */
    *(uint64_t *)(frame + 0xd07ffdf0) = 0x102041f10;  /* 0x10162df94 */
    *(uint64_t *)(frame + 0xd07ffdec) = 0x256;  /* 0x10162df9c */
    if ((v9_de30 < 0xc466574b ) goto L_10162dfcc;  /* 0x10162dfac */
    goto L_10162dfb0;  /* 0x10162dfac */
    [*(uint64_t *)(0x1020f8000 + 0x4f0) count:a2];  /* 0x10162dfc8 */
    uint64_t v25_e01c = ((0x2d44271f7d6a94 & ~ 0x2d44271c306a94) & 0x14136c28 + (0x2d44271f7d6a94 & ~ 0x2d44271c306a94) | 0x14136c28 < 0x926b4757 ? 1 : 0);  /* 0x10162e01c */
    id r_e03c = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x22);  /* 0x10162e03c */
    *(uint64_t *)(frame + 0xd07fff7c) = v25_e01c;  /* 0x10162e044 */
    goto *(dispatch_102045ea0[v25_e01c]);  /* table 102045ea0, 64 entries; first: 0x10162dfcc, 0x10162e058, 0x10162e078, 0x10162e504, 0x10162e124, 0x10162e198 ... */  /* 0x10162e054 */
    *(uint64_t *)(frame + 0xd07fff6c) = (r_e03c == 0x0 ? 1 : 0);  /* 0x10162e060 */
    if ((r_e03c == 0x0 ) goto L_10162e504;  /* 0x10162e074 */
    goto L_10162e078;  /* 0x10162e074 */
    _CFAbsoluteTimeGetCurrent(r_e03c, x22, a2);  /* 0x10162e078 */
    /* 0x10162e07c: fmov d8, d0 */
    *(uint8_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10) = 0;  /* 0x10162e080 */
    id r_e094 = [0x400800000000025f indexSet:a2];  /* 0x10162e094 */
    uint64_t t_e09c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e094);  /* 0x10162e09c */
    /* 0x10162e0bc: pacda x10, x9 */
    *(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x10162e0c0 */
    *(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x8) = 0xd0800000;  /* 0x10162e0cc */
    *(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x10) = 0x1d1e2e000;  /* 0x10162e0e4 */
    *(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x18) = 0x1d2135000;  /* 0x10162e0e4 */
    uint64_t t_e0ec = (uint64_t)_objc_retain(t_e09c);  /* 0x10162e0ec */
    *(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x20) = t_e0ec;  /* 0x10162e0f0 */
    [0x14136c28 enumerateObjectsUsingBlock:(frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40];  /* 0x10162e108 */
    *(uint64_t *)(frame + 0xd07fff5c) = *(uint8_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10);  /* 0x10162e110 */
    goto *(dispatch_102045ec0[*(uint8_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10)]);  /* table 102045ec0, 64 entries; first: 0x10162e124, 0x10162e198, 0x10162e218, 0x10162e218, 0x10162e218, 0x10162e268 ... */  /* 0x10162e120 */
    id r_e12c = objc_msgSend(t_e09c, x22);  /* 0x10162e12c */
    /* 0x10162e168: umull x9, w9, w10 */
    uint64_t v9_e180 = ((0xb5aa3990 / 0x9a4ff312) + (0xc96d0000 | ~ (0xb5aa3990 / 0x9a4ff312)) + 0xd0800000 >> 0xd0800000 & 0xd0800000 < 0xaa950000 ? 1 : 0);  /* 0x10162e180 */
    *(uint64_t *)(frame + 0xd07fff0c) = v9_e180;  /* 0x10162e184 */
    goto *(dispatch_102045ef0[v9_e180]);  /* table 102045ef0, 64 entries; first: 0x10162e418, 0x10162e418, 0x10162e2fc, 0x10162e418, 0x10162e318, 0x10162e3cc ... */  /* 0x10162e194 */
    uint64_t v11_e200 = ((0x3d43021f | ~ 0xb73cf9b4) & ~ (0x3d43021f & ~ 0xb73cf9b4) + 0xd5c70000 ^ 0x61730000 + 0x1e220000 < 0x41530000 ? 1 : 0);  /* 0x10162e200 */
    *(uint64_t *)(frame + 0xd07fff4c) = v11_e200;  /* 0x10162e204 */
    goto *(dispatch_102045ed0[v11_e200]);  /* table 102045ed0, 64 entries; first: 0x10162e218, 0x10162e218, 0x10162e218, 0x10162e268, 0x10162e418, 0x10162e418 ... */  /* 0x10162e214 */
    *(uint64_t *)(frame + 0xd07fff3c) = 0x1;  /* 0x10162e254 */
    goto L_10162e268;  /* dispatch[1] */  /* 0x10162e264 */
    [*(uint64_t *)(0x1020f8000 + 0x4f0) removeAllObjects:(frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40];  /* 0x10162e270 */
    goto L_10162e3cc;  /* 0x10162e274 */
L_10162e278:;
    uint64_t v8_e2d4 = (0x54dc838d & ~ 0x7502cceb) << 0xd0800000 - 0x21de4f66 + 0x35790000 & ~ 0x45bc0000 - (0x45bc0000 & ~ (0x54dc838d & ~ 0x7502cceb) << 0xd0800000 - 0x21de4f66 + 0x35790000);  /* 0x10162e2d4 */
    *(uint64_t *)(frame + 0xd07ffe6c) = (v8_e2d4 != 0xbd520000 ? 1 : 0);  /* 0x10162e2e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1a0fffde0)) + (v8_e2d4 != 0xbd520000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162e2f8 */
    *(uint64_t *)(frame + 0xd07ffeec) = (0 == 0xd0800000 ? 1 : 0);  /* 0x10162e304 */
    if ((0 == 0xd0800000 ) goto L_10162e3cc;  /* 0x10162e314 */
    goto L_10162e318;  /* 0x10162e314 */
    *(uint64_t *)(frame + 0xd07ffedc) = 0x0;  /* 0x10162e368 */
    goto L_10162e37c;  /* dispatch[0] */  /* 0x10162e378 */
    *(uint64_t *)(frame + 0xd07ffecc) = ((0x5fe41a49 & ~ 0xb6775340) == 0xfd520000 ? 1 : 0);  /* 0x10162e3a8 */
    if (((0x5fe41a49 & ~ 0xb6775340) == 0xfd520000 ) goto L_10162e37c;  /* 0x10162e3b8 */
    goto L_10162e3bc;  /* 0x10162e3b8 */
    [*(uint64_t *)(0x1020f8000 + 0x4f0) removeObjectsAtIndexes:t_e09c];  /* 0x10162e3c8 */
L_10162e3cc:;
    *(uint64_t *)(frame + 0xd07ffebc) = 0;  /* 0x10162e3d4 */
    goto *(0x8008486f0162e498);  /* unresolved indirect jump */  /* 0x10162e3e4 */
    goto L_10162e278;  /* 0x10162e3e8 */
L_10162e3ec:;
    return 0;  /* 0x10162e40c */
    __Unwind_Resume(0x46d20000, @selector(removeObjectsAtIndexes:), t_e09c);  /* 0x10162e414 */
    /* 0x10162e45c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd07ffefc) = ((0x41b5316a9914bd08 >> 0xd0800000) == 0x9c8f0000 ? 1 : 0);  /* 0x10162e474 */
    if (((0x41b5316a9914bd08 >> 0xd0800000) == 0x9c8f0000 ) goto L_10162e418;  /* 0x10162e484 */
    goto L_10162e2fc;  /* 0x10162e484 */
    _objc_release(*(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x20));  /* 0x10162e48c */
    _objc_release(t_e09c);  /* 0x10162e494 */
    /* 0x10162e4b4: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x20));  /* 0x10162e4e4 */
    _objc_release(t_e09c);  /* 0x10162e4ec */
    *(uint64_t *)(frame + 0xd07ffeac) = ((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000 & 0x43d30000 > 0xb55b0000 ? 1 : 0);  /* 0x10162e4f0 */
    if (((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000 & 0x43d30000 > 0xb55b0000 ) goto L_10162e488;  /* 0x10162e500 */
    goto L_10162e504;  /* 0x10162e500 */
    /* 0x10162e544: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd07ffe8c) = ((0xebfdfdff >> 0xd0800000) | 0x5f20000 == 0x9f610000 ? 1 : 0);  /* 0x10162e568 */
    uint64_t v14_e5bc = ((0xe4ce7e2590c8b3b & ~ 0xe4ce7e2eb718b3b) & ~ (0xe9480000 ^ (0xe4ce7e2590c8b3b & ~ 0xe4ce7e2eb718b3b)) & 0x68e50000 < 0xb3fe0000 ? 1 : 0);  /* 0x10162e5bc */
    *(uint64_t *)(frame + 0xd07ffe7c) = v14_e5bc;  /* 0x10162e5c0 */
    goto *(dispatch_102045f70[v14_e5bc]);  /* table 102045f70, 64 entries; first: 0x10162e584, 0x10162e3ec, 0x10162e5d4, 0x10162e5e4, 0x10162e410, 0x10162e5d4 ... */  /* 0x10162e5d0 */
    _objc_release(*(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x20));  /* 0x10162e5d8 */
    _objc_release(t_e09c);  /* 0x10162e5e0 */
    uint64_t v8_e624 = ((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000 & 0x43d30000 > 0xb55b0000 ? 1 : 0) + 0x297e5400000000 - 0x72d40000 - ((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000 & 0x43d30000 > 0xb55b0000 ? 1 : 0);  /* 0x10162e624 */
    _objc_release(*(uint64_t *)((frame + 0xd07ffdd0) - 0x40 - 0x10 - 0x40 + 0x20));  /* 0x10162e63c */
    _objc_release(t_e09c);  /* 0x10162e644 */
    *(uint64_t *)(frame + 0xd07ffe5c) = (v8_e624 == 0x47f00000 ? 1 : 0);  /* 0x10162e648 */
    if ((v8_e624 == 0x47f00000 ) goto L_10162e5d4;  /* 0x10162e658 */
    goto L_10162e410;  /* 0x10162e658 */
}

// ---- 0x10162e65c..0x10162ebac (340 insns) ----
uint64_t sub_10162e65c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t v12_e934;
    uint64_t v12_eb44;
    uint64_t v12_eb6c;
    uint64_t v12_eba0;
    uint64_t v14_e928;
    uint64_t v26_eaf8;
    uint64_t v9_e9bc;
L_10162e65c:;
    *(uint64_t *)(frame + 0xe4) = 0x102045fa0;  /* 0x10162e69c */
    *(uint64_t *)(frame + 0xe0) = ((0x953e1fa3 & ~ 0x80ff321a) | 0xdbbe63ad == 0xaf4d64a6 ? 1 : 0);  /* 0x10162e6e0 */
    *(uint64_t *)(frame + 0xd4) = 0x102045fb0;  /* 0x10162e6ec */
    *(uint64_t *)(frame + 0xc4) = 0x102045fc0;  /* 0x10162e6f8 */
    *(uint64_t *)(frame + 0xb4) = 0x102045fd0;  /* 0x10162e704 */
    *(uint64_t *)(frame + 0xa4) = 0x102045fe0;  /* 0x10162e710 */
    *(uint64_t *)(frame + 0x94) = 0x102045ff0;  /* 0x10162e71c */
    *(uint64_t *)(frame + 0x84) = 0x102046000;  /* 0x10162e728 */
    *(uint64_t *)(frame + 0x74) = 0x102046010;  /* 0x10162e734 */
    *(uint64_t *)(frame + 0x64) = 0x102046020;  /* 0x10162e740 */
    *(uint64_t *)(frame + 0x54) = 0x102046030;  /* 0x10162e764 */
    *(uint64_t *)(frame + 0x44) = 0x102041f10;  /* 0x10162e768 */
    *(uint64_t *)(frame + 0x40) = 0x26d;  /* 0x10162e770 */
    *(uint64_t *)(frame + 0x34) = 0x102041f10;  /* 0x10162e774 */
    *(uint64_t *)(frame + 0x30) = 0x25f;  /* 0x10162e77c */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x10162e780 */
    *(uint64_t *)(frame + 0x20) = 0x264;  /* 0x10162e788 */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x10162e78c */
    *(uint64_t *)(frame + 0x10) = 0x267;  /* 0x10162e794 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162e79c */
    *(uint64_t *)(frame + 0x0) = 0x26a;  /* 0x10162e7a4 */
    if (((0x953e1fa3 & ~ 0x80ff321a) | 0xdbbe63ad == 0xaf4d64a6 ) goto L_10162eab0;  /* 0x10162e7ac */
    goto L_10162eab8;  /* 0x10162e7ac */
    *(uint8_t *)(*(uint64_t *)(a0 + 0x30)) = 0x1;  /* 0x10162e7b8 */
    *(uint8_t *)(a3) = 0x1;  /* 0x10162e7bc */
    goto L_10162ea4c;  /* 0x10162e7c0 */
L_10162e7c4:;
    *(uint64_t *)(frame + 0x80) = ((0xb16d2006 / 0x99e49c1d) | 0xeb895c4 * 0x3bb75098 > 0xa530eca1 ? 1 : 0);  /* 0x10162e800 */
    if (((0xb16d2006 / 0x99e49c1d) | 0xeb895c4 * 0x3bb75098 > 0xa530eca1 ) goto L_10162e814;  /* 0x10162e810 */
    goto L_10162e7c4;  /* 0x10162e810 */
    *(uint64_t *)(frame + 0x70) = (a0 == 0x3 ? 1 : 0);  /* 0x10162e81c */
    if ((a0 == 0x3 ) goto L_10162e830;  /* 0x10162e82c */
    goto L_10162e7b0;  /* 0x10162e82c */
    *(uint64_t *)(frame + 0x60) = ((0x17dd621ac & ~ 0x2c0e01bd) * 0x72ab48ad > 0x43d55069 ? 1 : 0);  /* 0x10162e890 */
    if (((0x17dd621ac & ~ 0x2c0e01bd) * 0x72ab48ad > 0x43d55069 ) goto L_10162e95c;  /* 0x10162e8a0 */
    goto L_10162e95c;  /* 0x10162e8a0 */
    _objc_release(a1);  /* 0x10162e8ac */
    __Unwind_Resume(a0, a1, a2);  /* 0x10162e8b4 */
    uint64_t v14_e928 = (0xef9767ff & ~ 0x45134480) & ~ 0xf779519e - (0xf779519e & ~ (0xef9767ff & ~ 0x45134480)) + 0xaefebf78 | ~ 0xf7f1e212 * (0xef9767ff & ~ 0x45134480) & ~ 0xf779519e - (0xf779519e & ~ (0xef9767ff & ~ 0x45134480)) + 0xaefebf78 & ~ 0xf7f1e212;  /* 0x10162e928 */
    uint64_t v12_e934 = (0xef9767ff & ~ 0x45134480) & ~ 0xf779519e - (0xf779519e & ~ (0xef9767ff & ~ 0x45134480)) + 0xaefebf78 | 0xf7f1e212 madd (0xef9767ff & ~ 0x45134480) & ~ 0xf779519e - (0xf779519e & ~ (0xef9767ff & ~ 0x45134480)) + 0xaefebf78 & 0xf7f1e212;  /* 0x10162e934 */
    *(uint64_t *)(frame + 0xb0) = (v12_e934 < 0x24bc1339 ? 1 : 0);  /* 0x10162e948 */
    if ((v12_e934 < 0x24bc1339 ) goto L_10162eb18;  /* 0x10162e958 */
    goto L_10162eb18;  /* 0x10162e958 */
    *(uint64_t *)(frame + 0x50) = ((0xc9b79df / 0xe8530a0a) | 0xd2d12efb madd (0xc9b79df / 0xe8530a0a) & 0xd2d12efb madd 0x9049d83e < 0x47d2916d ? 1 : 0);  /* 0x10162e9b4 */
    uint64_t v9_e9bc = dispatch_table_102046030[((0xc9b79df / 0xe8530a0a) | 0xd2d12efb madd (0xc9b79df / 0xe8530a0a) & 0xd2d12efb madd 0x9049d83e < 0x47d2916d ? 1 : 0)];  /* 0x10162e9bc */
    goto *(v9_e9bc);  /* unresolved indirect jump */  /* 0x10162e9c4 */
    [*(uint64_t *)(a0 + 0x20) addIndex:a0];  /* 0x10162e9d4 */
    goto L_10162ea4c;  /* 0x10162e9d8 */
L_10162e9dc:;
    [a1 kind:a0];  /* 0x10162e9e8 */
    /* 0x10162ea14: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x10162ea38 */
    goto L_10162e7c4;  /* dispatch[1] */  /* 0x10162ea48 */
L_10162ea4c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10162ea7c;  /* 0x10162ea74 */
L_10162ea78:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10162ea78 */
L_10162ea7c:;
    goto L_1018dae94;  /* 0x10162ea7c */
L_10162ea80:;
    [a1 expirationTime:a0];  /* 0x10162ea8c */
    /* 0x10162ea94: fcmp d0, d1 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x10162ea9c */
    goto L_10162ea4c;  /* dispatch[1] */  /* 0x10162eaac */
    _objc_retain(a1);  /* 0x10162eab4 */
    uint64_t v26_eaf8 = ((0xffffffffde7ffffe & ~ 0x4c312c28) + 0xa5b40000 + (0xde38ef76 | ~ (0xffffffffde7ffffe & ~ 0x4c312c28)) > 0x13f50000 ? 1 : 0);  /* 0x10162eaf8 */
    _objc_retain(a1);  /* 0x10162eb00 */
    *(uint64_t *)(frame + 0xd0) = v26_eaf8;  /* 0x10162eb04 */
    goto *(dispatch_102045fb0[v26_eaf8]);  /* table 102045fb0, 64 entries; first: 0x10162eab0, 0x10162ea80, 0x10162e8b8, 0x10162ea4c, 0x10162eb18, 0x10162eb18 ... */  /* 0x10162eb14 */
    uint64_t v12_eb44 = (dispatch_table_102045fb0[v26_eaf8] & ~ 0xd918b66d) | (0xd918b66d & ~ dispatch_table_102045fb0[v26_eaf8]) ^ (dispatch_table_102045fb0[v26_eaf8] & ~ 0x78224a2f) | (0x78224a2f & ~ dispatch_table_102045fb0[v26_eaf8]);  /* 0x10162eb44 */
    uint64_t v12_eb6c = (0x13f50000 & ~ (v12_eb44 | ~ (0xd918b66d | ~ 0x78224a2f))) | (v12_eb44 | ~ (0xd918b66d | ~ 0x78224a2f)) & ~ 0x13f50000 ^ (0x13f50000 & ~ 0xfbfbfa04) | (0xfbfbfa04 & ~ 0x13f50000);  /* 0x10162eb6c */
    *(uint64_t *)(frame + 0xa0) = ((v12_eb6c | ~ (v12_eb44 | ~ (0xd918b66d | ~ 0x78224a2f)) | ~ 0xfbfbfa04) & 0x4b40000 != 0x2fe50000 ? 1 : 0);  /* 0x10162eb98 */
    uint64_t v12_eba0 = dispatch_table_102045fe0[((v12_eb6c | ~ (v12_eb44 | ~ (0xd918b66d | ~ 0x78224a2f)) | ~ 0xfbfbfa04) & 0x4b40000 != 0x2fe50000 ? 1 : 0)];  /* 0x10162eba0 */
    goto *(v12_eba0);  /* unresolved indirect jump */  /* 0x10162eba8 */
}

// ---- 0x10162ebac..0x10162ef98 (251 insns) ----
uint64_t sub_10162ebac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_ece0;
    uint64_t v10_ec18;
L_10162ebac:;
    *(uint64_t *)(frame + 0xbfffffd8) = 0x102046040;  /* 0x10162ebd8 */
    uint64_t v10_ec18 = (0x62b71593 / 0x74970088) ^ 0xae6f7ee6 + 0x67c24299 + 0xe0418b92 - (0x62b71593 / 0x74970088) ^ 0xae6f7ee6 + 0x67c24299 & 0xe0418b92;  /* 0x10162ec18 */
    *(uint64_t *)(frame + 0xbfffffd4) = (v10_ec18 > 0x52585549 ? 1 : 0);  /* 0x10162ec30 */
    *(uint64_t *)(frame + 0xbfffffc8) = 0x102046050;  /* 0x10162ec3c */
    *(uint64_t *)(frame + 0xbfffffb8) = 0x102046060;  /* 0x10162ec48 */
    *(uint64_t *)(frame + 0xbfffffa8) = 0x102041f10;  /* 0x10162ec54 */
    *(uint64_t *)(frame + 0xbfffffa4) = 0x275;  /* 0x10162ec5c */
    *(uint64_t *)(frame + 0xbfffff98) = 0x102046070;  /* 0x10162ec68 */
    *(uint64_t *)(frame + 0xbfffff88) = 0x102046080;  /* 0x10162ec74 */
    *(uint64_t *)(frame + 0xbfffff78) = 0x102046090;  /* 0x10162ec80 */
    *(uint64_t *)(frame + 0xbfffff68) = 0x102041f10;  /* 0x10162ec84 */
    *(uint64_t *)(frame + 0xbfffff64) = 0x279;  /* 0x10162ec8c */
    *(uint64_t *)(frame + 0xbfffff58) = 0x102041f10;  /* 0x10162ec90 */
    *(uint64_t *)(frame + 0xbfffff54) = 0x272;  /* 0x10162ec98 */
    *(uint64_t *)(frame + 0xbfffff48) = 0x102041f10;  /* 0x10162ec9c */
    *(uint64_t *)(frame + 0xbfffff44) = 0x276;  /* 0x10162eca4 */
    if ((v10_ec18 > 0x52585549 ) goto L_10162ee60;  /* 0x10162ecac */
    goto L_10162ee58;  /* 0x10162ecac */
    *(uint64_t *)(frame + 0xbfffffb4) = (dispatch_table_102046040[(v10_ec18 > 0x52585549 ? 1 : 0)]) + 0x1 & 0x1;  /* 0x10162ecb8 */
    goto *(dispatch_102046060[(dispatch_table_102046040[(v10_ec18 > 0x52585549 ? 1 : 0)]) + 0x1 & 0x1]);  /* table 102046060, 64 entries; first: 0x10162ecd0, 0x10162ecd8, 0x10162ed7c, 0x10162ed7c, 0x10162ed7c, 0x10162edd0 ... */  /* 0x10162eccc */
    goto L_10162ece4;  /* 0x10162ecd4 */
L_10162ecd8:;
    _IOHIDServiceClientGetRegistryID(a2, a1, a2);  /* 0x10162ecdc */
    uint64_t t_ece0 = sub_10162fb3c(0, a1, a2, a3, a4, a5);  /* 0x10162ece0 */
L_10162ece4:;
    /* 0x10162ed44: umull x8, w8, w13 */
    *(uint64_t *)(frame + 0xbfffff94) = 0x0;  /* 0x10162ed68 */
    goto L_10162ed7c;  /* dispatch[0] */  /* 0x10162ed78 */
    *(uint64_t *)(frame + 0xbfffff84) = 0x1;  /* 0x10162edbc */
    goto L_10162edd0;  /* dispatch[1] */  /* 0x10162edcc */
    *(uint64_t *)(frame + 0xbfffff74) = ((*(uint64_t *)(0x1020f8000 + 0x4e8)) == 0x0 ? 1 : 0);  /* 0x10162edd8 */
    if (((*(uint64_t *)(0x1020f8000 + 0x4e8)) == 0x0 ) goto L_10162ee44;  /* 0x10162ede8 */
    goto L_10162edec;  /* 0x10162ede8 */
    /* 0x10162ee00: pacda x11, x10 */
    /* [x21 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x10162ee04 */
    /* [x21 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10162ee10 */
    /* [x21 + 0x10] = 0x1c1632000; (untracked base) */  /* 0x10162ee28 */
    /* [x21 + 0x18] = 0x1c1935000; (untracked base) */  /* 0x10162ee28 */
    /* [x21 + 0x38] = a3; (untracked base) */  /* 0x10162ee30 */
    /* [x21 + 0x30] = t_ece0; (untracked base) */  /* 0x10162ee34 */
    _dispatch_async(*(uint64_t *)(0x1020f8000 + 0x4e8), x21, a2);  /* 0x10162ee40 */
    return 0;  /* 0x10162ee54 */
    /* 0x10162eea8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbfffffc4) = ((0xd63f0000 >> 0xc0000000) > 0x215e0000 ? 1 : 0);  /* 0x10162eed4 */
    goto *(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x4e8))) + ((0xd63f0000 >> 0xc0000000) > 0x215e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162eee4 */
    *(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x28) = 0x1c2046000;  /* 0x10162eef4 */
    *(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x24) = 0x0;  /* 0x10162ef50 */
    *(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x18) = 0x1c2046000;  /* 0x10162ef5c */
    *(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x8) = 0x1c2041000;  /* 0x10162ef68 */
    *(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x4) = 0xc0000000;  /* 0x10162ef70 */
    *(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x14) = 0xc0000000;  /* 0x10162ef78 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x0) - 0xc0000000 - 0xc0000000 + 0x18)) + 0x8));  /* unresolved indirect jump */  /* 0x10162ef88 */
    return 0xc0000000;  /* 0x10162ef94 */
}

// ---- 0x10162ef98..0x10162f93c (617 insns) ----
uint64_t sub_10162ef98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2f0];
    uint64_t r_f460;
    uint64_t t_f238;
    uint64_t t_f468;
    uint64_t t_f4f4;
    uint64_t t_f528;
    uint64_t v10_f300;
    uint64_t v10_f39c;
    uint64_t v10_f3cc;
    uint64_t v10_f444;
    uint64_t v11_f4dc;
    uint64_t v11_f7f4;
    uint64_t v11_f81c;
    uint64_t v12_f810;
    uint64_t v8_f184;
    uint64_t v8_f594;
L_10162ef98:;
    *(uint64_t *)(frame + 0x1c4) = 0x1020460c0;  /* 0x10162efcc */
    *(uint64_t *)(frame + 0x1c0) = 0x0;  /* 0x10162efe0 */
    *(uint64_t *)(frame + 0x1b4) = 0x1020460d0;  /* 0x10162eff0 */
    *(uint64_t *)(frame + 0x1a4) = 0x1020460e0;  /* 0x10162effc */
    *(uint64_t *)(frame + 0x194) = 0x102041f10;  /* 0x10162f008 */
    *(uint64_t *)(frame + 0x190) = 0x285;  /* 0x10162f018 */
    *(uint64_t *)(frame + 0x184) = 0x1020460f0;  /* 0x10162f01c */
    *(uint64_t *)(frame + 0x174) = 0x102046100;  /* 0x10162f028 */
    *(uint64_t *)(frame + 0x164) = 0x102041f10;  /* 0x10162f02c */
    *(uint64_t *)(frame + 0x160) = 0x285;  /* 0x10162f030 */
    *(uint64_t *)(frame + 0x154) = 0x102046110;  /* 0x10162f03c */
    *(uint64_t *)(frame + 0x144) = 0x102046120;  /* 0x10162f048 */
    *(uint64_t *)(frame + 0x134) = 0x102046130;  /* 0x10162f054 */
    *(uint64_t *)(frame + 0x124) = 0x102046140;  /* 0x10162f060 */
    *(uint64_t *)(frame + 0x114) = 0x102046150;  /* 0x10162f06c */
    *(uint64_t *)(frame + 0x104) = 0x102046160;  /* 0x10162f078 */
    *(uint64_t *)(frame + 0xf4) = 0x102046170;  /* 0x10162f084 */
    *(uint64_t *)(frame + 0xe4) = 0x102046180;  /* 0x10162f090 */
    *(uint64_t *)(frame + 0xd4) = 0x102041f10;  /* 0x10162f094 */
    *(uint64_t *)(frame + 0xd0) = 0x295;  /* 0x10162f09c */
    *(uint64_t *)(frame + 0xc4) = 0x102041f10;  /* 0x10162f0a0 */
    *(uint64_t *)(frame + 0xc0) = 0x292;  /* 0x10162f0a8 */
    *(uint64_t *)(frame + 0xb4) = 0x102041f10;  /* 0x10162f0ac */
    *(uint64_t *)(frame + 0xb0) = 0x292;  /* 0x10162f0b0 */
    *(uint64_t *)(frame + 0xa4) = 0x102046190;  /* 0x10162f0bc */
    *(uint64_t *)(frame + 0x94) = 0x1020461a0;  /* 0x10162f0c8 */
    *(uint64_t *)(frame + 0x84) = 0x1020461b0;  /* 0x10162f0d4 */
    *(uint64_t *)(frame + 0x74) = 0x1020461c0;  /* 0x10162f0e0 */
    *(uint64_t *)(frame + 0x64) = 0x102041f10;  /* 0x10162f0e4 */
    *(uint64_t *)(frame + 0x60) = 0x280;  /* 0x10162f0ec */
    *(uint64_t *)(frame + 0x54) = 0x102041f10;  /* 0x10162f0f0 */
    *(uint64_t *)(frame + 0x50) = 0x283;  /* 0x10162f0f8 */
    *(uint64_t *)(frame + 0x44) = 0x102041f10;  /* 0x10162f0fc */
    *(uint64_t *)(frame + 0x40) = 0x287;  /* 0x10162f104 */
    *(uint64_t *)(frame + 0x34) = 0x102041f10;  /* 0x10162f108 */
    *(uint64_t *)(frame + 0x30) = 0x28a;  /* 0x10162f110 */
    *(uint64_t *)(frame + 0x24) = 0x102041f10;  /* 0x10162f114 */
    *(uint64_t *)(frame + 0x20) = 0x28e;  /* 0x10162f11c */
    *(uint64_t *)(frame + 0x14) = 0x102041f10;  /* 0x10162f120 */
    *(uint64_t *)(frame + 0x10) = 0x293;  /* 0x10162f128 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162f12c */
    *(uint64_t *)(frame + 0x0) = 0x296;  /* 0x10162f134 */
    goto L_10162f140;  /* dispatch[0] */  /* 0x10162f13c */
    uint64_t v8_f184 = (0x9175d06b & ~ 0x268964c7) | (0x268964c7 & ~ 0x9175d06b) ^ (0x9175d06b & ~ 0xb8035ca3) | (0xb8035ca3 & ~ 0x9175d06b) | ~ (0x268964c7 | ~ 0xb8035ca3);  /* 0x10162f184 */
    /* 0x10162f19c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1b0) = ((0x856901bc & ~ (v8_f184 ^ 0x830c86a0) - 0x0 + 0x0) >= 0xb95fc935 ? 1 : 0);  /* 0x10162f1cc */
    if (((0x856901bc & ~ (v8_f184 ^ 0x830c86a0) - 0x0 + 0x0) >= 0xb95fc935 ) goto L_10162f1e0;  /* 0x10162f1dc */
    goto L_10162f4f4;  /* 0x10162f1dc */
L_10162f1e0:;
    uint64_t t_f238 = sub_1018d97bc(a0, a1, a2, a3, a4, a5);  /* 0x10162f238 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x10162f23c */
    goto L_10162f318;  /* dispatch[0] */  /* 0x10162f24c */
    /* 0x10162f290: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x10162f2b0 */
    goto L_10162f2c4;  /* dispatch[1] */  /* 0x10162f2c0 */
    uint64_t v10_f300 = ((0xc81ebd636c0cf0e & ~ 0x3dc3a5b7) | ~ (0xc81ebd636c0cf0e | ~ 0x3dc3a5b7) & 0x99e4c007 + 0xa13ad6dd > 0xdf0626dd ? 1 : 0);  /* 0x10162f300 */
    *(uint64_t *)(frame + 0x170) = v10_f300;  /* 0x10162f304 */
    goto *(dispatch_102046100[v10_f300]);  /* table 102046100, 64 entries; first: 0x10162f318, 0x10162f2c4, 0x10162f348, 0x10162f5c4, 0x10162f3f4, 0x10162f3f4 ... */  /* 0x10162f314 */
    _objc_retain(0xf8ffc594);  /* 0x10162f324 */
    *(uint64_t *)(frame + 0x150) = (a3 == 0x0 ? 1 : 0);  /* 0x10162f334 */
    if ((a3 == 0x0 ) goto L_10162f5c4;  /* 0x10162f344 */
    goto L_10162f348;  /* 0x10162f344 */
    uint64_t v10_f39c = (0x9d61bd1c & ~ 0x2204fb397e7fff4) | (0x2204fb397e7fff4 & ~ 0x9d61bd1c) ^ 0x82eb15be | ~ (0x2204fb397e7fff4 | ~ 0x1f8aa8a2);  /* 0x10162f39c */
    uint64_t v10_f3cc = (0x36c38aac & ~ (v10_f39c + 0xfd4c7532) - (v10_f39c & 0xfd4c7532)) | (v10_f39c + 0xfd4c7532) - (v10_f39c & 0xfd4c7532) & 0xc93c7553;  /* 0x10162f3cc */
    *(uint64_t *)(frame + 0x140) = (v10_f3cc < 0x8c555281 ? 1 : 0);  /* 0x10162f3e0 */
    if ((v10_f3cc < 0x8c555281 ) goto L_10162f3f4;  /* 0x10162f3f0 */
    goto L_10162f3f4;  /* 0x10162f3f0 */
    *(uint64_t *)(frame + 0x130) = ((0x5c7eaccd & ~ 0x1d5d70ebd) | (0x1d5d70ebd & ~ 0x5c7eaccd) - 0xd8f34866 > 0xc98faaa3 ? 1 : 0);  /* 0x10162f43c */
    uint64_t v10_f444 = dispatch_table_102046130[((0x5c7eaccd & ~ 0x1d5d70ebd) | (0x1d5d70ebd & ~ 0x5c7eaccd) - 0xd8f34866 > 0xc98faaa3 ? 1 : 0)];  /* 0x10162f444 */
    goto *(v10_f444);  /* unresolved indirect jump */  /* 0x10162f44c */
    id r_f460 = [0xf8ffc594 objectForKeyedSubscript:a3];  /* 0x10162f460 */
    uint64_t t_f468 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f460);  /* 0x10162f468 */
    /* 0x10162f4a4: umull x11, w11, w12 */
    uint64_t v11_f4dc = ((0x2746d23f / 0x92b2f4b2) >> 0x3d & ~ (0x2746d23f / 0x92b2f4b2) >> 0x3d ^ 0x3 - 0xc3d7739b + 0x1307f62b2 < 0xc4b5b506 ? 1 : 0);  /* 0x10162f4dc */
    *(uint64_t *)(frame + 0x120) = v11_f4dc;  /* 0x10162f4e0 */
    goto *(dispatch_102046140[v11_f4dc]);  /* table 102046140, 64 entries; first: 0x10162f7d0, 0x10162f7d0, 0x10162f504, 0x10162f7d0, 0x10162f524, 0x10162f530 ... */  /* 0x10162f4f0 */
    uint64_t t_f4f4 = sub_1018d97bc(t_f468, @selector(objectForKeyedSubscript:), a3, a3, a4, a5);  /* 0x10162f4f4 */
    goto L_10162f1e0;  /* 0x10162f4f8 */
L_10162f4fc:;
    goto L_10162f6d8;  /* 0x10162f500 */
L_10162f504:;
    *(uint64_t *)(frame + 0x100) = (t_f468 == 0x0 ? 1 : 0);  /* 0x10162f510 */
    if ((t_f468 == 0x0 ) goto L_10162f530;  /* 0x10162f520 */
    goto L_10162f524;  /* 0x10162f520 */
    uint64_t t_f528 = (uint64_t)_CFRetain(t_f468, @selector(objectForKeyedSubscript:), a3);  /* 0x10162f528 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x10162f548 */
    goto *(0x80082c350162f564);  /* unresolved indirect jump */  /* 0x10162f558 */
    _objc_release(t_f468);  /* 0x10162f560 */
    uint64_t v8_f594 = (0x5e083b86 / 0x55a6651e) + 0x109515b6 - 0xfe2e9e04 - 0x109515b6 + 0x1e1308e8 & ~ (0x24cd39c4 ^ (0x5e083b86 / 0x55a6651e) + 0x109515b6 - 0xfe2e9e04 - 0x109515b6 + 0x1e1308e8);  /* 0x10162f594 */
    _objc_release(t_f468);  /* 0x10162f5ac */
    *(uint64_t *)(frame + 0xe0) = (v8_f594 != 0xdacf63a6 ? 1 : 0);  /* 0x10162f5b0 */
    if ((v8_f594 != 0xdacf63a6 ) goto L_10162f5c4;  /* 0x10162f5c0 */
    goto L_10162f564;  /* 0x10162f5c0 */
    /* 0x10162f5f0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x10162f62c */
    goto L_10162f648;  /* dispatch[0] */  /* 0x10162f63c */
    _objc_release(0xf8ffc594);  /* 0x10162f644 */
    /* 0x10162f664: umull x8, w8, w9 */
    _objc_release(0xf8ffc594);  /* 0x10162f690 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x10162f694 */
    goto L_10162f6a8;  /* dispatch[0] */  /* 0x10162f6a4 */
    return t_f528;  /* 0x10162f6c8 */
    _objc_release(0xfa1345a3);  /* 0x10162f6d4 */
L_10162f6d8:;
    /* 0x10162f720: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x270) = 0x0;  /* 0x10162f744 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + 0x0));  /* unresolved indirect jump */  /* 0x10162f754 */
    _objc_release(0xf8ffc594);  /* 0x10162f75c */
    /* 0x10162f77c: umull x8, w8, w9 */
    _objc_release(0xf8ffc594);  /* 0x10162f7b0 */
    *(uint64_t *)(frame + 0x260) = 0x0;  /* 0x10162f7b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x10162f7c4 */
    __Unwind_Resume(t_f528, @selector(objectForKeyedSubscript:), a3);  /* 0x10162f7cc */
    uint64_t v11_f7f4 = (0x62333115 & ~ 0x9771653c) | (0x9771653c & ~ 0x62333115) | 0x4818161d & ~ (0x62333115 & ~ 0x9771653c) | (0x9771653c & ~ 0x62333115) ^ 0x4818161d;  /* 0x10162f7f4 */
    uint64_t v12_f810 = (v11_f7f4 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0))) | ~ 0x41202636 * (v11_f7f4 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0))) & ~ 0x41202636;  /* 0x10162f810 */
    uint64_t v11_f81c = (0x41202636 | ~ (v11_f7f4 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0)))) madd (0x41202636 & ~ (v11_f7f4 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + 0x0))));  /* 0x10162f81c */
    *(uint64_t *)(frame + 0x2e0) = (v11_f81c == 0x20f9cd87 ? 1 : 0);  /* 0x10162f830 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x90)) + (v11_f81c == 0x20f9cd87 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10162f840 */
    *(uint64_t *)(frame + 0x1c4) = 0x1020461d0;  /* 0x10162f858 */
    /* 0x10162f878: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1c0) = ((0x0 & ~ 0xb47c792a) == 0x822949c2 ? 1 : 0);  /* 0x10162f8a8 */
    *(uint64_t *)(frame + 0x1b4) = 0x1020461e0;  /* 0x10162f8ac */
    *(uint64_t *)(frame + 0x1a4) = 0x102041f10;  /* 0x10162f8b8 */
    *(uint64_t *)(frame + 0x1a0) = 0x29f;  /* 0x10162f8c0 */
    *(uint64_t *)(frame + 0x1b0) = ((0x57afaf6 | ~ (0x21e51400d1c89ecc | ~ 0xac6617ad)) * 0xee1ea72 > 0xba012939 ? 1 : 0);  /* 0x10162f908 */
    if (((0x57afaf6 | ~ (0x21e51400d1c89ecc | ~ 0xac6617ad)) * 0xee1ea72 > 0xba012939 ) goto L_10162f91c;  /* 0x10162f918 */
    goto L_10162f8e4;  /* 0x10162f918 */
    return 0x0;  /* 0x10162f924 */
L_10162f928:;
    return 0xe00002c7;  /* 0x10162f930 */
L_10162f934:;
    return 0x0;  /* 0x10162f938 */
}

// ---- 0x10162f93c..0x10162fb3c (128 insns) ----
uint64_t sub_10162f93c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4c0];
    uint64_t t_f9fc;
    uint64_t t_fa04;
    uint64_t t_fa5c;
L_10162f93c:;
    *(uint64_t *)(frame + 0x7c) = 0x1020461f0;  /* 0x10162f974 */
    *(uint64_t *)(frame + 0x78) = (a0 != 0x0 ? 1 : 0) cinc ne - (a0 == 0x0 ? 0 : (a1 != 0x0 ? 1 : 0)) & 0x1;  /* 0x10162f984 */
    *(uint64_t *)(frame + 0x34) = 0x102041f10;  /* 0x10162f998 */
    *(uint64_t *)(frame + 0x30) = 0x2a3;  /* 0x10162f9a0 */
    *(uint64_t *)(frame + 0x24) = 0x102046200;  /* 0x10162f9ac */
    *(uint64_t *)(frame + 0x14) = 0x102046210;  /* 0x10162f9b8 */
    *(uint64_t *)(frame + 0x4) = 0x102041f10;  /* 0x10162f9bc */
    *(uint64_t *)(frame + 0x0) = 0x2a4;  /* 0x10162f9c4 */
    goto *(dispatch_1020461f0[(a0 != 0x0 ? 1 : 0) cinc ne - (a0 == 0x0 ? 0 : (a1 != 0x0 ? 1 : 0)) & 0x1]);  /* table 1020461f0, 64 entries; first: 0x10162fa68, 0x10162f9d0, 0x10162fadc, 0x10162fadc, 0x10162fb28, 0x10162fadc ... */  /* 0x10162f9cc */
    *(uint8_t *)(0x1020f8000 + 0x528) = 0x1;  /* 0x10162f9f0 */
    uint64_t t_f9fc = (uint64_t)_dispatch_get_global_queue(0x11, 0x0, a2);  /* 0x10162f9fc */
    uint64_t t_fa04 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f9fc);  /* 0x10162fa04 */
    /* 0x10162fa20: pacda x10, x9 */
    *(uint64_t *)(frame + 0x3c) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162fa24 */
    *(uint64_t *)(frame + 0x44) = 0xc0000000;  /* 0x10162fa30 */
    *(uint64_t *)(frame + 0x4c) = 0x1c1636000;  /* 0x10162fa4c */
    *(uint64_t *)(frame + 0x54) = 0x1c1935000;  /* 0x10162fa4c */
    uint64_t t_fa5c = (uint64_t)_dispatch_async(t_fa04, frame + 0xbffffff4, a2);  /* 0x10162fa5c */
    _objc_release(t_fa04);  /* 0x10162fa64 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x10162fab8 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x10162fb14 */
    goto L_10162fadc;  /* dispatch[1] */  /* 0x10162fb24 */
    return 0;  /* 0x10162fb38 */
}

// ---- 0x10162fb3c..0x101630060 (329 insns) ----
uint64_t sub_10162fb3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_44;
    uint64_t t_fdfc;
    uint64_t v11_feb4;
    uint64_t v12_fec0;
    uint64_t v13_feb8;
    uint64_t v14_ffc8;
    uint64_t v15_ffbc;
    uint64_t v8_fd84;
L_10162fb3c:;
    *(uint64_t *)(frame + 0xf8) = 0x102046220;  /* 0x10162fb6c */
    /* 0x10162fb8c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf4) = ((0x12090a / 0x50311268) ubfx 0x3d < 0xcbfc4e0c ? 1 : 0);  /* 0x10162fba8 */
    *(uint64_t *)(frame + 0xe8) = 0x102046230;  /* 0x10162fbb4 */
    *(uint64_t *)(frame + 0xd8) = 0x102046240;  /* 0x10162fbc0 */
    *(uint64_t *)(frame + 0xc8) = 0x102046250;  /* 0x10162fbcc */
    *(uint64_t *)(frame + 0xb8) = 0x102046260;  /* 0x10162fbd8 */
    *(uint64_t *)(frame + 0xa8) = 0x102046270;  /* 0x10162fbe4 */
    *(uint64_t *)(frame + 0x98) = 0x102046280;  /* 0x10162fbf0 */
    *(uint64_t *)(frame + 0x88) = 0x102046290;  /* 0x10162fbfc */
    *(uint64_t *)(frame + 0x78) = 0x102041f10;  /* 0x10162fc08 */
    *(uint64_t *)(frame + 0x74) = 0x2af;  /* 0x10162fc10 */
    *(uint64_t *)(frame + 0x68) = 0x1020462a0;  /* 0x10162fc1c */
    *(uint64_t *)(frame + 0x58) = 0x1020462b0;  /* 0x10162fc28 */
    *(uint64_t *)(frame + 0x48) = 0x102041f10;  /* 0x10162fc2c */
    *(uint64_t *)(frame + 0x44) = 0x2a7;  /* 0x10162fc34 */
    *(uint64_t *)(frame + 0x38) = 0x102041f10;  /* 0x10162fc3c */
    *(uint64_t *)(frame + 0x34) = 0x2aa;  /* 0x10162fc48 */
    *(uint64_t *)(frame + 0x28) = 0x102041f10;  /* 0x10162fc68 */
    *(uint64_t *)(frame + 0x24) = 0x2ad;  /* 0x10162fc74 */
    *(uint64_t *)(frame + 0x18) = 0x102041f10;  /* 0x10162fc7c */
    *(uint64_t *)(frame + 0x14) = 0x2b0;  /* 0x10162fc88 */
    if (((0x12090a / 0x50311268) ubfx 0x3d < 0xcbfc4e0c ) goto L_10162fe6c;  /* 0x10162fc90 */
    goto L_10162fe5c;  /* 0x10162fc90 */
    *(uint64_t *)(frame + 0x94) = ((0xa8ecb1f829fb23bc | ~ 0xb251fed0) < 0xe44d581b ? 1 : 0);  /* 0x10162fcf8 */
    if (((0xa8ecb1f829fb23bc | ~ 0xb251fed0) < 0xe44d581b ) goto L_10162fff8;  /* 0x10162fd08 */
    goto L_10162ffe8;  /* 0x10162fd08 */
    /* 0x10162fd30: umull x8, w8, w9 */
    uint64_t v8_fd84 = (0x7c9e186d & ~ 0x0) | (0x0 & ~ 0x7c9e186d) ^ 0x14e3fead | 0x1af7ad1f madd (0x7c9e186d & ~ 0x0) | (0x0 & ~ 0x7c9e186d) ^ 0x14e3fead & 0x1af7ad1f;  /* 0x10162fd84 */
    *(uint64_t *)(frame + 0xc4) = (v8_fd84 < 0x3ce3deec ? 1 : 0);  /* 0x10162fd98 */
    if ((v8_fd84 < 0x3ce3deec ) goto L_10162fdb8;  /* 0x10162fda8 */
    goto L_10162fdac;  /* 0x10162fda8 */
    _CFGetTypeID(a0, a1, a2);  /* 0x10162fdb0 */
    _CFNumberGetTypeID(0, a1, a2);  /* 0x10162fdb4 */
    uint64_t t_fdfc = (uint64_t)_CFGetTypeID(a0, a1, a2);  /* 0x10162fdfc */
    _CFNumberGetTypeID(t_fdfc, a1, a2);  /* 0x10162fe04 */
    *(uint64_t *)(frame + 0xb4) = 0x1;  /* 0x10162fe08 */
    goto L_10162fe1c;  /* dispatch[1] */  /* 0x10162fe18 */
    *(uint64_t *)(frame + 0xa4) = (t_fdfc == 0 ? 1 : 0);  /* 0x10162fe2c */
    if ((t_fdfc == 0 ) goto L_10162fc94;  /* 0x10162fe3c */
    goto L_10162ff1c;  /* 0x10162fe3c */
    return 0x0;  /* 0x10162fe58 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10162fe68 */
    uint64_t v11_feb4 = (0x9579a368 & ~ (0x57d48cbd & ~ 0x625f660e) | ~ (0x57d48cbd | ~ 0x625f660e) - 0x102046270 + 0xdbf4294a) | (0x57d48cbd & ~ 0x625f660e) | ~ (0x57d48cbd | ~ 0x625f660e) - 0x102046270 + 0xdbf4294a & ~ 0x9579a368;  /* 0x10162feb4 */
    uint64_t v13_feb8 = (0x9579a368 & ~ (dispatch_table_102046270[(t_fdfc == 0 ? 1 : 0)])) | (dispatch_table_102046270[(t_fdfc == 0 ? 1 : 0)]) & ~ 0x9579a368;  /* 0x10162feb8 */
    uint64_t v12_fec0 = (0x57d48cbd & ~ 0x625f660e) | ~ (0x57d48cbd | ~ 0x625f660e) - 0x102046270 + 0xdbf4294a | ~ (dispatch_table_102046270[(t_fdfc == 0 ? 1 : 0)]);  /* 0x10162fec0 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10162fee4 */
    *(uint64_t *)(frame + 0xe4) = ((v11_feb4 ^ v13_feb8) | ~ v12_fec0 < 0xf0e19c4b ? 1 : 0);  /* 0x10162fee8 */
    if (((v11_feb4 ^ v13_feb8) | ~ v12_fec0 < 0xf0e19c4b ) goto L_10162fe5c;  /* 0x10162fef8 */
    goto L_10162fefc;  /* 0x10162fef8 */
    *(uint64_t *)(frame + 0xd4) = (a0 == 0x0 ? 1 : 0);  /* 0x10162ff08 */
    if ((a0 == 0x0 ) goto L_10162ff1c;  /* 0x10162ff18 */
    goto L_10162fd0c;  /* 0x10162ff18 */
    /* 0x10162ff5c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x64) = 0x0;  /* 0x10162ff80 */
    uint64_t v15_ffbc = (0x1a875f42 & ~ 0xf18f8936) & ~ (0x75587ee ^ (0x1a875f42 & ~ 0xf18f8936)) | ~ 0x43c7bc46 * (0x1a875f42 & ~ 0xf18f8936) & ~ (0x75587ee ^ (0x1a875f42 & ~ 0xf18f8936)) & ~ 0x43c7bc46;  /* 0x10162ffbc */
    uint64_t v14_ffc8 = (0x1a875f42 & ~ 0xf18f8936) & ~ (0x75587ee ^ (0x1a875f42 & ~ 0xf18f8936)) | 0x43c7bc46 madd (0x1a875f42 & ~ 0xf18f8936) & ~ (0x75587ee ^ (0x1a875f42 & ~ 0xf18f8936)) & 0x43c7bc46;  /* 0x10162ffc8 */
    *(uint64_t *)(frame + 0x54) = (v14_ffc8 > 0xd61d8fac ? 1 : 0);  /* 0x10162ffd4 */
    if ((v14_ffc8 > 0xd61d8fac ) goto L_10162ff94;  /* 0x10162ffe4 */
    goto L_10162fe40;  /* 0x10162ffe4 */
    _CFNumberGetValue(a0, 0x4, frame + 0x0);  /* 0x10162fff4 */
    uint64_t t_44 = (uint64_t)_CFNumberGetValue(a0, 0x4, frame + 0x0);  /* 0x101630044 */
    *(uint64_t *)(frame + 0x84) = ((0x20db3364 & ~ 0x1489693f7) | ~ t_fdfc ^ 0xea0e24c0 > 0xe5808fed ? 1 : 0);  /* 0x10163004c */
    if (((0x20db3364 & ~ 0x1489693f7) | ~ t_fdfc ^ 0xea0e24c0 > 0xe5808fed ) goto L_10162ffe8;  /* 0x10163005c */
    goto L_10162ff1c;  /* 0x10163005c */
}
