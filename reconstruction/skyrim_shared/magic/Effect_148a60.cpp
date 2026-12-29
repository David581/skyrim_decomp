// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the included merged header, labelled there).
// Code origin: original reconstruction; listing and CrashLogger PDB types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x148a60 Effect::GetCost
// CI hash: 0x148a60 ?GetCost@Effect@@QEBAMPEAVActor@@@Z
// Adapted bodies: none
#include "Effect_148a60.h"

// The cost of the effect for a caster, scaled by the caster's level when the effect belongs to a skill, and never negative.
float Effect::GetCost(Actor* a_caster) const
{
    float result = cost;
    if (a_caster) {
        const ActorValue skill = baseEffect->data.associatedSkill;
        if (skill >= kFirstSkill && skill <= kLastSkill) {
            ActorValueOwner* owner = &a_caster->actorValueOwner;
            const int level = static_cast<int>(owner->GetClampedActorValue(skill));
            result = ActorValueOwner::Function421dc0(owner, result, level);
        }
    }
    return (0.0f < result) ? result : 0.0f;
}
