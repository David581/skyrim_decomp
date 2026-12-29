// Source exposure: mixed (2013 map symbol names; community declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor lock is that of the merged skyrim/ai/combat/CombatActorRef.h, used as in its unit CombatBehaviorTree_874360
// Adapted bodies: none
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorContextShout, CombatBehaviorContextShout::CalcShoutChance: SYMBOLS(tesv-2013-map)
// CombatBehaviorContextMagic: from the included header, labelled there; that the shout context derives from it is a guess, from the chance function it calls on itself
// FLY_STATE, kNone, kPerching: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFlyState, kFlyStateShift, kFlyStateMask, a_actor: GUESS(low); the field is flyState of ActorState in CommonLibSSE-NG, the included header declares only its flag word
#pragma once

#include "skyrim/ai/combat/CombatBehaviorContextMagic_8b4c00.h"
#include "skyrim/ai/combat/CombatBehaviorController_86ec30.h"

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

// The flight state in the first flag word of an actor.
inline FLY_STATE GetFlyState(const Actor* a_actor)
{
    constexpr std::uint32_t kFlyStateShift = 18;
    constexpr std::uint32_t kFlyStateMask = 7;
    return static_cast<FLY_STATE>((a_actor->actorState1 >> kFlyStateShift) & kFlyStateMask);
}

// What the shout behaviour keeps while it runs.
class CombatBehaviorContextShout : public CombatBehaviorContextMagic
{
public:
    float CalcShoutChance();  // compared: 0x8d0fa0
};
