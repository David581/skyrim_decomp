// Near miss: 66.67% | register-schedule
// Source exposure: mixed (the pinned image listing and RTTI; community declarations; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bae30 TESObjectCELL::Function2bae30
// Adapted bodies: none
#include "include/2bae30/TESObjectCELL_2bae30.h"

#include <algorithm>
#include <cstdint>

// For an attached cell, splits the loaded entries into batches, records each batch in the global
// array and queues one animation job per batch with the batch's index as its context.
void TESObjectCELL::Function2bae30(JobList* jobs)
{
    if (cellState != CellState::kAttached || !loadedData || !(loadedData->count > 0)) {
        return;
    }
    for (std::uint32_t first = 0; first < loadedData->count; first += g_animationBatch207bae8) {
        const std::uint32_t slot = g_animationRanges31df150.Append(
            AnimationRange{ first, std::min(first + g_animationBatch207bae8, loadedData->count), loadedData });
        jobs->QueueJob(UpdateAnimationJob, reinterpret_cast<void*>(static_cast<std::uintptr_t>(slot)), 0);
    }
}
