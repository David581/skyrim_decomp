// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x535b60 Obj535b60::Function535b60
// CI hash: 0x535b60 ?Function535b60@Obj535b60@@QEAAXI@Z
#include "Obj535b60.h"

// Gives one slot back to the table.
void Obj535b60::Function535b60(std::uint32_t a_index)
{
    slots.Release(Functor535b60(this), items, count, a_index, sizeof(void*));
}
