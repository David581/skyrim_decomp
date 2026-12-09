// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf0a720 NiSkinInstance::GetEntryIndex
// CI hash: 0xf0a720 ?GetEntryIndex@NiSkinInstance@@QEBAHPEBI@Z
// Adapted bodies: none
#include "NiSkinInstance_f0a720.h"

// Returns the index of the entry whose key member is at key, or -1 when key is not one.
std::int32_t NiSkinInstance::GetEntryIndex(const std::uint32_t* key) const
{
    std::int32_t index = -1;
    const Entry* entry = reinterpret_cast<const Entry*>(key);
    if (entry >= entries && entry < entries + entryCount) {
        index = static_cast<std::int32_t>(entry - entries);
        if (key != &entries[index].key) {
            index = -1;
        }
    }
    return index;
}
