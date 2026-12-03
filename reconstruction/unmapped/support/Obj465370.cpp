// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x465370 Obj465370::Function465370
// CI hash: 0x465370 ?Function465370@Obj465370@@QEBAXI@Z
#include "Obj465370.h"

// Calls the second virtual function of one entry's handler.
void Obj465370::Function465370(std::uint32_t index) const
{
    s_entries465370[index].handler->Unk01();
}
