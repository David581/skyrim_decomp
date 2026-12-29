// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7bbf00 GuardActorPackageData_7bbf00::SetHandle0C
// CI hash: 0x7bbf00 ?SetHandle0C@GuardActorPackageData_7bbf00@@QEAAXAEBV?$BSPointerHandle@VActor@@@@@Z
// Adapted bodies: none
#include "GuardActorPackageData_7bbf00.h"

// A handle that names no live actor is kept without a further step.
void GuardActorPackageData_7bbf00::SetHandle0C(const ActorHandle& a_handle)
{
    handle0C = a_handle;
    const ActorPointer18ff80 actor(handle0C);
    if (actor) {
        actor->Function2e4920(true);
    }
}
