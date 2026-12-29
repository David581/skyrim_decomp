// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; the sources of the included headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x64fe10 GarbageCollection::GarbageCollection
// CI hash: 0x64fe10 ??0GarbageCollection@@QEAA@XZ
// Adapted bodies: none
#include "GarbageCollection_64fe10.h"

// Starts with nothing to delete and with room in every array.
GarbageCollection::GarbageCollection() :
    lock(),
    animations(animations.kKeptRoom),
    baseObjects(baseObjects.kKeptRoom),
    objectHandles(kKeptHandles),
    actorNodes(actorNodes.kKeptRoom),
    bipedAnims(bipedAnims.kKeptRoom),
    tempEffects(tempEffects.kKeptRoom),
    queuedFiles(queuedFiles.kKeptRoom),
    cloneReservers(cloneReservers.kKeptRoom),
    navMeshes(navMeshes.kKeptRoom),
    deleting(false)
{
}
