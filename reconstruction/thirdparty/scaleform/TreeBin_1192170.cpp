// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed through the included headers; the pinned image listing).
// Code origin: the bucket number follows the merged reconstruction/unmapped/support/TreeBinLookup_1191530.cpp; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1192170 TreeBin_1192170::Insert
// CI hash: 0x1192170 ?Insert@TreeBin_1192170@@QEAAXPEAUBinTNode@@@Z
// Adapted bodies: the bucket number and the first shift of the size, from reconstruction/unmapped/support/TreeBinLookup_1191530.cpp.
// size, index, root, bit, node, bits, child, next: GUESS(low)
#include "TreeBin_1192170.h"

// Files a free block under its size: as the root of an empty tree, behind a block of the same size, or as a new leaf.
void TreeBin_1192170::Insert(BinTNode* a_node)
{
    const std::size_t size = a_node->Size;
    const std::size_t index = GetIndex(size);
    BinTNode** const  root = &roots[index];
    a_node->Index = index;
    a_node->Child[1] = nullptr;
    a_node->Child[0] = nullptr;

    const std::size_t bit = static_cast<std::size_t>(1) << index;
    if ((mask & bit) == 0) {
        mask |= bit;
        *root = a_node;
        // The parent of a root is the place that points to it.
        a_node->Parent = reinterpret_cast<BinTNode*>(root);
        a_node->pPrev = a_node;
        a_node->pNext = a_node;
        return;
    }

    BinTNode*   node = *root;
    // Drops the bits that every size in this tree shares; the last tree has no upper limit and keeps them all.
    std::size_t bits = size << (index >= kRootCount - 1 ? 0 : 59 - (index >> 1));
    while (node->Size != size) {
        BinTNode** const child = &node->Child[bits >> 63];
        bits <<= 1;
        if (*child == nullptr) {
            *child = a_node;
            a_node->Parent = node;
            a_node->pPrev = a_node;
            a_node->pNext = a_node;
            return;
        }
        node = *child;
    }

    // A block of the same size is there: join its ring, outside the tree.
    BinLNode* const next = node->pNext;
    next->pPrev = a_node;
    node->pNext = a_node;
    a_node->Parent = nullptr;
    a_node->pPrev = node;
    a_node->pNext = next;
}
