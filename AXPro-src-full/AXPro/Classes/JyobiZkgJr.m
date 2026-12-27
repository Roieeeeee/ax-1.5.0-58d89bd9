// JyobiZkgJr - implementation (4 methods, every body lifted)
#import "JyobiZkgJr.h"

@implementation JyobiZkgJr

- (id)initWMsmgGVwei:(id)initWMsmgGVwei
{
    uint8_t frame[0x50];
    uint64_t r_310c;
    uint64_t r_3140;
L_100d730bc:;
    *(uint64_t *)(frame + 0x18) = 0x101dba1d0;  /* 0x100d730e4 */
    _objc_retain(initWMsmgGVwei);  /* 0x100d730ec */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x100d730f8 */
    *(uint64_t *)(frame + 0x8) = [JyobiZkgJr class];  /* 0x100d730f8 */
    id r_310c = [sp init:initWMsmgGVwei];  /* 0x100d7310c */
    *(uint64_t *)(frame + 0x14) = (r_310c == 0x0 ? 1 : 0);  /* 0x100d7311c */
    if ((r_310c == 0x0 ) goto L_100d73144;  /* 0x100d7312c */
    goto L_100d73130;  /* 0x100d7312c */
    id r_3140 = [r_310c setMKth7bOWzb:initWMsmgGVwei];  /* 0x100d73140 */
    _objc_release(initWMsmgGVwei);  /* 0x100d73148 */
    return r_310c;  /* 0x100d73160 */
    _objc_release(initWMsmgGVwei);  /* 0x100d7316c */
    _objc_release(r_310c);  /* 0x100d73174 */
    __Unwind_Resume(r_310c, @selector(setMKth7bOWzb:), initWMsmgGVwei);  /* 0x100d7317c */
}

- (id)mKth7bOWzb
{
    uint8_t frame[0x20];
L_100d73180:;
    return self->_mKth7bOWzb;  /* 0x100d73184 */
}

- (void)setMKth7bOWzb:(id)setMKth7bOWzb
{
    uint8_t frame[0x20];
L_100d73188:;
    goto L_1018daf14;  /* 0x100d73190 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x20];
L_100d73194:;
    goto L_1018daf14;  /* 0x100d7319c */
}

@end