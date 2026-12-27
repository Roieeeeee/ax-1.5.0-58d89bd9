// Partial: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "Partial.h"

@implementation Partial

// Prevent automatic synthesis from inventing missing accessors.
@dynamic size;
@dynamic files;

// Original IMP 0x101707738; replayed-accessor.
- (unsigned long long)size
{
    return _size;
}

@end
