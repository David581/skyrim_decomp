// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x82bf90 Obj82bf90::Function82bf90
// CI hash: 0x82bf90 ?Function82bf90@Obj82bf90@@QEAAXI@Z
#include "Obj82bf90.h"

// Gives one slot back to the table.
void Obj82bf90::Function82bf90(std::uint32_t a_index)
{
    slots.Release(Functor82bf90(this), items, count, a_index, sizeof(void*));
}
