// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x818f00 CombatGroup_818f00::Function818f00
// CI hash: 0x818f00 ?Function818f00@CombatGroup_818f00@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "CombatGroup_818f00.h"

// The handle of an actor: the null handle while nothing holds it.
inline ActorHandle GetMemberHandle(Actor* a_actor)
{
    std::uint32_t handle;
    if ((a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = g_nullHandle219e55c;
    } else {
        const ActorHandle created = Actor::CreateRefHandleId(a_actor);
        handle = created.handle;
    }
    return ActorHandle(handle);
}

// Puts a new member at the end of the list.
inline void AddMember(BSTArray<CombatMember, BSTArrayHeapAllocator>& a_members, const ActorHandle& a_handle)
{
    const std::uint32_t index =
        a_members.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_members), a_members.QAllocSize(), sizeof(CombatMember));
    new (&a_members[index]) CombatMember_818f00(a_handle);
}

// Makes an actor a member of the group and tells the manager; one that is a member already stays it. False for no actor,
// for a target of the group, and for an actor that may not attack every target.
bool CombatGroup_818f00::Function818f00(Actor* a_actor)
{
    if (!a_actor) {
        return false;
    }
    if (Function8192f0(a_actor)) {
        return true;
    }
    {
        BSReadLockGuard     guard(lock);
        const std::uint32_t count = targets.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            ActorHandle       handle = targets[i].targetHandle;
            const ActorRefPtr target(handle);
            if (target && !static_cast<Actor_818f00*>(a_actor)->CanAttackActor(target.get())) {
                return false;
            }
        }
    }
    if (Function818c50(a_actor)) {
        return false;
    }
    BSWriteLockGuard guard(lock);
    AddMember(members, GetMemberHandle(a_actor));
    g_combatManager3254a78->NotifyCombatGroupAddedMember(this, a_actor);
    if (g_showGroups20b9790 && a_actor->Get3D2()) {
        const GroupColor_818f00 color = g_groupColors20cf830[groupID % 10];
        const Vec223c20         tint = { color.red, color.green, color.blue };
        Function223c20(a_actor->Get3D2(), &tint);
    }
    Function821190(a_actor);
    return true;
}
