// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0xabb550 Functionabb550
// Adapted bodies: none
#include "FreeFunction_abb550.h"

// Appends the byte range to the output object and returns that object.
void* Functionabb550(void* a_out, const Slice* a_range)
{
    Functionaaf340(a_out, a_range->begin,
                   static_cast<std::uint32_t>(a_range->end - a_range->begin));
    return a_out;
}
