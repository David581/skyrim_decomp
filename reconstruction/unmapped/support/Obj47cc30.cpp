// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x47cc30 Obj47cc30::Function47cc30
// CI hash: 0x47cc30 ?Function47cc30@Obj47cc30@@QEBAXI@Z
#include "Obj47cc30.h"

// Calls the second virtual function of one entry's handler.
void Obj47cc30::Function47cc30(std::uint32_t index) const
{
    s_entries47cc30[index].handler->Unk01();
}
