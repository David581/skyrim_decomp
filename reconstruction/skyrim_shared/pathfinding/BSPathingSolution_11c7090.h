// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSPathingSolution, GetLastNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingNode, nodes, count, unk00, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSPathingNode
{
    std::uint64_t unk00[9];  // 00-47: unknown fields named by their offsets
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

class BSPathingSolution
{
public:
    std::uint64_t unk00[18];  // 00-8F: unknown fields named by their offsets
    BSPathingNode* nodes;     // 90
    std::uint64_t unk98;      // 98: unknown
    std::uint32_t count;      // A0

    BSPathingNode* GetLastNode();
};
static_assert(offsetof(BSPathingSolution, nodes) == 0x90, "BSPathingSolution::nodes offset");
static_assert(offsetof(BSPathingSolution, count) == 0xA0, "BSPathingSolution::count offset");
