// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x461b60 Obj461b60::Function461b60
// CI hash: 0x461b60 ?Function461b60@Obj461b60@@QEBAXI@Z
#include "Obj461b60.h"

// Calls the second virtual function of one entry's handler.
void Obj461b60::Function461b60(std::uint32_t index) const
{
    s_entries461b60[index].handler->Unk01();
}
