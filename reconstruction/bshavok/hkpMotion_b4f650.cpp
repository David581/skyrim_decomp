// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb4f650 hkpMotion_b4f650::GetMotionStateAndVelocitiesAndDeactivationType
// CI hash: 0xb4f650 ?GetMotionStateAndVelocitiesAndDeactivationType@hkpMotion_b4f650@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "hkpMotion_b4f650.h"

// Copies the motion state, both velocities and the deactivation counter to another motion.
void hkpMotion_b4f650::GetMotionStateAndVelocitiesAndDeactivationType(hkpMotion_b4f650* a_motionOut)
{
    a_motionOut->motionState = motionState;
    CopyVector(a_motionOut->linearVelocity, linearVelocity);
    CopyVector(a_motionOut->angularVelocity, angularVelocity);
    a_motionOut->deactivationIntegrateCounter = deactivationIntegrateCounter;
}
