// Source exposure: mixed (the pinned image listing; community headers and names from the 2013 linker map through the included headers; the Fallout 4 sibling body cited below).
// Code origin: written from the pinned image listing; the order of the two counts follows the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_6_o2.cpp:541
// Adapted bodies: GetExternalCountCallback follows the cited function (CC0-1.0).
// GetExternalCountCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelLoader, BackgroundThread_1995b0, TaskQueue_1995b0, GetSize, GetTaskCount, GetLoadingCount, activeCount, tasks, thread, lock98, capacity, freeCount, unk*, g_modelLoader219e5e8: GUESS(low)
// BSReadWriteLock, BSReadLockGuard: from the included bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

// The queue of a background thread.
class TaskQueue_1995b0
{
public:
    virtual ~TaskQueue_1995b0();     // 00
    virtual void Slot01();           // 01
    virtual void Slot02();           // 02
    virtual std::uint32_t GetSize();  // 03
};

// The part of the background thread that tells how much work it has.
class BackgroundThread_1995b0
{
public:
    // The tasks that wait and those that are being worked on.
    std::uint32_t GetTaskCount() const { return tasks->GetSize() + activeCount; }

    std::uint64_t     unk00[13];    // 00
    // volatile: the thread changes the count with interlocked operations while other threads read it
    volatile std::uint32_t activeCount;  // 68
    TaskQueue_1995b0* tasks;        // 70
};
static_assert(offsetof(BackgroundThread_1995b0, activeCount) == 0x68, "BackgroundThread_1995b0::activeCount offset");
static_assert(offsetof(BackgroundThread_1995b0, tasks) == 0x70, "BackgroundThread_1995b0::tasks offset");

class ModelLoader
{
public:
    // The models of the second table, counted under its lock.
    std::uint32_t GetLoadingCount()
    {
        BSReadLockGuard guard(lock98);
        return capacity - freeCount;
    }

    std::uint64_t            unk00[8];   // 00
    std::uint32_t            unk40;      // 40
    std::uint32_t            capacity;   // 44
    std::uint32_t            freeCount;  // 48
    std::uint32_t            unk4C;      // 4C
    std::uint64_t            unk50[9];   // 50
    BSReadWriteLock          lock98;     // 98
    std::uint64_t            unkA0;      // A0
    std::uint64_t            unkA8;      // A8
    BackgroundThread_1995b0* thread;     // B0
};
static_assert(offsetof(ModelLoader, capacity) == 0x44, "ModelLoader::capacity offset");
static_assert(offsetof(ModelLoader, lock98) == 0x98, "ModelLoader::lock98 offset");
static_assert(offsetof(ModelLoader, thread) == 0xB0, "ModelLoader::thread offset");

extern ModelLoader* g_modelLoader219e5e8;  // 0x219e5e8

std::int32_t GetExternalCountCallback();  // compared: 0x1995b0
