// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and CrashLogger PDB names through BSPathingSolution_11d70c0.h).
// Code origin: original reconstruction from the pinned image listing; the walked object is the BSPathingSolution of BSPathingSolution_11d70c0.h, and its elements are the node view of FreeFunction_1203bc0.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11d95d0 Function11d95d0
// CI hash: 0x11d95d0 ?Function11d95d0@@YAXPEAVBSPathingSolution@@MPEAI1@Z
// Adapted bodies: none.
#include "FreeFunction_11d95d0.h"

// Gives the two virtual nodes a position on the path lies between. The last node takes the interval before
// it, and so does a node of the kind Function1203bc0 accepts when the position is exactly on it.
void Function11d95d0(BSPathingSolution* a_solution, float a_position, std::uint32_t* a_lower, std::uint32_t* a_upper)
{
    auto& nodes = a_solution->virtualPathingNodes;
    if (a_position == static_cast<float>(nodes._size - 1)) {
        *a_lower = nodes._size - 2;
        *a_upper = nodes._size - 1;
        return;
    }
    const std::int32_t index = static_cast<std::int32_t>(a_position);
    *a_lower = index;
    if (a_position - static_cast<float>(index) == 0.0f) {
        void* data = static_cast<std::int32_t>(nodes.capacity) < 0 ? nodes.local : nodes.heap;
        if (Function1203bc0(&static_cast<BSVirtualPathingNode*>(data)[*a_lower])) {
            --*a_lower;
        }
    }
    *a_upper = *a_lower + 1;
}
