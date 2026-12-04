// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSQueuedResourceCollectionBase: EXE_RTTI
// BSQueuedResourceCollectionBase::Unk_09, BSTask, refCount, pendingCount, needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_01 through Unk_0D, Unk_0E, Unk_0F, IncRef, SetState, collectionState, kFinished, QueuedResourceSink, Slot00 through Slot10, Submit, gQueuedResourceSink, pad10, pad51: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSTask
{
public:
    virtual ~BSTask();

    void IncRef()
    {
        _InterlockedIncrement(&refCount);  // the reference count is shared between threads
    }

    void SetState(std::int32_t a_state)
    {
        collectionState = a_state;
        _mm_sfence();  // publish the new state to other threads
    }

    volatile long         refCount;  // 08
    volatile std::int32_t collectionState;     // 0C
};

class BSQueuedResourceCollectionBase;

class QueuedResourceSink
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Submit(BSQueuedResourceCollectionBase* a_collection);  // 11
};

extern QueuedResourceSink* gQueuedResourceSink;

class BSQueuedResourceCollectionBase : public BSTask
{
public:
    static constexpr std::int32_t kFinished = 5;

    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();  // compared: 0xfc8490
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();

    std::uint8_t  pad10[0x40];     // 10
    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
};
static_assert(offsetof(BSQueuedResourceCollectionBase, pendingCount) == 0x50, "BSQueuedResourceCollectionBase::pendingCount offset");
