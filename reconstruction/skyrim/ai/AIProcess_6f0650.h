// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::cachedValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE, PROCESS_TYPE::kMiddleLow, MiddleHighProcessData, HighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetProcessLevelMiddleLow, AIProcess::processLevel, CachedValues: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleLowProcessData, MiddleLowProcessData::hourPackageEvaluated, MiddleHighProcessData::~MiddleHighProcessData: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Instance369a810, g_memoryManager369a810, g_memoryManagerState369ac98, state, byteCount, alignment: GUESS(low)
// alignedBlock, highBytes, middleHighBytes, cachedBytes, gap18, gap58, gap138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;  // external

class MemoryManager
{
public:
    // the heap singleton, set up on first use
    static MemoryManager* Instance369a810();

    void EnsureInit(std::uint32_t* state);  // external
    void* Allocate(std::size_t byteCount, std::uint32_t alignment, bool alignedBlock);  // external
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

struct MiddleLowProcessData
{
    static void* operator new(std::size_t byteCount)
    {
        return MemoryManager::Instance369a810()->Allocate(byteCount, 0, false);
    }

    MiddleLowProcessData() :
        hourPackageEvaluated(0)
    {
    }

    std::int32_t hourPackageEvaluated;  // 00
};
static_assert(sizeof(MiddleLowProcessData) == 0x4, "MiddleLowProcessData size");

class MiddleHighProcessData
{
public:
    ~MiddleHighProcessData();  // external

    std::uint8_t middleHighBytes[0x338];
};

class HighProcessData
{
public:
    ~HighProcessData();  // external

    std::uint8_t highBytes[0x478];
};

struct CachedValues
{
    ~CachedValues();  // external

    std::uint8_t cachedBytes[0x60];
};

class AIProcess
{
public:
    enum class PROCESS_TYPE : std::uint8_t
    {
        kMiddleLow = 2,
    };

    // Drops the high and middle-high process data and makes sure middle-low data exists.
    void SetProcessLevelMiddleLow();  // compared: 0x6f0650

    MiddleLowProcessData* middleLow;  // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData* high;  // 10
    std::uint8_t gap18[0x38];  // 18
    CachedValues* cachedValues;  // 50
    std::uint8_t gap58[0xDF];  // 58
    PROCESS_TYPE processLevel;  // 137
    std::uint8_t gap138[0x8];  // 138
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");
