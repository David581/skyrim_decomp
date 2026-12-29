// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; through the included header, the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the handles and the smart pointer come from the included header; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x821a60 CombatGroup_821a60::RemoveLostTargets
// CI hash: 0x821a60 ?RemoveLostTargets@CombatGroup_821a60@@QEAAXXZ
// Adapted bodies: none here; the members of the smart pointer and the handle lookup are in the included header, which names their sources
#include "CombatGroup_821a60.h"

// Removes the targets that the group has lost. Before the last one goes, the member next to it says so and scripts are told.
void CombatGroup_821a60::RemoveLostTargets()
{
    std::uint32_t count = targetCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        const CombatTarget_821a60& entry = targets[i];
        if (Function821560(entry)) {
            if (count == 1) {
                const ActorPointer_821a60 target(entry.targetHandle);
                Position_821a60           targetPosition;
                Actor*                    member = target ? Function81bac0(target->GetPosition(targetPosition), nullptr, kAnyDistance) : nullptr;
                if (!member) {
                    Position_821a60 playerPosition;
                    member = Function81bac0(g_player3230778->GetPosition(playerPosition), nullptr, kAnyDistance);
                }
                if (member) {
                    const float time = entry.unk8C;
                    if (time != kNoTime) {
                        g_manager32543f0->Function817110(member, target.get(), 5, Manager817110::kTargetLost, true, nullptr);
                    } else {
                        g_manager32543f0->Function817110(member, target.get(), 5, Manager817110::kTargetGone, true, nullptr);
                    }
                    // NOTE: the original does not test the target again here, although it may be null when the member was found near the player.
                    const RefrPointer_821a60 targetPointer(target->GetHandle());
                    const RefrPointer_821a60 memberPointer(member->GetHandle());
                    const ACTOR_COMBAT_STATE state = member->GetCombatState();
                    ScriptEventSourceHolder::GetSingleton()->Function5651c0(memberPointer, targetPointer, state);
                }
            }
            Function821480(i);
            --i;
            --count;
        }
    }
}
