// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18d700 Function18d700
// Adapted bodies: none
#include "FreeFunction_18d700.h"

// Compares two small arrays of 16-byte entries for element-wise equality.
bool Function18d700(const SmallArray_18d700* lhs, const SmallArray_18d700* rhs)
{
    const std::uint32_t count = lhs->size;
    bool equal = false;
    if (rhs->size == count) {
        equal = true;
        for (std::uint32_t i = 0; i < count && equal; ++i) {
            if (!((*lhs)[i] == (*rhs)[i])) {
                equal = false;
            }
        }
    }
    return equal;
}
