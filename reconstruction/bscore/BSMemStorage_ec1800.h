// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMemStorage, BSStorage: EXE_RTTI
// BSMemStorage::WriteFile_140C37BB0: CRASHLOGGER_PDB(59818@2026.10.24)
// Function10c240, unkHeader, size, position, data, a_count, a_source, destination, destinationSize, source, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A bounded copy into a destination buffer.
void Function10c240(void* destination, std::size_t destinationSize, const void* source, std::size_t count);

class BSMemStorage
{
public:
    virtual ~BSMemStorage();

    // Appends bytes to the buffer; returns 1 when they do not fit and 0 when they were copied.
    std::uint32_t WriteFile_140C37BB0(std::uint32_t a_count, const void* a_source);

    std::uint8_t  unkHeader[0x18];  // 08
    std::uint32_t size;         // 20
    std::uint32_t position;     // 24
    void*         data;         // 28
};
static_assert(sizeof(BSMemStorage) == 0x30, "memory storage size");
