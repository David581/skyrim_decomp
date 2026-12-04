// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Actor, ActorState, Pathing: EXE_RTTI
// ActorState::Func2_14060EA80, Pathing::BuildFollowPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6b5780, ActorState::Function6b5780, ActorState::Unk_01, ActorPrefix6b5780, FollowPath6b5780, gPathing6b5780: GUESS(low)
#pragma once

#include <cstdint>

class Actor;

// A path result: copied with an out-of-line assignment and released with an out-of-line destructor.
class FollowPath6b5780
{
public:
    ~FollowPath6b5780();
    FollowPath6b5780& operator=(const FollowPath6b5780& a_other);

    std::uint8_t unk00[0x30];
};

class Pathing
{
public:
    FollowPath6b5780 BuildFollowPath(Actor& a_actor);
};

extern Pathing* gPathing6b5780;

class ActorState
{
public:
    virtual ~ActorState();
    virtual void Unk_01();
    // Builds the owner's follow path and stores it into a_path (slot 2).
    virtual void Function6b5780(FollowPath6b5780* a_path);

    std::uint8_t unk08[0x10];
};

// The part of the actor in front of its ActorState base.
class ActorPrefix6b5780
{
public:
    virtual ~ActorPrefix6b5780();

    std::uint8_t unk08[0xB8];
};
static_assert(sizeof(ActorPrefix6b5780) == 0xC0, "the actor state base sits at 0xC0");

class Actor : public ActorPrefix6b5780, public ActorState
{
public:
    void Function6b5780(FollowPath6b5780* a_path) override;  // compared: 0x6b5780
};
