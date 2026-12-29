// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from the fallback of Function1230f20 in this project.
// SPDX-License-Identifier: CC0-1.0
// ArbiterOwner1230e70, AgentState1230e70, MovementArbiter1230e70: GUESS(low) STANDIN; secondary base follows the actor
// ResetShape1218ca0, shape, agents, Slot01, AgentState1230e70::Reset, MovementArbiter1230e70::Reset, slot, actor, transform: GUESS(low)
#pragma once

#include "FreeFunction_1230f20.h"

struct ArbiterOwner1230e70
{
    virtual ~ArbiterOwner1230e70();
    std::uint64_t unk08;
    const void* actor;
};

struct AgentState1230e70
{
    virtual ~AgentState1230e70();
    virtual void Slot01();
    virtual void Reset();  // 02

    std::uint8_t unk08[0x70];
    Transform1230f20 transform;
    std::uint8_t unkAC[0x10];
    std::uint8_t shape[0x8C];
    AgentArray1230f20 agents;
};

struct MovementArbiter1230e70 : ArbiterOwner1230e70, AgentState1230e70
{
    void Reset() override;
};
static_assert(offsetof(MovementArbiter1230e70, agents) == 0x160, "agent array offset");

void ResetShape1218ca0(void* shape);  // callee at 0x1218ca0
