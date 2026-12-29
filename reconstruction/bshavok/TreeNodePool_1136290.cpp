// Source exposure: mixed (pinned image listing, project reconstructions, executable RTTI, CrashLogger names and layout, CommonLibSSE-NG declarations).
// Code origin: adapted for compact boxes from the project's full-box node insertion, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1136290 TreeNodePool_1136290::AddNode
// Adapted bodies: AddNode and the free list pop from reconstruction/bshavok/hkAabbTreeNodeAdder_1136360.cpp and its header at 179ce13b66 (MIT).
#include "TreeNodePool_1136290.h"

// Copy a compact node into the last free slot and return its index.
std::uint16_t TreeNodePool_1136290::AddNode(Node** a_heldNode, const std::uint16_t* a_heldIndex, const Node& a_node)
{
    if (m_freeList._size == 0) {
        Grow(static_cast<std::uint16_t>(m_nodes._size + kGrowStep), a_heldNode, a_heldIndex);
    }

    const std::uint16_t index = TakeFreeNumber();
    m_nodes._data[index] = a_node;
    return index;
}
