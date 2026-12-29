// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// WorkArray, ClearAndFree, Resize, ReserveWorkArray, data, size, capacityAndFlags, kExternal, kMask: GUESS(low); size and ownership inferred from growth and freeing
// RebuildTree, TreeBox, PackedTreeBox, Box, Index, Leaf, Sentinel, Node, minimum, maximum, bounds, payload, child, parentAndLeaf, skip, Pool, Get, Release, Split, Update, Walk, Gather, Rebuild: GUESS(low) STANDIN; inferred from the tree construction and traversal
// unk00, root, rootIndex, count, nodes, a_size, branches, leaves, boxes, items: GUESS(low); member offsets and array uses
// Global20bce08, Allocator20bce08, unk, BufFree: GUESS(low) STANDIN; as in Global20bce08.h
#pragma once

#include "Global20bce08.h"
#include <intrin.h>

void ReserveWorkArray(Allocator20bce08&, void*, int, int); // callee at 0xaa36f0

template<class T>
struct WorkArray
{
    static constexpr int kExternal = static_cast<int>(0x80000000U);
    static constexpr int kMask = 0x3fffffff;
    T* data = nullptr;
    int size = 0;
    int capacityAndFlags = kExternal;

    // Keep the allocation when the existing capacity suffices.
    void Resize(int a_size)
    {
        const int capacity = capacityAndFlags & kMask;
        if (capacity < a_size) {
            const int doubled = capacity * 2;
            ReserveWorkArray(Global20bce08::unk, this, a_size < doubled ? doubled : a_size, sizeof(T));
        }
        size = a_size;
    }

    // Free only the storage owned by this array.
    void ClearAndFree()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(data, (capacityAndFlags & kMask) * sizeof(T));
        }
        data = nullptr;
        capacityAndFlags = kExternal;
    }

    // Return any owned memory at the end of the array lifetime.
    ~WorkArray()
    {
        ClearAndFree();
    }
};

struct TreeBox
{
    __m128 minimum;
    __m128 maximum;
};

struct PackedTreeBox
{
    std::uint16_t maximum[3];
    std::uint16_t minimum[3];
};

template<class Index, class Box>
struct RebuildTree
{
    static constexpr Index Leaf = Index(1) << (8 * sizeof(Index) - 1);
    static constexpr Index Sentinel = Leaf - 1;

    struct Node
    {
        Box bounds;
        union
        {
            void* payload;
            Index child[2];
        };
        Index parentAndLeaf;
        Index skip;
    };

    struct Pool
    {
        Node* data;
        Node* Get(Index);
        void Release(Index);
    };

    std::uint8_t unk00[0x10];
    Node* root;
    Index rootIndex;
    int count;
    Pool nodes;

    void Gather(Index, WorkArray<Index>&, WorkArray<Index>&);
    void Split(Box*, void* const*, int, Node*, WorkArray<Index>&, bool);
    void Update(Node*, Index, Index);
    void Walk(Node*, int);
    void Rebuild();
};

// Retain the leaves and the root while rebuilding the interior of the tree.
template<class Index, class Box>
void RebuildTree<Index, Box>::Rebuild()
{
    WorkArray<Index> leaves;
    WorkArray<Index> branches;
    Gather(rootIndex, branches, leaves);
    for (int i = 0; i < branches.size; ++i) {
        if (branches.data[i] != rootIndex) {
            nodes.Release(branches.data[i]);
        }
    }
    count = leaves.size;
    if (!count) {
        return;
    }

    WorkArray<Box> boxes;
    boxes.Resize(count);
    WorkArray<void*> items;
    items.Resize(count);
    for (int i = 0; i < count; ++i) {
        Node* leaf = nodes.Get(leaves.data[i]);
        boxes.data[i] = leaf->bounds;
        items.data[i] = leaf->payload;
    }

    if (count == 1) {
        Node& single = *root;
        single.payload = items.data[0];
        single.parentAndLeaf |= Leaf;
        root->skip = Sentinel;
    } else {
        Split(boxes.data, items.data, count, root, leaves, true);
    }
    Update(root, rootIndex, Sentinel);
    Walk(root, 0);
}
