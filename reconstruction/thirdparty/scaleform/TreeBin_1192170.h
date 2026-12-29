// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed through the included headers; the pinned image listing).
// Code origin: the bucket number follows the merged reconstruction/unmapped/support/TreeBinLookup_1191530.cpp; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the bucket number and the first shift of the size, from reconstruction/unmapped/support/TreeBinLookup_1191530.cpp.
// TreeBin_1192170: STANDIN GUESS(low); the tree part of the free bin whose lookup is the merged TreeBinLookup_1191530; that class has another node type and does not name the mask
// Insert, GetIndex, mask, roots, kRootCount, a_node, a_size: GUESS(low)
// BinLNode, BinTNode: from FreeBin_1192780.h; Scaleform::UpperBit: from bsscaleform/Granulator_11a53f0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/Granulator_11a53f0.h"
#include "FreeBin_1192780.h"

// Free blocks sorted by size: 64 trees, each for one range of sizes.
class TreeBin_1192170
{
public:
    // Files a free block under its size.
    void Insert(BinTNode* a_node);  // compared: 0x1192170

private:
    static constexpr std::size_t kRootCount = 64;

    // The number of the tree that holds blocks of a size: two trees for each power of two.
    static std::size_t GetIndex(std::size_t a_size)
    {
        const std::size_t shifted = a_size >> 6;
        if (shifted == 0) {
            return 0;
        }
        const std::size_t bit = Scaleform::UpperBit(shifted);
        return (bit << 1) + ((a_size >> (bit + 5)) & 1);
    }

    std::size_t mask;               // 000; one bit for each tree that is not empty
    BinTNode*   roots[kRootCount];  // 008
};
static_assert(sizeof(TreeBin_1192170) == 0x208, "TreeBin_1192170 size");
