// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation; community declarations).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcdde40 MemoryManager_cdde40::ProcessMemoryProblem
// CI hash: 0xcdde40 ?ProcessMemoryProblem@MemoryManager_cdde40@@QEAAHPEAVIMemoryHeap@@HPEA_N@Z
// Adapted bodies: the unnamed function at 0x141b0eb00 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_e_f6.cpp:56 (CC0-1.0)
#include "MemoryManager_cdde40.h"

// Tells the listeners which stage the attempt has reached.
inline void AnnounceStage(MemoryProblemEvent_cdde40::Stage a_stage)
{
    const MemoryProblemEvent_cdde40 event(a_stage);
    MemoryProblemEventSource_cdde40::GetSingleton()->SendEvent(&event);
}

// Announces the attempt, continues with the thread's own pass when the call is nested, and announces the end.
std::int32_t MemoryManager_cdde40::ProcessMemoryProblem(IMemoryHeap* a_heap, std::int32_t a_memoryPass, bool* a_allowSystemAllocs)
{
    AnnounceStage(MemoryProblemEvent_cdde40::Stage::kBegin);
    ++g_memoryProblemDepth_tls_0x6b4;
    if (g_memoryProblemDepth_tls_0x6b4 != 1) {
        a_memoryPass = g_memoryPass_tls_0x6b8;
    }
    g_memoryPass_tls_0x6b8 = ProcessMemoryProblemImpl(a_heap, a_memoryPass, a_allowSystemAllocs);
    --g_memoryProblemDepth_tls_0x6b4;
    AnnounceStage(MemoryProblemEvent_cdde40::Stage::kEnd);
    return g_memoryPass_tls_0x6b8;
}
