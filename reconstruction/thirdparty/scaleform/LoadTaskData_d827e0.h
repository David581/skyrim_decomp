// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieDataDef::LoadTaskData::SetImportTagArray, LoadTaskData, frameLoading, frameLock, GLock, cs, ExecuteTagList, data, size, GASExecuteTag: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieDataDef: EXE_RTTI
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk000, unk1A0, unk1C0: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// Lock, Unlock, Locker, lock, importFrames, importFrameCount, unkDC, unkE0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

class GLock
{
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    // Locker: holds the lock for its scope.
    class Locker
    {
    public:
        explicit Locker(GLock* target) : lock(target) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;
    };

    CriticalSection cs;
};

struct GASExecuteTag;

struct ExecuteTagList
{
    GASExecuteTag** data;
    std::uint32_t   size;
};
static_assert(sizeof(ExecuteTagList) == 0x10, "ExecuteTagList size");

class GFxMovieDataDef
{
public:
    class LoadTaskData
    {
    public:
        // Stores the import tag list of the frame being loaded, under the frame lock.
        void SetImportTagArray(const ExecuteTagList& tagList);

        std::uint64_t   unk000[27];
        std::uint32_t   frameLoading;  // the PDB records a signed int; observed: used as an unsigned 32-bit index
        std::uint32_t   unkDC;
        std::uint64_t   unkE0[19];
        GLock           frameLock;
        std::uint64_t   unk1A0[3];
        ExecuteTagList* importFrames;
        std::uint64_t   unk1C0[2];
        std::uint32_t   importFrameCount;
    };
};
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, frameLoading) == 0xD8, "frameLoading offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, frameLock) == 0x178, "frameLock offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, importFrames) == 0x1B8, "importFrames offset");
static_assert(offsetof(GFxMovieDataDef::LoadTaskData, importFrameCount) == 0x1D0, "importFrameCount offset");
