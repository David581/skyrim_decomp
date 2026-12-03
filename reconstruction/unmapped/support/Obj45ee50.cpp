// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x45ee50 Obj45ee50::Function45ee50
// CI hash: 0x45ee50 ?Function45ee50@Obj45ee50@@QEBAXI@Z
#include "Obj45ee50.h"

// Calls the second virtual function of one entry's handler.
void Obj45ee50::Function45ee50(std::uint32_t index) const
{
    s_entries45ee50[index].handler->Unk01();
}
