// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d230 (unmapped/support/Obj45d230): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x48eda0 Obj48eda0::Function48eda0
// CI hash: 0x48eda0 ?Function48eda0@Obj48eda0@@QEBAXI@Z
#include "Obj48eda0.h"

// Calls the second virtual function of one entry's handler.
void Obj48eda0::Function48eda0(std::uint32_t index) const
{
    s_entries48eda0[index].handler->Unk01();
}
