// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x461b40 Obj461b40::Function461b40
#include "Obj461b40.h"

// The value of one entry of the static table.
void* Obj461b40::Function461b40(std::uint32_t index) const
{
    return s_entries461b40[index].value;
}
