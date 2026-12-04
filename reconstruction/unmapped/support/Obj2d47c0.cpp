// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d6aa0 (unmapped/support/Obj1d6aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x2d47c0 Obj2d47c0::Function2d47c0
// CI hash: 0x2d47c0 ?Function2d47c0@Obj2d47c0@@QEBAIAEBI@Z
#include "Obj2d47c0.h"

// guess: same compiled code as matched 0x1d6aa0 apart from relocated fields; its role here is not established.
std::uint32_t Obj2d47c0::Function2d47c0(const std::uint32_t& a_key) const
{
    std::size_t hash = a_key;
    return static_cast<std::uint32_t>(hash % capacity);
}
