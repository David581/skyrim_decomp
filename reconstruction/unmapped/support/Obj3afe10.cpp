// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x3afe10 Obj3afe10::Function3afe10
// CI hash: 0x3afe10 ?Function3afe10@Obj3afe10@@QEAAXI@Z
#include "Obj3afe10.h"

// Gives one slot back to the table.
void Obj3afe10::Function3afe10(std::uint32_t a_index)
{
    slots.Release(Functor3afe10(this), items, count, a_index, sizeof(void*));
}
