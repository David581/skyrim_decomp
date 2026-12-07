// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode: EXE_RTTI
// UI3DSceneManager, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// UI3DSceneManager::RefreshScene, unk00, sceneRoot, NiAVObject::ApplyBlend, NiAVObject::UpdateFromParent, weight, axis, kFullWeight98b120: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct NiUpdateData
{
    float         time;
    std::uint32_t flags;
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class NiAVObject
{
public:
    void ApplyBlend(float weight, const NiPoint3& axis);
    void UpdateFromParent(NiUpdateData& data);
};

class NiNode : public NiAVObject
{
};

constexpr float kFullWeight98b120 = 1.0f;

class UI3DSceneManager
{
public:
    void RefreshScene();  // compared: 0x98b120

    std::uint64_t unk00[0x4];
    // 20
    NiNode* sceneRoot;
};
