// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1015520 Function1015520
// Adapted bodies: none
#include "FreeFunction_1015520.h"

// guess: reads the active primary entry's second field, or falls back to the secondary table when primary index is negative.
std::uint32_t Function1015520(const TableContainer1015520* container)
{
    std::int32_t primaryIndex = gActivePrimaryIndex1015520;
    if (primaryIndex >= 0)
    {
        return container->primary[primaryIndex].value;
    }
    std::int32_t fallbackIndex = gActiveFallbackIndex1015520;
    if (static_cast<std::uint32_t>(fallbackIndex) <= 12)
    {
        return container->fallback[fallbackIndex].value;
    }
    return 0;
}
