// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x147890 (unmapped/support/Obj147890): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xfed290 Objfed290::Functionfed290
// CI hash: 0xfed290 ?Functionfed290@Objfed290@@QEBAI_K@Z
#include "Objfed290.h"

// The bucket of a key: the key modulo the bucket count.
std::uint32_t Objfed290::Functionfed290(std::uint64_t a_key) const
{
    return static_cast<std::uint32_t>(a_key % count);
}
