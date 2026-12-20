// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x407a10 Function407a10
// Adapted bodies: none
#include "FreeFunction_407a10.h"

// The object the physics world of the reference's cell points at, or none.
WorldMember407a10* Function407a10(const ObjectRefHandle& a_handle)
{
    WorldMember407a10* result = nullptr;
    const RefPtr17ebe0 refr(a_handle);
    if (refr && refr->parentCell) {
        if (bhkWorld* const world = refr->parentCell->GetbhkWorld()) {
            result = static_cast<WorldMember407a10*>(world->unkC5C0);
        }
    }
    return result;
}
