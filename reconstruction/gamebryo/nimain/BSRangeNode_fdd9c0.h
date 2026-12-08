// Source exposure: mixed (shared BSNiNode header, sibling names, executable RTTI; sizes from the pinned image listing).
// Code origin: original; a BSNiNode subclass sized from the target, derived from the shared BSNiNode declaration.
// SPDX-License-Identifier: CC0-1.0
// BSRangeNode (derived from BSNiNode): EXE_RTTI
// BSRangeNode::~BSRangeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BSRangeNode::BSRangeNode, BSRangeNode::~BSRangeNode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unknown128: GUESS(low); range state the deleting destructor only frees, not reads
#pragma once

#include <cstdint>
#include "gamebryo/nimain/BSNiNode.h"

class BSRangeNode : public BSNiNode
{
public:
    BSRangeNode();
    ~BSRangeNode() override;  // 00

    std::uint8_t unknown128[0x8];  // 128
};
static_assert(sizeof(BSRangeNode) == 0x130, "BSRangeNode size as freed by its deleting destructor");
