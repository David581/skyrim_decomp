// Source exposure: mixed (sibling sources; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (sibling source) the header names; layout, calls and globals follow the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3d5810 Function3d5810
// CI hash: 0x3d5810 ?Function3d5810@@YA_NI@Z
#include "FreeFunction_3d5810.h"

// Says whether the table holds a value other than zero for the id. The player reference is never looked up.
bool Function3d5810(std::uint32_t a_id)
{
    constexpr std::uint32_t kPlayerRefId = 0x14;

    bool result = false;
    if (g_storyTeller21a36e8->enabled && !g_lookupDisabled_tls_0x5d9 && a_id != kPlayerRefId) {
        HashResult3d5810 key;
        Hash_ce2570(&key, a_id);
        const std::uint32_t hash = key.hash;
        if (g_idTable209cc50) {
            const IdEntry3d5810* entry = &g_idTable209cc50[(g_idCapacity209cc34 - 1) & hash];
            if (entry->next) {
                do {
                    if (entry->key == a_id) {
                        if (entry->value != 0) {
                            result = true;
                        }
                        break;
                    }
                    entry = entry->next;
                } while (entry != g_idSentinel209cc40);
            }
        }
    }
    return result;
}
