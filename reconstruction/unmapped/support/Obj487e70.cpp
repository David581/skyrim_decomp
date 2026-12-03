// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x487e70 Obj487e70::Function487e70
// CI hash: 0x487e70 ?Function487e70@Obj487e70@@QEBA_NI@Z
#include "Obj487e70.h"

// The flag of one entry of the static table.
bool Obj487e70::Function487e70(std::uint32_t index) const
{
    return s_entries487e70[index].flag;
}
