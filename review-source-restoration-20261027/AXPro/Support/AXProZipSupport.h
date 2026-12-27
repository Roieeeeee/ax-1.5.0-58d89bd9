// AXProZipSupport.h -- packed ZIP record layouts used by Partial (the range reader).
//
// Field order and widths come from the Objective-C encodings recorded in the
// runtime metadata:
//   ^{zip_end_of_central_directory=ISSSSIIS}
//   ^{zip64_end_of_central_directory=IQSSIIQQQQ}
//   ^{zip_central_directory_file_header=ISSSSSSIIISSSSSII}
// The names are the conventional ZIP field names for those layouts.

#ifndef AXPRO_ZIP_SUPPORT_H
#define AXPRO_ZIP_SUPPORT_H

#include <stdint.h>

#pragma pack(push, 1)

typedef struct zip_end_of_central_directory {
    uint32_t signature;              // 0x06054B50
    uint16_t diskNumber;
    uint16_t centralDirectoryStartDisk;
    uint16_t entryCountOnDisk;
    uint16_t entryCount;
    uint32_t centralDirectorySize;
    uint32_t centralDirectoryOffset;
    uint16_t commentLength;
} zip_end_of_central_directory;

typedef struct zip64_end_of_central_directory {
    uint32_t signature;              // 0x06064B50
    uint64_t recordSize;
    uint16_t versionMadeBy;
    uint16_t versionNeeded;
    uint32_t diskNumber;
    uint32_t centralDirectoryStartDisk;
    uint64_t entryCountOnDisk;
    uint64_t entryCount;
    uint64_t centralDirectorySize;
    uint64_t centralDirectoryOffset;
} zip64_end_of_central_directory;

typedef struct zip_central_directory_file_header {
    uint32_t signature;              // 0x02014B50
    uint16_t versionMadeBy;
    uint16_t versionNeeded;
    uint16_t generalPurposeFlags;
    uint16_t compressionMethod;      // 0 = stored, 8 = raw deflate
    uint16_t modificationTime;
    uint16_t modificationDate;
    uint32_t crc32;
    uint32_t compressedSize;
    uint32_t uncompressedSize;
    uint16_t fileNameLength;
    uint16_t extraFieldLength;
    uint16_t fileCommentLength;
    uint16_t diskNumberStart;
    uint16_t internalAttributes;
    uint32_t externalAttributes;
    uint32_t localHeaderOffset;
} zip_central_directory_file_header;

typedef struct zip_local_file_header {
    uint32_t signature;              // 0x04034B50
    uint16_t versionNeeded;
    uint16_t generalPurposeFlags;
    uint16_t compressionMethod;
    uint16_t modificationTime;
    uint16_t modificationDate;
    uint32_t crc32;
    uint32_t compressedSize;
    uint32_t uncompressedSize;
    uint16_t fileNameLength;
    uint16_t extraFieldLength;
} zip_local_file_header;

#pragma pack(pop)

#endif // AXPRO_ZIP_SUPPORT_H
