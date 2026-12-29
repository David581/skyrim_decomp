// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of the same classes; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the thread classes follow the merged bscore/BSTaskThread_fc2710.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTaskManager, BSTaskThread, BSTaskManagerThread: EXE_RTTI
// BSThread, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTEventSource, BSSpinLock, BSSemaphore, data, capacity, size, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSSpinLock::_owningThread, BSSpinLock::_lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged views declare no constructors for them or lack the members used here
// BSThread::lock, BSThread::thread, BSThread::ownerThread, BSThread::threadID, BSThread::ownerThreadID, BSThread::initialized: CRASHLOGGER_PDB(59818@2026.10.24)
// CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, Instance, Allocate: from the included header, labelled there
// TaskMapfc3ce0, EventSourcefc27f0: GUESS(low); the image names the base class SynchronizedMap, a class template
// Functionce40a0, Functionce4240, Functionce4260, Functionfc*, Function19e7c0: GUESS(low); named by address, the first and the last of BSThread as in the merged units
// CreateSemaphoreA, CreateEventA: PUBLIC_API(Windows SDK)
// taskEvent, pauseSemaphore, handle, manager, threads, pausedCount, pauseRequests, threadCount, unk*, a_*, gThreadName1a68bf8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a_attributes, int a_manualReset, int a_initialState, const char* a_name);

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
void operator delete(void* a_ptr, std::size_t a_size) noexcept;  // callee at 0x15a743c; noexcept: the C++ standard declares this function so

extern const char gThreadName1a68bf8[];  // data at 0x1a68bf8

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray();  // callee at 0xfc3fc0 for the sinks
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

struct BSSpinLock
{
    BSSpinLock() : _owningThread(0), _lockCount(0) {}

    std::uint32_t _owningThread;  // 00
    std::uint32_t _lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// The event source of the manager; its event type is not known.
class EventSourcefc27f0
{
public:
    EventSourcefc27f0() : notifying(false) {}
    ~EventSourcefc27f0();  // callee at 0xfc4040

    BSTArray<void*> sinks;               // 00
    BSTArray<void*> pendingRegisters;    // 18
    BSTArray<void*> pendingUnregisters;  // 30
    BSSpinLock      lock;                // 48
    bool            notifying;           // 50
};
static_assert(sizeof(EventSourcefc27f0) == 0x58, "EventSourcefc27f0 size");

struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

class BSThread
{
public:
    BSThread();                      // callee at 0xce3fa0
    virtual ~BSThread();             // 00
    virtual void Function01() = 0;   // 01
    virtual void Function19e7c0();   // 02

    // Creates and starts the thread.
    bool Functionce40a0(std::int32_t a_stackSize, const char* a_name);  // callee at 0xce40a0
    void Functionce4240(std::uint32_t a_processor);                     // callee at 0xce4240
    void Functionce4260(std::int32_t a_priority);                       // callee at 0xce4260

    CRITICAL_SECTION lock;           // 08
    void*            thread;         // 30
    void*            ownerThread;    // 38
    std::uint32_t    threadID;       // 40
    std::uint32_t    ownerThreadID;  // 44
    bool             initialized;    // 48
};
static_assert(sizeof(BSThread) == 0x50, "BSThread size");

class BSSemaphore
{
public:
    BSSemaphore(long a_initialCount, long a_maximumCount) :
        handle(CreateSemaphoreA(nullptr, a_initialCount, a_maximumCount, nullptr))
    {
    }

    void* handle;  // 00
};
static_assert(sizeof(BSSemaphore) == 0x08, "BSSemaphore size");

class BSTaskThread : public BSThread
{
public:
    BSTaskThread() : pauseSemaphore(1, 1), unk60(false) { taskEvent = CreateEventA(nullptr, 0, 0, nullptr); }
    ~BSTaskThread() override;  // 00

    void*       taskEvent;       // 50
    BSSemaphore pauseSemaphore;  // 58
    bool        unk60;           // 60
};
static_assert(sizeof(BSTaskThread) == 0x68, "BSTaskThread size");

class BSTaskManager;

// One of the threads that work on the tasks of a manager.
class BSTaskManagerThread : public BSTaskThread
{
public:
    explicit BSTaskManagerThread(BSTaskManager* a_manager) : manager(a_manager) {}
    ~BSTaskManagerThread() override;  // 00
    void Function01() override;       // 01, 0xfc39d0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTaskManager* manager;  // 68
};
static_assert(sizeof(BSTaskManagerThread) == 0x70, "BSTaskManagerThread size");

// The map that keeps the tasks.
class TaskMapfc3ce0
{
public:
    TaskMapfc3ce0(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);  // callee at 0xfc3ce0
    virtual ~TaskMapfc3ce0();                                                         // 00, callee at 0xfc4130
    virtual void Functionfc4880();                                                    // 01
    virtual void Functionfc4e70();                                                    // 02
    virtual void Functionfc5f40();                                                    // 03
    virtual void Functionfc5ff0();                                                    // 04
    virtual void Functionfc5bb0();                                                    // 05

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};
static_assert(sizeof(TaskMapfc3ce0) == 0x40, "TaskMapfc3ce0 size");

class BSTaskManager : public TaskMapfc3ce0, public EventSourcefc27f0
{
public:
    BSTaskManager(std::uint32_t a_arg1, std::uint32_t a_threadCount, std::uint32_t a_arg3);  // compared: 0xfc27f0
    ~BSTaskManager() override;                                                               // 00

    BSTaskManagerThread** threads;  // 98
    // volatile: the task threads change it with interlocked operations, as at 0xfc3804 and in the merged bscore/IOManager_fc3840.h
    volatile std::uint32_t pausedCount;  // A0
    // volatile: any thread that pauses the manager changes it with an interlocked operation, as in the same merged header
    volatile std::uint32_t pauseRequests;  // A4
    std::uint32_t          threadCount;    // A8
    std::uint32_t*         unkB0;          // B0
    // volatile: changed with interlocked operations, as at 0xfc2cfe
    volatile std::uint32_t unkB8;  // B8
};
static_assert(offsetof(BSTaskManager, threads) == 0x98, "BSTaskManager::threads offset");
static_assert(offsetof(BSTaskManager, unkB0) == 0xB0, "BSTaskManager::unkB0 offset");
static_assert(sizeof(BSTaskManager) == 0xC0, "BSTaskManager size");
