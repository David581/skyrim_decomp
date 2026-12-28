// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopic: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view, since the merged unmapped/support/TESTopic_3eddf0.h does not declare this function
// TopicInfo, infos48, infoCount50, unk00: GUESS(low); as in the merged unmapped/support/TESTopic_3eddf0.h
// BSTArray, BSScrapArrayAllocator, AddAsRun: from bscore/BSTArray_3c39c0.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// Function3f0100, FreeInfoList, GameHeap3f0100, kGameHeap, a_size, a_heap, a_block, kept, list, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/MemoryManager.h"

struct TopicInfo;

// Selects the game heap in a new expression.
enum GameHeap3f0100
{
    kGameHeap
};

inline void* operator new[](std::size_t a_size, GameHeap3f0100)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The counterpart of the function above.
inline void operator delete[](void* a_block, GameHeap3f0100)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Returns a list to the game heap.
// noexcept: the target's exception data has a terminate state covering the heap calls
inline void FreeInfoList(TopicInfo** a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

class TESTopic
{
public:
    // guess: takes the empty places out of the list of infos.
    void Function3f0100();  // compared: 0x3f0100

    std::uint8_t  unk00[0x48];  // 00
    TopicInfo**   infos48;      // 48
    std::uint32_t infoCount50;  // 50
};
static_assert(offsetof(TESTopic, infos48) == 0x48, "TESTopic::infos48 offset");
static_assert(offsetof(TESTopic, infoCount50) == 0x50, "TESTopic::infoCount50 offset");
