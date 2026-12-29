// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_1138650.cpp against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1138700 UpdateLeafBounds
// CI hash: 0x1138700 ?UpdateLeafBounds@@YAXAEAUBoundsTree1138700@@IAEBUBox1138700@@@Z
// Adapted bodies: UpdateLeafBounds from unmapped/support/FreeFunction_1138650.cpp.
#include "FreeFunction_1138700.h"

// Only a non-root leaf needs to be detached and reinserted when its bounds change.
void UpdateLeafBounds(BoundsTree1138700& tree, std::uint32_t leaf, const Box1138700& box)
{
    if (tree.root == leaf) {
        auto* node = tree.nodes.Get(leaf);
        node->maximum = box.maximum;
        node->minimum = box.minimum;
        return;
    }

    const auto parent = tree.Detach(leaf);
    const __m128 maximum = box.maximum;
    const __m128 minimum = box.minimum;
    auto* node = tree.nodes.Get(leaf);
    node->minimum = minimum;
    node->maximum = maximum;
    tree.InsertLeaf(tree.root, leaf, parent);
}
