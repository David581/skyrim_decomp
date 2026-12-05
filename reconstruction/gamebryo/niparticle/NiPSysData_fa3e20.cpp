// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa3e20 NiPSysData::Functionfa3e20
// Adapted bodies: none
#include "NiPSysData_fa3e20.h"

std::uint16_t NiPSysData::Functionfa3e20()
{
    const std::uint16_t used = activeCount;
    const std::uint32_t capacity = vertexCapacity;
    if (used == 0) {
        firstIndex = nextFreeStart;
        if (firstIndex < capacity) {
            activeCount = static_cast<std::uint16_t>(used + 1);
            return static_cast<std::uint16_t>(firstIndex + used);
        }
    } else if (static_cast<std::uint32_t>(used + firstIndex) < capacity) {
        activeCount = static_cast<std::uint16_t>(used + 1);
        return static_cast<std::uint16_t>(firstIndex + used);
    }
    return g_invalidIndex1a62788;
}
