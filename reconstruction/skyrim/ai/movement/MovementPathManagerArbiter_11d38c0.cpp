// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d38c0 MovementPathManagerArbiter::RemoveAllAgents
// CI hash: 0x11d38c0 ?RemoveAllAgents@MovementPathManagerArbiter@@UEAAXXZ
// Adapted bodies: the guard and ClearArray_11d3c00, named in the headers
#include "MovementPathManagerArbiter_11d38c0.h"

// Forgets every agent; the array keeps its storage.
void MovementPathManagerArbiter::RemoveAllAgents()
{
    BSWriteLockGuard guard(lock);
    ClearArray_11d3c00(agents, false);
}
