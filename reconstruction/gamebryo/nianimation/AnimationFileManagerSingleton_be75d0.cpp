// Source exposure: mixed (the pinned image listing; community declarations and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe75d0 AnimationFileManagerSingleton::Functionbe75d0
// CI hash: 0xbe75d0 ?Functionbe75d0@AnimationFileManagerSingleton@@QEAAPEAVAnimationLoad_be75d0@@IPEBULoadSource_be75d0@@IPEAX11_N@Z
// kAnimationMemory, context, load, guard: GUESS(low)
// Adapted bodies: LoadPointer_be75d0 (header) and Functionbe75d0 from gamebryo/nianimation/AnimationFileManagerSingleton_be7410.h and .cpp
#include "AnimationFileManagerSingleton_be75d0.h"

namespace
{
    constexpr std::uint32_t kAnimationMemory = 0x3A;  // the allocation context of animation files
}

// guess: makes a load of a_file from a_source for a_callback and queues it under the first lock with a_priority.
AnimationLoad_be75d0* AnimationFileManagerSingleton::Functionbe75d0(std::uint32_t a_file, const LoadSource_be75d0* a_source, std::uint32_t a_priority, void* a_callback, void* a_unk50, void* a_context, bool a_allowLarge)
{
    const AutoMemContext   context(kAnimationMemory);
    LoadPointer_be75d0     load;
    if (a_source->GetCount() > 0 && a_callback) {
        load = new AnimationLoad_be75d0(a_file, a_source, a_callback, a_unk50, a_context, a_allowLarge && a_source->GetCount() <= g_largeLoadSetting20c5d08.data.u);
        Functionbe9b10(load.get());
        const BSSpinLockGuard    guard(lockA);
        loads.Push(QueuedLoad_be75d0{ a_priority, load });
    }
    return load.get();
}
