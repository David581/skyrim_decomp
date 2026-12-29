// Source exposure: mixed (CrashLogger PDB declarations; compared functions from the pinned image).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// BSThread, BSThread::ctor, lock, thread, ownerThread, threadID, ownerThreadID, initialized: CRASHLOGGER_PDB(59818@2026.10.24)
// BSThreadCriticalSection, InitializeCriticalSection, pad49, pad4A, pad4C: GUESS(low)
// BSThread::ThreadProc: CRASHLOGGER_PDB(59818@2026.10.24)
// BSThread::OnWaitTimeout: GUESS(low); as in bscore/BSThread_ce3fe0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct BSThreadCriticalSection
{
    void* debugInfo;          // 00
    std::int32_t lockCount;   // 08
    std::int32_t recursionCount;  // 0C
    void* owningThread;       // 10
    void* lockSemaphore;      // 18
    std::uintptr_t spinCount; // 20
};
static_assert(sizeof(BSThreadCriticalSection) == 0x28, "BSThreadCriticalSection size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(BSThreadCriticalSection* a_criticalSection);

class BSThread
{
public:
    BSThread();  // compared: 0xce3fa0
    virtual ~BSThread();                 // 00
    virtual std::uint32_t ThreadProc();  // 01
    virtual void OnWaitTimeout();        // 02

    BSThreadCriticalSection lock;  // 08
    void* thread;                  // 30
    void* ownerThread;             // 38
    std::uint32_t threadID;        // 40
    std::uint32_t ownerThreadID;   // 44
    bool initialized;              // 48
    std::uint8_t pad49;            // 49
    std::uint16_t pad4A;           // 4A
    std::uint32_t pad4C;           // 4C
};
static_assert(sizeof(BSThread) == 0x50, "BSThread size");
