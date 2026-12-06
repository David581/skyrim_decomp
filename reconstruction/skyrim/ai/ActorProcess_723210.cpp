// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x723210 ActorProcess::SkillSteps723210
// Adapted bodies: none
#include "ActorProcess_723210.h"

#include <cmath>

std::int32_t ActorProcess::SkillSteps723210(Actor* actor)
{
    if (!middleHigh || !middleHigh->rightHand) {
        return 0;
    }
    TESObjectWEAP* weapon = middleHigh->rightHand->object;
    float skill = kDefaultSkill;
    if (weapon && (weapon->weaponFlags & TESObjectWEAP::kSkillFlag) && actor) {
        ActorValueOwner& owner = *actor;
        skill = owner.GetActorValue(weapon->Function28baf0());
    }
    const std::int32_t steps = static_cast<std::int32_t>(std::ceil(skill * kStepScale));
    if (steps > 1) {
        return steps - 1;
    }
    return steps;
}
