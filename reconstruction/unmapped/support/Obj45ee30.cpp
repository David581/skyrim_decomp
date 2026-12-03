// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x45ee30 Obj45ee30::Function45ee30
#include "Obj45ee30.h"

// The value of one entry of the static table.
void* Obj45ee30::Function45ee30(std::uint32_t index) const
{
    return s_entries45ee30[index].value;
}
