// Source exposure: mixed (pinned image listing, project reconstructions, executable RTTI, CrashLogger names and layout, CommonLibSSE-NG declarations, 2013 linker map names only through hkReferencedObject_af3a50.h).
// Code origin: pool, node and free list accessors adapted for 32-bit indices from hkAabbTreeNodeAdder_1136360.h at 179ce13b66 using the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TreeNodePool_11363f0, AddNode, Grow, LastOf, a_list, TakeFreeNumber, kGrowStep, a_count, a_heldNode, a_heldIndex, a_node, index, end: GUESS(low) STANDIN
// TreeNode_11363f0, Children, first, second, children, value, volume, parentAndFlag, next: GUESS(low) STANDIN; node fields inferred from the full-box variant in hkAabbTreeNodeAdder_1136360.h and the index width in HkpObj_11380b0.h
// m_nodes, m_freeList: CRASHLOGGER_PDB(59818@2026.10.24); as in hkAabbTree_11370b0.h
// hkAabb, hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via hkReferencedObject_af3a50.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// A node of a tree with full boxes and 32-bit node numbers.
struct TreeNode_11363f0
{
    struct Children
    {
        std::int32_t first;   // 00
        std::int32_t second;  // 04
    };

    hkAabb volume;  // 00
    union
    {
        Children      children;  // 20; of a node that is not a leaf
        std::uint64_t value;     // 20; of a leaf: what it was added with
    };
    std::int32_t parentAndFlag;  // 28
    std::int32_t next;           // 2C
};
static_assert(offsetof(TreeNode_11363f0, value) == 0x20, "TreeNode_11363f0::value offset");
static_assert(offsetof(TreeNode_11363f0, next) == 0x2C, "TreeNode_11363f0::next offset");
static_assert(sizeof(TreeNode_11363f0) == 0x30, "TreeNode_11363f0 size");

// The full-size node pool with the signed indices used by HkpObj_11380b0::GrowPool.
class TreeNodePool_11363f0
{
public:
    // Grow by this many nodes when the free list is empty.
    static constexpr std::int32_t kGrowStep = 128;

    // Growth may relocate the caller's node. Pass its index to refresh the pointer.
    std::int32_t AddNode(TreeNode_11363f0** a_heldNode, const std::int32_t* a_heldIndex, const TreeNode_11363f0& a_node);  // compared: 0x11363f0

    hkArray<TreeNode_11363f0> m_nodes;     // 00
    hkArray<std::int32_t>     m_freeList;  // 10

private:
    // Makes room for a_count nodes and puts the numbers of the new ones on the list.
    void Grow(std::int32_t a_count, TreeNode_11363f0** a_heldNode, const std::int32_t* a_heldIndex);  // callee at 0x11380b0

    // The last number in a list that is not empty.
    static std::int32_t LastOf(const hkArray<std::int32_t>& a_list)
    {
        const std::int32_t* const end = a_list._data + a_list._size;
        return end[-1];
    }

    // Takes the last number off the list of unused ones.
    std::int32_t TakeFreeNumber()
    {
        const std::int32_t index = LastOf(m_freeList);
        --m_freeList._size;
        return index;
    }
};
