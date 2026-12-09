// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Unkf0a720: STANDIN GUESS(low); placeholder owner, the real class is unknown, layout from the compared code only; NiSkinInstance (0x88 bytes in community headers) cannot hold it
// Unkf0a720::GetEntryIndex, Unkf0a720::unk000, Unkf0a720::entryCount, Unkf0a720::unk12C, Unkf0a720::entries: GUESS(low)
// Entry, Entry::unk00, Entry::key, Entry::unk38, key, entry, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Unkf0a720
{
public:
    struct Entry
    {
        std::uint8_t unk00[0x34];
        std::uint32_t key;          // 34
        std::uint8_t unk38[0x48];
    };
    static_assert(sizeof(Entry) == 0x80, "Entry size");

    std::int32_t GetEntryIndex(const std::uint32_t* key) const;

    std::uint8_t unk000[0x128];
    std::int32_t entryCount;    // 128
    std::uint32_t unk12C;       // 12C
    Entry* entries;             // 130
};
static_assert(offsetof(Unkf0a720, entryCount) == 0x128, "entryCount offset");
static_assert(offsetof(Unkf0a720, entries) == 0x130, "entries offset");
