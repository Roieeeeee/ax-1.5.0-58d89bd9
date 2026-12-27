//
//  AXFrameProvider.h
//  AXPro
//
//  Reads the entity table out of the game process.
//
//  The sample reaches it in two steps that this class keeps configurable, because
//  both move between game versions:
//
//    1. a pointer chain from the engine module base to the frame context
//       (0x10150065c + 0x1015cfa80 walk a descriptor table with the deltas
//        0x133CD510, 0x3B8, 0x88, 0x140 -> P1..P4)
//    2. inside the context: an entity pointer array at +0x180 and a record block
//       at +0x198 (0x878 bytes), plus a count (0x1014a2d1c / 0x1014a360c)
//
//  When the chain is not calibrated yet, the provider falls back to treating the
//  configured address as the record array start, so the HUD and the auto-kill
//  engine can be exercised against mock or hand-found addresses first.
//

#import <Foundation/Foundation.h>
#import "AXMemoryBackend.h"
#import "AXTargetProfile.h"
#import "AXEntity.h"

NS_ASSUME_NONNULL_BEGIN

@interface AXFrameProvider : NSObject

@property (nonatomic, strong) AXTargetProfile *profile;
@property (nonatomic, strong, nullable) id<AXMemoryBackend> backend;

@property (nonatomic, readonly) pid_t gamePID;
@property (nonatomic, readonly) uint64_t engineBase;
@property (nonatomic, readonly) uint64_t guardBase;
/// Whether the guard module (tersafe) is mapped and its header intact, as reported by
/// AXGuardProbe. Not a bypass: the sample has no evasion code to port.
@property (nonatomic, readonly) NSString *guardStatus;

/// Pointer chain from the engine base to the frame context (offsets added in order).
@property (nonatomic, copy) NSArray<NSNumber *> *contextChain;
@property (nonatomic, assign) uint32_t offsetEntityArray;   // +0x180
@property (nonatomic, assign) uint32_t offsetRecordBlock;   // +0x198
@property (nonatomic, assign) uint32_t offsetEntityCount;   // count, calibrate per version

/// Direct address of the record array; used when the chain is not calibrated yet.
@property (nonatomic, assign) uint64_t manualRecordArrayAddress;
@property (nonatomic, assign) uint32_t manualEntityCount;

@property (nonatomic, readonly) uint64_t contextAddress;
@property (nonatomic, readonly) NSString *statusText;

- (BOOL)attachWithBackend:(id<AXMemoryBackend>)backend
                    error:(NSError **)error;

- (uint32_t)entityCount;
- (BOOL)readEntityAtIndex:(uint32_t)index out:(nullable AXEntity **)outEntity
                  rawRecord:(nullable AXEntityRecord *)outRecord;

/// Reads the camera's view-projection matrix (16 floats) from
/// `profile.viewMatrixAddress` through the active backend. Returns NO when that
/// address is 0 (nothing recovered yet) or the read fails.
- (BOOL)readViewMatrix:(float *)values;

@end

NS_ASSUME_NONNULL_END
