// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources among them).
// Code origin: adapted from the merged unit skyrim_shared/world/TESObjectCELL_2c06a0 (this project), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c0820 TESObjectCELL_2c0820::Function2c0820
// CI hash: 0x2c0820 ?Function2c0820@TESObjectCELL_2c0820@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x2c06a0 (skyrim_shared/world/TESObjectCELL_2c06a0.cpp)
#include "TESObjectCELL_2c0820.h"

// Calls Function2f57f0, which clears the water-added flag of a water reference, on every loaded reference that the cell
// keeps a handle of, under the cell lock.
void TESObjectCELL_2c0820::Function2c0820()
{
    BSSpinLockGuard guard(spinLock);
    LoadedHandleNode* node = GetLoadedHandleList();
    while (node) {
        NiPointer<TESObjectREFR> reference;
        if (BSPointerHandleLookup::Lookup(node->handle, reference)) {
            static_cast<LoadedReference_2c0820*>(reference.get())->Function2f57f0();
        }
        node = node->next;
    }
}
