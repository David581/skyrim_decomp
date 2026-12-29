// Source exposure: mixed (the pinned image listing; run-time type information; community names through the included header).
// Code origin: original reconstruction from the pinned image listing; the counted pointer comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTaskManager_fc57d0, BSTask_fc57d0: EXE_RTTI STANDIN; BSTaskManager and BSTask in the image. The merged views have no virtual functions with these parameters or no count functions
// Slot01, Slot02, Slot03, Slot04, Slot05, AddTaskToQueue, AddTask, TaskReference_fc57d0, unk08, queueCount, a_queue, a_task, held, added: GUESS(low)
#pragma once

#include "CountedReference.h"

// A counted task.
class BSTask_fc57d0 : public VirtualCountedObject
{
public:
    // Takes one more reference.
    void IncRefCount()
    {
        // the count is shared between threads
        _InterlockedIncrement(&uiRefCount);
    }
};

// One owner of a task. The pointer of the included header has no destructor.
class TaskReference_fc57d0 : public AttachedReference<BSTask_fc57d0>
{
public:
    TaskReference_fc57d0(const TaskReference_fc57d0& a_other) : AttachedReference<BSTask_fc57d0>(a_other) {}

    ~TaskReference_fc57d0()
    {
        BSTask_fc57d0* const held = pObject;
        // the count is shared between threads; the last owner deletes the task
        if (held && _InterlockedExchangeAdd(&held->uiRefCount, -1) == 1) {
            delete held;
        }
    }
};

// Hands tasks to the threads that run them.
class BSTaskManager_fc57d0
{
public:
    virtual ~BSTaskManager_fc57d0();                                                      // 00
    virtual void Slot01();                                                                // 01
    virtual void Slot02();                                                                // 02
    virtual void Slot03();                                                                // 03
    virtual void Slot04();                                                                // 04
    virtual void Slot05();                                                                // 05
    virtual bool AddTaskToQueue(std::uint32_t a_queue, TaskReference_fc57d0 a_task);      // 06
    virtual bool AddTask(TaskReference_fc57d0 a_task);                                    // 07, compared: 0xfc57d0

    std::uint64_t unk08;       // 08
    std::uint32_t queueCount;  // 10
};
static_assert(offsetof(BSTaskManager_fc57d0, queueCount) == 0x10, "BSTaskManager_fc57d0::queueCount offset");
