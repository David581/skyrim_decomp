// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESRace: EXE_RTTI
// Actor::SetRotationZ, Actor::currentProcess, Actor::race, ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState, ActorState::ActorState1, ActorState::ActorState1::sitSleepState, ActorState::ActorState1::flyState, ActorState::ActorState1::lifeState, ActorState::ActorState1::knockState, ActorState::ActorState1::meleeAttackState, ActorState::actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::angleZ, Actor::actorState, Actor::Function2f0da0, Actor::Function2f0e20, Actor::unk00, Actor::unk54, Actor::unkD0, Actor::unk100, ActorState::unk00, ActorState::ActorState1::unk00, TESRace::unk00, TESRace::flags108, StateDiffers, g_flt1b5be64, kTwoPi, kNegTwoPi, kNegPi: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess;

// Compares two bit-field state values via signed difference.
inline bool StateDiffers(std::uint32_t a_state, std::uint32_t a_other)
{
    return static_cast<std::int32_t>(a_state) - static_cast<std::int32_t>(a_other) != 0;
}

class TESRace
{
public:
    std::uint8_t  unk00[264];
    std::uint32_t flags108;
};
static_assert(offsetof(TESRace, flags108) == 0x108, "TESRace::flags108 offset");

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 14;
        std::uint32_t sitSleepState : 4;
        std::uint32_t flyState : 3;
        std::uint32_t lifeState : 4;
        std::uint32_t knockState : 3;
        std::uint32_t meleeAttackState : 4;
    };

    std::uint64_t unk00;
    ActorState1   actorState1;
};
static_assert(offsetof(ActorState, actorState1) == 0x8, "ActorState::actorState1 offset");

class Actor
{
public:
    // Applies a delta Z rotation on races using relative rotation clamping.
    void Function2f0da0(float a_delta);
    // Applies an absolute normalized Z rotation to the base reference.
    void Function2f0e20(float a_angle);

    // Sets the actor's Z rotation after checking life, sit/sleep, and knock states.
    void SetRotationZ(float a_angle);

    std::uint8_t  unk00[80];
    float         angleZ;
    std::uint8_t  unk54[108];
    ActorState    actorState;
    std::uint8_t  unkD0[40];
    ActorProcess* currentProcess;
    std::uint8_t  unk100[248];
    TESRace*      race;
};
static_assert(offsetof(Actor, angleZ) == 0x50, "Actor::angleZ offset");
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

extern float g_flt1b5be64;
