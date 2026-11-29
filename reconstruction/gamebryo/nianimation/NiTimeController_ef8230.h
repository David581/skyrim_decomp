// Source exposure: mixed (community declarations; pinned image observations).
// Code origin: original declarations adapted from the labelled community layout
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiTimeController, DeleteThis, _refCount, flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// heldController: STANDIN GUESS(low)
// Flag, kAnimType_AppTime, kAnimType_Mask, kCycleType_Clamp, kCycleType_Mask, kActive, kPlayBackwards, kComputeScaledTime, kForceUpdate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetComputeScaledTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SetAnimType, SetCycleType, SetActive, SetPlayBackwards, SetForceUpdate, SetBit: GUESS(low)
#pragma once
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    volatile long _refCount;  // volatile: shared reference ownership is updated atomically.
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class NiObjectNET;

template <class T>
class NiPointer
{
public:
    ~NiPointer();

    T* heldController;
};

class NiTimeController : public NiObject
{
public:
    enum Flag : std::uint16_t
    {
        kAnimType_AppTime = 0,
        kAnimType_Mask = 1 << 0,
        kCycleType_Clamp = 1 << 2,
        kCycleType_Mask = 3 << 1,
        kActive = 1 << 3,
        kPlayBackwards = 1 << 4,
        kComputeScaledTime = 1 << 6,
        kForceUpdate = 1 << 7
    };

    NiTimeController();
    ~NiTimeController() override;

    void SetAnimType(std::uint16_t a_type) { flags = (flags & ~kAnimType_Mask) | a_type; }
    void SetCycleType(std::uint16_t a_type) { flags = (flags & ~kCycleType_Mask) | a_type; }
    void SetActive(bool a_active) { SetBit(kActive, a_active); }
    void SetPlayBackwards(bool a_backwards) { SetBit(kPlayBackwards, a_backwards); }
    void SetComputeScaledTime(bool a_compute) { SetBit(kComputeScaledTime, a_compute); }
    void SetForceUpdate(bool a_force) { SetBit(kForceUpdate, a_force); }

    void SetBit(std::uint16_t a_bit, bool a_set)
    {
        if (a_set) {
            flags |= a_bit;
        } else {
            flags &= ~a_bit;
        }
    }

    std::uint16_t flags;
    float frequency;
    float phase;
    float loKeyTime;
    float hiKeyTime;
    float startTime;
    float lastTime;
    float weightedLastTime;
    float scaledTime;
    NiObjectNET* target;
    NiPointer<NiTimeController> next;
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");
