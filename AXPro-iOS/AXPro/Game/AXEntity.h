//
//  AXEntity.h
//  AXPro
//
//  One entity record, decoded with the target profile.
//
//  Recovered layout (stride 0x48):
//    +0x18 id, +0x2d flag, +0x2e flag,
//    +0x34 H, +0x38 M, +0x3c x, +0x40 y
//  (0x1014525d4 `madd x8,index,0x48,base`; reads at 0x1014568c4..0x101456a70)
//

#import <Foundation/Foundation.h>
#import "AXTargetProfile.h"

NS_ASSUME_NONNULL_BEGIN

typedef struct {
    uint32_t entityId;
    uint8_t  flagA;
    uint8_t  flagB;
    float    health;
    float    maxHealth;
    float    x;
    float    y;
    uint64_t sourceAddress;   // where the record was read from
} AXEntityRecord;

@interface AXEntity : NSObject
@property (nonatomic, assign) AXEntityRecord record;
+ (instancetype)entityWithRecord:(AXEntityRecord)record;
- (NSString *)summary;
@end

/// Decode a raw 0x48-byte record with the given profile.
AXEntityRecord AXEntityDecodeRecord(const uint8_t *bytes, uint64_t sourceAddress,
                                    AXTargetProfile *profile);

NS_ASSUME_NONNULL_END
