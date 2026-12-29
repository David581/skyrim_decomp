// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community code through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GarbageCollector_64e8a0, GarbageCollection_64e8a0, garbageCollection, lock: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, the member names as in skyrim_shared/world/GarbageCollector.h
// g_tickScale20ccad4, QueryPerformanceCounterTicks: GUESS(low); as in the merged bsinput/BSWin32TaskletGroupData_ec5ba0.h
// CollectWithinBudget, CleanupFunction_64e8a0, g_cleanupFunctions3230360, g_nextCleanup32303a0, kCleanupCount_64e8a0, MemoryLevels_64e8a0, GetMemoryLevels_64e8a0, unk00, unk04, unk08, unk0C, unk10, unk11: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"

// The objects that wait for their deletion; only the lock is declared.
struct GarbageCollection_64e8a0
{
    BSSpinLock lock;  // 00
};

// Deletes some objects of one kind and tells whether more of them wait.
using CleanupFunction_64e8a0 = std::uint32_t (*)(GarbageCollection_64e8a0*);

const std::uint32_t kCleanupCount_64e8a0 = 8;

extern CleanupFunction_64e8a0 g_cleanupFunctions3230360[kCleanupCount_64e8a0];  // data at 0x3230360, one for each kind of object
extern std::uint32_t          g_nextCleanup32303a0;                             // data at 0x32303a0, the kind whose turn is next
extern float                  g_tickScale20ccad4;                               // data at 0x20ccad4, timer ticks in a millisecond

// The state of the memory limits. The merged unmapped/support/FreeFunction_664910.h has its constructor as a free function.
struct MemoryLevels_64e8a0
{
    MemoryLevels_64e8a0();   // callee at 0x664910
    ~MemoryLevels_64e8a0();  // called at exit, through 0x173e920

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    bool          unk10;  // 10
    bool          unk11;  // 11
};
static_assert(sizeof(MemoryLevels_64e8a0) == 0x14, "MemoryLevels_64e8a0 size");

// The one state of the memory limits, made on the first call.
inline MemoryLevels_64e8a0& GetMemoryLevels_64e8a0()
{
    static MemoryLevels_64e8a0 levels;  // data at 0x219e5a0
    return levels;
}

// Ticks of the performance counter.
std::int64_t QueryPerformanceCounterTicks();  // callee at 0xce43d0

// Deletes objects that are no longer used.
class GarbageCollector_64e8a0
{
public:
    void CollectWithinBudget();  // compared: 0x64e8a0

    std::uint64_t             unk00;              // 00
    std::uint64_t             unk08;              // 08
    GarbageCollection_64e8a0* garbageCollection;  // 10
};
static_assert(sizeof(GarbageCollector_64e8a0) == 0x18, "GarbageCollector_64e8a0 size");
