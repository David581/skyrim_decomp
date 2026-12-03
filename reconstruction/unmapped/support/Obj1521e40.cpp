// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x147890 (unmapped/support/Obj147890): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1521e40 Obj1521e40::Function1521e40
// CI hash: 0x1521e40 ?Function1521e40@Obj1521e40@@QEBAI_K@Z
#include "Obj1521e40.h"

// The bucket of a key: the key modulo the bucket count.
std::uint32_t Obj1521e40::Function1521e40(std::uint64_t a_key) const
{
    return static_cast<std::uint32_t>(a_key % count);
}
