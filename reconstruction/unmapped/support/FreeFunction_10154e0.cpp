// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10154e0 Function10154e0
// Adapted bodies: none
#include "FreeFunction_10154e0.h"

// guess: reads the active primary entry value, or falls back to the secondary table when primary index is negative.
std::uint32_t Function10154e0(const TableContainer10154e0* container)
{
    std::int32_t primaryIndex = gActivePrimaryIndex10154e0;
    if (primaryIndex >= 0)
    {
        return container->primary[primaryIndex].value;
    }
    std::int32_t fallbackIndex = gActiveFallbackIndex10154e0;
    if (static_cast<std::uint32_t>(fallbackIndex) <= 12)
    {
        return container->fallback[fallbackIndex].value;
    }
    return 0;
}
