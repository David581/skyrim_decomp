// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: the pair and its comparator from the pinned image listing; an explicit instantiation of the shared sibling template.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc33a70 hkAlgorithm::quickSortRecursive
// CI hash: 0xc33a70 ??$quickSortRecursive@UIndexPair_c33a70@@UPairOrder_c33a70@@@hkAlgorithm@@YAXPEAUIndexPair_c33a70@@HHUPairOrder_c33a70@@@Z
// Labels: in the header of this unit.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive through hkDefaultMemoryTracker_abde70.h.
#include "IndexPair_c33a70.h"

// Sorts pairs in ascending order by both fields.
template void hkAlgorithm::quickSortRecursive(IndexPair_c33a70*, std::int32_t, std::int32_t, PairOrder_c33a70);
