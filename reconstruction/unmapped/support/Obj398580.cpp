// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x398580 Obj398580::Function398580
// CI hash: 0x398580 ?Function398580@Obj398580@@QEAAXI@Z
#include "Obj398580.h"

// Gives one slot back to the table.
void Obj398580::Function398580(std::uint32_t a_index)
{
    slots.Release(Functor398580(this), items, count, a_index, sizeof(void*));
}
