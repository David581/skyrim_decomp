// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceProcessor_205510: STANDIN GUESS(low); the object that bssystem/QueuedPromoteReferencesTask_204160.h calls ReferenceProcessor204160
// ReferenceProcessor_205510::QueueWaitingTasks, tasks, lock, IOManager::QueueTask, g_ioManager331f570, Slot00 to Slot10: GUESS(low); QueueTask as in bscore/IOManager_fc7110.h
// IOManager, Task_205510: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of BSTask, whose refCount has the same place there
// Task_205510::state, kNotQueued: GUESS(low)
// TaskPointer_205510: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of BSTSmartPointer
// a_task, a_ptr, a_other, ptr, shared, held, left, IncRef, DecRef: GUESS(low)
// BSSpinLock, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTArray_ce0980.h"

// A counted task. Partial view.
class Task_205510
{
public:
    static constexpr std::uint32_t kNotQueued = 0;

    virtual ~Task_205510();  // 00

    // Adds one reference; other threads may count at the same time.
    void IncRef()
    {
        // atomic: the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    // Drops one reference and returns how many are left; other threads may count at the same time.
    long DecRef()
    {
        // atomic: the count is shared across threads
        const long left = _InterlockedDecrement(&refCount);
        return left;
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t state;     // 0C
};
static_assert(sizeof(Task_205510) == 0x10, "Task_205510 size");

// Holds one reference to a task.
class TaskPointer_205510
{
public:
    // Shares the task of another pointer.
    TaskPointer_205510(const TaskPointer_205510& a_other)
    {
        Task_205510* const shared = a_other.ptr;
        if (shared) {
            shared->IncRef();
        }
        ptr = shared;
    }

    // Gives the reference back; the last holder deletes the task.
    ~TaskPointer_205510()
    {
        Task_205510* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    Task_205510* operator->() const { return ptr; }

    Task_205510* ptr;  // 00
};
static_assert(sizeof(TaskPointer_205510) == 0x8, "TaskPointer_205510 size");

// The manager of the load tasks. Partial view.
class IOManager
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void QueueTask(Task_205510* a_task);  // 11
};

extern IOManager* g_ioManager331f570;  // data at 0x331f570

// Keeps the tasks that promote references. Partial view.
class ReferenceProcessor_205510
{
public:
    void QueueWaitingTasks();  // compared: 0x205510

    BSTArray<TaskPointer_205510> tasks;  // 00
    BSSpinLock                   lock;   // 18
};
static_assert(offsetof(ReferenceProcessor_205510, lock) == 0x18, "ReferenceProcessor_205510::lock offset");
