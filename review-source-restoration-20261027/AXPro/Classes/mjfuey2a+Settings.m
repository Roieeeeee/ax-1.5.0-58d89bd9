// mjfuey2a+Settings.m -- category holding the reconstructed settings model of the
// floating HUD menu.
//
// The class itself (mjfuey2a, 130 methods, 29 ivars) is a UIView that builds three
// tab pages, a draggable floating button, switch cells and slider tracks. Its
// method bodies are packer-flattened, so this category documents only what the
// evidence actually establishes:
//
//  1. Every boolean option writes one byte in a contiguous flag block that starts
//     at 0x1020f894c. The key -> flag mapping was recovered statically in
//     stage3/menu-flag-map.json (literal dispatcher tables, no execution):
//
//        draw               -> 0x1020f894c      line               -> 0x1020f894f
//        hp                 -> 0x1020f894d      box                -> 0x1020f8950
//        back               -> 0x1020f894e      bigmapimage        -> 0x1020f8951
//        monster            -> 0x1020f8952      skill              -> 0x1020f8954
//        soldier            -> 0x1020f8953      shiye.hero         -> 0x1020f8956
//        shiye.soldier      -> 0x1020f8957      auto.kill          -> 0x1020f8959
//        minimap.enemyvision-> 0x1020f8958
//
//  2. The menu builds its cells with
//     -xp7n3bq5km:frame:title:subTitle:key:tagIndex: (0x101688120), i.e. the
//     settings key travels with the cell, and the tap handler looks the key up by
//     tag before flipping the byte.
//
//  3. The drawing code reads the same bytes every frame (see gdr2sae1a), which is
//     why toggling an option takes effect without touching the game process.

#import "mjfuey2a.h"

// Recovered layout of the contiguous boolean settings block.
typedef struct AXMenuFlags {
    uint8_t draw;                 // 0x1020f894c
    uint8_t hp;                   // 0x1020f894d
    uint8_t back;                 // 0x1020f894e
    uint8_t line;                 // 0x1020f894f
    uint8_t box;                  // 0x1020f8950
    uint8_t bigmapImage;          // 0x1020f8951
    uint8_t monster;              // 0x1020f8952
    uint8_t soldier;              // 0x1020f8953
    uint8_t skill;                // 0x1020f8954
    uint8_t reserved55;           // 0x1020f8955 (not mapped to a menu key)
    uint8_t visionHero;           // 0x1020f8956  shiye.hero
    uint8_t visionSoldier;        // 0x1020f8957  shiye.soldier
    uint8_t minimapEnemyVision;   // 0x1020f8958
    uint8_t autoKill;             // 0x1020f8959
} AXMenuFlags;

static AXMenuFlags *AXMenuFlagBlock(void)
{
    // The block lives in the image's writable data at 0x1020f894c (no ASLR base).
    return (AXMenuFlags *)(uintptr_t)0x1020f894c;
}

typedef struct {
    const char *key;
    size_t      offset;    // byte offset inside AXMenuFlags
} AXMenuFlagEntry;

static const AXMenuFlagEntry kAXMenuFlagTable[] = {
    {"draw",                offsetof(AXMenuFlags, draw)},
    {"hp",                  offsetof(AXMenuFlags, hp)},
    {"back",                offsetof(AXMenuFlags, back)},
    {"line",                offsetof(AXMenuFlags, line)},
    {"box",                 offsetof(AXMenuFlags, box)},
    {"bigmapimage",         offsetof(AXMenuFlags, bigmapImage)},
    {"monster",             offsetof(AXMenuFlags, monster)},
    {"soldier",             offsetof(AXMenuFlags, soldier)},
    {"skill",               offsetof(AXMenuFlags, skill)},
    {"shiye.hero",          offsetof(AXMenuFlags, visionHero)},
    {"shiye.soldier",       offsetof(AXMenuFlags, visionSoldier)},
    {"minimap.enemyvision", offsetof(AXMenuFlags, minimapEnemyVision)},
    {"auto.kill",           offsetof(AXMenuFlags, autoKill)},
};

@implementation mjfuey2a (Settings)

// Reconstructed equivalent of the tag -> key lookup performed by the cell tap
// handler. The shipped implementation keeps the key as an NSString on the cell and
// compares it against the table above.
- (const AXMenuFlagEntry *)ax_flagEntryForKey:(NSString *)key
{
    for (size_t i = 0; i < sizeof(kAXMenuFlagTable) / sizeof(kAXMenuFlagTable[0]); i++) {
        if ([key isEqualToString:[NSString stringWithUTF8String:kAXMenuFlagTable[i].key]]) {
            return &kAXMenuFlagTable[i];
        }
    }
    return NULL;
}

// Option cell tap: invert the byte, persist, and let the next frame pick it up.
// The shipped code reaches the same byte through the literal dispatcher table
// documented in stage3/menu-flag-map.json.
- (void)ax_toggleSettingForKey:(NSString *)key
{
    const AXMenuFlagEntry *entry = [self ax_flagEntryForKey:key];
    if (entry == NULL) {
        return;
    }
    uint8_t *slot = (uint8_t *)AXMenuFlagBlock() + entry->offset;
    *slot = (*slot != 0) ? 0 : 1;
    [[NSUserDefaults standardUserDefaults] setBool:(*slot != 0)
                                            forKey:[NSString stringWithUTF8String:entry->key]];
}

// Slider drag: the track ratio is clamped to [0,1] and mapped into the numeric
// setting range before being written (see the recovered slider callbacks at
// 0x101669ff8 / 0x10168f550).
- (double)ax_valueForSliderRatio:(double)ratio minimum:(double)minimum maximum:(double)maximum
{
    if (ratio < 0.0) { ratio = 0.0; }
    if (ratio > 1.0) { ratio = 1.0; }
    return minimum + (maximum - minimum) * ratio;
}

// Numeric settings recovered from the decrypted string layer; the coordinates are
// consumed by the auto-execute click dispatcher (stage3/auto-action-reconstruction).
- (void)ax_storeClickCoordinateX:(double)x y:(double)y space:(double)space
{
    NSUserDefaults *defaults = [NSUserDefaults standardUserDefaults];
    [defaults setDouble:x forKey:@"click_coord_x"];
    [defaults setDouble:y forKey:@"click_coord_y"];
    [defaults setDouble:space forKey:@"click_coord_space"];
}

@end
