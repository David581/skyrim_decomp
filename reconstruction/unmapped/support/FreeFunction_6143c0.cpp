// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6143c0 Function6143c0
// Adapted bodies: none
#include "FreeFunction_6143c0.h"

// guess: classifies a value by magnitude, returning 1 below 0x40, 2 below 0x4000, 4 below 0x40000000, and 0 otherwise.
std::uint32_t Function6143c0(std::uint32_t a_value)
{
    std::uint32_t result = 0;
    if (a_value < 0x40) {
        result = 1;
    } else if (a_value < 0x4000) {
        result = 2;
    } else if (a_value < 0x40000000) {
        result = 4;
    }
    return result;
}
