// Source exposure: mixed (the pinned image listing; community declarations and lock release; names from the 2013 linker map; sibling symbol-file names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the release of the list follows the community code named below.
// Adapted bodies: CallbackList::Unlock is similar to BSSpinLock::Unlock in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e7bb0 StackCallbackArchive::SaveCallbacks
// CI hash: 0x9e7bb0 ?SaveCallbacks@StackCallbackArchive@@QEAA_NAEAVBSStorage@@AEAVCallbackList@@@Z
// counter, result, saver: GUESS(low)
#include "StackCallbackArchive_9e7bb0.h"

// Writes the number of queued callbacks, then saves each callback under the queue lock.
bool StackCallbackArchive::SaveCallbacks(BSStorage& a_storage, CallbackList& a_callbacks)
{
    ForEachCounter counter;
    a_callbacks.ForEach(counter);
    bool result = a_storage.WriteValue(counter.count) == BSStorageDefs::ErrorCode::kNone;
    if (result) {
        SaveCallbacksFunctor saver(a_storage);
        a_callbacks.ForEach(saver);
        result = saver.success;
    }
    return result;
}
