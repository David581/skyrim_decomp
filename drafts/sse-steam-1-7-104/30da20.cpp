// Near miss: 67.72% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x30da20 TESWorldSpace::IsCellNearFixedCenter
// Adapted bodies: none
#include "include/30da20/TESWorldSpace_30da20.h"

bool TESWorldSpace::IsCellNearFixedCenter(const NiPoint3& position) const
{
    if (flags & kFixedCenterBound) {
        const std::int32_t cellX = static_cast<std::int32_t>(FloorToWhole30da20(position.x)) >> 12;
        const std::int32_t cellY = static_cast<std::int32_t>(FloorToWhole30da20(position.y)) >> 12;
        const std::int32_t half = static_cast<std::int32_t>(g_gridsToLoad2079eb0) >> 1;
        if (std::abs(cellX - fixedCenter.x) > half || std::abs(cellY - fixedCenter.y) > half) {
            return false;
        }
    }
    return true;
}
