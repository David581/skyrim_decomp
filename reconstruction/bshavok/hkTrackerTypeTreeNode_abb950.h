// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names and layout hints from the PDB facts.
// hkTrackerTypeTreeNode, hkTrackerTypeTreeNode::hkTrackerTypeTreeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// m_type, m_dimension, m_contains, m_next: SYMBOLS(fo4-pdb)
// unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class hkTrackerTypeTreeNode
{
public:
    hkTrackerTypeTreeNode(std::int32_t a_type);

    std::int32_t  m_type;       // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::int32_t  m_dimension;  // 18
    void*         m_contains;   // 20
    void*         m_next;       // 28
};
static_assert(offsetof(hkTrackerTypeTreeNode, m_type) == 0x00, "hkTrackerTypeTreeNode::m_type");
static_assert(offsetof(hkTrackerTypeTreeNode, unk08) == 0x08, "hkTrackerTypeTreeNode::unk08");
static_assert(offsetof(hkTrackerTypeTreeNode, unk10) == 0x10, "hkTrackerTypeTreeNode::unk10");
static_assert(offsetof(hkTrackerTypeTreeNode, m_dimension) == 0x18, "hkTrackerTypeTreeNode::m_dimension");
static_assert(offsetof(hkTrackerTypeTreeNode, m_contains) == 0x20, "hkTrackerTypeTreeNode::m_contains");
static_assert(offsetof(hkTrackerTypeTreeNode, m_next) == 0x28, "hkTrackerTypeTreeNode::m_next");
static_assert(sizeof(hkTrackerTypeTreeNode) == 0x30, "hkTrackerTypeTreeNode size");
