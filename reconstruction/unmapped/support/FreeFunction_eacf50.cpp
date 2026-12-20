// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeacf50 Functioneacf50
// Adapted bodies: none
#include "FreeFunction_eacf50.h"

// guess: queries the performance counter and returns its lower 32 bits.
std::uint32_t Functioneacf50()
{
    LargeInteger count;
    QueryPerformanceCounter(&count);
    return count.lowPart;
}
