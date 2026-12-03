// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa77800 Obja77800::Functiona77800
// CI hash: 0xa77800 ?Functiona77800@Obja77800@@QEAAXI@Z
#include "Obja77800.h"

// Gives one slot back to the table.
void Obja77800::Functiona77800(std::uint32_t a_index)
{
    slots.Release(Functora77800(this), items, count, a_index, sizeof(void*));
}
