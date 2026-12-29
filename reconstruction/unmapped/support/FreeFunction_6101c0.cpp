// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_610950.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x6101c0 ContainsName6101c0
// CI hash: 0x6101c0 ?ContainsName6101c0@@YA_NPEAUManager6101c0@@PEBD@Z
// Adapted bodies: ContainsName6101c0 from the membership test in unmapped/support/FreeFunction_610950.cpp.
#include "FreeFunction_6101c0.h"

// Search for the interned name, releasing the temporary key on either exit.
bool ContainsName6101c0(Manager6101c0*, const char* name)
{
    const char* key;
    makeKey610950(&key, name);
    if (registry610950->count) {
        auto current = registry610950->entries;
        auto end = current + registry610950->count;
        for (; current != end; ++current) {
            if (*current == key) {
                releaseKey610950(&key);
                return true;
            }
        }
    }
    releaseKey610950(&key);
    return false;
}
