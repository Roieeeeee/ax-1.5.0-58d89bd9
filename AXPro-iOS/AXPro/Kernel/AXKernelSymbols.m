//
//  AXKernelSymbols.m
//  AXPro
//

#import "AXKernelSymbols.h"
#import "AXLog.h"

#import <sys/mman.h>
#import <sys/stat.h>
#import <fcntl.h>
#import <mach/vm_prot.h>
#import <mach-o/loader.h>
#import <mach-o/nlist.h>
#import <stdio.h>
#import <string.h>
#import <stdlib.h>

static NSString *const kDefaultKernelcachePath =
    @"/System/Library/Caches/com.apple.kernelcaches/kernelcache";
static const uint64_t kDefaultKernelBase = 0xfffffff007004000ULL;

/// Data symbols the process walk needs.
static NSArray<NSString *> *AXDataSymbolNames(void) {
    return @[ @"allproc", @"kernproc", @"rootvnode" ];
}

/// Symbols the physical-read layout needs (ptov / papt / physBase ...).
static NSArray<NSString *> *AXTranslationSymbolNames(void) {
    return @[ @"ptovTableSymbol", @"paptRangesSymbol", @"paptCountSymbol",
              @"physBaseSymbol", @"physSizeSymbol", @"virtBaseSymbol",
              @"kernelPointerMask", @"vmMapPmap", @"taskMap" ];
}

static NSArray<NSString *> *AXAllRequiredSymbolNames(void) {
    return [AXDataSymbolNames() arrayByAddingObjectsFromArray:AXTranslationSymbolNames()];
}

#pragma mark - instruction decoding

/// ADRP: `1 immlo(2) 10000 immhi(19) Rd(5)`. Returns the page base it materialises.
static BOOL AXDecodeAdrpPage(uint32_t insn, uint64_t pc, uint32_t *rdOut, uint64_t *pageOut) {
    if ((insn & 0x9F000000u) != 0x90000000u) {
        return NO;
    }
    int64_t immlo = (int64_t)((insn >> 29) & 0x3u);
    int64_t immhi = (int64_t)((insn >> 5) & 0x7FFFFu);
    int64_t imm = (immhi << 2) | immlo;
    if (imm & (1LL << 20)) {
        imm -= (1LL << 21);                 // sign-extend the 21-bit immediate
    }
    if (rdOut) {
        *rdOut = insn & 0x1Fu;
    }
    *pageOut = (pc & ~0xFFFULL) + (uint64_t)(imm * 4096);   // multiply: no shift UB on negatives
    return YES;
}

/// Decodes `ADRP xR, page` followed by `ADD xD, xR, #imm` or `LDR xT, [xR, #imm]`,
/// verifying that the two instructions share the same base register. Only then is
/// the resulting address attributable to the string at that site.
static BOOL AXDecodeAdrpTarget(uint64_t pc, uint32_t first, uint32_t second,
                               uint64_t *targetOut) {
    uint32_t rd = 0;
    uint64_t page = 0;
    if (!AXDecodeAdrpPage(first, pc, &rd, &page)) {
        return NO;
    }
    uint32_t rn = (second >> 5) & 0x1Fu;
    if (rn != rd) {
        return NO;                          // base register relationship broken
    }
    if ((second & 0xFF800000u) == 0x91000000u) {        // ADD (immediate), 64-bit
        uint64_t imm12 = (second >> 10) & 0xFFFu;
        if (second & (1u << 22)) {                       // sh == 1 -> imm12 << 12
            imm12 <<= 12;
        }
        *targetOut = page + imm12;
        return YES;
    }
    if ((second & 0xFFC00000u) == 0xF9400000u) {        // LDR Xt, [Xn, #imm]
        *targetOut = page + (((second >> 10) & 0xFFFu) << 3);
        return YES;
    }
    return NO;
}

@implementation AXKernelSymbols {
    NSData *_mapped;
    AXKernelSegment _segments[64];
    NSInteger _segmentCount;

    /// Link-time addresses straight out of LC_SYMTAB (slide applied on read).
    NSMutableDictionary<NSString *, NSNumber *> *_linkSymbols;
    /// Live addresses handed in by a calibrated map (never slide-adjusted).
    NSMutableDictionary<NSString *, NSNumber *> *_liveSymbols;

    uint64_t _linkBase;
    uint64_t _kernelBase;
    uint64_t _kernelSlide;

    uint32_t _symtabOffset;
    uint32_t _symtabCount;
    uint32_t _stringTableOffset;
    uint32_t _stringTableSize;

    NSMutableDictionary<NSString *, NSArray<NSNumber *> *> *_xrefCache;
}

+ (instancetype)shared {
    static AXKernelSymbols *instance;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ instance = [AXKernelSymbols new]; });
    return instance;
}

- (instancetype)init {
    if ((self = [super init])) {
        _linkSymbols = [NSMutableDictionary dictionary];
        _liveSymbols = [NSMutableDictionary dictionary];
        _xrefCache = [NSMutableDictionary dictionary];
        _segmentCount = 0;
        _kernelcachePath = kDefaultKernelcachePath;
        _linkBase = 0;
        _kernelBase = 0;
        _kernelSlide = 0;
    }
    return self;
}

- (BOOL)isLoaded { return _mapped.length > 0 && _linkBase != 0; }
- (BOOL)hasSymbolTable { return _symtabCount > 0 && _stringTableSize > 0; }
- (uint64_t)kernelBase { return _kernelBase ? _kernelBase : _linkBase; }
- (uint64_t)linkBase { return _linkBase; }
- (uint64_t)kernelSlide { return _kernelSlide; }

#pragma mark - load

- (BOOL)loadWithError:(NSError **)error {
    int fd = open(self.kernelcachePath.fileSystemRepresentation, O_RDONLY);
    if (fd < 0) {
        if (error) {
            *error = [NSError errorWithDomain:NSPOSIXErrorDomain code:errno userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"cannot open %@", self.kernelcachePath],
            }];
        }
        return NO;
    }

    struct stat st;
    if (fstat(fd, &st) != 0 || st.st_size <= 0) {
        close(fd);
        return NO;
    }

    void *map = mmap(NULL, (size_t)st.st_size, PROT_READ, MAP_PRIVATE, fd, 0);
    close(fd);
    if (map == MAP_FAILED) {
        return NO;
    }
    _mapped = [NSData dataWithBytesNoCopy:map length:(NSUInteger)st.st_size freeWhenDone:YES];

    if (![self parseImages]) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.Symbols" code:1 userInfo:@{
                NSLocalizedDescriptionKey: @"kernelcache is not a 64-bit Mach-O",
            }];
        }
        return NO;
    }

    [self parseSymbolTable];
    [self resolveRequiredSymbols];

    AXLogI(@"kernelcache loaded: link base %#llx, slide %#llx, live base %#llx, "
           @"symtab %u symbols, %ld segments",
           _linkBase, _kernelSlide, self.kernelBase, _symtabCount, (long)_segmentCount);
    if (!self.hasSymbolTable) {
        AXLogW(@"kernelcache has no LC_SYMTAB: data symbols (allproc, ptov, ...) stay "
               @"unresolved. Supply docs/symbols.example.json-style map measured on the "
               @"device, or calibrate the offsets in AXKernelRWBackend.");
    }
    return YES;
}

- (BOOL)parseImages {
    const uint8_t *bytes = _mapped.bytes;
    NSUInteger length = _mapped.length;
    if (length < sizeof(struct mach_header_64)) {
        return NO;
    }
    const struct mach_header_64 *header = (const struct mach_header_64 *)bytes;
    if (header->magic != MH_MAGIC_64) {
        return NO;
    }

    const uint8_t *cursor = bytes + sizeof(*header);
    const uint8_t *end = bytes + length;
    for (uint32_t i = 0; i < header->ncmds && cursor + sizeof(struct load_command) <= end; ++i) {
        const struct load_command *command = (const struct load_command *)cursor;
        if (command->cmd == LC_SEGMENT_64 && _segmentCount < 64) {
            const struct segment_command_64 *segment =
                (const struct segment_command_64 *)cursor;
            AXKernelSegment entry;
            memset(&entry, 0, sizeof entry);
            snprintf(entry.name, sizeof entry.name, "%s", segment->segname);
            entry.vmaddr = segment->vmaddr;
            entry.vmsize = segment->vmsize;
            entry.fileoff = segment->fileoff;
            entry.filesize = segment->filesize;
            entry.executable = (segment->initprot & VM_PROT_EXECUTE) != 0 ||
                               strcmp(segment->segname, "__TEXT_EXEC") == 0;
            _segments[_segmentCount++] = entry;
            if (strcmp(segment->segname, "__TEXT") == 0 && _linkBase == 0) {
                _linkBase = segment->vmaddr;
            }
        }
        if (command->cmd == LC_SYMTAB) {
            const struct symtab_command *symtab = (const struct symtab_command *)cursor;
            _symtabOffset = symtab->symoff;
            _symtabCount = symtab->nsyms;
            _stringTableOffset = symtab->stroff;
            _stringTableSize = symtab->strsize;
        }
        if (command->cmdsize == 0) {
            break;
        }
        cursor += command->cmdsize;
    }

    if (_linkBase == 0) {
        _linkBase = kDefaultKernelBase;
    }
    // _kernelBase stays 0 until the exploit hands over the measured base: the file
    // only knows the link address, and pretending that it is the runtime address is
    // exactly the bug this class used to have.
    _kernelBase = 0;
    _kernelSlide = 0;
    return YES;
}

- (void)parseSymbolTable {
    if (!self.hasSymbolTable) {
        return;
    }
    const uint8_t *bytes = _mapped.bytes;
    NSUInteger length = _mapped.length;
    if ((uint64_t)_symtabOffset + (uint64_t)_symtabCount * sizeof(struct nlist_64) > length ||
        (uint64_t)_stringTableOffset + _stringTableSize > length) {
        AXLogW(@"kernelcache LC_SYMTAB points outside the file, ignoring it");
        _symtabCount = 0;
        return;
    }

    const char *strings = (const char *)(bytes + _stringTableOffset);
    const struct nlist_64 *symbols =
        (const struct nlist_64 *)(bytes + _symtabOffset);
    for (uint32_t i = 0; i < _symtabCount; ++i) {
        const struct nlist_64 *symbol = &symbols[i];
        if ((symbol->n_type & N_STAB) != 0) {
            continue;
        }
        if ((symbol->n_type & N_TYPE) != N_SECT) {
            continue;
        }
        uint32_t nameOffset = symbol->n_un.n_strx;
        if (nameOffset == 0 || nameOffset >= _stringTableSize) {
            continue;
        }
        const char *name = strings + nameOffset;
        size_t maxLength = _stringTableSize - nameOffset;
        if (strnlen(name, maxLength) >= maxLength) {
            continue;
        }
        if (name[0] == '_' && name[1] != '_') {
            name += 1;                       // Mach-O C symbols carry a leading '_'
        }
        if (name[0] == '\0') {
            continue;
        }
        NSString *key = @(name);
        if (_linkSymbols[key] == nil) {
            _linkSymbols[key] = @(symbol->n_value);
        }
    }
}

- (void)resolveRequiredSymbols {
    // Deliberately no string-xref scan here: a verified xref pass walks the whole
    // executable range, and doing that for twelve symbols at load time would cost
    // seconds on device. Names that the symbol table does not cover stay unresolved
    // and the caller sees them in -resolutionReport (or asks for the xref sites
    // explicitly through -referenceSitesForCString:).
    NSMutableArray<NSString *> *missing = [NSMutableArray array];
    for (NSString *name in AXAllRequiredSymbolNames()) {
        if ([self symbolNamed:name] == 0) {
            [missing addObject:name];
        }
    }
    if (missing.count > 0) {
        AXLogW(@"kernelcache did not name %lu symbol(s): %@ — they stay unresolved "
               @"(run -referenceSitesForCString: or supply a calibrated map)",
               (unsigned long)missing.count,
               [missing componentsJoinedByString:@", "]);
    }
}

#pragma mark - address mapping

- (uint64_t)virtualAddressForFileOffset:(uint64_t)offset {
    for (NSInteger i = 0; i < _segmentCount; ++i) {
        AXKernelSegment segment = _segments[i];
        if (segment.filesize == 0) {
            continue;
        }
        if (offset >= segment.fileoff && offset < segment.fileoff + segment.filesize) {
            return segment.vmaddr + (offset - segment.fileoff);
        }
    }
    return 0;
}

/// Every file offset where `string` starts a standalone C string (preceded by a
/// terminator or by the start of a segment) and is NUL-terminated inside the image.
- (NSArray<NSNumber *> *)fileOffsetsForCString:(const char *)string {
    NSMutableArray<NSNumber *> *offsets = [NSMutableArray array];
    NSUInteger stringLength = strlen(string);
    const uint8_t *bytes = _mapped.bytes;
    NSUInteger length = _mapped.length;
    if (stringLength == 0 || length < stringLength + 1) {
        return offsets;
    }
    for (NSUInteger offset = 0; offset + stringLength < length; ++offset) {
        if (bytes[offset] != (uint8_t)string[0]) {
            continue;
        }
        if (memcmp(bytes + offset, string, stringLength) != 0) {
            continue;
        }
        if (bytes[offset + stringLength] != 0) {
            continue;                        // must be a whole C string
        }
        if (offset > 0 && bytes[offset - 1] != 0) {
            continue;                        // must not be a suffix of a longer string
        }
        [offsets addObject:@(offset)];
    }
    return offsets;
}

- (void)enumerateAdrpTargets:(void (^)(uint64_t pc, uint64_t target))visitor {
    const uint8_t *bytes = _mapped.bytes;
    NSUInteger length = _mapped.length;
    for (NSInteger s = 0; s < _segmentCount; ++s) {
        AXKernelSegment segment = _segments[s];
        if (!segment.executable || segment.filesize < 8) {
            continue;
        }
        uint64_t start = segment.fileoff;
        uint64_t end = segment.fileoff + segment.filesize;
        if (end > length) {
            end = length;
        }
        for (uint64_t offset = start; offset + 8 <= end; offset += 4) {
            uint32_t first = 0;
            uint32_t second = 0;
            memcpy(&first, bytes + offset, 4);
            if ((first & 0x9F000000u) != 0x90000000u) {
                continue;                    // not ADRP
            }
            memcpy(&second, bytes + offset + 4, 4);
            uint64_t target = 0;
            uint64_t pc = segment.vmaddr + (offset - segment.fileoff);
            if (!AXDecodeAdrpTarget(pc, first, second, &target)) {
                continue;
            }
            visitor(pc, target);
        }
    }
}

- (NSArray<NSNumber *> *)referenceSitesForCString:(NSString *)string {
    if (!self.isLoaded || string.length == 0) {
        return @[];
    }
    NSArray<NSNumber *> *cached = _xrefCache[string];
    if (cached) {
        return cached;
    }

    NSMutableSet<NSNumber *> *stringAddresses = [NSMutableSet set];
    for (NSNumber *offset in [self fileOffsetsForCString:string.UTF8String]) {
        uint64_t address = [self virtualAddressForFileOffset:offset.unsignedLongLongValue];
        if (address) {
            [stringAddresses addObject:@(address)];
        }
    }

    NSMutableArray<NSNumber *> *sites = [NSMutableArray array];
    if (stringAddresses.count > 0) {
        [self enumerateAdrpTargets:^(uint64_t pc, uint64_t target) {
            if ([stringAddresses containsObject:@(target)]) {
                [sites addObject:@(pc)];
            }
        }];
    }
    _xrefCache[string] = sites;
    return sites;
}

#pragma mark - symbol table access

- (uint64_t)symbolNamed:(NSString *)name {
    if (name.length == 0) {
        return 0;
    }
    NSNumber *live = _liveSymbols[name];
    if (live) {
        return live.unsignedLongLongValue;
    }
    NSNumber *link = _linkSymbols[name];
    if (link) {
        return link.unsignedLongLongValue + _kernelSlide;
    }
    return 0;
}

- (void)setLiveAddress:(uint64_t)address forName:(NSString *)name {
    if (name.length == 0 || address == 0) {
        return;
    }
    _liveSymbols[name] = @(address);
}

- (BOOL)adoptKernelBase:(uint64_t)base slide:(uint64_t)slide error:(NSError **)error {
    if (base == 0 || (base & 0xFFF) != 0) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.Symbols" code:2 userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"kernel base %#llx is not a page-aligned kernel address", base],
            }];
        }
        return NO;
    }
    if (_linkBase != 0 && base != _linkBase + slide && slide != 0) {
        AXLogW(@"adopted kernel base %#llx does not equal link base %#llx + slide %#llx",
               base, _linkBase, slide);
    }
    _kernelBase = base;
    _kernelSlide = slide;
    // A base measured on the device also pins the slide for symbols that only the
    // kernelcache knew about.
    AXLogI(@"kernel base adopted: %#llx (slide %#llx)", base, slide);
    return YES;
}

- (BOOL)loadSymbolMapAtPath:(NSString *)path error:(NSError **)error {
    NSData *data = [NSData dataWithContentsOfFile:path];
    if (!data) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.Symbols" code:3 userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"cannot read symbol map %@", path],
            }];
        }
        return NO;
    }
    id json = [NSJSONSerialization JSONObjectWithData:data options:0 error:error];
    if (![json isKindOfClass:NSDictionary.class]) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.Symbols" code:4 userInfo:@{
                NSLocalizedDescriptionKey: @"symbol map is not a JSON object",
            }];
        }
        return NO;
    }

    NSUInteger added = 0;
    for (NSString *key in (NSDictionary *)json) {
        id value = ((NSDictionary *)json)[key];
        uint64_t address = 0;
        if ([value isKindOfClass:NSNumber.class]) {
            address = [value unsignedLongLongValue];
        } else if ([value isKindOfClass:NSString.class]) {
            address = strtoull([value UTF8String], NULL, 0);
        }
        if (address == 0) {
            continue;
        }
        [self setLiveAddress:address forName:key];
        added += 1;
    }
    AXLogI(@"symbol map %@: %lu live addresses", path, (unsigned long)added);
    return added > 0;
}

- (NSString *)resolutionReport {
    NSMutableArray<NSString *> *parts = [NSMutableArray array];
    for (NSString *name in AXAllRequiredSymbolNames()) {
        NSString *source = nil;
        if (_liveSymbols[name]) {
            source = @"map";
        } else if (_linkSymbols[name]) {
            source = @"symtab";
        } else {
            // No xref scan here either: this string ends up in status lines.
            source = self.hasSymbolTable ? @"unresolved(not-in-symtab)"
                                         : @"unresolved(no-symtab)";
        }
        [parts addObject:[NSString stringWithFormat:@"%@=%@", name, source]];
    }
    return [parts componentsJoinedByString:@" "];
}

- (NSDictionary<NSString *, NSNumber *> *)allSymbols {
    NSMutableDictionary<NSString *, NSNumber *> *result = [NSMutableDictionary dictionary];
    for (NSString *name in _linkSymbols) {
        result[name] = @([self symbolNamed:name]);
    }
    for (NSString *name in _liveSymbols) {
        result[name] = @([self symbolNamed:name]);
    }
    return result;
}

@end
