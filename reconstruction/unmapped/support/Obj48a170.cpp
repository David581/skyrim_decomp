// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x48a170 Obj48a170::Function48a170
#include "Obj48a170.h"

// The value of one entry of the static table.
void* Obj48a170::Function48a170(std::uint32_t index) const
{
    return s_entries48a170[index].value;
}
