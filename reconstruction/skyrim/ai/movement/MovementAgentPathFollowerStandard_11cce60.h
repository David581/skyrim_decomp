// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IPipelineStageInterface, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI
// IMovementInterface, IMovementState, BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::GetPipelineStage, refCount, movementState, pathManagerStageName, plannerStageName, handlerStageName: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    friend bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs) { return a_lhs._data == a_rhs._data; }

    const char* _data;  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
{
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
    // Returns the agent's pipeline stage registered under a_name, or null.
    static IPipelineStageInterface* GetPipelineStage(MovementAgentPathFollowerStandard* a_agent, const BSFixedString& a_name);
};

extern const BSFixedString pathManagerStageName;
extern const BSFixedString plannerStageName;
extern const BSFixedString handlerStageName;
