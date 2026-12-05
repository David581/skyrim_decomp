// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, MovementAgent, BSIntrusiveRefCounted, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryPathFollowing, IPipelineStageInterface, IMovementInterface: EXE_RTTI
// MovementAgentPathFollowerStandard::Function11d16a0, MovementAgentPathFollowerStandard::Function11d1bb0, MovementAgentPathFollowerStandard::controller, IMovementQueryPathFollowing::Query08, MovementInterfaceKey, g_movementInterfaceKey3350908, MovementOwner, MovementOwner::QueryInterface, PathInterface3350908, PathInterface3350908::Slot01, PathTarget, PathTarget::Flag12442c0, references, owner, key, Unk01, Unk02, Slot01 to Slot07, pad0C, gap30, gap110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Identifies one of the interfaces a movement owner hands out.
struct MovementInterfaceKey;
extern MovementInterfaceKey g_movementInterfaceKey3350908;

class PathTarget
{
public:
    bool Flag12442c0() const;
};

class PathInterface3350908
{
public:
    virtual ~PathInterface3350908();  // 00
    virtual PathTarget* Slot01();     // 01
};

class MovementOwner
{
public:
    virtual ~MovementOwner();  // 00
    virtual void Unk01();      // 01
    virtual void Unk02();      // 02
    // Returns the owner's implementation of the interface the key names, or null.
    virtual void* QueryInterface(MovementInterfaceKey* key);  // 03
};

struct BSIntrusiveRefCounted
{
    // 00
    volatile std::uint32_t references;
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();

    std::uint32_t pad0C;
    // 10
    void* owner;
};

struct IPipelineStageInterface
{
    virtual ~IPipelineStageInterface();
};

struct IMovementPlannerAgent : public IPipelineStageInterface
{
};

struct IMovementPathManagerAgent : public IPipelineStageInterface
{
};

struct IMovementInterface
{
    virtual ~IMovementInterface();
};

class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual bool Query08();  // 08
};

class MovementAgentPathFollowerStandard :
    public MovementAgent,
    public IMovementPlannerAgent,
    public IMovementPathManagerAgent,
    public IMovementQueryPathFollowing
{
public:
    // True when the path query agrees, the agent is not moving and the owner's target does not hold it.
    bool Function11d16a0();  // compared: 0x11d16a0

    float Function11d1bb0();

    std::uint8_t   gap30[0xD8];
    // 108
    MovementOwner* controller;
    std::uint8_t   gap110[0x8];
};
static_assert(offsetof(MovementAgentPathFollowerStandard, controller) == 0x108, "the owner pointer sits at 0x108");
