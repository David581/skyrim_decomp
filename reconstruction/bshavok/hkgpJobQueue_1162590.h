// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_e_f4.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_d_o2.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_8_f4.cpp:355 resembles hkCriticalSection::~hkCriticalSection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 resembles hkCriticalSection::~hkCriticalSection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_d_o2.cpp:224 (setting the size of an in-place array)
// hkgpJobQueue, waitForCompletion, hkCriticalSection, hkSemaphore, hkThread, m_threads, m_jobsLock, m_newJobEvent, m_endJobEvent, m_endThreadEvent, m_jobs, IJob: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_numPendings, threadStart: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// section, m_semaphore, m_thread: from the merged headers named at the classes, labelled there
// Start, threadId, a_startAddress, a_argument, a_name, a_stackSize: GUESS(low); as in the merged bshavok/hkThread_ab3680.h
// hkResult: from generated/crashlogger_pdb/types/hkResult.h, labelled there
// hkInplaceArray, storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bshavok/hkpSimulationIsland_b7ba70.h, but with the base ContainerArray, a destructor, SetSize and Fill
// hkOwningArray: from bshavok/hkOwningArray.h, labelled there
// EnterCriticalSection, LeaveCriticalSection, DeleteCriticalSection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// acquire, kEndThreadJob, kMaxSemaphoreCount, StartRoutine, a_count, a_block, a_section, a_size, a_spinCount, a_initialCount, a_maxCount, a_numThreads, a_queue, a_to, a_value: GUESS(low)
// SetSize, release, T, N, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SetSize has the steps of setSize in the sibling source named above (line 224), a member of the array struct Object_1419edfb0 there
// RunJobs1162900: GUESS(low)
// Fill: GUESS(low); chosen here for the loop of that setSize, whose value parameter is called fill
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkOwningArray.h"
#include "bshavok/hkMemoryRouter_c467a0.h"
#include "generated/crashlogger_pdb/types/RTL_CRITICAL_SECTION.h"
#include "generated/crashlogger_pdb/types/hkResult.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* a_section);

// The library's lock object, taken from the heap; bshavok/hkReferencedObjectLock_aa2d00.h declares it with its constructor only.
class hkCriticalSection
{
public:
    explicit hkCriticalSection(std::int32_t a_spinCount);  // callee at 0xaa9b80
    ~hkCriticalSection() { DeleteCriticalSection(&section); }

    static void* operator new(std::size_t a_size) throw() { return GetThreadHeapc467a0().BlockAlloc(static_cast<std::int32_t>(a_size)); }
    static void operator delete(void* a_block) { GetThreadHeapc467a0().BlockFree(a_block, sizeof(hkCriticalSection)); }

    RTL_CRITICAL_SECTION section;  // 00
};

// The constructor and the two operators are only here. The member is named as in bshavok/hkSemaphore_c03c10.h and
// hkSemaphore_c03c30.h, which declare acquire and release; bshavok/hkCpuJobThreadPool_10e4df0.h declares the destructor.
class hkSemaphore
{
public:
    // The merged unmapped/support/Objc03bd0.h has this body as Objc03bd0::Functionc03bd0.
    hkSemaphore(std::int32_t a_initialCount, std::int32_t a_maxCount);  // callee at 0xc03bd0
    ~hkSemaphore();                                                     // callee at 0xc03c00

    std::uint32_t acquire();                       // callee at 0xc03c10
    std::int32_t  release(std::int32_t a_count);  // callee at 0xc03c30

    static void* operator new(std::size_t a_size) throw() { return GetThreadHeapc467a0().BlockAlloc(static_cast<std::int32_t>(a_size)); }
    static void operator delete(void* a_block) { GetThreadHeapc467a0().BlockFree(a_block, sizeof(hkSemaphore)); }

    void* m_semaphore;  // 00
};

// Partial view: a thread; the block freed here has 16 bytes. The member is named as in bshavok/hkThread_ab3750.h;
// bshavok/hkCpuJobThreadPool_10e4df0.h declares the destructor and gives a thread's slot there 24 bytes. The merged unit
// bshavok/hkThread_ab3680.h has Start, in a class derived from hkThread.
class hkThread
{
public:
    // What a new thread runs.
    using StartRoutine = std::uint32_t(__stdcall*)(void* a_argument);

    hkThread();   // callee at 0xab3650
    ~hkThread();  // callee at 0xab3670

    hkResult Start(StartRoutine a_startAddress, void* a_argument, const char* a_name, std::int32_t a_stackSize);  // callee at 0xab3680

    static void* operator new(std::size_t a_size) throw() { return GetThreadHeapc467a0().BlockAlloc(static_cast<std::int32_t>(a_size)); }
    static void operator delete(void* a_block) { GetThreadHeapc467a0().BlockFree(a_block, sizeof(hkThread)); }

    void*         m_thread;  // 00
    std::uint64_t threadId;  // 08
};

// A Havok array that starts with N places of its own and takes a block from the heap when it needs more.
template <class T, std::int32_t N>
struct hkInplaceArray : public ContainerArray<T>
{
    hkInplaceArray()
    {
        this->_data = storage;
        this->_size = 0;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned | N;
    }

    // Ends like hkOwningArray, whose constructor starts without any place.
    ~hkInplaceArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            this->FreeStorage();
        }
        this->_data = nullptr;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned;
    }

    // Puts one value into a number of places.
    static void Fill(T* a_to, std::int32_t a_count, const T& a_value)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            a_to[i] = a_value;
        }
    }

    // Gives the array a size; new elements get the value.
    void SetSize(std::int32_t a_count, const T& a_value)
    {
        this->Reserve(a_count);
        Fill(this->_data + this->_size, a_count - this->_size, a_value);
        this->_size = a_count;
    }

    T storage[N];  // 10
};

// Partial view: a queue of jobs that are worked off by its own threads.
class hkgpJobQueue
{
public:
    struct IJob;

    // The value that stands in the list for a job that tells a thread to end.
    static constexpr std::uintptr_t kEndThreadJob = 1;
    // How far the semaphores of the queue can count.
    static constexpr std::int32_t kMaxSemaphoreCount = 1000;

    explicit hkgpJobQueue(std::int32_t a_numThreads);
    ~hkgpJobQueue();
    void RunJobs1162900();     // compared: 0x1162900
    void waitForCompletion();  // callee at 0x11627f0; unmapped/support/FreeFunction_11627f0.h declares it as Function11627f0

    hkInplaceArray<hkThread*, 8> m_threads;         // 00
    hkCriticalSection*           m_jobsLock;        // 50
    hkSemaphore*                 m_newJobEvent;     // 58
    hkSemaphore*                 m_endJobEvent;     // 60
    hkSemaphore*                 m_endThreadEvent;  // 68
    hkOwningArray<IJob*>         m_jobs;            // 70
    std::int32_t                 m_numPendings;     // 80

private:
    // What each thread of the queue runs; the argument is the queue. The merged unmapped/support/FreeFunction_1162a00.h declares
    // it as the free function Function1162a00 that returns int, and the sibling returns a pointer; the type here is the one
    // that StartRoutine has.
    static std::uint32_t __stdcall threadStart(void* a_queue);  // callee at 0x1162a00
};
static_assert(offsetof(hkgpJobQueue, m_jobsLock) == 0x50, "m_jobsLock offset");
static_assert(offsetof(hkgpJobQueue, m_jobs) == 0x70, "m_jobs offset");
static_assert(offsetof(hkgpJobQueue, m_numPendings) == 0x80, "m_numPendings offset");
