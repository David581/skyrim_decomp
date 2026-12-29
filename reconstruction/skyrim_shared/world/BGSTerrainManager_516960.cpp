// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x516960 BGSTerrainManager::Function516960
// CI hash: 0x516960 ?Function516960@BGSTerrainManager@@QEAAXPEAUNiCamera@@@Z
// Adapted bodies: none
#include "BGSTerrainManager_516960.h"

// Culls the distant land for a camera with a process of its own; without a root node there is nothing to cull.
void BGSTerrainManager::Function516960(NiCamera* a_camera)
{
    BSCullingProcess process(nullptr);
    process.camera = a_camera;
    SetFrustum_f04850(&process, a_camera->viewFrustum);
    if (rootNode) {
        SubmitCameraEntry_511590(a_camera, &process);
        Function5057e0(a_camera, &process);
    }
}
