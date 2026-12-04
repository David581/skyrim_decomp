// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IPipelineStageInterface, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI
// IMovementInterface, IMovementState, Unk_01, Unk_02, Unk_03, Unk_04, DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::CanStopFollowing, refCount, movementState, unk048, unk128, pathState, PathFollowState, unk000, needsSlowDown, unk138, pendingCount, stopSpeedThreshold: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
public:
    virtual void  Unk_01() = 0;              // 01
    virtual void  Unk_02() = 0;              // 02
    virtual void  Unk_03() = 0;              // 03
    virtual void  Unk_04() = 0;              // 04
    virtual float DoGetMovementSpeed() = 0;  // 05
};

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();  // 00
};

class IMovementPlannerAgent : public IPipelineStageInterface {};
class IMovementPathManagerAgent : public IPipelineStageInterface {};
class IMovementQueryPathFollowing : public IMovementInterface {};
class IMovementSetPathFollowing : public IMovementInterface {};
class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 00
};
class IMovementHandlerAgent : public IPipelineStageInterface {};

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    volatile std::uint32_t refCount;       // 08
    IMovementState*        movementState;  // 10
};

struct PathFollowState
{
    std::uint64_t unk000[30];     // 000
    bool          needsSlowDown;  // 0F0
};

class MovementAgentPathFollowerStandard :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryPathFollowing,  // 28
    public IMovementSetPathFollowing,    // 30
    public IMovementPlayIdleResult,      // 38
    public IMovementHandlerAgent         // 40
{
public:
    bool CanStopFollowing();

    std::uint64_t    unk048[28];    // 048
    void*            unk128;        // 128
    PathFollowState* pathState;     // 130
    std::uint64_t    unk138[5];     // 138
    std::uint32_t    pendingCount;  // 160
};
static_assert(offsetof(MovementAgentPathFollowerStandard, pathState) == 0x130, "pathState offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, pendingCount) == 0x160, "pendingCount offset");

extern const float stopSpeedThreshold;
