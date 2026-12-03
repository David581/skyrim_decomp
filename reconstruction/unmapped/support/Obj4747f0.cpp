// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4747f0 Obj4747f0::Function4747f0
// CI hash: 0x4747f0 ?Function4747f0@Obj4747f0@@QEBAXI@Z
#include "Obj4747f0.h"

// Calls the second virtual function of one entry's handler.
void Obj4747f0::Function4747f0(std::uint32_t index) const
{
    s_entries4747f0[index].handler->Unk01();
}
