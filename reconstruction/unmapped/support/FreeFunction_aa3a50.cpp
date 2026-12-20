// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3a50 Functionaa3a50
// Adapted bodies: none
#include "FreeFunction_aa3a50.h"

// Reads a signed 32-bit value eight bytes before the supplied pointer.
std::int64_t Functionaa3a50(std::uint64_t a_unused, const Prefixaa3a50* a_end)
{
    return a_end[-1].value;
}
