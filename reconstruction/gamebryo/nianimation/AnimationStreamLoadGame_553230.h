// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationStreamLoadGame, IAnimationStreamRead, BSAnimationGraphManager: EXE_RTTI
// BSAnimationGraphManager::BSAnimationGraphManager, BSAnimationGraphManager::~BSAnimationGraphManager: CRASHLOGGER_PDB(59818@2026.10.24); the manager's size (0xB8) too
// BSIntrusiveRefCounted, BSTArray, BSTSmallArray, BSSpinLock, BSAnimationGraphVariableCache, AnimVariableCacheInfo, BSAnimationGraphChannel, BShkbAnimationGraph, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); array and lock layouts reduced to plain words
// boundChannels, bumpedChannels, graphs, subManagers, variableCache, updateLock, dependentManagerLock, activeGraph, generateDepth, animationGraph, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationStreamLoadGame::LoadGraphManager, IAnimationStreamRead::ReadFlag, IAnimationStreamRead::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, BSAnimationGraphManager::Restore, BSAnimationGraphEventSink, BSTSmartPointer::held, refCount, owningThread, lockCount, unknown20, unk0C, unk14, manager, present, scratch: GUESS(low)
// The community layout is for an older runtime; on this build the variable cache has a second lock word before its graph pointer (the community getters place it there), and the run-time block starts at 0xA0.
#pragma once

#include <cstddef>
#include <cstdint>

class IAnimationStreamRead
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    // 07
    virtual void ReadFlag(bool* value);
};

template <class T>
class BSTSmartPointer
{
public:
    T* held;
};

template <class T>
struct BSTArray
{
    T*            data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "array size");

// A small array with one element held in place; the in-place slot doubles as the heap pointer.
template <class T>
struct BSTSmallArray
{
    std::uint32_t capacity;
    std::uint32_t unk04;
    T*            data;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(BSTSmallArray<void*>) == 0x18, "small array size");

struct BSSpinLock
{
    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

class BSAnimationGraphChannel;
class BShkbAnimationGraph;
class BSAnimationGraphManager;
struct AnimVariableCacheInfo;

struct BSAnimationGraphVariableCache
{
    BSTArray<AnimVariableCacheInfo>      variableCache;
    BSSpinLock                           updateLock;
    BSSpinLock                           unknown20;
    BSTSmartPointer<BShkbAnimationGraph> animationGraph;
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "variable cache size");

// The event sink base; only its table pointer matters here.
class BSAnimationGraphEventSink
{
public:
    virtual ~BSAnimationGraphEventSink();
};

class BSIntrusiveRefCounted
{
public:
    std::uint32_t refCount;
};

class BSAnimationGraphManager : public BSAnimationGraphEventSink, public BSIntrusiveRefCounted
{
public:
    BSAnimationGraphManager();
    ~BSAnimationGraphManager() override;

    // Reads the manager's saved state from the stream (out of line in the image).
    void Restore(IAnimationStreamRead* stream);

    std::uint32_t                                       unk0C;
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>>  subManagers;
    BSAnimationGraphVariableCache                       variableCache;
    BSSpinLock                                          updateLock;
    BSSpinLock                                          dependentManagerLock;
    std::uint32_t                                       activeGraph;
    std::uint32_t                                       generateDepth;
};
static_assert(offsetof(BSAnimationGraphManager, boundChannels) == 0x10, "bound channels offset");
static_assert(offsetof(BSAnimationGraphManager, variableCache) == 0x70, "variable cache offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "run-time block offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "manager size");

class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    // The CrashLogger name is an address placeholder (sub_...), so the method carries a descriptive guess.
    bool LoadGraphManager(BSTSmartPointer<BSAnimationGraphManager>& manager);
};
