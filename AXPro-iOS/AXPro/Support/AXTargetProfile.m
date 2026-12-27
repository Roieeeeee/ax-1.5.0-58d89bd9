//
//  AXTargetProfile.m
//  AXPro
//

#import "AXTargetProfile.h"

@implementation AXTargetProfile

+ (instancetype)defaultProfile {
    return [[self alloc] init];
}

- (instancetype)init {
    if (!(self = [super init])) {
        return nil;
    }
    self.processName      = @"smoba";
    self.engineModule     = @"UnityFramework";
    self.guardModule      = @"tersafe";

    self.recordStride     = 0x48;
    self.offsetEntityId   = 0x18;
    self.offsetFlagA      = 0x2d;
    self.offsetFlagB      = 0x2e;
    self.offsetHealth     = 0x34;
    self.offsetMaxHealth  = 0x38;
    self.offsetPosX       = 0x3c;
    self.offsetPosY       = 0x40;

    // Live-object reads the draw path performs on each entity (stage7 evidence):
    //   +0x240 4 bytes  (0x1014a118c)   health source
    //   +0x2b8 12 bytes (0x1014f5868)
    //   +0x1e4 224 bytes (0x1014f54b8)
    self.offsetEntityHealthSource = 0x240;
    self.offsetEntityArmorSource  = 0x2b8;
    self.offsetEntityExtraSource  = 0x1e4;

    // ---- projection ------------------------------------------------------
    // The minimap mapping (0x1014b3d68) is the only mapping with evidence, so it is
    // the default. The matrix path stays inert until a real matrix address is known:
    // with viewMatrixAddress == 0 the renderer draws nothing in that mode instead of
    // painting boxes at invented screen positions.
    self.projectionMode        = AXProjectionModeMinimap;
    self.viewMatrixAddress     = 0;
    self.viewMatrixColumnMajor = YES;
    self.recordIsGroundPlane   = YES;      // RECON: (x, y) read as ground-plane X/Z
    self.missingAxisValue      = 0.0f;     // RECON: the axis the record does not carry

    self.minimapDirection = 1.0f;          // stands in for frame+0x50 > 0
    self.minimapOffsetX   = 20.0;          // helper s0 of the stage4 probes
    self.minimapSize      = 200.0;         // helper s1 of the stage4 probes
    self.minimapOriginX   = 0.0;
    self.minimapOriginY   = 0.0;
    self.minimapScale     = 1.0;

    return self;
}

- (NSDictionary *)dictionaryRepresentation {
    return @{
        @"processName": self.processName,
        @"engineModule": self.engineModule,
        @"guardModule": self.guardModule,
        @"recordStride": @(self.recordStride),
        @"offsetEntityId": @(self.offsetEntityId),
        @"offsetFlagA": @(self.offsetFlagA),
        @"offsetFlagB": @(self.offsetFlagB),
        @"offsetHealth": @(self.offsetHealth),
        @"offsetMaxHealth": @(self.offsetMaxHealth),
        @"offsetPosX": @(self.offsetPosX),
        @"offsetPosY": @(self.offsetPosY),
        @"offsetEntityHealthSource": @(self.offsetEntityHealthSource),
        @"offsetEntityArmorSource": @(self.offsetEntityArmorSource),
        @"offsetEntityExtraSource": @(self.offsetEntityExtraSource),
        @"projectionMode": @((uint32_t)self.projectionMode),
        @"viewMatrixAddress": @(self.viewMatrixAddress),
        @"viewMatrixColumnMajor": @(self.viewMatrixColumnMajor),
        @"recordIsGroundPlane": @(self.recordIsGroundPlane),
        @"missingAxisValue": @(self.missingAxisValue),
        @"minimapDirection": @(self.minimapDirection),
        @"minimapOffsetX": @(self.minimapOffsetX),
        @"minimapSize": @(self.minimapSize),
        @"minimapOriginX": @(self.minimapOriginX),
        @"minimapOriginY": @(self.minimapOriginY),
        @"minimapScale": @(self.minimapScale)
    };
}

@end
