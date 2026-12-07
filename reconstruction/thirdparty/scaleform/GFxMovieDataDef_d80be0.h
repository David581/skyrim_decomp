// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations only; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports the GLock::Lock, GLock::Unlock and GLock::Locker bodies of the header at similarity 0.75 to 1.00 to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, :14, :29 and :34 (MIT); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, :14, :29 and :34, for GLock::Lock, GLock::Unlock and the GLock::Locker constructor and destructor (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// GFxMovieDataDef, GFxMovieDataDef::GetMovieTagArray, GFxMovieDataDef::LoadTaskData, GFxMovieDataDef::loadTaskData, LoadTaskData::loadStatus, LoadTaskData::frameLock, LoadTaskData::movieFrames, LoadTaskData::importFrames, GFxTimelineDef::ExecuteTagList, GArrayLH, GLock, GLock::Lock, GLock::Unlock, GLock::Locker, GLock::Locker::lock, GLock::cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, ExecuteTagList::tags, ExecuteTagList::count, GArrayLH::entries, GArrayLH::size, GArrayLH::capacity, lockToHold, frame, out, data, other, ExecuteTagList::operator=, unk*, GFxTimelineDef: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    // 00
    void* debugInfo;
    // 08
    std::int32_t lockCount;
    // 0C
    std::int32_t recursionCount;
    // 10
    void* owningThread;
    // 18
    void* lockSemaphore;
    // 20
    std::uint64_t spinCount;
};
static_assert(0x28 == sizeof(CriticalSection), "the Windows critical section is forty bytes");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

class GLock
{
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    // Holds the lock for its scope.
    class Locker
    {
    public:
        explicit Locker(GLock* lockToHold) :
            lock(lockToHold)
        {
            lock->Lock();
        }
        ~Locker() { lock->Unlock(); }

        // 00
        GLock* lock;
    };

    // 00
    CriticalSection cs;
};

class GFxTimelineDef
{
public:
    // The tags of one frame.
    struct ExecuteTagList
    {
        // 00
        void** tags;
        // 08
        std::uint32_t count;

        ExecuteTagList& operator=(const ExecuteTagList& other)
        {
            tags = other.tags;
            count = other.count;
            return *this;
        }
    };
};

template <class T>
struct GArrayLH
{
    // 00
    T* entries;
    // 08
    std::uint64_t size;
    // 10
    std::uint64_t capacity;
};

class GFxMovieDataDef
{
public:
    class LoadTaskData
    {
    public:

        // 000
        std::uint8_t unk000[0xD4];
        // 0D4; guessed to be a signed count
        std::int32_t loadStatus;
        // 0D8
        std::uint8_t unk0D8[0xA0];
        // 178
        GLock frameLock;
        // 1A0
        GArrayLH<GFxTimelineDef::ExecuteTagList> movieFrames;
        // 1B8
        GArrayLH<GFxTimelineDef::ExecuteTagList> importFrames;
    };

    // Copies the tag list of one frame, taking the frame lock while the movie is still loading.
    GFxTimelineDef::ExecuteTagList* GetMovieTagArray(GFxTimelineDef::ExecuteTagList& out, int frame);  // compared: 0xd80be0

    // 00
    std::uint8_t unk00[0x40];
    // 40
    LoadTaskData* loadTaskData;
};
static_assert(0x178 == offsetof(GFxMovieDataDef::LoadTaskData, frameLock), "frame lock offset");
static_assert(0x1B8 == offsetof(GFxMovieDataDef::LoadTaskData, importFrames), "import frames offset");
static_assert(0x40 == offsetof(GFxMovieDataDef, loadTaskData), "task data offset");
