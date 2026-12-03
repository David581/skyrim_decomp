// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11cc9d0 CheckStoppedMovingFunctor::IsEndReached
// Adapted bodies: none
#include "CheckStoppedMovingFunctor_11cc9d0.h"

bool CheckStoppedMovingFunctor::IsEndReached(PathState11cc9d0& a_state)
{
    return !(a_state.mover->GetSpeed() >= g_stoppedSpeedThreshold);
}
