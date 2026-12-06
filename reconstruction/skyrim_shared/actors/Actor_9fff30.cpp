// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// Recipe: reconstruction/recipes/o2-fpfast.json (the float absolute value is a single mask with no double round trip)
// 0x9fff30 Actor::PapyrusDamageActorValue
// Adapted bodies: none
#include "Actor_9fff30.h"

void Actor::PapyrusDamageActorValue(ScriptVM9fff30* vm, std::uint32_t stackId, Actor* actor, const FixedName9fff30& valueName, float amount)
{
    const std::int32_t av = Function443320(valueName.text);
    if (av == 0xA4) {
        ReportActorValueErrora0e650(valueName.text, g_missingValueText9fff30, vm, stackId);
    } else {
        const std::uint32_t flags = g_actorValueTable9fff30->entries[av]->flags;
        if (!IsFlagSet9fff30(flags, 14)) {
            float delta = fabsf(amount);
            if (!IsFlagSet9fff30(flags, 9)) {
                delta = -delta;
            }
            if (av == 0x18 && actor->IsChildActor()) {
                actor->HandleHealthDamage(nullptr, delta);
            } else {
                actor->RestoreActorValue(2, av, delta);
            }
        } else {
            ReportActorValueErrora0e650(valueName.text, g_lockedValueText9fff30, vm, stackId);
        }
    }
}
