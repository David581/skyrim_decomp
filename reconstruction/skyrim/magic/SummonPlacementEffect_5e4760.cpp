// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e4760 SummonPlacementEffect::~SummonPlacementEffect
// CI hash: 0x5e4760 ??1SummonPlacementEffect@@UEAA@XZ
// Adapted bodies: none
#include "SummonPlacementEffect_5e4760.h"

// Takes the summoning art out of the scene and gives up the task that would still make a copy of it.
SummonPlacementEffect::~SummonPlacementEffect()
{
    Function553eb0();

    if (artObject3D) {
        NiNode* parent = artObject3D->parent;
        if (parent) {
            if (!IsTaskPoolRequired()) {
                parent->DetachChild2(artObject3D);
            } else {
                g_taskQueue3242650->QueueNodeDetach(artObject3D);
            }
        }
        artObject3D = nullptr;
    }

    if (cloneTask) {
        g_ioManager331f570->CancelTask(cloneTask.get(), 0);
    }
    // NOTE: original lets go of the task here, although the end of the member would do the same.
    cloneTask.reset();
}
