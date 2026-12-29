// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoundsQuery_113c2a0, Index, Bounds, Node, Pool, Visitor, LeafBuffer: GUESS(low) STANDIN; tree traversal and result storage
// Get, Visit, Query, GrowTreeLeafBuffer_aa3780, g_treeHeap20bce08: GUESS(low); collect overlapping leaves
// kLeaf, kEnd, minimum, maximum, bounds, firstChild, leafObject, flags, skip, data, count, capacity, root, nodes: GUESS(low)
// heap, array, stride, index, box, visitor, results, cursor, limit, node, next: GUESS(low)
#pragma once

#include <intrin.h>

extern unsigned char g_treeHeap20bce08;
void GrowTreeLeafBuffer_aa3780(void* heap, void* array, int stride);  // callee at 0xaa3780

struct BoundsQuery_113c2a0
{
    using Index = unsigned int;
    static constexpr Index kLeaf = 0x80000000;
    static constexpr Index kEnd = 0x7fffffff;

    struct Bounds
    {
        unsigned short maximum[3];
        unsigned short minimum[3];
    };

    struct Node
    {
        Bounds bounds;
        union
        {
            Index firstChild;
            void* leafObject;
        };
        Index flags;
        Index skip;
    };

    struct Pool
    {
        Node* Get(Index index);  // callee at 0x1135e50
        Node* data;
    };

    struct Visitor
    {
        virtual ~Visitor();
        virtual float Visit(const Node* node);
    };

    struct LeafBuffer
    {
        void** data;
        int count;
        int capacity;
    };

    unsigned char unk00[0x10];
    Node* root;
    unsigned char unk18[8];
    Pool nodes;

    int Query(const Bounds& box, Visitor* visitor, LeafBuffer* results, void*** cursor, int limit);
};
