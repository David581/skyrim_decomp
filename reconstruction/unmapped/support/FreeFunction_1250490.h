// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and its search come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1250490, a_edge, a_ends, a_known: GUESS(low)
// EdgeEnd1250490, EdgeEnd1250490::operator==, Edge1250490, EdgeEnds1250490, list00, list18, start, stop, index, a_other, unk00, unk08, unk0C, unk10: GUESS(low) STANDIN; what the entries stand for is not known; an end is the entry that the merged FreeFunction_1250010.h calls Entry1250010, declared again because that header has the array as a class of its own and not as a BSTArray
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArray::Find, BSTArray::AddUnique, BSTArrayBase::kNoIndex: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

// One end of an edge.
struct EdgeEnd1250490
{
    bool operator==(const EdgeEnd1250490& a_other) const { return unk00 == a_other.unk00 && unk08 == a_other.unk08 && unk10 == a_other.unk10; }

    const void*   unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(offsetof(EdgeEnd1250490, unk10) == 0x10, "EdgeEnd1250490::unk10 offset");
static_assert(sizeof(EdgeEnd1250490) == 0x18, "EdgeEnd1250490 size");

struct Edge1250490
{
    EdgeEnd1250490 start;  // 00
    EdgeEnd1250490 stop;   // 18
};
static_assert(offsetof(Edge1250490, stop) == 0x18, "Edge1250490::stop offset");

struct EdgeEnds1250490
{
    BSTArray<EdgeEnd1250490, BSTArrayHeapAllocator> list00;  // 00
    BSTArray<EdgeEnd1250490, BSTArrayHeapAllocator> list18;  // 18
};
static_assert(offsetof(EdgeEnds1250490, list18) == 0x18, "EdgeEnds1250490::list18 offset");

void Function1250490(const Edge1250490& a_edge, EdgeEnds1250490& a_ends, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_known);  // compared: 0x1250490
