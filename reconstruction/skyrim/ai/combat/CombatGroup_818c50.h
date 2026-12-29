// Source exposure: mixed (the pinned image listing; and, through skyrim/ai/Actor.h: community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: written from the pinned image listing; the layout is that of the merged CombatManager.h and CombatGroup_81dac0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatGroup::members, CombatGroup::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged CombatManager.h leaves out the lock and the merged CombatGroup_81dac0.h leaves out the two arrays
// CombatTarget, CombatTarget::targetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged CombatManager.h, which cannot be included because it defines CombatGroup without the lock
// CombatMember, CombatMember::memberHandle, CombatMember::groupStrengthUpdateTimer, CombatMember::threatValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged CombatManager.h, which cannot be included because it defines CombatGroup without the lock
// CombatGroup::Function818c50, CombatGroup::Function8192f0, CombatGroup::FindTarget, CombatGroup::FindMember, CombatTarget::unk04, CombatGroup::unk38, a_actor, a_handle, found, i, target, member, guard: GUESS(low)
// Actor, Actor::Function687400, ActorHandle, BSTArray, BSTArrayHeapAllocator, BSReadWriteLock, BSReadLockGuard: from skyrim/ai/Actor.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim/ai/Actor.h"

// An actor on one side of a fight.
class CombatMember
{
public:
    ActorHandle memberHandle;              // 00
    float       groupStrengthUpdateTimer;  // 04
    float       threatValue;               // 08
};
static_assert(sizeof(CombatMember) == 0xC, "CombatMember size");

// An enemy of a group.
class CombatTarget
{
public:
    ActorHandle   targetHandle;  // 00
    std::uint32_t unk04[41];     // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// The allies fighting on one side.
class CombatGroup
{
public:
    bool Function818c50(Actor* a_actor);  // compared: 0x818c50
    bool Function8192f0(Actor* a_actor);  // compared: 0x8192f0

    // The entry of the target with this handle, or null.
    CombatTarget* FindTarget(const ActorHandle& a_handle)
    {
        CombatTarget* found = nullptr;
        for (std::uint32_t i = 0; i < targets.QSize(); ++i) {
            CombatTarget& target = targets[i];
            if (target.targetHandle == a_handle) {
                found = &target;
                break;
            }
        }
        return found;
    }

    // The entry of the member with this handle, or null.
    CombatMember* FindMember(const ActorHandle& a_handle)
    {
        CombatMember* found = nullptr;
        for (std::uint32_t i = 0; i < members.QSize(); ++i) {
            CombatMember& member = members[i];
            if (member.memberHandle == a_handle) {
                found = &member;
                break;
            }
        }
        return found;
    }

    std::uint32_t                                 groupID;     // 000
    std::uint32_t                                 groupIndex;  // 004
    BSTArray<CombatTarget, BSTArrayHeapAllocator> targets;     // 008
    BSTArray<CombatMember, BSTArrayHeapAllocator> members;     // 020
    std::uint32_t                                 unk38[74];   // 038
    BSReadWriteLock                               lock;        // 160
};
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup::members offset");
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup::lock offset");
static_assert(sizeof(CombatGroup) == 0x168, "CombatGroup size");
