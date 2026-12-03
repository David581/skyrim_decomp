// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x483760 Obj483760::Function483760
// CI hash: 0x483760 ?Function483760@Obj483760@@QEBA_NI@Z
#include "Obj483760.h"

// The flag of one entry of the static table.
bool Obj483760::Function483760(std::uint32_t index) const
{
    return s_entries483760[index].flag;
}
