// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IntMap_c782e0, Entry, Hash, IsUsed, GetWithDefault, key, value, entries, size, mask, kEmptyKey, a_key, a_mask, a_entry, a_default: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An open-addressing hash map from numbers to numbers. The merged EntryCheckData::SlotTable in leaves/EntryChecks.h has the
// same outline but no member for the value of an entry.
class IntMap_c782e0
{
public:
    static constexpr std::int32_t kEmptyKey = -1;

    struct Entry
    {
        std::int32_t key;    // 00
        std::int32_t value;  // 04
    };

    static std::uint32_t Hash(std::int32_t a_key, int a_mask) { return (static_cast<std::uint32_t>(a_key) * 0x9E3779B1u) & a_mask; }
    static bool          IsUsed(const Entry& a_entry) { return a_entry.key != kEmptyKey; }

    std::int32_t GetWithDefault(std::int32_t a_key, std::int32_t a_default) const;  // compared: 0xc782e0

    Entry*       entries;  // 00
    std::int32_t size;     // 08
    std::int32_t mask;     // 0C
};
static_assert(offsetof(IntMap_c782e0, mask) == 0xC, "mask offset");
