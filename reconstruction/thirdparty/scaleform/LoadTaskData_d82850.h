// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDataDef::LoadTaskData::SetMovieTagArray, LoadTaskData, frameLoading, frameLock, movieFrames, GLock, cs, ExecuteTagList, data, size, GASExecuteTag: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieDataDef: EXE_RTTI
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, Lock, Unlock, Locker, lock, ExecuteTagListArray, capacity, unk000, unkDC, unkE0: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

class GLock
{
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    // Locker: holds the lock for its scope.
    class Locker
    {
    public:
        explicit Locker(GLock* a_lock) : lock(a_lock) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;  // 00
    };

    CriticalSection cs;  // 00
};

struct GASExecuteTag;

struct ExecuteTagList
{
    GASExecuteTag** data;  // 00
    std::uint32_t   size;  // 08
};
static_assert(sizeof(ExecuteTagList) == 0x10, "ExecuteTagList size");

struct ExecuteTagListArray
{
    ExecuteTagList* data;      // 00
    std::uint64_t   size;      // 08
    std::uint64_t   capacity;  // 10
};

class GFxMovieDataDef
{
public:
    class LoadTaskData
    {
    public:
        // Stores the tag list of the frame being loaded, under the frame lock.
        void SetMovieTagArray(const ExecuteTagList& a_list);

        std::uint64_t       unk000[27];    // 000
        std::uint32_t       frameLoading;  // 0D8; the PDB records a signed int, but the index is zero-extended
        std::uint32_t       unkDC;         // 0DC
        std::uint64_t       unkE0[19];     // 0E0
        GLock               frameLock;     // 178
        ExecuteTagListArray movieFrames;   // 1A0
    };
};
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, frameLoading) == 0xD8, "frameLoading offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, frameLock) == 0x178, "frameLock offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, movieFrames) == 0x1A0, "movieFrames offset");
