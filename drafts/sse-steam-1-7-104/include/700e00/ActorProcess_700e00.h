// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, ActorState: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESObjectREFR, IAnimationGraphManagerHolder, IMovementState, NiPoint3, BSFixedString, FixedStrings, SetGraphVariableNiPoint3, ActorState1, actorState1, actorState2, flyState, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::PushFlightVector700e00, ActorState::ComputeFlightVector11d5f80, FixedStrings::Instance1544f0, FlightMode700e00, kGrounded, kPerched, flightVector498, text, vector, worldSpace, name, value, gap00, gap08, gap18, gap40, lowBits, highBits, gap000: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* text;
};

// The engine's table of shared names, created on first use.
class FixedStrings
{
public:
    static FixedStrings* Instance1544f0();

    std::uint8_t gap000[0x498];
    // 0x498
    BSFixedString flightVector498;
};

class NiPoint3
{
public:
    float x{ 0.0F };
    float y{ 0.0F };
    float z{ 0.0F };
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();

    bool SetGraphVariableNiPoint3(const BSFixedString& name, NiPoint3& value) const;
};

// Only the stretch up to the graph holder base is modelled; the rest of the reference is a gap.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t gap08[0x30];
};

class Actor;

// How an actor is flying; only the two values this unit tests are named.
enum class FlightMode700e00 : std::uint32_t
{
    kGrounded = 0,
    kPerched = 5
};

struct ActorState1
{
    std::uint32_t lowBits : 18;
    // bits 18 to 20
    FlightMode700e00 flyState : 3;
    std::uint32_t highBits : 11;
};

class IMovementState
{
public:
    virtual ~IMovementState();
};

class ActorState : public IMovementState
{
public:
    // Fills the given vector with the actor's current flight motion.
    void ComputeFlightVector11d5f80(NiPoint3& vector, bool worldSpace);

    ActorState1 actorState1;
    std::uint32_t actorState2;
};

class ActorRefStandIn700e00 : public TESObjectREFR, public IAnimationGraphManagerHolder
{
public:
    // the rest of the reference, the magic target and the actor value owner, not modelled here
    std::uint8_t gap40[0x80];
};

class Actor : public ActorRefStandIn700e00, public ActorState
{
};
static_assert(0x38 == sizeof(TESObjectREFR), "graph holder base follows at 0x38");

class ActorProcess
{
public:
    // Sends the actor's flight vector to its animation graph while it flies.
    void PushFlightVector700e00(Actor* actor);

    std::uint64_t gap00;
    std::uint64_t gap08;
    // 0x10
    void* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high data at 0x10");
