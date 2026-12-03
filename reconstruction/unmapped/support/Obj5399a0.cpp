// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x5399a0 Obj5399a0::Function5399a0
// CI hash: 0x5399a0 ?Function5399a0@Obj5399a0@@QEAAXI@Z
#include "Obj5399a0.h"

// Gives one slot back to the table.
void Obj5399a0::Function5399a0(std::uint32_t a_index)
{
    slots.Release(Functor5399a0(this), items, count, a_index, sizeof(void*));
}
