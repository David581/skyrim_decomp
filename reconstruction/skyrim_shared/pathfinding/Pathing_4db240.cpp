// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; names from a sibling decompilation and from the 2013 linker map, by way of solved units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db240 Pathing::Function4db240
// Adapted bodies: none in this file; the header names its own
// kPathingMemContext, kRecentCellLimit, kNone, FindRecentCell, a_cells, a_oldest, context, guard, cell, found, count, oldest, oldestTime, now: GUESS(low)
#include "Pathing_4db240.h"

// guess: the allocation context used for pathing
static constexpr std::uint32_t kPathingMemContext = 0x4B;

// How many cells are remembered besides the loaded ones.
static constexpr std::uint32_t kRecentCellLimit = 32;

// Stands for no place in the list of remembered cells.
static constexpr std::uint32_t kNone = 0xFFFFFFFF;

// Looks for a cell among those asked for lately; returns its index, or kNone when it is not there. a_oldest gets the index of
// the entry that was not asked for the longest, or kNone when the cell was found and no entry has to make room.
static inline std::uint32_t FindRecentCell(const BSTArray<RecentCell>& a_cells, const PathingCellInfo& a_info, std::uint32_t& a_oldest)
{
    a_oldest = kNone;
    std::uint32_t found = kNone;
    const std::uint32_t count = a_cells.size();
    std::uint32_t oldestTime = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < count && found == kNone; ++i) {
        if (a_cells[i].cell->pathingCellInfo == a_info) {
            found = i;
            // NOTE: original clears this on a hit too, although the one caller here then has no use for it.
            a_oldest = kNone;
        } else if (a_cells[i].time < oldestTime) {
            oldestTime = a_cells[i].time;
            a_oldest = i;
        }
    }
    return found;
}

// Looks among the loaded cells first, then among those asked for lately. A new cell takes the place of the one that was not
// asked for the longest, once the list is full.
bool Pathing::Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result)
{
    AutoMemContext context(kPathingMemContext);
    BSSpinLockGuard guard(cellCacheLock);
    BSTSmartPointer<PathingCell> cell;
    if (!loadedCells.Lookup(a_info, cell)) {
        std::uint32_t oldest;
        const std::uint32_t found = FindRecentCell(recentCells, a_info, oldest);
        const std::uint32_t now = g_counterValue3275610;
        if (found != kNone) {
            recentCells[found].time = now;
            cell = recentCells[found].cell;
        } else {
            cell = new PathingCell(a_info);
            if (recentCells.size() >= kRecentCellLimit) {
                recentCells[oldest].time = now;
                recentCells[oldest].cell = cell;
            } else {
                recentCells.Add(now, cell);
            }
        }
    }
    a_result = cell;
    return static_cast<bool>(a_result);
}
