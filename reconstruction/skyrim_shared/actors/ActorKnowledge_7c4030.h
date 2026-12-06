// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference-count helpers resemble community code as stated in the unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, DetectionState: EXE_RTTI
// owner, target, factionFightReaction, shouldAttackTargetTimeStamp, detectionState, listeners, flags, detectionQueuedTimeStamp, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorKnowledge::SetDetectionState, ActorKnowledge::NotifyListeners, NiRefObject::Destroy, AddReference, DropReference, references, Assign, pointee, ListenerArray7c4030, items, capacity, unk0C, count, unk14, shouldAttackAt, queuedAt: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();    // 00
    virtual void Destroy();    // 01

    void AddReference()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&references));  // interlocked reference counter
    }

    void DropReference()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&references)) == 0) {  // interlocked reference counter
            Destroy();
        }
    }

    // volatile: changed with _InterlockedIncrement and _InterlockedDecrement in AddReference and DropReference above
    volatile std::uint32_t references;  // 08
};

class DetectionState : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    void Assign(T* replacement)
    {
        T* const previous = pointee;
        if (previous != replacement) {
            if (replacement) {
                replacement->AddReference();
            }
            pointee = replacement;
            if (previous) {
                previous->DropReference();
            }
        }
    }

    T* pointee;
};

struct ListenerArray7c4030
{
    void**        items;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t count;
    std::uint32_t unk14;
};

class ActorKnowledge : public NiRefObject
{
public:
    void SetDetectionState(DetectionState* state);  // compared: 0x7c4030
    void NotifyListeners();

    // 10
    std::uint32_t owner;
    std::uint32_t target;
    // 18
    std::uint32_t factionFightReaction;
    float         shouldAttackAt;
    // 20
    NiPointer<DetectionState> detectionState;
    // 28
    ListenerArray7c4030 listeners;
    // 40
    std::uint32_t flags;
    float         queuedAt;
};
static_assert(0x48 == sizeof(ActorKnowledge), "knowledge record spans 0x48 bytes");
