// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, Fallout 4 sibling implementation through hkDefaultMemoryTracker_abde70.h).
// Code origin: the pair and its comparator from the pinned image listing; an explicit instantiation of the shared sibling template.
// IndexPair_c33a70, PairOrder_c33a70, first, second, a_lhs, a_rhs: GUESS(low)
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through hkDefaultMemoryTracker_abde70.h
#pragma once

#include "hkDefaultMemoryTracker_abde70.h"

#include <cstdint>

struct IndexPair_c33a70
{
    std::uint32_t first;
    std::uint32_t second;
};

struct PairOrder_c33a70
{
    // The first field takes priority.
    bool operator()(const IndexPair_c33a70& a_lhs, const IndexPair_c33a70& a_rhs) const
    {
        return a_lhs.first < a_rhs.first ||
            (a_lhs.first == a_rhs.first && a_lhs.second < a_rhs.second);
    }
};
