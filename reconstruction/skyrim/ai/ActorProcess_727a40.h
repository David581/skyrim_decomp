// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, HitData, MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, lastHitData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::PrepareHitData727a40, HitData::Reset7efa20, MemoryManager::Instance369a810, g_memoryManager369a810, g_memoryManagerState369ac98, state, byteCount, alignment, alignedBlock, gap00, gap000, unk00: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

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

class HitData
{
public:
    static void* operator new(std::size_t byteCount)
    {
        return MemoryManager::Instance369a810()->Allocate(byteCount, 0, false);
    }

    HitData();

    // clears the record for the next hit
    void Reset7efa20();

    std::uint8_t unk00[0x90];
};
static_assert(0x90 == sizeof(HitData), "a hit record is 0x90 bytes");

class MiddleHighProcessData
{
public:
    std::uint8_t gap000[0x190];
    // 0x190
    HitData* lastHitData;
};

class ActorProcess
{
public:
    // Clears the last hit record, creating it first when there is none yet.
    void PrepareHitData727a40();

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
