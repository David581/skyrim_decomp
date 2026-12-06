// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x62e660 (reconstruction/unmapped/support/Obj62e660.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x14ae980 Obj14ae980::Clear
// CI hash: 0x14ae980 ?Clear@Obj14ae980@@QEAAXII@Z
// Adapted bodies: none.
#include "Obj14ae980.h"

// Empties the entries in the range.
void Obj14ae980::Clear(std::uint32_t a_index, std::uint32_t a_count)
{
    Entry14ae980* entry = entries + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->first = nullptr;
        entry->second = nullptr;
    }
}
