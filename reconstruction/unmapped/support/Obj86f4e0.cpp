// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d0f40 (unmapped/support/Obj1d0f40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x86f4e0 Obj86f4e0::Function86f4e0
// CI hash: 0x86f4e0 ?Function86f4e0@Obj86f4e0@@QEBAII@Z
#include "Obj86f4e0.h"

// The bucket of a key: the key modulo the bucket count, in size_t arithmetic.
std::uint32_t Obj86f4e0::Function86f4e0(std::uint32_t a_key) const
{
    const std::size_t hash = a_key;
    return static_cast<std::uint32_t>(hash % count);
}
