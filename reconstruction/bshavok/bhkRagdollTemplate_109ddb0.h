// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRagdollTemplate: GUESS(low); the compared function has no class name of its own: it passes the member at 0x18, where the merged units bshavok/bhkRagdollTemplate_109d960.h and bhkRagdollTemplate_109dc90.h have the bones, and it lies between functions of that class
// bhkRagdollTemplate::m_bones, RagdollBoneArray, NiExtraData: GUESS(low); from those two units
// bhkRagdollTemplate::Function109ddb0, BoneVisitor109ddb0, BoneVisitor109ddb0::found, a_object, a_bones, NiExtraData::unk08, NiExtraData::unk10, RagdollBoneArray::unk00, RagdollBoneArray::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_109dfb0.h"

struct RagdollBoneArray
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The visitor of the scene walk with its result; the walk's own declaration has only the first member.
struct BoneVisitor109ddb0 : public SceneVisitor109dfb0
{
    explicit BoneVisitor109ddb0(RagdollBoneArray* a_bones) : SceneVisitor109dfb0{{a_bones}}, found(false) {}

    bool found;  // 08
};
static_assert(sizeof(BoneVisitor109ddb0) == 0x10, "BoneVisitor109ddb0 size");

class NiExtraData
{
public:
    virtual ~NiExtraData();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class bhkRagdollTemplate : public NiExtraData
{
public:
    bool Function109ddb0(NiAVObject* a_object);

    RagdollBoneArray m_bones;  // 18
};
static_assert(offsetof(bhkRagdollTemplate, m_bones) == 0x18, "bhkRagdollTemplate::m_bones offset");
