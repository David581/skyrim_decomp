// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the constructor is adapted from the Fallout 4 decompilation; bases, members and offsets are checked against the pinned image
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_o2.cpp (CC0-1.0); the members follow the Skyrim layout.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_4_o2.cpp:256
// MovementAgentPathFollowerStandard, MovementAgent, IPipelineStageInterface, IMovementInterface, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, PathFollowerStatePlayIdle, PathFollowerStateFollowPathToParameter, CheckParameterReachedFunctor, CheckGoalReachedFunctor, CheckStoppedMovingFunctor: EXE_RTTI; partial views
// parameter, goal, previousPosition, direction, motion, MotionState, distance, elapsed, pathFlags, requests, activePath, plannedPath, transition, notification, source, destination, previousMotion, pathIndex, pending: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Reset: GUESS(low); the counterpart has a function of this name in another structure
// CheckFunctorBase, g_pointZero, playIdle, followPath, turnToAngle, keepLastDirection, parameterCheck, goalCheck, stoppedCheck, lock, unk08, unk150: GUESS(low)
// MovementAgent::refCount, MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// PathFollowerStatePlayIdle::spIdleData, PathFollowerStatePlayIdle::eState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathFollowerStateFollowPathToParameter::unk10, PathFollowerStateFollowPathToParameter::unk18: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../skyrim_shared/pathfinding/PathFollowerStateTurnToAngle_1246880.h"
#include "../../../unmapped/support/PathFollowerStateKeepLastDirection_1246af0.h"

extern const NiPoint3 g_pointZero;  // 0x331c458

class MovementAgent
{
public:
    MovementAgent();           // callee at 0x1220020
    virtual ~MovementAgent();  // 00

    std::uint32_t refCount;  // 08
    void* movementState;     // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementPlannerAgent : public IPipelineStageInterface
{
    ~IMovementPlannerAgent() override;  // 0x11d2850
};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
    ~IMovementPathManagerAgent() override;  // 0x11d2840
};

class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    ~IMovementQueryPathFollowing() override;  // 0x11cc5a0
};

class IMovementSetPathFollowing : public IMovementInterface
{
public:
    ~IMovementSetPathFollowing() override;  // 0x11d2860
};

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();  // 0x1234b30
};

struct IMovementHandlerAgent : public IPipelineStageInterface
{
    ~IMovementHandlerAgent() override;  // 0x11d2830
};

class PathFollowerStatePlayIdle : public IPathFollowerState
{
public:
    PathFollowerStatePlayIdle();            // callee at 0x1245730
    ~PathFollowerStatePlayIdle() override;  // 0x1245760

    void* spIdleData;      // 08
    std::uint32_t eState;  // 10
};
static_assert(sizeof(PathFollowerStatePlayIdle) == 0x18, "PathFollowerStatePlayIdle size");

class PathFollowerStateFollowPathToParameter : public IPathFollowerState
{
public:
    PathFollowerStateFollowPathToParameter();            // callee at 0x1245df0
    ~PathFollowerStateFollowPathToParameter() override;  // 0x1245e30

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    void* unk18;          // 18
};
static_assert(sizeof(PathFollowerStateFollowPathToParameter) == 0x20, "PathFollowerStateFollowPathToParameter size");

// The base of the three checks below; its name is not known.
struct CheckFunctorBase
{
    CheckFunctorBase();           // callee at 0x1245660
    virtual ~CheckFunctorBase();  // 00
};

struct CheckParameterReachedFunctor : public CheckFunctorBase
{
    CheckParameterReachedFunctor() :
        parameter(0)
    {}
    ~CheckParameterReachedFunctor() override;  // 0x11cc710

    std::uint32_t parameter;  // 08
};

struct CheckGoalReachedFunctor : public CheckFunctorBase
{
    CheckGoalReachedFunctor() :
        goal(0)
    {}
    ~CheckGoalReachedFunctor() override;  // 0x11cc8a0

    std::uint32_t goal;  // 08
};

struct CheckStoppedMovingFunctor : public CheckFunctorBase
{
    CheckStoppedMovingFunctor() {}
    ~CheckStoppedMovingFunctor() override;  // 0x11cc9b0
};

// How far the agent still has to go, and for how long that has not changed.
struct MotionState
{
    MotionState() { Reset(); }

    void Reset()
    {
        distance = FLT_MAX;
        elapsed = 0.0f;
    }

    float distance;  // 00
    float elapsed;   // 04
};

// The agent that walks an actor along its path.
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
    MovementAgentPathFollowerStandard();  // compared: 0x11cca00
    ~MovementAgentPathFollowerStandard() override;

    PathFollowerStatePlayIdle playIdle;                 // 48
    PathFollowerStateTurnToAngle turnToAngle;           // 60
    PathFollowerStateFollowPathToParameter followPath;  // 80
    PathFollowerStateKeepLastDirection keepLastDirection;  // A0
    CheckParameterReachedFunctor parameterCheck;        // C0
    CheckGoalReachedFunctor goalCheck;                  // D0
    CheckStoppedMovingFunctor stoppedCheck;             // E0
    NiPoint3 previousPosition;                          // E8
    NiPoint3 direction;                                 // F4
    MotionState motion;                                 // 100
    std::uint64_t pathFlags;                            // 108
    BSReadWriteLock lock;                                 // 110
    std::uint32_t requests;                             // 118
    void* activePath;                                   // 120
    void* plannedPath;                                  // 128
    void* transition;                                   // 130
    void* notification;                                 // 138
    void* source;                                       // 140
    void* destination;                                  // 148
    std::uint32_t unk150;                               // 150
    MotionState previousMotion;                         // 154
    std::int32_t pathIndex;                             // 15C
    std::uint32_t pending;                              // 160
};
static_assert(offsetof(MovementAgentPathFollowerStandard, playIdle) == 0x48, "MovementAgentPathFollowerStandard::playIdle offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, previousPosition) == 0xE8, "MovementAgentPathFollowerStandard::previousPosition offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, previousMotion) == 0x154, "MovementAgentPathFollowerStandard::previousMotion offset");
