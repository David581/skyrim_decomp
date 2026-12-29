// Source exposure: mixed (pinned image and RTTI, PDB type family from MovableVector1390360.h).
// Code origin: specialized from unmapped/support/MovableVector1390360.h in this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13d0fd0 VectorMove13d0fd0::operator=
// CI hash: 0x13d0fd0 ??4VectorMove13d0fd0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: move assignment and Clear from MovableVector1390360.
#include "VectorMove13d0fd0.h"

// Copies in-place entries or takes ownership of the other vector's allocation.
// noexcept: the target has the same nonthrowing exception flags as the move constructor.
VectorMove13d0fd0& VectorMove13d0fd0::operator=(VectorMove13d0fd0&& a_other) noexcept
{
    Clear();
    if (a_other.heap.empty()) {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            local[i] = a_other.local[i];
        }
        count = a_other.count;
        a_other.Clear();
    } else {
        heap = std::move(a_other.heap);
        count = a_other.count;
        a_other.count = 0;
    }
    return *this;
}
