// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// TESObjectREFR::AddLock, ExtraDataList::GetLockData, MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, TESObjectREFR::extraList, REFR_LOCK::key, REFR_LOCK::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70
// REFR_LOCK: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::StoreLock15f920, REFR_LOCK::level, REFR_LOCK::lockFlags, REFR_LOCK::tries, memoryManager369a810, memoryManagerState369ac98, TESKey, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* state);
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool aligned);
};
extern MemoryManager memoryManager369a810;
// 2 once the manager is ready
extern std::int32_t memoryManagerState369ac98;

class TESKey;

struct REFR_LOCK
{
    REFR_LOCK() : level(0), key(nullptr), lockFlags(0), tries(0), unk18(0) {}

    static void* operator new(std::size_t size)
    {
        if (memoryManagerState369ac98 != 2) {
            memoryManager369a810.EnsureInit(&memoryManagerState369ac98);
        }
        return memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    std::int8_t level;
    // 0x8
    TESKey* key;
    // 0x10
    std::uint8_t lockFlags;
    // 0x14
    std::uint32_t tries;
    // 0x18
    std::uint32_t unk18;
};
static_assert(sizeof(REFR_LOCK) == 0x20, "a lock record is 0x20 bytes");

class ExtraDataList
{
public:
    REFR_LOCK* GetLockData();
    void       StoreLock15f920(REFR_LOCK* lock);

    std::uint8_t unk00[0x18];
};

class TESObjectREFR
{
public:

    REFR_LOCK* AddLock();  // compared: 0x301160

    std::uint8_t unk000[0x70];
    // 0x70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list sits at 0x70");
