// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5b0b0 hkpWorld_b5b0b0::stepDeltaTime
// CI hash: 0xb5b0b0 ?stepDeltaTime@hkpWorld_b5b0b0@@QEAA?AW4hkpStepResult@@M@Z
// Adapted bodies: none.
#include "hkpWorld_b5b0b0.h"

// Advances the world by a_deltaTime in the calling thread.
hkpStepResult hkpWorld_b5b0b0::stepDeltaTime(float a_deltaTime)
{
    markForWrite_b58b50();
    checkDeterminism_b7c220();
    hkpStepResult result = simulation->stepDeltaTime(a_deltaTime);
    if (kdTreeManager) {
        if (autoUpdateTree) {
            updateTree_b5c330(nullptr, nullptr);
        } else {
            markTreeDirty_b5c310();
        }
    }
    if (useHybridBroadphase && g_hybridBroadPhaseStep_3265218) {
        g_hybridBroadPhaseStep_3265218(broadPhase, a_deltaTime);
    }
    unmarkForWrite_b58b80();
    return result;
}
