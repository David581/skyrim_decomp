// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the release of a handle has the body of the merged unit BSPointerHandleManager_1c7bb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6339a0 SaveFormWriter_6339a0::SaveForm
// CI hash: 0x6339a0 ?SaveForm@SaveFormWriter_6339a0@@QEAAXPEAVTESForm@@AEBUChangeFlags_6339a0@@@Z
// Adapted bodies: FreeHandle_6339a0 from BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp)
#include "SaveFormWriter_6339a0.h"

static constexpr std::uint8_t kFormTypeWorldSpace = 0x47;

// Gives a handle back when it is still in use. BSPointerHandleManager::FreeHandle is the same function on its own.
static inline void FreeHandle_6339a0(const std::uint32_t* a_handle)
{
    if (*a_handle == 0) {
        return;
    }

    BSWriteLockGuard lock(g_handleLock);

    const std::uint32_t handle = *a_handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    HandleTableEntry&   entry = g_handleTable[index];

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

// The reference is held once more before its handle goes, so that it stays alive.
void SaveFormWriter_6339a0::SaveForm(TESForm* a_form, const ChangeFlags_6339a0& a_changeFlags)
{
    TESObjectREFR* const reference = const_cast<TESObjectREFR*>(a_form->AsReference2());
    if (reference) {
        SetPersistent1e6450(reference, true);
        const TESWorldSpace* const world = static_cast<const TESWorldSpace*>(GetFormAt1ba840(TESDataHandler::singleton, kFormTypeWorldSpace, 0));
        SetPersistentCell161ed0(&reference->extraList, GetPersistentCell310820(world));
    }

    Function6160b0(g_saveLoadGame3223e18, a_form);
    Function615af0(g_saveLoadGame3223e18, false);

    SaveFormBuffer_6339a0 buffer;
    buffer.Start(a_form, a_changeFlags);
    a_form->SaveGame(&buffer);
    const std::uint32_t writtenSize = WriteBuffer635910(&buffer);
    AddSavedForm633630(GetFormID_6339a0(a_form), a_form, GetFormType_6339a0(a_form), a_changeFlags, buffer.GetPosition(), writtenSize,
        buffer.FinishSize639890(), 0, buffer.GetVersion(), true);

    if (reference) {
        reference->IncRefCount();
        std::uint32_t handle;
        FreeHandle_6339a0(CreateHandle2f60c0(reference, &handle));
    }
}
