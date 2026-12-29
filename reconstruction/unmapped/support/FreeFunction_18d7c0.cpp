// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x18d7c0 Function18d7c0
// Adapted bodies: none
#include "FreeFunction_18d7c0.h"

// Compares two small arrays of 16-byte pairs for elementwise equality.
bool Function18d7c0(const SmallArray_18d7c0* a_lhs, const SmallArray_18d7c0* a_rhs)
{
    const std::uint32_t count = a_lhs->size;
    bool equal = false;
    if (a_rhs->size == count) {
        equal = true;
        for (std::uint32_t i = 0; i < count && equal; ++i) {
            const Pair_18d7c0* rhsData = a_rhs->capacityAndFlag < 0 ? a_rhs->data.inlineData : a_rhs->data.heap;
            const Pair_18d7c0* lhsData = a_lhs->capacityAndFlag < 0 ? a_lhs->data.inlineData : a_lhs->data.heap;
            if (!(lhsData[i] == rhsData[i])) {
                equal = false;
            }
        }
    }
    return equal;
}
