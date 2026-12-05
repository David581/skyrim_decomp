// Source exposure: mixed (community header slot positions; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, IMovementState, IMovementInterface: EXE_RTTI
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::Function11ccf00, movementState, StateSlot00 to StateSlot07, MovementParameterSource, SourceSlot00 to SourceSlot04, gap08, gap18, gapF4, desiredRotation, parameter160, source, current, offset, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;
    float y;
    float z;
};

struct IMovementState
{
    virtual void StateSlot00();
    virtual void StateSlot01();
    virtual void StateSlot02();
    virtual void StateSlot03();
    virtual void StateSlot04(NiPoint3& offset);
    virtual void StateSlot05();
    virtual void StateSlot06();
    virtual void StateSlot07(NiPoint3& current);
};

// The object handed in by the caller; its fifth slot reports one 32-bit value.
class MovementParameterSource
{
public:
    virtual void SourceSlot00();
    virtual void SourceSlot01();
    virtual void SourceSlot02();
    virtual void SourceSlot03();
    virtual void SourceSlot04(std::uint32_t& value);
};

class MovementAgentPathFollowerStandard
{
public:
    // Takes the state's heading plus its offset as the wanted rotation, then reads one value from source.
    void Function11ccf00(MovementParameterSource* source);

    std::uint8_t gap08[0x10];
    // 10
    IMovementState* movementState;
    std::uint8_t gap18[0xD0];
    // E8
    NiPoint3 desiredRotation;
    std::uint8_t gapF4[0x6C];
    // 160
    std::uint32_t parameter160;
};
static_assert(0xE8 == offsetof(MovementAgentPathFollowerStandard, desiredRotation), "wanted rotation");
static_assert(0x160 == offsetof(MovementAgentPathFollowerStandard, parameter160), "value from the source");
