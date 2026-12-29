// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template is that of bscore/BSTArray_11c15f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingSolution, currentPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingSolution::AddPathingNodes: SYMBOLS(tesv-2013-map)
// BSPathingSolution::unk00, unkA8, a_nodes, A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_11c15f0.h"

// What a path search has found.
class BSPathingSolution
{
public:
    template <class A>
    std::uint32_t AddPathingNodes(const BSTArray_11c15f0<BSPathingNode, A>& a_nodes);

    std::uint8_t                                           unk00[0x90];          // 00
    BSTArray_11c15f0<BSPathingNode, BSTArrayHeapAllocator> currentPathingNodes;  // 90
    std::uint64_t                                          unkA8;                // A8
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

// Adds points to the end of the path and returns the index of its last point.
template <class A>
std::uint32_t BSPathingSolution::AddPathingNodes(const BSTArray_11c15f0<BSPathingNode, A>& a_nodes)
{
    a_nodes.AppendTo(currentPathingNodes);
    return currentPathingNodes.Size() - 1;
}

// Instantiated in the matching .cpp.
extern template std::uint32_t BSPathingSolution::AddPathingNodes(const BSTArray_11c15f0<BSPathingNode, BSScrapArrayAllocator_ec2770>&);  // compared: 0x11c1490
