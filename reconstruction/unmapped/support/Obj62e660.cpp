// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x62e660 Obj62e660::Clear
// CI hash: 0x62e660 ?Clear@Obj62e660@@QEAAXII@Z
// Adapted bodies: none.
#include "Obj62e660.h"

// Empties the entries in the range.
void Obj62e660::Clear(std::uint32_t a_index, std::uint32_t a_count)
{
    Entry62e660* entry = entries + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->first = nullptr;
        entry->second = nullptr;
    }
}
