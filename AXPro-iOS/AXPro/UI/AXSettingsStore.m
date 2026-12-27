//
//  AXSettingsStore.m
//  AXPro
//

#import "AXSettingsStore.h"
#import "AXLog.h"

NSString *const AXSettingsDidChangeNotification = @"AXSettingsDidChangeNotification";

static NSString *const kAXStoreFileName = @"com.axpro.settings.plist";

@implementation AXSettingsStore {
    NSMutableDictionary<NSString *, id> *_values;
    NSLock *_lock;
}

+ (instancetype)shared {
    static AXSettingsStore *instance;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        instance = [AXSettingsStore new];
        [instance reload];
    });
    return instance;
}

- (instancetype)init {
    if ((self = [super init])) {
        _values = [NSMutableDictionary dictionary];
        _lock = [NSLock new];
        _items = [AXMenuItem defaultMenu];
        _profile = [AXTargetProfile defaultProfile];
    }
    return self;
}

#pragma mark - storage

- (NSURL *)storeURL {
    NSURL *directory = [[NSFileManager defaultManager] URLsForDirectory:NSDocumentDirectory
                                                              inDomains:NSUserDomainMask].firstObject;
    return [directory URLByAppendingPathComponent:kAXStoreFileName];
}

- (void)reload {
    [_lock lock];
    NSData *data = [NSData dataWithContentsOfURL:self.storeURL];
    NSDictionary *stored = nil;
    if (data) {
        stored = [NSPropertyListSerialization propertyListWithData:data
                                                          options:NSPropertyListMutableContainers
                                                           format:NULL
                                                            error:NULL];
    }
    if ([stored isKindOfClass:NSDictionary.class]) {
        [_values setDictionary:stored];
    }
    [_lock unlock];

    [self applyStoredValuesToItems];
    if ([stored[@"profile"] isKindOfClass:NSDictionary.class]) {
        [self applyProfileDictionary:stored[@"profile"]];
    }
}

- (void)applyStoredValuesToItems {
    for (AXMenuItem *item in self.items) {
        id value = _values[item.key];
        if (!value) {
            continue;
        }
        if (item.kind == AXMenuItemKindSwitch) {
            item.on = [value boolValue];
        } else {
            item.value = [value doubleValue];
        }
    }
}

- (void)applyProfileDictionary:(NSDictionary *)dictionary {
    AXTargetProfile *profile = [AXTargetProfile defaultProfile];
    for (NSString *key in dictionary) {
        id value = dictionary[key];
        @try {
            [profile setValue:value forKey:key];
        } @catch (NSException *exception) {
            AXLogW(@"profile key %@ rejected: %@", key, exception.reason);
        }
    }
    _profile = profile;
}

- (BOOL)save {
    [_lock lock];
    _values[@"profile"] = [self.profile dictionaryRepresentation];

    NSError *error = nil;
    NSData *data = [NSPropertyListSerialization dataWithPropertyList:_values
                                                             format:NSPropertyListBinaryFormat_v1_0
                                                            options:0
                                                              error:&error];
    BOOL ok = data != nil && [data writeToURL:self.storeURL atomically:YES];
    [_lock unlock];

    if (!ok) {
        AXLogW(@"settings save failed: %@", error.localizedDescription);
    }
    [[NSNotificationCenter defaultCenter] postNotificationName:AXSettingsDidChangeNotification
                                                        object:self];
    return ok;
}

#pragma mark - accessors

- (AXMenuItem *)itemForKey:(NSString *)key {
    for (AXMenuItem *item in self.items) {
        if ([item.key isEqualToString:key]) {
            return item;
        }
    }
    return nil;
}

- (BOOL)isOnForKey:(NSString *)key {
    AXMenuItem *item = [self itemForKey:key];
    if (item.kind == AXMenuItemKindSwitch) {
        return item.isOn;
    }
    return [self valueForKey:key] != 0;
}

- (double)valueForKey:(NSString *)key {
    return [[self itemForKey:key] value];
}

- (void)setOn:(BOOL)on forKey:(NSString *)key {
    AXMenuItem *item = [self itemForKey:key];
    item.on = on;
    [_lock lock];
    _values[key] = @(on);
    [_lock unlock];
    [self save];
}

- (void)setValue:(double)value forKey:(NSString *)key {
    AXMenuItem *item = [self itemForKey:key];
    item.value = value;
    [_lock lock];
    _values[key] = @(value);
    [_lock unlock];
    [self save];
}

@end
