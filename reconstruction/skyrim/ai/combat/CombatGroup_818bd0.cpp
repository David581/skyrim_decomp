// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body from the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: body adapted from the Fallout 4 decompilation, with member offsets and callees read from the Skyrim listing; declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x818bd0 CombatGroup::RemoveTarget
// CI hash: 0x818bd0 ?RemoveTarget@CombatGroup@@QEAAXPEAVActor@@@Z
// Adapted bodies: CombatGroup::RemoveTarget, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_5_o2.cpp:419 (CC0-1.0)
#include "CombatGroup_818bd0.h"

// Takes the actor off the list of targets.
void CombatGroup::RemoveTarget(Actor* a_actor)
{
    ActorHandle handle;
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = g_invalidHandle219e55c;
    } else {
        ActorHandle created;
        CreateRefHandle17e4b0(&created, a_actor);
        handle = created;
    }

    const std::uint32_t count = targets.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (targets[i].targetHandle == handle.handle) {
            RemoveTarget821480(i);
            return;
        }
    }
}
