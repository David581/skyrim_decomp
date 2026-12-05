// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11ce6f0 MovementAgentPathFollowerStandard::ReadPathState11ce6f0
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ce6f0.h"

bool MovementAgentPathFollowerStandard::ReadPathState11ce6f0(void* a_query)
{
    BSReadLockGuard guard(pathLock);
    return QueryPath11d2170(pathData->query, &g_pathQueryDefaults331c458, a_query);
}
