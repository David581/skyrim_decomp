// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xed4080 Functioned4080
// Adapted bodies: none
#include "FreeFunction_ed4080.h"

// guess: performs an unsigned less-than-or-equal comparison on two 96-bit keys.
bool Functioned4080(const TripleWordKey* lhs, const TripleWordKey* rhs)
{
    if (lhs->high > rhs->high)
    {
        return false;
    }
    if (lhs->high == rhs->high)
    {
        std::uint64_t lhsLow = (static_cast<std::uint64_t>(lhs->mid) << 32) | lhs->low;
        std::uint64_t rhsLow = (static_cast<std::uint64_t>(rhs->mid) << 32) | rhs->low;
        return lhsLow <= rhsLow;
    }
    return true;
}
