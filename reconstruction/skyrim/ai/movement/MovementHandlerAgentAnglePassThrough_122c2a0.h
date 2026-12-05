// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentAnglePassThrough, MovementHandlerAgent, MovementAgent, BSIntrusiveRefCounted, IMovementHandlerAgent, IPipelineStageInterface: EXE_RTTI
// MovementAgent::movementState: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementState, IMovementInterface, Unk_01..Unk_04, NiPoint3, x, y, z, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementHandlerAgentAnglePassThrough::ProcessStage, IMovementHandlerAgent::ProcessStage, MovementStageData, MovementStageInput, MovementStageOutput, input, output, maxAngleChange, timeStep, angle, StepAngle120e1e0, current, limit, unk0C, unk00, unk5C, unk1C: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

class IMovementState : public IMovementInterface
{
public:
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    // 04: the actor's current turn angles (Unk_04 in the community header)
    virtual void Unk_04(NiPoint3& angle) = 0;
};

struct MovementStageInput
{
    // 00
    std::uint8_t unk00[0x50];
    // 50: the largest change allowed per step on each axis
    NiPoint3 maxAngleChange;
    // 5C
    std::uint8_t unk5C[0x10];
    // 6C
    float timeStep;
};

struct MovementStageOutput
{
    // 00
    std::uint8_t unk00[0x10];
    // 10
    NiPoint3 angle;
};

struct MovementStageData
{
    // 00
    MovementStageInput* input;
    // 08
    MovementStageOutput* output;
};

// Applies the per-step limit to one turn angle; its role is guessed from this call site only.
float StepAngle120e1e0(float current, float limit, float timeStep);

struct BSIntrusiveRefCounted
{
    // 00
    volatile std::uint32_t _refCount;
};

class IPipelineStageInterface
{
public:
    virtual ~IPipelineStageInterface();
};

class IMovementHandlerAgent : public IPipelineStageInterface
{
public:
    virtual void ProcessStage(MovementStageData& data) = 0;
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementAgent();

    // 0C
    std::uint32_t unk0C;
    // 10
    IMovementState* movementState;
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
};

class MovementHandlerAgentAnglePassThrough : public MovementHandlerAgent
{
public:
    // Passes the actor's own turn on to the output, limited per step.
    void ProcessStage(MovementStageData& data) override;
};
