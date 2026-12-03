// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x48ed40 Obj48ed40::Function48ed40
// CI hash: 0x48ed40 ?Function48ed40@Obj48ed40@@QEBA_NI@Z
#include "Obj48ed40.h"

// The flag of one entry of the static table.
bool Obj48ed40::Function48ed40(std::uint32_t index) const
{
    return s_entries48ed40[index].flag;
}
