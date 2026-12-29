// Source exposure: mixed (the pinned image listing; its run-time type information and CrashLogger PDB names through the merged hkTrackerTypeTreeCache_abe600.h; CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xabe3e0 hkTrackerTypeTreeCache::intern
// CI hash: 0xabe3e0 ?intern@hkTrackerTypeTreeCache@@QEAAPEBDPEBD@Z
// Adapted bodies: none.
#include "hkTrackerTypeTreeCache_abe3e0.h"

constexpr std::uint64_t kPresent = 1;

// Adds a copy of the text to the map, or refreshes the entry that is there already, and returns the text in the map.
// A general helper: its second branch does not run for a caller that has just looked for the text.
inline const char* addName(NameMap_abe3e0& a_map, const char* a_text)
{
    const NameMap_abe3e0::Iterator found = a_map.find(a_text);
    hkBool isPresent;
    a_map.isValid(isPresent, found);
    if (!isPresent) {
        const char* const name = duplicateText_aa5d70(a_text, hkContainerHeapAllocator::getAllocator());
        a_map.insert(name, kPresent);
        return name;
    }
    const char* const name = a_map.getKey(found);
    a_map.setValue(found, kPresent);
    return name;
}

// Returns the cache's own copy of a text, which is the same for equal texts.
const char* hkTrackerTypeTreeCache::intern(const char* a_text)
{
    // NOTE: original looks the text up here and again when it adds it.
    const NameMap_abe3e0::Iterator found = names.find(a_text);
    if (names.has(found)) {
        return names.getKey(found);
    }
    return addName(names, a_text);
}
