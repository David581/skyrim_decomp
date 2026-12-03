// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x482e80 Obj482e80::Function482e80
// CI hash: 0x482e80 ?Function482e80@Obj482e80@@QEBAXI@Z
#include "Obj482e80.h"

// Calls the second virtual function of one entry's handler.
void Obj482e80::Function482e80(std::uint32_t index) const
{
    s_entries482e80[index].handler->Unk01();
}
