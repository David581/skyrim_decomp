// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x9988d0 MapCameraStates__Exit::Update
// Adapted bodies: none
#include "MapCameraStates__Exit_9988d0.h"

void MapCameraStates__Exit::Update(void*)
{
    AllocContextGuard guard(0x46u);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->section110, 3, 0);
    g_mapMarkerTarget->Apply(g_mapMarkerHost->sectionA0, 1, 0);
}
