// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; community declarations and names from a sibling symbol file through CombatBehaviorSpawnParallel_8708a0.h; the pinned image listing).
// Code origin: adapted from the cited sibling text and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x870380 CombatBehaviorParallel::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_4_o2.cpp:294
// Adapted bodies: CombatBehaviorParallel::Update
// it, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// thread, kFailed, kWaiting: GUESS(low); kFailed and kWaiting as in the merged CombatBehaviorThread_873160.h and CombatBehaviorController_86dd40.h
#include "CombatBehaviorParallel_870380.h"

// Frees the threads that have ended and passes a failure on to the running thread. When none is left the behavior ends; otherwise
// the running thread goes on waiting, and the others are told to stop once after a failure, or when one end is enough.
void CombatBehaviorParallel::Update()
{
    constexpr std::int32_t  kFailed = 1;
    constexpr std::uint32_t kWaiting = 1u << 0;

    BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator>::Iterator it = threads.Begin();
    while (it != threads.End()) {
        CombatBehaviorThread* const thread = *it;
        if (!thread->currentNode) {
            if (thread->status == kFailed) {
                g_currentThread_tls_0x6a0->SetFailed(true);
            }
            delete thread;
            it = threads.Remove(it);
        } else {
            ++it;
        }
    }

    if (threads.QSize() == 0) {
        g_currentThread_tls_0x6a0->Ascend();
    } else {
        if (!flags.IsSet(kAborted) && (g_currentThread_tls_0x6a0->status == kFailed || !flags.IsSet(kWaitForAll))) {
            flags.Set(kAborted);
            for (std::int32_t i = threads.QSize() - 1; i >= 0; --i) {
                threads[i]->Abort();
            }
        }
        g_currentThread_tls_0x6a0->flags |= kWaiting;
    }
}
