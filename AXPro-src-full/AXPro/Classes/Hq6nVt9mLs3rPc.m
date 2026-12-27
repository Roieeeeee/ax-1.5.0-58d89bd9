// Hq6nVt9mLs3rPc - implementation (3 methods, every body lifted)
#import "Hq6nVt9mLs3rPc.h"

@implementation Hq6nVt9mLs3rPc

- (void)URLSession:(id)URLSession didReceiveChallenge:(id)didReceiveChallenge completionHandler:(id /* block */)completionHandler
{
    uint8_t frame[0x10e0];
    uint64_t r_6eb8;
    uint64_t r_71f8;
    uint64_t r_7e8c;
    uint64_t r_8080;
    uint64_t r_8524;
    uint64_t r_8ba4;
    uint64_t r_8cf4;
    uint64_t r_8e9c;
    uint64_t r_9020;
    uint64_t t_6ec0;
    uint64_t t_710c;
    uint64_t t_7114;
    uint64_t t_73a4;
    uint64_t t_8088;
    uint64_t t_8bac;
    uint64_t t_8cfc;
    uint64_t t_8ea4;
    uint64_t t_9028;
    uint64_t t_9220;
    uint64_t v10_728c;
    uint64_t v10_766c;
    uint64_t v10_8424;
    uint64_t v10_86ec;
    uint64_t v10_8b70;
    uint64_t v10_8cdc;
    uint64_t v11_7e04;
    uint64_t v11_7e08;
    uint64_t v11_82f4;
    uint64_t v11_8850;
    uint64_t v12_8f7c;
    uint64_t v12_9004;
    uint64_t v14_71e0;
    uint64_t v14_74dc;
    uint64_t v14_7968;
    uint64_t v14_7978;
    uint64_t v14_7e64;
    uint64_t v14_7f3c;
    uint64_t v14_8508;
    uint64_t v14_8908;
    uint64_t v14_91d8;
    uint64_t v15_7ac4;
    uint64_t v15_7ae0;
    uint64_t v15_8e60;
    uint64_t v15_8e88;
    uint64_t v15_91cc;
    uint64_t v16_7ab0;
    uint64_t v16_8e54;
    uint64_t v17_7ab4;
    uint64_t v17_7ac0;
    uint64_t v22_938c;
    uint64_t v23_9650;
    uint64_t v8_7170;
    uint64_t v8_7298;
    uint64_t v8_73dc;
    uint64_t v8_7678;
    uint64_t v8_76ec;
    uint64_t v8_7724;
    uint64_t v8_7a44;
    uint64_t v8_7b58;
    uint64_t v8_823c;
    uint64_t v8_940c;
    uint64_t v8_9618;
    uint64_t v8_96cc;
    uint64_t v9_7c28;
    uint64_t v9_7d10;
    uint64_t v9_8278;
    uint64_t v9_8300;
    uint64_t v9_84a0;
    uint64_t v9_87f0;
    uint64_t v9_9080;
L_100af649c:;
    *(uint64_t *)(frame + 0xccc) = 0x866c;  /* 0x100af64dc */
    _objc_retain(didReceiveChallenge);  /* 0x100af64e4 */
    *(uint64_t *)(frame + 0xcc0) = 0x101d25988;  /* 0x100af64f0 */
    *(uint64_t *)(frame + 0xcb0) = 0x101d25998;  /* 0x100af64fc */
    *(uint64_t *)(frame + 0xc9c) = 0x866f;  /* 0x100af6508 */
    *(uint64_t *)(frame + 0xc90) = 0x101d259a8;  /* 0x100af6514 */
    *(uint64_t *)(frame + 0xc80) = 0x101d259b8;  /* 0x100af6520 */
    *(uint64_t *)(frame + 0xc70) = 0x101d259c8;  /* 0x100af652c */
    *(uint64_t *)(frame + 0xc60) = 0x101d259d8;  /* 0x100af6538 */
    *(uint64_t *)(frame + 0xc4c) = 0x8675;  /* 0x100af6544 */
    *(uint64_t *)(frame + 0xc40) = 0x101d259e8;  /* 0x100af6550 */
    *(uint64_t *)(frame + 0xc30) = 0x101d259f8;  /* 0x100af655c */
    *(uint64_t *)(frame + 0xc1c) = 0x8678;  /* 0x100af6568 */
    *(uint64_t *)(frame + 0xc10) = 0x101d25a08;  /* 0x100af6574 */
    *(uint64_t *)(frame + 0xc00) = 0x101d25a18;  /* 0x100af6580 */
    *(uint64_t *)(frame + 0xbf0) = 0x101d25a28;  /* 0x100af658c */
    *(uint64_t *)(frame + 0xbe0) = 0x101d25a38;  /* 0x100af6598 */
    *(uint64_t *)(frame + 0xbcc) = 0x867e;  /* 0x100af65a4 */
    *(uint64_t *)(frame + 0xbbc) = 0x8680;  /* 0x100af65b0 */
    *(uint64_t *)(frame + 0xbb0) = 0x101d25a48;  /* 0x100af65bc */
    *(uint64_t *)(frame + 0xba0) = 0x101d25a58;  /* 0x100af65c8 */
    *(uint64_t *)(frame + 0xb8c) = 0x8683;  /* 0x100af65d4 */
    *(uint64_t *)(frame + 0xb80) = 0x101d25a68;  /* 0x100af65e0 */
    *(uint64_t *)(frame + 0xb70) = 0x101d25a78;  /* 0x100af65ec */
    *(uint64_t *)(frame + 0xb5c) = 0x8687;  /* 0x100af65f8 */
    *(uint64_t *)(frame + 0xb50) = 0x101d25a88;  /* 0x100af6604 */
    *(uint64_t *)(frame + 0xb40) = 0x101d25a98;  /* 0x100af6610 */
    *(uint64_t *)(frame + 0xb2c) = 0x868a;  /* 0x100af661c */
    *(uint64_t *)(frame + 0xb20) = 0x101d25aa8;  /* 0x100af6628 */
    *(uint64_t *)(frame + 0xb10) = 0x101d25ab8;  /* 0x100af6634 */
    *(uint64_t *)(frame + 0xb00) = 0x101d25ac8;  /* 0x100af6640 */
    *(uint64_t *)(frame + 0xaf0) = 0x101d25ad8;  /* 0x100af664c */
    *(uint64_t *)(frame + 0xae0) = 0x101d25ae8;  /* 0x100af6658 */
    *(uint64_t *)(frame + 0xacc) = 0x8691;  /* 0x100af6664 */
    *(uint64_t *)(frame + 0xac0) = 0x101d25af8;  /* 0x100af6670 */
    *(uint64_t *)(frame + 0xab0) = 0x101d25b08;  /* 0x100af667c */
    *(uint64_t *)(frame + 0xa9c) = 0x8694;  /* 0x100af6688 */
    *(uint64_t *)(frame + 0xa8c) = 0x86c9;  /* 0x100af6694 */
    *(uint64_t *)(frame + 0xa80) = 0x101d25b18;  /* 0x100af66a0 */
    *(uint64_t *)(frame + 0xa70) = 0x101d25b28;  /* 0x100af66ac */
    *(uint64_t *)(frame + 0xa60) = 0x101d25b38;  /* 0x100af66b8 */
    *(uint64_t *)(frame + 0xa50) = 0x101d25b48;  /* 0x100af66c4 */
    *(uint64_t *)(frame + 0xa3c) = 0x869b;  /* 0x100af66d0 */
    *(uint64_t *)(frame + 0xa30) = 0x101d25b58;  /* 0x100af66dc */
    *(uint64_t *)(frame + 0xa20) = 0x101d25b68;  /* 0x100af66e8 */
    *(uint64_t *)(frame + 0xa0c) = 0x869e;  /* 0x100af66f4 */
    *(uint64_t *)(frame + 0xa00) = 0x101d25b78;  /* 0x100af6700 */
    *(uint64_t *)(frame + 0x9f0) = 0x101d25b88;  /* 0x100af670c */
    *(uint64_t *)(frame + 0x9e0) = 0x101d25b98;  /* 0x100af6718 */
    *(uint64_t *)(frame + 0x9d0) = 0x101d25ba8;  /* 0x100af6724 */
    *(uint64_t *)(frame + 0x9bc) = 0x86a4;  /* 0x100af6730 */
    *(uint64_t *)(frame + 0x9b0) = 0x101d25bb8;  /* 0x100af673c */
    *(uint64_t *)(frame + 0x9a0) = 0x101d25bc8;  /* 0x100af6748 */
    *(uint64_t *)(frame + 0x98c) = 0x86a7;  /* 0x100af6754 */
    *(uint64_t *)(frame + 0x980) = 0x101d25bd8;  /* 0x100af6760 */
    *(uint64_t *)(frame + 0x970) = 0x101d25be8;  /* 0x100af676c */
    *(uint64_t *)(frame + 0x960) = 0x101d25bf8;  /* 0x100af6778 */
    *(uint64_t *)(frame + 0x950) = 0x101d25c08;  /* 0x100af6784 */
    *(uint64_t *)(frame + 0x93c) = 0x86ad;  /* 0x100af6790 */
    *(uint64_t *)(frame + 0x930) = 0x101d25c18;  /* 0x100af679c */
    *(uint64_t *)(frame + 0x920) = 0x101d25c28;  /* 0x100af67a8 */
    *(uint64_t *)(frame + 0x910) = 0x101d25c38;  /* 0x100af67b4 */
    *(uint64_t *)(frame + 0x900) = 0x101d25c48;  /* 0x100af67c0 */
    *(uint64_t *)(frame + 0x8f0) = 0x101d25c58;  /* 0x100af67cc */
    *(uint64_t *)(frame + 0x8dc) = 0x86b5;  /* 0x100af67d8 */
    *(uint64_t *)(frame + 0x8d0) = 0x101d25c68;  /* 0x100af67e4 */
    *(uint64_t *)(frame + 0x8c0) = 0x101d25c78;  /* 0x100af67f0 */
    *(uint64_t *)(frame + 0x8ac) = 0x86b8;  /* 0x100af67fc */
    *(uint64_t *)(frame + 0x8a0) = 0x101d25c88;  /* 0x100af6808 */
    *(uint64_t *)(frame + 0x890) = 0x101d25c98;  /* 0x100af6814 */
    *(uint64_t *)(frame + 0x880) = 0x101d25ca8;  /* 0x100af6820 */
    *(uint64_t *)(frame + 0x86c) = 0x86bc;  /* 0x100af682c */
    *(uint64_t *)(frame + 0x860) = 0x101d25cb8;  /* 0x100af6838 */
    *(uint64_t *)(frame + 0x850) = 0x101d25cc8;  /* 0x100af6844 */
    *(uint64_t *)(frame + 0x83c) = 0x86bf;  /* 0x100af6850 */
    *(uint64_t *)(frame + 0x830) = 0x101d25cd8;  /* 0x100af685c */
    *(uint64_t *)(frame + 0x820) = 0x101d25ce8;  /* 0x100af6868 */
    *(uint64_t *)(frame + 0x80c) = 0x86c3;  /* 0x100af6874 */
    *(uint64_t *)(frame + 0x7fc) = 0x86c9;  /* 0x100af687c */
    *(uint64_t *)(frame + 0x7ec) = 0x86c5;  /* 0x100af6888 */
    *(uint64_t *)(frame + 0x7dc) = 0x86c6;  /* 0x100af6894 */
    *(uint64_t *)(frame + 0x7d0) = 0x101d25cf8;  /* 0x100af68a0 */
    *(uint64_t *)(frame + 0x7c0) = 0x101d25d08;  /* 0x100af68ac */
    *(uint64_t *)(frame + 0x7ac) = 0x86c9;  /* 0x100af68bc */
    *(uint64_t *)(frame + 0x7a0) = 0x101d25d18;  /* 0x100af68c0 */
    *(uint64_t *)(frame + 0x790) = 0x101d25d28;  /* 0x100af68d4 */
    *(uint64_t *)(frame + 0x780) = 0x101d25d38;  /* 0x100af68d8 */
    *(uint64_t *)(frame + 0x770) = 0x101d25d48;  /* 0x100af68ec */
    *(uint64_t *)(frame + 0x760) = 0x101d25d58;  /* 0x100af68f0 */
    *(uint64_t *)(frame + 0x750) = 0x101d25d68;  /* 0x100af6904 */
    *(uint64_t *)(frame + 0x740) = 0x101d25d78;  /* 0x100af6908 */
    *(uint64_t *)(frame + 0x72c) = 0x86d2;  /* 0x100af691c */
    *(uint64_t *)(frame + 0x720) = 0x101d25d88;  /* 0x100af6920 */
    *(uint64_t *)(frame + 0x710) = 0x101d25d98;  /* 0x100af692c */
    *(uint64_t *)(frame + 0x6fc) = 0x86d5;  /* 0x100af6938 */
    *(uint64_t *)(frame + 0x6f0) = 0x101d25da8;  /* 0x100af694c */
    *(uint64_t *)(frame + 0x6e0) = 0x101d25db8;  /* 0x100af6950 */
    *(uint64_t *)(frame + 0x6cc) = 0x86d8;  /* 0x100af6964 */
    *(uint64_t *)(frame + 0x6c0) = 0x101d25dc8;  /* 0x100af6968 */
    *(uint64_t *)(frame + 0x6b0) = 0x101d25dd8;  /* 0x100af6974 */
    *(uint64_t *)(frame + 0x69c) = 0x86db;  /* 0x100af6980 */
    *(uint64_t *)(frame + 0x690) = 0x101d25de8;  /* 0x100af6994 */
    *(uint64_t *)(frame + 0x680) = 0x101d25df8;  /* 0x100af6998 */
    *(uint64_t *)(frame + 0x66c) = 0x86df;  /* 0x100af69ac */
    *(uint64_t *)(frame + 0x660) = 0x101d25e08;  /* 0x100af69b0 */
    *(uint64_t *)(frame + 0x650) = 0x101d25e18;  /* 0x100af69bc */
    *(uint64_t *)(frame + 0x63c) = 0x8714;  /* 0x100af69c8 */
    *(uint64_t *)(frame + 0x62c) = 0x86e3;  /* 0x100af69dc */
    *(uint64_t *)(frame + 0x620) = 0x101d25e28;  /* 0x100af69e0 */
    *(uint64_t *)(frame + 0x610) = 0x101d25e38;  /* 0x100af69ec */
    *(uint64_t *)(frame + 0x5fc) = 0x86e6;  /* 0x100af69f8 */
    *(uint64_t *)(frame + 0x5f0) = 0x101d25e48;  /* 0x100af6a0c */
    *(uint64_t *)(frame + 0x5e0) = 0x101d25e58;  /* 0x100af6a10 */
    *(uint64_t *)(frame + 0x5cc) = 0x8714;  /* 0x100af6a18 */
    *(uint64_t *)(frame + 0x5bc) = 0x86ea;  /* 0x100af6a24 */
    *(uint64_t *)(frame + 0x5b0) = 0x101d25e68;  /* 0x100af6a30 */
    *(uint64_t *)(frame + 0x5a0) = 0x101d25e78;  /* 0x100af6a3c */
    *(uint64_t *)(frame + 0x58c) = 0x8714;  /* 0x100af6a44 */
    *(uint64_t *)(frame + 0x57c) = 0x86ee;  /* 0x100af6a50 */
    *(uint64_t *)(frame + 0x570) = 0x101d25e88;  /* 0x100af6a5c */
    *(uint64_t *)(frame + 0x560) = 0x101d25e98;  /* 0x100af6a68 */
    *(uint64_t *)(frame + 0x54c) = 0x8709;  /* 0x100af6a74 */
    *(uint64_t *)(frame + 0x53c) = 0x86f2;  /* 0x100af6a80 */
    *(uint64_t *)(frame + 0x52c) = 0x8706;  /* 0x100af6a8c */
    *(uint64_t *)(frame + 0x51c) = 0x86f4;  /* 0x100af6a98 */
    *(uint64_t *)(frame + 0x510) = 0x101d25ea8;  /* 0x100af6aa4 */
    *(uint64_t *)(frame + 0x500) = 0x101d25eb8;  /* 0x100af6ab0 */
    *(uint64_t *)(frame + 0x4ec) = 0x8703;  /* 0x100af6abc */
    *(uint64_t *)(frame + 0x4dc) = 0x86f8;  /* 0x100af6ac8 */
    *(uint64_t *)(frame + 0x4d0) = 0x101d25ec8;  /* 0x100af6ad4 */
    *(uint64_t *)(frame + 0x4c0) = 0x101d25ed8;  /* 0x100af6ae0 */
    *(uint64_t *)(frame + 0x4ac) = 0x8702;  /* 0x100af6aec */
    *(uint64_t *)(frame + 0x49c) = 0x86fc;  /* 0x100af6af8 */
    *(uint64_t *)(frame + 0x490) = 0x101d25ee8;  /* 0x100af6b04 */
    *(uint64_t *)(frame + 0x480) = 0x101d25ef8;  /* 0x100af6b10 */
    *(uint64_t *)(frame + 0x46c) = 0x86ff;  /* 0x100af6b1c */
    *(uint64_t *)(frame + 0x460) = 0x101d25f08;  /* 0x100af6b28 */
    *(uint64_t *)(frame + 0x450) = 0x101d25f18;  /* 0x100af6b34 */
    *(uint64_t *)(frame + 0x43c) = 0x8702;  /* 0x100af6b3c */
    *(uint64_t *)(frame + 0x42c) = 0x8703;  /* 0x100af6b44 */
    *(uint64_t *)(frame + 0x420) = 0x101d25f28;  /* 0x100af6b50 */
    *(uint64_t *)(frame + 0x410) = 0x101d25f38;  /* 0x100af6b5c */
    *(uint64_t *)(frame + 0x3fc) = 0x8706;  /* 0x100af6b64 */
    *(uint64_t *)(frame + 0x3f0) = 0x101d25f48;  /* 0x100af6b70 */
    *(uint64_t *)(frame + 0x3e0) = 0x101d25f58;  /* 0x100af6b7c */
    *(uint64_t *)(frame + 0x3cc) = 0x8709;  /* 0x100af6b8c */
    *(uint64_t *)(frame + 0x3c0) = 0x101d25f68;  /* 0x100af6b90 */
    *(uint64_t *)(frame + 0x3b0) = 0x101d25f78;  /* 0x100af6b9c */
    *(uint64_t *)(frame + 0x39c) = 0x8714;  /* 0x100af6ba4 */
    *(uint64_t *)(frame + 0x38c) = 0x870d;  /* 0x100af6bb0 */
    *(uint64_t *)(frame + 0x380) = 0x101d25f88;  /* 0x100af6bbc */
    *(uint64_t *)(frame + 0x370) = 0x101d25f98;  /* 0x100af6bc8 */
    *(uint64_t *)(frame + 0x360) = 0x101d25fa8;  /* 0x100af6bd4 */
    *(uint64_t *)(frame + 0x34c) = 0x8711;  /* 0x100af6be0 */
    *(uint64_t *)(frame + 0x340) = 0x101d25fb8;  /* 0x100af6bec */
    *(uint64_t *)(frame + 0x330) = 0x101d25fc8;  /* 0x100af6bf8 */
    *(uint64_t *)(frame + 0x31c) = 0x8714;  /* 0x100af6c00 */
    *(uint64_t *)(frame + 0x30c) = 0x866d;  /* 0x100af6c0c */
    *(uint64_t *)(frame + 0x2fc) = 0x8670;  /* 0x100af6c18 */
    *(uint64_t *)(frame + 0x2ec) = 0x8673;  /* 0x100af6c24 */
    *(uint64_t *)(frame + 0x2dc) = 0x8676;  /* 0x100af6c30 */
    *(uint64_t *)(frame + 0x2cc) = 0x8679;  /* 0x100af6c3c */
    *(uint64_t *)(frame + 0x2bc) = 0x867c;  /* 0x100af6c48 */
    *(uint64_t *)(frame + 0x2ac) = 0x8681;  /* 0x100af6c54 */
    *(uint64_t *)(frame + 0x29c) = 0x8685;  /* 0x100af6c60 */
    *(uint64_t *)(frame + 0x28c) = 0x8688;  /* 0x100af6c6c */
    *(uint64_t *)(frame + 0x27c) = 0x868b;  /* 0x100af6c78 */
    *(uint64_t *)(frame + 0x26c) = 0x868e;  /* 0x100af6c84 */
    *(uint64_t *)(frame + 0x25c) = 0x8692;  /* 0x100af6c90 */
    *(uint64_t *)(frame + 0x24c) = 0x8696;  /* 0x100af6c9c */
    *(uint64_t *)(frame + 0x23c) = 0x8699;  /* 0x100af6ca8 */
    *(uint64_t *)(frame + 0x22c) = 0x869c;  /* 0x100af6cb4 */
    *(uint64_t *)(frame + 0x21c) = 0x869f;  /* 0x100af6cc0 */
    *(uint64_t *)(frame + 0x20c) = 0x86a2;  /* 0x100af6ccc */
    *(uint64_t *)(frame + 0x1fc) = 0x86a5;  /* 0x100af6cd8 */
    *(uint64_t *)(frame + 0x1ec) = 0x86a8;  /* 0x100af6ce4 */
    *(uint64_t *)(frame + 0x1dc) = 0x86ab;  /* 0x100af6cf0 */
    *(uint64_t *)(frame + 0x1cc) = 0x86b0;  /* 0x100af6cfc */
    *(uint64_t *)(frame + 0x1bc) = 0x86b3;  /* 0x100af6d08 */
    *(uint64_t *)(frame + 0x1ac) = 0x86b6;  /* 0x100af6d14 */
    *(uint64_t *)(frame + 0x19c) = 0x86b9;  /* 0x100af6d20 */
    *(uint64_t *)(frame + 0x18c) = 0x86bd;  /* 0x100af6d2c */
    *(uint64_t *)(frame + 0x17c) = 0x86c1;  /* 0x100af6d38 */
    *(uint64_t *)(frame + 0x16c) = 0x86c7;  /* 0x100af6d44 */
    *(uint64_t *)(frame + 0x15c) = 0x86ca;  /* 0x100af6d50 */
    *(uint64_t *)(frame + 0x14c) = 0x86cd;  /* 0x100af6d5c */
    *(uint64_t *)(frame + 0x13c) = 0x86d0;  /* 0x100af6d68 */
    *(uint64_t *)(frame + 0x12c) = 0x86d3;  /* 0x100af6d74 */
    *(uint64_t *)(frame + 0x11c) = 0x86d6;  /* 0x100af6d80 */
    *(uint64_t *)(frame + 0x10c) = 0x86d9;  /* 0x100af6d8c */
    *(uint64_t *)(frame + 0xfc) = 0x86dc;  /* 0x100af6d98 */
    *(uint64_t *)(frame + 0xec) = 0x86e0;  /* 0x100af6da4 */
    *(uint64_t *)(frame + 0xdc) = 0x86e4;  /* 0x100af6db0 */
    *(uint64_t *)(frame + 0xcc) = 0x86e7;  /* 0x100af6dbc */
    *(uint64_t *)(frame + 0xbc) = 0x86eb;  /* 0x100af6dc8 */
    *(uint64_t *)(frame + 0xac) = 0x86ef;  /* 0x100af6dd4 */
    *(uint64_t *)(frame + 0x9c) = 0x86f5;  /* 0x100af6de0 */
    *(uint64_t *)(frame + 0x8c) = 0x86f9;  /* 0x100af6dec */
    *(uint64_t *)(frame + 0x7c) = 0x86fd;  /* 0x100af6df8 */
    *(uint64_t *)(frame + 0x6c) = 0x8700;  /* 0x100af6e04 */
    *(uint64_t *)(frame + 0x5c) = 0x8704;  /* 0x100af6e10 */
    *(uint64_t *)(frame + 0x4c) = 0x8707;  /* 0x100af6e1c */
    *(uint64_t *)(frame + 0x3c) = 0x870a;  /* 0x100af6e28 */
    *(uint64_t *)(frame + 0x2c) = 0x870f;  /* 0x100af6e34 */
    *(uint64_t *)(frame + 0x1c) = 0x8712;  /* 0x100af6e40 */
    /* 0x100af6e88: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xcbc) = 0x1;  /* 0x100af6ea0 */
    goto L_100af93b4;  /* dispatch[1] */  /* 0x100af6eb0 */
    id r_6eb8 = objc_msgSend(x24, a1);  /* 0x100af6eb8 */
    uint64_t t_6ec0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6eb8);  /* 0x100af6ec0 */
    *(uint64_t *)(frame + 0x9dc) = ((0x5a19133f / 0x37bff708) | 0x4cac2dbf * 0xdd284352 ^ 0xffecc355 > 0x9e5aaa76 ? 1 : 0);  /* 0x100af6f18 */
    *(uint64_t *)(frame + 0x9cc) = 0x1;  /* 0x100af6f58 */
    goto L_100af6f6c;  /* dispatch[1] */  /* 0x100af6f68 */
    *(uint64_t *)(frame + 0x9ac) = 0x0;  /* 0x100af6fb4 */
    goto L_100af6fc8;  /* dispatch[0] */  /* 0x100af6fc4 */
    /* 0x100af6fec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x99c) = 0x0;  /* 0x100af701c */
    goto L_100af7030;  /* dispatch[0] */  /* 0x100af702c */
    *(uint64_t *)(frame + 0x97c) = 0x1;  /* 0x100af7094 */
    *(uint64_t *)(frame + 0x96c) = 0x1;  /* 0x100af70f0 */
    goto L_100af7104;  /* dispatch[1] */  /* 0x100af7100 */
    uint64_t t_710c = sub_100a136f4(0x1018eb8c1, 0x81, URLSession, didReceiveChallenge, completionHandler, a5);  /* 0x100af710c */
    uint64_t t_7114 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_710c);  /* 0x100af7114 */
    uint64_t v8_7170 = (0xb538bb2c / 0x834c5906) | 0xd258b6c9 madd (0xb538bb2c / 0x834c5906) & 0xd258b6c9 + 0xab6bbf3b & 0x85608816 | (0xb538bb2c / 0x834c5906) | 0xd258b6c9 madd (0xb538bb2c / 0x834c5906) & 0xd258b6c9 + 0xab6bbf3b & ~ 0x85608816;  /* 0x100af7170 */
    *(uint64_t *)(frame + 0x95c) = (v8_7170 < 0x125eef3a ? 1 : 0);  /* 0x100af718c */
    *(uint64_t *)(frame + 0x94c) = ((0x3860c99f & ~ 0xf76b44d6) | (0xf76b44d6 & ~ 0x3860c99f) + 0xc59c664b ^ 0x5c49868 * 0x36787a90 > 0x1a4ee32d ? 1 : 0);  /* 0x100af71d8 */
    uint64_t v14_71e0 = dispatch_table_101d25c08[((0x3860c99f & ~ 0xf76b44d6) | (0xf76b44d6 & ~ 0x3860c99f) + 0xc59c664b ^ 0x5c49868 * 0x36787a90 > 0x1a4ee32d ? 1 : 0)];  /* 0x100af71e0 */
    goto *(v14_71e0);  /* unresolved indirect jump */  /* 0x100af71e8 */
    id r_71f8 = objc_msgSend(t_6ec0, x26);  /* 0x100af71f8 */
    *(uint64_t *)(frame + 0x92c) = r_71f8;  /* 0x100af71fc */
    goto *(dispatch_101d25c18[r_71f8]);  /* table 101d25c18, 64 entries; first: 0x100af7210, 0x100af72e4, 0x100af7364, 0x100af7364, 0x100af73a0, 0x100af7364 ... */  /* 0x100af720c */
    _objc_release(t_7114);  /* 0x100af7214 */
    _objc_release(t_6ec0);  /* 0x100af721c */
    _objc_release(x24);  /* 0x100af7224 */
    _objc_release(x22);  /* 0x100af722c */
    _objc_release(0x5ab180b4);  /* 0x100af7234 */
    uint64_t v10_728c = (0x293ff3952c0000 & ~ 0xb4ba24e0 - 0x527fe6b6c224e0) & ~ 0xf7d91263 * (0xf7d91263 & ~ (0x293ff3952c0000 & ~ 0xb4ba24e0 - 0x527fe6b6c224e0));  /* 0x100af728c */
    uint64_t v8_7298 = (0x293ff3952c0000 & ~ 0xb4ba24e0 - 0x527fe6b6c224e0) | 0xf7d91263 madd (0x293ff3952c0000 & ~ 0xb4ba24e0 - 0x527fe6b6c224e0) & 0xf7d91263;  /* 0x100af7298 */
    *(uint64_t *)(frame + 0x7cc) = ((v8_7298 | 0x5f110e74) & ~ (v8_7298 ^ 0x5f110e74) > 0xfc7aca0e ? 1 : 0);  /* 0x100af72c0 */
    *(uint64_t *)(frame + 0x7bc) = 0;  /* 0x100af72d0 */
    goto *(0x800898c300af877c);  /* unresolved indirect jump */  /* 0x100af72e0 */
    /* 0x100af7310: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x91c) = 0x1;  /* 0x100af7340 */
    *(uint64_t *)(frame + 0x90c) = 0x0;  /* 0x100af738c */
    goto L_100af73a0;  /* dispatch[0] */  /* 0x100af739c */
    uint64_t t_73a4 = sub_10098b578(didReceiveChallenge, 0x2, t_7114, didReceiveChallenge, completionHandler, a5);  /* 0x100af73a4 */
    uint64_t v8_73dc = (0xaaa468fe | ~ 0xd8daa575 + 0xd8daa575) + 0x1 + (0xaaa468fe | ~ 0xd8daa575 + 0xd8daa575) + 0x1 ^ 0xd355fc94 - (0xaaa468fe | ~ 0xd8daa575 + 0xd8daa575) + 0x1 & ~ 0xd355fc94;  /* 0x100af73dc */
    *(uint64_t *)(frame + 0x8fc) = ((v8_73dc & 0xfdce710d) ^ 0x7ccffdf8 > 0x1dda606b ? 1 : 0);  /* 0x100af7408 */
    if (((v8_73dc & 0xfdce710d) ^ 0x7ccffdf8 > 0x1dda606b ) goto L_100af957c;  /* 0x100af7418 */
    goto L_100af9574;  /* 0x100af7418 */
    *(uint64_t *)(frame + 0x0) = t_73a4;  /* 0x100af741c */
    *(uint64_t *)(frame + 0x4cc) = ((0x9395bf00 & ~ 0xffffdfff) | (0xffffdfff & ~ 0x9395bf00) == 0xca9be700 ? 1 : 0);  /* 0x100af7484 */
    uint64_t v14_74dc = (0x2a2aea85fcda63a5 & ~ 0xdbd515be) + 0xe5383b47 | ~ 0xe09897a6 | ~ (0x2a2aea85fcda63a5 & ~ 0xdbd515be) + 0xe5383b47 | 0xe09897a6;  /* 0x100af74dc */
    *(uint64_t *)(frame + 0x4bc) = (v14_74dc < 0x304eb909 ? 1 : 0);  /* 0x100af74e8 */
    if ((v14_74dc < 0x304eb909 ) goto L_100af7498;  /* 0x100af74f8 */
    goto L_100af76a0;  /* 0x100af74f8 */
    *(uint64_t *)(frame + 0x0) = t_73a4;  /* 0x100af74fc */
    *(uint64_t *)(frame + 0x50c) = ((0xc492139 | ~ 0x8fe2047e) & ~ (0x8fe2047e & ~ 0x6336da06) & 0x2e7be13f + 0x1fba6c98 > 0xaf8b234d ? 1 : 0);  /* 0x100af7564 */
    /* 0x100af75b0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4fc) = ((0x90d4f5e0 & ~ 0x52665ed5 - 0x90d4f5e0 + 0xc2b2ab35) >> 0x3c != 0xa37398cf ? 1 : 0);  /* 0x100af75c0 */
    if (((0x90d4f5e0 & ~ 0x52665ed5 - 0x90d4f5e0 + 0xc2b2ab35) >> 0x3c != 0xa37398cf ) goto L_100af75d4;  /* 0x100af75d0 */
    goto L_100af7588;  /* 0x100af75d0 */
    goto L_100af76a8;  /* 0x100af75d4 */
L_100af75d8:;
    *(uint64_t *)(frame + 0x0) = t_73a4;  /* 0x100af75d8 */
    *(uint64_t *)(frame + 0xc) = 0x53d55e9a;  /* 0x100af75ec */
    *(uint64_t *)(frame + 0x48c) = 0;  /* 0x100af75f8 */
    goto *(0x800898c300af95f0);  /* unresolved indirect jump */  /* 0x100af7608 */
    uint64_t v10_766c = (0xe7d46080 / 0xbfaaaaf3) | 0x9b7ad5ce madd (0xe7d46080 / 0xbfaaaaf3) & 0x9b7ad5ce | 0x5d4842a3 | ~ 0xe5fa1281 * (0xe7d46080 / 0xbfaaaaf3) | 0x9b7ad5ce madd (0xe7d46080 / 0xbfaaaaf3) & 0x9b7ad5ce | 0x5d4842a3 & ~ 0xe5fa1281;  /* 0x100af766c */
    uint64_t v8_7678 = (0xe7d46080 / 0xbfaaaaf3) | 0x9b7ad5ce madd (0xe7d46080 / 0xbfaaaaf3) & 0x9b7ad5ce | 0x5d4842a3 | 0xe5fa1281 madd (0xe7d46080 / 0xbfaaaaf3) | 0x9b7ad5ce madd (0xe7d46080 / 0xbfaaaaf3) & 0x9b7ad5ce | 0x5d4842a3 & 0xe5fa1281;  /* 0x100af7678 */
    *(uint64_t *)(frame + 0x89c) = (v8_7678 != 0xe7d6664c ? 1 : 0);  /* 0x100af768c */
    if ((v8_7678 != 0xe7d6664c ) goto L_100af94f4;  /* 0x100af769c */
    goto L_100af94dc;  /* 0x100af769c */
    _objc_release(0x2ce4a33f);  /* 0x100af76a4 */
L_100af76a8:;
    uint64_t v8_76ec = (0x85f48d65 & ~ (0x90855e1b | ~ (0x7a9f751e96063050 | ~ 0xd59203cf))) | (0x90855e1b | ~ (0x7a9f751e96063050 | ~ 0xd59203cf)) & ~ 0x85f48d65;  /* 0x100af76ec */
    *(uint64_t *)(frame + 0x41c) = ((v8_76ec ^ 0x4a9880c5) | ~ (0x90855e1b | ~ (0x7a9f751e96063050 | ~ 0xd59203cf)) | ~ 0xcf6d0fba == 0x56238a0d ? 1 : 0);  /* 0x100af771c */
    uint64_t v8_7724 = dispatch_table_101d25f28[((v8_76ec ^ 0x4a9880c5) | ~ (0x90855e1b | ~ (0x7a9f751e96063050 | ~ 0xd59203cf)) | ~ 0xcf6d0fba == 0x56238a0d ? 1 : 0)];  /* 0x100af7724 */
    goto *(v8_7724);  /* unresolved indirect jump */  /* 0x100af772c */
    _objc_release(0x0);  /* 0x100af7734 */
    _objc_release(0x0);  /* 0x100af773c */
    *(uint64_t *)(frame + 0x40c) = 0;  /* 0x100af7740 */
    goto *(0x800898c300af7754);  /* unresolved indirect jump */  /* 0x100af7750 */
    *(uint64_t *)(frame + 0x3ec) = 0x0;  /* 0x100af778c */
    goto L_100af81e0;  /* dispatch[0] */  /* 0x100af779c */
    *(uint64_t *)(frame + 0x75c) = 0xe18982b7;  /* 0x100af77a0 */
    goto *(dispatch_101d25d58[0xe18982b7]);  /* table 101d25d58, 64 entries; first: 0x100af7990, 0x100af77b8, 0x100af7844, 0x100af784c, 0x100af78bc, 0x100af784c ... */  /* 0x100af77b4 */
    *(uint64_t *)(frame + 0x74c) = 0x1;  /* 0x100af7830 */
    goto L_100af784c;  /* dispatch[1] */  /* 0x100af7840 */
    _objc_release(0x0);  /* 0x100af7848 */
    _objc_release(0x0);  /* 0x100af78a4 */
    *(uint64_t *)(frame + 0x73c) = ((0x32dd3489f8351484 & ~ 0xb1bbdcc8) == 0x8d9f53b7 ? 1 : 0);  /* 0x100af78a8 */
    if (((0x32dd3489f8351484 & ~ 0xb1bbdcc8) == 0x8d9f53b7 ) goto L_100af784c;  /* 0x100af78b8 */
    goto L_100af78bc;  /* 0x100af78b8 */
    *(uint64_t *)(frame + 0x71c) = 0x1;  /* 0x100af7928 */
    /* 0x100af7958: umull x14, w14, w12 */
    uint64_t v14_7968 = (0xb02d625e & ~ 0x4a8b9b3b) - (0x4a8b9b3b & ~ 0xb02d625e) >> 0x3e + (0xb02d625e & ~ 0x4a8b9b3b) - (0x4a8b9b3b & ~ 0xb02d625e) >> 0x3e ^ 0xf8b06cf2;  /* 0x100af7968 */
    uint64_t v14_7978 = ((v14_7968 - (0xb02d625e & ~ 0x4a8b9b3b) - (0x4a8b9b3b & ~ 0xb02d625e) >> 0x3e & ~ 0xf8b06cf2) - 0xc295fcaf < 0x44c73006 ? 1 : 0);  /* 0x100af7978 */
    *(uint64_t *)(frame + 0x70c) = v14_7978;  /* 0x100af797c */
    goto *(dispatch_101d25d98[v14_7978]);  /* table 101d25d98, 64 entries; first: 0x100af7944, 0x100af7990, 0x100af9330, 0x100af9338, 0x100af9330, 0x100af7af8 ... */  /* 0x100af798c */
    *(uint64_t *)(frame + 0x6ec) = 0x1;  /* 0x100af79dc */
    goto L_100af9338;  /* dispatch[1] */  /* 0x100af79ec */
    /* 0x100af7a24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa1c) = ((0x9fdbd521 & ~ 0x3718c8f - 0x9fdbd521 + 0x9caa59ae) | 0xd72bef17 >> 0x3d < 0x8425c45b ? 1 : 0);  /* 0x100af7a3c */
    uint64_t v8_7a44 = dispatch_table_101d25b68[((0x9fdbd521 & ~ 0x3718c8f - 0x9fdbd521 + 0x9caa59ae) | 0xd72bef17 >> 0x3d < 0x8425c45b ? 1 : 0)];  /* 0x100af7a44 */
    goto *(v8_7a44);  /* unresolved indirect jump */  /* 0x100af7a4c */
    *(uint64_t *)(frame + 0x9fc) = 0;  /* 0x100af7a70 */
    uint64_t v16_7ab0 = (0x7301c6b2 & ~ 0x29cefeb2) | (0x29cefeb2 & ~ 0x7301c6b2) ^ (0x7301c6b2 & ~ 0x97f3bc21) | (0x97f3bc21 & ~ 0x7301c6b2) & ~ 0x74c4a7f9;  /* 0x100af7ab0 */
    uint64_t v17_7ab4 = (0x7301c6b2 & ~ 0x29cefeb2) | (0x29cefeb2 & ~ 0x7301c6b2) ^ (0x7301c6b2 & ~ 0x97f3bc21) | (0x97f3bc21 & ~ 0x7301c6b2) | ~ 0x74c4a7f9;  /* 0x100af7ab4 */
    uint64_t v17_7ac0 = (0x7301c6b2 & ~ 0x29cefeb2) | (0x29cefeb2 & ~ 0x7301c6b2) ^ (0x7301c6b2 & ~ 0x97f3bc21) | (0x97f3bc21 & ~ 0x7301c6b2) & 0x74c4a7f9;  /* 0x100af7ac0 */
    uint64_t v15_7ac4 = (0x7301c6b2 & ~ 0x29cefeb2) | (0x29cefeb2 & ~ 0x7301c6b2) ^ (0x7301c6b2 & ~ 0x97f3bc21) | (0x97f3bc21 & ~ 0x7301c6b2) | 0x74c4a7f9;  /* 0x100af7ac4 */
    uint64_t v15_7ae0 = ((v15_7ac4 madd v17_7ac0) ^ 0xfaa8be50 & 0xf710390d + (v15_7ac4 madd v17_7ac0) ^ 0xfaa8be50 | 0xf710390d > 0x4804f902 ? 1 : 0);  /* 0x100af7ae0 */
    *(uint64_t *)(frame + 0x9ec) = v15_7ae0;  /* 0x100af7ae4 */
    goto *(dispatch_101d25b88[v15_7ae0]);  /* table 101d25b88, 64 entries; first: 0x100af7a8c, 0x100af6eb4, 0x100af6f34, 0x100af6f34, 0x100af6f34, 0x100af6f6c ... */  /* 0x100af7af4 */
    /* 0x100af7b38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x6bc) = ((0xc1ba38ee & ~ 0x32b5640b) | (0x32b5640b & ~ 0xc1ba38ee) + 0xc83372ee >> 0x3d == 0x3694d9e7 ? 1 : 0);  /* 0x100af7b50 */
    uint64_t v8_7b58 = dispatch_table_101d25dc8[((0xc1ba38ee & ~ 0x32b5640b) | (0x32b5640b & ~ 0xc1ba38ee) + 0xc83372ee >> 0x3d == 0x3694d9e7 ? 1 : 0)];  /* 0x100af7b58 */
    goto *(v8_7b58);  /* unresolved indirect jump */  /* 0x100af7b60 */
    _objc_release(0xe18982b7);  /* 0x100af7b68 */
    _objc_release(0xe18982b7);  /* 0x100af7bb8 */
    *(uint64_t *)(frame + 0x6ac) = 0x0;  /* 0x100af7bbc */
    goto L_100af7bd0;  /* dispatch[0] */  /* 0x100af7bcc */
    /* 0x100af7c08: eon w9, w9, w11 */
    uint64_t v9_7c28 = (0xc0503080 & ~ 0x77729348) & ~ 0x691c8b97 << 0x1 - (0xc0503080 & ~ 0x77729348) & 0xeb09fa34 + (0xc0503080 & ~ 0x77729348) & ~ 0x691c8b97 << 0x1 - (0xc0503080 & ~ 0x77729348) | 0xeb09fa34;  /* 0x100af7c28 */
    *(uint64_t *)(frame + 0x68c) = (v9_7c28 < 0x54c0d72 ? 1 : 0);  /* 0x100af7c3c */
    *(uint64_t *)(frame + 0x67c) = ((0xfe2f7bfd & ~ 0xa40d40bd) > 0x185e654e ? 1 : 0);  /* 0x100af7c88 */
    if (((0xfe2f7bfd & ~ 0xa40d40bd) > 0x185e654e ) goto L_100af7c9c;  /* 0x100af7c98 */
    goto L_100af7c60;  /* 0x100af7c98 */
    return 0;  /* 0x100af7cb8 */
    uint64_t v9_7d10 = (0xdbfe66ff & ~ 0xdbb064bb) + 0xba832b57 - (0xdbfe66ff & ~ 0xdbb064bb) & 0xba832b57 | 0x805acc04 & ~ (0xdbfe66ff & ~ 0xdbb064bb) + 0xba832b57 - (0xdbfe66ff & ~ 0xdbb064bb) & 0xba832b57 ^ 0x805acc04;  /* 0x100af7d10 */
    *(uint64_t *)(frame + 0x182c) = ((v9_7d10 & 0x14bf214d) != 0x6a384488 ? 1 : 0);  /* 0x100af7d30 */
    if (((v9_7d10 & 0x14bf214d) != 0x6a384488 ) goto L_100af7d44;  /* 0x100af7d40 */
    goto L_100af7d44;  /* 0x100af7d40 */
    *(uint64_t *)(frame + 0x181c) = 0x0;  /* 0x100af7d98 */
    goto L_100af7d44;  /* dispatch[0] */  /* 0x100af7da8 */
    uint64_t v11_7e04 = (0x3b094c5f / 0x805eede6) + 0x918cda9a + 0xe2dec6f8 - (0x3b094c5f / 0x805eede6) + 0x918cda9a & 0xe2dec6f8 + (0x3b094c5f / 0x805eede6) + 0x918cda9a + 0xe2dec6f8 - (0x3b094c5f / 0x805eede6) + 0x918cda9a & 0xe2dec6f8 ^ 0xf85ba1df;  /* 0x100af7e04 */
    uint64_t v11_7e08 = v11_7e04 - (0x3b094c5f / 0x805eede6) + 0x918cda9a + 0xe2dec6f8 - (0x3b094c5f / 0x805eede6) + 0x918cda9a & 0xe2dec6f8 & ~ 0xf85ba1df;  /* 0x100af7e08 */
    *(uint64_t *)(frame + 0x17fc) = (v11_7e08 > 0x7414e97b ? 1 : 0);  /* 0x100af7e20 */
    uint64_t v14_7e64 = (0xa1d295fa & ~ 0x8055a628) & 0xacb53ed1 ^ 0x555beeb + (0xa1d295fa & ~ 0x8055a628) & 0xacb53ed1 & 0x555beeb | 0x7c43da67 & ~ (0xa1d295fa & ~ 0x8055a628) & 0xacb53ed1 ^ 0x555beeb + (0xa1d295fa & ~ 0x8055a628) & 0xacb53ed1 & 0x555beeb ^ 0x7c43da67;  /* 0x100af7e64 */
    *(uint64_t *)(frame + 0x17ec) = (v14_7e64 != 0x8f4c0cb2 ? 1 : 0);  /* 0x100af7e70 */
    if ((v14_7e64 != 0x8f4c0cb2 ) goto L_100af7e84;  /* 0x100af7e80 */
    goto L_100af7e3c;  /* 0x100af7e80 */
    id r_7e8c = objc_msgSend(0x0, 0xd778e43a);  /* 0x100af7e8c */
    *(uint64_t *)(frame + 0x17dc) = 0x0;  /* 0x100af7ee0 */
    /* 0x100af7f20: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x17cc) = ((0x115520448 | ~ 0x3e2f1585) | ~ (0x3e2f1585 | ~ 0x115520448) >> 0x3d | 0x4f545aac < 0x6e5ca282 ? 1 : 0);  /* 0x100af7f34 */
    uint64_t v14_7f3c = dispatch_table_101d25ad8[((0x115520448 | ~ 0x3e2f1585) | ~ (0x3e2f1585 | ~ 0x115520448) >> 0x3d | 0x4f545aac < 0x6e5ca282 ? 1 : 0)];  /* 0x100af7f3c */
    goto *(v14_7f3c);  /* unresolved indirect jump */  /* 0x100af7f44 */
    *(uint64_t *)(frame + 0x17bc) = r_7e8c;  /* 0x100af7f48 */
    goto *(dispatch_101d25ae8[r_7e8c]);  /* table 101d25ae8, 64 entries; first: 0x100af7f5c, 0x100af7fd0, 0x100af96e0, 0x100af96d8, 0x100af96d8, 0x100af877c ... */  /* 0x100af7f58 */
    _objc_release(0x0);  /* 0x100af7f60 */
    /* 0x100af7f80: umull x8, w8, w9 */
    /* 0x100af7f9c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x179c) = (0x5b62dfe5 < (0x95af4b80 / 0x15d9ad27) >> 0x3c ^ 0xacd11093 - 0x0 + 0x0 ? 1 : 0);  /* 0x100af7fbc */
    if ((0x5b62dfe5 < (0x95af4b80 / 0x15d9ad27) >> 0x3c ^ 0xacd11093 - 0x0 + 0x0 ) goto L_100af96d8;  /* 0x100af7fcc */
    goto L_100af96e0;  /* 0x100af7fcc */
    *(uint64_t *)(frame + 0x175c) = 0x0;  /* 0x100af8018 */
    *(uint64_t *)(frame + 0x174c) = ((0x64aaec86 & ~ 0x34f511ca - 0x64aaec86 + 0x70c91395) & 0xa6be727 == 0xe854345d ? 1 : 0);  /* 0x100af8064 */
    if (((0x64aaec86 & ~ 0x34f511ca - 0x64aaec86 + 0x70c91395) & 0xa6be727 == 0xe854345d ) goto L_100af803c;  /* 0x100af8074 */
    goto L_100af8078;  /* 0x100af8074 */
    id r_8080 = objc_msgSend(*(uint64_t *)(frame + 0xcf0), 0xe18982b7);  /* 0x100af8080 */
    uint64_t t_8088 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8080);  /* 0x100af8088 */
    *(uint64_t *)(frame + 0x173c) = 0x0;  /* 0x100af80c8 */
    /* 0x100af80fc: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x172c) = 0x1;  /* 0x100af8110 */
    goto L_100af8124;  /* dispatch[1] */  /* 0x100af8120 */
    /* 0x100af815c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x170c) = ((0xa517988b & ~ 0xf177b8d2) | 0xbf763707 + 0x14cd0e6b >> 0x39 == 0xd4b6fe9f ? 1 : 0);  /* 0x100af8174 */
    if (((0xa517988b & ~ 0xf177b8d2) | 0xbf763707 + 0x14cd0e6b >> 0x39 == 0xd4b6fe9f ) goto L_100af79f0;  /* 0x100af8184 */
    goto L_100af79f0;  /* 0x100af8184 */
    *(uint64_t *)(frame + 0xce0) = t_8088;  /* 0x100af8188 */
    *(uint64_t *)(frame + 0x10cc) = 0x0;  /* 0x100af81c4 */
    goto L_100af81e0;  /* dispatch[0] */  /* 0x100af81d4 */
    _objc_release(0x0);  /* 0x100af81dc */
    /* 0x100af8214: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100af8230 */
    *(uint64_t *)(frame + 0x10bc) = ((0xe18982b7 & ~ 0x3d24cdfc36667444) | (0x3d24cdfc36667444 & ~ 0xe18982b7) * 0x13b564f8 >> 0x3a > 0x66278ab2 ? 1 : 0);  /* 0x100af8234 */
    uint64_t v8_823c = dispatch_table_101d25f58[((0xe18982b7 & ~ 0x3d24cdfc36667444) | (0x3d24cdfc36667444 & ~ 0xe18982b7) * 0x13b564f8 >> 0x3a > 0x66278ab2 ? 1 : 0)];  /* 0x100af823c */
    goto *(v8_823c);  /* unresolved indirect jump */  /* 0x100af8244 */
    _objc_release(0x0);  /* 0x100af824c */
    uint64_t v9_8278 = ((0xe18982b7 & ~ 0x3d24cdfc36667444) | (0x3d24cdfc36667444 & ~ 0xe18982b7) * 0x13b564f8 >> 0x3a > 0x66278ab2 ? 1 : 0) | 0xe7c943e3;  /* 0x100af8278 */
    _objc_release(0x0);  /* 0x100af8294 */
    *(uint64_t *)(frame + 0x108c) = ((0x5c8f35e0 / 0x9c4a54e3) * 0xa7ba097b | v9_8278 < 0xde55c3a7 ? 1 : 0);  /* 0x100af8298 */
    if (((0x5c8f35e0 / 0x9c4a54e3) * 0xa7ba097b | v9_8278 < 0xde55c3a7 ) goto L_100af8250;  /* 0x100af82a8 */
    goto L_100af920c;  /* 0x100af82a8 */
    *(uint64_t *)(frame + 0xce0) = 0;  /* 0x100af82ac */
    /* 0x100af82dc: eon w10, w10, w11 */
    uint64_t v11_82f4 = (0xdd1b66cb | ~ 0x5a4faaeb) & ~ (0xdd1b66cb | ~ 0x5a4faaeb) & ~ 0x10d0f4c * (0x10d0f4c & ~ (0xdd1b66cb | ~ 0x5a4faaeb) & ~ (0xdd1b66cb | ~ 0x5a4faaeb));  /* 0x100af82f4 */
    uint64_t v9_8300 = (0xdd1b66cb | ~ 0x5a4faaeb) & ~ (0xdd1b66cb | ~ 0x5a4faaeb) | 0x10d0f4c madd (0xdd1b66cb | ~ 0x5a4faaeb) & ~ (0xdd1b66cb | ~ 0x5a4faaeb) & 0x10d0f4c;  /* 0x100af8300 */
    *(uint64_t *)(frame + 0x128c) = ((v9_8300 | 0xbf899dba) & ~ (v9_8300 ^ 0xbf899dba) > 0x230f28ad ? 1 : 0);  /* 0x100af8328 */
    *(uint64_t *)(frame + 0x127c) = 0x0;  /* 0x100af8374 */
    goto L_100af920c;  /* dispatch[0] */  /* 0x100af8384 */
    *(uint64_t *)(frame + 0xc3c) = 0x1;  /* 0x100af83e0 */
    goto L_100af83f4;  /* dispatch[1] */  /* 0x100af83f0 */
    uint64_t v10_8424 = (0x4c269d1b & ~ 0xf9890e75) | (0xf9890e75 & ~ 0x4c269d1b) madd 0x2a88edc1 + (0x8c8070f1 | ~ (0x4c269d1b & ~ 0xf9890e75) | (0xf9890e75 & ~ 0x4c269d1b) madd 0x2a88edc1);  /* 0x100af8424 */
    *(uint64_t *)(frame + 0x190c) = (v10_8424 != 0xc87c1223 ? 1 : 0);  /* 0x100af8438 */
    if ((v10_8424 != 0xc87c1223 ) goto L_100af844c;  /* 0x100af8448 */
    goto L_100af83f4;  /* 0x100af8448 */
    /* 0x100af846c: eon w9, w9, w10 */
    uint64_t v9_84a0 = (0x2243b961 & ~ (0xfb8434ff & ~ (0x7f4a91b0 & ~ 0x1b7e2dae)) | ~ (0x7f4a91b0 & ~ 0x1b7e2dae) | ~ 0xfb8434ff) | (0xfb8434ff & ~ (0x7f4a91b0 & ~ 0x1b7e2dae)) | ~ (0x7f4a91b0 & ~ 0x1b7e2dae) | ~ 0xfb8434ff & ~ 0x2243b961;  /* 0x100af84a0 */
    *(uint64_t *)(frame + 0x18ec) = ((v9_84a0 ^ 0x69402c41) < 0xf32f6ac2 ? 1 : 0);  /* 0x100af84c0 */
    uint64_t v14_8508 = ((0x456988cc & ~ 0xb019f14) + 0xc514fab8 - (0xc514fab8 & (0x456988cc & ~ 0xb019f14)) madd 0xb4d4f560 < 0xb0400e4 ? 1 : 0);  /* 0x100af8508 */
    *(uint64_t *)(frame + 0x18dc) = v14_8508;  /* 0x100af850c */
    goto *(dispatch_101d25a18[v14_8508]);  /* table 101d25a18, 64 entries; first: 0x100af8520, 0x100af84e4, 0x100af922c, 0x100af9224, 0x100af8e94, 0x100af9224 ... */  /* 0x100af851c */
    id r_8524 = [0x0 serverTrust:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd80))];  /* 0x100af8524 */
    *(uint64_t *)(frame + 0x18cc) = ((0x75c6a46c & ~ 0x6218ec5a) | (0x6218ec5a & ~ 0x75c6a46c) ^ 0x43d73596 > 0xb24e432f ? 1 : 0);  /* 0x100af857c */
    if (((0x75c6a46c & ~ 0x6218ec5a) | (0x6218ec5a & ~ 0x75c6a46c) ^ 0x43d73596 > 0xb24e432f ) goto L_100af9224;  /* 0x100af858c */
    goto L_100af922c;  /* 0x100af858c */
    *(uint64_t *)(frame + 0xce0) = r_8524;  /* 0x100af8590 */
    *(uint64_t *)(frame + 0x12fc) = 0x1;  /* 0x100af8604 */
    goto L_100af8618;  /* dispatch[1] */  /* 0x100af8614 */
    _objc_release(0x0);  /* 0x100af861c */
    _objc_release(0x0);  /* 0x100af8668 */
    *(uint64_t *)(frame + 0x12ec) = ((0x1de36f99f924886d | ~ 0xe7637dfb) < 0xc196a306 ? 1 : 0);  /* 0x100af866c */
    if (((0x1de36f99f924886d | ~ 0xe7637dfb) < 0xc196a306 ) goto L_100af8680;  /* 0x100af867c */
    goto L_100af8620;  /* 0x100af867c */
    uint64_t v10_86ec = ((0x7317278b | ~ 0x614495ee) ^ 0x56f96cb3 | 0xc496f603 madd (0x7317278b | ~ 0x614495ee) ^ 0x56f96cb3 & 0xc496f603 < 0x9c7b291e ? 1 : 0);  /* 0x100af86ec */
    *(uint64_t *)(frame + 0x12cc) = v10_86ec;  /* 0x100af86f0 */
    *(uint64_t *)(frame + 0x12bc) = 0x0;  /* 0x100af8748 */
    goto L_100af870c;  /* dispatch[0] */  /* 0x100af8758 */
    *(uint64_t *)(frame + 0x109c) = 0x1;  /* 0x100af8768 */
    goto *(0x800898c300af8250);  /* unresolved indirect jump */  /* 0x100af8778 */
    *(uint64_t *)(frame + 0x147c) = ((0xc93bfbbaaa1ebf00 | ~ 0x3cf2b86a) & (0x3cf2b86a | ~ 0xc93bfbbaaa1ebf00) != 0xaede35c5 ? 1 : 0);  /* 0x100af87e8 */
    uint64_t v9_87f0 = dispatch_table_101d25d18[((0xc93bfbbaaa1ebf00 | ~ 0x3cf2b86a) & (0x3cf2b86a | ~ 0xc93bfbbaaa1ebf00) != 0xaede35c5 ? 1 : 0)];  /* 0x100af87f0 */
    goto *(v9_87f0);  /* unresolved indirect jump */  /* 0x100af87f8 */
    *(uint64_t *)(frame + 0x146c) = ((0x43649be0 / 0x9c384733) & ~ (0x5e16fd38 ^ (0x43649be0 / 0x9c384733)) + 0xa05a0e54 & 0xc1ad40b4 != 0x83d9bfe6 ? 1 : 0);  /* 0x100af8848 */
    uint64_t v11_8850 = dispatch_table_101d25d28[((0x43649be0 / 0x9c384733) & ~ (0x5e16fd38 ^ (0x43649be0 / 0x9c384733)) + 0xa05a0e54 & 0xc1ad40b4 != 0x83d9bfe6 ? 1 : 0)];  /* 0x100af8850 */
    goto *(v11_8850);  /* unresolved indirect jump */  /* 0x100af8858 */
    /* indirect call through *(uint64_t *)(0xe0b324db + 0x10) */  /* 0x100af8864 */
    /* 0x100af8890: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x145c) = ((0x2880a062 & ~ 0x30) | 0xc51b4210 < 0x5188b9d3 ? 1 : 0);  /* 0x100af88c0 */
    /* 0x100af88fc: umull x15, w14, w11 */
    uint64_t v14_8908 = (0x9f332ee6 & ~ 0xbf17fddd) >> 0x20 + (0xbf17fddd & ~ 0x9f332ee6) - (0x9f332ee6 & ~ 0xbf17fddd) - (0x9f332ee6 & ~ 0xbf17fddd) >> 0x20;  /* 0x100af8908 */
    *(uint64_t *)(frame + 0x144c) = ((0xeb6ee971 ^ v14_8908) < 0xf7e3c195 ? 1 : 0);  /* 0x100af8918 */
    if (((0xeb6ee971 ^ v14_8908) < 0xf7e3c195 ) goto L_100af77a0;  /* 0x100af8928 */
    goto L_100af88e4;  /* 0x100af8928 */
    *(uint64_t *)(frame + 0xce0) = 0xe0b324db;  /* 0x100af892c */
    *(uint64_t *)(frame + 0x105c) = 0xe18982b7;  /* 0x100af8930 */
    goto *(dispatch_101d25f88[0xe18982b7]);  /* table 101d25f88, 64 entries; first: 0x100af920c, 0x100af8944, 0x100af89b4, 0x100af89bc, 0x100af89bc, 0x100af8a20 ... */  /* 0x100af8940 */
    *(uint64_t *)(frame + 0x104c) = 0x1;  /* 0x100af89a0 */
    goto L_100af89bc;  /* dispatch[1] */  /* 0x100af89b0 */
    _objc_release(((0x1de36f99f924886d | ~ 0xe7637dfb) < 0xc196a306 ? 1 : 0));  /* 0x100af89b8 */
    _objc_release(((0x1de36f99f924886d | ~ 0xe7637dfb) < 0xc196a306 ? 1 : 0));  /* 0x100af8a08 */
    *(uint64_t *)(frame + 0x103c) = 0x1;  /* 0x100af8a0c */
    goto L_100af8a20;  /* dispatch[1] */  /* 0x100af8a1c */
    *(uint64_t *)(frame + 0x101c) = 0x1;  /* 0x100af8a68 */
    *(uint64_t *)(frame + 0x100c) = 0x0;  /* 0x100af8aa8 */
    goto L_100af920c;  /* dispatch[0] */  /* 0x100af8ab8 */
    *(uint64_t *)(frame + 0x15ac) = 0x0;  /* 0x100af8b20 */
    goto L_100af9678;  /* dispatch[0] */  /* 0x100af8b30 */
    uint64_t v10_8b70 = (0xcfff7eef & ~ 0x101d25c68) - (0x101d25c68 & ~ 0xcfff7eef) + 0x9fffbf84 + dispatch_table_101d25c68[0x0] - (0xcfff7eef & ~ 0x101d25c68) - (0x101d25c68 & ~ 0xcfff7eef) + 0x9fffbf84 & dispatch_table_101d25c68[0x0];  /* 0x100af8b70 */
    *(uint64_t *)(frame + 0x152c) = (v10_8b70 < 0x3d55a9a4 ? 1 : 0);  /* 0x100af8b84 */
    if ((v10_8b70 < 0x3d55a9a4 ) goto L_100af8b34;  /* 0x100af8b94 */
    goto L_100af8b98;  /* 0x100af8b94 */
    id r_8ba4 = [0 credentialForTrust:0x29a33e0b];  /* 0x100af8ba4 */
    uint64_t t_8bac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8ba4);  /* 0x100af8bac */
    *(uint64_t *)(frame + 0x150c) = ((0xc7f897d1 / 0x4be50d6) madd 0xdfc51230 - 0x1892b2ba != 0xc24ec625 ? 1 : 0);  /* 0x100af8c08 */
    /* 0x100af8c3c: umull x14, w14, w11 */
    /* 0x100af8c54: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x14fc) = ((0x0 & ~ 0x17e4fbbf) << 0x1 - 0x17e4fbbf >> 0x39 < 0x465cfd80 ? 1 : 0);  /* 0x100af8c64 */
    if (((0x0 & ~ 0x17e4fbbf) << 0x1 - 0x17e4fbbf >> 0x39 < 0x465cfd80 ) goto L_100af877c;  /* 0x100af8c74 */
    goto L_100af8c2c;  /* 0x100af8c74 */
    /* 0x100af8cbc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x187c) = ((0x17e4fbbf & ~ 0x38a9109e538e5e46 - 0x17e4fbbf + 0x38a9109f4630c5f9) >> 0x3b == 0xb3fd2dc2 ? 1 : 0);  /* 0x100af8cd4 */
    uint64_t v10_8cdc = dispatch_table_101d25a58[((0x17e4fbbf & ~ 0x38a9109e538e5e46 - 0x17e4fbbf + 0x38a9109f4630c5f9) >> 0x3b == 0xb3fd2dc2 ? 1 : 0)];  /* 0x100af8cdc */
    goto *(v10_8cdc);  /* unresolved indirect jump */  /* 0x100af8ce4 */
    id r_8cf4 = [0x53afb48f authenticationMethod:0x29a33e0b];  /* 0x100af8cf4 */
    uint64_t t_8cfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8cf4);  /* 0x100af8cfc */
    *(uint64_t *)(frame + 0x185c) = 0;  /* 0x100af8d0c */
    goto *(0x800898c300af8d20);  /* unresolved indirect jump */  /* 0x100af8d1c */
    /* 0x100af8d44: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x184c) = 0x0;  /* 0x100af8d84 */
    goto L_100af8d20;  /* dispatch[0] */  /* 0x100af8d94 */
    *(uint64_t *)(frame + 0xce0) = t_8cfc;  /* 0x100af8d98 */
    *(uint64_t *)(frame + 0x124c) = ((0xfffb5fbf | ~ 0x82f44112) & ~ (0xfffb5fbf & ~ 0x82f44112) + 0xdbecd2ad > 0x9527ad4b ? 1 : 0);  /* 0x100af8e20 */
    uint64_t v16_8e54 = (0xfedeea98 & ~ 0x8413135c) | (0x8413135c & ~ 0xfedeea98) & ~ 0x38024157 * (0x38024157 & ~ (0xfedeea98 & ~ 0x8413135c) | (0x8413135c & ~ 0xfedeea98));  /* 0x100af8e54 */
    uint64_t v15_8e60 = (0xfedeea98 & ~ 0x8413135c) | (0x8413135c & ~ 0xfedeea98) | 0x38024157 madd (0xfedeea98 & ~ 0x8413135c) | (0x8413135c & ~ 0xfedeea98) & 0x38024157;  /* 0x100af8e60 */
    *(uint64_t *)(frame + 0x123c) = ((v15_8e60 + 0xd86c0736) - (v15_8e60 & 0xd86c0736) - 0x60e77d13 + 0xef5c78fc > 0x43a0c6f0 ? 1 : 0);  /* 0x100af8e80 */
    uint64_t v15_8e88 = dispatch_table_101d25e98[((v15_8e60 + 0xd86c0736) - (v15_8e60 & 0xd86c0736) - 0x60e77d13 + 0xef5c78fc > 0x43a0c6f0 ? 1 : 0)];  /* 0x100af8e88 */
    goto *(v15_8e88);  /* unresolved indirect jump */  /* 0x100af8e90 */
    id r_8e9c = objc_msgSend(*(uint64_t *)(frame + 0xcf0), 0x1);  /* 0x100af8e9c */
    uint64_t t_8ea4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8e9c);  /* 0x100af8ea4 */
    *(uint64_t *)(frame + 0x188c) = 0x1;  /* 0x100af8ef8 */
    goto L_100af8c78;  /* dispatch[1] */  /* 0x100af8f08 */
    uint64_t v12_8f7c = (0xef5e83b8 / 0x4e62fd27) + 0x802aa25c | 0x29bcea67 madd (0xef5e83b8 / 0x4e62fd27) + 0x802aa25c & 0x29bcea67 + 0x508e4d91;  /* 0x100af8f7c */
    *(uint64_t *)(frame + 0xc8c) = (v12_8f7c < 0x2782016b ? 1 : 0);  /* 0x100af8f90 */
    if ((v12_8f7c < 0x2782016b ) goto L_100af8fa4;  /* 0x100af8fa0 */
    goto L_100af8fa4;  /* 0x100af8fa0 */
    *(uint64_t *)(frame + 0xc7c) = ((0x8762ad3c | ~ (0xa86f2fae | ~ 0x70d2afe1)) madd (0x8762ad3c & ~ (0xa86f2fae | ~ 0x70d2afe1)) == 0x5c973e7a ? 1 : 0);  /* 0x100af8ffc */
    uint64_t v12_9004 = dispatch_table_101d259b8[((0x8762ad3c | ~ (0xa86f2fae | ~ 0x70d2afe1)) madd (0x8762ad3c & ~ (0xa86f2fae | ~ 0x70d2afe1)) == 0x5c973e7a ? 1 : 0)];  /* 0x100af9004 */
    goto *(v12_9004);  /* unresolved indirect jump */  /* 0x100af900c */
    id r_9020 = objc_msgSend(*(uint64_t *)(frame + 0xcf0), 0x1);  /* 0x100af9020 */
    uint64_t t_9028 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9020);  /* 0x100af9028 */
    uint64_t v9_9080 = (0xe42f49ea / 0x5140c126) + 0x5f5da198 | 0xc16efeed madd (0xe42f49ea / 0x5140c126) + 0x5f5da198 & 0xc16efeed - 0x8e8fe80a;  /* 0x100af9080 */
    *(uint64_t *)(frame + 0xc6c) = (v9_9080 > 0x2297182c ? 1 : 0);  /* 0x100af9098 */
    *(uint64_t *)(frame + 0xc5c) = ((0x50c655c0 & ~ 0x1d2031de) - (0x1d2031de & ~ 0x50c655c0) | 0x529d7e9f != 0xd653591c ? 1 : 0);  /* 0x100af90e0 */
    if (((0x50c655c0 & ~ 0x1d2031de) - (0x1d2031de & ~ 0x50c655c0) | 0x529d7e9f != 0xd653591c ) goto L_100af8388;  /* 0x100af90f0 */
    goto L_100af90b8;  /* 0x100af90f0 */
    *(uint64_t *)(frame + 0xce0) = t_9028;  /* 0x100af90f4 */
    /* 0x100af9138: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x133c) = ((0x5afff3be & ~ 0x1) | (0x1 & ~ 0x5afff3be) ^ 0x273cfcf8 | ~ (0x1 | ~ 0x7dc30f46) * 0xcd34abbc < 0x10a4ed3c ? 1 : 0);  /* 0x100af9190 */
    uint64_t v15_91cc = (0xf2b88b94 & ~ 0x5399306c) | (0x5399306c & ~ 0xf2b88b94) | ~ 0x6ba90f94 * (0xf2b88b94 & ~ 0x5399306c) | (0x5399306c & ~ 0xf2b88b94) & ~ 0x6ba90f94;  /* 0x100af91cc */
    uint64_t v14_91d8 = (0xf2b88b94 & ~ 0x5399306c) | (0x5399306c & ~ 0xf2b88b94) | 0x6ba90f94 madd (0xf2b88b94 & ~ 0x5399306c) | (0x5399306c & ~ 0xf2b88b94) & 0x6ba90f94;  /* 0x100af91d8 */
    /* 0x100af91e8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x132c) = ((v14_91d8 + 0xabaf19cc) - (v14_91d8 & 0xabaf19cc) >> 0x3f < 0xa6413ed2 ? 1 : 0);  /* 0x100af91f8 */
    if (((v14_91d8 + 0xabaf19cc) - (v14_91d8 & 0xabaf19cc) >> 0x3f < 0xa6413ed2 ) goto L_100af920c;  /* 0x100af9208 */
    goto L_100af91ac;  /* 0x100af9208 */
    _objc_release(0xe0b324db);  /* 0x100af9210 */
    _objc_release(*(uint64_t *)(frame + 0xcf0));  /* 0x100af9218 */
    uint64_t t_9220 = (uint64_t)__Unwind_Resume(t_9028, 0x1, 0x29a33e0b);  /* 0x100af9220 */
    _objc_release(t_9028);  /* 0x100af9228 */
    /* 0x100af9248: umull x8, w8, w9 */
    _objc_release(t_9028);  /* 0x100af9270 */
    *(uint64_t *)(frame + 0x18bc) = 0x0;  /* 0x100af9274 */
    goto L_100af8e94;  /* dispatch[0] */  /* 0x100af9284 */
    *(uint64_t *)(frame + 0x155c) = 0xd778e43a;  /* 0x100af9290 */
    goto *(dispatch_101d25ca8[0xd778e43a]);  /* table 101d25ca8, 64 entries; first: 0x100af877c, 0x100af92a8, 0x100af8b34, 0x100af8b34, 0x100af8b98, 0x100af8b34 ... */  /* 0x100af92a4 */
    /* 0x100af9304: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x153c) = ((0x21608022 | ~ 0xbffbf6bf) - 0x5a5d3328 & 0xabe1d898 >> 0x1 >> 0x3d > 0x6bd3b0b9 ? 1 : 0);  /* 0x100af931c */
    if (((0x21608022 | ~ 0xbffbf6bf) - 0x5a5d3328 & 0xabe1d898 >> 0x1 >> 0x3d > 0x6bd3b0b9 ) goto L_100af8b34;  /* 0x100af932c */
    goto L_100af8b34;  /* 0x100af932c */
    _objc_release(0xe0b324db);  /* 0x100af9334 */
    /* 0x100af9358: umull x8, w8, w9 */
    uint64_t v22_938c = ((0x84090ca0 & ~ 0x86fa7839) >> 0x3a - 0x0 | t_9028 madd (0x84090ca0 & ~ 0x86fa7839) >> 0x3a - 0x0 & t_9028 > 0x23b87e13 ? 1 : 0);  /* 0x100af938c */
    _objc_release(0xe0b324db);  /* 0x100af9394 */
    *(uint64_t *)(frame + 0x13bc) = v22_938c;  /* 0x100af9398 */
    goto *(dispatch_101d25db8[v22_938c]);  /* table 101d25db8, 64 entries; first: 0x100af9330, 0x100af7af8, 0x100af7b6c, 0x100af7b64, 0x100af7bd0, 0x100af7b6c ... */  /* 0x100af93a8 */
    _objc_retain(0xe0b324db);  /* 0x100af93b0 */
    _objc_retain(0xe0b324db);  /* 0x100af9400 */
    *(uint64_t *)(frame + 0xcac) = ((t_9028 + 0x2de573c7fc687da4) - (t_9028 & 0x2de573c7fc687da4) | 0x67f84abb == 0x41fbc832 ? 1 : 0);  /* 0x100af9404 */
    uint64_t v8_940c = dispatch_table_101d25998[((t_9028 + 0x2de573c7fc687da4) - (t_9028 & 0x2de573c7fc687da4) | 0x67f84abb == 0x41fbc832 ? 1 : 0)];  /* 0x100af940c */
    goto *(v8_940c);  /* unresolved indirect jump */  /* 0x100af9414 */
    /* 0x100af9438: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x113c) = ((0x0 & ~ 0xb05a7706) & 0xf2fabbcd - 0x4402 > 0x566e7d77 ? 1 : 0);  /* 0x100af9474 */
    /* 0x100af94b0: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x112c) = ((0x55665e48 & ~ 0xb710fbe0) >> 0x3f ^ 0x28a04411 | 0xc717a8ac > 0x45c9759b ? 1 : 0);  /* 0x100af94c8 */
    if (((0x55665e48 & ~ 0xb710fbe0) >> 0x3f ^ 0x28a04411 | 0xc717a8ac > 0x45c9759b ) goto L_100af76a0;  /* 0x100af94d8 */
    goto L_100af94a0;  /* 0x100af94d8 */
    _objc_release(0x0);  /* 0x100af94e0 */
    _objc_release(((t_9028 + 0x2de573c7fc687da4) - (t_9028 & 0x2de573c7fc687da4) | 0x67f84abb == 0x41fbc832 ? 1 : 0));  /* 0x100af94e8 */
    _objc_release(t_9028);  /* 0x100af94f0 */
    _objc_release(0x0);  /* 0x100af954c */
    _objc_release(((t_9028 + 0x2de573c7fc687da4) - (t_9028 & 0x2de573c7fc687da4) | 0x67f84abb == 0x41fbc832 ? 1 : 0));  /* 0x100af9554 */
    _objc_release(t_9028);  /* 0x100af955c */
    *(uint64_t *)(frame + 0x156c) = 0x1;  /* 0x100af9560 */
    goto L_100af9288;  /* dispatch[1] */  /* 0x100af9570 */
    _objc_release(t_7114);  /* 0x100af9578 */
    /* 0x100af95a8: umull x8, w8, w9 */
    _objc_release(t_7114);  /* 0x100af95d0 */
    *(uint64_t *)(frame + 0x15cc) = 0x1;  /* 0x100af95d4 */
    goto L_100af8abc;  /* dispatch[1] */  /* 0x100af95e4 */
    _objc_release(t_7114);  /* 0x100af95ec */
    uint64_t v8_9618 = (0xe39f92f2 | ~ 0x9f17257e) & ~ (*(uint32_t *)(frame + 0xcec)) - (0xe39f92f2 | ~ 0x9f17257e) & (*(uint32_t *)(frame + 0xcec));  /* 0x100af9618 */
    uint64_t v23_9650 = ((0xd778e43a & ~ v8_9618) | (v8_9618 & ~ 0xd778e43a) ^ (0xd778e43a & ~ 0x1) | (0x1 & ~ 0xd778e43a) ^ 0xd47c491b < 0xb213bf23 ? 1 : 0);  /* 0x100af9650 */
    _objc_release(t_7114);  /* 0x100af9658 */
    *(uint64_t *)(frame + 0x115c) = v23_9650;  /* 0x100af965c */
    goto *(dispatch_101d25ef8[v23_9650]);  /* table 101d25ef8, 64 entries; first: 0x100af9418, 0x100af95e8, 0x100af94a0, 0x100af94a0, 0x100af94a0, 0x100af76a0 ... */  /* 0x100af966c */
    _objc_release(0x2ce4a33f);  /* 0x100af9674 */
    _objc_release(0x2ce4a33f);  /* 0x100af96c0 */
    *(uint64_t *)(frame + 0x159c) = ((0x9b7e3fff | ~ (0xd33f43a6 & ~ 0x7bab4022 - 0xd33f43a6 + 0xa8940384) | ~ 0x1) < 0xc08c5122 ? 1 : 0);  /* 0x100af96c4 */
    uint64_t v8_96cc = dispatch_table_101d25c78[((0x9b7e3fff | ~ (0xd33f43a6 & ~ 0x7bab4022 - 0xd33f43a6 + 0xa8940384) | ~ 0x1) < 0xc08c5122 ? 1 : 0)];  /* 0x100af96cc */
    goto *(v8_96cc);  /* unresolved indirect jump */  /* 0x100af96d4 */
    _objc_release(t_9028);  /* 0x100af96dc */
    _objc_release(t_9028);  /* 0x100af972c */
    *(uint64_t *)(frame + 0x178c) = ((0xdb897d2a & ~ 0x6e20636b - 0x191329b6b) + 0x913a74d7 | 0xebf6a3fb > 0x1e7e2014 ? 1 : 0);  /* 0x100af9738 */
    if (((0xdb897d2a & ~ 0x6e20636b - 0x191329b6b) + 0x913a74d7 | 0xebf6a3fb > 0x1e7e2014 ) goto L_100af877c;  /* 0x100af974c */
    goto L_100af96d8;  /* 0x100af974c */
}

- (void)URLSession:(id)URLSession task:(id)task didFinishCollectingMetrics:(id)didFinishCollectingMetrics
{
    uint8_t frame[0x80];
    uint64_t t_9820;
    uint64_t t_9868;
    uint64_t v8_9874;
L_100af9750:;
    *(uint64_t *)(frame + 0x34) = 0x101d25fd8;  /* 0x100af977c */
    /* 0x100af97b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100af97e0 */
    *(uint64_t *)(frame + 0x24) = 0x101d25fe8;  /* 0x100af97ec */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100af97f8 */
    *(uint64_t *)(frame + 0x10) = 0x8747;  /* 0x100af9800 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100af9804 */
    *(uint64_t *)(frame + 0x0) = 0x8745;  /* 0x100af980c */
    goto L_100af9824;  /* dispatch[1] */  /* 0x100af9814 */
    uint64_t t_9820 = sub_100992178(task, didFinishCollectingMetrics, URLSession, task, didFinishCollectingMetrics, a5);  /* 0x100af9820 */
    uint64_t t_9868 = sub_100992178(task, didFinishCollectingMetrics, URLSession, task, didFinishCollectingMetrics, a5);  /* 0x100af9868 */
    *(uint64_t *)(frame + 0x20) = ((0xaab3f803 | ~ 0xee312641) & ~ (0xaab3f803 & ~ 0xee312641) - 0x6a43cf30 + 0x112cc8468 != 0xd24f8ec ? 1 : 0);  /* 0x100af986c */
    uint64_t v8_9874 = dispatch_table_101d25fe8[((0xaab3f803 | ~ 0xee312641) & ~ (0xaab3f803 & ~ 0xee312641) - 0x6a43cf30 + 0x112cc8468 != 0xd24f8ec ? 1 : 0)];  /* 0x100af9874 */
    goto *(v8_9874);  /* unresolved indirect jump */  /* 0x100af987c */
    return t_9868;  /* 0x100af9894 */
}

- (void)URLSession:(id)URLSession task:(id)task willPerformHTTPRedirection:(id)willPerformHTTPRedirection newRequest:(id)newRequest completionHandler:(id /* block */)completionHandler
{
    uint8_t frame[0x120];
    uint64_t v8_99c4;
L_100af9898:;
    *(uint64_t *)(frame + 0x74) = 0x101d25ff8;  /* 0x100af98c0 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100af98c8 */
    *(uint64_t *)(frame + 0x64) = 0x101d26008;  /* 0x100af98d8 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100af98e4 */
    *(uint64_t *)(frame + 0x50) = 0x874b;  /* 0x100af98ec */
    *(uint64_t *)(frame + 0x44) = 0x101d26018;  /* 0x100af98f8 */
    *(uint64_t *)(frame + 0x34) = 0x101d26028;  /* 0x100af9904 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100af9908 */
    *(uint64_t *)(frame + 0x20) = 0x874e;  /* 0x100af9910 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100af9914 */
    *(uint64_t *)(frame + 0x10) = 0x8749;  /* 0x100af991c */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100af9920 */
    *(uint64_t *)(frame + 0x0) = 0x874c;  /* 0x100af9928 */
    goto *(0x80087b5700af9a38);  /* unresolved indirect jump */  /* 0x100af9930 */
    return self;  /* 0x100af9948 */
    *(uint64_t *)(frame + 0x100) = ((0x3ab8a3257aa76bb4 & ~ 0x3ab8a325dbb7c379) | 0x2d1cd983 * 0x75279e54 < 0x8f3082fc ? 1 : 0);  /* 0x100af99bc */
    uint64_t v8_99c4 = *(uint64_t *)((*(uint64_t *)(frame + 0x104)) + ((0x3ab8a3257aa76bb4 & ~ 0x3ab8a325dbb7c379) | 0x2d1cd983 * 0x75279e54 < 0x8f3082fc ? 1 : 0));  /* 0x100af99c4 */
    goto *(v8_99c4);  /* unresolved indirect jump */  /* 0x100af99cc */
    /* indirect call through blraa x21, x20 */  /* 0x100af99d8 */
    /* indirect call through blraa x21, x20 */  /* 0x100af9a20 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100af9a24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + 0x0));  /* unresolved indirect jump */  /* 0x100af9a34 */
    /* 0x100af9a60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100af9a80 */
    goto L_100af994c;  /* dispatch[1] */  /* 0x100af9a90 */
}

@end