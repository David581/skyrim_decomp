// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x62e660 (unmapped/support/Obj62e660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1272440 Obj1272440::Clear
// CI hash: 0x1272440 ?Clear@Obj1272440@@QEAAXII@Z
#include "Obj1272440.h"

// Empties the entries in the range.
void Obj1272440::Clear(std::uint32_t a_index, std::uint32_t a_count)
{
    Entry1272440* entry = entries + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->first = nullptr;
        entry->second = nullptr;
    }
}
