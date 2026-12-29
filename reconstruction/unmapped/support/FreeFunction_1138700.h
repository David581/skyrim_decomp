// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_1138650.h against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateLeafBounds: GUESS(low); updates both corners of the indexed node
// Box1138700, BoundsTree1138700: STANDIN GUESS(low); pair of bounds and partial tree with an indexed node pool
// Detach, UnlinkLeaf, InsertLeaf, root, leaf, parent: GUESS(low); the index returned when detaching a node is reused upon insertion
// NodePool32, TreeNode32: from BoundsTree32_1135c80.h, labelled there
#pragma once

#include "../../bshavok/BoundsTree32_1135c80.h"

struct Box1138700
{
    __m128 minimum;
    __m128 maximum;
};

struct BoundsTree1138700
{
    // Detach the leaf and return the node available for reinsertion.
    std::uint32_t Detach(std::uint32_t leaf)
    {
        std::uint32_t parent;
        UnlinkLeaf(leaf, &parent);
        return parent;
    }

    void UnlinkLeaf(std::uint32_t leaf, std::uint32_t* parent);  // callee at 0x1137b60
    void InsertLeaf(std::uint32_t root, std::uint32_t leaf, std::uint32_t parent);  // callee at 0x1132810

    std::uint8_t unk00[0x18];
    std::uint32_t root;
    std::uint8_t unk1C[4];
    NodePool32 nodes;
};
static_assert(offsetof(BoundsTree1138700, nodes) == 0x20, "Node pool offset");

void UpdateLeafBounds(BoundsTree1138700& tree, std::uint32_t leaf, const Box1138700& box);
