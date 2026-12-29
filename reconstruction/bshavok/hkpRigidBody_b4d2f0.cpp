// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkpWorld_b54b70.h, the sources named there).
// Code origin: follows the last part of hkpWorld::Functionb54b70 in the merged unit bshavok/hkpWorld_b54b70.cpp; the two cases around it from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4d2f0 hkpRigidBody_b4d2f0::SetDeactivationEnabled
// CI hash: 0xb4d2f0 ?SetDeactivationEnabled@hkpRigidBody_b4d2f0@@QEAAX_N@Z
// Adapted bodies: the inline helpers of the header, from hkpWorld::Functionb54b70 (bshavok/hkpWorld_b54b70.cpp)
#include "hkpRigidBody_b4d2f0.h"

// When enabled, the body starts in the cycle of its world; without a world the flags and the step counter count as zero.
// When disabled, the counter gets a value of its own and both frame counters are cleared.
void hkpRigidBody_b4d2f0::SetDeactivationEnabled(bool a_enabled)
{
    if (a_enabled) {
        if (world) {
            const hkpSolverInfo& solver = world->solverInfo;
            StartDeactivation(solver.deactivationNumInactiveFramesSelectFlag[0], solver.deactivationNumInactiveFramesSelectFlag[1],
                solver.deactivationIntegrateCounter);
        } else {
            StartDeactivation(0, 0, 0);
        }
    } else {
        motion.deactivationIntegrateCounter = kNoCounter;
        motion.deactivationNumInactiveFrames[0] = 0;
        motion.deactivationNumInactiveFrames[1] = 0;
    }
}
