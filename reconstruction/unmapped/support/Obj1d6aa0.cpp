// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d6aa0 Obj1d6aa0::Function1d6aa0
// CI hash: 0x1d6aa0 ?Function1d6aa0@Obj1d6aa0@@QEBAIAEBI@Z
// Adapted bodies: none.
#include "Obj1d6aa0.h"

std::uint32_t Obj1d6aa0::Function1d6aa0(const std::uint32_t& a_key) const
{
    std::size_t hash = a_key;
    return static_cast<std::uint32_t>(hash % capacity);
}
