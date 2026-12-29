// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CacheDrive_ed7f90: EXE_RTTI STANDIN; BSResource::CacheDrive in the image, whose merged headers keep partial views
// CacheDrive_ed7f90::Impl, CacheDrive_ed7f90::Task: EXE_RTTI
// StartCaching, Run, Impl::Begin, ImplPointer_ed7f90, RefCount_ed7f90, TaskPointer_ed7f90, SemaphoreHandle_ed7f90, EventHandle_ed7f90, MutexHandle_ed7f90, ThreadBase_ed7f90, Start, finished, state, priority, progress, task, impl, queueEvent, queueLock, owner, enabled, unk08, unk18, unk90, unk94, a_task, a_priority, a_progress, a_drive, a_name, a_stackSize, a_rhs, old, kQueuedOnly, ptr, handle, refCount, g_count331c3b0, g_count331c3b4, g_eventName1a45910, g_mutexName1a45920, g_threadName1a45960: GUESS(low)
// CreateSemaphoreA, CreateEventA, OpenEventA, CreateMutexA, OpenMutexA, WaitForSingleObject: PUBLIC_API(Windows SDK)
// CriticalSection_ed7f90, lock, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, thread, ownerThread, threadID, ownerThreadID, initialized: GUESS(low); as in bscore/BSThread_ce40a0.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a_attributes, int a_manualReset, int a_initialState, const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall OpenEventA(unsigned long a_access, int a_inherit, const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall CreateMutexA(void* a_attributes, int a_initialOwner, const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall OpenMutexA(unsigned long a_access, int a_inherit, const char* a_name);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_object, unsigned long a_milliseconds);

extern std::int32_t g_count331c3b0;        // rva: 0x331c3b0; how many times the event was opened
extern std::int32_t g_count331c3b4;        // rva: 0x331c3b4; how many times the mutex was opened
extern const char   g_eventName1a45910[];  // rva: 0x1a45910
extern const char   g_mutexName1a45920[];  // rva: 0x1a45920
extern const char   g_threadName1a45960[];  // rva: 0x1a45960

// The Windows critical section, laid out as in the merged BSThread headers.
struct CriticalSection_ed7f90
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_ed7f90) == 0x28, "CriticalSection_ed7f90 size");

// The engine's thread class with the members of the merged bscore/BSThread_ce40a0.h, whose start function takes no name.
class ThreadBase_ed7f90
{
public:
    ThreadBase_ed7f90();  // callee at 0xce3fa0
    virtual ~ThreadBase_ed7f90();

    // Creates the thread and starts it.
    bool Start(std::int32_t a_stackSize, const char* a_name);  // callee at 0xce40a0

    CriticalSection_ed7f90 lock;           // 08
    void*                  thread;         // 30
    void*                  ownerThread;    // 38
    std::uint32_t          threadID;       // 40
    std::uint32_t          ownerThreadID;  // 44
    bool                   initialized;    // 48
};
static_assert(sizeof(ThreadBase_ed7f90) == 0x50, "ThreadBase_ed7f90 size");

// The reference count of shared objects, which starts at zero.
class RefCount_ed7f90
{
public:
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount = 0;  // 00
};

// A semaphore that only this process uses.
class SemaphoreHandle_ed7f90
{
public:
    SemaphoreHandle_ed7f90() : handle(CreateSemaphoreA(nullptr, 0, 1, nullptr)) {}

    void* handle;  // 00
};

// The named event of the copy queue: the first user creates it, the others open it.
class EventHandle_ed7f90
{
public:
    EventHandle_ed7f90()
    {
        if (g_count331c3b0 == 0) {
            handle = CreateEventA(nullptr, 0, 0, g_eventName1a45910);
        } else {
            handle = OpenEventA(0, 0, g_eventName1a45910);
        }
        ++g_count331c3b0;
    }

    void* handle;  // 00
};

// The named mutex of the copy queue: the first user creates it, the others open it.
class MutexHandle_ed7f90
{
public:
    MutexHandle_ed7f90()
    {
        if (g_count331c3b4 == 0) {
            handle = CreateMutexA(nullptr, 0, g_mutexName1a45920);
        } else {
            handle = OpenMutexA(0, 0, g_mutexName1a45920);
        }
        ++g_count331c3b4;
    }

    void* handle;  // 00
};

// Copies files to another disk in the background.
class CacheDrive_ed7f90
{
public:
    // The files to copy.
    class Task
    {
    public:
        virtual ~Task();                                                             // 00
        virtual void Run(std::uint32_t a_priority, std::uint32_t* a_progress);  // 01

        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;  // 08
    };

    // Holds one reference to a task.
    class TaskPointer_ed7f90
    {
    public:
        TaskPointer_ed7f90(const TaskPointer_ed7f90& a_rhs) : ptr(a_rhs.ptr)
        {
            if (a_rhs.ptr) {
                // Threads share the count.
                _InterlockedIncrement(&a_rhs.ptr->refCount);
            }
        }

        Task* ptr;  // 00
    };

    // The thread that copies.
    class Impl : public RefCount_ed7f90, public ThreadBase_ed7f90
    {
    public:
        // The priority of a task that is only queued.
        static constexpr std::uint32_t kQueuedOnly = 0xFFFFFFFF;

        Impl(CacheDrive_ed7f90* a_drive, const TaskPointer_ed7f90& a_task, std::uint32_t a_priority) :
            owner(a_drive), task(a_task), state(0), priority(a_priority), progress(0), unk90(0), unk94(false)
        {
        }

        ~Impl() override;

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        // Starts the thread, and runs the task when it has a priority.
        void Begin()
        {
            Start(0x4000, g_threadName1a45960);
            if (priority != kQueuedOnly) {
                task.ptr->Run(priority, &progress);
            }
        }

        CacheDrive_ed7f90*     owner;       // 58
        SemaphoreHandle_ed7f90 finished;    // 60
        TaskPointer_ed7f90     task;        // 68
        std::uint32_t          state;       // 70
        std::uint32_t          priority;    // 74
        std::uint32_t          progress;    // 78
        EventHandle_ed7f90     queueEvent;  // 80
        MutexHandle_ed7f90     queueLock;   // 88
        std::uint32_t          unk90;       // 90
        bool                   unk94;       // 94
    };
    static_assert(sizeof(Impl) == 0x98, "the size that the allocation asks for");

    // Holds one reference to the thread.
    class ImplPointer_ed7f90
    {
    public:
        // Takes another thread and lets go of the one before; the last holder deletes it.
        ImplPointer_ed7f90& operator=(Impl* a_rhs)
        {
            Impl* old = ptr;
            if (a_rhs != old) {
                if (a_rhs) {
                    // Threads share the count.
                    _InterlockedIncrement(&a_rhs->refCount);
                }
                ptr = a_rhs;
                // Threads share the count.
                if (old && _InterlockedDecrement(&old->refCount) == 0) {
                    delete old;
                }
            }
            return *this;
        }

        Impl* ptr;  // 00
    };

    virtual ~CacheDrive_ed7f90();

    // Waits for the copy before, then starts copying the files of a task. Returns whether the drive is in use at all.
    bool StartCaching(const TaskPointer_ed7f90& a_task, std::uint32_t a_priority);  // compared: 0xed7f90

    std::uint64_t      unk08;        // 08
    ImplPointer_ed7f90 impl;         // 10
    std::uint8_t       unk18[0x15];  // 18
    bool               enabled;      // 2D
};
static_assert(offsetof(CacheDrive_ed7f90, impl) == 0x10, "CacheDrive_ed7f90::impl offset");
static_assert(offsetof(CacheDrive_ed7f90, enabled) == 0x2D, "CacheDrive_ed7f90::enabled offset");
