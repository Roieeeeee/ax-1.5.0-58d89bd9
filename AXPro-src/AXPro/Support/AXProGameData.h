// AXProGameData.h -- recovered per-frame game data layout (partial).
//
// Layout comes from the stage-7 disassembly of gdr2sae1a -bg6dw1sf: (record stride
// 0x48, field offsets listed below) and from the encoded method type
// `r^{GameDataFrameView=^{GameDataFrame}Q}`. Only proven fields are named.

#ifndef AXPRO_GAME_DATA_H
#define AXPRO_GAME_DATA_H

#include <stdint.h>

typedef struct GameDataFrame GameDataFrame;

// One entity record inside the frame block: stride 0x48 (72 bytes).
typedef struct AXGameDataRecord {
    uint64_t object;          // +0x00  game object pointer copied in by the reader
    uint8_t  reserved0[0x10]; // +0x08
    uint32_t field_18;        // +0x18  PROVEN: hero / unit id
    uint8_t  reserved1[0x14]; // +0x1c
    uint8_t  flag2d;          // +0x2d  PROVEN: auto-execute filter (== 1)
    uint8_t  flag2e;          // +0x2e  PROVEN: draw-path flag
    uint8_t  reserved2[0x05]; // +0x2f
    float    hp;              // +0x34  PROVEN: current HP (H)
    float    maxHp;           // +0x38  PROVEN: max HP (M)
    float    x;               // +0x3c  PROVEN: position X
    float    y;               // +0x40  PROVEN: position Y
    uint8_t  reserved3[0x04]; // +0x44
} AXGameDataRecord;

// Container handed to -bg6dw1sf: (encoded as { GameDataFrame *frame; uint64_t count; }).
typedef struct GameDataFrameView {
    const GameDataFrame *frame;
    uint64_t count;
} GameDataFrameView;

#endif // AXPRO_GAME_DATA_H
