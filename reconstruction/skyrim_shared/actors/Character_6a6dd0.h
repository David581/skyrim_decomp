// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor, Character: EXE_RTTI
// ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24); its parameter type follows the merged ActorState units
// ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, ActorState1::flyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a6dd0, FlightPhase6a6dd0, FlightPhase6a6dd0::kGrounded, FlightPhase6a6dd0::kPerched, kMoveBit80, kMoveBit100, kMoveBit200, kMoveBit400, unk*: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // 08
    std::uint8_t unk08[0x98];
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    // 08
    std::uint8_t unk08[0x10];
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

// Only the two values this unit tests are named; the others stay numeric.
enum class FlightPhase6a6dd0 : std::uint32_t
{
    kGrounded = 0,
    kPerched = 5
};

class ActorState
{
public:
    enum : std::uint16_t
    {
        kMoveBit80 = 0x80,
        kMoveBit100 = 0x100,
        kMoveBit200 = 0x200,
        kMoveBit400 = 0x400
    };

    struct ActorState1
    {
        std::uint32_t unk00 : 18;
        // bits 18 to 20
        FlightPhase6a6dd0 flyState : 3;
        std::uint32_t unk21 : 11;
    };

    virtual ~ActorState();

    bool DoGetMoveModeBits(std::uint16_t bits) const;

    // 08
    ActorState1 actorState1;
    // 0C
    std::uint32_t actorState2;
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};
static_assert(0xD0 == sizeof(Actor), "actor bases end after the movement state");

class Character : public Actor
{
public:
    std::uint32_t Function6a6dd0() const;
};
