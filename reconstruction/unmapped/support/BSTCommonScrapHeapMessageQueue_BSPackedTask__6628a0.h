// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community declarations; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the task, the heap and the queue interface now come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTCommonScrapHeapMessageQueue_BSPackedTask_::Func7: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTCommonScrapHeapMessageQueue_BSPackedTask_: EXE_RTTI STANDIN; the queue class for BSPackedTask, under the plain name CrashLogger gives it
// TaskNode6628a0, next, task, heap, head, tail, a_out: GUESS(low)
// BSPackedTask: from bscore/TaskQueueInterface_668030.h; ScrapHeap: from bscore/ScrapHeap_cdfc60.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ScrapHeap_cdfc60.h"
#include "../../bscore/TaskQueueInterface_668030.h"

// One waiting task in the list of the queue.
struct TaskNode6628a0
{
    TaskNode6628a0* next;  // 00
    BSPackedTask    task;  // 08
};
static_assert(offsetof(TaskNode6628a0, task) == 0x8, "TaskNode6628a0::task offset");

// Partial view: the virtual functions and the lock of the base are left out.
class BSTCommonScrapHeapMessageQueue_BSPackedTask_
{
public:
    bool Func7(BSPackedTask& a_out);  // 06, compared: 0x6628a0

    std::uint8_t     unk00[0x10];  // 00
    ScrapHeap*       heap;         // 10
    TaskNode6628a0*  head;         // 18
    TaskNode6628a0** tail;         // 20
};
static_assert(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, heap) == 0x10, "heap offset");
static_assert(offsetof(BSTCommonScrapHeapMessageQueue_BSPackedTask_, head) == 0x18, "head offset");
