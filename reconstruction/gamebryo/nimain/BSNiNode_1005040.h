// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNiNode, BSNiNode::BSNiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, NiNode::NiNode (constructor at 0xee1940): CRASHLOGGER_PDB(59818@2026.10.24); declared here because the shared declaration has no constructor
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared declaration in declarations/NiAVObject.h
// unk110, unk118, unk120: GUESS(low); NiNode's child array, three words after NiAVObject, unused here
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiAVObject.h"

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);
    ~NiNode() override;

    void*         unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSNiNode : public NiNode
{
public:
    BSNiNode();
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");
