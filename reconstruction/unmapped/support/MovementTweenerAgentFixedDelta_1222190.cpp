// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1222190 MovementTweenerAgentFixedDelta_1222190::Function1222190
// CI hash: 0x1222190 ?Function1222190@MovementTweenerAgentFixedDelta_1222190@@QEAAXXZ
// Adapted bodies: none
#include "MovementTweenerAgentFixedDelta_1222190.h"

// Puts the agent back to its start state: no elapsed time, an identity rotation, all six samples at the shared origin and no step.
void MovementTweenerAgentFixedDelta_1222190::Function1222190()
{
    elapsed = 0.0f;
    rotation.matrix[0][0] = 1.0f;
    rotation.matrix[0][1] = 0.0f;
    rotation.matrix[0][2] = 0.0f;
    rotation.matrix[1][0] = 0.0f;
    rotation.matrix[1][1] = 1.0f;
    rotation.matrix[1][2] = 0.0f;
    rotation.matrix[2][0] = 0.0f;
    rotation.matrix[2][1] = 0.0f;
    rotation.matrix[2][2] = 1.0f;
    SetToOrigin(startVelocity);
    SetToOrigin(startPosition);
    SetToOrigin(endPosition);
    SetToOrigin(currentPosition);
    SetToOrigin(endVelocity);
    SetToOrigin(currentVelocity);
    delta = 0.0f;
    duration = 0.0f;
    flags = 0;
}
