// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; the image's run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentActorAvoider, MovementAgent, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryActorAvoidance, IMovementInterface: EXE_RTTI; class names and base offsets as the type information gives them, BSIntrusiveRefCounted under MovementAgent left out
// MovementAgentActorAvoider::MovementAgentActorAvoider: GUESS(low)
// ArrayAllocator121d9a0, ArrayCount121d9a0, Array121d9a0, Reference121d9a0, InterfaceRegistry121da40, Free, data, capacity, size, registry: GUESS(low)
// IPipelineStageInterface: from skyrim/ai/movement/IPipelineStageInterface.h, labelled there
// unk04, unk08, unk0C, unk30, unk40, unk48, unk60, unk64, unk68: GUESS(low); offsets from the image, purposes unknown
// movementState: CRASHLOGGER_PDB(59818@2026.10.24); members that the function does not use
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/movement/IPipelineStageInterface.h"

// Declared in MovementAgentActorAvoider_121da40.h, whose unit calls it.
class InterfaceRegistry121da40;

class MovementAgent
{
public:
    MovementAgent();           // callee at 0x1220020
    virtual ~MovementAgent();  // callee at 0x12200c0

    std::uint64_t unk08;          // 08
    void*         movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

// The bases at 18 and 20 have no destructor code of their own.
class IMovementPlannerAgent : public IPipelineStageInterface
{
};

class IMovementPathManagerAgent : public IPipelineStageInterface
{
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // callee at 0x1215fa0
};

class IMovementQueryActorAvoidance : public IMovementInterface
{
public:
    ~IMovementQueryActorAvoidance() override {}
};

// The parts of an engine array, whose constructors and destructors are functions of their own.
class ArrayAllocator121d9a0
{
public:
    ArrayAllocator121d9a0();   // callee at 0xce0cb0
    ~ArrayAllocator121d9a0();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayAllocator121d9a0) == 0x10, "ArrayAllocator121d9a0 size");

class ArrayCount121d9a0
{
public:
    ArrayCount121d9a0();   // callee at 0xce0970
    ~ArrayCount121d9a0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount121d9a0) == 0x8, "ArrayCount121d9a0 size");

class Array121d9a0 : public ArrayAllocator121d9a0, public ArrayCount121d9a0
{
public:
    Array121d9a0() {}
    ~Array121d9a0()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(Array121d9a0) == 0x18, "Array121d9a0 size");

// A counted reference that starts empty.
struct Reference121d9a0 : public BSTSmartPointer<CountedObject>
{
    Reference121d9a0() { ptr = nullptr; }
};

class MovementAgentActorAvoider :
    public MovementAgent,                // 00
    public IMovementPlannerAgent,        // 18
    public IMovementPathManagerAgent,    // 20
    public IMovementQueryActorAvoidance  // 28
{
public:
    MovementAgentActorAvoider();            // compared: 0x121d9a0
    ~MovementAgentActorAvoider() override;  // compared: 0x121da40 in MovementAgentActorAvoider_121da40.cpp

    std::uint32_t             unk30;     // 30
    InterfaceRegistry121da40* registry;  // 38
    Reference121d9a0          unk40;     // 40
    Array121d9a0              unk48;     // 48
    std::int32_t              unk60;     // 60
    std::int32_t              unk64;     // 64
    std::int32_t              unk68;     // 68
};
static_assert(offsetof(MovementAgentActorAvoider, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(MovementAgentActorAvoider) == 0x70, "the size its deleting destructor passes to the delete");
