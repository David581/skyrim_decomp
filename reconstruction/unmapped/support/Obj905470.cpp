// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x905470 Obj905470::Function905470
// CI hash: 0x905470 ?Function905470@Obj905470@@QEAAXI@Z
#include "Obj905470.h"

// Gives one slot back to the table.
void Obj905470::Function905470(std::uint32_t a_index)
{
    slots.Release(Functor905470(this), items, count, a_index, sizeof(void*));
}
