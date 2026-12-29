// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: adapted; the insertion follows BSTScatterTable::SetAtImpl and BSTScatterTableKernel::GetNewEntry of the merged bscore/BSTScatterTable.h and the header it includes, the copy of the old value follows BSTSmallSharedArray::operator= of the merged bsscript/BSTHashMap_14b0e40.h; the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c6220 BSScript::Internal::AttachedScriptTable::SetAt
// CI hash: 0x14c6220 ?SetAt@AttachedScriptTable@Internal@BSScript@@QEAA_NAEB_KAEBV?$BSTSmallSharedArray@VAttachedScript@Internal@BSScript@@@@AEAV4@@Z
// Adapted bodies: BSTScatterTable::SetAtImpl and HashOf (bscore/BSTScatterTable.h, matched as 0x14c5ff0), BSTScatterTableKernel::GetNewEntry (bscore/BSTScatterTableKernel_12b7770.h) and BSTSmallSharedArray::operator= (bsscript/BSTHashMap_14b0e40.h, matched as 0x14c7d60).
#include "AttachedScriptTable_14c6220.h"

#include <cstring>

namespace BSScript
{
namespace Internal
{
// Stores the scripts under a handle: a stored handle gets the new scripts and hands out the old ones, a new handle gets a
// place of its own, and the table grows until there is one. Always returns true.
bool AttachedScriptTable::SetAt(const VMHandle& a_handle, const ScriptsOfHandle& a_scripts, ScriptsOfHandle& a_previous)
{
    const std::uint32_t hash = HashOf(a_handle);
    for (;;) {
        if (Entry* const entries = _entries) {
            Entry* const place = &entries[hash & (_capacity - 1)];
            if (!place->next) {
                ConstructEntry(place, GetSentinel(), a_handle, a_scripts);
                --_free;
                return true;
            }
            Entry* stored = place;
            do {
                if (stored->key == a_handle) {
                    HandOutPrevious(a_previous, stored->value);
                    stored->value = a_scripts;
                    return true;
                }
                stored = stored->next;
            } while (stored != _sentinel);
            if (Entry* const freeEntry = GetNewEntry(entries)) {
                Entry* chained = &entries[HashOf(place->key) & (_capacity - 1)];
                if (place == chained) {
                    ConstructEntry(freeEntry, place->next, a_handle, a_scripts);
                    place->next = freeEntry;
                } else {
                    // The entry here belongs to another chain: move it to the free place and point its chain there.
                    while (chained->next != place) {
                        chained = chained->next;
                    }
                    std::memcpy(freeEntry, place, sizeof(Entry));
                    chained->next = freeEntry;
                    ConstructEntry(place, GetSentinel(), a_handle, a_scripts);
                }
                return true;
            }
        }
        Rehash();
    }
}
}
}
