// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x86f480 Obj86f480::Function86f480
// CI hash: 0x86f480 ?Function86f480@Obj86f480@@QEAAXI@Z
#include "Obj86f480.h"

// Gives one slot back to the table.
void Obj86f480::Function86f480(std::uint32_t a_index)
{
    slots.Release(Functor86f480(this), items, count, a_index, sizeof(void*));
}
