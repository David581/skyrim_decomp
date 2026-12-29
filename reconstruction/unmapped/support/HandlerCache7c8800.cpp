// Source exposure: mixed (the image's run-time type information; the pinned image listing; names from the 2013 linker map, Fallout 4 PDB names, community declarations, CrashLogger PDB names, public symbol names and sibling game-code names through the included headers).
// Code origin: written from the pinned image listing; the frame follows the merged SharedCache7c8730::FindOrLoad (unmapped/support/SharedCache7c8730.cpp, MIT) and the table walk FactoryManager_90a680::Find (unmapped/support/FreeFunction_90a680.h, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7c8800 HandlerCache7c8800::FindOrCreate
// CI hash: 0x7c8800 ?FindOrCreate@HandlerCache7c8800@@QEAA_NAEBQEBXAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: HandlerCache7c8800::FindOrCreate, after SharedCache7c8730::FindOrLoad of unmapped/support/SharedCache7c8730.cpp (MIT); CreateActorHandler is in the header.
// isFound, guard, previous: GUESS(low)
#include "HandlerCache7c8800.h"

// Gives the handler of a key; one that is not in the map yet is made by its registered maker and added.
bool HandlerCache7c8800::FindOrCreate(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out)
{
    bool                  isFound = true;
    const BSSpinLockGuard guard(lock);
    if (!map.Find(a_key, a_out)) {
        ShareObject(a_out, CreateActorHandler(a_key));
        if (a_out.ptr) {
            NoOpPreviousValueFunctor<BSTSmartPointer<CountedObject>> previous;
            map.table.SetAtImpl(a_key, a_out, previous);
        } else {
            isFound = false;
        }
    }
    return isFound;
}
