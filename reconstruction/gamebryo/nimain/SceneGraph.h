// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original, from the pinned image listing; generated and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneGraph, SceneGraph::~SceneGraph, SceneGraph::GetRTTI, SceneGraph::GetFarDistance, SceneGraph::GetNearDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneGraph::sub_1405C00C0: CRASHLOGGER_PDB(59818@2026.10.24)
// customNearDistance, customFarDistance, useCustomNear, useCustomFar: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08: GUESS(low)
// BSSceneGraph: STANDIN EXE_RTTI; only the destructor declaration and object layout are needed here
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;

class BSSceneGraph
{
public:
    BSSceneGraph();
    virtual ~BSSceneGraph();
};

class SceneGraph : public BSSceneGraph
{
public:
    virtual ~SceneGraph();
    virtual const NiRTTI* GetRTTI() const;
    virtual float GetFarDistance();
    virtual float GetNearDistance();
    void sub_1405C00C0(float a_value);  // compared: 0x6656f0

    std::uint8_t unk08[0x138];      // 08
    float        customNearDistance;  // 140
    float        customFarDistance;   // 144
    bool         useCustomNear;       // 148
    bool         useCustomFar;        // 149
};
static_assert(sizeof(SceneGraph) == 0x150, "SceneGraph size from the deleting destructor");
static_assert(offsetof(SceneGraph, customNearDistance) == 0x140, "SceneGraph::customNearDistance offset");
static_assert(offsetof(SceneGraph, customFarDistance) == 0x144, "SceneGraph::customFarDistance offset");
static_assert(offsetof(SceneGraph, useCustomNear) == 0x148, "SceneGraph::useCustomNear offset");
static_assert(offsetof(SceneGraph, useCustomFar) == 0x149, "SceneGraph::useCustomFar offset");
