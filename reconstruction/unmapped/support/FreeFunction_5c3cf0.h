// Source exposure: mixed (community declarations through Actor.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsTargetNotAttacking, ActiveEffect_5c3cf0::GetTargetActor, ActiveEffect_5c3cf0::unk00, MagicTarget_5c3cf0::GetOwnerActor, a_effect: GUESS(low); the callee has the name GetOwnerActor in merged units
// ActiveEffect_5c3cf0, MagicTarget_5c3cf0: GUESS(low) STANDIN; views of ActiveEffect and MagicTarget with what this unit uses
// ActiveEffect_5c3cf0::target: GUESS(low); ActiveEffect::target in the community headers
// Actor, ATTACK_STATE_ENUM, GetAttackState: declared in the included skyrim_shared/actors/Actor.h, labelled there
// Adapted bodies: none
#pragma once

#include "../../skyrim_shared/actors/Actor.h"

// The part of a magic target this unit calls.
class MagicTarget_5c3cf0
{
public:
    Actor* GetOwnerActor() const;  // callee at 0x5d26e0
};

// The part of an active effect this unit reads.
class ActiveEffect_5c3cf0
{
public:
    // The actor the effect works on, or null while it has no target.
    Actor* GetTargetActor() const { return target ? target->GetOwnerActor() : nullptr; }

    std::uint8_t        unk00[0x50];  // 00
    MagicTarget_5c3cf0* target;       // 50
};
static_assert(offsetof(ActiveEffect_5c3cf0, target) == 0x50, "ActiveEffect_5c3cf0::target offset");

bool IsTargetNotAttacking(const ActiveEffect_5c3cf0* a_effect);  // compared: 0x5c3cf0
