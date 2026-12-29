// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layout and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_8_f2.cpp:203
// Adapted bodies: IsCloseDistance, from closeDistance in the same block of the cited file (CC0-1.0)
// ScaleResult, ScaleResult::distance, ScaleResult::scale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsCloseDistance, kCloseLimit, a_first, a_second, a_size: GUESS(low)
// TESRegionPointList, TESRegionPoint, GetScaleBasedOnLocation: from skyrim_shared/world/TESRegionPointList_25a0e0.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/world/TESRegionPointList_25a0e0.h"

// The point and the distance that the last scale was worked out for, and that scale. The merged
// unmapped/support/ScaleResult_259950.h declares this type too and calls the member at 08 the scale; it is the distance,
// and the scale follows at 0C, as TESRegionScaleResult in the merged TESRegionPointList_2599f0.h has them.
struct TESRegionPointList::ScaleResult : public TESRegionPoint
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float distance;  // 08
    float scale;     // 0C
};

// Distances that differ by less than this count as the same.
constexpr float kCloseLimit = 0.001f;

// Tells whether two distances are nearly the same.
inline bool IsCloseDistance(float a_first, float a_second)
{
    if (a_first > a_second) {
        return a_first - a_second < kCloseLimit;
    }
    return a_second - a_first < kCloseLimit;
}
