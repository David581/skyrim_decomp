// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x477c30 Obj477c30::Function477c30
#include "Obj477c30.h"

// The value of one entry of the static table.
void* Obj477c30::Function477c30(std::uint32_t index) const
{
    return s_entries477c30[index].value;
}
