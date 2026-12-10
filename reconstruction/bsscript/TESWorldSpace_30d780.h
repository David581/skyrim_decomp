// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TES, TESDataHandler, TESObjectCELL: EXE_RTTI
// maxHeightData, GetSkyCell, UnloadCell, MemoryManager, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::DropHeightDataAndSkyCell, TES::Function1a2200, GetMemoryManager, FreeHeapBlock30d780, g_memoryManager369a810, g_memoryManagerState369ac98, g_tes32303b8, g_dataHandler219ded8, state, block, alignedBlock, cell, keepLoaded, skyCell, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* state);
    void Deallocate(void* block, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

// The memory manager, set up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

// noexcept: the target's exception data has a terminate state covering this release.
inline void FreeHeapBlock30d780(void* block) noexcept
{
    GetMemoryManager()->Deallocate(block, false);
}

class TES
{
public:
    // Guess: whether the cell is in a state that allows it to be unloaded.
    // reconstruction/bsmain/TES.h declares this callee with an unidentified argument struct; here the argument is the sky cell
    bool Function1a2200(TESObjectCELL* cell, bool keepLoaded) const;
};

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* cell);
};

extern TES*            g_tes32303b8;
extern TESDataHandler* g_dataHandler219ded8;

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();

    // Guess: frees the height data and unloads the sky cell when it may go.
    void DropHeightDataAndSkyCell();

    std::uint8_t unk000[0x350];
    // 350
    std::int8_t* maxHeightData;
};
static_assert(0x350 == offsetof(TESWorldSpace, maxHeightData), "the height data sits at 0x350");
