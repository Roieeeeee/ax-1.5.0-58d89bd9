#ifdef NDEBUG
#error Assertions must be enabled for verification
#endif
#include "ax_record.h"
#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

static void put32(uint8_t *p,uint32_t n) {
    p[0]=(uint8_t)n;p[1]=(uint8_t)(n>>8);p[2]=(uint8_t)(n>>16);p[3]=(uint8_t)(n>>24);
}
static void putfloat(uint8_t *p,float x) {uint32_t n;memcpy(&n,&x,4);put32(p,n);}
static void record(uint8_t *p,uint32_t id,float health,float max_health,float x,float y) {
    memset(p,0,AX_RECORD_STRIDE);put32(p+0x18,id);p[0x2d]=1;p[0x2e]=0xa5;
    putfloat(p+0x34,health);putfloat(p+0x38,max_health);putfloat(p+0x3c,x);putfloat(p+0x40,y);
}
int main(void) {
    /* Deliberately unaligned and multi-record: catches the former 0x50 stride. */
    uint8_t bytes[1+AX_RECORD_STRIDE*2];uint8_t *data=bytes+1;
    record(data,10,1000,1000,1,1);record(data+AX_RECORD_STRIDE,20,100,1000,4,2);
    AXEntity e;
    assert(AXReadEntity(data,AX_RECORD_STRIDE*2,1,&e));
    assert(e.entity_id==20&&e.filter_flag==1&&e.draw_flag==0xa5&&e.health==100&&e.x==4&&e.y==2);
    AXEntity before=e;
    assert(!AXReadEntity(data,AX_RECORD_STRIDE*2-1,1,&e));assert(memcmp(&e,&before,sizeof e)==0);
    assert(!AXReadEntity(data,AX_RECORD_STRIDE*2,SIZE_MAX,&e));
    assert(!AXReadEntity(NULL,AX_RECORD_STRIDE,0,&e));assert(!AXReadEntity(data,AX_RECORD_STRIDE,0,NULL));
    AXCandidateInput input={data,AX_RECORD_STRIDE*2,2,0,0,true,true,0,80108};
    size_t found=SIZE_MAX;assert(AXFindCandidate(&input,&found)&&found==1);
    input.readiness_flag=false;assert(!AXFindCandidate(&input,&found));input.readiness_flag=true;
    input.menu_enabled=false;assert(!AXFindCandidate(&input,&found));input.menu_enabled=true;
    input.state=1;assert(!AXFindCandidate(&input,&found));input.state=0;
    input.identifier=0;assert(!AXFindCandidate(&input,&found));input.identifier=80108;
    input.record_count=3;assert(!AXFindCandidate(&input,&found));input.record_count=2;
    assert(AXEntityMeetsThresholds(&e,0,0));
    e.health=NAN;assert(!AXEntityMeetsThresholds(&e,0,0));
    e.health=100;e.max_health=NAN;assert(!AXEntityMeetsThresholds(&e,0,0));
    e.max_health=1000;e.x=NAN;assert(!AXEntityMeetsThresholds(&e,0,0));
    e.x=0;e.y=0;assert(!AXEntityMeetsThresholds(&e,0,0));
    e.x=4;e.y=2;e.health=0;assert(!AXEntityMeetsThresholds(&e,0,0));
    e.health=100;e.filter_flag=2;assert(!AXEntityMeetsThresholds(&e,0,0));
    e.filter_flag=1;e.x=5;assert(!AXEntityMeetsThresholds(&e,0,0));
    atomic_uchar busy=0;assert(AXTryAcquireAction(&busy));assert(!AXTryAcquireAction(&busy));
    AXCompleteAction(&busy);assert(AXTryAcquireAction(&busy));
    atomic_store(&busy,2);assert(AXTryAcquireAction(&busy)); /* bit0, not byte==0 */
    assert(!AXTryAcquireAction(NULL));AXCompleteAction(NULL);
    puts("record layout, bounds, gates, NaN and atomic guard: passed");
    return 0;
}
