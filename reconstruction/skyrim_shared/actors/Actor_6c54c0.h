// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActorValueOwner: EXE_RTTI
// Actor::SendActorValueUpdate, Actor::currentProcess, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::actorValueOwner, Actor::unk00, Actor::unkC0, ActorProcess::Function700140, ActorProcess::Function7001c0, ActorValueUpdateCallback, g_avUpdateCallbacks, g_float20a96b0, g_float20a96c8, g_float20a96e0, g_float20a96f8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

using ActorValueUpdateCallback = void (*)(Actor* a_actor, std::int32_t a_av, float a_prevValue, float a_delta, Actor* a_arg4);

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::int32_t a_value);
};

class ActorProcess
{
public:
    // Returns the current regeneration delay timer for the given actor value.
    float Function700140(std::int32_t a_av);
    // Updates the regeneration delay timer for the given actor value.
    void Function7001c0(std::int32_t a_av, float a_delay);
};

class Actor
{
public:
    // Applies regeneration delay updates for negative deltas and invokes the registered actor-value callback.
    void SendActorValueUpdate(std::int32_t a_av, float a_prevValue, float a_delta, Actor* a_arg4);

    std::uint8_t    unk00[184];
    ActorValueOwner actorValueOwner;
    std::uint8_t    unkC0[56];
    ActorProcess*   currentProcess;
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "Actor::actorValueOwner offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern ActorValueUpdateCallback g_avUpdateCallbacks[];
extern float                    g_float20a96b0;
extern float                    g_float20a96c8;
extern float                    g_float20a96e0;
extern float                    g_float20a96f8;
