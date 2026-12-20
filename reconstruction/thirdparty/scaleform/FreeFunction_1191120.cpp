// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1191120 FindAligned
// Adapted bodies: none
#include "FreeFunction_1191120.h"

// Scans a circular free-list for a node that can satisfy an aligned allocation.
Function1191120Node* FindAligned(
    Function1191120Bin* bin,
    Function1191120Node* root,
    std::size_t blocks,
    std::size_t shift,
    std::size_t alignMask)
{
    (void)bin;
    Function1191120Node* node = root;
    if (node) {
        do {
            if (Function1191120Bin::AlignmentIsOk(node, blocks, shift, alignMask)) {
                return node;
            }
            node = node->next;
        } while (node != root);
    }
    return nullptr;
}
