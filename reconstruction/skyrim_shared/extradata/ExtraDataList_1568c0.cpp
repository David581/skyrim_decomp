// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1568c0 ExtraDataList::Function1568c0
// Adapted bodies: none
#include "ExtraDataList_1568c0.h"

#include <cstring>

// Clears this thread's cache when another thread has invalidated it since the last check.
void ExtraDataList::Function1568c0()
{
    std::int32_t&      threadGeneration = t_extraCacheGeneration;
    const std::int32_t generation = g_extraCacheGeneration;
    if (threadGeneration != generation) {
        t_extraCacheOwner = nullptr;
        std::memset(t_extraCache, 0, sizeof(t_extraCache));
        threadGeneration = generation;
    }
}
