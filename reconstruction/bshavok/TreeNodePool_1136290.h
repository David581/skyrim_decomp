// Source exposure: mixed (pinned image listing, project reconstructions, executable RTTI, CrashLogger names and layout, CommonLibSSE-NG declarations).
// Code origin: pool interface and free list accessors adapted from hkAabbTreeNodeAdder_1136360.h at 179ce13b66 for the compact box type in hkAabbTree_11370b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TreeNodePool_1136290, CompactTree_1136290, AddNode, Grow, kGrowStep, a_count, a_heldNode, a_heldIndex, a_node, end, index, a_list, LastOf, TakeFreeNumber: GUESS(low) STANDIN; the growth routine takes a compact tree with 16-bit node numbers
// NodeManager, Node, m_nodes, m_freeList: CRASHLOGGER_PDB(59818@2026.10.24); via hkAabbTree_11370b0.h
// hkAabbTree, hkAabbTreeData::hkAabbTreeAabb16: EXE_RTTI; via hkAabbTree_11370b0.h
#pragma once

#include <cstdint>

#include "hkAabbTree_11370b0.h"

using CompactTree_1136290 = hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>;

class TreeNodePool_1136290 : public CompactTree_1136290::NodeManager
{
public:
    using Node = CompactTree_1136290::Node;

    std::uint16_t AddNode(Node** a_heldNode, const std::uint16_t* a_heldIndex, const Node& a_node);

private:
    static constexpr std::uint16_t kGrowStep = 128;

    // Growth may move the pool. Refresh the caller's node pointer from its index.
    void Grow(std::uint16_t a_count, Node** a_heldNode, const std::uint16_t* a_heldIndex);  // 0x1137d80

    // Read the last index of a nonempty list.
    static std::uint16_t LastOf(const hkArray<std::uint16_t>& a_list)
    {
        const auto* end = a_list._data + a_list._size;
        return end[-1];
    }

    // Remove and return the last available node index.
    std::uint16_t TakeFreeNumber()
    {
        const std::uint16_t index = LastOf(m_freeList);
        --m_freeList._size;
        return index;
    }
};
