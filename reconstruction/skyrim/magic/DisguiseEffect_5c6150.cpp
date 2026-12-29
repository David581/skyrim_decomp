// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6150 DisguiseEffect::DetectionChecker::DetectionChecker
// CI hash: 0x5c6150 ??0DetectionChecker@DisguiseEffect@@QEAA@PEAV1@@Z
// Adapted bodies: none
#include "DisguiseEffect_5c6150.h"

// Starts watching the actor the effect disguises, if there is one already.
DisguiseEffect::DetectionChecker::DetectionChecker(DisguiseEffect* a_effect) :
    DetectionCollector(8),
    effect(a_effect),
    actor(0)
{
    if (effect && effect->target) {
        actor = GetActorHandle(effect->target->GetOwnerActor());
    }
}
