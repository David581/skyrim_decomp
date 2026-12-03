// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4769c0 Obj4769c0::Function4769c0
// CI hash: 0x4769c0 ?Function4769c0@Obj4769c0@@QEBAXI@Z
#include "Obj4769c0.h"

// Calls the second virtual function of one entry's handler.
void Obj4769c0::Function4769c0(std::uint32_t index) const
{
    s_entries4769c0[index].handler->Unk01();
}
