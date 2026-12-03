// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x461b00 Obj461b00::Function461b00
// CI hash: 0x461b00 ?Function461b00@Obj461b00@@QEBA_NI@Z
#include "Obj461b00.h"

// The flag of one entry of the static table.
bool Obj461b00::Function461b00(std::uint32_t index) const
{
    return s_entries461b00[index].flag;
}
