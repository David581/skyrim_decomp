// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x477c50 Obj477c50::Function477c50
// CI hash: 0x477c50 ?Function477c50@Obj477c50@@QEBAXI@Z
#include "Obj477c50.h"

// Calls the second virtual function of one entry's handler.
void Obj477c50::Function477c50(std::uint32_t index) const
{
    s_entries477c50[index].handler->Unk01();
}
