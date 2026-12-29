// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9beb10 SkyrimScript::ObjectBindPolicy::Function9beb10
// Adapted bodies: none.
#include "ObjectBindPolicy_9beb10.h"

// Reads a text from the storage and stores a copy of it in the output.
inline void ReadText(BSStorage& a_storage, BSFixedString& a_out)
{
    BSFixedString text;
    ReadText148b450(&a_storage, text);
    const BSFixedStringCS copy(text);
    a_out = copy;
}

// Reads a byte of flags and a text that is not used further. For each of the three flags that is set,
// reads a byte that is not used and two texts, and stores the two texts under the key.
void SkyrimScript::ObjectBindPolicy::Function9beb10(std::uint32_t a_key, BSStorage& a_storage)
{
    const MemoryContextScope scope(0x18);
    Owner9b5c20& owner = g_skyrimVM21a36e0->unk488;

    std::uint8_t flags = 0;
    a_storage.ReadValue(flags);

    BSFixedStringCS name;
    ReadText(a_storage, name);

    BSFixedStringCS first;
    BSFixedStringCS second;
    if (flags & 1) {
        {
            const MemoryContextScope recordScope(0x18);
            std::uint8_t unused;
            a_storage.ReadValue(unused);
            ReadText(a_storage, first);
            ReadText(a_storage, second);
        }
        owner.SetStrings9b48c0(a_key, first, second);
    }
    if (flags & 2) {
        {
            const MemoryContextScope recordScope(0x18);
            std::uint8_t unused;
            a_storage.ReadValue(unused);
            ReadText(a_storage, first);
            ReadText(a_storage, second);
        }
        owner.SetStrings9b4a70(a_key, first, second);
    }
    if (flags & 4) {
        {
            const MemoryContextScope recordScope(0x18);
            std::uint8_t unused;
            a_storage.ReadValue(unused);
            ReadText(a_storage, first);
            ReadText(a_storage, second);
        }
        owner.SetStrings9b4c20(a_key, first, second);
    }
}
