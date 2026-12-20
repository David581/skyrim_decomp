// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function125e450: GUESS(low)
#pragma once

#include <cstdint>
struct EntryPayload
{
    std::uint8_t unk00[40];  // 0x00
    const char* name;        // 0x28
};

struct EntryRecord
{
    EntryPayload* payload;  // 0x00
    std::uint64_t unk08;    // 0x08
};

struct EntryTable
{
    std::uint8_t unk00[552];  // 0x000
    EntryRecord* entries;     // 0x228
    std::uint64_t unk230;     // 0x230
    std::uint32_t count;      // 0x238
};

extern const char gEmptyName125e450[];  // rva: 0x1b58020

const char* Function125e450(const EntryTable* table, std::uint32_t index);  // compared: 0x125e450
