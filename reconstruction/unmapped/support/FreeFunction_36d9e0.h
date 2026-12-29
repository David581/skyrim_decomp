// Source exposure: mixed (community declarations; type names in the image; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager_36d9e0, BShkbAnimationGraph_36d9e0: STANDIN EXE_RTTI; partial views with the members used here
// GraphEvent_36d9e0: GUESS(low) STANDIN; BSAnimationGraphEvent of CommonLibSSE-NG; the merged one of FreeFunction_549640.h has no constructor for a reference and a payload
// GraphEventSource_36d9e0: GUESS(low) STANDIN; BSTEventSource of CommonLibSSE-NG, a partial view with the one callee
// GraphEventSink_36d9e0, GraphBase_36d9e0, GraphSourceArray_36d9e0, kMemoryContext3A: GUESS(low) STANDIN
// graphs, tag, holder, payload, sinks, pendingRegisters, pendingUnregisters, notifying: GUESS(low); the names that CommonLibSSE-NG has
// Function36d9e0: GUESS(low); as declared in the merged bsscript/ConsoleFunctions_3663b0.h
// Send, lock, sent, found, a_manager, a_eventName, a_graphName, a_ref, a_event, a_tag, a_holder, a_payload, a_count, a_item, unk*: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "unmapped/support/FreeFunction_549640.h"

// An event for an animation graph: its name, the reference it is for and a text argument.
struct GraphEvent_36d9e0
{
    GraphEvent_36d9e0(const BSFixedStringCI& a_tag, const TESObjectREFR* a_holder, const BSFixedStringCI& a_payload) :
        tag(a_tag), holder(a_holder), payload(a_payload)
    {
    }

    const BSFixedStringCI tag;      // 00
    const TESObjectREFR*  holder;   // 08
    const BSFixedStringCI payload;  // 10
};
static_assert(sizeof(GraphEvent_36d9e0) == 0x18, "GraphEvent_36d9e0 size");

class GraphEventSink_36d9e0;

// The part of a graph that takes events and hands them to those that asked for them.
class GraphEventSource_36d9e0
{
public:
    void Send(const GraphEvent_36d9e0& a_event);  // callee at 0x2fa4b0

    BSTArray<GraphEventSink_36d9e0*> sinks;               // 00
    BSTArray<GraphEventSink_36d9e0*> pendingRegisters;    // 18
    BSTArray<GraphEventSink_36d9e0*> pendingUnregisters;  // 30
    BSSpinLock                       lock;                // 48
    bool                             notifying;           // 50
};
static_assert(sizeof(GraphEventSource_36d9e0) == 0x58, "GraphEventSource_36d9e0 size");

// What precedes the event source in a graph.
class GraphBase_36d9e0
{
public:
    virtual ~GraphBase_36d9e0();  // 00

    std::uint64_t unk08[12];  // 08
};
static_assert(sizeof(GraphBase_36d9e0) == 0x68, "GraphBase_36d9e0 size");

class BShkbAnimationGraph_36d9e0 : public GraphBase_36d9e0, public GraphEventSource_36d9e0
{
public:
    ~BShkbAnimationGraph_36d9e0() override;  // 00

    long IncRef();
    long DecRef();
};

// The animation graphs of one object.
class BSAnimationGraphManager_36d9e0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphManager_36d9e0();  // 00

    std::uint64_t                                          unk10[6];  // 10
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph_36d9e0>, 1> graphs;    // 40
    std::uint64_t                                          unk58[9];  // 58
    BSSpinLock                                             lock;      // A0
};
static_assert(offsetof(BSAnimationGraphManager_36d9e0, graphs) == 0x40, "BSAnimationGraphManager_36d9e0::graphs offset");
static_assert(offsetof(BSAnimationGraphManager_36d9e0, lock) == 0xA0, "BSAnimationGraphManager_36d9e0::lock offset");

// A scrap array of event sources that is filled with graphs.
class GraphSourceArray_36d9e0 : public BSScrapArray<GraphEventSource_36d9e0*>
{
public:
    explicit GraphSourceArray_36d9e0(std::uint32_t a_count) : BSScrapArray<GraphEventSource_36d9e0*>(a_count) {}

    void Add(BShkbAnimationGraph_36d9e0* const& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(GraphEventSource_36d9e0*));
        if (index != kNoRoom36d9e0) {
            new (data() + index) GraphEventSource_36d9e0*(a_item);
        }
    }

    static constexpr std::uint32_t kNoRoom36d9e0 = 0xFFFFFFFF;
};

static constexpr std::uint32_t kMemoryContext3A = 0x3A;

bool Function36d9e0(BSTSmartPointer<BSAnimationGraphManager_36d9e0>* a_manager, const char* a_eventName, const char* a_graphName, TESObjectREFR* a_ref);  // compared: 0x36d9e0
