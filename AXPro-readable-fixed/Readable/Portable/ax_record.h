/* Readable, bounded interpretation of the recovered 0x48-byte record.
 * No process, kernel, Objective-C runtime or input event backend is required.
 * This is a semantic model of documented fields, not the missing full App. */
#ifndef AX_RECORD_H
#define AX_RECORD_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdatomic.h>

enum { AX_RECORD_STRIDE=0x48, AX_ENTITY_ID_OFFSET=0x18,
       AX_FILTER_FLAG_OFFSET=0x2d, AX_DRAW_FLAG_OFFSET=0x2e,
       AX_HEALTH_OFFSET=0x34, AX_MAX_HEALTH_OFFSET=0x38,
       AX_X_OFFSET=0x3c, AX_Y_OFFSET=0x40 };

typedef struct {
    uint8_t unknown00[0x18];
    uint32_t entity_id;
    uint8_t unknown1c[0x11];
    uint8_t filter_flag;
    uint8_t draw_flag;
    uint8_t unknown2f[5];
    float health;
    float max_health;
    float x;
    float y;
    uint8_t unknown44[4];
} AXRecordLayout;
_Static_assert(sizeof(AXRecordLayout)==AX_RECORD_STRIDE,"record stride");
_Static_assert(offsetof(AXRecordLayout,filter_flag)==0x2d,"filter flag");
_Static_assert(offsetof(AXRecordLayout,draw_flag)==0x2e,"draw flag");
_Static_assert(offsetof(AXRecordLayout,health)==0x34,"health offset");
_Static_assert(offsetof(AXRecordLayout,max_health)==0x38,"maximum health offset");
_Static_assert(offsetof(AXRecordLayout,x)==0x3c,"position x");
_Static_assert(offsetof(AXRecordLayout,y)==0x40,"position y");

typedef struct {
    uint32_t entity_id;
    uint8_t filter_flag,draw_flag;
    float health,max_health,x,y;
} AXEntity;

/* Data and its extent travel together. records is not assumed to start at
 * frame+0x2c0: the original frame/record relationship is not fully recovered. */
typedef struct {
    const uint8_t *records;
    size_t records_size;
    size_t record_count;
    float local_x,local_y;
    bool menu_enabled;
    bool readiness_flag; /* additional frame+0x248 gate; meaning unresolved */
    uint32_t state;      /* original frame+0x1f8 */
    uint32_t identifier; /* original frame+0x1f0, compare with 80108 */
} AXCandidateInput;

bool AXReadEntity(const void *records,size_t records_size,size_t index,AXEntity *out);
bool AXEntityMeetsThresholds(const AXEntity *entity,float local_x,float local_y);
bool AXFindCandidate(const AXCandidateInput *input,size_t *out_index);
/* Models only bit-0 atomic exchange at 0x101456b9c. Scheduling and coordinate
 * validity belong to the caller, never reset the guard while setting coordinates. */
bool AXTryAcquireAction(atomic_uchar *busy);
void AXCompleteAction(atomic_uchar *busy);
#endif
