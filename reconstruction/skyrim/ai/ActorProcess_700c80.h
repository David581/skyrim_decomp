// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// Adapted bodies: none.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28, src/RE/N/NiRefObject.cpp:22, include/RE/N/NiSmartPointer.h:78 and include/RE/B/BSTSmartPointer.h:203 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27
// Resembles momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// ActorProcess, Actor, TESObjectREFR, TESActorBase, BGSAttackData, BGSAttackDataMap, NiRefObject: EXE_RTTI
// BGSAttackDataMap::GetAttackData: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, BSFixedString, attackData, attackDataMap, BSTSmartPointer, NiPointer, _ptr, DeleteThis, IncRefCount, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::LookUpAttackData700c80, baseForm, gap00, gap000, gap0C, actor, eventName, chosen, found, rhs, old, incoming, count: GUESS(low)
// high: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    // slot 1
    virtual void DeleteThis();

    void IncRefCount()
    {
        // the reference count is an interlocked counter
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // the reference count is an interlocked counter
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only by the interlocked increment and decrement in IncRefCount and DecRefCount above
    volatile std::uint32_t _refCount;
    std::uint32_t gap0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(const NiPointer& rhs)
    {
        T* const old = _ptr;
        T* const incoming = rhs._ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

class BGSAttackData : public NiRefObject
{
};

class BGSAttackDataMap
{
public:
    // Finds the attack data registered for the event; writes it to the result on success.
    bool GetAttackData(const BSFixedString& eventName, NiPointer<BGSAttackData>& found);
};

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return _ptr; }

    T* _ptr;
};

class TESActorBase
{
public:
    std::uint8_t gap000[0x130];
    // 0x130
    BSTSmartPointer<BGSAttackDataMap> attackDataMap;
};

class TESObjectREFR
{
public:
    std::uint8_t gap00[0x40];
    // 0x40
    TESActorBase* baseForm;
};

class Actor : public TESObjectREFR
{
};

class HighProcessData
{
public:
    std::uint8_t gap000[0x258];
    // 0x258
    NiPointer<BGSAttackData> attackData;
};

class ActorProcess
{
public:
    // Looks up the actor's attack data for the event into the high process data and hands the
    // current attack data back; false without high process data or when nothing was found.
    bool LookUpAttackData700c80(Actor* actor, const BSFixedString& eventName, NiPointer<BGSAttackData>& chosen);

    std::uint8_t gap00[0x10];
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high process data at 0x10");
