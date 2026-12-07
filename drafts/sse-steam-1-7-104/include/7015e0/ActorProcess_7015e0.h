// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, ActorProcess::GetReanimator, BSPointerHandleManagerInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, TESForm, NiRefObject, BSHandleRefObject, NiPointer, DeleteThis, DecRefCount, ActorHandle, GetSmartPointer, HighProcessData, reanimateCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// handleBits, gap08, gap0C, gap000, gap00, held, source, target, nativeHandle: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 0x08: the low ten bits count references, the bits above carry handle state
    volatile long handleBits;
    std::uint32_t gap0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the count is shared between threads; the last owner frees the object
        if (((_InterlockedExchangeAdd(&handleBits, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class Actor : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* get() const { return held; }

    T* held{ nullptr };
};

struct ActorHandle
{
    std::uint32_t nativeHandle;
};

class BSPointerHandleManagerInterface
{
public:
    // Resolves a handle to a counted pointer; leaves it null when the handle is stale.
    static void GetSmartPointer(const ActorHandle& source, NiPointer<Actor>& target);
};

struct HighProcessData
{
    std::uint8_t gap000[0xE0];
    // 0xE0
    ActorHandle reanimateCaster;
};

class ActorProcess
{
public:
    // The actor that raised this one from the dead, if it still exists.
    Actor* GetReanimator();

    std::uint64_t gap00;
    std::uint64_t gap08;
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high data at 0x10");
