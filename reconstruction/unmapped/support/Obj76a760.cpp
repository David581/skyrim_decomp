// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x62e660 (unmapped/support/Obj62e660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x76a760 Obj76a760::Clear
// CI hash: 0x76a760 ?Clear@Obj76a760@@QEAAXII@Z
#include "Obj76a760.h"

// Empties the entries in the range.
void Obj76a760::Clear(std::uint32_t a_index, std::uint32_t a_count)
{
    Entry76a760* entry = entries + a_index;
    for (std::uint32_t i = 0; i < a_count; ++i, ++entry) {
        entry->first = nullptr;
        entry->second = nullptr;
    }
}
