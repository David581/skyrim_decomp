// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1015520: GUESS(low)
#pragma once

#include <cstdint>
struct PrimaryEntry1015520
{
    std::uint32_t unk00;     // 0x00
    std::uint32_t value;     // 0x04
    std::uint8_t unk08[20];  // 0x08
};

struct FallbackEntry1015520
{
    std::uint32_t unk00;     // 0x00
    std::uint32_t value;     // 0x04
    std::uint8_t unk08[8];   // 0x08
};

struct TableContainer1015520
{
    PrimaryEntry1015520 primary[116];    // 0x000
    FallbackEntry1015520 fallback[13];   // 0xcb0
};

extern std::int32_t gActivePrimaryIndex1015520;   // rva: 0x20cfc18
extern std::int32_t gActiveFallbackIndex1015520;  // rva: 0x20cfc38

std::uint32_t Function1015520(const TableContainer1015520* container);  // compared: 0x1015520
