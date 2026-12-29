// Source exposure: binary-analysis (the pinned image listing).
// Code origin: revised from the project reconstruction in #5494, checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1134ba0 AabbTreeWalker_1134ba0::Walk
// Adapted bodies: Walk from project PR #5494.
#include "AabbTreeWalker_1134ba0.h"

// Traverses an AABB tree iteratively from the given root node using an inline stack.
void AabbTreeWalker_1134ba0::Walk(AabbNode_1134ba0* a_node)
{
    if (a_node == nullptr) {
        return;
    }

    NodeStack<AabbNode_1134ba0> stack;
    for (;;) {
        if ((a_node->parentAndLeaf & 0x8000U) != 0) {
            if (stack.size == 0) {
                break;
            }
            a_node = stack.Back();
            stack.PopBack();
        } else {
            a_node = nodes.Get(a_node->childIndex);
            // UpdateNode (0x1135bb0) sets the left child's skip to the right
            // child's index. The walk relies on that sibling when it pops.
            AabbNode_1134ba0* sibling =
                (a_node->skip != 0x7FFFU) ? nodes.Get(a_node->skip) : nullptr;
            stack.PushBack(sibling);
        }
    }
}
