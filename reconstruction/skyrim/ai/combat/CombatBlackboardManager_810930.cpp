// Source exposure: mixed (binary-analysis of the pinned image listing, community names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x810930 CombatBlackboardManager::GetFlag
// Adapted bodies: none
#include "CombatBlackboardManager_810930.h"

// Walks the bucket chain of the key and returns its stored value.
void* CombatBlackboardManager::GetFlag(std::uint32_t key)
{
    void* result = nullptr;
    std::uint32_t hash;
    HashKeyce2570(&hash, key);
    if (flagTable.entries) {
        const FlagTableEntry* entry = &flagTable.entries[hash & (flagTable.capacity - 1)];
        if (entry->next) {
            bool found = false;
            do {
                if (entry->key == key) {
                    result = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != flagTable.sentinel);
        }
    }
    return result;
}
