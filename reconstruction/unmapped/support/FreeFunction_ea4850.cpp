// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea4850 Functionea4850
// Adapted bodies: none
#include "FreeFunction_ea4850.h"

// guess: checks whether a device matches known vendor and product identifiers with a sufficient report size.
bool Functionea4850(std::uint16_t vendorId, std::uint16_t productId, std::int32_t reportSize)
{
    bool matched = false;
    if (0x54c == vendorId && (0x5c4 == productId || 0x9cc == productId))
    {
        if (reportSize >= 23)
        {
            matched = true;
        }
    }
    return matched;
}
