// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x62eb40 Obj62eb40::Function62eb40
// CI hash: 0x62eb40 ?Function62eb40@Obj62eb40@@QEAAXI@Z
#include "Obj62eb40.h"

// Gives one slot back to the table.
void Obj62eb40::Function62eb40(std::uint32_t a_index)
{
    slots.Release(Functor62eb40(this), items, count, a_index, sizeof(void*));
}
