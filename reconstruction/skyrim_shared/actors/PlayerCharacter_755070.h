// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names from community declarations
// PlayerCharacter, ShadowSceneNode, BSLight: EXE_RTTI
// ShadowSceneNode::AddLight: CRASHLOGGER_PDB(59818@2026.10.24)
// firstPersonLight, thirdPersonLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets are the community SE offsets moved by 0x10
// Function755070, Function6d7510, gShadowSceneNode, unkPrefix, a_sceneNode: GUESS(low)
#pragma once

#include <cstdint>

class BSLight;

class ShadowSceneNode
{
public:
    void AddLight(BSLight* a_newLight);
};

extern ShadowSceneNode* gShadowSceneNode;

class PlayerCharacter
{
public:
    // Adds the first and third person lights to the scene when present, then continues with the scene.
    void Function755070();
    void Function6d7510(ShadowSceneNode* a_sceneNode);

    std::uint8_t unkPrefix[0x9A8];  // 000
    BSLight*     firstPersonLight;  // 9A8
    BSLight*     thirdPersonLight;  // 9B0
};
