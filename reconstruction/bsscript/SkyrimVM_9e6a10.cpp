// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and lock release; names from the 2013 linker map; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e6a10 SkyrimVM::LoadStatsRegistrations
// CI hash: 0x9e6a10 ?LoadStatsRegistrations@SkyrimVM@@AEAA_NAEAVSaveFileHandleReaderWriter@SkyrimScript@@AEAVBSStorage@@@Z
// guard, count, ok, handle, i: GUESS(low)
#include "SkyrimVM_9e6a10.h"

// Loads the handles that registered for tracked statistics under their lock and holds each of them.
bool SkyrimVM::LoadStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter& a_handles, BSStorage& a_storage)
{
    BSSpinLockGuard guard(registeredStatsEventsLock);
    std::uint32_t count = 0;
    bool ok = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    VMHandle handle = handlePolicy.EmptyHandle();
    for (std::uint32_t i = 0; i < count && ok; ++i) {
        ok = a_handles.ReadHandle(a_storage, handle);
        if (ok) {
            registeredStatsEvents.AddElement(handle);
            handlePolicy.PersistHandle(handle);
        }
    }
    return ok;
}
