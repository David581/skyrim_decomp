// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11cf1a0 MovementAgentPathFollowerStandard::CheckPath11cf1a0
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cf1a0.h"

bool MovementAgentPathFollowerStandard::CheckPath11cf1a0(float a_distance, void* a_result)
{
    BSReadLockGuard guard(pathLock);
    return QueryPath11d23e0(a_distance, a_result);
}
