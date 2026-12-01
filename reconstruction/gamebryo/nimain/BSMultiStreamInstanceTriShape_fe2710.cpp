// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original, from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xfe2710 BSMultiStreamInstanceTriShape::Functionfe2710
#include "BSMultiStreamInstanceTriShape_fe2710.h"

// Sum values from active entries in the shape's instance array.
std::uint32_t BSMultiStreamInstanceTriShape::Functionfe2710() const
{
    std::uint32_t total = 0;
    for (std::uint32_t i = 0; i < itemCount; ++i)
    {
        Entry* entry = items[i];
        if (entry && entry->active)
        {
            total += entry->value;
        }
    }
    return total;
}
