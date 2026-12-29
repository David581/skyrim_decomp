// Source exposure: mixed (community headers; CrashLogger PDB names; merged units of this project; the public Fallout 4 sibling, for a name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle release has the steps of the merged bssystem/BSPointerHandleManager_1c7bb0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x93dba0 Inventory3DManager::Function93dba0
// Adapted bodies: none.
#include "Inventory3DManager_93dba0.h"

// Gives a handle's place in the table back when its generation matches; the same steps as BSPointerHandleManager::FreeHandle.
inline void ReleaseHandle(const std::uint32_t& a_handle)
{
    if (a_handle == 0) {
        return;
    }

    BSWriteLockGuard lock(g_handleLock);

    const std::uint32_t handle = a_handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    HandleTableEntry& entry = g_handleTable[index];

    if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
        entry.flags &= ~kInUseMask;
        entry.ptr.ptr->ClearHandleEntryIndex();
        entry.ptr.Reset();

        if (g_freeListTail == kInvalidFreeIndex) {
            g_freeListHead = index;
        } else {
            g_handleTable[g_freeListTail].SetNextFree(index);
        }
        entry.SetNextFree(index);
        g_freeListTail = index;
    }
}

// Unloads every item model of the menu, gives the temporary reference back and leaves the menu input handlers.
void Inventory3DManager::Function93dba0()
{
    UnloadInventoryItem();
    for (auto item = loadedModels.Begin(); item != loadedModels.End(); ++item) {
        UnloadModel(*item);
    }
    loadedModels.Clear();
    ReleaseHandle(tempRef->CreateRefHandle().value);
    tempRef = nullptr;
    g_uiSceneManager3230a00->Function98adc0(itemPos);
    itemPos = 0;
    g_byte3257cd8 = 0;
    g_menuControls31dfd78->UnregisterHandler(this);
}
