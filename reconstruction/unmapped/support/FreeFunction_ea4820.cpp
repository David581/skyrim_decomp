// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea4820 Functionea4820
// Adapted bodies: none
#include "FreeFunction_ea4820.h"

// guess: reports whether the two 16-bit identifiers equal the expected constant pair.
bool Functionea4820(std::uint16_t a_first, std::uint16_t a_second)
{
    bool matched = false;
    if (0x54C == a_first) {
        if (0xBA0 == a_second) {
            matched = true;
        }
    }
    return matched;
}
