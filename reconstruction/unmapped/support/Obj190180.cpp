// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x190180 Obj190180::Function190180
// CI hash: 0x190180 ?Function190180@Obj190180@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj190180.h"

// Gives one slot back to the table.
void Obj190180::Function190180(std::uint32_t a_index)
{
    slots.Release(Functor190180(this), items, count, a_index, sizeof(void*));
}
