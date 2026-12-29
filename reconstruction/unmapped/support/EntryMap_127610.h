// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction using the map declaration from FreeFunction_127650.h.
// SPDX-License-Identifier: CC0-1.0
// EntryMap_127610, entries, limit, activeCount, g_currentEntry127610: GUESS(low) STANDIN; container roles suggested by adjacent map cleanup.
#pragma once

#include "FreeFunction_127650.h"

extern Entry_127650* g_currentEntry127610;

class EntryMap_127610
{
public:
    EntryMap_127610();

    Entries_127650 entries;     // 00
    std::uint32_t limit;        // 10
    std::uint32_t activeCount;  // 14
};
static_assert(sizeof(Entries_127650) == 16, "map size");
