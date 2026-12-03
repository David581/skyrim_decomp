// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x190180 (unmapped/support/Obj190180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x116cef0 Obj116cef0::Function116cef0
// CI hash: 0x116cef0 ?Function116cef0@Obj116cef0@@QEAAXI@Z
#include "Obj116cef0.h"

// Gives one slot back to the table.
void Obj116cef0::Function116cef0(std::uint32_t a_index)
{
    slots.Release(Functor116cef0(this), items, count, a_index, sizeof(void*));
}
