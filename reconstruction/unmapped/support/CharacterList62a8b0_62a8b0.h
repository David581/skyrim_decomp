// Source exposure: mixed (pinned image listing and the merged save manager declaration with community and CrashLogger names).
// Code origin: original body from the pinned image listing. Key declaration follows skyrim_shared/saveload/BGSSaveLoadManager_624840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CharacterList62a8b0, Character62a8b0, Key62a8b0: STANDIN GUESS(low); records compared by the save manager
// Matches, Find, data, entries, unk08, count, key, entry, result, kNotFound, size, index, flags, id: GUESS(low)
#pragma once

#include <cstdint>

struct Key62a8b0
{
    bool Matches(const Key62a8b0& key) const;  // callee at 0x632c40

    unsigned id;
    unsigned flags;
};

struct Character62a8b0
{
    Key62a8b0 key;
    std::uint64_t unk08[8];
};

struct CharacterList62a8b0
{
    // Access the indexed character record.
    const Character62a8b0& operator[](unsigned index) const
    {
        const auto* data = entries;
        return data[index];
    }

    unsigned Find(const Key62a8b0& key) const;

    Character62a8b0* entries;
    std::uint64_t unk08;
    unsigned count;
};
