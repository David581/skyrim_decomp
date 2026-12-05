// Source exposure: mixed (the pinned image listing; a Fallout 4 symbol layout for member names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IMovementSetPathFollowing, IMovementPlayIdleResult, IMovementHandlerAgent, PathFollowerStateKeepLastDirection: EXE_RTTI
// keepLastDirectionState, lastMovementEuler, eState, pCurrentState, IPathFollowerState: SYMBOLS(fo4-pdb)
// MovementAgentPathFollowerStandard::EnterKeepLastDirection11d0590, MovementAgent::refCount, MovementAgent::state, unk48, unkC0, stopData, unkF4, unk11C, PathFollowerStateKeepLastDirection::Function1246b70, x, y, z, value, storedData, Direction1246b70: GUESS(low)
#pragma once

#include <cstdint>

struct Direction1246b70
{
    float x;
    float y;
    float z;
};

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

class PathFollowerStateKeepLastDirection : public IPathFollowerState
{
public:
    void Function1246b70(void* context, const Direction1246b70& direction, float parameter, void* data);

    float x;           // 08
    float y;           // 0C
    float z;           // 10
    float value;       // 14
    void* storedData;  // 18
};
static_assert(0x20 == sizeof(PathFollowerStateKeepLastDirection), "keep-last-direction state spans 0x20 bytes");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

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
};

class IMovementHandlerAgent
{
public:
    virtual ~IMovementHandlerAgent();  // 00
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
    void EnterKeepLastDirection11d0590(void* context);  // compared: 0x11d0590

    // 48
    std::uint64_t unk48[0xb];
    // A0
    PathFollowerStateKeepLastDirection keepLastDirectionState;
    // C0
    std::uint64_t unkC0[0x4];
    // E0
    std::uint64_t stopData;
    // E8
    Direction1246b70 lastMovementEuler;
    // F4
    std::uint32_t unkF4[0x9];
    // 118
    std::uint32_t eState;
    // 11C
    std::uint32_t unk11C[0xb];
    // 148
    IPathFollowerState* pCurrentState;
};
static_assert(0x150 == sizeof(MovementAgentPathFollowerStandard), "members modelled up to the current-state pointer");
