// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling names through merged units; the sources of the included headers and of the merged units named below).
// Code origin: original reconstruction from the pinned image listing; the walks over the graphs and channels follow the merged units of this class; names are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager, boundChannels, bumpedChannels, graphs, subManagers, BSAnimationGraphManager::updateLock, dependentManagerLock, activeGraph, generateDepth, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the merged BSAnimationGraphManager_bc0480.h lacks activeGraph, so the class is declared again
// BSAnimationUpdateData, deltaTime, unkFunctionPtr, refr, optionalEyePosition, updateFunctor, BSAnimationUpdateData::flags, IPostAnimationChannelUpdateFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSAnimationGraphChannel, PollChannelUpdateImpl, channelName, BShkbAnimationGraph, BSTEventSource, BSTEventSource::sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying, BSTMessageQueue, BSTMessageQueue::Push, TryPush, Pop, TryPop, queueBuffer, numEntries, pushIdx, popIdx, BSTransformDeltaEvent, BSAnimationGraphEvent, TESObjectREFR, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSIRagdollDriver: EXE_RTTI
// BShkbAnimationGraph::sub_140AEFD90: CRASHLOGGER_PDB(59818@2026.10.24)
// spGraph: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the local of that name in Generate, src/f4global/f4g_1416081f0.cpp
// UpdateChannels: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSAnimationGraphManager_bc0480.h
// BSAnimationGraphManager::Update, Functionbc1a80, Functionbc0a40, Functionbcf480: GUESS(low); the names of the merged BSAnimationGraphManager_bc0480.h
// BSAnimationGraphManagerQueue, BSAnimationGraphManagerQueue::Submit, semaphore, active, BSAnimationGraphQueuedEvent, tag, payload, ChannelNameMatch, BSAnimationChannelArray, Find, Functionbcedb0, Functionbcf360, Slot01, g_graphQueue3267470: GUESS(low)
// unkNN, BSAnimationGraphManagerQueue::lock, a_obj, a_manager, a_channels, a_events, a_flag, a_name, a_start, a_match, a_semaphore, a_count, a_previous, a_arg1: GUESS(low)
// Partial views of its own: the merged BSAnimationGraphManager_bc0480.h ends before activeGraph, declares the graph without its bases, and
// brings bscore/BSTArray_675110.h, which has no scrap array to hold the events.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "declarations/BSTEventSink.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_count, long* a_previous);

class BSAnimationGraphManager;
class NiPoint3;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;

// An event a graph raised, kept until the graphs are unlocked.
struct BSAnimationGraphQueuedEvent
{
    BSFixedString tag;      // 00
    BSFixedString payload;  // 08
};

// Called after the channels of a step are polled.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Slot01();                          // 01
};

// What one animation step is run with.
struct BSAnimationUpdateData
{
    float                               deltaTime;            // 00
    std::uint32_t                       unk04;                // 04
    void*                               unkFunctionPtr;       // 08
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

// A channel between the game and the behavior graphs.
class BSAnimationGraphChannel : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphChannel();               // 00
    virtual void PollChannelUpdateImpl(bool a_arg1);  // 01

    std::uint32_t unk0C;        // 0C
    BSFixedString channelName;  // 10
};

// How the channel search compares names; it holds nothing.
struct ChannelNameMatch
{
};

// An array of channels that can be searched by name.
class BSAnimationChannelArray : public BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>
{
public:
    // The place of the first channel with this name, or -1. noexcept: the exception data of 0xbc0680 has no range for this call.
    std::int32_t Find(const BSFixedString& a_name, std::uint32_t a_start, const ChannelNameMatch& a_match) const noexcept;  // callee at 0xbc21e0
};

// The part of a graph that drives its ragdoll.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

// The sinks of one kind of event.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// Partial view of a behavior graph.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 00
    public BSIntrusiveRefCounted,                  // 08
    public BSTEventSource<BSTransformDeltaEvent>,  // 10
    public BSTEventSource<BSAnimationGraphEvent>   // 68
{
public:
    void sub_140AEFD90(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels);             // callee at 0xbcf570
    void Functionbcedb0(const BSAnimationUpdateData& a_data, BSScrapArray<BSAnimationGraphQueuedEvent>* a_events);  // callee at 0xbcedb0
    void Functionbcf360(BSScrapArray<BSAnimationGraphQueuedEvent>& a_events);                       // callee at 0xbcf360
    void Functionbcf480(const bool& a_flag);                                                        // callee at 0xbcf480
};

// A queue that several threads share.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();                // 00
    virtual bool Push(const T& a_obj) = 0;     // 01
    virtual bool TryPush(const T& a_obj) = 0;  // 02
    virtual bool Pop(T& a_obj) = 0;            // 03
    virtual bool TryPop(T& a_obj) = 0;         // 04
};

// The queue of managers whose graphs are to be generated, with what wakes its consumer.
class BSAnimationGraphManagerQueue : public BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager>>
{
public:
    // Adds the manager, waiting for room, and wakes a consumer.
    void Submit(const BSTSmartPointer<BSAnimationGraphManager>& a_manager)
    {
        while (!TryPush(a_manager)) {
            Sleep(0);
        }
        ReleaseSemaphore(semaphore, 1, nullptr);
    }

    std::uint32_t lock;              // 008
    std::uint32_t unk0C;             // 00C
    void*         queueBuffer[128];  // 010
    std::uint32_t numEntries;        // 410
    std::uint32_t pushIdx;           // 414
    std::uint32_t popIdx;            // 418
    std::uint32_t unk41C;            // 41C
    std::uint64_t unk420;            // 420
    void*         semaphore;         // 428
    bool          active;            // 430
};
static_assert(offsetof(BSAnimationGraphManagerQueue, semaphore) == 0x428, "BSAnimationGraphManagerQueue::semaphore offset");

extern BSAnimationGraphManagerQueue* g_graphQueue3267470;  // data at 0x3267470

// Runs the behavior graphs of one holder.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    ~BSAnimationGraphManager() override;  // 00

    void Update(const BSAnimationUpdateData& a_data);  // compared: 0xbc0680
    void UpdateChannels();                             // compared: 0xbc1a00
    void Functionbc1a80();                             // compared: 0xbc1a80
    void Functionbc0a40(const bool& a_flag);           // compared: 0xbc0a40

    std::uint32_t                                          unk0C;                 // 0C
    BSAnimationChannelArray                                boundChannels;         // 10
    BSAnimationChannelArray                                bumpedChannels;        // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>, 1> graphs;                // 40
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>>     subManagers;           // 58
    std::uint64_t                                          unk70[6];              // 70
    BSSpinLock                                             updateLock;            // A0
    BSSpinLock                                             dependentManagerLock;  // A8
    std::uint32_t                                          activeGraph;           // B0
    std::uint32_t                                          generateDepth;         // B4
};
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager::activeGraph offset");
