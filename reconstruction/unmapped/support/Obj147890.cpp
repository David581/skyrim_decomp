// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147890 Obj147890::Function147890
// CI hash: 0x147890 ?Function147890@Obj147890@@QEBAI_K@Z
// Adapted bodies: none.
#include "Obj147890.h"

// The bucket of a key: the key modulo the bucket count.
std::uint32_t Obj147890::Function147890(std::uint64_t a_key) const
{
    return static_cast<std::uint32_t>(a_key % count);
}
