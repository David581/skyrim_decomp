// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x2ffba0 TESObjectREFR::Function2ffba0
// CI hash: 0x2ffba0 ?Function2ffba0@TESObjectREFR@@QEAAMXZ
#include "TESObjectREFR_2ffba0.h"

// Gives the health of a reference: an actor's own value, else what its extra data or its base object says, else -1.
float TESObjectREFR::Function2ffba0()
{
    Actor* const actor = formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
    if (actor) {
        if (actor->actorState1.lifeState == ACTOR_LIFE_STATE::kEssentialDown) {
            return g_fullHealth1b5bf14;
        }
        return actor->valueOwner.GetActorValue(ActorValue::kHealth);
    }
    const TESHealthForm* const healthForm = dynamic_cast<const TESHealthForm*>(objectReference);
    if (healthForm) {
        const ExtraHealth* const extra = static_cast<const ExtraHealth*>(extraList.GetByType(ExtraDataType::kHealth));
        if (extra) {
            return extra->health;
        }
        return static_cast<float>(healthForm->GetFormHealth());
    }
    return g_noHealth17e2820;
}
