// gdr2sae1a.m -- hand-reconstructed implementation of the Metal drawing view.
//
// Built from the stage-3..7 evidence chain (docs/BEHAVIOR.md, stage7/FLOW.md):
//
//   drawInMTKView: 0x101433b28
//     -> [self bnd4sfh5]                       producer + consumer
//          -> 0x100fe2e60("smoba","UnityFramework")
//          -> 0x100fe2e60("smoba","tersafe")
//          -> memcpy of 0x124 / 0x180 / 0x878 byte blocks into the frame buffer
//     -> [self bg6dw1sf: frame]                record loop, stride 0x48
//
// The record layout lives in AXProGameData.h. Fields marked PROVEN there come from
// the disassembly; everything else is unnamed storage, so the structs are partial.

#import "gdr2sae1a.h"
#import "AXProRuntime.h"
#import "AXProGameData.h"

// The application fills the entity array through the darksword physical-read
// primitive; this declaration documents the interface only.
extern uintptr_t AXRecoveredLookupModuleBase(const char *process, const char *image);

@implementation gdr2sae1a

#pragma mark - Frame entry points

// 0x101433b28 -- MTKView delegate callback. The selector slot at 0x101433de8 is
// `bnd4sfh5`, i.e. the body is a plain `[self bnd4sfh5]` behind the dispatcher.
- (void)drawInMTKView:(id)view
{
    [self bnd4sfh5];
}

// 0x1014345c4 -- CADisplayLink callback used when rendering through Core Animation.
- (void)renderFrameForBackgroundTick
{
    [self bnd4sfh5];
}

// 0x10143522c -- frame producer and consumer.
- (void)bnd4sfh5
{
    // PROVEN call sites in 0x1015429e0: both module lookups run every frame.
    uintptr_t unityBase   = AXRecoveredLookupModuleBase("smoba", "UnityFramework");
    uintptr_t tersafeBase = AXRecoveredLookupModuleBase("smoba", "tersafe");
    (void)unityBase;
    (void)tersafeBase;

    // PROVEN: the frame builder copies three blocks into the frame buffer
    //   +0x000 <- 0x124 bytes (block A)
    //   +0x128 <- 0x180 bytes (block B)
    //   +0x2c0 <- 0x878 bytes (block C: module bases + entity snapshot + counters)
    // The concrete buffer is produced by the KRW snapshot path, which this
    // reconstruction does not model.
    GameDataFrameView frameView = {0};
    [self bg6dw1sf:&frameView];
}

// 0x10144a414 -- record loop; the encoded type is
// r^{GameDataFrameView=^{GameDataFrame}Q}.
- (void)bg6dw1sf:(GameDataFrameView *)frameView
{
    if (frameView == NULL || frameView->frame == NULL) {
        return;
    }
    const uint8_t *records = (const uint8_t *)frameView->frame;
    for (uint64_t i = 0; i < frameView->count; i++) {
        const AXGameDataRecord *rec =
            (const AXGameDataRecord *)(records + i * sizeof(AXGameDataRecord));
        if (rec->flag2e == 0) {
            continue;                  // PROVEN: draw-path flag gates each record
        }
        [self drawRecord:rec];
    }
}

- (void)drawRecord:(const AXGameDataRecord *)rec
{
    /* ---- body not individually reconstructed ----
     * The per-record drawing (HP bars, boxes, hero icons, minimap lines) is driven
     * through the packer's jump table; the record fields it consumes are the ones
     * named in AXProGameData.h. Drawing itself is issued through the
     * AXHUDCoreAnimationRenderer backend.
     */
    AX_UNRECOVERED_BODY();
}

#pragma mark - Orientation / window plumbing

- (void)synchronizeActiveOrientation
{
    /* ---- address 0x101481ed0; lifted: AXPro/Lifted/gdr2sae1a.c ---- */
    AX_UNRECOVERED_BODY();
}

- (void)scheduleOrientationSynchronizationAfterAppSwitch
{
    /* ---- address 0x1014834dc; lifted: AXPro/Lifted/gdr2sae1a.c ---- */
    AX_UNRECOVERED_BODY();
}

- (void)applicationDidEnterBackgroundForOrientation:(id)notification
{
    /* ---- address 0x101483b6c; lifted: AXPro/Lifted/gdr2sae1a.c ---- */
    AX_UNRECOVERED_BODY();
}

- (void)applicationDidBecomeActiveForRendering:(id)notification
{
    /* ---- address 0x101483d44; lifted: AXPro/Lifted/gdr2sae1a.c ---- */
    AX_UNRECOVERED_BODY();
}

@end
