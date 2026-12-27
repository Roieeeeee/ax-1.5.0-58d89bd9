/* Ordinary single-disk ZIP range reader. No network, extraction or process access. */
#ifndef AX_ZIP_READER_H
#define AX_ZIP_READER_H
#include <stddef.h>
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef int (*AXZipRead)(void *context, uint64_t offset, size_t length, void *output);
enum {
    AX_ZIP_OK = 0, AX_ZIP_IO, AX_ZIP_FORMAT, AX_ZIP_RANGE,
    AX_ZIP_UNSUPPORTED, AX_ZIP_LIMIT, AX_ZIP_MEMORY, AX_ZIP_STATE
};

typedef struct AXZipEntry {
    const uint8_t *name;       /* Owned by archive.directory, never a temporary NSData. */
    uint16_t name_length, flags, method;
    uint32_t crc32;
    uint64_t compressed_size, uncompressed_size, local_offset;
} AXZipEntry;

typedef struct AXZipArchive {
    uint64_t size, directory_offset, directory_size, entry_count;
    uint64_t directory_limit, entry_limit;
    uint8_t *directory;
    AXZipEntry *entries;
    AXZipRead read;
    void *context;
    int located, loaded;
} AXZipArchive;

/* Init on a fresh/closed object. A read callback returns 1 only for an exact read. */
void AXZipInit(AXZipArchive *, uint64_t size, AXZipRead, void *context);
int AXZipLocateDirectory(AXZipArchive *);
int AXZipLoadDirectory(AXZipArchive *);
int AXZipOpen(AXZipArchive *, uint64_t size, AXZipRead, void *context);
void AXZipClose(AXZipArchive *);
int AXZipPayloadRange(const AXZipArchive *, const AXZipEntry *, uint64_t *offset, uint64_t *length);
const char *AXZipErrorString(int code);

/* On-disk records. Parsing uses little-endian byte loads, not potentially unaligned casts. */
#pragma pack(push, 1)
typedef struct { uint32_t signature; uint16_t disk, start_disk, disk_entries, entries;
    uint32_t directory_size, directory_offset; uint16_t comment_length; } AXZipEOCD;
typedef struct { uint32_t signature, disk; uint64_t record_offset; uint32_t disks; } AXZip64Locator;
typedef struct { uint32_t signature; uint64_t record_size; uint16_t made_by, needed;
    uint32_t disk, start_disk; uint64_t disk_entries, entries, directory_size, directory_offset; } AXZip64EOCD;
typedef struct { uint32_t signature; uint16_t made_by, needed, flags, method, time, date;
    uint32_t crc32, compressed_size, uncompressed_size; uint16_t name_length, extra_length,
    comment_length, start_disk, internal_attributes; uint32_t external_attributes, local_offset; } AXZipCentralHeader;
typedef struct { uint32_t signature; uint16_t needed, flags, method, time, date;
    uint32_t crc32, compressed_size, uncompressed_size; uint16_t name_length, extra_length; } AXZipLocalHeader;
#pragma pack(pop)
#if defined(__STDC_VERSION__) && __STDC_VERSION__ >= 201112L
_Static_assert(sizeof(AXZipEOCD) == 22, "ZIP EOCD layout");
_Static_assert(sizeof(AXZip64Locator) == 20, "ZIP64 locator layout");
_Static_assert(sizeof(AXZip64EOCD) == 56, "ZIP64 EOCD layout");
_Static_assert(sizeof(AXZipCentralHeader) == 46, "ZIP central header layout");
_Static_assert(sizeof(AXZipLocalHeader) == 30, "ZIP local header layout");
#endif
#ifdef __cplusplus
}
#endif
#endif
