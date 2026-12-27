//
//  AXKernelSymbols.h
//  AXPro
//
//  Kernelcache parsing + symbol resolution.
//
//  The shipped binary does this in three steps (see docs/PARITY.md):
//    0x101711bfc  open/fstat/mmap the kernelcache, walk its Mach-O images
//    0x1017086d8  register the symbol set (allproc, kernproc, rootvnode, pmap, ...)
//    0x1017079dc  locate a symbol by string xref inside __TEXT_EXEC
//
//  Two different things come out of a kernelcache and this class keeps them apart:
//
//    * link-time addresses (what the Mach-O / LC_SYMTAB says), which still need the
//      kernel slide the exploit measured before they mean anything at runtime;
//    * the string xref sites, which are *code* addresses: they prove that a string
//      is used somewhere, they are not the address of the data symbol itself.
//
//  Therefore:
//    - a symbol address is only ever reported when LC_SYMTAB really names it, or
//      when a calibrated library image supplied it (see -loadSymbolMapAtPath:);
//    - reference sites are decoded instruction by instruction (ADRP immediate +
//      ADD/LDR immediate + register relationship) and verified against the virtual
//      address of the string, so two existing strings can no longer return the same
//      instruction address.
//

#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

/// One LC_SEGMENT_64 of the on-disk kernel Mach-O. Kept so a file offset can be
/// turned into the virtual address the same bytes have once the kernel runs.
typedef struct {
    char name[17];
    uint64_t vmaddr;
    uint64_t vmsize;
    uint64_t fileoff;
    uint64_t filesize;
    BOOL executable;
} AXKernelSegment;

@interface AXKernelSymbols : NSObject

/// Live kernel base (link base + slide). Falls back to the file's __TEXT vmaddr
/// until -adoptKernelBase:slide:error: is called.
@property (nonatomic, readonly) uint64_t kernelBase;
/// __TEXT vmaddr as recorded in the on-disk kernelcache.
@property (nonatomic, readonly) uint64_t linkBase;
@property (nonatomic, readonly) uint64_t kernelSlide;
@property (nonatomic, readonly) BOOL isLoaded;
/// NO when the kernelcache carries no LC_SYMTAB: data symbols then stay unknown
/// instead of being replaced by a random instruction address.
@property (nonatomic, readonly) BOOL hasSymbolTable;
@property (nonatomic, copy) NSString *kernelcachePath;

+ (instancetype)shared;

- (BOOL)loadWithError:(NSError **)error;

/// Live kernel address of `name`; 0 when it could not be established.
/// Symbols parsed from the kernelcache are link addresses and get the slide added;
/// addresses injected through -setLiveAddress:forName: or a calibrated map are
/// taken verbatim.
- (uint64_t)symbolNamed:(NSString *)name;

/// All instruction sites whose ADRP + ADD/LDR immediate pair really resolves to the
/// virtual address of the C string `string`. Empty when the string is absent or no
/// verified reference exists. Values are *link* addresses; add -kernelSlide for the
/// runtime address.
- (NSArray<NSNumber *> *)referenceSitesForCString:(NSString *)string;

/// Adopt the base/slide the kernel primitive measured. Relocates every symbol that
/// came from the kernelcache.
- (BOOL)adoptKernelBase:(uint64_t)base slide:(uint64_t)slide error:(NSError **)error;

/// Calibration injection: a JSON map of live addresses (measured on the device),
/// e.g. {"allproc": "0xfffffff027a1b2c0", "kernproc": "0xfffffff027a1b2a0"}.
- (BOOL)loadSymbolMapAtPath:(NSString *)path error:(NSError **)error;
- (void)setLiveAddress:(uint64_t)address forName:(NSString *)name;

/// Human-readable per-symbol provenance ("symtab", "map", "unresolved") plus the
/// number of verified string references, for statusText and for the build log.
- (NSString *)resolutionReport;

- (NSDictionary<NSString *, NSNumber *> *)allSymbols;

@end

NS_ASSUME_NONNULL_END
