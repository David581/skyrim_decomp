// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d7a90 ModelReferenceEffect::Function5d7a90
// Adapted bodies: none
#include "ModelReferenceEffect_5d7a90.h"

// Resets the hit effect art input, then, when the target still resolves and has what Slot70 gives,
// the target actor is known and the input names a physics world, runs RunCollisionCommandE over the
// attached art.
void ModelReferenceEffect::Function5d7a90()
{
    const ObjectRefHandle handle = target;
    const RefPtr17ed00    targetRef(handle);
    hitEffectArtData.Function1f6240();
    hitEffectArtData.Clear();
    if (targetRef && targetRef->Slot70() && GetTargetActor() && hitEffectArtData.physicsWorld) {
        RunCollisionCommandE(hitEffectArtData.attachedArt, false, true, false);
    }
}
