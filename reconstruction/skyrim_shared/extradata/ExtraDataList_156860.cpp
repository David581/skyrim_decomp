// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x156860 ExtraDataList::Function156860
// Adapted bodies: none
#include "ExtraDataList_156860.h"

#include <cstring>

// Invalidates every thread's cache and drops this thread's cache if it describes this list.
void ExtraDataList::Function156860()
{
    ++g_extraCacheGeneration;
    ++t_extraCacheGeneration;
    if (this == t_extraCacheOwner) {
        std::memset(t_extraCache, 0, sizeof(t_extraCache));
        t_extraCacheOwner = nullptr;
    }
}
