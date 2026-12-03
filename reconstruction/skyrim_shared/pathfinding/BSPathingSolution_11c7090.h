// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets from the CrashLogger PDB.
// BSPathingSolution, GetLastNode, currentPathingNodes, BSPathingNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNodeArray, data, capacity, size: GUESS(medium); the BSTArray the layout puts at 0x90 (data, capacity, size)
// unk00, unk04, unk08, unk88, unk8C, unkA8, unk00..unk38 of BSPathingNode: GUESS(low); unused fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

// One node of a path, 0x48 bytes per the layout: a location, a message pointer and a tangent.
struct BSPathingNode
{
    std::uint64_t unk00[6];  // 00: location (0x30 bytes)
    void*         unk30;     // 30: message pointer
    float         unk38[4];  // 38: tangent
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

struct BSPathingNodeArray
{
    BSPathingNode* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(BSPathingNodeArray) == 0x18, "BSPathingNodeArray size");

class BSPathingSolution
{
public:
    BSPathingNode* GetLastNode();

    std::uint32_t      unk00;                // 00: reference count
    std::uint32_t      unk04;                // 04
    std::uint64_t      unk08[0x10];          // 08: virtual pathing nodes (an array with inline storage)
    std::int32_t       unk88;                // 88
    std::int32_t       unk8C;                // 8C
    BSPathingNodeArray currentPathingNodes;  // 90
    std::uint64_t      unkA8;                // A8: flags
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "BSPathingSolution::currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");
