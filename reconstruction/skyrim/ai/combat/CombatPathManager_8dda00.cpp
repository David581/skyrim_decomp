// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol map: the 2013 linker map; the public Fallout 4 sibling decompilation through bscore/BSTHashMap4b6800.h).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8dda00 QueuedPathTable::Find
// CI hash: 0x8dda00 ?Find@QueuedPathTable@@QEBA_NAEB_KAEAUQueuedPathData@CombatPathManager@@@Z
// Adapted bodies: none; the outline is that of BSTScatterTable4b6800::Lookup of bscore/BSTHashMap4b6800.h (this project)
#include "CombatPathManager_8dda00.h"

// Copies what is kept for a path to the caller. Without an entry the value of the caller stays as it is.
bool QueuedPathTable::Find(const std::uint64_t& a_key, CombatPathManager::QueuedPathData& a_value) const
{
    const std::uint32_t hash = HashKey(a_key);
    bool found = false;
    if (entries) {
        const Entry* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->held;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
