/*
 * AX Pro 1.5.0 - recovered semantics, not original source.
 * Input SHA256: 60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af
 * Bounded static reconstruction. Authenticated branch dispatch has been
 * simplified where data flow is clear; error/state reachability is incomplete.
 * This is explanatory pseudocode and is not intended to compile or install.
 */

typedef unsigned long long Address;
typedef unsigned long long Size;
typedef unsigned char Byte;

struct PageMapping {
    Address memory_entry_port;  // +0x00 (port uses a 32-bit API value)
    Address source_page;        // +0x08
    Byte *local_mapping;        // +0x10
    bool valid;                 // +0x18, sizeof(entry)=0x20
};

struct RecoveredRemoteContext {
    // Other fields omitted. +0x190 participates in resolving source mapping.
    PageMapping page_cache[100]; // starts at +0x1c0
};

// -[Qv8Kp2ZmR5 tP7dK4yR9s:], 0x1013c56ec
PageMapping *find_cached_page(RecoveredRemoteContext *self, Address page) {
    for (int i=0; i<100; ++i)
        if (self->page_cache[i].valid && self->page_cache[i].source_page==page)
            return &self->page_cache[i];
    return 0;
}

// -[Qv8Kp2ZmR5 nV3qC8mH5x:], 0x1013c57bc
PageMapping *insert_cached_page(RecoveredRemoteContext *self, PageMapping *value) {
    for (int i=0; i<100; ++i)
        if (!self->page_cache[i].valid) {
            self->page_cache[i]=*value;
            self->page_cache[i].valid=true;
            return &self->page_cache[i];
        }
    return 0;
}

// -[Qv8Kp2ZmR5 bM6rF2wJ7k:], 0x1013c5874
PageMapping *map_or_lookup_page(RecoveredRemoteContext *self, Address page) {
    PageMapping *p=find_cached_page(self,page);
    if (p) return p;
    PageMapping candidate=resolve_and_map_source_page(self, page);
    // Calls 0x1013e2ee8 -> 0x1013e24ac + 0x1013e26e0.
    // Underlying path examines source mapping structures with read primitives,
    // creates a memory entry and maps it locally. Full structure semantics and
    // validation branches remain incomplete.
    if (!candidate.local_mapping) return 0;
    p=insert_cached_page(self,&candidate);
    if (!p) release_mapping(&candidate); // helper 0x1013c5548
    return p;
}

// -[Qv8Kp2ZmR5 kV4pD9sF2x:to:size:], 0x1013c5984
bool read_mapped_memory(RecoveredRemoteContext *self, Address src, void *dst, Size n) {
    if (!src || !dst || !n) return false;
    Address end=src+n;
    if (end<=src) return true; // Exact visible return flag; unusual overflow case.
    while (src<end) {
        Address page=src & ~vm_page_mask;
        PageMapping *m=map_or_lookup_page(self,page);
        if (!m) return false;
        Size chunk=min(((src+vm_page_size)&~vm_page_mask)-src,end-src);
        memcpy(dst,m->local_mapping+(src&vm_page_mask),chunk); // 0x1013c5af4
        src+=chunk; dst=(Byte*)dst+chunk;
    }
    return true;
}

// -[Qv8Kp2ZmR5 yR2kL6vP9d:from:size:], 0x1013c5b68
bool write_mapped_memory(RecoveredRemoteContext *self, Address dst,const void *src,Size n) {
    if (!dst || !src || !n) return false;
    Address end=dst+n;
    if (end<=dst) return true; // As above; dispatch reconstructed only locally.
    while (dst<end) {
        Address page=dst & ~vm_page_mask;
        PageMapping *m=map_or_lookup_page(self,page);
        if (!m) return false;
        Size chunk=min(((dst+vm_page_size)&~vm_page_mask)-dst,end-dst);
        memcpy(m->local_mapping+(dst&vm_page_mask),src,chunk); // 0x1013c5cd0
        dst+=chunk;src=(const Byte*)src+chunk;
    }
    return true;
}

// 0x1013c5b28 reads an Address via read_mapped_memory(...,8), returns 0 on failure.
// 0x1013c5cfc writes an Address via write_mapped_memory(...,8).
// 0x1013c5d30 writes a C string with strlen(value)+1 bytes, rejects null value.

/* Observed process-name arguments, recovered by isolated straight-line transforms:
 * 0x100ee1e2c: initG7qV2nK9s:useMigFilterBypass:(@"SpringBoard",false)
 *    CFString 0x101e25a80 -> char buffer 0x101e25a6c.
 * 0x1014128c8: [[Qv8Kp2ZmR5 alloc] initG...:(@"launchd",false)]
 *    CFString 0x101fb01e0 -> char buffer 0x101fafe8a.
 * These are static callsite/data-flow facts, not successful live connections.
 */
