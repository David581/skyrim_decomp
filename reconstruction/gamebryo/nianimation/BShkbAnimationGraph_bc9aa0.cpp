// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original; the body is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbc9aa0 BShkbAnimationGraph::BShkbAnimationGraph
// CI hash: 0xbc9aa0 ??0BShkbAnimationGraph@@QEAA@PEAVActor@@_N@Z
// Adapted bodies: none
#include "BShkbAnimationGraph_bc9aa0.h"

// Starts a graph for the holder, without a project, a behavior or a world.
BShkbAnimationGraph::BShkbAnimationGraph(Actor* a_holder, bool a_unk247) :
    projectName(nullptr),
    unk1F8(nullptr),
    projectDBData(nullptr),
    behaviorGraph(nullptr),
    holder(a_holder),
    rootNode(nullptr),
    generatorOutputs{ nullptr, nullptr },
    interpolationAmounts{ 0.0f, 0.0f },
    physicsWorld(nullptr),
    numAnimBones(0),
    unk242(0),
    unk244(false),
    unk245(false),
    unk246(false),
    unk247(a_unk247),
    unk248(false),
    doFootIK(false)
{
    interpolationTimeOffsets[0] = -FLT_MAX;
    interpolationTimeOffsets[1] = -FLT_MAX;
}
