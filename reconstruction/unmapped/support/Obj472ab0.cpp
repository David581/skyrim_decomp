// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x472ab0 Obj472ab0::Function472ab0
// CI hash: 0x472ab0 ?Function472ab0@Obj472ab0@@QEBAXI@Z
#include "Obj472ab0.h"

// Calls the second virtual function of one entry's handler.
void Obj472ab0::Function472ab0(std::uint32_t index) const
{
    s_entries472ab0[index].handler->Unk01();
}
