// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData: EXE_RTTI
// stripLengths, stripLists: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTriStripsData::FindTriangleCorners, triangle, first, second, third, unknown08: GUESS(low)
// NiTriStripsData size: CRASHLOGGER_PDB(59818@2026.10.24); 0x88 bytes, as in the generated layout
#pragma once

#include <cstdint>

class NiTriStripsData
{
public:
    virtual ~NiTriStripsData();

    // Finds the three vertex indices of one triangle across all strips, keeping a consistent winding.
    void FindTriangleCorners(std::uint16_t triangle, std::uint16_t& first, std::uint16_t& second, std::uint16_t& third) const;

    std::uint8_t unknown08[0x70];
    // 78
    std::uint16_t* stripLengths;
    // 80
    std::uint16_t* stripLists;
};
static_assert(0x88 == sizeof(NiTriStripsData), "the CrashLogger layout gives this size");
