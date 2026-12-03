// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x468010 Obj468010::Function468010
// CI hash: 0x468010 ?Function468010@Obj468010@@QEBAXI@Z
#include "Obj468010.h"

// Calls the second virtual function of one entry's handler.
void Obj468010::Function468010(std::uint32_t index) const
{
    s_entries468010[index].handler->Unk01();
}
