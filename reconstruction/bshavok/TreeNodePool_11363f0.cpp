// Source exposure: mixed (pinned image listing, project reconstructions, executable RTTI, CrashLogger names and layout, CommonLibSSE-NG declarations, 2013 linker map names only through hkReferencedObject_af3a50.h).
// Code origin: adapted for 32-bit node numbers from hkAabbTreeNodeAdder_1136360.cpp at 179ce13b66 using the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11363f0 TreeNodePool_11363f0::AddNode
// Adapted bodies: AddNode, LastOf and TakeFreeNumber from reconstruction/bshavok/hkAabbTreeNodeAdder_1136360.cpp and its header at 179ce13b66 (MIT).
#include "TreeNodePool_11363f0.h"

// Insert a full-size node and return its index.
std::int32_t TreeNodePool_11363f0::AddNode(TreeNode_11363f0** a_heldNode, const std::int32_t* a_heldIndex, const TreeNode_11363f0& a_node)
{
    if (m_freeList._size == 0) {
        Grow(m_nodes._size + kGrowStep, a_heldNode, a_heldIndex);
    }
    const std::int32_t index = TakeFreeNumber();
    m_nodes._data[index] = a_node;
    return index;
}
