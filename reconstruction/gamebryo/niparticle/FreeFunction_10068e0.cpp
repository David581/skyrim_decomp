// Source exposure: mixed (sibling game-code names and bodies, through the array header; 2013 map names; the image's type information; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10068e0 Function10068e0
// CI hash: 0x10068e0 ?Function10068e0@@YAXAEAV?$BSTArray@UBranchNode10068e0@@VBSTArrayHeapAllocator@@@@HGGGG@Z
// Adapted bodies: none
#include "FreeFunction_10068e0.h"

// Adds a branch and then, by recursion, a random number of smaller ones that grow from it. The number lies
// around the mean; mean and spread are halved at every level.
void Function10068e0(BranchArray10068e0& a_nodes, std::int32_t a_parent, std::uint16_t a_mean, std::uint16_t a_spread, std::uint16_t a_first, std::uint16_t a_depth)
{
    const std::uint32_t index = a_nodes.Add();
    BranchNode10068e0& node = a_nodes[index];

    const std::int32_t least = a_mean > a_spread ? a_mean - a_spread : 0;
    Single_1ea850* generator = StaticSingleton::Op1ea850();
    const std::uint16_t count = static_cast<std::uint16_t>(GetRandomNumber(generator, (a_mean - least) + static_cast<std::uint32_t>(a_spread + 1)) + least);
    node.count = count;
    node.first = a_first;
    node.depth = a_depth;
    node.parent = a_parent;

    std::uint16_t i = 0;
    if (i < count) {
        ++a_depth;
        const std::uint16_t next = CountAfterFirst_10068c0(a_first);
        for (; i < count; ++i) {
            Function10068e0(a_nodes, index, a_mean >> 1, a_spread >> 1, next, a_depth);
        }
    }
}
