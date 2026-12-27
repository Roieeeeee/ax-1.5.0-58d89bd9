//
//  AXEntity.m
//  AXPro
//

#import "AXEntity.h"
#include <string.h>

AXEntityRecord AXEntityDecodeRecord(const uint8_t *bytes, uint64_t sourceAddress,
                                    AXTargetProfile *profile) {
    AXEntityRecord record;
    memset(&record, 0, sizeof record);
    if (!bytes) {
        return record;
    }
    memcpy(&record.entityId, bytes + profile.offsetEntityId, sizeof record.entityId);
    record.flagA = bytes[profile.offsetFlagA];
    record.flagB = bytes[profile.offsetFlagB];
    memcpy(&record.health, bytes + profile.offsetHealth, sizeof record.health);
    memcpy(&record.maxHealth, bytes + profile.offsetMaxHealth, sizeof record.maxHealth);
    memcpy(&record.x, bytes + profile.offsetPosX, sizeof record.x);
    memcpy(&record.y, bytes + profile.offsetPosY, sizeof record.y);
    record.sourceAddress = sourceAddress;
    return record;
}

@implementation AXEntity

+ (instancetype)entityWithRecord:(AXEntityRecord)record {
    AXEntity *entity = [AXEntity new];
    entity.record = record;
    return entity;
}

- (NSString *)summary {
    return [NSString stringWithFormat:
            @"id=%u flag=%u/%u H=%.1f M=%.1f pos=(%.1f, %.1f)",
            self.record.entityId, self.record.flagA, self.record.flagB,
            self.record.health, self.record.maxHealth, self.record.x, self.record.y];
}

@end
