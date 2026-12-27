//
//  AXSettingsStore.h
//  AXPro
//
//  Persistence for the menu and the target profile.
//  The sample keeps the same data in an NSMutableDictionary guarded by a mutex and
//  serialises it with NSPropertyListSerialization (0x101025720).
//
//  The click-point storage the sample keeps next to it (click_coord_x/_y, written by
//  0x10141946c) is gone: it only existed to aim an injected tap.
//

#import <Foundation/Foundation.h>
#import "AXMenuItem.h"
#import "AXTargetProfile.h"

NS_ASSUME_NONNULL_BEGIN

extern NSString *const AXSettingsDidChangeNotification;

@interface AXSettingsStore : NSObject

+ (instancetype)shared;

@property (nonatomic, readonly) NSArray<AXMenuItem *> *items;
@property (nonatomic, strong) AXTargetProfile *profile;

- (nullable AXMenuItem *)itemForKey:(NSString *)key;
- (BOOL)isOnForKey:(NSString *)key;
- (double)valueForKey:(NSString *)key;

- (void)setOn:(BOOL)on forKey:(NSString *)key;
- (void)setValue:(double)value forKey:(NSString *)key;

- (void)reload;
- (BOOL)save;

@end

NS_ASSUME_NONNULL_END
