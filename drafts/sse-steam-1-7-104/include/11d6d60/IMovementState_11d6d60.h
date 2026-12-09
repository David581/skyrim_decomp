// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementState, IMovementInterface: EXE_RTTI
// IMovementState, IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::Function11d6d60, MovementSample, ScaleSample120e7a0, GetSample, Slot01 to Slot07, unk00, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// Scratch record that the state fills in; its fields are not decoded here.
struct MovementSample
{
    MovementSample() : unk28(0)
    {
        for (std::uint32_t i = 0; i < 5; ++i) {
            unk00[i] = 0;
        }
    }

    std::uint64_t unk00[0x5];
    std::uint32_t unk28;
};

class IMovementState : public IMovementInterface
{
public:
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual bool GetSample(MovementSample& a_out) = 0;  // 08

    float Function11d6d60(float a_factor);
};

float ScaleSample120e7a0(float a_factor, MovementSample& a_sample);
