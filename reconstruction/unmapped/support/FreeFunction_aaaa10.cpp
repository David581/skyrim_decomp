// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaaaa10 Functionaaaa10
// Adapted bodies: none
#include "FreeFunction_aaaa10.h"

// guess: dispatches to the greater-than or less-than handler when the two values differ.
void Functionaaaa10(std::uint64_t a_lhs, std::uint64_t a_rhs)
{
    if (a_lhs > a_rhs) {
        Functionaaa8b0(a_lhs, a_rhs);
    } else if (a_lhs < a_rhs) {
        Functionaaa8a0(a_lhs, a_rhs);
    }
}
