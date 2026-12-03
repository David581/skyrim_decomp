// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ScreenSplatter, ScreenSplatter::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, NiNode::DetachAllChildren: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk10, unk18, unk21, unk22: GUESS(low); unknown fields named by their offsets
// root, enabled, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the scene node class; only the call the function makes is declared.
class NiNode
{
public:
    void DetachAllChildren();
};

class ScreenSplatter
{
public:
    // Detaches all children of root and zeroes count, but only while enabled is set.
    void Clear();

    std::uint64_t unk00;  // 00
    NiNode*       root;   // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    bool          enabled;  // 20
    std::uint8_t  unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t count;  // 24
};
static_assert(offsetof(ScreenSplatter, root) == 0x08, "ScreenSplatter::root offset");
static_assert(offsetof(ScreenSplatter, enabled) == 0x20, "ScreenSplatter::enabled offset");
static_assert(offsetof(ScreenSplatter, count) == 0x24, "ScreenSplatter::count offset");
