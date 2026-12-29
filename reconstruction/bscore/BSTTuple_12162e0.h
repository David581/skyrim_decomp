// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the array template of the merged unit bscore/BSTArray_52e550 (0x52e550), in the form of bscore/BSTArray_11c15f0.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTTuple_12162e0: STANDIN SYMBOLS(tesv-2013-map); there BSTTuple, and the map has this function for a pair of unsigned numbers
// BSTTuple_12162e0::first, BSTTuple_12162e0::second: GUESS(low); named as in BSTTuple of CommonLibSSE-NG
// First, Second, a_rhs: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSTArray_11c15f0.h"

// Two values kept together; the merged BSTTuple has no copy constructor of its own.
template <class First, class Second>
struct BSTTuple_12162e0
{
    BSTTuple_12162e0(const BSTTuple_12162e0& a_rhs) : first(a_rhs.first), second(a_rhs.second) {}

    First  first;   // 00
    Second second;  // 04
};
static_assert(sizeof(BSTTuple_12162e0<std::uint32_t, std::uint32_t>) == 0x8, "BSTTuple_12162e0 size");

// Instantiated in the matching .cpp.
extern template bool BSTArray_11c15f0<BSTTuple_12162e0<std::uint32_t, std::uint32_t>, BSScrapArrayAllocator_ec2770>::AppendTo(BSTArray_11c15f0<BSTTuple_12162e0<std::uint32_t, std::uint32_t>, BSScrapArrayAllocator_ec2770>&) const;  // compared: 0x12162e0
