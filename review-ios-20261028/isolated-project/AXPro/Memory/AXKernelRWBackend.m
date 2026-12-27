//
//  AXKernelRWBackend.m
//  AXPro
//
//  Turns the darksword transport into a virtual-address reader for a target
//  process, the way the sample does it:
//
//    module resolver 0x100fe2e60("smoba", "UnityFramework")
//      -> 0x100e46e20(pid, out)          proc/task/vm_map walk through kernel reads
//           -> 0x1013e5c94 / 0x1013e5cc4  KRW read64 / read32
//
//  Three address spaces are involved and this file keeps them apart:
//
//    * kernel virtual  - what the socket primitive reads directly;
//    * physical        - what a page-table entry points at; reached through the
//                        papt ranges / physBase-virtBase window;
//    * target virtual  - what the frame provider asks for; needs the target pmap's
//                        page-table walk, which is what -physicalAddressForVirtual:
//                        inPmap: implements.
//
//  Every offset below that depends on the xnu build lives in AXKernelOffsets (or
//  AXTranslationParams) so it can be calibrated per kernel without touching logic.
//  Nothing is silently guessed: attach() verifies the layout it just read and says
//  which offset is suspect when the verification fails.
//

#import "AXKernelRWBackend.h"
#import "AXDarkswordKRW.h"
#import "AXKernelSymbols.h"
#import "AXLog.h"

#import <string.h>

/// xnu structure offsets used by the walk. Only procPid is a value read from the
/// shipped binary (stage7: pid at [proc+0x4c0]); the rest are the classic xnu 16.x
/// layouts and are re-calibrated per kernel (see docs/PARITY.md, docs/LIMITS.md).
typedef struct {
    uint32_t procPid;        // RECON: 0x4c0  (0x100fe4ac4 reads pid here)
    uint32_t procComm;       // 0x2c0 (p_comm)          - calibrate
    uint32_t procNext;       // 0x8   (p_list.le_next)
    uint32_t procTask;       // 0x18  (p_task)
    uint32_t taskMap;        // 0x28  (task->map)
    uint32_t vmMapPmap;      // 0x48  (vm_map->pmap)    - calibrate
    uint32_t vmMapHeader;    // 0x20  (vm_map->hdr.links.next)
    uint32_t vmEntryNext;    // 0x0
    uint32_t vmEntryStart;   // 0x10
    uint32_t vmEntryEnd;     // 0x18
    uint32_t vmEntryProt;    // 0x60  (vm_entry->protection) - calibrate
    uint32_t pmapRoot;       // 0x10  (pmap->tte)       - calibrate
    uint32_t taskAllImageInfo;  // 0x2b8 (task->all_image_info_addr) - calibrate
} AXKernelOffsets;

/// arm64 page-table geometry plus the papt descriptor stride. 16 KB pages are what
/// iOS uses; a 4 KB kernel only changes the shifts here.
typedef struct {
    uint32_t pageShift;        // 14   -> 16 KB
    uint32_t indexBits;        // 11   -> 2048 entries per table
    uint32_t levelCount;       // 3    -> 33 VA bits + 14 page bits = 47 bit VA
    uint32_t firstLevelShift;  // 36
    uint64_t leafMask;         // fallback when kernelPointerMask is unresolved
    uint32_t paptRangeStride;  // 0x18
    uint32_t paptRangeLimit;   // sanity cap on paptCountSymbol
} AXTranslationParams;

static const AXKernelOffsets kAXOffsets = {
    .procPid = 0x4c0,
    .procComm = 0x2c0,
    .procNext = 0x8,
    .procTask = 0x18,
    .taskMap = 0x28,
    .vmMapPmap = 0x48,
    .vmMapHeader = 0x20,
    .vmEntryNext = 0x0,
    .vmEntryStart = 0x10,
    .vmEntryEnd = 0x18,
    .vmEntryProt = 0x60,
    .pmapRoot = 0x10,
    .taskAllImageInfo = 0x2b8,
};

static const AXTranslationParams kAXTranslation = {
    .pageShift = 14,
    .indexBits = 11,
    .levelCount = 3,
    .firstLevelShift = 36,
    .leafMask = 0x0000FFFFFFFFFFC000ULL,
    .paptRangeStride = 0x18,
    .paptRangeLimit = 0x1000,
};

static const uint64_t kAXKernelAddressFloor = 0xFFFF000000000000ULL;
static const uint64_t kAXPageSize16K = 0x4000;

/// Strips an arm64e pointer signature and re-canonicalises into the kernel range.
/// Only for values already known to be kernel *pointers* (never for physical
/// addresses or page-table leaf entries).
static uint64_t AXNormalizeKernelPointer(uint64_t pointer) {
    if (pointer == 0) {
        return 0;
    }
    if (pointer >= kAXKernelAddressFloor) {
        return pointer;
    }
    uint64_t canonical = (pointer & 0x0000FFFFFFFFFFFFULL) | kAXKernelAddressFloor;
    return canonical;
}

static BOOL AXLooksLikeKernelPointer(uint64_t address) {
    return address >= kAXKernelAddressFloor;
}

@implementation AXKernelRWBackend {
    AXDarkswordKRW *_krw;
    AXMemoryBackendKind _kind;
    pid_t _pid;
    uint64_t _procAddress;
    uint64_t _taskAddress;
    uint64_t _vmMapAddress;
    uint64_t _pmapAddress;
    NSString *_status;
    NSString *_translationDiagnostics;
    uint64_t _adoptedKernelBase;
    uint64_t _adoptedSlide;
    BOOL _kernelBaseVerified;
    BOOL _userAddressesUsable;
    BOOL _userReadFailureLogged;
    BOOL _probeDone;
}

@synthesize kind = _kind;

- (instancetype)init {
    if ((self = [super init])) {
        _kind = AXMemoryBackendKindKernelRW;
        _krw = [AXDarkswordKRW new];
        _status = @"not attached";
        _translationDiagnostics = @"not attached";
    }
    return self;
}

- (uint64_t)targetPmapAddress { return _pmapAddress; }
- (NSString *)translationDiagnostics { return _translationDiagnostics ?: @"unknown"; }

/// "Ready" now means what callers think it means: the descriptors exist, the
/// process walk found a task, and one kernel read actually came back. A nonzero fd
/// alone used to be reported as ready.
- (BOOL)isReady {
    if (!_krw.isReady || _taskAddress == 0 || _vmMapAddress == 0) {
        return NO;
    }
    return _probeDone && _kernelBaseVerified;
}

- (void)adoptKRW:(AXDarkswordKRW *)krw kernelBase:(uint64_t)kernelBase slide:(uint64_t)slide {
    _krw = krw;
    _adoptedKernelBase = kernelBase;
    _adoptedSlide = slide;
    _kernelBaseVerified = NO;
    _probeDone = NO;
    _status = [NSString stringWithFormat:@"adopted krw (kernel %#llx slide %#llx)",
               kernelBase, slide];
    AXLogI(@"%@", _status);
}
- (NSString *)statusText { return _status ?: @"not attached"; }

#pragma mark - attach

- (BOOL)attachToProcess:(pid_t)pid error:(NSError **)error {
    _pid = pid;
    _probeDone = NO;
    _kernelBaseVerified = NO;
    _userAddressesUsable = NO;

    if (!_krw.isReady) {
        // The sockets must already be leaked/patched by the kernel primitive
        // (AXDarkSwordExploit). Creating plain ICMPv6 sockets here only helps when
        // that primitive is installed in this process.
        NSError *krwError = nil;
        if (![_krw openLocalPairWithError:&krwError]) {
            if (error) *error = krwError;
            _status = @"no transport (kernel primitive not installed)";
            return NO;
        }
    }

    AXKernelSymbols *symbols = [AXKernelSymbols shared];
    if (!symbols.isLoaded) {
        NSError *loadError = nil;
        if (![symbols loadWithError:&loadError]) {
            // Without the symbol table we can still read kernel memory by absolute
            // address if the caller supplied one; the proc walk cannot run.
            _status = @"kernelcache unavailable";
            _translationDiagnostics = @"kernelcache unavailable";
            AXLogW(@"kernelcache unavailable: %@", loadError.localizedDescription);
        }
    }

    // The exploit's measured base is the only thing that makes the kernelcache's
    // link-time symbols usable. Adopt it before resolving anything.
    if (_adoptedKernelBase != 0) {
        NSError *baseError = nil;
        if (![symbols adoptKernelBase:_adoptedKernelBase slide:_adoptedSlide
                                error:&baseError]) {
            if (error) *error = baseError;
            _status = @"kernel base rejected";
            return NO;
        }
    } else if (symbols.isLoaded) {
        AXLogW(@"no kernel base adopted: symbols stay link-time addresses, the process "
               @"walk will not be attempted (run the exploit first)");
    }

    _procAddress = [self findProcByPid:pid];
    if (!_procAddress) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.KRW" code:1 userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"proc for pid %d not found (%@)", pid, symbols.resolutionReport],
            }];
        }
        _status = @"proc not found";
        _translationDiagnostics = symbols.resolutionReport;
        return NO;
    }

    _taskAddress = AXNormalizeKernelPointer(
        [self kernelRead64:_procAddress + kAXOffsets.procTask]);
    _vmMapAddress = _taskAddress ? AXNormalizeKernelPointer(
        [self kernelRead64:_taskAddress + kAXOffsets.taskMap]) : 0;
    _pmapAddress = _vmMapAddress ? AXNormalizeKernelPointer(
        [self kernelRead64:_vmMapAddress + kAXOffsets.vmMapPmap]) : 0;

    [self verifyLayout];

    _status = [NSString stringWithFormat:
               @"proc %#llx task %#llx vm_map %#llx pmap %#llx kernel %#llx | %@",
               _procAddress, _taskAddress, _vmMapAddress, _pmapAddress,
               symbols.kernelBase, _translationDiagnostics];
    AXLogI(@"krw attached: %@", _status);
    AXLogI(@"symbols: %@", symbols.resolutionReport);

    if (!self.isReady) {
        if (error) {
            *error = [NSError errorWithDomain:@"AXPro.KRW" code:2 userInfo:@{
                NSLocalizedDescriptionKey: [NSString stringWithFormat:
                    @"kernel RW attached but not verified: %@", _translationDiagnostics],
            }];
        }
        return NO;
    }
    return YES;
}

/// Reads back what the offset table claims and reports every mismatch instead of
/// letting a wrong offset turn into a wrong address later.
- (void)verifyLayout {
    NSMutableArray<NSString *> *issues = [NSMutableArray array];

    if (_adoptedKernelBase != 0) {
        uint32_t magic = [self kernelRead32:_adoptedKernelBase];
        _kernelBaseVerified = (magic == 0xFEEDFACF);
        if (!_kernelBaseVerified) {
            [issues addObject:[NSString stringWithFormat:
                @"kernel base %#llx does not start with MH_MAGIC_64 (%#x)",
                _adoptedKernelBase, magic]];
        }
    } else {
        [issues addObject:@"no kernel base adopted"];
    }

    if (!AXLooksLikeKernelPointer(_taskAddress)) {
        [issues addObject:[NSString stringWithFormat:
            @"task at proc+%#x is not a kernel pointer", kAXOffsets.procTask]];
    }
    if (!AXLooksLikeKernelPointer(_vmMapAddress)) {
        [issues addObject:[NSString stringWithFormat:
            @"vm_map at task+%#x is not a kernel pointer", kAXOffsets.taskMap]];
    }
    if (!AXLooksLikeKernelPointer(_pmapAddress)) {
        [issues addObject:[NSString stringWithFormat:
            @"pmap at vm_map+%#x is not a kernel pointer", kAXOffsets.vmMapPmap]];
    }

    // p_comm must be a printable NUL-terminated string; when it is not, procComm is
    // the offset that needs calibration.
    char comm[32] = {0};
    if ([_krw readKernel:_procAddress + kAXOffsets.procComm into:comm size:sizeof comm - 1]) {
        BOOL printable = comm[0] != 0;
        for (size_t i = 0; printable && comm[i]; ++i) {
            if ((unsigned char)comm[i] < 0x20 || (unsigned char)comm[i] > 0x7e) {
                printable = NO;
            }
        }
        if (!printable) {
            [issues addObject:[NSString stringWithFormat:
                @"p_comm at proc+%#x is not printable", kAXOffsets.procComm]];
        }
    } else {
        [issues addObject:[NSString stringWithFormat:
            @"cannot read p_comm at proc+%#x", kAXOffsets.procComm]];
    }

    _probeDone = _kernelBaseVerified;
    _userAddressesUsable = [self probeUserAddressTranslation];
    _userReadFailureLogged = NO;

    if (issues.count == 0) {
        _translationDiagnostics = _userAddressesUsable
            ? @"layout verified, user-address translation active"
            : @"layout verified, user-address translation unavailable "
              @"(need papt/physBase or a calibrated pmap offset)";
    } else {
        _translationDiagnostics = [issues componentsJoinedByString: @"; "];
        AXLogW(@"layout verification: %@", _translationDiagnostics);
    }
}

/// Translates the first readable region of the target: if that yields a physical
/// address that maps back into the kernel window, the walk is usable.
- (BOOL)probeUserAddressTranslation {
    if (!AXLooksLikeKernelPointer(_pmapAddress)) {
        return NO;
    }
    NSArray<AXRegionInfo *> *regions = [self targetRegions];
    for (AXRegionInfo *region in regions) {
        if (!region.isReadable || region.size == 0) {
            continue;
        }
        uint64_t physical = [self physicalAddressForVirtual:region.startAddress
                                                     inPmap:_pmapAddress];
        if (physical == 0) {
            continue;
        }
        if ([self kernelVirtualForPhysical:physical & ~(kAXPageSize16K - 1)] != 0) {
            return YES;
        }
    }
    return NO;
}

- (void)detach {
    [_krw close];
    _taskAddress = 0;
    _vmMapAddress = 0;
    _pmapAddress = 0;
    _procAddress = 0;
    _probeDone = NO;
    _kernelBaseVerified = NO;
    _userAddressesUsable = NO;
    _status = @"detached";
}

#pragma mark - kernel helpers

- (uint64_t)kernelRead64:(uint64_t)address {
    return [_krw read64:address];
}

- (uint32_t)kernelRead32:(uint64_t)address {
    return [_krw read32:address];
}

- (BOOL)readKernel:(uint64_t)address into:(void *)buffer size:(size_t)size {
    return [_krw readKernel:address into:buffer size:size];
}

- (uint64_t)leafMask {
    uint64_t mask = [[AXKernelSymbols shared] symbolNamed:@"kernelPointerMask"];
    return mask ? mask : kAXTranslation.leafMask;
}

- (uint64_t)findProcByPid:(pid_t)pid {
    AXKernelSymbols *symbols = [AXKernelSymbols shared];
    uint64_t allproc = [symbols symbolNamed:@"allproc"];
    if (!allproc) {
        AXLogW(@"allproc is unresolved (%@): the process walk needs a symbol map or a "
               @"calibrated proc offset", symbols.resolutionReport);
        return 0;
    }
    uint64_t proc = AXNormalizeKernelPointer([self kernelRead64:allproc]);
    for (int guard = 0; proc && guard < 8192; ++guard) {
        if (!AXLooksLikeKernelPointer(proc)) {
            return 0;
        }
        uint32_t candidate = [self kernelRead32:proc + kAXOffsets.procPid];
        if (candidate == (uint32_t)pid) {
            return proc;
        }
        uint64_t next = AXNormalizeKernelPointer([self kernelRead64:proc + kAXOffsets.procNext]);
        if (next == proc) {
            return 0;
        }
        proc = next;
    }
    return 0;
}

#pragma mark - physical address translation

/// physical -> kernel virtual, through the papt descriptor ranges the kernel keeps
/// (they describe which physical spans are reachable and at which kernel window),
/// falling back to the single physBase/virtBase window.
- (uint64_t)kernelVirtualForPhysical:(uint64_t)physicalAddress {
    if (physicalAddress == 0) {
        return 0;
    }
    AXKernelSymbols *symbols = [AXKernelSymbols shared];
    uint64_t ranges = [symbols symbolNamed:@"paptRangesSymbol"];
    uint64_t countAddress = [symbols symbolNamed:@"paptCountSymbol"];
    if (ranges && countAddress) {
        uint32_t count = [self kernelRead32:countAddress];
        if (count > 0 && count < kAXTranslation.paptRangeLimit) {
            for (uint32_t i = 0; i < count; ++i) {
                uint64_t base = ranges + (uint64_t)i * kAXTranslation.paptRangeStride;
                uint64_t physicalStart = [self kernelRead64:base];
                uint64_t physicalEnd = [self kernelRead64:base + 8];
                uint64_t virtualStart = [self kernelRead64:base + 0x10];
                if (physicalEnd <= physicalStart || virtualStart == 0) {
                    continue;
                }
                if (physicalAddress >= physicalStart && physicalAddress < physicalEnd) {
                    return virtualStart + (physicalAddress - physicalStart);
                }
            }
        }
    }

    uint64_t physicalBase = [symbols symbolNamed:@"physBaseSymbol"];
    uint64_t virtualBase = [symbols symbolNamed:@"virtBaseSymbol"];
    if (physicalBase && virtualBase && physicalAddress >= physicalBase) {
        return virtualBase + (physicalAddress - physicalBase);
    }
    return 0;
}

/// Kernel virtual -> physical through the ptov table. Kernel addresses only: a user
/// address has no entry in it, which is why the pmap walk below exists.
- (uint64_t)physicalAddressForKernelVirtual:(uint64_t)virtualAddress {
    if (!AXLooksLikeKernelPointer(virtualAddress)) {
        return 0;
    }
    uint64_t ptov = [[AXKernelSymbols shared] symbolNamed:@"ptovTableSymbol"];
    if (!ptov) {
        return 0;
    }
    uint64_t index = virtualAddress >> kAXTranslation.pageShift;
    uint64_t entry = [self kernelRead64:ptov + index * sizeof(uint64_t)];
    if (entry == 0) {
        return 0;
    }
    uint64_t offsetInPage = virtualAddress & ((1ULL << kAXTranslation.pageShift) - 1);
    return (entry & [self leafMask]) | offsetInPage;
}

/// The target's own page tables: root from pmap->tte, then indexBits per level.
/// Leaf entries yield a physical address; table entries yield the physical address
/// of the next level, turned back into a kernel virtual address before it can be
/// read through the socket primitive.
- (uint64_t)physicalAddressForVirtual:(uint64_t)virtualAddress inPmap:(uint64_t)pmap {
    if (!AXLooksLikeKernelPointer(pmap)) {
        return 0;
    }
    uint64_t mask = [self leafMask];
    uint64_t table = AXNormalizeKernelPointer([self kernelRead64:pmap + kAXOffsets.pmapRoot]);
    if (!AXLooksLikeKernelPointer(table)) {
        AXLogD(@"pmap %#llx: root tte at +%#x is not a kernel pointer (%#llx)",
               pmap, kAXOffsets.pmapRoot, table);
        return 0;
    }

    const uint64_t indexMask = (1ULL << kAXTranslation.indexBits) - 1;
    for (uint32_t level = 0; level < kAXTranslation.levelCount; ++level) {
        uint32_t shift = kAXTranslation.firstLevelShift - level * kAXTranslation.indexBits;
        uint64_t index = (virtualAddress >> shift) & indexMask;
        uint64_t entryAddress = table + index * sizeof(uint64_t);
        if (!AXLooksLikeKernelPointer(entryAddress)) {
            return 0;
        }
        uint64_t entry = [self kernelRead64:entryAddress];
        if ((entry & 0x3) == 0) {
            return 0;                       // translation fault
        }
        BOOL isLeafLevel = (level + 1 == kAXTranslation.levelCount);
        uint64_t physical = entry & mask;
        if (!isLeafLevel) {
            if ((entry & 0x3) != 0x3) {
                return 0;                   // block descriptor: not expected here
            }
            table = [self kernelVirtualForPhysical:physical];
            if (!AXLooksLikeKernelPointer(table)) {
                return 0;
            }
            continue;
        }
        if ((entry & 0x3) != 0x3) {
            return 0;
        }
        uint64_t offsetInPage = virtualAddress & ((1ULL << kAXTranslation.pageShift) - 1);
        return physical | offsetInPage;
    }
    return 0;
}

#pragma mark - AXMemoryBackend

- (BOOL)isKernelAddress:(uint64_t)address {
    return AXLooksLikeKernelPointer(address);
}

- (BOOL)canReadUserAddresses {
    return self.isReady && _userAddressesUsable;
}

/// One page at a time: a translated physical page is only valid inside its own
/// page, so a range that crosses a page boundary must be walked again.
- (BOOL)readUserBytes:(uint64_t)address into:(void *)buffer size:(size_t)size {
    if (!_userAddressesUsable) {
        return NO;
    }
    uint8_t *out = (uint8_t *)buffer;
    const uint64_t pageMask = kAXPageSize16K - 1;
    for (size_t done = 0; done < size; ) {
        uint64_t virtualAddress = address + done;
        uint64_t physical = [self physicalAddressForVirtual:virtualAddress inPmap:_pmapAddress];
        if (physical == 0) {
            AXLogD(@"user read %#llx: no translation", virtualAddress);
            return NO;
        }
        uint64_t pageBase = physical & ~pageMask;
        uint64_t window = [self kernelVirtualForPhysical:pageBase];
        if (window == 0) {
            AXLogD(@"user read %#llx: physical %#llx has no kernel window",
                   virtualAddress, physical);
            return NO;
        }
        size_t remainingInPage = (size_t)(kAXPageSize16K - (physical & pageMask));
        size_t chunk = MIN(remainingInPage, size - done);
        if (![self readKernel:window + (physical & pageMask)
                         into:out + done
                         size:chunk]) {
            return NO;
        }
        done += chunk;
    }
    return YES;
}

- (BOOL)writeUserBytes:(uint64_t)address from:(const void *)buffer size:(size_t)size {
    if (!_userAddressesUsable) {
        return NO;
    }
    const uint8_t *in = (const uint8_t *)buffer;
    const uint64_t pageMask = kAXPageSize16K - 1;
    for (size_t done = 0; done < size; ) {
        uint64_t virtualAddress = address + done;
        uint64_t physical = [self physicalAddressForVirtual:virtualAddress inPmap:_pmapAddress];
        if (physical == 0) {
            return NO;
        }
        uint64_t window = [self kernelVirtualForPhysical:physical & ~pageMask];
        if (window == 0) {
            return NO;
        }
        size_t remainingInPage = (size_t)(kAXPageSize16K - (physical & pageMask));
        size_t chunk = MIN(remainingInPage, size - done);
        if (![_krw writeKernel:window + (physical & pageMask)
                          from:in + done
                          size:chunk]) {
            return NO;
        }
        done += chunk;
    }
    return YES;
}

- (BOOL)readBytes:(uint64_t)address into:(void *)buffer size:(size_t)size {
    if (!buffer || size == 0) {
        return NO;
    }
    if ([self isKernelAddress:address]) {
        return [self readKernel:address into:buffer size:size];
    }
    if (!_userAddressesUsable) {
        // Not translatable yet: fail visibly instead of guessing a page. Logged once:
        // the frame loop asks for dozens of addresses per frame.
        if (!_userReadFailureLogged) {
            _userReadFailureLogged = YES;
            AXLogW(@"read %#llx: user-space address, translation unavailable (%@)",
                   address, _translationDiagnostics);
        }
        return NO;
    }
    return [self readUserBytes:address into:buffer size:size];
}

- (BOOL)writeBytes:(uint64_t)address from:(const void *)buffer size:(size_t)size {
    if (!buffer || size == 0) {
        return NO;
    }
    if ([self isKernelAddress:address]) {
        return [_krw writeKernel:address from:buffer size:size];
    }
    if (!_userAddressesUsable) {
        if (!_userReadFailureLogged) {
            _userReadFailureLogged = YES;
            AXLogW(@"write %#llx: user-space address, translation unavailable (%@)",
                   address, _translationDiagnostics);
        }
        return NO;
    }
    return [self writeUserBytes:address from:buffer size:size];
}

#pragma mark - region map

/// `task->all_image_info_addr` is exactly what task_info(TASK_DYLD_INFO) reports, so
/// the module resolver gets the dyld structure with three kernel reads instead of
/// scanning megabytes through a 0x20-byte window.
- (uint64_t)dyldAllImageInfosAddress {
    if (!AXLooksLikeKernelPointer(_taskAddress)) {
        return 0;
    }
    // This field holds the *user-space* address inside the target, so it is read
    // from the kernel but validated in the target's address space.
    uint64_t address = [self kernelRead64:_taskAddress + kAXOffsets.taskAllImageInfo];
    if (address == 0 || address >= kAXKernelAddressFloor || !_userAddressesUsable) {
        return 0;
    }
    uint32_t version = 0;
    uint32_t count = 0;
    if (![self readBytes:address into:&version size:sizeof version] ||
        ![self readBytes:address + sizeof version into:&count size:sizeof count]) {
        return 0;
    }
    if (version == 0 || version > 0x1000 || count == 0 || count > 0x4000) {
        AXLogD(@"task->all_image_info_addr (+%#x) does not look like "
               @"dyld_all_image_infos: version %u count %u",
               kAXOffsets.taskAllImageInfo, version, count);
        return 0;
    }
    return address;
}

/// vm_map walk: the same linked list the sample reads at 0x100e46e20 when it looks
/// for a module base, exposed as regions so the module resolver can work without a
/// task port.
- (NSArray<AXRegionInfo *> *)targetRegions {
    NSMutableArray<AXRegionInfo *> *regions = [NSMutableArray array];
    if (!AXLooksLikeKernelPointer(_vmMapAddress)) {
        return regions;
    }
    uint64_t entry = AXNormalizeKernelPointer(
        [self kernelRead64:_vmMapAddress + kAXOffsets.vmMapHeader]);
    for (int guard = 0; entry && guard < 65536; ++guard) {
        if (!AXLooksLikeKernelPointer(entry)) {
            break;
        }
        uint64_t start = [self kernelRead64:entry + kAXOffsets.vmEntryStart];
        uint64_t end = [self kernelRead64:entry + kAXOffsets.vmEntryEnd];
        uint32_t protection = [self kernelRead32:entry + kAXOffsets.vmEntryProt];
        if (end > start && start != 0) {
            AXRegionInfo *region = [AXRegionInfo new];
            region.startAddress = start;
            region.endAddress = end;
            region.protection = protection;
            [regions addObject:region];
        }
        uint64_t next = AXNormalizeKernelPointer(
            [self kernelRead64:entry + kAXOffsets.vmEntryNext]);
        if (next == entry) {
            break;
        }
        entry = next;
    }
    return regions;
}

#pragma mark - kernel symbol passthrough

- (uint64_t)kernelSymbolNamed:(NSString *)name {
    return [[AXKernelSymbols shared] symbolNamed:name];
}

- (uint64_t)kernelBase {
    return _adoptedKernelBase ? _adoptedKernelBase : [AXKernelSymbols shared].kernelBase;
}

- (uint64_t)kernelSlide {
    return _adoptedKernelBase ? _adoptedSlide : [AXKernelSymbols shared].kernelSlide;
}

@end
