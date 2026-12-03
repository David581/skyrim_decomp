// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x487e90 Obj487e90::Function487e90
// CI hash: 0x487e90 ?Function487e90@Obj487e90@@QEBA_NI@Z
#include "Obj487e90.h"

// The flag of one entry of the static table.
bool Obj487e90::Function487e90(std::uint32_t index) const
{
    return s_entries487e90[index].flag;
}
