// Source exposure: mixed (sibling declarations, momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_7_o2.cpp:531); offsets, callees and types from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x82a510 FindFirstGreaterEqualSorted<BSTTuple<float, CombatInventoryItem*>, TupleUtils::FirstObjectSortingFunctor<float, CombatInventoryItem*>, BSTSmallArrayHeapAllocator<2048>, BSTTuple<float, CombatInventoryItem*>>
// CI hash: 0x82a510 ??$FindFirstGreaterEqualSorted@U?$BSTTuple@MPEAVCombatInventoryItem@@@@U?$FirstObjectSortingFunctor@MPEAVCombatInventoryItem@@@TupleUtils@@V?$BSTSmallArrayHeapAllocator@$0IAA@@@U1@@@YAIAEBV?$BSTArray@U?$BSTTuple@MPEAVCombatInventoryItem@@@@V?$BSTSmallArrayHeapAllocator@$0IAA@@@@@AEBU?$BSTTuple@MPEAVCombatInventoryItem@@@@AEBU?$FirstObjectSortingFunctor@MPEAVCombatInventoryItem@@@TupleUtils@@AEA_N@Z
// Adapted bodies: FindFirstGreaterEqualSorted and SearchRange from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_7_o2.cpp:531 (CC0-1.0)
#include "FreeFunction_82a510.h"

// Searches a sorted array for a key and tells in a_foundExact whether an equal entry exists.
template <class T, class Functor, class Allocator, class Key>
std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T, Allocator>& a_array, const Key& a_key, const Functor& a_functor,
                                          bool& a_foundExact)
{
    a_foundExact = false;
    std::int32_t  low = 0;
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    std::int32_t  high = a_array.size;
    if (!high) {
        found = low;
    } else {
        --high;
        low = SearchRange(a_array, a_key, a_functor, low, high, found, a_foundExact);
        if (found == static_cast<std::uint32_t>(-1)) {
            found = low;
        }
    }
    return found;
}

using ScoredItem = BSTTuple<float, CombatInventoryItem*>;

// The compared instance: items sorted by their score.
template std::uint32_t FindFirstGreaterEqualSorted<ScoredItem, TupleUtils::FirstObjectSortingFunctor<float, CombatInventoryItem*>,
                                                   BSTSmallArrayHeapAllocator<2048>, ScoredItem>(
    const BSTArray<ScoredItem, BSTSmallArrayHeapAllocator<2048>>&, const ScoredItem&,
    const TupleUtils::FirstObjectSortingFunctor<float, CombatInventoryItem*>&, bool&);
