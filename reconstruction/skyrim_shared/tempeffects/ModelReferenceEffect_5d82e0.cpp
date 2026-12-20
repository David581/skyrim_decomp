// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d82e0 ModelReferenceEffect::SetupAnimEventSinks
// Adapted bodies: none
#include "ModelReferenceEffect_5d82e0.h"

// Registers the effect, and the target while it still resolves, for the graph's animation events.
bool ModelReferenceEffect::SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph)
{
    if (a_animGraph.get()) {
        a_animGraph->animationGraphEventSource.AddEventSink(this);
        const ObjectRefHandle handle = target;
        const RefPtr17ed00    targetRef(handle);
        if (targetRef) {
            a_animGraph->animationGraphEventSource.AddEventSink(targetRef.get());
        }
        return true;
    }
    return false;
}
