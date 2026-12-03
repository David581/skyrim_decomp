// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x48a150 Obj48a150::Function48a150
// CI hash: 0x48a150 ?Function48a150@Obj48a150@@QEBA_NI@Z
#include "Obj48a150.h"

// The flag of one entry of the static table.
bool Obj48a150::Function48a150(std::uint32_t index) const
{
    return s_entries48a150[index].flag;
}
