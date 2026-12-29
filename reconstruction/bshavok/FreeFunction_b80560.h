// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and sibling declarations through FreeFunction_b80500.h; Fallout 4 sibling code through hkDefaultMemoryTracker_abde70.h).
// Code origin: explicit instantiation of the shared sibling sort for the comparator that the caller passes.
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedIslandMerge_b80560, unk18, unk20, IslandMergeLess_b80560, a_left, a_right: GUESS(low) STANDIN; the merged IslandMerge_b80500 with the rest of the 0x28 bytes that the sort moves for each operation
// IslandMerge_b80500, hkBool: from bshavok/FreeFunction_b80500.h and bshavok/hkBool.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/FreeFunction_b80500.h"
#include "bshavok/hkDefaultMemoryTracker_abde70.h"

// A put-off operation as the queue stores it. What follows the two bodies is not known.
struct QueuedIslandMerge_b80560 : IslandMerge_b80500
{
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(QueuedIslandMerge_b80560) == 0x28, "QueuedIslandMerge_b80560 size");

// The caller gives the order as a function; it passes IsOrderedBefore.
using IslandMergeLess_b80560 = hkBool (*)(const IslandMerge_b80500& a_left, const IslandMerge_b80500& a_right);

namespace hkAlgorithm
{
    extern template void quickSortRecursive(QueuedIslandMerge_b80560*, std::int32_t, std::int32_t, IslandMergeLess_b80560);
}
