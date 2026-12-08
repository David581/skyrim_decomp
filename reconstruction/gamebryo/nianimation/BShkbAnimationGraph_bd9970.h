// Source exposure: mixed (community headers, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, BSIntrusiveRefCounted, BSTEventSource, BSTransformDeltaEvent, BSAnimationGraphEvent: EXE_RTTI
// BShkbAnimationGraph::~BShkbAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::ReturnBlock, g_memoryManager369a810, g_memoryManagerState369ac98, memory, alignedBlock, state, refCount, sinkStorage, unk0C0: GUESS(low)
// unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/BSIRagdollDriver.h"

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* state);
    void ReturnBlock(void* memory, bool alignedBlock);
};

// The engine memory manager and its once-init state; each unit declares only the members it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

struct BSIntrusiveRefCounted
{
    // 00
    std::uint32_t refCount;
    std::uint32_t          unk04;
};

class BSTransformDeltaEvent;
struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSource
{
public:
    BSTEventSource();
    ~BSTEventSource();

    std::uint8_t sinkStorage[0x58];
};

class BShkbAnimationGraph :
    public BSIRagdollDriver,
    public BSIntrusiveRefCounted,
    public BSTEventSource<BSTransformDeltaEvent>,
    public BSTEventSource<BSAnimationGraphEvent>
{
public:
    // Game objects return their memory to the game's heap.
    static void operator delete(void* memory)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        g_memoryManager369a810.ReturnBlock(memory, true);
    }

    BShkbAnimationGraph();
    ~BShkbAnimationGraph() override;

    // 0C0
    std::uint8_t unk0C0[0x190];
};
static_assert(0x250 == sizeof(BShkbAnimationGraph), "graph size from the global delete");
