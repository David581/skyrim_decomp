// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1ecc10 Obj1ecc10::Function1ecc10
// CI hash: 0x1ecc10 ?Function1ecc10@Obj1ecc10@@QEAAXI@Z
#include "Obj1ecc10.h"

// Gives one slot back to the table.
void Obj1ecc10::Function1ecc10(std::uint32_t a_index)
{
    slots.Release(Functor1ecc10(this), items, count, a_index, sizeof(void*));
}
