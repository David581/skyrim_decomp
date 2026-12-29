// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c6600 DispelEffect::Start
// CI hash: 0x5c6600 ?Start@DispelEffect@@UEAAXXZ
#include "DispelEffect_5c6600.h"

// Dispels the effects on the target that this effect is strong enough for. The visitor gets the caster only when the
// effect is one that is cast on oneself.
void DispelEffect::Start()
{
    Actor* actor = nullptr;
    if (effect->baseEffect && effect->baseEffect->delivery == Delivery::kSelf) {
        const ActorHandle handle(caster);
        const ActorRefPtr casterActor(handle);
        actor = casterActor.get();
    }
    DispelAppropriateEffectsVisitor visitor(this, actor);
    target->VisitEffects(visitor);
}
