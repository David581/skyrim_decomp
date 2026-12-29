// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb5b320 hkpWorld_b5b0b0::finishMtStep
// CI hash: 0xb5b320 ?finishMtStep@hkpWorld_b5b0b0@@QEAA?AW4hkpStepResult@@PEAVhkJobQueue@@PEAVhkJobThreadPool@@@Z
// Adapted bodies: none.
#include "hkpWorld_b5b0b0_b5b320.h"

// Ends a step that several threads worked on.
hkpStepResult hkpWorld_b5b0b0::finishMtStep(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool)
{
    hkpStepResult result = simulation->finishMtStep(a_jobQueue, a_threadPool);
    if (result != kStepResultSuccess) {
        return result;
    }
    if (kdTreeManager) {
        if (autoUpdateTree) {
            updateTree_b5c330(a_jobQueue, a_threadPool);
        } else {
            markTreeDirty_b5c310();
        }
    }
    if (useHybridBroadphase && g_hybridBroadPhaseStep_3265218) {
        g_hybridBroadPhaseStep_3265218(broadPhase, simulation->physicsDeltaTime);
    }
    return kStepResultSuccess;
}
