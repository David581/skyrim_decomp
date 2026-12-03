// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d0f40 Obj1d0f40::Function1d0f40
// CI hash: 0x1d0f40 ?Function1d0f40@Obj1d0f40@@QEBAII@Z
// Adapted bodies: none.
#include "Obj1d0f40.h"

// The bucket of a key: the key modulo the bucket count, in size_t arithmetic.
std::uint32_t Obj1d0f40::Function1d0f40(std::uint32_t a_key) const
{
    const std::size_t hash = a_key;
    return static_cast<std::uint32_t>(hash % count);
}
