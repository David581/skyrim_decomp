// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x475d30 Obj475d30::Function475d30
// CI hash: 0x475d30 ?Function475d30@Obj475d30@@QEBAXI@Z
#include "Obj475d30.h"

// Calls the second virtual function of one entry's handler.
void Obj475d30::Function475d30(std::uint32_t index) const
{
    s_entries475d30[index].handler->Unk01();
}
