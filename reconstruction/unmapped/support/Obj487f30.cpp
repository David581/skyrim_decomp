// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x487f30 Obj487f30::Function487f30
// CI hash: 0x487f30 ?Function487f30@Obj487f30@@QEBAXI@Z
#include "Obj487f30.h"

// Calls the second virtual function of one entry's handler.
void Obj487f30::Function487f30(std::uint32_t index) const
{
    s_entries487f30[index].handler->Unk01();
}
