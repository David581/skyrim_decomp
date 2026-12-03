// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x482e10 Obj482e10::Function482e10
// CI hash: 0x482e10 ?Function482e10@Obj482e10@@QEBA_NI@Z
#include "Obj482e10.h"

// The flag of one entry of the static table.
bool Obj482e10::Function482e10(std::uint32_t index) const
{
    return s_entries482e10[index].flag;
}
