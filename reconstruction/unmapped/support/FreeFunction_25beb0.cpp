// Source exposure: mixed (community declarations; the pinned image listing; sibling symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x29edd0 (reconstruction/unmapped/support/Obj29edd0.cpp); the global and its teardown are those of the merged 0x25bf30 (reconstruction/unmapped/support/FreeFunction_25bf30.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25beb0 Function25beb0
// CI hash: 0x25beb0 ?Function25beb0@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x29edd0 (reconstruction/unmapped/support/Obj29edd0.cpp)
#include "FreeFunction_25beb0.h"

// Creates the shared key; the extra data that holds an addon node's sound handle is named by it.
void Function25beb0()
{
    g_globalString25bf30 = new BSFixedString(soundHandleKey25beb0);
}
