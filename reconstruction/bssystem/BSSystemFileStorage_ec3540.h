// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSystemFileStorage, BSSystemFileStorage::Seek, attributes, goodForRead, unk30, unk31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFileec0670, SetPointer, BSSystemFileec0670::Seek, newPosition, method, errorBits, unk04, fileHandle, StorageSeekOrigin, FileSeekMethod, unknown00, unknown08, unknown10, unknown18, distance, origin, unk33, unk34: GUESS(low)
// Adapted bodies: none
// BSSystemFileStorage size: CRASHLOGGER_PDB(59818@2026.10.24); 0x38 bytes, as in the generated layout
// kBegin, kCurrent, kEnd, kFromCurrent, kFromEnd, kFromStart: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// How a storage seek is measured.
enum class StorageSeekOrigin : std::int32_t
{
    kFromStart = 0,
    kFromCurrent = 1,
    kFromEnd = 2,
};

// The operating system file wrapper inside the storage.
class BSSystemFileec0670
{
public:
    // The OS seek method numbering.
    enum FileSeekMethod : std::uint32_t
    {
        kBegin = 0,
        kCurrent = 1,
        kEnd = 2,
    };

    // Moves the file pointer; returns an error code, zero on success.
    std::uint32_t SetPointer(std::int64_t distance, FileSeekMethod method, std::uint64_t* newPosition);

    // Seeks from a storage origin, discarding the new position; returns the error code.
    std::uint32_t Seek(std::int64_t distance, StorageSeekOrigin origin)
    {
        FileSeekMethod method = kBegin;
        switch (origin) {
        case StorageSeekOrigin::kFromStart:
            method = kBegin;
            break;
        case StorageSeekOrigin::kFromCurrent:
            method = kCurrent;
            break;
        case StorageSeekOrigin::kFromEnd:
            method = kEnd;
            break;
        }
        std::uint64_t newPosition = 0;
        return SetPointer(distance, method, &newPosition);
    }

    std::uint32_t errorBits;
    std::uint32_t unk04;
    void*         fileHandle;
};
static_assert(sizeof(BSSystemFileec0670) == 0x10, "the file wrapper is sixteen bytes");

class BSSystemFileStorage
{
public:
    // Seeks by a 64-bit distance; returns 0 when the storage is still good, 1 otherwise.
    std::uint32_t Seek(std::int64_t distance, StorageSeekOrigin origin);  // compared: 0xec3540

    std::uint64_t      unknown00;
    std::uint64_t      unknown08;
    std::uint64_t      unknown10;
    std::uint64_t      unknown18;
    // 20
    BSSystemFileec0670 attributes;
    bool               unk30;
    bool               unk31;
    // 32
    bool               goodForRead;
    std::uint8_t       unk33;
    std::uint32_t      unk34;
};
static_assert(offsetof(BSSystemFileStorage, attributes) == 0x20, "the file wrapper starts at 0x20");
static_assert(offsetof(BSSystemFileStorage, goodForRead) == 0x32, "the good flag sits at 0x32");
static_assert(sizeof(BSSystemFileStorage) == 0x38, "file storage is 0x38 bytes (CrashLogger layout)");
