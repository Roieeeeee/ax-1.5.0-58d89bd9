// dTnjAbp1Sf - implementation (6 methods, every body lifted)
#import "dTnjAbp1Sf.h"

@implementation dTnjAbp1Sf

- (id)initOlMqpRVCEg:(id)initOlMqpRVCEg
{
    uint8_t frame[0x60];
    uint64_t r_2920;
    uint64_t t_2954;
L_100d728bc:;
    *(uint64_t *)(frame + 0x24) = 0x101dba170;  /* 0x100d728e4 */
    _objc_retain(initOlMqpRVCEg);  /* 0x100d728ec */
    *(uint64_t *)(frame + 0xc) = self;  /* 0x100d728f8 */
    *(uint64_t *)(frame + 0x14) = [dTnjAbp1Sf class];  /* 0x100d728f8 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d7290c */
    *(uint64_t *)(frame + 0x0) = 0xeb;  /* 0x100d72914 */
    id r_2920 = [frame + 0xc init:initOlMqpRVCEg];  /* 0x100d72920 */
    *(uint64_t *)(frame + 0x20) = (r_2920 == 0x0 ? 1 : 0);  /* 0x100d72930 */
    if ((r_2920 == 0x0 ) goto L_100d7296c;  /* 0x100d72940 */
    goto L_100d72944;  /* 0x100d72940 */
    _objc_storeStrong(r_2920 + 0x8, initOlMqpRVCEg);  /* 0x100d7294c */
    uint64_t t_2954 = (uint64_t)_clock_gettime_nsec_np(0x8, initOlMqpRVCEg, initOlMqpRVCEg);  /* 0x100d72954 */
    /* 0x100d72958: ucvtf d0, x0 */
    /* 0x100d72964: fdiv d0, d0, d1 */
    *(uint64_t *)(r_2920 + 0x10) = 0x0;  /* 0x100d72968 */
    _objc_release(initOlMqpRVCEg);  /* 0x100d72970 */
    return r_2920;  /* 0x100d72988 */
    _objc_release(initOlMqpRVCEg);  /* 0x100d72994 */
    _objc_release(r_2920);  /* 0x100d7299c */
    __Unwind_Resume(r_2920, initOlMqpRVCEg, initOlMqpRVCEg);  /* 0x100d729a4 */
}

- (id)buffer
{
    uint8_t frame[0x20];
L_100d729a8:;
    return self->_buffer;  /* 0x100d729ac */
}

- (void)setBuffer:(id)setBuffer
{
    uint8_t frame[0x20];
L_100d729b0:;
    goto L_1018daf14;  /* 0x100d729b8 */
}

- (double)FuBL8tEQMw
{
    uint8_t frame[0x20];
L_100d729bc:;
    return self;  /* 0x100d729c0 */
}

- (void)setFuBL8tEQMw:(double)setFuBL8tEQMw
{
    uint8_t frame[0x20];
L_100d729c4:;
    self->_FuBL8tEQMw = d0;  /* 0x100d729c4 */
    return self;  /* 0x100d729c8 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x20];
L_100d729cc:;
    goto L_1018daf14;  /* 0x100d729d4 */
}

@end