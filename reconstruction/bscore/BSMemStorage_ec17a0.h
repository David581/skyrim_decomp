// Source exposure: mixed (the pinned image listing; names from CrashLogger output).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMemStorage: EXE_RTTI
// BSMemStorage::ReadFile: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMemStorage::lead00, BSMemStorage::capacity, BSMemStorage::position, BSMemStorage::bytes, CopyBytesec17a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Bounds-checked copy helper used by the in-memory reader.
std::int32_t CopyBytesec17a0(void* dest, std::size_t destSize, const void* source, std::size_t count);

class BSMemStorage
{
public:
    // Copies the next chunk out of the buffer; returns 1 when it would run past the end, else 0.
    std::int32_t ReadFile(std::uint32_t size, void* dest);  // compared: 0xec17a0

    std::uint8_t lead00[0x20];
    // 0x20
    std::uint32_t capacity;
    // 0x24
    std::uint32_t position;
    // 0x28
    std::uint8_t* bytes;
};
static_assert(offsetof(BSMemStorage, bytes) == 0x28, "bytes offset");
