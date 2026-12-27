//
//  AXMenuItem.h
//  AXPro
//
//  One row of the HUD menu. The keys are the ones recovered from the sample's
//  decrypt blocks, so a behaviour that exists in the original has a row here:
//
//    draw                 minimap drawing            (0x1020f894c)
//    hp                   health bars                (0x1020f894d)
//    back                 recall indicator           (0x1020f894e)
//    line                 line/vector overlay        (0x1020f894f)
//    box                  box overlay                (0x1020f8950)
//    bigmapimage          big map images             (0x1020f8951)
//    monster              jungle monsters            (0x1020f8952)
//    soldier              minions                    (0x1020f8953)
//    skill                summoner skills            (0x1020f8954)
//    shiye.hero           enemy vision (heroes)      (0x1020f8956)
//    shiye.soldier        enemy vision (minions)     (0x1020f8957)
//    minimap.enemyvision  enemy vision on minimap    (0x1020f8958)
//    auto.kill            final-hit assist           (0x1020f8959)
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, AXMenuItemKind) {
    AXMenuItemKindSwitch = 0,
    AXMenuItemKindSlider,
    AXMenuItemKindAction,
};

@interface AXMenuItem : NSObject

@property (nonatomic, copy) NSString *key;
@property (nonatomic, copy) NSString *title;
@property (nonatomic, assign) AXMenuItemKind kind;

@property (nonatomic, assign, getter=isOn) BOOL on;      // switches
@property (nonatomic, assign) double value;              // sliders
@property (nonatomic, assign) double minimum;
@property (nonatomic, assign) double maximum;

/// Section header the row belongs to ("绘制", "视野", "自动", "设置").
@property (nonatomic, copy) NSString *section;

+ (instancetype)switchItemWithKey:(NSString *)key title:(NSString *)title section:(NSString *)section;
+ (instancetype)sliderItemWithKey:(NSString *)key title:(NSString *)title
                          section:(NSString *)section minimum:(double)min maximum:(double)max;

/// The full default menu, in the order the original presents it.
+ (NSArray<AXMenuItem *> *)defaultMenu;

@end

NS_ASSUME_NONNULL_END
