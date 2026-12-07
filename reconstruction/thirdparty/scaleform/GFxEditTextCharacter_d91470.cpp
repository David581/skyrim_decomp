// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd91470 GFxEditTextCharacter::FindEntry
// Adapted bodies: none
#include "GFxEditTextCharacter_d91470.h"

// Three-way key order used by the table's binary search.
static inline std::int32_t CompareKey(const KeyedEntry& entry, std::int32_t wanted)
{
    return entry.key - wanted;
}

inline std::size_t KeyedTable::LowerBound(std::int32_t wanted) const
{
    std::size_t first = 0;
    std::ptrdiff_t span = static_cast<std::ptrdiff_t>(entryCount);
    while (span > 0) {
        const std::ptrdiff_t half = span >> 1;
        const std::size_t middle = first + half;
        if (CompareKey(entries[middle], wanted) < 0) {
            first = middle + 1;
            span = span - half - 1;
        } else {
            span = half;
        }
    }
    return first;
}

KeyedEntry* GFxEditTextCharacter::FindEntry(std::int32_t wanted)
{
    const std::size_t found = table.LowerBound(wanted);
    if (found < table.entryCount && table.entries[found].key == wanted) {
        return &table.entries[found];
    }
    return nullptr;
}
