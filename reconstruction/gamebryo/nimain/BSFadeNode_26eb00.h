// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee name also from the CrashLogger PDB.
// BSFurnitureMarkerNode::FindBSFurnitureMarkerNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFurnitureMarkerNode, Function26eb00, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low)
// BSFadeNode (file-name placeholder, minimal): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFadeNode
{
};

class BSFurnitureMarkerNode
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28

    static BSFurnitureMarkerNode* FindBSFurnitureMarkerNode();
    static std::uint32_t Function26eb00();
};
static_assert(offsetof(BSFurnitureMarkerNode, unk28) == 0x28, "BSFurnitureMarkerNode::unk28 offset");
