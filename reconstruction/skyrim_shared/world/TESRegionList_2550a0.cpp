// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x2550a0 from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2550a0 TESRegionList::TESRegionList
// CI hash: 0x2550a0 ??0TESRegionList@@QEAA@_N@Z
#include "TESRegionList_2550a0.h"

// Initializes the region list and clears cached entries when the first owning list is created.
TESRegionList::TESRegionList(bool ownsMemory) : ownsMemory(ownsMemory)
{
    if (ownsMemory)
    {
        if (g_regionListCount == 0)
        {
            for (std::uint32_t i = 0; i < 8; ++i)
            {
                if (g_regionCache[i].first)
                {
                    RegionCacheEntry* entry = g_regionCache[i].first;
                    g_regionCache[i].first = nullptr;
                    delete entry;
                }
                if (g_regionCache[i].second)
                {
                    RegionCacheEntry* entry = g_regionCache[i].second;
                    g_regionCache[i].second = nullptr;
                    delete entry;
                }
            }
        }
        ++g_regionListCount;
    }
}
