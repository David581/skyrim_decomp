// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45d130 Obj45d130::Function45d130
// CI hash: 0x45d130 ?Function45d130@Obj45d130@@QEBA_NI@Z
// Adapted bodies: none.
#include "Obj45d130.h"

// The flag of one entry of the static table.
bool Obj45d130::Function45d130(std::uint32_t index) const
{
    return s_entries45d130[index].flag;
}
