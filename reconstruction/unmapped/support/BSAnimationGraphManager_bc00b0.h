// Source exposure: mixed (the image's run-time type information; the pinned image listing; community headers; the sources the included headers name).
// Code origin: SetActiveGraph repeats the merged unit havok/BSAnimationGraphManager_bc0d60.cpp; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager, BShkbAnimationGraph, RE::BSAnimationGraphVariableCache, BSAnimationGraphEvent, RE::BSTEventSink, BSTEventSource, BSIntrusiveRefCounted, _refCount, graphs, variableCache, updateLock, dependentManagerLock, activeGraph, RE::AnimVariableCacheInfo, animationGraph, boundChannels, bumpedChannels, BSAnimationGraphChannel, sinks, pendingRegisters, pendingUnregisters, lock, notifying, AddEventSink, RemoveEventSink, a_sink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header does not say which array holds which channels, so their order here is a guess
// BSAnimationGraphManager, BSAnimationGraphVariableCache: STANDIN EXE_RTTI; havok/BSAnimationGraphManager_bc0d60.h has them without constructors, and with the lock pointer of the cache as a lock
// graphLock, SetActiveGraph, Functionbebe90, eventSource: GUESS(low); from havok/BSAnimationGraphManager_bc0d60.h
// SmallGraphStorage, GraphArray, managerLock, CopyGraphs, a_from, a_to, a_lock, a_capacity, a_graphs, a_graph, a_index, unk10, unk58, unkB4, valid, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ArrayReference.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_ce0a20.h"

class BSAnimationGraphChannel;
struct AnimVariableCacheInfo;
struct BSAnimationGraphEvent;

// Receives events; the table is partial.
template <class Event>
class BSTEventSink
{
public:
    BSTEventSink() = default;
    virtual ~BSTEventSink();  // 00
};

// Tells its sinks about events.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);     // callee at 0x2fe580
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6c2dd0

    BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator> sinks;               // 00
    BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator> pendingUnregisters;  // 30
    BSSpinLock                                            lock;                // 48
    bool                                                  notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BSAnimationGraphEvent>) == 0x58, "BSTEventSource size");

struct BSIntrusiveRefCounted
{
    BSIntrusiveRefCounted() : _refCount(0) {}

    std::uint32_t _refCount;  // 0
};

// One running animation graph.
class BShkbAnimationGraph : public ArrayObject
{
public:
    std::uint64_t                         unk10[11];    // 10
    BSTEventSource<BSAnimationGraphEvent> eventSource;  // 68
};
static_assert(offsetof(BShkbAnimationGraph, eventSource) == 0x68, "BShkbAnimationGraph::eventSource offset");

// Room for one graph inside the array; more of them go to the heap.
class SmallGraphStorage : public BSTSmallArrayHeapAllocator<8>
{
public:
    SmallGraphStorage()
    {
        iAllocSize = 0;
        bLocal = 1;
    }
};

using GraphArray = BSTArray<ArrayReference<BShkbAnimationGraph>, SmallGraphStorage>;
static_assert(sizeof(GraphArray) == 0x18, "GraphArray size");

// Copies the graphs of a temporary array.
bool CopyGraphs(const BSTArray<ArrayReference<BShkbAnimationGraph>, BSScrapArrayAllocator>& a_from, GraphArray& a_to);  // callee at 0xbc1fe0

// Remembers where the variables of one graph are.
class BSAnimationGraphVariableCache
{
public:
    BSAnimationGraphVariableCache(BSSpinLock& a_lock, std::uint32_t a_capacity);  // callee at 0xbebd90
    ~BSAnimationGraphVariableCache();                                             // callee at 0xbebdd0

    // Turns the cache to another graph.
    void Functionbebe90(const ArrayReference<BShkbAnimationGraph>& a_graph);  // callee at 0xbebe90

    BSTArray<AnimVariableCacheInfo, BSTArrayHeapAllocator> variableCache;   // 00
    BSSpinLock*                                            managerLock;     // 18
    BSSpinLock                                             graphLock;       // 20
    ArrayReference<BShkbAnimationGraph>                    animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "BSAnimationGraphVariableCache size");

// The animation graphs of one actor, of which one is active.
class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    BSAnimationGraphManager(const BSTArray<ArrayReference<BShkbAnimationGraph>, BSScrapArrayAllocator>& a_graphs, std::uint32_t a_capacity);  // compared: 0xbc00b0
    ~BSAnimationGraphManager() override;

    // Makes another graph the active one: events and variables come from it from now on. Fails if there is no such graph.
    // The function also stands on its own, at 0xbc0d60.
    bool SetActiveGraph(std::uint32_t a_index)
    {
        BSSpinLockGuard guard(updateLock);
        bool            valid = false;
        if (a_index < graphs.QSize()) {
            valid = true;
            graphs[activeGraph].object->eventSource.RemoveEventSink(this);
            graphs[a_index].object->eventSource.AddEventSink(this);
            variableCache.Functionbebe90(graphs[a_index]);
            activeGraph = a_index;
        }
        return valid;
    }

    BSTArray<BSAnimationGraphChannel*, BSTArrayHeapAllocator> boundChannels;         // 10
    BSTArray<BSAnimationGraphChannel*, BSTArrayHeapAllocator> bumpedChannels;        // 28
    GraphArray                                                graphs;                // 40
    BSTArray<void*, BSTArrayHeapAllocator>                    unk58;                 // 58
    BSAnimationGraphVariableCache                             variableCache;         // 70
    BSSpinLock                                                updateLock;            // A0
    BSSpinLock                                                dependentManagerLock;  // A8
    std::uint32_t                                             activeGraph;           // B0
    std::uint32_t                                             unkB4;                 // B4
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager::activeGraph offset");
