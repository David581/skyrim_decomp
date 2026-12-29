// Source exposure: mixed (community headers; the sources of the included headers, labelled there: CrashLogger PDB names, 2013 map names and sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.h, labelled there
// BSTScatterTable, ScatterTableEntry, ReplaceValueFunctor, ScatterTableCRCHash, ScatterTableHeapStorage: from bscore/BSTScatterTable.h, labelled there
// ScriptProfiler_9c3640, ProfileLog_9c3640, ProfileClock_9c3640, Traits_9c3640, ProfileLogTable_9c3640, ProfileLogMap_9c3640: GUESS(low) STANDIN; the caller at 0xa1f8f0 reports that script profiling is disabled when there is none
// Function9c3640, FindLog, Remove9c6040, CurrentTicks, Update, Write, FormatText, startTicks, now, lock, logs, clock, unk<offset>, table, g_doneFormat, g_ticksPerUnit32755e0, a_stackId, a_key, a_time, a_text, a_flush, a_buffer, a_size, a_format: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTScatterTable.h"

extern const char g_doneFormat[];         // text at 0x198c380; takes a time and a stack's number
extern float      g_ticksPerUnit32755e0;  // 0x32755e0

int FormatText(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The file one profiled script stack is written to.
class ProfileLog_9c3640
{
public:
    ~ProfileLog_9c3640();  // callee at 0xff9de0

    void Write(const char* a_text, bool a_flush);  // callee at 0xffa1a0

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
    void* unk28;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    void* unk40;  // 40
    void* unk48;  // 48
    void* unk50;  // 50
};
static_assert(sizeof(ProfileLog_9c3640) == 0x58, "ProfileLog_9c3640 size");

// The clock of the profiler.
class ProfileClock_9c3640
{
public:
    std::int64_t CurrentTicks() const;          // callee at 0xce8430
    void         Update(std::uint32_t a_time);  // callee at 0xce36b0

    std::uint64_t unk00;        // 00
    std::int64_t  startTicks;   // 08
    std::uint8_t  unk10[0x10];  // 10
    std::uint32_t now;          // 20
};
static_assert(offsetof(ProfileClock_9c3640, now) == 0x20, "ProfileClock_9c3640::now offset");

struct Traits_9c3640
{
    using KeyType = std::uint32_t;
    using ValueType = ProfileLog_9c3640*;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};
class ProfileLogTable_9c3640 : public BSTScatterTable<Traits_9c3640>
{
public:
    // The entry of a stack, or null when the stack has none.
    const EntryType* FindLog(const std::uint32_t& a_key) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        return entry;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return nullptr;
    }
};
static_assert(sizeof(ProfileLogTable_9c3640) == 0x28, "ProfileLogTable_9c3640 size");

// The logs by the number of their stack.
struct ProfileLogMap_9c3640
{
    // Forgets a stack; returns whether it had an entry.
    // noinline: own body at 0x9c6040; the image calls it out of line
    __declspec(noinline) bool Remove9c6040(const std::uint32_t& a_key)
    {
        return table.ConditionalRemoveAt(ProfileLogTable_9c3640::HashOf(a_key), a_key, ReplaceValueFunctor());
    }

    void*                  unk00;  // 00
    ProfileLogTable_9c3640 table;  // 08
};
static_assert(sizeof(ProfileLogMap_9c3640) == 0x30, "ProfileLogMap_9c3640 size");

// Writes what script stacks do to a log for each stack.
class ScriptProfiler_9c3640
{
public:
    void Function9c3640(std::uint32_t a_stackId);  // compared: 0x9c3640

    void*                unk00;        // 00
    BSSpinLock           lock;         // 08
    ProfileLogMap_9c3640 logs;         // 10
    std::uint8_t         unk40[0x60];  // 40
    ProfileClock_9c3640  clock;        // A0
};
static_assert(offsetof(ScriptProfiler_9c3640, lock) == 0x08, "ScriptProfiler_9c3640::lock offset");
static_assert(offsetof(ScriptProfiler_9c3640, logs) == 0x10, "ScriptProfiler_9c3640::logs offset");
static_assert(offsetof(ScriptProfiler_9c3640, clock) == 0xA0, "ScriptProfiler_9c3640::clock offset");
