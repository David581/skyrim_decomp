// Source exposure: mixed (pinned image listing; CrashLogger PDB names; through BSNiNode_1005040.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSRangeNode, BSRangeNode::BSRangeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// unk128: GUESS(low); unknown field named by its offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNiNode_1005040.h"

class BSRangeNode : public BSNiNode
{
public:
    BSRangeNode();

    std::uint32_t unk128;  // 128
};
static_assert(offsetof(BSRangeNode, unk128) == 0x128, "unk128 offset");
