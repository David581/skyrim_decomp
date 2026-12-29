// Source exposure: mixed (the pinned image listing; names of the included shared header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_789b20, CanGreet, a_actor, kUnk3, kUnk4: GUESS(low)
// Actor, AIProcess, ActorHandle, ActorRefPtr, g_player3230778 and their members: from Actor.h and the header it includes, labelled there
#pragma once

#include <cstdint>

#include "Actor.h"

// guess: the questions about an actor that the process lists ask; the neighbours at 0x789a20 and 0x789c50 belong to them.
namespace FreeFunction_789b20
{
    // The priority of the detection question and the argument of 0x674970, whose meanings are unknown.
    constexpr std::int32_t  kUnk3 = 3;
    constexpr std::uint32_t kUnk4 = 4;

    // guess: whether the actor behind the handle could speak to the player now: it is alive, awake, out of combat, aware of
    // the player, not a teammate and not talking yet.
    bool CanGreet(ActorHandle& a_actor);  // compared: 0x789b20
}
