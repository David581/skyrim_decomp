// Source exposure: mixed (pinned image listing, CrashLogger PDB names and layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// TES, TES::currentGridX, TES::currentGridY: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::GetLoadedGridBounds, GridWorldBounds, minX, maxY, maxX, minY, unknown00, g_uGridsToLoad2079eb0: GUESS(low)
#pragma once

#include <cstdint>

struct GridWorldBounds
{
    std::int32_t minX;
    std::int32_t maxY;
    std::int32_t maxX;
    std::int32_t minY;
};

extern std::uint32_t g_uGridsToLoad2079eb0;

class TES
{
public:
    void GetLoadedGridBounds(GridWorldBounds& bounds, float inset) const;

    std::uint8_t unknown00[0xB0];
    std::int32_t currentGridX;
    std::int32_t currentGridY;
};
static_assert(sizeof(TES) == 0xB8, "partial TES layout");
