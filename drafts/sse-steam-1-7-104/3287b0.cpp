// Near miss: 88.78% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x3287b0 BSTArray<ArrayCell3287b0>::PushBack
// Adapted bodies: none
#include "include/3287b0/BSIMusicType_3287b0.h"

#include <new>

template <>
void BSTArray<ArrayCell3287b0>::PushBack(const ArrayCell3287b0& item)
{
    const std::uint32_t index = Reserve();
    if (index != 0xffffffffu) {
        ::new (static_cast<void*>(&At(index))) ArrayCell3287b0(item);
    }
}
