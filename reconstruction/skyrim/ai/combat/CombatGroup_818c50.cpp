// Source exposure: mixed (the pinned image listing; and, through skyrim/ai/Actor.h: community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: written from the pinned image listing; the layout is that of the merged CombatManager.h and CombatGroup_81dac0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x818c50 CombatGroup::Function818c50
// CI hash: 0x818c50 ?Function818c50@CombatGroup@@QEAA_NPEAVActor@@@Z
// 0x8192f0 CombatGroup::Function8192f0
// CI hash: 0x8192f0 ?Function8192f0@CombatGroup@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "CombatGroup_818c50.h"

// Whether the actor is one of the group's targets.
bool CombatGroup::Function818c50(Actor* a_actor)
{
    BSReadLockGuard guard(lock);
    return FindTarget(a_actor->Function687400()) != nullptr;
}

// Whether the actor is one of the group's members.
bool CombatGroup::Function8192f0(Actor* a_actor)
{
    BSReadLockGuard guard(lock);
    return FindMember(a_actor->Function687400()) != nullptr;
}
