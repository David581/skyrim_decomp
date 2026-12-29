// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager, BSTEventSink, BSAnimationGraphEvent: EXE_RTTI
// BSAnimationGraphChannel, BShkbAnimationGraph, BSTSmartPointer, ptr, boundChannels, bumpedChannels, graphs, subManagers, variableCache, updateLock, dependentManagerLock, activeGraph, BSIntrusiveRefCounted, refCount, BSTSmallArray, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size, BSTSmallArrayHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationVariableCachebebd90: STANDIN GUESS(low); the members are those of BSAnimationGraphVariableCache in BSAnimationGraphManager_7dd8c0.h
// kStoredInline, heap, a_lock, a_arg2, unk00, unk04, unk0C, unkB4: GUESS(low)
// AnimVariableCacheInfo, animationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// graphLock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSAnimationGraphEvent;
class BSAnimationGraphChannel;
class BSAnimationGraphManager;
class BShkbAnimationGraph;
struct AnimVariableCacheInfo;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}  // 00
};

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

// A counted reference; the arrays here only hold it.
template <class T>
class BSTSmartPointer
{
public:
    T* ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Room for one element in place, or a heap block once there are more.
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kStoredInline = 0x80000000;

    BSTSmallArrayHeapAllocator() : capacity(kStoredInline) {}

    std::uint32_t capacity;  // 00; the top bit is set while the elements are stored in place
    std::uint32_t unk04;     // 04
    void*         heap;      // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator) == 0x10, "BSTSmallArrayHeapAllocator size");

template <class T>
class BSTSmallArray : public BSTSmallArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTSmallArray() {}
    ~BSTSmallArray();
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "BSTSmallArray size");

// A lock that starts out free.
class BSSpinLock
{
public:
    BSSpinLock() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;  // 0
    std::uint32_t lockCount;     // 4
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// The cached graph variables; the cache shares the lock of its owner.
class AnimationVariableCachebebd90
{
public:
    AnimationVariableCachebebd90(BSSpinLock& a_lock, std::uint32_t a_arg2);  // compared callee: 0xbebd90
    ~AnimationVariableCachebebd90();

    BSTArray<AnimVariableCacheInfo*>     variableCache;   // 00
    BSSpinLock&                          updateLock;      // 18
    BSSpinLock                           graphLock;       // 20
    BSTSmartPointer<BShkbAnimationGraph> animationGraph;  // 28
};
static_assert(sizeof(AnimationVariableCachebebd90) == 0x30, "AnimationVariableCachebebd90 size");

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    BSAnimationGraphManager();  // compared: 0xbbffd0
    ~BSAnimationGraphManager() override;

    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;         // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;        // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;                // 40
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>>  subManagers;           // 58
    AnimationVariableCachebebd90 variableCache;         // 70
    BSSpinLock                   updateLock;            // A0
    BSSpinLock                   dependentManagerLock;  // A8
    std::uint32_t                activeGraph;           // B0
    std::uint32_t                unkB4;                 // B4
};
static_assert(offsetof(BSAnimationGraphManager, boundChannels) == 0x10, "BSAnimationGraphManager::boundChannels offset");
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, subManagers) == 0x58, "BSAnimationGraphManager::subManagers offset");
static_assert(offsetof(BSAnimationGraphManager, variableCache) == 0x70, "BSAnimationGraphManager::variableCache offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager::activeGraph offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");
