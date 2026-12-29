// Source exposure: mixed (the pinned image listing; community declarations; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ProcessLists::Function7945f0: GUESS(low); the merged unmapped/support/FreeFunction_7935f0.h calls it Visit_7945f0 of Manager_7935f0, the object at 0x219e570
// ProcessLists::unk00, unk08, unk10, unk18, unk20, unk28, a_collector: GUESS(low)
// Collector_7948d0, AvoidanceNode_7948d0, Actor_7948d0, ActorState_7948d0, ActorHandle_7948d0, ActorRefPtr_7948d0, g_avoidanceManager_324f0a8, BSTArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_7948d0.h"

// The actors the game processes.
class ProcessLists
{
public:
    void Function7945f0(Collector_7948d0* a_collector);  // compared: 0x7945f0

    std::uint64_t                                       unk00;             // 00
    std::uint64_t                                       unk08;             // 08
    std::uint64_t                                       unk10;             // 10
    std::uint64_t                                       unk18;             // 18
    std::uint64_t                                       unk20;             // 20
    std::uint64_t                                       unk28;             // 28
    BSTArray<ActorHandle_7948d0, BSTArrayHeapAllocator> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
