// Source exposure: mixed (pinned image listing and the merged save manager declaration with community and CrashLogger names).
// Code origin: original body from the pinned image listing. Key declaration follows skyrim_shared/saveload/BGSSaveLoadManager_624840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62a8b0 CharacterList62a8b0::Find
// CI hash: 0x62a8b0 ?Find@CharacterList62a8b0@@QEBAIAEBUKey62a8b0@@@Z
// Adapted bodies: none
#include "CharacterList62a8b0_62a8b0.h"

// Return the first matching index or the missing index sentinel.
unsigned CharacterList62a8b0::Find(const Key62a8b0& key) const
{
    constexpr unsigned kNotFound = ~0u;
    unsigned result = kNotFound;
    const unsigned size = count;
    for (unsigned index = 0; index < size && result == kNotFound; ++index) {
        const auto& entry = (*this)[index];
        if (entry.key.Matches(key)) {
            result = index;
        }
    }
    return result;
}
