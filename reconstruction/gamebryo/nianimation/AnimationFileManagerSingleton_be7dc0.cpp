// Source exposure: mixed (the pinned image listing; community declarations, sibling sources and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe7dc0 AnimationFileManagerSingleton::Functionbe7dc0
// Adapted bodies: none
#include "AnimationFileManagerSingleton_be7dc0.h"

// Looks for the load under the lock. An empty group is a count of zero.
bool AnimationFileManagerSingleton::Functionbe7dc0(Recordbebc80* a_load, IAnimationStreamWrite& a_stream)
{
    bool written = false;
    if (a_load) {
        LockGuard_be7dc0 guard(lockA);
        QueuedLoad_be7410 held;
        if (unk80 == a_load) {
            written = WriteLoad(a_load, a_stream);
        } else {
            const std::uint32_t index = loads.Find(a_load);
            if (index != LoadQueue_be7410::kNotFound) {
                held = loads[index];
                written = WriteLoad(held.load.get(), a_stream);
            }
        }
    }
    if (!written) {
        const std::uint32_t count = 0;
        a_stream.Unk_0A(count);
    }
    return written;
}
