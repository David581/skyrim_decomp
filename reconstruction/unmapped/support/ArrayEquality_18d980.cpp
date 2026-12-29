// Source exposure: binary-analysis (pinned image and the project's FreeFunction_18d600.cpp).
// Code origin: adapted from the project's array comparison family and previous element declarations.
// SPDX-License-Identifier: CC0-1.0
// 0x18d980 ArrayEquality_18d980<Element18d980>::Equal
// CI hash: 0x18d980 ?Equal@?$ArrayEquality_18d980@UElement18d980@@@@QEBA_NAEBU1@@Z
// 0x18da10 ArrayEquality_18d980<Element18da10>::Equal
// CI hash: 0x18da10 ?Equal@?$ArrayEquality_18d980@UElement18da10@@@@QEBA_NAEBU1@@Z
// Adapted bodies: Equal follows the comparison in unmapped/support/FreeFunction_18d600.cpp.
#include "ArrayEquality_18d980.h"

template <class Element>
bool ArrayEquality_18d980<Element>::Equal(const ArrayEquality_18d980& other) const
{
    const std::uint32_t entryCount = count;
    bool equal = false;
    if (other.count == entryCount) {
        equal = true;
        for (std::uint32_t i = 0; i < entryCount && equal; ++i) {
            if (!(entries[i] == other.entries[i])) {
                equal = false;
            }
        }
    }
    return equal;
}

template struct ArrayEquality_18d980<Element18d980>;
template struct ArrayEquality_18d980<Element18da10>;
