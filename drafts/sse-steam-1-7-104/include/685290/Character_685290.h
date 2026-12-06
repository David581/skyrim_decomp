// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor, Character: EXE_RTTI
// Character::Function685290, ActorState::GetSpanRadius685290, ActorRow685290, ActorRow685290::members, ActorRow685290::capacity, ActorRow685290::count, unk*, pad*, Slot*: GUESS(low)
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

class ActorState
{
public:
    virtual ~ActorState();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    // Read for every actor of a row; the row adds twice this value per actor.
    virtual float GetSpanRadius685290();

    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
};
static_assert(0xD0 == sizeof(Actor), "actor bases end after the movement state");

class Character : public Actor
{
public:
    float Function685290(const struct ActorRow685290* row, float gap);
};

// A row of actors placed side by side; only the actor list is read here.
struct ActorRow685290
{
    // 00
    std::uint64_t unk00;
    // 08
    Actor** members;
    // 10
    std::uint32_t capacity;
    // 14
    std::uint32_t pad14;
    // 18
    std::uint32_t count;
};
