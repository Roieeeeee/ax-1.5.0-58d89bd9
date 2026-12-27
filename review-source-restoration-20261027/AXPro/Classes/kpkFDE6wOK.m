// kpkFDE6wOK.m -- hand-reconstructed implementation.
//
// Evidence: 12 methods at 0x100d729d8..0x100d730b4 and four NSUInteger ivars
// (sampleCount +8, qvlYiJY7kL +0x10, cP4y5mpK1g +0x18, Dau59untQd +0x20).
// The class behaves as a hashable configuration key:
//
//   -copyWithZone:    calls allocWithZone: / init / sampleCount / setSampleCount: /
//                     qvlYiJY7kL / setQvlYiJY7kL:
//   -hash             no message sends (pure arithmetic over the ivars)
//   -isEqual:         class + isKindOfClass: then field comparison
//
// The opaque field names are the packer's; they are kept verbatim so they can be
// mapped back to the binary. Which Metal descriptor property each field mirrors
// (sample count, depth/stencil attachment flags) is an inference from the
// selector set and is marked as such.

#import "kpkFDE6wOK.h"

@implementation kpkFDE6wOK

- (instancetype)initOTyEtM2Gl1:(unsigned long long)value
{
    self = [super init];
    if (self) {
        _sampleCount = value;      // inference: sample-count mirror
    }
    return self;
}

- (id)copyWithZone:(NSZone *)zone
{
    kpkFDE6wOK *copy = [[[self class] allocWithZone:zone] init];
    copy.sampleCount = self.sampleCount;
    copy.qvlYiJY7kL = self.qvlYiJY7kL;
    return copy;
}

- (NSUInteger)hash
{
    // Reconstructed: no message sends in the body, so this is a pure mix of the
    // two fields that -copyWithZone: carries over.
    return (self.sampleCount * 31u) ^ self.qvlYiJY7kL;
}

- (BOOL)isEqual:(id)object
{
    if (object == self) {
        return YES;
    }
    // The body sends `class` and `isKindOfClass:` (both recovered at 0x100d72e8c).
    if (![object isKindOfClass:[self class]]) {
        return NO;
    }
    kpkFDE6wOK *other = (kpkFDE6wOK *)object;
    return other.sampleCount == self.sampleCount
        && other.qvlYiJY7kL == self.qvlYiJY7kL;
}

- (NSUInteger)sampleCount
{
    return _sampleCount;
}

- (void)setSampleCount:(NSUInteger)sampleCount
{
    _sampleCount = sampleCount;
}

- (NSUInteger)qvlYiJY7kL
{
    return _qvlYiJY7kL;
}

- (void)setQvlYiJY7kL:(NSUInteger)value
{
    _qvlYiJY7kL = value;
}

- (NSUInteger)cP4y5mpK1g
{
    return _cP4y5mpK1g;
}

- (void)setCP4y5mpK1g:(NSUInteger)value
{
    _cP4y5mpK1g = value;
}

- (NSUInteger)Dau59untQd
{
    return _Dau59untQd;
}

- (void)setDau59untQd:(NSUInteger)value
{
    _Dau59untQd = value;
}

@end
