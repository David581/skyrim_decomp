// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xff4af0 BSSceneGraph::Functionff4af0
// Adapted bodies: none
#include "BSSceneGraph_ff4af0.h"

void BSSceneGraph::Functionff4af0()
{
    NiCamera* const sceneCamera = camera;
    if (sceneCamera->parent != FirstChild()) {
        static_cast<NiNode*>(FirstChild())->AttachChild(sceneCamera, true);
        NiUpdateData data;
        camera->Update(data);
    }
}
