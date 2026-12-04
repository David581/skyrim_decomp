// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1d6aa0 (unmapped/support/Obj1d6aa0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x52f860 Obj52f860::Function52f860
// CI hash: 0x52f860 ?Function52f860@Obj52f860@@QEBAIAEBI@Z
#include "Obj52f860.h"

// guess: same compiled code as matched 0x1d6aa0 apart from relocated fields; its role here is not established.
std::uint32_t Obj52f860::Function52f860(const std::uint32_t& a_key) const
{
    std::size_t hash = a_key;
    return static_cast<std::uint32_t>(hash % capacity);
}
