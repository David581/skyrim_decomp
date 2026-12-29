// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_e_f6.cpp:56
// MemoryManager_cdde40: GUESS(low) STANDIN; the class MemoryManager of MemoryManager.h, which declares neither of these two members
// MemoryManager_cdde40::ProcessMemoryProblem, MemoryManager_cdde40::ProcessMemoryProblemImpl: GUESS(low); the comments of the Fallout 4 decompilation give both names
// MemoryProblemEvent_cdde40: GUESS(low); MemoryManagement::PMPEvent in the Fallout 4 decompilation
// MemoryProblemEvent_cdde40::Stage, MemoryProblemEvent_cdde40::kBegin, MemoryProblemEvent_cdde40::kEnd, MemoryProblemEvent_cdde40::stage: GUESS(low); after the stages of that event in the Fallout 4 decompilation
// MemoryProblemEventSource_cdde40, MemoryProblemEventSource_cdde40::SendEvent: GUESS(low) STANDIN; the template BSTEventSource in CommonLibSSE-NG
// MemoryProblemEventSource_cdde40::GetSingleton, AnnounceStage, g_memoryProblemDepth_tls_0x6b4, g_memoryPass_tls_0x6b8: GUESS(low)
// IMemoryHeap, a_heap, a_memoryPass, a_allowSystemAllocs, a_stage, a_event: GUESS(low)
#pragma once

#include <cstdint>

class IMemoryHeap;

// Sent before and after the game tries to free memory.
struct MemoryProblemEvent_cdde40
{
    enum class Stage : std::int32_t
    {
        kBegin = 0,
        kEnd = 1
    };

    MemoryProblemEvent_cdde40(Stage a_stage) :
        stage(a_stage)
    {
    }

    Stage stage;  // 00
};
static_assert(sizeof(MemoryProblemEvent_cdde40) == 0x4, "MemoryProblemEvent_cdde40 size");

class MemoryProblemEventSource_cdde40
{
public:
    static MemoryProblemEventSource_cdde40* GetSingleton();  // callee at 0xcdeea0

    void SendEvent(const MemoryProblemEvent_cdde40* a_event);  // callee at 0xcdec60
};

// How many of these calls are running on this thread.
extern __declspec(thread) std::int32_t g_memoryProblemDepth_tls_0x6b4;
// The pass the last call on this thread reached.
extern __declspec(thread) std::int32_t g_memoryPass_tls_0x6b8;

class MemoryManager_cdde40
{
public:
    // Tries to free memory after a failed request and returns the pass it reached.
    std::int32_t ProcessMemoryProblem(IMemoryHeap* a_heap, std::int32_t a_memoryPass, bool* a_allowSystemAllocs);  // compared: 0xcdde40

    std::int32_t ProcessMemoryProblemImpl(IMemoryHeap* a_heap, std::int32_t a_memoryPass, bool* a_allowSystemAllocs);  // callee at 0x63b4b0
};
