// Source exposure: mixed (the pinned image listing; its run-time type information; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c2120 SkyrimScript::PathingCallbackMgr::Function9c2120
// CI hash: 0x9c2120 ?Function9c2120@PathingCallbackMgr@SkyrimScript@@QEAAXXZ
// Adapted bodies: none.
#include "PathingCallbackMgr_9c2120.h"

// Drops all callbacks while holding the lock.
void SkyrimScript::PathingCallbackMgr::Function9c2120()
{
    AutoMemContext  context(kScriptContext);
    BSSpinLockGuard guard(lock);
    callbacks.Clear(&PathingCallbackMap_9c1c40::Discard, false);
}
