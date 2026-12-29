// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and sibling declarations through FreeFunction_b80500.h; Fallout 4 sibling code through hkDefaultMemoryTracker_abde70.h).
// Code origin: explicit instantiation of the shared sibling sort for the comparator that the caller passes.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb80560 hkAlgorithm::quickSortRecursive
// CI hash: 0xb80560 ??$quickSortRecursive@UQueuedIslandMerge_b80560@@P6A?AUhkBool@@AEBUIslandMerge_b80500@@0@Z@hkAlgorithm@@YAXPEAUQueuedIslandMerge_b80560@@HHP6A?AUhkBool@@AEBUIslandMerge_b80500@@1@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "FreeFunction_b80560.h"

// Sorts the put-off operations with the order the caller gives.
template void hkAlgorithm::quickSortRecursive(QueuedIslandMerge_b80560*, std::int32_t, std::int32_t, IslandMergeLess_b80560);
