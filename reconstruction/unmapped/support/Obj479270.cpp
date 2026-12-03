// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x479270 Obj479270::Function479270
// CI hash: 0x479270 ?Function479270@Obj479270@@QEBAXI@Z
#include "Obj479270.h"

// Calls the second virtual function of one entry's handler.
void Obj479270::Function479270(std::uint32_t index) const
{
    s_entries479270[index].handler->Unk01();
}
