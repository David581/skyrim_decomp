// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, IPipelineStageInterface, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent: EXE_RTTI
// IMovementInterface, IMovementState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::FindNextPointWithData, refCount, movementState, unk048, path, PathPoint, unk00, data, unk38, PathPointArray, points, capacity, pad0C, size, FollowedPath, unk000: GUESS(low)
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

struct PathPoint
{
    std::uint64_t unk00[6];  // 00
    void*         data;      // 30
    std::uint64_t unk38[2];  // 38
};
static_assert(sizeof(PathPoint) == 0x48, "PathPoint size");

struct PathPointArray
{
    PathPoint*    points;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
};

struct FollowedPath
{
    std::uint64_t  unk000[18];  // 000
    PathPointArray points;      // 090
};
static_assert(offsetof(FollowedPath, points) == 0x90, "points offset");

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
    // Returns the index of the first point after a_index that carries data, or UINT32_MAX.
    std::uint32_t FindNextPointWithData(std::uint32_t a_index);

    std::uint64_t unk048[28];  // 048
    FollowedPath* path;        // 128
};
static_assert(offsetof(MovementAgentPathFollowerStandard, path) == 0x128, "path offset");
