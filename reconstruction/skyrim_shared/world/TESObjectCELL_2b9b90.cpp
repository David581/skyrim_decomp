// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b9b90 TESObjectCELL::Function2b9b90
// Adapted bodies: none
#include "TESObjectCELL_2b9b90.h"

// The jobs get the number of their entry in the shared list.
void TESObjectCELL::Function2b9b90(JobList* a_jobs)
{
    std::uint32_t count = loadedData->unk040._size;
    for (std::uint32_t i = 0; i < count;) {
        const ObjectRefHandle* const   handles = loadedData->unk040.QBuffer();
        const AnimatedRefPointer2b9b90 ref(handles[i]);
        if (ref) {
            AnimatedRefEntry2b9b90 entry(this, ref);
            g_animatedRefs31df168.Add(entry);
            a_jobs->QueueJob(UpdateAnimatedRefsJob, i, 0);
            ++i;
        } else {
            loadedData->unk040.RemoveAt(i, 1);
            --count;
        }
    }
}
