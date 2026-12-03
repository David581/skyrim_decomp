// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d0f40 (unmapped/support/Obj1d0f40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x636ca0 Obj636ca0::Function636ca0
// CI hash: 0x636ca0 ?Function636ca0@Obj636ca0@@QEBAII@Z
#include "Obj636ca0.h"

// The bucket of a key: the key modulo the bucket count, in size_t arithmetic.
std::uint32_t Obj636ca0::Function636ca0(std::uint32_t a_key) const
{
    const std::size_t hash = a_key;
    return static_cast<std::uint32_t>(hash % count);
}
