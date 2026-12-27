//
//  AXHUDMenuViewController.m
//  AXPro
//
//  Table-driven menu: one section per recovered group, a switch or slider per row,
//  and a footer with the live status the original shows in its console.
//

#import "AXHUDMenuViewController.h"
#import <UIKit/UIKit.h>
#import "AXSettingsStore.h"
#import "AXLog.h"

@interface AXHUDMenuViewController () <UITableViewDataSource, UITableViewDelegate>
@property (nonatomic, strong) UITableView *tableView;
@property (nonatomic, strong) UILabel *statusLabel;
@property (nonatomic, strong) NSArray<NSString *> *sections;
@property (nonatomic, strong) NSDictionary<NSString *, NSArray<AXMenuItem *> *> *rowsBySection;
@end

@implementation AXHUDMenuViewController

- (void)viewDidLoad {
    [super viewDidLoad];
    [self buildSections];
    [self buildChrome];
}

- (void)buildSections {
    NSMutableDictionary<NSString *, NSMutableArray<AXMenuItem *> *> *grouped = [NSMutableDictionary dictionary];
    NSMutableArray<NSString *> *order = [NSMutableArray array];
    for (AXMenuItem *item in [AXSettingsStore shared].items) {
        if (!grouped[item.section]) {
            grouped[item.section] = [NSMutableArray array];
            [order addObject:item.section];
        }
        [grouped[item.section] addObject:item];
    }
    self.sections = order;
    self.rowsBySection = grouped;
}

- (void)buildChrome {
    self.view.backgroundColor = [UIColor colorWithWhite:0.05 alpha:0.92];
    self.view.layer.cornerRadius = 14;
    self.view.layer.masksToBounds = YES;
    self.view.layer.borderWidth = 1;
    self.view.layer.borderColor = [UIColor colorWithWhite:1 alpha:0.12].CGColor;

    UILabel *title = [UILabel new];
    title.text = @"AX Pro";
    title.textColor = UIColor.whiteColor;
    title.font = [UIFont boldSystemFontOfSize:17];
    title.frame = CGRectMake(14, 10, 200, 22);
    [self.view addSubview:title];

    self.statusLabel = [UILabel new];
    self.statusLabel.textColor = [UIColor colorWithWhite:0.7 alpha:1];
    self.statusLabel.font = [UIFont systemFontOfSize:11];
    self.statusLabel.numberOfLines = 2;
    self.statusLabel.frame = CGRectMake(14, 32, 272, 28);
    [self.view addSubview:self.statusLabel];

    CGFloat tableTop = 64;
    self.tableView = [[UITableView alloc] initWithFrame:CGRectMake(0, tableTop, 300,
                                                                  420 - tableTop - 12)
                                                  style:UITableViewStyleInsetGrouped];
    self.tableView.backgroundColor = UIColor.clearColor;
    self.tableView.dataSource = self;
    self.tableView.delegate = self;
    self.tableView.separatorColor = [UIColor colorWithWhite:1 alpha:0.08];
    [self.view addSubview:self.tableView];

    [self refreshStatus];
}

- (void)refreshStatus {
    AXSettingsStore *store = [AXSettingsStore shared];
    self.statusLabel.text = [NSString stringWithFormat:@"目标 %@   只读叠加，不注入任何输入",
                             store.profile.processName];
}

#pragma mark - table

- (NSInteger)numberOfSectionsInTableView:(UITableView *)tableView {
    return (NSInteger)self.sections.count;
}

- (NSString *)tableView:(UITableView *)tableView titleForHeaderInSection:(NSInteger)section {
    return self.sections[(NSUInteger)section];
}

- (NSInteger)tableView:(UITableView *)tableView numberOfRowsInSection:(NSInteger)section {
    return (NSInteger)self.rowsBySection[self.sections[(NSUInteger)section]].count;
}

- (UITableViewCell *)tableView:(UITableView *)tableView cellForRowAtIndexPath:(NSIndexPath *)indexPath {
    static NSString *identifier = @"AXMenuCell";
    UITableViewCell *cell = [tableView dequeueReusableCellWithIdentifier:identifier];
    if (!cell) {
        cell = [[UITableViewCell alloc] initWithStyle:UITableViewCellStyleValue1
                                      reuseIdentifier:identifier];
        cell.backgroundColor = [UIColor colorWithWhite:0.11 alpha:1];
        cell.textLabel.textColor = UIColor.whiteColor;
        cell.detailTextLabel.textColor = [UIColor colorWithWhite:0.65 alpha:1];
        cell.selectionStyle = UITableViewCellSelectionStyleNone;
    }

    AXMenuItem *item = self.rowsBySection[self.sections[(NSUInteger)indexPath.section]][(NSUInteger)indexPath.row];
    cell.textLabel.text = item.title;

    if (item.kind == AXMenuItemKindSwitch) {
        UISwitch *toggle = [[UISwitch alloc] init];
        toggle.on = item.isOn;
        toggle.onTintColor = [UIColor colorWithRed:0.22 green:0.62 blue:1 alpha:1];
        toggle.tag = (NSInteger)indexPath.section * 1000 + indexPath.row;
        [toggle addTarget:self action:@selector(toggleChanged:) forControlEvents:UIControlEventValueChanged];
        cell.accessoryView = toggle;
        cell.detailTextLabel.text = @"";
    } else {
        UISlider *slider = [[UISlider alloc] initWithFrame:CGRectMake(0, 0, 120, 30)];
        slider.minimumValue = (float)item.minimum;
        slider.maximumValue = (float)item.maximum;
        slider.value = (float)item.value;
        slider.tag = (NSInteger)indexPath.section * 1000 + indexPath.row;
        [slider addTarget:self action:@selector(sliderChanged:) forControlEvents:UIControlEventValueChanged];
        cell.accessoryView = slider;
        cell.detailTextLabel.text = [NSString stringWithFormat:@"%.2f", item.value];
    }
    return cell;
}

- (AXMenuItem *)itemForTag:(NSInteger)tag {
    NSInteger section = tag / 1000;
    NSInteger row = tag % 1000;
    if (section < 0 || section >= (NSInteger)self.sections.count) {
        return nil;
    }
    NSArray<AXMenuItem *> *rows = self.rowsBySection[self.sections[(NSUInteger)section]];
    if (row < 0 || row >= (NSInteger)rows.count) {
        return nil;
    }
    return rows[(NSUInteger)row];
}

- (void)toggleChanged:(UISwitch *)toggle {
    AXMenuItem *item = [self itemForTag:toggle.tag];
    if (!item) {
        return;
    }
    [[AXSettingsStore shared] setOn:toggle.isOn forKey:item.key];
    AXLogI(@"setting %@ = %d", item.key, toggle.isOn);
}

- (void)sliderChanged:(UISlider *)slider {
    AXMenuItem *item = [self itemForTag:slider.tag];
    if (!item) {
        return;
    }
    [[AXSettingsStore shared] setValue:slider.value forKey:item.key];
    [self.tableView reloadData];
}

@end
