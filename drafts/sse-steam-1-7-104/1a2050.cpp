// Near miss: 95.12% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a2050 TES::Function1a2050
// Adapted bodies: none
#include "include/1a2050/TES_1a2050.h"

bool TES::Function1a2050(const NiPoint3& position)
{
    if (interiorCell) {
        return true;
    }
    const std::int32_t cellX = static_cast<std::int32_t>(FloorToWhole(position.x)) >> kCellShift;
    const std::int32_t cellY = static_cast<std::int32_t>(FloorToWhole(position.y)) >> kCellShift;
    const std::int32_t grids = g_gridsToLoad2079eb0;
    const std::int32_t half = g_gridsToLoad2079eb0 / 2;
    const std::int32_t first[2] = {currentGridX - half, currentGridY - half};
    if (cellX < first[0] || cellX >= grids + first[0] || cellY < first[1] || cellY >= grids + first[1]) {
        return false;
    }
    return true;
}
