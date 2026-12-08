// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3df830 UIntMap3df830::Find
// Adapted bodies: none
#include "UIntMap3df830_3df830.h"

bool UIntMap3df830::Find(const std::uint32_t& key, std::uint32_t* valueOut) const
{
    std::uint32_t hash;
    HashKeyce2570(&hash, key);
    bool found = false;
    if (entries) {
        const UIntMapEntry3df830* entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            const std::uint32_t wanted = key;
            do {
                if (entry->key == wanted) {
                    *valueOut = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}
