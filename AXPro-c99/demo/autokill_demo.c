/* autokill_demo.c - runnable demonstration of the recovered logic.
 *
 * This program does three things the shipped AX Pro 1.5.0 binary does, using the
 * constants and record layout recovered from it:
 *
 *   1. parses a 0x48-stride entity record the way 0x1014525d4 (madd x8,index,0x48,base)
 *      and the consumer at 0x1014568c4..0x101456a70 do;
 *   2. applies the auto-kill gates in the same order:
 *        frame+0x1f8 == 0, frame+0x1f0 == 80108, record+0x2d == 1,
 *        H > 0, M >= H, (M-H)*0.15f >= H, distance^2 < 22.159685134887695f;
 *   3. models the atomic "click in flight" guard (0x1020f5200) with the one-second
 *      re-arm that 0x10148e944 performs.
 *
 * Build/run (zig cc, no SDK needed):
 *   python -m ziglang cc -std=c11 -O1 demo/autokill_demo.c -o demo/autokill_demo.exe
 *   ./demo/autokill_demo.exe
 */
#include <stdio.h>
#include <stdint.h>
#include <string.h>

/* ---- recovered constants (see docs/EXPLOIT-CHAIN.md) ---------------------- */
#define AX_RECORD_STRIDE        0x48
#define AX_ENTITY_ID_OFFSET     0x18
#define AX_FLAG_2D_OFFSET       0x2d
#define AX_FLAG_2E_OFFSET       0x2e
#define AX_HEALTH_OFFSET        0x34
#define AX_MAXHEALTH_OFFSET     0x38
#define AX_POS_X_OFFSET         0x3c
#define AX_POS_Y_OFFSET         0x40

#define AX_FRAME_STATE_OFFSET   0x1f8
#define AX_FRAME_HEROID_OFFSET  0x1f0
#define AX_HERO_ID_GATE         80108u

#define AX_DAMAGE_RATIO         0.15000000596046448f   /* 0x1018ec8e4 */
#define AX_MAX_DIST_SQUARED     22.159685134887695f

typedef struct {
    uint32_t id;
    uint8_t  flag2d;
    uint8_t  flag2e;
    float    health;
    float    maxHealth;
    float    x;
    float    y;
} ax_entity_t;

typedef struct {
    uint32_t state;        /* frame+0x1f8 */
    uint32_t heroId;       /* frame+0x1f0 */
    uint32_t count;
    uint8_t  records[AX_RECORD_STRIDE * 4];
} ax_frame_t;

static ax_entity_t parse_record(const uint8_t *rec) {
    ax_entity_t e;
    memcpy(&e.id,        rec + AX_ENTITY_ID_OFFSET, 4);
    e.flag2d = rec[AX_FLAG_2D_OFFSET];
    e.flag2e = rec[AX_FLAG_2E_OFFSET];
    memcpy(&e.health,    rec + AX_HEALTH_OFFSET, 4);
    memcpy(&e.maxHealth, rec + AX_MAXHEALTH_OFFSET, 4);
    memcpy(&e.x,         rec + AX_POS_X_OFFSET, 4);
    memcpy(&e.y,         rec + AX_POS_Y_OFFSET, 4);
    return e;
}

/* the guard at 0x1020f5200: 1 = a click is still in flight */
static int g_click_in_flight = 0;

static int evaluate(const ax_frame_t *frame, float localX, float localY,
                    int menuFlag, int *out_index) {
    if (frame->state != 0 || frame->heroId != AX_HERO_ID_GATE) {
        return 0;
    }
    for (uint32_t i = 0; i < frame->count; ++i) {
        ax_entity_t e = parse_record(frame->records + (size_t)i * AX_RECORD_STRIDE);
        if (e.flag2d != 1) {
            continue;
        }
        if (!(e.health > 0.0f) || !(e.maxHealth >= e.health)) {
            continue;
        }
        if (e.x == localX && e.y == localY) {
            continue;
        }
        float damage = (e.maxHealth - e.health) * AX_DAMAGE_RATIO;
        if (!(damage >= e.health)) {
            continue;
        }
        float dx = localX - e.x;
        float dy = localY - e.y;
        if (!(dx * dx + dy * dy < AX_MAX_DIST_SQUARED)) {
            continue;
        }
        if (!menuFlag) {
            continue;
        }
        if (g_click_in_flight) {
            return 0;
        }
        g_click_in_flight = 1;   /* atomic swap at 0x101456b9c */
        *out_index = (int)i;
        return 1;
    }
    return 0;
}

static void put_record(uint8_t *rec, uint32_t id, uint8_t flag, float h, float m,
                       float x, float y) {
    memset(rec, 0, AX_RECORD_STRIDE);
    memcpy(rec + AX_ENTITY_ID_OFFSET, &id, 4);
    rec[AX_FLAG_2D_OFFSET] = flag;
    memcpy(rec + AX_HEALTH_OFFSET, &h, 4);
    memcpy(rec + AX_MAXHEALTH_OFFSET, &m, 4);
    memcpy(rec + AX_POS_X_OFFSET, &x, 4);
    memcpy(rec + AX_POS_Y_OFFSET, &y, 4);
}

int main(void) {
    ax_frame_t frame;
    memset(&frame, 0, sizeof frame);
    frame.state = 0;
    frame.heroId = AX_HERO_ID_GATE;
    frame.count = 4;

    /* 0: full health, out of range     -> rejected by the damage gate
     * 1: 10% health, in range          -> the final-hit candidate
     * 2: flag2d == 0                   -> rejected by the record flag
     * 3: low health but 40 units away  -> rejected by distance */
    put_record(frame.records + 0 * AX_RECORD_STRIDE, 70001, 1, 1000.0f, 1000.0f, 3.0f, 3.0f);
    put_record(frame.records + 1 * AX_RECORD_STRIDE, 70002, 1,  100.0f, 1000.0f, 4.0f, 2.0f);
    put_record(frame.records + 2 * AX_RECORD_STRIDE, 70003, 0,  100.0f, 1000.0f, 1.0f, 1.0f);
    put_record(frame.records + 3 * AX_RECORD_STRIDE, 70004, 1,   80.0f, 1000.0f, 40.0f, 40.0f);

    const float localX = 0.0f, localY = 0.0f;
    int index = -1;

    printf("AX Pro 1.5.0 - recovered auto-kill gate, running on synthetic records\n");
    printf("record stride=0x%x  damageRatio=%.9f  maxDistSquared=%.9f  heroGate=%u\n\n",
           AX_RECORD_STRIDE, AX_DAMAGE_RATIO, AX_MAX_DIST_SQUARED, AX_HERO_ID_GATE);

    for (uint32_t i = 0; i < frame.count; ++i) {
        ax_entity_t e = parse_record(frame.records + (size_t)i * AX_RECORD_STRIDE);
        float damage = (e.maxHealth - e.health) * AX_DAMAGE_RATIO;
        float d2 = (localX - e.x) * (localX - e.x) + (localY - e.y) * (localY - e.y);
        printf("  rec %u: id=%u flag2d=%u H=%.1f M=%.1f dmg=%.1f d2=%.1f\n",
               i, e.id, e.flag2d, e.health, e.maxHealth, damage, d2);
    }

    int hit = evaluate(&frame, localX, localY, /*menuFlag*/ 1, &index);
    printf("\nmenuFlag=1 -> %s", hit ? "CLICK dispatched" : "no candidate");
    if (hit) {
        printf(" (record %d, guard busy now: %d)", index, g_click_in_flight);
    }
    printf("\n");

    int again = evaluate(&frame, localX, localY, 1, &index);
    printf("second frame while a click is in flight -> %s\n",
           again ? "dispatched again (guard FAILED)" : "suppressed (guard holds)");

    g_click_in_flight = 0;   /* the 1 s dispatch_after re-arm */
    int after = evaluate(&frame, localX, localY, 1, &index);
    printf("after re-arm -> %s\n", after ? "CLICK dispatched" : "no candidate");

    int off = evaluate(&frame, localX, localY, 0, &index);
    printf("menuFlag=0 (auto.kill off) -> %s\n", off ? "dispatched" : "suppressed");

    return 0;
}
