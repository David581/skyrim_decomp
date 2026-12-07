// Source exposure: mixed (the pinned image listing; the function size from the CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3a4e80 TESNPC::Owner3a4e80::Function3a4e80
// Adapted bodies: none
#include "TESNPC_3a4e80.h"

std::uint32_t TESNPC::Owner3a4e80::Function3a4e80()
{
    std::uint32_t result = 0;
    NpcLookupEntryStand* fallback = g_lookupTable14209a600[4];
    std::uint32_t defaultValue = fallback ? fallback->value : result;
    NpcKeyStand* keyHolder = GetKey3a5290();
    if (keyHolder) {
        NpcLookupEntryStand* entry = g_lookupTable14209a600[keyHolder->key & 0x7FFFFFFF];
        if (entry) {
            result = entry->value;
        }
        return result;
    }
    return defaultValue;
}
