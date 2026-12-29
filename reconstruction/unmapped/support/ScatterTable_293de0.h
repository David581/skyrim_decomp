// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, sibling game-code names and sibling-build symbol names through the included shared headers).
// Code origin: reconstruction from the pinned image listing; the clearing is ClearEach of ScatterTable_1f7340.h, which follows the merged unmapped/support/FreeFunction_66c880.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TaskPointer293de0::~TaskPointer293de0, from TaskPointer::~TaskPointer of the merged bsmain/TES_1a83d0.h (MIT), with the count changed in place; the destructor, through ClearEach, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0)
// ScatterTable_293de0, ScatterTableTraits_293de0, Entry_293de0, EntryType, Key, Value, pNext, pSentinel, unk18, pTable: GUESS(low) STANDIN; a table of tasks for the large references of a world; where its owner keeps it is not settled here. The merged ScatterTable_293780.h has the insertion for the same table, but its pointer class declares no destructor
// TaskPointer293de0, task, held, remaining, Function294290, a_entry, a_value: GUESS(low)
// QueuedPromoteLargeReferencesTask, refCount: from the included bssystem/QueuedPromoteReferencesTask_2939f0.h, labelled there; 0x291560 stores the task that 0x2939f0 constructs in this table
// BSTScatterTableKernel, ClearEach: from the included ScatterTable_1f7340.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bssystem/QueuedPromoteReferencesTask_2939f0.h"
#include "ScatterTable_1f7340.h"

// Holds one reference to a queued task; the last holder deletes it.
class TaskPointer293de0
{
public:
    // Drops the reference.
    ~TaskPointer293de0()
    {
        QueuedPromoteLargeReferencesTask* const held = task;
        if (held) {
            // the count is shared between threads
            // volatile: the interlocked functions take a volatile long pointer
            const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount));
            if (remaining == 0) {
                delete held;
            }
        }
    }

    QueuedPromoteLargeReferencesTask* task;  // 00
};

// An entry of the table: in use while pNext is set. The key is the number of a cell (a guess).
struct Entry_293de0
{
    std::uint32_t     Key;    // 00
    TaskPointer293de0 Value;  // 08
    Entry_293de0*     pNext;  // 10
};
static_assert(sizeof(Entry_293de0) == 0x18, "Entry_293de0 size");

// The entry type for the kernel.
struct ScatterTableTraits_293de0
{
    using EntryType = Entry_293de0;
};

// A hash table that holds the queued tasks of the cells.
class ScatterTable_293de0 : public BSTScatterTableKernel<ScatterTableTraits_293de0>
{
public:
    ~ScatterTable_293de0();  // compared: 0x293de0

    // Called for an entry before its value goes away; the merged body is empty.
    // noexcept: the merged body of 0x294290 (unmapped/leaves/Leaf294290.cpp) is empty and cannot throw, and the exception data of 0x293de0 has no state for the call.
    static void Function294290(Entry_293de0* a_entry, TaskPointer293de0* a_value) noexcept;  // callee at 0x294290

    Entry_293de0* pSentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry_293de0* pTable;     // 20
};
static_assert(offsetof(ScatterTable_293de0, pTable) == 0x20, "ScatterTable_293de0::pTable offset");
static_assert(sizeof(ScatterTable_293de0) == 0x28, "ScatterTable_293de0 size");
