// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x48a1b0 Obj48a1b0::Function48a1b0
// CI hash: 0x48a1b0 ?Function48a1b0@Obj48a1b0@@QEBAXI@Z
#include "Obj48a1b0.h"

// Calls the second virtual function of one entry's handler.
void Obj48a1b0::Function48a1b0(std::uint32_t index) const
{
    s_entries48a1b0[index].handler->Unk01();
}
