// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e5710 SkyrimVM::SaveInventoryEventFilters
// CI hash: 0x9e5710 ?SaveInventoryEventFilters@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// guard, saved, state: GUESS(low)
#include "SkyrimVM_9e5710.h"

// Saves the inventory event filters under their lock: the number, then each entry.
bool SkyrimVM::SaveInventoryEventFilters(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(InventoryEventFilterMapLock);
    bool saved = a_storage->WriteValue(InventoryEventFilterMap.Size()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveHandleState state{ true, a_storage, a_handles };
        InventoryEventFilterMap.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
