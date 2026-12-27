#include "AXZipReader.h"
#include <limits.h>
#include <stdlib.h>
#include <string.h>

static uint16_t le16(const uint8_t *p) { return (uint16_t)(p[0] | (uint16_t)p[1] << 8); }
static uint32_t le32(const uint8_t *p) { return (uint32_t)le16(p) | (uint32_t)le16(p + 2) << 16; }
static uint64_t le64(const uint8_t *p) { return (uint64_t)le32(p) | (uint64_t)le32(p + 4) << 32; }
static int within(uint64_t offset, uint64_t length, uint64_t end) {
    return offset <= end && length <= end - offset;
}
static int read_exact(const AXZipArchive *a, uint64_t offset, size_t length, void *out) {
    if (!within(offset, length, a->size)) return AX_ZIP_RANGE;
    if (length && (!a->read || !a->read(a->context, offset, length, out))) return AX_ZIP_IO;
    return AX_ZIP_OK;
}
void AXZipInit(AXZipArchive *a, uint64_t size, AXZipRead read, void *context) {
    memset(a, 0, sizeof(*a));
    a->size = size; a->read = read; a->context = context;
    a->directory_limit = UINT64_C(64) * 1024 * 1024;
    a->entry_limit = 1000000;
}
void AXZipClose(AXZipArchive *a) {
    if (!a) return;
    free(a->entries); free(a->directory);
    memset(a, 0, sizeof(*a));
}
int AXZipLocateDirectory(AXZipArchive *a) {
    if (!a || a->loaded || a->located) return AX_ZIP_STATE;
    if (a->size < sizeof(AXZipEOCD)) return AX_ZIP_FORMAT;
    /* The maximum comment is 65535 bytes, in addition to the 22-byte EOCD. */
    size_t tail_size = a->size < 65557 ? (size_t)a->size : 65557;
    uint8_t *tail = malloc(tail_size);
    if (!tail) return AX_ZIP_MEMORY;
    int status = read_exact(a, a->size - tail_size, tail_size, tail);
    size_t pos = tail_size - sizeof(AXZipEOCD);
    if (status) { free(tail); return status; }
    for (;;) {
        if (le32(tail + pos) == 0x06054b50 &&
            (size_t)le16(tail + pos + 20) == tail_size - pos - sizeof(AXZipEOCD)) break;
        if (!pos) { free(tail); return AX_ZIP_FORMAT; }
        --pos;
    }
    const uint8_t *e = tail + pos;
    uint64_t eocd_offset = a->size - tail_size + pos;
    uint64_t boundary = eocd_offset;
    uint32_t disk = le16(e + 4), start_disk = le16(e + 6);
    uint64_t disk_entries = le16(e + 8), count = le16(e + 10);
    uint64_t directory_size = le32(e + 12), directory_offset = le32(e + 16);
    int zip64 = disk_entries == UINT16_MAX || count == UINT16_MAX ||
                directory_size == UINT32_MAX || directory_offset == UINT32_MAX;
    if (disk || start_disk) { free(tail); return AX_ZIP_UNSUPPORTED; }
    if (zip64) {
        uint8_t locator[20], record[56];
        if (eocd_offset < sizeof(locator)) { free(tail); return AX_ZIP_FORMAT; }
        status = read_exact(a, eocd_offset - sizeof(locator), sizeof(locator), locator);
        if (status) { free(tail); return status; }
        if (le32(locator) != 0x07064b50 || le32(locator + 4) || le32(locator + 16) != 1) {
            free(tail); return AX_ZIP_UNSUPPORTED;
        }
        uint64_t record_offset = le64(locator + 8);
        if (!within(record_offset, sizeof(record), eocd_offset - sizeof(locator))) {
            free(tail); return AX_ZIP_RANGE;
        }
        status = read_exact(a, record_offset, sizeof(record), record);
        if (status) { free(tail); return status; }
        uint64_t record_size = le64(record + 4);
        if (le32(record) != 0x06064b50 || record_size < 44 ||
            record_size > UINT64_MAX - 12 ||
            !within(record_offset, record_size + 12, eocd_offset - sizeof(locator))) {
            free(tail); return AX_ZIP_FORMAT;
        }
        if (le32(record + 16) || le32(record + 20)) { free(tail); return AX_ZIP_UNSUPPORTED; }
        disk_entries = le64(record + 24); count = le64(record + 32);
        directory_size = le64(record + 40); directory_offset = le64(record + 48);
        boundary = record_offset;
    }
    free(tail);
    if (disk_entries != count) return AX_ZIP_UNSUPPORTED;
    if (!within(directory_offset, directory_size, boundary)) return AX_ZIP_RANGE;
    if (directory_size > a->directory_limit || directory_size > SIZE_MAX ||
        count > a->entry_limit || count > SIZE_MAX / sizeof(AXZipEntry)) return AX_ZIP_LIMIT;
    if (count > directory_size / sizeof(AXZipCentralHeader)) return AX_ZIP_FORMAT;
    a->directory_offset = directory_offset; a->directory_size = directory_size;
    a->entry_count = count; a->located = 1;
    return AX_ZIP_OK;
}

/* ZIP64 extra fields contain only the saturated central-header fields, in order. */
static int adjust_zip64(AXZipEntry *entry, uint32_t disk,
                        const uint8_t *extra, size_t length) {
    int need_u = entry->uncompressed_size == UINT32_MAX;
    int need_c = entry->compressed_size == UINT32_MAX;
    int need_o = entry->local_offset == UINT32_MAX;
    int need_d = disk == UINT16_MAX;
    int found = 0;
    size_t pos = 0;
    while (pos < length) {
        if (length - pos < 4) return AX_ZIP_FORMAT;
        uint16_t tag = le16(extra + pos), size = le16(extra + pos + 2);
        pos += 4;
        if (size > length - pos) return AX_ZIP_FORMAT;
        if (tag == 1) {
            if (found) return AX_ZIP_FORMAT;
            found = 1;
            size_t n = 0;
#define TAKE64(needed, field) do { if (needed) { \
    if (size - n < 8) return AX_ZIP_FORMAT; \
    entry->field = le64(extra + pos + n); n += 8; } } while (0)
            TAKE64(need_u, uncompressed_size);
            TAKE64(need_c, compressed_size);
            TAKE64(need_o, local_offset);
#undef TAKE64
            if (need_d) {
                if (size - n < 4) return AX_ZIP_FORMAT;
                disk = le32(extra + pos + n);
            }
        }
        pos += size;
    }
    if ((need_u || need_c || need_o || need_d) && !found) return AX_ZIP_FORMAT;
    return disk ? AX_ZIP_UNSUPPORTED : AX_ZIP_OK;
}
int AXZipLoadDirectory(AXZipArchive *a) {
    if (!a || !a->located || a->loaded) return AX_ZIP_STATE;
    size_t length = (size_t)a->directory_size;
    uint8_t *directory = malloc(length ? length : 1);
    AXZipEntry *entries = calloc(a->entry_count ? (size_t)a->entry_count : 1, sizeof(*entries));
    if (!directory || !entries) { free(directory); free(entries); return AX_ZIP_MEMORY; }
    int status = read_exact(a, a->directory_offset, length, directory);
    size_t pos = 0;
    for (uint64_t i = 0; !status && i < a->entry_count; ++i) {
        if (length - pos < 46 || le32(directory + pos) != 0x02014b50) { status = AX_ZIP_FORMAT; break; }
        const uint8_t *h = directory + pos;
        size_t name_length = le16(h + 28), extra_length = le16(h + 30), comment_length = le16(h + 32);
        size_t entry_length = 46 + name_length + extra_length + comment_length;
        if (entry_length > length - pos) { status = AX_ZIP_FORMAT; break; }
        AXZipEntry *entry = entries + i;
        entry->flags = le16(h + 8); entry->method = le16(h + 10); entry->crc32 = le32(h + 16);
        entry->compressed_size = le32(h + 20); entry->uncompressed_size = le32(h + 24);
        entry->local_offset = le32(h + 42); entry->name = h + 46; entry->name_length = (uint16_t)name_length;
        status = adjust_zip64(entry, le16(h + 34), h + 46 + name_length, extra_length);
        if (!status && !within(entry->local_offset, 30, a->directory_offset)) status = AX_ZIP_RANGE;
        pos += entry_length;
    }
    /* Permit the specified optional central-directory digital signature. */
    if (!status && pos != length) {
        if (length - pos < 6 || le32(directory + pos) != 0x05054b50 ||
            (size_t)le16(directory + pos + 4) != length - pos - 6) status = AX_ZIP_FORMAT;
    }
    if (status) { free(directory); free(entries); return status; }
    a->directory = directory; a->entries = entries; a->loaded = 1;
    return AX_ZIP_OK;
}
int AXZipOpen(AXZipArchive *a, uint64_t size, AXZipRead read, void *context) {
    AXZipInit(a, size, read, context);
    int status = AXZipLocateDirectory(a);
    if (!status) status = AXZipLoadDirectory(a);
    if (status) AXZipClose(a);
    return status;
}
int AXZipPayloadRange(const AXZipArchive *a, const AXZipEntry *entry,
                      uint64_t *offset, uint64_t *length) {
    if (!a || !a->loaded || !entry || !offset || !length) return AX_ZIP_STATE;
    if (entry->flags & (1u | 0x40u)) return AX_ZIP_UNSUPPORTED; /* encrypted */
    if (entry->method != 0 && entry->method != 8) return AX_ZIP_UNSUPPORTED;
    uint8_t local[30], name[256];
    int status = read_exact(a, entry->local_offset, sizeof(local), local);
    if (status) return status;
    if (le32(local) != 0x04034b50 || le16(local + 6) != entry->flags ||
        le16(local + 8) != entry->method || le16(local + 26) != entry->name_length) return AX_ZIP_FORMAT;
    uint64_t header_size = 30u + (uint64_t)le16(local + 26) + le16(local + 28);
    if (!within(entry->local_offset, header_size, a->directory_offset)) return AX_ZIP_RANGE;
    for (size_t pos = 0; pos < entry->name_length;) {
        size_t chunk = entry->name_length - pos;
        if (chunk > sizeof(name)) chunk = sizeof(name);
        status = read_exact(a, entry->local_offset + 30 + pos, chunk, name);
        if (status) return status;
        if (memcmp(name, entry->name + pos, chunk)) return AX_ZIP_FORMAT;
        pos += chunk;
    }
    if (!(entry->flags & 8)) { /* Data descriptors use the central directory sizes. */
        if (le32(local + 14) != entry->crc32) return AX_ZIP_FORMAT;
        if (le32(local + 18) != UINT32_MAX && le32(local + 18) != entry->compressed_size) return AX_ZIP_FORMAT;
        if (le32(local + 22) != UINT32_MAX && le32(local + 22) != entry->uncompressed_size) return AX_ZIP_FORMAT;
    }
    uint64_t start = entry->local_offset + header_size;
    if (!within(start, entry->compressed_size, a->directory_offset)) return AX_ZIP_RANGE;
    if (!entry->method && entry->compressed_size != entry->uncompressed_size) return AX_ZIP_FORMAT;
    *offset = start; *length = entry->compressed_size;
    return AX_ZIP_OK;
}
const char *AXZipErrorString(int code) {
    switch (code) {
    case AX_ZIP_OK: return "success";
    case AX_ZIP_IO: return "range reader failed or returned a short read";
    case AX_ZIP_FORMAT: return "invalid ZIP structure";
    case AX_ZIP_RANGE: return "ZIP range is outside its enclosing archive or directory";
    case AX_ZIP_UNSUPPORTED: return "unsupported ZIP feature (split archive, encryption or compression)";
    case AX_ZIP_LIMIT: return "ZIP exceeds configured resource limits";
    case AX_ZIP_MEMORY: return "allocation failed";
    default: return "invalid reader state";
    }
}
