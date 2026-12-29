// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: community headers, sibling game-code names and bodies, symbol maps, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array, the table and the base classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1211840 BSPathEventManager_1211840::AddCallback
// result, list: GUESS(low)
// Adapted bodies: none
#include "BSPathEventManager_1211840.h"

// Gives out the next callback number and notes it for a request, whose list is made on first use. Returns 0xFFFFFFFF without a request.
// NOTE: original does not handle running out of memory for a new list: the null list is stored and then used.
std::uint32_t BSPathEventManager_1211840::AddCallback(const void* a_request)
{
    std::uint32_t result = 0xFFFFFFFF;
    if (a_request) {
        CallbackList1211840* list = nullptr;
        GetCallbacks(a_request, list);
        if (!list) {
            list = new CallbackList1211840(1);
            SetCallbacks(a_request, list);
        }
        result = nextID++;
        list->Add(result);
    }
    return result;
}
