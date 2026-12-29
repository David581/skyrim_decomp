// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeNodeAdder_1136360, AddNode, Grow, LastOf, a_list, TakeFreeNumber, kGrowStep, a_count, a_heldNode, a_heldIndex, a_node, index, end: GUESS(low) STANDIN
// TreeNode_1136360, Children, first, second, children, value, volume, parentAndFlag, next: GUESS(low) STANDIN; the node of hkAabbTree_11370b0.h, declared again because its box has no copy operator and its child numbers are an array, where the image copies the box by its vectors and both numbers together
// m_nodes, m_freeList: CRASHLOGGER_PDB(59818@2026.10.24); as in hkAabbTree_11370b0.h
// hkAabb, hkArray: from hkReferencedObject_af3a50.h, labelled there; its vector has a copy operator, so a node is copied member by member
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// A node of a tree with full boxes and 16-bit node numbers.
struct TreeNode_1136360
{
    struct Children
    {
        std::uint16_t first;   // 00
        std::uint16_t second;  // 02
    };

    hkAabb volume;  // 00
    union
    {
        Children      children;  // 20; of a node that is not a leaf
        std::uint64_t value;     // 20; of a leaf: what it was added with
    };
    std::uint16_t parentAndFlag;  // 28
    std::uint16_t next;           // 2A
};
static_assert(offsetof(TreeNode_1136360, value) == 0x20, "TreeNode_1136360::value offset");
static_assert(offsetof(TreeNode_1136360, next) == 0x2A, "TreeNode_1136360::next offset");
static_assert(sizeof(TreeNode_1136360) == 0x30, "TreeNode_1136360 size");

// The node pool of such a tree, as the merged hkAabbTreeNodePool_1137d80 has it.
class hkAabbTreeNodeAdder_1136360
{
public:
    // The number of nodes the pool grows by.
    static constexpr std::uint16_t kGrowStep = 128;

    // Copies a node into the pool and returns its number. The pool may move, so a pointer to a node the caller holds is set again from
    // its number.
    std::uint16_t AddNode(TreeNode_1136360** a_heldNode, const std::uint16_t* a_heldIndex, const TreeNode_1136360& a_node);  // compared: 0x1136360

    hkArray<TreeNode_1136360> m_nodes;     // 00
    hkArray<std::uint16_t>    m_freeList;  // 10

private:
    // Makes room for a_count nodes and puts the numbers of the new ones on the list.
    void Grow(std::uint16_t a_count, TreeNode_1136360** a_heldNode, const std::uint16_t* a_heldIndex);  // callee at 0x1137fa0

    // The last number in a list that is not empty.
    static std::uint16_t LastOf(const hkArray<std::uint16_t>& a_list)
    {
        const std::uint16_t* const end = a_list._data + a_list._size;
        return end[-1];
    }

    // Takes the last number off the list of unused ones.
    std::uint16_t TakeFreeNumber()
    {
        const std::uint16_t index = LastOf(m_freeList);
        --m_freeList._size;
        return index;
    }
};
