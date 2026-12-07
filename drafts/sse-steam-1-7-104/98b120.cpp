// Near miss: 90.0% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98b120 UI3DSceneManager::RefreshScene
// Adapted bodies: none
#include "include/98b120/UI3DSceneManager_98b120.h"

void UI3DSceneManager::RefreshScene()
{
    if (sceneRoot) {
        const NiPoint3 axis = { 0.0f, 0.0f, kFullWeight98b120 };
        sceneRoot->ApplyBlend(kFullWeight98b120, axis);
        NiUpdateData data{};
        sceneRoot->UpdateFromParent(data);
    }
}
