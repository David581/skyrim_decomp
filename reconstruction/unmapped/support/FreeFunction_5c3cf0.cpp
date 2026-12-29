// Source exposure: mixed (community declarations through Actor.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c3cf0 IsTargetNotAttacking
// CI hash: 0x5c3cf0 ?IsTargetNotAttacking@@YA_NPEBVActiveEffect_5c3cf0@@@Z
// Adapted bodies: none
#include "FreeFunction_5c3cf0.h"

// Tells whether the actor the effect works on is in no phase of a melee attack; the effect must have an actor as its target.
bool IsTargetNotAttacking(const ActiveEffect_5c3cf0* a_effect)
{
    return a_effect->GetTargetActor()->GetAttackState() == ATTACK_STATE_ENUM::kNone;
}
