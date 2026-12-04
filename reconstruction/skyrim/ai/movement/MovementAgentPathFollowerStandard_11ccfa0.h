// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IPipelineStageInterface, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI
// IMovementInterface, IMovementState, IMovementControllerRegisterInterface, Unk_02, Unk_03, BSFixedString, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::RegisterInterfaces, RegisterInterface, UnregisterInterface, refCount, movementState, unk048, registerInterface, queryPathFollowingName, setPathFollowingName: GUESS(low)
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

class BSFixedString
{
public:
    const char* _data;  // 00
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();                                                      // 00
    virtual void RegisterInterface(const BSFixedString& a_key, IMovementInterface* a_handler) = 0;    // 01
    virtual void Unk_02() = 0;                                                                           // 02
    virtual void Unk_03() = 0;                                                                           // 03
    virtual void UnregisterInterface(const BSFixedString& a_key) = 0;                                   // 04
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
    void RegisterInterfaces(IMovementControllerRegisterInterface* a_controller);

    std::uint64_t                         unk048[24];         // 048
    IMovementControllerRegisterInterface* registerInterface;  // 108
};
static_assert(offsetof(MovementAgentPathFollowerStandard, registerInterface) == 0x108, "registerInterface offset");

extern const BSFixedString queryPathFollowingName;
extern const BSFixedString setPathFollowingName;
