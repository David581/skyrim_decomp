// Source exposure: mixed (the pinned image listing; names from the 2013 linker map and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ba710 SkyrimScript::HandlePolicy::Function9ba710
// CI hash: 0x9ba710 ?Function9ba710@HandlePolicy@SkyrimScript@@QEAAXXZ
// Adapted bodies: none.
#include "HandlePolicy_9ba710.h"

// The memory context that script data is booked under.
constexpr std::uint32_t kScriptContext = 0x14;

// Empties both tables while holding the lock.
void SkyrimScript::HandlePolicy::Function9ba710()
{
    AutoMemContext  context(kScriptContext);
    BSSpinLockGuard guard(lock);
    first.Clear(&Teardown9bb600::Discard, false);
    second.Clear(&Teardown9bb610::Discard, false);
}
