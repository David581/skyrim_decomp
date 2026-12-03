// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x4729c0 Obj4729c0::Function4729c0
// CI hash: 0x4729c0 ?Function4729c0@Obj4729c0@@QEBA_NI@Z
#include "Obj4729c0.h"

// The flag of one entry of the static table.
bool Obj4729c0::Function4729c0(std::uint32_t index) const
{
    return s_entries4729c0[index].flag;
}
