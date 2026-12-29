// Source exposure: mixed (the pinned image listing; community declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c3260 SkyrimScript::Profiler::Function9c3260
// CI hash: 0x9c3260 ?Function9c3260@Profiler@SkyrimScript@@QEAAXXZ
// Adapted bodies: none.
#include "Profiler_9c3260.h"

// Deletes all logs while holding the lock.
void SkyrimScript::Profiler::Function9c3260()
{
    BSSpinLockGuard guard(lock);
    stacks.Clear();
    objects.Clear(&Teardown9c3260::Discard, false);
    scripts.Clear();
}
