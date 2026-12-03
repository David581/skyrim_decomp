// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x487f50 Obj487f50::Function487f50
// CI hash: 0x487f50 ?Function487f50@Obj487f50@@QEBAXI@Z
#include "Obj487f50.h"

// Calls the second virtual function of one entry's handler.
void Obj487f50::Function487f50(std::uint32_t index) const
{
    s_entries487f50[index].handler->Unk01();
}
