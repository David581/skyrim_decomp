// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x147890 (unmapped/support/Obj147890): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xee9a60 Objee9a60::Functionee9a60
// CI hash: 0xee9a60 ?Functionee9a60@Objee9a60@@QEBAI_K@Z
#include "Objee9a60.h"

// The bucket of a key: the key modulo the bucket count.
std::uint32_t Objee9a60::Functionee9a60(std::uint64_t a_key) const
{
    return static_cast<std::uint32_t>(a_key % count);
}
