// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, Actor, TESObjectREFR, TESForm, BSHandleRefObject, ActorProcess: EXE_RTTI
// ActorKnowledge::owner, ActorKnowledge::target, ActorKnowledge::detectionQueuedTimeStamp, AITimeStamp, Actor::currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandleManagerInterface, GetSmartPointer, BSPointerHandle, NiPointer, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge::QueueDetection, DetectionQueue, Enqueue, g_detectionQueue3250828, ActorProcess::NoteDetectionQueued, TargetHolder, actor, held, handleValue, useCount, stamp, queuedAt, knowledge, wanted, lookupHandle, resolved, Handle, Pointer, g_unqueuedTime17f4248, queuedBefore, unk*: GUESS(low)
// Adapted bodies: BSHandleRefObject::DecRefCount resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSHandleRefObject.h (DecRefCount: decrement, then DeleteThis when the masked count is zero), MIT, as in reconstruction/gamebryo/nianimation/DiveBombSpeedController_8ae830.h; that body was not opened.
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (resembles the null-checked release; not opened)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (resembles the null-checked release; not opened)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // the low ten bits count references; the bits above them carry handle state
        if (((_InterlockedExchangeAdd(&useCount, -1) - 1) & 0x3ff) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;
    std::uint32_t unk0C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0xC8];
};

class ActorProcess
{
public:
    void NoteDetectionQueued();
};

class Actor : public TESObjectREFR
{
public:
    // F8
    ActorProcess* currentProcess;
};

template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    T* held;
};

template <class T>
struct BSPointerHandle
{
    std::uint32_t handleValue;
};

class BSPointerHandleManager;

template <class T, class Manager>
class BSPointerHandleManagerInterface
{
public:
    using Handle = BSPointerHandle<T>;
    using Pointer = NiPointer<T>;

    // Resolves the handle; the result holds a reference while it lives.
    static bool GetSmartPointer(Handle& lookupHandle, Pointer& resolved);
};

// Holds the actor a handle names for as long as the holder lives.
struct TargetHolder
{
    explicit TargetHolder(BSPointerHandle<Actor>& wanted)
    {
        BSPointerHandleManagerInterface<Actor, BSPointerHandleManager>::GetSmartPointer(wanted, actor);
    }

    NiPointer<Actor> actor;
};

struct AITimeStamp
{
    float stamp;
};

class ActorKnowledge;

class DetectionQueue
{
public:
    void Enqueue(ActorKnowledge* knowledge);
};

extern DetectionQueue* g_detectionQueue3250828;

// The queued time of a record that is not waiting for a detection pass.
extern const float g_unqueuedTime17f4248;

class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    volatile long refCount;
    std::uint32_t unk0C;
};

class ActorKnowledge : public NiRefObject
{
public:
    // Queues the record for a detection pass once and wakes the target's process.
    void QueueDetection(AITimeStamp queuedAt);

    // 10
    BSPointerHandle<Actor> owner;
    // 14
    BSPointerHandle<Actor> target;
    // 18
    std::uint8_t unk18[0x2C];
    // 44
    AITimeStamp detectionQueuedTimeStamp;
};
static_assert(0x48 == sizeof(ActorKnowledge), "size of a knowledge record in the CrashLogger layout");
