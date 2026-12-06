// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor, Character, Setting: EXE_RTTI
// Character::GetTurningSpeed: CRASHLOGGER_PDB(59818@2026.10.24)
// Movement, Movement::SPEED_DIRECTIONS, kLeft, kRight, kForward, kBack, kRotations, kWalk, kRun, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::MaxSpeeds, MaxSpeeds::speeds, MaxSpeeds::rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, ActorState1::flyState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::GetMaxSpeeds685cd0, FlightPhase685cd0, kGrounded, kPerched, Setting::floatValue, g_flightTurnSpeed20a0398, g_groundTurnSpeed20a03b0, Slot*, unk*: GUESS(low)
#pragma once

#include <cstdint>

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,
            kTotal
        };
    };

    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,
            kTotal
        };

        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t type = 0; type < kTotal; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        // 00
        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];
        // 28
        float rotateWhileMovingRun;
    };
    static_assert(0x2C == sizeof(MaxSpeeds), "five speed pairs and one rotation value");
}

class Setting
{
public:
    virtual ~Setting();

    // 08
    float floatValue;
    // 10
    const char* name;
};

// Two turn speed settings (radians per second): one while flying, one otherwise.
extern Setting g_flightTurnSpeed20a0398;
extern Setting g_groundTurnSpeed20a03b0;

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

enum class FlightPhase685cd0 : std::uint32_t
{
    kGrounded = 0,
    kPerched = 5
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 18;
        // bits 18 to 20
        FlightPhase685cd0 flyState : 3;
        std::uint32_t unk21 : 11;
    };

    virtual ~ActorState();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    // Fills the current maximum speeds; false when there are none.
    virtual bool GetMaxSpeeds685cd0(Movement::MaxSpeeds& speeds);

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
    float GetTurningSpeed();
};
