// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 layout hint).
// Code origin: original, from the pinned image listing.
// hkTrackerTypeTreeNode, isNamedType: CRASHLOGGER_PDB(59818@2026.10.24)
// m_type: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

class hkTrackerTypeTreeNode
{
public:
    std::uint32_t m_type;  // 00

    bool* isNamedType(bool* a_result) const;
};
static_assert(offsetof(hkTrackerTypeTreeNode, m_type) == 0x00, "hkTrackerTypeTreeNode::m_type offset");
