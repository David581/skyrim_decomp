// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BlockSnapshot_abd870: GUESS(low) STANDIN; the object that the merged unmapped/support/Objabd820.h builds and unmapped/support/Ownerabda70.h destroys, declared again because those two do not name the elements
// CallTree_abd870: GUESS(low) STANDIN; declared again because unmapped/support/CallTree_ab28b0.h brings the hkReferencedObject and the allocators of bshavok/hkpWorld_b5a190.h, which cannot stand next to the ones used here
// Node, value, parent, firstChild, nextChild, usageCount, nodes, allocator, rootNode, firstFreeNode: GUESS(low); after unmapped/support/CallTree_ab28b0.h
// ranges, allocations, callTree, ownsCallTree, a_other: GUESS(low); two lists of memory and the call stacks that asked for it
// Allocation, RangeEntry_abd180, hkArray, hkMemoryAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/AllocationTable_abd7b0.h"
#include "bshavok/HavokObj_abd180.h"
#include "bshavok/hkReferencedObject_af3a50.h"

// Call stacks, kept as a tree whose nodes lie in one array and name each other by index.
class CallTree_abd870
{
public:
    struct Node
    {
        std::uint64_t value;       // 00
        std::int32_t  parent;      // 08
        std::int32_t  firstChild;  // 0C
        std::int32_t  nextChild;   // 10
        std::int32_t  usageCount;  // 14
    };
    static_assert(sizeof(Node) == 0x18, "Node size");

    // Starts without nodes.
    CallTree_abd870() :
        allocator(nullptr),
        rootNode(-1),
        firstFreeNode(-1)
    {}

    hkArray<Node>      nodes;          // 00
    hkMemoryAllocator* allocator;      // 10
    std::int32_t       rootNode;       // 18
    std::int32_t       firstFreeNode;  // 1C
};
static_assert(sizeof(CallTree_abd870) == 0x20, "CallTree_abd870 size");

// The memory that was in use at one moment.
class BlockSnapshot_abd870
{
public:
    BlockSnapshot_abd870(const BlockSnapshot_abd870& a_other);  // compared: 0xabd870

    hkArray<RangeEntry_abd180> ranges;        // 00
    hkArray<Allocation>        allocations;   // 10
    CallTree_abd870            callTree;      // 20
    bool                       ownsCallTree;  // 40, guess: the destructor clears the tree only when it is set
};
static_assert(sizeof(Allocation) == 0x18, "Allocation size");
static_assert(offsetof(BlockSnapshot_abd870, allocations) == 0x10, "BlockSnapshot_abd870::allocations offset");
static_assert(offsetof(BlockSnapshot_abd870, callTree) == 0x20, "BlockSnapshot_abd870::callTree offset");
static_assert(offsetof(BlockSnapshot_abd870, ownsCallTree) == 0x40, "BlockSnapshot_abd870::ownsCallTree offset");
