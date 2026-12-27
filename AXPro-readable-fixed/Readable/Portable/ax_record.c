#include "ax_record.h"
#include <string.h>

static uint32_t read_u32le(const uint8_t *p) {
    return (uint32_t)p[0]|((uint32_t)p[1]<<8)|((uint32_t)p[2]<<16)|((uint32_t)p[3]<<24);
}
static float read_float_le(const uint8_t *p) {
    uint32_t bits=read_u32le(p);
    float value;
    _Static_assert(sizeof(float)==4,"requires IEEE-754 binary32 host");
    memcpy(&value,&bits,sizeof value);
    return value;
}
bool AXReadEntity(const void *records,size_t records_size,size_t index,AXEntity *out) {
    if(!records||!out||records_size<AX_RECORD_STRIDE) return false;
    /* Division before multiplication prevents size_t overflow. */
    if(index>(records_size-AX_RECORD_STRIDE)/AX_RECORD_STRIDE) return false;
    const uint8_t *record=(const uint8_t *)records+index*AX_RECORD_STRIDE;
    AXEntity entity={0};
    entity.entity_id=read_u32le(record+AX_ENTITY_ID_OFFSET);
    entity.filter_flag=record[AX_FILTER_FLAG_OFFSET];
    entity.draw_flag=record[AX_DRAW_FLAG_OFFSET];
    entity.health=read_float_le(record+AX_HEALTH_OFFSET);
    entity.max_health=read_float_le(record+AX_MAX_HEALTH_OFFSET);
    entity.x=read_float_le(record+AX_X_OFFSET);
    entity.y=read_float_le(record+AX_Y_OFFSET);
    *out=entity;
    return true;
}
bool AXEntityMeetsThresholds(const AXEntity *entity,float local_x,float local_y) {
    if(!entity||entity->filter_flag!=1) return false;
    const float health=entity->health,max_health=entity->max_health;
    if(!(health>0.0f)||!(max_health>=health)) return false;
    if(entity->x==local_x&&entity->y==local_y) return false;
    /* Keep separate binary32 operations; build without fast-math/FMA contraction.
     * Original sites: 0x101456b10.. and stage3/auto-action-evidence.json. */
    const float missing_health=max_health-health;
    const float candidate_damage=missing_health*0.15000000596046448f;
    if(!(candidate_damage>=health)) return false;
    const float dx=local_x-entity->x,dy=local_y-entity->y;
    const float xx=dx*dx,yy=dy*dy;
    return xx+yy<22.159685134887695f;
}
bool AXFindCandidate(const AXCandidateInput *input,size_t *out_index) {
    if(!input||!out_index||!input->records) return false;
    if(!input->menu_enabled||!input->readiness_flag||input->state!=0||input->identifier!=80108) return false;
    if(input->record_count>input->records_size/AX_RECORD_STRIDE) return false;
    for(size_t i=0;i<input->record_count;++i) {
        AXEntity entity;
        if(!AXReadEntity(input->records,input->records_size,i,&entity)) return false;
        if(AXEntityMeetsThresholds(&entity,input->local_x,input->local_y)) {
            *out_index=i;
            return true;
        }
    }
    return false;
}
bool AXTryAcquireAction(atomic_uchar *busy) {
    if(!busy) return false;
    return (atomic_exchange_explicit(busy,1,memory_order_acq_rel)&1u)==0;
}
void AXCompleteAction(atomic_uchar *busy) {
    if(busy) atomic_store_explicit(busy,0,memory_order_release);
}
