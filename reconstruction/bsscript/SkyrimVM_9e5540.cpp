// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map; sibling symbol-file names; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names of CommonLibSSE-NG where the labels say so.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e5540 SkyrimVM::SaveStatsRegistrations
// CI hash: 0x9e5540 ?SaveStatsRegistrations@SkyrimVM@@QEAA_NPEAVSaveFileHandleReaderWriter@SkyrimScript@@PEAVBSStorage@@@Z
// TrackedStatsEventSaveFunctor, QSuccess: SYMBOLS(tesv-2013-map)
// success, storage, handles, a_storage, a_handles, a_handle, guard, saved, saveEvent: GUESS(low)
#include "SkyrimVM_9e5540.h"

namespace
{
    // Writes each handle that registered for tracked statistics until one fails.
    class TrackedStatsEventSaveFunctor
    {
    public:
        // Starts without a failure.
        TrackedStatsEventSaveFunctor(BSStorage& a_storage, const BSScript::IHandleReaderWriter& a_handles) :
            success(true), storage(a_storage), handles(a_handles)
        {}

        // Whether every write has succeeded.
        bool QSuccess() const { return success; }

        // Writes one handle; a failed write ends the walk.
        BSContainer::ForEachResult operator()(VMHandle a_handle)
        {
            success = handles.WriteHandle(storage, a_handle);
            return success ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
        }

    private:
        bool success;                                  // 00
        BSStorage& storage;                            // 08
        const BSScript::IHandleReaderWriter& handles;  // 10
    };
}

// Saves the handles that registered for tracked statistics under their lock: the number, then each handle.
bool SkyrimVM::SaveStatsRegistrations(SkyrimScript::SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage)
{
    BSSpinLockGuard guard(registeredStatsEventsLock);
    bool saved = a_storage->WriteValue(registeredStatsEvents.QSize()) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        TrackedStatsEventSaveFunctor saveEvent(*a_storage, *a_handles);
        registeredStatsEvents.ForEach(saveEvent);
        saved = saveEvent.QSuccess();
    }
    return saved;
}
