// Source exposure: mixed (community headers; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLeafAnimNode, BSFadeNode, NiNode: EXE_RTTI
// BSLeafAnimNode::CopyMembers, NiNode::CopyMembers: GUESS(low); the PDB calls the first CopyCloneData and the callee CopyChildTransformsAndCollision
// NiNode::flags, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags belongs to NiAVObject in the community layout
// BSFadeNode::unk128, unk12C, unk154: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholder names at the community's offsets
// lowNibble, highNibble, unk130, unk158, unk00, unk0F8: GUESS(low); the three BSFadeNode fields are copied here although the owner of this function may be BSFadeNode
#pragma once

#include <cstdint>

class NiCloningProcess;

class NiNode
{
public:
    void CopyMembers(NiNode* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t  unk00[0xF4];
    // F4
    std::uint32_t flags;
    std::uint8_t  unk0F8[0x30];
};
static_assert(sizeof(NiNode) == 0x128, "node size before the fade fields");

class BSFadeNode : public NiNode
{
public:
    float        unk128;
    float        unk12C;
    std::uint8_t unk130[0x23];
    // 153
    std::uint8_t lowNibble : 4;
    std::uint8_t highNibble : 4;
    std::uint8_t unk154[0x4];
};
static_assert(sizeof(BSFadeNode) == 0x158, "fade node size");

class BSLeafAnimNode : public BSFadeNode
{
public:
    void CopyMembers(BSLeafAnimNode* a_dest, NiCloningProcess& a_cloning);  // compared: 0x14e58d0

    std::uint8_t unk158[0x18];
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "leaf node size");
