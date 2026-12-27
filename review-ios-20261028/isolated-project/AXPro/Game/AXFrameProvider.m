//
//  AXFrameProvider.m
//  AXPro
//

#import "AXFrameProvider.h"
#import "AXProcessResolver.h"
#import "AXGuardProbe.h"
#import "AXLog.h"

#include <string.h>

@implementation AXFrameProvider {
    uint64_t _contextAddress;
    uint64_t _recordArrayAddress;
    uint32_t _cachedCount;
    NSString *_guardStatus;
    BOOL _attached;
}

- (instancetype)init {
    if ((self = [super init])) {
        _profile = [AXTargetProfile defaultProfile];
        _contextChain = @[ @0x133CD510, @0x3B8, @0x88, @0x140 ];
        _offsetEntityArray = 0x180;
        _offsetRecordBlock = 0x198;
        _offsetEntityCount = 0x1F0;
        // NOTE: stage3's +0x1f8 / +0x1f0 / +0x248 are *stack* slots of the sample's
        // consumer, not game-context fields. Nothing is read for them.
        _statusText = @"not attached";
    }
    return self;
}

- (pid_t)gamePID { return _gamePID; }
- (uint64_t)contextAddress { return _contextAddress; }
- (NSString *)statusText { return _statusText ?: @"not attached"; }
- (NSString *)guardStatus { return _guardStatus ?: @"not probed"; }

#pragma mark - attach

- (BOOL)attachWithBackend:(id<AXMemoryBackend>)backend error:(NSError **)error {
    self.backend = backend;
    _attached = NO;

    pid_t pid = [AXProcessResolver pidForProcessName:self.profile.processName];
    if (pid <= 0) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.Frame" code:1 userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"process %@ is not visible (needs jailbreak)", self.profile.processName],
            }];
        }
        _statusText = @"game not found";
        return NO;
    }
    _gamePID = pid;

    NSError *attachError = nil;
    if (![backend attachToProcess:pid error:&attachError]) {
        if (error) *error = attachError;
        _statusText = attachError.localizedDescription ?: @"backend attach failed";
        return NO;
    }

    // Module bases come from the same backend that will read the game: with a task
    // port that is TASK_DYLD_INFO, without one it is the dyld_all_image_infos scan
    // over the backend's own reads. The old code asked task_for_pid here a second
    // time, which meant the kernel-RW path could never resolve a module at all.
    // One image-list call, two lookups: the backend scan reads megabytes and must
    // not run twice per attach.
    NSArray<AXModuleInfo *> *modules =
        [AXProcessResolver imagesForPID:pid viaBackend:backend];
    _engineBase = [self baseOfModuleNamed:self.profile.engineModule inModules:modules];
    _guardBase = [self baseOfModuleNamed:self.profile.guardModule inModules:modules];

    if (_engineBase) {
        _contextAddress = [self followChainFrom:_engineBase];
    }
    if (_contextAddress) {
        _recordArrayAddress = [self readPointer:_contextAddress + self.offsetRecordBlock];
    }
    if (self.manualRecordArrayAddress) {
        _recordArrayAddress = self.manualRecordArrayAddress;
    }
    if (self.manualEntityCount) {
        _cachedCount = self.manualEntityCount;
    }

    // Anti-cheat side: the sample only ever resolves the guard module's base, so the
    // most this build can honestly say is whether tersafe is mapped and intact.
    AXGuardProbe *probe = [AXGuardProbe new];
    [probe probeWithBackend:backend base:_guardBase];
    _guardStatus = probe.statusText;

    _attached = YES;
    _statusText = [NSString stringWithFormat:
                   @"pid %d  engine %#llx  guard %#llx  ctx %#llx  records %#llx  "
                   @"modules via %@",
                   pid, _engineBase, _guardBase, _contextAddress, _recordArrayAddress,
                   [AXProcessResolver lastResolutionPath]];
    if (!_engineBase) {
        _statusText = [_statusText stringByAppendingFormat:
            @"  | %@ not found in the image list", self.profile.engineModule];
    }
    AXLogI(@"%@", _statusText);
    return YES;
}

/// Substring match over the image list the resolver produced ("UnityFramework",
/// "tersafe"), the same names the sample's module resolver is called with.
- (uint64_t)baseOfModuleNamed:(NSString *)needle inModules:(NSArray<AXModuleInfo *> *)modules {
    if (needle.length == 0) {
        return 0;
    }
    for (AXModuleInfo *module in modules) {
        if ([module.name containsString:needle]) {
            return module.baseAddress;
        }
    }
    return 0;
}

/// 0x1015cfa80: P1 = read64(base + d0); P2 = read64(P1 + d1); ...
- (uint64_t)followChainFrom:(uint64_t)base {
    uint64_t cursor = base;
    for (NSNumber *delta in self.contextChain) {
        uint64_t next = [self readPointer:cursor + delta.unsignedLongLongValue];
        if (!next) {
            return 0;
        }
        cursor = next;
    }
    return cursor;
}

- (uint64_t)readPointer:(uint64_t)address {
    uint64_t value = 0;
    if (![self.backend readBytes:address into:&value size:sizeof value]) {
        return 0;
    }
    return value;
}

#pragma mark - entities

- (uint32_t)entityCount {
    if (_cachedCount) {
        return _cachedCount;
    }
    if (!_contextAddress) {
        return 0;
    }
    uint32_t count = 0;
    if ([self.backend readBytes:_contextAddress + self.offsetEntityCount
                           into:&count size:sizeof count]) {
        _cachedCount = MIN(count, 4096u);
    }
    return _cachedCount;
}

- (uint64_t)recordAddressForIndex:(uint32_t)index {
    if (!_recordArrayAddress) {
        return 0;
    }
    return _recordArrayAddress + (uint64_t)index * self.profile.recordStride;
}

- (BOOL)readEntityAtIndex:(uint32_t)index out:(AXEntity **)outEntity rawRecord:(AXEntityRecord *)outRecord {
    uint64_t address = [self recordAddressForIndex:index];
    if (!address) {
        return NO;
    }
    uint8_t bytes[0x48];
    memset(bytes, 0, sizeof bytes);
    if (![self.backend readBytes:address into:bytes size:self.profile.recordStride]) {
        return NO;
    }
    AXEntityRecord record = AXEntityDecodeRecord(bytes, address, self.profile);
    if (outRecord) {
        *outRecord = record;
    }
    if (outEntity) {
        *outEntity = [AXEntity entityWithRecord:record];
    }
    return YES;
}

/// 16 floats of the camera view-projection matrix, if the profile knows where they
/// live. Nothing in the sample gave us that address (stage4 only proves the 2D
/// minimap mapping), so the overlay asks for it explicitly instead of assuming one.
- (BOOL)readViewMatrix:(float *)values {
    if (!values || !self.backend || self.profile.viewMatrixAddress == 0) {
        return NO;
    }
    return [self.backend readBytes:self.profile.viewMatrixAddress
                              into:values
                              size:16 * sizeof(float)];
}

@end
