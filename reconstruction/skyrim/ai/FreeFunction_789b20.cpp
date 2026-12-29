// Source exposure: mixed (the pinned image listing; names of the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x789b20 FreeFunction_789b20::CanGreet
// CI hash: 0x789b20 ?CanGreet@FreeFunction_789b20@@YA_NAEAV?$BSPointerHandle@VActor@@@@@Z
// Adapted bodies: none
#include "FreeFunction_789b20.h"

// Looks the actor up and asks everything that would keep it from speaking to the player.
bool FreeFunction_789b20::CanGreet(ActorHandle& a_actor)
{
    const ActorRefPtr actor(a_actor);
    if (actor && actor->currentProcess && !actor->IsDead(false) && !actor->IsInCombat() && !actor->Function687f30() &&
        actor->GetSitSleepState() != SIT_SLEEP_STATE::kIsSleeping && actor->GetDetectionCalculatedValue(g_player3230778, kUnk3) > 0 &&
        !actor->IsPlayerTeammate() && !actor->IsTalking() && !actor->currentProcess->IsGreetingPlayer() && !actor->Function674970(kUnk4) &&
        actor->CanSpeak()) {
        return true;
    } else {
        return false;
    }
}
