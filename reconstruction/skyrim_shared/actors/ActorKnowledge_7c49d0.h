// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, DetectionState, DetectionListener: EXE_RTTI
// ActorKnowledge::dtor_deleting, detectionState, listeners, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_refObjectCount331c620, unk0C, field10, field18, field40, arrayBody: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28, for NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h, for NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, resembled by NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513, resembled by NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Number of live reference-counted objects.
// volatile: updated with interlocked operations in this unit
extern volatile long g_refObjectCount331c620;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject()
    {
        // the live-object count is shared across threads
        _InterlockedDecrement(&g_refObjectCount331c620);
    }
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the count is shared between threads, so it drops atomically
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

class DetectionState : public NiRefObject
{
};

class DetectionListener : public NiRefObject
{
};

// The array's own destructor releases its elements; it is defined outside this unit.
template <class T>
class BSTArray
{
public:
    ~BSTArray();

    std::uint8_t arrayBody[0x18];
};

class ActorKnowledge : public NiRefObject
{
public:
    ActorKnowledge();

    std::uint64_t field10;
    std::uint64_t field18;
    // 20
    NiPointer<DetectionState> detectionState;
    // 28
    BSTArray<NiPointer<DetectionListener>> listeners;
    // 40
    std::uint64_t field40;
};
static_assert(0x48 == sizeof(ActorKnowledge), "actor knowledge size");
