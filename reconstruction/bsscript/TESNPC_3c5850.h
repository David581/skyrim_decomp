// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESNPC member names from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: EXE_RTTI
// TESNPC::headParts, TESNPC::numHeadParts, BGSHeadPart: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::Function3bfa30, TESNPC::Function3c5960, a_headPart, a_source, a_count, a_list, a_listCount: GUESS(low)
// TESNPC::Function3c5850, TESNPC::unk000, g_memoryManager369a810, g_memoryManagerState369ac98, GetMemoryManager, FreeHeapBlock, list, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSHeadPart;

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

// Returns a block to the game heap.
// noexcept: the target's exception data has a terminate state covering the heap calls
inline void FreeHeapBlock(void* block) noexcept
{
    GetMemoryManager()->Deallocate(block, false);
}

class TESNPC
{
public:
    // Frees the head part list and zeroes the part count; with no list the count is left as it was.
    void Function3c5850();

    // guess: takes a_headPart out of the list.
    void Function3bfa30(BGSHeadPart* a_headPart);  // compared: 0x3bfa30

    // guess: makes a new list of a_count parts from a_source and gives back the list and its count.
    void Function3c5960(BGSHeadPart* const* a_source, std::uint32_t a_count, BGSHeadPart**& a_list, std::uint32_t& a_listCount);  // callee at 0x3c5960

    // 000
    std::uint8_t unk000[0x238];
    // 238
    BGSHeadPart** headParts;
    // 240
    std::uint8_t numHeadParts;
};
static_assert(0x238 == offsetof(TESNPC, headParts), "head part list offset");
static_assert(0x240 == offsetof(TESNPC, numHeadParts), "head part count offset");
