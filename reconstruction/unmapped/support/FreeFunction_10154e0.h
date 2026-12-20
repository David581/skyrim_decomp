// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function10154e0: GUESS(low)
#pragma once

#include <cstdint>
struct PrimaryEntry10154e0
{
    std::uint32_t value;     // 0x00
    std::uint8_t unk04[24];  // 0x04
};

struct FallbackEntry10154e0
{
    std::uint32_t value;     // 0x00
    std::uint8_t unk04[12];  // 0x04
};

struct TableContainer10154e0
{
    PrimaryEntry10154e0 primary[116];    // 0x000
    FallbackEntry10154e0 fallback[13];   // 0xcb0
};

extern std::int32_t gActivePrimaryIndex10154e0;   // rva: 0x20cfc18
extern std::int32_t gActiveFallbackIndex10154e0;  // rva: 0x20cfc38

std::uint32_t Function10154e0(const TableContainer10154e0* container);  // compared: 0x10154e0
