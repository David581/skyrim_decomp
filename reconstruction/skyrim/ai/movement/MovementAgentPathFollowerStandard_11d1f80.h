// Source exposure: mixed (image RTTI; the in-repo movement prefix layout for the base order; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult: EXE_RTTI
// MovementAgent::refCount, MovementAgent::state, IMovementPlayIdleResult::IncRef: GUESS(low)
#pragma once

#include <cstdint>

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    // volatile: changed with _InterlockedIncrement in this unit's IncRef
    volatile std::uint32_t refCount;  // 08
    void*                  state;     // 10
};

class IMovementPlannerAgent
{
public:
    virtual ~IMovementPlannerAgent();  // 00
};

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
};

class IMovementSetPathFollowing
{
public:
    virtual ~IMovementSetPathFollowing();  // 00
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
    virtual void IncRef() = 0;           // 01
};

// The idle-result interface sits at 0x38, so its override reaches the shared count at this - 0x30.
class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult       // 38
{
public:
    void IncRef() override;  // compared: 0x11d1f80
};
