// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode, BSNiNode, NiNode, NiAVObject: EXE_RTTI
// BSValueNode::UpdateWorldData, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUpdateData, NiMatrix3, NiPoint3, NiTransform, world, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kIdentityMatrix, kIdentityRotation, cells, unk08, unkB0: GUESS(low)
#pragma once

#include <cstdint>

class NiUpdateData;

struct NiMatrix3
{
    static const NiMatrix3 kIdentityMatrix;

    float cells[0x3][0x3];
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3  translate;
    float     scale;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    std::uint8_t unk08[0x74];
    // 7C
    NiTransform  world;
    std::uint8_t unkB0[0x78];
};

class NiNode : public NiAVObject
{
public:
    virtual void UpdateWorldData(NiUpdateData* a_update);
};

class BSNiNode : public NiNode
{
};

class BSValueNode : public BSNiNode
{
public:
    // Flag bit: the node keeps an identity world rotation.
    static constexpr std::uint8_t kIdentityRotation = 0x1;

    void UpdateWorldData(NiUpdateData* a_update) override;  // compared: 0xfd36e0

    // 128
    std::uint8_t flags;
};
