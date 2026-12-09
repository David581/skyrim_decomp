// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorState, ActorState::Function11d6c10, ActorState::FillMovementData, ActorState::slot01, ActorState::slot02, ActorState::slot03, ActorState::slot04, ActorState::slot05, ActorState::slot06, ActorState::slot07: GUESS(low)
// MovementEntry, MovementEntry::target, MovementData, MovementData::entries, MovementData::flags, ScoreMovementData120f770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementEntry
{
    void* target;

};

struct MovementData
{
    MovementEntry entries[5];
    std::uint32_t flags;

};

// Consumes a filled movement record and a scalar; returns a float result.
float ScoreMovementData120f770(float scalar, MovementData* data);

class ActorState
{
public:
    virtual ~ActorState();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual bool FillMovementData(MovementData* data);

    // Asks the state for its movement record; returns zero when it has none.
    float Function11d6c10(float scalar);  // compared: 0x11d6c10
};
