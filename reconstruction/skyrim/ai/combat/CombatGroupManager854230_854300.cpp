// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling names and symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x854300 CombatGroupManager854230::Function854300
// Adapted bodies: none
#include "CombatGroupManager854230_854300.h"

// Takes the attacker out of the player's group, splits the player and the followers off when others are in it too,
// and returns a new group with the attacker.
CombatGroup* CombatGroupManager854230::Function854300(Actor* a_attacker)
{
    CombatGroup* group = g_player3230778->GetCombatGroup();
    group->Function819190(a_attacker);
    if (group->members.QSize() > 1) {
        CombatGroup* const previous = group;
        previous->Function819190(g_player3230778);
        group = CreateGroup();
        group->Function818f00(g_player3230778);
        g_player3230778->SetCombatGroup(group);
        group->Function818e80(previous);
        for (std::uint32_t i = 0; i < previous->members.QSize(); ++i) {
            const ActorHandle handle = previous->members[i].memberHandle;
            const ActorRefPtr member(handle);
            if (member->IsPlayerTeammate() && group->Function818f00(member.get())) {
                previous->Function819190(member.get());
                member->SetCombatGroup(group);
                --i;
            }
        }
    }
    group->Function818870(a_attacker);

    CombatGroup* const result = CreateGroup();
    result->Function818f00(a_attacker);
    return result;
}
