// Near miss: 87.13% | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x4c03a0 BSTArray<std::uint16_t>::PushBack
// Adapted bodies: none
#include "include/4c03a0/NavMesh_4c03a0.h"

#include <new>

template <>
void BSTArray<std::uint16_t>::PushBack(const std::uint16_t& item)
{
    const std::uint32_t index = Reserve();
    if (index != 0xffffffffu) {
        ::new (static_cast<void*>(&At(index))) std::uint16_t(item);
    }
}
