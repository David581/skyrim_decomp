// Near miss: 14.0% | register-schedule
// Source exposure: mixed (pinned image listing, CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1a22f0 TES::GetLoadedGridBounds
// Adapted bodies: none
#include "include/1a22f0/TES_1a22f0.h"

// World-space rectangle covered by the loaded grid around the current cell, shrunk by an inset.
void TES::GetLoadedGridBounds(GridWorldBounds& bounds, float inset) const
{
    const std::int32_t gridY = currentGridY;
    const std::int32_t gridX = currentGridX;
    const std::int32_t half = static_cast<std::int32_t>(g_uGridsToLoad2079eb0 >> 1);
    const std::int32_t margin = static_cast<std::int32_t>(inset);
    const std::int32_t nextY = gridY + 1;
    const std::int32_t nextX = gridX + 1;
    bounds.maxX = ((nextX + half) << 12) - margin;
    bounds.minX = ((gridX - half) << 12) + margin;
    bounds.minY = ((gridY - half) << 12) + margin;
    bounds.maxY = ((nextY + half) << 12) - margin;
}
