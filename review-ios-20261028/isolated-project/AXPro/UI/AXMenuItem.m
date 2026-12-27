//
//  AXMenuItem.m
//  AXPro
//

#import "AXMenuItem.h"

@implementation AXMenuItem

+ (instancetype)switchItemWithKey:(NSString *)key title:(NSString *)title section:(NSString *)section {
    AXMenuItem *item = [AXMenuItem new];
    item.key = key;
    item.title = title;
    item.section = section;
    item.kind = AXMenuItemKindSwitch;
    return item;
}

+ (instancetype)sliderItemWithKey:(NSString *)key title:(NSString *)title
                          section:(NSString *)section minimum:(double)min maximum:(double)max {
    AXMenuItem *item = [AXMenuItem new];
    item.key = key;
    item.title = title;
    item.section = section;
    item.kind = AXMenuItemKindSlider;
    item.minimum = min;
    item.maximum = max;
    return item;
}

+ (NSArray<AXMenuItem *> *)defaultMenu {
    return @[
        [self switchItemWithKey:@"draw"                title:@"小地图绘制"     section:@"绘制"],
        [self switchItemWithKey:@"hp"                  title:@"血量显示"       section:@"绘制"],
        [self switchItemWithKey:@"back"                title:@"回城提示"       section:@"绘制"],
        [self switchItemWithKey:@"monster"             title:@"野怪"           section:@"绘制"],
        [self switchItemWithKey:@"soldier"             title:@"兵线"           section:@"绘制"],
        [self switchItemWithKey:@"skill"               title:@"召唤师技能"     section:@"绘制"],
        [self switchItemWithKey:@"line"                title:@"射线"           section:@"绘制"],
        [self switchItemWithKey:@"box"                 title:@"方框"           section:@"绘制"],
        [self switchItemWithKey:@"bigmapimage"         title:@"大地图头像"     section:@"绘制"],

        [self switchItemWithKey:@"shiye.hero"          title:@"人物视野"       section:@"视野"],
        [self switchItemWithKey:@"shiye.soldier"       title:@"兵线视野"       section:@"视野"],
        [self switchItemWithKey:@"minimap.enemyvision" title:@"小地图敌人视野" section:@"视野"],


        [self sliderItemWithKey:@"hud.scale"           title:@"地图大小"       section:@"设置"
                          minimum:0.5 maximum:2.0],
        [self sliderItemWithKey:@"hud.opacity"         title:@"整体透明度"     section:@"设置"
                          minimum:0.2 maximum:1.0],
        [self sliderItemWithKey:@"hud.iconSize"        title:@"技能图标大小"   section:@"设置"
                          minimum:12 maximum:64],
    ];
}

- (NSString *)description {
    return [NSString stringWithFormat:@"<%@ %@ %@>", self.key, self.title,
            self.kind == AXMenuItemKindSwitch ? (self.isOn ? @"ON" : @"OFF")
                                              : @(self.value).stringValue];
}

@end
