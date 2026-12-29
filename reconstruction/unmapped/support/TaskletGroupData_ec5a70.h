// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection_ec5a70, TaskletGroupData_ec5a70, CreateSemaphoreA, InitializeCriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, allComplete, unk09, completionSemaphore, lock, unk40, unk41, unk42, unk43, unk44, unk48, unk4C, a_attributes, a_initialCount, a_maximumCount, a_name, a_section: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Windows critical section layout.
struct CriticalSection_ec5a70
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_ec5a70) == 0x28, "CriticalSection_ec5a70 size");

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection_ec5a70* a_section);

// Synchronization and state block initialized with a semaphore and critical section.
class TaskletGroupData_ec5a70
{
public:
    TaskletGroupData_ec5a70();  // compared: 0xec5a70
    virtual ~TaskletGroupData_ec5a70();

    bool                   allComplete;          // 08
    std::uint8_t           unk09[0x07];          // 09
    void*                  completionSemaphore;  // 10
    CriticalSection_ec5a70 lock;                 // 18
    bool                   unk40;                // 40
    bool                   unk41;                // 41
    bool                   unk42;                // 42
    std::uint8_t           unk43;                // 43
    std::uint32_t          unk44;                // 44
    std::uint32_t          unk48;                // 48
    std::uint32_t          unk4C;                // 4C
};
static_assert(offsetof(TaskletGroupData_ec5a70, allComplete) == 0x08, "TaskletGroupData_ec5a70::allComplete offset");
static_assert(offsetof(TaskletGroupData_ec5a70, completionSemaphore) == 0x10, "TaskletGroupData_ec5a70::completionSemaphore offset");
static_assert(offsetof(TaskletGroupData_ec5a70, lock) == 0x18, "TaskletGroupData_ec5a70::lock offset");
static_assert(offsetof(TaskletGroupData_ec5a70, unk40) == 0x40, "TaskletGroupData_ec5a70::unk40 offset");
static_assert(offsetof(TaskletGroupData_ec5a70, unk42) == 0x42, "TaskletGroupData_ec5a70::unk42 offset");
static_assert(offsetof(TaskletGroupData_ec5a70, unk44) == 0x44, "TaskletGroupData_ec5a70::unk44 offset");
static_assert(offsetof(TaskletGroupData_ec5a70, unk4C) == 0x4C, "TaskletGroupData_ec5a70::unk4C offset");
static_assert(sizeof(TaskletGroupData_ec5a70) == 0x50, "TaskletGroupData_ec5a70 size");
