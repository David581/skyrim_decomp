// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 linker map names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations, the CrashLogger PDB and the 2013 linker map as labelled
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// AIProcess, SetActorsDetectionEvent, high, HighProcessData, actorsGeneratedDetectionEvent, Actor, TESObjectREFR, NiPoint3, x, y, z, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetActorsDetectionEvent: SYMBOLS(tesv-2013-map)
// DetectionEvent, actionValue, location, timeStamp, ref, AITimeStamp, MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Instance369a810, g_memoryManager369a810, g_memoryManagerState369ac98, g_pointZero331c458, g_currentAITime324430c, g_invalidRefHandle219e55c, HandleFor, kNoTime, handleRefCount, nativeHandle, value: GUESS(low)
// ObjectRefHandle: GUESS(low); a handle value type standing in for the community handle template
// actor, origin, loudness, source, handle, event, from, state, byteCount, alignment, alignedBlock, gap00, gap000: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class Actor;

class MemoryManager
{
public:
    // the heap singleton, set up on first use
    static MemoryManager* Instance369a810();

    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t byteCount, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager* MemoryManager::Instance369a810()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

class NiPoint3
{
public:
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {
    }

    NiPoint3(const NiPoint3& from)
    {
        x = from.x;
        y = from.y;
        z = from.z;
    }

    NiPoint3& operator=(const NiPoint3& from)
    {
        x = from.x;
        y = from.y;
        z = from.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

extern NiPoint3 g_pointZero331c458;

// AI clock value of the current frame
extern float g_currentAITime324430c;

struct AITimeStamp
{
    static constexpr float kNoTime = -FLT_MAX;

    AITimeStamp() :
        timeStamp(kNoTime)
    {
    }

    float timeStamp;
};

class TESObjectREFR
{
public:
    std::uint8_t gap00[0x28];
    // 0x28: the reference count of the handle object base; its low ten bits count references
    std::uint32_t handleRefCount;
};

struct ObjectRefHandle
{
    ObjectRefHandle() = default;

    explicit ObjectRefHandle(std::uint32_t value) :
        nativeHandle(value)
    {
    }

    std::uint32_t nativeHandle;
};

extern std::uint32_t g_invalidRefHandle219e55c;

void CreateRefHandle(ObjectRefHandle& handle, TESObjectREFR* source);

// handle for the reference; an unmanaged reference (no counted owners) gets the invalid handle
inline ObjectRefHandle HandleFor(TESObjectREFR* source)
{
    ObjectRefHandle handle;
    if (source && (source->handleRefCount & 0x3FF) == 0) {
        handle.nativeHandle = g_invalidRefHandle219e55c;
    } else {
        CreateRefHandle(handle, source);
    }
    return handle;
}

struct DetectionEvent
{
    static void* operator new(std::size_t byteCount)
    {
        return MemoryManager::Instance369a810()->Allocate(byteCount, 0, false);
    }

    DetectionEvent() :
        ref(0)
    {
        actionValue = 0;
        location = g_pointZero331c458;
        timeStamp.timeStamp = AITimeStamp::kNoTime;
        ref.nativeHandle = g_invalidRefHandle219e55c;
    }

    std::uint32_t actionValue;
    // 0x04
    NiPoint3 location;
    // 0x10
    AITimeStamp timeStamp;
    // 0x14
    ObjectRefHandle ref;
};
static_assert(0x18 == sizeof(DetectionEvent), "a detection event is 0x18 bytes");

class HighProcessData
{
public:
    std::uint8_t gap000[0x3D8];
    // 0x3D8
    DetectionEvent* actorsGeneratedDetectionEvent;
};

class AIProcess
{
public:
    // Fills the actor's detection event with the given place, loudness and source. Guess: other
    // actors use it to notice a noise or sighting the actor caused.
    void SetActorsDetectionEvent(Actor* actor, const NiPoint3& origin, std::int32_t loudness, TESObjectREFR* source);

    std::uint8_t gap00[0x10];
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(AIProcess, high), "high process data at 0x10");
