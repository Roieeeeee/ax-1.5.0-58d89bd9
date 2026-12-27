//
//  AXTargetProfile.h
//  AXPro
//
//  Everything the tool needs to know about the game it is attached to.
//
//  Recovered facts this file encodes (see docs/PARITY.md):
//    * the module resolver is called with ("smoba", "UnityFramework") and
//      ("smoba", "tersafe")                     - 0x100fe2e60 / 0x1015442d8 / 0x10154467c
//    * the entity array stride is 0x48           - `madd x8, index, 0x48, base` @0x1014525d4
//    * field offsets: +0x18 id, +0x2d flag, +0x2e flag,
//      +0x34 H, +0x38 M, +0x3c x, +0x40 y       - 0x1014568c4 .. 0x101456a70
//  All of these move between game versions, so they live in one struct that the
//  settings screen can override without touching code.
//
//  The kill gate constants the sample also carries (hero id 80108, the 15% damage
//  ratio at 0x1018ec8e4, the 22.16 distance bound) are gone with the auto-kill code;
//  the addresses stay documented in docs/PARITY.md.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// How a record's two floats reach the screen. Defaults to the only mapping that is
/// backed by evidence (the packaged 0x1014b3d68 minimap helper).
typedef NS_ENUM(uint32_t, AXProjectionMode) {
    /// Record floats used as screen points. Debug only: this is what a build without
    /// any projection does, and it is why boxes land in the wrong place.
    AXProjectionModeScreen = 0,
    /// 0x1014b3d68: centred, scaled, flippable minimap mapping (verified in stage4).
    AXProjectionModeMinimap = 1,
    /// Camera view-projection matrix read from the target. Needs a real matrix
    /// address; nothing is drawn while it is unset.
    AXProjectionModeMatrix = 2,
};

@interface AXTargetProfile : NSObject

@property (nonatomic, copy) NSString *processName;      // "smoba"
@property (nonatomic, copy) NSString *engineModule;     // "UnityFramework"
@property (nonatomic, copy) NSString *guardModule;      // "tersafe"

@property (nonatomic, assign) uint32_t recordStride;    // 0x48
@property (nonatomic, assign) uint32_t offsetEntityId;  // 0x18
@property (nonatomic, assign) uint32_t offsetFlagA;     // 0x2d
@property (nonatomic, assign) uint32_t offsetFlagB;     // 0x2e
@property (nonatomic, assign) uint32_t offsetHealth;    // 0x34
@property (nonatomic, assign) uint32_t offsetMaxHealth; // 0x38
@property (nonatomic, assign) uint32_t offsetPosX;      // 0x3c
@property (nonatomic, assign) uint32_t offsetPosY;      // 0x40

@property (nonatomic, assign) uint32_t offsetEntityHealthSource; // 0x240 (0x1014a118c)
@property (nonatomic, assign) uint32_t offsetEntityArmorSource;      // 0x2b8 (0x1014f5868)
@property (nonatomic, assign) uint32_t offsetEntityExtraSource;      // 0x1e4 (0x1014f54b8)

#pragma mark - projection (world -> screen)

/// Which mapping the overlay uses. See AXProjectionMode.
@property (nonatomic, assign) AXProjectionMode projectionMode;

/// Absolute address of 16 floats (the camera's view-projection matrix) inside the
/// target. RECON: not recovered from the sample. 0 means "unset" and the matrix mode
/// then draws nothing instead of guessing.
@property (nonatomic, assign) uint64_t viewMatrixAddress;
/// Unity stores UNITY_MATRIX_VP column-major; other engines do not. RECON.
@property (nonatomic, assign) BOOL viewMatrixColumnMajor;

/// The entity record carries only two floats (AXEntity.h). This says how they map
/// onto world axes: YES -> (x, y) are ground-plane (X, Z) and the missing Y is
/// `missingAxisValue`; NO -> (x, y) are (X, Y) and the missing Z is
/// `missingAxisValue`. RECON either way.
@property (nonatomic, assign) BOOL recordIsGroundPlane;
@property (nonatomic, assign) float missingAxisValue;

// ---- minimap mapping (0x1014b3d68) ----
/// The helper decides direction from the sign of frame+0x50. When the overlay cannot
/// read that field it uses this value; pass the raw sign, not +1/-1 only.
@property (nonatomic, assign) float minimapDirection;
/// helper parameter s0 (horizontal shift), in minimap pixels
@property (nonatomic, assign) double minimapOffsetX;
/// helper parameter s1 (minimap size), in minimap pixels
@property (nonatomic, assign) double minimapSize;
/// Where the transformed point is placed on screen (the minimap rect's origin).
@property (nonatomic, assign) double minimapOriginX;
@property (nonatomic, assign) double minimapOriginY;
/// Multiplier from minimap pixels to screen points (1.0 when the rect is 1:1).
@property (nonatomic, assign) double minimapScale;

+ (instancetype)defaultProfile;

@end

NS_ASSUME_NONNULL_END
