// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the actor lookup types come from skyrim/ai/movement/MovementTweenerAgentAnimationDriven_7aab80.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentNodeFollower, ITweenerNodeFollowerSetup: EXE_RTTI
// MovementTweenerAgentNodeFollower::Slot06_7ab530, unk28, formID, actorHandle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/movement/MovementTweenerAgentAnimationDriven_7aab80.h"

class ITweenerNodeFollowerSetup
{
public:
    virtual ~ITweenerNodeFollowerSetup();  // 00
};

// The members after the actor handle are not used here.
class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    ~MovementTweenerAgentNodeFollower() override;

    void Slot06_7ab530();  // compared: 0x7ab530, slot 6 of the class's table

    void*         unk28;        // 28
    std::uint32_t formID;       // 30
    ActorHandle   actorHandle;  // 34
};
static_assert(offsetof(MovementTweenerAgentNodeFollower, formID) == 0x30, "MovementTweenerAgentNodeFollower::formID offset");
static_assert(offsetof(MovementTweenerAgentNodeFollower, actorHandle) == 0x34, "MovementTweenerAgentNodeFollower::actorHandle offset");
