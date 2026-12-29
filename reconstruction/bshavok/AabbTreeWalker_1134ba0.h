// Source exposure: binary-analysis (the pinned image listing).
// Code origin: revised from the project reconstruction in #5494, checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// AabbTreeWalker_1134ba0, AabbNode_1134ba0, NodePool_1134ba0, Get, Walk, unk00, childIndex, unk22, parentAndLeaf, skip, unk2C, nodes, data: GUESS(low) STANDIN; inferred from the child and sibling traversal and the accepted tree update at 0x1135bb0
#pragma once

#include "AabbTreeWalker_1134920.h"

struct AabbNode_1134ba0
{
    std::uint8_t  unk00[0x20];   // 00
    std::uint16_t childIndex;    // 20
    std::uint8_t  unk22[0x06];   // 22
    std::uint16_t parentAndLeaf; // 28
    std::uint16_t skip;          // 2A
    std::uint32_t unk2C;         // 2C
};

static_assert(sizeof(AabbNode_1134ba0) == 0x30, "node stride");

struct NodePool_1134ba0
{
    // The accepted lookup at 0x1135e70 reads only the pool's data pointer
    // and returns data + index. It cannot access the traversal stack.
    __declspec(noalias) AabbNode_1134ba0* Get(std::uint16_t a_index);

    AabbNode_1134ba0* data;
};

struct AabbTreeWalker_1134ba0
{
    void Walk(AabbNode_1134ba0* a_node);

    std::uint8_t  unk00[0x20];  // 00
    NodePool_1134ba0 nodes;     // 20
};
