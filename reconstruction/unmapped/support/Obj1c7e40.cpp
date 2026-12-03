// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1c7e40 Obj1c7e40::Function1c7e40
// CI hash: 0x1c7e40 ?Function1c7e40@Obj1c7e40@@QEAAXI@Z
#include "Obj1c7e40.h"

// Gives one slot back to the table.
void Obj1c7e40::Function1c7e40(std::uint32_t a_index)
{
    slots.Release(Functor1c7e40(this), items, count, a_index, sizeof(void*));
}
