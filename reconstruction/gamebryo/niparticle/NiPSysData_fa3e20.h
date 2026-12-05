// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: EXE_RTTI
// NiPSysData::Functionfa3e20, unk00, unk12, unk14, unk7C, unk7E, unk9C, unk0A4, activeCount, firstIndex, vertexCapacity, nextFreeStart, g_invalidIndex1a62788: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint16_t g_invalidIndex1a62788;

class NiPSysData
{
public:
    // Reserves the next particle slot and returns its index, or the invalid index when none is left.
    std::uint16_t Functionfa3e20();

    // 00
    std::uint8_t unk00[0x12];
    // 12
    std::uint16_t vertexCapacity;
    // 14
    std::uint8_t unk14[0x68];
    // 7C
    std::uint16_t nextFreeStart;
    // 7E
    std::uint8_t unk7E[0x22];
    // A0
    std::uint16_t activeCount;
    // A2
    std::uint16_t firstIndex;
};
