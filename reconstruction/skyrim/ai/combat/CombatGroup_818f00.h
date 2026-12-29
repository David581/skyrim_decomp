// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup_818f00: GUESS(low) STANDIN; the merged CombatGroup with the functions its header lacks
// CombatMember_818f00, CombatMember_818f00::CombatMember_818f00: GUESS(low) STANDIN; the merged CombatMember with the constructor it lacks
// Actor_818f00: GUESS(low) STANDIN; the merged Actor with the function its header lacks
// Actor_818f00::CanAttackActor, CombatManager, CombatManager::NotifyCombatGroupAddedMember: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroup_818f00::Function818f00, CombatGroup_818f00::Function821190, AddMember: GUESS(low)
// g_combatManager3254a78, g_showGroups20b9790, g_groupColors20cf830, GroupColor_818f00, GetMemberHandle, Function223c20, Vec223c20: GUESS(low)
// a_actor, a_target, a_handle, a_members, a_self, a_vec, unk00, unk04, unk08, unk0C, memberHandle, groupStrengthUpdateTimer, threatValue: GUESS(low)
#pragma once

#include "skyrim/ai/combat/CombatGroup_818c50.h"
#include "skyrim/ai/combat/CombatManager_852b90.h"
#include "unmapped/support/FreeFunction_223c20.h"

#include <new>

// An actor that can be asked whether it may attack another.
class Actor_818f00 : public Actor
{
public:
    bool CanAttackActor(Actor* a_target);  // callee at 0x68c060
};

// A new member, whose timer and threat are not known yet.
class CombatMember_818f00 : public CombatMember
{
public:
    explicit CombatMember_818f00(const ActorHandle& a_handle)
    {
        memberHandle = a_handle;
        groupStrengthUpdateTimer = -1.0f;
        threatValue = -1.0f;
    }
};
static_assert(sizeof(CombatMember_818f00) == 0xC, "CombatMember_818f00 size");

// guess: the colour that a group is shown in while testing.
struct GroupColor_818f00
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(GroupColor_818f00) == 0x10, "GroupColor_818f00 size");

class CombatGroup_818f00 : public CombatGroup
{
public:
    bool Function818f00(Actor* a_actor);  // compared: 0x818f00
    void Function821190(Actor* a_actor);  // callee at 0x821190
};

extern CombatManager*          g_combatManager3254a78;   // data at 0x3254a78
extern bool                    g_showGroups20b9790;      // data at 0x20b9790
extern const GroupColor_818f00 g_groupColors20cf830[10];  // data at 0x20cf830
