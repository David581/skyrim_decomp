// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling sources and run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneActorVisitor, Visit, scene, flag, a_actorID: GUESS(low); as in the merged skyrim_shared/quest/BGSScene.h
// BGSScene, TESObjectREFR, Actor, TESQuest and their members, ObjectRefHandlePtr, BSNonReentrantSpinLock: from the included headers, labelled there
// ref, actor: GUESS(low)
#pragma once

#include "BGSScene_3a8540.h"

// Handles one actor of a scene when the scene begins or ends.
struct SceneActorVisitor
{
    int Visit(std::uint32_t a_actorID);  // compared: 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08
};
static_assert(offsetof(SceneActorVisitor, flag) == 0x8, "SceneActorVisitor::flag offset");
