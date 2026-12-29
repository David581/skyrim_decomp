// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h, hkBool.h, labelled there).
// Code origin: the element and comparator types from the pinned image listing; an explicit instantiation of the shared sibling template.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xba4610 hkAlgorithm::quickSortRecursive
// CI hash: 0xba4610 ??$quickSortRecursive@USortEntry_ba4610@@P6A?AUhkBool@@AEBU1@0@Z@hkAlgorithm@@YAXPEAUSortEntry_ba4610@@HHP6A?AUhkBool@@AEBU1@1@Z@Z
// Labels: in the header of this unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "SortEntry_ba4610.h"

// Sorts the entries with the order the caller gives.
template void hkAlgorithm::quickSortRecursive(SortEntry_ba4610*, std::int32_t, std::int32_t, EntryLess_ba4610);
