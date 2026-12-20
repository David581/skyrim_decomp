// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8745d0 CombatBehaviorTreeManager::FindTree
// Adapted bodies: none
#include "CombatBehaviorTreeManager_8745d0.h"

void* CombatBehaviorTreeManager::FindTree(const void* const& a_key)  // compared: 0x8745d0
{
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    if (entries) {
        const BehaviorTreeEntry* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == a_key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return result;
}
