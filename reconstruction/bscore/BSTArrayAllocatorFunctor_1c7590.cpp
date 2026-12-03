// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1c7590 BSTArrayAllocatorFunctor_1c7590::Function1c7590
// CI hash: 0x1c7590 ?Function1c7590@BSTArrayAllocatorFunctor_1c7590@@QEAAIAEBQEA_K@Z
// Adapted bodies: none
#include "BSTArrayAllocatorFunctor_1c7590.h"

std::uint32_t BSTArrayAllocatorFunctor_1c7590::Function1c7590(std::uint64_t* const& a_element)
{
    if (a_element == nullptr) {
        return static_cast<std::uint32_t>(-1);
    }

    for (std::uint16_t i = 0; i < size; ++i) {
        if (data[i] == nullptr) {
            data[i] = a_element;
            ++effectiveSize;
            return i;
        }
    }

    const std::uint32_t index = size;
    SetAtGrow(index, a_element);
    return index;
}
