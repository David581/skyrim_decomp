// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c06a0 TESObjectCELL::Function2c06a0
// Adapted bodies: none
#include "TESObjectCELL_2c06a0.h"

// Runs one update on every loaded reference that the cell keeps a handle of, under the cell lock.
void TESObjectCELL::Function2c06a0()
{
    BSSpinLockGuard guard(spinLock);
    LoadedHandleNode* node = GetLoadedHandleList();
    while (node) {
        NiPointer<TESObjectREFR> reference;
        if (BSPointerHandleLookup::Lookup(node->handle, reference)) {
            reference->Function2f56e0();
        }
        node = node->next;
    }
}
