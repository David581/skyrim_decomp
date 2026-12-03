// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNiNode, BSNiNode::BSNiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode::NiNode (constructor at 0xee1940): CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name and size only, the body is opaque
// unk08: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstdint>
#include <cstddef>

class NiNode
{
public:
    NiNode(std::uint32_t a_arrBufLen);
    virtual ~NiNode();  // 00

    std::uint64_t unk08[0x24];  // 08
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSNiNode : public NiNode
{
public:
    BSNiNode();
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");
