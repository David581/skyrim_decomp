// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList: EXE_RTTI
// ExtraDataList::Function156860, ExtraDataList::Function1568c0, g_extraCacheGeneration, t_extraCacheGeneration, t_extraCacheOwner, t_extraCache: GUESS(low)
#pragma once

#include <cstdint>

// A process-wide generation counter and a per-thread cache that belongs to one list at a time.
extern std::int32_t g_extraCacheGeneration;

extern thread_local std::int32_t t_extraCacheGeneration;
extern thread_local const void*  t_extraCacheOwner;
extern thread_local void*        t_extraCache[0xB6];

class ExtraDataList
{
public:
    void        Function156860();
    static void Function1568c0();  // compared: 0x1568c0
};
