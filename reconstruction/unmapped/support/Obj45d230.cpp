// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45d230 Obj45d230::Function45d230
// CI hash: 0x45d230 ?Function45d230@Obj45d230@@QEBAXI@Z
// Adapted bodies: none.
#include "Obj45d230.h"

// Calls the second virtual function of one entry's handler.
void Obj45d230::Function45d230(std::uint32_t index) const
{
    s_entries45d230[index].handler->Unk01();
}
