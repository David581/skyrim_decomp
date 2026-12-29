// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1136360 hkAabbTreeNodeAdder_1136360::AddNode
// Adapted bodies: none
#include "hkAabbTreeNodeAdder_1136360.h"

// Copies a node into the pool, which grows first when no number is free.
std::uint16_t hkAabbTreeNodeAdder_1136360::AddNode(TreeNode_1136360** a_heldNode, const std::uint16_t* a_heldIndex, const TreeNode_1136360& a_node)
{
    if (m_freeList._size == 0) {
        Grow(static_cast<std::uint16_t>(m_nodes._size + kGrowStep), a_heldNode, a_heldIndex);
    }
    const std::uint16_t index = TakeFreeNumber();
    m_nodes._data[index] = a_node;
    return index;
}
