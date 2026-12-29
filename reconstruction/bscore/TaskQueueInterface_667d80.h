// Source exposure: mixed (community headers and CrashLogger PDB names, partly through the included merged headers; the pinned image listing).
// Code origin: written from the pinned image listing; the form follows the merged unit bscore/TaskQueueInterface_667e60.
// Adapted bodies: TaskQueueInterface::Function667d80, from the similar TaskQueueInterface::Function667e60 in bscore/TaskQueueInterface_667e60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::refCount: GUESS(low); the count that CommonLibSSE-NG places in the handle base of a reference at 0x28
// HitData, HitData::HitData: the included merged header HitData_7ef7d0.h declares HitData; CountedHitData, its operator new and its copying constructor: GUESS(low)
// AutoMemContext, MemoryManager: declared in the included merged headers, labelled there
// TaskQueueInterface::Function667d80, TaskQueueInterface::QueueTask, HitTask667d80, HitTask667d80::taskType, unk04, target, hit, unk18, kHitTask, kTaskQueueMemory, a_task, a_target, a_hit, a_size, a_other: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim/ai/combat/HitData_7ef7d0.h"

// The part of a placed object that a queued task needs.
class TESObjectREFR
{
public:
    std::uint8_t unk00[0x28];  // 00
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;    // 28
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// A hit on the engine heap. The merged HitData declares neither the copy nor the heap.
class CountedHitData : public HitData
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CountedHitData(const HitData& a_other);  // callee at 0x7ef890
};
static_assert(sizeof(CountedHitData) == 0x90, "CountedHitData size");

// A queued task that applies a hit to an object.
struct HitTask667d80
{
    std::uint32_t   taskType;     // 00
    std::uint32_t   unk04;        // 04
    TESObjectREFR*  target;       // 08
    CountedHitData* hit;          // 10
    std::uint8_t    unk18[0x68];  // 18
};
static_assert(sizeof(HitTask667d80) == 0x80, "HitTask667d80 size");

class TaskQueueInterface
{
public:
    // The task type and the memory context the function uses.
    static constexpr std::uint32_t kHitTask = 0x10;
    static constexpr std::uint32_t kTaskQueueMemory = 0x74;

    void QueueTask(HitTask667d80* a_task);  // callee at 0x66bfc0

    void Function667d80(TESObjectREFR* a_target, const HitData& a_hit);  // compared: 0x667d80
};
