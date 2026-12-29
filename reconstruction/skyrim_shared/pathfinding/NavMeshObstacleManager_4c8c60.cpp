// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; community, sibling and symbol-file names through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4c8c60 NavMeshObstacleManager_4c8c60::NavMeshObstacleManager_4c8c60
// CI hash: 0x4c8c60 ??0NavMeshObstacleManager_4c8c60@@QEAA@XZ
// Adapted bodies: none.
#include "NavMeshObstacleManager_4c8c60.h"

// Starts without obstacles, opens the group its background work runs in and makes the two physics listeners.
NavMeshObstacleManager_4c8c60::NavMeshObstacleManager_4c8c60() :
    flag09(false),
    taskGroup(nullptr),
    unk208(0),
    unk240(0),
    unk244(0.5f)
{
    BSWin32TaskletManager_4c8c60::GetSingleton()->CreateTaskGroup(&taskGroup);
    BSWin32TaskletManager_4c8c60::GetSingleton()->OpenTaskGroup(&taskGroup);

    AutoMemContext context(kTaskMemContext_4c8c60);
    deactivationListener = new bhkObstacleDeactivationListener();
    removalListener = new bhkObstacleRemovalListener();
}
