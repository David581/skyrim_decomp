// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MIT line is for declarations of CommonLibSSE-NG in the included headers.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e5250 SkyrimVM::SaveQueuedLOSChecks
// CI hash: 0x9e5250 ?SaveQueuedLOSChecks@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// guard, saved, state: GUESS(low)
#include "SkyrimVM_9e5250.h"

// Saves the queued line-of-sight checks under their lock: the number, then each entry.
bool SkyrimVM::SaveQueuedLOSChecks(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(queuedLOSEventCheckLock);
    bool saved = a_storage->WriteValue(queuedLOSEventChecks.size) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        SaveHandleState state{ true, a_storage, a_handles };
        queuedLOSEventChecks.SaveEntries(state);
        saved = state.saved;
    }
    return saved;
}
